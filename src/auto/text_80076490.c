/* Functions from 0x80076490 to 0x80076D70, found by decomp-toolkit. */
#include "common.h"

void *fn_80076504(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8007655C(void *arg0, f32 farg0) {
    extern f32 lbl_80571878;
    extern f32 lbl_8057187C;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 > lbl_8057187C) {
        var_f1 = lbl_8057187C;
    }
    if (var_f1 < lbl_80571878) {
        var_f1 = lbl_80571878;
    }
    M2C_FIELD(arg0, f32 *, 0x9C) = var_f1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

