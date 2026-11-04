/* Functions from 0x800988B0 to 0x80098DB0, found by decomp-toolkit. */
#include "common.h"

s32 fn_8009891C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(s32);
    M2C_UNK fn_8009695C(s32, M2C_UNK);
    M2C_UNK fn_800B9988(s32, M2C_UNK);
    M2C_UNK fn_800BBE84(s32, M2C_UNK);
    if (arg0 != 0) {
        fn_800B9988(arg0 + 0x130, -1);
        fn_800BBE84(arg0 + 0x1C, -1);
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80098AE0(void *arg0) {
    u16 flag;

    flag = M2C_FIELD(arg0, s32 *, 0x134) & 0x1000;
    return flag == 0;
}

s32 fn_80098B40(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x134) = (s32) (M2C_FIELD(arg0, s32 *, 0x134) & 0xFFFFEFFF);
    return 0;
}

s32 fn_80098B54(s32 arg0) {
    M2C_UNK fn_800B9C4C(s32);
    fn_800B9C4C(arg0 + 0x130);
    return 1;
}

s32 fn_80098B7C(s32 arg0, void *arg1) {
    M2C_UNK fn_800BB284(s32, s32, f32, f32);
    fn_800BB284(arg0 + 0x130, 1, (f32) M2C_FIELD(arg1, s32 *, 8), (f32) M2C_FIELD(arg1, s32 *, 0xC));
    return 1;
}

s32 fn_80098BE0(s32 arg0, void *arg1) {
    M2C_UNK fn_800BC29C(s32, s32, s32);
    fn_800BC29C(arg0 + 0x130, M2C_FIELD(arg0, s32 *, 0x1D0), M2C_FIELD(arg1, s32 *, 8));
    return 1;
}

extern u8 lbl_803EB1E8[];
s32 fn_80098D98(M2C_UNK arg0, s32 arg1) {
    return arg1 == 3;
}

s32 fn_80098DA8(s32 arg0) {
    return arg0 + 0x1C;
}
