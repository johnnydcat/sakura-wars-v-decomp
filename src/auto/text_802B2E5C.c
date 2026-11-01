/* Functions from 0x802B2E5C to 0x802B89E0, found by decomp-toolkit. */
#include "common.h"

#pragma dont_inline on
M2C_UNK fn_802B31E0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void *fn_802B36F0(void *arg0) {
    M2C_UNK fn_802B2E60();
    extern M2C_UNK lbl_8057021C;
    extern const f32 lbl_80575240;
    extern const f32 lbl_80575244;

    fn_802B2E60();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80575240;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80575244;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80575244;
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &lbl_8057021C;
    return arg0;
}

void *fn_802B3750(void *arg0, s32 arg1) {
    M2C_UNK fn_802B31E0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B31E0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802B37B0(void *arg0, f32 value) {
    void *obj;
    u32 var_r3;

    if ((obj = M2C_FIELD(arg0, void **, 0x48)) != NULL) {
        var_r3 = M2C_FIELD(M2C_FIELD(obj, void ***, 0), u32 (**)(void *), 0x34)(obj);
    } else {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x54) = value - (f32) var_r3 * M2C_FIELD(arg0, f32 *, 0x28);
}

f32 fn_802B3840(void *arg0) {
    void *obj;
    u32 var_r3;

    if ((obj = M2C_FIELD(arg0, void **, 0x48)) != NULL) {
        var_r3 = M2C_FIELD(M2C_FIELD(obj, void ***, 0), u32 (**)(void *), 0x34)(obj);
    } else {
        var_r3 = 0;
    }
    return M2C_FIELD(arg0, f32 *, 0x54) + (f32) var_r3 * M2C_FIELD(arg0, f32 *, 0x28);
}

void fn_802B4AE0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802B5340();
    fn_802B5340(arg0, arg1, arg2, 1);
}

void fn_802B4AF0(void) {
    M2C_UNK vsnprintf();
    vsnprintf();
}

f32 fn_802B5220(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

s32 fn_802B6030(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x5C) & arg1);
}

void *fn_802B6050(void *arg0) {
    M2C_UNK fn_802B2E60();
    extern M2C_UNK lbl_80570224;
    extern const f32 lbl_80575240;
    extern const f32 lbl_80575244;

    fn_802B2E60();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80575240;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80575244;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80575244;
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &lbl_80570224;
    return arg0;
}

void *fn_802B60B0(void *arg0, s32 arg1) {
    M2C_UNK fn_802B31E0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B31E0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802B7440(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802B7CB0();
    fn_802B7CB0(arg0, arg1, arg2, 1);
}

void fn_802B7450(void) {
    M2C_UNK fn_80220694();
    fn_80220694();
}

f32 fn_802B7B80(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

s32 fn_802B89C0(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x5C) & arg1);
}

