/* Functions from 0x8008E224 to 0x8008ED1C, found by decomp-toolkit. */
#include "common.h"

void *fn_8008E224(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803EA568[34];
    extern M2C_UNK lbl_803EA4A0[35];
    extern const f32 lbl_80571A00;

    fn_80093C3C(arg0, arg1, 0x120);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EA568;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_80571A00;
    M2C_FIELD(arg0, s32 *, 0xA0) = -1;
    fn_8009518C(arg0, lbl_803EA4A0);
    return arg0;
}

void *fn_8008E284(void *arg0, s32 arg1) {
    M2C_UNK fn_80011E6C(s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80093D04(void *, M2C_UNK);
    extern M2C_UNK lbl_803EA568[34];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xA0);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EA568;
        if (temp_r0 != -1) {
            fn_80011E6C(temp_r0);
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_8008E300(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        return M2C_FIELD(arg0, s32 *, 0x98);
    }
    return -1;
}
