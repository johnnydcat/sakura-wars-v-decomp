/* Functions from 0x8008EE00 to 0x8008F680, found by decomp-toolkit. */
#include "common.h"

s32 fn_8008F504(s32 arg0) {
    extern s32 lbl_8056FE08;
    if ((s32) lbl_8056FE08 != 0) {
        return M2C_FIELD((lbl_8056FE08 + (arg0 * 4)), s32 *, 0xAC);
    }
    return 0;
}

s32 fn_8008F528(s32 arg0) {
    extern s32 lbl_8056FE08;
    if ((s32) lbl_8056FE08 != 0) {
        return M2C_FIELD((lbl_8056FE08 + (arg0 * 4)), s32 *, 0x94);
    }
    return 0;
}
