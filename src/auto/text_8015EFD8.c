/* Functions from 0x8015EFD8 to 0x801617AC, found by decomp-toolkit. */
#include "common.h"

void fn_8015EFD8(s32 arg0) {
    M2C_UNK fn_8015D730(s32);
    fn_8015D730(arg0 - 0x34);
}

void fn_8015EFE0(s32 arg0) {
    M2C_UNK fn_8015EB88(s32);
    fn_8015EB88(arg0 - 0x34);
}

void fn_801610FC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1A4) = arg2;
}

