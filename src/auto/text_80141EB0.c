/* Functions from 0x80141EB0 to 0x8014233C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgHsl.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80141EB0: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80141EB0_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_80141EB0 { S_SelValue8013AC4C_80141EB0_MEMBERS } S_SelValue8013AC4C_80141EB0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80142058_q T_fn_80142058_q;
typedef struct T_fn_80142058_q {
    union { f32 f0; s32 f0_1; };
    union { f32 f4; s32 f4_1; };
    f32 f8;
    f32 fC;
    f32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
} T_fn_80142058_q;
/* pointee structs (pointer analysis, s58) */
u64 IzHslNode_GetChild(void *, s32);

extern void *SlgAiCommonInfo_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void * SlgAiCommonInfo_dtor(SlgAiCommonInfo *arg0, s32 arg1);
void *SlgAiCommonInfo_vtbl[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgAiCommonInfo_dtor, (void *)0x00000000 };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);


void *GnkNewArray(s32);

M2C_UNK GnkDeleteArray(s32);

M2C_UNK GnkPrintf(void *, ...);

M2C_UNK GnkDelete(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80141EB0 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}


void *SlgAiCommonInfo_ctor(SlgAiCommonInfo *arg0) {
    M2C_UNK SlgHsl_ctor(void *);

    SlgHsl_ctor(arg0);
    arg0->f10 = ((u8 *)SlgAiCommonInfo_vtbl);
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    return arg0;
}

void *SlgAiCommonInfo_dtor(SlgAiCommonInfo *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK SlgHsl_dtor(void *, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgAiCommonInfo_vtbl);
        if (arg0->f1C != 0) {
            GnkDeleteArray(arg0->f1C);
            arg0->f1C = 0;
        }
        if (arg0->f24 != 0) {
            GnkDeleteArray(arg0->f24);
            arg0->f24 = 0;
        }
        if (arg0->f2C != 0) {
            GnkDeleteArray(arg0->f2C);
            arg0->f2C = 0;
        }
        SlgHsl_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 SlgAiCommonInfo_Create(SlgAiCommonInfo *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 SlgAiCommonInfo_Load(SlgAiCommonInfo *, void *, s32, s32, s32);
    M2C_UNK IzHslNode_Init(void *);
    M2C_UNK IzHsl_Setup(void *, s32);
    s32 IzHsl_GetRoot(void *, s32);
    u8 sp8[0x10];

    IzHslNode_Init(sp8);
    IzHsl_Setup(sp8, arg1);
    if (IzHsl_GetRoot(sp8, arg1) != 0 && SlgAiCommonInfo_Load(arg0, sp8, arg2, arg3, arg4) != 0) {
        return 1;
    }
    GnkErrorf("[Error}[SLG][ACIF] return fail: Create");
    return 0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 SlgAiCommonInfo_Load(SlgAiCommonInfo *arg0, void *arg1, s32 a2, s32 a3, s32 a4) {
    typedef union { u64 v; u32 w[2]; } Word;
    u64 IzHslNode_GetChild(void *, s32);
    u32 IzHslNode_GetChildCount(void *);
    s16 SlgHsl_GetInt(void *);
    f32 SlgHsl_GetFloat(void *);
    M2C_UNK GnkPrintf(void *, ...);
    u32 *arg2 = (u32 *) a2;
    u32 *arg3 = (u32 *) a3;
    u32 *arg4 = (u32 *) a4;
    Word w1, w2, w3, w4, w5, w6, w7, w8;
    typedef s32 (*ReadInt)(void *);
    u32 n;
    s32 off;
    u32 i;
    u8 *p;
    u32 j;
    T_fn_80142058_q *q;
    struct {s32 n;} offset;

    w1.v = IzHslNode_GetChild(arg1, 0);
    arg0->f18 = w1.w[1];
    arg0->f14 = w1.w[0];
    w2.v = IzHslNode_GetChild(&arg0->f14, 0);
    arg0->f18 = w2.w[1];
    arg0->f14 = w2.w[0];
    arg2[0] = arg0->f14;
    arg2[1] = arg0->f18;
    n = IzHslNode_GetChildCount(&arg0->f14);
    arg0->f20 = n;
    if (n != 0) {
        arg0->f1C = (s32)(GnkNewArray(n * 2));
    } else {
        arg0->f1C = 0;
    }
    w3.v = IzHslNode_GetChild(&arg0->f14, 0);
    arg0->f14 = w3.w[0];
    arg0->f18 = w3.w[1];
    for (i = 0, off = 0; i < arg0->f20; off += 2, i++) {
        p = ((u8 *)arg0->f1C) + off;
        w4.v = IzHslNode_GetChild(&arg0->f14, 0);
        arg0->f14 = w4.w[0];
        arg0->f18 = w4.w[1];
        p[0] = ((ReadInt)SlgHsl_GetInt)((void *) arg0);
        p[1] = ((ReadInt)SlgHsl_GetInt)((void *) arg0);
    }
    arg3[0] = arg0->f14;
    arg3[1] = arg0->f18;
    n = IzHslNode_GetChildCount(&arg0->f14);
    arg0->f28 = n;
    if (n != 0) {
        arg0->f24 = (s32)(GnkNewArray(n << 5));
    } else {
        arg0->f24 = 0;
    }
    w5.v = IzHslNode_GetChild(&arg0->f14, 0);
    arg0->f14 = w5.w[0];
    arg0->f18 = w5.w[1];
    for (j = 0, off = 0; j < arg0->f28; off += 0x20, j++) {
        q = (T_fn_80142058_q *)((arg0->f24) + off);
        w6.v = IzHslNode_GetChild(&arg0->f14, 0);
        arg0->f14 = w6.w[0];
        arg0->f18 = w6.w[1];
        q->f0 = SlgHsl_GetFloat((void *) arg0);
        q->f4 = SlgHsl_GetFloat((void *) arg0);
        q->f8 = SlgHsl_GetFloat((void *) arg0);
        q->fC = SlgHsl_GetFloat((void *) arg0);
        q->f10 = SlgHsl_GetFloat((void *) arg0);
        q->f14 = ((ReadInt)SlgHsl_GetInt)((void *) arg0);
        q->f18 = ((ReadInt)SlgHsl_GetInt)((void *) arg0);
        q->f1C = ((ReadInt)SlgHsl_GetInt)((void *) arg0);
    }
    arg4[0] = arg0->f14;
    arg4[1] = arg0->f18;
    n = IzHslNode_GetChildCount(&arg0->f14);
    arg0->f30 = n;
    if (n != 0) {
        arg0->f2C = (s32)(GnkNewArray(n * 8));
    } else {
        arg0->f2C = 0;
    }
    w7.v = IzHslNode_GetChild(&arg0->f14, 0);
    arg0->f14 = w7.w[0];
    arg0->f18 = w7.w[1];
    for (j = 0, offset.n = 0; j < arg0->f30; offset.n += 8, j++) {
        q = (T_fn_80142058_q *)((arg0->f2C) + offset.n);
        w8.v = IzHslNode_GetChild(&arg0->f14, 0);
        arg0->f14 = w8.w[0];
        arg0->f18 = w8.w[1];
        q->f0_1 = ((ReadInt)SlgHsl_GetInt)((void *) arg0);
        q->f4_1 = ((ReadInt)SlgHsl_GetInt)((void *) arg0);
    }
    GnkPrintf("[SLG][ACIF] Load AI common information completed.");
    return 1;
}

