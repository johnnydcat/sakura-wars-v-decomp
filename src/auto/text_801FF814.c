/* Functions from 0x801FF814 to 0x802006B8, found by decomp-toolkit. */
#include "common.h"

void *fn_801FF86C(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801FF910();
    extern M2C_UNK lbl_8040A078[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040A078;
        fn_801FF910(arg0, lbl_8040A078);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801FF8D8(void *arg0) {
    extern const f32 lbl_805746F4;

    M2C_FIELD(arg0, f32 *, 0x94) = lbl_805746F4;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805746F4;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805746F4;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) & 0xFFFF0000;
}

void fn_801FFA18(void) {

}

void fn_801FFB84(void *arg0) {
    void fn_801FF910();
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801FF910(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_802006A8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80200490(s32, s32);
    fn_80200490(arg1, arg0);
}

