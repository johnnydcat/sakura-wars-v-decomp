/* Functions from 0x800822E8 to 0x800828A8, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_8056FC10;
#pragma cplusplus on
struct Window82434 { u8 pad[0x10];
virtual void v0(void)=0;
virtual void v1(void)=0;
virtual void v2(void)=0;
virtual void v3(void)=0;
virtual void v4(void)=0;
virtual void v5(void)=0;
virtual void v6(void)=0;
virtual void v7(void)=0;
virtual void v8(void)=0;
virtual void v9(void)=0;
virtual void v10(void)=0;
virtual void v11(void)=0;
};
#pragma cplusplus reset

void *fn_800822E8(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_800823B8(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E9128[14];
    extern M2C_UNK lbl_803E90C0[26];

    fn_80093C3C(arg0, arg1, 0x11A);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E9128;
    fn_800823B8(arg0);
    M2C_FIELD(arg0, u32 *, 0) = 0x5049574D;
    fn_8009518C(arg0, lbl_803E90C0);
    return arg0;
}

void *fn_8008234C(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800823BC();
    extern M2C_UNK lbl_803E9128[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E9128;
        fn_800823BC(arg0, lbl_803E9128);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_800823B8(void *arg0) {

}

void fn_800823BC(void) {

}
#pragma dont_inline off

void fn_800823C0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800823EC(void *arg0) {
    void fn_800823BC(void);
    void fn_800823B8(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800823BC();
    fn_800823B8(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800827EC(void *arg0) {
    s32 fn_800C136C(void);
    M2C_UNK fn_800C11BC(void);
    M2C_UNK fn_80091DE0(void);
    M2C_UNK fn_800C1318(s32);
    s32 fn_800C11D4(s32);
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r31;
    void *temp_r3;

    temp_r31 = fn_800C136C();
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        fn_800C11BC();
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        /* fallthrough */
    case 1:
        fn_80091DE0();
        fn_800C1318(temp_r31);
        if (fn_800C11D4(temp_r31) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x34) >= 1) {
                temp_r3 = fn_800A3CB4(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x38));
                if (temp_r3 != NULL) {
                    M2C_FIELD(temp_r3, s32 *, 0x1C) = M2C_FIELD(temp_r3, s32 *, 0x1C) - 1;
                }
            }
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

