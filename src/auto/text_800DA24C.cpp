/* Functions from 0x800DA24C to 0x800DB724, a part of text_800DA24C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803ED438.h"
#include "cls/Obj803ECDB8.h"
#include "cls/Obj80439668.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S800DA68C: first parameter of fn_800DA68C, fn_800DB120 */
#define S800DA68C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0xC]; \
    s32 f5C; \
    s32 f60; \
    u8 p64[0x3C]; \
    s32 fA0; \
    u8 pA4[0x4]; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8;
typedef struct S800DA68C { S800DA68C_MEMBERS } S800DA68C;
/* S800DB4EC: first parameter of fn_800DB4EC */
#define S800DB4EC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S800DB4EC { S800DB4EC_MEMBERS } S800DB4EC;
/* Obj803ED658: vtable lbl_803ED658 (auto/text_800DA24C.c); ctor/dtor fn_800DA9C4 */
#define Obj803ED658_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    struct Obj803ED658_f50 *f50; \
    s32 f54; \
    u8 p58[0x8]; \
    s32 f60; \
    u8 p64[0x4]; \
    s32 f68; \
    u8 p6C[0x38]; \
    struct Obj803ED658_fA4 *fA4; \
    s32 fA8; \
    u8 pAC[0x1C]; \
    Obj803ECDB8 *fC8;
typedef struct Obj803ED658 { Obj803ED658_MEMBERS } Obj803ED658;
/* Obj803ED6F0: vtable lbl_803ED6F0 (auto/text_800DA24C.c); ctor/dtor fn_800DA3B0 */
#define Obj803ED6F0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x3C]; \
    void *f50; \
    u8 p54[0x4]; \
    s32 f58; \
    void *f5C; \
    u8 p60[0x10]; \
    struct Obj803EC724 *f70; \
    u8 p74[0x2C]; \
    u32 fA0; \
    Obj803ED028 *fA4; \
    u8 pA8[0x1C]; \
    s32 fC4; \
    void *fC8;
typedef struct Obj803ED6F0 { Obj803ED6F0_MEMBERS } Obj803ED6F0;
#include "cls/Obj803EC724.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ED5F8_f5C Obj803ED5F8_f5C;
typedef struct Obj803ED658_f50 Obj803ED658_f50;
typedef struct Obj803ED658_fA4 Obj803ED658_fA4;
typedef struct T_lbl_8056FEDC T_lbl_8056FEDC;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct S80362BB0_f120 S80362BB0_f120;
#define Obj803ED5F8_f5C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ED5F8_f5C { Obj803ED5F8_f5C_MEMBERS };
#define Obj803ED658_f50_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0xC]; \
    s32 f64;
struct Obj803ED658_f50 { Obj803ED658_f50_MEMBERS };
#define Obj803ED658_fA4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ED658_fA4 { Obj803ED658_fA4_MEMBERS };
#define T_lbl_8056FEDC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_lbl_8056FEDC { T_lbl_8056FEDC_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0x2E]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
extern const char lbl_803BA588[];

void *fn_800D88EC(void);

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

void fn_80011F40(f32);

void fn_80011E6C(void *);

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

void *fn_8001787C(s32);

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

M2C_UNK fn_8039E28C();

M2C_UNK fn_800179FC(s32, void *, ...);

M2C_UNK fn_8001B480(s32, s32, s32, s32);

M2C_UNK fn_8000CD34(s32, s32, s32);

s32 fn_8000B214(s32, s32);

extern struct Triple lbl_803ED664;
typedef struct { u8 pad0[0x44]; f32 timer; u32 unk48; u32 state; u8 pad50[0x6C]; f32 duration, elapsed; } StateDAAB4;
extern void *lbl_8056FEDC;

typedef struct Triple {
    s32 w[3]; /* {0, -1, fn}: a pointer to member; the array member makes C++ block-copy it like C */
} Triple;
void fn_800DA50C(Obj803ED5F8 *arg0);
void fn_800DA68C(S800DA68C *arg0);
void fn_800DA7B8(void *input);
s32 lbl_803ED5F8[3] = { 0, -1, (s32)fn_800DA50C };
Triple lbl_803ED604 = { 0, -1, (s32)fn_800DA68C };
Triple lbl_803ED610 = { 0, -1, (s32)fn_800DA7B8 };

extern Triple lbl_803ECFAC;

void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);

M2C_UNK fn_80362980(void *);

M2C_UNK fn_800BA014(void *arg0);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

void * fn_800CC838(void *arg0, s32 arg1, s32 arg2);

void *fn_800CF5F4(void *, void *, s32);

s32 fn_8001BA34(void);
s32 fn_8001BA3C(s32);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

void * fn_800D8E94(void *arg0, void *parent);

typedef struct Obj803ED5F8_800DA24C {
    u8 p0[0x34];
    Triple f34;
} Obj803ED5F8_800DA24C;
typedef struct T800DA24C_a {
    u8 p0[0x5C];
    s32 f5C[1];
    u8 p60[0x10];
    s32 f70[1];
} T800DA24C_a;
void *fn_800DA24C(Obj803ED5F8 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void *fn_800D7E74(void *,s32);
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_800D88EC(void);
extern u32 lbl_803ED6F0[];
  extern s32 lbl_803ED5F8[3];

extern s32 lbl_8056FED8;
void *p;
s32 i;
fn_800D7E74(arg0,arg1);
arg0->f10=lbl_803ED6F0;
arg0->f54=arg3;
arg0->f58=arg2;
arg0->f4 = 0;
arg0->f50 = 0;
for(i=0;i<4;i++) ((T800DA24C_a *)arg0)->f5C[i]=0;
for(i=0;i<14;i++) ((T800DA24C_a *)arg0)->f70[i]=0;
arg0->fA8=arg4;
arg0->fC4=0;
arg0->fC8=0;
p=arg0->f50;
if(p) { delete (Obj803DFE00V *)p; arg0->f50=0; }
p=fn_8000D760(0x218);
if(p) p=fn_8001480C(p,0);
arg0->f50=p;
((Obj803DFCB0 *)p)->f30=26.0f;
((Obj803DFCB0 *)p)->f34=12.0f;
((Obj803DFCB0 *)arg0->f50)->f1B0=fn_800D88EC();
arg0->f4=(arg0->f4&0xDFFFFFFF)|0x80000000;
lbl_8056FED8=(s32)arg0;
arg0->f40=1;
((Obj803ED5F8_800DA24C *)arg0)->f34 = *(Triple *)lbl_803ED5F8;
arg0->f4C=0;
return arg0;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T800DA3B0_e {
    u8 p0[0x70];
    Obj803DFE00V *f70;
} T800DA3B0_e;
void *fn_800DA3B0(Obj803ED6F0 *arg0, s32 arg1) {
    extern u32 lbl_803ED6F0[];
    extern s32 lbl_8056FED8;
    Obj803DFE00V *p;
    Obj803DFE00V *q;
    s32 offset;
    s32 i;
    if (arg0) {
        p = ((Obj803DFE00V*)arg0->f50);
        arg0->f10 = lbl_803ED6F0;
        if (p) { delete p; arg0->f50 = 0; }
        q = ((Obj803DFE00V*)arg0->fC8);
        if (q) { q->m800074F8(); arg0->fC8 = 0; }
        arg0->fC4 = fn_8001BA34();
        fn_8001BA3C(arg0->f58);
        q = ((Obj803DFE00V*)arg0->f5C);
        if (q) { q->m800074F8(); arg0->f5C = 0; }
        fn_8001BA3C(arg0->fC4);
        arg0->fC4 = 0;
        for (i = 0, offset = 0; i < 12; i++, offset += 4) {
            if (((T800DA3B0_e *)((u8 *)arg0 + offset))->f70) { delete ((T800DA3B0_e *)((u8 *)arg0 + offset))->f70; ((T800DA3B0_e *)((u8 *)arg0 + offset))->f70 = 0; }
        }
        if ((u32)lbl_8056FED8 == (u32)arg0) lbl_8056FED8 = 0;
        if (arg0) fn_80017824(arg0, 0);
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
void fn_800DA50C(Obj803ED5F8 *arg0) {
s32 fn_800081A4(void); s32 fn_80008058(void);
s32 fn_8021AD08(char*,s32,const char*,...);
void fn_8000B1DC(void*,const char*,char*,s32,s32);

extern char lbl_8044ADF0[16];
extern Triple lbl_803ED604;
void *p;
s32 n;
switch(arg0->f4C) {
case 0:
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,arg0->f58,lbl_803BA588,lbl_803BA588+13,3);
arg0->f5C=p;
fn_8000B440(p,1000);
arg0->f4C++;
break;
case 1:
if(((Obj803ED5F8_f5C *)arg0->f5C)->f4&0x20000000) {
n=fn_800081A4()?0:fn_80008058();
if(n<0 || 8<n) { fn_800179FC((s32)arg0,(void*)(lbl_803BA588+0x1b),lbl_803BA588+0x33,n); n=0; }
fn_8021AD08(lbl_8044ADF0,15,lbl_803BA588+0x35,lbl_803BA588+0x33,n);
fn_8000B1DC(arg0->f5C,lbl_803BA588,lbl_8044ADF0,1,0);
arg0->f4C++;
} break;
case 2:
if(((Obj803ED5F8_f5C *)arg0->f5C)->f4&0x20000000) {
((Obj803ED5F8_800DA24C *)arg0)->f34=lbl_803ED604;
arg0->f4C=0;
} break;
}
}

void fn_800DB120(S800DA68C *);
typedef struct S800DA68C_800DA24C {
    u8 p0[0x34];
    Triple f34;
} S800DA68C_800DA24C;
void fn_800DA68C(S800DA68C *arg0) {

extern Triple lbl_803ED610;
s32 state; VMotion *p; f32 time;
state=arg0->f4C;
switch(state) {
case 0:
p=(VMotion*)fn_8000B214(arg0->f5C,0);
arg0->f60 = (s32)p;
arg0->fAC=10;
if(!arg0->fA8) { p->v06(11); arg0->fB0=14; }
else { p->v06(14); arg0->fB0=11; }
state=arg0->f4C;
time=15.0f;
arg0->fB4=12;
arg0->fB8=13;
arg0->fA0=1;
arg0->f44=time;
arg0->f4C=state+1;
break;
case 1:
arg0->f44=25.0f;
arg0->f4=(arg0->f4|0x20000000)&0x7FFFFFFF;
arg0->f4C=state+1;
break;
case 2:
fn_800DB120(arg0);
arg0->f44=10.0f;
((S800DA68C_800DA24C *)arg0)->f34=lbl_803ED610;
arg0->f4C=0;
break;
}
}

void fn_800DAF28(Obj803ED658 *arg0);
void fn_800DA9C4(Obj803ED658 *arg0);
void fn_800DAAB4(void *arg0);
void fn_800DACBC(void *arg0);
static Triple stateDA7B8_0={0,-1,(s32)fn_800DAF28}, stateDA7B8_1={0,-1,(s32)fn_800DA9C4}, stateDA7B8_2={0,-1,(s32)fn_800DAAB4}, stateDA7B8_3={0,-1,(s32)fn_800DACBC}, stateDA7B8_4={0,-1,(s32)fn_800DAF28};
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct Obj803ED658_800DA24C {
    u8 p0[0x34];
    Triple f34;
} Obj803ED658_800DA24C;
void fn_800DA7B8(void *input) {
    M2C_UNK fn_8000CD34(s32,s32,s32);
void fn_800DB170(Obj803ED658 *);void fn_800DB208(Obj803ED658 *);

    Obj803ED658 *arg0=(Obj803ED658 *)input;
    s32 mask;
    s32 temp_r0;
    s32 var_r29;
    Obj803ED658_f50 *temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;

    if ((s32) arg0->f4C == 0) {
        temp_r4 = arg0->f50;
        var_r29 = 0;
        temp_r5 = temp_r4->f64;
        if (temp_r5 & 0x20000000) {
            var_r29 = 1;
        }
        if (temp_r5 & 0x10000000) {
            var_r29 -= 1;
        }
        if (var_r29 != 0) {
            fn_8000CD34(7, 0, 0);
            if (var_r29 > 0) {
                fn_800DB208(arg0);
            } else {
                fn_800DB170(arg0);
            }
            arg0->f44 = (f32) 8.0f;
            return;
        }
        temp_r5_2 = temp_r4->f54;
        if ((temp_r5_2 & 0x02000000) || ((mask=0x41000), (temp_r5_2 & mask))) {
            fn_8000CD34(2, 0, 0);
            ((Obj803ED658_800DA24C *)arg0)->f34=stateDA7B8_0;
            arg0->f4C=0;
            return;
        }
        if (temp_r5_2 & 0x01000000) {
            if (((s32) arg0->f68 == 1) && ((s32) arg0->fA8 == 0)) {
                fn_8000CD34(3, 0, 0);
                arg0->f44 = (f32) 8.0f;
                return;
            }
            fn_8000CD34(1, 0, 0);
            temp_r0 = arg0->f68;
            if(temp_r0==0) goto state0; /* goto ladder: a switch compiles to a different compare sequence */
if(temp_r0==1) goto state1;
if(temp_r0==2) goto state2;
goto stateDefault;
{
state0:
((Obj803ED658_800DA24C *)arg0)->f34=stateDA7B8_1;
arg0->f4C=0;
                return;
state1:
((Obj803ED658_800DA24C *)arg0)->f34=stateDA7B8_2;
arg0->f4C=0;
                return;
state2:
((Obj803ED658_800DA24C *)arg0)->f34=stateDA7B8_3;
arg0->f4C=0;
                return;
stateDefault:
((Obj803ED658_800DA24C *)arg0)->f34=stateDA7B8_4;
arg0->f4C=0;
                return;
            }
        }
    }
}
#pragma global_optimizer reset
void fn_800DA9C4(Obj803ED658 *arg0) {
    M2C_UNK fn_800DB2A4(void *);
    void fn_800DB414(void *);
    extern s32 lbl_803ED658[3];
    s32 next;

    switch (arg0->f4C) {
    case 0:
        if (arg0->fA4 != NULL
            && !(arg0->fA4->f4 & 0x80000000)) {
            fn_800DB2A4(arg0);
            arg0->fA4->f4 |= 0x10000000;
            arg0->f4C++;
        }
        break;
    case 1:
        if (!(arg0->fA4->f4 & 0x10000000)
            && !(arg0->fA4->f4 & 0x80000000)) {
            arg0->f4C++;
        }
        break;
    case 2:
        fn_800DB414(arg0);
        next = arg0->f4C + 1;
        arg0->f44 = 30.0f;
        arg0->f4C = next;
        break;
    case 3:
        ((Obj803ED658_800DA24C *)arg0)->f34 = *(Triple *)lbl_803ED658;
        arg0->f4C = 0;
        break;
    }
}

s32 lbl_803ED658[3] = { 0x0, -1, (s32)fn_800DA7B8 };
Triple lbl_803ED664 = { 0, -1, (s32)fn_800DA7B8 };
typedef struct T800DAAB4_arg0 {
    u8 p0[0x34];
    Triple f34;
} T800DAAB4_arg0;
void fn_800DAAB4(void *arg0) {
M2C_UNK fn_800DB2A4(void*);
void fn_800DB414(void*);
M2C_UNK fn_800160A8(s32);
void fn_8001595C();
void *p;
f32 t;
u32 next;
switch(((StateDAAB4*)arg0)->state){
case 0:
fn_800DB2A4(arg0);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->timer=60.0f;
((StateDAAB4*)arg0)->state=next;
break;
case 1:
p=fn_8001787C(0x7C);
if(p)p=fn_800D8E94(p,arg0);
next=((StateDAAB4*)arg0)->state+1;
lbl_8056FEDC=p;
((StateDAAB4*)arg0)->state=next;
break;
case 2:
if(((T_lbl_8056FEDC *)lbl_8056FEDC)->f4&0x80000000)break;
if(((T_lbl_8056FEDC *)lbl_8056FEDC)->f4&0x08000000)((StateDAAB4*)arg0)->state=10;
else ((StateDAAB4*)arg0)->state=20;
if(lbl_8056FEDC){
((Obj803DFE00V*)lbl_8056FEDC)->m800074F8();
lbl_8056FEDC=0;
}
break;
case 10:
((VMotion*)((void*)((Obj803ED658 *)arg0)->f60))->v03(0x33,1);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->duration=90.0f;
((StateDAAB4*)arg0)->elapsed=0.0f;
((StateDAAB4*)arg0)->state=next;
break;
case 11:
t=(f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44;
((StateDAAB4*)arg0)->elapsed+=t;
if(((StateDAAB4*)arg0)->elapsed<((StateDAAB4*)arg0)->duration)
fn_80011F40(1.0f-((StateDAAB4*)arg0)->elapsed/((StateDAAB4*)arg0)->duration);
else {
fn_80011E6C((void*)-1);
fn_80011F40(1.0f);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->timer=120.0f-((StateDAAB4*)arg0)->duration;
((StateDAAB4*)arg0)->state=next;
}
break;
case 12:
fn_800160A8(1);fn_8001595C();
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->state=next;
break;
case 20:
fn_800DB414(arg0);
next=((StateDAAB4*)arg0)->state+1;
((StateDAAB4*)arg0)->timer=30.0f;
((StateDAAB4*)arg0)->state=next;
break;
case 21:
((T800DAAB4_arg0 *)arg0)->f34=lbl_803ED664;
((StateDAAB4*)arg0)->state=0;
break;
}
}

typedef struct T800DACBC_self {
    u8 p0[0x34];
    Triple f34;
} T800DACBC_self;
void fn_800DACBC(void *arg0) {
 M2C_UNK fn_800DB2A4(void *);
 void fn_800DB414(void *);
 s32 fn_800075F8(void);
 s32 fn_800081A4(void);
 s32 fn_80008058(void);
 void *fn_800CC838(void *, s32, s32);
 void OSReport(const char *, ...);

 extern s32 lbl_803ED6C8[10];
 void *self = arg0;
 s32 state;
 s32 mode;
 void *p;
 s32 next;
 s32 type;
 f32 f;
 state = ((Obj803ED658 *)self)->f4C;
 switch (state) {
case 0:
  fn_800DB2A4(self);
  next=((Obj803ED658 *)self)->f4C+1;
  ((Obj803ED658 *)self)->f44=30.0f;
  ((Obj803ED658 *)self)->f4C=next;
  return;
case 1:
  mode = ((Obj803ED658 *)self)->f54;
  if (mode == 1) goto m1; /* goto ladder: a switch compiles to a different compare sequence */
  if (mode == 2) goto m2;
  if (mode == 3) goto m3;
  if (mode == 4) goto m4;
  if (mode == 5) goto m5;
   if (fn_800081A4()) {
    if (fn_800075F8()) type=0xB; else type=0xA;
   } else if (fn_800075F8()) type=1; else type=0;
   goto done;
m1:
   if (fn_800081A4()) type=0xC;
   else if (fn_80008058()==1) type=3;
   else type=2;
   goto done;
m2:
   OSReport(lbl_803BA588+0x40);
   type=4;
   goto done;
m3:
   OSReport(lbl_803BA588+0x68);
   type=6;
   goto done;
m4:
   type=7;
   goto done;
m5:
   next = fn_800075F8();
   type=8;
   if (next) type=9;
done:
  p=((Obj803ED658 *)self)->fC8;
  if(p) { ((Obj803DFE00V *)p)->m800074F8(); ((Obj803ED658 *)self)->fC8=0; }
  p=fn_8001787C(0x8C);
  if(p) p=fn_800CC838(p,(s32)self,type);
  ((Obj803ED658 *)self)->fC8=(Obj803ECDB8 *)p;
  ((Obj803ED658 *)self)->f44=30.0f;
  ((Obj803ED658 *)self)->f4C+=1;
  return;
case 2:
  p=((Obj803ED658 *)self)->fC8;
  if(p && !(((Obj803ECDB8 *)p)->f4&0x80000000)) {
   fn_8000CD34(2,0,0);
   ((Obj803ED658 *)self)->f4C++;
  }
  return;
case 3:
  p=((Obj803ED658 *)self)->fC8;
  if(p) { ((Obj803DFE00V *)p)->m800074F8(); ((Obj803ED658 *)self)->fC8=0; }
  fn_800DB414(self);
  next=((Obj803ED658 *)self)->f4C+1;
  ((Obj803ED658 *)self)->f44=30.0f;
  ((Obj803ED658 *)self)->f4C=next;
  return;
case 4:
  ((T800DACBC_self *)self)->f34 = *(Triple *)lbl_803ED6C8;
  ((Obj803ED658 *)self)->f4C=0;
 }
}

void fn_800DAF28(Obj803ED658 *arg0) {
M2C_UNK fn_800DB2A4(void *);

s32 state=arg0->f4C;
s32 next;
switch(state) {
case 0:
arg0->f68=3;
fn_800DB2A4(arg0);
next=arg0->f4C+1;
arg0->f44=15.0f;
arg0->f4C=next;
break;
case 1:
arg0->f44=15.0f;
arg0->f4=(arg0->f4&0xDFFFFFFF)|0x80000000;
arg0->f4C=state+1;
break;
case 2:
arg0->f4|=0x08000000;
break;
}
}

void fn_800DAFC4(Obj803ED6F0 *arg0) {
void *fn_8001787C(s32);
void *fn_800CF5F4(void *, void *, s32);
Obj803ED028 *p;
switch (arg0->fA0) {
case 1:
p=(Obj803ED028 *)fn_8001787C(0x74);
if(p) p=(Obj803ED028 *)fn_800CF5F4(p,arg0,arg0->f58);
arg0->fA4=p;
arg0->fA0=2;
case 2:
p=arg0->fA4;
if(!p) {arg0->fA0=1; return;}
if(!(p->f4&0x80000000)) arg0->fA0=3;
}
}

void fn_800DB058(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80362980(void *);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_800BA014(void *);
    extern void *lbl_805709A0;
    void *obj;
    u8 *p;
    s32 i;
    void *mgr;

    fn_8000FC28();
    fn_8000FCF8();
    mgr = lbl_805709A0;
    fn_80362950(mgr);
    fn_80363004(mgr);
    fn_80362BB0(mgr);
    obj = ((S80362BB0 *)mgr)->f120;
    ((S80362BB0_f120 *)obj)->f10 &= ~0x40;
    fn_80362BB0(mgr);
    obj = ((S80362BB0 *)mgr)->f120;
    ((S80362BB0_f120 *)obj)->f42 = 0xFFFF;
    fn_80362980(mgr);
    fn_8039E28C();
    p = (u8 *) arg0;
    for (i = 0; i < 12; i++) {
        if (((Obj803ED6F0 *)p)->f70 != NULL) {
            fn_800BA014(((Obj803ED6F0 *)p)->f70);
        }
        p += 4;
    }
    fn_80363074(mgr);
    fn_80362968(mgr);
    fn_8000FC40();
}

void fn_800DB120(S800DA68C *arg0) {
    M2C_UNK fn_8001B480(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    fn_8001B480(arg0->f60, 2, 1, 1);
    fn_8001B480(arg0->f60, 0xA, 1, 2);
}

typedef struct T800DB170_a {
    u8 p0[0xAC];
    s32 fAC[1];
} T800DB170_a;
void fn_800DB170(Obj803ED658 *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(arg0->f60, ((T800DB170_a *)arg0)->fAC[arg0->f68], 1, 3);
    if (--arg0->f68 < 0) {
        arg0->f68 = 3;
    }
    fn_8001B480(arg0->f60, ((T800DB170_a *)arg0)->fAC[arg0->f68], 1, 2);
    fn_8001B480(arg0->f60, 2, 1, arg0->f68 + 5);
}

void fn_800DB208(Obj803ED658 *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(arg0->f60, ((T800DB170_a *)arg0)->fAC[arg0->f68], 1, 3);
    if (++arg0->f68 > 3) {
        arg0->f68 = 0;
    }
    fn_8001B480(arg0->f60, ((T800DB170_a *)arg0)->fAC[arg0->f68], 1, 2);
    fn_8001B480(arg0->f60, 2, 1, arg0->f68 + 5);
}

M2C_UNK fn_800DB2A4(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 index;

    if (((Obj803ED658 *)arg0)->f68 == 3) {
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 1, 1, 1);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 2, 1, 9);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xA, 1, 1);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xB, 1, 1);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xC, 1, 1);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xD, 1, 1);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xE, 1, 1);
    } else {
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 1, 1, 4);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 2, 1, 9);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xA, 1, 4);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xB, 1, 4);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xC, 1, 4);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xD, 1, 4);
        fn_8001B480(((Obj803ED658 *)arg0)->f60, 0xE, 1, 4);
        index = ((Obj803ED658 *)arg0)->f68;
        fn_8001B480(((Obj803ED658 *)arg0)->f60, ((T800DB170_a *)arg0)->fAC[index], 1, 5);
    }
}

typedef struct T800DA3B0_a {
    u8 p0[0xAC];
    s32 fAC[1];
} T800DA3B0_a;
void fn_800DB414(void *arg0) {
fn_8001B480(((Obj803ED658 *)arg0)->f60,1,1,6);
fn_8001B480(((Obj803ED658 *)arg0)->f60,2,1,((Obj803ED658 *)arg0)->f68+5);
fn_8001B480(((Obj803ED658 *)arg0)->f60,10,1,6);
fn_8001B480(((Obj803ED658 *)arg0)->f60,11,1,6);
fn_8001B480(((Obj803ED658 *)arg0)->f60,12,1,6);
fn_8001B480(((Obj803ED658 *)arg0)->f60,13,1,6);
fn_8001B480(((Obj803ED658 *)arg0)->f60,14,1,6);
fn_8001B480(((Obj803ED658 *)arg0)->f60,((T800DA3B0_a *)arg0)->fAC[((Obj803ED658 *)arg0)->f68],1,7);
}

s32 fn_800DB4EC(S800DB4EC *arg0) {
    return !(arg0->f4 & 0x80000000);
}

s32 fn_800DB500(void) {
    s32 fn_800DB4EC(S800DB4EC *);
    extern s32 lbl_8056FED8;

    if (lbl_8056FED8 != 0) {
        return fn_800DB4EC((S800DB4EC *)lbl_8056FED8);
    }
    return 0;
}

void fn_800DB518(Obj803ED6F0 *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(arg0->fC4);
    arg0->fC4 = 0;
}

void fn_800DB550(Obj803ED6F0 *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    arg0->fC4 = fn_8001BA34();
    fn_8001BA3C(arg0->f58);
}

void fn_800DB588(Obj803ED6F0 *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(arg0->fC4);
    arg0->fC4 = 0;
}

void fn_800DB5C0(Obj803ED6F0 *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);
    void fn_800DB058(void *);

    arg0->fC4 = fn_8001BA34();
    fn_8001BA3C(arg0->f58);
    fn_800DB058(arg0);
}

void fn_800DB600(Obj803ED6F0 *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(arg0->fC4);
    arg0->fC4 = 0;
}

void fn_800DB638(Obj803ED6F0 *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);

    extern M2C_UNK lbl_8043B210[24];

    arg0->fC4 = fn_8001BA34();
    fn_8001BA3C(arg0->f58);
    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
    fn_800D7F0C(arg0);
    fn_800DAFC4(arg0);
}

void fn_800DB6B4(Obj803ED6F0 *arg0) {
    M2C_UNK fn_8001BA3C(M2C_UNK);

    fn_8001BA3C(arg0->fC4);
    arg0->fC4 = 0;
}

void fn_800DB6EC(Obj803ED6F0 *arg0) {
    s32 fn_8001BA34(void);
    s32 fn_8001BA3C(s32);

    arg0->fC4 = fn_8001BA34();
    fn_8001BA3C(arg0->f58);
}

s32 lbl_803ED6C8[10] = { 0x0, -1, (s32)fn_800DA7B8, 0x45464748, 0x494A4B4C, 0x4E4D4F50, 0x2C2D2E2F, 0x30313233, 0x34353600, 0x0 };
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
u32 lbl_803ED6F0[14] = { 0x0, 0x0, (u32)fn_800DA3B0, (u32)fn_800DB6EC, (u32)fn_800DB6B4, (u32)fn_800DB638, (u32)fn_800DB600, (u32)fn_800DB5C0, (u32)fn_800DB588, (u32)fn_800DB550, (u32)fn_800DB518, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };

/* .rodata 803BA588-803BA620 */
extern const char lbl_803BA588[152] = "def+IF/SMENU\0startmenu.dia\0" "bg:%s%02d.htx Not Found\0m\0%s%02d.htx\0[SYS]SysStartMenu:error CAMERA Explain\n\0[SYS]SysStartMenu:error BACKLOG Explain\n";

s32 lbl_8056FED8 = 0;
void *lbl_8056FEDC = 0;

char lbl_8044ADF0[16] = {0};

} /* extern "C" */
