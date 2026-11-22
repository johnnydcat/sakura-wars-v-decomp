/* Functions from 0x8039ADDC to 0x8039AEA4, a part of text_8039AA1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */

/* stripped by the linker: its signed int-to-float constant comes first in the game's pool */
f32 sakens_8039ADDC_pool(s32 arg0) { return (f32) arg0; }

void fn_8039ADDC(s32 *arg0, const f32 *arg1) {
    M2C_UNK __cvt_fp2unsigned();
    *arg0 = __cvt_fp2unsigned(*arg1);
}

void fn_8039AE10(f32 *arg0, const u32 *arg1) {
    *arg0 = (f32) *arg1;
}

s32 fn_8039AE3C(f32 farg0) {
    return (s32) farg0;
}

void fn_8039AE54(void) {
    M2C_UNK __cvt_fp2unsigned();
    __cvt_fp2unsigned();
}

f32 fn_8039AE58(s32 arg0) {
    return (f32) arg0;
}

f32 fn_8039AE80(u32 arg0) {
    return (f32) arg0;
}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

