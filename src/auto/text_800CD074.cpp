/* Functions from 0x800CD074 to 0x800CF5F4, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803ED438.h"
#include "cls/Obj80439418.h"
#include "cls/Obj80439668.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803ECECC: vtable lbl_803ECECC (auto/text_800CD074.c); ctor/dtor fn_800CE368 */
#define Obj803ECECC_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    u8 p58[0x8]; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    u8 p6C[0xC]; \
    Obj803ECB10 *f78; \
    struct Obj803ECECC_f7C *f7C; \
    Obj803ED400 *f80; \
    struct Obj803ECECC_f84 *f84; \
    struct Obj803ECECC_f88 *f88; \
    Obj803ED400 *f8C; \
    u8 p90[0x4]; \
    s32 f94;
typedef struct Obj803ECECC { Obj803ECECC_MEMBERS } Obj803ECECC;
/* Obj803ECF68: vtable lbl_803ECF68 (auto/text_800CD074.c); ctor/dtor fn_800CF168, fn_800CF238; alloc size 0xB4; base Obj803DFE00 */
#define Obj803ECF68_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    void *f38; \
    s32 f3C; \
    s32 f40; \
    u8 p44[0x44]; \
    s32 f88; \
    u8 p8C[0x24]; \
    s32 fB0;
typedef struct Obj803ECF68 { Obj803ECF68_MEMBERS } Obj803ECF68;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ECECC_f7C Obj803ECECC_f7C;
typedef struct Obj803ECECC_f84 Obj803ECECC_f84;
typedef struct Obj803ECECC_f88 Obj803ECECC_f88;
typedef struct Obj803ECF08_f78 Obj803ECF08_f78;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct Obj80439418_f0 Obj80439418_f0;
typedef struct Obj80439418_f0_f0 Obj80439418_f0_f0;
typedef struct T_fn_800CD074_var T_fn_800CD074_var;
typedef struct T_fn_800CD2F8_r T_fn_800CD2F8_r;
typedef struct T_fn_800CD770_input T_fn_800CD770_input;
typedef struct T_fn_800CD770_arg0 T_fn_800CD770_arg0;
#define Obj803ECECC_f7C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ECECC_f7C { Obj803ECECC_f7C_MEMBERS };
#define Obj803ECECC_f84_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ECECC_f84 { Obj803ECECC_f84_MEMBERS };
#define Obj803ECECC_f88_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ECECC_f88 { Obj803ECECC_f88_MEMBERS };
#define Obj803ECF08_f78_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    u32 f18;
struct Obj803ECF08_f78 { Obj803ECF08_f78_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define Obj80439418_f0_MEMBERS \
    struct Obj80439418_f0_f0 *f0; \
    u32 f4;
struct Obj80439418_f0 { Obj80439418_f0_MEMBERS };
#define Obj80439418_f0_f0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80439418_f0_f0 { Obj80439418_f0_f0_MEMBERS };
#define T_fn_800CD074_var_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_800CD074_var { T_fn_800CD074_var_MEMBERS };
#define T_fn_800CD2F8_r_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_800CD2F8_r { T_fn_800CD2F8_r_MEMBERS };
#define T_fn_800CD770_input_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0xC]; \
    u32 f64;
struct T_fn_800CD770_input { T_fn_800CD770_input_MEMBERS };
#define T_fn_800CD770_arg0_MEMBERS \
    u8 unused;
struct T_fn_800CD770_arg0 { T_fn_800CD770_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800CD770_arg0_2 T_fn_800CD770_arg0_2;
#define T_fn_800CD770_arg0_2_MEMBERS \
    u8 unused;
struct T_fn_800CD770_arg0_2 { T_fn_800CD770_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800CD770_arg0_3 T_fn_800CD770_arg0_3;
#define T_fn_800CD770_arg0_3_MEMBERS \
    u8 unused;
struct T_fn_800CD770_arg0_3 { T_fn_800CD770_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800CD770_arg0_4 T_fn_800CD770_arg0_4;
#define T_fn_800CD770_arg0_4_MEMBERS \
    u8 unused;
struct T_fn_800CD770_arg0_4 { T_fn_800CD770_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800CD770_arg0_5 T_fn_800CD770_arg0_5;
#define T_fn_800CD770_arg0_5_MEMBERS \
    u8 unused;
struct T_fn_800CD770_arg0_5 { T_fn_800CD770_arg0_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800CD770_arg0_6 T_fn_800CD770_arg0_6;
#define T_fn_800CD770_arg0_6_MEMBERS \
    u8 unused;
struct T_fn_800CD770_arg0_6 { T_fn_800CD770_arg0_6_MEMBERS };
extern const char lbl_803B9E38[];
extern const char lbl_803B9E78[];
extern const char lbl_803B9E88[];
extern const char lbl_803B9E98[];
extern const char lbl_803B9EA8[];
extern const char lbl_803B9EB8[];
extern const char lbl_803B9EC8[];
extern const char lbl_803B9ED8[];
extern const char lbl_803B9EE8[];
extern const char lbl_803B9EF8[];
extern const char lbl_803B9F08[];
extern void *lbl_803ECF08[];
extern s32 lbl_803ECF40[];
extern M2C_UNK lbl_803ECF68[];
/* This file's .data (0x803ECDF0..0x803ECF08): member-function-pointer constants {0, -1, function}, defined before their first user. */
typedef struct PtmfCD074 { s32 delta; s32 vtblOffset; void *func; } PtmfCD074;
void fn_800CD42C(Obj803ECF08 *arg0);
void fn_800CD770(void *ptr);
void fn_800CD6B0(Obj803ECECC *arg0);
PtmfCD074 lbl_803ECDF0 = { 0, -1, fn_800CD42C };

void *fn_800D88EC(void);

extern s32 lbl_803ECECC[3];

extern s32 lbl_8044AE00[4];
void fn_80011E6C(void *);
void fn_800121F0(void *);
M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

void *fn_8001787C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
};

struct VEntry {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
};

M2C_UNK fn_800179FC(s32, void *, ...);

M2C_UNK fn_8001B480(s32, s32, s32, s32);
void fn_800D8980(u32, s32, s32);
M2C_UNK fn_8000CD34(s32, s32, s32);
M2C_UNK fn_80010E90(s32, s32);

M2C_UNK fn_80011F34(s32, f32, f32);

typedef struct Triple {
    s32 w[3]; /* {0, -1, fn}: a pointer to member; the array member makes C++ block-copy it like C */
} Triple;

extern Triple lbl_803ECFAC;

void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);

void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

void fn_800ADB50(s32 arg0, s32 arg1, f32 ax, f32 ay, f32 height);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

void fn_800C9FC0(s32 arg0, s32 arg1, s32 arg2);

void fn_800C9FD0(s32 arg0, s32 arg1);

void fn_800C9FE4(void *arg0);

void * fn_800CAB6C(void *arg0,void *arg1,s32 arg2,s32 arg3);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

/* fn_800CD074: the target copies the shared zero register (`mr r3,r30`) instead of a fresh `li r3,0`.
   z gets two reaching definitions so the backend's constant propagation leaves the copy alone; the
   1-word struct return hides the constant guard from the frontend and the backend deletes it later. */
typedef struct { s32 v; } W800CD074; static inline W800CD074 Zero800CD074(void) { W800CD074 w; w.v = 0; return w; }
typedef struct T800CD074_e {
    u8 p0[0x40];
    s32 f40;
    u8 p44[0x1C];
    u64 f60;
    u8 p68[0x148];
    void *f1B0;
} T800CD074_e;
typedef struct Obj803ECF08_800CD074 {
    u8 p0[0x34];
    Triple f34;
} Obj803ECF08_800CD074;
M2C_UNK fn_800CD074(Obj803ECF08 *arg0, s32 arg1) {
    s32 z;
    void *fn_800D7E74(void *, s32);
    s32 fn_800160C0(void);
    void fn_8000FC58(s32, s32);
    void *fn_800D8B90(s32, s32, s32, s32);
    void *fn_8000D760(s32);
    s32 fn_8000F530(void);
    s32 fn_8000F660(u32);
    void *fn_8037D1B4(void *, s32, s32, s32);
    void *fn_8001480C(void *, s32);
    void *fn_800D88EC(void);
    void *fn_8001787C(s32);
    void *fn_800E15CC(void *, void *, s32);
    void fn_800D62F4(void *, s32, s32);
    s32 fn_800D9CAC(void);
    s32 fn_800116AC(void *);

    s32 cond;
    s32 b;
    s32 var;
    void *obj;
    Obj803DFE00V *p;

    fn_800D7E74(arg0, arg1);
    z = 1; if (!Zero800CD074().v) z = 0; arg0->f4 = (u32)z; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
    arg0->f10 = lbl_803ECF08;
    arg0->f0 = 0x45535953;
    arg0->f50 = z;
    cond = fn_800160C0() == 1;
    arg0->f58 = (void *)z;
    arg0->f5C = z;
    arg0->f54 = cond;
    arg0->f60 = (void *)z;
    arg0->f64 = z;
    var = 5;
    if (cond == 0) {
        var = z;
    }
    arg0->f68 = var;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f78 = 0;
    arg0->f8C = 0;
    arg0->f90 = 0;
    arg0->f98 = 0;
    fn_8000FC58(0, 0);
    fn_8000FC58(1, 0);
    fn_800D8B90((s32) arg0, 1, 0x80, 0x80);
    p = ((Obj803DFE00V*)arg0->f5C);
    if (p != NULL) {
        delete p;
        arg0->f5C = (s32)NULL;
    }
    obj = fn_8000D760(0x24);
    if (obj != NULL) {
        b = fn_8000F530();
        obj = fn_8037D1B4(obj, fn_8000F660(1), b, 0x40);
    }
    arg0->f5C = (s32)obj;
    ((Obj803DFCB0 *)obj)->f18 = 0;
    p = ((Obj803DFE00V*)arg0->f58);
    if (p != NULL) {
        delete p;
        arg0->f58 = NULL;
    }
    obj = fn_8000D760(0x218);
    if (obj != NULL) {
        obj = fn_8001480C(obj, 0);
    }
    arg0->f58 = obj;
    ((Obj803DFCB0 *)obj)->f30 = 26.0f;
    ((Obj803DFCB0 *)obj)->f34 = 12.0f;
    ((T800CD074_e *)arg0->f58)->f1B0 = fn_800D88EC();
    p = ((Obj803DFE00V*)arg0->f90);
    if (p != NULL) {
        delete p;
        arg0->f90 = NULL;
    }
    obj = fn_8001787C(0x54);
    if (obj != NULL) {
        obj = fn_800E15CC(obj, arg0, 2);
    }
    arg0->f90 = obj;
    lbl_8044AE00[2] = (s32) obj;
    fn_800D62F4(arg0, fn_800116AC(obj), (s32) ((void*)arg0->f5C));
    var = fn_800D9CAC();
    ((T_fn_800CD074_var *)((void *) var))->f18 = ((T_fn_800CD074_var *)((void *) var))->f18 | 0xEF00000 | 0x8000;
    arg0->f40 = 1;
    ((Obj803ECF08_800CD074 *)arg0)->f34 = *(Triple *)&lbl_803ECDF0;
    arg0->f4C = 0;
    arg0->f4 = (u32)(((s32)arg0->f4) | 0x80000000);
    return (M2C_UNK) arg0;
}

s32 fn_800D9CAC(void);
void *fn_800CD2F8(Obj803ECF08 *arg0, s32 arg1) {
Obj803DFE00V *p;
s32 r;
if(arg0) {
arg0->f10=lbl_803ECF08;
fn_80011E6C(((void*)arg0->f50));
arg0->f50 = 0;
p=((Obj803DFE00V*)arg0->f90); if(p) { delete p; arg0->f90=0; }
lbl_8044AE00[2]=0;
p=((Obj803DFE00V*)arg0->f58); if(p) { delete p; arg0->f58=0; }
p=((Obj803DFE00V*)arg0->f5C); if(p) { delete p; arg0->f5C = 0; }
fn_800121F0(((void*)arg0->f98));
r=fn_800D9CAC();
((T_fn_800CD2F8_r *)((void*)r))->f18=((T_fn_800CD2F8_r *)((void*)r))->f18&0xF10F7FFF;
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
} return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
PtmfCD074 lbl_803ECDFC = { 0, -1, fn_800CD6B0 };
typedef struct T800CD42C_e {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x10];
    u32 f18;
} T800CD42C_e;
void fn_800CD42C(Obj803ECF08 *arg0) {
s32 fn_800D62DC(void); s32 fn_800D6754(void);
s32 fn_8000830C(void); s32 fn_80011DF4(s32,s32,s32,s32);
s32 fn_80011F10(s32); void fn_80011EB8(s32);
void fn_800DA1F0(s32); s32 fn_800DA230(void);
s32 fn_800121E8(void); void fn_800D88F8(s32); s32 fn_800D8970(void);
s32 fn_80008090(void); s32 fn_80008058(void);
s32 fn_8021AD08(char*,s32,const char*,...);
void fn_8000B1DC(void*,const char*,char*,s32,s32);

extern char lbl_8044ADE0[16];
void *p;
Obj803DFE00V *q;
s32 n;
switch(((u32)arg0->f4C)) {
case 0:
if(fn_800D62DC()==0) {
arg0->f78=fn_800D6754();
arg0->f4C++;
} break;
case 1:
arg0->f50=fn_80011DF4(fn_8000830C(),0,1,0);
arg0->f4C++;
break;
case 2:
if(fn_80011F10(arg0->f50)) {
fn_80011EB8(arg0->f50);
arg0->f4C++;
} break;
case 3:
fn_800DA1F0((s32)arg0);
arg0->f4C++;
break;
case 4:
if(fn_800DA230()==0) arg0->f4C++;
break;
case 5:
arg0->f98=fn_800121E8();
fn_800D88F8((s32)arg0);
arg0->f4C++;
break;
case 6:
if(fn_800D8970()==0) arg0->f4C++;
break;
case 7:
q=((Obj803DFE00V*)arg0->f60);
if(q) { q->m800074F8(); arg0->f60=0; }
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,arg0->f5C,lbl_803B9E38,lbl_803B9E38+14,2);
arg0->f60=p;
arg0->f4C++;
break;
case 8:
if(((T800CD42C_e *)arg0->f60)->f4&0x20000000) {
n=fn_80008058()+(fn_80008090()!=0);
if(n<1 || n>8) { fn_800179FC((s32)arg0,(void*)(lbl_803B9E38+0x1b),lbl_803B9E38+0x33,n); n=1; }
fn_8021AD08(lbl_8044ADE0,15,lbl_803B9E38+0x35,lbl_803B9E38+0x33,n);
fn_8000B1DC(arg0->f60,lbl_803B9E38,lbl_8044ADE0,1,0);
arg0->f4C++;
} break;
case 9:
if(((T800CD42C_e *)arg0->f60)->f4&0x20000000) {
arg0->f74=1;
((Obj803ECF08_800CD074 *)arg0)->f34 = *(Triple *)&lbl_803ECDFC;
arg0->f4C=0;
} break;
}
}
#pragma global_optimizer reset

PtmfCD074 lbl_803ECE30 = { 0, -1, fn_800CD770 };
typedef struct Obj803ECECC_800CD074 {
    u8 p0[0x34];
    Triple f34;
} Obj803ECECC_800CD074;
void fn_800CD6B0(Obj803ECECC *arg0) {
s32 fn_8000B214(s32,s32);
M2C_UNK fn_8001B480(s32,s32,s32,s32);
M2C_UNK fn_800CE9D4(Obj803ECECC *);

switch(arg0->f4C) {
case 0:
arg0->f64=fn_8000B214(arg0->f60,0);
if(arg0->f54) {
fn_8001B480(arg0->f64,1,1,1);
fn_8001B480(arg0->f64,0x15,1,1);
}
arg0->f44=59.0f;
arg0->f4C++;
break;
case 1:
fn_800CE9D4(arg0);
((Obj803ECECC_800CD074 *)arg0)->f34 = *(Triple *)&lbl_803ECE30;
arg0->f4C=0;break;
}
}

void fn_800CD9DC(Obj803ECECC *); void fn_800CDD40(Obj803ECECC *); void fn_800CDE70(Obj803ECECC *); void fn_800CDFA0(Obj803ECECC *); void fn_800CE0D0(Obj803ECECC *); void fn_800CE368(Obj803ECECC *);
static Triple stateCD770_0={0,-1,(s32)fn_800CD9DC}, stateCD770_1={0,-1,(s32)fn_800CDD40}, stateCD770_2={0,-1,(s32)fn_800CDE70}, stateCD770_3={0,-1,(s32)fn_800CDFA0}, stateCD770_4={0,-1,(s32)fn_800CE0D0}, stateCD770_5={0,-1,(s32)fn_800CE368};
#pragma push
typedef struct StateObj34_800CD074 {
    u8 p0[0x34];
    Triple f34;
} StateObj34_800CD074;
void fn_800CD770(void *ptr) {
StateObj34 *arg0=(StateObj34*)ptr;
void fn_800CEAB0(void *); 
s32 delta; void *input; u32 flags;
if(((Obj803ECF08 *)arg0)->f4C==0){
input=((Obj803ECF08 *)arg0)->f58;delta=0;flags=((T_fn_800CD770_input *)input)->f64;
if(flags&0x20000000)delta=1;
if(flags&0x10000000)delta--;
if(delta){fn_800D8980(0x9C42,0,0);
((Obj803ECF08 *)arg0)->f6C=((Obj803ECF08 *)arg0)->f68;
((Obj803ECF08 *)arg0)->f68+=delta;
if(((Obj803ECF08 *)arg0)->f68>5)((Obj803ECF08 *)arg0)->f68=0;
if(((Obj803ECF08 *)arg0)->f68<0)((Obj803ECF08 *)arg0)->f68=5;
fn_800CEAB0(arg0);((Obj803ECF08 *)arg0)->f44=8.0f;
}else if(((T_fn_800CD770_input *)input)->f54&0x01000000){
switch(((Obj803ECF08 *)arg0)->f68){
case 0:
if(((Obj803ECF08 *)arg0)->f54==0){
fn_8000CD34(1,0,0);
((StateObj34_800CD074 *)arg0)->f34=stateCD770_0;((Obj803ECF08 *)arg0)->f4C=0;
}else{fn_8000CD34(3,0,0);((Obj803ECF08 *)arg0)->f44=8.0f;}
break;
case 1:
fn_8000CD34(1,0,0);
((StateObj34_800CD074 *)arg0)->f34=stateCD770_1;((Obj803ECF08 *)arg0)->f4C=0;
break;
case 2:
fn_8000CD34(1,0,0);
((StateObj34_800CD074 *)arg0)->f34=stateCD770_2;((Obj803ECF08 *)arg0)->f4C=0;
break;
case 3:
fn_8000CD34(1,0,0);
((StateObj34_800CD074 *)arg0)->f34=stateCD770_3;((Obj803ECF08 *)arg0)->f4C=0;
break;
case 4:
((StateObj34_800CD074 *)arg0)->f34=stateCD770_4;((Obj803ECF08 *)arg0)->f4C=0;
break;
case 5:
((StateObj34_800CD074 *)arg0)->f34=stateCD770_5;((Obj803ECF08 *)arg0)->f4C=0;
break;
}
}
}
}
#pragma pop

PtmfCD074 lbl_803ECE84 = { 0, -1, fn_800CD770 };
void fn_800CD9DC(Obj803ECECC *arg0) {
void *fn_800D6868(void*,s32,s32,s32,s32);void *fn_800D992C(void*,s32,s32);
void fn_800CED80(Obj803ECECC *);void fn_800CEE94(Obj803ECECC *);void fn_800CEFAC(Obj803ECECC *);void fn_800CF050(void*);

void *p; u32 flags; s32 next;
switch(arg0->f4C){
case 0:
p=arg0->f8C;
if(p){
((Obj803DFE00V*)p)->m800074F8();
arg0->f8C=(Obj803ED400 *)NULL;
}
p=fn_8001787C(0x84);
if(p)p=fn_800D6868(p,(s32)arg0,((s32)arg0->f78),0,0);
arg0->f8C=(Obj803ED400 *)p;
arg0->f4C++;break;
case 1:
flags=arg0->f8C->f4;
if(!(flags&0x80000000)){
if(!(flags&0x40000000))arg0->f4C=100;else arg0->f4C=400;
p=arg0->f8C;
if(p){
((Obj803DFE00V*)p)->m800074F8();
arg0->f8C=(Obj803ED400 *)NULL;
}
}break;
case 100:
p=arg0->f8C;
if(p){
((Obj803DFE00V*)p)->m800074F8();
arg0->f8C=(Obj803ED400 *)NULL;
}
p=fn_8001787C(0x78);
if(p)p=fn_800D992C(p,(s32)arg0,((s32)arg0->f78));
arg0->f8C=(Obj803ED400 *)p;arg0->f4C++;break;
case 101:
p=arg0->f8C;
if(!(((Obj803ED400 *)p)->f4&0x80000000)){
switch(((Obj803ED400 *)p)->f74){
case 1:arg0->f4C=200;break;
case 2:arg0->f4C=200;break;
case 3:arg0->f4C=400;break;
default:arg0->f4C=0;break;
}
p=arg0->f8C;
if(p){
((Obj803DFE00V*)p)->m800074F8();
arg0->f8C=(Obj803ED400 *)NULL;
}
}break;
case 200:fn_800C9F70(((s32)arg0->f78));arg0->f4C++;break;
case 201:if(!(arg0->f78->f4&0x80000000))arg0->f4C=300;break;
case 300:fn_800CED80(arg0);arg0->f4C++;break;
case 301:
p=arg0->f80;
if(p && !(((volatile Obj803ED400 *)p)->f4&0x80000000)){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
((Obj803ED400 *)p)->f4|=0x10000000;
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
}break;
case 302:fn_800CEFAC(arg0);arg0->f4C++;break;
case 303:
flags=arg0->f80->f4;
if(!(flags&0x10000000)&&!(flags&0x80000000)){fn_800CF050(arg0);arg0->f4C++;}break;
case 304:fn_800CEE94(arg0);arg0->f44=31.0f;arg0->f4C=400;break;
case 400:fn_800C9F70(((s32)arg0->f78));arg0->f4C++;break;
case 401:
if(!(arg0->f78->f4&0x80000000)){((Obj803ECECC_800CD074 *)arg0)->f34 = *(Triple *)&lbl_803ECE84;arg0->f4C=0;}break;
}
}

PtmfCD074 lbl_803ECE90 = { 0, -1, fn_800CD770 };
void fn_800CDD40(Obj803ECECC *arg0) {
void fn_800CED80(Obj803ECECC *); void fn_800CEE94(Obj803ECECC *); void fn_800CEFAC(Obj803ECECC *); void fn_800CF050(void *);

s32 state=arg0->f4C;
s32 next;
void *p;
switch(state) {
case 0: {fn_800CED80(arg0); arg0->f4C++;} break;
case 1: {
p=arg0->f7C;
if(p && !(((Obj803ECECC_f7C *)p)->f4&0x80000000)) {
((Obj803ECECC_f7C *)p)->f4=((volatile Obj803ECECC_f7C *)p)->f4|0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
}} break;
case 2: {fn_800CEFAC(arg0); arg0->f4C++;} break;
case 3: {
u32 flags=arg0->f7C->f4;
if(!(flags&0x10000000) && !(flags&0x80000000)) {fn_800CF050(arg0); arg0->f4C++;}
} break;
case 4: {fn_800CEE94(arg0); next=arg0->f4C+1; arg0->f44=31.0f; arg0->f4C=next;} break;
case 5: {((Obj803ECECC_800CD074 *)arg0)->f34 = *(Triple *)&lbl_803ECE90; arg0->f4C=0;}
break;
}
}

PtmfCD074 lbl_803ECE9C = { 0, -1, fn_800CD770 };
void fn_800CDE70(Obj803ECECC *arg0) {
void fn_800CED80(Obj803ECECC *);
void fn_800CEE94(Obj803ECECC *);
void fn_800CEFAC(Obj803ECECC *);
void fn_800CF050(void*);

s32 next;
void *p;
switch(arg0->f4C) {
case 0: fn_800CED80(arg0); arg0->f4C++; break;
case 1:
p=arg0->f84;
if(p==0) break;
if(((Obj803ECECC_f84 *)p)->f4&0x80000000) break;
{
((volatile Obj803ECECC_f84 *)p)->f4|=0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
} break;
case 2: fn_800CEFAC(arg0); arg0->f4C++; break;
case 3:
if(!(arg0->f84->f4&0x10000000) && !(arg0->f84->f4&0x80000000)){
fn_800CF050(arg0); arg0->f4C++;
} break;
case 4: fn_800CEE94(arg0); next=arg0->f4C+1; arg0->f44=31.0f; arg0->f4C=next; break;
case 5: ((Obj803ECECC_800CD074 *)arg0)->f34 = *(Triple *)&lbl_803ECE9C; arg0->f4C=0; break;
}
}

PtmfCD074 lbl_803ECEA8 = { 0, -1, fn_800CD770 };
void fn_800CDFA0(Obj803ECECC *arg0) {
void fn_800CED80(Obj803ECECC *);
void fn_800CEE94(Obj803ECECC *);
void fn_800CEFAC(Obj803ECECC *);
void fn_800CF050(void*);

s32 next;
void *p;
switch(arg0->f4C) {
case 0: fn_800CED80(arg0); arg0->f4C++; break;
case 1:
p=arg0->f88;
if(p==0) break;
if(((Obj803ECECC_f88 *)p)->f4&0x80000000) break;
{
((volatile Obj803ECECC_f88 *)p)->f4|=0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
} break;
case 2: fn_800CEFAC(arg0); arg0->f4C++; break;
case 3:
if(!(arg0->f88->f4&0x10000000) && !(arg0->f88->f4&0x80000000)){
fn_800CF050(arg0); arg0->f4C++;
} break;
case 4: fn_800CEE94(arg0); next=arg0->f4C+1; arg0->f44=31.0f; arg0->f4C=next; break;
case 5: ((Obj803ECECC_800CD074 *)arg0)->f34 = *(Triple *)&lbl_803ECEA8; arg0->f4C=0; break;
}
}
PtmfCD074 lbl_803ECEB4 = { 0, -1, fn_800CD770 };
PtmfCD074 lbl_803ECEC0 = { 0, -1, fn_800CD770 };
void fn_800CE0D0(Obj803ECECC *arg0) {
    typedef struct { s32 x, y, z; } Vec;
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    s32 fn_800CE9BC(void *);
    void fn_800CED80(Obj803ECECC *);
    M2C_UNK fn_800160A8(s32);
    void fn_8001595C();

    switch (arg0->f4C) {
    case 0:
        if (arg0->f54 != 0 || fn_800CE9BC(arg0) != 0) {
            arg0->f4C = 0x64;
            break;
        }
        fn_800C9F20(arg0->f78, 0, 0x40);
        arg0->f4C++;
        break;
    case 1:
        if (fn_800C9FA4(arg0->f78) != 0) {
            if (fn_800C9FA4(arg0->f78) == 1) {
                arg0->f4C = 0x64;
            } else {
                arg0->f4C++;
            }
        }
        break;
    case 2:
        fn_800C9F70(((s32)arg0->f78));
        arg0->f4C++;
        break;
    case 3:
        if (!(arg0->f78->f4 & 0x80000000)) {
            ((Obj803ECECC_800CD074 *)arg0)->f34 = *(Triple *)&lbl_803ECEB4;
            arg0->f4C = 0;
        }
        break;
    case 0x64:
        fn_800C9F20(arg0->f78, 0, 0x41);
        arg0->f4C++;
        break;
    case 0x65:
        if (fn_800C9FA4(arg0->f78) != 0) {
            arg0->f94 = fn_800C9FA4(arg0->f78);
            arg0->f4C++;
        }
        break;
    case 0x66:
        fn_800C9F70(((s32)arg0->f78));
        arg0->f4C++;
        break;
    case 0x67:
        if (!(arg0->f78->f4 & 0x80000000)) {
            switch (arg0->f94) {
            case 1:
                arg0->f4C = 0xC8;
                break;
            case 2:
                ((Obj803ECECC_800CD074 *)arg0)->f34 = *(Triple *)&lbl_803ECEC0;
                arg0->f4C = 0;
                break;
            }
        }
        break;
    case 0xC8:
        fn_800CED80(arg0);
        arg0->f4C = 0x12C;
        break;
    case 0x12C:
        fn_80011F34(arg0->f50, 0.0f, 1.5f);
        {
            struct VObj64 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
            ((VObj64*)arg0->f64)->v03(0x33, 1);
        }
        arg0->f44 = 150.0f;
        arg0->f4C++;
        break;
    case 0x12D:
        fn_800160A8(1);
        fn_8001595C();
        arg0->f4C++;
        break;
    }
}

s32 lbl_803ECECC[3] = { 0, -1, (s32) fn_800CD770 };
void fn_800CE368(Obj803ECECC *arg0) {
void fn_800C9F20(void *,s32,s32);
s32 fn_800C9FA4(void *);
s32 fn_800CE9BC(void *);
void fn_800CED80(Obj803ECECC *);
s32 fn_80008274(void);
M2C_UNK fn_800160A8(s32);
void fn_8001595C(void);
switch(arg0->f4C) {
case 0:
if(arg0->f54!=0 || fn_800CE9BC(arg0)!=0) {
fn_800D8980(0x9C43,0,0); arg0->f4C=100; break;
}
fn_8000CD34(1,0,0);
fn_800C9FC0(((s32)arg0->f78),0,0x9C43);
fn_800C9F20(arg0->f78,0,0x42);
arg0->f4C++; break;
case 1:
if(fn_800C9FA4(arg0->f78)) {
fn_800C9FD0(((s32)arg0->f78),0);
arg0->f94=fn_800C9FA4(arg0->f78);
arg0->f4C++;
} break;
case 2:
fn_800C9F70(((s32)arg0->f78)); arg0->f4C++; break;
case 3:
if(!(arg0->f78->f4&0x80000000)) {
switch(arg0->f94) {
case 1: arg0->f4C=100; break;
case 2:
((Obj803ECECC_800CD074 *)arg0)->f34 = *(Triple *)lbl_803ECECC;
arg0->f4C=0; break;
}
} break;
case 100: fn_800CED80(arg0); arg0->f4C=200; break;
case 200:
fn_80011F34(arg0->f50,0.0f,1.5f);
((VEntry*)arg0->f64)->v03(0x32,1);
arg0->f44=150.0f;
arg0->f4C++; break;
case 201: fn_800160A8(fn_80008274()); fn_8001595C(); arg0->f4C++; break;
}
}

void *fn_800D1A60(void *, void *, s32);
void *fn_800DF998(void *, void *, s32, s32);

void *fn_800CF5F4(void *, void *, s32);
typedef struct T800CE564_e {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x34];
    u32 f3C;
    s32 f40;
} T800CE564_e;
typedef struct T800CE564_e_2 {
    u8 p0[0x40];
    u32 f40;
} T800CE564_e_2;
void fn_800CE564(Obj803ECF08 *arg0) {
    Obj803DFE00V *obj;

    switch (((u32)arg0->f74)) {
    case 1:
        arg0->f74 = 2;
    case 2:
        if (((void*)arg0->f78) == 0) {
            arg0->f74 = 1;
            break;
        }
        if (((Obj803ECF08_f78 *)((void*)arg0->f78))->f4 & 0x80000000) break;
        arg0->f74 = 3;
    case 3:
        if (((Obj803DFE00V*)arg0->f80)) {
            ((Obj803DFE00V*)arg0->f80)->m800074F8();
            arg0->f80 = 0;
        }
        obj = (Obj803DFE00V *)fn_8001787C(0x46C);
        if (obj) obj = (Obj803DFE00V *)fn_800D1A60(obj, arg0, arg0->f5C);
        arg0->f80 = (void *)obj;
        arg0->f74 = 4;
    case 4:
        if (arg0->f80 == 0) {
            arg0->f74 = 3;
            break;
        }
        if (((Obj803DFE00 *)arg0->f80)->f4 & 0x80000000) break;
        arg0->f74 = 5;
    case 5:
        if (((Obj803DFE00V*)arg0->f7C)) {
            ((Obj803DFE00V*)arg0->f7C)->m800074F8();
            arg0->f7C = 0;
        }
        obj = (Obj803DFE00V *)fn_8001787C(0x100);
        if (obj) obj = (Obj803DFE00V *)fn_800DF998(obj, arg0, arg0->f5C, arg0->f78);
        arg0->f7C = (void *)obj;
        arg0->f74 = 6;
    case 6:
        if (arg0->f7C == 0) {
            arg0->f74 = 5;
            break;
        }
        if (((Obj803DFE00 *)arg0->f7C)->f4 & 0x80000000) break;
        arg0->f74 = 7;
    case 7:
        if (((Obj803DFE00V*)arg0->f84)) {
            ((Obj803DFE00V*)arg0->f84)->m800074F8();
            arg0->f84 = 0;
        }
        obj = (Obj803DFE00V *)fn_8001787C(0xC4);
        if (obj) obj = (Obj803DFE00V *)fn_800CAB6C(obj, arg0, arg0->f5C, arg0->f78);
        arg0->f84 = (void *)obj;
        arg0->f74 = 8;
    case 8:
        if (arg0->f84 == 0) {
            arg0->f74 = 7;
            break;
        }
        if (((Obj803DFE00 *)arg0->f84)->f4 & 0x80000000) break;
        arg0->f74 = 9;
    case 9:
        if (((Obj803DFE00V*)arg0->f88)) {
            ((Obj803DFE00V*)arg0->f88)->m800074F8();
            arg0->f88 = 0;
        }
        obj = (Obj803DFE00V *)fn_8001787C(0x74);
        if (obj) obj = (Obj803DFE00V *)fn_800CF5F4(obj, arg0, arg0->f5C);
        arg0->f88 = (void *)obj;
        arg0->f74 = 10;
    case 10:
        if (arg0->f88 == 0) {
            arg0->f74 = 9;
            break;
        }
        if (((Obj803DFE00 *)arg0->f88)->f4 & 0x80000000) break;
        ((T800CE564_e *)arg0->f90)->f4 |= 0x10000000;
        arg0->f74 = 11;
    case 11:
        if (((T800CE564_e *)arg0->f90)->f3C == 1 && ((T800CE564_e *)arg0->f90)->f40 == 0) {
            ((T800CD42C_e *)arg0->f60)->f18 |= 0x0EF08000;
            ((Obj803ECF08_f78 *)((void*)arg0->f78))->f18 |= 0x0EF08000;
            ((Obj803DFE00 *)arg0->f7C)->f18 |= 0x0EF08000;
            ((Obj803DFE00 *)arg0->f80)->f18 |= 0x0EF08000;
            ((Obj803DFE00 *)arg0->f84)->f18 |= 0x0EF08000;
            ((Obj803DFE00 *)arg0->f88)->f18 |= 0x0EF08000;
            ((T800CD074_e *)arg0->f58)->f40 = 0;
            ((T800CE564_e *)arg0->f90)->f40 = 1;
        } else if (((T800CE564_e *)arg0->f90)->f3C == 0 && ((T800CE564_e_2 *)arg0->f90)->f40 == 1) {
            ((T800CD42C_e *)arg0->f60)->f18 &= ~0x0EF08000;
            ((Obj803ECF08_f78 *)((void*)arg0->f78))->f18 &= ~0x0EF08000;
            ((Obj803DFE00 *)arg0->f7C)->f18 &= ~0x0EF08000;
            ((Obj803DFE00 *)arg0->f80)->f18 &= ~0x0EF08000;
            ((Obj803DFE00 *)arg0->f84)->f18 &= ~0x0EF08000;
            ((Obj803DFE00 *)arg0->f88)->f18 &= ~0x0EF08000;
            ((T800CD074_e *)arg0->f58)->f40 = 1;
            ((T800CE564_e *)arg0->f90)->f40 = 0;
        }
        break;
    }
}

void fn_800CE920(Obj803ECF08 *arg0) {
    if ((((T800CD074_e *)arg0->f58)->f60 & 0x82000) != 0) {
        if (arg0->f70 != 0) {
            arg0->f70 = 0;
            return;
        }
        arg0->f70 = 1;
    }
}

void fn_800CE95C(Obj803ECF08 *arg0) {
    s32 fn_8000F1B8();

    if ((fn_8000F1B8() != 0) && (arg0->f70 != 0) && (arg0->f5C != 0)) {
        fn_800ADB50(arg0->f5C, 0x46, 620.0f, 420.0f, 80.0f);
    }
}

typedef struct T800CE9BC_e {
    u8 p0[0x464];
    s32 f464;
} T800CE9BC_e;
s32 fn_800CE9BC(void *arg0) {
    return ((T800CE9BC_e *)((Obj803ECECC *)arg0)->f80)->f464 > 0;
}

M2C_UNK fn_800CE9D4(Obj803ECECC *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(arg0->f64, arg0->f68 + 1, 1, 2);
    fn_8001B480(arg0->f64, arg0->f68 + 0xB, 1, 1);
    fn_8001B480(arg0->f64, arg0->f68 + 0xC, 1, 1);
    fn_8001B480(arg0->f64, arg0->f68 + 0x15, 1, 2);
    ((VEntry*)arg0->f64)->v03(0x1F, 1);
    if (arg0->f68 != 5) {
        fn_8001B480(arg0->f64, 0x1F, 0, 0);
    } else {
        fn_8001B480(arg0->f64, 0x1F, 0, 0x1E);
    }
}

void fn_800CEAB0(void *arg0) {
s32 b[2];
s32 a[2];
s32 i;
s32 j;
s32 flag;
s32 k;
for(i=0;i<6;i++) {
if(i==((Obj803ECF08 *)arg0)->f6C) {
flag=(((Obj803ECF08 *)arg0)->f54!=0 && i==0);
fn_8001B480(((Obj803ECF08 *)arg0)->f64,i+1,1,flag==0?3:7);
}
if(i==((Obj803ECF08 *)arg0)->f68) {
flag=(((Obj803ECF08 *)arg0)->f54!=0 && i==0);
fn_8001B480(((Obj803ECF08 *)arg0)->f64,i+1,1,flag==0?2:6);
}
}
for(i=0;i<6;i++) {
if(i==((Obj803ECF08 *)arg0)->f6C) { a[0]=i+11; a[1]=i+12; }
if(i==((Obj803ECF08 *)arg0)->f68) { b[0]=i+11; b[1]=i+12; }
}
for(j=0;j<2;j++) {
if(a[0]!=b[j] && a[1]!=b[j]) fn_8001B480(((Obj803ECF08 *)arg0)->f64,b[j],1,1);
else fn_8001B480(((Obj803ECF08 *)arg0)->f64,b[j],1,3);
if(b[0]!=a[j] && b[1]!=a[j]) fn_8001B480(((Obj803ECF08 *)arg0)->f64,a[j],1,2);
}
for(k=0;k<6;k++) {
if(k==((Obj803ECF08 *)arg0)->f6C) {
flag=(((Obj803ECF08 *)arg0)->f54!=0 && k==0);
fn_8001B480(((Obj803ECF08 *)arg0)->f64,k+0x15,1,flag==0?3:5);
}
if(k==((Obj803ECF08 *)arg0)->f68) {
flag=(((Obj803ECF08 *)arg0)->f54!=0 && k==0);
fn_8001B480(((Obj803ECF08 *)arg0)->f64,k+0x15,1,flag==0?2:4);
}
}
fn_8001B480(((Obj803ECF08 *)arg0)->f64,0x1F,0,((Obj803ECF08 *)arg0)->f68+11);
}

void fn_800CED80(Obj803ECECC *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i == arg0->f68) {
            fn_8001B480(arg0->f64, i + 1, 1, 4);
        }
    }
    fn_8001B480(arg0->f64, arg0->f68 + 0xB, 1, 4);
    fn_8001B480(arg0->f64, arg0->f68 + 0xC, 1, 5);
    for (i = 0; i < 6; i++) {
        if (i == arg0->f68) {
            fn_8001B480(arg0->f64, i + 0x15, 1, 6);
        } else {
            fn_8001B480(arg0->f64, i + 0x15, 1,
                        !(arg0->f54 != 0 && i == 0) ? 8 : 0xA);
        }
    }
    fn_8001B480(arg0->f64, 0x1F, 0, 2);
}

void fn_800CEE94(Obj803ECECC *arg0) {
s32 i;
for(i=0;i<6;i++) {
if(i==arg0->f68) fn_8001B480(arg0->f64,i+1,1,5);
}
fn_8001B480(arg0->f64,arg0->f68+11,1,5);
fn_8001B480(arg0->f64,arg0->f68+12,1,4);
for(i=0;i<6;i++) {
if(i==arg0->f68) fn_8001B480(arg0->f64,i+21,1,7);
else fn_8001B480(arg0->f64,i+21,1,!(arg0->f54!=0 && i==0)?9:11);
}
fn_8001B480(arg0->f64,31,0,arg0->f68+21);
}

void fn_800CEFAC(Obj803ECECC *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i != arg0->f68) {
            ((VSwitch*)arg0->f64)->v04(i + 1);
        }
    }
    for (i = 0; i < 6; i++) {
        ((VSwitch*)arg0->f64)->v04(i + 0x15);
    }
    ((VSwitch*)arg0->f64)->v01(0x1F);
}
void fn_800CF050(void *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i != ((Obj803ECECC *)arg0)->f68) {
            ((VSwitch*)((Obj803ECECC *)arg0)->f64)->v05(i + 1);
        }
    }
    for (i = 0; i < 6; i++) {
        ((VSwitch*)((Obj803ECECC *)arg0)->f64)->v05(i + 0x15);
    }
    ((VSwitch*)((Obj803ECECC *)arg0)->f64)->v02(0x1F);
}

void fn_800CF0F4(void *arg0) {
    fn_800CE95C((Obj803ECF08 *)arg0);
}

void fn_800CF0F8(void *arg0) {
    void fn_800CE920(Obj803ECF08 *);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
    fn_800D7F0C(arg0);
    fn_800CE564((Obj803ECF08 *)arg0);
    fn_800CE920((Obj803ECF08 *)arg0);
}

typedef struct T800CF168_a {
    u8 p0[0x44];
    s32 f44[1];
    u8 p48[0x20];
    s32 f68[1];
    u8 p6C[0x20];
    s32 f8C[1];
} T800CF168_a;
void *fn_800CF168(Obj803ECF68 *arg0, s32 arg1) {
M2C_UNK fn_800177E8(void *, s32);

s32 i;
fn_800177E8(arg0,arg1);
arg0->f10=lbl_803ECF68;
arg0->f34=0;
arg0->f38 = 0;
arg0->f3C=0;
arg0->f40=0;
for(i=0;i<9;i++) {
((T800CF168_a *)arg0)->f44[i]=0;
((T800CF168_a *)arg0)->f68[i]=0;
((T800CF168_a *)arg0)->f8C[i]=0;
}
arg0->fB0=0;
arg0->f4=(arg0->f4&0xDFFFFFFF)|0x80000000;
return arg0;
}

void *fn_800CF238(u8 *arg0, s32 arg1) {
    M2C_UNK fn_80010E90(s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    s32 off;
    s32 zero;
    s32 p;
    s32 i;

    if (arg0 != NULL) {
        i = 0;
        ((Obj803ECF68 *)arg0)->f10 = lbl_803ECF68;
        off = 0;
        zero = 0;
        do {
            p = *(s32 *)(arg0 + (u32)off + 0x8C);
            if (p != 0) {
                fn_80010E90(p, 0);
                *(s32 *)(arg0 + off + 0x8C) = zero;
            }
            i++;
            off += 4;
        } while (i < 9);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

typedef struct T800CF2D4_a {
    u8 p0[0x44];
    s32 f44[1];
    u8 p48[0x20];
    s32 f68[1];
    u8 p6C[0x20];
    s32 f8C[1];
} T800CF2D4_a;
typedef struct T800CF2D4_a_2 {
    u8 p0[0x8C];
    void* f8C[1];
} T800CF2D4_a_2;
void fn_800CF2D4(Obj803ECF68 *arg0) {
 void *fn_8000D760(s32);
 void *fn_8037A0D0(void *,const char *,s32,s32);
 s32 fn_8037A394(void *);
 void fn_8037A3D8(void *);
 s32 fn_8037A468(void *);
 void fn_8037A3FC(void *,s32,s32,s32);
 s32 fn_80010E2C(s32,s32);
 M2C_UNK fn_802B8A70(s32);
 void *fn_802B8B90(void *,u32);
 void OSReport(const char *,...);

 void *obj,*p;
 s32 value,index;
 u32 busy;
 switch(arg0->f34){
 case 0:
 if(arg0->fB0<1){
 obj=fn_8000D760(16);
 if(obj)obj=fn_8037A0D0(obj,lbl_803B9F08,lbl_803ECF40[arg0->fB0],0);
 arg0->f38=obj;
 ((T800CF2D4_a *)arg0)->f68[arg0->fB0]=0x1200;
 }else arg0->fB0=8;
 if(arg0->fB0==8){
 obj=fn_8000D760(16);
 if(obj)obj=fn_8037A0D0(obj,lbl_803B9F08,lbl_803ECF40[8],0);
 arg0->f38=obj;arg0->f88=0x6000;
 }
 if(fn_8037A394(arg0->f38)){OSReport(lbl_803B9F08+11);arg0->f34=100;return;}
 fn_8037A3D8(arg0->f38);
 arg0->f34++;
 case 1:
 if(fn_8037A394(arg0->f38)){OSReport(lbl_803B9F08+43);arg0->f34=100;return;}
 obj=arg0->f38;p=((Obj80439418 *)obj)->f0;
 busy=p?((Obj80439418_f0 *)p)->f4&0x80000000:0;
 if(!busy){
 value=fn_8037A468(obj);arg0->f3C=value;
 if(!value){OSReport(lbl_803B9F08+75);arg0->f34=100;return;}
 arg0->f34++;
 case 2:
 value=fn_80010E2C(arg0->f3C,0);arg0->f40=value;
 if(value){
 fn_8037A3FC(arg0->f38,value,0,0);arg0->f34++;
 case 3:
 if(fn_8037A394(arg0->f38)){OSReport(lbl_803B9F08+104);arg0->f34=100;return;}
 obj=arg0->f38;p=((Obj80439418 *)obj)->f0;
 busy=p?((Obj80439418_f0 *)p)->f4&0x80000000:0;
 if(!busy){
 delete (DelObjC*)obj;
 arg0->f38=NULL;arg0->f34++;
 case 4:
 fn_802B8A70(arg0->f40);
 ((T800CF2D4_a *)arg0)->f8C[arg0->fB0]=arg0->f40;
 p=fn_802B8B90(((T800CF2D4_a_2 *)arg0)->f8C[arg0->fB0],0);
 ((T800CF2D4_a *)arg0)->f44[arg0->fB0]=((Obj80439418_f0 *)p)->f0->f8;
 index=arg0->fB0;
 if(index==8){arg0->f4=(arg0->f4|0x20000000)&0x7fffffff;arg0->f34++;return;}
 arg0->f34=0;arg0->fB0=index+1;
 }
 }
 }
 break;
 }
}

void fn_8000B440(void *, s32);
extern const char lbl_803B9F90[];
extern Triple lbl_803ECFAC;

void *fn_800D7E74(void*,s32);
void *fn_8001480C(void*,s32);

s32 fn_800D6754(void);

extern u8 lbl_803ED120[];

s32 fn_800D62DC(void);
void *fn_800D6868(void *,s32,s32,s32,s32);
void *fn_800D992C(void *,s32,s32);

void fn_800D62F4(void *arg0,s32 arg1,s32 arg2);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

void fn_800D88F8(s32 arg0);

s32 fn_800D8970(void);

void * fn_800D8B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800DA1F0(s32 arg0);

s32 fn_800DA230(void);

s32 fn_80011DF4(s32, s32, s32, s32);
s32 fn_80011F10(s32);

/* .data 803ECF08-803ECFA0 */
void fn_800074F8();
void fn_8000C3FC();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();

void *lbl_803ECF08[14] = {
    0, 0, &fn_800CD2F8, &fn_800C9FE4,
    &fn_803ABC64, &fn_800CF0F8, &fn_803ABC6C, &fn_800CF0F4,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
s32 lbl_803ECF40[10] = {
    (s32)&lbl_803B9E78, (s32)&lbl_803B9E88, (s32)&lbl_803B9E98, (s32)&lbl_803B9EA8,
    (s32)&lbl_803B9EB8, (s32)&lbl_803B9EC8, (s32)&lbl_803B9ED8, (s32)&lbl_803B9EE8,
    (s32)&lbl_803B9EF8, 0
};
M2C_UNK lbl_803ECF68[14] = {
    0, 0, (M2C_UNK)&fn_800CF238, (M2C_UNK)&fn_803ABC60,
    (M2C_UNK)&fn_803ABC64, (M2C_UNK)&fn_800CF2D4, (M2C_UNK)&fn_803ABC6C, (M2C_UNK)&fn_803ABC70,
    (M2C_UNK)&fn_803ABC74, (M2C_UNK)&fn_803ABC78, (M2C_UNK)&fn_803ABC7C, (M2C_UNK)&fn_803ABC80,
    (M2C_UNK)&fn_803ABC88, (M2C_UNK)&fn_800074F8
};

/* .rodata 803B9E38-803B9F90 */
extern const char lbl_803B9E38[64] = "def+IF/ECATCH\0" "eyecatch.dia\0" "bg:%s%02d.htx Not Found\0" "e\0%s%02d.htx";
extern const char lbl_803B9E78[14] = "ICONDATA1.tpl";
extern const char lbl_803B9E88[14] = "ICONDATA2.tpl";
extern const char lbl_803B9E98[14] = "ICONDATA3.tpl";
extern const char lbl_803B9EA8[14] = "ICONDATA4.tpl";
extern const char lbl_803B9EB8[14] = "ICONDATA5.tpl";
extern const char lbl_803B9EC8[14] = "ICONDATA6.tpl";
extern const char lbl_803B9ED8[14] = "ICONDATA7.tpl";
extern const char lbl_803B9EE8[14] = "ICONDATA8.tpl";
extern const char lbl_803B9EF8[15] = "BANNERDATA.tpl";
extern const char lbl_803B9F08[136] = "def+SYSTEM\0[SysMcIcon]Read: IzFile error1\n\0[SysMcIcon]Read: IzFile error2\n\0[SysMcIcon]Read: size error\n\0[SysMcIcon]Read: read error\n";

char lbl_8044ADE0[16] = {0};

} /* extern "C" */
