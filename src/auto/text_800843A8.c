/* Functions from 0x800843A8 to 0x80085004, found by decomp-toolkit. */
#include "common.h"

#pragma dont_inline on
void *fn_800843A8(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80084434(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E94F0[14];
    extern M2C_UNK lbl_803E9448[30];

    fn_80078680(arg0, arg1, 0x10D);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E94F0;
    fn_80084434(arg0);
    M2C_FIELD(arg0, s32 *, 0xB4) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 2;
    M2C_FIELD(arg0, s32 *, 0) = 0x4543464D;
    fn_8009518C(arg0, lbl_803E9448);
    return arg0;
}

void fn_80084434(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xCC) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s16 *, 0xD6) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}
#pragma dont_inline off

void *fn_80084464(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800844D0();
    extern M2C_UNK lbl_803E94F0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E94F0;
        fn_800844D0(arg0, lbl_803E94F0);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_800845B8(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r4;

    if ((arg1 == (s32) M2C_FIELD(arg0, s32 *, 0xB4)) || (arg1 == -1)) {
        if (arg2 < 0) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
            return;
        }
        temp_r4 = M2C_FIELD(arg0, s16 *, 0xD4);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC0) >= temp_r4) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r4 - 1);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xC0) = arg2;
    }
}
#pragma dont_inline off

#pragma dont_inline on
void fn_80084604(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8007711C(s32, s32);

    if ((arg1 == M2C_FIELD(arg0, s32 *, 0xB4)) || (arg1 == -1)) {
        M2C_FIELD(arg0, s32 *, 0xBC) = arg2;
        fn_8007711C(M2C_FIELD(arg0, s32 *, 0xE4), arg2);
    }
}
#pragma dont_inline off

void fn_8008477C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800847A8(void *arg0) {
    void fn_800844D0();
    void fn_80084434(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800844D0();
    fn_80084434(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084C48(void *arg0) {
    void fn_80084CEC();
    void fn_80084F74();
    void fn_80084FBC();
    void fn_800179FC(void *, ...);
    void fn_8009429C(void *, s32 *);
    extern M2C_UNK lbl_803E94E0[4];
    s32 spC;
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x38) != 2) {
        spC = 0;
        fn_8009429C(arg0, &spC);
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x3C)) {
    case 0:
        fn_80084CEC();
        return;
    case 2:
        fn_80084F74();
        return;
    case 3:
        fn_80084FBC();
        return;
    default:
        fn_800179FC(arg0, lbl_803E94E0);
        sp8 = -1;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

void fn_80084F74(void *arg0) {
    void fn_800845B8(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800845B8(arg0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084FBC(void *arg0) {
    void fn_80084604(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80084604(arg0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

