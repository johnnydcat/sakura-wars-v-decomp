/* HOME Button Menu sound effect player (HBMAxSound.cpp of homebuttonLib), 0x8031ABC0-0x8031B6F0: plays the menu's
 * MIDI sound effects through the HBM sequencer/synthesizer (sound/) from the HomeButtonSe archive, on its own
 * thread woken by the AX frame callback. With its file names (.rodata, .data) and its work pointer (.bss). */
#include "common.h"
#include "hbm/sound.h"

#undef NULL
#define NULL 0

extern "C" {
typedef struct ARCHandle { u8 data[0x1C]; } ARCHandle;
typedef struct ARCFileInfo { u8 data[0xC]; } ARCFileInfo;
BOOL ARCInitHandle(const void *arcStart, ARCHandle *handle);
BOOL ARCOpen(ARCHandle *handle, const char *fileName, ARCFileInfo *af);
void *ARCGetStartAddrInMem(ARCFileInfo *af);
typedef struct OSThread { u8 data[0x318]; } OSThread;
typedef struct OSMessageQueue { u8 data[0x20]; } OSMessageQueue;
typedef void *OSMessage;
void OSInitMessageQueue(OSMessageQueue *mq, OSMessage *msgArray, s32 msgCount);
BOOL OSSendMessage(OSMessageQueue *mq, OSMessage msg, s32 flags);
BOOL OSJamMessage(OSMessageQueue *mq, OSMessage msg, s32 flags);
BOOL OSReceiveMessage(OSMessageQueue *mq, OSMessage *msg, s32 flags);
BOOL OSCreateThread(OSThread *thread, void *(*func)(void *), void *param, void *stack, u32 stackSize, s32 priority,
                    u16 attr);
s32 OSResumeThread(OSThread *thread);
BOOL OSJoinThread(OSThread *thread, void **val);
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32 level);
BOOL AICheckInit(void);                     /* AIIsInit (?) */
void AIInit(void *callback);           /* AIInit */
void AXInit(void);                     /* AXInit */
void *AXRegisterCallback(void (*callback)(void));  /* AXRegisterCallback: returns the previous callback */
f64 log10(f64 x);                     /* log10 */
}

namespace homebutton {
void StopAllSeq();
}

namespace {

/* one sequence player: a sequence + its use flag and its place in the playing list */
struct SoundPlayer {
    HBMSEQSEQUENCE seq;      /* 0x0000 */
    u8 inUse;                /* 0x2E1C */
    SoundPlayer *next;       /* 0x2E20 */
    SoundPlayer *prev;       /* 0x2E24 */
    int id;                  /* 0x2E28: the sound effect playing */
};                           /* size 0x2E2C */

struct PlayerList {
    SoundPlayer *head;
    SoundPlayer *tail;
};

struct AxSoundWork {
    SoundPlayer player[4];          /* 0x00000: sound effects */
    SoundPlayer manualPlayer[3];    /* 0x0B8B0: the operation guide's sounds (ids 4, 23, 25) */
    PlayerList list;                /* 0x14334 */
    PlayerList manualList;          /* 0x1433C */
    u32 unk14344;
    void *oldCallback;              /* 0x14348: AX frame callback before ours */
    ARCHandle arc;                  /* 0x1434C */
    OSThread thread;                /* 0x14368 */
    OSMessageQueue queue;           /* 0x14680 */
    OSMessage msgs[4];              /* 0x146A0 */
    u8 *stack;                      /* 0x146B0 */
    void *wavetable;                /* 0x146B4 */
    void *pcm;                      /* 0x146B8 */
};

/* the work area rounded up to 256 bytes; the sound thread's stack follows it in the caller's memory */
#define AX_SOUND_WORK_SIZE ((sizeof(AxSoundWork) + 0xFF) & ~0xFF)

const char WT_FILENAME[] = "wt\\HomeButtonSe.wt";
const char PCM_FILENAME[] = "wt\\HomeButtonSe.pcm";
/* SetVolumeAllSeq's float constants: the original's literal pool has them in this order after the file names (as
   literals this compiler would pool them 10, 20, 0) */
#pragma push
#pragma force_active on
const f32 sVolumeConstants[3] = {0.0f, 10.0f, 20.0f};
#pragma pop

AxSoundWork *sWork;

inline bool IsManualSound(int id) { return id == 4 || id == 0x17 || id == 0x19; }

}  // namespace

namespace {

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation */
/* a free player for sound id; when all are busy, the oldest one playing is stopped and taken */
SoundPlayer *GetFreePlayer(int id) {
    s32 count, type;
    u8 *base;
    SoundPlayer *scan;
    s32 i;
    SoundPlayer *player;
    PlayerList *list;
    PlayerList *head;
    AxSoundWork *work;
    SoundPlayer *next, *prev;

    if (id == 4 || id == 0x17 || id == 0x19) {
        count = 3;
        base = (u8 *)sWork->manualPlayer;
    } else {
        count = 4;
        base = (u8 *)sWork;
    }
    player = NULL;
    scan = (SoundPlayer *)base;
    for (i = 0; i < count; scan++, i++) {
        if (scan->inUse == 0) {
            player = (SoundPlayer *)(base + i * sizeof(SoundPlayer));
            player->inUse = 1;
            break;
        }
    }
    if ((s32)player == 0) {
        if (id == 4 || id == 0x17 || id == 0x19) {
            work = sWork;
            head = &work->manualList;
        } else {
            work = sWork;
            head = &work->list;
        }
        player = head->head;
        type = player->id;
        if (type == 4 || type == 0x17 || type == 0x19) list = &work->manualList;
        else list = &work->list;
        HBMSEQSetState(&player->seq, HBMSEQ_STATE_STOP);
        HBMSEQRemoveSequence(&player->seq);
        player->inUse = 0;
        prev = player->prev;
        if ((s32)prev == 0) list->head = player->next;
        else prev->next = player->next;
        next = player->next;
        if ((s32)next == 0) list->tail = player->prev;
        else next->prev = player->prev;
        player->next = NULL;
        player->prev = NULL;
        player->inUse = 1;
    }
    return player;
}
#pragma global_optimizer reset

/* AX frame callback: wake the sound thread, then call the application's callback */
void AudioFrameCallback() {
    void (*callback)(void);

    if (sWork != NULL) {
        OSSendMessage(&sWork->queue, (OSMessage)1, 0);
        callback = (void (*)(void))sWork->oldCallback;
        if (callback != NULL) {
            callback();
        }
    }
}

/* the sound thread: one sequencer/synthesizer/mixer frame per AX frame, and the players that finished go free */
void *AudioSoundThreadProc(void *) {
    PlayerList *list;
    SoundPlayer *next, *player;
    PlayerList *list2;
    SoundPlayer *next2, *player2;
    u32 zero = 0;
    OSMessage msg = (OSMessage)zero;

    for (;;) {
        OSReceiveMessage(&sWork->queue, &msg, 1);
        if (msg == (OSMessage)1) {
            HBMSEQRunAudioFrame();
            HBMSYNRunAudioFrame();
            HBMMIXUpdateSettings();
            if (sWork) {
                {
                    player = sWork->list.head;
                    while (player) {
                        next = player->next;
                        if (player->inUse && HBMSEQGetState(&player->seq) == HBMSEQ_STATE_STOP &&
                            player->seq.synth.notes == 0) {
                            s32 type = player->id;
                            SoundPlayer *p;
                            if (type == 4 || type == 23 || type == 25) list = &sWork->manualList;
                            else list = &sWork->list;
                            HBMSEQSetState(&player->seq, HBMSEQ_STATE_STOP);
                            HBMSEQRemoveSequence(&player->seq);
                            player->inUse = zero;
                            p = player->prev;
                            if (!p) list->head = player->next;
                            else p->next = player->next;
                            p = player->next;
                            if (!p) list->tail = player->prev;
                            else p->prev = player->prev;
                            player->next = (SoundPlayer *)zero;
                            player->prev = (SoundPlayer *)zero;
                        }
                        player = next;
                    }
                }
                {
                    player2 = sWork->manualList.head;
                    while (player2) {
                        next2 = player2->next;
                        if (player2->inUse && HBMSEQGetState(&player2->seq) == HBMSEQ_STATE_STOP &&
                            player2->seq.synth.notes == 0) {
                            s32 type = player2->id;
                            SoundPlayer *p;
                            if (type == 4 || type == 23 || type == 25) list2 = &sWork->manualList;
                            else list2 = &sWork->list;
                            HBMSEQSetState(&player2->seq, HBMSEQ_STATE_STOP);
                            HBMSEQRemoveSequence(&player2->seq);
                            player2->inUse = zero;
                            p = player2->prev;
                            if (!p) list2->head = player2->next;
                            else p->next = player2->next;
                            p = player2->next;
                            if (!p) list2->tail = player2->prev;
                            else p->prev = player2->prev;
                            player2->next = (SoundPlayer *)zero;
                            player2->prev = (SoundPlayer *)zero;
                        }
                        player2 = next2;
                    }
                }
            }
            continue;
        }
        if (msg == (OSMessage)8) break;
    }
    return 0;
}

}  // namespace

namespace homebutton {

void PlaySeq(int num) {
    static const char *SOUND_FILENAME[28] = {
        "midi\\00_home_button.mid",
        "midi\\01_return_app.mid",
        "midi\\02_goto_menu.mid",
        "midi\\03_reset_app.mid",
        "midi\\04_focus.mid",
        "midi\\05_select.mid",
        "midi\\06_cancel.mid",
        "midi\\07_open_controller.mid",
        "midi\\08_close_controller.mid",
        "midi\\09_volume_plus.mid",
        "midi\\10_volume_minus.mid",
        "midi\\11_volume_plus_limit.mid",
        "midi\\12_volume_minus_limit.mid",
        "midi\\13_nothing_done.mid",
        "midi\\14_vibe_on.mid",
        "midi\\15_vibe_off.mid",
        "midi\\16_start_connect_window.mid",
        "midi\\17_connected1.mid",
        "midi\\18_connected2.mid",
        "midi\\19_connected3.mid",
        "midi\\20_connected4.mid",
        "midi\\21_end_connect_window.mid",
        "midi\\22_manual_open.mid",
        "midi\\23_manual_focus.mid",
        "midi\\24_manual_select.mid",
        "midi\\25_manual_scroll.mid",
        "midi\\26_manual_cancel.mid",
        "midi\\27_manual_return_app.mid",
    };
    ARCFileInfo info;
    u8 *midi;
    SoundPlayer *player;
    PlayerList *list;
    SoundPlayer *tail;

    if (ARCOpen(&sWork->arc, SOUND_FILENAME[num], &info)) midi = (u8 *)ARCGetStartAddrInMem(&info);
    else midi = 0;
    if (midi) {
        player = GetFreePlayer(num);
        HBMSEQAddSequence(&player->seq, midi, sWork->wavetable, (u32)sWork->pcm, 0);
        HBMSEQSetState(&player->seq, HBMSEQ_STATE_RUN);
        player->id = num;
        if (num == 4 || num == 0x17 || num == 0x19) list = &sWork->manualList;
        else list = &sWork->list;
        tail = list->tail;
        if (tail == NULL) {
            list->head = player;
            list->tail = player;
            player->next = NULL;
            player->prev = NULL;
        } else {
            tail->next = player;
            player->prev = list->tail;
            player->next = NULL;
            list->tail = player;
        }
    }
}

void InitAxSound(const void *soundData, void *mem, u32 memSize) {
    ARCFileInfo wtInfo, pcmInfo;
    s32 level;
    int i;
    AxSoundWork *work = (AxSoundWork *)mem;

    if (memSize < 0x18700) return;
    if (!AICheckInit()) {
        AIInit(0);
        AXInit();
    }
    HBMMIXInit();
    HBMSYNInit();
    HBMSEQInit();
    for (i = 0; i < 7; i++) {
        work->player[i].inUse = 0;
        work->player[i].next = 0;
        work->player[i].prev = 0;
    }
    work->wavetable = 0;
    work->pcm = 0;
    work->stack = (u8 *)work + AX_SOUND_WORK_SIZE;
    work->list.head = 0;
    work->list.tail = 0;
    work->manualList.head = 0;
    work->manualList.tail = 0;
    work->oldCallback = 0;
    if (!ARCInitHandle(soundData, &work->arc)) return;
    if (!ARCOpen(&work->arc, WT_FILENAME, &wtInfo)) return;
    work->wavetable = ARCGetStartAddrInMem(&wtInfo);
    if (!ARCOpen(&work->arc, PCM_FILENAME, &pcmInfo)) return;
    work->pcm = ARCGetStartAddrInMem(&pcmInfo);
    OSInitMessageQueue(&work->queue, work->msgs, 4);
    if (!OSCreateThread(&work->thread, AudioSoundThreadProc, 0, work->stack + memSize - AX_SOUND_WORK_SIZE, memSize - AX_SOUND_WORK_SIZE,
                        4, 0)) return;
    sWork = work;
    OSResumeThread(&work->thread);
    level = OSDisableInterrupts();
    work->oldCallback = AXRegisterCallback(AudioFrameCallback);
    OSRestoreInterrupts(level);
}

void ShutdownAxSound() {
    if (sWork != NULL) {
        StopAllSeq();
        AXRegisterCallback((void (*)(void))sWork->oldCallback);
        OSJamMessage(&sWork->queue, (OSMessage)8, 1);
        OSJoinThread(&sWork->thread, 0);
        HBMSEQQuit();
        HBMSYNQuit();
        HBMMIXQuit();
        sWork = NULL;
    }
}

void AxSoundMain() {}

void StopAllSeq() {
    if (sWork) {
        PlayerList *list;
        s32 offset, i;
        SoundPlayer *player;
        for (i = 0, offset = 0; i < 4; ++i, offset += sizeof(SoundPlayer)) {
            player = (SoundPlayer *)((u8 *)sWork->player + offset);
            if (player->inUse) {
                s32 type = player->id;
                SoundPlayer *p;
                if (type == 4 || type == 23 || type == 25) list = &sWork->manualList;
                else list = &sWork->list;
                HBMSEQSetState(&player->seq, HBMSEQ_STATE_STOP);
                HBMSEQRemoveSequence(&player->seq);
                player->inUse = 0;
                p = player->prev;
                if (!p) list->head = player->next;
                else p->next = player->next;
                p = player->next;
                if (!p) list->tail = player->prev;
                else p->prev = player->prev;
                player->next = 0;
                player->prev = 0;
            }
        }
        {
            s32 i;
            SoundPlayer *player;
            s32 offset;
            PlayerList *list;
            for (i = 0, offset = 0; i < 3; ++i, offset += sizeof(SoundPlayer)) {
                player = (SoundPlayer *)((u8 *)sWork->manualPlayer + offset);
                if (player->inUse) {
                    s32 type = player->id;
                    SoundPlayer *p;
                    if (type == 4 || type == 23 || type == 25) list = &sWork->manualList;
                    else list = &sWork->list;
                    HBMSEQSetState(&player->seq, HBMSEQ_STATE_STOP);
                    HBMSEQRemoveSequence(&player->seq);
                    player->inUse = 0;
                    p = player->prev;
                    if (!p) list->head = player->next;
                    else p->next = player->next;
                    p = player->next;
                    if (!p) list->tail = player->prev;
                    else p->prev = player->prev;
                    player->next = 0;
                    player->prev = 0;
                }
            }
        }
    }
}

void SetVolumeAllSeq(f32 gain) {
    /* the constants 0, 10, 20 behind the file names (see sVolumeConstants), read off the .rodata base */
    const f32 *constants = (const f32 *)WT_FILENAME;
    s32 offset;
    s32 dB;

    if (sWork != NULL) {
        offset = 0;
        if (gain <= constants[10]) {
            dB = -904;
        } else {
            dB = constants[11] * (constants[12] * (f32)log10(gain)); /* 10 * (20 * log10(gain)) */
        }
        if (dB > 60) dB = 60;
        if (dB < -904) dB = -904;
        {
            s32 i;
            for (i = 0, offset = 0; i < 4; i++, offset += sizeof(SoundPlayer)) {
                SoundPlayer *player = &sWork->player[i];
                if (player->inUse) {
                    HBMSEQSetVolume(&player->seq, dB);
                }
            }
        }
        {
            s32 i;
            for (i = 0, offset = 0; i < 3; i++, offset += sizeof(SoundPlayer)) {
                if (((SoundPlayer *)((u8 *)sWork->manualPlayer + offset))->inUse) {
                    HBMSEQSetVolume(&((SoundPlayer *)((u8 *)sWork->manualPlayer + offset))->seq, dB);
                }
            }
        }
    }
}

void SetSoundMode(u32 mode) {
    HBMMIXSetSoundMode(mode);
}

}  // namespace homebutton
