/* Functions from 0x801FF218 to 0x801FF768, found by decomp-toolkit. */
#include "common.h"

void *fn_801FF270(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801FF2E8();
    extern M2C_UNK lbl_80409F30[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80409F30;
        fn_801FF2E8(arg0, lbl_80409F30);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801FF2DC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}
