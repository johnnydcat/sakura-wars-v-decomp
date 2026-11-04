/* Functions from 0x8008F6C4 to 0x800924D8, found by decomp-toolkit. */
#include "common.h"

s32 fn_80091F34(void) {
    extern s32 lbl_8056FE10;
    return lbl_8056FE10;
}

void *fn_80091F94(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80092018();
    extern M2C_UNK lbl_803EA9B0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EA9B0;
        fn_80092018(arg0, lbl_803EA9B0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80092000(void *arg0) {
    extern f32 lbl_80571A38;
    s32 temp = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x94) = lbl_80571A38;
    M2C_FIELD(arg0, s32 *, 4) = temp & 0xFFFF0000;
}

void fn_80092018(void *arg0) {
    M2C_UNK fn_80011D80();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        return;
    }
    fn_80011D80();
}

