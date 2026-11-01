/* Functions from 0x802007B8 to 0x80200CD4, found by decomp-toolkit. */
#include "common.h"

void *fn_802008E4(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80200960();
    extern M2C_UNK lbl_8040A188[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040A188;
        fn_80200960(arg0, lbl_8040A188);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80200950(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
}
