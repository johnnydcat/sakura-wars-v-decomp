/* Functions from 0x8005C558 to 0x8005D16C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *AbkAction11_vtbl[16];

s32 IzFtoU();

    M2C_UNK IzMtx_MultVec();

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

extern s32 gAbkWorkHeap;

#include "stdarg.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction11: vtable AbkAction11_vtbl (auto/text_8005C558.c); ctor/dtor AbkAction11_ctor; alloc size 0x7C */
typedef struct AbkAction11 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    union { f32 f8; struct Obj803E6DF8_f8 *f8_1; };
    f32 fC;
    u8 p10[0x10];
    s32 f20;
    struct Obj803E6DF8_f24 *f24;
    struct Obj803E6DF8_f68 *f28;
    struct Obj803E6DF8_f2C *f2C;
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
    f32 f5C;
    s32 f60;
    u32 f64;
    struct Obj803E6DF8_f68 *f68;    /* current key */
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
} AbkAction11;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6DF8_f68 Obj803E6DF8_f68;
typedef struct Obj803E6DF8_f2C Obj803E6DF8_f2C;
typedef struct Obj803E6DF8_f24 Obj803E6DF8_f24;
typedef struct Obj803E6DF8_f8 Obj803E6DF8_f8;
typedef struct Obj803E6DF8_f2C_f0 Obj803E6DF8_f2C_f0;
typedef struct Obj803E6DF8_f8_f10 Obj803E6DF8_f8_f10;
typedef struct T_fn_8005CF6C_arg1 T_fn_8005CF6C_arg1;
typedef struct T_8005C558_8 T_8005C558_8;
#define Obj803E6DF8_f68_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    u32 f3C; \
    u8 p40[0x16]; \
    u16 f56;
struct Obj803E6DF8_f68 { Obj803E6DF8_f68_MEMBERS };
#define Obj803E6DF8_f2C_MEMBERS \
    struct Obj803E6DF8_f2C_f0 *f0; \
    u32 f4; \
    u32 f8;
struct Obj803E6DF8_f2C { Obj803E6DF8_f2C_MEMBERS };
#define Obj803E6DF8_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    u8 p34[0xC]; \
    void *f40;
struct Obj803E6DF8_f24 { Obj803E6DF8_f24_MEMBERS };
#define Obj803E6DF8_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E6DF8_f8_f10 *f10;
struct Obj803E6DF8_f8 { Obj803E6DF8_f8_MEMBERS };
#define Obj803E6DF8_f2C_f0_MEMBERS \
    u32 f0; \
    struct T_8005C558_8 **f4;
struct Obj803E6DF8_f2C_f0 { Obj803E6DF8_f2C_f0_MEMBERS };
#define Obj803E6DF8_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct Obj803E6DF8_f8_f10 { Obj803E6DF8_f8_f10_MEMBERS };
#define T_fn_8005CF6C_arg1_MEMBERS \
    volatile f32 f0; \
    volatile f32 f4; \
    f32 f8; \
    volatile f32 fC;
struct T_fn_8005CF6C_arg1 { T_fn_8005CF6C_arg1_MEMBERS };
#define T_8005C558_8_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E6DF8_f68 *f4;
struct T_8005C558_8 { T_8005C558_8_MEMBERS };

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction11 *p, f32 x, f32 y, f32 z, f32 w) {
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

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void *AbkAction11_ctor(AbkAction11 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();
    s32 AbkAction11_LoadKey(AbkAction11 *, s32);

    u32 raw;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4_1 = AbkAction11_vtbl;
    raw = **((u32 **)arg0->f2C);
    if (SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    arg0->f58 = 0.0f;
    arg0->f54 = 0.0f;
    arg0->f50 = 0.0f;
    arg0->f5C = 1.0f;
    arg0->f64 = 0;
    arg0->f74 = 0.0f;
    arg0->f68 = 0;
    arg0->f60 = 1;
    AbkAction11_LoadKey(arg0, 1);
    return arg0;
}

void *AbkAction11_dtor(void *arg0, s32 arg1) {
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
void * AbkAction11_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction11_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction11_ctor(AbkAction11 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x7C);
    if (ptr != NULL) {
        AbkAction11_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction11_GetType(void) {
    return 0xB;
}

void AbkAction11_CalcEnter(AbkAction11 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif
    
    Obj803E6DF8_f2C_f0 *p; Obj803E6DF8_f2C *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; Obj803E6DF8_f68 *obj;
    q = arg0->f2C;
    raw = q->f8;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f74 = AbkAction_GetTime(arg0, count);
    sum = 0.0f; ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
        obj = p->f4[i]->f4;
        u0 = obj->f38;
        if (SWV_SWAP32(u0, (((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF))) == 0) { ok = 0; break; }
        v0 = obj->f20;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f74 <= sum)) {
#ifdef TARGET_PC
            v0 = fmod(arg0->f74, sum);
#else
            v0 = atan2(arg0->f74, sum);
#endif
            arg0->f74 = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
}

void AbkAction11_CalcUpdate(AbkAction11 *arg0, s32 arg1, f32 delta) {
s32 AbkAction11_LoadKey(AbkAction11 *,s32);
void fn_8005CF6C(AbkAction11 *,T_fn_8005CF6C_arg1 *,void *,f32 *);
void fn_8005D03C();
#ifdef TARGET_PC
void IzVec_Lerp(f32 *, const f32 *, const f32 *, f32);
#else
M2C_UNK IzVec_Lerp();
#endif

Vec4_8003EB0C a,b;
u32 start; s32 changed; u32 raw,flags,kind,mode; Obj803E6DF8_f68 *data;
f32 total,remain,t;
flags=arg0->f0;
if(flags&0x40000000) return;
raw=arg0->f2C->f4;
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=delta && (flags&1)) AbkAction11_LoadKey(arg0,0);
changed=0;
start=arg0->f64;
arg0->f0|=1;
while(arg0->f74>=arg0->f70) {
raw=arg0->f68->f38;
if((SWV_SWAP32(raw, __rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7)))==0) {
fn_8005D03C(arg0,(Vec4_8003EB0C*)(&arg0->f30),arg1,(Vec4_8003EB0C*)(&arg0->f50));
return;
}
arg0->f74-=arg0->f70;
raw=**((u32 **)arg0->f2C);
if(arg0->f64==ABDA_SWAP32(raw)-1) arg0->f64=0;
else arg0->f64++;
changed|=((s32(*)(void*,s32))AbkAction11_LoadKey)(arg0,1);
if(start==arg0->f64 && !changed) {
arg0->f0|=0x40000000; return;
}
}
arg0->f70-=arg0->f74;
arg0->f74=delta;
fn_8005CF6C(arg0,(T_fn_8005CF6C_arg1 *)&a,(void*)arg1,(&arg0->f40));
fn_8005D03C(arg0,&b,arg1,(Vec4_8003EB0C*)(&arg0->f50));
if(0.0f==(total=arg0->f6C)) {
arg0->f30=b.x;
arg0->f34=b.y;
arg0->f38=b.z;
arg0->f3C=b.w;
} else {
data=arg0->f68;
mode=data->f2C;
kind=data->f18;
t=AbkCalcEase(arg0,ABDA_SWAP32(kind),ABDA_SWAP32(mode),total-arg0->f70,total,arg0->f78);
IzVec_Lerp(&arg0->f30,&a,&b,t);
}
}

void AbkAction11_CalcHold(AbkAction11 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction11_CalcPost(AbkAction11 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    M2C_UNK IzMtx_SetTrans();
    u32 flags;
    u32 raw;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    raw = arg0->f68->f30;
    if (SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        IzMtx_CopyTranslate(arg1, arg1, (s32) &arg0->f30);
    } else {
        IzMtx_SetTrans(arg1, (s32) &arg0->f30);
    }
}

s32 AbkAction11_LoadKey(AbkAction11 *arg0,s32 arg1);
s32 AbkAction11_LoadKey(AbkAction11 *arg0,s32 arg1) {
f32 AbkAction11_RandRange(AbkAction11 *,s32,f32,f32);
#ifdef TARGET_PC
s32 IzFtoU(f64); f32 AbkAction_GetLocalTime(void *);
#else
s32 IzFtoU();
#endif

s32 off=0,result;
u16 base;
Obj803E6DF8_f2C_f0 *table; Obj803E6DF8_f24 *other; Obj803E6DF8_f68 *obj;

f32 z,y,t;
switch((s32)ABDA_SWAP32(arg0->f2C->f4)) {
#ifdef TARGET_PC
case 0:base=arg0->f28->f56;result=IzFtoU(AbkAction_GetLocalTime(arg0));off=result+base;break; /* PC: f1 = local time */
case 1:other=arg0->f24;obj=arg0->f28;base=obj->f56;result=IzFtoU(other->f30);off=result+base;break; /* PC: only f1 is read */
#else
case 0:base=arg0->f28->f56;AbkAction_GetLocalTime(arg0);result=IzFtoU();off=result+base;break;
case 1:other=arg0->f24;obj=arg0->f28;base=obj->f56;result=IzFtoU(obj,other,other->f30);off=result+base;break;
#endif
}
table=arg0->f2C->f0;
obj=arg0->f68;
{f32 w,z,y,x;x=arg0->f50;y=arg0->f54;z=arg0->f58;w=arg0->f5C;arg0->f40=x;arg0->f44=y;arg0->f48=z;arg0->f4C=w;}
if(obj) {if(ABDA_SWAP32(obj->f30)==0) arg0->f60=1;else arg0->f60=0;}
{Obj803E6DF8_f68 *p=table->f4[((s32)arg0->f64)]->f4;
arg0->f68=p;
if(arg1) {f32 duration=AbkAction11_RandRange(arg0,off,SwapF32p_8004747C(&arg0->f68->f1C),SwapF32p_8004747C(&arg0->f68->f20));arg0->f6C=duration;arg0->f70=arg0->f6C;}
}
SetVec4_80031B38((AbkAction11 *)&arg0->f50,
AbkAction11_RandRange(arg0,off+1,SwapF32p_8004747C(&arg0->f68->f0),SwapF32p_8004747C(&arg0->f68->f4)),
AbkAction11_RandRange(arg0,off+2,SwapF32p_8004747C(&arg0->f68->f8),SwapF32p_8004747C(&arg0->f68->fC)),
AbkAction11_RandRange(arg0,off+3,SwapF32p_8004747C(&arg0->f68->f10),SwapF32p_8004747C(&arg0->f68->f14)),
1.0f);
{Obj803E6DF8_f68 *p=arg0->f68;
arg0->f78=AbkAction11_RandRange(arg0,off+4,SwapF32p_8004747C(&arg0->f68->f24),SwapF32p_8004747C(&arg0->f68->f28));
}
if(0.0f==SwapF32p_8004747C(&arg0->f68->f20)) {
f32 w,z,y,x;x=arg0->f50;y=arg0->f54;z=arg0->f58;w=arg0->f5C;
arg0->f30=x;arg0->f34=y;arg0->f38=z;arg0->f3C=w;
return 0;
}
return 1;
}

f32 AbkAction11_RandRange(AbkAction11 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction11_RandRange(AbkAction11 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    Obj803E6DF8_f2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f4;
    type = SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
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

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void AbkAction11_OnMessage(AbkAction11 *arg0,s32 arg1,s32 arg2) {
 s32 AbkAction11_LoadKey(AbkAction11 *,s32);
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=arg0->f68->f3C;
 if((s32)SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000))))<0)return;
 count=arg0->f2C->f0->f0;
 if(SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000))))>=SWV_SWAP32(count, (((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000)))))return;
 arg0->f64=SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000))));
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
 AbkAction11_LoadKey(arg0,1);
 return;
 from_argument:
 if(arg2<0)return;
 count=arg0->f2C->f0->f0;
 if((u32)arg2>=SWV_SWAP32(count, (((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000)))))return;
 arg0->f64=arg2;
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
 AbkAction11_LoadKey(arg0,1);
 return;
 }
}
#pragma opt_common_subs reset

void fn_8005CF6C(AbkAction11 *arg0, T_fn_8005CF6C_arg1 *arg1, void *arg2, f32 *arg3);
void fn_8005CF6C(AbkAction11 *arg0, T_fn_8005CF6C_arg1 *arg1, void *arg2, f32 *arg3) {
    M2C_UNK IzMtx_Inverse(void *, void *);
    M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);
    f32 mtx[12];
    s32 cond;
    u32 raw;
    f32 w, z, y, x;

    raw = arg0->f68->f30;
    if (SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        cond = arg0->f60 == 0;
    } else {
        cond = arg0->f60;
    }
    if (cond) {
        if (arg0->f60 != 0) {
            IzMtx_MultVec(((f32 *)arg1), arg2, arg3);
        } else {
            IzMtx_Inverse(mtx, arg2);
            IzMtx_MultVec(((f32 *)arg1), mtx, arg3);
        }
    } else {
        x = arg3[0];
        y = arg3[1];
        z = arg3[2];
        w = arg3[3];
        arg1->f0 = x;
        arg1->f4 = y;
        arg1->f8 = z;
        arg1->fC = w;
    }
}

void fn_8005D03C(AbkAction11 *arg0, Vec4_8003EB0C *arg1, s32 arg2, const Vec4_8003EB0C *arg3);
void fn_8005D03C(AbkAction11 *arg0, Vec4_8003EB0C *arg1, s32 arg2, const Vec4_8003EB0C *arg3) {
 M2C_UNK HyObject_ConcatNodeMatrix(void *, void *, s32, s32);
 M2C_UNK IzMtx_GetTrans(f32 *, void *);
 M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);
 f32 matrix[12];
 u32 value;
 Obj803E6DF8_f68 *data;
 data = arg0->f68;
 value = data->f30;
 switch ((s32)ABDA_SWAP32(value)) {
 case -1: {
 void *p = arg0->f24->f40;
 if (p) {
 if (arg0->f8_1->f10->f18==1) arg2=arg0->f20;
 value=data->f34;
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

/* .data 0x803E6DF8-0x803E6E38 */
void *AbkAction11_vtbl[16] = {
    0, 0, &AbkAction11_dtor, &AbkAction11_CalcEnter,
    &AbkAction11_CalcUpdate, &AbkAction_CalcExit, &AbkAction11_CalcHold, &AbkAction11_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction11_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
