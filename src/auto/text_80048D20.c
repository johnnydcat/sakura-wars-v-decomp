/* Functions from 0x80048D20 to 0x80049324, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction45: vtable AbkAction45_vtbl (auto/text_80048D20.c); ctor/dtor AbkAction45_ctor; alloc size 0x60 */
typedef struct AbkAction45 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x14];
    struct T_fn_8004908C_other *f24;
    struct T_fn_8004908C_obj *f28;
    struct T_fn_80049288_obj *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
} AbkAction45;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8004908C_obj T_fn_8004908C_obj;
typedef struct T_fn_8004908C_other T_fn_8004908C_other;
typedef struct T_fn_80049288_obj T_fn_80049288_obj;
#define T_fn_8004908C_obj_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct T_fn_8004908C_obj { T_fn_8004908C_obj_MEMBERS };
#define T_fn_8004908C_other_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_8004908C_other { T_fn_8004908C_other_MEMBERS };
#define T_fn_80049288_obj_MEMBERS \
    f32 f0[3]; /* from */ \
    f32 fC[3]; /* to */ \
    u32 f18; \
    u32 f1C; \
    u32 f20;
struct T_fn_80049288_obj { T_fn_80049288_obj_MEMBERS };
extern void *AbkAction45_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: __cvt_fp2unsigned(f1) */
#else
s32 IzFtoU();
#endif

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(AbkAction45 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_1 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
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

M2C_UNK AbkAction45_ctor(AbkAction45 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction45_vtbl;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    arg0->f48 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f4C = 1.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction45_dtor(void *arg0, s32 arg1) {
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
void * AbkAction45_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction45_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction45_ctor(AbkAction45 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x60);
    if (ptr != NULL) {
        AbkAction45_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction45_GetType(void) {
    return 0x2D;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void AbkAction45_CalcEnter(AbkAction45 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    void AbkAction45_RandomizeParams(AbkAction45 *);

    f32 scale;
    f32 t;
    u32 raw;
    u32 swapped;
    f32 y;
    f32 z;
    f32 x;

    AbkAction45_RandomizeParams(arg0);
    raw = arg0->f2C->f1C;
    swapped = ABDA_SWAP32(raw);
    if (swapped != 0) {
        t = AbkAction_GetTime(arg0, ABDA_SWAP32(raw));
        scale = 0.5f * t;
        scale *= t;
        z = arg0->f58 * scale + 1.0f;
        y = arg0->f54 * scale + 1.0f;
        x = arg0->f50 * scale + 1.0f;
        arg0->f38 = z;
        arg0->f30 = x;
        arg0->f34 = y;
        arg0->f3C = 1.0f;
    }
    arg0->f0 |= 0x10000000;
}
#pragma pop

#ifdef TARGET_PC
void AbkAction45_CalcUpdate(AbkAction45 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction45_CalcUpdate(AbkAction45 *arg0, f32 farg0) {
#endif
f32 AbkAction_GetTime(void *, u32);
void AbkAction45_RandomizeParams(AbkAction45 *);
void IzVec_Scale(void *, void *, f32);
    
Vec4_80048EF0 sp18;
Vec4_80048EF0 sp8;
u32 raw;
f32 t, t2;
if (arg0->f0 & 1) {
raw = arg0->f2C->f18;
if ((s32)SWV_SWAP32(raw, (((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))) == 3 && 0.0f != farg0) AbkAction45_RandomizeParams(arg0);
arg0->f30 += arg0->f40;
arg0->f34 += arg0->f44;
arg0->f38 += arg0->f48;
}
raw = arg0->f2C->f1C;
t = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
t2 = t + farg0;
IzVec_Scale(&sp8, &arg0->f50, 0.5f * (t2*t2 - t*t));
sp18 = sp8;
arg0->f40 = sp18.x;
arg0->f44 = sp18.y;
arg0->f48 = sp18.z;
arg0->f4C = sp18.w;
arg0->f0 |= 1;
}

void AbkAction45_CalcHold(AbkAction45 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction45_CalcPost(AbkAction45 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyScale(arg1, arg1, &arg0->f30);
    }
}

void AbkAction45_RandomizeParams(AbkAction45 *arg0);
void AbkAction45_RandomizeParams(AbkAction45 *arg0) {
f32 AbkAction45_RandRange(AbkAction45 *,s32,f32,f32);
#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: __cvt_fp2unsigned(f1) */
#else
s32 IzFtoU();
#endif

s32 off=0,result; u16 base; T_fn_8004908C_obj *obj; T_fn_8004908C_other *other; f32 t;
switch((s32)SwapU32_80048E44(arg0->f2C->f18)) {
#ifdef TARGET_PC
case 0: base=(arg0->f28)->f56; result=IzFtoU(AbkAction_GetLocalTime(arg0)); off=result+base; break; /* PC: PPC passed f1 = the local time */
#else
case 0: base=(arg0->f28)->f56; AbkAction_GetLocalTime(arg0); result=IzFtoU(); off=result+base; break;
#endif
#ifdef TARGET_PC
case 1: other=arg0->f24; obj=arg0->f28; base=obj->f56; result=IzFtoU(other->f30); off=result+base; break; /* PC: only f1 is read */
#else
case 1: other=arg0->f24; obj=arg0->f28; base=obj->f56; result=IzFtoU(obj,other,other->f30); off=result+base; break;
#endif
}
if(SwapU32_80048E44(arg0->f2C->f20)) {
t=AbkAction45_RandRange(arg0,off,SwapF32p_8004747C(&arg0->f2C->f0[0]),SwapF32p_8004747C(&arg0->f2C->fC[0]));
SetVec4_80031B38((AbkAction45 *)&arg0->f50,t,t,t,1.0f);
} else SetVec4_80031B38((AbkAction45 *)&arg0->f50,AbkAction45_RandRange(arg0,off,SwapF32p_8004747C(&arg0->f2C->f0[0]),SwapF32p_8004747C(&arg0->f2C->fC[0])),AbkAction45_RandRange(arg0,off+1,SwapF32p_8004747C(&arg0->f2C->f0[1]),SwapF32p_8004747C(&arg0->f2C->fC[1])),AbkAction45_RandRange(arg0,off+2,SwapF32p_8004747C(&arg0->f2C->f0[2]),SwapF32p_8004747C(&arg0->f2C->fC[2])),1.0f);
}

f32 AbkAction45_RandRange(AbkAction45 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction45_RandRange(AbkAction45 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    T_fn_80049288_obj *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = (void *)arg0->f2C;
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

/* .data 0x803E62F8-0x803E6338 */
void *AbkAction45_vtbl[16] = {
    0, 0, &AbkAction45_dtor, &AbkAction45_CalcEnter,
    &AbkAction45_CalcUpdate, &AbkAction_CalcExit, &AbkAction45_CalcHold, &AbkAction45_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
