/* Functions from 0x80157C6C to 0x8015EF98, found by decomp-toolkit. */
#include "common.h"

void fn_80157C6C(s32 arg0) {
    M2C_UNK fn_8015709C(s32);
    fn_8015709C(arg0 - 0x34);
}

void fn_80157C74(s32 arg0) {
    M2C_UNK fn_8015B674(s32);
    fn_8015B674(arg0 - 0x34);
}

void fn_8015B60C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x224);
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) | 1);
    M2C_FIELD(temp_r4, s32 *, 0x188) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x188) | 1);
}

void *fn_8015D730(void *arg0, s32 arg1) {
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

void fn_8015E364(void) {

}

void fn_8015E898(void) {

}

void fn_8015E934(void) {

}

