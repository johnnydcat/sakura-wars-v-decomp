/* Functions from 0x80081C60 to 0x800822A4, found by decomp-toolkit. */
#include "common.h"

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
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xA4) + temp_f2;
        M2C_FIELD(arg0, f32 *, 0xA4) = temp_f1;
        if (temp_f1 > M2C_FIELD(arg0, f32 *, 0xA0)) {
            M2C_FIELD(arg0, f32 *, 0xA4) = M2C_FIELD(arg0, f32 *, 0xA0);
        }
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xA4);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xA0);
        if (temp_f1 == temp_f0) {
            M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x9C);
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF;
        } else {
            temp_f1 = temp_f1 / temp_f0;
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x98);
            M2C_FIELD(arg0, f32 *, 0x94) = temp_f1 * (M2C_FIELD(arg0, f32 *, 0x9C) - temp_f0) + temp_f0;
        }
    }
}

