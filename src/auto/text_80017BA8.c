/* Functions from 0x80017BA8 to 0x80017BB8, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern s32 lbl_8056FDA0;

void fn_80017BA8(s32 arg0) {
    extern s32 lbl_8056FD58;
    lbl_8056FD58 = arg0;
}

s32 fn_80017BB0(void) {
    extern s32 lbl_8056FD58;
    return lbl_8056FD58;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FD58 = 0;
