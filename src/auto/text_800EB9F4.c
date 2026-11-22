/* Functions from 0x800EB9F4 to 0x800EC200, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803F7780.h"
/* structs of this unit (struct conversion, hgen) */
/* S800EB9F4_p2: pointer type inferred from use (tinf): fn_800EB9F4:arg2, fn_800EB9F4:obj, fn_800EB9F4:p, fn_800EBB1C:p0, fn_800EBB1C:q0, fn_800EBB1C:q1, fn_800EBB1C:q2, fn_800EBC44:child, fn_800EBC44:p */
#define S800EB9F4_p2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x28]; \
    f32 f30; \
    f32 f34; \
    u8 p38[0xC]; \
    struct S800EBC44_q *f44; \
    s32 f48; \
    u8 p4C[0x8]; \
    u32 f54; \
    u8 p58[0xC]; \
    u32 f64;
typedef struct S800EB9F4_p2 { S800EB9F4_p2_MEMBERS } S800EB9F4_p2;
/* S800EBC44_q: pointer type inferred from use (tinf): fn_800EBC44:q */
#define S800EBC44_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S800EBC44_q { S800EBC44_q_MEMBERS } S800EBC44_q;
/* S800EC114_sp8: pointer type inferred from use (tinf): fn_800EC114:sp8 */
#define S800EC114_sp8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800EC114_sp8 { S800EC114_sp8_MEMBERS } S800EC114_sp8;
/* S800EC114_temp_r31: pointer type inferred from use (tinf): fn_800EC114:temp_r31 */
#define S800EC114_temp_r31_MEMBERS \
    u8 p0[0x120]; \
    struct S800EC114_temp_r4 *f120;
typedef struct S800EC114_temp_r31 { S800EC114_temp_r31_MEMBERS } S800EC114_temp_r31;
/* S800EC114_temp_r4: pointer type inferred from use (tinf): fn_800EC114:temp_r4 */
#define S800EC114_temp_r4_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
typedef struct S800EC114_temp_r4 { S800EC114_temp_r4_MEMBERS } S800EC114_temp_r4;

extern u8 lbl_803B9758[];

extern void *lbl_803F7780[];

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

void * fn_800EBAC4(void *arg0, s32 arg1);
void fn_800EBB1C(Obj803F7780 *arg0);
void fn_800EBC44(Obj803F7780 *arg0);
void fn_800EC114(Obj803F7780 *arg0);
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

void *fn_800EB9F4(Obj803F7780 *arg0, s32 arg1, s32 arg2) {
M2C_UNK fn_800177E8(void *, s32);
void *fn_8000D760(s32);
void *fn_8001480C(void *, s32);
void *fn_8001787C(s32);
void *fn_800E927C(void *, void *, s32);

void *p;
void *obj;
fn_800177E8(arg0,arg1);
arg0->f10=((M2C_UNK *)lbl_803F7780);
arg0->f34=1;
arg0->f38=1;
arg0->f3C=1;
arg0->f40=arg2;
arg0->f44=0;
p=fn_8000D760(0x218);
obj=p;
if(p) obj=fn_8001480C(p,0);
arg0->f48=obj;
arg0->f4C=0;
arg0->f50=0;
M2C_FIELD(arg0,s32 *,0x54)=0;
M2C_FIELD(arg0,s32 *,0x58)=0;
M2C_FIELD(arg0,s32 *,0x5C)=0;
((S800EB9F4_p2 *)obj)->f30=26.0f;
((S800EB9F4_p2 *)obj)->f34=12.0f;
p=fn_8001787C(0x70);
if(p) p=fn_800E927C(p,arg0,arg0->f40);
arg0->f54=p;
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
extern "C" void fn_800EBB1C(Obj803F7780 *arg0) {
DelObj10 *p0=M2C_FIELD(arg0,DelObj10 **,72); if(p0) {delete p0; arg0->f48=NULL;}
DelObj10 *p1=(DelObj10 *)arg0->f50; if(p1) {delete p1; M2C_FIELD(arg0,void **,80)=NULL;}
VChild *q0=M2C_FIELD(arg0,VChild **,84); if(q0) {q0->v0B(); arg0->f54=NULL;}
VChild *q1=M2C_FIELD(arg0,VChild **,88); if(q1) {q1->v0B(); arg0->f58=NULL;}
VChild *q2=M2C_FIELD(arg0,VChild **,92); if(q2) {q2->v0B(); arg0->f5C=NULL;}
DelObj4 *r=(DelObj4 *)arg0->f44; if(r) {delete r; M2C_FIELD(arg0,void **,0x44)=NULL;}
arg0->f18|=0x80000000;
}

extern "C" void fn_800EC310(void *);
extern "C" void fn_800EC334(void *);
extern "C" void fn_800EC28C(void *,s32);
extern "C" s32 fn_800EC200(void *,s32);
extern "C" void fn_800EBC44(Obj803F7780 *arg0) {
void *fn_8001BB14(s32);
void *fn_8001A024(f32);
void *fn_8001787C(s32);
M2C_UNK fn_8001AC78(void *,s32,s32,s32,s32,s32);
M2C_UNK fn_8001A7F8(s32,f32);

u32 flags; s32 v; void *q,*p;
switch (arg0->f34) {
case 1:
fn_800EAB58();
p=fn_8001BB14(0xD0); if(p) p=fn_8001A024(1.0f);
M2C_FIELD(arg0,void **,0x44)=p;
p=(void *)arg0->f40;
q=M2C_FIELD(p,void **,0x44);
if(!q || !M2C_FIELD(p,s32*,0x48)) v=0; else v=*(s32*)q;
fn_8001AC78((void *)arg0->f44,v,0,0,0,0);
((VSwitch *)arg0->f44)->v04(2);
((VSwitch *)arg0->f44)->v04(10);
((VSwitch *)arg0->f44)->v04(12);
((VSwitch *)arg0->f44)->v04(13);
arg0->f34=2;
arg0->f4C=25;
case 2:
if(arg0->f4C>0) {
if(--arg0->f4C==0) {
arg0->f34=6;
p=arg0->f54;
M2C_FIELD(p,u32*,4)|=0x10000000;
fn_8001B480(arg0->f44,1,1,4);
fn_8001B480(arg0->f44,11,1,5);
}
break;
}
case 3:
if(arg0->f4C>0) {
if(--arg0->f4C==0) {
{ VChild *child=M2C_FIELD(arg0,VChild **,84); if(child) { child->v0B(); arg0->f54=NULL; } }
{ VChild *child=M2C_FIELD(arg0,VChild **,88); if(child) { child->v0B(); arg0->f58=NULL; } }
{ VChild *child=M2C_FIELD(arg0,VChild **,92); if(child) { child->v0B(); arg0->f5C=NULL; } }
}
} else {
p=arg0->f48; flags=M2C_FIELD(p,u32*,0x54);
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
if(arg0->f4C>0) --arg0->f4C;
else {u32 stateFlags=arg0->f4; arg0->f34=0; arg0->f4=stateFlags|0x8000000;}
break;
case 5:
if(arg0->f4C>0) --arg0->f4C;
else {
switch(arg0->f38) {
case 1:
{ VChild *child=M2C_FIELD(arg0,VChild **,84); if(child) { child->v0B(); arg0->f54=NULL; } }
p=fn_8001787C(112); if(p) p=fn_800E927C(p,arg0,arg0->f40);
arg0->f54=p; break;
case 0:
{ VChild *child=M2C_FIELD(arg0,VChild **,88); if(child) { child->v0B(); arg0->f58=NULL; } }
p=fn_8001787C(92); if(p) p=fn_800EAD3C(p,(s32)arg0,arg0->f40);
arg0->f58=p; break;
case 2:
{ VChild *child=M2C_FIELD(arg0,VChild **,92); if(child) { child->v0B(); arg0->f5C=NULL; } }
p=fn_8001787C(92); if(p) p=fn_800E8938(p,(s32)arg0,arg0->f40);
arg0->f5C=p; break;
}
arg0->f34=6;
}
break;
case 6:
p=arg0->f54;
if((!p || (M2C_FIELD(p,u32*,4)&0x8000000)) &&
((q=arg0->f58)==NULL || (M2C_FIELD(q,u32*,4)&0x8000000)) &&
((q=arg0->f5C)==NULL || (M2C_FIELD(q,u32*,4)&0x8000000))) {
if(p && (M2C_FIELD(p,u32*,4)&0x20000000)) {
fn_8001B480(arg0->f44,99,1,1);
arg0->f4C=60; arg0->f34=4;
} else fn_800EC334(arg0);
}
break;
}
if((void *)arg0->f44) {
fn_8000FC28(); fn_8000FCF8();
fn_8001A7F8(arg0->f44,(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
fn_8000FC40();
}
#pragma cplusplus off
}

void fn_800EC114(Obj803F7780 *arg0) {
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

    if (arg0->f44 != 0) {
        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(arg0->f44);
        fn_8001AAF0(arg0->f44);
        temp_r31 = lbl_805709A0;
        temp_r4 = ((S800EC114_temp_r31 *)temp_r31)->f120;
        saved.value = ((S800EC114_temp_r4 *)temp_r4)->f42;
        fn_80362BB0(temp_r31, temp_r4);
        ((S800EC114_temp_r31 *)temp_r31)->f120->f42 = 0xFFFF;
        fn_80362950(lbl_805709A0);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        m = (void *) fn_80362980(lbl_805709A0);
        ((S800EC114_sp8 *)sp8)->f8 = 0;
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

