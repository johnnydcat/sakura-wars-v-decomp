/* Functions from 0x80298770 to 0x802989B0, a part of text_80297E30.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804158D0.h"
/* structs of this unit (struct conversion, hgen) */
/* S80298930: first parameter of fn_80298930 */
#define S80298930_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    s8 f1C;
typedef struct S80298930 { S80298930_MEMBERS } S80298930;
/* S80298940: first parameter of fn_80298940 */
#define S80298940_MEMBERS \
    u8 p0[0x1D]; \
    s8 f1D;
typedef struct S80298940 { S80298940_MEMBERS } S80298940;

typedef struct Color6 {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 e;
    f32 f;
} Color6;

static inline void Color6_Init(Color6 *self, f32 one, f32 zero) {
    self->a = one;
    self->b = one;
    self->c = zero;
    self->d = zero;
    self->e = zero;
    self->f = zero;
}

void fn_8000D810();

/* nw4r::snd::detail::PlayerParamSet::Init (snd_BasicPlayer.cpp; this file is that one, 0x80298770-0x802989B0).
   Written with Skyward Sword's (zeldaret/ss, CC0) loops and literals: its {1.0f, 0.0f} are this file's .sdata2. */
typedef struct {
    f32 volume, pitch, pan, surroundPan, fxSend, lpf;
} VoiceOutParamC;
typedef struct {
    f32 volume, pitch, pan, surroundPan, lpfFreq, biquadValue;
    u8 biquadType, remoteFilter;
    s32 outputLineFlag;
    f32 mainOutVolume, mainSend;
    s32 panMode, panCurve;
    f32 fxSend[3];
    f32 remoteOutVolume[4];
    VoiceOutParamC voiceOutParam[4];
} PlayerParamSetC;
M2C_UNK fn_80298770(PlayerParamSetC *self) {
    int i;

    self->volume = 1.0f;
    self->pitch = 1.0f;
    self->pan = 0.0f;
    self->surroundPan = 0.0f;
    self->lpfFreq = 0.0f;
    self->biquadType = 0;
    self->biquadValue = 0.0f;
    self->remoteFilter = 0;
    self->outputLineFlag = 1;
    self->mainOutVolume = 1.0f;
    self->mainSend = 0.0f;
    self->panMode = 0;
    self->panCurve = 0;

    for (i = 0; i < 3; i++)
        self->fxSend[i] = 0.0f;

    for (i = 0; i < 4; i++)
        self->remoteOutVolume[i] = 1.0f;

    for (i = 0; i < 4; i++) {
        VoiceOutParamC *param = &self->voiceOutParam[i];

        param->volume = 1.0f;
        param->pitch = 1.0f;
        param->pan = 0.0f;
        param->surroundPan = 0.0f;
        param->fxSend = 0.0f;
        param->lpf = 0.0f;
    }
}

#pragma optimize_for_size on /* hack: needed for the target's code (pmin-verified); no natural form found */

void *fn_80298840(Obj804158D0 *arg0) {
M2C_UNK fn_80298770();
extern u8;
extern void *lbl_804158D0[];
extern f32 lbl_80575018;
extern f32 lbl_8057501C;
Color6 *p,*end;
f32 zero,one;
zero=0.0f;one=1.0f;
arg0->f0=lbl_804158D0;
Color6_Init((Color6*)((u8*)arg0+0x50),one,zero);
p=(Color6*)((u8*)arg0+0x68);end=(Color6*)((u8*)arg0+0xB0);
if(p<end) for(;p<end;p++) Color6_Init(p,one,zero);
fn_80298770((s32)arg0+4);
arg0->fB0=-1;
fn_80298770((s32)arg0+4);
return arg0;
}

void fn_80298900(s32 arg0) {
    M2C_UNK fn_80298770();
    fn_80298770(arg0 + 4);
}

typedef struct T_fn_80298910_arg1 {
    u8 pad0[0x34];
    f32 f34;
} T_fn_80298910_arg1;
void fn_80298910(s32 arg0, s32 arg1, f32 farg0) {
    ((T_fn_80298910_arg1 *)(arg0 + (arg1 * 4)))->f34 = farg0;
}

typedef struct T_fn_80298920_arg1 {
    u8 pad0[0x34];
    f32 f34;
} T_fn_80298920_arg1;
f32 fn_80298920(s32 arg0, s32 arg1) {
    return ((T_fn_80298920_arg1 *)(arg0 + (arg1 * 4)))->f34;
}

void fn_80298930(S80298930 *arg0, s32 arg1, f32 farg0) {
    arg0->f1C = arg1;
    arg0->f18 = farg0;
}

void fn_80298940(S80298940 *arg0, s32 arg1) {
    arg0->f1D = arg1;
}

typedef struct T_fn_80298950_arg1 {
    u8 pad0[0x40];
    f32 f40;
} T_fn_80298950_arg1;
void fn_80298950(s32 arg0, s32 arg1, f32 farg0) {
    ((T_fn_80298950_arg1 *)(arg0 + (arg1 * 4)))->f40 = farg0;
}

typedef struct T_fn_80298960_arg1 {
    u8 pad0[0x40];
    f32 f40;
} T_fn_80298960_arg1;
f32 fn_80298960(s32 arg0, s32 arg1) {
    return ((T_fn_80298960_arg1 *)(arg0 + (arg1 * 4)))->f40;
}

void *fn_80298970(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

__declspec(section ".data") void *lbl_804158D0[10] = { 0, 0, &fn_80298970, 0, 0, 0, 0, 0, 0, 0 };
