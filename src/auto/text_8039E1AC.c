/* Functions from 0x8039E1AC to 0x8039E270, a part of text_8039DF18.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */

s32 fn_8039E0FC(s32 arg0);

u64 fn_8039E10C(u64 seed);

u64 fn_8039E1AC(u64 seed) { extern u64 lbl_80570BD8; u64 old=lbl_80570BD8; lbl_80570BD8=seed; return old; }

s32 fn_8039E1C8(u32 arg0) {
    extern u64 lbl_80570BD8;
    union {
        u64 full;
        struct {
            u32 hi;
            u32 lo;
        } part;
    } seed;

    lbl_80570BD8 = lbl_80570BD8 * 0x5851F42D4C957F2DULL + 1;
    seed.full = lbl_80570BD8;
    return (seed.part.hi & 0x7FFFFFFF) % arg0;
}

#pragma dont_inline on

void fn_8039E234(void) {
    u64 fn_8039E1AC(u64);

    fn_8039E0FC(0);
    fn_8039E10C(0);
    fn_8039E1AC(0);
}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

u64 lbl_80570BD8 = 0;  /* 0x80570BD8 */
