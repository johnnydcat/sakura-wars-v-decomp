/* Functions from 0x802B2A6C to 0x802B2E50, found by decomp-toolkit. */
#include "common.h"

void *fn_802B2B90(void *arg0, s32 arg1) {
    M2C_UNK fn_802B2680(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B2680(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
