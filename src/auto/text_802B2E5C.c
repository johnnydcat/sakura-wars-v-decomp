/* Functions from 0x802B2E5C to 0x802B89E0, found by decomp-toolkit. */
#include "common.h"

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

