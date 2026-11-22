/* MetroTRK Portable/string_TRK.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225DF8 to 0x80225E14, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

s32 fn_80225DF8(u8 *arg0) {
    u8 *p;
    s32 len;

    p = arg0 - 1;
    len = -1;
    do {
        len++;
    } while (*++p != 0);
    return len;
}

