/* Functions from 0x80083C64 to 0x800842FC, found by decomp-toolkit. */
#include "common.h"

#pragma dont_inline on
void fn_80083CD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}
#pragma dont_inline off

void *fn_80083CEC(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80083D58();
    extern M2C_UNK lbl_803E93D8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E93D8;
        fn_80083D58(arg0, lbl_803E93D8);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80083DC4(void *arg0) {
    M2C_UNK fn_800842A0(void *);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xB8);
    if ((temp_r4 != NULL) && ((M2C_FIELD(temp_r4, u16 *, 0x11C) & 0x8000) == 0)) {
        fn_800842A0(arg0);
    }
}

void fn_80083DE4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80083E10(void *arg0) {
    void fn_80083D58(void);
    void fn_80083CD0(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80083D58();
    fn_80083CD0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8008405C(void *arg0) {
    M2C_UNK fn_800842A0(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
    if ((temp_r4 < 0) || (temp_r4 == M2C_FIELD(arg0, s32 *, 0xC0))) {
        fn_800842A0(arg0);
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800840B8(void *arg0) {
    M2C_UNK fn_80084218(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    if ((M2C_FIELD(arg0, s8 *, 0xBE) != 0) && (M2C_FIELD(arg0, s32 *, 0xB8) == 0)) {
        fn_80084218(arg0);
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

