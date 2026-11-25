/* Functions from 0x800451CC to 0x80045810, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6038_f2C: object pointed to by AbkAction25.f2C (pointee struct, s52) */
#define Obj803E6038_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C;
typedef struct Obj803E6038_f2C { Obj803E6038_f2C_MEMBERS } Obj803E6038_f2C;
/* Obj803E6038_f28: object pointed to by AbkAction25.f28 (pointee struct, s52) */
#define Obj803E6038_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E6038_f28 { Obj803E6038_f28_MEMBERS } Obj803E6038_f28;
/* AbkAction25: vtable AbkAction25_vtbl (auto/text_800451CC.c); ctor/dtor AbkAction25_ctor; alloc size 0x60 */
typedef struct AbkAction25 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x14];
    struct Obj803E6038_f24 *f24;
    Obj803E6038_f28 *f28;
    Obj803E6038_f2C *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    u8 p3C[0x4];
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
} AbkAction25;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6038_f24 Obj803E6038_f24;
#define Obj803E6038_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6038_f24 { Obj803E6038_f24_MEMBERS };
extern void *AbkAction25_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64);
#else
s32 IzFtoU();
#endif

void IzVec_Scale(void*,void*,f32);

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(AbkAction25 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_1 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
}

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

f32 IzFRand(f32);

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

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

M2C_UNK AbkAction25_ctor(AbkAction25 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded per asm */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction25_vtbl;
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f48 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f4C = 1.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction25_dtor(void *arg0, s32 arg1) {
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
void * AbkAction25_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction25_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction25_ctor(AbkAction25 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x60);
    if (ptr != NULL) {
        AbkAction25_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction25_GetType(void) {
    return 0x19;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void AbkAction25_CalcEnter(AbkAction25 *arg0) {
void AbkAction25_RandomizeParams(AbkAction25 *); f32 AbkAction_GetTime(void *,u32); s32 IzFtoI(f32);
 
f32 t; f32 s; s32 y; s32 z; u32 raw;
AbkAction25_RandomizeParams(arg0);
raw=arg0->f2C->f1C;
if (SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))) != 0) {
t=AbkAction_GetTime(arg0,SWV_SWAP32(raw, ((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))));
s=0.5f*t;
s=s*t;
z=IzFtoI(182.04445f*(arg0->f58*s));
y=IzFtoI(182.04445f*(arg0->f54*s));
arg0->f30=IzFtoI(182.04445f*(arg0->f50*s));
arg0->f34=y;
arg0->f38=z;
}
arg0->f0|=0x10000000;
}
#pragma opt_common_subs reset

#ifdef TARGET_PC
void AbkAction25_CalcUpdate(AbkAction25 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction25_CalcUpdate(AbkAction25 *arg0, f32 farg0) {
#endif
f32 AbkAction_GetTime(void *, u32);
void AbkAction25_RandomizeParams(AbkAction25 *);
s32 IzFtoI(f32);
void IzVec_Scale(void *, void *, f32);

Vec4_80048EF0 out, mid, a, b;
s32 y,z;
f32 v;
u32 raw;
f32 t,t2;
if (arg0->f0&1) {
raw=arg0->f2C->f18;
if ((s32)SWV_SWAP32(raw, ((((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))))==3 && 0.0f!=farg0) AbkAction25_RandomizeParams(arg0);
z=arg0->f38+IzFtoI(182.04445f*(v=arg0->f48));
y=arg0->f34+IzFtoI(182.04445f*(v=arg0->f44));
arg0->f30+=IzFtoI(182.04445f*(v=arg0->f40));
arg0->f34=y;
arg0->f38=z;
}
raw=arg0->f2C->f1C;
t=AbkAction_GetTime(arg0,SWV_SWAP32(raw, (((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))));
t2=t+farg0;
IzVec_Scale(&a,&arg0->f50,0.5f*(t2*t2-t*t));
mid=a;
IzVec_Scale(&b,&mid,farg0);
out=b;
arg0->f40=out.x;
arg0->f44=out.y;
arg0->f48=out.z;
arg0->f4C=out.w;
arg0->f0|=1;
}

void AbkAction25_CalcHold(AbkAction25 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction25_CalcPost(AbkAction25 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyRotZYX(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

void AbkAction25_RandomizeParams(AbkAction25 *arg0);
void AbkAction25_RandomizeParams(AbkAction25 *arg0) {
    f32 AbkAction_GetLocalTime(void *);
    f32 AbkAction25_RandRange(AbkAction25 *, s32, f32, f32);
#ifdef TARGET_PC
    s32 IzFtoU(f64);
#else
    s32 IzFtoU();
#endif
    Obj803E6038_f28 *obj;
    Obj803E6038_f24 *other;
    u32 raw;
    s32 type;
    s32 off;
    s32 base, converted;

    off = 0;
    raw = arg0->f2C->f18;
    type = SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    switch (type) {
    case 0:
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        converted = IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = local time per asm */
#else
        AbkAction_GetLocalTime(arg0);
#endif
#ifdef TARGET_PC

#else
        converted = IzFtoU();
#endif
        off = converted + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        converted = IzFtoU(other->f30); /* PC: only f1 = other->f30 is the argument (r3/r4 are leftovers) per asm */
#else
        converted = IzFtoU(obj, other, other->f30);
#endif
        off = converted + base;
        break;
    }
    SetVec4_80031B38((AbkAction25 *)&arg0->f50, AbkAction25_RandRange((arg0), off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->fC)), AbkAction25_RandRange(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f4), SwapF32p_8004747C(&arg0->f2C->f10)), AbkAction25_RandRange(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->f14)), 1.0f);
}

f32 AbkAction25_RandRange(AbkAction25 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction25_RandRange(AbkAction25 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    Obj803E6038_f2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f18;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * AbkGetRandom(arg1);
    case 2:
    case 3:
        return farg0 + IzFRand(diff);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6038-0x803E6078 */
void *AbkAction25_vtbl[16] = {
    0, 0, &AbkAction25_dtor, &AbkAction25_CalcEnter,
    &AbkAction25_CalcUpdate, &AbkAction_CalcExit, &AbkAction25_CalcHold, &AbkAction25_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
