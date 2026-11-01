/* Functions from 0x80157C6C to 0x8015EF98, found by decomp-toolkit. */
#include "common.h"

void fn_80157C6C(s32 arg0) {
    M2C_UNK fn_8015709C(s32);
    fn_8015709C(arg0 - 0x34);
}

void fn_80157C74(s32 arg0) {
    M2C_UNK fn_8015B674(s32);
    fn_8015B674(arg0 - 0x34);
}

void fn_8015B60C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x224);
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) | 1);
    M2C_FIELD(temp_r4, s32 *, 0x188) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x188) | 1);
}

void fn_8015BD9C(void *arg0) {
    M2C_UNK fn_801583F8();
    fn_801583F8();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x88);
}

void fn_8015BDD8(void *arg0) {
    M2C_UNK fn_80159F58(void *, f32);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    extern f32 lbl_805730A8;
    if (fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)) != 0) {
        fn_80159F58(arg0, lbl_805730A8);
    }
}

void fn_8015C388(void) {
    extern M2C_UNK lbl_80402718[];

    M2C_FIELD(lbl_80402718, s32 *, 0x3C) = 0;
}

void *fn_8015CC40(void *arg0, s32 arg1) {
    M2C_UNK fn_8015D0DC(void *);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80402D58[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80402D58;
        fn_8015D0DC(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_8015D190(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void *fn_8015D730(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_8015E364(void) {

}

void fn_8015E898(void) {

}

void fn_8015E934(void) {

}

void *fn_8015EB88(void *arg0, s32 arg1) {
    void *fn_8015D730(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8015D730(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

