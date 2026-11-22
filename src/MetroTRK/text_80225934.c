/* MetroTRK Portable/notify.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225934 to 0x802259C4, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

s32 fn_80225934(s32 arg0) {
    s32 fn_80226008(s32, s32 *);
    s32 fn_80226818(s32 *, s32 *);
    void fn_802268D8(s32);
    s32 fn_80228D9C(s32);
    void fn_80228F9C(s32);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 result;

    result = fn_80226818(&spC, &sp8);
    if (result == 0) {
        if (arg0 == 0x90) {
            fn_80228D9C(sp8);
        } else {
            fn_80228F9C(sp8);
        }
        result = fn_80226008(sp8, &sp10);
        if (result == 0) {
            fn_802268D8(sp10);
        }
        fn_802268D8(spC);
    }
    return result;
}

s32 fn_80226008(s32 arg0,s32 *arg1);

s32 fn_80226818(s32 *arg0, s32 *arg1);

void fn_802268D8(s32 arg0);

s32 fn_80228D9C(s32 arg0);
void fn_80228F9C(s32 arg0);

