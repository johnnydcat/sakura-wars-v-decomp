/* Functions from 0x80179570 to 0x8017A274, found by decomp-toolkit. */
#include "common.h"

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

void fn_80179570(s32 arg0) {
    M2C_UNK fn_801790A8(s32);
    fn_801790A8(arg0 - 4);
}

void fn_80179578(s32 arg0) {
    M2C_UNK fn_80178FB4(s32);
    fn_80178FB4(arg0 - 0x2C0);
}

void fn_8017A200(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8017A20C(void) {
    extern u8 lbl_80403E70[720];

    return &lbl_80403E70;
}

void *fn_8017A218(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

