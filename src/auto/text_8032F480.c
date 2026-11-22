/* Functions from 0x8032F480 to 0x8032F500, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* (CharWriter's static objects are text_8032F620.c's) */

s32 fn_8032F480(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (M2C_FIELD(arg0, u32 *, 0) != arg1) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 4) != 0xFEFF) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 6) != arg2) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 8) < (u16) arg3 * 8 + 0x10) {
        return 0;
    }
    return arg3 <= M2C_FIELD(arg0, u16 *, 0xE);
}

