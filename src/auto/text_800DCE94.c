/* Functions from 0x800DCE94 to 0x800DF564, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803ED438.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803ED904: vtable lbl_803ED904 (auto/text_800DCE94.c); ctor/dtor fn_800DD048 */
#define Obj803ED904_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    s32 f4C; \
    u8 p50[0x4]; \
    void *f54; \
    u8 p58[0xC]; \
    s32 f64;
typedef struct Obj803ED904 { Obj803ED904_MEMBERS } Obj803ED904;
/* Obj803ED910: vtable lbl_803ED910 (auto/text_800DCE94.c); ctor/dtor fn_800DD110 */
#define Obj803ED910_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
typedef struct Obj803ED910 { Obj803ED910_MEMBERS } Obj803ED910;
/* Obj803ED91C: vtable lbl_803ED91C (auto/text_800DCE94.c); ctor/dtor fn_800DD168 */
#define Obj803ED91C_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x4]; \
    void *f60;
typedef struct Obj803ED91C { Obj803ED91C_MEMBERS } Obj803ED91C;
/* Obj803ED940: vtable lbl_803ED940 (auto/text_800DCE94.c) */
#define Obj803ED940_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0x20]; \
    void *f74;
typedef struct Obj803ED940 { Obj803ED940_MEMBERS } Obj803ED940;
/* Obj803EDA28: vtable lbl_803EDA28 (auto/text_800DCE94.c) */
#define Obj803EDA28_MEMBERS
typedef struct Obj803EDA28 { u8 unused; } Obj803EDA28;
/* Obj803EDA34: vtable lbl_803EDA34 (auto/text_800DCE94.c); ctor/dtor fn_800DDDD8; base Obj803EDA28 */
#define Obj803EDA34_MEMBERS \
    Obj803EDA28_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x18]; \
    void *f68;
typedef struct Obj803EDA34 { Obj803EDA34_MEMBERS } Obj803EDA34;
/* Obj803EDA40: vtable lbl_803EDA40 (auto/text_800DCE94.c) */
#define Obj803EDA40_MEMBERS
typedef struct Obj803EDA40 { u8 unused; } Obj803EDA40;
/* Obj803EDA4C: vtable lbl_803EDA4C (auto/text_800DCE94.c); ctor/dtor fn_800DDF50; base Obj803EDA40 */
#define Obj803EDA4C_MEMBERS \
    Obj803EDA40_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x1C]; \
    void *f6C;
typedef struct Obj803EDA4C { Obj803EDA4C_MEMBERS } Obj803EDA4C;
/* Obj803EDA58: vtable lbl_803EDA58 (auto/text_800DCE94.c); ctor/dtor fn_800DE0C0 */
#define Obj803EDA58_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x20]; \
    void *f70;
typedef struct Obj803EDA58 { Obj803EDA58_MEMBERS } Obj803EDA58;
/* Obj803EDA64: vtable lbl_803EDA64 (auto/text_800DCE94.c); ctor/dtor fn_800DE1F8 */
#define Obj803EDA64_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct Obj803EDA64 { Obj803EDA64_MEMBERS } Obj803EDA64;
/* Obj803EDA70: vtable lbl_803EDA70 (auto/text_800DCE94.c); ctor/dtor fn_800DE340 */
#define Obj803EDA70_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58;
typedef struct Obj803EDA70 { Obj803EDA70_MEMBERS } Obj803EDA70;
/* Obj803EDA7C: vtable lbl_803EDA7C (auto/text_800DCE94.c); ctor/dtor fn_800DE420 */
#define Obj803EDA7C_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x24]; \
    s32 f74; \
    void *f78;
typedef struct Obj803EDA7C { Obj803EDA7C_MEMBERS } Obj803EDA7C;
/* Obj803EDAB0: vtable lbl_803EDAB0 (auto/text_800DCE94.c); ctor/dtor fn_800DCF7C */
#define Obj803EDAB0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x48]; \
    void *f5C; \
    void *f60; \
    s32 f64; \
    void *f68; \
    void *f6C; \
    void *f70; \
    void *f74;
typedef struct Obj803EDAB0 { Obj803EDAB0_MEMBERS } Obj803EDAB0;
extern const char lbl_803BA658[];

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

void fn_800C9FE4(void *arg0);

void fn_800DD048(Obj803ED904 *arg0);
void fn_800DD110(Obj803ED910 *arg0);
void fn_800DD168(Obj803ED91C *arg0);
void fn_800DD498(void *);
void fn_800DDBB4(Obj803ED940 *);
void fn_800DDDD8(Obj803EDA34 *);
void fn_800DDF50(Obj803EDA4C *);
void fn_800DE0C0(Obj803EDA58 *);
void fn_800DE1F8(Obj803EDA64 *arg0);
void fn_800DE28C(void *arg0);
void fn_800DE340(Obj803EDA70 *);
void fn_800DE420(Obj803EDA7C *);
void fn_800DF4FC(void *arg0);
extern void *lbl_803ED8F8[];
extern void *lbl_803ED904[];
extern void *lbl_803ED910[];
extern void *lbl_803ED91C[];
extern void *lbl_803ED928[];
extern void *lbl_803ED934[];
extern void *lbl_803ED940[];
extern void *lbl_803ED94C[];
extern void *lbl_803ED958[];
extern void *lbl_803ED964[];
extern void *lbl_803ED970[];
extern void *lbl_803EDA28[];
extern void *lbl_803EDA34[];
extern void *lbl_803EDA40[];
extern void *lbl_803EDA4C[];
extern void *lbl_803EDA58[];
extern void *lbl_803EDA64[];
extern void *lbl_803EDA70[];
extern void *lbl_803EDA7C[];
extern void *lbl_803EDAB0[];
extern void fn_800074F8();
extern void fn_8000C3FC();
extern void fn_8000C40C();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803ED8F8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD048 };
void *lbl_803ED904[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD110 };
void *lbl_803ED910[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD168 };
void *lbl_803ED91C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803ED928[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE340 };
void *lbl_803ED934[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE420 };
void *lbl_803ED940[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DDBB4 };
void *lbl_803ED94C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DDDD8 };
void *lbl_803ED958[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DDF50 };
void *lbl_803ED964[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE0C0 };
void *lbl_803ED970[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE1F8 };

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

s32 fn_800D8434(void*,s32);

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

s32 fn_8000C10C(void);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on
struct VObj4 {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(s32);
};
struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};

#pragma cplusplus reset

void *fn_800D85C8(void *, s32);
void *fn_800D861C(void *, s32);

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

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern "C" void fn_800D8980(u32, s32, s32);
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" M2C_UNK fn_80011F34(s32, f32, f32);
extern "C" M2C_UNK fn_800DF138(void *);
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

void * fn_800CA060(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

#pragma cplusplus reset

s32 fn_8000C308(void);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

void *fn_800D1A60(void *, void *, s32);

void *fn_800CF5F4(void *, void *, s32);

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" s32 fn_800D82F8(void *,s32);
extern "C" s32 fn_800D8640(void *,s32);

extern "C" void *fn_800D7E74(void*,s32);
extern "C" void *fn_8001480C(void*,s32);

extern "C" s32 fn_800D6754(void);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

void *fn_800D6868(void *,s32,s32,s32,s32);

s32 fn_800D63E4(s32 arg0);

u16 * fn_800D6420(void);

void fn_800D6448(void);

s32 fn_800D657C(void);

void fn_800D6588(void);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

void * fn_800D8200(void *arg0, s32 arg1);

void * fn_800D8670(void *arg0, void *arg1);

void fn_800D8848(M2C_UNK arg0);

void fn_800D9CB4(s32 arg0);

s32 fn_80011DF4(s32, s32, s32, s32);
s32 fn_80011F10(s32);

void *fn_800DCE94(Obj803ED8F8 *arg0, s32 arg1) {
    struct Vec3i { s32 v[3]; };
    void *fn_800D7E74(void *, s32);
    M2C_UNK fn_800DF2B0(Obj803ED8F8 *);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    s32 fn_800D6754();

    void *p;

    fn_800D7E74(arg0, arg1);
    arg0->f10 = ((u8 *)lbl_803EDAB0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f50 = 0;
    arg0->f5C = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    arg0->f64 = 0;
    arg0->f74 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f78 = 0;
    fn_800DF2B0(arg0);
    p = fn_8000D760(0x218);
    if (p != NULL) {
        p = fn_8001480C(p, 0);
    }
    M2C_FIELD(arg0, void **, 0x5C) = p;
    M2C_FIELD(p, f32 *, 0x30) = 20.0f;
    M2C_FIELD(p, f32 *, 0x34) = 12.0f;
    arg0->f74 = fn_800D6754();
    arg0->f40 = 1;
    M2C_FIELD(arg0, struct Vec3i *, 0x34) = *(struct Vec3i *)((u8 *)lbl_803ED8F8);
    arg0->f4C = 0;
    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x30000000;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800DCF7C(Obj803EDAB0 *arg0,s32 arg1) {

DelObj10 *p;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x5C);
arg0->f10=((u8 *)lbl_803EDAB0);
if(p) {delete p;arg0->f5C=0;}
p=M2C_FIELD(arg0,DelObj10 **,0x60);
if(p) {delete p;arg0->f60=0;}
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

void fn_800DD048(Obj803ED904 *arg0) {
void *fn_8001787C(s32);
void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);

void *p;
switch(arg0->f4C) {
case 0:
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA658,lbl_803BA658+0xD,2);
arg0->f54=p;
arg0->f4C++;
break;
case 1:
if(M2C_FIELD(arg0->f54,u32 *,4)&0x20000000) {
arg0->f4|=0x20000000;
arg0->f64=1;
M2C_FIELD(arg0,Triple *,0x34)=(*(Triple *)lbl_803ED904);
arg0->f4C=0;
}
break;
}
}

void fn_800DD110(Obj803ED910 *arg0) {
    
    s32 temp_r4;

    temp_r4 = arg0->f4C;
    switch (temp_r4) {
    case 0:
        if (arg0->f4 & 0x10000000) {
            arg0->f4C = temp_r4 + 1;
        }
        break;
    case 1:
        M2C_FIELD(arg0, Triple *, 0x34) = (*(Triple *)lbl_803ED910);
        arg0->f4C = 0;
        break;
    }
}

void fn_800DD168(Obj803ED91C *arg0) {
    s32 fn_800D82F8(void *, s32);
    s32 fn_800D8640(void *, s32);
    void fn_800DF420(void *);
    s32 fn_80011DF4(s32, s32, s32, s32);
    s32 fn_80011F10(s32);
    void fn_80011EB8(s32);
    s32 fn_8000769C(s32);

    void *list;
    void *node;
    s32 id;
    s32 i;

    list = arg0->f60;
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) node = NULL;
    else node = fn_800D861C(list, 1);
#pragma cplusplus on
    switch (arg0->f4C) {
    case 0:
        arg0->f50 = fn_80011DF4(4, 0, 1, 0);
        arg0->f4C++;
        return;
    case 1:
        fn_800DF420(arg0);
        if (M2C_FIELD(node, s32 *, 0x18) != 0) {
            list = arg0->f60;
            fn_800D82F8(list, fn_800D8640(list, 1));
        }
        arg0->f58 = fn_8000B214(arg0->f54, 0);
        arg0->f44 = 30.0f;
        for (i = 0; i < 5; i++) {
            list = arg0->f60;
            if (M2C_FIELD(list, s32 *, 0x34) <= 0) node = NULL;
            else node = fn_800D861C(list, i);
            if (M2C_FIELD(node, s32 *, 0x18) != 0) {
                fn_8001B480(arg0->f58, i + 0xB, 0, 0);
            } else {
                fn_8001B480(arg0->f58, i + 0xB, 0, 1);
            }
        }
        arg0->f4C++;
        break;
    case 2:
        list = arg0->f60;
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        M2C_FIELD(arg0, VEntry **, 0x58)->v03(id + 1, 1);
        for (i = 0; i < 6; i++) {
            if (fn_8000769C(i + 2) != 0) {
                M2C_FIELD(arg0, VEntry **, 0x58)->v03(i + 0x1F, 1);
            }
        }
        M2C_FIELD(arg0, VEntry **, 0x58)->v03(0x28, 1);
        arg0->f44 = 30.0f;
        arg0->f4C++;
        break;
    case 3:
        list = arg0->f60;
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        fn_8001B480(arg0->f58, id + 0xB, 0, 2);
        M2C_FIELD(arg0, VEntry **, 0x58)->v03(0x15, 1);
        list = arg0->f60;
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 0) {
            fn_8001B480(arg0->f58, 0x15, 0, 0);
        } else {
            fn_8001B480(arg0->f58, 0x15, 0, 1);
        }
        arg0->f4C++;
        break;
    case 4:
        if (fn_80011F10(arg0->f50) != 0) {
            fn_80011EB8(arg0->f50);
            M2C_FIELD(arg0, Triple *, 0x34) = (*(Triple *)lbl_803ED91C);
            arg0->f4C = 0;
        }
        break;
    }
#pragma cplusplus reset
}

#pragma push
#pragma cplusplus on
extern "C" void fn_8000BECC(void);
extern "C" s32 fn_8000C3A8(void);
extern "C" s32 fn_802C2DB0(s32, u32 *);
extern "C" void fn_800DD498(void *arg0) {
    extern s32 lbl_8056F4C0;
    
    s32 state;
    u32 x;
    u32 y;
    void *list;
    void *cur;
    void *node;
    s32 delta;
    s32 cid;
    s32 id;
    s32 selectMode;

    state = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (state) {
    case 0:
        if (fn_8000C10C() == 0) {
            fn_8000BECC();
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 1:
        if (fn_8000C10C() == 0) {
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 2:
        if (lbl_8056F4C0 != 0) {
            if (fn_802C2DB0(0, &x) == 0) {
                if (x - 1 <= 1) {
                    M2C_FIELD(arg0, s32 *, 0x4C) = 6;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x4C) = 3;
                }
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x4C) = 6;
        }
        lbl_8056F4C0 = 0;
        break;
    case 3:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x74), 0, 0x60);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 4:
        if (fn_802C2DB0(0, &y) == 0 && y - 1 <= 1) {
            fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x74));
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
        break;
    case 5:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = state + 1;
        }
        break;
    case 6:
        if (fn_800D657C() != 0) {
            if (fn_8000C308() != 0) {
                {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED928));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                break;
            }
        } else if (fn_8000C3A8() != 0) {
            {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED934));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
            break;
        }
        delta = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u32 *, 0x64) & 0x20000000) delta = 1;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u32 *, 0x64) & 0x10000000) delta--;
        if (delta != 0) {
            s32 k;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) cid = -1;
            else cid = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_800D8980(0x9C42, 0, 0);
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            k = 5;
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) k = 3;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 1, 0, k);
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            k = 5;
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) k = 3;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 0xB, 0, k);
            fn_800D8434(M2C_FIELD(arg0, void **, 0x60), delta);
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            M2C_FIELD(arg0, VEntry **, 0x58)->v03(id + 1, 1);
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            selectMode = 4;
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) selectMode = 2;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 1, 0, selectMode);
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            selectMode = 4;
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) selectMode = 2;
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 0xB, 0, selectMode);
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x15, 0, id + 0xB);
            for (node = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x30); node != NULL; node = M2C_FIELD(node, void **, 0x3C)) {
                if (cid != M2C_FIELD(node, s32 *, 0x14)) {
                    list = M2C_FIELD(arg0, void **, 0x60);
                    if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
                    else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
                    if (id != M2C_FIELD(node, s32 *, 0x14)) {
                        M2C_FIELD(arg0, VEntry **, 0x58)->v06(M2C_FIELD(node, s32 *, 0x14) + 1);
                    }
                }
            }
            M2C_FIELD(arg0, f32 *, 0x44) = 8.0f;
        } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u32 *, 0x54) & 0x01000000) {
            list = M2C_FIELD(arg0, void **, 0x60);
            cur = M2C_FIELD(list, s32 *, 0x34) <= 0 ? NULL : fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C));
            if (M2C_FIELD(cur, s32 *, 0x18) != 0) {
                list = M2C_FIELD(arg0, void **, 0x60);
                if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
                else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
                switch (id) {
                case 0:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED940));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 1:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED94C));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 2:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED958));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 3:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED964));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 4:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED970));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                }
            } else {
                fn_8000CD34(3, 0, 0);
                M2C_FIELD(arg0, f32 *, 0x44) = 8.0f;
            }
        }
        break;
    }
}
#pragma pop

void fn_800DDBB4(Obj803ED940 *arg0) {
 M2C_UNK fn_800086F8(void); M2C_UNK fn_800160A8(s32); M2C_UNK fn_800DE768(void*);
 s32 fn_80008B0C(void); M2C_UNK fn_80008BB0(void);
    
 switch(M2C_FIELD(arg0,u32 *,0x4C)) {
 case 0:
 fn_800D8848(1); fn_800086F8(); fn_800D9CB4(0); fn_800160A8(0x3F2);
 if(fn_80008B0C()) arg0->f4C=10;
 else arg0->f4C=40;
 break;
 case 10:
 fn_800C9F20(arg0->f74,0,10);
 arg0->f4C++;break;
 case 11:
 if(fn_800C9FA4(arg0->f74)) {
 if(fn_800C9FA4(arg0->f74)==1) arg0->f4C=20;
 else arg0->f4C=30;
 } break;
 case 20:
 fn_80008BB0();
 fn_800C9F20(arg0->f74,0,11);
 arg0->f4C++;break;
 case 21:
 if(fn_800C9FA4(arg0->f74)) {
 fn_800C9F70(M2C_FIELD(arg0,s32 *,0x74));
 arg0->f4C++;
 } break;
 case 22:
 if(!(M2C_FIELD(arg0->f74,u32 *,4)&0x80000000)) arg0->f4C=40;
 break;
 case 30:
 fn_800C9F20(arg0->f74,0,12);
 arg0->f4C++;break;
 case 31:
 if(fn_800C9FA4(arg0->f74)) {
 fn_800C9F70(M2C_FIELD(arg0,s32 *,0x74));
 arg0->f4C++;
 } break;
 case 32:
 if(!(M2C_FIELD(arg0->f74,u32 *,4)&0x80000000)) arg0->f4C=40;
 break;
 case 40:
 fn_80011F34(arg0->f50,0.0f,1.5f);
 #pragma cplusplus on
 M2C_FIELD(arg0,VMotion **,0x58)->v03(50,1);
 arg0->f44=60.0f;
 fn_800DE768(arg0);
 arg0->f4C++;break;
 case 41:
 fn_800DF138(arg0);arg0->f44=90.0f;
 arg0->f4C++;break;
 case 42:arg0->f4&=0x7FFFFFFF;break;
 }
}
void *lbl_803EDA28[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE28C };
void *lbl_803EDA34[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803EDA40[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE28C };
void *lbl_803EDA4C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803EDA58[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803EDA64[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE28C };
void *lbl_803EDA70[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803EDA7C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };

extern "C" void fn_800DDDD8(Obj803EDA34 *arg0) {
M2C_UNK fn_800160A8(s32);
M2C_UNK fn_800DE768(void*);
void fn_800DE9AC(void*); void fn_800DEBEC(void*); void fn_800DECD8(void*); void fn_800DF420(void*);

s32 state=arg0->f4C,next;
u32 flags;
switch(state) {
case 0:
fn_800DE768(arg0);
next=arg0->f4C+1;
arg0->f44=0.0f;
arg0->f4C=next;
break;
case 1:
if (arg0->f68 != NULL
    && !(M2C_FIELD(arg0->f68, u32 *, 4) & 0x80000000)) {
M2C_FIELD(arg0->f68, volatile u32 *, 4) |= 0x10000000;
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
}
break;
case 2:
fn_800DEBEC(arg0); arg0->f4C++;
break;
case 3:
flags=M2C_FIELD(arg0->f68,u32*,4);
if(!(flags&0x10000000) && !(flags&0x80000000)) {
if(flags&0x08000000) {
fn_800160A8(100);
M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12*)((s32 *)lbl_803EDA28);
arg0->f4C=0;
} else arg0->f4C=state+1;
}
break;
case 4:
fn_800DF420(arg0);fn_800DECD8(arg0);fn_800DE9AC(arg0);
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
break;
case 5:
M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12*)((s32 *)lbl_803EDA34);
arg0->f4C=0;
}
}

void fn_800DDF50(Obj803EDA4C *arg0) {
M2C_UNK fn_800DE768(void*); void fn_800DE9AC(void*); void fn_800DEBEC(void*); void fn_800DECD8(void*); void fn_800DF420(void*);

s32 state=arg0->f4C;
u32 flags;
void *p;
switch(state) {
case 0: fn_800DE768(arg0); arg0->f44=0.0f; arg0->f4C++; break;
case 1: p=arg0->f6C;
if(p && !(M2C_FIELD(p,u32*,4)&0x80000000)) {
M2C_FIELD(p,u32*,4)=M2C_FIELD(p,volatile u32*,4)|0x10000000;
arg0->f44=30.0f; arg0->f4C++;
} break;
case 2: fn_800DEBEC(arg0); arg0->f4C++; break;
case 3:
flags=M2C_FIELD(arg0->f6C,u32*,4);
if(!(flags&0x10000000) && !(flags&0x80000000)) {
if(flags&0x08000000) { M2C_FIELD(arg0,Triple*,0x34)=(*(Triple *)lbl_803EDA40); arg0->f4C=0; }
else arg0->f4C=state+1;
} break;
case 4: fn_800DF420(arg0); fn_800DECD8(arg0); fn_800DE9AC(arg0);
arg0->f44=30.0f; arg0->f4C++; break;
case 5: M2C_FIELD(arg0,Triple*,0x34)=(*(Triple *)lbl_803EDA4C); arg0->f4C=0; break;
}
}

void fn_800DE0C0(Obj803EDA58 *arg0) {
    M2C_UNK fn_800DE768(void *);
    void fn_800DE9AC(void *);
    void fn_800DEBEC(void *);
    void fn_800DECD8(void *);

    s32 temp_r5;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        fn_800DE768(arg0);
        arg0->f44 = 0.0f;
        arg0->f4C++;
        break;
    case 1:
        if (arg0->f70 != NULL
            && !(M2C_FIELD(arg0->f70, u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0->f70, volatile u32 *, 4) |= 0x10000000;
            arg0->f44 = 30.0f;
            arg0->f4C++;
        }
        break;
    case 2:
        fn_800DEBEC(arg0);
        arg0->f4C++;
        break;
    case 3:
        if (!(M2C_FIELD(arg0->f70, u32 *, 4) & 0x10000000)
            && !(M2C_FIELD(arg0->f70, u32 *, 4) & 0x80000000)) {
            arg0->f4C = temp_r5 + 1;
        }
        break;
    case 4:
        fn_800DECD8(arg0);
        fn_800DE9AC(arg0);
        arg0->f44 = 30.0f;
        arg0->f4C++;
        break;
    case 5:
        M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)((s32 *)lbl_803EDA58);
        arg0->f4C = 0;
        break;
    }
}

void fn_800DE1F8(Obj803EDA64 *arg0) {
    M2C_UNK fn_800086F8(void);
    M2C_UNK fn_800160A8(s32);
    M2C_UNK fn_800DE768(void *);

    switch (arg0->f4C) {
    case 0:
        fn_800D8848(1);
        fn_800086F8();
        fn_800D9CB4(0);
        fn_800160A8(0x44C);
        arg0->f4C += 1;
        break;
    case 1:
        fn_800DE768(arg0);
        M2C_FIELD(arg0, Triple *, 0x34) = (*(Triple *)lbl_803EDA64);
        arg0->f4C = 0;
        break;
    }
}

extern "C" void fn_800DE28C(void *arg0) {

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        fn_80011F34(M2C_FIELD(arg0, s32 *, 0x50), 0.0f, 1.5f);
        M2C_FIELD(arg0, VMotion **, 0x58)->v03(0x32, 1);
        M2C_FIELD(arg0, f32 *, 0x44) = 60.0f;
        M2C_FIELD(arg0, s32 *, 0x4C) += 1;
        break;
    case 1:
        fn_800DF138(arg0);
        M2C_FIELD(arg0, f32 *, 0x44) = 90.0f;
        M2C_FIELD(arg0, s32 *, 0x4C) += 1;
        break;
    case 2:
        M2C_FIELD(arg0, u32 *, 4) &= 0x7FFFFFFF;
        break;
    }
}

extern "C" void fn_800DEDC4(void *);
extern "C" void fn_800DE340(Obj803EDA70 *arg0) {

s32 i, next;
switch (arg0->f4C) {
case 0:
fn_800D6448(); fn_800D6588(); fn_800DEDC4(arg0);
for(i=0;i<6;i++) fn_8001B480(arg0->f58,i+0x1F,0,3);
next=arg0->f4C+1;
arg0->f44=20.0f;
arg0->f4C=next;
break;
case 1:
for(i=0;i<6;i++) M2C_FIELD(arg0,VMotion**,0x58)->v06(i+0x1F);
M2C_FIELD(arg0,Triple*,0x34)=(*(Triple *)lbl_803EDA70);
arg0->f4C=0;
break;
}
}

extern "C" s32 fn_8000769C(s32);

extern "C" void fn_800DE420(Obj803EDA7C *arg0) {

VObj10 *obj;
switch(arg0->f4C) {
case 0:
obj=M2C_FIELD(arg0,VObj10**,0x78);
if(obj) {obj->v11();M2C_FIELD(arg0,VObj10**,0x78)=0;}
obj=(VObj10*)fn_8001787C(0x84);
if(obj)obj=(VObj10*)fn_800D6868(obj,(s32)arg0,arg0->f74,1,1);
M2C_FIELD(arg0,VObj10**,0x78)=obj;
arg0->f4C++;
break;
case 1:
if(!(M2C_FIELD(arg0->f78,u32*,4)&0x80000000))arg0->f4C++;
break;
case 2:
fn_800C9F70(arg0->f74);
arg0->f4C++;
break;
case 3:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),u32*,4)&0x80000000))arg0->f4C++;
break;
case 4:
fn_800DEDC4(arg0);
arg0->f44=10.0f;
for(s32 i=0;i<6;i++) {
if(fn_8000769C(i+2))M2C_FIELD(arg0,VMotion**,0x58)->v03(i+0x1F,1);
}
arg0->f4C++;
break;
case 5:
M2C_FIELD(arg0,Vec12*,0x34)=(*(Vec12 *)lbl_803EDA7C);
arg0->f4C=0;
break;
}
;
}

extern "C" s32 fn_80010EB0(void);

extern "C" void fn_800DE5B0(void *arg0) {
    void *obj;
    void *r4;

    switch (((Obj803EDAB0 *)arg0)->f64) {
    case 1:
        ((Obj803EDAB0 *)arg0)->f64 = 2;
    case 2:
        r4 = ((Obj803EDAB0 *)arg0)->f74;
        if (r4 == 0) {
            ((Obj803EDAB0 *)arg0)->f64 = 1;
            break;
        }
        if ((M2C_FIELD(r4, u32 *, 4) & 0x80000000) != 0) {
            break;
        }
        ((Obj803EDAB0 *)arg0)->f64 = 3;
    case 3:
        obj = fn_8001787C(0x46C);
        if (obj != 0) {
            obj = fn_800D1A60(obj, arg0, fn_80010EB0());
        }
        ((Obj803EDAB0 *)arg0)->f68 = obj;
        ((Obj803EDAB0 *)arg0)->f64 = 4;
    case 4:
        obj = ((Obj803EDAB0 *)arg0)->f68;
        if (obj == 0) {
            ((Obj803EDAB0 *)arg0)->f64 = 3;
            break;
        }
        if ((M2C_FIELD(obj, u32 *, 4) & 0x80000000) != 0) {
            break;
        }
        ((Obj803EDAB0 *)arg0)->f64 = 5;
    case 5:
        obj = fn_8001787C(0x7C);
        if (obj != 0) {
            obj = fn_800CA060(obj, (s32) arg0, fn_80010EB0(), M2C_FIELD(arg0, s32 *, 0x74));
        }
        ((Obj803EDAB0 *)arg0)->f6C = obj;
        ((Obj803EDAB0 *)arg0)->f64 = 6;
    case 6:
        obj = ((Obj803EDAB0 *)arg0)->f6C;
        if (obj == 0) {
            ((Obj803EDAB0 *)arg0)->f64 = 5;
            break;
        }
        if ((M2C_FIELD(obj, u32 *, 4) & 0x80000000) != 0) {
            break;
        }
        ((Obj803EDAB0 *)arg0)->f64 = 7;
    case 7:
        obj = fn_8001787C(0x74);
        if (obj != 0) {
            obj = fn_800CF5F4(obj, arg0, fn_80010EB0());
        }
        ((Obj803EDAB0 *)arg0)->f70 = obj;
        ((Obj803EDAB0 *)arg0)->f64 = 8;
    case 8:
        obj = ((Obj803EDAB0 *)arg0)->f70;
        if (obj == 0) {
            ((Obj803EDAB0 *)arg0)->f64 = 7;
            break;
        }
        if ((M2C_FIELD(obj, u32 *, 4) & 0x80000000) != 0) {
            break;
        }
        ((Obj803EDAB0 *)arg0)->f64 = 9;
        break;
    }
}
void *lbl_803EDAB0[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800DCF7C, (void *)fn_800C9FE4, (void *)fn_803ABC64, (void *)fn_800DF4FC, (void *)fn_803ABC6C, (void *)fn_8000C40C, (void *)fn_803ABC74, (void *)fn_8000C3FC, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

extern "C" M2C_UNK fn_800DE768(void *arg0) {
    void *list;
    void *e;
    s32 i;
    s32 id;

    for (i = 0; i < 5; i++) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (i == id) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 1, 0, 6);
        else M2C_FIELD(arg0, VEntry **, 0x58)->v06(i + 1);
    }
    for (i = 0; i < 5; i++) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
        else e = fn_800D861C(list, i);
        if (M2C_FIELD(e, s32 *, 0x18) != 0) {
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            if (i == id) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 6);
            else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 8);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 0xA);
        }
    }
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x1F, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x20, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x21, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x22, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x23, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x24, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x15, 0, 2);
    M2C_FIELD(arg0, VEntry **, 0x58)->v01(0x15);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x28, 0, 1);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x29, 0, 1);
    M2C_FIELD(arg0, VEntry **, 0x58)->v01(0x29);
}

extern "C" void fn_800DE9AC(void *arg0) {
    void *list;
    void *e;
    s32 i;
    s32 id;

    list = M2C_FIELD(arg0, void **, 0x60);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), id + 1, 0, 7);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x1F, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x20, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x21, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x22, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x23, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x24, 0, 2);
    for (i = 0; i < 5; i++) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (M2C_FIELD(list, s32 *, 0x34) <= 0) e = NULL;
        else e = fn_800D861C(list, i);
        if (M2C_FIELD(e, s32 *, 0x18) != 0) {
            list = M2C_FIELD(arg0, void **, 0x60);
            if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
            if (i == id) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 7);
            else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 9);
        } else {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), i + 0xB, 0, 0xB);
        }
    }
    list = M2C_FIELD(arg0, void **, 0x60);
    if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x15, 0, id + 0x15);
    M2C_FIELD(arg0, VEntry **, 0x58)->v02(0x15);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x28, 0, 2);
    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0x29, 0, 2);
    M2C_FIELD(arg0, VEntry **, 0x58)->v02(0x29);
}

#pragma global_optimizer off
extern "C" void fn_800DEBEC(void *arg0) {
 s32 i, id;
 u32 shift;
 void *list;
 for(i=0;i<5;i++){
 list=M2C_FIELD(arg0,void **,0x60);
 shift=__cntlzw(M2C_FIELD(list,u32 *,0x34));
 if(__rlwnm(1U, shift, 31, 31) != 0) id=-1;
 else id=M2C_FIELD(fn_800D85C8(list,M2C_FIELD(list,s32 *,0x1c)),s32 *,0x14);
 if(i!=id) M2C_FIELD(arg0,VSwitch **,0x58)->v04(i+1);
 }
 for(i=0;i<5;i++) M2C_FIELD(arg0,VSwitch **,0x58)->v04(i+11);
 M2C_FIELD(arg0,VSwitch **,0x58)->v04(40);
 M2C_FIELD(arg0,VSwitch **,0x58)->v04(41);
}
#pragma global_optimizer reset

#pragma global_optimizer off
extern "C" void fn_800DECD8(void *arg0) {
 s32 i, id;
 u32 shift;
 void *list;
 for(i=0;i<5;i++){
 list=M2C_FIELD(arg0,void **,0x60);
 shift=__cntlzw(M2C_FIELD(list,u32 *,0x34));
 if(__rlwnm(1U, shift, 31, 31) != 0) id=-1;
 else id=M2C_FIELD(fn_800D85C8(list,M2C_FIELD(list,s32 *,0x1c)),s32 *,0x14);
 if(i!=id) M2C_FIELD(arg0,VSwitch **,0x58)->v05(i+1);
 }
 for(i=0;i<5;i++) M2C_FIELD(arg0,VSwitch **,0x58)->v05(i+11);
 M2C_FIELD(arg0,VSwitch **,0x58)->v05(40);
 M2C_FIELD(arg0,VSwitch **,0x58)->v05(41);
}
#pragma global_optimizer reset

void fn_800DEDC4(void *arg0) {
    void fn_800DF420(void *);
    void *list;
    void *n1;
    void *n2;
    s32 a, b, id;

    list = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) n1 = NULL;
    else n1 = fn_800D861C(list, 1);
    list = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(list, s32 *, 0x34) <= 0) n2 = NULL;
    else n2 = fn_800D861C(list, 2);
    a = M2C_FIELD(n1, s32 *, 0x18);
    b = M2C_FIELD(n2, s32 *, 0x18);
    fn_800DF420(arg0);
    if (a != 0 && M2C_FIELD(n1, s32 *, 0x18) == 0) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 1) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 2, 0, 0xA);
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 1) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xC, 0, 0xF);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xC, 0, 0xE);
    }
    if (a == 0 && M2C_FIELD(n1, s32 *, 0x18) != 0) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 1) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 2, 0, 0xB);
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 1) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xC, 0, 0xD);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xC, 0, 0xC);
    }
    if (b != 0 && M2C_FIELD(n2, s32 *, 0x18) == 0) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 2) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 3, 0, 0xA);
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 2) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xD, 0, 0xF);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xD, 0, 0xE);
    }
    if (b == 0 && M2C_FIELD(n2, s32 *, 0x18) != 0) {
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 2) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 3, 0, 0xB);
        list = M2C_FIELD(arg0, void **, 0x60);
        if (__rlwnm(1, __cntlzw(M2C_FIELD(list, u32 *, 0x34)), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, M2C_FIELD(list, s32 *, 0x1C)), s32 *, 0x14);
        if (id == 2) {
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xD, 0, 0xD);
            return;
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x58), 0xD, 0, 0xC);
    }
}

extern "C" s32 fn_800DF138(void *arg0) {
M2C_FIELD(arg0,VObj4 **,0x58)->v06(11);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(12);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(13);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(14);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(15);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(21);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(31);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(32);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(33);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(34);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(35);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(36);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(40);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(41);
}

extern "C" s32 fn_800DF2B0(Obj803ED8F8 *arg0) {
void *p, *parent;
VSlot10Arg *old=M2C_FIELD(arg0,VSlot10Arg**,0x60);
if(old) {
if(old) old->v00(1);
arg0->f60=0;
}
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,-1);
arg0->f60=p;
M2C_FIELD(p,s32*,0x24)=1;
M2C_FIELD(p,s32*,0x28)=0;
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,0);
fn_800D8670(parent,p);
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,1);
fn_800D8670(parent,p);
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,2);
fn_800D8670(parent,p);
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,3);
fn_800D8670(parent,p);
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,4);
fn_800D8670(parent,p);
}

extern "C" void fn_800DF420(void *arg0) {
s32 i;
void *a, *b;
void *p = M2C_FIELD(arg0, void **, 0x60);
if (M2C_FIELD(p, s32 *, 0x34) <= 0) a = NULL;
else a = fn_800D861C(p, 1);
p = M2C_FIELD(arg0, void **, 0x60);
if (M2C_FIELD(p, s32 *, 0x34) <= 0) b = NULL;
else b = fn_800D861C(p, 2);
M2C_FIELD(a, s32 *, 0x18) = 0;
for (i = 0; i < 0x30; i++) {
if (M2C_FIELD((void *)fn_800D63E4(i), u8 *, 4)) {
M2C_FIELD(a, s32 *, 0x18) = 1; break;
}
}
M2C_FIELD(b, s32 *, 0x18) = 0;
if (M2C_FIELD(fn_800D6420(), u8 *, 4)) M2C_FIELD(b, s32 *, 0x18) = 1;
}

void fn_800DF4FC(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    void fn_800DE5B0(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
    fn_800DE5B0(arg0);
}

/* .rodata 803BA658-803BA678 */
const char lbl_803BA658[32] = "def+IF/TITLE\0mainmenu.dia";

s32 lbl_8056F4C0 = 1;
