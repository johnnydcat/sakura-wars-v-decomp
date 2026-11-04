/* Functions from 0x8007BEA0 to 0x8007CB14, found by decomp-toolkit. */
#include "common.h"

void *fn_8007BEA0(void *arg0, s32 arg1) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    void fn_8007BF64();
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E8AA0[14];
    extern M2C_UNK lbl_803E8A18[20];

    fn_80093C3C(arg0, arg1, 0x108);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8AA0;
    fn_8007BF64(arg0, lbl_803E8AA0);
    fn_8009518C(arg0, lbl_803E8A18);
    return arg0;
}

void *fn_8007BEF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8007BF78();
    extern M2C_UNK lbl_803E8AA0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E8AA0;
        fn_8007BF78(arg0, lbl_803E8AA0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8007BF64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
}

void fn_8007BFE4(s32 arg0, void *arg1) {
    void *obj;

    if (arg1 != NULL) {
        obj = M2C_FIELD(arg1, void **, 8);
        if (obj != NULL) {
            M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), M2C_UNK (**)(void *, void *), 0x34)(obj, arg1);
            M2C_FIELD(arg1, void **, 8) = NULL;
        }
    }
}

s32 fn_8007C1E0(void) {
    void *fn_8007C214();
    void *temp_r3;

    temp_r3 = fn_8007C214();
    if (temp_r3 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r3, s32 *, 8);
}

#pragma dont_inline on
void *fn_8007C214(void *arg0, u32 arg1) {
    void *p = M2C_FIELD(arg0, void **, 0x94);

    while (p != NULL) {
        if (M2C_FIELD(p, u32 *, 0) == arg1) {
            break;
        }
        p = M2C_FIELD(p, void **, 0x14);
    }
    if (p == NULL) {
        return NULL;
    }
    return p;
}
#pragma dont_inline off

void fn_8007C324(void *arg0) {
    f32 fn_80091C8C();
    void *p = M2C_FIELD(arg0, void **, 0x94);

    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 4) != 0) {
            M2C_FIELD(M2C_FIELD(p, void **, 8), f32 *, 0x48) = fn_80091C8C();
        }
        p = M2C_FIELD(p, void **, 0x14);
    }
}

s32 fn_8007C7A4(void) {
    void *fn_8007C214();
    void *temp_r3;

    temp_r3 = fn_8007C214();
    if (temp_r3 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r3, s32 *, 0xC);
}

