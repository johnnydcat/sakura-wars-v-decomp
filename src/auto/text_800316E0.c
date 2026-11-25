/* Functions from 0x800316E0 to 0x80031B38, a part of text_80031164.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E58A0_f2C: object pointed to by AbkAction201.f2C (pointee struct, s52) */
#define Obj803E58A0_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    u8 f24[0x4]; \
    u32 f28; \
    u32 f2C; \
    u32 f30;
typedef struct Obj803E58A0_f2C { Obj803E58A0_f2C_MEMBERS } Obj803E58A0_f2C;
/* AbkAction201: vtable AbkAction201_vtbl (auto/text_800316E0.c); ctor/dtor AbkAction201_ctor; alloc size 0x54 */
#define Obj803E58A0_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x20]; \
    struct Obj803E58A0_f28 *f28; \
    struct Obj803E58A0_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50;
typedef struct AbkAction201 { Obj803E58A0_MEMBERS } AbkAction201;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E58A0_f28 Obj803E58A0_f28;
#define Obj803E58A0_f28_MEMBERS \
    u8 p0[0x58]; \
    u16 f58;
struct Obj803E58A0_f28 { Obj803E58A0_f28_MEMBERS };

extern void *AbkAction201_vtbl[16];

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

static inline void SetRandomVector(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[3] = w;
    v[1] = y;
    v[0] = x;
    v[2] = z;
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

M2C_UNK AbkAction_ApplyVec4Op(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void AbkAction_AddParam(void);

M2C_UNK AbkAction201_ctor(AbkAction201 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction201_vtbl;
    arg0->f3C = 1.0f;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction201_dtor(void *arg0, s32 arg1) {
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
void * AbkAction201_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction201_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction201_ctor(AbkAction201 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x54);
    if (ptr != NULL) {
        AbkAction201_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction201_GetType(void) {
    return 0xC9;
}

void AbkAction201_CalcEnter(AbkAction201 *arg0) {

f32 u0; f32 v0;
f32 u8; f32 v8;
f32 u7; f32 v7;
f32 u6; f32 v6;
f32 u5; f32 v5;
f32 u4; f32 v4;
f32 u3; f32 v3;
f32 u2; f32 v2;
f32 u1; f32 v1;
f32 d,c,b,a;
f32 f0,f1,f2,f3,f4,f5,f6,f7,f8;
v0=arg0->f2C->f0; *(u32*)&u0=SwapU32p_8004747C(&v0); f0=u0;
arg0->f40=360.0f / f0;
v1=arg0->f2C->f20; *(u32*)&u1=SwapU32p_8004747C(&v1); f1=u1;
v2=arg0->f2C->f1C; *(u32*)&u2=SwapU32p_8004747C(&v2); f2=u2;
a=0.5f * (f2-f1);
v3=arg0->f2C->f18; *(u32*)&u3=SwapU32p_8004747C(&v3); f3=u3;
v4=arg0->f2C->f14; *(u32*)&u4=SwapU32p_8004747C(&v4); f4=u4;
b=0.5f * (f4-f3);
v5=arg0->f2C->f10; *(u32*)&u5=SwapU32p_8004747C(&v5); f5=u5;
v6=arg0->f2C->fC; *(u32*)&u6=SwapU32p_8004747C(&v6); f6=u6;
c=0.5f * (f6-f5);
v7=arg0->f2C->f8; *(u32*)&u7=SwapU32p_8004747C(&v7); f7=u7;
v8=arg0->f2C->f4; *(u32*)&u8=SwapU32p_8004747C(&v8); f8=u8;
d=0.5f * (f8-f7);
arg0->f50=a;
arg0->f48=c;
arg0->f4C=b;
arg0->f44=d;
arg0->f0|=0x10000000;
}

void AbkAction201_CalcUpdate(AbkAction201 *arg0) {
s32 IzFtoI(f32);
f32 AbkAction_GetTime(void *,u32);

f32 t;
t=AbkAction_GetTime(arg0,ABDA_SWAP32(arg0->f2C->f28));
t=IzSinIdx(IzFtoI(182.044449f*(arg0->f40*t+SwapF32Pair_8005F35C((f32*)(arg0->f2C->f24)))));
t=1.0f+t;
SetRandomVector((&arg0->f30),
t*arg0->f44+SwapF32Pair_8005F35C((&arg0->f2C->f8)),
t*arg0->f48+SwapF32Pair_8005F35C((&arg0->f2C->f10)),
t*arg0->f4C+SwapF32Pair_8005F35C((&arg0->f2C->f18)),
t*arg0->f50+SwapF32Pair_8005F35C((&arg0->f2C->f20)));
}

void AbkAction201_CalcHold(AbkAction201 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction201_CalcPost(AbkAction201 *arg0) {
    M2C_UNK AbkAction_ApplyVec4Op();
    u32 raw2;
    u32 raw;
    Obj803E58A0_f2C *obj;

    if ((s32)arg0->f0 & 0x10000000) {
        obj = arg0->f2C;
        raw = obj->f2C;
        if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
            raw2 = obj->f30;
            AbkAction_ApplyVec4Op(arg0, arg0->f28, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), &arg0->f30, 0);
            arg0->f28->f58 |= 2;
        } else {
            raw2 = obj->f30;
            AbkAction_ApplyVec4Op(arg0, ((s32)arg0->f28) + 0x10, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), &arg0->f30, 0);
        }
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E58A0-0x803E58E0 */

void *AbkAction201_vtbl[16] = {
    0, 0, &AbkAction201_dtor, &AbkAction201_CalcEnter,
    &AbkAction201_CalcUpdate, &AbkAction_CalcExit, &AbkAction201_CalcHold, &AbkAction201_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
