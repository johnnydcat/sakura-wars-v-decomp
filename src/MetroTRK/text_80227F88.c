/* MetroTRK Export/mslsupp.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80227F88 to 0x80228114, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

void fn_80224880(void);

s32 fn_80227004(void);

s32 fn_80227F88(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    u8 fn_80229940(void);
    M2C_UNK fn_80228058(s32, s32, s32, s32);

    if (fn_80229940() == 0) {
        return 1;
    }
    return fn_80228058(0, arg1, (s32) arg2, arg3);
}

s32 fn_80227FF0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    u8 fn_80229940(void);
    M2C_UNK fn_80228060(s32, s32, s32, s32);

    if (fn_80229940() == 0) {
        return 1;
    }
    return fn_80228060(1, arg1, (s32) arg2, arg3);
}

M2C_UNK fn_80228058(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK fn_80228058(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80228068();

    return fn_80228068(arg0, arg1, arg2, arg3, 0xD1);
}

M2C_UNK fn_80228060(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK fn_80228060(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80228068();

    return fn_80228068(arg0, arg1, arg2, arg3, 0xD0);
}

s32 fn_80228068(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4);
s32 fn_80228068(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 fn_80227004(void);
    s32 sp8;
    u8 result;

    if (fn_80227004() == 0) {
        return 1;
    }
    sp8 = *arg2;
    result = ((u8 (*)(s32, s32, s32 *, s32)) fn_80224880)(arg4, arg0, &sp8, arg1);
    *arg2 = sp8;
    switch (result) {
    case 0:
        return 0;
    case 2:
        return 2;
    default:
        return 1;
    }
}

u8 fn_80229940(void);
