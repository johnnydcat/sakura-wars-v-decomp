/* Functions from 0x8032CCC4 to 0x8032F1B0, found by decomp-toolkit. */
#include "common.h"

void fn_8032D280(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0xE4);
}

s32 fn_8032F160(void *arg0, u32 arg1) {
    if (arg1 >= (u8) M2C_FIELD(arg0, u8 *, 0x100)) {
        return 0;
    }
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xFC) + (arg1 * 8)), s32 *, 4);
}

void *fn_8032F1A0(void) {
    extern u8 lbl_804E73D8[720];

    return &lbl_804E73D8;
}

