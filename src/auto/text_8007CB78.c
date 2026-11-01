/* Functions from 0x8007CB78 to 0x8007E770, found by decomp-toolkit. */
#include "common.h"

void fn_8007E5E0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}
