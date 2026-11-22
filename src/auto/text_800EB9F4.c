/* Functions from 0x800EB9F4 to 0x800EC200, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern u8 lbl_803B9758[];

extern void *lbl_803F7780[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

void * fn_800EBAC4(void *arg0, s32 arg1);
void fn_800EBB1C(void *arg0);
void fn_800EBC44(void *arg0);
void fn_800EC114(void *arg0);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7780[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800EBAC4, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800EBC44, (void *)fn_803ABC6C, (void *)fn_800EC114, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800EBB1C };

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

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
 
    s32 unk4C;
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

struct VChild {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
};

extern "C" M2C_UNK fn_8039E28C();

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90;extern const f32 lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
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
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

M2C_UNK fn_80362980(void *);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern "C" u8 lbl_803B9758[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

extern "C" M2C_UNK fn_8039E338(void*,void*,void*);

#pragma cplusplus off

void * fn_800E8938(void *arg0, s32 arg1, s32 arg2);

void * fn_800E927C(void *arg0,void *arg1,s32 arg2);

void fn_800EAB58(void);

void * fn_800EAD3C(void *arg0, s32 arg1, s32 arg2);

void *fn_800EB9F4(void *arg0, s32 arg1, s32 arg2) {
M2C_UNK fn_800177E8(void *, s32);
void *fn_8000D760(s32);
void *fn_8001480C(void *, s32);
void *fn_8001787C(s32);
void *fn_800E927C(void *, void *, s32);

void *p;
void *obj;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=((M2C_UNK *)lbl_803F7780);
M2C_FIELD(arg0,s32 *,0x34)=1;
M2C_FIELD(arg0,s32 *,0x38)=1;
M2C_FIELD(arg0,s32 *,0x3C)=1;
M2C_FIELD(arg0,s32 *,0x40)=arg2;
M2C_FIELD(arg0,s32 *,0x44)=0;
p=fn_8000D760(0x218);
obj=p;
if(p) obj=fn_8001480C(p,0);
M2C_FIELD(arg0,void **,0x48)=obj;
M2C_FIELD(arg0,s32 *,0x4C)=0;
M2C_FIELD(arg0,s32 *,0x50)=0;
M2C_FIELD(arg0,s32 *,0x54)=0;
M2C_FIELD(arg0,s32 *,0x58)=0;
M2C_FIELD(arg0,s32 *,0x5C)=0;
M2C_FIELD(obj,f32 *,0x30)=26.0f;
M2C_FIELD(obj,f32 *,0x34)=12.0f;
p=fn_8001787C(0x70);
if(p) p=fn_800E927C(p,arg0,M2C_FIELD(arg0,s32 *,0x40));
M2C_FIELD(arg0,void **,0x54)=p;
return arg0;
}

void *fn_800EBAC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800EBB1C(void *arg0) {
DelObj10 *p0=M2C_FIELD(arg0,DelObj10 **,72); if(p0) {delete p0; M2C_FIELD(arg0,void **,72)=NULL;}
DelObj10 *p1=M2C_FIELD(arg0,DelObj10 **,80); if(p1) {delete p1; M2C_FIELD(arg0,void **,80)=NULL;}
VChild *q0=M2C_FIELD(arg0,VChild **,84); if(q0) {q0->v0B(); M2C_FIELD(arg0,void **,84)=NULL;}
VChild *q1=M2C_FIELD(arg0,VChild **,88); if(q1) {q1->v0B(); M2C_FIELD(arg0,void **,88)=NULL;}
VChild *q2=M2C_FIELD(arg0,VChild **,92); if(q2) {q2->v0B(); M2C_FIELD(arg0,void **,92)=NULL;}
DelObj4 *r=M2C_FIELD(arg0,DelObj4 **,0x44); if(r) {delete r; M2C_FIELD(arg0,void **,0x44)=NULL;}
M2C_FIELD(arg0,u32 *,0x18)|=0x80000000;
}

extern "C" void fn_800EC310(void *);
extern "C" void fn_800EC334(void *);
extern "C" void fn_800EC28C(void *,s32);
extern "C" s32 fn_800EC200(void *,s32);
extern "C" void fn_800EBC44(void *arg0) {
void *fn_8001BB14(s32);
void *fn_8001A024(f32);
void *fn_8001787C(s32);
M2C_UNK fn_8001AC78(void *,s32,s32,s32,s32,s32);
M2C_UNK fn_8001A7F8(s32,f32);

u32 flags; s32 v; void *q,*p;
switch (M2C_FIELD(arg0,s32*,0x34)) {
case 1:
fn_800EAB58();
p=fn_8001BB14(0xD0); if(p) p=fn_8001A024(1.0f);
M2C_FIELD(arg0,void **,0x44)=p;
p=M2C_FIELD(arg0,void **,0x40);
q=M2C_FIELD(p,void **,0x44);
if(!q || !M2C_FIELD(p,s32*,0x48)) v=0; else v=*(s32*)q;
fn_8001AC78(M2C_FIELD(arg0,void **,0x44),v,0,0,0,0);
M2C_FIELD(arg0,VSwitch **,0x44)->v04(2);
M2C_FIELD(arg0,VSwitch **,0x44)->v04(10);
M2C_FIELD(arg0,VSwitch **,0x44)->v04(12);
M2C_FIELD(arg0,VSwitch **,0x44)->v04(13);
M2C_FIELD(arg0,s32*,0x34)=2;
M2C_FIELD(arg0,s32*,0x4C)=25;
case 2:
if(M2C_FIELD(arg0,s32*,0x4C)>0) {
if(--M2C_FIELD(arg0,s32*,0x4C)==0) {
M2C_FIELD(arg0,s32*,0x34)=6;
p=M2C_FIELD(arg0,void **,0x54);
M2C_FIELD(p,u32*,4)|=0x10000000;
fn_8001B480(M2C_FIELD(arg0,s32*,0x44),1,1,4);
fn_8001B480(M2C_FIELD(arg0,s32*,0x44),11,1,5);
}
break;
}
case 3:
if(M2C_FIELD(arg0,s32*,0x4C)>0) {
if(--M2C_FIELD(arg0,s32*,0x4C)==0) {
{ VChild *child=M2C_FIELD(arg0,VChild **,84); if(child) { child->v0B(); M2C_FIELD(arg0,void **,84)=NULL; } }
{ VChild *child=M2C_FIELD(arg0,VChild **,88); if(child) { child->v0B(); M2C_FIELD(arg0,void **,88)=NULL; } }
{ VChild *child=M2C_FIELD(arg0,VChild **,92); if(child) { child->v0B(); M2C_FIELD(arg0,void **,92)=NULL; } }
}
} else {
p=M2C_FIELD(arg0,void **,0x48); flags=M2C_FIELD(p,u32*,0x54);
if(flags&0x1000000) { fn_8000CD34(1,0,0); fn_800EC310(arg0); }
else if(flags&0x2000000) fn_800EC334(arg0);
else {u32 input=M2C_FIELD(p,u32*,0x64); u32 left=input&0x20000000;
if(!left || !(input&0x10000000)) {
if(left) fn_800EC28C(arg0,fn_800EC200(arg0,0));
else if(input&0x10000000) fn_800EC28C(arg0,fn_800EC200(arg0,1));
}
}
}
break;
case 4:
if(M2C_FIELD(arg0,s32*,0x4C)>0) --M2C_FIELD(arg0,s32*,0x4C);
else {u32 stateFlags=M2C_FIELD(arg0,u32*,4); M2C_FIELD(arg0,s32*,0x34)=0; M2C_FIELD(arg0,u32*,4)=stateFlags|0x8000000;}
break;
case 5:
if(M2C_FIELD(arg0,s32*,0x4C)>0) --M2C_FIELD(arg0,s32*,0x4C);
else {
switch(M2C_FIELD(arg0,s32*,0x38)) {
case 1:
{ VChild *child=M2C_FIELD(arg0,VChild **,84); if(child) { child->v0B(); M2C_FIELD(arg0,void **,84)=NULL; } }
p=fn_8001787C(112); if(p) p=fn_800E927C(p,arg0,M2C_FIELD(arg0,s32*,0x40));
M2C_FIELD(arg0,void **,84)=p; break;
case 0:
{ VChild *child=M2C_FIELD(arg0,VChild **,88); if(child) { child->v0B(); M2C_FIELD(arg0,void **,88)=NULL; } }
p=fn_8001787C(92); if(p) p=fn_800EAD3C(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x40));
M2C_FIELD(arg0,void **,88)=p; break;
case 2:
{ VChild *child=M2C_FIELD(arg0,VChild **,92); if(child) { child->v0B(); M2C_FIELD(arg0,void **,92)=NULL; } }
p=fn_8001787C(92); if(p) p=fn_800E8938(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x40));
M2C_FIELD(arg0,void **,92)=p; break;
}
M2C_FIELD(arg0,s32*,0x34)=6;
}
break;
case 6:
p=M2C_FIELD(arg0,void **,0x54);
if((!p || (M2C_FIELD(p,u32*,4)&0x8000000)) &&
((q=M2C_FIELD(arg0,void **,0x58))==NULL || (M2C_FIELD(q,u32*,4)&0x8000000)) &&
((q=M2C_FIELD(arg0,void **,0x5C))==NULL || (M2C_FIELD(q,u32*,4)&0x8000000))) {
if(p && (M2C_FIELD(p,u32*,4)&0x20000000)) {
fn_8001B480(M2C_FIELD(arg0,s32*,0x44),99,1,1);
M2C_FIELD(arg0,s32*,0x4C)=60; M2C_FIELD(arg0,s32*,0x34)=4;
} else fn_800EC334(arg0);
}
break;
}
if(M2C_FIELD(arg0,void **,0x44)) {
fn_8000FC28(); fn_8000FCF8();
fn_8001A7F8(M2C_FIELD(arg0,s32*,0x44),(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
fn_8000FC40();
}
#pragma cplusplus off
}

void fn_800EC114(void *arg0) {
    extern void *lbl_805709A0;
    
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_80362950(void *);
    s32 fn_80362980(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_8039E338(void *, void *, void *);
    s32 sp8[4];
    void *m;
    void *temp_r31;
    struct {u64 value;} saved;
    void *temp_r29;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0x44));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x44));
        temp_r31 = lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        saved.value = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r31, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0xFFFF;
        fn_80362950(lbl_805709A0);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        m = (void *) fn_80362980(lbl_805709A0);
        M2C_FIELD(sp8, s32 *, 8) = 0;
        sp8[0] = 0;
        sp8[1] = 0;
        sp8[3] = 0;
        M2C_FIELD(sp8, f32 *, 8) = 2.0f;
        fn_8039E338(m, m, sp8);
        fn_80362968(lbl_805709A0);
        temp_r29 = lbl_805709A0;
        fn_80362BB0(temp_r29);
        M2C_FIELD(M2C_FIELD(temp_r29, void **, 0x120), u16 *, 0x42) = saved.value & 0xFFFF;
        fn_8000FC40();
    }
}

