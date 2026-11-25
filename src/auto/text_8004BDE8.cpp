/* Functions from 0x8004BDE8 to 0x8004C55C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E6538_48: what AbkAction709.f48 points to (struct conversion, step 5) */
#define T_Obj803E6538_48_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18;
typedef struct T_Obj803E6538_48 { T_Obj803E6538_48_MEMBERS } T_Obj803E6538_48;
/* T_T_Obj803E6538_2C_4: what T_Obj803E6538_2C.f4 points to (struct conversion, step 5) */
#define T_T_Obj803E6538_2C_4_MEMBERS \
    u32 f0; \
    void **f4;
typedef struct T_T_Obj803E6538_2C_4 { T_T_Obj803E6538_2C_4_MEMBERS } T_T_Obj803E6538_2C_4;
/* T_T_Obj803E6538_2C_0: what T_Obj803E6538_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E6538_2C_0_MEMBERS \
    u32 f0; \
    struct T_8004BDE8_3 **f4;
typedef struct T_T_Obj803E6538_2C_0 { T_T_Obj803E6538_2C_0_MEMBERS } T_T_Obj803E6538_2C_0;
/* T_Obj803E6538_2C: what AbkAction709.f2C points to (struct conversion, step 5) */
#define T_Obj803E6538_2C_MEMBERS \
    struct T_T_Obj803E6538_2C_0 *f0; \
    struct T_T_Obj803E6538_2C_4 *f4; \
    u32 f8;
typedef struct T_Obj803E6538_2C { T_Obj803E6538_2C_MEMBERS } T_Obj803E6538_2C;
/* AbkAction709: vtable AbkAction709_vtbl (auto/text_8004BDE8.c); ctor/dtor AbkAction709_ctor; alloc size 0x54 */
typedef struct AbkAction709 {
    u32 f0;
    void *f4;
    u8 p8[0x14];
    struct Obj803E6538_f30 *f1C;
    u8 p20[0xC];
    struct T_Obj803E6538_2C *f2C;
    struct Obj803E6538_f30 *f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    u32 f44;
    struct T_Obj803E6538_48 *f48;
    f32 f4C;
    f32 f50;
} AbkAction709;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6538_f30 Obj803E6538_f30;
typedef struct T_fn_8004BF84_obj T_fn_8004BF84_obj;
typedef struct T_fn_8004C330_p T_fn_8004C330_p;
typedef struct T_8004BDE8_3 T_8004BDE8_3;
typedef struct T_8004BDE8_4 T_8004BDE8_4;
#define Obj803E6538_f30_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj803E6538_f30 *f1C;
struct Obj803E6538_f30 { Obj803E6538_f30_MEMBERS };
#define T_fn_8004BF84_obj_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    u8 pC[0x8]; \
    u32 f14;
struct T_fn_8004BF84_obj { T_fn_8004BF84_obj_MEMBERS };
#define T_fn_8004C330_p_MEMBERS \
    u32 f0; \
    struct T_fn_8004C330_p *f4;
struct T_fn_8004C330_p { T_fn_8004C330_p_MEMBERS };
#define T_8004BDE8_3_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8004BF84_obj *f4;
struct T_8004BDE8_3 { T_8004BDE8_3_MEMBERS };
#define T_8004BDE8_4_MEMBERS \
    u8 p0[0x4]; \
    struct T_Obj803E6538_48 *f4;
struct T_8004BDE8_4 { T_8004BDE8_4_MEMBERS };
extern void *AbkAction709_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

struct VBase4Update {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VBase4Update; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VBase4Update, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0xC, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v02(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x10, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v03(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x14, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v04(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x18, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v05(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x1C, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v06() { return SWV_VFN(swv_vt_VBase4Update, 0x20, void (*)(void *))((void *)this); }
    void v07(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x24, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v08() { return SWV_VFN(swv_vt_VBase4Update, 0x28, void (*)(void *))((void *)this); }
    void v09(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x2C, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v10(s32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x30, void (*)(void *, s32, f32))((void *)this, a0, a1); }
    void v11() { return SWV_VFN(swv_vt_VBase4Update, 0x34, void (*)(void *))((void *)this); }
    void v12(u32 a0, f32 a1) { return SWV_VFN(swv_vt_VBase4Update, 0x38, void (*)(void *, u32, f32))((void *)this, a0, a1); }
#else
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
#endif
};

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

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

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);



M2C_UNK AbkAction709_ctor(AbkAction709 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *AbkAction_ctor(void *, void *, s32, s32);
 void fn_80022E60(void *);
 void AbkAction709_LoadKey(AbkAction709 *);

 u32 x;
 u32 **p;
 AbkAction_ctor(arg0, arg1, arg2, arg3);
 arg0->f4=AbkAction709_vtbl;
 fn_80022E60(arg0);
 p=(u32**)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return (M2C_UNK)arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { arg0->f0|=0x40000000; return (M2C_UNK)arg0; }
 arg0->f30 = (Obj803E6538_f30 *)0;
 arg0->f34=0.0f;
 arg0->f40=0.0f;
 arg0->f44=0;
 arg0->f50=0.0f;
 arg0->f48 = (struct T_Obj803E6538_48 *)0;
 AbkAction709_LoadKey(arg0);
 return (M2C_UNK)arg0;
}

void *AbkAction709_dtor(void *arg0, s32 arg1) {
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
void * AbkAction709_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction709_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction709_ctor(AbkAction709 *, void *, M2C_UNK, M2C_UNK);
    AbkAction709 *ptr;

    ptr = (AbkAction709 *)AbkNew(0x54);
    if (ptr != NULL) {
        AbkAction709_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction709_GetType(void) {
    return 0x2C5;
}

void AbkAction709_CalcEnter(AbkAction709 *arg0) {
s32 fn_80022E70(void *);
f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
f64 fmod(f64, f64);
#else
f64 atan2(f32, f32);
#endif

T_T_Obj803E6538_2C_0 *p; T_Obj803E6538_2C *q;
u32 i; u32 raw; u32 count;
f32 sum; u32 u0; f32 v0; s32 ok; T_fn_8004BF84_obj *obj;
arg0->f30 = arg0->f1C;
while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
arg0->f30 = arg0->f30->f1C;
}
if (arg0->f30 != NULL) {
q = arg0->f2C;
raw = q->f8;
p = q->f0;
count = ABDA_SWAP32(raw);
arg0->f50 = AbkAction_GetTime(arg0, count);
sum = 0.0f; ok = 1;
raw = p->f0;
count = ABDA_SWAP32(raw);
for (i = 0; i < count; i++) {
obj = (p->f4[i])->f4;
u0 = obj->f14;
if (ABDA_SWAP32(u0) == 0) { ok = 0; break; }
v0 = obj->f8;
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
arg0->f0 = (s32) ((s32)arg0->f0 | 0x10000000);
} else {
arg0->f0 = (s32) ((s32)arg0->f0 | 0x40000000);
}
}

#ifdef TARGET_PC
void AbkAction709_CalcUpdate(AbkAction709 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction709_CalcUpdate(AbkAction709 *arg0, f32 farg0) {
#endif
void AbkAction709_LoadKey(AbkAction709 *);

u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
u32 cnt, index, raw, mode, initial;
f32 remain,rawf,t,fcheck,fa,fb,fc;
if (!(arg0->f0&0x40000000)) {
initial=arg0->f44;
while(arg0->f50>=arg0->f4C) {
cnt=arg0->f48->f14;
cnt=SWV_SWAP32(cnt, (((cnt>>24)&0xFF)|((cnt>>8)&0xFF00))|((cnt<<24)|((cnt<<8)&0xFF0000)));
if(cnt==0) { arg0->f38=arg0->f40; goto done; }
arg0->f50-=arg0->f4C;
index=arg0->f44;
raw=arg0->f2C->f4->f0;
if(SWV_SWAP32(raw, ((((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))))-1==index) arg0->f44=0;
else arg0->f44=index+1;
if(initial==arg0->f44) {arg0->f0|=0x40000000; return;}
AbkAction709_LoadKey(arg0);
}
remain=arg0->f4C-arg0->f50;
arg0->f50=farg0;
arg0->f4C=remain;
rawf=arg0->f48->f8;
v0=rawf; u0=__lwbrx(&v0,0);
fcheck=*(f32*)&u0;
if(0.0f==fcheck) arg0->f38=arg0->f40;
else {
v3=arg0->f48->fC; index=__lwbrx(&v3,0); u3=index;
fc=*(f32*)&u3;
mode=arg0->f48->f10;
v2=rawf; index=__lwbrx(&v2,0); u2=index;
fb=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
fa=*(f32*)&u1;
raw=arg0->f48->f4;
t=AbkCalcEase(arg0,SWV_SWAP32(raw, (((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))),SWV_SWAP32(mode, (((mode>>24)&0xFF)|((mode>>8)&0xFF00))|((mode<<24)|((mode<<8)&0xFF0000))),fa-remain,fb,fc);
arg0->f38=t*(arg0->f40-arg0->f3C)+arg0->f3C;
}
done:
arg0->f34+=arg0->f38*farg0;
}
}

void AbkAction709_CalcHold(AbkAction709 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction709_CalcPost(AbkAction709 *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    T_fn_8004C330_p *p;
    VBase4Update *obj;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = arg0->f2C->f0->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    while (i < count) {
        p = (T_fn_8004C330_p *)(*(void **)((u8 *) arg0->f2C->f0->f4 + off));
        p = p->f4;
        val = p->f0;
        obj = (VBase4Update *)arg0->f30;
        obj->v12( SWV_SWAP32(val, ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF)), arg0->f34);
        off += 4;
        i += 1;
    }
}

void AbkAction709_LoadKey(AbkAction709 *arg0) {

    T_T_Obj803E6538_2C_4 *list;

    list = arg0->f2C->f4;
    arg0->f3C = arg0->f40;
    arg0->f48 = ((T_8004BDE8_4 *)list->f4[(s32)arg0->f44])->f4;
    arg0->f4C = SwapF32p_8004747C(&arg0->f48->f8);
    arg0->f40 = SwapF32p_8004747C((f32 *)arg0->f48);
    if (0.0f == arg0->f4C) {
        arg0->f38 = arg0->f40;
    }
}

void AbkAction709_OnMessage(AbkAction709 *arg0,s32 arg1,s32 arg2) {
void AbkAction709_LoadKey(AbkAction709 *);
u32 count;
u32 raw;
switch (arg1) {
case 0:
raw=arg0->f48->f18;
if((s32)ABDA_SWAP32(raw)<0) return;
count=arg0->f2C->f4->f0;
if(ABDA_SWAP32(raw)>=ABDA_SWAP32(count)) return;
arg0->f40=arg0->f38;
arg0->f44=ABDA_SWAP32(raw);
AbkAction709_LoadKey(arg0);
return;
case 1:
if(arg2<0) return;
count=arg0->f2C->f4->f0;
if((u32)arg2>=ABDA_SWAP32(count)) return;
arg0->f44=arg2;
arg0->f40=arg0->f38;
AbkAction709_LoadKey(arg0);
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

/* .data 0x803E6538-0x803E6578 */
void *AbkAction709_vtbl[16] = {
    0, 0, &AbkAction709_dtor, &AbkAction709_CalcEnter,
    &AbkAction709_CalcUpdate, &AbkAction_CalcExit, &AbkAction709_CalcHold, &AbkAction709_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction709_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
