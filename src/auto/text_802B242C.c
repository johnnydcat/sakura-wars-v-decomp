/* Functions from 0x802B242C to 0x802B2A60, found by decomp-toolkit. */
#include "common.h"

s32 fn_802B2A20(void) {
    return 1;
}

s32 fn_802B2A30(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_802B2A40(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

M2C_UNK *fn_802B2A50(void) {
    extern M2C_UNK lbl_805701F8;
    return &lbl_805701F8;
}

