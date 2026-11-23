#ifndef REVOLUTION_MIX_H
#define REVOLUTION_MIX_H
/* Wii SDK MIX library (mix.c): the per-voice mixer channel. The Wii layout adds the AuxC send (auxC, vCL..vCS1)
   to the GameCube MIXChannel; member names follow the SDK's mix.h. */
#include "common.h"

typedef struct MIXChannel {
    /* 0x00 */ void *axvpb;     /* the AXVPB this channel mixes */
    /* 0x04 */ u32 mode;        /* MIX_MODE_* flags */
    /* 0x08 */ s32 input;       /* input attenuation (dB * 10) */
    /* 0x0C */ s32 auxA;
    /* 0x10 */ s32 auxB;
    /* 0x14 */ s32 auxC;
    /* 0x18 */ s32 pan;
    /* 0x1C */ s32 span;
    /* 0x20 */ s32 fader;
    /* 0x24 */ s32 l;
    /* 0x28 */ s32 r;
    /* 0x2C */ s32 f;
    /* 0x30 */ s32 b;
    /* 0x34 */ s32 l1;
    /* 0x38 */ s32 r1;
    /* 0x3C */ u16 v;
    /* 0x3E */ u16 v1;
    /* 0x40 */ u16 vL;
    /* 0x42 */ u16 vL1;
    /* 0x44 */ u16 vR;
    /* 0x46 */ u16 vR1;
    /* 0x48 */ u16 vS;
    /* 0x4A */ u16 vS1;
    /* 0x4C */ u16 vAL;
    /* 0x4E */ u16 vAL1;
    /* 0x50 */ u16 vAR;
    /* 0x52 */ u16 vAR1;
    /* 0x54 */ u16 vAS;
    /* 0x56 */ u16 vAS1;
    /* 0x58 */ u16 vBL;
    /* 0x5A */ u16 vBL1;
    /* 0x5C */ u16 vBR;
    /* 0x5E */ u16 vBR1;
    /* 0x60 */ u16 vBS;
    /* 0x62 */ u16 vBS1;
    /* 0x64 */ u16 vCL;
    /* 0x66 */ u16 vCL1;
    /* 0x68 */ u16 vCR;
    /* 0x6A */ u16 vCR1;
    /* 0x6C */ u16 vCS;
    /* 0x6E */ u16 vCS1;
} MIXChannel; /* size 0x70 */

#endif
