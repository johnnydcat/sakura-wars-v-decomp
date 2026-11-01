/* Functions from 0x801DB44C to 0x801DED7C, found by decomp-toolkit. */
#include "common.h"

void fn_801DBBC8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

void fn_801DC870(void *arg0) {
    M2C_UNK fn_801DBBF0(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801DBBF0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801DE210(s32 arg0, s32 arg1) {
    M2C_UNK fn_801DE220(s32, s32);
    fn_801DE220(arg1, arg0);
}
