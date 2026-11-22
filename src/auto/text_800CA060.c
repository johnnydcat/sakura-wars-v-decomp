/* Functions from 0x800CA060 to 0x800CC838, a part of text_800CA060.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803ECCA0.h"
/* structs of this unit (struct conversion, hgen) */
/* S800CA540: first parameter of fn_800CA540 */
#define S800CA540_MEMBERS \
    u8 p0[0x5C]; \
    void *f5C;
typedef struct S800CA540 { S800CA540_MEMBERS } S800CA540;
/* S800CB8BC: first parameter of fn_800CB8BC */
#define S800CB8BC_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S800CB8BC { S800CB8BC_MEMBERS } S800CB8BC;
/* S800CB9A0: first parameter of fn_800CB9A0 */
#define S800CB9A0_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S800CB9A0 { S800CB9A0_MEMBERS } S800CB9A0;
/* S800CBA58: first parameter of fn_800CBA58 */
#define S800CBA58_MEMBERS
typedef struct S800CBA58 { u8 unused; } S800CBA58;
/* S800CC594: first parameter of fn_800CC594 */
#define S800CC594_MEMBERS
typedef struct S800CC594 { u8 unused; } S800CC594;
/* S800CC724: first parameter of fn_800CC724 */
#define S800CC724_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S800CC724 { S800CC724_MEMBERS } S800CC724;
/* S800CC7B0: first parameter of fn_800CC7B0 */
#define S800CC7B0_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S800CC7B0 { S800CC7B0_MEMBERS } S800CC7B0;
extern const char lbl_803B9C90[];
extern const char lbl_803B9CB0[];
/* 0x803ECB90..0x803ECBC0: what this file's .data starts with in the game (objects the code here only declares) */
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

s32 fn_8001167C(s32, s32);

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

struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
};

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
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

extern "C" M2C_UNK fn_8001169C(void *);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern "C" void fn_800D8980(u32, s32, s32);
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" s32 fn_8000B214(s32, s32);
extern "C" M2C_UNK fn_8001B8D0(s32, s32, s32, s8);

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
typedef Triple BteLblType[];
void fn_800CA210(Obj803ECCA0 *arg0);
void fn_800CA2F0(Obj803ECCA0 *arg0);
void fn_800CA368(Obj803ECCA0 *arg0);
void fn_800CA540(S800CA540 *arg0);
Triple lbl_803ECB90[1] = { { 0, -1, (s32)fn_800CA210 } };
Triple lbl_803ECB9C = { 0, -1, (s32)fn_800CA2F0 };
Triple lbl_803ECBA8 = { 0, -1, (s32)fn_800CA368 };
Triple lbl_803ECBB4 = { 0, -1, (s32)fn_800CA540 };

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

u8 lbl_803EC7C0[];

s32 * fn_800BE548(s32 *arg0, s32 arg1);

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

void fn_800C9FE4(void *arg0);

#pragma cplusplus on
extern "C" void *fn_800CA060(Obj803ECCA0 *arg0,s32 arg1,s32 arg2,s32 arg3) {
 void *fn_800D7E74(void *,s32);
 void fn_800CAABC(Obj803ECCA0 *);
 void *fn_8000D760(s32);
 void *fn_8001480C(void *,s32);
 extern u32 lbl_803ECC30[];
   extern BteLblType lbl_803ECB90;
  
 void *p;
 fn_800D7E74(arg0,arg1);
 arg0->f10=lbl_803ECC30;
 M2C_FIELD(arg0,s32 *,4)=0;
 arg0->f50=0;
 M2C_FIELD(arg0,void **,0x54)=0;
 arg0->f58=arg2;
 M2C_FIELD(arg0,s32 *,0x5C)=arg3;
 M2C_FIELD(arg0,s32 *,0x60)=0;
 arg0->f64=0;
 arg0->f68=0;
 fn_800CAABC(arg0);
 p=M2C_FIELD(arg0,void **,0x54);
 if(p) { delete (VDeleteC4224 *)p; M2C_FIELD(arg0,void **,0x54)=0; }
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 M2C_FIELD(arg0,void **,0x54)=p;
 M2C_FIELD(p,f32 *,0x30)=20.0f;
 M2C_FIELD(p,f32 *,0x34)=15.0f;
 M2C_FIELD(arg0,s32 *,0x40)=1;
 M2C_FIELD(arg0,Vec12 *,0x34)=*(Vec12 *)lbl_803ECB90;
 arg0->f4C=0;
 arg0->f4|=0x80000000;
 return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_800CA170(Obj803ECCA0 *arg0, s32 arg1) {
    extern u32 lbl_803ECC30[];
    DelObj10 *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj10 **, 0x54);
        arg0->f10 = lbl_803ECC30;
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x54) = NULL;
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
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);

extern "C" Triple lbl_803ECB9C;
extern "C" void fn_800CA210(Obj803ECCA0 *arg0) {
void *p;
switch(arg0->f4C) {
case 0:
if(M2C_FIELD(arg0,VObj10 **,0x60)) {
M2C_FIELD(arg0,VObj10 **,0x60)->v11();
arg0->f60=NULL;
}
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,arg0->f58,lbl_803B9C90,lbl_803B9C90+0xD,2);
arg0->f60=p;
arg0->f4C++;
break;
case 1:
if(M2C_FIELD(arg0->f60,u32 *,4)&0x20000000) {
arg0->f64=M2C_FIELD(arg0->f60,s32 *,0x64);
M2C_FIELD(arg0,Triple *,0x34)=lbl_803ECB9C;
M2C_FIELD(arg0,s32 *,0x4C)=0;
}
break;
}
}
#pragma cplusplus reset

void fn_800CA2F0(Obj803ECCA0 *arg0) {
    struct V3 {
        s32 a;
        s32 b;
        s32 c;
    };
    extern Triple lbl_803ECBA8;
    s32 flags;
    s32 state = arg0->f4C;

    switch (state) {
    case 0:
        flags = M2C_FIELD(arg0, s32 *, 4);
        arg0->f4C = state + 1;
        M2C_FIELD(arg0, s32 *, 4) = (flags & 0x7FFFFFFF & 0xEFFFFFFF) | 0x20000000;
        return;
    case 1:
        if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x10000000) {
            arg0->f4 |= 0x80000000;
            *(Triple *) ((u8 *) arg0 + 0x34) = lbl_803ECBA8;
            arg0->f4C = 0;
        }
        return;
    }
}

void fn_800CA368(Obj803ECCA0 *arg0) {
    void fn_800CAABC(Obj803ECCA0 *);
    M2C_UNK fn_8001B7E4(s32, s32, s32, s8);
    u32 fn_800D9CD8(u32);
    u32 fn_800D9D00(u32);
    
    typedef struct { s32 x, y, z; } Vec;
    extern Triple lbl_803ECBB4;
    u32 temp_r28, temp_r29;

    switch (arg0->f4C) {
    case 0:
        fn_800CAABC(arg0);
        arg0->f68 = fn_8000B214(M2C_FIELD(arg0, s32 *, 0x60), 0);
        fn_8001B7E4(arg0->f68, 0xCA, 1, arg0->f6C - 1);
        if ((u32)arg0->f6C == 8) {
            fn_8001B8D0(arg0->f68, 0xCA, 1, 1);
        } else {
            fn_8001B8D0(arg0->f68, 0xCA, 1, 0);
        }
        fn_8001B7E4(arg0->f68, 0xD1, 1, arg0->f6C - 1);
        fn_8001B8D0(arg0->f68, 0xD0, 1, arg0->f78);
        temp_r28 = fn_800D9CD8(arg0->f70);
        temp_r29 = fn_800D9D00(arg0->f70);
        fn_8001B8D0(arg0->f68, 0xCB, 1, temp_r28 / 10);
        fn_8001B8D0(arg0->f68, 0xCC, 1, temp_r28 % 10);
        fn_8001B8D0(arg0->f68, 0xCE, 1, temp_r29 / 10);
        fn_8001B8D0(arg0->f68, 0xCF, 1, temp_r29 % 10);
        arg0->f44 = 30.0f;
        arg0->f4C++;
        break;
    case 1:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ECBB4;
        arg0->f4C = 0;
        break;
    }
}

#pragma cplusplus on
extern "C" s32 fn_8000C308(void);
extern "C" void fn_800CA67C(Obj803ECCA0 *);
extern "C" void fn_800CA81C(Obj803ECCA0 *);
extern "C" void fn_800CA9D8(Obj803ECCA0 *);
static Triple ptmf_StateA = { 0, -1, (s32)fn_800CA67C };
static Triple ptmf_StateB = { 0, -1, (s32)fn_800CA81C };
static Triple ptmf_StateC = { 0, -1, (s32)fn_800CA9D8 };
static Triple ptmf_StateD = { 0, -1, (s32)fn_800CA9D8 };
extern "C" void fn_800CA540(S800CA540 *arg0) {
s32 fn_8000C308(void);
StateObj34 *obj = (StateObj34 *)arg0;
switch(obj->unk4C) {
case 0:
fn_800C9F20(arg0->f5C,4,-1);
obj->unk4C++;
break;
case 1:
switch(fn_800C9FA4(arg0->f5C)) {
case 1:
obj->state=*(void (StateObj34::**)())&ptmf_StateA;
obj->unk4C=0; break;
case 3:
obj->state=*(void (StateObj34::**)())&ptmf_StateB;
obj->unk4C=0; break;
case 2:
obj->state=*(void (StateObj34::**)())&ptmf_StateC;
obj->unk4C=0; break;
default:
if(fn_8000C308()) {
obj->state=*(void (StateObj34::**)())&ptmf_StateD;
obj->unk4C=0;
} break;
} break;
}
}
#pragma cplusplus off
Triple lbl_803ECBF0 = { 0x0, -1, (s32)fn_800CA540 };
Triple lbl_803ECBFC = { 0x0, -1, (s32)fn_800CA9D8 };
Triple lbl_803ECC08 = { 0x0, -1, (s32)fn_800CA540 };
Triple lbl_803ECC14 = { 0x0, -1, (s32)fn_800CA9D8 };
Triple lbl_803ECC20 = { 0x0, -1, (s32)fn_800CA2F0 };
extern void fn_803ABC64();
void fn_800CAB0C(void *arg0);
extern void fn_803ABC6C();
extern void fn_8000C40C();
extern void fn_803ABC74();
extern void fn_8000C3FC();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
u32 lbl_803ECC30[14] __attribute__((aligned(8))) = { 0x0, 0x0, (u32)fn_800CA170, (u32)fn_800C9FE4, (u32)fn_803ABC64, (u32)fn_800CAB0C, (u32)fn_803ABC6C, (u32)fn_8000C40C, (u32)fn_803ABC74, (u32)fn_8000C3FC, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };
#pragma cplusplus reset
extern "C" s32 fn_800D6724(void);

extern "C" void fn_800D66D8(void);
extern "C" void fn_800CA67C(Obj803ECCA0 *arg0) {
#pragma cplusplus reset
    typedef struct { s32 x, y, z; } Vec;
    typedef union {
        u32 word;
        struct {
            u32 b0 : 1;
            u32 b1 : 1;
            u32 b2 : 1;
            u32 b3 : 1;
            u32 rest : 28;
        } bits;
    } Flags;
    extern Triple lbl_803ECBF0;
    extern Triple lbl_803ECBFC;
    Flags f;

    switch (arg0->f4C) {
    case 0:
        if (fn_800D6724() != 0) {
            arg0->f4C = 0xC8;
        } else {
            arg0->f4C = 0x64;
        }
        break;
    case 0x64:
        fn_800C9F20(arg0->f5C, 0, 0x20);
        arg0->f4C++;
        break;
    case 0x65:
        if (fn_800C9FA4(arg0->f5C) == 1) {
            M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ECBF0;
            arg0->f4C = 0;
        } else if (fn_8000C308() != 0) {
            arg0->f4C = 0x12C;
        }
        break;
    case 0xC8:
        fn_800D66D8();
        arg0->f4 |= 0x08000000;
        arg0->f4C++;
        break;
    case 0xC9:
        fn_800C9F70((s32)arg0->f5C);
        arg0->f4C++;
        break;
    case 0xCA:
        if (!(M2C_FIELD(arg0->f5C, u32 *, 4) & 0x80000000)) {
            arg0->f4C++;
        }
        break;
    case 0xCB:
        f.word = arg0->f4;
        f.bits.b0 = 0;
        f.bits.b3 = 0;
        arg0->f4 = f.word;
        break;
    case 0x12C:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ECBFC;
        arg0->f4C = 0;
        break;
    }
}

void fn_800CA81C(Obj803ECCA0 *arg0) {
    typedef struct { s32 x, y, z; } Vec;
    s32 fn_800C9FA4(void *);
    s32 fn_8000C308(void);
    s32 fn_800D62DC(void);
    s32 fn_800D62E8(void);
    s32 fn_800116AC(void);
    void fn_800C9F20(void *, s32, s32);
    M2C_UNK fn_800C9F70(s32);
    void fn_800D66FC(void);
    void fn_800D63C0(s32);
    extern Triple lbl_803ECC08;
    extern Triple lbl_803ECC14;

    switch (arg0->f4C) {
    case 0:
        fn_800C9F20(arg0->f5C, 0, 0x1C);
        arg0->f4C = arg0->f4C + 1;
        break;
    case 1:
        switch (fn_800C9FA4(arg0->f5C)) {
        case 1:
            arg0->f4C = 0x64;
            break;
        case 2:
            M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ECC08;
            arg0->f4C = 0;
            break;
        default:
            if (fn_8000C308() != 0) {
                arg0->f4C = 0xC8;
            }
            break;
        }
        break;
    case 0x64:
        if (fn_800D62DC() == 0) {
            fn_800D66FC();
            fn_800D63C0(fn_800116AC());
            fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x5C));
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x65:
        if (fn_800D62DC() == 0) {
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x66:
        if (fn_800D62E8() == 0) {
            fn_800C9F20(arg0->f5C, 0, 0x1E);
        } else {
            fn_800C9F20(arg0->f5C, 0, 0x1F);
        }
        arg0->f4C = arg0->f4C + 1;
        break;
    case 0x67:
        if (fn_800C9FA4(arg0->f5C) == 1) {
            arg0->f4C = 0xC8;
        }
        break;
    case 0xC8:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ECC14;
        arg0->f4C = 0;
        break;
    }
}
void fn_800CA9D8(Obj803ECCA0 *arg0) {
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    M2C_UNK fn_8000B2C0(s32, s32);
    void fn_800CAABC(Obj803ECCA0 *);
    extern Triple lbl_803ECC20;
    
    s32 temp_r5;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x5C));
        fn_8001B480(arg0->f68, -1, 1, 5);
        arg0->f44 = 30.0f;
        arg0->f4C = arg0->f4C + 1;
        return;
    case 1:
        arg0->f44 = 30.0f;
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF & 0xEFFFFFFF;
        arg0->f4C = temp_r5 + 1;
        return;
    case 2:
        fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x60), 0);
        arg0->f68 = 0;
        fn_800CAABC(arg0);
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ECC20;
        arg0->f4C = 0;
        return;
    }
}

void fn_800CAABC(Obj803ECCA0 *arg0) {
    u16 *fn_800D6420(void);
    void *temp_r3;

    temp_r3 = fn_800D6420();
    arg0->f6C = M2C_FIELD(temp_r3, s8 *, 5);
    arg0->f78 = M2C_FIELD(temp_r3, u8 *, 6);
    arg0->f74 = M2C_FIELD(temp_r3, u8 *, 7);
    arg0->f70 = M2C_FIELD(temp_r3, s32 *, 8);
}

void fn_800CAB0C(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
}

#pragma push
#pragma opt_strength_reduction off
void *fn_800CAB6C(Obj803ECCA0 *arg0,void *arg1,s32 arg2,s32 arg3) {
 M2C_UNK fn_800177E8(void*,s32);
 s32 fn_800078C4(s32);
 void *fn_8000D760(s32);
 void *fn_8001480C(void*,s32);
 void *fn_800D88EC(void);
 extern u32 lbl_803ECCA0[];
 
 s32 fn_800CB008(s32,s32,s32);
 void fn_800CB04C(void*);
 s32 offset,i;
 void *p;
 fn_800177E8(arg0,(s32)arg1);
 arg0->f10=lbl_803ECCA0;
 arg0->f34=0;
 arg0->f38=0;
 arg0->f3C=0;
 M2C_FIELD(arg0,s32*,64)=0;
 M2C_FIELD(arg0,s32*,0x44)=arg2;
 arg0->f48=arg3;
 arg0->f4C=0;
 arg0->f50=0;
 arg0->f54=0;
 arg0->f58=0;
 M2C_FIELD(arg0,s32*,92)=0;
 M2C_FIELD(arg0,s32*,96)=0;
 arg0->fC0=0;
 arg0->fBC=0;
 arg0->f6C=fn_800078C4(2);
 arg0->f70=fn_800078C4(3);
 arg0->f74=fn_800078C4(4);
 arg0->f78=fn_800078C4(5);
 arg0->f7C=fn_800078C4(6);
 i=0; offset=0;
 do {
 void *item=(u8*)arg0+offset;
 M2C_FIELD(item,s32*,0x80)=0;
 if(M2C_FIELD(item,s32*,0x6c)) M2C_FIELD((void*)((s32)arg0+offset),s32*,0x80)=fn_800CB008((s32)arg0,1,i+2)+1;
 i++; offset+=4;
 } while(i<5);
 arg0->f94=0;
 if(arg0->f6C && arg0->f70) arg0->f94=fn_800CB008((s32)arg0,2,3)+1;
 arg0->f98=0;
 if(arg0->f6C && arg0->f74) arg0->f98=fn_800CB008((s32)arg0,2,4)+1;
 arg0->f9C=0;
 if(arg0->f6C && arg0->f78) arg0->f9C=fn_800CB008((s32)arg0,2,5)+1;
 arg0->fA0=0;
 if(arg0->f6C && arg0->f7C) arg0->fA0=fn_800CB008((s32)arg0,2,6)+1;
 arg0->fA4=0;
 if(arg0->f70 && arg0->f74) arg0->fA4=fn_800CB008((s32)arg0,3,4)+1;
 arg0->fA8=0;
 if(arg0->f70 && arg0->f78) arg0->fA8=fn_800CB008((s32)arg0,3,5)+1;
 arg0->fAC=0;
 if(arg0->f70 && arg0->f7C) arg0->fAC=fn_800CB008((s32)arg0,3,6)+1;
 arg0->fB0=0;
 if(arg0->f74 && arg0->f78) arg0->fB0=fn_800CB008((s32)arg0,4,5)+1;
 arg0->fB4=0;
 if(arg0->f74 && arg0->f7C) arg0->fB4=fn_800CB008((s32)arg0,4,6)+1;
 arg0->fB8=0;
 if(arg0->f78 && arg0->f7C) arg0->fB8=fn_800CB008((s32)arg0,5,6)+1;
 fn_800CB04C(arg0);
 p=arg0->f40;
 if(p) {
#pragma cplusplus on
 delete (DelObj10*)p;
 arg0->f40=0;
 }
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 arg0->f40=p;
 { f32 value=35.0f;
 M2C_FIELD(p,f32*,0x30)=value;
 M2C_FIELD(p,f32*,0x34)=value; }
 M2C_FIELD(arg0->f40,void**,0x1B0)=fn_800D88EC();
 arg0->f4=0;
 arg0->f4|=0x80000000;
 return arg0;
}
#pragma pop
#pragma cplusplus on
extern "C" void *fn_800CAF2C(Obj803ECCA0 *arg0,s32 arg1) {
extern u32 lbl_803ECCA0[];
DelObj10 *p;
DelObjC *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x40);
arg0->f10=lbl_803ECCA0;
if(p) {delete p; arg0->f40=0;}
q=M2C_FIELD(arg0,DelObjC **,0x58);
if(q) {delete q; M2C_FIELD(arg0,void **,0x58)=0;}
if(arg0->f60) {
fn_8001169C(arg0->f60);
arg0->f60=0;
}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

s32 fn_800CB008(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800DA240();
    M2C_UNK fn_80169A2C(s32, s32, s32);

    return fn_80169A2C(fn_800DA240(arg0), arg1, arg2);
}

M2C_UNK fn_8000B2C0(s32, s32);

void fn_800CB04C(void *arg0) {
    ((Obj803ECCA0 *)arg0)->f64 = 0;
    ((Obj803ECCA0 *)arg0)->f68 = -1;
}

#pragma cplusplus on
extern "C" void *fn_8037A0D0(void *, const char *, s32, s32);
extern "C" s32 fn_8037A394(void *);
extern "C" void fn_8037A3D8(void *);
extern "C" void fn_8037A3FC(void *, s32, s32, s32);
extern "C" s32 fn_8037A468(void *);
extern "C" s32 fn_800081D0(void);

extern "C" s32 fn_80007FC0(void);

extern "C" M2C_UNK fn_8001FEC0(s32, s32, s32, s32);
extern "C" void fn_800CB8BC(void *);
extern "C" void fn_800CC724(void *);
extern "C" void fn_800CB9A0(void *, s32);
extern "C" void fn_800CBAC8(void *);
extern "C" void fn_800CC09C(void *, s32);
extern "C" void fn_800CC62C(void *);
extern "C" void fn_800CBA58(void *);
extern "C" void fn_800CC594(void *);
extern "C" void fn_800CC7B0(void *);

extern "C" void fn_800CB060(const void *input) {
    void *arg0 = (void *)input;

    void *p;
    DelObjC *q;
    VObj10 *v;
    s32 a, b, j, k, i;
    s32 pad;

    switch (M2C_FIELD(arg0, u32 *, 0x34)) {
    case 0:
        v = M2C_FIELD(arg0, VObj10 **, 0x4C);
        if (v) { v->v11();
        M2C_FIELD(arg0, void **, 0x4C) = 0; }
        p = fn_8001787C(0x80);
        if (p) p = fn_8000A7C0(p, arg0, M2C_FIELD(arg0, s32 *, 0x44), lbl_803B9CB0, lbl_803B9CB0 + 0xE, 2);
        M2C_FIELD(arg0, void **, 0x4C) = p;
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    case 1:
        p = M2C_FIELD(arg0, void **, 0x4C);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x20000000)) break;
        M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(p, s32 *, 0x64);
        q = M2C_FIELD(arg0, DelObjC **, 0x58);
        if (q) { delete q; M2C_FIELD(arg0, void **, 0x58) = 0; }
        p = fn_8000D760(0x10);
        if (p) p = fn_8037A0D0(p, lbl_803B9CB0, (s32)(lbl_803B9CB0 + 0x17), 0);
        M2C_FIELD(arg0, void **, 0x58) = p;
        if (fn_8037A394(p)) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xD;
            break;
        }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x58));
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
    case 2:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x58))) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xD;
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x58);
        if ((M2C_FIELD(p, void **, 0) ? M2C_FIELD(M2C_FIELD(p, void **, 0), u32 *, 4) & 0x80000000 : 0) != 0) break;
        a = fn_8037A468(p);
        M2C_FIELD(arg0, s32 *, 0x5C) = a;
        if (a == 0) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xD;
            break;
        }
        a = fn_8001167C(a, 0);
        M2C_FIELD(arg0, s32 *, 0x60) = a;
        if (a == 0) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xD;
            break;
        }
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x58), a, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x58))) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xD;
            break;
        }
        q = M2C_FIELD(arg0, DelObjC **, 0x58);
        if ((M2C_FIELD(q, void **, 0) ? M2C_FIELD(M2C_FIELD(q, void **, 0), u32 *, 4) & 0x80000000 : 0) != 0) break;
        if (q) { delete q; M2C_FIELD(arg0, void **, 0x58) = 0; }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x10000000;
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
    case 4:
        if (!(M2C_FIELD(input, const u32 *, 4) & 0x10000000)) break;
        M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
    case 5:
        if (fn_800081D0() == 0) {
            k = fn_80007FC0() / 100;
            b = fn_80007FC0() % 100;
            if (k == 1 && b == 1) k = 3;
            else k = 1;
        } else {
            k = 2;
        }
        fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x50), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x60), k), 0, 0);
        for (i = 0; i < 5; i++) {
            k = i * 2 + 5;
            if (M2C_FIELD((u8 *)arg0 + i * 4, s32 *, 0x6C)) {
                if (fn_800081D0() == 0) {k = i * 2 + 4;} else {k = i*2+5;}
            } else {
                k = 0;
            }
            fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x50), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x60), k), i + 1, 0);
        }
        if (M2C_FIELD(arg0, void **, 0x60)) {
            fn_8001169C(M2C_FIELD(arg0, void **, 0x60));
            M2C_FIELD(arg0, void **, 0x60) = 0;
        }
        fn_800D8980(0x9C46, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x54) = fn_8000B214(M2C_FIELD(arg0, s32 *, 0x4C), 0);
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(2);
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(0xC8);
        {s32 motion; for (motion = 0; motion < 5; motion++) M2C_FIELD(arg0, VMotion **, 0x54)->v06(motion + 0x15);}
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(0x63);
        fn_800CB8BC(arg0);
        fn_800CC724(arg0);
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x6C) || M2C_FIELD(arg0, s32 *, 0x70) || M2C_FIELD(arg0, s32 *, 0x74) || M2C_FIELD(arg0, s32 *, 0x78) || M2C_FIELD(arg0, s32 *, 0x7C)) {
            M2C_FIELD(arg0, s32 *, 0xC0) = 0;
            M2C_FIELD(arg0, s32 *, 0xBC) = 100;
        } else {
            M2C_FIELD(arg0, s32 *, 0xC0) = 1;
            M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
        M2C_FIELD(arg0, s32 *, 0x38) = 100;
        break;
    case 6:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x63, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 7;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    case 7:
        if (M2C_FIELD(arg0, s32 *, 0xBC) > 0) M2C_FIELD(arg0, s32 *, 0xBC)--;
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        pad = M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x64);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u64 *, 0x60) & 0x200020) {
            fn_800D8980(0x9C45, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x34) = 9;
            break;
        }
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u64 *, 0x60) & 0x100010) || (M2C_FIELD(arg0, s32 *, 0xC0) == 0 && M2C_FIELD(arg0, s32 *, 0xBC) <= 0)) {
            M2C_FIELD(arg0, s32 *, 0xC0) = 1;
            if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
                fn_800D8980(0x9C48, 0, 0);
                fn_800CB9A0(arg0, 1);
                fn_800CBAC8(arg0);
                M2C_FIELD(arg0, s32 *, 0x38) = 0;
            } else {
                fn_800D8980(0x9C46, 0, 0);
                fn_800CC09C(arg0, 1);
                fn_800CB8BC(arg0);
            }
            M2C_FIELD(arg0, s32 *, 0x34) = 8;
            M2C_FIELD(arg0, s32 *, 0x38) = 100;
            break;
        }
        if (pad & 0xC0) {
            fn_8000CD34(4, 0, 0);
            if (M2C_FIELD(arg0, s32 *, 0x64) == 0) fn_800C9F20(M2C_FIELD(arg0, void **, 0x48), 0, 0x14);
            else fn_800C9F20(M2C_FIELD(arg0, void **, 0x48), 0, 0x15);
            M2C_FIELD(arg0, s32 *, 0x34) = 0xC;
            M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
            break;
        }
        fn_800CC62C(arg0);
        break;
    case 8:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
            fn_800CBA58(arg0);
            M2C_FIELD(arg0, s32 *, 0x64) = 1;
        } else {
            fn_800CC594(arg0);
            M2C_FIELD(arg0, s32 *, 0x64) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 7;
        break;
    case 9:
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 2, 1, 2);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 0x63, 1, 2);
        fn_800CC7B0(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) fn_800CB9A0(arg0, 0);
        else fn_800CC09C(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 0xA;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
    case 10:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        ((TaskFlags *)((u8 *)arg0 + 4))->b0 = 0;
        ((TaskFlags *)((u8 *)arg0 + 4))->b3 = 0;
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 1, 1, 2);
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 200, 1, 2);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x54), 300, 1, 2);
        M2C_FIELD(arg0, s32 *, 0x34) = 0xB;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
    case 11:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x4C), 0);
        ((TaskFlags *)((u8 *)arg0 + 4))->b0 = 0;
        ((TaskFlags *)((u8 *)arg0 + 4))->b3 = 0;
        ((TaskFlags *)((u8 *)arg0 + 4))->b2 = 1;
        fn_800CB04C(arg0);
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
        break;
    case 12:
        fn_800CC62C(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u32 *, 4) & 0x80000000) break;
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x48));
        fn_8000CD34(5, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 7;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
        break;
    }
}
#pragma cplusplus reset
extern void fn_803ABC60();
void fn_800CB8B8(void);
extern void fn_803ABC78();
u32 lbl_803ECCA0[14] = { 0x0, 0x0, (u32)fn_800CAF2C, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_800CB060, (u32)fn_803ABC6C, (u32)fn_800CB8B8, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };

void fn_800CB8B8(void) {

}

#pragma cplusplus on
extern "C" void fn_800CB8BC(void *arg0) {
u32 i;
M2C_FIELD(arg0,VMotion **,0x54)->v03(2,1);
fn_8001B480(((S800CB8BC *)arg0)->f54,2,1,1);
M2C_FIELD(arg0,VMotion **,0x54)->v03(0xC8,1);
fn_8001B480(((S800CB8BC *)arg0)->f54,0xC8,1,1);
for(i=0;i<5;i++) {
M2C_FIELD(arg0,VMotion **,0x54)->v03(i+0x15,1);
fn_8001B480(((S800CB8BC *)arg0)->f54,i+0x15,1,M2C_FIELD((u8 *)arg0+i*4,s32 *,0x80)*2);
}
}

void fn_800CB9A0(void *arg0, s32 arg1) {
    u32 i;

    fn_8001B480(((S800CB9A0 *)arg0)->f54, 2, 1, 2);
    if (arg1 != 0) {
        fn_8001B480(((S800CB9A0 *)arg0)->f54, 0xC8, 1, 2);
    }
    for (i = 0; i < 5; i++) {
        fn_8001B480(((S800CB9A0 *)arg0)->f54, i + 0x15, 1, (M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x80) * 2) + 1);
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(i + 0x15);
    }
}

extern "C" void fn_800CBA58(void *arg0) {
    u32 i;

    M2C_FIELD(arg0, VMotion **, 0x54)->v06(2);
    for (i = 0; i < 5; i++) {
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(i + 0x15);
    }
}

extern "C" void fn_800CBAC8(void *arg0) {
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(3, 1);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x12C, 1);
    ((Obj803ECCA0 *)arg0)->f3C = 0;
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x1E, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x1E, 1, ((Obj803ECCA0 *)arg0)->f94 * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x1F, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x1F, 1, ((Obj803ECCA0 *)arg0)->f98 * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x20, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x20, 1, ((Obj803ECCA0 *)arg0)->f9C * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x21, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x21, 1, ((Obj803ECCA0 *)arg0)->fA0 * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x22, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x22, 1, ((Obj803ECCA0 *)arg0)->fA4 * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x23, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x23, 1, ((Obj803ECCA0 *)arg0)->fA8 * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x24, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x24, 1, ((Obj803ECCA0 *)arg0)->fAC * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x25, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x25, 1, ((Obj803ECCA0 *)arg0)->fB0 * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x26, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x26, 1, ((Obj803ECCA0 *)arg0)->fB4 * 2);
    M2C_FIELD(arg0, VMotion **, 0x54)->v03(0x27, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x27, 1, ((Obj803ECCA0 *)arg0)->fB8 * 2);
}

extern "C" void fn_800CBD38(void *arg0){
M2C_FIELD(arg0,VEntry**,0x54)->v03(((Obj803ECCA0 *)arg0)->f68*4+40,1);
M2C_FIELD(arg0,VEntry**,0x54)->v03(((Obj803ECCA0 *)arg0)->f68*4+41,1);
M2C_FIELD(arg0,VEntry**,0x54)->v03(((Obj803ECCA0 *)arg0)->f68*4+42,1);
M2C_FIELD(arg0,VEntry**,0x54)->v03(((Obj803ECCA0 *)arg0)->f68*4+43,1);
if(((Obj803ECCA0 *)arg0)->f68==0)goto selection0;
if(((Obj803ECCA0 *)arg0)->f68==1)goto selection1;
if(((Obj803ECCA0 *)arg0)->f68==2)goto selection2;
if(((Obj803ECCA0 *)arg0)->f68==3)goto selection3;
if(((Obj803ECCA0 *)arg0)->f68==4)goto selection4;
goto done;
selection0:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->f94*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->f98*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->f9C*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fA0*2);
goto done;
selection1:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fA4*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fA8*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fAC*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->f94*2);
goto done;
selection2:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fB0*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fB4*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->f98*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fA4*2);
goto done;
selection3:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fB8*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->f9C*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fA8*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fB0*2);
goto done;
selection4:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fA0*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fAC*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fB4*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fB8*2);
done:
return;
}

extern "C" void fn_800CC09C(void *arg0, s32 arg1){
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,3,1,2);
if(arg1)fn_8001B480(((Obj803ECCA0 *)arg0)->f54,300,1,2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,30,1,((Obj803ECCA0 *)arg0)->f94*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,31,1,((Obj803ECCA0 *)arg0)->f98*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,32,1,((Obj803ECCA0 *)arg0)->f9C*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,33,1,((Obj803ECCA0 *)arg0)->fA0*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,34,1,((Obj803ECCA0 *)arg0)->fA4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,35,1,((Obj803ECCA0 *)arg0)->fA8*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,36,1,((Obj803ECCA0 *)arg0)->fAC*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,37,1,((Obj803ECCA0 *)arg0)->fB0*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,38,1,((Obj803ECCA0 *)arg0)->fB4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,39,1,((Obj803ECCA0 *)arg0)->fB8*2+1);
if(((Obj803ECCA0 *)arg0)->f68==0)goto selection0;
if(((Obj803ECCA0 *)arg0)->f68==1)goto selection1;
if(((Obj803ECCA0 *)arg0)->f68==2)goto selection2;
if(((Obj803ECCA0 *)arg0)->f68==3)goto selection3;
if(((Obj803ECCA0 *)arg0)->f68==4)goto selection4;
goto done;
selection0:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->f94*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->f98*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->f9C*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fA0*2+1);
goto done;
selection1:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fA4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fA8*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fAC*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->f94*2+1);
goto done;
selection2:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fB0*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fB4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->f98*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fA4*2+1);
goto done;
selection3:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fB8*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->f9C*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fA8*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fB0*2+1);
goto done;
selection4:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fA0*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fAC*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fB4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fB8*2+1);
done:
M2C_FIELD(arg0,VEntry**,0x54)->v06(((Obj803ECCA0 *)arg0)->f68*4+40);
M2C_FIELD(arg0,VEntry**,0x54)->v06(((Obj803ECCA0 *)arg0)->f68*4+41);
M2C_FIELD(arg0,VEntry**,0x54)->v06(((Obj803ECCA0 *)arg0)->f68*4+42);
M2C_FIELD(arg0,VEntry**,0x54)->v06(((Obj803ECCA0 *)arg0)->f68*4+43);
return;
}

void fn_800CC594(void *arg0) {
    u32 i;

    M2C_FIELD(arg0, VMotion **, 0x54)->v06(3);
    for (i = 0; i < 10; i++) {
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(i + 0x1E);
    }
    for (i = 0; i < 20; i++) {
        M2C_FIELD(arg0, VMotion **, 0x54)->v06(i + 0x28);
    }
}

void fn_800CC62C(void *arg0) {
 void fn_800CBD38(void *);
 u8 *p=(u8 *)arg0;
 s32 found=0;
 s32 i;
 if(M2C_FIELD(arg0,u32 *,0x64)==1){
 for(i=0;i<5;i++,p+=4){
 if(M2C_FIELD(p,s32 *,0x6c)!=0){found=1;break;}
 }
 if(found){
 if(--((Obj803ECCA0 *)arg0)->f3C<=0){
 do{
 if(++((Obj803ECCA0 *)arg0)->f68>4) ((Obj803ECCA0 *)arg0)->f68=0;
 }while(M2C_FIELD((u8 *)arg0+((Obj803ECCA0 *)arg0)->f68*4,s32 *,0x6c)==0);
 fn_800CBD38(arg0);
 ((Obj803ECCA0 *)arg0)->f3C=0x122;
 }
 }
 }
}

void fn_800CC724(void *arg0) {
    u8 *p;
    u32 i;

    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        M2C_FIELD(arg0, VMotion **, 0x54)->v03(i + 0xB, 1);
        if (M2C_FIELD(p, s32 *, 0x6C) == 0) {
            fn_8001B480(((S800CC724 *)arg0)->f54, i + 0xB, 1, 3);
        }
        p += 4;
    }
}

void fn_800CC7B0(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    u8 *p;
    u32 i;

    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        if (M2C_FIELD(p, s32 *, 0x6C) == 0) {
            fn_8001B480(((S800CC7B0 *)arg0)->f54, i + 0xB, 1, 4);
        } else {
            fn_8001B480(((S800CC7B0 *)arg0)->f54, i + 0xB, 1, 2);
        }
        p += 4;
    }
}

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_800D7E74(void*,s32);
extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

s32 fn_800D62DC(void);

s32 fn_800D62E8(void);

void fn_800D63C0(s32 arg0);

u16 * fn_800D6420(void);

void fn_800D66FC(void);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

u32 fn_800D9CD8(u32 arg0);

u32 fn_800D9D00(u32 arg0);

s32 fn_800DA240(void);

/* .rodata 803B9C90-803B9CD8 */
const char lbl_803B9C90[32] = "def+IF/TITLE\0" "continue.dia";
const char lbl_803B9CB0[40] = "def+IF/ECATCH\0" "coop.dia\0" "coopvr.bin";
