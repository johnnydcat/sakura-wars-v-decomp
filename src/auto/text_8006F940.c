/* Functions from 0x8006F940 to 0x80070C78, found by decomp-toolkit. */
#include "common.h"

void fn_8006FF74(void *arg0) {
    M2C_UNK fn_8006FA9C();
    M2C_UNK fn_8006FA7C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8006FA9C();
    fn_8006FA7C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_80070950(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80070C70(s32 arg0) {
    return arg0 + 0x1C;
}
