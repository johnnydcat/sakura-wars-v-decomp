/* Functions from 0x80047CB0 to 0x80048414, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* AbkAction50: vtable AbkAction50_vtbl (auto/text_80047CB0.c); ctor/dtor AbkAction50_ctor; alloc size 0x80 */
#define Obj803E6238_MEMBERS \
    union { u32 f0; f32 f0_f; }; \
    void *f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x1C]; \
    struct S80047E24_q *f2C; \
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
    struct Obj803E6238_f74 *f74; \
    f32 f78; \
    f32 f7C;
typedef struct AbkAction50 { Obj803E6238_MEMBERS } AbkAction50;
/* Obj803E6238_f74: pointer type inferred from use (tinf): pointee of AbkAction50.f74 */
#define Obj803E6238_f74_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
typedef struct Obj803E6238_f74 { Obj803E6238_f74_MEMBERS } Obj803E6238_f74;
/* S80047E24_p: pointer type inferred from use (tinf): AbkAction50_CalcEnter:p, AbkAction50_LoadKey:header */
#define S80047E24_p_MEMBERS \
    u32 f0; \
    struct T_80047CB0_1 **f4;
typedef struct S80047E24_p { S80047E24_p_MEMBERS } S80047E24_p;
/* S80047E24_q: pointer type inferred from use (tinf): AbkAction50_CalcEnter:q, AbkAction50_LoadKey:data */
#define S80047E24_q_MEMBERS \
    struct S80047E24_p *f0; \
    u32 f4;
typedef struct S80047E24_q { S80047E24_q_MEMBERS } S80047E24_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T_80047CB0_1 T_80047CB0_1;
#define T_80047CB0_1_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E6238_f74 *f4;
struct T_80047CB0_1 { T_80047CB0_1_MEMBERS };
extern void *AbkAction50_vtbl[16];

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(f32 *p, f32 x, f32 y, f32 z, f32 w) {
    p[0] = x;
    p[1] = y;
    p[2] = z;
    p[3] = w;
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

void *AbkAction50_ctor(AbkAction50 *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3) {
void *AbkAction_ctor(); M2C_UNK AbkAction50_LoadKey();
  
u32 raw;
AbkAction_ctor(arg0,arg1,arg2,arg3);
arg0->f4=AbkAction50_vtbl;
raw=arg0->f2C->f0->f0;
if(SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))))==0) { arg0->f0|=0x40000000; return arg0; }
arg0->f60=1.0f;
arg0->f64=1.0f;
arg0->f68=1.0f;
arg0->f6C=1.0f;
arg0->f30=arg0->f34=arg0->f38=0.0f;
arg0->f3C=1.0f;
arg0->f70=0;
arg0->f7C=0.0f;
arg0->f74=0;
((M2C_UNK (*)(void *, f32))AbkAction50_LoadKey)(arg0,1.0f); return arg0;
}

void *AbkAction50_dtor(void *arg0, s32 arg1) {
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
void * AbkAction50_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction50_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction50_ctor(AbkAction50 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x80);
    if (ptr != NULL) {
        AbkAction50_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction50_GetType(void) {
    return 0x32;
}

void AbkAction50_CalcEnter(AbkAction50 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif
    
    S80047E24_p *p; S80047E24_q *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; Obj803E6238_f74 *obj;
    q = arg0->f2C;
    raw = q->f4;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f7C = AbkAction_GetTime(arg0, count);
    sum = 0.0f; ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
        obj = p->f4[i]->f4;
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
void AbkAction50_CalcUpdate(AbkAction50 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction50_CalcUpdate(AbkAction50 *arg0, f32 farg0) {
#endif
void IzVec_Scale(void *, void *, f32);
#ifdef TARGET_PC
void IzVec_Lerp(void *, const void *, const void *, f32);
#else
M2C_UNK IzVec_Lerp(void *,void *,void *);
#endif
s32 AbkAction50_LoadKey(AbkAction50 *);

Vec4_80048EF0 w, v;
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
n=arg0->f2C->f0->f0;
if(arg0->f70==ABDA_SWAP32(n)-1) arg0->f70=0;
else arg0->f70++;
if(start==arg0->f70) { arg0->f0|=0x40000000; return; }
AbkAction50_LoadKey(arg0);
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
IzVec_Lerp(&arg0->f40,&arg0->f50,&arg0->f60, AbkCalcEase(arg0,ABDA_SWAP32(n),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve)); /* PC: t is f1, the AbkCalcEase result */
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

void AbkAction50_CalcHold(AbkAction50 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction50_CalcPost(AbkAction50 *arg0,s32 arg1) {
M2C_UNK IzMtx_CopyScale(s32,s32,void*);
u32 flags=arg0->f0;
if ((flags&0x40000000) || !(flags&0x10000000)) return;
IzMtx_CopyScale(arg1,arg1,&arg0->f30);
}

s32 AbkAction50_LoadKey(AbkAction50 *arg0);
s32 AbkAction50_LoadKey(AbkAction50 *arg0) {

    S80047E24_q *data;
    S80047E24_p *header;
    T_80047CB0_1 **arr;

    data = arg0->f2C;
    header = data->f0;
    arg0->f50 = arg0->f60;
    arg0->f54 = arg0->f64;
    arg0->f58 = arg0->f68;
    arg0->f5C = arg0->f6C;
    arr = header->f4;
    arg0->f74 = arr[(s32)arg0->f70]->f4;
    arg0->f78 = SwapF32p_8004747C(&arg0->f74->f10);
    SetVec4_80031B38(&arg0->f60,
                     SwapF32p_8004747C(&arg0->f74->f0),
                     SwapF32p_8004747C(&arg0->f74->f4),
                     SwapF32p_8004747C(&arg0->f74->f8),
                     1.0f);
    if (0.0f == arg0->f78) {
        SetVec4_80031B38(&arg0->f40,
                         arg0->f60, arg0->f64,
                         arg0->f68, arg0->f6C);
    }
#ifdef TARGET_PC
    return (s32)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void AbkAction50_OnMessage(AbkAction50 *arg0,s32 arg1,u32 arg2) {
M2C_UNK AbkAction50_LoadKey();
u32 n,raw;
switch(arg1) {
case 0:
raw=arg0->f74->f20;
if((s32)ABDA_SWAP32(raw)<0) return;
n=arg0->f2C->f0->f0;
if(ABDA_SWAP32(raw)>=ABDA_SWAP32(n)) return;
arg0->f70=ABDA_SWAP32(raw);
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
((void (*)(void *))AbkAction50_LoadKey)(arg0); return;
case 1:
if((s32)arg2<0) return;
n=arg0->f2C->f0->f0;
if(arg2>=ABDA_SWAP32(n)) return;
arg0->f70=arg2;
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
((void (*)(void *))AbkAction50_LoadKey)(arg0); return;
}}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6238-0x803E6278 */
void *AbkAction50_vtbl[16] = {
    0, 0, &AbkAction50_dtor, &AbkAction50_CalcEnter,
    &AbkAction50_CalcUpdate, &AbkAction_CalcExit, &AbkAction50_CalcHold, &AbkAction50_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction50_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
