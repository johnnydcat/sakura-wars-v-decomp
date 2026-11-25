/* Functions from 0x8039DF18 to 0x8039E10C, a part of text_8039DF18.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

f32 IzFAbs(f32 farg0) {
    return __fabsf(farg0);
}

f32 IzFSqrt(f32 farg0) {
    void fn_802930B4(char *, s32, char *, ...);
    f32 fn_802932D0(f32);
    extern char lbl_80439EA4[];
    extern char lbl_80439E80[];

    if (!(farg0 >= 0.0f)) {
        fn_802930B4(lbl_80439EA4, 0x273, lbl_80439E80);
    }
    if (farg0 <= 0.0f) {
        return 0.0f;
    }
    return farg0 * fn_802932D0(farg0);
}

#ifdef TARGET_PC
/* PC: a tail call whose f1 result the callers read; on i386 it must be returned (x87 st0) */
f32 IzVec2_Length(f32 farg0, f32 farg1) {
    f32 IzFSqrt(f32);
    return IzFSqrt((farg0 * farg0) + (farg1 * farg1));
}
#else
void IzVec2_Length(f32 farg0, f32 farg1) {
    f32 IzFSqrt(f32);
    IzFSqrt((farg0 * farg0) + (farg1 * farg1));
}
#endif

f32 IzSinIdx(s32 arg0) {
    f32 SinFIdx__Q24nw4r4mathFf(f32, f32);
    f32 temp_f2;
    f32 rad;

    temp_f2 = (f32) arg0;
    rad = 9.58738019e-05f * temp_f2;
    return SinFIdx__Q24nw4r4mathFf(40.7436638f * rad, temp_f2);
}

f32 IzCosIdx(s32 arg0) {
    f32 CosFIdx__Q24nw4r4mathFf(f32, f32);
    f32 temp_f2;

    temp_f2 = (f32) arg0;
    return CosFIdx__Q24nw4r4mathFf(40.7436638f * (9.58738019e-05f * temp_f2), temp_f2);
}

M2C_UNK IzSinCosIdx(f32 *arg0, f32 *arg1, s32 arg2) {
    M2C_UNK Lock__Q34nw4r2ut2LCFv(f32 *, f32 *, f32, f32);
    f32 temp_f2;

    temp_f2 = (f32) arg2;
#ifdef TARGET_PC
    return (M2C_UNK)(Lock__Q34nw4r2ut2LCFv(arg0, arg1, 40.7436638f * (9.58738019e-05f * temp_f2), temp_f2)); /* PC: the PPC returned its r3 */
#else
    Lock__Q34nw4r2ut2LCFv(arg0, arg1, 40.7436638f * (9.58738019e-05f * temp_f2), temp_f2);
#endif
}

f32 IzTanIdx(s32 arg0) {
    M2C_UNK IzSinCosIdx(f32 *, f32 *, s32);
    f32 spC;
    f32 sp8;

    IzSinCosIdx(&spC, &sp8, arg0);
    return spC / sp8;
}

#ifdef TARGET_PC
/* PC: the game's "asin" symbol is a 2-argument tail call to __ieee754_atan2; f1/f2 (y, x) were forwarded */
s32 IzAtan2Idx(f32 arg0, f32 arg1) {
    f64 atan2(f64, f64); f64 fmod(f64, f64); /* the game's "atan2" symbol is fmod (b __ieee754_fmod) */
    return (s32) ((10430.3779f) * (f32) atan2(arg0, arg1));
}
#else
s32 IzAtan2Idx(void) {
    f64 asin();
    return (s32) ((10430.3779f) * (f32) asin());
}
#endif

s32 IzRandSetSeed(s32 arg0) {
    extern s32 lbl_80570BC8;
    s32 temp_r3;

    temp_r3 = lbl_80570BC8;
    lbl_80570BC8 = arg0;
    return temp_r3;
}

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

char lbl_80439E80[35] = "FSqrt: Input is out of the domain.";
char lbl_80439EA4[13] = "arithmetic.h";

#pragma force_active on
s32 lbl_80570BC8 = 0;  /* 0x80570BC8 */
