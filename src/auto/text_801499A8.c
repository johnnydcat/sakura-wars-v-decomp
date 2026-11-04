/* Functions from 0x801499A8 to 0x8014B318, found by decomp-toolkit. */
#include "common.h"

void fn_801499A8(s32 arg0) {
    M2C_UNK fn_80147E80(s32);
    fn_80147E80(arg0 - 0x34);
}

void fn_801499B0(s32 arg0) {
    M2C_UNK fn_8014801C(s32);
    fn_8014801C(arg0 - 0x34);
}

void fn_80149A4C(void *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_803BFCE0[];

    fn_8000ECA8(lbl_803BFCE0 + 0x24, lbl_803BFCE0);
    M2C_FIELD(arg0, u32 *, 0x18) = M2C_FIELD(arg0, u32 *, 0x18) | 0x80000000;
}

void fn_80149E14(void *arg0) {
    M2C_UNK fn_8014B6A0(void *);
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 6:
    case 0:
        return;
    default:
        fn_8014B6A0(arg0);
    }
}

void fn_80149E40(void *arg0) {
    M2C_UNK fn_8014B7F0(void *);
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 6:
    case 0:
        return;
    default:
        fn_8014B7F0(arg0);
    }
}

void fn_8014A22C(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 4;
    }
}

void fn_8014A244(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_8014A344(void *, s32);
    s32 temp_r3;
    s32 v;
    s32 var_r5;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 1)) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    var_r5 = 0;
    if ((u32) (v - 2) <= 1U) {
        var_r5 = 1;
    }
    if (var_r5 != 0) {
        return;
    }
    if (fn_8014A344(arg0, arg1) == 0) {
        return;
    }
    temp_r3 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
    if (temp_r3 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x194) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
}

void fn_8014A2C4(void *arg0, f32 farg0) {
    extern void *lbl_8056FFBC;
    s32 temp_r0;
    s32 v;
    s32 var_r4;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 1)) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    var_r4 = 0;
    if ((u32) (v - 2) <= 1U) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x194) = temp_r0;
    M2C_FIELD(arg0, f32 *, 0x198) = farg0;
}

void fn_8014A30C(void *arg0) {
    extern void *lbl_8056FFBC;
    u32 temp_r5;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 1)) {
        return;
    }
    temp_r5 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
    if (temp_r5 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x194) = temp_r5;
    ((u32 *) arg0)[1] |= 4;
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
}

void *fn_8014B2C0(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

