/* Functions from 0x801DF408 to 0x801E0300, found by decomp-toolkit. */
#include "common.h"

void fn_801DF5C4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x4000);
}

void fn_801DF678(void) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;

    temp_r3 = fn_80095D1C(0x1004);
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) | 0x80);
    temp_r3_2 = fn_80095D1C(0x1005);
    M2C_FIELD(temp_r3_2, s32 *, 4) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 4) | 0x8000);
    temp_r3_3 = fn_80095D1C(0x100C);
    M2C_FIELD(temp_r3_3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 4) | 0x8000);
    temp_r3_4 = fn_80095D1C(0x100A);
    M2C_FIELD(temp_r3_4, s32 *, 4) = (s32) (M2C_FIELD(temp_r3_4, s32 *, 4) | 0x8000);
    temp_r3_5 = fn_80095D1C(0x1009);
    M2C_FIELD(temp_r3_5, s32 *, 4) = (s32) (M2C_FIELD(temp_r3_5, s32 *, 4) | 0x1000);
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

