/* Functions from 0x8007E81C to 0x8007F3BC, found by decomp-toolkit. */
#include "common.h"

void fn_8007E8AC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
}

void *fn_8007E8BC(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8007E928();
    extern M2C_UNK lbl_803E8D10[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E8D10;
        fn_8007E928(arg0, lbl_803E8D10);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8007E928(void) {
    M2C_UNK fn_8007EBE0();
    fn_8007EBE0();
}

void fn_8007ECA8(void) {

}

void fn_8007F1E4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007F210(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

