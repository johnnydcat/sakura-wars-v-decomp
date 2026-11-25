/* Functions from 0x8004989C to 0x8004A2A4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6378_f2C_f0: object pointed to by Obj803E6378_f2C.f0 (pointee struct, s52) */
#define Obj803E6378_f2C_f0_MEMBERS \
    u32 f0; \
    void **f4;
typedef struct Obj803E6378_f2C_f0 { Obj803E6378_f2C_f0_MEMBERS } Obj803E6378_f2C_f0;
/* Obj803E6378_f2C: object pointed to by AbkAction49.f2C (pointee struct, s52) */
#define Obj803E6378_f2C_MEMBERS \
    Obj803E6378_f2C_f0 *f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct Obj803E6378_f2C { Obj803E6378_f2C_MEMBERS } Obj803E6378_f2C;
/* Obj803E6378_f64: object pointed to by AbkAction49.f64 (pointee struct, s52) */
#define Obj803E6378_f64_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x10]; \
    u32 f2C;
typedef struct Obj803E6378_f64 { Obj803E6378_f64_MEMBERS } Obj803E6378_f64;
/* Obj803E6378_f28: object pointed to by AbkAction49.f28 (pointee struct, s52) */
#define Obj803E6378_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E6378_f28 { Obj803E6378_f28_MEMBERS } Obj803E6378_f28;
/* AbkAction49: vtable AbkAction49_vtbl (auto/text_8004989C.c); ctor/dtor AbkAction49_ctor; alloc size 0x78 */
typedef struct AbkAction49 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x14];
    struct Obj803E6378_f24 *f24;
    Obj803E6378_f28 *f28;
    Obj803E6378_f2C *f2C;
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
    u32 f60;
    f32 *f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
} AbkAction49;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6378_f64_2 Obj803E6378_f64_2;
typedef struct Obj803E6378_f24 Obj803E6378_f24;
typedef struct T_8004989C_3 T_8004989C_3;
#define Obj803E6378_f64_2_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    u8 p24[0xC]; \
    u32 f30; \
    u32 f34;
struct Obj803E6378_f64_2 { Obj803E6378_f64_2_MEMBERS };
#define Obj803E6378_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6378_f24 { Obj803E6378_f24_MEMBERS };
#define T_8004989C_3_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E6378_f64_2 *f4;
struct T_8004989C_3 { T_8004989C_3_MEMBERS };
extern void *AbkAction49_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: f1 -> r3 */
#else
s32 IzFtoU();
#endif

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction49 *p, f32 x, f32 y, f32 z, f32 w) {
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

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

M2C_UNK AbkAction49_ctor(AbkAction49 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 AbkAction49_LoadKey(AbkAction49 *, s32, f32);

    u32 raw;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction49_vtbl;
    raw = **(u32 **)arg0->f2C;
    if (ABDA_SWAP32(raw) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f50 = 1.0f;
    arg0->f54 = 1.0f;
    arg0->f58 = 1.0f;
    arg0->f5C = 1.0f;
    arg0->f60 = 0;
    arg0->f70 = 0.0f;
    arg0->f64 = 0;
    AbkAction49_LoadKey(arg0, 1, 1.0f);
    return (M2C_UNK) arg0;
}

void *AbkAction49_dtor(void *arg0, s32 arg1) {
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
void * AbkAction49_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction49_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction49_ctor(AbkAction49 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x78);
    if (ptr != NULL) {
        AbkAction49_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction49_GetType(void) {
    return 0x31;
}

void AbkAction49_CalcEnter(AbkAction49 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif
    
    Obj803E6378_f2C_f0 *p;
    Obj803E6378_f2C *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    Obj803E6378_f64_2 *obj;
    T_8004989C_3 *self;

    q = arg0->f2C;
    raw = q->f8;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f70 = AbkAction_GetTime(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
    self = (T_8004989C_3 *)p->f4[i];
        obj = self->f4;
        u0 = obj->f30;
        if (SWV_SWAP32(u0, (((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF))) == 0) {
            ok = 0;
            break;
        }
        v0 = obj->f20;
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

#ifdef TARGET_PC
void AbkAction49_CalcUpdate(AbkAction49 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction49_CalcUpdate(AbkAction49 *arg0,f32 farg0) {
#endif
s32 AbkAction49_LoadKey(AbkAction49 *,s32,f32);
#ifdef TARGET_PC
void IzVec_Lerp(void *, const void *, const void *, f32);
#else
M2C_UNK IzVec_Lerp();
#endif
f32 AbkCalcEase(void *,s32,s32,f32,f32,f32);

u32 raw,flags,start;
s32 changed;
f32 elapsed,duration,remain,total;
Obj803E6378_f64 *data;
    Obj803E6378_f64_2 *self;
flags=arg0->f0;
if(!(flags&0x40000000)) {
raw=arg0->f2C->f4;
#ifdef TARGET_PC
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=farg0 && (flags&1)) ((s32 (*)(void *,s32, f32))AbkAction49_LoadKey)(arg0,0, 0.0f); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=farg0 && (flags&1)) ((s32 (*)(void *,s32))AbkAction49_LoadKey)(arg0,0);
#endif
changed=0;
start=arg0->f60;
arg0->f0|=1;
while(arg0->f70>=arg0->f6C) {
    self = (Obj803E6378_f64_2 *)arg0->f64;
raw=self->f30;
if((s32)ABDA_SWAP32(raw)==0) {
arg0->f30=arg0->f50;
arg0->f34=arg0->f54;
arg0->f38=arg0->f58;
arg0->f3C=arg0->f5C;
return;
}
arg0->f70-=arg0->f6C;
raw=arg0->f2C->f0->f0;
if(arg0->f60==ABDA_SWAP32(raw)-1) arg0->f60=0;
else arg0->f60++;
#ifdef TARGET_PC
changed|=((s32 (*)(void *,s32, f32))AbkAction49_LoadKey)(arg0,1, 0.0f); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
changed|=((s32 (*)(void *,s32))AbkAction49_LoadKey)(arg0,1);
#endif
if(start==arg0->f60 && !changed) {
arg0->f0|=0x40000000;
return;
}
}
elapsed=arg0->f70;
duration=arg0->f6C;
remain=duration-elapsed;
arg0->f6C=remain;
arg0->f70=farg0;
if(0.0f==(total=arg0->f68)) {
arg0->f30=arg0->f50;
arg0->f34=arg0->f54;
arg0->f38=arg0->f58;
arg0->f3C=arg0->f5C;
return;
}
data=(Obj803E6378_f64 *)arg0->f64;
{
u32 kind;
u32 mode;
mode=data->f2C;
kind=data->f18;
#ifdef TARGET_PC
IzVec_Lerp(&arg0->f30,&arg0->f40,&arg0->f50, AbkCalcEase(arg0,(s32)ABDA_SWAP32(kind),(s32)ABDA_SWAP32(mode),total-remain,total,arg0->f74)); /* PC: t is f1, the AbkCalcEase result */
#else
AbkCalcEase(arg0,(s32)ABDA_SWAP32(kind),(s32)ABDA_SWAP32(mode),total-remain,total,arg0->f74);
IzVec_Lerp(&arg0->f30,&arg0->f40,&arg0->f50);
#endif
}
}
}

void AbkAction49_CalcHold(AbkAction49 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction49_CalcPost(AbkAction49 *arg0,s32 arg1) {
M2C_UNK IzMtx_CopyScale(s32,s32,void*);
u32 flags=arg0->f0;
if ((flags&0x40000000) || !(flags&0x10000000)) return;
IzMtx_CopyScale(arg1,arg1,&arg0->f30);
}

s32 AbkAction49_LoadKey(AbkAction49 *arg0,s32 arg1,f32 unused);
s32 AbkAction49_LoadKey(AbkAction49 *arg0,s32 arg1,f32 unused) {
f32 AbkAction49_RandRange(AbkAction49 *,s32,f32,f32);
#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: f1 -> r3 */
#else
s32 IzFtoU();
#endif

s32 off=0,result;
u16 base;
Obj803E6378_f28 *obj; Obj803E6378_f24 *other; Obj803E6378_f2C_f0 *table;
f32 t;
switch((s32)ABDA_SWAP32(arg0->f2C->f4)) {
#ifdef TARGET_PC
case 0:base=arg0->f28->f56;result=IzFtoU(AbkAction_GetLocalTime(arg0));off=result+base;break; /* PC: f1 = local time */
#else
case 0:base=arg0->f28->f56;AbkAction_GetLocalTime(arg0);result=IzFtoU();off=result+base;break;
#endif
#ifdef TARGET_PC
case 1:other=arg0->f24;obj=arg0->f28;base=obj->f56;result=IzFtoU(other->f30);off=result+base;break;
#else
case 1:other=arg0->f24;obj=arg0->f28;base=obj->f56;result=IzFtoU(obj,other,other->f30);off=result+base;break;
#endif
}
table=arg0->f2C->f0;
{f32 w,z,y,x;x=arg0->f50;y=arg0->f54;z=arg0->f58;w=arg0->f5C;arg0->f40=x;arg0->f44=y;arg0->f48=z;arg0->f4C=w;}
{
T_8004989C_3 *vT_8004989C_3 = (T_8004989C_3 *)table->f4[(s32)arg0->f60];
arg0->f64=((f32*)vT_8004989C_3->f4);
}
if(arg1) {f32 duration=AbkAction49_RandRange(arg0,off,SwapF32p_8004747C(arg0->f64+7),SwapF32p_8004747C(arg0->f64+8));arg0->f68=duration;arg0->f6C=arg0->f68;}
if(SwapU32_80048E44(arg0->f2C->fC)) {
t=AbkAction49_RandRange(arg0,off+1,SwapF32p_8004747C(arg0->f64),SwapF32p_8004747C(arg0->f64+1));
SetVec4_80031B38((AbkAction49 *)(&arg0->f50),t,t,t,1.0f);
} else SetVec4_80031B38((AbkAction49 *)(&arg0->f50),
AbkAction49_RandRange(arg0,off+1,SwapF32p_8004747C(arg0->f64),SwapF32p_8004747C(arg0->f64+1)),
AbkAction49_RandRange(arg0,off+2,SwapF32p_8004747C(arg0->f64+2),SwapF32p_8004747C(arg0->f64+3)),
AbkAction49_RandRange(arg0,off+3,SwapF32p_8004747C(arg0->f64+4),SwapF32p_8004747C(arg0->f64+5)),1.0f);
arg0->f74=AbkAction49_RandRange(arg0,off+4,SwapF32p_8004747C(arg0->f64+9),SwapF32p_8004747C(arg0->f64+10));
if(0.0f==SwapF32p_8004747C(arg0->f64+8)) {
f32 w,z,y,x;x=arg0->f50;y=arg0->f54;z=arg0->f58;w=arg0->f5C;
arg0->f30=x;arg0->f34=y;arg0->f38=z;arg0->f3C=w;
return 0;
}
return 1;
}
f32 AbkAction49_RandRange(AbkAction49 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction49_RandRange(AbkAction49 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    Obj803E6378_f2C *obj;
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

void AbkAction49_OnMessage(AbkAction49 *arg0,s32 arg1,s32 arg2) {
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
 s32 AbkAction49_LoadKey(AbkAction49 *,s32,f32);
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==1) goto from_argument;
return;
{
 from_data:
 {
 Obj803E6378_f64_2 *vObj803E6378_f64_2 = (Obj803E6378_f64_2 *)arg0->f64;
 raw=vObj803E6378_f64_2->f34;
 }
 if((s32)SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000))))<0)return;
 count=arg0->f2C->f0->f0;
 if(SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000))))>=SWV_SWAP32(count, (((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000)))))return;
 arg0->f60=SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000))));
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
#ifdef TARGET_PC
 ((void (*)(void *, s32, f32))AbkAction49_LoadKey)(arg0,1, 0.0f); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
 ((void (*)(void *, s32))AbkAction49_LoadKey)(arg0,1);
#endif
 return;
 from_argument:
 if(arg2<0)return;
 count=arg0->f2C->f0->f0;
 if((u32)arg2>=SWV_SWAP32(count, (((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000)))))return;
 arg0->f60 = arg2;
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
#ifdef TARGET_PC
 ((void (*)(void *, s32, f32))AbkAction49_LoadKey)(arg0,1, 0.0f); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
 ((void (*)(void *, s32))AbkAction49_LoadKey)(arg0,1);
#endif
 return;
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6378-0x803E63B8 */
void *AbkAction49_vtbl[16] = {
    0, 0, &AbkAction49_dtor, &AbkAction49_CalcEnter,
    &AbkAction49_CalcUpdate, &AbkAction_CalcExit, &AbkAction49_CalcHold, &AbkAction49_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction49_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
