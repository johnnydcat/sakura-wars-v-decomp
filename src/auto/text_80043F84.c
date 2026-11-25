/* Functions from 0x80043F84 to 0x800447F0, a part of text_80043F84.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction30: vtable AbkAction30_vtbl (auto/text_80043F84.c); ctor/dtor AbkAction30_ctor; alloc size 0x80 */
typedef struct AbkAction30 {
    union { u32 f0; f32 f0_1; };
    f32 f4;
    f32 f8;
    f32 fC;
    u8 p10[0x1C];
    u32 **f2C;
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
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    s32 f70;
    struct T_80043F84_8 *f74;
    f32 f78;
    f32 f7C;
} AbkAction30;
/* AbkAction31: vtable AbkAction31_vtbl (auto/text_80043F84.c); ctor/dtor AbkAction31_ctor; alloc size 0x30 */
#define Obj803E5F78_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct AbkAction31 { Obj803E5F78_MEMBERS } AbkAction31;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800440F4_q T_fn_800440F4_q;
typedef struct T_fn_800440F4_q_f0 T_fn_800440F4_q_f0;
typedef struct T_fn_800440F4_obj T_fn_800440F4_obj;
typedef struct T_fn_80044504_data T_fn_80044504_data;
typedef struct T_fn_80044504_data_f0 T_fn_80044504_data_f0;
typedef struct T_80043F84_6 T_80043F84_6;
typedef struct T_80043F84_7 T_80043F84_7;
typedef struct T_80043F84_8 T_80043F84_8;
#define T_fn_800440F4_q_MEMBERS \
    struct T_fn_800440F4_q_f0 *f0; \
    u32 f4;
struct T_fn_800440F4_q { T_fn_800440F4_q_MEMBERS };
#define T_fn_800440F4_q_f0_MEMBERS \
    u32 f0; \
    struct T_80043F84_6 **f4;
struct T_fn_800440F4_q_f0 { T_fn_800440F4_q_f0_MEMBERS };
#define T_fn_800440F4_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0x8]; \
    u32 f1C;
struct T_fn_800440F4_obj { T_fn_800440F4_obj_MEMBERS };
#define T_fn_80044504_data_MEMBERS \
    struct T_fn_80044504_data_f0 *f0;
struct T_fn_80044504_data { T_fn_80044504_data_MEMBERS };
#define T_fn_80044504_data_f0_MEMBERS \
    u8 p0[0x4]; \
    struct T_80043F84_7 **f4;
struct T_fn_80044504_data_f0 { T_fn_80044504_data_f0_MEMBERS };
#define T_80043F84_6_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_800440F4_obj *f4;
struct T_80043F84_6 { T_80043F84_6_MEMBERS };
#define T_80043F84_7_MEMBERS \
    u8 p0[0x4]; \
    struct T_80043F84_8 *f4;
struct T_80043F84_7 { T_80043F84_7_MEMBERS };
#define T_80043F84_8_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
struct T_80043F84_8 { T_80043F84_8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80044504_header T_fn_80044504_header;
#define T_fn_80044504_header_MEMBERS \
    u8 p0[0x4]; \
    void **f4;
struct T_fn_80044504_header { T_fn_80044504_header_MEMBERS };
extern void *AbkAction30_vtbl[16];
extern void *AbkAction31_vtbl[16];

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

typedef struct Unk80044218 { u32 flags; u8 p4[0x28]; void *data; s32 angles[4]; f32 current[4]; f32 start[4]; f32 end[4]; u32 index; struct T_80043F84_8 *key; f32 duration; f32 elapsed; } Unk80044218;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction30 *p, f32 x, f32 y, f32 z, f32 w) {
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

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

void *AbkAction30_ctor(AbkAction30 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    AbkAction31 *vObj803E5F78;
    void *AbkAction_ctor();
    void AbkAction30_LoadKey(AbkAction30 *);

    u32 raw;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    vObj803E5F78 = (AbkAction31 *)arg0;
    vObj803E5F78->f4 = AbkAction30_vtbl;
    raw = **arg0->f2C;
    if (SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    arg0->f60 = arg0->f64 = arg0->f68 = 0.0f;
    arg0->f6C = 1.0f;
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f70 = 0;
    arg0->f7C = 0.0f;
    arg0->f74 = 0;
    AbkAction30_LoadKey(arg0);
    return arg0;
}

void *AbkAction30_dtor(void *arg0, s32 arg1) {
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
void * AbkAction30_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction30_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction30_ctor(AbkAction30 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x80);
    if (ptr != NULL) {
        AbkAction30_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction30_GetType(void) {
    return 0x1E;
}

void AbkAction30_CalcEnter(AbkAction30 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif
    
    T_fn_800440F4_q_f0 *p; T_fn_800440F4_q *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; T_fn_800440F4_obj *obj;
    q = ((void*)arg0->f2C);
    raw = q->f4;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f7C = AbkAction_GetTime(arg0, count);
    sum = 0.0f; ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
        obj = (p->f4[i])->f4;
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
void AbkAction30_CalcUpdate(Unk80044218 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction30_CalcUpdate(Unk80044218 *arg0, f32 farg0) {
#endif
    AbkAction30 *vObj803E5F38;
void AbkAction30_LoadKey(AbkAction30 *);
s32 IzFtoI(f32);
#ifdef TARGET_PC
void IzVec_Lerp(void *, const void *, const void *, f32);
#else
M2C_UNK IzVec_Lerp(void *,void *,void *);
#endif
f32 AbkCalcEase(void *,s32,s32,f32,f32,f32);

s32 y,z,x;
u32 n,start;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 kind,mode;
f32 dt=farg0;
f32 rawf,c,a,b;
f32 wv,zv,yv,xv;
f32 wv2,zv2,yv2,xv2;
if(!(arg0->flags&0x40000000)) {
start=arg0->index; 
while(arg0->elapsed>=arg0->duration) {
n=arg0->key->f1C;
if((SWV_SWAP32(n, __rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7)))==0) {
{ xv=arg0->end[0];yv=arg0->end[1];zv=arg0->end[2];wv=arg0->end[3]; arg0->current[0]=xv;arg0->current[1]=yv;arg0->current[2]=zv;arg0->current[3]=wv; } goto integrate;
}
arg0->elapsed-=arg0->duration;
vObj803E5F38 = (AbkAction30 *)arg0;
n=**vObj803E5F38->f2C;
if(arg0->index==(SWV_SWAP32(n, __rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7)))-1) arg0->index=0;
else arg0->index++;
if(start==arg0->index) { arg0->flags|=0x40000000; return; }
AbkAction30_LoadKey((AbkAction30 *)arg0);
}
farg0=arg0->duration-arg0->elapsed;
arg0->elapsed=1.0f;
arg0->duration=farg0;
rawf=arg0->key->f10;
v0=rawf; u0=__lwbrx(&v0,0);
c=*(f32*)&u0;
if(0.0f==c) {
{ xv2=arg0->end[0];yv2=arg0->end[1];zv2=arg0->end[2];wv2=arg0->end[3]; arg0->current[0]=xv2;arg0->current[1]=yv2;arg0->current[2]=zv2;arg0->current[3]=wv2; } goto integrate;
}
v3=arg0->key->f14; index=__lwbrx(&v3,0); u3=index; c=*(f32*)&u3;
mode=arg0->key->f18;
v2=rawf; index=__lwbrx(&v2,0); u2=index; b=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
kind=arg0->key->fC;
#ifdef TARGET_PC
IzVec_Lerp((u8*)&arg0->current,(u8*)&arg0->start,(u8*)&arg0->end, AbkCalcEase(arg0,(SWV_SWAP32(kind, __rlwimi((kind>>8)&0xFF00,kind,8,24,31)|__rlwimi((kind<<8)&0xFF0000,kind,24,0,7))),(SWV_SWAP32(mode, __rlwimi((mode>>8)&0xFF00,mode,8,24,31)|__rlwimi((mode<<8)&0xFF0000,mode,24,0,7))),*(f32*)&u1-farg0,b,c)); /* PC: t is f1, the AbkCalcEase result */
#else
AbkCalcEase(arg0,(SWV_SWAP32(kind, __rlwimi((kind>>8)&0xFF00,kind,8,24,31)|__rlwimi((kind<<8)&0xFF0000,kind,24,0,7))),(SWV_SWAP32(mode, __rlwimi((mode>>8)&0xFF00,mode,8,24,31)|__rlwimi((mode<<8)&0xFF0000,mode,24,0,7))),*(f32*)&u1-farg0,b,c);
IzVec_Lerp((u8*)&arg0->current,(u8*)&arg0->start,(u8*)&arg0->end);
#endif
integrate:
z=arg0->angles[2]+IzFtoI(182.044449f*(arg0->current[2]*dt));
y=arg0->angles[1]+IzFtoI(182.044449f*(arg0->current[1]*dt));
x=IzFtoI(182.044449f*(arg0->current[0]*dt));
arg0->angles[1]=y;
arg0->angles[0]+=x;
arg0->angles[2]=z;
}
}

void AbkAction30_CalcHold(AbkAction30 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction30_CalcPost(AbkAction30 *arg0, s32 arg1) {
 M2C_UNK IzMtx_CopyRotZYX(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
 u32 flags = arg0->f0;
 if ((flags & 0x40000000) || !(flags & 0x10000000)) return;
 IzMtx_CopyRotZYX(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
}

void AbkAction30_LoadKey(AbkAction30 *arg0);
void AbkAction30_LoadKey(AbkAction30 *arg0) {
    T_80043F84_7 *v80043F84_7;

    T_fn_80044504_data *data;
    T_fn_80044504_header *header;
    void **arr;

    data = ((void*)arg0->f2C);
    header = (T_fn_80044504_header *)data->f0;
    arg0->f50 = arg0->f60;
    arg0->f54 = arg0->f64;
    arg0->f58 = arg0->f68;
    arg0->f5C = arg0->f6C;
    arr = header->f4;
    v80043F84_7 = (T_80043F84_7 *)arr[arg0->f70];
    arg0->f74 = v80043F84_7->f4;
    arg0->f78 = SwapF32p_8004747C(&arg0->f74->f10);
    SetVec4_80031B38((AbkAction30 *)(&arg0->f60),
                     SwapF32p_8004747C(&arg0->f74->f0),
                     SwapF32p_8004747C(&arg0->f74->f4),
                     SwapF32p_8004747C(&arg0->f74->f8),
                     1.0f);
    if (0.0f == arg0->f78) {
        SetVec4_80031B38((AbkAction30 *)(&arg0->f40),
                         arg0->f60, arg0->f64,
                         arg0->f68, arg0->f6C);
    }
}

void AbkAction30_OnMessage(AbkAction30 *arg0,s32 arg1,u32 arg2) {
void AbkAction30_LoadKey(AbkAction30 *);
u32 n,raw;
switch(arg1) {
case 0:
raw=arg0->f74->f20;
if((s32)ABDA_SWAP32(raw)<0) return;
n=**arg0->f2C;
if(ABDA_SWAP32(raw)>=ABDA_SWAP32(n)) return;
arg0->f70 = (s32)ABDA_SWAP32(raw);
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
AbkAction30_LoadKey(arg0); return;
case 1:
if((s32)arg2<0) return;
n=**arg0->f2C;
if(arg2>=ABDA_SWAP32(n)) return;
arg0->f70 = (s32)arg2;
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
AbkAction30_LoadKey(arg0); return;
}}

/* vtable setup for AbkAction31_vtbl */

void *AbkAction31_ctor(AbkAction31 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = (void *) AbkAction31_vtbl;
    return arg0;
}

void *AbkAction31_dtor(void *arg0, s32 arg1) {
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
void * AbkAction31_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction31_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction31_ctor(AbkAction31 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction31_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction31_GetType(void) {
    return 0x1F;
}

void AbkAction31_CalcUpdate(s32 arg0, s32 arg1) {
    M2C_UNK IzMtx_ClearRot(s32);
    IzMtx_ClearRot(arg1);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5F38-0x803E5FB8 */
void *AbkAction30_vtbl[16] = {
    0, 0, &AbkAction30_dtor, &AbkAction30_CalcEnter,
    &AbkAction30_CalcUpdate, &AbkAction_CalcExit, &AbkAction30_CalcHold, &AbkAction30_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction30_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction31_vtbl[16] = {
    0, 0, &AbkAction31_dtor, &AbkAction_CalcEnter,
    &AbkAction31_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

