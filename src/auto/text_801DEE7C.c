/* Functions from 0x801DEE7C to 0x801DF368, found by decomp-toolkit. */
#include "common.h"

extern u8 lbl_803C5830[];
extern u8 lbl_804083F0[];
extern u8 lbl_80408440[];
extern f32 lbl_80573E4C;
extern f32 lbl_80573E50;
extern f32 lbl_80573E54;
extern f32 lbl_80573E58;

s32 fn_801DEF1C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80017884(s32);
    M2C_UNK fn_80093D04(s32, M2C_UNK);
    M2C_UNK fn_800B9988(s32, M2C_UNK);
    if (arg0 != 0) {
        fn_800B9988(arg0 + 0x98, -1);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801DF0E8(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

extern u8 lbl_80408440[];
extern u8 lbl_803C5830[];
extern u8 lbl_804083F0[];
extern f32 lbl_80573E4C;
extern f32 lbl_80573E50;
extern f32 lbl_80573E54;
extern f32 lbl_80573E58;
void fn_801DF114(void *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800B9C4C(s32);
    s32 sp8;

    fn_800B9C4C((s32)arg0 + 0x98);
    M2C_FIELD(arg0, s32 *, 4) &= 0xFFFF7FFF;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

