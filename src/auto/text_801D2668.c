/* Functions from 0x801D2668 to 0x801D406C, found by decomp-toolkit. */
#include "common.h"

void *fn_801D26CC(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D27B4();
    extern M2C_UNK lbl_804076F0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804076F0;
        fn_801D27B4(arg0, lbl_804076F0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 *fn_801D2958(void) {
    s32 *fn_801D2A28();
    s32 *var_r3;

    var_r3 = fn_801D2A28();
    if (var_r3 == NULL) {
        return NULL;
    }
    if ((u32) (*var_r3 + 0xB8B80000) != 0x534CU) {
        var_r3 = NULL;
    }
    return var_r3;
}

void fn_801D363C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D3668(void *arg0) {
    void fn_801D27B4(void);
    void fn_801D2738(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D27B4();
    fn_801D2738(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

