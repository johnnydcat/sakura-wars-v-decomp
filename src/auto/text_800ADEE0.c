/* Functions from 0x800ADEE0 to 0x800AED0C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EC450.h"
/* structs of this unit (struct conversion, hgen) */
/* S800AECB8: first parameter of fn_800AECB8 */
#define S800AECB8_MEMBERS \
    u8 p0[0x50]; \
    struct S800AECB8_var_r5 *f50;
typedef struct S800AECB8 { S800AECB8_MEMBERS } S800AECB8;
/* Obj803EC258: vtable lbl_803EC258 (auto/text_800ADEE0.c); ctor/dtor fn_800AE3C4, fn_800AE494, fn_800AE548; alloc size 0x164; base Obj803DFE00 */
#define Obj803EC258_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 *f34; \
    s32 f38; \
    s32 f3C; \
    struct S800AE3C4_p2 *f40; \
    struct S800AE3C4_p2 *f44; \
    struct S800AE3C4_p2 *f48; \
    s32 f4C; \
    struct S800AE5E8_next *f50;
typedef struct Obj803EC258 { Obj803EC258_MEMBERS } Obj803EC258;
/* S800ADF8C_p: pointer type inferred from use (tinf): fn_800ADF8C:p, fn_800AE038:owned, fn_800AE038:p, fn_800AE0E4:owned, fn_800AE144:p */
#define S800ADF8C_p_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    s32 fA4;
typedef struct S800ADF8C_p { S800ADF8C_p_MEMBERS } S800ADF8C_p;
/* S800AE144_mgr: pointer type inferred from use (tinf): fn_800AE144:mgr */
#define S800AE144_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct S800AE144_mgr_f120 *f120;
typedef struct S800AE144_mgr { S800AE144_mgr_MEMBERS } S800AE144_mgr;
/* S800AE144_mgr_f120: pointer type inferred from use (tinf): pointee of S800AE144_mgr.f120 */
#define S800AE144_mgr_f120_MEMBERS \
    u8 p0[0x10]; \
    u32 f10;
typedef struct S800AE144_mgr_f120 { S800AE144_mgr_f120_MEMBERS } S800AE144_mgr_f120;
/* S800AE3C4_p2: pointer type inferred from use (tinf): fn_800AE3C4:arg2, fn_800AE494:temp_r3, fn_800AE494:var_r4, fn_800AE5E8:p, fn_800AE84C:memory, fn_800AE84C:p */
#define S800AE3C4_p2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    u8 pC[0x3C]; \
    void *f48; \
    s32 f4C;
typedef struct S800AE3C4_p2 { S800AE3C4_p2_MEMBERS } S800AE3C4_p2;
/* S800AE5E8_next: pointer type inferred from use (tinf): fn_800AE5E8:next, fn_800AE5E8:node, fn_800AEC00:entry */
#define S800AE5E8_next_MEMBERS \
    void *f0; \
    s32 f4; \
    struct S800AE5E8_next *f8;
typedef struct S800AE5E8_next { S800AE5E8_next_MEMBERS } S800AE5E8_next;
/* S800AECB8_var_r5: pointer type inferred from use (tinf): fn_800AECB8:var_r5, fn_800AECB8:var_r6 */
#define S800AECB8_var_r5_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    struct S800AECB8_var_r5 *f8;
typedef struct S800AECB8_var_r5 { S800AECB8_var_r5_MEMBERS } S800AECB8_var_r5;
extern const char lbl_803B9120[];
extern void *lbl_803EC258[];
extern void *lbl_803EC290[];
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

typedef struct Vec4B111C { f32 x, y, z, w; } Vec4B111C;

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" void fn_800AECB8(void *, u32);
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

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" M2C_UNK fn_80010E90(s32, s32);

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
#pragma cplusplus reset

M2C_UNK fn_8037EDD0(s32,s32,s32);

void * fn_800A8C9C(u32 *arg0, u32 arg1);

void * fn_800ABAC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_800AC05C(void *arg0);

s32 fn_800AC12C(void *arg0);

void fn_80354900(u64);

void *fn_8000D760(s32);

M2C_UNK fn_800B6A00(void *, s32);
u8 lbl_803EC1D8[];

void *fn_800ADEE0(Obj803EC290 *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK fn_800B694C(void *);
void fn_800AE038(Obj803EC290 *,s32);

f32 y,x;
fn_800B694C(arg0);
x=1.0f; y=0.0f;
arg0->f10=lbl_803EC290;
M2C_FIELD(arg0,s32 *,0x110)=arg1;
arg0->f114=x;
arg0->f118=y;
arg0->f11C=0x8000;
if(arg3) arg0->f11C|=0x2000;
M2C_FIELD(arg0,s32 *,0x120)=0;
arg0->f124=0;
fn_800AE038(arg0,arg2);
return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800ADF8C(Obj803EC290 *arg0,s32 arg1) {

DelObj4 *p;
if(arg0) {
p=M2C_FIELD(arg0,DelObj4 **,0x120);
arg0->f10=lbl_803EC290;
if(p) {delete p; arg0->f120=0;}
if(arg0->f110) fn_800AECB8(arg0->f110,(u32)arg0);
fn_800B6A00(arg0,0);
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AE038(Obj803EC290 *arg0,s32 arg1) {
void *fn_8001A024(f32);
M2C_UNK fn_8001AC78(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
void *fn_8001BB14(M2C_UNK);
DelObj4 *owned=M2C_FIELD(arg0,DelObj4 **,0x120);
void *p;
if(owned) {delete owned;arg0->f120=NULL;}
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(1.0f);
arg0->f120=p;
arg0->f124=arg1;
M2C_FIELD(p,s32 *,0xA4)=1;
fn_8001AC78(arg0->f120,M2C_FIELD(arg0->f110,s32 *,0x34),arg0->f124,0,0,0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AE0E4(Obj803EC290 *arg0) {
    DelObj4 *owned = M2C_FIELD(arg0, DelObj4 **, 0x120);

    if (owned != NULL) {
        delete owned;
        arg0->f120 = NULL;
    }
    arg0->f124 = -1;
}

#pragma cplusplus off
#pragma global_optimizer off

void fn_800AE144(Obj803EC290 *arg0) {
M2C_UNK fn_8039E28C();
void fn_800B3CA0(void*,s32,s32,void*,void*);
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
M2C_UNK fn_8036298C(void*,void*);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8035E06C(void*,s32,s32);
M2C_UNK fn_8001A7F8(s32,f32);
M2C_UNK fn_8001A974(s32);
M2C_UNK fn_8001AAF0(s32);
s32 fn_8001B544(s32);
extern void *lbl_805709A0;
u8 result[0x30],matrix[0x30];
f32 base;
Vec4B111C color;
f32 sa,sg,sb,sr;
s32 enabled;
u32 flags,c;
S800AE144_mgr *mgr; S800ADF8C_p *p;
p=arg0->f120;
if(p) {
c=arg0->f84;
if(c==0xFFFFFFFF) {
p->f90=0;
p->fA0=1.0f;
p->f94=1.0f;
p->f98=1.0f;
p->f9C=1.0f;
} else {
color.w=0.003921568859368563f*((s32)(c>>24)-255);color.z=0.003921568859368563f*((s32)((c>>16)&255)-255);color.y=0.003921568859368563f*((s32)((c>>8)&255)-255);color.x=0.003921568859368563f*((s32)(c&255)-255);p->f90=1;
sa=1.0f+color.w;p->fA0=sa;sb=1.0f+color.x;p->f94=sb;sg=1.0f+color.y;p->f98=sg;sr=1.0f+color.z;p->f9C=sr;
}
fn_8039E28C(matrix);
fn_800B3CA0(result,M2C_FIELD(lbl_805709A0,s32*,0x28),M2C_FIELD(lbl_805709A0,s32*,0x24),matrix,(u8*)arg0+0x14);
mgr=lbl_805709A0;
fn_80362950(mgr);
flags=mgr->f120->f10;
fn_80362BB0(mgr);
fn_8035E06C(mgr->f120,-1,8);
fn_8036298C(mgr,result);
enabled=(mgr->f120->f10>>11)&1;
if(enabled) { fn_80362BB0(mgr); fn_8035E06C(mgr->f120,-0x801,0); }
fn_8001A7F8((s32)arg0->f120,arg0->f114*((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44)));
fn_8001A974((s32)arg0->f120);
fn_8001AAF0((s32)arg0->f120);
if(enabled) { fn_80362BB0(mgr); fn_8035E06C(mgr->f120,-1,0x800); }
if(fn_8001B544((s32)arg0->f120)) {
if(arg0->f11C&0x4000) fn_800AE038(arg0,arg0->f124);
else arg0->f11C&=0x7FFF;
}
fn_80362BB0(mgr);
fn_8035E06C(mgr->f120,0,flags);
arg0->f118=0.0f;
fn_80362968(mgr);
}
}
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma cplusplus reset

void *fn_800AE3C4(Obj803EC258 *arg0, s32 arg1, u32 *arg2, u32 *arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800AE5C0(Obj803EC258 *);
    M2C_UNK fn_800B694C(void *);

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC258;
    fn_800B694C((u8 *) arg0 + 0x54);
    fn_800AE5C0(arg0);
    M2C_FIELD(arg0, u32 **, 0x38) = arg2;
    M2C_FIELD(arg0, u32 **, 0x3C) = arg3;
    if (arg2 == NULL || arg3 == NULL || *arg2 != 0x41424441 || *arg3 != 0x41425253) {
        fn_800179FC((s32) arg0, (void *)lbl_803B9120);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *fn_800AE494(Obj803EC258 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    void fn_800AE5C0(Obj803EC258 *);
    void *fn_800AEEC0();
    M2C_UNK fn_800B694C(void *);

    void *temp_r3;
    void *var_r4;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC258;
    fn_800B694C((u8 *) arg0 + 0x54);
    fn_800AE5C0(arg0);
    temp_r3 = fn_8001787C(0x168);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_800AEEC0(temp_r3, arg0, arg2, arg3, arg4, 0, 0);
    }
    arg0->f48 = var_r4;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *fn_800AE548(Obj803EC258 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800AE5E8(Obj803EC258 *);
    M2C_UNK fn_800B6A00(void *, s32);

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC258;
        fn_800AE5E8(arg0);
        fn_800B6A00((u8 *) arg0 + 0x54, -1);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800AE5C0(Obj803EC258 *arg0);
void fn_800AE5C0(Obj803EC258 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    arg0->f4C = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}

#pragma cplusplus on
extern "C" s32 fn_80020690(s32 *,s32,s32);
extern "C" void fn_800AE768(void *,void **);
extern "C" void fn_800AE5E8(Obj803EC258 *arg0) {
void *node;
void *next;
VTask *p;
DelObj4 *obj;
if(arg0->f4C==7) {
while(!fn_80020690(arg0->f34,arg0->f3C,0))
fn_80354900((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
}
p=(VTask *)arg0->f48;
if(p) {p->v11(); arg0->f48=0;}
p=(VTask *)arg0->f40;
if(p) {p->v11(); arg0->f40=0;}
p=(VTask *)arg0->f44;
if(p) {p->v11(); arg0->f44=0;}
node=arg0->f50;
while(node) {
next=((S800AE5E8_next *)node)->f8;
fn_800AE768(arg0,(void **)node);
fn_8000D810(node);
node=next;
}
obj=(DelObj4 *)arg0->f34;
arg0->f50=0;
if(obj) {delete obj; arg0->f34=0;}
if(arg0->f4&0x4000) {
fn_80010E90(arg0->f38,0);
arg0->f38=0;
arg0->f4&=~0x4000;
}
}

#pragma cplusplus reset

void fn_800AE768(void *arg0, void **arg1) {
    void *temp_r3;

    temp_r3 = *arg1;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0x110) = 0;
    }
}

s32 fn_800AE780(Obj803EC258 *arg0, u32 *arg1, u32 *arg2) {

    void *fn_8001BB14(s32);
    s32 *fn_8001E1F0(void *, u32 *);
    s32 fn_8001FB40(s32 *, u32 *, s32);
    s32 fn_80020690(s32 *, s32, s32);
    s32 *obj;

    if (*arg1 != 0x41424441 || *arg2 != 0x41425253) {
        fn_800179FC((s32)arg0, (void *)(lbl_803B9120 + 0xE));
        return 0;
    }
    obj = (s32 *)fn_8001BB14(0x3C);
    if (obj != 0) {
        obj = fn_8001E1F0(obj, arg1);
    }
    arg0->f34 = obj;
    fn_8001FB40(obj, arg2, 0);
    if (fn_80020690(arg0->f34, (s32)arg2, 0) == 0) {
        return 0;
    }
    return 1;
}

#pragma push

void fn_800AE84C(Obj803EC258 *arg0) {

 s32 fn_80010E2C(s32,s32);
 void *p; u32 flags,a,b,size; s32 memory;
 if(arg0->f4&0x20000000)return;
 switch(arg0->f4C) {
 case -1:
 error:
 arg0->f4C=-1; fn_800AE5E8(arg0);
 arg0->f4=(arg0->f4&0x7FFFFFFF)|0x40000000;
 arg0->f18|=0x0EF08000;
 return;
 case 0:
 p=arg0->f48;
 if(!p)goto stage2;
 flags=((S800AE3C4_p2 *)p)->f4;
 if(flags&0x80000000)break;
 if((flags&0x40000000)||!(flags&0x20000000))goto error;
 arg0->f4C++;
 case 1:
 p=arg0->f48;
 M2C_FIELD(arg0,void**,0x38)=((void*(*)(void*,u32,s32))fn_800A8C9C)(((S800AE3C4_p2 *)p)->f48,0x41424441,((S800AE3C4_p2 *)p)->f4C);
 p=arg0->f48;
 M2C_FIELD(arg0,void**,0x3C)=((void*(*)(void*,u32,s32))fn_800A8C9C)(((S800AE3C4_p2 *)p)->f48,0x41425253,((S800AE3C4_p2 *)p)->f4C);
 if(!(void *)arg0->f38||!(void *)arg0->f3C) {fn_800179FC((s32)arg0,(char *)lbl_803B9120+0x23);goto error;}
 arg0->f4C++;
 case 2:
 stage2:
 arg0->f4C=2;
 if(!fn_800AC12C((void *)arg0->f38))goto stage4;
 p=fn_8001787C(0x58);
 if(p)p=fn_800ABAC8(p,(s32)arg0,arg0->f38,0,0);
 arg0->f40=p;arg0->f4C++;
 case 3:
 p=arg0->f40;flags=((S800AE3C4_p2 *)p)->f4;
 if(flags&0x80000000)break;
 if((flags&0x40000000)||!(flags&0x20000000)){fn_800179FC((s32)arg0,(char *)lbl_803B9120+0x37);goto error;}
 arg0->f38=fn_800AC05C(p);arg0->f4C++;
 case 4:
 stage4:
 arg0->f4C=4;
 if(!fn_800AC12C((void *)arg0->f3C))goto stage6;
 p=fn_8001787C(0x58);
 if(p)p=fn_800ABAC8(p,(s32)arg0,arg0->f3C,0,0);
 arg0->f44=p;arg0->f4C++;
 case 5:
 p=arg0->f44;flags=((S800AE3C4_p2 *)p)->f4;
 if(flags&0x80000000)break;
 if((flags&0x40000000)||!(flags&0x20000000)){fn_800179FC((s32)arg0,(char *)lbl_803B9120+0x37);goto error;}
 arg0->f3C=fn_800AC05C(p);arg0->f4C++;
 case 6:
 stage6:
 arg0->f4C=6;
 p=(void *)arg0->f38;a=((S800AE3C4_p2 *)p)->f4;b=((S800AE3C4_p2 *)p)->f8;
 size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
 memory=fn_80010E2C(size,0);
 ((M2C_UNK(*)(s32,s32,s32))fn_8037EDD0)(memory,arg0->f38,size);
 arg0->f38=memory;
 fn_800AE780(arg0,(u32*)memory,(u32 *)arg0->f3C);
 arg0->f4C++;break;
 case 7:
 if(!fn_80020690(arg0->f34,arg0->f3C,0))break;
 arg0->f4|=0x4000;
 p=arg0->f48;if(p){
#pragma cplusplus on
((VChild*)p)->v0B();
arg0->f48=0;}
p=arg0->f40;if(p){
((VChild*)p)->v0B();
arg0->f40=0;}
p=arg0->f44;if(p){
((VChild*)p)->v0B();
arg0->f44=0;}
 arg0->f4C++;
 arg0->f4=(arg0->f4&0x7FFFFFFF)|0x20000000;
 }
 if(arg0->f4&0x20000000)return;
}
#pragma pop

void fn_800AEBF8(s32 arg0) {
    M2C_UNK fn_800B6C20(s32);
    fn_800B6C20(arg0 + 0x54);
}

void *fn_800AEC00(Obj803EC258 *arg0, s32 arg1, s32 arg2) {
    void *fn_8000D760(M2C_UNK);
    void *fn_800ADEE0();
    void fn_800B6BC4(void *, void *);
    S800AE5E8_next *entry;
    void *obj;

    arg0->f4 |= 0x8000;
    if ((s32)arg0->f4 & 0x20000000) {
        obj = fn_8000D760(0x128);
        if (obj != NULL) {
            obj = fn_800ADEE0(obj, arg0, arg1, arg2);
        }
        entry = fn_8000D760(0xC);
        entry->f0 = obj;
        entry->f4 = arg2;
        M2C_FIELD(entry, s32 *, 8) = (s32)arg0->f50;
        arg0->f50 = entry;
        fn_800B6BC4(obj, (u8 *) arg0 + 0x54);
        return obj;
    }
    return NULL;
}

void fn_800AECB8(void *arg0, u32 arg1) {
    M2C_UNK fn_8000D810(void *);
    S800AECB8_var_r5 *var_r5;
    S800AECB8_var_r5 *var_r6;

    var_r5 = ((S800AECB8 *)arg0)->f50;
    var_r6 = NULL;
    while (var_r5 != NULL) {
        if (var_r5->f0 == arg1) {
            if (var_r6 == NULL) {
                ((S800AECB8 *)arg0)->f50 = var_r5->f8;
                fn_8000D810(var_r5);
                return;
            }
            var_r6->f8 = var_r5->f8;
            fn_8000D810(var_r5);
            return;
        }
        var_r6 = var_r5;
        var_r5 = var_r5->f8;
    }
}

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

void fn_800B3CA0(void *arg0,s32 arg1,s32 arg2,void *arg3,void *arg4);

M2C_UNK fn_800B694C(void *arg0);

void fn_800B6BC4(void *arg0, void *arg1);

M2C_UNK fn_800B6C20(s32 arg0);

void fn_800B7230(Transform7230 *arg0);

void fn_800B74E0(void *arg0, void *arg1);

s32 fn_800B7520(void);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" s32 fn_8001B544(s32);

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

#pragma cplusplus off

/* .data 803EC258-803EC2B0 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC258[14] = {
    0, 0, &fn_800AE548, &fn_803ABC60,
    &fn_803ABC64, &fn_800AE84C, &fn_803ABC6C, &fn_800AEBF8,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC290[8] = {
    0, 0, &fn_800ADF8C, &fn_800AE144,
    &fn_800B74E0, &fn_800B7520, &fn_800B7230, 0
};

/* .rodata 803B9120-803B9168 */
const char lbl_803B9120[72] = "illigal chunk\0" "effect chunk illigal\0illigal effect file\0" "Fail Melt";
