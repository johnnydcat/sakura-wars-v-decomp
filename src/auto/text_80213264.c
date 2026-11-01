/* Functions from 0x80213264 to 0x80214264, found by decomp-toolkit. */
#include "common.h"

void *fn_802132BC(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80213334();
    extern M2C_UNK lbl_8040B458[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040B458;
        fn_80213334(arg0, lbl_8040B458);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80213328(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
}

void fn_80213384(void) {

}

void fn_80213388(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_802133B4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

