/* Functions from 0x80078A28 to 0x8007943C, found by decomp-toolkit. */
#include "common.h"

void *fn_80078A28(void *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);
    extern M2C_UNK lbl_803E87F0[16];
    extern const f32 lbl_805718C0;

    fn_80093C3C(arg0, arg1, 0x11D);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E87F0;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805718C0;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_8000FD20();
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    return arg0;
}

void *fn_80078A90(void *arg0, s32 arg1) {
    M2C_UNK fn_80017884(void *);
    void fn_80078B00(void *, f32);
    M2C_UNK fn_80093D04(void *, M2C_UNK);
    extern M2C_UNK lbl_803E87F0[16];
    extern const f32 lbl_805718C0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E87F0;
        fn_80078B00(arg0, lbl_805718C0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

