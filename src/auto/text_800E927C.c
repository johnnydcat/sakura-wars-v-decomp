/* Functions from 0x800E927C to 0x800EAD3C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_TaskIsActive_800E927C: first parameter of TaskIsActive */
#define S_TaskIsActive_800E927C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_TaskIsActive_800E927C { S_TaskIsActive_800E927C_MEMBERS } S_TaskIsActive_800E927C;
/* Obj803F7710: vtable lbl_803F7710 (auto/text_800E927C.c); ctor/dtor fn_800E927C; alloc size 0x70/0xD0; base Obj803DFE00 */
#define Obj803F7710_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    struct Obj803F7710_f44 *f44; \
    s32 f48; \
    void *f4C; \
    s32 f50; \
    s32 f54; \
    u8 p58[0xC]; \
    void *f64; \
    s32 f68; \
    s32 f6C;
typedef struct Obj803F7710 { Obj803F7710_MEMBERS } Obj803F7710;
#include "cls/Obj803ED438.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct Obj803F7710_f44 Obj803F7710_f44;
typedef struct T_fn_800E947C_v T_fn_800E947C_v;
typedef struct T_fn_800EA2E0_obj T_fn_800EA2E0_obj;
typedef struct T_fn_800EAB58_ref T_fn_800EAB58_ref;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define Obj803F7710_f44_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u32 f48; \
    u8 p4C[0x4]; \
    s32 f50; \
    u8 p54[0x4]; \
    s32 f58;
struct Obj803F7710_f44 { Obj803F7710_f44_MEMBERS };
#define T_fn_800E947C_v_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_800E947C_v { T_fn_800E947C_v_MEMBERS };
#define T_fn_800EA2E0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800EA2E0_obj { T_fn_800EA2E0_obj_MEMBERS };
#define T_fn_800EAB58_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800EAB58_ref { T_fn_800EAB58_ref_MEMBERS };

extern u8 lbl_803B9758[];

extern void *lbl_803F7710[];

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

void fn_8037D0E8();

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

#pragma cplusplus on

static inline bool TaskIsActive(void *p) { return !(((S_TaskIsActive_800E927C *)p)->f4&0x40000000); }

#pragma cplusplus reset
typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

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

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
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

extern "C" void fn_800BB2C4(void *, s32);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" s32 fn_8000B214(s32, s32);
extern "C" M2C_UNK fn_8001B8D0(s32, s32, s32, s8);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90;
extern const f32 lbl_80571F94;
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

void fn_800A6B68(void *arg0, s32 arg1, s32 arg2);

void fn_800A6BDC(s32 arg0, s32 arg1, void *arg2);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800BA014(void *arg0);

s32 fn_800BC29C(s32 a0,s32 a1,s32 index);

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2);

u8 lbl_803EC7C0[];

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

#pragma cplusplus on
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

extern "C" s32 fn_800D6754(void);

extern "C" u8 lbl_803ED120[];

extern "C" s32 fn_800D62DC(void);

extern "C" void fn_800D62F4(void *arg0,s32 arg1,s32 arg2);

#pragma cplusplus off

void *fn_800E927C(Obj803F7710 *arg0,void *arg1,s32 arg2) {
M2C_UNK fn_800177E8(void *,s32);
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
M2C_UNK fn_8037EEDC(s32,u8,s32);
s32 fn_800116AC();
void fn_800D62F4(void *,s32,s32);

void *p;
fn_800177E8(arg0,(s32)arg1);
arg0->f10=((u8 *)lbl_803F7710);
arg0->f34=1;
arg0->f38=-1.0f;
M2C_FIELD(arg0,s32 *,0x44)=arg2;
arg0->f48=0;
p=fn_8000D760(0x218);
if(p) p=fn_8001480C(p,0);
arg0->f4C=p;
arg0->f50=0;
arg0->f54=1;
M2C_FIELD(arg0,s32 *,0x64)=0;
arg0->f68=-1;
fn_8037EEDC((s32)arg0+0x58,0,12);
arg0->f3C=0;
p=arg0->f4C;
arg0->f40=0;
arg0->f6C=0;
M2C_FIELD(p,f32 *,0x30)=26.0f;
M2C_FIELD(p,f32 *,0x34)=12.0f;
fn_800D62F4(arg0,fn_800116AC(),0);
arg0->f4&=0xEFFFFFFF;
return arg0;
}

void *fn_800E9368(void *arg0, s32 arg1) {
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
extern "C" void fn_800E93C0(Obj803F7710 *arg0) {
    if (arg0->f4C != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x4C);
        arg0->f4C = NULL;
    }
    if (((DelObj4 *)arg0->f48) != NULL) {
        delete ((DelObj4 *)arg0->f48);
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    if (arg0->f64 != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x64);
        arg0->f64 = NULL;
    }
    arg0->f18 |= 0x80000000;
}

extern "C" void fn_800E947C(Obj803F7710 *arg0) {
void fn_800EA23C(Obj803F7710 *,s32);
void fn_800EA140(Obj803F7710 *,s32);
s32 fn_800E9A48(s32,s32);
s32 fn_800E9B18(Obj803F7710 *);
s32 fn_800E9A74(Obj803F7710 *);
s32 fn_800E9C28(Obj803F7710 *);
s32 fn_800E9BBC(Obj803F7710 *);
void fn_800E9CA8(Obj803F7710 *,s32);
void fn_800E9D58(Obj803F7710 *,u32,s32);
void *fn_8001BB14(M2C_UNK);
void *fn_8001A024(f32);
void *fn_8000D760(s32);
M2C_UNK fn_8001AC78(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
M2C_UNK fn_8001A7F8(s32,f32);

void *p,*o;
void *pad;
u64 pressed;
s32 v;
u64 bits;
u32 horizontal,vertical;
DelObj4 *owned;
if(!TaskIsActive(arg0)) return;
switch(((u32)arg0->f34)) {
case 1:
if(fn_800D62DC()!=0 || !(arg0->f4&0x10000000)) break;
arg0->f6C=fn_800D6754();
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(1.0f);
M2C_FIELD(arg0,void**,0x48)=p;
o=arg0->f44;
v=((Obj803F7710_f44 *)o)->f44;
if(v==0 || ((Obj803F7710_f44 *)o)->f48<=1) v=0;
else v=((T_fn_800E947C_v *)v)->f4;
fn_8001AC78(((void*)arg0->f48),v,0,0,0,0);
((VEntry*)arg0->f48)->v06(6);
((VEntry*)arg0->f48)->v06(7);
p=fn_8000D760(0xA0);
if(p) p=(void*)fn_800B9868(p,1,1);
arg0->f64=p;
fn_800EA23C(arg0,5);
arg0->f34=2;
arg0->f50=58;
case 2:
if(arg0->f50>0) {
if(--arg0->f50==0) ((VEntry*)arg0->f48)->v03(6,1);
break;
}
arg0->f34=3;
arg0->f50=30;
case 3:
if(arg0->f50>0) { arg0->f50--; break; }
pad=arg0->f4C;
pressed=M2C_FIELD(pad,u64*,0x50);
if(pressed&0x100010) {fn_800E9D58(arg0,arg0->f3C,0);break;}
if(pressed&0x200020) {
if(arg0->f54==1) fn_800E9D58(arg0,11,1);
else fn_800E9D58(arg0,5,1);
break;
}
bits=M2C_FIELD(pad,u64*,0x60); v=-1;
horizontal=bits&0x20000000;
if(!horizontal || !(bits&0x10000000)) {
if(horizontal) v=fn_800E9B18(arg0);
else if(bits&0x10000000) v=fn_800E9A74(arg0);
}
bits=M2C_FIELD(arg0->f4C,u64*,0x60);
vertical=bits&0x80000000;
if(!vertical || !(bits&0x40000000)) {
if(vertical) v=fn_800E9C28(arg0);
else if(bits&0x40000000) v=fn_800E9BBC(arg0);
}
if(v!=-1) fn_800E9CA8(arg0,v);
break;
case 4:
fn_8001B480(arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
fn_8001B480(arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f40),3);
arg0->f40=arg0->f3C;
arg0->f34=3;break;
case 5:
if(arg0->f50>0) {arg0->f50--;break;}
fn_8001B480(arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),4);
arg0->f34=3;
arg0->f50=0;break;
case 6:
fn_800EA140(arg0,1);
fn_8001B480(arg0->f48,6,1,13);
((VEntry*)arg0->f48)->v01(6);
((VEntry*)arg0->f48)->v06(6);
bits=arg0->f4;
arg0->f34=0;
arg0->f4=bits|0x08000000;break;
case 7:
fn_800C9F20(((void*)arg0->f6C),0,0x5C);
arg0->f34=8;break;
case 8:
if(fn_800C9FA4(((void*)arg0->f6C))) {
fn_800C9F70(arg0->f6C);
arg0->f34=5;
arg0->f50=15;
} break;
case 9:
if(arg0->f50>0) {arg0->f50--;break;}
owned=((DelObj4*)arg0->f48);
arg0->f4=M2C_FIELD(arg0,volatile u32*,4)|0x08000000;
if(owned) {delete owned;M2C_FIELD(arg0,void**,0x48)=0;}
arg0->f34=0;break;
}
if(-1.0f!=arg0->f38) {
arg0->f38-=(f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(arg0->f38<=0.0f) {
arg0->f38=-1.0f;
fn_8001B480(arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
}
}
if(((void*)arg0->f48)) {
fn_8000FC28();fn_8000FCF8();
fn_8001A7F8(arg0->f48,(f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44);
fn_8000FC40();
}
}
#pragma cplusplus off

void fn_800E9990(Obj803F7710 *arg0);
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma cplusplus reset
void *lbl_803F7710[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E9368, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800E947C, (void *)fn_803ABC6C, (void *)fn_800E9990, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800E93C0 };

#pragma cplusplus reset

void fn_800E9990(Obj803F7710 *arg0) {
    extern void *lbl_805709A0;
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362BB0();
    S80362BB0 *temp_r30;
    S80362BB0_f120 *temp_r4;
    u64 temp_r29;

    if (arg0->f48 != 0) {
        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(arg0->f48);
        fn_8001AAF0(arg0->f48);
        temp_r30 = lbl_805709A0;
        temp_r4 = temp_r30->f120;
        temp_r29 = temp_r4->f42;
        fn_80362BB0(temp_r30, temp_r4);
        ((S80362BB0_f120 *)temp_r30->f120)->f42 = (u64) ((u32) temp_r29 + 100) & 0xFFFF;
        fn_800BA014(arg0->f64);
        temp_r30 = lbl_805709A0;
        fn_80362BB0(temp_r30);
        ((S80362BB0_f120 *)temp_r30->f120)->f42 = temp_r29 & 0xFFFF;
        fn_8000FC40();
    }
}

s32 fn_800E9A48(s32 arg0, s32 arg1);

s32 fn_800E9A48(s32 arg0, s32 arg1) {
    if (arg1 == 5) {
        arg1 = 0xB;
    } else if (arg1 < 5 || (u32) (arg1 - 0xB) <= 1U) {
        arg1 += 1;
    }
    return arg1;
}

s32 fn_800E9A74(Obj803F7710 *arg0);

s32 fn_800E9A74(Obj803F7710 *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);

    fn_8000CD34(7, 0, 0);
    switch (arg0->f3C) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        arg0->f3C += 6;
        break;
    case 5:
        arg0->f3C = 0xC;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        arg0->f3C -= 6;
        break;
    case 11:
        arg0->f3C = 5;
        break;
    case 12:
        arg0->f3C = 0xB;
        break;
    }
    return arg0->f3C;
}

s32 fn_800E9B18(Obj803F7710 *arg0);

s32 fn_800E9B18(Obj803F7710 *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);

    fn_8000CD34(7, 0, 0);
    switch (arg0->f3C) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        arg0->f3C += 6;
        break;
    case 5:
        arg0->f3C = 0xB;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        arg0->f3C -= 6;
        break;
    case 11:
        arg0->f3C = 0xC;
        break;
    case 12:
        arg0->f3C = 5;
        break;
    }
    return arg0->f3C;
}

s32 fn_800E9BBC(Obj803F7710 *arg0);

s32 fn_800E9BBC(Obj803F7710 *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    fn_8000CD34(7, 0, 0);
    temp_r0 = arg0->f3C - 1;
    arg0->f3C = temp_r0;
    if (temp_r0 == -1) {
        arg0->f3C = 5;
    } else if (temp_r0 == 5) {
        arg0->f3C = 0xB;
    }
    return arg0->f3C;
}

s32 fn_800E9C28(Obj803F7710 *arg0);

s32 fn_800E9C28(Obj803F7710 *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    fn_8000CD34(7, 0, 0);
    temp_r0 = arg0->f3C + 1;
    arg0->f3C = temp_r0;
    if (temp_r0 == 6) {
        arg0->f3C = 0;
    } else if (temp_r0 == 0xC) {
        arg0->f3C = 6;
    } else if (temp_r0 == 0xD) {
        arg0->f3C = 0;
    }
    return arg0->f3C;
}

void fn_800E9CA8(Obj803F7710 *arg0, s32 arg1);

void fn_800E9CA8(Obj803F7710 *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    void fn_800EA23C(Obj803F7710 *, s32);
    s32 v;

    if (arg0->f40 != arg1) {
        fn_8001B480(arg0->f48, 2, 1, fn_800E9A48((s32) arg0, arg1));
        arg0->f34 = 4;
        v = -1;
        switch (arg0->f3C) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            v = 5;
            break;
        case 5:
            v = 6;
            break;
        case 11:
            v = 7;
            break;
        case 12:
            v = 8;
            break;
        }
        fn_800EA23C(arg0, v);
    }
}

void fn_800E9D58(Obj803F7710 *,u32,s32);
#pragma push

void fn_800E9D58(Obj803F7710 *arg0,u32 arg1,s32 arg2) {

s32 fn_800EA2E0();
void fn_800EA23C(Obj803F7710 *,s32);
void fn_800EA140(Obj803F7710 *,s32);
if(arg1<=4U || arg1-6U<=4U) goto add;
switch((s32)arg1) {
case 5: goto remove;
case 12: goto accept;
case 11: goto cancel;
default: return;
}
add: {
if(arg0->f54>12){fn_8000CD34(3,0,0);return;}
fn_8000CD34(1,0,0);
M2C_FIELD(arg0->f54+(s32)arg0,u8*,0x57)=fn_800E9A48((s32)arg0,arg0->f3C);
fn_8001B480(arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
fn_8001B8D0(arg0->f48,4,arg0->f54,(s8)fn_800E9A48((s32)arg0,arg0->f3C));

#pragma cplusplus on
((VEntry*)arg0->f48)->v03(7,1);

fn_8001B480(arg0->f48,7,1,arg0->f54);
if(++arg0->f54>12) {
arg0->f3C=12;fn_800E9CA8(arg0,12);arg0->f38=-1.0f;return;
}
fn_8001B480(arg0->f48,5,1,arg0->f54);

((VEntry*)arg0->f48)->v06(6);

((VEntry*)arg0->f48)->v03(6,1);

arg0->f34=5;arg0->f50=3;arg0->f38=29.0f;
return;
}
remove: {
if(--arg0->f54<=0){fn_8000CD34(3,0,0);arg0->f54=1;return;}
fn_8000CD34(2,0,0);
if(arg2==0) fn_8001B480(arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
fn_8001B480(arg0->f48,4,arg0->f54,2);
fn_8001B8D0(arg0->f48,4,arg0->f54,0);
fn_8001B480(arg0->f48,5,1,arg0->f54);

((VEntry*)arg0->f48)->v06(6);

((VEntry*)arg0->f48)->v03(6,1);

((VEntry*)arg0->f48)->v03(7,1);

fn_8001B480(arg0->f48,7,1,arg0->f54);
if(arg2==0){arg0->f34=5;arg0->f38=29.0f;}else arg0->f34=3;
arg0->f50=3;
return;
}
accept: {
if(arg0->f54<=12){fn_8000CD34(3,0,0);fn_800EA23C(arg0,9);return;}
if(fn_800EA2E0()==0){fn_8000CD34(1,0,0);arg0->f34=7;arg0->f50=0;return;}
fn_8000CD34(15,0,0);
M2C_FIELD(arg0,s32*,0x4)|=0x20000000;
fn_8001B480(arg0->f48,2,1,16);

((VEntry*)arg0->f48)->v01(2);

fn_8001B480(arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),4);
arg0->f34=6;arg0->f50=60;
return;
}
cancel: {
fn_8000CD34(2,0,0);fn_800EA140(arg0,arg2);arg0->f34=9;arg0->f50=28;
return;
}
}
#pragma pop

void fn_800EA140(Obj803F7710 *arg0, s32 arg1);

void fn_800EA140(Obj803F7710 *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 fn_800E9A48(s32, s32);
    void fn_800BB2C4(void *, s32);
    s32 i;

    fn_8001B480(arg0->f48, 1, 1, 1);
    if (arg1 == 0) {
        switch (arg0->f3C) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            fn_8001B480(arg0->f48, 2, 1, 0xF);
            break;
        case 5:
        case 11:
        case 12:
            fn_8001B480(arg0->f48, 2, 1, 0x10);
            break;
        }
    }
    fn_8001B480(arg0->f48, 3, fn_800E9A48((s32) arg0, arg0->f3C), 1);
    for (i = 0; i < 0xC; i++) {
        fn_8001B480(arg0->f48, 4, i + 1, 1);
    }
    fn_800BB2C4(arg0->f64, 0);
}

void fn_800EA23C(Obj803F7710 *arg0, s32 arg1);

void fn_800EA23C(Obj803F7710 *arg0, s32 arg1) {
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);
    s32 var_r4;
    s32 var_r4_2;
    Obj803F7710_f44 *temp_r3;
    Obj803F7710_f44 *temp_r5;

    if ((arg1 >= 0) && (arg1 != (s32) arg0->f68)) {
        arg0->f68 = arg1;
        temp_r5 = arg0->f44;
        var_r4 = temp_r5->f58;
        if ((var_r4 == 0) || ((s32) temp_r5->f50 == 0)) {
            var_r4 = 0;
        }
        fn_800BC29C(((s32)arg0->f64), var_r4, arg1);
        temp_r3 = arg0->f44;
        var_r4_2 = temp_r3->f58;
        if ((var_r4_2 == 0) || ((s32) temp_r3->f50 == 0)) {
            var_r4_2 = 0;
        }
        fn_800BC65C(((s32)arg0->f64), var_r4_2, arg1);
    }
}

s32 fn_800EA2E0(u8 *arg0);

s32 fn_800EA2E0(u8 *arg0) {
    M2C_UNK fn_800EC560();
    s32 fn_800EC5AC();
    s32 fn_800EC5D0(s32);
    void *fn_800EC918();
    void fn_800EC5FC(s32, s32, s32);
    void fn_800EC740(s32, s32);
    s32 fn_800EC864(s32, s32);
    void fn_800ED184(u8 *, s32, s32, u8);
    s32 fn_800EE138(s32, s32, u8 *, s32);
    void fn_800EE2A0(u8 *, u32, void *);
    void fn_800EAB58(void);
    void fn_800A6B68(void *, s32, s32);
    void fn_800A6BDC(s32, s32, void *);
    void fn_8037D0E8(void *, s32);
    u8 digits[0x100];
    u8 key[0x20];
    Variant v0, r1, w1, r2, w2, r3, w3, r4, w4, r5, w5, r6, w6, v7, v8, v9, v10;
    s32 value;
    T_fn_800EA2E0_obj *obj;
    s32 total;
    u32 count;
    s32 i;

    total = fn_800EC5AC(1);
    count = fn_800EC5D0(1);
    for (i = 0; i < count; i++) {
        digits[i] = arg0[i + 0x58];
    }
    fn_800EE2A0(digits, count, fn_800EC918(1));
    fn_800ED184(digits, total, total - count, 0);
    fn_800EE138((s32)digits, total, key, fn_800EC560(1));
    if (((s32 (*)(s32, s32))fn_800EC740)((s32)key, 1) == 0 || fn_800EC864((s32)key, 1) == 0) {
        return 0;
    }
    fn_800EAB58();

#define GET(id) ((s32 (*)(s32, s32, s32))fn_800EC5FC)((s32)key, 1, id)
#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --obj->f8 == 0) fn_8037D0E8(obj, 0); }
#define SET_VAR(v, k, val) v.value.i = (val); v.obj = NULL; v.type = 0; fn_800A6BDC(4, k, &v); FREE_VAR(v)
#define FLAG_VAR(r, w, id, bit) \
    if (GET(id) != 0) { \
        fn_800A6B68(&r, 4, 0x36); \
        if (r.type == 0) value = r.value.i; else if (r.type == 1) value = (s32)r.value.f; else value = 0; \
        w.obj = NULL; w.value.i = value | bit; w.type = 0; \
        fn_800A6BDC(4, 0x36, &w); \
        FREE_VAR(w) \
        FREE_VAR(r) \
    }
    SET_VAR(v0, 0x32, GET(0x10))
    FLAG_VAR(r1, w1, 0x11, 1)
    FLAG_VAR(r2, w2, 0x12, 2)
    FLAG_VAR(r3, w3, 0x13, 4)
    FLAG_VAR(r4, w4, 0x14, 8)
    FLAG_VAR(r5, w5, 0x15, 0x10)
    FLAG_VAR(r6, w6, 0x16, 0x20)
    SET_VAR(v7, 0x37, GET(0x17))
    SET_VAR(v8, 0x33, GET(0x18))
    SET_VAR(v9, 0x35, GET(0x19))
    SET_VAR(v10, 0x34, GET(0x1A))
#undef FLAG_VAR
#undef SET_VAR
#undef FREE_VAR
#undef GET
    return 1;
}

void fn_800EAB58(void);

void fn_800EAB58(void) {
void fn_800A6BDC(s32,s32,void*);
void fn_8037D0E8(void*,s32);
Variant a,b,c,d,e,f;
a.obj=NULL; a.value.i=0; a.type=0;
fn_800A6BDC(4,50,&a);
if(&a.obj != NULL) { void *ref=a.obj; if(ref && --((T_fn_800EAB58_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
b.obj=NULL; b.value.i=0; b.type=0;
fn_800A6BDC(4,51,&b);
if(&b.obj != NULL) { void *ref=b.obj; if(ref && --((T_fn_800EAB58_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
c.obj=NULL; c.value.i=0; c.type=0;
fn_800A6BDC(4,52,&c);
if(&c.obj != NULL) { void *ref=c.obj; if(ref && --((T_fn_800EAB58_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
d.obj=NULL; d.value.i=0; d.type=0;
fn_800A6BDC(4,53,&d);
if(&d.obj != NULL) { void *ref=d.obj; if(ref && --((T_fn_800EAB58_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
e.obj=NULL; e.value.i=0; e.type=0;
fn_800A6BDC(4,54,&e);
if(&e.obj != NULL) { void *ref=e.obj; if(ref && --((T_fn_800EAB58_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
f.obj=NULL; f.value.i=0; f.type=0;
fn_800A6BDC(4,55,&f);
if(&f.obj != NULL) { void *ref=f.obj; if(ref && --((T_fn_800EAB58_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
}

#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }

#undef FREE_VAR

M2C_UNK fn_800EC560(s32 arg0);

s32 fn_800EC5AC(s32 arg0);

s32 fn_800EC5D0(s32 arg0);

void fn_800EC5FC(s32 arg0, s32 arg1, s32 arg2);

void fn_800EC740(s32 arg0, s32 arg1);

s32 fn_800EC864(s32 arg0, s32 arg1);

void * fn_800EC918(void);

void fn_800ED184(u8 *arg0, s32 arg1, s32 arg2, u8 arg3);

s32 fn_800EE138(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);

void fn_800EE2A0(u8 *arg0, u32 arg1, void *arg2);

