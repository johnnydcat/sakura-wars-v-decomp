/* Functions from 0x8032B2C0 to 0x8032B800, found by decomp-toolkit. */
#include "common.h"

void fn_8032B680(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0xD4);
}

void fn_8032B6F0(void *arg0, u32 arg1, u8 arg2) {
    ((u8 *)((s32 *)((u8 *)arg0 + 0xD4) + (arg1 >> 2)))[arg1 & 3] = arg2;
}

void *fn_8032B7F0(void) {
    extern u8 lbl_804E73C8[720];

    return &lbl_804E73C8;
}

