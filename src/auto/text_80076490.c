/* Functions from 0x80076490 to 0x80076D70, found by decomp-toolkit. */
#include "common.h"

typedef struct QuadVertex {
    f32 x;
    f32 y;
    f32 z;
    s32 color;
} QuadVertex;

static inline void QuadFill(QuadVertex *v, f32 x0, f32 y0, f32 x1, f32 y1, f32 z, s32 color) {
    v[0].x = x0;
    v[0].y = y0;
    v[3].x = x1;
    v[3].y = y1;
    v[1].x = x0;
    v[2].x = x1;
    v[1].y = y1;
    v[2].y = y0;
    v[3].z = z;
    v[2].z = z;
    v[1].z = z;
    v[0].z = z;
    v[3].color = color;
    v[2].color = color;
    v[1].color = color;
    v[0].color = color;
}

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

void fn_800766A0(void *arg0) {
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    void fn_80362410(void *, s32, s32);
    M2C_UNK fn_8036EB8C(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    extern void *lbl_805709A0;
    extern const f32 lbl_80571878;
    u8 state[0x18];
    QuadVertex v[4];
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 z;
    s32 color;
    s32 var_r31;

    if (!(M2C_FIELD(arg0, f32 *, 0x9C) <= lbl_80571878)) {
        fn_800AED0C(state, M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), 1, 1);
        var_r31 = M2C_FIELD(lbl_805709A0, s32 *, 0x28);
        fn_8036EB8C(var_r31, &sp1C, &sp18);
        fn_8036ED10(var_r31, &sp14, &sp10);
        fn_8036ECD0(var_r31, &spC, &sp8);
        x0 = spC;
        y0 = sp8;
        x1 = x0 + (sp1C / sp14);
        color = M2C_FIELD(arg0, s32 *, 0xB0) & 0xFF0000;
        y1 = y0 + (sp18 / sp10);
        z = lbl_80571878;
        color = color | ((s32) M2C_FIELD(arg0, f32 *, 0x9C) << 24) | (M2C_FIELD(arg0, s32 *, 0xB0) & 0xFFFF);
        v[0].x = x0;
        v[0].y = y0;
        v[0].z = z;
        v[0].color = color;
        v[1].x = x0;
        v[1].y = y1;
        v[1].z = z;
        v[1].color = color;
        v[2].x = x1;
        v[2].y = y0;
        v[2].z = z;
        v[2].color = color;
        v[3].x = x1;
        v[3].y = y1;
        v[3].z = z;
        v[3].color = color;
        fn_80362410(v, 4, 1);
        fn_800AEDE4(state, -1);
    }
}

