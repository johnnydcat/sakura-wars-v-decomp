/* Functions from 0x80082954 to 0x80082C7C, found by decomp-toolkit. */
#include "common.h"

#pragma dont_inline on
void *fn_80082954(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_800829C0(void *);
    M2C_UNK fn_8009518C(void *, void *, s32);
    extern M2C_UNK lbl_803E91E8[14];
    extern M2C_UNK lbl_803E9198[20];

    fn_80078680(arg0, arg1, 0x10C);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E91E8;
    fn_800829C0(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 1;
    M2C_FIELD(arg0, s32 *, 0) = 0x5944424D;
    fn_8009518C(arg0, lbl_803E9198, 1);
    return arg0;
}

void fn_800829C0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
}
#pragma dont_inline off

void *fn_800829D4(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80082A40();
    extern M2C_UNK lbl_803E91E8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E91E8;
        fn_80082A40(arg0, lbl_803E91E8);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80082B80(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082BAC(void *arg0) {
    void fn_80082A40();
    void fn_800829C0(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80082A40(arg0);
    fn_800829C0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

