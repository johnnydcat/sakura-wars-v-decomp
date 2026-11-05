/* Functions from 0x80081C60 to 0x800822A4, found by decomp-toolkit. */
#include "common.h"
typedef union Value82114 { u64 v; struct { s32 hi, lo; } i; } Value82114;
typedef struct Pair82114 { s32 hi, lo; } Pair82114;

void *fn_80081C60(void *arg0, void *arg1) {
    void fn_80093C3C();
    extern M2C_UNK lbl_803E9070[16];
    extern const f32 lbl_80571970;

    fn_80093C3C(arg0, arg1, 0x124);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E9070;
    M2C_FIELD(arg0, f32 *, 0x94) = lbl_80571970;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_80571970;
    M2C_FIELD(arg0, f32 *, 0x98) = lbl_80571970;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_80571970;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80571970;
    return arg0;
}

void *fn_80081CB8(void *arg0, s32 arg1) {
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

void fn_80081D10(void *arg0, f32 farg0, f32 farg1) {
    extern const f32 lbl_80571970;
    extern const f32 lbl_80571974;
    f64 d = farg1;
    M2C_FIELD(arg0, f32 *, 0x98) = M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(arg0, f32 *, 0x9C) = farg0;
    M2C_FIELD(arg0, f32 *, 0xA0) = farg1;
    if ((f32)d < lbl_80571974) {
        M2C_FIELD(arg0, f32 *, 0xA0) = lbl_80571974;
    }
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80571970;
    M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
}

void fn_80081D4C(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f2;
    f32 temp_f1;
    f32 max;
    f32 cur;
    f32 start;
    f32 end;
    f32 ratio;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xA4) + temp_f2;
        M2C_FIELD(arg0, f32 *, 0xA4) = temp_f1;
        if (temp_f1 > M2C_FIELD(arg0, f32 *, 0xA0)) {
            M2C_FIELD(arg0, f32 *, 0xA4) = M2C_FIELD(arg0, f32 *, 0xA0);
        }
        cur = M2C_FIELD(arg0, f32 *, 0xA4);
        max = M2C_FIELD(arg0, f32 *, 0xA0);
        if (cur == max) {
            M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x9C);
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF;
        } else {
            ratio = cur / max;
            end = M2C_FIELD(arg0, f32 *, 0x9C);
            start = M2C_FIELD(arg0, f32 *, 0x98);
            M2C_FIELD(arg0, f32 *, 0x94) = ratio * (end - start) + start;
        }
    }
}

void fn_80081DEC(void *arg0) {
    void fn_8000FB90();
    void *fn_80095D1C(M2C_UNK);
    void fn_803629D4();
    extern s32 lbl_805709A0;
    extern const f32 lbl_80571970;
    extern const f32 lbl_80571974;
    struct { f32 x; f32 y; } sp10;
    struct { f32 x; f32 y; } sp8;
    f32 temp_f1;

    if (M2C_FIELD(arg0, f32 *, 0x94) <= lbl_80571970) {
        return;
    }
    fn_8000FB90(M2C_FIELD(fn_80095D1C(0x105), s32 *, 0x3D0));
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x94);
    sp10.x = temp_f1;
    sp8.x = sp10.x;
    sp10.y = lbl_80571974;
    sp8.y = sp10.y;
    fn_803629D4(lbl_805709A0, &sp8);
}

