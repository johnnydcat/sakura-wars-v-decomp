/* Functions from 0x8008D290 to 0x8008E15C, found by decomp-toolkit. */
#include "common.h"

void fn_8008D310(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

void fn_8008D760(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_8008E124(void) {
    s32 fn_8008D6FC();
    s32 fn_80095D1C(M2C_UNK);
    if (fn_80095D1C(0x115) == 0) {
        return 0;
    }
    return fn_8008D6FC();
}

