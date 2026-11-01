/* Functions from 0x8017A33C to 0x8017BE40, found by decomp-toolkit. */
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

void fn_8017A33C(s32 arg0) {
    M2C_UNK fn_8017A218(s32);
    fn_8017A218(arg0 - 4);
}

void fn_8017A344(s32 arg0) {
    M2C_UNK fn_8017A124(s32);
    fn_8017A124(arg0 - 0x2C0);
}

void fn_8017BDCC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8017BDD8(void) {
    extern u8 lbl_80403FD8[720];

    return &lbl_80403FD8;
}

void *fn_8017BDE4(void *arg0, s32 arg1) {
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

