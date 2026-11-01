/* Functions from 0x8017EEB0 to 0x80183204, found by decomp-toolkit. */
#include "common.h"

void fn_8017EEB0(s32 arg0) {
    M2C_UNK fn_8017E9E8(s32);
    fn_8017E9E8(arg0 - 4);
}

void fn_8017EEB8(s32 arg0) {
    M2C_UNK fn_8017E8B0(s32);
    fn_8017E8B0(arg0 - 0x2C0);
}

void fn_80183190(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8018319C(void) {
    extern u8 lbl_80404938[720];

    return &lbl_80404938;
}

void *fn_801831A8(void *arg0, s32 arg1) {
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

