/* Functions from 0x8039DF18 to 0x8039E10C, a part of text_8039DF18.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */

f32 fn_8039DF18(f32 farg0) {
    return __fabsf(farg0);
}

#pragma auto_inline off

f32 fn_8039DF20(f32 farg0) {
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

void fn_8039DF9C(f32 farg0, f32 farg1) {
    f32 fn_8039DF20(f32);
    fn_8039DF20((farg0 * farg0) + (farg1 * farg1));
}

f32 fn_8039DFA8(s32 arg0) {
    f32 fn_80293300(f32, f32);
    f32 temp_f2;
    f32 rad;

    temp_f2 = (f32) arg0;
    rad = 9.58738019e-05f * temp_f2;
    return fn_80293300(40.7436638f * rad, temp_f2);
}

f32 fn_8039DFF4(s32 arg0) {
    f32 fn_80293370(f32, f32);
    f32 temp_f2;

    temp_f2 = (f32) arg0;
    return fn_80293370(40.7436638f * (9.58738019e-05f * temp_f2), temp_f2);
}

M2C_UNK fn_8039E040(f32 *arg0, f32 *arg1, s32 arg2) {
    M2C_UNK fn_802933D0(f32 *, f32 *, f32, f32);
    f32 temp_f2;

    temp_f2 = (f32) arg2;
    fn_802933D0(arg0, arg1, 40.7436638f * (9.58738019e-05f * temp_f2), temp_f2);
}

f32 fn_8039E08C(s32 arg0) {
    M2C_UNK fn_8039E040(f32 *, f32 *, s32);
    f32 spC;
    f32 sp8;

    fn_8039E040(&spC, &sp8, arg0);
    return spC / sp8;
}

s32 fn_8039E0C4(void) {
    f64 fn_8022457C();
    return (s32) ((10430.3779f) * (f32) fn_8022457C());
}

s32 fn_8039E0FC(s32 arg0) {
    extern s32 lbl_80570BC8;
    s32 temp_r3;

    temp_r3 = lbl_80570BC8;
    lbl_80570BC8 = arg0;
    return temp_r3;
}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

char lbl_80439E80[35] = "FSqrt: Input is out of the domain.";
char lbl_80439EA4[13] = "arithmetic.h";

#pragma force_active on
s32 lbl_80570BC8 = 0;  /* 0x80570BC8 */
