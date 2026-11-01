/* Functions from 0x80095DDC to 0x80096004, found by decomp-toolkit. */
#include "common.h"

void fn_80095DDC(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80095E08(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_80095E34(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803EACA8[16];
    extern M2C_UNK lbl_803EAC80[10];

    fn_80093C3C(arg0, arg1, 0x122);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EACA8;
    fn_8009518C(arg0, lbl_803EAC80);
    return arg0;
}

void *fn_80095E84(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
