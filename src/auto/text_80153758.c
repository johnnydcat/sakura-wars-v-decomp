/* Functions from 0x80153758 to 0x80156E50, found by decomp-toolkit. */
#include "common.h"

void fn_80153758(s32 arg0) {
    M2C_UNK fn_8014F2FC(s32);
    fn_8014F2FC(arg0 - 0x34);
}

void fn_80153760(s32 arg0) {
    M2C_UNK fn_80150858(s32);
    fn_80150858(arg0 - 0x34);
}

void fn_801550F4(s32 arg0) {
    M2C_UNK fn_80153940(s32);
    fn_80153940(arg0 - 0x34);
}

void fn_80155170(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_801552CC(void *arg0) {

}

void fn_801558AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80155844(s32, s32);
    fn_80155844(arg0 - 0x34, arg1);
}

void *fn_8015598C(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80155EC8(void *arg0, s32 arg1) {
    M2C_UNK fn_80155F00();
    M2C_FIELD(arg0, s32 *, 0x1B0) = arg1;
    fn_80155F00();
    M2C_FIELD(arg0, s32 *, 0x4C) = 2;
}

