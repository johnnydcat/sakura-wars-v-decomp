/* Functions from 0x800747B8 to 0x800750F8, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void destroy();
};
#pragma cplusplus off

void *fn_800747B8(void *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);
    void fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E83A8[16];
    extern M2C_UNK lbl_803E8380[10];
    extern const f32 lbl_80571860;

    fn_80093C3C(arg0, arg1, 0x118);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E83A8;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_80571860;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80571860;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80571860;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_80571860;
    M2C_FIELD(arg0, f32 *, 0xB0) = lbl_80571860;
    M2C_FIELD(arg0, s32 *, 0x98) = fn_8000FD20();
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x524C424D;
    fn_8009518C(arg0, lbl_803E8380);
    return arg0;
}

void *fn_80074848(void *arg0, s32 arg1) {
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80093D04(void *, M2C_UNK);
    extern M2C_UNK lbl_803E83A8[16];
    u32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x94);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E83A8;
        if (temp_r0 != 0) {
            M2C_FIELD(M2C_FIELD((void *) temp_r0, void **, 0x10), M2C_UNK (**)(void *), 0x14)((void *) temp_r0);
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800748D8(void *arg0, f32 farg0) {
    extern const f32 lbl_80571860;
    extern const f32 lbl_80571864;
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

void fn_8007490C(void *arg0, f32 arg1, f64 arg2) {
    extern const f32 lbl_80571860;
    extern const f32 lbl_80571864;
    extern const f32 lbl_80571868;
    f32 temp;
    f64 limit;

    temp = M2C_FIELD(arg0, f32 *, 0xA0);
    if (temp > lbl_80571864) {
        temp = lbl_80571864;
    }
    if (temp < lbl_80571860) {
        temp = lbl_80571860;
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = temp;
    if (arg1 > lbl_80571864) {
        arg1 = lbl_80571864;
    }
    if (arg1 < lbl_80571860) {
        arg1 = lbl_80571860;
    }
    M2C_FIELD(arg0, f32 *, 0xA4) = arg1;
    limit = arg2;
    M2C_FIELD(arg0, f32 *, 0xAC) = limit;
    if ((f32) limit < lbl_80571868) {
        M2C_FIELD(arg0, f32 *, 0xAC) = lbl_80571868;
    }
    M2C_FIELD(arg0, f32 *, 0xB0) = lbl_80571860;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x8000;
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

