/* Functions from 0x802A7840 to 0x802A7B18, a part of text_802A6A80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */

u8 lbl_8048C840[0x10] = { 0 };
u8 lbl_8048C850[816] = { 0 };
u8 lbl_8048CB80[0x155E0] = { 0 };

/* .sbss, in definition order */
 /* detail_SortPriorityList__Q34nw4r3snd11SoundPlayerFv's static table initialised flag */
u8 lbl_805701B0 = 0;
s32 lbl_805701B4 = 0;
extern s32 lbl_8056F5C8;
extern u8 lbl_8048C850[816];

typedef struct V_isPendingClear_fn_802939F0 {
    u8 p0[0x50];
    s32 f50;
} V_isPendingClear_fn_802939F0;
static inline BOOL isPendingClear(void) {
    void *GetInstance__Q44nw4r3snd6detail9AxManagerFv();

    return ((V_isPendingClear_fn_802939F0 *)(GetInstance__Q44nw4r3snd6detail9AxManagerFv()))->f50 == 0;
}

s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void InitSoundSystem__Q34nw4r3snd11SoundSystemFll(s32 arg0, s32 arg1) {
    void InitSoundSystem__Q34nw4r3snd11SoundSystemFRCQ44nw4r3snd11SoundSystem16SoundSystemParamPvUl(s32 *, u8 *, s32);
    extern u8 lbl_8048CB80[];
    s32 sp8[4];

    sp8[0] = arg0;
    sp8[2] = arg1;
    sp8[1] = 0x4000;
    sp8[3] = 0x4000;
    InitSoundSystem__Q34nw4r3snd11SoundSystemFRCQ44nw4r3snd11SoundSystem16SoundSystemParamPvUl(sp8, lbl_8048CB80, 0x155E0);
}

void InitSoundSystem__Q34nw4r3snd11SoundSystemFRCQ44nw4r3snd11SoundSystem16SoundSystemParamPvUl(s32 *arg0, u8 *arg1, s32 arg2);
void InitSoundSystem__Q34nw4r3snd11SoundSystemFRCQ44nw4r3snd11SoundSystem16SoundSystemParamPvUl(s32 *arg0, u8 *arg1, s32 arg2) {
    void *GetInstance__Q44nw4r3snd6detail9AxManagerFv();
    void *GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv();
    void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv();
    void *GetInstance__Q44nw4r3snd6detail14ChannelManagerFv();
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    u32 SCCheckStatus();
    u8 SCGetSoundMode();
    s32 AXGetMaxVoices();
    s32 GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi();
    s32 GetRequiredMemSize__Q44nw4r3snd6detail12VoiceManagerFi();
    s32 GetRequiredMemSize__Q44nw4r3snd6detail14ChannelManagerFi();
    s32 size;
    u8 *cursor, *base;
    u8 mode;
    if (!lbl_805701B0) {
        lbl_805701B0 = 1;
        OSRegisterVersion(lbl_8056F5C8);
#ifdef TARGET_PC
        Init__Q44nw4r3snd6detail9AxManagerFv(GetInstance__Q44nw4r3snd6detail9AxManagerFv()); /* PC: r3 = GetInstance() */
#else
        GetInstance__Q44nw4r3snd6detail9AxManagerFv();
        Init__Q44nw4r3snd6detail9AxManagerFv();
#endif
        SCInit();
        while (SCCheckStatus() == 1U) {}
        mode = SCGetSoundMode();
        switch (mode) {
        case 0: SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 3); break;
        case 1: SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 0); break;
        case 2: SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 2); break;
        default: SetOutputMode__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd10OutputMode(GetInstance__Q44nw4r3snd6detail9AxManagerFv(), 0); break;
        }
#ifdef TARGET_PC
        Setup__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv()); /* PC: r3 = GetInstance() */
#else
        GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv();
        Setup__Q44nw4r3snd6detail20RemoteSpeakerManagerFv();
#endif
        cursor = arg1 + arg0[3];
        base = cursor;
        cursor += arg0[1];
        lbl_805701B4 = AXGetMaxVoices();
        {
            u8 *block = cursor;
            cursor += GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), lbl_805701B4);
            size = GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), lbl_805701B4);
            Setup__Q44nw4r3snd6detail14AxVoiceManagerFPvUl(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), block, size);
        }
        {
            u8 *block = cursor;
            cursor += GetRequiredMemSize__Q44nw4r3snd6detail12VoiceManagerFi(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), lbl_805701B4);
            size = GetRequiredMemSize__Q44nw4r3snd6detail12VoiceManagerFi(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), lbl_805701B4);
            Setup__Q44nw4r3snd6detail12VoiceManagerFPvUl(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), block, size);
        }
        GetRequiredMemSize__Q44nw4r3snd6detail14ChannelManagerFi(GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(), lbl_805701B4);
        size = GetRequiredMemSize__Q44nw4r3snd6detail14ChannelManagerFi(GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(), lbl_805701B4);
        Setup__Q44nw4r3snd6detail14ChannelManagerFPvUl(GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(), cursor, size);
        InitSeqPlayer__Q44nw4r3snd6detail9SeqPlayerFv();
        Create__Q44nw4r3snd6detail10TaskThreadFlPvUl(lbl_8048C850, arg0[2], arg1, arg0[3]);
        Create__Q44nw4r3snd6detail11SoundThreadFlPvUl(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), arg0[0], base, arg0[1]);
    }
}

s32 IsInitializedSoundSystem__Q34nw4r3snd11SoundSystemFv(void) {
    extern u8 lbl_805701B0;
    return lbl_805701B0;
}

void WaitForResetReady__Q34nw4r3snd11SoundSystemFv(void) {
    u32 OSGetTick();
    extern u8 lbl_805701B0;
    u32 start;

    if (lbl_805701B0 != 0) {
        start = OSGetTick();
        while (!isPendingClear()) {
            if ((OSGetTick() - start) / (*(u32 *) 0x800000F8 >> 2) != 0) {
                break;
            }
        }
    }
}

/* ---- was auto/text_802A7AD0.c ---- */

void fn_802A7AD0(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK __ct__Q44nw4r3snd6detail10TaskThreadFv(void *);
    M2C_UNK __dt__Q44nw4r3snd6detail10TaskThreadFv();
    extern u8 lbl_8048C840[16];
    extern u8 lbl_8048C850[816];
    __ct__Q44nw4r3snd6detail10TaskThreadFv(lbl_8048C850);
    __register_global_object(lbl_8048C850, __dt__Q44nw4r3snd6detail10TaskThreadFv, lbl_8048C840);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31B0)(void) = fn_802A7AD0;
#pragma force_active reset

char lbl_80415DB8[70] = "<< NW4R    - SND \tfinal   build: Jun  9 2009 03:24:56 (0x4302_145) >>";

s32 lbl_8056F5C8 = (s32)&lbl_80415DB8;
