/* Functions from 0x80076490 to 0x80076D70, found by decomp-toolkit. */
#include "common.h"

typedef struct QuadVertex {
    f32 x;
    f32 y;
    f32 z;
    s32 color;
} QuadVertex;

void *fn_80076490(void *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);
    extern M2C_UNK lbl_803E8538[16];
    extern const f32 lbl_80571878;

    fn_80093C3C(arg0, arg1, 0x11B);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8538;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_80571878;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_80571878;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80571878;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80571878;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_80571878;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_8000FD20();
    M2C_FIELD(arg0, s32 *, 0x98) = 0xFFFF;
    return arg0;
}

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
    extern const f32 lbl_80571878;
    extern const f32 lbl_8057187C;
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

void fn_80076590(void *arg0, f32 farg0, f64 farg1) {
    extern const f32 lbl_80571878;
    extern const f32 lbl_8057187C;
    extern const f32 lbl_80571880;
    f32 temp_f3;
    f32 var_f3;

    var_f3 = M2C_FIELD(arg0, f32 *, 0x9C);
    if (var_f3 > lbl_8057187C) {
        var_f3 = lbl_8057187C;
    }
    if (var_f3 < lbl_80571878) {
        var_f3 = lbl_80571878;
    }
    M2C_FIELD(arg0, f32 *, 0xA4) = var_f3;
    if (farg0 > lbl_8057187C) {
        farg0 = lbl_8057187C;
    }
    if (farg0 < lbl_80571878) {
        farg0 = lbl_80571878;
    }
    M2C_FIELD(arg0, f32 *, 0xA0) = farg0;
    temp_f3 = (f32) farg1;
    M2C_FIELD(arg0, f32 *, 0xA8) = farg1;
    if (temp_f3 < lbl_80571880) {
        M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80571880;
    }
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_80571878;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
}

void fn_8007660C(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xAC) + temp_f2;
        if (M2C_FIELD(arg0, f32 *, 0xAC) > M2C_FIELD(arg0, f32 *, 0xA8)) {
            M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xA8);
        }
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xA0);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xAC);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0xA8);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0xA4);
        temp_f4 = temp_f1 / temp_f2;
        M2C_FIELD(arg0, f32 *, 0x9C) = temp_f4 * (temp_f0 - temp_f3) + temp_f3;
        if (temp_f1 == temp_f2) {
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF;
        }
    }
}

