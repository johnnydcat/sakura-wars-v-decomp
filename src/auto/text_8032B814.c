/* Functions from 0x8032B814 to 0x8032CCB0, found by decomp-toolkit. */
#include "common.h"

s32 fn_8032B870(void) {
    return 0;
}

void fn_8032BCD0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + ((arg2 * 2) & 0xFFFFFFFC)), s32 *, 0xD8);
}

void *fn_8032CCA0(void) {
    extern u8 lbl_804E73D0[720];

    return &lbl_804E73D0;
}

