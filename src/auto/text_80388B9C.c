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

void IzModel_SetNodeCallback(s32 arg0) {
    extern s32 gIzNodeCallback;
    gIzNodeCallback = arg0;
}

s32 IzModel_EnableNodeCallback(s32 **arg0, s32 arg1, s32 arg2) {
    T_fn_80388BA4_temp_r4 *temp_r4;

    temp_r4 = (T_fn_80388BA4_temp_r4 *)((u8 *) ((Vfn_80388BCC_0 *)(*arg0))->fC + arg1 * 0x60);
    temp_r4->f4 |= 0x40000;
    temp_r4->f50 = arg2;
    return 1;
}

s32 IzModel_DisableNodeCallback(s32 **arg0, s32 arg1) {
    T_fn_80388BCC_temp_r4 *temp_r4;

    temp_r4 = (T_fn_80388BCC_temp_r4 *)((u8 *) ((Vfn_80388BCC_0 *)(*arg0))->fC + arg1 * 0x60);
    temp_r4->f4 &= ~0x40000;
    return 1;
}

void IzScratch_Init(s32 arg0, u32 arg1) {
    M2C_UNK memset(M2C_UNK, s32, M2C_UNK);
    s32 IzVu_GetWorkSize(void);
    extern s32 gIzScratch[];
    s32 temp_r3;
    u32 temp_r7;

    memset((M2C_UNK) gIzScratch, 0, 0x30);
    gIzScratch[11] = arg1;
    temp_r3 = IzVu_GetWorkSize();
    temp_r7 = arg1 - temp_r3;
    gIzScratch[9] = temp_r3;
    gIzScratch[8] = arg0;
    gIzScratch[2] = temp_r7 >> 1;
    gIzScratch[1] = arg0 + temp_r3;
    gIzScratch[5] = 0;
    temp_r7 -= gIzScratch[2];
    gIzScratch[4] = temp_r7;
    gIzScratch[3] = gIzScratch[1] + gIzScratch[2];
    gIzScratch[6] = gIzScratch[1];
    gIzScratch[7] = gIzScratch[3];
}

s32 IzScratch_GetBase(void) {
    extern s32 gIzScratch[];
    return gIzScratch[8];
}

void IzScratch_Reset(void) {
    extern s32 gIzScratch[];
    gIzScratch[0] = gIzScratch[1];
}

s32 IzScratch_Alloc(s32 arg0) {
    extern s32 gIzScratch[];
    s32 old;

    old = gIzScratch[0];
    gIzScratch[0] = old + ((arg0 + 0x1F) & ~0x1F);
    return old;
}

void IzScratch_Mark(void) {
    extern s32 gIzScratch[];
    gIzScratch[10] = gIzScratch[0];
}

s32 IzVu_GetWorkSize(void);

void IzScratch_Restore(void) {
    extern s32 gIzScratch[];
    gIzScratch[0] = gIzScratch[10];
}

s32 IzScratch_AllocRing(s32 arg0) {
    extern s32 gIzScratch[];
    s32 temp_r3;
    s32 temp_r6;

    temp_r6 = arg0 + 0x1F;
    temp_r6 &= ~0x1F;
    if ((u32) (gIzScratch[5] + temp_r6) > (u32) gIzScratch[4]) {
        gIzScratch[5] = 0;
    }
    temp_r3 = gIzScratch[3] + gIzScratch[5];
    gIzScratch[5] += temp_r6;
    return temp_r3;
}

void IzScratch_BuildDList(s32 arg0) {
    s32 IzScratch_Alloc(M2C_UNK);
    M2C_UNK IzDList_BuildIndexed(s32, s32, M2C_UNK);
    IzDList_BuildIndexed(arg0, IzScratch_Alloc(0), 0x100000);
}

s32 IzDList_BuildIndexed(s32 arg0, s32 arg1, s32 arg2);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

#pragma force_active on
s32 gIzNodeCallback = 0;  /* 0x80570AE8 */

s32 gIzScratch[12] = {0};  /* 0x8056D5F0 */
