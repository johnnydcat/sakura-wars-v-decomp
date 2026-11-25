/* Functions from 0x8005A500 to 0x8005AC64, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction10: vtable AbkAction10_vtbl (auto/text_8005A500.c); ctor/dtor AbkAction10_ctor; alloc size 0x80 */
#define Obj803E6CB8_MEMBERS \
    union { u32 f0; f32 f0_f; }; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x1C]; \
    u32 * *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    u32 f70; \
    struct Obj803E6CB8_f74 *f74; \
    f32 f78; \
    f32 f7C;
typedef struct AbkAction10 { Obj803E6CB8_MEMBERS } AbkAction10;
/* Obj803E6CB8_f74: pointer type inferred from use (tinf): pointee of AbkAction10.f74 */
#define Obj803E6CB8_f74_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
typedef struct Obj803E6CB8_f74 { Obj803E6CB8_f74_MEMBERS } Obj803E6CB8_f74;
/* S8005A674_obj: pointer type inferred from use (tinf): AbkAction10_CalcEnter:obj */
#define S8005A674_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0x8]; \
    u32 f1C;
typedef struct S8005A674_obj { S8005A674_obj_MEMBERS } S8005A674_obj;
/* S8005A674_p: pointer type inferred from use (tinf): AbkAction10_CalcEnter:p, AbkAction10_LoadKey:header */
#define S8005A674_p_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct S8005A674_p { S8005A674_p_MEMBERS } S8005A674_p;
/* S8005A674_q: pointer type inferred from use (tinf): AbkAction10_CalcEnter:q, AbkAction10_LoadKey:data */
#define S8005A674_q_MEMBERS \
    struct S8005A674_p *f0; \
    u32 f4;
typedef struct S8005A674_q { S8005A674_q_MEMBERS } S8005A674_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T_8005A500_1 T_8005A500_1;
#define T_8005A500_1_MEMBERS \
    u8 p0[0x4]; \
    struct S8005A674_obj *f4;
struct T_8005A500_1 { T_8005A500_1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern void *AbkAction10_vtbl[16];

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction10 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_f = x;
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

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

typedef struct V_fn_8005A500_arg0 {
    u8 p0[0x4];
    void * f4;
    u8 p8[0x6C];
    s32 f74;
} V_fn_8005A500_arg0;
void *AbkAction10_ctor(AbkAction10 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    V_fn_8005A500_arg0 *arg0_s = (V_fn_8005A500_arg0 *)arg0;
    void *AbkAction_ctor();
    void AbkAction10_LoadKey(AbkAction10 *, f32);

    u32 raw;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0_s->f4 = AbkAction10_vtbl;
    raw = **arg0->f2C;
    if (SWV_SWAP32(raw, (((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))) == 0) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    arg0->f60 = arg0->f64 = arg0->f68 = 0.0f;
    arg0->f6C = 1.0f;
    arg0->f30 = arg0->f34 = arg0->f38 = 0.0f;
    arg0->f3C = 1.0f;
    arg0->f70 = 0;
    arg0->f7C = 0.0f;
    arg0->f74 = 0;
    AbkAction10_LoadKey(arg0, 0.0f);
    return arg0;
}

void *AbkAction10_dtor(void *arg0, s32 arg1) {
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
void * AbkAction10_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction10_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction10_ctor(AbkAction10 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x80);
    if (ptr != NULL) {
        AbkAction10_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction10_GetType(void) {
    return 0xA;
}

void AbkAction10_CalcEnter(AbkAction10 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
    f64 atan2(f64, f64); f64 fmod(f64, f64); /* the game's "atan2" symbol is fmod (b __ieee754_fmod) */
#else
    f64 atan2(f32, f32);
#endif
    
    S8005A674_p *p; S8005A674_q *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; S8005A674_obj *obj;
    q = (S8005A674_q *)arg0->f2C;
    raw = q->f4;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f7C = AbkAction_GetTime(arg0, count);
    sum = 0.0f; ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
        obj = (S8005A674_obj *)(((T_8005A500_1 *)((void **) p->f4)[i])->f4);
        u0 = obj->f1C;
        if (SWV_SWAP32(u0, (((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF))) == 0) { ok = 0; break; }
        v0 = obj->f10;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f7C <= sum)) {
#ifdef TARGET_PC
            v0 = fmod(arg0->f7C, sum);
#else
            v0 = atan2(arg0->f7C, sum);
#endif
            arg0->f7C = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction10_CalcUpdate(AbkAction10 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction10_CalcUpdate(AbkAction10 *arg0, f32 farg0) {
#endif
typedef struct { f32 x, y, z, w; } Vec4;
void AbkAction10_LoadKey(AbkAction10 *, f32);
#ifdef TARGET_PC
M2C_UNK IzVec_Lerp(void *,void *,void *,f32);
#else
M2C_UNK IzVec_Lerp(void *,void *,void *);
#endif
void IzVec_Scale(void *, void *, f32);

Vec4 w, v;
u32 n;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 mode;
f32 remain,rawf,curve,duration;
if(!(arg0->f0&0x40000000)) {
{
u32 start=arg0->f70;
while(arg0->f7C>=arg0->f78) {
n=arg0->f74->f1C;
if(ABDA_SWAP32(n)==0) {
arg0->f40=arg0->f60;
arg0->f44=arg0->f64;
arg0->f48=arg0->f68;
arg0->f4C=arg0->f6C;
goto apply;
}
arg0->f7C-=arg0->f78;
n=**arg0->f2C;
if(arg0->f70==ABDA_SWAP32(n)-1) arg0->f70=0;
else arg0->f70++;
if(start==arg0->f70) { arg0->f0|=0x40000000; return; }
#ifdef TARGET_PC
((void (*)(void *, f32))AbkAction10_LoadKey)(arg0, 0.0f); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((void (*)(void *))AbkAction10_LoadKey)(arg0);
#endif
}
}
remain=arg0->f78-arg0->f7C;
arg0->f7C=1.0f;
arg0->f78=remain;
rawf=arg0->f74->f10;
v0=rawf; u0=__lwbrx(&v0,0);
curve=*(f32*)&u0;
if(0.0f==curve) {
arg0->f40=arg0->f60;
arg0->f44=arg0->f64;
arg0->f48=arg0->f68;
arg0->f4C=arg0->f6C;
} else {
v3=arg0->f74->f14; index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
mode=arg0->f74->f18;
v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
n=arg0->f74->fC;
#ifdef TARGET_PC
IzVec_Lerp(&arg0->f40,&arg0->f50,&arg0->f60,AbkCalcEase(arg0,ABDA_SWAP32(n),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve)); /* PC: t is f1, the AbkCalcEase result */
#else
AbkCalcEase(arg0,ABDA_SWAP32(n),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve);
IzVec_Lerp(&arg0->f40,&arg0->f50,&arg0->f60);
#endif
}
apply:
IzVec_Scale(&v,&arg0->f40,farg0);
w=v;
arg0->f30+=w.x;
arg0->f34+=w.y;
arg0->f38+=w.z;
}
}

void AbkAction10_CalcHold(AbkAction10 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction10_CalcPost(AbkAction10 *arg0, s32 arg1) {
    u32 flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) return;
    IzMtx_CopyTranslate(arg1, arg1, (s32)&arg0->f30);
}

void AbkAction10_LoadKey(AbkAction10 *arg0, f32 arg1);
typedef struct V_fn_8005AA7C_arr_s32_arg0_f70 {
    u8 p0[0x4];
    void * f4;
} V_fn_8005AA7C_arr_s32_arg0_f70;
void AbkAction10_LoadKey(AbkAction10 *arg0, f32 arg1) {

    S8005A674_q *data;
    S8005A674_p *header;
    void **arr;

    data = (S8005A674_q *)arg0->f2C;
    header = data->f0;
    arg0->f50 = arg0->f60;
    arg0->f54 = arg0->f64;
    arg0->f58 = arg0->f68;
    arg0->f5C = arg0->f6C;
    arr = header->f4;
    arg0->f74 = ((V_fn_8005AA7C_arr_s32_arg0_f70 *)arr[(s32)arg0->f70])->f4;
    arg0->f78 = SwapF32p_8004747C(&arg0->f74->f10);
    SetVec4_80031B38((AbkAction10 *)&arg0->f60,
                     SwapF32p_8004747C(&arg0->f74->f0),
                     SwapF32p_8004747C(&arg0->f74->f4),
                     SwapF32p_8004747C(&arg0->f74->f8),
                     1.0f);
    if (0.0f == arg0->f78) {
        SetVec4_80031B38((AbkAction10 *)&arg0->f40,
                         arg0->f60, arg0->f64,
                         arg0->f68, arg0->f6C);
    }
}

void AbkAction10_OnMessage(AbkAction10 *arg0,s32 arg1,u32 arg2) {
void AbkAction10_LoadKey(AbkAction10 *, f32);
u32 n,raw;
switch(arg1) {
case 0:
raw=arg0->f74->f20;
if((s32)ABDA_SWAP32(raw)<0) return;
n=**arg0->f2C;
if(ABDA_SWAP32(raw)>=ABDA_SWAP32(n)) return;
arg0->f70=ABDA_SWAP32(raw);
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
#ifdef TARGET_PC
((void (*)(void *, f32))AbkAction10_LoadKey)(arg0, 0.0f); return; /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((void (*)(void *))AbkAction10_LoadKey)(arg0); return;
#endif
case 1:
if((s32)arg2<0) return;
n=**arg0->f2C;
if(arg2>=ABDA_SWAP32(n)) return;
arg0->f70=arg2;
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
#ifdef TARGET_PC
((void (*)(void *, f32))AbkAction10_LoadKey)(arg0, 0.0f); return; /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((void (*)(void *))AbkAction10_LoadKey)(arg0); return;
#endif
}}

/* .data 0x803E6CB8-0x803E6CF8 */
void *AbkAction10_vtbl[16] = {
    0, 0, &AbkAction10_dtor, &AbkAction10_CalcEnter,
    &AbkAction10_CalcUpdate, &AbkAction_CalcExit, &AbkAction10_CalcHold, &AbkAction10_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction10_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
