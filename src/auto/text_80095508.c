/* Functions from 0x80095508 to 0x80095D3C, found by decomp-toolkit. */
#include "common.h"

s32 fn_80095D1C(s32 arg0) {
    s32 fn_80095848(void *, s32);
    extern s32 lbl_8056FE20;

    if (lbl_8056FE20 != 0) {
        return fn_80095848((void *) lbl_8056FE20, arg0);
    }
    return 0;
}
