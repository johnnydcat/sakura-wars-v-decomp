// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_803AF6FC(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 strlen(const char *);
    void fn_8006CC90();
    extern const char lbl_803DBE28[];
    extern u8 lbl_8056EB90[];
    extern s32 lbl_8056EB9C[];
    s32 *self = lbl_8056EB9C;
    const char *str = lbl_803DBE28 + 0xD;
    u32 flag;
    s32 len;
    s32 res;
    s32 ret;

    flag = str != 0;
    if (flag != 0) {
        flag = *str != 0;
    }
    if (flag != 0) {
        len = strlen(str);
        if (str == 0 || len <= 0) {
            res = 0;
        } else {
            res = fn_803ACD98(self, str, len, 0);
        }
        ret = res;
    } else {
        ret = 0;
    }
    self[0] = ret;
    self[1] = 0;
    self[2] = 2;
    __register_global_object(lbl_8056EB9C, fn_8006CC90, lbl_8056EB90);
}
#pragma force_active on
__declspec(section ".ctors") void (*const lbl_803B31F0)(void) = fn_803AF6FC;
#pragma force_active reset
