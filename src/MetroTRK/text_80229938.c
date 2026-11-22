/* MetroTRK Os/dolphin/target_options.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80229938 to 0x80229948, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

void fn_80229938(s8 arg0) {
    extern u8 lbl_805700E0;
    lbl_805700E0 = arg0;
}

u8 fn_80229940(void) {
    extern u8 lbl_805700E0;
    return lbl_805700E0;
}

u8 lbl_805700E0 = 0;
