/* Functions from 0x8005AC64 to 0x8005B5FC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E6CF8_68: what AbkAction8.f68 points to (struct conversion, step 5) */
#define T_Obj803E6CF8_68_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28;
typedef struct T_Obj803E6CF8_68 { T_Obj803E6CF8_68_MEMBERS } T_Obj803E6CF8_68;
/* AbkAction8: vtable AbkAction8_vtbl (auto/text_8005AC64.c); ctor/dtor AbkAction8_ctor; alloc size 0x74 */
#define Obj803E6CF8_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x10]; \
    s32 f20; \
    struct Obj803E6CF8_f24 *f24; \
    u8 p28[0x4]; \
    u32 **f2C; \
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
    s32 f60; \
    u32 f64; \
    T_Obj803E6CF8_68 *f68; \
    f32 f6C; \
    f32 f70;
typedef struct AbkAction8 { Obj803E6CF8_MEMBERS } AbkAction8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6CF8_f2C Obj803E6CF8_f2C;
typedef struct Obj803E6CF8_f24 Obj803E6CF8_f24;
typedef struct Obj803E6CF8_f8 Obj803E6CF8_f8;
typedef struct Obj803E6CF8_f2C_f0 Obj803E6CF8_f2C_f0;
typedef struct Obj803E6CF8_f8_f10 Obj803E6CF8_f8_f10;
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_fn_8005B134_arg0 T_fn_8005B134_arg0;
typedef struct T_fn_8005B3FC_arg3 T_fn_8005B3FC_arg3;
typedef struct T_fn_8005B3FC_arg1 T_fn_8005B3FC_arg1;
typedef struct T_8005AC64_9 T_8005AC64_9;
#define Obj803E6CF8_f2C_MEMBERS \
    struct Obj803E6CF8_f2C_f0 *f0; \
    u32 f4;
struct Obj803E6CF8_f2C { Obj803E6CF8_f2C_MEMBERS };
#define Obj803E6CF8_f24_MEMBERS \
    u8 p0[0x40]; \
    void *f40;
struct Obj803E6CF8_f24 { Obj803E6CF8_f24_MEMBERS };
#define Obj803E6CF8_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E6CF8_f8_f10 *f10;
struct Obj803E6CF8_f8 { Obj803E6CF8_f8_MEMBERS };
#define Obj803E6CF8_f2C_f0_MEMBERS \
    u32 f0; \
    struct T_8005AC64_9 **f4;
struct Obj803E6CF8_f2C_f0 { Obj803E6CF8_f2C_f0_MEMBERS };
#define Obj803E6CF8_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct Obj803E6CF8_f8_f10 { Obj803E6CF8_f8_f10_MEMBERS };
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_fn_8005B134_arg0_MEMBERS \
    u32 f0;
struct T_fn_8005B134_arg0 { T_fn_8005B134_arg0_MEMBERS };
#define T_fn_8005B3FC_arg3_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8005B3FC_arg3 { T_fn_8005B3FC_arg3_MEMBERS };
#define T_fn_8005B3FC_arg1_MEMBERS \
    volatile f32 f0; \
    volatile f32 f4; \
    f32 f8; \
    volatile f32 fC;
struct T_fn_8005B3FC_arg1 { T_fn_8005B3FC_arg1_MEMBERS };
#define T_8005AC64_9_MEMBERS \
    u8 p0[0x4]; \
    struct T_Obj803E6CF8_68 *f4;
struct T_8005AC64_9 { T_8005AC64_9_MEMBERS };
extern void *AbkAction8_vtbl[16];

    M2C_UNK IzMtx_MultVec();

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

extern s32 gAbkWorkHeap;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(T_SetVec4_80031B38_p *p, f32 x, f32 y, f32 z, f32 w) { AbkAction8 *pT = (AbkAction8 *)p;
    p->f0 = x;
    pT->f4 = y;
    pT->f8 = z;
    pT->fC = w;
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

typedef struct T_fn_8005AC64_arg0 {
    u8 pad0[0x4];
    void * f4;
} T_fn_8005AC64_arg0;
M2C_UNK AbkAction8_ctor(AbkAction8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {    T_fn_8005AC64_arg0 *arg0_s;

    void *AbkAction_ctor();
    s32 AbkAction8_LoadKey(AbkAction8 *, f32);
    
    u32 raw;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0_s = (T_fn_8005AC64_arg0 *)arg0;
    arg0_s->f4 = AbkAction8_vtbl;
    raw = **arg0->f2C;
    if (SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f58 = 0.0f;
    arg0->f54 = 0.0f;
    arg0->f50 = 0.0f;
    arg0->f5C = 1.0f;
    arg0->f64 = 0;
    arg0->f70 = 0.0f;
    arg0->f68 = (struct T_Obj803E6CF8_68 *)0;
    arg0->f60 = 1;
    AbkAction8_LoadKey(arg0, 0.0f);
    return (M2C_UNK) arg0;
}

void *AbkAction8_dtor(void *arg0, s32 arg1) {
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
void * AbkAction8_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction8_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction8_ctor(AbkAction8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x74);
    if (ptr != NULL) {
        AbkAction8_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction8_GetType(void) {
    return 8;
}

void AbkAction8_CalcEnter(AbkAction8 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif
    
    Obj803E6CF8_f2C_f0 *p;
    Obj803E6CF8_f2C *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    T_Obj803E6CF8_68 *obj;

    q = (void *)arg0->f2C;
    raw = q->f4;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f70 = AbkAction_GetTime(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
        obj = ((T_8005AC64_9 *)((void **) p->f4)[i])->f4;
        u0 = obj->f24;
        if (SWV_SWAP32(u0, (((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF))) == 0) {
            ok = 0;
            break;
        }
        v0 = obj->f10;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f70 <= sum)) {
#ifdef TARGET_PC
            v0 = fmod(arg0->f70, sum);
#else
            v0 = atan2(arg0->f70, sum);
#endif
            arg0->f70 = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
}

typedef const Vec4_8003EB0C Arg8005B4CC;

void AbkAction8_CalcUpdate(AbkAction8 *arg0,s32 arg1,f32 dt) {
s32 AbkAction8_LoadKey(AbkAction8 *, f32);
f32 AbkCalcEase(void *,s32,s32,f32,f32,f32);
#ifdef TARGET_PC
void IzVec_Lerp(void *, const void *, const void *, f32);
#else
M2C_UNK IzVec_Lerp();
#endif
void fn_8005B3FC(AbkAction8 *, T_fn_8005B3FC_arg1 *, M2C_UNK *, T_fn_8005B3FC_arg3 *);
void fn_8005B4CC(AbkAction8 *, Vec4_8003EB0C *, s32, Arg8005B4CC *);

Vec4_8003EB0C a;
Vec4_8003EB0C b;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
u32 initial;
s32 changed;
u32 raw,index,mode;
f32 remain,rawf,t1,t2,t3,total;
if(!(arg0->f0&0x40000000)) {
initial=arg0->f64;
changed=0;
while(arg0->f70>=arg0->f6C) {
raw=arg0->f68->f24;
if(ABDA_SWAP32(raw)==0) {
fn_8005B4CC(arg0,(Vec4_8003EB0C*)&arg0->f30,arg1,(Vec4_8003EB0C*)&arg0->f50);
return;
}
arg0->f70-=arg0->f6C;
raw=**(u32**)(void*)arg0->f2C;
if(arg0->f64==ABDA_SWAP32(raw)-1) arg0->f64=0;
else arg0->f64++;
#ifdef TARGET_PC
changed|=((s32 (*)(void *, f32))AbkAction8_LoadKey)(arg0, 0.0f); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
changed|=((s32 (*)(void *))AbkAction8_LoadKey)(arg0);
#endif
if(initial==arg0->f64 && !changed) {
arg0->f0|=0x40000000;
return;
}
}
remain=arg0->f6C-arg0->f70;
arg0->f70=dt;
arg0->f6C=remain;
fn_8005B3FC(arg0,(T_fn_8005B3FC_arg1 *)(&a),(M2C_UNK*)arg1,(T_fn_8005B3FC_arg3 *)&arg0->f40);
fn_8005B4CC(arg0,&b,arg1,(Vec4_8003EB0C*)&arg0->f50);
rawf=arg0->f68->f10;
v0=rawf; u0=__lwbrx(&v0,0);
total=*(f32*)&u0;
if(0.0f==total) {
arg0->f30=((f32*)&b)[0]; arg0->f34=((f32*)&b)[1]; arg0->f38=((f32*)&b)[2]; arg0->f3C=((f32*)&b)[3];
return;
}
v3=arg0->f68->f14; index=__lwbrx(&v3,0); u3=index; t3=*(f32*)&u3;
mode=arg0->f68->f18;
v2=rawf; index=__lwbrx(&v2,0); u2=index; t2=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0); t1=*(f32*)&u1;
raw=arg0->f68->fC;
#ifdef TARGET_PC
{ f32 t_pc=AbkCalcEase(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),t1-arg0->f6C,t2,t3); /* PC: f1 = ease result is IzVec_Lerp t per asm */
#else
AbkCalcEase(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),t1-arg0->f6C,t2,t3);
#endif
#ifdef TARGET_PC
IzVec_Lerp(&arg0->f30,&a,&b,t_pc); }
#else
IzVec_Lerp(&arg0->f30,&a,&b);
#endif
}
}

void AbkAction8_CalcHold(T_fn_8005B134_arg0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction8_CalcPost(AbkAction8 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    M2C_UNK IzMtx_SetTrans();
    u32 flags;
    u32 raw;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    raw = arg0->f68->f1C;
    if (SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        IzMtx_CopyTranslate(arg1, arg1, (s32)&arg0->f30);
    } else {
        IzMtx_SetTrans(arg1, &arg0->f30);
    }
}

s32 AbkAction8_LoadKey(AbkAction8 *arg0, f32 arg1);
s32 AbkAction8_LoadKey(AbkAction8 *arg0, f32 arg1) {

    Obj803E6CF8_f2C *data;
    Obj803E6CF8_f2C_f0 *header;
    T_Obj803E6CF8_68 *old;
    void **arr;

    data = (void *)arg0->f2C;
    header = data->f0;
    old = arg0->f68;
    arg0->f40 = arg0->f50;
    arg0->f44 = arg0->f54;
    arg0->f48 = arg0->f58;
    arg0->f4C = arg0->f5C;
    if (old) {
        if (ABDA_SWAP32(old->f1C) == 0) {
            arg0->f60 = 1;
        } else {
            arg0->f60 = 0;
        }
    }
    arr = (void * *)header->f4;
    arg0->f68 = ((T_8005AC64_9 *)arr[(s32)arg0->f64])->f4;
    arg0->f6C = SwapF32p_8004747C(&arg0->f68->f10);
    SetVec4_80031B38((T_SetVec4_80031B38_p *)&arg0->f50,
                     SwapF32p_8004747C(&arg0->f68->f0),
                     SwapF32p_8004747C(&arg0->f68->f4),
                     SwapF32p_8004747C(&arg0->f68->f8),
                     1.0f);
    if (0.0f == arg0->f6C) {
        SetVec4_80031B38((T_SetVec4_80031B38_p *)&arg0->f30,
                         arg0->f50, arg0->f54,
                         arg0->f58, arg0->f5C);
        return 0;
    }
    return 1;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void AbkAction8_OnMessage(AbkAction8 *arg0, s32 arg1, s32 arg2) {
    s32 AbkAction8_LoadKey(AbkAction8 *, f32);
    u32 n;
    u32 raw;

    switch (arg1) {
    case 0:
        raw = arg0->f68->f28;
        if ((s32)ABDA_SWAP32(raw) < 0) {
            return;
        }
        n = **arg0->f2C;
        if (ABDA_SWAP32(raw) >= ABDA_SWAP32(n)) {
            return;
        }
        arg0->f64 = ABDA_SWAP32(raw);
        arg0->f50 = arg0->f30;
        arg0->f54 = arg0->f34;
        arg0->f58 = arg0->f38;
        arg0->f5C = arg0->f3C;
#ifdef TARGET_PC
        ((void (*)(void *, f32))AbkAction8_LoadKey)(arg0, 0.0f); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
        ((void (*)(void *))AbkAction8_LoadKey)(arg0);
#endif
        return;
    case 1:
        if (arg2 < 0) {
            return;
        }
        n = **arg0->f2C;
        if ((u32)arg2 >= ABDA_SWAP32(n)) {
            return;
        }
        arg0->f64 = arg2;
        arg0->f50 = arg0->f30;
        arg0->f54 = arg0->f34;
        arg0->f58 = arg0->f38;
        arg0->f5C = arg0->f3C;
#ifdef TARGET_PC
        ((void (*)(void *, f32))AbkAction8_LoadKey)(arg0, 0.0f); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
        ((void (*)(void *))AbkAction8_LoadKey)(arg0);
#endif
        return;
    }
}
#pragma opt_common_subs on /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8005B3FC(AbkAction8 *arg0, T_fn_8005B3FC_arg1 *arg1, M2C_UNK *arg2, T_fn_8005B3FC_arg3 *arg3);
void fn_8005B3FC(AbkAction8 *arg0,T_fn_8005B3FC_arg1 *arg1, M2C_UNK *arg2,T_fn_8005B3FC_arg3 *arg3) {
    M2C_UNK IzMtx_Inverse(void *, void *);
    M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);
    M2C_UNK sp8[12];
    s32 flag;
    u32 raw;
    f32 w, z, y, x;
    raw = arg0->f68->f1C;
    if (ABDA_SWAP32(raw) == 0) {
        flag = arg0->f60 == 0;
    } else {
        flag = arg0->f60;
    }
    if (flag != 0) {
        if (arg0->f60 != 0) {
            IzMtx_MultVec((void *)arg1, arg2, (void *)arg3);
        } else {
            IzMtx_Inverse(sp8, arg2);
            IzMtx_MultVec((void *)arg1, sp8, (void *)arg3);
        }
    } else {
        x = arg3->f0;
        y = arg3->f4;
        z = arg3->f8;
        w = arg3->fC;
        arg1->f0 = x; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg1->f4 = y;
        arg1->f8 = z;
        arg1->fC = w;
    }
}
void fn_8005B4CC(AbkAction8 *arg0, Vec4_8003EB0C *arg1, s32 arg2, Arg8005B4CC *arg3);
typedef struct T_fn_8005B4CC_arg0 {
    u8 pad0[0x8];
    struct Obj803E6CF8_f8 *f8;
} T_fn_8005B4CC_arg0;
void fn_8005B4CC(AbkAction8 *arg0, Vec4_8003EB0C *arg1, s32 arg2, Arg8005B4CC *arg3) {
 M2C_UNK HyObject_ConcatNodeMatrix(void *, void *, s32, s32);
 M2C_UNK IzMtx_GetTrans(f32 *, void *);
 M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);
 f32 matrix[12];
 u32 value;
 T_Obj803E6CF8_68 *data;
    T_fn_8005B4CC_arg0 *arg0_s = (T_fn_8005B4CC_arg0 *)arg0;
 data = arg0->f68;
 value = data->f1C;
 switch ((s32)ABDA_SWAP32(value)) {
 case -1: {
 void *p = arg0->f24->f40;
 if (p) {
 if (arg0_s->f8->f10->f18==1) arg2=arg0->f20;
 value=data->f20;
 HyObject_ConcatNodeMatrix(p,matrix,arg2,ABDA_SWAP32(value));
 IzMtx_MultVec((f32 *)arg1,matrix,(f32 *)arg3);
 }
 break;
 }
 case 0: case 1: { f32 w,z,y,x; x=arg3->x; y=arg3->y; z=arg3->z; w=arg3->w; arg1->x=x; arg1->y=y; arg1->z=z; arg1->w=w; break; }
 case 2: {
 f32 x,y,z;
 IzMtx_GetTrans((f32 *)arg1,(void *)arg2);
 x=arg1->x+arg3->x; y=arg1->y+arg3->y; z=arg1->z+arg3->z;
 arg1->x=x; arg1->y=y; arg1->z=z;
 break;
 }
 }
}

/* .data 0x803E6CF8-0x803E6D38 */
void *AbkAction8_vtbl[16] = {
    0, 0, &AbkAction8_dtor, &AbkAction8_CalcEnter,
    &AbkAction8_CalcUpdate, &AbkAction_CalcExit, &AbkAction8_CalcHold, &AbkAction8_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction8_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
