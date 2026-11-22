/* Functions from 0x8004BDE8 to 0x8004C55C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E6538_48: what Obj803E6538.f48 points to (struct conversion, step 5) */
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
/* T_Obj803E6538_2C: what Obj803E6538.f2C points to (struct conversion, step 5) */
#define T_Obj803E6538_2C_MEMBERS \
    struct T_T_Obj803E6538_2C_0 *f0; \
    struct T_T_Obj803E6538_2C_4 *f4; \
    u32 f8;
typedef struct T_Obj803E6538_2C { T_Obj803E6538_2C_MEMBERS } T_Obj803E6538_2C;
/* Obj803E6538: vtable lbl_803E6538 (auto/text_8004BDE8.c); ctor/dtor fn_8004BDE8; alloc size 0x54 */
#define Obj803E6538_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0xC]; \
    struct T_Obj803E6538_2C *f2C; \
    void *f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    u32 f44; \
    struct T_Obj803E6538_48 *f48; \
    f32 f4C; \
    f32 f50;
typedef struct Obj803E6538 { Obj803E6538_MEMBERS } Obj803E6538;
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
extern void *lbl_803E6538[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
};

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

M2C_UNK fn_8004BDE8(Obj803E6538 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978(void *, void *, s32, s32);
 void fn_80022E60(void *);
 void fn_8004C408(Obj803E6538 *);

 u32 x;
 u32 **p;
 fn_80022978(arg0, arg1, arg2, arg3);
 arg0->f4=lbl_803E6538;
 fn_80022E60(arg0);
 p=(u32**)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return (M2C_UNK)arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { arg0->f0|=0x40000000; return (M2C_UNK)arg0; }
 arg0->f30 = (void *)0;
 arg0->f34=0.0f;
 arg0->f40=0.0f;
 arg0->f44=0;
 arg0->f50=0.0f;
 arg0->f48 = (struct T_Obj803E6538_48 *)0;
 fn_8004C408(arg0);
 return (M2C_UNK)arg0;
}

void *fn_8004BEC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004BF1C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004BDE8(Obj803E6538 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x54);
    if (ptr != NULL) {
        fn_8004BDE8((Obj803E6538 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004BF7C(void) {
    return 0x2C5;
}

void fn_8004BF84(Obj803E6538 *arg0) {
s32 fn_80022E70(void *);
f32 fn_80022DB8(void *, u32);
f64 fn_80224580(f32, f32);

T_T_Obj803E6538_2C_0 *p; T_Obj803E6538_2C *q;
u32 i; u32 raw; u32 count;
f32 sum; u32 u0; f32 v0; s32 ok; T_fn_8004BF84_obj *obj;
arg0->f30 = arg0->f1C;
while (arg0->f30 != NULL && fn_80022E70(arg0->f30) != 0) {
arg0->f30 = ((Obj803E6538_f30 *)arg0->f30)->f1C;
}
if (arg0->f30 != NULL) {
q = arg0->f2C;
raw = q->f8;
p = q->f0;
count = ABDA_SWAP32(raw);
arg0->f50 = fn_80022DB8(arg0, count);
sum = 0.0f; ok = 1;
raw = p->f0;
count = ABDA_SWAP32(raw);
for (i = 0; i < count; i++) {
obj = ((T_8004BDE8_3 *)((void **) p->f4)[i])->f4;
u0 = obj->f14;
if (ABDA_SWAP32(u0) == 0) { ok = 0; break; }
v0 = obj->f8;
u0 = __lwbrx(&v0, 0);
sum += *(f32 *) &u0;
}
if (ok != 0) {
if (!(arg0->f50 <= sum)) {
v0 = fn_80224580(arg0->f50, sum);
arg0->f50 = v0 + sum;
}
}
arg0->f0 = (s32) ((s32)arg0->f0 | 0x10000000);
} else {
arg0->f0 = (s32) ((s32)arg0->f0 | 0x40000000);
}
}

void fn_8004C0F8(Obj803E6538 *arg0, f32 farg0) {
void fn_8004C408(Obj803E6538 *);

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
cnt=(((cnt>>24)&0xFF)|((cnt>>8)&0xFF00))|((cnt<<24)|((cnt<<8)&0xFF0000));
if(cnt==0) { arg0->f38=arg0->f40; goto done; }
arg0->f50-=arg0->f4C;
index=arg0->f44;
raw=arg0->f2C->f4->f0;
if(((((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))-1==index) arg0->f44=0;
else arg0->f44=index+1;
if(initial==arg0->f44) {arg0->f0|=0x40000000; return;}
fn_8004C408(arg0);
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
t=fn_800232F0(arg0,(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)),(((mode>>24)&0xFF)|((mode>>8)&0xFF00))|((mode<<24)|((mode<<8)&0xFF0000)),fa-remain,fb,fc);
arg0->f38=t*(arg0->f40-arg0->f3C)+arg0->f3C;
}
done:
arg0->f34+=arg0->f38*farg0;
}
}

void fn_8004C2F0(Obj803E6538 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8004C330(Obj803E6538 *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *p;
    void *obj;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = arg0->f2C->f0->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = *(void **)((u8 *) arg0->f2C->f0->f4 + off);
        p = ((T_fn_8004C330_p *)p)->f4;
        val = ((T_fn_8004C330_p *)p)->f0;
        obj = arg0->f30;
        ((VBase4Update *)obj)->v12( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), arg0->f34);
        off += 4;
        i += 1;
    }
}

void fn_8004C408(Obj803E6538 *arg0) {

    T_T_Obj803E6538_2C_4 *list;

    list = arg0->f2C->f4;
    arg0->f3C = arg0->f40;
    arg0->f48 = (T_Obj803E6538_48 *)((T_8004BDE8_4 *)list->f4[(s32)arg0->f44])->f4;
    arg0->f4C = SwapF32p_8004747C(&arg0->f48->f8);
    arg0->f40 = SwapF32p_8004747C((f32 *)arg0->f48);
    if (0.0f == arg0->f4C) {
        arg0->f38 = arg0->f40;
    }
}

void fn_8004C484(Obj803E6538 *arg0,s32 arg1,s32 arg2) {
void fn_8004C408(Obj803E6538 *);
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
fn_8004C408(arg0);
return;
case 1:
if(arg2<0) return;
count=arg0->f2C->f4->f0;
if((u32)arg2>=ABDA_SWAP32(count)) return;
arg0->f44=arg2;
arg0->f40=arg0->f38;
fn_8004C408(arg0);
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
void *lbl_803E6538[16] = {
    0, 0, &fn_8004BEC4, &fn_8004BF84,
    &fn_8004C0F8, &fn_80022C44, &fn_8004C2F0, &fn_8004C330,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8004C484, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
