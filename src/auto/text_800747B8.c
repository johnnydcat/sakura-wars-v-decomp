/* Functions from 0x800747B8 to 0x800750F8, found by decomp-toolkit. */
#include "common.h"

void fn_800748D8(void *arg0, f32 farg0) {
    extern f32 lbl_80571860;
    extern f32 lbl_80571864;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 > lbl_80571864) {
        var_f1 = lbl_80571864;
    }
    if (var_f1 < lbl_80571860) {
        var_f1 = lbl_80571860;
    }
    M2C_FIELD(arg0, f32 *, 0xA0) = var_f1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

void fn_80074988(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(arg0, f32 *, 0xB0) + temp_f2;
        if (M2C_FIELD(arg0, f32 *, 0xB0) > M2C_FIELD(arg0, f32 *, 0xAC)) {
            M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(arg0, f32 *, 0xAC);
        }
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xA4);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xB0);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0xAC);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0xA8);
        temp_f4 = temp_f1 / temp_f2;
        M2C_FIELD(arg0, f32 *, 0xA0) = temp_f4 * (temp_f0 - temp_f3) + temp_f3;
        if (temp_f1 == temp_f2) {
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF;
        }
    }
}

