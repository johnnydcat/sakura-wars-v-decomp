/* Functions from 0x8039E10C to 0x8039E1AC, a part of text_8039DF18.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */

u64 fn_8039E10C(u64 seed) { extern u64 lbl_80570BD0; u64 old=lbl_80570BD0; lbl_80570BD0=seed; return old; }

f32 fn_8039E128(f32 farg0) {
    extern const f32 lbl_80575B70[2];
    extern u64 lbl_80570BD0;
    s64 value;

    *(s64 *)&lbl_80570BD0 = *(s64 *)&lbl_80570BD0 * 0x5851F42D4C957F2DLL + 1;
    value = *(s64 *)&lbl_80570BD0;
    return ((f32) (u32) (*(u32 *)&value & 0x7FFFFFFF) * farg0) / lbl_80575B70[0];
}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

const f32 lbl_80575B70[2] = { 2.14748365e+09f, 0.0f };

#pragma force_active on
u64 lbl_80570BD0 = 0;  /* 0x80570BD0 */
