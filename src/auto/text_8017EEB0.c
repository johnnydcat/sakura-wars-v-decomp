/* Functions from 0x8017EEB0 to 0x80183204, found by decomp-toolkit. */
#include "common.h"

void fn_8017EEB0(s32 arg0) {
    M2C_UNK fn_8017E9E8(s32);
    fn_8017E9E8(arg0 - 4);
}

void fn_8017EEB8(s32 arg0) {
    M2C_UNK fn_8017E8B0(s32);
    fn_8017E8B0(arg0 - 0x2C0);
}

void *fn_8017EEC0(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    extern M2C_UNK lbl_80404D28[12];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2D8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        M2C_FIELD(temp_r3, void **, 0) = lbl_80404D28;
        M2C_FIELD(temp_r3, void **, 0x2C0) = (char *) lbl_80404D28 + 0x1C;
    }
    return temp_r3;
}

void fn_80183190(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8018319C(void) {
    extern u8 lbl_80404938[720];

    return &lbl_80404938;
}

void *fn_801831A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

