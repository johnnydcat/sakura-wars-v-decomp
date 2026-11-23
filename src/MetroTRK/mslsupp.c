/* MetroTRK Export/mslsupp.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80227F88 to 0x80228114, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

void TRKAccessFile(void);

s32 GetTRKConnected(void);

s32 __read_console(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    u8 GetUseSerialIO(void);
    M2C_UNK __read_file(s32, s32, s32, s32);

    if (GetUseSerialIO() == 0) {
        return 1;
    }
    return __read_file(0, arg1, (s32) arg2, arg3);
}

s32 __TRK_write_console(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    u8 GetUseSerialIO(void);
    M2C_UNK __write_file(s32, s32, s32, s32);

    if (GetUseSerialIO() == 0) {
        return 1;
    }
    return __write_file(1, arg1, (s32) arg2, arg3);
}

M2C_UNK __read_file(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK __read_file(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK __access_file();

    return __access_file(arg0, arg1, arg2, arg3, 0xD1);
}

M2C_UNK __write_file(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK __write_file(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK __access_file();

    return __access_file(arg0, arg1, arg2, arg3, 0xD0);
}

s32 __access_file(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4);
s32 __access_file(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 GetTRKConnected(void);
    s32 sp8;
    u8 result;

    if (GetTRKConnected() == 0) {
        return 1;
    }
    sp8 = *arg2;
    result = ((u8 (*)(s32, s32, s32 *, s32)) TRKAccessFile)(arg4, arg0, &sp8, arg1);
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

u8 GetUseSerialIO(void);
