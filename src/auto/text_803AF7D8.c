/* Functions from 0x803AF7D8 to 0x803B3068, found by decomp-toolkit. */
#include "common.h"

void fn_803B00B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

void fn_803B00DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

void fn_803B0344(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

s32 fn_803B034C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_803B0DFC(s32 arg0) {
    extern s32 lbl_80570C34;
    lbl_80570C34 = arg0;
}

s32 fn_803B0E04(void) {
    extern s32 lbl_80570C34;
    return lbl_80570C34;
}

