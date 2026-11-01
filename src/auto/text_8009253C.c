/* Functions from 0x8009253C to 0x800954E0, found by decomp-toolkit. */
#include "common.h"

void fn_8009429C(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, u8 *, 0x90) = (u8) (M2C_FIELD(arg0, u8 *, 0x90) | 0x80);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) *arg1;
}
