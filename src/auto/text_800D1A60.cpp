/* Functions from 0x800D1A60 to 0x800D4234, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803ED438.h"
#include "cls/Obj80439668.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803ED0F0: vtable lbl_803ED0F0 (auto/text_800D1A60.c); ctor/dtor fn_800D28EC */
#define Obj803ED0F0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x3C]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x4]; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x404]; \
    s32 f460; \
    u8 p464[0x4]; \
    Obj803ECB10 *f468;
typedef struct Obj803ED0F0 { Obj803ED0F0_MEMBERS } Obj803ED0F0;
/* Obj803ED120: vtable lbl_803ED120 (auto/text_800D1A60.c); ctor/dtor fn_800D1CE0 */
#define Obj803ED120_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x3C]; \
    void *f50;
typedef struct Obj803ED120 { Obj803ED120_MEMBERS } Obj803ED120;
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct Obj803ED060_f64 Obj803ED060_f64;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_800D2064_base T_fn_800D2064_base;
typedef struct T_fn_800D2ECC_entry T_fn_800D2ECC_entry;
typedef struct T_fn_800D3114_base T_fn_800D3114_base;
typedef struct T_fn_800D3114_ent T_fn_800D3114_ent;
typedef struct T_fn_800D3968_slot T_fn_800D3968_slot;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0x2E]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define Obj803ED060_f64_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x5C]; \
    s32 f64;
struct Obj803ED060_f64 { Obj803ED060_f64_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_800D2064_base_MEMBERS \
    u8 p0[0x530F4]; \
    u8 f530F4;
struct T_fn_800D2064_base { T_fn_800D2064_base_MEMBERS };
#define T_fn_800D2ECC_entry_MEMBERS \
    u8 p0[0x150]; \
    s32 f150; \
    u32 f154;
struct T_fn_800D2ECC_entry { T_fn_800D2ECC_entry_MEMBERS };
#define T_fn_800D3114_base_MEMBERS \
    u8 p0[0x450]; \
    s32 f450;
struct T_fn_800D3114_base { T_fn_800D3114_base_MEMBERS };
#define T_fn_800D3114_ent_MEMBERS \
    u8 p0[0x154]; \
    u32 f154; \
    s32 f158;
struct T_fn_800D3114_ent { T_fn_800D3114_ent_MEMBERS };
#define T_fn_800D3968_slot_MEMBERS \
    u8 p0[0x90]; \
    void *f90;
struct T_fn_800D3968_slot { T_fn_800D3968_slot_MEMBERS };
extern const char lbl_803B9FB0[];
extern const char lbl_803B9FD4[];
extern const char lbl_803BA000[];
extern s32 lbl_803ED0F0[];
extern void *lbl_803ED120[];

struct D3F94Pad { unsigned pad; };
struct D3F94Obj : D3F94Pad {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s8(int);
};

void *fn_800D88EC(void);

M2C_UNK fn_8000FC28();

M2C_UNK fn_8000FC40();

M2C_UNK fn_8039E270(u32, u32);

typedef struct Vec4B111C { f32 x, y, z, w; } Vec4B111C;

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

void *fn_8001787C(s32);

void fn_800D8C1C(void *arg0, const char *arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};
VMotion *fn_8000B3AC(s32,s32);
static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } 
static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } 

typedef struct TaskFlags {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad : 24;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
} TaskFlags;

M2C_UNK fn_8039E28C(void *);

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
M2C_UNK fn_8001B480(s32, s32, s32, s32);
void fn_800D8980(u32, s32, s32);
M2C_UNK fn_8000CD34(s32, s32, s32);

s32 fn_8000B214(s32, s32);
M2C_UNK fn_8001B8D0(s32, s32, s32, s8);

typedef struct Triple {
    s32 w[3]; /* a state-handler pointer to member {0, -1, fn}; an array member makes C++ copy it as one block, like C */
} Triple;

extern Triple lbl_803ED0D8;
extern Triple lbl_803ED0E4;
extern Triple lbl_803ED0FC;
extern Triple lbl_803ED108;
extern Triple lbl_803ED114;

void fn_800D1F78(Obj803ED060 *); void fn_800D1FEC(Obj803ED0F0 *); void fn_800D2064(Obj803ED0F0 *); void fn_800D2174(void *); void fn_800D2C44(Obj803ED060 *); void fn_800D25A8(Obj803ED060 *); void fn_800D28EC(Obj803ED0F0 *); void fn_800D29B0(Obj803ED0F0 *);
  
s32 lbl_803ED060[3]={0,-1,(s32)fn_800D1F78};
Triple lbl_803ED06C={0,-1,(s32)fn_800D1FEC};
Triple lbl_803ED078={0,-1,(s32)fn_800D2064};
Triple lbl_803ED084={0,-1,(s32)fn_800D2174};
static Triple menuStateD2174_4={0,-1,(s32)fn_800D2C44};
static Triple menuStateD2174_5={0,-1,(s32)fn_800D2C44};
static Triple menuStateD2174_6={0,-1,(s32)fn_800D25A8};
static Triple menuStateD2174_7={0,-1,(s32)fn_800D28EC};
static Triple menuStateD2174_8={0,-1,(s32)fn_800D29B0};
static Triple menuStateD2174_9={0,-1,(s32)fn_800D2174};

extern Triple lbl_803ECFAC;

void *fn_8001480C(void *,s32);

void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

void fn_800C9FE4(void *arg0);

s32 fn_8000C308(void);

M2C_UNK fn_8000B2C0(s32, s32);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

void *fn_800D7E74(void*,s32);

s32 fn_800160C8(void);
s32 fn_800D6754(void);

void fn_800D2D08(void*);
typedef struct Obj803ED060_800D1A60 {
    u8 p0[0x34];
    Triple f34;
} Obj803ED060_800D1A60;
void *fn_800D1A60(Obj803ED060 *arg0,void *arg1,s32 arg2) {

void fn_800D2D08(void*);
void *fn_8000D760(s32);

extern s32 lbl_803ED060[3];
void *p;
fn_800D7E74(arg0,(s32)arg1);
arg0->f10=lbl_803ED120;
arg0->f60=arg2;
arg0->f4 = 0;
arg0->f50 = 0;
arg0->f54=0;
arg0->f58=0;
arg0->f5C=0;
arg0->f64=0;
arg0->f68=0;
arg0->f6C=0;
arg0->f70=0;
arg0->f74=0;
arg0->f78=0;
arg0->f7C=0;
arg0->f80=0;
arg0->f84=0;
arg0->f88=0;
arg0->f8C=0;
arg0->f90=0;
arg0->f94=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fA0=0;
arg0->fA4=0;
arg0->fA8=0;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
arg0->fB8=0;
arg0->fBC=0;
arg0->fC0=0;
arg0->fC4=0;
arg0->fC8=0;
arg0->fCC=0;
arg0->fD0=0;
arg0->fD4=0;
arg0->fD8=0;
arg0->fDC=0;
arg0->fE0=0;
arg0->fE4=0;
arg0->fE8=0;
arg0->fEC=0;
arg0->fF0=0;
arg0->fF4=0;
arg0->fF8=0;
arg0->fFC=0;
arg0->f100=0;
arg0->f104=0;
arg0->f108=0;
arg0->f10C=0;
arg0->f110=0;
arg0->f114=0;
arg0->f118=0;
arg0->f11C=0;
arg0->f120=0;
arg0->f124=0;
arg0->f128=0;
arg0->f12C=0;
arg0->f130=0;
arg0->f134=0;
arg0->f138=0;
arg0->f13C=0;
arg0->f140=0;
arg0->f144=0;
arg0->f148=0;
arg0->f14C=0;
arg0->f450=0;
arg0->f454=0;
arg0->f468 = 0;
arg0->f458=fn_800160C8()==100;
arg0->f45C=0;
arg0->f464=0;
fn_800D2D08(arg0);
p=arg0->f50;
if(p) { delete (Obj803DFE00V*)p; arg0->f50=0; }
p=fn_8000D760(0x218);
if(p) p=fn_8001480C(p,0);
arg0->f50=p;
((Obj803DFCB0 *)p)->f30=12.0f;
((Obj803DFCB0 *)p)->f34=6.0f;
((Obj803DFCB0 *)arg0->f50)->f1B0=fn_800D88EC();
p=((void*)arg0->f64);
if(p) { ((Obj803DFE00V*)p)->m800074F8(); arg0->f64 = 0; }
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,arg0->f60,lbl_803BA000,lbl_803BA000+14,2);
arg0->f64 = (s32)p;
arg0->f468 = (void *)fn_800D6754();
arg0->f40=1;
((Obj803ED060_800D1A60 *)arg0)->f34=*(Triple*)lbl_803ED060;
arg0->f4C=0;
arg0->f4|=0x80000000;
return arg0;
}

void *fn_800D1CE0(Obj803ED120 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->f10 = lbl_803ED120;
        fn_800D2D08(arg0);
        if (((Obj803DFE00V*)arg0->f50) != NULL) {
            delete ((Obj803DFE00V*)arg0->f50);
            arg0->f50 = NULL;
        }
        if (arg0 != NULL) {
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

typedef struct Obj800D1D80 {
    u8 pad0[0x70];
    s32 a[8];
    s32 b[6][8];
    u8 pad150[0x450 - 0x150];
    s32 c[2];
} Obj800D1D80;

void fn_800D1D80(void *arg0, f32 arg1) {
    M2C_UNK fn_8001A7F8(s32, f32);
    u32 i, j;
    Obj800D1D80 *p = (Obj800D1D80 *)arg0;

    for (i = 0; i < 8; i++) {
        if (p->a[i]) {
            fn_8001A7F8(p->a[i], arg1);
        }
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            if (p->b[i][j]) {
                fn_8001A7F8(p->b[i][j], arg1);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->c[i]) {
            fn_8001A7F8(p->c[i], arg1);
        }
    }
}
M2C_UNK fn_800D1E4C(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    extern void *lbl_805709A0;
    void *obj;
    u32 i, j;
    void *mgr;
    struct P800D1A60 {
        u8 pad[0x70];
        s32 a[8];
        s32 b[6][8];
        u8 pad2[0x300];
        s32 c[2];
    } *p = (P800D1A60 *)arg0;

    fn_8000FC28();
    fn_8000FB90(2);
    mgr = lbl_805709A0;
    fn_80362950(mgr);
    fn_80363004(mgr);
    fn_80362BB0(mgr);
    obj = ((S80362BB0 *)mgr)->f120;
    ((S80362BB0_f120 *)obj)->f10 &= ~0x40;
    fn_80362BB0(mgr);
    obj = ((S80362BB0 *)mgr)->f120;
    ((S80362BB0_f120 *)obj)->f42 = 50;
    for (i = 0; i < 8; i++) {
        if (p->a[i] != 0) {
            fn_8001A974(p->a[i]);
            fn_8001AAF0(p->a[i]);
        }
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            if (p->b[i][j] != 0) {
                fn_8001A974(p->b[i][j]);
                fn_8001AAF0(p->b[i][j]);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->c[i] != 0) {
            fn_8001A974(p->c[i]);
            fn_8001AAF0(p->c[i]);
        }
    }
    fn_80363074(mgr);
    fn_80362968(mgr);
    fn_8000FC40();
}

void fn_800D1F78(Obj803ED060 *arg0) {
    extern Triple lbl_803ED06C;
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        temp_r6 = ((void*)arg0->f64);
        if ((((Obj803ED060_f64 *)temp_r6)->f4 & 0x20000000) && !(((s32)((Obj803ECB10 *)arg0->f468)->f4) & 0x80000000)) {
            arg0->f68 = ((Obj803ED060_f64 *)temp_r6)->f64;
            arg0->f4C = temp_r5 + 1;
        }
        break;
    case 1:
        ((Obj803ED060_800D1A60 *)arg0)->f34 = lbl_803ED06C;
        arg0->f4C = 0;
        break;
    }
}

typedef struct Obj803ED0F0_800D1A60 {
    u8 p0[0x4];
    volatile u32 f4;
} Obj803ED0F0_800D1A60;
void fn_800D1FEC(Obj803ED0F0 *arg0) {
    extern Triple lbl_803ED078;
    s32 flags;
    s32 state = arg0->f4C;

    switch (state) {
    case 0:
        flags = arg0->f4;
        arg0->f4C = state + 1;
        arg0->f4 = flags & 0x7FFFFFFF & 0xEFFFFFFF | 0x20000000;
        return;
    case 1:
        if (((Obj803ED0F0_800D1A60 *)arg0)->f4 & 0x10000000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->f4 |= 0x80000000;
            *(Triple *) ((u8 *) arg0 + 0x34) = lbl_803ED078;
            arg0->f4C = 0;
        }
        return;
    }
}
typedef struct Obj803ED0F0_800D1A60_2 {
    u8 p0[0x34];
    Triple f34;
} Obj803ED0F0_800D1A60_2;
void fn_800D2064(Obj803ED0F0 *arg0) {
    s32 fn_800D63D8(void);
    void fn_800D2E1C(void *);
    void fn_800D33B8(void *);
    void fn_800D3784(void *);
    void fn_800D3434(void *);
    void fn_800D35D8(void *);
    void fn_800D8980(u32, s32, s32);
    extern Triple lbl_803ED084;
    
    void *base;
    s32 temp_r5;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        arg0->f460 = 0;
        base = (void *) fn_800D63D8();
        arg0->f58 = (u32) ((T_fn_800D2064_base *)base)->f530F4 >> 3;
        arg0->f54 = ((T_fn_800D2064_base *)base)->f530F4 % 8;
        fn_800D2E1C(arg0);
        fn_800D33B8(arg0);
        arg0->f44 = 31.0f;
        arg0->f4C = arg0->f4C + 1;
        return;
    case 1:
        fn_800D8980(0x9C45, 0, 0);
        fn_800D3434(arg0);
        fn_800D35D8(arg0);
        fn_800D3784(arg0);
        arg0->f44 = 31.0f;
        arg0->f4C = arg0->f4C + 1;
        return;
    case 2:
        ((Obj803ED0F0_800D1A60_2 *)arg0)->f34 = lbl_803ED084;
        arg0->f4C = 0;
        return;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T800D2174_arg0 {
    u8 p0[0x34];
    Triple f34;
} T800D2174_arg0;
typedef struct T800D2174_a_elem {
    s32 f0;
    u8 p4[0xC];
} T800D2174_a_elem;
typedef struct T800D2174_a {
    u8 p0[0x150];
    T800D2174_a_elem f150[1];
} T800D2174_a;
void fn_800D2174(void *arg0) {
 void fn_800D3E4C(Obj803ED060 *);
 void fn_800D3E9C(Obj803ED060 *);
 void fn_800D3EE8(Obj803ED060 *);
 void fn_800D3F40(Obj803ED060 *);
 void fn_800D3F94(Obj803ED060 *);
 extern s32 lbl_803ED060[3];

 void *obj,*elem;
 u32 flags;
 s32 state,delta,v,nz;

 state=((Obj803ED060 *)arg0)->f4C;
 if(state==0)goto state0; /* goto ladder: a switch compiles to a different compare sequence */
 if(state==0x64)goto state64;
 if(state==0x65)goto state65;
 if(state==0xC8)goto stateC8;
 if(state==0xC9)goto stateC9;
 if(state==0xCA)goto stateCA;
 return;
 state0:
  if(fn_8000C308()!=0){
   fn_800D3F94((Obj803ED060 *)arg0);
   ((Obj803ED060 *)arg0)->f44=30.0f;
   ((Obj803ED060 *)arg0)->f460=1;
   ((T800D2174_arg0 *)arg0)->f34=menuStateD2174_4;
   ((Obj803ED060 *)arg0)->f4C=0;
   return;
  }
  obj=((Obj803ED060 *)arg0)->f50;
  flags=((u32)((Obj803ECB10 *)obj)->f64);
  delta=0;
  if(flags&0x10000000)delta=-1;
  if(flags&0x20000000)delta+=1;
  if(delta!=0){
   if(((Obj803ED060 *)arg0)->f54+delta<0)goto out;
   if(((Obj803ED060 *)arg0)->f54+delta>7)goto out;
   fn_8000CD34(7,0,0);
   if(delta>0)fn_800D3E4C((Obj803ED060 *)arg0);else fn_800D3E9C((Obj803ED060 *)arg0);
   ((Obj803ED060 *)arg0)->f44=8.0f;
   return;
  out:
   fn_8000CD34(9,0,0);
   if(delta>0){fn_800D3E4C((Obj803ED060 *)arg0);fn_800D3EE8((Obj803ED060 *)arg0);}
   else {fn_800D3E9C((Obj803ED060 *)arg0);fn_800D3F40((Obj803ED060 *)arg0);}
   ((Obj803ED060 *)arg0)->f44=12.0f;
   return;
  }
  delta=0;
  if(flags&0x40000000)delta=-1;
  if(flags & 0x80000000ULL)delta+=1;
  if(delta!=0){
   fn_8000CD34(9,0,0);
   if(delta>0)fn_800D3EE8((Obj803ED060 *)arg0);else fn_800D3F40((Obj803ED060 *)arg0);
   ((Obj803ED060 *)arg0)->f44=12.0f;
   return;
  }
  if(((Obj803ECB10 *)obj)->f54&0x01000000){
   elem=(u8*)arg0+(((Obj803ED060 *)arg0)->f58<<7);
   nz=(((T800D2174_a *)elem)->f150[((Obj803ED060 *)arg0)->f54].f0!=0);
   ((Obj803ED060 *)arg0)->f45C=nz;
   if(((Obj803ED060 *)arg0)->f458!=0||nz!=0){
    fn_8000CD34(1,0,0);
    ((Obj803ED060 *)arg0)->f4C=0x64;
    return;
   }
   fn_8000CD34(3,0,0);
   ((Obj803ED060 *)arg0)->f44=12.0f;
   return;
  }
  if(((Obj803ECB10 *)obj)->f54&0x02000000){
   fn_8000CD34(2,0,0);
   fn_800D3F94((Obj803ED060 *)arg0);
   ((Obj803ED060 *)arg0)->f44=30.0f;
   ((T800D2174_arg0 *)arg0)->f34=menuStateD2174_5;
   ((Obj803ED060 *)arg0)->f4C=0;
  }
  return;
 state64:
  if(((Obj803ED060 *)arg0)->f458!=0){
   obj=((Obj803ED060 *)arg0)->f468;
   v=1;
   fn_800C9F20(obj,((Obj803ED060 *)arg0)->f45C==0?2:v,-1);
  }else{
   fn_800C9F20(((Obj803ED060 *)arg0)->f468,3,-1);
  }
  ((Obj803ED060 *)arg0)->f4C=((Obj803ED060 *)arg0)->f4C+1;
  return;
 state65:
  v=fn_800C9FA4(((Obj803ED060 *)arg0)->f468);
  if(v==1)goto result1; /* goto ladder: a switch compiles to a different compare sequence */
 if(v==3)goto result3;
 if(v==2)goto result2;
 goto defaultResult;
  result1:
   if(((Obj803ED060 *)arg0)->f458!=0) {
    ((T800D2174_arg0 *)arg0)->f34=menuStateD2174_6;
    ((Obj803ED060 *)arg0)->f4C=0;
    return;
   }
   ((T800D2174_arg0 *)arg0)->f34=menuStateD2174_7;
   ((Obj803ED060 *)arg0)->f4C=0;
   return;
  result3:
   ((T800D2174_arg0 *)arg0)->f34=menuStateD2174_8;
   ((Obj803ED060 *)arg0)->f4C=0;
   return;
  result2:
   ((Obj803ED060 *)arg0)->f4C=0xC8;
   return;
defaultResult:
  if(fn_8000C308()!=0){
   ((Obj803ED060 *)arg0)->f460=1;
   ((Obj803ED060 *)arg0)->f4C=0xC8;
  }
  return;
 stateC8:
  fn_800C9F70((s32)((Obj803ED060 *)arg0)->f468);
  ((Obj803ED060 *)arg0)->f4C=((Obj803ED060 *)arg0)->f4C+1;
  return;
 stateC9:
  if((((Obj803ECB10 *)((Obj803ED060 *)arg0)->f468)->f4&0x80000000)==0)
   ((Obj803ED060 *)arg0)->f4C=state+1;
  return;
 stateCA:
  ((T800D2174_arg0 *)arg0)->f34=menuStateD2174_9;
  ((Obj803ED060 *)arg0)->f4C=0;
  return;
}
#pragma global_optimizer reset

void fn_800D25A8(Obj803ED060 *arg0) {
 s32 fn_800C9FA4(void *); s32 fn_8000C308(void); s32 fn_800D62DC(void); s32 fn_800D62E8(void);
 s32 fn_800116AC(); void fn_800C9F20(void *,s32,s32); M2C_UNK fn_800C9F70(s32);
 void fn_800D65AC(void); void fn_800D65FC(s32); void fn_800D63C0(s32);
 void fn_800D2E1C(void *); void fn_800D3D50(s32,u32,s32); void fn_800D3AC0(void *,u32,s32); void fn_800D3D7C(s32,s32); void fn_800D3BC8(void *,s32);
 M2C_UNK fn_8001743C(); M2C_UNK fn_800173EC(); M2C_UNK fn_800193F8(); M2C_UNK fn_8001941C(M2C_UNK);
 extern s32 lbl_8056FCE8;
 s32 state=arg0->f4C;
 switch(state) {
 case 0:
 if(arg0->f45C==0) fn_800C9F20(arg0->f468,0,0x43);
 else fn_800C9F20(arg0->f468,0,0x47);
 arg0->f4C++; break;
 case 1:
 switch(fn_800C9FA4(arg0->f468)) {
 case 1: arg0->f4C=100; break;
 case 2: arg0->f4C=200; break;
 default:
 if(fn_8000C308()!=0) { arg0->f460=1; arg0->f4C=200; } break;
 } break;
 case 100:
 if(fn_800D62DC()==0) {
 fn_800C9F70(((s32)arg0->f468));fn_8001743C();lbl_8056FCE8=1;fn_8001941C(1);
 arg0->f4C++;
 } break;
 case 101:
 fn_800D65AC();fn_800D65FC(arg0->f54+arg0->f58*8);
 fn_800D63C0(fn_800116AC()); arg0->f4C++;break;
 case 102:
 if(fn_800D62DC()==0) {
 arg0->f460=fn_800D62E8();
 fn_800173EC();lbl_8056FCE8=0;fn_800193F8();
 if(arg0->f460==0) {
 fn_800D2E1C(arg0);fn_800D3D50((s32)arg0,arg0->f54,1);fn_800D3AC0(arg0,arg0->f54,1);
 fn_800D3D7C((s32)arg0,1);fn_800D3BC8(arg0,1);arg0->f464++;
 }
 arg0->f4C++;
 } break;
 case 103:
 if(arg0->f460==0) {
 if(arg0->f45C==0) fn_800C9F20(arg0->f468,0,0x45);
 else fn_800C9F20(arg0->f468,0,0x49);
 } else {
 if(arg0->f45C==0) fn_800C9F20(arg0->f468,0,0x46);
 else fn_800C9F20(arg0->f468,0,0x4A);
 }
 arg0->f4C++;break;
 case 104:
 if(fn_800C9FA4(arg0->f468)==1) arg0->f4C=200;
 break;
 case 200:
 fn_800C9F70(((s32)arg0->f468)); arg0->f4C++;break;
 case 201:
 if(!(((Obj803ECB10 *)arg0->f468)->f4&0x80000000)) arg0->f4C=state+1;
 break;
 case 202:
 if(arg0->f460==0) {
 ((Obj803ED060_800D1A60 *)arg0)->f34=lbl_803ED0D8; arg0->f4C=0;
 } else {
 ((Obj803ED060_800D1A60 *)arg0)->f34=lbl_803ED0E4; arg0->f4C=0;
 } break;
 }
}

void fn_800D6630(s32 arg0);
void fn_800D28EC(Obj803ED0F0 *arg0) {
    switch (arg0->f4C) {
    case 0:
        fn_800D6630(arg0->f54 + arg0->f58 * 8);
        arg0->f4C++;
        break;
    case 1:
        fn_800C9F70(((s32)arg0->f468));
        arg0->f4C++;
        break;
    case 2:
        if (!(((Obj803ECB10 *)arg0->f468)->f4 & 0x80000000)) {
            arg0->f4 |= 0x08000000;
            ((Obj803ED0F0_800D1A60_2 *)arg0)->f34 = *(Triple *)lbl_803ED0F0;
            arg0->f4C = 0;
        }
        break;
    }
}

void fn_800D29B0(Obj803ED0F0 *arg0) {
    s32 fn_800C9FA4(void *);
    s32 fn_8000C308(void);
    s32 fn_800D62DC(void);
    s32 fn_800D62E8(void);
    s32 fn_800116AC();
    void fn_800C9F20(void *, s32, s32);
    M2C_UNK fn_800C9F70(s32);
    void fn_800D6664(s32);
    void fn_800D2E1C(void *);
    void fn_800D3D50(s32, u32, s32);
    void fn_800D3AC0(void *, u32, s32);
    void fn_800D3D7C(s32, s32);
    void fn_800D3BC8(void *, s32);
    void fn_800D63C0(s32);

    s32 temp_r5;
    s32 temp_r3;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        fn_800C9F20(arg0->f468, 0, 0x18);
        arg0->f4C = arg0->f4C + 1;
        break;
    case 1:
        switch (fn_800C9FA4(arg0->f468)) {
        case 1:
            arg0->f4C = 0x64;
            break;
        case 2:
            arg0->f4C = 0xC8;
            break;
        default:
            if (fn_8000C308() != 0) {
                arg0->f460 = 1;
                arg0->f4C = 0xC8;
            }
            break;
        }
        break;
    case 0x64:
        if (fn_800D62DC() == 0) {
            fn_800D6664(arg0->f54 + arg0->f58 * 8);
            fn_800D63C0(fn_800116AC());
            fn_800C9F70(((s32)arg0->f468));
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x65:
        if (fn_800D62DC() == 0) {
            temp_r3 = fn_800D62E8();
            arg0->f460 = temp_r3;
            if (temp_r3 == 0) {
                fn_800D2E1C(arg0);
                fn_800D3D50((s32)arg0, arg0->f54, 1);
                fn_800D3AC0(arg0, arg0->f54, 1);
                fn_800D3D7C((s32)arg0, 1);
                fn_800D3BC8(arg0, 1);
            }
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x66:
        if (arg0->f460 == 0) {
            fn_800C9F20(arg0->f468, 0, 0x1A);
        } else {
            fn_800C9F20(arg0->f468, 0, 0x1B);
        }
        arg0->f4C = arg0->f4C + 1;
        break;
    case 0x67:
        if (fn_800C9FA4(arg0->f468) == 1) {
            arg0->f4C = 0xC8;
        }
        break;
    case 0xC8:
        fn_800C9F70(((s32)arg0->f468));
        arg0->f4C = arg0->f4C + 1;
        break;
    case 0xC9:
        if (!(((Obj803ECB10 *)arg0->f468)->f4 & 0x80000000)) {
            arg0->f4C = temp_r5 + 1;
        }
        break;
    case 0xCA:
        if (arg0->f460 == 0) {
            ((Obj803ED0F0_800D1A60_2 *)arg0)->f34 = lbl_803ED0FC;
            arg0->f4C = 0;
        } else {
            ((Obj803ED0F0_800D1A60_2 *)arg0)->f34 = lbl_803ED108;
            arg0->f4C = 0;
        }
        break;
    }
}

void fn_800D2C44(Obj803ED060 *arg0) {
    M2C_UNK fn_8000B2C0(s32, s32);

    TaskFlags *flags;
    u32 i;
    s32 next;

    switch (arg0->f4C) {
    case 0:
        flags = (TaskFlags *) ((u8 *) arg0 + 4);
        flags->b0 = 0;
        flags->b3 = 0;
        for (i = 0; i < 8; i++) {
            fn_8000B2C0(arg0->f64, i + 1);
        }
        fn_800D2D08(arg0);
        next = arg0->f4C + 1;
        arg0->f44 = 30.0f;
        arg0->f4C = next;
        break;
    case 1:
        fn_8000B2C0(arg0->f64, -1);
        ((Obj803ED060_800D1A60 *)arg0)->f34 = lbl_803ED114;
        arg0->f4C = 0;
        break;
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T800D2D08_p {
    u8 p0[0x70];
    DelObj4* f70;
    u8 p74[0x1C];
    DelObj4* f90;
} T800D2D08_p;
void fn_800D2D08(void *arg0) {
u8 *row,*p; u32 k,i,j;
((Obj803ED060 *)arg0)->f54=0;
((Obj803ED060 *)arg0)->f58=0;
((Obj803ED060 *)arg0)->f5C=0;
p=(u8*)arg0;
for(i=0;i<8;i++,p+=4) {
if(((T800D2D08_p *)p)->f70!=0) {
delete ((T800D2D08_p *)p)->f70;
((T800D2D08_p *)p)->f70=0;
}
}
row=(u8*)arg0;
for(i=0;i<6;i++,row+=0x20) {
p=row;
for(j=0;j<8;j++,p+=4) {
if(((T800D2D08_p *)p)->f90!=0) {
delete ((T800D2D08_p *)p)->f90;
((T800D2D08_p *)p)->f90=0;
}
}
}
for(k=0;k<2;k++,arg0=(u8*)arg0+4) {
if(((DelObj4 *)((Obj803ED060 *)arg0)->f450)!=0) {
delete ((DelObj4 *)((Obj803ED060 *)arg0)->f450);
((Obj803ED060 *)arg0)->f450=0;
}
}
}
#pragma pop

void fn_800D2E1C(void *arg0) {
    struct Src { u8 pad[4]; u8 active; s8 b; u8 c; u8 d; s32 e; };
    struct Slot { s32 a; s32 b; s32 c; s32 d; };
    struct Obj { u8 pad[0x150]; struct Slot slots[6][8]; };
    s32 fn_800D63D8(void);
    s32 fn_800D63E4(s32);
    struct Obj *obj;
    struct Src *src;
    s32 i;
    s32 j;

    fn_800D63D8();
    obj = (Obj *)arg0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            src = (struct Src *) fn_800D63E4(j + i * 8);
            if (src->active != 0) {
                obj->slots[i][j].a = src->b;
                obj->slots[i][j].b = src->e;
                obj->slots[i][j].c = src->c;
                obj->slots[i][j].d = src->d;
            } else {
                obj->slots[i][j].a = 0;
                obj->slots[i][j].b = 0;
                obj->slots[i][j].c = 0;
                obj->slots[i][j].d = 0;
            }
        }
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_propagation off
void fn_800D2ECC(void *arg0, s32 arg1, u32 arg2) {
M2C_UNK fn_8001B7E4(s32,s32,s32,s8);
u32 fn_800D9CD8(u32);
u32 fn_800D9D00(u32);
u32 offset=arg2*4;
u32 base=(u32)arg0+arg1*32+0x90;
u32 number=arg2+arg1*8+1;
u32 entry;
u32 col,row;
u32 rowbase;
u32 a,b;
s32 state;
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,100,(s8)(number/10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,101,(s8)(number%10));
row=arg1*128; col=arg2*16;
rowbase=(u32)arg0+row;
entry=rowbase+col;
state=((T_fn_800D2ECC_entry *)entry)->f150;
switch(state) {
case 0:
fn_8001B7E4(M2C_FIELD(base,s32*,offset),1,102,8);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,102,2);
break;
case 8:
fn_8001B7E4(M2C_FIELD(base,s32*,offset),1,102,(s8)(state-1));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,102,1);
break;
default:
fn_8001B7E4(M2C_FIELD(base,s32*,offset),1,102,(s8)(state-1));
}
if(((T_fn_800D2ECC_entry *)entry)->f150) {
rowbase=(u32)arg0+row;
entry=rowbase+col;
a=fn_800D9CD8(((T_fn_800D2ECC_entry *)entry)->f154);
b=fn_800D9D00(((T_fn_800D2ECC_entry *)entry)->f154);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,103,(s8)(a/10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,104,(s8)(a%10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,106,(s8)(b/10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,107,(s8)(b%10));
} else {
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,103,10);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,104,10);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,106,10);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,107,10);
}
}

typedef struct T800D3114_e {
    s32 f0;
} T800D3114_e;
void fn_800D3114(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_8001B7E4(s32,s32,s32,s8);
u32 fn_800D9CD8(u32);
u32 fn_800D9D00(u32);
u32 base=(u32)arg0+arg1*4;
u32 number=arg3+arg2*8+1;
u32 col,row,rowbase,tab,ent;
u32 a,b;
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,200,(s8)(number/10));
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,201,(s8)(number%10));
row=arg2*128; col=arg3*16;
rowbase=(u32)arg0+row;
tab=rowbase+0x150;
if(((T800D3114_e *)(tab+col))->f0) {
fn_8001B7E4(((T_fn_800D3114_base *)base)->f450,1,202,(s8)(((T800D3114_e *)(tab+col))->f0-1));
if(((T800D3114_e *)(tab+col))->f0==8) fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,202,1);
else fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,202,0);
rowbase=(u32)arg0+row;
ent=rowbase+col;
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,208,(s8)((T_fn_800D3114_ent *)ent)->f158);
fn_8001B7E4(((T_fn_800D3114_base *)base)->f450,1,209,(s8)(((T800D3114_e *)(tab+col))->f0-1));
rowbase=(u32)arg0+row;
ent=rowbase+col;
a=fn_800D9CD8(((T_fn_800D3114_ent *)ent)->f154);
b=fn_800D9D00(((T_fn_800D3114_ent *)ent)->f154);
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,203,(s8)(a/10));
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,204,(s8)(a%10));
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,206,(s8)(b/10));
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,207,(s8)(b%10));
} else {
fn_8001B7E4(((T_fn_800D3114_base *)base)->f450,1,202,0);
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,202,2);
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,208,0);
fn_8001B7E4(((T_fn_800D3114_base *)base)->f450,1,209,0);
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,209,2);
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,203,10);
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,204,10);
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,206,10);
fn_8001B8D0(((T_fn_800D3114_base *)base)->f450,1,207,10);
}
}

#pragma opt_propagation reset

void fn_800D33B8(void *arg0) {
    s32 temp;

    temp = fn_8000B214(((Obj803ED060 *)arg0)->f64, 0);
    ((Obj803ED060 *)arg0)->f6C = temp;
    fn_8001B8D0(temp, 0x13, 0, ((Obj803ED060 *)arg0)->f58 + 1);
    fn_8001B8D0(((Obj803ED060 *)arg0)->f6C, 0xA, 0, 6);
    ((VMotion*)((Obj803ED060 *)arg0)->f6C)->v06(0xE);
}

typedef struct T800D3434_slot {
    u8 p0[0x90];
    void* f90;
} T800D3434_slot;
typedef struct T800D3434_e {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
} T800D3434_e;
void fn_800D3434(void *arg0) {
    struct VMotion *fn_8000B3AC(s32,s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E270(u32, u32);
    M2C_UNK fn_8039E338(void*,void*,void*);
    void fn_800D2ECC(void*,s32,u32);

    f32 matrix[12];
    Vec4B111C pos;
    u8 *rowptr,*slot;
    u32 row, col;
    f32 zero,dy,dx,x,y;
    (void)0.0f; /* pool order: 0.0f is created before 2.0f and 11.0f */
    dx=2.0f; dy=11.0f; zero=0.0f;
    rowptr=(u8*)arg0;
    for(row=0;row<6;row++,rowptr+=32) {
        x=0.0f; y=x;
        fn_8039E28C(matrix);
        slot=rowptr;
        for(col=0;col<8;col++,slot+=4) {
            void *obj=fn_8000B3AC(((Obj803ED060 *)arg0)->f64,1);
            ((T800D3434_slot *)slot)->f90=obj;
            fn_8039E270((unsigned long)((u8*)obj+16), (unsigned long)matrix);
            x-=dx; y-=dy;
            fn_8039E28C(matrix);
            ((T800D3434_e *)(&pos))->f0=0; ((T800D3434_e *)(&pos))->f4=0; ((T800D3434_e *)(&pos))->f8=0; ((T800D3434_e *)(&pos))->fC=0;
            pos.x=x; pos.y=y; pos.z=zero;
            fn_8039E338(matrix,matrix,&pos);
            if(row==((u32)((Obj803ED060 *)arg0)->f58)) {
                MotionCall03(((T800D3434_slot *)slot)->f90,-1,1);
                fn_800D2ECC(arg0,row,col);
                if(col!=((u32)((Obj803ED060 *)arg0)->f54)) fn_800D8C1C(((T800D3434_slot *)slot)->f90,lbl_803B9FB0,1,-1,6);
            } else MotionCall06(((T800D3434_slot *)slot)->f90,-1);
        }
    }
}

M2C_UNK fn_8039E338(void*,void*,void*);
typedef struct T800D35D8_a {
    u8 p0[0x70];
    VMotion* f70[1];
    u8 p74[0x3DC];
    VMotion *f450[1];
} T800D35D8_a;
typedef struct T800D35D8_a_2 {
    u8 p0[0x70];
    s32 f70[1];
    u8 p74[0x3DC];
    void* f450[1];
} T800D35D8_a_2;
void fn_800D35D8(void *arg0) {
    
    f32 matrix[12];
    Vec4B111C position;
    f32 x=0.0f, y=x;
    u8 *p;
    s32 i;
    ((M2C_UNK (*)(void*))fn_8039E28C)(matrix);
    p=(u8*)arg0;
    for(i=0;i<8;i++,p+=4) {
        s32 child=(s32)fn_8000B3AC(((Obj803ED060 *)arg0)->f64,2);
        ((Obj803ED060 *)p)->f70=child;
        fn_8001B480(child,12,1,6);
        ((M2C_UNK (*)(s32,s32))fn_8039E270)(((Obj803ED060 *)p)->f70+0x10,(s32)matrix);
        x-=2.0f;
        y-=11.0f;
        ((M2C_UNK (*)(void*))fn_8039E28C)(matrix);
        ((u32*)&position)[0]=0;
        ((u32*)&position)[1]=0;
        ((u32*)&position)[2]=0;
        ((u32*)&position)[3]=0;
        position.x=x; position.y=y; position.z=0.0f;
        fn_8039E338(matrix,matrix,&position);
    }
    ((T800D35D8_a *)arg0)->f70[((Obj803ED060 *)arg0)->f54]->v03(13,1);
    fn_8001B480(((T800D35D8_a_2 *)arg0)->f70[((Obj803ED060 *)arg0)->f54],12,1,0);
    ((VMotion*)((Obj803ED060 *)arg0)->f6C)->v03(14,1);
    fn_8001B480(((Obj803ED060 *)arg0)->f6C,14,1,((Obj803ED060 *)arg0)->f54);
}

void fn_800D3784(void *arg0) {
    VMotion *temp_r3;

    temp_r3 = fn_8000B3AC(((Obj803ED060 *)arg0)->f64, 3);
    ((Obj803ED060 *)arg0)->f450 = (s32)temp_r3;
    temp_r3->v06(-1);
    temp_r3 = fn_8000B3AC(((Obj803ED060 *)arg0)->f64, 3);
    ((Obj803ED060 *)arg0)->f454 = (s32)temp_r3;
    temp_r3->v06(-1);
    ((T800D35D8_a *)arg0)->f450[((Obj803ED060 *)arg0)->f5C]->v03(-1, 1);
    fn_800D3114(arg0, ((Obj803ED060 *)arg0)->f5C, ((Obj803ED060 *)arg0)->f58, ((Obj803ED060 *)arg0)->f54);
}

typedef struct T800D35D8_a_3 {
    u8 p0[0x70];
    void* f70[1];
    u8 p74[0x3DC];
    s32 f450[1];
} T800D35D8_a_3;
M2C_UNK fn_800D3830(void *arg0) {
M2C_UNK fn_8001B480(s32,s32,s32,s32);

void *p; void *(*table)[8];
fn_8001B480(((T800D35D8_a_2 *)arg0)->f70[((Obj803ED060 *)arg0)->f54],12,1,1);
table=(void *(*)[8])((u8*)arg0+0x90);
fn_800D8C1C(table[((Obj803ED060 *)arg0)->f58][((Obj803ED060 *)arg0)->f54],lbl_803B9FB0,1,-1,12);
p=((T800D35D8_a_3 *)arg0)->f70[((Obj803ED060 *)arg0)->f54];
((VMotion*)p)->v03(13,1);
fn_8001B480(((T800D35D8_a_2 *)arg0)->f70[((Obj803ED060 *)arg0)->f54],13,1,21);
fn_8001B480(((Obj803ED060 *)arg0)->f6C,14,1,((Obj803ED060 *)arg0)->f54+23);
p=((T800D35D8_a_2 *)arg0)->f450[((Obj803ED060 *)arg0)->f5C];
((VMotion*)p)->v03(-1,1);
fn_8001B480(((T800D35D8_a_3 *)arg0)->f450[((Obj803ED060 *)arg0)->f5C],-1,1,7);
fn_800D3114(arg0,((Obj803ED060 *)arg0)->f5C,((Obj803ED060 *)arg0)->f58,((Obj803ED060 *)arg0)->f54);
}
typedef struct T800D3968_entry {
    u8 p0[0x70];
    VMotion *f70;
} T800D3968_entry;
typedef struct T800D35D8_a_4 {
    u8 p0[0x450];
    void *f450[1];
} T800D35D8_a_4;
void fn_800D3968(Obj803ED060 *arg0) {

    VMotion **entry;
    s32 i;
    s32 cur;
    s32 prev;
    s32 next;
    u8 *slot;

    fn_8001B480(((T800D35D8_a_2 *)arg0)->f70[arg0->f54], 0xD, 1, 0x16);
    entry = (VMotion **) arg0;
    for (i = 0; i < 8; i++, entry++) {
        cur = arg0->f54;
        prev = cur - 1;
        if (prev < 0) {
            prev = 7;
        }
        next = cur + 1;
        if (cur > 7) {
            cur = 0;
        }
        if (i != prev && i != cur && i != next) {
            ((VMotion *) ((T800D3968_entry *)entry)->f70)->v06(0xD);
        }
    }
    slot = (u8 *) arg0 + (arg0->f58 << 5);
    slot = slot + (arg0->f54 << 2);
    fn_800D8C1C(((T_fn_800D3968_slot *)slot)->f90, lbl_803B9FB0, 1, -1, 0x14);
    fn_8001B480(((T800D35D8_a_2 *)arg0)->f70[arg0->f54], 0xC, 1, 7);
    fn_800D8C1C(((T800D35D8_a_4 *)arg0)->f450[arg0->f5C], lbl_803B9FD4, 1, -1, 8);
    arg0->f5C = (arg0->f5C + 1) % 2;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T800D3AC0_e {
    u8 p0[0x90];
    VMotion *f90;
} T800D3AC0_e;
typedef struct T800D3AC0_e_2 {
    u8 p0[0x90];
    void *f90;
} T800D3AC0_e_2;
void fn_800D3AC0(void *arg0, u32 arg1, s32 arg2) {

    void fn_800D2ECC(void *, s32, u32);
    u32 offset=arg1*4;
    u8 *row;
    u8 *cur;

    cur=(u8*)arg0+(((Obj803ED0F0 *)arg0)->f58<<5);
    ((T800D3AC0_e *)(cur + offset))->f90->v03(-1, 1);
    fn_800D2ECC(arg0, ((Obj803ED0F0 *)arg0)->f58, arg1);
    if ((s32) ((Obj803ED0F0 *)arg0)->f54 == (s32) arg1) {
        row=(u8*)arg0+(((Obj803ED0F0 *)arg0)->f58<<5);
        fn_800D8C1C(((T800D3AC0_e_2 *)(row + offset))->f90, lbl_803B9FB0, 1, -1, arg2 ? 1 : 2);
    } else {
        row=(u8*)arg0+(((Obj803ED0F0 *)arg0)->f58<<5);
        fn_800D8C1C(((T800D3AC0_e_2 *)(row + offset))->f90, lbl_803B9FB0, 1, -1, arg2 ? 7 : 8);
    }
}

void fn_800D3BC8(void *arg0, s32 arg1) {

    ((T800D35D8_a *)arg0)->f450[((Obj803ED060 *)arg0)->f5C]->v03(-1, 1);
    fn_800D3114(arg0, ((Obj803ED060 *)arg0)->f5C, ((Obj803ED060 *)arg0)->f58, ((Obj803ED060 *)arg0)->f54);
    fn_800D8C1C(((T800D35D8_a_4 *)arg0)->f450[((Obj803ED060 *)arg0)->f5C], lbl_803B9FD4, 1, -1, arg1 ? 1 : 2);
}

M2C_UNK fn_800D3C6C(void *arg0,s32 arg1) {
void fn_800D3AC0(void *,u32,s32);
u32 i;
fn_8001B480(((Obj803ED060 *)arg0)->f6C,0x13,0,1);
fn_8001B8D0(((Obj803ED060 *)arg0)->f6C,0x13,0,(s8)(((Obj803ED060 *)arg0)->f58+1));
fn_8001B480(((Obj803ED060 *)arg0)->f6C,10,1,arg1 ? 18 : 19);
for(i=0;i<8;i++) fn_800D3AC0(arg0,i,arg1);
fn_8001B480(((T800D35D8_a_2 *)arg0)->f70[((Obj803ED060 *)arg0)->f54],13,1,arg1 ? 1 : 2);
fn_800D3BC8(arg0,arg1);
}

void fn_800D3D50(s32 arg0, u32 arg1, s32 arg2) {
    VMotion **row = (VMotion **)((u8 *)arg0 + ((Obj803ED060 *)arg0)->f58 * 0x20);
    row[arg1 + 0x90 / 4]->v06(-1);
}

void fn_800D3D7C(s32 arg0, s32 arg1) {
    ((T800D35D8_a *)arg0)->f450[((Obj803ED060 *)arg0)->f5C]->v06(-1);
    ((Obj803ED060 *)arg0)->f5C = (((Obj803ED060 *)arg0)->f5C + 1) % 2;
}

void fn_800D3DE4(s32 arg0, s32 arg1) {
    void fn_800D3D50(s32, u32, s32);
    void fn_800D3D7C(s32, s32);
    u32 var_r31;

    var_r31 = 0U;
    do {
        fn_800D3D50(arg0, var_r31, arg1);
        var_r31 += 1;
    } while (var_r31 < 8U);
    fn_800D3D7C(arg0, arg1);
}

void fn_800D3E4C(Obj803ED060 *arg0) {
    M2C_UNK fn_800D3830(void *);
    void fn_800D3968(Obj803ED060 *arg0);
    s32 temp_r0;

    fn_800D3968((Obj803ED060 *)arg0);
    temp_r0 = arg0->f54 + 1;
    arg0->f54 = temp_r0;
    if (temp_r0 >= 8) {
        arg0->f54 = 0;
    }
    fn_800D3830(arg0);
}

void fn_800D3E9C(Obj803ED060 *arg0) {
    M2C_UNK fn_800D3830(void *);
    void fn_800D3968(Obj803ED060 *arg0);
    s32 temp_r0;

    fn_800D3968((Obj803ED060 *)arg0);
    temp_r0 = arg0->f54 - 1;
    arg0->f54 = temp_r0;
    if (temp_r0 < 0) {
        arg0->f54 = 7;
    }
    fn_800D3830(arg0);
}

void fn_800D3EE8(Obj803ED060 *arg0) {
    M2C_UNK fn_800D3C6C(void *, s32);
    void fn_800D3DE4(s32, s32);
    s32 temp_r0;

    fn_800D3DE4((s32) arg0, 1);
    temp_r0 = arg0->f58 + 1;
    arg0->f58 = temp_r0;
    if (temp_r0 >= 6) {
        arg0->f58 = 0;
    }
    fn_800D3C6C(arg0, 1);
}

void fn_800D3F40(Obj803ED060 *arg0) {
    M2C_UNK fn_800D3C6C(void *, s32);
    void fn_800D3DE4(s32, s32);
    s32 temp_r0;

    fn_800D3DE4((s32) arg0, 0);
    temp_r0 = arg0->f58 - 1;
    arg0->f58 = temp_r0;
    if (temp_r0 < 0) {
        arg0->f58 = 5;
    }
    fn_800D3C6C(arg0, 0);
}

typedef struct T800D3F94_e {
    u8 p0[0x90];
    void *f90;
} T800D3F94_e;
typedef struct T800D3F94_e_2 {
    u8 p0[0x70];
    s32 f70;
} T800D3F94_e_2;
void fn_800D3F94(Obj803ED060 *arg0) {

s32 off;
u32 j;
u32 i;
void *child;
fn_8001B480(arg0->f6C,10,1,5);
i=0;off=0;
do {
if(i==((u32)arg0->f54))
fn_800D8C1C(((T800D3F94_e *)(off+(u32)arg0+(arg0->f58<<5)))->f90,lbl_803B9FB0,1,-1,5);
else
fn_800D8C1C(((T800D3F94_e *)(off+(u32)arg0+(arg0->f58<<5)))->f90,lbl_803B9FB0,1,-1,11);
i++;off+=4;
}while(i<8);
j=0;
do {
if(j==((u32)arg0->f54)) {
fn_8001B480(((T800D35D8_a_2 *)arg0)->f70[(u32)arg0->f54],12,1,5);
fn_8001B480(((T800D35D8_a_2 *)arg0)->f70[(u32)arg0->f54],13,1,5);
} else {
fn_8001B480(((T800D3F94_e_2 *)((u32)arg0+j*4))->f70,12,1,11);
fn_8001B480(((T800D3F94_e_2 *)((u32)arg0+j*4))->f70,13,1,11);
}
j++;
}while(j<8);
fn_8001B480(arg0->f6C,14,1,10);
fn_8001B480(arg0->f6C,10,0,5);
fn_8001B480(arg0->f6C,19,0,5);
fn_800D8C1C(((T800D35D8_a_4 *)arg0)->f450[arg0->f5C],lbl_803B9FD4,1,-1,5);
arg0->f5C=(arg0->f5C+1)%2;
child=((T800D35D8_a_4 *)arg0)->f450[arg0->f5C];
((D3F94Obj*)child)->s8(-1);
}
void fn_800D4190(void *arg0) {
    M2C_UNK fn_800D1E4C(void *arg0);
    fn_800D1E4C(arg0);
}

void fn_800D4194(void *arg0, void *arg1) {
    void fn_800D1D80(void *, f32);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];
    f32 value;
    u32 count;
    count = lbl_8043B210[0];
    value = (f32)count * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
    fn_800D7EF0(arg0, arg1, value);
    fn_800D7F0C(arg0);
    count = lbl_8043B210[0];
    value = (f32)count * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
    fn_800D1D80(arg0, value);
}

s32 fn_800D62DC(void);

s32 fn_800D62E8(void);

void fn_800D63C0(s32 arg0);

s32 fn_800D63D8(void);

s32 fn_800D63E4(s32 arg0);

void fn_800D65AC(void);

void fn_800D65FC(s32 arg0);

void fn_800D6664(s32 arg0);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

u32 fn_800D9CD8(u32 arg0);

u32 fn_800D9D00(u32 arg0);

M2C_UNK fn_8001941C(s32);

s32 fn_800193F8();

/* .data 803ED0D8-803ED158 */
void fn_800074F8();
void fn_8000C3FC();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
Triple lbl_803ED0D8 = { 0, -1, (s32)fn_800D2174 };
Triple lbl_803ED0E4 = { 0, -1, (s32)fn_800D2174 };
s32 lbl_803ED0F0[3] = {
    0, 0xFFFFFFFF, (s32)&fn_800D1FEC
};
Triple lbl_803ED0FC = { 0, -1, (s32)fn_800D2174 };
Triple lbl_803ED108 = { 0, -1, (s32)fn_800D2174 };
Triple lbl_803ED114 = { 0, -1, (s32)fn_800D1FEC };
void *lbl_803ED120[14] = {
    0, 0, &fn_800D1CE0, &fn_800C9FE4,
    &fn_803ABC64, &fn_800D4194, &fn_803ABC6C, &fn_800D4190,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803B9FB0-803BA020 */
extern const char lbl_803B9FB0[36] = { 0x00, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00, 0x65, 0x00, 0x00, 0x00, 0x66, 0x00, 0x00, 0x00, 0x67, 0x00, 0x00, 0x00, 0x68, 0x00, 0x00, 0x00, 0x69, 0x00, 0x00, 0x00, 0x6A, 0x00, 0x00, 0x00, 0x6B, 0xFF, 0xFF, 0xFF, 0xFF };
extern const char lbl_803B9FD4[44] = { 0x00, 0x00, 0x00, 0xC8, 0x00, 0x00, 0x00, 0xC9, 0x00, 0x00, 0x00, 0xCA, 0x00, 0x00, 0x00, 0xCB, 0x00, 0x00, 0x00, 0xCC, 0x00, 0x00, 0x00, 0xCD, 0x00, 0x00, 0x00, 0xCE, 0x00, 0x00, 0x00, 0xCF, 0x00, 0x00, 0x00, 0xD0, 0x00, 0x00, 0x00, 0xD1, 0xFF, 0xFF, 0xFF, 0xFF };
extern const char lbl_803BA000[32] = "def+IF/ECATCH\0saveload.dia";

} /* extern "C" */
