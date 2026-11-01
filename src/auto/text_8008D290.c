/* Functions from 0x8008D290 to 0x8008E15C, found by decomp-toolkit. */
#include "common.h"

void *fn_8008D290(void *arg0, void *arg1) {
    M2C_UNK fn_80093C3C(void *, void *, M2C_UNK);
    M2C_UNK fn_803AD26C(void *, M2C_UNK *);
    void fn_8008D310(void *);
    M2C_UNK fn_8009518C(void *, M2C_UNK *);
    extern M2C_UNK lbl_803EA408[32];
    extern M2C_UNK lbl_803EA230[30];

    fn_80093C3C(arg0, arg1, 0x115);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803EA408;
    fn_803AD26C((u8 *) arg0 + 0xA4, lbl_803EA408);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    fn_8008D310(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x5243534D;
    fn_8009518C(arg0, lbl_803EA230);
    return arg0;
}

#pragma dont_inline on
void fn_8008D310(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}
#pragma dont_inline off

void fn_8008D760(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma dont_inline on
s32 fn_8008D6FC(void *arg0) {
    s32 fn_800A6B60();
    s32 fn_800A3CB4(s32, s32);
    s32 v;

    v = fn_800A6B60();
    if (v == 0) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x8000)) {
        return 0;
    }
    return fn_800A3CB4(v, M2C_FIELD(arg0, s32 *, 0x94)) != 0;
}
#pragma dont_inline off

void fn_8008D78C(void *arg0) {
    void fn_8008D3E8(void *);
    void fn_8008D310(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8008D3E8(arg0);
    fn_8008D310(arg0);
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

