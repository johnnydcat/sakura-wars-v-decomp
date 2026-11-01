/* Functions from 0x800067A0 to 0x8000B590, found by decomp-toolkit. */
#include "common.h"

void fn_80006958(void *arg0) {
    M2C_UNK fn_80021F2C(s32);
    fn_80021F2C(M2C_FIELD(arg0, s32 *, 0x38));
}

void fn_800074F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_80009CB4(void) {

}

void fn_8000B440(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
}

