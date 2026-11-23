/* Functions from 0x801E0474 to 0x801E234C, a part of text_801E0474.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj803EC450.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801E05BC_flags: object behind fn_801E05BC:data, fn_801E05BC:flags, fn_801E0874:flags, fn_801E0874:kind (+6 more) (inferred from its accesses, s51) */
#define T801E05BC_flags_MEMBERS \
    u8 p0[0x114]; \
    s32 f114; \
    f32 f118; \
    u8 p11C[0x8]; \
    f32 f124; \
    u16 f128;
typedef struct T801E05BC_flags { T801E05BC_flags_MEMBERS } T801E05BC_flags;
/* Obj804087E0: object behind fn_801E0874:self (inferred from its accesses, s51) */
/* T801E0A14_p: object behind fn_801E0A14:p (inferred from its accesses, s51) */
#define T801E0A14_p_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4; \
    u8 pD8[0x18]; \
    u32 fF0;
typedef struct T801E0A14_p { T801E0A14_p_MEMBERS } T801E0A14_p;
/* T801E1B4C_temp_r31: object behind fn_801E1B4C:temp_r31 (inferred from its accesses, s51) */
#define T801E1B4C_temp_r31_MEMBERS \
    u8 p0[0x2C]; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    u8 p50[0x4]; \
    s32 f54; \
    u8 p58[0x8]; \
    u32 f60; \
    u32 f64;
typedef struct T801E1B4C_temp_r31 { T801E1B4C_temp_r31_MEMBERS } T801E1B4C_temp_r31;
/* T801E2260_p: object behind fn_801E2260:p (inferred from its accesses, s51) */
#define T801E2260_p_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    u8 pA0[0x50]; \
    s32 fF0;
typedef struct T801E2260_p { T801E2260_p_MEMBERS } T801E2260_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_releaseRef_ref T_releaseRef_ref;
typedef struct T_fn_801E0874_b T_fn_801E0874_b;
typedef struct T_fn_801E1B4C_temp_r3 T_fn_801E1B4C_temp_r3;
typedef struct T_fn_801E1F7C_p T_fn_801E1F7C_p;
typedef struct T_fn_801E2010_child T_fn_801E2010_child;
typedef struct T_801E0474_7 T_801E0474_7;
#define T_releaseRef_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_releaseRef_ref { T_releaseRef_ref_MEMBERS };
#define T_fn_801E0874_b_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801E0874_b { T_fn_801E0874_b_MEMBERS };
#define T_fn_801E1B4C_temp_r3_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
struct T_fn_801E1B4C_temp_r3 { T_fn_801E1B4C_temp_r3_MEMBERS };
#define T_fn_801E1F7C_p_MEMBERS \
    u8 p0[0x98]; \
    struct Obj803EC4D8 *f98;
struct T_fn_801E1F7C_p { T_fn_801E1F7C_p_MEMBERS };
#define T_fn_801E2010_child_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    s32 f48;
struct T_fn_801E2010_child { T_fn_801E2010_child_MEMBERS };
#define T_801E0474_7_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_801E0474_7 { T_801E0474_7_MEMBERS };

typedef struct {
 union { f32 f; s32 i; } value;
 void *obj;
 s32 unk8;
 s32 unkC;
 s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *, s32);

static inline void releaseRef(void **slot) {
    T_releaseRef_ref *ref;

    if (slot != NULL) {
        ref = (T_releaseRef_ref *)*slot;
        if (ref != NULL) {
            if (--ref->f8 == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
    }
}

s32 fn_801E9438(void *, s32);

extern void *lbl_804087E0[16];

void *fn_801E0474(Obj804087E0 *arg0, s32 arg1) {
    M2C_UNK fn_80093C3C(void *, s32, s32);

    f32 d;
    f32 c;
    f32 b;
    f32 a;
    s32 zero;
    union {
        s32 raw;
        struct {
            u32 hi : 29;
            u32 bit2 : 1;
            u32 lo : 2;
        } b;
    } flag;

    fn_80093C3C(arg0, arg1, 0x1013);
    zero = 0;
    a = 1.0f;
    b = -100.0f;
    arg0->f10 = lbl_804087E0;
    c = 15.0f;
    arg0->f0 = 0x54434D41;
    d = 0.0f;
    arg0->f94 = (void *)zero;
    arg0->f98 = (void *)zero;
    arg0->f9C = (void *)zero;
    arg0->fA0 = (void *)zero;
    arg0->fA4 = (void *)zero;
    arg0->fA8 = (void *)zero;
    arg0->fAC = (void *)zero;
    arg0->fB0 = (void *)zero;
    arg0->fC8 = zero;
    arg0->fB4 = zero;
    arg0->fBC = zero;
    arg0->fEC = a;
    arg0->fB8 = zero;
    flag.raw = zero;
    flag.b.bit2 = 1;
    arg0->fE8 = flag.raw;
    arg0->fF4 = b;
    arg0->fF8 = c;
    arg0->fFC = d;
    arg0->f100 = a;
    arg0->fD0 = 0x7F;
    arg0->fD4 = 0x80;
    arg0->fD8 = 0x81;
    arg0->fDC = 0x82;
    arg0->fE0 = 0x83;
    arg0->fE4 = 0x84;
    return arg0;
}

void fn_801E2010(Obj804087E0 *);

void *fn_801E0550(Obj804087E0 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_804087E0;
        fn_801E2010(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

typedef struct V_fn_801E05BC_arg0_fB0 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x40];
    void* f48;
} V_fn_801E05BC_arg0_fB0;
void fn_801E05BC(Obj804087E0 *arg0) {
s32 fn_801E0EEC(Obj804087E0 *);
s32 fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,void*,void*,s32,s32,s32);
void *fn_800BE474(void*,u32);
void *fn_800B82D0(void*,void*,void*,void*);
void *fn_8000D760(s32);
void *fn_800B8988(void*,void*);
M2C_UNK fn_800179FC(void *, const char *, ...);
M2C_UNK fn_8001788C(void *, const char *, ...);
M2C_UNK fn_801E1018(Obj804087E0 *);
void fn_801E1B4C(Obj804087E0 *);
void fn_801E1954(Obj804087E0 *);
void fn_801E14B0(Obj804087E0 *);

void *second; void *resource; Obj803EC4D8 *p; void *data;
s32 i;
Obj804087E0 *slot;
u32 flags;
if(arg0->fB4>=7 && !fn_801E0EEC(arg0))return;
switch(arg0->fB4) {
default:
arg0->f4|=0x40000000;break;
case 1:
p=(Obj803EC4D8 *)fn_8001787C(0x168);
if(p)p=(Obj803EC4D8 *)fn_800AEEC0(p, (void *)arg0, (void *)("def+ADV/MOVE"), (void *)("AM_CTRON.AMF"), 1, 0, 0);
arg0->fB0=p;arg0->fB4=2;break;
case 2:
flags=((V_fn_801E05BC_arg0_fB0 *)arg0->fB0)->f4;
if(flags&0x80000000)break;
if(flags&0x40000000) {fn_800179FC(arg0,"[AMV] CTRON  ...FILE ERROR");arg0->fB4=-1;break;}
if(!(flags&0x20000000)){fn_800179FC(arg0,"[AMV] CTRON  ...FILE NOT READY");break;}
fn_8001788C(arg0,"[AMV] CTRON  ...FILE OK");arg0->fB4=3;break;
case 3:
data=((V_fn_801E05BC_arg0_fB0 *)arg0->fB0)->f48;
if(!data)goto fail;
resource=(void*)fn_8001787C(0x5C);
if(resource) {second=fn_800BE474(data,1);resource=fn_800B82D0(resource,arg0,fn_800BE474(data,0),second);}
arg0->f94=resource;
if(!resource)goto fail;
arg0->fB4=4;break;
case 4:
if(((T_fn_801E2010_child *)arg0->f94)->f4&0x20000000)arg0->fB4=5;
break;
case 5:
slot=arg0;
for(i=0;i<6;i++,slot = (Obj804087E0 *)&slot->f4) {
p=(Obj803EC4D8 *)fn_8000D760(0x134);
if(p)p=(Obj803EC4D8 *)fn_800B8988(p,arg0->f94);
slot->f98=p;
p->fF0|=0x1000;
}
p=(Obj803EC4D8 *)arg0->fB0;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->fB0=NULL;
}
arg0->fB4=6;break;
fail:
fn_800179FC(arg0,"[AMV] AMCTron Error (_PHASE_CREATE_OBJECT)");arg0->fB4=-1;break;
case 6:
arg0->fE8|=1;fn_801E1018(arg0);arg0->fB4=7;break;
case 7:
fn_801E1B4C(arg0);
if(arg0->fB8==6)fn_801E1954(arg0);
else fn_801E14B0(arg0);
break;
case 0:break;
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801E0874(Obj804087E0 *arg0) {
s32 fn_80095D1C(s32);
s32 fn_802065C0(void *);
s32 fn_800DB500(void);
void *fn_8000FBB0(s32);
M2C_UNK fn_8000FC28(void);
M2C_UNK fn_8000FB90(s32);
M2C_UNK fn_80362BB0(void *);
void fn_800B6C20(void *);
M2C_UNK fn_8000FC40(void);
s32 fn_801E0EEC(Obj804087E0 *);

S80362BB0 *a; T_fn_801E0874_b *b; T801E05BC_flags *p;
s32 flags,equal,kind;
u32 mask;
Obj804087E0 *self=arg0;
if (self->fB4<7 || !fn_801E0EEC(arg0) || self->fF4<-99.0f) return;
{
a=(S80362BB0 *)fn_80095D1C(0x1000); b=(T_fn_801E0874_b *)fn_80095D1C(0x1003);
if((a && fn_802065C0(a)) || (b && (b->f4&0x1000)) || fn_800DB500()) return;
{
a=(S80362BB0 *)fn_8000FBB0(2);
fn_8000FC28(); fn_8000FB90(2);
flags=self->fD4;
fn_80362BB0(a);
mask=0x10000;
a->f120->f42=flags&(mask-1);
p=(T801E05BC_flags *)self->f9C;
kind=p->f114;
equal=p->f118==p->f124;
if ((kind>=0 && kind<7)||(kind>=15 && kind<20)||((kind==7||kind==20)&&!equal)) {
if(kind==1||kind==2||kind==16) p->f128|=0x4000;
else p->f128&=0xBFFF;
fn_800B6C20(self->f9C);
} else fn_800B6C20(self->f98);
fn_800B6C20(self->fA0);
fn_800B6C20(self->fAC);
fn_8000FC40();
}
}
}
#pragma global_optimizer reset
void fn_801E0A14(Obj804087E0 *arg0,s32 arg1,s32 arg2){
s32 fn_801E0EAC(Obj804087E0 *);
T801E0A14_p *p;
s32 value;
arg0->fC0=arg1;
arg0->fC4=arg2;
arg0->fC8=arg1;
if(fn_801E0EAC(arg0)!=0){
value=arg0->fC8;
p=(T801E0A14_p *)arg0->fA8;
p->fD4=(((value%100)/2+(value/100)*30)<<16)/360;
p->fF0|=0x80000000;
value=arg0->fC8;
p=(T801E0A14_p *)arg0->fA4;
p->fD4=((value%100)*6<<16)/360;
p->fF0|=0x80000000;
}
}

s32 fn_801E0B18(Obj804087E0 *arg0) {
    return arg0->fC8;
}

void fn_801E0B20(Obj804087E0 *arg0,s32 arg1){
s32 fn_801E0EAC(Obj804087E0 *);
T801E0A14_p *p;
s32 value;
if(arg1<arg0->fC0 || arg1>arg0->fC4) return;
arg0->fC8=arg1;
if(fn_801E0EAC(arg0)!=0){
value=arg0->fC8;
p=(T801E0A14_p *)arg0->fA8;
p->fD4=(((value%100)/2+(value/100)*30)<<16)/360;
p->fF0|=0x80000000;
value=arg0->fC8;
p=(T801E0A14_p *)arg0->fA4;
p->fD4=((value%100)*6<<16)/360;
p->fF0|=0x80000000;
}
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
/* T_fn_801E0C38_q: what q of fn_801E0C38 points to */
typedef struct T_fn_801E0C38_q { u8 p0[0xD4]; s32 fD4; u8 pD8[0x18]; u32 fF0; } T_fn_801E0C38_q;
void fn_801E0C38(Obj804087E0 *arg0,s32 arg1){
s32 fn_801E0EAC(Obj804087E0 *);
T801E0A14_p *p;
s32 value,sum,value2,seconds;
T_fn_801E0C38_q *q;
seconds=arg0->fC8%100+(arg0->fC8/100)*60;
sum=seconds+arg1%100+(arg1/100)*60;
arg0->fC8=sum%60+(sum/60)*100;
if(arg0->fC8<arg0->fC0) arg0->fC8=arg0->fC0;
if(fn_801E0EAC(arg0)!=0){
value=arg0->fC8;
p=(T801E0A14_p *)arg0->fA8;
p->fD4=(((value%100)/2+(value/100)*30)<<16)/360;
p->fF0|=0x80000000;
value2=arg0->fC8;
q=(T_fn_801E0C38_q *)arg0->fA4;
q->fD4=((value2%100)*6<<16)/360;
q->fF0|=0x80000000;
}
}
#pragma pop
void fn_801E1F7C(Obj804087E0 *, s32, s32, s32);

void fn_801E0DE8(Obj804087E0 *arg0, s32 arg1) {
    void fn_801E124C(Obj804087E0 *);
    void fn_801E1258(Obj804087E0 *, s32);

    if (arg1 == 6) {
        arg0->fB8 = 6;
        fn_801E124C(arg0);
        fn_801E1F7C(arg0, 2, 0xA, 0);
        return;
    }
    arg0->fB8 = arg1;
    switch (arg1) {
    default:
        arg0->fBC = 0;
        break;
    case 1:
        arg0->fBC = 1;
        break;
    case 2:
        arg0->fBC = 2;
        break;
    }
    fn_801E1F7C(arg0, 2, arg0->fB8 + 8, 0);
    fn_801E1258(arg0, 2);
}

s32 fn_801E0E94(Obj804087E0 *arg0) {
    return arg0->fB8;
}

void fn_801E0E9C(Obj804087E0 *arg0, s32 arg1) {
    arg0->fBC = arg1;
}

s32 fn_801E0EA4(Obj804087E0 *arg0) {
    return arg0->fBC;
}

s32 fn_801E0EAC(Obj804087E0 *arg0) {
    return arg0->fE8 & 1;
}

s32 fn_801E0EB8(Obj804087E0 *arg0) {
    return arg0->fE8 & 2;
}

void fn_801E0EC4(Obj804087E0 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->fE8 = (s32) (arg0->fE8 | 4);
        return;
    }
    arg0->fE8 = (s32) (arg0->fE8 & 0xFFFFFFFB);
}

s32 fn_801E0EEC(Obj804087E0 *arg0) {
    return arg0->fE8 & 4;
}

void fn_801E0EF8(Obj804087E0 *arg0, s32 arg1) {
    extern void *lbl_8043B948[];

    if (arg1 != 0) {
        arg0->fE8 |= 8;
        ((T801E1B4C_temp_r31 *)lbl_8043B948[0])->f2C = 1.0f;
        ((T801E1B4C_temp_r31 *)lbl_8043B948[0])->f30 = 15.0f;
        ((T801E1B4C_temp_r31 *)lbl_8043B948[0])->f34 = 8.0f;
        return;
    }
    arg0->fE8 &= ~8;
}

s32 fn_801E0F40(Obj804087E0 *arg0) {
    return arg0->fE8 & 8;
}

void fn_801E0F4C(Obj804087E0 *arg0) {
    void fn_801E1488(Obj804087E0 *, s32);
    M2C_UNK fn_801E1018(Obj804087E0 *);

    if (fn_801E0EB8(arg0) == 0) {
        fn_801E2010(arg0);
        arg0->fB4 = 1;
        fn_801E1488(arg0, 1);
        return;
    }
    arg0->fB8 = 0;
    fn_801E1018(arg0);
}
void fn_801E0FB0(Obj804087E0 *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    s32 fn_801E9438(void *, s32);
    void fn_801E1488(Obj804087E0 *, s32);

    if (fn_801E9438((void *)fn_80095D1C(0x1014), 1) == 0) {
        fn_801E2010(arg0);
        arg0->fB4 = 0;
        arg0->fE8 &= ~1;
        fn_801E1488(arg0, 0);
    }
}

typedef struct V_fn_801E1018_arg0_f98 {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x24];
    T_801E0474_7 *f110;
    u8 p114[0x8];
    f32 f11C;
    u8 p120[0x8];
    u16 f128;
} V_fn_801E1018_arg0_f98;
typedef struct V_fn_801E1018_arg0_fA0 {
    u8 p0[0xE8];
    s32 fE8;
} V_fn_801E1018_arg0_fA0;
typedef struct V_fn_801E1018_arg0_fA4 {
    u8 p0[0xDC];
    s32 fDC;
    u8 pE0[0x8];
    s32 fE8;
} V_fn_801E1018_arg0_fA4;
M2C_UNK fn_801E1018(Obj804087E0 *arg0) {
 void fn_801E2308(Obj804087E0 *,f32,f32);
 M2C_UNK fn_800B8A9C(void*,s32);
 M2C_UNK fn_800B8B6C(void *, f32);
 M2C_UNK fn_8036FDB8(s32,s32);
 M2C_UNK fn_8036FD1C(s32,s32);
 s32 fn_8036FEC8(s32,s32,u32);
 M2C_UNK fn_800B6BC4(void*,void*);

 u32 tag,key;
 f32 start;
 s32 model,result;
 if(arg0->fB8==6){fn_801E0DE8(arg0,6);return;}
 if(fn_801E0EAC(arg0)) {
 start=-100.0f;arg0->fF4=start;
 arg0->fB8=0;arg0->fBC=0;arg0->fCC=1;
 model=((V_fn_801E1018_arg0_f98 *)arg0->f9C)->f110->f48;
 fn_801E2308(arg0,start,15.0f);
fn_800B8A9C(arg0->f9C,7);
((V_fn_801E1018_arg0_f98 *)arg0->f9C)->fE8=arg0->fD4;
((V_fn_801E1018_arg0_f98 *)arg0->f9C)->f11C=1.0f;
((V_fn_801E1018_arg0_f98 *)arg0->f9C)->f128&=0x7FFF;
((V_fn_801E1018_arg0_f98 *)arg0->f9C)->f128&=0xBFFF;
fn_8036FDB8(model,7);
((M2C_UNK (*)(void *))fn_800B8B6C)(arg0->f9C);
fn_800B8A9C(arg0->f98,22);
((V_fn_801E1018_arg0_f98 *)arg0->f98)->fE8=arg0->fD0;
((V_fn_801E1018_arg0_f98 *)arg0->f98)->f11C=1.0f;
((V_fn_801E1018_arg0_f98 *)arg0->f98)->f128&=0x7FFF;
((V_fn_801E1018_arg0_f98 *)arg0->f98)->f128&=0xBFFF;
fn_8036FDB8(model,22);
((M2C_UNK (*)(void *))fn_800B8B6C)(arg0->f98);
fn_800B8A9C(arg0->fA0,8);
((V_fn_801E1018_arg0_fA0 *)arg0->fA0)->fE8=arg0->fD8;
fn_800B8A9C(arg0->fAC,11);
((V_fn_801E1018_arg0_f98 *)arg0->fAC)->fE8=arg0->fE4;
((V_fn_801E1018_arg0_f98 *)arg0->fAC)->f11C=1.0f;
((V_fn_801E1018_arg0_f98 *)arg0->fAC)->f128&=0x7FFF;
((V_fn_801E1018_arg0_f98 *)arg0->fAC)->f128&=0xBFFF;
fn_8036FDB8(model,12);
((M2C_UNK (*)(void *))fn_800B8B6C)(arg0->fAC);
model=((T_fn_801E2010_child *)arg0->f94)->f48;
fn_8036FD1C(model,8);tag=0x41444341;
key=__lwbrx(&tag,0);
result=fn_8036FEC8(model,8,key);
((V_fn_801E1018_arg0_fA4 *)arg0->fA4)->fDC=result;
((V_fn_801E1018_arg0_fA4 *)arg0->fA8)->fDC=result;
fn_800B8A9C(arg0->fA4,13);
fn_800B8A9C(arg0->fA8,14);
((V_fn_801E1018_arg0_fA4 *)arg0->fA4)->fE8=arg0->fDC;
((V_fn_801E1018_arg0_fA4 *)arg0->fA8)->fE8=arg0->fE0;
fn_800B6BC4(arg0->fA4,arg0->fA0);
fn_800B6BC4(arg0->fA8,arg0->fA0);
}
}
void fn_801E124C(Obj804087E0 *arg0) {
    arg0->fBC = 0;
}

void fn_801E1258(Obj804087E0 *arg0, s32 arg1) {
    u32 inactive;

    if (fn_801E0EEC(arg0) == 0 || (inactive = arg0->fB4 == 0, inactive == 1)) {
        return;
    }
    switch (arg1) {
    case 0:
        arg0->fE8 |= 0x10;
        break;
    case 1:
        arg0->fE8 &= ~0x10;
        break;
    case 2:
        arg0->fE8 &= ~0x10;
        arg0->fF4 = -100.0f;
        arg0->fF8 = 15.0f;
        arg0->fFC = 0.0f;
        arg0->f100 = 1.0f;
        break;
    }
}

void fn_801E1318(Obj804087E0 *arg0, s32 arg1) {
    M2C_UNK fn_801E1018(Obj804087E0 *);

    arg0->fD0 = arg1;
    arg0->fD4 = arg1 + 1;
    arg0->fD8 = arg1 + 2;
    arg0->fDC = arg1 + 3;
    arg0->fE0 = arg1 + 4;
    arg0->fE4 = arg1 + 5;
    fn_801E1018(arg0);
}

void fn_801E1348(Obj804087E0 *arg0) {
    if (fn_801E0EAC(arg0) != 0) {
        if (arg0->fB8 == 6) {
            arg0->fBC = 0;
        } else if (arg0->fBC != 0) {
            fn_801E1F7C(arg0, 5, 0xC, 1);
            arg0->fBC = 6;
            arg0->fF0 = 0.0f;
            arg0->fCC = 0;
        }
    }
}

s32 fn_801E13CC(Obj804087E0 *arg0) {
    Obj804087E0 *self = (Obj804087E0 *)arg0;
    if (fn_801E0EAC(arg0) == 0) {
        return 1;
    }
    if (fn_801E0EEC(arg0) == 0) {
        return 0;
    }
    if (arg0->fB8 == 6) {
        return arg0->fBC != 0;
    }
    return self->fBC != 0;
}

s32 fn_801E1450(Obj804087E0 *arg0) {
    if (arg0->fB8 != 6) {
        return 0;
    }
    return (u32)(arg0->fB4 - 1) <= 1;
}

void fn_801E1488(Obj804087E0 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->fE8 = (s32) (arg0->fE8 | 2);
        return;
    }
    arg0->fE8 = (s32) (arg0->fE8 & 0xFFFFFFFD);
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
/* T_fn_801E14B0_temp_r8: what temp_r8 of fn_801E14B0 points to */
typedef struct T_fn_801E14B0_temp_r8 { u8 p0[0xD4]; s32 fD4; u8 pD8[0x18]; u32 fF0; } T_fn_801E14B0_temp_r8;
/* T_fn_801E14B0_temp_r7: what temp_r7 of fn_801E14B0 points to */
typedef struct T_fn_801E14B0_temp_r7 { u8 p0[0xD4]; s32 fD4; u8 pD8[0x18]; u32 fF0; } T_fn_801E14B0_temp_r7;
typedef struct V_fn_801E14B0_arg0_f98 {
    u8 p0[0x114];
    s32 f114;
} V_fn_801E14B0_arg0_f98;
void fn_801E14B0(Obj804087E0 *arg0) {
s32 fn_80010D10(void);s32 fn_80095D1C(s32);
s32 fn_801E2234(Obj804087E0 *);void fn_801E2260(Obj804087E0 *,f32);
s32 fn_801E0F40(Obj804087E0 *);void fn_801E1F7C(Obj804087E0 *,s32,s32,s32);
s32 fn_801E2100(void);s32 fn_801E7ABC(void*);
void fn_801E8588(void*,void*);M2C_UNK fn_800A6B68(void*,s32,s32);

    Variant v;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4_2;
    T_releaseRef_ref *obj;
    f32 limit, step, current, reset;
    T_fn_801E14B0_temp_r8 *temp_r8;
    T_fn_801E14B0_temp_r7 *temp_r7;
    s32 time,angle;
    s32 temp_r4;
    void *temp_r3;

    if (fn_801E2234(arg0) != 0) {
        if (arg0->fF4 < 64.0f) {
            temp_f2 = (f32)(u32)fn_80010D10();
            temp_f1 = (16.0f * temp_f2) + arg0->fF4;
            arg0->fF4 = temp_f1;
            fn_801E2260(arg0, temp_f1);
            if (arg0->fF4 > 64.0f) {
                fn_801E2260(arg0,64.0f);
            }
        } else {
            goto block_8;
        }
    } else {
        temp_f0 = arg0->fF4;
        if (temp_f0 > -100.0f) {
            temp_f2_2 = (f32)(u32)fn_80010D10();
            temp_f1_2 = -((16.0f * temp_f2_2) - arg0->fF4);
            arg0->fF4 = temp_f1_2;
            fn_801E2260(arg0, temp_f1_2);
            return;
        }
        if (temp_f0 < -100.0f) {
            fn_801E2260(arg0,-100.0f);
        }
block_8:
        if ((fn_801E0F40(arg0) != 0) && (arg0->fF4 > 63.0f)) {
            if ((s32) ((V_fn_801E14B0_arg0_f98 *)arg0->f98)->f114 != 0x15) {
                fn_801E1F7C(arg0, 0, 0x15, 1);
            }
        } else if ((fn_801E0F40(arg0) == 0) && ((s32) ((V_fn_801E14B0_arg0_f98 *)arg0->f98)->f114 != 0x16)) {
            fn_801E1F7C(arg0, 0, 0x16, 1);
        }
        temp_r0 = arg0->fBC;
        if(temp_r0==0) goto hands; /* goto ladder: a switch compiles to a different compare sequence */
        if(temp_r0==3) goto hands;
        if(temp_r0==5) goto state5;
        if(temp_r0==6) goto state6;
        if(temp_r0==7) goto state7;
        goto tick;
hands:
            temp_r8=(T_fn_801E14B0_temp_r8 *)arg0->fA8;
            angle=(((arg0->fC8%100)/2+(arg0->fC8/100)*30)<<16)/360;
            temp_r8->fD4=angle;
            temp_r8->fF0|=0x80000000;
            temp_r7=(T_fn_801E14B0_temp_r7 *)arg0->fA4;
            temp_r7->fD4=(((arg0->fC8%100)*6)<<16)/360;
            temp_r7->fF0|=0x80000000;
            goto tick;
state5:
            if (arg0->fF0 > 6.0f) {
                if (((s32(*)(void*))fn_801E2100)(arg0) != 0) {
                    fn_801E1F7C(arg0, 1, 7, 1);
                } else {
                    fn_801E1F7C(arg0, 1, 0x14, 1);
                }
                temp_r4_2 = arg0->fCC;
                if ((s32) (temp_r4_2 + 8) == (s32) ((V_fn_801E14B0_arg0_f98 *)arg0->fA0)->f114) {
                    arg0->fB8 = temp_r4_2;
                    arg0->fBC = temp_r4_2;
                } else {
                    fn_801E1F7C(arg0, 5, 0xC, 1);
                    arg0->fBC = 6;
                }
                arg0->fF0 = (f32) 0.0f;
            }
            goto tick;
state6:
            if (arg0->fF0 > (12.0f * arg0->fEC)) {
                fn_801E1F7C(arg0, 2, arg0->fCC + 8, 0);
                fn_801E1F7C(arg0, 5, 0xB, 1);
                arg0->fBC = 7;
                arg0->fF0 = 0.0f;
            }
            goto tick;
state7:
            if (arg0->fF0 > 8.0f) {
                temp_r0_2 = arg0->fCC;
                arg0->fB8 = temp_r0_2;
                arg0->fBC = temp_r0_2;
                arg0->fF0 = 0.0f;
                temp_r3 = (void*)fn_80095D1C(0x1014);
                if (temp_r3 != 0) {
                    temp_r0_3 = arg0->fB8;
                    if (temp_r0_3 == 2) {
                        fn_801E8588(temp_r3, (void *)("RadioShow"));
                    } else if (temp_r0_3 == 1) {
                        fn_800A6B68(&v, 1, 0xB2);
                        if (v.type == 0) {
                            var_r0 = v.value.i;
                        } else if (v.type == 1) {
                            var_r0 = (s32)v.value.f;
                        } else {
                            var_r0 = 0;
                        }
                        if (var_r0 == 1) {
                            fn_801E8588(temp_r3, (void *)("CameraFinish"));
                        } else if ((u32) (fn_801E7ABC(temp_r3) - 4) <= 1U) {
                            fn_801E8588(temp_r3, (void *)("CameraTheater"));
                        } else {
                            fn_801E8588(temp_r3, (void *)("CameraTron"));
                        }
                        if ((s32)&v.obj != 0) {
                        obj=(T_releaseRef_ref *)v.obj;
                        if(obj) {
                            temp_r0_4 = obj->f8 - 1;
                            obj->f8 = temp_r0_4;
                            if (temp_r0_4 == 0) {
                                fn_8037D0E8(obj,0);
                            }
                            }
                        }
                    }
                }
            }
            goto tick;
tick:
        current=arg0->fF0;
        step=arg0->fEC;
        limit=100.0f;
        step=current+step;
        arg0->fF0 = step;
        if (step > limit) {
            arg0->fF0 = limit;
        }
    }
}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801E1954(Obj804087E0 *arg0) {
s32 fn_80010D10(void);
s32 fn_80095D1C(s32);
s32 fn_801E7ABC(void*);
s32 fn_801E0F40(Obj804087E0 *);
void fn_801E2260(Obj804087E0 *,f32);
void fn_801E8588(void*,void*);
M2C_UNK fn_800179FC(void *, const char *, ...);

void *p;
s32 flags;
f32 x;
p=(void*)fn_80095D1C(0x1014);
if(p && fn_801E7ABC(p)==6) fn_801E1258(arg0,2);
flags=arg0->fE8;
if((flags&0x10)&&(flags&4)&&!(flags&0x20)){
if(arg0->fF4<64.0f){
x=16.0f*(f32)(u32)fn_80010D10()+arg0->fF4;
arg0->fF4=x;
fn_801E2260(arg0,x);
if(arg0->fF4>64.0f)fn_801E2260(arg0,64.0f);
return;
}
}else{
if(arg0->fF4>-100.0f){
x=arg0->fF4-16.0f*(f32)(u32)fn_80010D10();
arg0->fF4=x;
fn_801E2260(arg0,x);return;
}
if(arg0->fF4<-100.0f)fn_801E2260(arg0,-100.0f);
}
if(fn_801E0F40(arg0)!=0 && arg0->fF4>63.0f){
if(((V_fn_801E14B0_arg0_f98 *)arg0->f98)->f114!=0x15)fn_801E1F7C(arg0,0,0x15,1);
}else if(fn_801E0F40(arg0)==0 && ((V_fn_801E14B0_arg0_f98 *)arg0->f98)->f114!=0x16)fn_801E1F7C(arg0,0,0x16,1);
if(arg0->fBC==1){
fn_801E2260(arg0,64.0f);
p=(void*)fn_80095D1C(0x1014);
if(p){fn_801E8588(p, (void *)("RadioShow"));arg0->fBC=2;}
else fn_800179FC(arg0,"[AMV] Can't Get AmConductor");
}
}
#pragma global_optimizer reset

typedef struct V_fn_801E1B4C_self_f9C {
    u8 p0[0x114];
    s32 f114;
    f32 f118;
    u8 p11C[0x8];
    f32 f124;
} V_fn_801E1B4C_self_f9C;
#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801E1B4C(Obj804087E0 *arg0) {
    s32 fn_80095D1C(s32); s32 fn_800DB500(void); s32 fn_801E0F40(Obj804087E0 *); s32 fn_801E7994(void*); s32 fn_801E2100(void);
    M2C_UNK fn_8000CD34(s32, s32, s32); M2C_UNK fn_800B8A9C(void *, s32); M2C_UNK fn_800B8B6C();
    extern void *lbl_8043B948[];  
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4; u32 repeat, held, mask; s32 done;
    void *temp_r29;
    T801E1B4C_temp_r31 *temp_r31;
    Obj804087E0 *self = arg0;
    T_fn_801E1B4C_temp_r3 *temp_r3;

    temp_r31 = (T801E1B4C_temp_r31 *)lbl_8043B948[0];
    temp_r3 = (T_fn_801E1B4C_temp_r3 *)fn_80095D1C(0x1003);
    if ((s32)temp_r3 == 0 || temp_r3->f5C==2 || fn_800DB500()!=0) return;
    {
        if (((s32) self->fBC == 2) || ((s32) self->fB8 == 6)) {
            if (temp_r31->f4C & 0x440) {
                self->fE8 = (s32) (self->fE8 | 0x20);
            } else {
                self->fE8 = (s32) (self->fE8 & 0xFFFFFFDF);
            }
        }
        temp_r29 = (void*)fn_80095D1C(0x1014);
        if (fn_801E0F40(self)==0 || fn_801E7994(temp_r29)==0) return;
        {
            if ((s32) self->fB8 == 6) {
                temp_r4=temp_r31->f54; mask=0x10080; if ((temp_r4 & mask) && (self->fF4 > 63.0f) && ((s32) self->fBC == 0)) {
                    self->fBC = 1;
                }
            } else {
                temp_r0 = self->fBC;
if ((u32)temp_r0 <= 1) goto idle;
 if(temp_r0==4) goto active; /* goto ladder: a switch compiles to a different compare sequence */
 return;
 idle: {
                    temp_r4=temp_r31->f54; mask=0x10080; if ((temp_r4 & mask) && (self->fF4 > 63.0f)) {
                        if (((s32(*)(void*))fn_801E2100)(self) != 0) {
                            self->fCC = 1;
                            fn_801E1F7C(self, 1, 0, 1);
                        } else {
                            self->fCC = 2;
                            fn_801E1F7C(self, 1, 0xF, 1);
                        }
                        fn_8000CD34(0x4E7A, 0, 0);
                        self->fBC = 4;
                        return;
                    }
                    if (temp_r31->f4C & 0x440) {
                        self->fE8 = (s32) (self->fE8 | 0x20);
                        return;
                    }
                    self->fE8 = (s32) (self->fE8 & 0xFFFFFFDF);
                } return; active: {

                    temp_r0_2 = ((V_fn_801E1B4C_self_f9C *)self->f9C)->f114;
                    if ((temp_r0_2 == 1) || (temp_r0_2 == 2) || (temp_r0_2 == 0x10) || (done=(((V_fn_801E1B4C_self_f9C *)self->f9C)->f118 == ((V_fn_801E1B4C_self_f9C *)self->f9C)->f124),done)) {
                        if (((s32(*)(void*))fn_801E2100)(self) != 0) {
                            repeat=temp_r31->f64; held=temp_r31->f60;
                            if (((repeat & 1) || (held & 1)) && ((s32) self->fCC != 1)) {
                                fn_8000CD34(9, 0, 0);
                                ((void(*)(void*,f32))fn_800B8B6C)(self->f9C,0.0f);
                                self->fCC = 1;
                            }
                            repeat=temp_r31->f64; held=temp_r31->f60;
                            if (((repeat & 2) || (held & 2)) && ((s32) self->fCC != 2)) {
                                fn_8000CD34(9, 0, 0);
                                ((void(*)(void*,f32))fn_800B8B6C)(self->f9C,0.0f);
                                self->fCC = 2;
                            }
                            if ((s32) self->fCC < 1) {
                                self->fCC = 3;
                            }
                            if ((s32) self->fCC > 3) {
                                self->fCC = 1;
                            }
                            fn_800B8A9C(self->f9C, self->fCC);
                        } else {
                            self->fCC = 2;
                            fn_800B8A9C(self->f9C, 0x10);
                        }
                        temp_r4 = temp_r31->f54;
                        if ((mask=0x200020, temp_r4 & mask) || (mask=0x10080, temp_r4 & mask)) {
                            if (((s32(*)(void*))fn_801E2100)(self) != 0) {
                                fn_801E1F7C(self, 1, 6, 1);
                            } else {
                                fn_801E1F7C(self, 1, 0x13, 1);
                            }
                            self->fF0=0.0f;
 self->fBC=5;
                            self->fCC = 0;
                            fn_8000CD34(0x4E22, 0, 0);
                            return;
                        }
                        mask=0x100010; if (temp_r4 & mask) {
                            if (((s32(*)(void*))fn_801E2100)(self) != 0) {
                                fn_801E1F7C(self, 1, self->fCC + 3, 1);
                            } else {
                                fn_801E1F7C(self, 1, self->fCC + 0xE, 1);
                            }
                            self->fF0 = (f32) 0.0f;
                            self->fBC = 5;
                            fn_8000CD34(1, 0, 0);
                            if ((s32) self->fCC == 3) {
                                self->fB8 = 0;
                                self->fCC = 0;
                            }
                        }
                    }
                }

            }
        }
    }
}
#pragma pop

void fn_801E1F7C(Obj804087E0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);

    T_fn_801E1F7C_p *p = (T_fn_801E1F7C_p *)((void **)arg0 + arg1);

    fn_800B8A9C(p->f98, arg2);
    p->f98->f11C = arg0->fEC;
    ((M2C_UNK (*)(f32, void *)) fn_800B8B6C)(0.0f, p->f98);
    if (arg3 != 0) {
        p->f98->f128 |= 0x8000;
    } else {
        p->f98->f128 &= 0x7FFF;
    }
}

M2C_UNK fn_8001788C(void *, const char *, ...);
typedef struct V_fn_801E2010_slots {
    u8 p0[0x98];
    Obj803DFE00V* f98;
} V_fn_801E2010_slots;
void fn_801E2010(Obj804087E0 *arg0) {

    Obj803DFE00V **slots;
    s32 i;
    Obj803DFE00V *child;

    if (arg0->fB0 != NULL) {
        delete ((Obj803DFE00V *)arg0->fB0);
        arg0->fB0 = NULL;
    }
    slots = (Obj803DFE00V **)arg0;
    for (i = 0; i < 6; i++) {
        if (((V_fn_801E2010_slots *)slots)->f98 != NULL) {
            delete ((V_fn_801E2010_slots *)slots)->f98;
            M2C_FIELD(slots, void **, 0x98) = NULL;
        }
        slots++;
    }
    child = ((Obj803DFE00V *)arg0->f94);
    if (child != NULL) {
        child->m800074F8();
        arg0->f94 = NULL;
    }
    fn_8001788C(arg0, "[AMV] AMCTron Released.");
}

s32 fn_801E2100(void) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    s32 fn_801E7B98(void *, s32, s32);
    u32 fn_801E8A44(void *);
    Variant v;
    void *mgr;
    s32 value;

    mgr = (void *)fn_80095D1C(0x1014);
    fn_800A6B68(&v, 1, 0xFD);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32)v.value.f;
    } else {
        value = 0;
    }
    if (value != 1) {
        releaseRef(&v.obj);
        return 0;
    }
    fn_801E7B98(mgr, 0, 0);
    if (fn_801E8A44(mgr) <= 1U) {
        releaseRef(&v.obj);
        return 1;
    }
    releaseRef(&v.obj);
    return 0;
}

s32 fn_801E2234(Obj804087E0 *arg0) {
    s32 temp_r3;

    temp_r3 = arg0->fE8;
    if ((temp_r3 & 0x10) && (temp_r3 & 4) && !(temp_r3 & 0x20)) {
        return 1;
    }
    return 0;
}

void fn_801E2260(Obj804087E0 *arg0, f32 farg0) {
    T801E2260_p *p;

    p = (T801E2260_p *)arg0->f9C;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = (T801E2260_p *)arg0->f98;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = (T801E2260_p *)arg0->fA0;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = (T801E2260_p *)arg0->fAC;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
}

void fn_801E22B4(Obj804087E0 *arg0, f32 farg0) {
    T801E2260_p *p;

    p = (T801E2260_p *)arg0->f9C;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = (T801E2260_p *)arg0->f98;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = (T801E2260_p *)arg0->fA0;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
    p = (T801E2260_p *)arg0->fAC;
    p->f9C = farg0;
    p->fF0 = (s32) (p->fF0 | 0x80000000);
}

void fn_801E2308(Obj804087E0 *arg0, f32 farg0, f32 farg1) {
    fn_801E2260(arg0, farg0);
    fn_801E22B4(arg0, farg1);
}

M2C_UNK fn_80017884(void *);

void *fn_8000D760(s32);
M2C_UNK fn_800179FC(void *, const char *, ...);

s32 fn_80095D1C(s32);

s32 fn_802065C0(void*);
s32 fn_800DB500(void);

s32 fn_801E7994(void *arg0);

s32 fn_801E7B98(void *arg0, s32 arg1, s32 arg2);

void fn_801E8588(void *arg0,void *arg1);

u32 fn_801E8A44(void *arg0);

M2C_UNK fn_800A6B68(void *,s32,s32);

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804087E0[16] = {
    0, 0, &fn_801E0550, &fn_80093E54,
    &fn_803ABC64, &fn_801E05BC, &fn_803ABC6C, &fn_801E0874,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_8006B61C, &fn_80093DC0
};  /* 0x804087E0 size 0x40 */

} /* extern "C" */
