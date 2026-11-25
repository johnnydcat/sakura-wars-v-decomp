/* Functions from 0x8005FB88 to 0x8005FFA0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E6FF8_2C: what AbkAction302.f2C points to (struct conversion, step 5) */
#define T_Obj803E6FF8_2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18;
typedef struct T_Obj803E6FF8_2C { T_Obj803E6FF8_2C_MEMBERS } T_Obj803E6FF8_2C;
/* AbkAction302: vtable AbkAction302_vtbl (auto/text_8005FB88.c); ctor/dtor AbkAction302_ctor; alloc size 0x4C */
#define Obj803E6FF8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x20]; \
    struct Obj803E6FF8_f28 *f28; \
    struct T_Obj803E6FF8_2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
typedef struct AbkAction302 { Obj803E6FF8_MEMBERS } AbkAction302;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6FF8_f28 Obj803E6FF8_f28;
#define Obj803E6FF8_f28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    u8 p30[0xC]; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
struct Obj803E6FF8_f28 { Obj803E6FF8_f28_MEMBERS };
extern void *AbkAction302_vtbl[16];

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK AbkAction302_ctor(AbkAction302 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction302_vtbl;
    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction302_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction302_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction302_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction302_ctor(AbkAction302 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x4C);
    if (ptr != NULL) {
        AbkAction302_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction302_GetType(void) {
    return 0x12E;
}

void AbkAction302_CalcEnter(AbkAction302 *arg0) {
f32 IzFAbs(f32);

arg0->f38=360.0f/SwapF32p_8004747C(&arg0->f2C->f0);
arg0->f44=0.5f*IzFAbs(SwapF32p_8004747C(&arg0->f2C->f4)-SwapF32p_8004747C(&arg0->f2C->f8));
arg0->f48=0.5f*IzFAbs(SwapF32p_8004747C(&arg0->f2C->fC)-SwapF32p_8004747C(&arg0->f2C->f10));
arg0->f3C=0.5f*(SwapF32p_8004747C(&arg0->f2C->f4)+SwapF32p_8004747C(&arg0->f2C->f8));
arg0->f40=0.5f*(SwapF32p_8004747C(&arg0->f2C->fC)+SwapF32p_8004747C(&arg0->f2C->f10));
arg0->f0|=0x10000000;
}

void AbkAction302_CalcUpdate(AbkAction302 *arg0) {
    s32 IzFtoI(f32);
    f32 AbkAction_GetTime(void *, u32);
    
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = arg0->f2C->f18;
    temp_f1 = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
    sp8 = arg0->f2C->f14;
    spC = __lwbrx(&sp8, 0);
    temp_f2 = arg0->f38;
    temp_f3 = *(f32 *) &spC;
    temp_f1 = IzSinIdx(IzFtoI(182.04445f * (temp_f2 * temp_f1 + temp_f3)));
    arg0->f30 = temp_f1 * arg0->f44 + arg0->f3C;
    arg0->f34 = temp_f1 * arg0->f48 + arg0->f40;
}

void AbkAction302_CalcHold(AbkAction302 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction302_CalcPost(AbkAction302 *arg0) {
void fn_8036B2A0(s32,f32,f32); void fn_8036B2D8(s32,f32 *,f32 *);
f32 spC; f32 sp8; Obj803E6FF8_f28 *p;
if((s32)arg0->f0&0x10000000) {
p=arg0->f28;
if(p->f2C==8) {
p->f3C+=arg0->f30;
p=arg0->f28;
p->f40+=arg0->f34;
p=arg0->f28;
p->f44+=arg0->f30;
p=arg0->f28;
p->f48+=arg0->f34;
} else if(p->f20!=0) {
fn_8036B2D8(p->f20,&spC,&sp8);
fn_8036B2A0(arg0->f28->f20,spC+arg0->f30,sp8+arg0->f34);
}
}
}

/* .data 0x803E6FF8-0x803E7038 */
void *AbkAction302_vtbl[16] = {
    0, 0, &AbkAction302_dtor, &AbkAction302_CalcEnter,
    &AbkAction302_CalcUpdate, &AbkAction_CalcExit, &AbkAction302_CalcHold, &AbkAction302_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
