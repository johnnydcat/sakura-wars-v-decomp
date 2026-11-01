/* Functions from 0x8017A33C to 0x8017BE40, found by decomp-toolkit. */
#include "common.h"

void fn_8017A33C(s32 arg0) {
    M2C_UNK fn_8017A218(s32);
    fn_8017A218(arg0 - 4);
}

void fn_8017A344(s32 arg0) {
    M2C_UNK fn_8017A124(s32);
    fn_8017A124(arg0 - 0x2C0);
}

void fn_8017BDCC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8017BDD8(void) {
    extern u8 lbl_80403FD8[720];

    return &lbl_80403FD8;
}

