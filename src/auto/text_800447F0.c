/* Functions from 0x800447F0 to 0x80044F64, a part of text_80043F84.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction28: vtable AbkAction28_vtbl (auto/text_800447F0.c); ctor/dtor AbkAction28_ctor; alloc size 0x70 */
typedef struct AbkAction28 {
    u32 f0;
    void *f4;
    u8 p8[0x24];
    struct S80044958_q *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 f40[0x10];
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    u32 f60;
    struct Obj803E5FB8_f64 *f64;
    f32 f68;
    f32 f6C;
} AbkAction28;
/* Obj803E5FB8_f64: pointer type inferred from use (tinf): pointee of AbkAction28.f64 */
#define Obj803E5FB8_f64_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
typedef struct Obj803E5FB8_f64 { Obj803E5FB8_f64_MEMBERS } Obj803E5FB8_f64;
/* S80044958_obj: pointer type inferred from use (tinf): AbkAction28_CalcEnter:obj */
#define S80044958_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0x8]; \
    u32 f1C;
typedef struct S80044958_obj { S80044958_obj_MEMBERS } S80044958_obj;
/* S80044958_p: pointer type inferred from use (tinf): AbkAction28_CalcEnter:p */
#define S80044958_p_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct S80044958_p { S80044958_p_MEMBERS } S80044958_p;
/* S80044958_q: pointer type inferred from use (tinf): AbkAction28_CalcEnter:q */
#define S80044958_q_MEMBERS \
    S80044958_p *f0; \
    u32 f4;
typedef struct S80044958_q { S80044958_q_MEMBERS } S80044958_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80044D10_root T_fn_80044D10_root;
typedef struct T_800447F0_1 T_800447F0_1;
typedef struct T_800447F0_2 T_800447F0_2;
#define T_fn_80044D10_root_MEMBERS \
    u8 p0[0x4]; \
    struct T_800447F0_2 **f4;
struct T_fn_80044D10_root { T_fn_80044D10_root_MEMBERS };
#define T_800447F0_1_MEMBERS \
    u8 p0[0x4]; \
    struct S80044958_obj *f4;
struct T_800447F0_1 { T_800447F0_1_MEMBERS };
#define T_800447F0_2_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E5FB8_f64 *f4;
struct T_800447F0_2 { T_800447F0_2_MEMBERS };

extern void *AbkAction28_vtbl[16];

typedef void Ret803A0F2C;

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

static inline void SetInt3_80044D10(s32 *p,s32 x,s32 y,s32 z) { p[0]=x; p[1]=y; p[2]=z; }

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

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

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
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

M2C_UNK AbkAction28_ctor(AbkAction28 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();
    s32 AbkAction28_LoadKey(AbkAction28 *);

    u32 raw;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: PPC passed r4..r6 through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction28_vtbl;
    raw = **(u32 * *)arg0->f2C;
    if (SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f50 = arg0->f54 = arg0->f58 = 0;
    arg0->f60 = 0;
    arg0->f6C = 0.0f;
    arg0->f64 = 0;
    AbkAction28_LoadKey(arg0);
    return (M2C_UNK) arg0;
}

void *AbkAction28_dtor(void *arg0, s32 arg1) {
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
void * AbkAction28_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction28_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction28_ctor(AbkAction28 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x70);
    if (ptr != NULL) {
        AbkAction28_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction28_GetType(void) {
    return 0x1C;
}

void AbkAction28_CalcEnter(AbkAction28 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
    f64 atan2(f64, f64); f64 fmod(f64, f64); /* the game's "atan2" symbol is fmod (b __ieee754_fmod) */
#else
    f64 atan2(f32, f32);
#endif
    
    S80044958_p *p;
    S80044958_q *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    S80044958_obj *obj;

    q = arg0->f2C;
    raw = q->f4;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f6C = AbkAction_GetTime(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
        obj = ((T_800447F0_1 *)((void **) p->f4)[i])->f4;
        u0 = obj->f1C;
        if (SWV_SWAP32(u0, (((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF))) == 0) {
            ok = 0;
            break;
        }
        v0 = obj->f10;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f6C <= sum)) {
#ifdef TARGET_PC
            v0 = fmod(arg0->f6C, sum);
#else
            v0 = atan2(arg0->f6C, sum);
#endif
            arg0->f6C = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
}

typedef struct Obj803E5FB8_800447F0 {
    u8 p0[0x30];
    Vec4_80048EF0 f30;
    Vec4_80048EF0 f40;
    Vec4_80048EF0 f50;
} Obj803E5FB8_800447F0;
#ifdef TARGET_PC
void AbkAction28_CalcUpdate(AbkAction28 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction28_CalcUpdate(AbkAction28 *arg0, f32 farg0) {
#endif
Obj803E5FB8_800447F0 *self = (Obj803E5FB8_800447F0 *)arg0;
s32 AbkAction28_LoadKey(AbkAction28 *);
#ifdef TARGET_PC
Ret803A0F2C IzVec3i_Lerp(void *,void *,void *,f32);
#else
Ret803A0F2C IzVec3i_Lerp(void *,void *,void *);
#endif

u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 raw,mode;
f32 remain,rawf,curve,duration;
if(!(arg0->f0&0x40000000)) {
u32 start=arg0->f60;
s32 changed=0;
while(arg0->f6C>=arg0->f68) {
raw=arg0->f64->f1C;
if(ABDA_SWAP32(raw)==0) {
self->f30=self->f50; return;
}
arg0->f6C-=arg0->f68;
raw=**(u32 * *)arg0->f2C;
if(arg0->f60==ABDA_SWAP32(raw)-1) arg0->f60=0;
else arg0->f60++;
changed|=AbkAction28_LoadKey(arg0);
if(start==arg0->f60&&changed==0) { arg0->f0|=0x40000000; return; }
}
remain=arg0->f68-arg0->f6C;
arg0->f6C=farg0;
arg0->f68=remain;
rawf=arg0->f64->f10;
v0=rawf; u0=__lwbrx(&v0,0);
curve=*(f32*)&u0;
if(0.0f==curve) {
self->f30=self->f50; return;
}
v3=arg0->f64->f14; index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
mode=arg0->f64->f18;
v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
raw=arg0->f64->fC;
#ifdef TARGET_PC
IzVec3i_Lerp(&arg0->f30,arg0->f40,&arg0->f50,AbkCalcEase(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve)); /* PC: t is f1, the AbkCalcEase result */
#else
AbkCalcEase(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve);
IzVec3i_Lerp(&arg0->f30,arg0->f40,&arg0->f50);
#endif
}
}

void AbkAction28_CalcHold(AbkAction28 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction28_CalcPost(AbkAction28 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyRotZYX(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

s32 AbkAction28_LoadKey(AbkAction28 *arg0);

s32 AbkAction28_LoadKey(AbkAction28 *arg0) {
Obj803E5FB8_800447F0 *self = (Obj803E5FB8_800447F0 *)arg0;
s32 IzFtoI(f32);

s32 y,z,x;
T_fn_80044D10_root *root=*(void * *)arg0->f2C;
self->f40=self->f50;
arg0->f64=root->f4[(s32)arg0->f60]->f4;
arg0->f68=SwapF32p_8004747C(&arg0->f64->f10);
SetInt3_80044D10(&arg0->f50,
IzFtoI(182.044449f * ReadSwapF32(&arg0->f64->f0)),
IzFtoI(182.044449f * ReadSwapF32(&arg0->f64->f4)),
IzFtoI(182.044449f * ReadSwapF32(&arg0->f64->f8)));
if(0.0f==arg0->f68) {
self->f30=self->f50;
return 0;
}
return 1;
}

#pragma global_optimizer off

void AbkAction28_OnMessage(AbkAction28 *arg0,s32 arg1,s32 arg2) {
 s32 AbkAction28_LoadKey(AbkAction28 *);
 u32 raw;
 u32 count;
 if(arg1==0) goto first;
 if(arg1==1) goto second;
 return;
 first:
 raw=arg0->f64->f20;
 if((s32)ABDA_SWAP32(raw)<0)return;
 count=arg0->f2C->f0->f0;
 if(ABDA_SWAP32(raw)>=ABDA_SWAP32(count))return;
 arg0->f60=ABDA_SWAP32(raw);
 arg0->f50=arg0->f30;
 arg0->f54=arg0->f34;
 arg0->f58=arg0->f38;
 arg0->f5C=arg0->f3C;
 AbkAction28_LoadKey(arg0);
 return;
 second:
 if(arg2<0)return;
 count=arg0->f2C->f0->f0;
 if((u32)arg2>=ABDA_SWAP32(count))return;
 arg0->f60=arg2;
 arg0->f50=arg0->f30;
 arg0->f54=arg0->f34;
 arg0->f58=arg0->f38;
 arg0->f5C=arg0->f3C;
 AbkAction28_LoadKey(arg0);
 return;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5F38-0x803E5FF8 */

void *AbkAction28_vtbl[16] = {
    0, 0, &AbkAction28_dtor, &AbkAction28_CalcEnter,
    &AbkAction28_CalcUpdate, &AbkAction_CalcExit, &AbkAction28_CalcHold, &AbkAction28_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction28_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
