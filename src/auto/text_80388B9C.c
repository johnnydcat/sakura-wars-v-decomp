/* Functions from 0x80388B9C to 0x80388D7C, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80388BCC_0 { u8 p0[0xC]; s32 fC; } Vfn_80388BCC_0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80388BA4_temp_r4 T_fn_80388BA4_temp_r4;
typedef struct T_fn_80388BCC_temp_r4 T_fn_80388BCC_temp_r4;
#define T_fn_80388BA4_temp_r4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x48]; \
    s32 f50;
struct T_fn_80388BA4_temp_r4 { T_fn_80388BA4_temp_r4_MEMBERS };
#define T_fn_80388BCC_temp_r4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80388BCC_temp_r4 { T_fn_80388BCC_temp_r4_MEMBERS };

void fn_80388B9C(s32 arg0) {
    extern s32 lbl_80570AE8;
    lbl_80570AE8 = arg0;
}

s32 fn_80388BA4(s32 **arg0, s32 arg1, s32 arg2) {
    T_fn_80388BA4_temp_r4 *temp_r4;

    temp_r4 = (T_fn_80388BA4_temp_r4 *)((u8 *) ((Vfn_80388BCC_0 *)(*arg0))->fC + arg1 * 0x60);
    temp_r4->f4 |= 0x40000;
    temp_r4->f50 = arg2;
    return 1;
}

s32 fn_80388BCC(s32 **arg0, s32 arg1) {
    T_fn_80388BCC_temp_r4 *temp_r4;

    temp_r4 = (T_fn_80388BCC_temp_r4 *)((u8 *) ((Vfn_80388BCC_0 *)(*arg0))->fC + arg1 * 0x60);
    temp_r4->f4 &= ~0x40000;
    return 1;
}

void fn_80388BF0(s32 arg0, u32 arg1) {
    M2C_UNK memset(M2C_UNK, s32, M2C_UNK);
    s32 fn_803AA9C0(void);
    extern s32 lbl_8056D5F0[];
    s32 temp_r3;
    u32 temp_r7;

    memset((M2C_UNK) lbl_8056D5F0, 0, 0x30);
    lbl_8056D5F0[11] = arg1;
    temp_r3 = fn_803AA9C0();
    temp_r7 = arg1 - temp_r3;
    lbl_8056D5F0[9] = temp_r3;
    lbl_8056D5F0[8] = arg0;
    lbl_8056D5F0[2] = temp_r7 >> 1;
    lbl_8056D5F0[1] = arg0 + temp_r3;
    lbl_8056D5F0[5] = 0;
    temp_r7 -= lbl_8056D5F0[2];
    lbl_8056D5F0[4] = temp_r7;
    lbl_8056D5F0[3] = lbl_8056D5F0[1] + lbl_8056D5F0[2];
    lbl_8056D5F0[6] = lbl_8056D5F0[1];
    lbl_8056D5F0[7] = lbl_8056D5F0[3];
}

s32 fn_80388C88(void) {
    extern s32 lbl_8056D5F0[];
    return lbl_8056D5F0[8];
}

void fn_80388C98(void) {
    extern s32 lbl_8056D5F0[];
    lbl_8056D5F0[0] = lbl_8056D5F0[1];
}

s32 fn_80388CAC(s32 arg0) {
    extern s32 lbl_8056D5F0[];
    s32 old;

    old = lbl_8056D5F0[0];
    lbl_8056D5F0[0] = old + ((arg0 + 0x1F) & ~0x1F);
    return old;
}

void fn_80388CC8(void) {
    extern s32 lbl_8056D5F0[];
    lbl_8056D5F0[10] = lbl_8056D5F0[0];
}

s32 fn_803AA9C0(void);

void fn_80388CDC(void) {
    extern s32 lbl_8056D5F0[];
    lbl_8056D5F0[0] = lbl_8056D5F0[10];
}

s32 fn_80388CF0(s32 arg0) {
    extern s32 lbl_8056D5F0[];
    s32 temp_r3;
    s32 temp_r6;

    temp_r6 = arg0 + 0x1F;
    temp_r6 &= ~0x1F;
    if ((u32) (lbl_8056D5F0[5] + temp_r6) > (u32) lbl_8056D5F0[4]) {
        lbl_8056D5F0[5] = 0;
    }
    temp_r3 = lbl_8056D5F0[3] + lbl_8056D5F0[5];
    lbl_8056D5F0[5] += temp_r6;
    return temp_r3;
}

void fn_80388D3C(s32 arg0) {
    s32 fn_80388CAC(M2C_UNK);
    M2C_UNK IzDList_BuildIndexed(s32, s32, M2C_UNK);
    IzDList_BuildIndexed(arg0, fn_80388CAC(0), 0x100000);
}

s32 IzDList_BuildIndexed(s32 arg0, s32 arg1, s32 arg2);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

#pragma force_active on
s32 lbl_80570AE8 = 0;  /* 0x80570AE8 */

s32 lbl_8056D5F0[12] = {0};  /* 0x8056D5F0 */
