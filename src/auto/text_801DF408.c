/* Functions from 0x801DF408 to 0x801E0300, found by decomp-toolkit. */
#include "common.h"

void fn_801DF5C4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x4000);
}

void fn_801DF810(s32 arg0) {
    fn_80011F78(arg0 + 0xAC);
}

void fn_801DFB6C(void *arg0) {
    M2C_UNK fn_801DF508();
    M2C_UNK fn_801DF4EC(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801DF508();
    fn_801DF4EC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

