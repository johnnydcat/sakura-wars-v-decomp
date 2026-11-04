/* Functions from 0x8008F6C4 to 0x800924D8, found by decomp-toolkit. */
#include "common.h"

s32 fn_8008F6C4(const void *arg0) {
    typedef struct Entry {
        u8 c;
        s32 value;
    } Entry;
    M2C_UNK fn_803AD110(void *, s32);
    extern const Entry lbl_803B8640[7];
    s32 i;
    u8 c;

    c = M2C_FIELD(arg0, const u8 *, 0xC);
    for (i = 0; i < 7; i++) {
        if (c == lbl_803B8640[i].c) {
            fn_803AD110((void *) arg0, 1);
            return lbl_803B8640[i].value;
        }
    }
    return -1;
}

s32 fn_8009094C(void *arg0) {
    M2C_UNK fn_803AD110(void *, s32);
    s32 n;
    s32 t;
    u8 c;

    n = 0;
    while (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        c = M2C_FIELD(arg0, u8 *, 0xC);
        if ((u8) (c + 0xD0) <= 9) {
            n *= 10;
            t = n + c;
            n = t - 0x30;
            fn_803AD110(arg0, 1);
        } else {
            return n;
        }
    }
    return n;
}

s32 fn_80091F34(void) {
    extern s32 lbl_8056FE10;
    return lbl_8056FE10;
}

void *fn_80091F3C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80092000(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803EA9B0[14];
    extern M2C_UNK lbl_803EA948[16];

    fn_80093C3C(arg0, arg1, 0x121);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EA9B0;
    fn_80092000(arg0);
    fn_8009518C(arg0, lbl_803EA948);
    return arg0;
}

void *fn_80091F94(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80092018();
    extern M2C_UNK lbl_803EA9B0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EA9B0;
        fn_80092018(arg0, lbl_803EA9B0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80092000(void *arg0) {
    extern f32 lbl_80571A38;
    s32 temp = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x94) = lbl_80571A38;
    M2C_FIELD(arg0, s32 *, 4) = temp & 0xFFFF0000;
}

void fn_80092018(void *arg0) {
    M2C_UNK fn_80011D80();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        return;
    }
    fn_80011D80();
}

