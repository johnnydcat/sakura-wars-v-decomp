/* Functions from 0x80080D2C to 0x80081BB4, found by decomp-toolkit. */
#include "common.h"

s32 fn_80081054(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(s32);
    M2C_UNK fn_80081260();
    if (arg0 != 0) {
        fn_80081260();
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800810A8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x18) < (M2C_FIELD(arg0, f32 *, 0xC) + (M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg0, f32 *, 8)));
}

void *fn_80081378(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800813F0();
    extern M2C_UNK lbl_803E8FD8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E8FD8;
        fn_800813F0(arg0, lbl_803E8FD8);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_800813E4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}
#pragma dont_inline off

void fn_800814D8(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80081504(void *arg0) {
    void fn_800813F0();
    void fn_800813E4(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800813F0();
    fn_800813E4(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

