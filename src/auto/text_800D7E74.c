/* Functions from 0x800D7E74 to 0x800DA24C, a part of text_800D6868.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8000B7A4.h"
#include "cls/S800D85C8.h"
#include "cls/S800D861C.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803ED3F0.h"
#include "cls/Obj803ED438.h"
#include "cls/Obj803ED734.h"
/* structs of this unit (struct conversion, hgen) */
/* S800D8640: first parameter of fn_800D8640 */
#define S800D8640_MEMBERS \
    u8 p0[0x30]; \
    void *f30;
typedef struct S800D8640 { S800D8640_MEMBERS } S800D8640;
/* Obj803ED380: vtable lbl_803ED380 (auto/text_800D7E74.c); ctor/dtor fn_800D8CA8 */
#define Obj803ED380_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
typedef struct Obj803ED380 { Obj803ED380_MEMBERS } Obj803ED380;
/* Obj803ED3B8: vtable lbl_803ED3B8 (auto/text_800D7E74.c); ctor/dtor fn_800D8DDC */
#define Obj803ED3B8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34; \
    void *f38;
typedef struct Obj803ED3B8 { Obj803ED3B8_MEMBERS } Obj803ED3B8;
/* Obj803ED490: vtable lbl_803ED490 (auto/text_800D7E74.c) */
#define Obj803ED490_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    s32 f4C; \
    u8 p50[0x14]; \
    s32 f64; \
    u8 p68[0x8]; \
    void *f70; \
    void *f74; \
    s32 f78;
typedef struct Obj803ED490 { Obj803ED490_MEMBERS } Obj803ED490;
/* Obj803ED49C: vtable lbl_803ED49C (auto/text_800D7E74.c) */
#define Obj803ED49C_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x4]; \
    s32 f60; \
    s32 f64; \
    u8 p68[0x4]; \
    s32 f6C; \
    s32 f70;
typedef struct Obj803ED49C { Obj803ED49C_MEMBERS } Obj803ED49C;
/* Obj803ED4A8: vtable lbl_803ED4A8 (auto/text_800D7E74.c); ctor/dtor fn_800D8E94; alloc size 0x7C */
#define Obj803ED4A8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    M2C_UNK *f10; \
    u8 p14[0x38]; \
    s32 f4C; \
    u8 p50[0x20]; \
    s32 f70; \
    s32 f74;
typedef struct Obj803ED4A8 { Obj803ED4A8_MEMBERS } Obj803ED4A8;
/* Obj803ED4E0: vtable lbl_803ED4E0 (auto/text_800D7E74.c); ctor/dtor fn_800D9538, fn_800D95A4; alloc size 0x40; base Obj803DFE00 */
#define Obj803ED4E0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C;
typedef struct Obj803ED4E0 { Obj803ED4E0_MEMBERS } Obj803ED4E0;
/* Obj803ED528: vtable lbl_803ED528 (auto/text_800D7E74.c) */
#define Obj803ED528_MEMBERS
typedef struct Obj803ED528 { u8 unused; } Obj803ED528;
/* Obj803ED560: vtable lbl_803ED560 (auto/text_800D7E74.c); ctor/dtor fn_800D9B30; alloc size 0x3C; base Obj803DFE00 */
#define Obj803ED560_MEMBERS \
    Obj803DFE00_MEMBERS \
    u32 f34; \
    u32 f38;
typedef struct Obj803ED560 { Obj803ED560_MEMBERS } Obj803ED560;
/* Obj803ED5B0: vtable lbl_803ED5B0 (auto/text_800D7E74.c) */
#define Obj803ED5B0_MEMBERS
typedef struct Obj803ED5B0 { u8 unused; } Obj803ED5B0;
/* Obj803ED5A4: vtable lbl_803ED5A4 (auto/text_800D7E74.c); ctor/dtor fn_800D9ED8; base Obj803ED5B0 */
#define Obj803ED5A4_MEMBERS \
    Obj803ED5B0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    s32 f4C; \
    void *f50; \
    s32 f54; \
    s32 f58; \
    void *f5C;
typedef struct Obj803ED5A4 { Obj803ED5A4_MEMBERS } Obj803ED5A4;
/* Obj803ED5C0: vtable lbl_803ED5C0 (auto/text_800D7E74.c); ctor/dtor fn_800D9DD8 */
#define Obj803ED5C0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x3C]; \
    void *f50; \
    s32 f54; \
    s32 f58; \
    void *f5C;
typedef struct Obj803ED5C0 { Obj803ED5C0_MEMBERS } Obj803ED5C0;
extern void *lbl_8056FED0 __attribute__((aligned(8))); /* starts another original file's .sbss (see the definitions at the end) */

extern const u8 lbl_803BA4C0[];
extern const char lbl_803BA550[];
extern const u8 lbl_803BA568[];

extern M2C_UNK lbl_803ED380[];
extern void *lbl_803ED3B8[];
extern void *lbl_803ED3F0[];
extern void *lbl_803ED400[];
extern void *lbl_803ED438[];
extern u8 lbl_803ED470[];
extern char lbl_803ED47C[];
extern void *lbl_803ED490[];
extern void *lbl_803ED49C[];
extern M2C_UNK lbl_803ED4A8[];
extern void *lbl_803ED4E0[];
extern void *lbl_803ED518[];
extern void *lbl_803ED528[];
extern void *lbl_803ED560[];
extern void *lbl_803ED598[];
extern void *lbl_803ED5A4[];
extern void *lbl_803ED5B0[];
extern void *lbl_803ED5C0[];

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

s32 fn_8039E1C8(s32);

M2C_UNK fn_8037D388(s32, s32, s32);

void *fn_800D85C8(S800D85C8 *, s32);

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
struct StateObj {
    u8 pad[0x50];
    void (StateObj::*state)();
    u8 pad5C[0xC];
    s32 unk68;
    s32 unk6C;
};

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);
extern "C" void *fn_8000D224(void *, void *, void *, void *);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK fn_800121FC(void *);
extern "C" M2C_UNK fn_802A6B00(void *);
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

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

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

static inline void fn_800A3FE8_release(void **ref) {
    void fn_8037D0E8(void *, s32);
    void *ptr;

    if (ref != NULL && (ptr = *ref) != NULL) {
        if (--M2C_FIELD(ptr, s32 *, 8) == 0) {
            fn_8037D0E8(ptr, 0);
        }
    }
}

s32 fn_800A31C0(s32 arg0, s32 arg1);

M2C_UNK fn_8037EDD0(s32,s32,s32);

s32 fn_800A6B18(void);

void fn_800A6BDC(s32 arg0, s32 arg1, void *arg2);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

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

void fn_800C9FE4(void *arg0);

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

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" s32 fn_800D6754(void);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

s32 fn_800D62DC(void);
void *fn_800D6868(void *,s32,s32,s32,s32);
void *fn_800D992C(Obj803ED518 *,s32,s32);

M2C_UNK __ptmf_test(s32);

s32 fn_800D62E8(void);

void fn_800D62F4(void *arg0,s32 arg1,s32 arg2);

void fn_800D63C0(s32 arg0);

u16 * fn_800D6420(void);

s32 fn_800D657C(void);

void fn_800D65AC(void);

void fn_800D66A0(void);

void *fn_800D7E74(Obj803ED438 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);

    extern const f32 lbl_80572090;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803ED438;
    arg0->f0 = 0x42544C53;
    M2C_FIELD(arg0, Triple *, 0x34) = lbl_803C9750;
    arg0->f40 = 0;
    arg0->f44 = lbl_80572090;
    arg0->f48 = 0;
    arg0->f4C = 0;
    return arg0;
}

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0) {
    extern const f32 lbl_80572090;

    if (lbl_80572090 < M2C_FIELD(arg0, f32 *, 0x44)) {
        M2C_FIELD(arg0, f32 *, 0x44) -= farg0;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800D7F0C(void *ptr) {
s32 prev4C;
StateObj34 *arg0=(StateObj34 *)ptr;
extern const f32 lbl_80572090;
if(arg0->unk48>0) arg0->unk48--;
while(arg0->state) {
if(arg0->unk48>0) break;
if(arg0->unk40 && lbl_80572090 < arg0->unk44) break;
void (StateObj34::*prev)()=arg0->state;
prev4C=arg0->unk4C;
(arg0->*arg0->state)();
if(prev==arg0->state && prev4C==arg0->unk4C) break;
}
}
#pragma cplusplus reset

M2C_UNK fn_800D7FE8(void *arg0, s32 arg1) {
    void *fn_800D7E74(Obj803ED438 *, s32);

    fn_800D7E74(arg0, arg1);
    ((Obj803ED400 *)arg0)->f10 = lbl_803ED400;
    ((Obj803ED400 *)arg0)->f0 = 0x424C5353;
    M2C_FIELD(arg0, Triple *, 0x50) = lbl_803C9750;
    ((Obj803ED400 *)arg0)->f5C = 0;
    ((Obj803ED400 *)arg0)->f60 = 0;
    ((Obj803ED400 *)arg0)->f64 = 0;
    ((Obj803ED400 *)arg0)->f6C = 0;
    ((Obj803ED400 *)arg0)->f68 = 0;
    return (M2C_UNK)arg0;
}

void fn_800D8064(s32 arg0, void *arg1, s32 arg2) {
s32 __ptmf_test(s32);
if (__ptmf_test(arg0+0x50)==0) {
s32 first=M2C_FIELD(arg1,s32*,0);
s32 second=M2C_FIELD(arg1,s32*,4);
M2C_FIELD(arg0,s32*,0x54)=second;
M2C_FIELD(arg0,s32*,0x50)=first;
M2C_FIELD(arg0,s32*,0x58)=M2C_FIELD(arg1,s32*,8);
M2C_FIELD(arg0,s32*,0x5C)=arg2;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x6C)=0;
M2C_FIELD(arg0,s32*,0x68)=0;
}}

M2C_UNK fn_800D80E4(Obj803ED49C *arg0, s32 arg1) {
    s32 __ptmf_test(s32);
    const s32 *src;

    if (__ptmf_test((s32) arg0 + 0x50) != 0) {
        s32 first, second;
        src = (const s32 *)&lbl_803C9750;
        first = src[0];
        second = src[1];
        arg0->f54 = second;
        arg0->f50 = first;
        arg0->f58 = src[2];
        arg0->f60 = arg1;
        return first;
    }
}

void fn_800D8148(S8000B7A4 *arg0, s32 arg1) {
    arg0->f68 = arg1;
}

#pragma cplusplus on
extern "C" void fn_800D8150(StateObj *arg0) {
    if (arg0->unk68 > 0) {
        arg0->unk68--;
    }
    while (arg0->state) {
        if (arg0->unk68 > 0) {
            break;
        }
        void (StateObj::*prev)() = arg0->state;
        s32 prev6C = arg0->unk6C;
        (arg0->*arg0->state)();
        if (prev == arg0->state && prev6C == arg0->unk6C) {
            break;
        }
    }
}
#pragma cplusplus reset

void *fn_800D8200(Obj803ED3F0 *arg0, s32 arg1) {

    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803ED3F0;
    arg0->f0 = 0x20494D53;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    return arg0;
}

void *fn_800D825C(Obj803ED3F0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_800D86E4(Obj803ED3F0 *, void *);
    void fn_800D8740(void *);

    extern u8 lbl_803DF4E0[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x38);
        arg0->f10 = lbl_803ED3F0;
        if (temp_r0 != NULL) {
            fn_800D86E4(temp_r0, arg0);
        }
        fn_800D8740(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma opt_propagation off

s32 fn_800D82F8(void *arg0, s32 arg1) {
    void *fn_800D85C8(S800D85C8 *, s32);
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r31;
    s32 var_r4;
    s32 sum;
    var_r31 = arg1;
    if (((Obj803ED3F0 *)arg0)->f24 != 0) {
        if (arg1 < 0) {
            temp_r5 = ((Obj803ED3F0 *)arg0)->f34;
            if (temp_r5 <= 0) var_r0 = ((Obj803ED3F0 *)arg0)->f20;
            else var_r0 = temp_r5 - 1;
            sum = var_r0 + arg1;
            var_r31 = sum + 1;
        }
        temp_r4 = ((Obj803ED3F0 *)arg0)->f34;
        if (temp_r4 <= 0) var_r0_2 = ((Obj803ED3F0 *)arg0)->f20;
        else var_r0_2 = temp_r4 - 1;
        if (var_r0_2 < var_r31) {
            if (temp_r4 <= 0) var_r4 = ((Obj803ED3F0 *)arg0)->f20;
            else var_r4 = temp_r4 - 1;
            var_r31 -= var_r4 + 1;
        }
    }
    if (((Obj803ED3F0 *)arg0)->f28 != 0) {
        if (var_r31 < 0) var_r31 = 0;
        temp_r4_2 = ((Obj803ED3F0 *)arg0)->f34;
        if (temp_r4_2 <= 0) var_r0_3 = ((Obj803ED3F0 *)arg0)->f20;
        else var_r0_3 = temp_r4_2 - 1;
        if (var_r0_3 < var_r31) {
            if (temp_r4_2 <= 0) var_r31 = ((Obj803ED3F0 *)arg0)->f20;
            else var_r31 = temp_r4_2 - 1;
        }
    }
    if (((Obj803ED3F0 *)arg0)->f34 <= 0) {
        ((Obj803ED3F0 *)arg0)->f1C = var_r31;
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0 || M2C_FIELD(fn_800D85C8(arg0, var_r31), s32 *, 0x18) != 0) {
        ((Obj803ED3F0 *)arg0)->f1C = var_r31;
        return 1;
    }
    return 0;
}
#pragma pop

s32 fn_800D8434(void *arg0, s32 arg1) {
    void *fn_800D85C8(S800D85C8 *, s32);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 var_r3;

    var_r30 = 0;
    var_r29 = arg1;
    var_r31 = ((Obj803ED3F0 *)arg0)->f1C;
    if (arg1 == 0) {
        return 1;
    }
loop_2:
    var_r31 += var_r29;
    if ((s32) ((Obj803ED3F0 *)arg0)->f24 != 0) {
        if (var_r31 < 0) {
            temp_r3 = ((Obj803ED3F0 *)arg0)->f34;
            if (temp_r3 <= 0) {
                var_r0 = ((Obj803ED3F0 *)arg0)->f20;
            } else {
                var_r0 = temp_r3 - 1;
            }
            var_r31 = var_r0 + var_r31 + 1;
        }
        temp_r3_2 = ((Obj803ED3F0 *)arg0)->f34;
        if (temp_r3_2 <= 0) {
            var_r0_2 = ((Obj803ED3F0 *)arg0)->f20;
        } else {
            var_r0_2 = temp_r3_2 - 1;
        }
        if (var_r0_2 < var_r31) {
            if (temp_r3_2 <= 0) {
                var_r3 = ((Obj803ED3F0 *)arg0)->f20;
            } else {
                var_r3 = temp_r3_2 - 1;
            }
            var_r31 -= var_r3 + 1;
        }
    }
    if ((s32) ((Obj803ED3F0 *)arg0)->f28 != 0) {
        if (var_r31 < 0) {
            var_r31 = 0;
        }
        temp_r3_3 = ((Obj803ED3F0 *)arg0)->f34;
        if (temp_r3_3 <= 0) {
            var_r0_3 = ((Obj803ED3F0 *)arg0)->f20;
        } else {
            var_r0_3 = temp_r3_3 - 1;
        }
        if (var_r0_3 < var_r31) {
            if (temp_r3_3 <= 0) {
                var_r31 = ((Obj803ED3F0 *)arg0)->f20;
            } else {
                var_r31 = temp_r3_3 - 1;
            }
        }
    }
    if ((s32) ((Obj803ED3F0 *)arg0)->f34 <= 0) {
        ((Obj803ED3F0 *)arg0)->f1C = var_r31;
        return 1;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x2C) == 0) || ((s32) M2C_FIELD(fn_800D85C8(arg0, var_r31), s32 *, 0x18) != 0)) {
        ((Obj803ED3F0 *)arg0)->f1C = var_r31;
        return 1;
    }
    var_r30 += 1;
    if ((s32) ((Obj803ED3F0 *)arg0)->f24 == 0) {
        var_r29 = 1;
        if (arg1 > 0) {
            var_r29 = -1;
        }
    }
    temp_r3_4 = ((Obj803ED3F0 *)arg0)->f34;
    if (temp_r3_4 <= 0) {
        var_r0_4 = ((Obj803ED3F0 *)arg0)->f20;
    } else {
        var_r0_4 = temp_r3_4 - 1;
    }
    if (var_r30 > var_r0_4) {
        return 0;
    }
    goto loop_2;
}

void *fn_800D85C8(S800D85C8 *arg0, s32 arg1) {
    void *p;

    p = arg0->f30;
    while (arg1-- > 0) {
        p = M2C_FIELD(p, void **, 0x3C);
    }
    return p;
}

void *fn_800D861C(S800D861C *arg0, s32 arg1) {
    void *p;

    p = arg0->f30;
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x14) == arg1) {
            break;
        }
        p = M2C_FIELD(p, void **, 0x3C);
    }
    return p;
}

s32 fn_800D8640(S800D8640 *arg0, s32 arg1) {
    void *p;
    s32 i;

    p = arg0->f30;
    i = 0;
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x14) == arg1) {
            return i;
        }
        p = M2C_FIELD(p, void **, 0x3C);
        i++;
    }
    return -1;
}

void *fn_800D8670(void *arg0, void *arg1) {
    void *fn_800D85C8(S800D85C8 *, s32);

    if (M2C_FIELD(arg0, volatile s32 *, 0x34) <= 0) {
        M2C_FIELD(arg0, void **, 0x30) = arg1;
    } else {
        M2C_FIELD(fn_800D85C8(arg0, ((Obj803ED3F0 *)arg0)->f34 - 1), void **, 0x3C) = arg1;
    }
    ((Obj803ED3F0 *)arg0)->f34++;
    M2C_FIELD(arg1, void **, 0x38) = arg0;
    M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    return arg1;
}
void fn_800D86E4(Obj803ED3F0 *arg0, void *arg1);
void fn_800D86E4(Obj803ED3F0 *arg0, void *arg1) {
    void *next;
    void *node;

    node = M2C_FIELD(arg0, void **, 0x30);
    if (node == arg1) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg1, void **, 0x3C);
    } else {
        for (; node != NULL; node = next) {
            next = M2C_FIELD(node, void **, 0x3C);
            if (next == arg1) {
                M2C_FIELD(node, void **, 0x3C) = M2C_FIELD(arg1, void **, 0x3C);
                break;
            }
        }
    }
    arg0->f34 -= 1;
    M2C_FIELD(arg1, s32 *, 0x38) = 0;
    M2C_FIELD(arg1, void **, 0x3C) = NULL;
}

#pragma cplusplus on
extern "C" void fn_800D8740(void *arg0) {
    while (M2C_FIELD(arg0, DelObj10 **, 0x30) != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x30);
    }
}
#pragma cplusplus reset

s32 fn_800D8794(s32 arg0, s32 arg1) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    s32 fn_8039E1C8(s32);
    s32 temp_r31;
    s32 var_r30;

    var_r30 = 0;
    temp_r31 = fn_8037D2CC(arg0, fn_8039E1C8(0x400), 0);
    if (temp_r31 != 0) {
        var_r30 = fn_8037D2CC(arg0, arg1, 0);
        if (var_r30 != 0) {
            fn_8037EEDC(var_r30, fn_8039E1C8(0xFF), arg1);
        }
        fn_8037D388(arg0, temp_r31, 0);
    }
    return var_r30;
}

void fn_800D8848(M2C_UNK arg0) {
    s32 fn_800A6B18(void);
    s32 fn_800A31C0(s32, s32);
    void fn_800A6BDC(s32, s32, void *);
    struct {
        s32 unk0;
        void *unk4;
        s32 pad8[2];
        s32 unk10;
        s32 pad14[3];
    } entry;
    s32 count;
    s32 i;
    s32 obj;

    obj = arg0;
    count = fn_800A31C0(fn_800A6B18(), obj);
    i = 0;
    if (count > 0) {
        while (i < count) {
            entry.unk4 = NULL;
            entry.unk0 = 0;
            entry.unk10 = 0;
            fn_800A6BDC(obj, i, &entry);
            fn_800A3FE8_release(&entry.unk4);
            i++;
        }
    }
}

void *fn_800D88EC(void) {

    return (void *)&lbl_803BA4C0;
}

void fn_800D88F8(s32 arg0) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);

    extern s32 lbl_8056FEB8;
    void *temp_r3;

    temp_r3 = fn_8001787C(0x40);
    if (temp_r3 != NULL) {
        fn_800177E8(temp_r3, arg0);
        M2C_FIELD(temp_r3, void **, 0x10) = lbl_803ED3B8;
        M2C_FIELD(temp_r3, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x38) = 0;
        lbl_8056FEB8 = (s32)temp_r3;
        M2C_FIELD(temp_r3, s32 *, 4) |= 0x80000000;
    }
}

s32 fn_800D8970(void) {
    extern s32 lbl_8056FEB8;

    return M2C_FIELD(lbl_8056FEB8, s32 *, 4) & 0x80000000;
}

void fn_800D8980(u32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056FEB8;
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_80011F5C(s32, u32, s32);
    s32 obj = lbl_8056FEB8;

    if (arg0 >= 40001) {
        if (M2C_FIELD(obj, s32 *, 4) & 0x20000000) {
            fn_80011F5C(obj + 0x3C, arg0 - 40000, arg2);
        }
    } else {
        fn_8000CD34(arg0, 0, 0);
    }
}

s32 fn_800D89B8(void) {
    extern s32 lbl_8056FEB8;
    return lbl_8056FEB8;
}

void *fn_800D89C0(Obj803ED3F0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
    void fn_800D8B10(void *);
    void fn_8001BA88(s32, s32, s32);
    void *obj;

    fn_800D8B10(arg0);
    obj = fn_8000D760(0x40);
    if (obj) obj = fn_80370B34(obj, arg2, arg3, 0xF3000002, 0, 0, 0);
    M2C_FIELD(arg0, void **, 0x34) = obj;
    if (!obj) { fn_800D8B10(arg0); return (void *)0; }
    obj = fn_8000D760(0x40);
    if (obj) obj = fn_80370B34(obj, arg2, arg3, 0xF3000002, 0, 0, 0);
    M2C_FIELD(arg0, void **, 0x38) = obj;
    if (!obj) { fn_800D8B10(arg0); return (void *)0; }
    if (arg1) {
        obj = fn_8000D760(0x40);
        if (obj) obj = fn_80370B34(obj, arg2, arg3, 0xF3000002, 0, 0, 1);
        M2C_FIELD(arg0, void **, 0x3C) = obj;
        if (!obj) { fn_800D8B10(arg0); return (void *)0; }
    }
    fn_8001BA88(arg0->f34, arg0->f38, arg0->f3C);
    return (void *)1;
}

#pragma cplusplus on
extern "C" void fn_8001BA88(s32, s32, s32);
extern "C" void fn_800D8B10(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *)arg0 + i * 4, VChild **, 0x34) != NULL) {
            M2C_FIELD((u8 *)arg0 + i * 4, VChild **, 0x34)->v03();
            M2C_FIELD((u8 *)arg0 + i * 4, s32 *, 0x34) = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}
#pragma cplusplus reset

void *fn_800D8B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_800D89C0(Obj803ED3F0 *, s32, s32, s32);

    void *obj;

    obj = fn_8001787C(0x40);
    if (obj != NULL) {
        fn_800177E8(obj, arg0);
        M2C_FIELD(obj, void **, 0x10) = lbl_803ED380;
        M2C_FIELD(obj, s32 *, 0) = 0x4D424753;
        M2C_FIELD(obj, s32 *, 0x3C) = 0;
        M2C_FIELD(obj, s32 *, 0x38) = 0;
        M2C_FIELD(obj, s32 *, 0x34) = 0;
    }
    return fn_800D89C0(obj, arg1, arg2, arg3);
}

void fn_800D8C1C(void *arg0, const char *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    const s32 *var_r31;

    if (arg3 != -1) {
        fn_8001B480((s32) arg0, arg2, arg3, arg4);
    } else {
        for (var_r31 = (const s32 *) arg1; *var_r31 != -1; var_r31++) {
            fn_8001B480((s32) arg0, arg2, *var_r31, arg4);
        }
    }
}

void *fn_800D8CA8(Obj803ED380 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800D8B10();

    if (arg0 != NULL) {
        arg0->f10 = lbl_803ED380;
        fn_800D8B10(arg0, lbl_803ED380);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800D8D14(Obj803ED3B8 *arg0) {

    VTask *p;
    s32 state;
    u32 flags;

    switch (arg0->f34) {
    case 0:
        p = (VTask *) fn_8001787C(0x68);
        if (p != NULL) {
            p = (VTask *) fn_8000D224(p, arg0, lbl_803ED47C, lbl_803ED470);
        }
        M2C_FIELD(arg0, VTask **, 0x38) = p;
        arg0->f34 = arg0->f34 + 1;
        break;
    case 1:
        p = M2C_FIELD(arg0, VTask **, 0x38);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            if (p != NULL) {
                p->v11();
                *(VTask * volatile *)((u8 *)arg0 + 0x38) = (VTask *) NULL;
            }
            flags = (M2C_FIELD(arg0, volatile u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
            state = arg0->f34;
            M2C_FIELD(arg0, volatile u32 *, 4) = flags;
            arg0->f34 = state + 1;
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *fn_800D8DDC(Obj803ED3B8 *arg0, s32 arg1) {

    extern s32 lbl_8056FEB8;
    VTask *child;
    s32 temp;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VTask **, 0x38);
        arg0->f10 = lbl_803ED3B8;
        if (child != NULL) {
            child->v11();
            arg0->f38 = NULL;
        }
        fn_800121FC((u8 *) arg0 + 0x3C);
        if ((u32) lbl_8056FEB8 == (u32) arg0) {
            lbl_8056FEB8 = 0;
        }
        temp = (s32) arg0 + 0x3C;
        if (temp != 0) {
            fn_802A6B00((void *) temp);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void *fn_800D8E94(Obj803ED4A8 *arg0, void *parent) {
    s32 fn_800116AC(M2C_UNK *);
    void fn_800D62F4(void *, s32, M2C_UNK);
    M2C_UNK fn_800D7FE8();
    struct V3 {
        s32 a;
        s32 b;
        s32 c;
    };

    fn_800D7FE8();
    arg0->f10 = lbl_803ED4A8;
    arg0->f70 = 0;
    arg0->f74 = 0;
    fn_800D62F4(arg0, fn_800116AC(lbl_803ED4A8), 0);
    *(struct V3 *) ((char *) arg0 + 0x34) = (*(struct V3 *)lbl_803ED490);
    arg0->f4C = 0;
    arg0->f4 = (s32) (arg0->f4 | 0x80000000);
    return arg0;
}

void fn_800D8F24(Obj803ED490 *arg0) {
s32 __ptmf_test(s32); s32 fn_8000C308(void); s32 fn_800D62DC(void); s32 fn_800D6754(void); u16 *fn_800D6420(void);
void *fn_800D6868(void*,s32,s32,s32,s32); void *fn_800D992C(Obj803ED518 *,s32,s32); void fn_800D8064(s32,void*,s32);

    Vec12 tmp;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3_5;
    s32 temp_r4;
    u8 temp_r0_3;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r4_2;
    void *var_r3;
    void *var_r3_2;

    temp_r0 = arg0->f4C;
    switch (temp_r0) {                              /* switch 1; irregular */
    case 0x0:                                       /* switch 1 */
        if (fn_800D62DC() == 0) {
            M2C_FIELD(arg0,s32*,0x70) = fn_800D6754();
            arg0->f4C = 0x64;
        }
        return;
    case 0x64:                                      /* switch 1 */
        fn_800C9F20(arg0->f70, 0, 0x4B);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x65:                                      /* switch 1 */
        if (fn_800C9FA4(arg0->f70) != 0) {
            if (fn_800C9FA4(arg0->f70) == 1) {
                arg0->f4C = 0xC8;
                return;
            }
            arg0->f4C = 0x2BC;
            return;
        }
        break;
    case 0xC8:                                      /* switch 1 */
        temp_r3 = arg0->f74;
        if (temp_r3 != NULL) {
            #pragma cplusplus on
((VTask*)temp_r3)->v11();
#pragma cplusplus reset
            arg0->f74 = NULL;
        }
        var_r3 = fn_8001787C(0x84);
        if (var_r3 != NULL) {
            var_r3 = fn_800D6868(var_r3,(s32)arg0, M2C_FIELD(arg0,s32*,0x70), 0, 0);
        }
        arg0->f74 = var_r3;
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0xC9:                                      /* switch 1 */
        temp_r4 = M2C_FIELD(arg0->f74,u32*,4);
        if (!(temp_r4 & 0x80000000)) {
            if (!(temp_r4 & 0x40000000)) {
                arg0->f4C = 0x12C;
            } else {
                arg0->f4C = 0x2BC;
            }
            temp_r3_2 = arg0->f74;
            if (temp_r3_2 != NULL) {
                #pragma cplusplus on
((VTask*)temp_r3_2)->v11();
#pragma cplusplus reset
                arg0->f74 = NULL;
                return;
            }
        }
        break;
    case 0x12C:                                     /* switch 1 */
        temp_r3_3 = arg0->f74;
        if (temp_r3_3 != NULL) {
            #pragma cplusplus on
((VTask*)temp_r3_3)->v11();
#pragma cplusplus reset
            arg0->f74 = NULL;
        }
        var_r3_2 = fn_8001787C(0x78);
        if (var_r3_2 != NULL) {
            var_r3_2 = fn_800D992C(var_r3_2,(s32)arg0, M2C_FIELD(arg0,s32*,0x70));
        }
        arg0->f74 = var_r3_2;
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x12D:                            temp_r4_2 = arg0->f74;
        if (!(M2C_FIELD(temp_r4_2,u32*,0x4) & 0x80000000)) {
            temp_r0_2 = M2C_FIELD(temp_r4_2,s32*,0x74);
            switch (temp_r0_2) {               case 1:                                 /* switch 2 */
                arg0->f4C = 0x190;
                break;
            case 2:                                 /* switch 2 */
                arg0->f4C = 0x190;
                break;
            case 3:                                 /* switch 2 */
                arg0->f4C = 0x2BC;
                break;
            default:                                /* switch 2 */
                arg0->f4C = 0xC8;
                break;
            }
            temp_r3_4 = arg0->f74;
            if (temp_r3_4 != NULL) {
                #pragma cplusplus on
((VTask*)temp_r3_4)->v11();
#pragma cplusplus reset
                arg0->f74 = NULL;
                return;
            }
        }
        break;
    case 0x190:                                     /* switch 1 */
        temp_r0_3 = M2C_FIELD(fn_800D6420(),u8*,4);
        arg0->f78 = (s32) temp_r0_3;
        if ((s32) temp_r0_3 == 0) {
            arg0->f4C = 0x1F4;
            return;
        }
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x191:                                     /* switch 1 */
        fn_800C9F20(arg0->f70, 0, 0x4F);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x192:                                     /* switch 1 */
        temp_r3_5 = fn_800C9FA4(arg0->f70);
        switch (temp_r3_5) {                        /* switch 3; irregular */
        case 1:                                     /* switch 3 */
            arg0->f4C = 0x1F4;
            return;
        case 2:                                     /* switch 3 */
            arg0->f4C = 0x2BC;
            return;
        default:                                    /* switch 3 */
            if (fn_8000C308() != 0) {
                fn_800C9F20(arg0->f70, 0, -1);
                arg0->f4C = 0x2BC;
                return;
            }
            break;
        }
        break;
    case 0x1F4:                                     /* switch 1 */
        tmp=(*(struct Vec12 *)lbl_803ED49C);
        fn_800D8064((s32)arg0,&tmp,0);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x1F5:                                     /* switch 1 */
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            if ((s32) arg0->f64 == 0) {
                arg0->f4 = (s32) (arg0->f4 | 0x08000000);
            }
            arg0->f4C = 0x258;
            return;
        }
        break;
    case 0x258:                                     /* switch 1 */
        if (arg0->f4 & 0x08000000) {
            if ((s32) arg0->f78 == 0) {
                fn_800C9F20(arg0->f70, 0, 0x4D);
            } else {
                fn_800C9F20(arg0->f70, 0, 0x51);
            }
        } else if ((s32) arg0->f78 == 0) {
            fn_800C9F20(arg0->f70, 0, 0x4E);
        } else {
            fn_800C9F20(arg0->f70, 0, 0x52);
        }
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x259:                                     /* switch 1 */
        if (fn_800C9FA4(arg0->f70) != 0) {
            arg0->f4C = 0x2BC;
            return;
        }
        break;
    case 0x2BC:                                     /* switch 1 */
        fn_800C9F70(M2C_FIELD(arg0,s32*,0x70));
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x2BD:                                     /* switch 1 */
        if (!(M2C_FIELD(arg0->f70,u32*,4) & 0x80000000)) {
            arg0->f4 = (s32) (arg0->f4 & 0x7FFFFFFF);
        }
        break;
    }
}

void fn_800D93F0(Obj803ED49C *arg0) {
M2C_UNK fn_800C9F70(s32);
M2C_UNK fn_8001743C();
M2C_UNK fn_8001941C(M2C_UNK);
void fn_800D65AC();
void fn_800D63C0();
s32 fn_800D62DC(void);
s32 fn_800D62E8();
M2C_UNK fn_800D80E4(Obj803ED49C *,M2C_UNK);
s32 fn_800116AC();
M2C_UNK fn_800173EC();
M2C_UNK fn_800193F8();
extern s32 lbl_8056FCE8;
switch(arg0->f6C) {
case 0:
fn_800C9F70(arg0->f70);
fn_8001743C(); lbl_8056FCE8=1; fn_8001941C(1);
arg0->f6C++; break;
case 1:
fn_800D65AC(); fn_800D66A0();
arg0->f6C++; break;
case 2:
fn_800116AC(); fn_800D63C0();
arg0->f6C++; break;
case 3:
if(fn_800D62DC()==0) {
fn_800173EC(); lbl_8056FCE8=0; fn_800193F8();
if(fn_800D62E8()!=0) arg0->f64=1;
fn_800D80E4(arg0,0);
} break;
}
}

void *fn_800D94D8(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800D9538(Obj803ED4E0 *arg0, s32 arg1) {
    s32 fn_80010EB0(void);
    M2C_UNK fn_800177E8(void *, s32);

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803ED4E0;
    arg0->f0 = 0x20575353;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f34 = fn_80010EB0();
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *fn_800D95A4(Obj803ED4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    extern s32 lbl_8056FEC0;
    s32 heap;

    if (arg0 != NULL) {
        heap = arg0->f34;
        arg0->f10 = lbl_803ED4E0;
        if (heap != 0 && arg0->f3C != 0) {
            fn_8037D388(heap, arg0->f3C, 0);
            arg0->f3C = 0;
        }
        arg0->f34 = 0;
        arg0->f38 = 0;
        if ((void *) lbl_8056FEC0 == arg0) {
            lbl_8056FEC0 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800D9654(Obj803ED4E0 *arg0) {
    s32 fn_800D8794(s32, s32);
    M2C_UNK fn_800179FC(s32, void *, ...);

    extern s32 lbl_8056FEC0;
    s32 size;
    s32 temp_r3;

    if (!(arg0->f4 & 0x20000000)) {
        size = 0x106F0;
        arg0->f38 = size;
        temp_r3 = fn_800D8794(arg0->f34, size);
        arg0->f3C = temp_r3;
        if (temp_r3 == 0) {
            fn_800179FC((s32) arg0, (void *) lbl_803BA550);
            arg0->f38 = 0;
            return;
        }
        arg0->f4 = (arg0->f4 | 0x20000000) & 0x7FFFFFFF;
        lbl_8056FEC0 = (s32) arg0;
    }
}

void fn_800D96DC(s32 arg0) {
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x40);
    if (temp_r3 != 0) {
        fn_800D9538(temp_r3, arg0);
    }
}

s32 fn_800D971C(void) {
    extern s32 lbl_8056FEC0;
    return lbl_8056FEC0;
}

s32 fn_800D9724(void) {
    s32 fn_80008168(void);
    extern s32 lbl_8056FEC0;

    if (fn_80008168() != 0) {
        return 0;
    }
    return M2C_FIELD((void *)lbl_8056FEC0, s32 *, 0x3C) + 0x10;
}

s32 fn_800D9760(void) {
    s32 fn_80008168();
    s32 temp_r3;

    temp_r3 = fn_80008168();
    return temp_r3 != 0 ? 0 : 0x106E0;
}

s32 fn_800D9798() {
    s32 fn_8000812C(void);
    extern s32 lbl_8056FEC0;

    if (fn_8000812C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FEC0, s32 *, 0x3C) + 0x2390;
}

s32 fn_800D97D4(void) {
    s32 fn_8000812C();
    s32 temp_r3;

    temp_r3 = fn_8000812C();
    return temp_r3 != 0 ? 0 : 0xE360;
}

s32 fn_800D980C() {
    s32 fn_8000812C(void);
    extern s32 lbl_8056FEC0;

    if (fn_8000812C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FEC0, s32 *, 0x3C) + 0x10;
}

u32 fn_800D9848(void) {
    s32 fn_8000812C();
    s32 temp_r3;

    temp_r3 = fn_8000812C();
    return temp_r3 != 0 ? 0 : 0x11C0;
}

s32 fn_800D987C(void) {
    u32 fn_800D9848();
    s32 fn_80213CA4(s32, u32);
    u32 fn_80213EA0();
    s32 temp_r31;
    u32 temp_r30;

    temp_r31 = fn_800D980C();
    temp_r30 = fn_800D9848();
    if ((temp_r31 == 0) || (temp_r30 < fn_80213EA0())) {
        return 0;
    }
    return fn_80213CA4(temp_r31, temp_r30) != 0;
}

s32 fn_800D98EC(void) {
    s32 fn_800D980C();
    s32 fn_80213DF0();
    if (fn_800D980C() == 0) {
        return 0;
    }
    return fn_80213DF0() != 0;
}

void *fn_800D992C(Obj803ED518 *arg0, s32 arg1, s32 arg2) {
    typedef struct {
        s32 a, b, c;
    } Vec12;

    fn_800D7FE8(arg0, arg1);
    arg0->f10 = lbl_803ED528;
    arg0->f70 = arg2;
    M2C_FIELD(arg0, Vec12 *, 0x34) = (*(Vec12 *)lbl_803ED518);
    arg0->f4C = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void fn_800D99A8(Obj803ED518 *arg0) {
    s32 fn_8000C308(void);
    union {
        u32 word;
        struct {
            u32 a : 1;
            u32 b : 1;
            u32 rest : 30;
        } bits;
    } flags;

    switch (arg0->f4C) {
    case 0:
        if (fn_800D657C() == 0) {
            arg0->f4C = 0x64;
        } else {
            arg0->f74 = 1;
            arg0->f4C = 0x190;
        }
        break;
    case 0x64:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, 0x26);
        arg0->f4C++;
        break;
    case 0x65:
        switch (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x70))) {
        case 1:
            arg0->f74 = 2;
            arg0->f4C = 0x190;
            break;
        case 2:
            arg0->f74 = 3;
            arg0->f4C = 0x190;
            break;
        default:
            if (fn_8000C308() != 0) {
                fn_800C9F20(M2C_FIELD(arg0, void **, 0x70), 0, -1);
                flags.word = arg0->f4;
                arg0->f74 = 0;
                flags.bits.b = 1;
                arg0->f4 = flags.word;
                arg0->f4C = 0x190;
            }
            break;
        }
        break;
    case 0x190:
        flags.word = arg0->f4;
        flags.bits.a = 0;
        arg0->f4 = flags.word;
        break;
    }
}

void *fn_800D9AD0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800D9B30(Obj803ED560 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);

    extern s32 lbl_8056FEC8;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803ED560;
    arg0->f0 = 0x43545053;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    arg0->f4 |= 0x20000000;
    lbl_8056FEC8 = (s32) arg0;
    return arg0;
}

void *fn_800D9B94(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern s32 lbl_8056FEC8;

    if (arg0 != NULL) {
        if ((u32) lbl_8056FEC8 == (u32) arg0) {
            lbl_8056FEC8 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800D9C04(Obj803ED560 *arg0) {
    u32 fn_80017C3C();
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r4;

    temp_r3 = fn_80017C3C();
    if (temp_r3 < (u32) arg0->f34) {
        arg0->f34 = temp_r3;
    }
    temp_r4 = arg0->f34 + 0x3C;
    if (temp_r3 >= temp_r4) {
        temp_r3_2 = arg0->f38;
        arg0->f34 = temp_r4;
        if (temp_r3_2 < -1U) {
            arg0->f38 = (u32) (temp_r3_2 + 1);
        }
    }
}

void fn_800D9C6C(s32 arg0) {
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3C);
    if (temp_r3 != 0) {
        fn_800D9B30(temp_r3, arg0);
    }
}

s32 fn_800D9CAC(void) {
    extern s32 lbl_8056FEC8;
    return lbl_8056FEC8;
}

void fn_800D9CB4(s32 arg0) {
    extern s32 lbl_8056FEC8;
    M2C_FIELD((void *) lbl_8056FEC8, s32 *, 0x34) = 0;
    M2C_FIELD((void *) lbl_8056FEC8, s32 *, 0x38) = arg0;
}

s32 fn_800D9CCC(void) {
    extern s32 lbl_8056FEC8;
    return M2C_FIELD((void *) lbl_8056FEC8, s32 *, 0x38);
}

u32 fn_800D9CD8(u32 arg0) {
    u32 hours;

    hours = (arg0 / 60) / 60;
    if (hours > 0x63U) {
        hours = 0x63U;
    }
    return hours;
}

u32 fn_800D9D00(u32 arg0) {
    u32 ret;
    u32 hours;

    ret = (arg0 / 60) % 60;
    hours = (arg0 / 60) / 60;
    if (hours > 0x63U) {
        ret = 0x3B;
    }
    return ret;
}

#pragma push

void *fn_800D9D38(void *arg0, s32 arg1) {
    s32 fn_80010EB0(void);
    void *fn_800D7E74(Obj803ED438 *, s32);

    extern void *lbl_8056FED0;

    fn_800D7E74(arg0, arg1);
    ((Obj803ED598 *)arg0)->f50 = 0;
    ((Obj803ED598 *)arg0)->f10 = lbl_803ED5C0;
    ((Obj803ED598 *)arg0)->f0 = 0x49474345;
    ((Obj803ED598 *)arg0)->f54 = 0;
    ((Obj803ED598 *)arg0)->f58 = 0;
    ((Obj803ED598 *)arg0)->f5C = 0;
    ((Obj803ED598 *)arg0)->f54 = fn_80010EB0();
    lbl_8056FED0 = arg0;
    ((Obj803ED598 *)arg0)->f4 |= 0x80000000;
    ((Obj803ED598 *)arg0)->f4 &= ~0x20000000;
    M2C_FIELD(arg0, Triple *, 0x34) = (*(struct Triple *)lbl_803ED598);
    ((Obj803ED598 *)arg0)->f4C = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800D9DD8(Obj803ED5C0 *arg0,s32 arg1) {

extern void *lbl_8056FED0;
VTask *p;
DelObj10 *q;
if(arg0) {
p=M2C_FIELD(arg0,VTask**,0x50);
arg0->f10=lbl_803ED5C0;
if(p) {p->v11(); arg0->f50=NULL;}
if(arg0->f54!=0 && arg0->f58!=0) {
fn_8037D388(arg0->f54,arg0->f58,0);
arg0->f58=0;
}
q=M2C_FIELD(arg0,DelObj10**,0x5C);
if(q) {delete q; arg0->f5C=NULL;}
if(lbl_8056FED0==arg0) lbl_8056FED0=NULL;
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

extern "C" void *fn_80168DAC(void *);
extern "C" s32 fn_80168F60(void *,s32,s32);
extern "C" M2C_UNK fn_8000E67C(s32,s32);
extern "C" void fn_800D9ED8(Obj803ED5A4 *arg0) {

void *p;
s32 state=arg0->f4C;
switch(state) {
case 0: {
p=arg0->f50;
if(p) { ((VTask*)p)->v11(); arg0->f50=0; }
p=fn_8001787C(0x168);
if(p) p=fn_800AEEC0(p,(s32)arg0,(s32)lbl_803BA568,(s32)(lbl_803BA568+14),1,0,0);
arg0->f50=p;
arg0->f4C++;
break;
} case 1: {
void *child=arg0->f50;
u32 flags=M2C_FIELD(child,u32*,4);
if(!(flags&0x80000000)) {
if(!(flags&0x20000000)) {
if(child) { ((VTask*)child)->v11(); arg0->f50=0; }
M2C_FIELD(arg0,Vec12*,0x34)=*(const Vec12*)&lbl_803ED5A4;
arg0->f4C=0;
} else arg0->f4C=state+1;
}
break;
} case 2: {
if(arg0->f54&&arg0->f58) {
fn_8037D388(arg0->f54,arg0->f58,0);
arg0->f58=0;
}
s32 buffer=fn_800D8794(arg0->f54,M2C_FIELD(arg0->f50,s32*,0x4C));
arg0->f58=buffer;
p=arg0->f50;
fn_8037EDD0(buffer,M2C_FIELD(p,s32*,0x48),M2C_FIELD(p,s32*,0x4C));
p=arg0->f50;
if(p) { ((VTask*)p)->v11(); arg0->f50=0; }
arg0->f4C++;
break;
} case 3: {
fn_8000E67C(0x7F,arg0->f58);
arg0->f4C++;
break;
} case 4: {
p=arg0->f5C;
if(p) { delete (DelObj10*)p; arg0->f5C=0; }
p=fn_8000D760(0xB9C);
if(p) p=fn_80168DAC(p);
arg0->f5C=p;
if(fn_80168F60(p,arg0->f58,0)==0) {
if(arg0->f54&&arg0->f58) {
fn_8037D388(arg0->f54,arg0->f58,0);
arg0->f58=0;
}
p=arg0->f5C;
if(p) { delete (DelObj10*)p; arg0->f5C=0; }
M2C_FIELD(arg0,Vec12*,0x34)=*(const Vec12*)&lbl_803ED5B0;
arg0->f4C=0;
} else {
if(arg0->f54&&arg0->f58) {
fn_8037D388(arg0->f54,arg0->f58,0);
arg0->f58=0;
}
arg0->f4C++;
}
break;
} case 5: {
M2C_FIELD(arg0,volatile u32*,4)=(arg0->f4&0x7FFFFFFF)|0x20000000;
M2C_FIELD(arg0,Vec12*,0x34)=*(const Vec12*)&lbl_803C9750;
arg0->f4C=0;
break;
}
}
}

#pragma pop

void fn_800DA1F0(s32 arg0) {
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x60);
    if (temp_r3 != 0) {
        fn_800D9D38(temp_r3, arg0);
    }
}

s32 fn_800DA230(void) {
    extern void *lbl_8056FED0;

    return M2C_FIELD(lbl_8056FED0, s32 *, 4) & 0x80000000;
}

s32 fn_800DA240(void) {
    extern void *lbl_8056FED0;
    return M2C_FIELD(lbl_8056FED0, s32 *, 0x5C);
}

M2C_UNK fn_8001941C(s32);

s32 fn_800193F8();

s32 fn_80010EB0(void);

/* .data 803ED348-803ED5F8 */
void fn_800074F8();
void fn_8000B634();
void fn_8000B690();
void fn_8000C3FC();
void fn_8000C40C();
void fn_8000C41C();
void fn_8000C47C();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
M2C_UNK lbl_803ED380[14] = {
    0, 0, (M2C_UNK)&fn_800D8CA8, (M2C_UNK)&fn_803ABC60,
    (M2C_UNK)&fn_803ABC64, (M2C_UNK)&fn_803ABC68, (M2C_UNK)&fn_803ABC6C, (M2C_UNK)&fn_803ABC70,
    (M2C_UNK)&fn_803ABC74, (M2C_UNK)&fn_803ABC78, (M2C_UNK)&fn_803ABC7C, (M2C_UNK)&fn_803ABC80,
    (M2C_UNK)&fn_803ABC88, (M2C_UNK)&fn_800074F8
};
void *lbl_803ED3B8[14] = {
    0, 0, &fn_800D8DDC, &fn_803ABC60,
    &fn_803ABC64, &fn_800D8D14, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED3F0[4] = {
    0, 0, &fn_800D825C, 0
};
void *lbl_803ED400[14] = {
    0, 0, &fn_8000B634, &fn_8000C47C,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED438[14] = {
    0, 0, &fn_8000B690, &fn_800C9FE4,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
u8 lbl_803ED470[11] = {
    0x73, 0x32, 0x73, 0x5F, 0x30, 0x31, 0x2E, 0x73, 0x64, 0x62, 0
};
char lbl_803ED47C[20] = "def+SOUND/SE";
void *lbl_803ED490[3] = {
    0, (void *)0xFFFFFFFF, &fn_800D8F24
};
void *lbl_803ED49C[3] = {
    0, (void *)0xFFFFFFFF, &fn_800D93F0
};
M2C_UNK lbl_803ED4A8[14] = {
    0, 0, (M2C_UNK)&fn_800D94D8, (M2C_UNK)&fn_8000C47C,
    (M2C_UNK)&fn_803ABC64, (M2C_UNK)&fn_8000C41C, (M2C_UNK)&fn_803ABC6C, (M2C_UNK)&fn_8000C40C,
    (M2C_UNK)&fn_803ABC74, (M2C_UNK)&fn_8000C3FC, (M2C_UNK)&fn_803ABC7C, (M2C_UNK)&fn_803ABC80,
    (M2C_UNK)&fn_803ABC88, (M2C_UNK)&fn_800074F8
};
void *lbl_803ED4E0[14] = {
    0, 0, &fn_800D95A4, &fn_803ABC60,
    &fn_803ABC64, &fn_800D9654, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED518[4] = {
    0, (void *)0xFFFFFFFF, &fn_800D99A8, 0
};
void *lbl_803ED528[14] = {
    0, 0, &fn_800D9AD0, &fn_8000C47C,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED560[14] = {
    0, 0, &fn_800D9B94, &fn_800D9C04,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803ED598[3] = {
    0, (void *)0xFFFFFFFF, &fn_800D9ED8
};
void *lbl_803ED5A4[3] = {
    0, (void *)0xFFFFFFFF, &fn_800D9ED8
};
void *lbl_803ED5B0[4] = {
    0, (void *)0xFFFFFFFF, &fn_800D9ED8, 0
};
void *lbl_803ED5C0[14] = {
    0, 0, &fn_800D9DD8, &fn_800C9FE4,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803BA128-803BA588 */
const u8 lbl_803BA4C0[144] = {
    0, 0, 0, 0, 0, 0x10, 0, 0x10, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 0, 0x20, 0, 0x20, 0, 0, 0, 0, 2, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 4, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 8, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0x10, 0, 0, 0,
    0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0, 0x20, 0, 0, 0,
    0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 0x40, 0, 0, 0,
    0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 0, 0x80, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
const char lbl_803BA550[24] = "Suspend Work Alloc Fail";
const u8 lbl_803BA568[32] = {
    0x64, 0x65, 0x66, 0x2B, 0x49, 0x46, 0x2F, 0x45, 0x43, 0x41, 0x54, 0x43, 0x48, 0, 0x47, 0x41,
    0x4D, 0x45, 0x49, 0x4E, 0x46, 0x4F, 0x2E, 0x42, 0x49, 0x4E, 0, 0, 0, 0, 0, 0
};

/* .sdata2 80572090-80572098 */
const f32 lbl_80572090 = 0.0f;

s32 lbl_8056FEB8 = 0;
/* 8-aligned: another original file's .sbss/.bss starts here (this unit holds several files) */
s32 lbl_8056FEC0 __attribute__((aligned(8))) = 0;
/* 8-aligned: another original file's .sbss/.bss starts here (this unit holds several files) */
s32 lbl_8056FEC8 __attribute__((aligned(8))) = 0;
/* 8-aligned: another original file's .sbss/.bss starts here (this unit holds several files) */
void *lbl_8056FED0 __attribute__((aligned(8))) = 0;
