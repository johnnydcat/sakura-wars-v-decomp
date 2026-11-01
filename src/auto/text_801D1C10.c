/* Functions from 0x801D1C10 to 0x801D25BC, found by decomp-toolkit. */
#include "common.h"

void *fn_801D1C68(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D1CF8();
    extern M2C_UNK lbl_80407608[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407608;
        fn_801D1CF8(arg0, lbl_80407608);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
