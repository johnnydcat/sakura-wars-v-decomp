/* Functions from 0x80141A98 to 0x80141EB0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgHsl.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80141A98: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80141A98_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_80141A98 { S_SelValue8013AC4C_80141A98_MEMBERS } S_SelValue8013AC4C_80141A98;
/* S80141B3C: first parameter of SlgAiInfo_Load */
#define S80141B3C_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x10]; \
    u8 f14[0x8]; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    f32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    f32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u32 f5C; \
    f32 f60; \
    u16 f64;
typedef struct S80141B3C { S80141B3C_MEMBERS } S80141B3C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80141BE0_arg2 T_fn_80141BE0_arg2;
#define T_fn_80141BE0_arg2_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u32 f20; \
    s32 f24; \
    u32 f28; \
    s32 f2C; \
    u32 f30;
struct T_fn_80141BE0_arg2 { T_fn_80141BE0_arg2_MEMBERS };
#pragma readonly_strings on
#pragma pool_strings on

extern void *SlgAiInfo_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void * SlgAiInfo_dtor(void *arg0, s32 arg1);
void *SlgAiInfo_vtbl[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgAiInfo_dtor, (void *)0x00000000 };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);


M2C_UNK GnkPrintf(void *, ...);

M2C_UNK GnkDelete(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80141A98 *owner, s32 id, s32 variant) {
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


void *SlgAiInfo_ctor(SlgAiInfo *arg0) {
    M2C_UNK SlgHsl_ctor(void *);

    SlgHsl_ctor(arg0);
    arg0->f10 = ((u8 *)SlgAiInfo_vtbl);
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    return arg0;
}

void *SlgAiInfo_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgHsl_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        SlgHsl_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 SlgAiInfo_Create(S80141B3C *arg0, s32 arg1, T_fn_80141BE0_arg2 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 SlgAiInfo_Load(S80141B3C *, void *, T_fn_80141BE0_arg2 *, s32, s32, s32);
    M2C_UNK IzHslNode_Init(void *);
    M2C_UNK IzHsl_Setup(void *, s32);
    s32 IzHsl_GetRoot(void *, s32);
    u8 sp8[0x10];

    IzHslNode_Init(sp8);
    IzHsl_Setup(sp8, arg1);
    if (IzHsl_GetRoot(sp8, arg1) != 0 && SlgAiInfo_Load(arg0, sp8, arg2, arg3, arg4, arg5) != 0) {
        return 1;
    }
    GnkErrorf("[Error}[SLG][AINF] return fail: Create");
    return 0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef union { u64 v; struct { s32 hi, lo; } i; } Pos64_80141BE0;
#pragma pack(push, 4)
typedef struct T_fn_80141BE0_arg0 {
    u8 pad0[0x14];
    Pos64_80141BE0 f14;
} T_fn_80141BE0_arg0;
#pragma pack(pop)
s32 SlgAiInfo_Load(S80141B3C *arg0, void *arg1, T_fn_80141BE0_arg2 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    T_fn_80141BE0_arg0 *self = (T_fn_80141BE0_arg0 *)arg0;
    typedef s32 (*Fn99C)(void *);
    u64 IzHslNode_GetChild(void *, s32);
    s32 SlgHsl_NextValue(void *);
    u32 SlgHsl_FindSymbol(void *, s32, s32);
    s16 SlgHsl_GetInt(void *);
    f32 SlgHsl_GetFloat(void *);
    M2C_UNK GnkPrintf(void *, ...);
    Pos64_80141BE0 w1, w2, w3, w4, w5, w6;
    u32 idx;
    s32 value;
    S80141B3C *p;
    u32 i;

    w1.v = IzHslNode_GetChild(arg1, 0);
    self->f14.i.lo = w1.i.lo;
    self->f14.i.hi = w1.i.hi;
    w2.v = IzHslNode_GetChild(arg0->f14, 0);
    self->f14.i.lo = w2.i.lo;
    self->f14.i.hi = w2.i.hi;
    idx = SlgHsl_FindSymbol(arg0, arg3, SlgHsl_NextValue(arg0));
    if (idx >= arg2->f20) {
        value = 0;
    } else {
        value = arg2->f1C + idx * 2;
    }
    arg0->f1C = value;
    idx = SlgHsl_FindSymbol(arg0, arg4, SlgHsl_NextValue(arg0));
    if (idx >= arg2->f28) {
        value = 0;
    } else {
        value = arg2->f24 + (idx << 5);
    }
    arg0->f20 = value;
    idx = SlgHsl_FindSymbol(arg0, arg5, SlgHsl_NextValue(arg0));
    if (idx >= arg2->f30) {
        value = 0;
    } else {
        value = arg2->f2C + (idx * 8);
    }
    arg0->f24 = value;
    arg0->f60 = SlgHsl_GetFloat(arg0);
    arg0->f64 = ((Fn99C) SlgHsl_GetInt)(arg0);
    arg0->f5C = 0;
    w3.v = IzHslNode_GetChild(arg0->f14, 0);
    self->f14.i.lo = w3.i.lo;
    self->f14.i.hi = w3.i.hi;
    arg0->f5C |= ((Fn99C) SlgHsl_GetInt)(arg0) ? 1 : 0;
    arg0->f5C |= ((Fn99C) SlgHsl_GetInt)(arg0) ? 2 : 0;
    arg0->f5C |= ((Fn99C) SlgHsl_GetInt)(arg0) ? 4 : 0;
    w4.v = IzHslNode_GetChild(arg0->f14, 0);
    self->f14.i.hi = w4.i.hi;
    self->f14.i.lo = w4.i.lo;
    for (i = 0, p = arg0; i < 3; i++, p = (S80141B3C *)(p->f4)) {
        p->f28 = ((Fn99C) SlgHsl_GetInt)(arg0);
    }
    w5.v = IzHslNode_GetChild(arg0->f14, 0);
    self->f14.i.lo = w5.i.lo;
    self->f14.i.hi = w5.i.hi;
    arg0->f34 = SlgHsl_GetFloat(arg0);
    arg0->f38 = SlgHsl_GetFloat(arg0);
    arg0->f3C = ((Fn99C) SlgHsl_GetInt)(arg0);
    w6.v = IzHslNode_GetChild(arg0->f14, 0);
    self->f14.i.lo = w6.i.lo;
    self->f14.i.hi = w6.i.hi;
    arg0->f40 = ((Fn99C) SlgHsl_GetInt)(arg0);
    arg0->f44 = ((Fn99C) SlgHsl_GetInt)(arg0);
    arg0->f48 = ((Fn99C) SlgHsl_GetInt)(arg0);
    arg0->f4C = SlgHsl_GetFloat(arg0);
    arg0->f50 = ((Fn99C) SlgHsl_GetInt)(arg0);
    arg0->f54 = ((Fn99C) SlgHsl_GetInt)(arg0);
    arg0->f58 = ((Fn99C) SlgHsl_GetInt)(arg0);
    GnkPrintf("[SLG][AINF] Load AI information completed.", "[Error}[SLG][AINF] return fail: Create");
    return 1;
}

