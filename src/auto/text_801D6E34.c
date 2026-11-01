/* Functions from 0x801D6E34 to 0x801D9B80, found by decomp-toolkit. */
#include "common.h"

void *fn_801D6E34(void *arg0) {
    void fn_801D6EE4(void *);
    M2C_UNK fn_800177E8();
    extern M2C_UNK lbl_80407A10[14];

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80407A10;
    fn_801D6EE4(arg0);
    return arg0;
}

void *fn_801D6E78(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D6F08();
    extern M2C_UNK lbl_80407A10[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407A10;
        fn_801D6F08(arg0, lbl_80407A10);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D6EE4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

void fn_801D73A4(void *arg0) {
    M2C_UNK fn_800B6C20(s32);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x4000) {
        fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x38));
    }
}

void *fn_801D7408(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D74A0();
    extern M2C_UNK lbl_80407A48[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407A48;
        fn_801D74A0(arg0, lbl_80407A48);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D7474(void *arg0) {
    extern f32 lbl_80573BE0;
    s32 temp_r4;

    temp_r4 = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r4;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80573BE0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80573BE0;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r4;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80573BE0;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) & 0xFFFF0000;
}

void fn_801D76C8(void *arg0) {
    extern u8 lbl_803C5058[];
    extern f32 lbl_80573BF8;

    M2C_FIELD(arg0, s32 *, 0x48) = 7;
    M2C_FIELD(arg0, void **, 0x4C) = lbl_803C5058;
    M2C_FIELD(arg0, void **, 0x50) = lbl_803C5058 + 0x1C;
    M2C_FIELD(arg0, s32 *, 0x54) = 0xC0222D34;
    M2C_FIELD(arg0, void **, 0x58) = lbl_803C5058 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573BF8;
}

void fn_801D77B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_801D77C4(s32, s32);
    fn_801D77C4(arg1, arg0);
}

void fn_801D7970(s32 *arg0) {
    *arg0 = 0;
}

void *fn_801D797C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = M2C_FIELD(arg0, void **, 0);
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801D7AA0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

void fn_801D7D4C(void *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    void *temp_r3;
    void *temp_r3_2;
    u32 flags;

    temp_r3 = (void *) fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0));
    M2C_FIELD(temp_r3, f32 *, 0x9C) = farg0;
    flags = (u32) M2C_FIELD(temp_r3, s32 *, 0xF0);
    M2C_FIELD(temp_r3, f32 *, 0xA0) = farg1;
    flags = flags | 0x80000000;
    M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) flags;
    temp_r3_2 = (void *) fn_80095D1C(0x1000);
    M2C_FIELD(temp_r3_2, f32 *, 0xF8) = farg0;
    M2C_FIELD(temp_r3_2, f32 *, 0xFC) = farg1;
}

void fn_801D8350(void *arg0) {
    M2C_UNK fn_801D7ACC(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D7ACC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D9B7C(void) {

}
