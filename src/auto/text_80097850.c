/* Functions from 0x80097850 to 0x80097F10, found by decomp-toolkit. */
#include "common.h"

void *fn_80097850(void *arg0) {
    M2C_UNK fn_80096928();
    extern u8 lbl_803EAE60[];
    extern u8 lbl_803EAF50[];

    fn_80096928(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EAF50;
    M2C_FIELD(arg0, u8 **, 0x18) = lbl_803EAE60;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s32 *, 0x28) = 4;
    return arg0;
}

void *fn_800978B4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8009695C(void *, M2C_UNK);
    extern u8 lbl_803EAF50[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EAF50;
        if (temp_r0 != NULL) {
            if (temp_r0 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x10), M2C_UNK (**)(void *, M2C_UNK), 8)(temp_r0, 1);
            }
        }
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80097AA4(void *arg0, void *arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r5 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r5, f32 *, 0x114) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return 1;
}

s32 fn_80097D28(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

s32 fn_80097D30(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_80097D38(void *arg0) {
    u16 flag;

    flag = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0x11C) & 0x8000;
    return flag == 0;
}

s32 fn_80097E70(M2C_UNK arg0, s32 arg1) {
    return arg1 == 2;
}

void fn_80097E80(u32 *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x80000000) {
        arg0[1] = arg0[1] | 0x80000000;
    } else {
        arg0[1] = arg0[1] & 0x7FFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x20000000) {
        arg0[1] = arg0[1] | 0x20000000;
    } else {
        arg0[1] = arg0[1] & 0xDFFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x40000000) {
        arg0[1] = arg0[1] | 0x40000000;
        return;
    }
    arg0[1] = arg0[1] & 0xBFFFFFFF;
}

s32 fn_80097F08(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

