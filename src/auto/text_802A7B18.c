/* Functions from 0x802A7B18 to 0x802ABE50, found by decomp-toolkit. */
#include "common.h"

void fn_802A8310(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void *fn_802A8D90(void *arg0, s32 arg1) {
    M2C_UNK fn_802ABEA0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802ABEA0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_802A8DF0(void *arg0, s32 arg1) {
    M2C_UNK fn_802ABEA0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802ABEA0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_802AB380(s32 arg0, s32 arg1) {
    if (arg1 > 7) {
        return 0;
    }
    return arg0 + (arg1 * 0x38) + 0xB58;
}

void fn_802AB3F0(void) {

}

void fn_802AB710(void) {
    M2C_UNK fn_802AA220();
    fn_802AA220();
}

void fn_802AB720(void) {
    M2C_UNK fn_802AA710();
    fn_802AA710();
}

u8 fn_802AB740(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x107);
}

u8 fn_802AB750(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x102);
}

u8 fn_802AB760(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x101);
}

void fn_802AB770(s32 arg0) {
    M2C_UNK fn_802AB730(s32);
    fn_802AB730(arg0 - 0xB4);
}

void fn_802AB7A0(s32 arg0) {
    M2C_UNK fn_802A8E50(s32);
    fn_802A8E50(arg0 - 0xB4);
}

s32 fn_802ABDE0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE28) != 0;
}

void fn_802ABE00(void *arg0) {
    M2C_UNK fn_802ABE60(s32);
    fn_802ABE60(M2C_FIELD(arg0, s32 *, 0xE28));
}

s32 fn_802ABE10(s32 arg0) {
    return arg0 + 0x110;
}

s32 fn_802ABE20(s32 arg0) {
    return arg0 + 0x110;
}

u8 fn_802ABE30(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x213);
}

M2C_UNK *fn_802ABE40(void) {
    extern M2C_UNK lbl_805701C8;
    return &lbl_805701C8;
}

