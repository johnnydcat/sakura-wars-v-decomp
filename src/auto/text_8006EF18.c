/* Functions from 0x8006EF18 to 0x8006F894, found by decomp-toolkit. */
#include "common.h"

void *fn_8006EF18(void *arg0, s32 arg1) {
    void fn_80093C3C(void *, s32, s16);
    void fn_8009518C(void *, void *);
    extern u8 lbl_803E7AE8[236];
    extern u8 lbl_803E7C28[112];

    fn_80093C3C(arg0, arg1, 0x117);
    M2C_FIELD(arg0, void **, 0x10) = &lbl_803E7C28;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x50494C4D;
    fn_8009518C(arg0, &lbl_803E7AE8);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    return arg0;
}

void fn_8006F010(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_8006F794(u8 **arg0) {
    void fn_8000ED4C(void *, ...);
    extern u8 lbl_803E7C10[23];
    u8 *p;

    if ((arg0 == NULL) || ((p = *arg0) == NULL)) {
        fn_8000ED4C(&lbl_803E7C10);
        return 6;
    }
    return (*p >> 5) & 7;
}

