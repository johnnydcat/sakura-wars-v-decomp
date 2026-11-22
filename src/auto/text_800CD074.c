/* Functions from 0x800CD074 to 0x800CF5F4, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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
void fn_800CD42C(void *arg0);
void fn_800CD770(void *ptr);
void fn_800CD6B0(void *arg0);
PtmfCD074 lbl_803ECDF0 = { 0, -1, fn_800CD42C };
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

void *fn_800D88EC(void);

extern s32 lbl_803ECECC[3];

extern s32 lbl_8044AE00[4];
void fn_80011E6C(void *);
void fn_800121F0(void *);
M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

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

struct VDeleteC4224 { u8 pad[0x10]; virtual ~VDeleteC4224(); };
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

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

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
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

struct VObj10 {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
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

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern "C" void fn_800D8980(u32, s32, s32);
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);
extern "C" M2C_UNK fn_80010E90(s32, s32);

extern "C" M2C_UNK fn_80011F34(s32, f32, f32);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {

extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

#pragma cplusplus reset

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void fn_800ADB50(s32 arg0, s32 arg1, f32 ax, f32 ay, f32 height);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

u8 lbl_803B9758[];

const char lbl_803B9A80[];

#pragma cplusplus on

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" const f32 lbl_80571FA4;

#pragma cplusplus reset

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

void fn_800C9FC0(s32 arg0, s32 arg1, s32 arg2);

void fn_800C9FD0(s32 arg0, s32 arg1);

void fn_800C9FE4(void *arg0);

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

#pragma cplusplus reset

void * fn_800CAB6C(void *arg0,void *arg1,s32 arg2,s32 arg3);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

#pragma cplusplus on
/* fn_800CD074: the target copies the shared zero register (`mr r3,r30`) instead of a fresh `li r3,0`.
   z gets two reaching definitions so the backend's constant propagation leaves the copy alone; the
   1-word struct return hides the constant guard from the frontend and the backend deletes it later. */
typedef struct { s32 v; } W800CD074; static inline W800CD074 Zero800CD074(void) { W800CD074 w; w.v = 0; return w; }
extern "C" M2C_UNK fn_800CD074(void *arg0, s32 arg1) {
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
    VDeleteC4224 *p;

    fn_800D7E74(arg0, arg1);
    z = 1; if (!Zero800CD074().v) z = 0; M2C_FIELD(arg0, s32 *, 4) = z;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803ECF08;
    M2C_FIELD(arg0, s32 *, 0) = 0x45535953;
    M2C_FIELD(arg0, s32 *, 0x50) = z;
    cond = fn_800160C0() == 1;
    M2C_FIELD(arg0, s32 *, 0x58) = z;
    M2C_FIELD(arg0, s32 *, 0x5C) = z;
    M2C_FIELD(arg0, s32 *, 0x54) = cond;
    M2C_FIELD(arg0, s32 *, 0x60) = z;
    M2C_FIELD(arg0, s32 *, 0x64) = z;
    var = 5;
    if (cond == 0) {
        var = z;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = var;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    fn_8000FC58(0, 0);
    fn_8000FC58(1, 0);
    fn_800D8B90((s32) arg0, 1, 0x80, 0x80);
    p = M2C_FIELD(arg0, VDeleteC4224 **, 0x5C);
    if (p != NULL) {
        delete p;
        M2C_FIELD(arg0, void **, 0x5C) = NULL;
    }
    obj = fn_8000D760(0x24);
    if (obj != NULL) {
        b = fn_8000F530();
        obj = fn_8037D1B4(obj, fn_8000F660(1), b, 0x40);
    }
    M2C_FIELD(arg0, void **, 0x5C) = obj;
    M2C_FIELD(obj, s32 *, 0x18) = 0;
    p = M2C_FIELD(arg0, VDeleteC4224 **, 0x58);
    if (p != NULL) {
        delete p;
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
    obj = fn_8000D760(0x218);
    if (obj != NULL) {
        obj = fn_8001480C(obj, 0);
    }
    M2C_FIELD(arg0, void **, 0x58) = obj;
    M2C_FIELD(obj, f32 *, 0x30) = 26.0f;
    M2C_FIELD(obj, f32 *, 0x34) = 12.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x1B0) = fn_800D88EC();
    p = M2C_FIELD(arg0, VDeleteC4224 **, 0x90);
    if (p != NULL) {
        delete p;
        M2C_FIELD(arg0, void **, 0x90) = NULL;
    }
    obj = fn_8001787C(0x54);
    if (obj != NULL) {
        obj = fn_800E15CC(obj, arg0, 2);
    }
    M2C_FIELD(arg0, void **, 0x90) = obj;
    lbl_8044AE00[2] = (s32) obj;
    fn_800D62F4(arg0, fn_800116AC(obj), (s32) M2C_FIELD(arg0, void **, 0x5C));
    var = fn_800D9CAC();
    M2C_FIELD((void *) var, u32 *, 0x18) = M2C_FIELD((void *) var, u32 *, 0x18) | 0xEF00000 | 0x8000;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *) &lbl_803ECDF0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x80000000;
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 fn_800D9CAC(void);
extern "C" void *fn_800CD2F8(void *arg0, s32 arg1) {
VDeleteC4224 *p;
s32 r;
if(arg0) {
M2C_FIELD(arg0,void**,0x10)=lbl_803ECF08;
fn_80011E6C(M2C_FIELD(arg0,void**,0x50));
M2C_FIELD(arg0,void**,0x50)=0;
p=M2C_FIELD(arg0,VDeleteC4224**,0x90); if(p) { delete p; M2C_FIELD(arg0,void**,0x90)=0; }
lbl_8044AE00[2]=0;
p=M2C_FIELD(arg0,VDeleteC4224**,0x58); if(p) { delete p; M2C_FIELD(arg0,void**,0x58)=0; }
p=M2C_FIELD(arg0,VDeleteC4224**,0x5c); if(p) { delete p; M2C_FIELD(arg0,void**,0x5C)=0; }
fn_800121F0(M2C_FIELD(arg0,void**,0x98));
r=fn_800D9CAC();
M2C_FIELD((void*)r,u32*,0x18)=M2C_FIELD((void*)r,u32*,0x18)&0xF10F7FFF;
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
} return arg0;
}

#pragma global_optimizer off
PtmfCD074 lbl_803ECDFC = { 0, -1, fn_800CD6B0 };
extern "C" void fn_800CD42C(void *arg0) {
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
VTask *q;
s32 n;
switch(M2C_FIELD(arg0,u32*,0x4c)) {
case 0:
if(fn_800D62DC()==0) {
M2C_FIELD(arg0,s32*,0x78)=fn_800D6754();
M2C_FIELD(arg0,s32*,0x4c)++;
} break;
case 1:
M2C_FIELD(arg0,s32*,0x50)=fn_80011DF4(fn_8000830C(),0,1,0);
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 2:
if(fn_80011F10(M2C_FIELD(arg0,s32*,0x50))) {
fn_80011EB8(M2C_FIELD(arg0,s32*,0x50));
M2C_FIELD(arg0,s32*,0x4c)++;
} break;
case 3:
fn_800DA1F0((s32)arg0);
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 4:
if(fn_800DA230()==0) M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 5:
M2C_FIELD(arg0,s32*,0x98)=fn_800121E8();
fn_800D88F8((s32)arg0);
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 6:
if(fn_800D8970()==0) M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 7:
q=M2C_FIELD(arg0,VTask**,0x60);
if(q) { q->v11(); M2C_FIELD(arg0,void**,0x60)=0; }
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,M2C_FIELD(arg0,s32*,0x5c),lbl_803B9E38,lbl_803B9E38+14,2);
M2C_FIELD(arg0,void**,0x60)=p;
M2C_FIELD(arg0,s32*,0x4c)++;
break;
case 8:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),u32*,4)&0x20000000) {
n=fn_80008058()+(fn_80008090()!=0);
if(n<1 || n>8) { fn_800179FC((s32)arg0,(void*)(lbl_803B9E38+0x1b),lbl_803B9E38+0x33,n); n=1; }
fn_8021AD08(lbl_8044ADE0,15,lbl_803B9E38+0x35,lbl_803B9E38+0x33,n);
fn_8000B1DC(M2C_FIELD(arg0,void**,0x60),lbl_803B9E38,lbl_8044ADE0,1,0);
M2C_FIELD(arg0,s32*,0x4c)++;
} break;
case 9:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),u32*,4)&0x20000000) {
M2C_FIELD(arg0,s32*,0x74)=1;
M2C_FIELD(arg0,Triple*,0x34)=*(Triple *)&lbl_803ECDFC;
M2C_FIELD(arg0,s32*,0x4c)=0;
} break;
}
}
#pragma global_optimizer reset

#pragma cplusplus reset

PtmfCD074 lbl_803ECE30 = { 0, -1, fn_800CD770 };
void fn_800CD6B0(void *arg0) {
s32 fn_8000B214(s32,s32);
M2C_UNK fn_8001B480(s32,s32,s32,s32);
M2C_UNK fn_800CE9D4(void *);

switch(M2C_FIELD(arg0,s32 *,0x4C)) {
case 0:
M2C_FIELD(arg0,s32 *,0x64)=fn_8000B214(M2C_FIELD(arg0,s32 *,0x60),0);
if(M2C_FIELD(arg0,s32 *,0x54)) {
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),1,1,1);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),0x15,1,1);
}
M2C_FIELD(arg0,f32 *,0x44)=59.0f;
M2C_FIELD(arg0,s32 *,0x4C)++;
break;
case 1:
fn_800CE9D4(arg0);
M2C_FIELD(arg0,Triple *,0x34)=*(Triple *)&lbl_803ECE30;
M2C_FIELD(arg0,s32 *,0x4C)=0;break;
}
}

void fn_800CD9DC(void *); void fn_800CDD40(void *); void fn_800CDE70(void *); void fn_800CDFA0(void *); void fn_800CE0D0(void *); void fn_800CE368(void *);
static Triple stateCD770_0={0,-1,(s32)fn_800CD9DC}, stateCD770_1={0,-1,(s32)fn_800CDD40}, stateCD770_2={0,-1,(s32)fn_800CDE70}, stateCD770_3={0,-1,(s32)fn_800CDFA0}, stateCD770_4={0,-1,(s32)fn_800CE0D0}, stateCD770_5={0,-1,(s32)fn_800CE368};
#pragma push
#pragma cplusplus on
extern "C" void fn_800CD770(void *ptr) {
StateObj34 *arg0=(StateObj34*)ptr;
void fn_800CEAB0(void *); 
s32 delta; void *input; u32 flags;
if(M2C_FIELD(arg0,s32*,0x4C)==0){
input=M2C_FIELD(arg0,void**,0x58);delta=0;flags=M2C_FIELD(input,u32*,0x64);
if(flags&0x20000000)delta=1;
if(flags&0x10000000)delta--;
if(delta){fn_800D8980(0x9C42,0,0);
M2C_FIELD(arg0,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x68);
M2C_FIELD(arg0,s32*,0x68)+=delta;
if(M2C_FIELD(arg0,s32*,0x68)>5)M2C_FIELD(arg0,s32*,0x68)=0;
if(M2C_FIELD(arg0,s32*,0x68)<0)M2C_FIELD(arg0,s32*,0x68)=5;
fn_800CEAB0(arg0);M2C_FIELD(arg0,f32*,0x44)=8.0f;
}else if(M2C_FIELD(input,u32*,0x54)&0x01000000){
switch(M2C_FIELD(arg0,s32*,0x68)){
case 0:
if(M2C_FIELD(arg0,s32*,0x54)==0){
fn_8000CD34(1,0,0);
M2C_FIELD(arg0,Triple*,0x34)=stateCD770_0;M2C_FIELD(arg0,s32*,0x4C)=0;
}else{fn_8000CD34(3,0,0);M2C_FIELD(arg0,f32*,0x44)=8.0f;}
break;
case 1:
fn_8000CD34(1,0,0);
M2C_FIELD(arg0,Triple*,0x34)=stateCD770_1;M2C_FIELD(arg0,s32*,0x4C)=0;
break;
case 2:
fn_8000CD34(1,0,0);
M2C_FIELD(arg0,Triple*,0x34)=stateCD770_2;M2C_FIELD(arg0,s32*,0x4C)=0;
break;
case 3:
fn_8000CD34(1,0,0);
M2C_FIELD(arg0,Triple*,0x34)=stateCD770_3;M2C_FIELD(arg0,s32*,0x4C)=0;
break;
case 4:
M2C_FIELD(arg0,Triple*,0x34)=stateCD770_4;M2C_FIELD(arg0,s32*,0x4C)=0;
break;
case 5:
M2C_FIELD(arg0,Triple*,0x34)=stateCD770_5;M2C_FIELD(arg0,s32*,0x4C)=0;
break;
}
}
}
}
#pragma pop

PtmfCD074 lbl_803ECE84 = { 0, -1, fn_800CD770 };
void fn_800CD9DC(void *arg0) {
void *fn_800D6868(void*,s32,s32,s32,s32);void *fn_800D992C(void*,s32,s32);
void fn_800CED80(void*);void fn_800CEE94(void*);void fn_800CEFAC(void*);void fn_800CF050(void*);

void *p; u32 flags; s32 next;
switch(M2C_FIELD(arg0,s32*,0x4C)){
case 0:
p=M2C_FIELD(arg0,void**,0x8C);
if(p){
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
p=fn_8001787C(0x84);
if(p)p=fn_800D6868(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x78),0,0);
M2C_FIELD(arg0,void**,0x8C)=p;
M2C_FIELD(arg0,s32*,0x4C)++;break;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),u32*,4);
if(!(flags&0x80000000)){
if(!(flags&0x40000000))M2C_FIELD(arg0,s32*,0x4C)=100;else M2C_FIELD(arg0,s32*,0x4C)=400;
p=M2C_FIELD(arg0,void**,0x8C);
if(p){
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
}break;
case 100:
p=M2C_FIELD(arg0,void**,0x8C);
if(p){
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
p=fn_8001787C(0x78);
if(p)p=fn_800D992C(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x78));
M2C_FIELD(arg0,void**,0x8C)=p;M2C_FIELD(arg0,s32*,0x4C)++;break;
case 101:
p=M2C_FIELD(arg0,void**,0x8C);
if(!(M2C_FIELD(p,u32*,4)&0x80000000)){
switch(M2C_FIELD(p,s32*,0x74)){
case 1:M2C_FIELD(arg0,s32*,0x4C)=200;break;
case 2:M2C_FIELD(arg0,s32*,0x4C)=200;break;
case 3:M2C_FIELD(arg0,s32*,0x4C)=400;break;
default:M2C_FIELD(arg0,s32*,0x4C)=0;break;
}
p=M2C_FIELD(arg0,void**,0x8C);
if(p){
#pragma cplusplus on
((VTask*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
}break;
case 200:fn_800C9F70(M2C_FIELD(arg0,s32*,0x78));M2C_FIELD(arg0,s32*,0x4C)++;break;
case 201:if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),u32*,4)&0x80000000))M2C_FIELD(arg0,s32*,0x4C)=300;break;
case 300:fn_800CED80(arg0);M2C_FIELD(arg0,s32*,0x4C)++;break;
case 301:
p=M2C_FIELD(arg0,void**,0x80);
if(p && !(M2C_FIELD(p,volatile u32*,4)&0x80000000)){
M2C_FIELD(p,u32*,4)|=0x10000000;
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=30.0f;
M2C_FIELD(arg0,s32*,0x4C)=next;
}break;
case 302:fn_800CEFAC(arg0);M2C_FIELD(arg0,s32*,0x4C)++;break;
case 303:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x80),u32*,4);
if(!(flags&0x10000000)&&!(flags&0x80000000)){fn_800CF050(arg0);M2C_FIELD(arg0,s32*,0x4C)++;}break;
case 304:fn_800CEE94(arg0);M2C_FIELD(arg0,f32*,0x44)=31.0f;M2C_FIELD(arg0,s32*,0x4C)=400;break;
case 400:fn_800C9F70(M2C_FIELD(arg0,s32*,0x78));M2C_FIELD(arg0,s32*,0x4C)++;break;
case 401:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),u32*,4)&0x80000000)){M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12 *)&lbl_803ECE84;M2C_FIELD(arg0,s32*,0x4C)=0;}break;
}
}

PtmfCD074 lbl_803ECE90 = { 0, -1, fn_800CD770 };
void fn_800CDD40(void *arg0) {
void fn_800CED80(void *); void fn_800CEE94(void *); void fn_800CEFAC(void *); void fn_800CF050(void *);

s32 state=M2C_FIELD(arg0,s32 *,0x4C);
s32 next;
void *p;
switch(state) {
case 0: {fn_800CED80(arg0); M2C_FIELD(arg0,s32 *,0x4C)++;} break;
case 1: {
p=M2C_FIELD(arg0,void **,0x7C);
if(p && !(M2C_FIELD(p,u32 *,4)&0x80000000)) {
M2C_FIELD(p,u32 *,4)=M2C_FIELD(p,volatile u32 *,4)|0x10000000;
next=M2C_FIELD(arg0,s32 *,0x4C)+1;
M2C_FIELD(arg0,f32 *,0x44)=30.0f;
M2C_FIELD(arg0,s32 *,0x4C)=next;
}} break;
case 2: {fn_800CEFAC(arg0); M2C_FIELD(arg0,s32 *,0x4C)++;} break;
case 3: {
u32 flags=M2C_FIELD(M2C_FIELD(arg0,void **,0x7C),u32 *,4);
if(!(flags&0x10000000) && !(flags&0x80000000)) {fn_800CF050(arg0); M2C_FIELD(arg0,s32 *,0x4C)++;}
} break;
case 4: {fn_800CEE94(arg0); next=M2C_FIELD(arg0,s32 *,0x4C)+1; M2C_FIELD(arg0,f32 *,0x44)=31.0f; M2C_FIELD(arg0,s32 *,0x4C)=next;} break;
case 5: {M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)&lbl_803ECE90; M2C_FIELD(arg0,s32 *,0x4C)=0;}
break;
}
}

PtmfCD074 lbl_803ECE9C = { 0, -1, fn_800CD770 };
void fn_800CDE70(void *arg0) {
void fn_800CED80(void*);
void fn_800CEE94(void*);
void fn_800CEFAC(void*);
void fn_800CF050(void*);

s32 next;
void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0: fn_800CED80(arg0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1:
p=M2C_FIELD(arg0,void**,0x84);
if(p==0) break;
if(M2C_FIELD(p,volatile u32*,4)&0x80000000) break;
{
M2C_FIELD(p,volatile u32*,4)|=0x10000000;
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=30.0f;
M2C_FIELD(arg0,s32*,0x4C)=next;
} break;
case 2: fn_800CEFAC(arg0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 3:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x84),u32*,4)&0x10000000) && !(M2C_FIELD(M2C_FIELD(arg0,void**,0x84),u32*,4)&0x80000000)){
fn_800CF050(arg0); M2C_FIELD(arg0,s32*,0x4C)++;
} break;
case 4: fn_800CEE94(arg0); next=M2C_FIELD(arg0,s32*,0x4C)+1; M2C_FIELD(arg0,f32*,0x44)=31.0f; M2C_FIELD(arg0,s32*,0x4C)=next; break;
case 5: M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12 *)&lbl_803ECE9C; M2C_FIELD(arg0,s32*,0x4C)=0; break;
}
}

PtmfCD074 lbl_803ECEA8 = { 0, -1, fn_800CD770 };
void fn_800CDFA0(void *arg0) {
void fn_800CED80(void*);
void fn_800CEE94(void*);
void fn_800CEFAC(void*);
void fn_800CF050(void*);

s32 next;
void *p;
switch(M2C_FIELD(arg0,s32*,0x4C)) {
case 0: fn_800CED80(arg0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 1:
p=M2C_FIELD(arg0,void**,0x88);
if(p==0) break;
if(M2C_FIELD(p,volatile u32*,4)&0x80000000) break;
{
M2C_FIELD(p,volatile u32*,4)|=0x10000000;
next=M2C_FIELD(arg0,s32*,0x4C)+1;
M2C_FIELD(arg0,f32*,0x44)=30.0f;
M2C_FIELD(arg0,s32*,0x4C)=next;
} break;
case 2: fn_800CEFAC(arg0); M2C_FIELD(arg0,s32*,0x4C)++; break;
case 3:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u32*,4)&0x10000000) && !(M2C_FIELD(M2C_FIELD(arg0,void**,0x88),u32*,4)&0x80000000)){
fn_800CF050(arg0); M2C_FIELD(arg0,s32*,0x4C)++;
} break;
case 4: fn_800CEE94(arg0); next=M2C_FIELD(arg0,s32*,0x4C)+1; M2C_FIELD(arg0,f32*,0x44)=31.0f; M2C_FIELD(arg0,s32*,0x4C)=next; break;
case 5: M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12 *)&lbl_803ECEA8; M2C_FIELD(arg0,s32*,0x4C)=0; break;
}
}
PtmfCD074 lbl_803ECEB4 = { 0, -1, fn_800CD770 };
PtmfCD074 lbl_803ECEC0 = { 0, -1, fn_800CD770 };
void fn_800CE0D0(void *arg0) {
    typedef struct { s32 x, y, z; } Vec;
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    s32 fn_800CE9BC(void *);
    void fn_800CED80(void *);
    M2C_UNK fn_800160A8(s32);
    void fn_8001595C();

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x54) != 0 || fn_800CE9BC(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x64;
            break;
        }
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x78), 0, 0x40);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x78)) != 0) {
            if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x78)) == 1) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 0x64;
            } else {
                M2C_FIELD(arg0, s32 *, 0x4C)++;
            }
        }
        break;
    case 2:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 3:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, Vec *, 0x34) = *(Vec *) &lbl_803ECEB4;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        break;
    case 0x64:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x78), 0, 0x41);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0x65:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x78)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x94) = fn_800C9FA4(M2C_FIELD(arg0, void **, 0x78));
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 0x66:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0x67:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 4) & 0x80000000)) {
            switch (M2C_FIELD(arg0, s32 *, 0x94)) {
            case 1:
                M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
                break;
            case 2:
                M2C_FIELD(arg0, Vec *, 0x34) = *(Vec *) &lbl_803ECEC0;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                break;
            }
        }
        break;
    case 0xC8:
        fn_800CED80(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 0x12C;
        break;
    case 0x12C:
        fn_80011F34(M2C_FIELD(arg0, s32 *, 0x50), 0.0f, 1.5f);
        {
#pragma cplusplus on
            struct VObj64 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
            M2C_FIELD(arg0, VObj64 **, 0x64)->v03(0x33, 1);
#pragma cplusplus reset
        }
        M2C_FIELD(arg0, f32 *, 0x44) = 150.0f;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 0x12D:
        fn_800160A8(1);
        fn_8001595C();
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    }
}

s32 lbl_803ECECC[3] = { 0, -1, (s32) fn_800CD770 };
void fn_800CE368(void *arg0) {
void fn_800C9F20(void *,s32,s32);
s32 fn_800C9FA4(void *);
s32 fn_800CE9BC(void *);
void fn_800CED80(void *);
s32 fn_80008274(void);
M2C_UNK fn_800160A8(s32);
void fn_8001595C(void);
switch(M2C_FIELD(arg0,s32 *,0x4C)) {
case 0:
if(M2C_FIELD(arg0,s32 *,0x54)!=0 || fn_800CE9BC(arg0)!=0) {
fn_800D8980(0x9C43,0,0); M2C_FIELD(arg0,s32 *,0x4C)=100; break;
}
fn_8000CD34(1,0,0);
fn_800C9FC0(M2C_FIELD(arg0,s32 *,0x78),0,0x9C43);
fn_800C9F20(M2C_FIELD(arg0,void **,0x78),0,0x42);
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 1:
if(fn_800C9FA4(M2C_FIELD(arg0,void **,0x78))) {
fn_800C9FD0(M2C_FIELD(arg0,s32 *,0x78),0);
M2C_FIELD(arg0,s32 *,0x94)=fn_800C9FA4(M2C_FIELD(arg0,void **,0x78));
M2C_FIELD(arg0,s32 *,0x4C)++;
} break;
case 2:
fn_800C9F70(M2C_FIELD(arg0,s32 *,0x78)); M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 3:
if(!(M2C_FIELD(M2C_FIELD(arg0,void **,0x78),u32 *,4)&0x80000000)) {
switch(M2C_FIELD(arg0,s32 *,0x94)) {
case 1: M2C_FIELD(arg0,s32 *,0x4C)=100; break;
case 2:
M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ECECC;
M2C_FIELD(arg0,s32 *,0x4C)=0; break;
}
} break;
case 100: fn_800CED80(arg0); M2C_FIELD(arg0,s32 *,0x4C)=200; break;
case 200:
fn_80011F34(M2C_FIELD(arg0,s32 *,0x50),0.0f,1.5f);
#pragma cplusplus on
M2C_FIELD(arg0,VEntry **,0x64)->v03(0x32,1);
#pragma cplusplus reset
M2C_FIELD(arg0,f32 *,0x44)=150.0f;
M2C_FIELD(arg0,s32 *,0x4C)++; break;
case 201: fn_800160A8(fn_80008274()); fn_8001595C(); M2C_FIELD(arg0,s32 *,0x4C)++; break;
}
}

#pragma cplusplus on
extern "C" void *fn_800D1A60(void *, void *, s32);
extern "C" void *fn_800DF998(void *, void *, s32, s32);

extern "C" void *fn_800CF5F4(void *, void *, s32);
extern "C" void fn_800CE564(void *arg0);
void fn_800CE564(void *arg0) {
    VObj10 *obj;

    switch (M2C_FIELD(arg0, u32 *, 0x74)) {
    case 1:
        M2C_FIELD(arg0, s32 *, 0x74) = 2;
    case 2:
        if (M2C_FIELD(arg0, void **, 0x78) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 1;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(arg0, s32 *, 0x74) = 3;
    case 3:
        if (M2C_FIELD(arg0, VObj10 **, 0x80)) {
            M2C_FIELD(arg0, VObj10 **, 0x80)->v11();
            M2C_FIELD(arg0, VObj10 **, 0x80) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0x46C);
        if (obj) obj = (VObj10 *)fn_800D1A60(obj, arg0, M2C_FIELD(arg0, s32 *, 0x5C));
        M2C_FIELD(arg0, VObj10 **, 0x80) = obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 4;
    case 4:
        if (M2C_FIELD(arg0, void **, 0x80) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 3;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(arg0, s32 *, 0x74) = 5;
    case 5:
        if (M2C_FIELD(arg0, VObj10 **, 0x7C)) {
            M2C_FIELD(arg0, VObj10 **, 0x7C)->v11();
            M2C_FIELD(arg0, VObj10 **, 0x7C) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0x100);
        if (obj) obj = (VObj10 *)fn_800DF998(obj, arg0, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, VObj10 **, 0x7C) = obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 6;
    case 6:
        if (M2C_FIELD(arg0, void **, 0x7C) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 5;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(arg0, s32 *, 0x74) = 7;
    case 7:
        if (M2C_FIELD(arg0, VObj10 **, 0x84)) {
            M2C_FIELD(arg0, VObj10 **, 0x84)->v11();
            M2C_FIELD(arg0, VObj10 **, 0x84) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0xC4);
        if (obj) obj = (VObj10 *)fn_800CAB6C(obj, arg0, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, VObj10 **, 0x84) = obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 8;
    case 8:
        if (M2C_FIELD(arg0, void **, 0x84) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 7;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(arg0, s32 *, 0x74) = 9;
    case 9:
        if (M2C_FIELD(arg0, VObj10 **, 0x88)) {
            M2C_FIELD(arg0, VObj10 **, 0x88)->v11();
            M2C_FIELD(arg0, VObj10 **, 0x88) = 0;
        }
        obj = (VObj10 *)fn_8001787C(0x74);
        if (obj) obj = (VObj10 *)fn_800CF5F4(obj, arg0, M2C_FIELD(arg0, s32 *, 0x5C));
        M2C_FIELD(arg0, VObj10 **, 0x88) = obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 10;
    case 10:
        if (M2C_FIELD(arg0, void **, 0x88) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = 9;
            break;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u32 *, 4) & 0x80000000) break;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 4) |= 0x10000000;
        M2C_FIELD(arg0, s32 *, 0x74) = 11;
    case 11:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0x3C) == 1 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x40) == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u32 *, 0x18) |= 0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x40) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x40) = 1;
        } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0x3C) == 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0x40) == 1) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u32 *, 0x18) &= ~0x0EF08000;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x40) = 1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x40) = 0;
        }
        break;
    }
}
#pragma cplusplus reset

void fn_800CE920(void *arg0) {
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u64 *, 0x60) & 0x82000) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
    }
}

void fn_800CE95C(void *arg0) {
    s32 fn_8000F1B8();

    if ((fn_8000F1B8() != 0) && (M2C_FIELD(arg0, s32 *, 0x70) != 0) && (M2C_FIELD(arg0, s32 *, 0x5C) != 0)) {
        fn_800ADB50(M2C_FIELD(arg0, s32 *, 0x5C), 0x46, 620.0f, 420.0f, 80.0f);
    }
}

s32 fn_800CE9BC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 0x464) > 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800CE9D4(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 1, 1, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0xB, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0xC, 1, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0x15, 1, 2);
    M2C_FIELD(arg0, VEntry **, 0x64)->v03(0x1F, 1);
    if (M2C_FIELD(arg0, s32 *, 0x68) != 5) {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), 0x1F, 0, 0);
    } else {
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), 0x1F, 0, 0x1E);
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
if(i==M2C_FIELD(arg0,s32*,0x6c)) {
flag=(M2C_FIELD(arg0,s32*,0x54)!=0 && i==0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),i+1,1,flag==0?3:7);
}
if(i==M2C_FIELD(arg0,s32*,0x68)) {
flag=(M2C_FIELD(arg0,s32*,0x54)!=0 && i==0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),i+1,1,flag==0?2:6);
}
}
for(i=0;i<6;i++) {
if(i==M2C_FIELD(arg0,s32*,0x6c)) { a[0]=i+11; a[1]=i+12; }
if(i==M2C_FIELD(arg0,s32*,0x68)) { b[0]=i+11; b[1]=i+12; }
}
for(j=0;j<2;j++) {
if(a[0]!=b[j] && a[1]!=b[j]) fn_8001B480(M2C_FIELD(arg0,s32*,0x64),b[j],1,1);
else fn_8001B480(M2C_FIELD(arg0,s32*,0x64),b[j],1,3);
if(b[0]!=a[j] && b[1]!=a[j]) fn_8001B480(M2C_FIELD(arg0,s32*,0x64),a[j],1,2);
}
for(k=0;k<6;k++) {
if(k==M2C_FIELD(arg0,s32*,0x6c)) {
flag=(M2C_FIELD(arg0,s32*,0x54)!=0 && k==0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),k+0x15,1,flag==0?3:5);
}
if(k==M2C_FIELD(arg0,s32*,0x68)) {
flag=(M2C_FIELD(arg0,s32*,0x54)!=0 && k==0);
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),k+0x15,1,flag==0?2:4);
}
}
fn_8001B480(M2C_FIELD(arg0,s32*,0x64),0x1F,0,M2C_FIELD(arg0,s32*,0x68)+11);
}

extern "C" void fn_800CED80(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i == M2C_FIELD(arg0, s32 *, 0x68)) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), i + 1, 1, 4);
        }
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0xB, 1, 4);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68) + 0xC, 1, 5);
    for (i = 0; i < 6; i++) {
        if (i == M2C_FIELD(arg0, s32 *, 0x68)) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), i + 0x15, 1, 6);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), i + 0x15, 1,
                        !(M2C_FIELD(arg0, s32 *, 0x54) != 0 && i == 0) ? 8 : 0xA);
        }
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x64), 0x1F, 0, 2);
}

#pragma cplusplus reset
void fn_800CEE94(void *arg0) {
s32 i;
for(i=0;i<6;i++) {
if(i==M2C_FIELD(arg0,s32 *,0x68)) fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),i+1,1,5);
}
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),M2C_FIELD(arg0,s32 *,0x68)+11,1,5);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),M2C_FIELD(arg0,s32 *,0x68)+12,1,4);
for(i=0;i<6;i++) {
if(i==M2C_FIELD(arg0,s32 *,0x68)) fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),i+21,1,7);
else fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),i+21,1,!(M2C_FIELD(arg0,s32 *,0x54)!=0 && i==0)?9:11);
}
fn_8001B480(M2C_FIELD(arg0,s32 *,0x64),31,0,M2C_FIELD(arg0,s32 *,0x68)+21);
}

#pragma cplusplus on
extern "C" void fn_800CEFAC(void *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i != M2C_FIELD(arg0, s32 *, 0x68)) {
            M2C_FIELD(arg0, VSwitch **, 0x64)->v04(i + 1);
        }
    }
    for (i = 0; i < 6; i++) {
        M2C_FIELD(arg0, VSwitch **, 0x64)->v04(i + 0x15);
    }
    M2C_FIELD(arg0, VSwitch **, 0x64)->v01(0x1F);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_800CF050(void *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i != M2C_FIELD(arg0, s32 *, 0x68)) {
            M2C_FIELD(arg0, VSwitch **, 0x64)->v05(i + 1);
        }
    }
    for (i = 0; i < 6; i++) {
        M2C_FIELD(arg0, VSwitch **, 0x64)->v05(i + 0x15);
    }
    M2C_FIELD(arg0, VSwitch **, 0x64)->v02(0x1F);
}
#pragma cplusplus reset

void fn_800CF0F4(void *arg0) {
    fn_800CE95C(arg0);
}

void fn_800CF0F8(void *arg0) {
    void fn_800CE920(void *);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
    fn_800CE564(arg0);
    fn_800CE920(arg0);
}

void *fn_800CF168(void *arg0, s32 arg1) {
M2C_UNK fn_800177E8(void *, s32);

s32 i;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803ECF68;
M2C_FIELD(arg0,s32 *,0x34)=0;
M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,s32 *,0x3C)=0;
M2C_FIELD(arg0,s32 *,0x40)=0;
for(i=0;i<9;i++) {
M2C_FIELD(arg0,s32 *,0x44+i*4)=0;
M2C_FIELD(arg0,s32 *,0x68+i*4)=0;
M2C_FIELD(arg0,s32 *,0x8C+i*4)=0;
}
M2C_FIELD(arg0,s32 *,0xB0)=0;
M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,u32 *,4)&0xDFFFFFFF)|0x80000000;
return arg0;
}

void *fn_800CF238(u8 *arg0, s32 arg1) {
    M2C_UNK fn_80010E90(s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    s32 off;
    register s32 zero;
    s32 p;
    register s32 i;

    if (arg0 != NULL) {
        i = 0;
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ECF68;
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

void fn_800CF2D4(void *arg0) {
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
 switch(M2C_FIELD(arg0,s32*,0x34)){
 case 0:
 if(M2C_FIELD(arg0,s32*,0xb0)<1){
 obj=fn_8000D760(16);
 if(obj)obj=fn_8037A0D0(obj,lbl_803B9F08,lbl_803ECF40[M2C_FIELD(arg0,s32*,0xb0)],0);
 M2C_FIELD(arg0,void**,0x38)=obj;
 M2C_FIELD((u8*)arg0+4*M2C_FIELD(arg0,s32*,0xb0),s32*,0x68)=0x1200;
 }else M2C_FIELD(arg0,s32*,0xb0)=8;
 if(M2C_FIELD(arg0,s32*,0xb0)==8){
 obj=fn_8000D760(16);
 if(obj)obj=fn_8037A0D0(obj,lbl_803B9F08,lbl_803ECF40[8],0);
 M2C_FIELD(arg0,void**,0x38)=obj;M2C_FIELD(arg0,s32*,0x88)=0x6000;
 }
 if(fn_8037A394(M2C_FIELD(arg0,void**,0x38))){OSReport(lbl_803B9F08+11);M2C_FIELD(arg0,s32*,0x34)=100;return;}
 fn_8037A3D8(M2C_FIELD(arg0,void**,0x38));
 M2C_FIELD(arg0,s32*,0x34)++;
 case 1:
 if(fn_8037A394(M2C_FIELD(arg0,void**,0x38))){OSReport(lbl_803B9F08+43);M2C_FIELD(arg0,s32*,0x34)=100;return;}
 obj=M2C_FIELD(arg0,void**,0x38);p=M2C_FIELD(obj,void**,0);
 busy=p?M2C_FIELD(p,u32*,4)&0x80000000:0;
 if(!busy){
 value=fn_8037A468(obj);M2C_FIELD(arg0,s32*,0x3c)=value;
 if(!value){OSReport(lbl_803B9F08+75);M2C_FIELD(arg0,s32*,0x34)=100;return;}
 M2C_FIELD(arg0,s32*,0x34)++;
 case 2:
 value=fn_80010E2C(M2C_FIELD(arg0,s32*,0x3c),0);M2C_FIELD(arg0,s32*,0x40)=value;
 if(value){
 fn_8037A3FC(M2C_FIELD(arg0,void**,0x38),value,0,0);M2C_FIELD(arg0,s32*,0x34)++;
 case 3:
 if(fn_8037A394(M2C_FIELD(arg0,void**,0x38))){OSReport(lbl_803B9F08+104);M2C_FIELD(arg0,s32*,0x34)=100;return;}
 obj=M2C_FIELD(arg0,void**,0x38);p=M2C_FIELD(obj,void**,0);
 busy=p?M2C_FIELD(p,u32*,4)&0x80000000:0;
 if(!busy){
#pragma cplusplus on
 delete (DelObjC*)obj;
 M2C_FIELD(arg0,void**,0x38)=NULL;M2C_FIELD(arg0,s32*,0x34)++;
 case 4:
 fn_802B8A70(M2C_FIELD(arg0,s32*,0x40));
 M2C_FIELD((u8*)arg0+4*M2C_FIELD(arg0,s32*,0xb0),s32*,0x8c)=M2C_FIELD(arg0,s32*,0x40);
 p=fn_802B8B90(M2C_FIELD((u8*)arg0+4*M2C_FIELD(arg0,s32*,0xb0),void**,0x8c),0);
 M2C_FIELD((u8*)arg0+4*M2C_FIELD(arg0,s32*,0xb0),s32*,0x44)=M2C_FIELD(M2C_FIELD(p,void**,0),s32*,8);
 index=M2C_FIELD(arg0,s32*,0xb0);
 if(index==8){M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)|0x20000000)&0x7fffffff;M2C_FIELD(arg0,s32*,0x34)++;return;}
 M2C_FIELD(arg0,s32*,0x34)=0;M2C_FIELD(arg0,s32*,0xb0)=index+1;
 }
 }
 }
 break;
 }
}

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_800D7E74(void*,s32);
extern "C" void *fn_8001480C(void*,s32);

extern "C" s32 fn_800D6754(void);

extern "C" u8 lbl_803ED120[];

extern "C" s32 fn_800D62DC(void);
extern "C" void *fn_800D6868(void *,s32,s32,s32,s32);
extern "C" void *fn_800D992C(void *,s32,s32);

extern "C" void fn_800D62F4(void *arg0,s32 arg1,s32 arg2);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

extern "C" M2C_UNK fn_800D7F0C(void *ptr);

void fn_800D88F8(s32 arg0);

s32 fn_800D8970(void);

void * fn_800D8B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800DA1F0(s32 arg0);

s32 fn_800DA230(void);

s32 fn_80011DF4(s32, s32, s32, s32);
s32 fn_80011F10(s32);

#pragma cplusplus off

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
const char lbl_803B9E38[64] = "def+IF/ECATCH\0" "eyecatch.dia\0" "bg:%s%02d.htx Not Found\0" "e\0%s%02d.htx";
const char lbl_803B9E78[14] = "ICONDATA1.tpl";
const char lbl_803B9E88[14] = "ICONDATA2.tpl";
const char lbl_803B9E98[14] = "ICONDATA3.tpl";
const char lbl_803B9EA8[14] = "ICONDATA4.tpl";
const char lbl_803B9EB8[14] = "ICONDATA5.tpl";
const char lbl_803B9EC8[14] = "ICONDATA6.tpl";
const char lbl_803B9ED8[14] = "ICONDATA7.tpl";
const char lbl_803B9EE8[14] = "ICONDATA8.tpl";
const char lbl_803B9EF8[15] = "BANNERDATA.tpl";
const char lbl_803B9F08[136] = "def+SYSTEM\0[SysMcIcon]Read: IzFile error1\n\0[SysMcIcon]Read: IzFile error2\n\0[SysMcIcon]Read: size error\n\0[SysMcIcon]Read: read error\n";

char lbl_8044ADE0[16] = {0};
