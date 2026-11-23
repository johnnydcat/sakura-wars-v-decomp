/* HOME Button Menu sound library (homebuttonLib sound/: mix, syn*, seq): the HBM copies of the SDK's MIX, SYN and
 * SEQ libraries (HBMMIX*, HBMSYN*, HBMSEQ*). Type names are the ones in the mangled names of the original objects
 * (HBMSYNSYNTH, HBMSYNVOICE, _HBMSEQSEQUENCE, _HBMSEQTRACK, HBMMIXChannel); member names follow the SDK's
 * syn.h / seq.h where the layout corresponds. Offsets were taken from this game's code. */
#ifndef HBM_SOUND_H
#define HBM_SOUND_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

/* AX voice parameter block (SDK AX library; layout as in the Wii SDK's AXPB.h/AXVPB.h, CC0 ogws decomp). Only the
 * parts the HBM synthesizer touches are spelled out; the rest is padding. */
typedef struct _AXPBADDR {
    /* 0x0 */ u16 loopFlag;
    /* 0x2 */ u16 format;
    /* 0x4 */ u16 loopAddressHi;
    /* 0x6 */ u16 loopAddressLo;
    /* 0x8 */ u16 endAddressHi;
    /* 0xA */ u16 endAddressLo;
    /* 0xC */ u16 currentAddressHi;
    /* 0xE */ u16 currentAddressLo;
} AXPBADDR;

typedef struct _AXPBADPCM {
    /* 0x00 */ u16 a[8][2];
    /* 0x20 */ u16 gain;
    /* 0x22 */ u16 pred_scale;
    /* 0x24 */ u16 yn1;
    /* 0x26 */ u16 yn2;
} AXPBADPCM;

typedef struct _AXPBSRC {
    /* 0x0 */ u16 ratioHi;
    /* 0x2 */ u16 ratioLo;
    /* 0x4 */ u16 currentAddressFrac;
    /* 0x6 */ u16 last_samples[4];
} AXPBSRC;

typedef struct _AXPBADPCMLOOP {
    /* 0x0 */ u16 loop_pred_scale;
    /* 0x2 */ u16 loop_yn1;
    /* 0x4 */ u16 loop_yn2;
} AXPBADPCMLOOP;

typedef struct _AXPBVE {
    /* 0x0 */ u16 currentVolume;
    /* 0x2 */ s16 currentDelta;
} AXPBVE;

typedef struct _AXPBMIX {
    u16 vL, vDeltaL, vR, vDeltaR;
    u16 vAuxAL, vDeltaAuxAL, vAuxAR, vDeltaAuxAR;
    u16 vAuxBL, vDeltaAuxBL, vAuxBR, vDeltaAuxBR;
    u16 vAuxCL, vDeltaAuxCL, vAuxCR, vDeltaAuxCR;
    u16 vS, vDeltaS, vAuxAS, vDeltaAuxAS;
    u16 vAuxBS, vDeltaAuxBS, vAuxCS, vDeltaAuxCS;
} AXPBMIX;                                /* size 0x30 */

typedef struct _AXPB {
    /* 0x00 */ u16 nextHi;
    /* 0x02 */ u16 nextLo;
    /* 0x04 */ u16 currHi;
    /* 0x06 */ u16 currLo;
    /* 0x08 */ u16 srcSelect;
    /* 0x0A */ u16 coefSelect;
    /* 0x0C */ u32 mixerCtrl;
    /* 0x10 */ u16 state;
    /* 0x12 */ u16 type;
    /* 0x14 */ AXPBMIX mix;
    /* 0x44 */ u8 itd[0x0E];
    /* 0x52 */ u8 dpop[0x18];
    /* 0x6A */ AXPBVE ve;
    /* 0x6E */ AXPBADDR addr;
    /* 0x7E */ AXPBADPCM adpcm;
    /* 0xA6 */ AXPBSRC src;
    /* 0xB4 */ AXPBADPCMLOOP adpcmLoop;
    /* 0xBA */ u8 lpf[0x08];
    /* 0xC2 */ u8 biquad[0x14];
    /* 0xD6 */ u16 remote;
    /* 0xD8 */ u16 rmtMixerCtrl;
    /* 0xDA */ u16 rmtMix[0x10];
    /* 0xFA */ u8 rmtDpop[0x10];
    /* 0x10A */ u8 rmtSrc[0x0A];
    /* 0x114 */ u8 rmtIIR[0x14];
    /* 0x128 */ u8 padding[0x18];
} AXPB;                                   /* size 0x140 */

typedef struct _AXVPB {
    /* 0x00 */ void *next;
    /* 0x04 */ void *prev;
    /* 0x08 */ void *next1;
    /* 0x0C */ u32 priority;
    /* 0x10 */ void (*callback)(void *vpb);
    /* 0x14 */ u32 userContext;
    /* 0x18 */ u32 index;
    /* 0x1C */ u32 sync;
    /* 0x20 */ u32 depop;
    /* 0x24 */ void *itdBuffer;
    /* 0x28 */ AXPB pb;
} AXVPB;

/* AXVPB.sync bits */
#define AX_SYNC_USER_MIX          0x00000010
#define AX_SYNC_USER_VE           0x00000100
#define AX_SYNC_USER_ADDR         0x00000400
#define AX_SYNC_USER_LOOP         0x00000800
#define AX_SYNC_USER_ADPCM        0x00008000
#define AX_SYNC_USER_SRC          0x00010000
#define AX_SYNC_USER_SRCRATIO     0x00020000
#define AX_SYNC_USER_ADPCMLOOP    0x00040000

/* wave table (the .wt file the synthesizer plays from; SDK syn.h layouts) */
typedef struct WTINST {
    /* 0x00 */ u16 keyRegion[128];        /* region index per key, 0xFFFF = none */
} WTINST;

typedef struct WTREGION {
    /* 0x00 */ u8 unityNote;
    /* 0x01 */ u8 keyGroup;
    /* 0x02 */ s16 fineTune;
    /* 0x04 */ s32 attn;
    /* 0x08 */ u32 loopStart;
    /* 0x0C */ u32 loopLength;
    /* 0x10 */ u32 articulationIndex;
    /* 0x14 */ u32 sampleIndex;
} WTREGION;

typedef struct WTART {
    /* 0x00 */ s32 lfoFreq;
    /* 0x04 */ s32 lfoDelay;
    /* 0x08 */ s32 lfoAtten;
    /* 0x0C */ s32 lfoPitch;
    /* 0x10 */ s32 lfoMod2Atten;
    /* 0x14 */ s32 lfoMod2Pitch;
    /* 0x18 */ s32 eg1Attack;
    /* 0x1C */ s32 eg1Decay;
    /* 0x20 */ s32 eg1Sustain;
    /* 0x24 */ s32 eg1Release;
    /* 0x28 */ s32 eg1Vel2Attack;
    /* 0x2C */ s32 eg1Key2Decay;
    /* 0x30 */ s32 eg2Attack;
    /* 0x34 */ s32 eg2Decay;
    /* 0x38 */ s32 eg2Sustain;
    /* 0x3C */ s32 eg2Release;
    /* 0x40 */ s32 eg2Vel2Attack;
    /* 0x44 */ s32 eg2Key2Decay;
    /* 0x48 */ s32 eg2Pitch;
    /* 0x4C */ s32 pan;
} WTART;                                  /* size 0x50 */

typedef struct WTSAMPLE {
    /* 0x0 */ u16 format;                 /* 0 ADPCM, 1 PCM16, 2 PCM8 */
    /* 0x2 */ u16 sampleRate;
    /* 0x4 */ u32 offset;
    /* 0x8 */ u32 length;
    /* 0xC */ u16 adpcmIndex;
} WTSAMPLE;

typedef struct WTADPCM {
    /* 0x00 */ u16 a[8][2];
    /* 0x20 */ u16 gain;
    /* 0x22 */ u16 pred_scale;
    /* 0x24 */ u16 yn1;
    /* 0x26 */ u16 yn2;
    /* 0x28 */ u16 loop_pred_scale;
    /* 0x2A */ u16 loop_yn1;
    /* 0x2C */ u16 loop_yn2;
} WTADPCM;

/* synthesizer (syn.c): one per sequence; HBM's version has no zero-base, priority or key-group fields */
typedef struct HBMSYNSYNTH {
    /* 0x0000 */ struct HBMSYNSYNTH *next;
    /* 0x0004 */ WTINST *percussiveInst;    /* wave table pieces: base of the table + the offsets in its header */
    /* 0x0008 */ WTINST *melodicInst;
    /* 0x000C */ WTREGION *region;
    /* 0x0010 */ WTART *art;
    /* 0x0014 */ WTSAMPLE *sample;
    /* 0x0018 */ WTADPCM *adpcm;
    /* 0x001C */ u32 aramBaseWord;
    /* 0x0020 */ u32 aramBaseByte;
    /* 0x0024 */ u32 aramBaseNibble;
    /* 0x0028 */ WTINST *inst[16];        /* program per MIDI channel */
    /* 0x0068 */ s32 masterVolume;
    /* 0x006C */ s32 volAttn[16];           /* controller 7 */
    /* 0x00AC */ s32 auxAAttn[16];          /* controller 91 (effects depth) */
    /* 0x00EC */ u8 pan[16];                /* controller 10 */
    /* 0x00FC */ u8 input[256][3];
    /* 0x03FC */ u8 *inputPosition;
    /* 0x0400 */ u32 inputCounter;
    /* 0x0404 */ u32 notes;
    /* 0x0408 */ struct HBMSYNVOICE *voice[16][128]; /* the voice playing each key */
} HBMSYNSYNTH;                            /* size 0x2408 */

/* one playing note (synvoice.c): HBM's version has no LFO / pitch envelope */
typedef struct HBMSYNVOICE {
    /* 0x00 */ void *next;
    /* 0x04 */ AXVPB *axvpb;
    /* 0x08 */ HBMSYNSYNTH *synth;
    /* 0x0C */ u8 midiChannel;
    /* 0x0D */ u8 keyNum;
    /* 0x0E */ u8 keyVel;
    /* 0x0F */ u8 pan;
    /* 0x10 */ WTREGION *region;
    /* 0x14 */ WTART *art;
    /* 0x18 */ WTSAMPLE *sample;
    /* 0x1C */ WTADPCM *adpcm;
    /* 0x20 */ u32 type;                  /* HBMSYN_VOICE_TYPE_* */
    /* 0x24 */ f32 srcRatio;
    /* 0x28 */ s32 cents;
    /* 0x2C */ s32 attn;
    /* 0x30 */ u32 veState;               /* HBMSYN_VOICE_STATE_* */
    /* 0x34 */ s32 veAttn;
    /* 0x38 */ s32 veAttack;
    /* 0x3C */ s32 veAttackDelta;
    /* 0x40 */ s32 veDecay;
    /* 0x44 */ s32 veSustain;
    /* 0x48 */ s32 veRelease;
} HBMSYNVOICE;                            /* size 0x4C */

#define HBMSYN_VOICE_TYPE_NOTLOOPED 0
#define HBMSYN_VOICE_TYPE_LOOPED 1

#define HBMSYN_VOICE_STATE_ATTACK 0
#define HBMSYN_VOICE_STATE_DECAY 1
#define HBMSYN_VOICE_STATE_SUSTAIN 2
#define HBMSYN_VOICE_STATE_RELEASE 3
#define HBMSYN_VOICE_STATE_DONE 4

#define HBMSYN_SAMPLE_FORMAT_ADPCM 0
#define HBMSYN_SAMPLE_FORMAT_PCM16 1
#define HBMSYN_SAMPLE_FORMAT_PCM8 2

/* mixer channel (mix.c): one per synthesizer voice (16); HBM's version has only one aux bus input (auxA) */
typedef struct HBMMIXChannel {
    /* 0x00 */ AXVPB *axvpb;
    /* 0x04 */ u32 mode;                  /* HBMMIX_* update flags */
    /* 0x08 */ s32 input;                 /* dB * 10 */
    /* 0x0C */ s32 auxA;
    /* 0x10 */ s32 pan;
    /* 0x14 */ s32 fader;
    /* 0x18 */ s32 l;                     /* pan attenuations (dB * 10) */
    /* 0x1C */ s32 r;
    /* 0x20 */ s32 f;
    /* 0x24 */ s32 b;
    /* 0x28 */ s32 l1;
    /* 0x2C */ s32 r1;
    /* 0x30 */ u16 v, v1;                 /* volumes: current, target */
    /* 0x34 */ u16 vL, vL1;
    /* 0x38 */ u16 vR, vR1;
    /* 0x3C */ u16 vS, vS1;
    /* 0x40 */ u16 vAL, vAL1;
    /* 0x44 */ u16 vAR, vAR1;
    /* 0x48 */ u16 vAS, vAS1;
    /* 0x4C */ u16 vBL, vBL1;
    /* 0x50 */ u16 vBR, vBR1;
    /* 0x54 */ u16 vBS, vBS1;
    /* 0x58 */ u16 vCL, vCL1;
    /* 0x5C */ u16 vCR, vCR1;
    /* 0x60 */ u16 vCS, vCS1;
} HBMMIXChannel;                          /* size 0x64 */

/* HBMMIXChannel.mode */
#define HBMMIX_AUXA_PREFADER 0x00000001
#define HBMMIX_MUTE 0x00000004
#define HBMMIX_UPDATE_MIX 0x40000000      /* recompute the mix volumes */
#define HBMMIX_UPDATE_MIXRAMP 0x80000000  /* ramp current -> target mix volumes */
#define HBMMIX_UPDATE_INPUT 0x10000000
#define HBMMIX_UPDATE_INPUTRAMP 0x20000000

/* sound modes (HBMMIXSetSoundMode) */
#define HBMMIX_SOUND_MODE_MONO 0
#define HBMMIX_SOUND_MODE_STEREO 1
#define HBMMIX_SOUND_MODE_SURROUND 2

/* sequencer (seq.c) */
typedef struct _HBMSEQTRACK {
    /* 0x00 */ void *sequence;              /* struct _HBMSEQSEQUENCE * */
    /* 0x04 */ u8 *start;
    /* 0x08 */ u8 *end;
    /* 0x0C */ u8 *current;
    /* 0x10 */ u8 status;
    /* 0x14 */ f32 beatsPerSec;
    /* 0x18 */ u32 defaultTicksPerFrame;
    /* 0x1C */ u32 ticksPerFrame;
    /* 0x20 */ u32 delay;
    /* 0x24 */ u32 state;
} HBMSEQTRACK;                            /* size 0x28 */

typedef struct _HBMSEQSEQUENCE {
    /* 0x0000 */ struct _HBMSEQSEQUENCE *next;
    /* 0x0004 */ u32 state;
    /* 0x0008 */ u16 nTracks;
    /* 0x000A */ s16 timeFormat;
    /* 0x000C */ u32 tracksRunning;
    /* 0x0010 */ u32 end;
    /* 0x0014 */ HBMSYNSYNTH synth;
    /* 0x241C */ HBMSEQTRACK track[64];
} HBMSEQSEQUENCE;                         /* size 0x2E1C */

/* sequence states (HBMSEQSetState / HBMSEQGetState) */
#define HBMSEQ_STATE_STOP 0
#define HBMSEQ_STATE_RUN 1
#define HBMSEQ_STATE_RUNLOOPED 2
#define HBMSEQ_STATE_PAUSE 3

/* standard MIDI file chunk header ("MThd"/"MTrk" + big-endian length) */
typedef struct HBMSEQChunk {
    u32 type;
    u32 length;
} HBMSEQChunk;

/* mix.c */
void HBMMIXInit(void);
void HBMMIXQuit(void);
void HBMMIXSetSoundMode(u32 mode);
void HBMMIXInitChannel(AXVPB *axvpb, s32 input, s32 auxA, s32 pan, s32 fader);
void HBMMIXReleaseChannel(AXVPB *axvpb);
void HBMMIXSetInput(AXVPB *axvpb, s32 dB);
void HBMMIXSetAuxA(AXVPB *axvpb, s32 dB);
void HBMMIXSetPan(AXVPB *axvpb, s32 pan);
void HBMMIXSetFader(AXVPB *axvpb, s32 dB);
void HBMMIXUpdateSettings(void);
s32 HBMAllocIndex(s32 id);
s32 HBMGetIndex(s32 id);
void HBMFreeIndex(s32 index);
void HBMFreeIndexByKey(s32 id);

/* syn*.c */
extern HBMSYNVOICE *__HBMSYNVoice;
extern f32 __HBMSYNn128[128];
extern s32 __HBMSYNAttackAttnTable[100];
void HBMSYNInit(void);
void HBMSYNQuit(void);
void HBMSYNRunAudioFrame(void);
void __HBMSYNResetAllControllers(HBMSYNSYNTH *synth);
void __HBMSYNRunInputBufferEvents(HBMSYNSYNTH *synth);
void __HBMSYNSetupVolumeEnvelope(HBMSYNVOICE *voice);
void __HBMSYNRunVolumeEnvelope(HBMSYNVOICE *voice);
void __HBMSYNSetupVolume(HBMSYNVOICE *voice);
void __HBMSYNSetupPan(HBMSYNVOICE *voice);
s32 __HBMSYNGetVoiceInput(HBMSYNVOICE *voice);
s32 __HBMSYNGetVoiceFader(HBMSYNVOICE *voice);
void __HBMSYNUpdateMix(HBMSYNVOICE *voice);
f32 __HBMSYNGetRelativePitch(HBMSYNVOICE *voice);
void __HBMSYNSetupPitch(HBMSYNVOICE *voice);
void __HBMSYNSetupSrc(HBMSYNVOICE *voice);
void __HBMSYNUpdateSrc(HBMSYNVOICE *voice);
void __HBMSYNSetupSample(HBMSYNVOICE *voice);
void __HBMSYNClearVoiceReferences(AXVPB *axvpb);
void __HBMSYNSetVoiceToRelease(HBMSYNVOICE *voice);
void __HBMSYNServiceVoice(s32 i);

/* SDK AX functions this library calls (unnamed in this game's symbols) */
s32 AXIsInit(void);                                                          /* AXIsInit */
AXVPB *AXAcquireVoice(u32 priority, void (*callback)(AXVPB *), u32 userContext); /* AXAcquireVoice */
void AXFreeVoice(AXVPB *axvpb);                                                 /* AXFreeVoice */
void HBMSYNInitSynth(HBMSYNSYNTH *synth, void *wavetable, u32 aramBase, u32 zeroBase);
void HBMSYNQuitSynth(HBMSYNSYNTH *synth);
void HBMSYNMidiInput(HBMSYNSYNTH *synth, u8 *input);
void HBMSYNSetMasterVolume(HBMSYNSYNTH *synth, s32 dB);

void HBMSEQInit(void);
void HBMSEQQuit(void);
void HBMSEQRunAudioFrame(void);
void HBMSEQAddSequence(HBMSEQSEQUENCE *sequence, u8 *midiStream, void *wavetable, u32 aramBase, u32 zeroBase);
void HBMSEQRemoveSequence(HBMSEQSEQUENCE *sequence);
void HBMSEQSetState(HBMSEQSEQUENCE *sequence, u32 state);
u32 HBMSEQGetState(HBMSEQSEQUENCE *sequence);
void HBMSEQSetVolume(HBMSEQSEQUENCE *sequence, s32 dB);

#ifdef __cplusplus
}
#endif

#endif
