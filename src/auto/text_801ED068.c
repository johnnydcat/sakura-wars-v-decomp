/* Functions from 0x801ED068 to 0x801EDDF0, found by decomp-toolkit. */
#include "common.h"

s32 fn_801EDA78(void *arg0) {
    void *fn_8006418C(void *, s32);
    s32 fn_800B4718(u64 *);
    void *temp = M2C_FIELD(arg0, void **, 0x34);
    u64 sp8;

    if (temp != NULL) {
        void *obj = fn_8006418C(temp, 3);
        sp8 = M2C_FIELD(M2C_FIELD(obj, void **, 0x10), u64 (**)(void *), 0x3C)(obj);
        return fn_800B4718(&sp8) != 0;
    }
    return 0;
}

void fn_801EDADC(s32 arg0) {
    M2C_UNK fn_801EDB18(s32);
    s32 fn_801EDD38();
    if (fn_801EDD38() != 0) {
        fn_801EDB18(arg0);
    }
}

s32 fn_801EDD38(void *arg0) {
    u32 fn_8000EF38();
    s32 fn_8000F1B8();
    s32 fn_801E6190(s32);
    void *temp_r4;

    if ((void *) M2C_FIELD(arg0, void **, 0x34) == NULL) {
        return 0;
    }
    if (fn_8000F1B8() == 0) {
        return 0;
    }
    if (fn_8000EF38() != 3U) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x34);
    if ((M2C_FIELD(temp_r4, u32 *, 0x18) & 0x0EF08000) == 0x0EF08000) {
        return 0;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x38), s32 *, 0x48) == 0) {
        return 0;
    }
    return fn_801E6190(M2C_FIELD(arg0, s32 *, 0x38)) != 0;
}

