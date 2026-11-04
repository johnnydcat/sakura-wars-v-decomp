/* Functions from 0x801FB044 to 0x801FE4FC, found by decomp-toolkit. */
#include "common.h"

void fn_801FB838(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (M2C_FIELD(arg0, s32 *, 0xAC) | (1 << arg1));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (M2C_FIELD(arg0, s32 *, 0xAC) & ~(1 << arg1));
}

s32 fn_801FB870(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0xAC) & (1 << arg1);
}

s32 fn_801FC2E4(void *arg0, s32 arg1) {
    extern s32 lbl_80409CE8[];

    return lbl_80409CE8[arg1];
}

void *fn_801FCB70(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801FCC5C();
    extern M2C_UNK lbl_80409DB0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80409DB0;
        fn_801FCC5C(arg0, lbl_80409DB0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801FCCD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}

void fn_801FCD78(void *arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    s32 i;
    s32 n;

    n = M2C_FIELD(arg0, s32 *, 0xE8);
    for (i = 0; i < n; i++) {
        if (arg1 == M2C_FIELD((u8 *) arg0 + i * 8, s16 *, 0xEC)) {
            break;
        }
    }
    n = n - 1;
    if (i < n) {
        fn_8037EDD0((u8 *) arg0 + i * 8 + 0xEC, (u8 *) arg0 + n * 8 + 0xEC, 8);
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = M2C_FIELD(arg0, s32 *, 0xE8) - 1;
}

void fn_801FCE08(void *arg0, s32 arg1, s32 arg2) {
    void fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C8D50[];
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xE8); i++) {
        if (arg1 == M2C_FIELD((u8 *) arg0 + i * 8, s16 *, 0xEC)) {
            M2C_FIELD((u8 *) arg0 + i * 8, s32 *, 0xF0) = arg2;
            return;
        }
    }
    fn_800179FC(arg0, lbl_803C8D50 + 0x56, arg1, lbl_803C8D50);
}

s32 fn_801FCE64(void *arg0, s32 arg1) {
    void fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C8D50[];
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xE8); i++) {
        if (arg1 == M2C_FIELD((u8 *) arg0 + i * 8, s16 *, 0xEC)) {
            return M2C_FIELD((u8 *) arg0 + i * 8, s32 *, 0xF0);
        }
    }
    fn_800179FC(arg0, lbl_803C8D50 + 0x56, arg1, lbl_803C8D50);
    return 0;
}

void fn_801FCEDC(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0xB0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xB4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xB8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xBC) = farg3;
}

void fn_801FDD8C(void *arg0) {
    void fn_801FCC5C(void);
    void fn_801FCBDC(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801FCC5C();
    fn_801FCBDC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801FE164(void *arg0) {
    M2C_UNK fn_80082FCC(s32);

    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x80;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0) {
        fn_80082FCC(M2C_FIELD(arg0, s32 *, 0x2F0));
    }
}

