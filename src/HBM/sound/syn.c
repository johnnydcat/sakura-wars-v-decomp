/* HOME Button Menu synthesizer (sound/syn.cpp of homebuttonLib: the HBM copy of the SDK's SYN library),
 * 0x80339540-0x803399DC, with its synth list and voice table (.bss). */
#include "common.h"
#include "hbm/sound.h"

s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32 level);

static HBMSYNSYNTH *__HBMSYNSynthList = NULL;
HBMSYNVOICE *__HBMSYNVoice = NULL;
static HBMSYNVOICE __s_HBMSYNVoice[16] = {0};
static BOOL __init = FALSE;

static void __HBMSYNRemoveSynthFromList__FP11HBMSYNSYNTH(HBMSYNSYNTH *synth) {
    HBMSYNSYNTH *head;
    HBMSYNSYNTH *tail;
    HBMSYNSYNTH *p;
    s32 level;

    level = OSDisableInterrupts();
    head = NULL;
    tail = NULL;
    for (p = __HBMSYNSynthList; p != NULL; p = p->next) {
        if (p != synth) {
            if (head != NULL) {
                tail->next = p;
                tail = p;
            } else {
                tail = p;
                head = p;
            }
        }
    }
    if (tail != NULL) {
        tail->next = NULL;
    }
    __HBMSYNSynthList = head;
    OSRestoreInterrupts(level);
}

void HBMSYNInit(void) {
    s32 i;

    if (AXIsInit() != 0 && __init == 0) {
        __HBMSYNVoice = __s_HBMSYNVoice;
        for (i = 0; i < 16; i++) {
            __HBMSYNVoice[i].synth = NULL;
        }
        __HBMSYNSynthList = NULL;
        __init = 1;
    }
}


void HBMSYNQuit(void) {
    __HBMSYNVoice = NULL;
    __init = 0;
}

void HBMSYNRunAudioFrame(void) {
    s32 i;
    HBMSYNSYNTH *synth;

    if (__init != 0) {
        for (i = 0; i < 0x10; i++) {
            __HBMSYNServiceVoice(i);
        }
        for (synth = __HBMSYNSynthList; synth != NULL; synth = synth->next) {
            __HBMSYNRunInputBufferEvents(synth);
        }
    }
}

/* the wave table starts with the offsets of its six parts */
typedef struct HBMSYNWaveTableHeader {
    u32 percussiveInst;
    u32 melodicInst;
    u32 region;
    u32 art;
    u32 sample;
    u32 adpcm;
} HBMSYNWaveTableHeader;

void HBMSYNInitSynth(HBMSYNSYNTH *synth, void *wavetable, u32 aramBase, u32 zeroBase) {
    HBMSYNWaveTableHeader *wt = wavetable;
    u32 address = aramBase + 0x80000000;
    u8 *p, *q;
    u32 i, j;
    s32 level;

    synth->percussiveInst = (WTINST *)((u8 *)wt + wt->percussiveInst);
    synth->melodicInst = (WTINST *)((u8 *)wt + wt->melodicInst);
    synth->region = (WTREGION *)((u8 *)wt + wt->region);
    synth->art = (WTART *)((u8 *)wt + wt->art);
    synth->sample = (WTSAMPLE *)((u8 *)wt + wt->sample);
    synth->adpcm = (WTADPCM *)((u8 *)wt + wt->adpcm);
    synth->aramBaseWord = address >> 1;
    synth->aramBaseByte = address;
    synth->aramBaseNibble = address << 1;
    synth->masterVolume = 0;
    __HBMSYNResetAllControllers(synth);
    synth->inputPosition = synth->input[0];
    synth->inputCounter = 0;
    synth->notes = 0;
    /* synth->voice[i][j] = NULL, walking the rows and columns with byte pointers */
    for (i = 0, p = (u8 *)synth; i < 16; i++, p += sizeof(synth->voice[0]))
        for (j = 0, q = p; j < 128; j++, q += sizeof(synth->voice[0][0]))
            ((HBMSYNSYNTH *)q)->voice[0][0] = NULL;
    level = OSDisableInterrupts();
    if (__HBMSYNSynthList) synth->next = __HBMSYNSynthList;
    else synth->next = NULL;
    __HBMSYNSynthList = synth;
    OSRestoreInterrupts(level);
}

void HBMSYNQuitSynth(HBMSYNSYNTH *synth) {
    s32 i;
    s32 level;
    HBMSYNVOICE *voice;

    level = OSDisableInterrupts();
    if (synth->notes != 0) {
        for (i = 0; i < 0x10; i++) {
            voice = &__HBMSYNVoice[i];
            if (voice->synth == synth) {
                HBMMIXReleaseChannel(voice->axvpb);
                HBMFreeIndexByKey(voice->axvpb->index);
                AXFreeVoice(voice->axvpb);
                voice->synth = NULL;
            }
        }
    }
    __HBMSYNRemoveSynthFromList__FP11HBMSYNSYNTH(synth);
    OSRestoreInterrupts(level);
}

void HBMSYNMidiInput(HBMSYNSYNTH *synth, u8 *input) {
    u8 *p;

    *synth->inputPosition = input[0];
    p = synth->inputPosition + 1;
    synth->inputPosition = p;
    *p = input[1];
    p = synth->inputPosition + 1;
    synth->inputPosition = p;
    *p = input[2];
    synth->inputPosition++;
    synth->inputCounter++;
}

void HBMSYNSetMasterVolume(HBMSYNSYNTH *synth, s32 dB) {
    synth->masterVolume = dB << 16;
}
