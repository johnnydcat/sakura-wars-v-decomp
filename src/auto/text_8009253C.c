/* Functions from 0x8009253C to 0x800954E0, found by decomp-toolkit. */
#include "common.h"

void fn_800927F4(s32 arg0) {
    M2C_UNK fn_80092828();
    M2C_UNK fn_80093E54(s32);
    fn_80092828();
    fn_80093E54(arg0);
}

void *fn_80092E20(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_8009429C(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, u8 *, 0x90) = (u8) (M2C_FIELD(arg0, u8 *, 0x90) | 0x80);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) *arg1;
}

void fn_80095118(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma dont_inline off

void fn_8009518C(void *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    void *temp_r3;

    temp_r3 = fn_8000D760(8);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0) = arg1;
        M2C_FIELD(temp_r3, void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x6C);
        M2C_FIELD(arg0, void **, 0x6C) = temp_r3;
    }
}

