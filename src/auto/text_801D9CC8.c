/* Functions from 0x801D9CC8 to 0x801DB304, found by decomp-toolkit. */
#include "common.h"

void fn_801D9D40(s32 *arg0) {
    *arg0 = 0;
}

void fn_801D9E48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

void fn_801DA690(void *arg0) {
    M2C_UNK fn_801D9E6C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D9E6C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801DB300(void) {

}
