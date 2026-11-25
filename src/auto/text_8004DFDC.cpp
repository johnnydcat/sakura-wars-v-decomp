/* Functions from 0x8004DFDC to 0x8004E940, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
f32 AbkAction_GetLocalTime(void *);
/* structs of this unit (struct conversion, hgen) */
/* AbkAction711: vtable AbkAction711_vtbl (auto/text_8004DFDC.c); ctor/dtor AbkAction711_ctor; alloc size 0x58 */
#define Obj803E66B8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    struct S80022E70 *f1C; \
    u8 p20[0x4]; \
    struct T_fn_8004E604_other *f24; \
    struct T_fn_8004DFDC_p_f4 *f28; \
    struct T_fn_8004DFDC_p *f2C; \
    struct S80022E70 *f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u32 f40; \
    union { f32 *f44; struct T_fn_8004E2EC_data *f44_d; }; /* the current key: 7 floats, then T_fn_8004E2EC_data's words */ \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54;
typedef struct AbkAction711 { Obj803E66B8_MEMBERS } AbkAction711;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E66B8_f2C_f0 Obj803E66B8_f2C_f0;
typedef struct T_fn_8004E178_q T_fn_8004E178_q;
typedef struct T_fn_8004E178_q_f0 T_fn_8004E178_q_f0;
typedef struct T_fn_8004E178_obj T_fn_8004E178_obj;
typedef struct T_fn_8004DFDC_p T_fn_8004DFDC_p;
typedef struct T_fn_8004E2EC_data T_fn_8004E2EC_data;
typedef struct T_fn_8004E52C_p T_fn_8004E52C_p;
typedef struct T_fn_8004DFDC_p_f4 T_fn_8004DFDC_p_f4;
typedef struct T_fn_8004E604_other T_fn_8004E604_other;
typedef struct T_8004DFDC_11 T_8004DFDC_11;
typedef struct T_8004DFDC_12 T_8004DFDC_12;
#define Obj803E66B8_f2C_f0_MEMBERS \
    u32 f0; \
    struct T_fn_8004E52C_p **f4;
struct Obj803E66B8_f2C_f0 { Obj803E66B8_f2C_f0_MEMBERS };
#define T_fn_8004E178_q_MEMBERS \
    struct T_fn_8004E178_q_f0 *f0; \
    u8 p4[0x8]; \
    u32 fC;
struct T_fn_8004E178_q { T_fn_8004E178_q_MEMBERS };
#define T_fn_8004E178_q_f0_MEMBERS \
    u32 f0; \
    struct T_8004DFDC_11 **f4;
struct T_fn_8004E178_q_f0 { T_fn_8004E178_q_f0_MEMBERS };
#define T_fn_8004E178_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0xC]; \
    u32 f20;
struct T_fn_8004E178_obj { T_fn_8004E178_obj_MEMBERS };
#define T_fn_8004DFDC_p_MEMBERS \
    struct Obj803E66B8_f2C_f0 *f0; \
    struct T_fn_8004DFDC_p_f4 *f4; \
    u32 f8;
struct T_fn_8004DFDC_p { T_fn_8004DFDC_p_MEMBERS };
#define T_fn_8004E2EC_data_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x10]; \
    u32 f1C; \
    u32 f20; \
    u32 f24;
struct T_fn_8004E2EC_data { T_fn_8004E2EC_data_MEMBERS };
#define T_fn_8004E52C_p_MEMBERS \
    u32 f0; \
    struct T_fn_8004E52C_p *f4;
struct T_fn_8004E52C_p { T_fn_8004E52C_p_MEMBERS };
#define T_fn_8004DFDC_p_f4_MEMBERS \
    u32 f0; \
    struct T_8004DFDC_12 **f4; \
    u8 p8[0x4E]; \
    u16 f56;
struct T_fn_8004DFDC_p_f4 { T_fn_8004DFDC_p_f4_MEMBERS };
#define T_fn_8004E604_other_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_8004E604_other { T_fn_8004E604_other_MEMBERS };
#define T_8004DFDC_11_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8004E178_obj *f4;
struct T_8004DFDC_11 { T_8004DFDC_11_MEMBERS };
#define T_8004DFDC_12_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8004E2EC_data *f4;
struct T_8004DFDC_12 { T_8004DFDC_12_MEMBERS };
extern void *AbkAction711_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(void *, void *, f64);
#endif

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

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

void AbkDelete(void *);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);


void *AbkAction711_ctor(AbkAction711 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *AbkAction_ctor(void *, void *, s32, s32);
 void fn_80022E60(void *);
 s32 AbkAction711_LoadKey(AbkAction711 *,s32);

 u32 x;
 u32 **p;
 AbkAction_ctor(arg0, arg1, arg2, arg3);
 arg0->f4=AbkAction711_vtbl;
 fn_80022E60(arg0);
 p=((u32**)arg0->f2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = 0;
 arg0->f3C=0.0f;
 arg0->f40 = 0;
 arg0->f50=0.0f;
 arg0->f44 = 0;
 AbkAction711_LoadKey(arg0,1);
 return arg0;
}

void *AbkAction711_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction711_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction711_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction711_ctor(AbkAction711 *, void *, M2C_UNK, M2C_UNK);
    AbkAction711 *ptr;

    ptr = (AbkAction711 *)(void *) AbkNew(0x58);
    if (ptr != NULL) {
        AbkAction711_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction711_GetType(void) {
    return 0x2C7;
}

void AbkAction711_CalcEnter(AbkAction711 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    s32 fn_80022E70(void *);
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif

    T_fn_8004E178_q_f0 *p; T_fn_8004E178_q *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; T_fn_8004E178_obj *obj;
    arg0->f30 = arg0->f1C;
    while (arg0->f30 && fn_80022E70(arg0->f30)) {
        arg0->f30 = arg0->f30->f1C;
    }
    if (arg0->f30) {
    q = (struct T_fn_8004E178_q *)arg0->f2C;
    raw = q->fC;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f50 = AbkAction_GetTime(arg0, count);
    sum = 0.0f; ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
        obj = p->f4[i]->f4;
        u0 = obj->f20;
        if (SWV_SWAP32(u0, (((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF))) == 0) { ok = 0; break; }
        v0 = obj->f10;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f50 <= sum)) {
#ifdef TARGET_PC
            v0 = fmod(arg0->f50, sum);
#else
            v0 = atan2(arg0->f50, sum);
#endif
            arg0->f50 = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
    } else { arg0->f0 |= 0x40000000; }
}

#ifdef TARGET_PC
void AbkAction711_CalcUpdate(AbkAction711 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction711_CalcUpdate(AbkAction711 *arg0,f32 farg0) {
#endif
s32 AbkAction711_LoadKey(AbkAction711 *,s32);
f32 AbkCalcEase(void *,s32,s32,f32,f32,f32);

u32 raw,flags,start;
s32 changed;
f32 elapsed,duration,remain,total,value;
T_fn_8004E2EC_data *data;
flags=arg0->f0;
if(!(flags&0x40000000)) {
raw=arg0->f2C->f8;
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=farg0 && (flags&1)) AbkAction711_LoadKey(arg0,0);
changed=0;
start=arg0->f40;
arg0->f0|=1;
while(arg0->f50>=arg0->f4C) {
raw=arg0->f44_d->f20;
if((s32)ABDA_SWAP32(raw)==0) {
arg0->f34=arg0->f3C;
return;
}
arg0->f50-=arg0->f4C;
raw=arg0->f2C->f4->f0;
if(arg0->f40==ABDA_SWAP32(raw)-1) arg0->f40=0;
else arg0->f40++;
changed|=AbkAction711_LoadKey(arg0,1);
if(start==arg0->f40 && !changed) {
arg0->f0|=0x40000000;
return;
}
}
elapsed=arg0->f50;
duration=arg0->f4C;
remain=duration-elapsed;
arg0->f4C=remain;
arg0->f50=farg0;
if(0.0f==(total=arg0->f48)) {
arg0->f34=arg0->f3C;
return;
}
data=arg0->f44_d;
{
u32 kind;
u32 mode;
mode=data->f1C;
kind=data->f8;
value=AbkCalcEase(arg0,(s32)ABDA_SWAP32(kind),(s32)ABDA_SWAP32(mode),total-remain,total,arg0->f54);
arg0->f34=value*(arg0->f3C-arg0->f38)+arg0->f38;
}
}
}

void AbkAction711_CalcHold(AbkAction711 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction711_CalcPost(AbkAction711 *arg0) {
    u32 raw;
    u32 flags;
    u32 count;
    u32 i;
    u32 val;
    T_fn_8004E52C_p *p;
    Obj803E5180V *obj;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    raw = arg0->f2C->f0->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    while (i < count) {
        p = arg0->f2C->f0->f4[i];
        p = p->f4;
        val = p->f0;
        obj = (Obj803E5180V *)arg0->f30;
        obj->m800233D8( SWV_SWAP32(val, ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF)), arg0->f34);
        i += 1;
    }
}

s32 AbkAction711_LoadKey(AbkAction711 *arg0, s32 arg1) {

s32 off=0; u32 v; T_fn_8004DFDC_p_f4 *obj; T_fn_8004E604_other *other; f64 t; s32 result; u16 base; f32 *p;
f32 AbkAction711_RandRange(AbkAction711 *,s32,f32,f32);
#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(void *, void *, f64);
#endif
v=arg0->f2C->f8;
switch ((s32)SwapU32_80048E44(v)) {
#ifdef TARGET_PC
case 0: base=arg0->f28->f56; result=IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = local time */  off=result+base; break;
#else
case 0: base=arg0->f28->f56; AbkAction_GetLocalTime(arg0); result=((s32 (*)(void))IzFtoU)(); off=result+base; break;
#endif
#ifdef TARGET_PC
case 1: other=arg0->f24; obj=arg0->f28; base=obj->f56; result=IzFtoU(other->f30); off=result+base; break;  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
case 1: other=arg0->f24; obj=arg0->f28; base=obj->f56; result=IzFtoU(obj,other,other->f30); off=result+base; break;
#endif
}
obj=arg0->f2C->f4;
arg0->f38=arg0->f3C;
p=((f32 *)obj->f4[((s32)arg0->f40)]->f4);
arg0->f44=p;
if(arg1) { t=arg0->f48=AbkAction711_RandRange(arg0,off,SwapF32p_8004747C(arg0->f44+3),SwapF32p_8004747C(arg0->f44+4)); arg0->f4C=(f32)t; }
p=arg0->f44;
arg0->f3C=AbkAction711_RandRange(arg0,off+1,SwapF32p_8004747C(arg0->f44+0),SwapF32p_8004747C(arg0->f44+1));
p=arg0->f44;
arg0->f54=AbkAction711_RandRange(arg0,off+2,SwapF32p_8004747C(arg0->f44+5),SwapF32p_8004747C(arg0->f44+6));
if(0.0f==arg0->f4C){arg0->f34=arg0->f3C; return 0;} return 1;
}
f32 AbkAction711_RandRange(AbkAction711 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    u32 raw;
    s32 type;
    f32 diff;

    raw = arg0->f2C->f8;
    type = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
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

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction711_OnMessage(AbkAction711 *arg0, s32 arg1, s32 arg2) {
    s32 AbkAction711_LoadKey(AbkAction711 *, s32);
    u32 count;
    u32 raw;

    if (arg1 == 0) goto from_data; /* goto ladder: a switch compiles to a different compare sequence */
    if (arg1 == 1) goto from_argument;
    return;
from_data:
    raw = arg0->f44_d->f24;
    if ((s32) ABDA_SWAP32(raw) < 0) return;
    count = arg0->f2C->f4->f0;
    if (ABDA_SWAP32(raw) >= ABDA_SWAP32(count)) return;
    arg0->f3C = arg0->f34;
    arg0->f40 = ABDA_SWAP32(raw);
    AbkAction711_LoadKey(arg0, 1);
    return;
from_argument:
    if (arg2 < 0) return;
    count = arg0->f2C->f4->f0;
    if ((u32) arg2 >= ABDA_SWAP32(count)) return;
    arg0->f40 = arg2;
    arg0->f3C = arg0->f34;
    AbkAction711_LoadKey(arg0, 1);
    return;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E66B8-0x803E66F8 */
void *AbkAction711_vtbl[16] = {
    0, 0, &AbkAction711_dtor, &AbkAction711_CalcEnter,
    &AbkAction711_CalcUpdate, &AbkAction_CalcExit, &AbkAction711_CalcHold, &AbkAction711_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction711_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
