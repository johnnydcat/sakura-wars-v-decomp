/* Functions from 0x802932CC to 0x802948E0, found by decomp-toolkit. */
#include "common.h"

void *fn_80293990(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B1800(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80294050(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_80294240(s32 *arg0) {
    return *arg0;
}

