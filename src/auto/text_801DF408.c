/* Functions from 0x801DF408 to 0x801E0300, found by decomp-toolkit. */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
extern void *lbl_804084A8[];
extern void *lbl_80408630[];
extern void *lbl_80408648[];
extern void *lbl_804086A8[];
extern void *lbl_80408758[];
extern void *lbl_80408798[];
extern void *lbl_804087A4[];
extern void *lbl_804087B0[];
#pragma push /* the file's pragma state at its start, restored for the initialiser */
typedef struct StateTablesDFBB4 { u8 pad[0x218]; s32 states[12]; f32 normal[12]; f32 shake[12]; } StateTablesDFBB4;
typedef struct OwnerDFBB4 { u8 pad[0x94]; void *child; } OwnerDFBB4;
#pragma cplusplus off
void *fn_801DF474(void *arg0, s32 arg1);
void fn_801DF818(void *arg0);
void fn_801DFB6C(void *arg0);
void fn_801DFBB4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();



#pragma cplusplus reset
void *lbl_804084A8[0x62] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000050, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000050, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000C, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000 };
const u8 lbl_803C5870[48] = {
    0xFF, 0xEE, 0xBA, 0x31, 0xFF, 0xEE, 0xBA, 0x31, 0xFF, 0xEE, 0xBA, 0x31, 0xFF, 0xEE, 0xBA, 0x31,
    0xFF, 0x71, 0xDF, 0x5E, 0xFF, 0x71, 0xDF, 0x5E, 0xFF, 0x55, 0xE3, 0xE4, 0xFF, 0x55, 0xE3, 0xE4,
    0xFF, 0x4D, 0x96, 0xF9, 0xFF, 0x4D, 0x96, 0xF9, 0xFF, 0x4D, 0x96, 0xF9, 0xFF, 0x59, 0x4F, 0xE1
};  /* 0x803C5870 size 0x30 */
const u8 lbl_803C58A0[48] = {
    0xFF, 0xFF, 0xFF, 0x9E, 0xFF, 0xFF, 0xFF, 0x9E, 0xFF, 0xFF, 0xFF, 0x9E, 0xFF, 0xFF, 0xFF, 0x9E,
    0xFF, 0xC8, 0xFF, 0xDB, 0xFF, 0xC8, 0xFF, 0xDB, 0xFF, 0xE6, 0xFF, 0xFF, 0xFF, 0xE6, 0xFF, 0xFF,
    0xFF, 0xCF, 0xFF, 0xFF, 0xFF, 0xCF, 0xFF, 0xFF, 0xFF, 0xCF, 0xFF, 0xFF, 0xFF, 0xDB, 0xEA, 0xFF
};  /* 0x803C58A0 size 0x30 */
const u8 lbl_803C58D0[56] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00
};  /* 0x803C58D0 size 0x38 */
const u8 lbl_803C5908[528] = {
    0x42, 0x08, 0x00, 0x00, 0x43, 0x48, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x43, 0x48, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00,
    0x42, 0x30, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x42, 0x58, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x58, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x42, 0x58, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x58, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x3A, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x3A, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x3A, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x3A, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x9B, 0x80, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x9B, 0x80, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x9B, 0x80, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x9B, 0x80, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0xDE, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0xDE, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0xDE, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0xDE, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x10, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x44, 0x10, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x10, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x44, 0x10, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x17, 0xC0, 0x00, 0x42, 0x24, 0x00, 0x00, 0x44, 0x17, 0xC0, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x14, 0xC0, 0x00, 0x42, 0x54, 0x00, 0x00, 0x44, 0x17, 0xC0, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x14, 0xC0, 0x00, 0x42, 0x70, 0x00, 0x00, 0x44, 0x17, 0xC0, 0x00, 0x42, 0x70, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x42, 0x70, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x42, 0x70, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x43, 0x48, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x43, 0x48, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08,
    0x00, 0x00, 0x00, 0x06, 0x00, 0x00, 0x00, 0x06, 0x00, 0x00, 0x00, 0x05, 0x00, 0x00, 0x00, 0x05,
    0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x03,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3E, 0x4C, 0xCC, 0xCD, 0x3E, 0x4C, 0xCC, 0xCD,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00,
    0x40, 0x80, 0x00, 0x00, 0x40, 0x80, 0x00, 0x00, 0x40, 0x80, 0x00, 0x00, 0x40, 0xC0, 0x00, 0x00
};  /* 0x803C5908 size 0x210 */

void *lbl_80408630[0x6] = { (void *)0x0000000C, (void *)&lbl_803C5870, (void *)&lbl_803C58A0, (void *)0xC0222D34, (void *)&lbl_803C58D0, (void *)0x41800000 };
void *lbl_80408648[0x18] = { (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000003, (void *)0x00000002, (void *)0x00000004, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000005, (void *)0x00000004, (void *)0x00000006, (void *)0x00000005, (void *)0x0000000B, (void *)0x00000006, (void *)0x00000007, (void *)0x00000007, (void *)0x00000008, (void *)0x00000008, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000009, (void *)0x00000009, (void *)0x0000000A, (void *)0x0000000A };
#pragma push
#pragma readonly_strings on
#pragma pool_strings off
void *lbl_804086A8[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10061000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma pop
#pragma push
#pragma dont_inline off
static inline void *GetChildDFBB4(void *p) { return ((OwnerDFBB4*)p)->child; }
#pragma pop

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
    
    

    fn_80093C3C(arg0, arg1, 0x1006);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80408758);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    fn_801DF4EC(arg0);
    M2C_FIELD(arg0, u32 *, 0) = 0x504C5741;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_804086A8));
    return arg0;
}

void *fn_801DF474(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_802A6B00(void *);
    void fn_801DF508(void *);
    
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80408758);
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
    

    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, f32 *, 0x98) = 0.0f;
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
    
    void *temp_r31;

    temp_r31 = fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), void **, 0x38), s32 *, 8));
    M2C_FIELD(temp_r31, f32 *, 0x9C) = fn_8039E128(2.0f * farg0) - farg0;
    M2C_FIELD(temp_r31, s32 *, 0xF0) = M2C_FIELD(temp_r31, s32 *, 0xF0) | 0x80000000;
    M2C_FIELD(temp_r31, f32 *, 0xA0) = fn_8039E128(2.0f * farg0) - farg0;
    M2C_FIELD(temp_r31, s32 *, 0xF0) = M2C_FIELD(temp_r31, s32 *, 0xF0) | 0x80000000;
}

void fn_801DF678(void *arg0) {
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

s32 fn_801DF6F8(void *arg0) {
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

void fn_801DF818(void *arg0) {
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);
void *fn_800985C4(void*,void*,s32,s32,const char*);
void *fn_80097D50(void*,void*,s32,s32,const char*);
s32 fn_800A8C9C(s32,u32,s32);
void fn_8009625C(void*,s32,void*,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
void *fn_801D73BC(void*,void*);
void *fn_801D7628(void*,s32,void*);
void fn_800B7980(void*,const void*,const void*,const void*,const void*);
M2C_UNK fn_800179FC(void*,const char*,...);
M2C_UNK fn_8009429C(void*,s32*);



s32 fail,done;
void *p;
s32 spr,tex,data,res;
void *item;
const u8 *entry;
s32 i;
u32 flags;
switch(M2C_FIELD(arg0,s32*,0x58)) {
case -1:
reset:
M2C_FIELD(arg0,s32*,0x58)=-1;
fn_801DF508(arg0);fn_801DF4EC(arg0);
fail=-1;fn_8009429C(arg0,&fail);
break;
case 0:
fn_801DF508(arg0);fn_801DF4EC(arg0);
p=fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,"def+ADV/LIPS","ADV_WLIPS.BFX",1,0,0);
M2C_FIELD(arg0,void**,0xA4)=p;
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),u32*,4);
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)) {
fn_800179FC(arg0,"Fail Load File");goto reset;
}
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
p=fn_8001787C(0x164);
if(p)p=fn_80097004(p,arg0,14);
M2C_FIELD(arg0,void**,0xA0)=p;
p=M2C_FIELD(arg0,void**,0xA4);
spr=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x48535052,M2C_FIELD(p,s32*,0x4C));
p=M2C_FIELD(arg0,void**,0xA4);
tex=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x48544558,M2C_FIELD(p,s32*,0x4C));
if(!spr || !tex) {fn_800179FC(arg0,"Chunk Error");goto reset;}
p=fn_8001787C(0x3C);
if(p)p=fn_800985C4(p,arg0,spr,tex,"");
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA0),void**,0x40),0,p,1);
p=M2C_FIELD(arg0,void**,0xA4);
data=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x41424441,M2C_FIELD(p,s32*,0x4C));
p=M2C_FIELD(arg0,void**,0xA4);
res=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x41425253,M2C_FIELD(p,s32*,0x4C));
if(!data || !res) {fn_800179FC(arg0,"Chunk Error");goto reset;}
p=fn_8001787C(0x3C);
if(p)p=fn_80097D50(p,arg0,data,res,"");
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA0),void**,0x40),1,p,1);
M2C_FIELD(arg0,s32*,0x58)++;
case 3:
p=M2C_FIELD(arg0,void**,0xA0);
if(M2C_FIELD(M2C_FIELD(p,void**,0x40),u32*,4)&0x80000000)break;
fn_800972B8(p,14,((u8 *)lbl_804084A8),0x50,3);
p=fn_8001787C(0x60);
if(p)p=fn_801D73BC(p,arg0);
M2C_FIELD(arg0,void**,0x94)=p;
item=fn_801D7628(p,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA0),void**,0x38),s32*,4),((u8 *)lbl_80408630));
entry=lbl_803C5908;
for(i=0;i<12;i++,entry+=32) fn_800B7980(item,entry,entry+8,entry+16,entry+24);
done=0;fn_8009429C(arg0,&done);
break;
}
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

typedef struct DFBB4Data { u8 pad0[0x218]; s32 anim[12]; f32 speedLow[12]; f32 speedHigh[12]; } DFBB4Data;
#pragma fp_contract off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma fp_contract off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma opt_common_subs off
void fn_801DFBB4(void *arg0) {
M2C_UNK fn_8009429C(void *,s32*);
void fn_80096DC8(s32,s32,s32*,s32*); void fn_80096E58(s32,s32,s32*,s32*,f32*);
void fn_80096EF0(s32,s32,s32*,s32*,f32*,f32*); void fn_80096D40(s32,s32,s32*);
void fn_8000CD34(s32,void *,s32); void *fn_80095D1C(s32); void fn_800BDB64(s32); s32 fn_80096CC0(s32,s32);
 extern u8 lbl_8043B210[]; 

const u8 *data=lbl_803C5870; void *p; s32 i,index,done;
switch(M2C_FIELD(arg0,s32*,0x58)) {
case -1: { s32 value; M2C_FIELD(arg0,s32*,0x58)=-1; M2C_FIELD(arg0,u32*,4)&=0xFFFF0000; value=1; fn_8009429C(arg0,&value); } break;
case 0:
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0xFFFF0000)|0x1000;
{ s32 t0_0; s32 t0_1; t0_1=0; t0_0=0; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,8),2,&t0_0,&t0_1); }
{ s32 t1_0; s32 t1_1; f32 t1_2; t1_2=0.0f; t1_1=2; t1_0=12; fn_80096E58(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,0x2C),2,&t1_0,&t1_1,&t1_2); }
{ s32 t2_0; s32 t2_1; f32 t2_2; t2_2=0.0f; t2_1=2; t2_0=9; fn_80096E58(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,0x30),2,&t2_0,&t2_1,&t2_2); }
{ s32 t3_0; s32 t3_1; t3_1=0; t3_0=0; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,0x34),2,&t3_0,&t3_1); }
for(i=0;i<8;i++) { s32 t4_0; s32 t4_1; f32 t4_2; t4_2=0.0f; t4_1=2; t4_0=11; fn_80096E58(M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38)+i*4,s32*,12),2,&t4_0,&t4_1,&t4_2); }
M2C_FIELD(arg0,f32*,0x98)=16.0f; M2C_FIELD(arg0,f32*,0x9C)=0.0f;
M2C_FIELD(M2C_FIELD(arg0,void **,0x94),f32*,0x38)=M2C_FIELD(arg0,f32*,0x38);
M2C_FIELD(M2C_FIELD(arg0,void **,0x94),u32*,4)|=0x4000;
fn_8000CD34(20001,0,0); M2C_FIELD(arg0,s32*,0x58)++; break;
case 1:
M2C_FIELD(arg0,f32*,0x98)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(arg0,f32*,0x98)>0.0f) break;
p=M2C_FIELD(arg0,void **,0x94); M2C_FIELD(p,u32*,4)|=0xC000;
M2C_FIELD(p,f32*,0x3C)=0.0f; M2C_FIELD(p,f32*,0x44)=0.0f; M2C_FIELD(p,s32*,0x40)=0;
{ s32 t5_0; s32 t5_1; f32 t5_2; f32 t5_3; t5_3=40.0f; t5_2=0.0f; t5_1=1; t5_0=2; fn_80096EF0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,8),2,&t5_0,&t5_1,&t5_2,&t5_3); }
fn_8000CD34(20004,(u8*)arg0+0xAC,0); M2C_FIELD(arg0,s32*,0x58)++;
case 2:
if(M2C_FIELD(arg0,u32*,4)&0x8000) goto stop;
if(M2C_FIELD(arg0,u32*,4)&0x4000) goto finish;
p=fn_80095D1C(0x1009);
if(p && M2C_FIELD(p,s32*,0xD0)) M2C_FIELD(M2C_FIELD(arg0,void **,0x94),u32*,4)&=~0x8000;
else M2C_FIELD(M2C_FIELD(arg0,void **,0x94),u32*,4)|=0x8000;
p=M2C_FIELD(arg0,void **,0x94); done=M2C_FIELD(p,f32*,0x3C)>=M2C_FIELD(p,f32*,0x38);
if(done) { M2C_FIELD(arg0,u32*,4)|=0x2000; fn_801DF678(arg0); fn_801DF810((s32)arg0); }
index=M2C_FIELD(M2C_FIELD(arg0,void **,0x94),s32*,0x40);
if(index!=M2C_FIELD(arg0,s32*,0xA8)) {
M2C_FIELD(arg0,s32*,0xA8)=index;
{ s32 value; i=index*4; p=(void*)(data+0x218); value=*(const s32*)((const u8*)p+i); fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,0x30),2,&value); }
index=((s32 (*)[2])lbl_80408648)[M2C_FIELD(arg0,s32*,0xA8)][0];
if(index>=0) { s32 value=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,index*4),3,&value); }
if(((s32 (*)[2])lbl_80408648)[M2C_FIELD(arg0,s32*,0xA8)][1]>=0) {
fn_8000CD34(20005,0,0);
{ s32 t6_0; s32 t6_1; t6_1=0; t6_0=((s32 (*)[2])lbl_80408648)[M2C_FIELD(arg0,s32*,0xA8)][1]; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,0x34),2,&t6_0,&t6_1); }
M2C_FIELD(arg0,f32*,0x9C)=6.0f;
fn_800BDB64(3);
}
}
if(M2C_FIELD(arg0,f32*,0x9C)>0.0f) M2C_FIELD(arg0,f32*,0x9C)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
{
const f32 *tbl;
if(M2C_FIELD(arg0,f32*,0x9C)>0.0f) { tbl=(const f32*)(data+0x278); fn_801DF5EC(arg0,tbl[M2C_FIELD(arg0,s32*,0xA8)]); }
else { tbl=(const f32*)(data+0x248); fn_801DF5EC(arg0,tbl[M2C_FIELD(arg0,s32*,0xA8)]); }
}
break;
case 10:
stop: M2C_FIELD(arg0,s32*,0x58)=10;
M2C_FIELD(M2C_FIELD(arg0,void **,0x94),u32*,4)&=~0x8000;
{ s32 t7_0; s32 t7_1; t7_1=0; t7_0=1; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,8),2,&t7_0,&t7_1); }
M2C_FIELD(arg0,f32*,0x98)=80.0f; fn_801DF810((s32)arg0);
fn_8000CD34(20002,0,0); M2C_FIELD(arg0,s32*,0x58)++; break;
case 11: M2C_FIELD(arg0,f32*,0x98)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(!(M2C_FIELD(arg0,f32*,0x98)>0.0f)) {s32 value; M2C_FIELD(arg0,u32*,4)&=0xFFFF0000; value=0; fn_8009429C(arg0,&value);} break;
case 20:
finish: M2C_FIELD(arg0,s32*,0x58)=20;
fn_801DF678(arg0);
if(!fn_801DF6F8(arg0)) break;
p=M2C_FIELD(arg0,void **,0x94); M2C_FIELD(p,f32*,0x44)=0.0f; M2C_FIELD(p,f32*,0x3C)=M2C_FIELD(p,f32*,0x38);
M2C_FIELD(arg0,f32*,0x98)=60.0f;
{ s32 t8_0; s32 t8_1; t8_1=0; t8_0=1; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,0x34),2,&t8_0,&t8_1); }
fn_801DF810((s32)arg0); fn_8000CD34(20006,0,0); fn_800BDB64(4); M2C_FIELD(arg0,s32*,0x58)++;break;
case 21:
M2C_FIELD(arg0,f32*,0x98)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(arg0,f32*,0x98)>0.0f) { fn_801DF5EC(arg0,10.0f); break; }
fn_801DF5EC(arg0,0.0f);
{ s32 t9_0; s32 t9_1; t9_1=0; t9_0=1; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,8),2,&t9_0,&t9_1); }
M2C_FIELD(arg0,f32*,0x98)=80.0f; fn_8000CD34(20003,0,0); M2C_FIELD(arg0,s32*,0x58)++;break;
case 22:
M2C_FIELD(arg0,f32*,0x98)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(arg0,f32*,0x98)>0.0f) break;
if(fn_80096CC0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA0),void **,0x38),s32*,0x34),0x107)) break;
{ s32 value; M2C_FIELD(arg0,u32*,4)&=0xFFFF0000; value=0; fn_8009429C(arg0,&value); } break;
}
}
void *lbl_80408758[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801DF474, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_80408798[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DF818 };
void *lbl_804087A4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DFB6C };
void *lbl_804087B0[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DFBB4, (void *)0x00000000 };

#pragma fp_contract reset


#pragma pop
/* ---- the file's static initialiser (was auto/text_801E0300.c) ---- */
typedef struct InitTriple { u32 a,b,c; } InitTriple;
typedef struct InitRecord { u32 id, ptr; InitTriple callback; } InitRecord;
typedef struct InitData { u8 tags[0x200]; InitRecord records[4]; u8 pad[0xA0]; InitTriple callbacks[3]; } InitData;
extern InitTriple lbl_803C9750;
typedef struct InitTags { u32 w[0x80]; } InitTags;
typedef struct InitTable { u8 pad[8]; InitTriple cb; } InitEntry;
static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }

#pragma global_optimizer on
#pragma global_optimizer on
#pragma opt_propagation off
#pragma peephole off
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma peephole reset
#pragma scheduling 750
void fn_801E0300(void) {
(*(InitTags *)((u8 *)lbl_804084A8)).w[11]=SwapInitTag(0x574c4741);
(*(InitTags *)((u8 *)lbl_804084A8)).w[25]=SwapInitTag(0x574c5041);
(*(InitTags *)((u8 *)lbl_804084A8)).w[32]=SwapInitTag(0x574c5042);
(*(InitTags *)((u8 *)lbl_804084A8)).w[39]=SwapInitTag(0x574c5043);
(*(InitTags *)((u8 *)lbl_804084A8)).w[46]=SwapInitTag(0x574c5044);
(*(InitTags *)((u8 *)lbl_804084A8)).w[53]=SwapInitTag(0x574c5045);
(*(InitTags *)((u8 *)lbl_804084A8)).w[60]=SwapInitTag(0x574c5046);
(*(InitTags *)((u8 *)lbl_804084A8)).w[67]=SwapInitTag(0x574c5047);
(*(InitTags *)((u8 *)lbl_804084A8)).w[74]=SwapInitTag(0x574c5048);
(*(InitTags *)((u8 *)lbl_804084A8)).w[81]=SwapInitTag(0x574c5741);
(*(InitTags *)((u8 *)lbl_804084A8)).w[88]=SwapInitTag(0x574c4b41);
((InitEntry *)((M2C_UNK *)lbl_804086A8))[0].cb=(*(InitTriple *)((u8 *)lbl_80408798));
((InitEntry *)((M2C_UNK *)lbl_804086A8))[1].cb=(*(InitTriple *)((u8 *)lbl_804087A4));
((InitEntry *)((M2C_UNK *)lbl_804086A8))[2].cb=(*(InitTriple *)((u8 *)lbl_804087B0));
((InitEntry *)((M2C_UNK *)lbl_804086A8))[3].cb=lbl_803C9750;
}
#pragma peephole reset
#pragma opt_propagation reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3164)(void) = (void (*)(void))fn_801E0300;
#pragma force_active reset
