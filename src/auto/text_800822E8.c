/* Functions from 0x800822E8 to 0x800828A8, found by decomp-toolkit. */
#include "common.h"

void *fn_8008234C(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800823BC();
    extern M2C_UNK lbl_803E9128[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E9128;
        fn_800823BC(arg0, lbl_803E9128);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_800823B8(void *arg0) {

}

void fn_800823BC(void) {

}
#pragma dont_inline off

void fn_800823C0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800823EC(void *arg0) {
    void fn_800823BC(void);
    void fn_800823B8(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800823BC();
    fn_800823B8(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

