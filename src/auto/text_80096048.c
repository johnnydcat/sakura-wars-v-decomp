/* Functions from 0x80096048 to 0x800977EC, found by decomp-toolkit. */
#include "common.h"

void fn_8009690C(s32 arg0) {
    extern s32 lbl_8056FE28;
    lbl_8056FE28 = arg0;
}

void fn_80096914(void) {
    extern s32 lbl_8056FE28;
    lbl_8056FE28 = 0;
}

s32 fn_80096920(void) {
    extern s32 lbl_8056FE28;
    return lbl_8056FE28;
}

s32 fn_80096CB8(void) {
    return 0;
}

s32 fn_800977A8(void) {
    return 1;
}

s32 fn_800977E4(s32 arg0) {
    return arg0 + 0x1C;
}

