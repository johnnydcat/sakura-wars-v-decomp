/* Functions from 0x80079480 to 0x8007BD18, found by decomp-toolkit. */
#include "common.h"

void *fn_80079800(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80079C14(void *arg0, s32 arg1) {
    void *temp_r3;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x94) = arg1;
    temp_r3 = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xF0) | 0x800);
}

void fn_80079CEC(void) {

}
