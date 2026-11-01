/* Functions from 0x80076DB4 to 0x80078960, found by decomp-toolkit. */
#include "common.h"

void fn_80077298(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4) | 0x4000;
    M2C_FIELD(arg0, s32 *, 4) = temp_r4;
    if (!(temp_r4 & 0x8000)) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 | 0x2000);
    }
}

void fn_800772B8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF9FFF);
}

s32 fn_800772C8(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 4) >> 0xDU) & 1;
}

#pragma dont_inline on
f32 fn_800772D4(void) {
    extern f32 lbl_80571894;
    return lbl_80571894;
}

f32 fn_800772DC(void *arg0) {
    return (f32) (M2C_FIELD(arg0, s32 *, 0x40) - 1) * fn_800772D4();
}

f32 fn_80077330(void *arg0) {
    extern f32 lbl_805718A0;
    return lbl_805718A0 * ((f32) (M2C_FIELD(arg0, s32 *, 0x40) - 1) * fn_800772D4());
}

f32 fn_800773EC(void) {
    extern u32 lbl_8043B210[24];
    return (f32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
}

#pragma dont_inline off

void *fn_80077424(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_80077FA8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        return M2C_FIELD(arg0, s32 *, 0x48);
    }
    return 0;
}

s32 fn_800787D8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r0 == 0) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0xA4);
    }
    return temp_r0;
}

u32 fn_800787F8(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x9C);
    if (temp_r0 == 0xFFU) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 0xAC);
    }
    return temp_r0;
}

#pragma dont_inline on
void fn_80078818(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}

void fn_800788BC(void) {

}
#pragma dont_inline off

void fn_800788C0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800788EC(void *arg0) {
    void fn_800788BC(void);
    void fn_80078818(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800788BC();
    fn_80078818(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80078934(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

