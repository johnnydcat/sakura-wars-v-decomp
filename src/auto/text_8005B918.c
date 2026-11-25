/* Functions from 0x8005B918 to 0x8005BF7C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction5: vtable AbkAction5_vtbl (auto/text_8005B918.c); ctor/dtor AbkAction5_ctor; alloc size 0x60 */
typedef struct AbkAction5 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x4];
    u32 f14;
    u8 p18[0xC];
    struct T_fn_8005BD54_other *f24;
    struct T_fn_8005BD54_obj *f28;
    struct T_8005B918_5 *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    u8 f50[0x10];
} AbkAction5;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8005BD08_obj T_fn_8005BD08_obj;
typedef struct T_fn_8005BD54_obj T_fn_8005BD54_obj;
typedef struct T_fn_8005BD54_other T_fn_8005BD54_other;
typedef struct T_8005B918_5 T_8005B918_5;
#define T_fn_8005BD08_obj_MEMBERS \
    u8 p0[0x20]; \
    u32 f20; \
    u32 f24;
struct T_fn_8005BD08_obj { T_fn_8005BD08_obj_MEMBERS };
#define T_fn_8005BD54_obj_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct T_fn_8005BD54_obj { T_fn_8005BD54_obj_MEMBERS };
#define T_fn_8005BD54_other_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_8005BD54_other { T_fn_8005BD54_other_MEMBERS };
#define T_8005B918_5_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
struct T_8005B918_5 { T_8005B918_5_MEMBERS };
extern void *AbkAction5_vtbl[16];

s32 IzFtoU();

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(AbkAction5 *p, f32 x, f32 y, f32 z, f32 w) {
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

s32 fn_80022D84(void *arg0);

M2C_UNK AbkAction_ApplyTranslation(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void AbkAction_ApplyLightTranslation(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK AbkAction5_ctor(AbkAction5 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

    u32 raw;
    u32 type;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4_1 = AbkAction5_vtbl;
    arg0->f38 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f30 = 0.0f;
    arg0->f3C = 1.0f;
    arg0->f48 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f4C = 1.0f;
    raw = (arg0->f2C)->f20;
    type = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    if (type == 5 || type == 6) {
        arg0->f0 |= 2;
        arg0->f14 |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *AbkAction5_dtor(void *arg0, s32 arg1) {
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
void * AbkAction5_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction5_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction5_ctor(AbkAction5 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x60);
    if (ptr != NULL) {
        AbkAction5_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction5_GetType(void) {
    return 5;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction5_CalcEnter(AbkAction5 *arg0) {
void AbkAction5_RandomizeParams(AbkAction5 *);
void IzVec_Scale(void *,void *,f32);
f32 AbkAction_GetTime(void *,u32);

Vec4_80048EF0 sp18,sp8;
u32 raw;
f32 t;
f32 scaled;
AbkAction5_RandomizeParams(arg0);
raw=arg0->f2C->f1C;
if(SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xff00)) | ((raw << 24) | ((raw << 8) & 0xff0000))))!=0) {
t=AbkAction_GetTime(arg0,SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xff00)) | ((raw << 24) | ((raw << 8) & 0xff0000)))));
scaled=0.5f*t;
IzVec_Scale(&sp8,(char *)arg0->f50,scaled*t);
sp18=sp8;
arg0->f30=sp18.x;
arg0->f34=sp18.y;
arg0->f38=sp18.z;
arg0->f3C=sp18.w;
}
arg0->f0|=0x10000000;
}
#pragma global_optimizer reset

#ifdef TARGET_PC
void AbkAction5_CalcUpdate(AbkAction5 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction5_CalcUpdate(AbkAction5 *arg0, f32 farg0) {
#endif
f32 AbkAction_GetTime(void *, u32);
void AbkAction5_RandomizeParams(AbkAction5 *);
void IzVec_Scale(void *, void *, f32);
extern f32 lbl_80571610;
Vec4_80048EF0 sp18;
Vec4_80048EF0 sp8;
u32 raw;
f32 t, t2;
if (arg0->f0 & 1) {
raw = arg0->f2C->f18;
if ((s32)SWV_SWAP32(raw, (((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))) == 3 && 0.0f != farg0) AbkAction5_RandomizeParams(arg0);
arg0->f30 += arg0->f40;
arg0->f34 += arg0->f44;
arg0->f38 += arg0->f48;
}
raw = arg0->f2C->f1C;
t = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
t2 = t + farg0;
IzVec_Scale(&sp8, (char *)&arg0->f50, 0.5f * (t2*t2 - t*t));
sp18 = sp8;
arg0->f40 = sp18.x;
arg0->f44 = sp18.y;
arg0->f48 = sp18.z;
arg0->f4C = sp18.w;
arg0->f0 |= 1;
}

void AbkAction5_CalcHold(AbkAction5 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction5_CalcPost(AbkAction5 *arg0, void *arg1) {
    M2C_UNK AbkAction_ApplyTranslation();
    u32 raw;
    s32 type;

    if (((arg0->f0 & 0x10000000) == 0) || ((arg0->f0 & 2) != 0)) {
        return;
    }
    raw = (arg0->f2C)->f20;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    AbkAction_ApplyTranslation(arg0, arg1, type, (void *) &arg0->f30, 0);
}

void AbkAction5_DrawPost(AbkAction5 *arg0, void *arg1) {
    void AbkAction_ApplyLightTranslation(void *, void *, s32, void *, s32);
    T_fn_8005BD08_obj *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    obj = ((void *)arg0->f2C);
    raw = obj->f20;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    raw2 = obj->f24;
    type2 = SWV_SWAP32(raw2, ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF));
    AbkAction_ApplyLightTranslation(arg0, arg1, type, (void *) &arg0->f30, type2);
}

void AbkAction5_RandomizeParams(AbkAction5 *arg0);
void AbkAction5_RandomizeParams(AbkAction5 *arg0) {
    f32 AbkAction_GetLocalTime(void *);
    f32 AbkAction5_RandRange(AbkAction5 *, s32, f32, f32);
    s32 IzFtoU();
    T_fn_8005BD54_obj *obj;
    T_fn_8005BD54_other *other;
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
        converted = IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = the local time */
#else
        AbkAction_GetLocalTime(arg0);
        converted = IzFtoU();
#endif
        off = converted + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        converted = IzFtoU(other->f30); /* PC: only f1 = other->f30 is the argument (r3/r4 are leftovers) */
#else
        converted = IzFtoU(obj, other, other->f30);
#endif
        off = converted + base;
        break;
    }
    SetVec4_80031B38((AbkAction5 *)&arg0->f50, AbkAction5_RandRange(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->fC)), AbkAction5_RandRange(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f4), SwapF32p_8004747C(&arg0->f2C->f10)), AbkAction5_RandRange(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->f14)), 1.0f);
}

f32 AbkAction5_RandRange(AbkAction5 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction5_RandRange(AbkAction5 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    T_8005B918_5 *obj;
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

/* .data 0x803E6D78-0x803E6DB8 */
void *AbkAction5_vtbl[16] = {
    0, 0, &AbkAction5_dtor, &AbkAction5_CalcEnter,
    &AbkAction5_CalcUpdate, &AbkAction_CalcExit, &AbkAction5_CalcHold, &AbkAction5_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction5_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
