/* Functions from 0x80213264 to 0x80214264, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};
#pragma cplusplus off

void *fn_802132BC(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80213334(void *, void *);
    extern M2C_UNK lbl_8040B458[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040B458;
        fn_80213334(arg0, lbl_8040B458);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80213328(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
}

#pragma cplusplus on
extern "C" void fn_80213334(void *arg0, void *) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0xA0);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0xA0) = NULL;
    }
}
#pragma cplusplus off

void fn_80213384(void) {

}

void fn_80213388(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_802133B4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_80213EA0(void) {
    s32 fn_80095D1C(s32);
    s32 fn_800A3484();
    s32 fn_800A6B18();
    s32 fn_801D3580(s32, s32);
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = fn_80095D1C(0x100D);
    fn_800A6B18();
    temp_r31 = (0, fn_800A3484() + 0x10);
    return temp_r31 + fn_801D3580(temp_r30, 2);
}

s32 fn_802140F0(void)
{
  s32 fn_80095D1C(s32);
  s32 fn_800A3448();
  s32 fn_800A6B18();
  s32 fn_801D3580(s32, s32);
  s32 temp_r30;
  s32 temp_r31;
  temp_r30 = fn_80095D1C(0x100D);
  fn_800A6B18();
  temp_r31 = (0, fn_800A3448() + 0x10);
  return temp_r31 + fn_801D3580(temp_r30, 1);
}

