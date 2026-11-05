/* Functions from 0x801DF408 to 0x801E0300, found by decomp-toolkit. */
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

#pragma dont_inline on
#pragma dont_inline on
void *fn_801DF408(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_801DF4EC(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_80408758[13];
    extern M2C_UNK lbl_804086A8[20];

    fn_80093C3C(arg0, arg1, 0x1006);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80408758;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    fn_801DF4EC(arg0);
    M2C_FIELD(arg0, u32 *, 0) = 0x504C5741;
    fn_8009518C(arg0, lbl_804086A8);
    return arg0;
}

void *fn_801DF474(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_802A6B00(void *);
    void fn_801DF508(void *);
    extern M2C_UNK lbl_80408758[13];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80408758;
        fn_801DF508(arg0);
        temp_r3 = (u8 *) arg0 + 0xAC;
        if (temp_r3 != NULL) {
            fn_802A6B00(temp_r3);
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_801DF4EC(void *arg0) {
    extern const f32 lbl_80573EA4;

    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, f32 *, 0x98) = lbl_80573EA4;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_801DF810(s32);
extern "C" void fn_800121FC(void *);
extern "C" void fn_801DF508(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x94);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    child = M2C_FIELD(arg0, VChild **, 0xA0);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0xA0) = NULL;
    }
    child = M2C_FIELD(arg0, VChild **, 0xA4);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0xA4) = NULL;
    }
    fn_801DF810((s32)arg0);
    fn_800121FC((u8 *)arg0 + 0xAC);
}
#pragma cplusplus off
#pragma dont_inline reset

s32 fn_801DF5B0(void *arg0) {
    u16 flag;

    flag = M2C_FIELD(arg0, s32 *, 4) & 0x2000;
    return flag == 0;
}

void fn_801DF5C4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x4000);
}

void fn_801DF5EC(void *arg0, f32 farg0) {
    void *fn_80096C94(s32);
    f32 fn_8039E128(f32);
    extern const f32 lbl_80573EA8;
    void *temp_r31;

    temp_r31 = fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), void **, 0x38), s32 *, 8));
    M2C_FIELD(temp_r31, f32 *, 0x9C) = fn_8039E128(lbl_80573EA8 * farg0) - farg0;
    M2C_FIELD(temp_r31, s32 *, 0xF0) = M2C_FIELD(temp_r31, s32 *, 0xF0) | 0x80000000;
    M2C_FIELD(temp_r31, f32 *, 0xA0) = fn_8039E128(lbl_80573EA8 * farg0) - farg0;
    M2C_FIELD(temp_r31, s32 *, 0xF0) = M2C_FIELD(temp_r31, s32 *, 0xF0) | 0x80000000;
}

void fn_801DF678(void) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;

    temp_r3 = fn_80095D1C(0x1004);
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) | 0x80);
    temp_r3_2 = fn_80095D1C(0x1005);
    M2C_FIELD(temp_r3_2, s32 *, 4) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 4) | 0x8000);
    temp_r3_3 = fn_80095D1C(0x100C);
    M2C_FIELD(temp_r3_3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 4) | 0x8000);
    temp_r3_4 = fn_80095D1C(0x100A);
    M2C_FIELD(temp_r3_4, s32 *, 4) = (s32) (M2C_FIELD(temp_r3_4, s32 *, 4) | 0x8000);
    temp_r3_5 = fn_80095D1C(0x1009);
    M2C_FIELD(temp_r3_5, s32 *, 4) = (s32) (M2C_FIELD(temp_r3_5, s32 *, 4) | 0x1000);
}

s32 fn_801DF6F8(void) {
 void *fn_80095D1C(M2C_UNK);
 void *p;
 s32 ready;
 p=M2C_FIELD(fn_80095D1C(4100),void **,228);
 if(p) ready=M2C_FIELD(p,f32 *,0x3C)>=M2C_FIELD(p,f32 *,0x38); else ready=1;
 if(!ready) return 0;
 p=M2C_FIELD(fn_80095D1C(4101),void **,156);
 if(p) ready=M2C_FIELD(p,f32 *,0x3C)>=M2C_FIELD(p,f32 *,0x38); else ready=1;
 if(!ready) return 0;
 p=M2C_FIELD(fn_80095D1C(4108),void **,156);
 if(p) ready=M2C_FIELD(p,f32 *,0x3C)>=M2C_FIELD(p,f32 *,0x38); else ready=1;
 if(!ready) return 0;
 if(M2C_FIELD(fn_80095D1C(0x100A),u32 *,4)&0x80000000) return 0;
 return (M2C_FIELD(fn_80095D1C(0x1009),u32 *,4)>>31)^1;
}

void fn_801DF810(s32 arg0) {
    fn_80011F78(arg0 + 0xAC);
}

void fn_801DFB6C(void *arg0) {
    M2C_UNK fn_801DF4EC(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801DF508(arg0);
    fn_801DF4EC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

