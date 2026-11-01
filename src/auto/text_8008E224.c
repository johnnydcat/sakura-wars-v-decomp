/* Functions from 0x8008E224 to 0x8008ED1C, found by decomp-toolkit. */
#include "common.h"

s32 fn_8008E300(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        return M2C_FIELD(arg0, s32 *, 0x98);
    }
    return -1;
}
