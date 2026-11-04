/* Functions from 0x801DB44C to 0x801DED7C, found by decomp-toolkit. */
#include "common.h"

void *fn_801DBAC0(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801DBBC8();
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_80408388[26];
    extern M2C_UNK lbl_80408288[20];

    fn_80093C3C(arg0, arg1, 0x100C);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80408388;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    fn_801DBBC8(arg0);
    fn_8009518C(arg0, lbl_80408288);
    return arg0;
}

void fn_801DBBC8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

void fn_801DBCE0(void *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    void *temp_r3;
    void *temp_r3_2;
    u32 flags;

    temp_r3 = (void *) fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0));
    M2C_FIELD(temp_r3, f32 *, 0x9C) = farg0;
    flags = (u32) M2C_FIELD(temp_r3, s32 *, 0xF0);
    M2C_FIELD(temp_r3, f32 *, 0xA0) = farg1;
    flags = flags | 0x80000000;
    M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) flags;
    temp_r3_2 = (void *) fn_80095D1C(0x1000);
    M2C_FIELD(temp_r3_2, f32 *, 0xF8) = farg0;
    M2C_FIELD(temp_r3_2, f32 *, 0xFC) = farg1;
}

void fn_801DC870(void *arg0) {
    M2C_UNK fn_801DBBF0(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801DBBF0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_801DD798(void *arg0) {
    extern f32 lbl_80573D78;
    extern f32 lbl_80573D7C;
    extern f32 lbl_80573D98;
    f32 value;

    value = M2C_FIELD(arg0, f32 *, 0xB4);
    if (value <= lbl_80573D78) {
        return 1;
    }
    if (value < lbl_80573D98) {
        return 2;
    }
    if (value < lbl_80573D7C) {
        return 3;
    }
    return 4;
}

void fn_801DE210(s32 arg0, s32 arg1) {
    M2C_UNK fn_801DE220(s32, s32);
    fn_801DE220(arg1, arg0);
}
