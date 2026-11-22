/* Functions from 0x800D1A60 to 0x800D4234, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B9FB0[];
extern const char lbl_803B9FD4[];
extern const char lbl_803BA000[];
extern s32 lbl_803ED0F0[];
extern void *lbl_803ED120[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on
struct D3F94Pad { unsigned pad; };
struct D3F94Obj : D3F94Pad {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s8(int);
};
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

M2C_UNK fn_8000FC28();

M2C_UNK fn_8000FC40();

M2C_UNK fn_8039E270();

typedef struct Vec4B111C { f32 x, y, z, w; } Vec4B111C;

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

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" void fn_800D8C1C(void *arg0, const char *arg1, s32 arg2, s32 arg3, s32 arg4);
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
extern "C" VMotion *fn_8000B3AC(s32,s32);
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

extern Triple lbl_803ED0D8;
extern Triple lbl_803ED0E4;
extern Triple lbl_803ED0FC;
extern Triple lbl_803ED108;
extern Triple lbl_803ED114;

void fn_800D1F78(void *); void fn_800D1FEC(void *); void fn_800D2064(void *); void fn_800D2174(void *); void fn_800D2C44(void *); void fn_800D25A8(void *); void fn_800D28EC(void *); void fn_800D29B0(void *);
  
s32 lbl_803ED060[3]={0,-1,(s32)fn_800D1F78};
Triple lbl_803ED06C={0,-1,(s32)fn_800D1FEC};
Triple lbl_803ED078={0,-1,(s32)fn_800D2064};
Triple lbl_803ED084={0,-1,(s32)fn_800D2174};
static Triple menuStateD2174_4={0,-1,(s32)fn_800D2C44};
static Triple menuStateD2174_5={0,-1,(s32)fn_800D2C44};
static Triple menuStateD2174_6={0,-1,(s32)fn_800D25A8};
static Triple menuStateD2174_7={0,-1,(s32)fn_800D28EC};
static Triple menuStateD2174_8={0,-1,(s32)fn_800D29B0};
static Triple menuStateD2174_9={0,-1,(s32)fn_800D2174};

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

void fn_800C9FE4(void *arg0);

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

#pragma cplusplus reset

s32 fn_8000C308(void);

M2C_UNK fn_8000B2C0(s32, s32);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_800D7E74(void*,s32);
extern "C" void *fn_8001480C(void*,s32);
extern "C" s32 fn_800160C8(void);
extern "C" s32 fn_800D6754(void);

extern "C" void fn_800D2D08(void*);
extern "C" void *fn_800D1A60(void *arg0,void *arg1,s32 arg2) {

void fn_800D2D08(void*);
void *fn_8000D760(s32);

extern s32 lbl_803ED060[3];
void *p;
fn_800D7E74(arg0,(s32)arg1);
M2C_FIELD(arg0,void**,0x10)=lbl_803ED120;
M2C_FIELD(arg0,s32*,0x60)=arg2;
M2C_FIELD(arg0,s32*,0x4)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,s32*,0x54)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x5c)=0;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x68)=0;
M2C_FIELD(arg0,s32*,0x6c)=0;
M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,s32*,0x74)=0;
M2C_FIELD(arg0,s32*,0x78)=0;
M2C_FIELD(arg0,s32*,0x7c)=0;
M2C_FIELD(arg0,s32*,0x80)=0;
M2C_FIELD(arg0,s32*,0x84)=0;
M2C_FIELD(arg0,s32*,0x88)=0;
M2C_FIELD(arg0,s32*,0x8c)=0;
M2C_FIELD(arg0,s32*,0x90)=0;
M2C_FIELD(arg0,s32*,0x94)=0;
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,s32*,0x9c)=0;
M2C_FIELD(arg0,s32*,0xa0)=0;
M2C_FIELD(arg0,s32*,0xa4)=0;
M2C_FIELD(arg0,s32*,0xa8)=0;
M2C_FIELD(arg0,s32*,0xac)=0;
M2C_FIELD(arg0,s32*,0xb0)=0;
M2C_FIELD(arg0,s32*,0xb4)=0;
M2C_FIELD(arg0,s32*,0xb8)=0;
M2C_FIELD(arg0,s32*,0xbc)=0;
M2C_FIELD(arg0,s32*,0xc0)=0;
M2C_FIELD(arg0,s32*,0xc4)=0;
M2C_FIELD(arg0,s32*,0xc8)=0;
M2C_FIELD(arg0,s32*,0xcc)=0;
M2C_FIELD(arg0,s32*,0xd0)=0;
M2C_FIELD(arg0,s32*,0xd4)=0;
M2C_FIELD(arg0,s32*,0xd8)=0;
M2C_FIELD(arg0,s32*,0xdc)=0;
M2C_FIELD(arg0,s32*,0xe0)=0;
M2C_FIELD(arg0,s32*,0xe4)=0;
M2C_FIELD(arg0,s32*,0xe8)=0;
M2C_FIELD(arg0,s32*,0xec)=0;
M2C_FIELD(arg0,s32*,0xf0)=0;
M2C_FIELD(arg0,s32*,0xf4)=0;
M2C_FIELD(arg0,s32*,0xf8)=0;
M2C_FIELD(arg0,s32*,0xfc)=0;
M2C_FIELD(arg0,s32*,0x100)=0;
M2C_FIELD(arg0,s32*,0x104)=0;
M2C_FIELD(arg0,s32*,0x108)=0;
M2C_FIELD(arg0,s32*,0x10c)=0;
M2C_FIELD(arg0,s32*,0x110)=0;
M2C_FIELD(arg0,s32*,0x114)=0;
M2C_FIELD(arg0,s32*,0x118)=0;
M2C_FIELD(arg0,s32*,0x11c)=0;
M2C_FIELD(arg0,s32*,0x120)=0;
M2C_FIELD(arg0,s32*,0x124)=0;
M2C_FIELD(arg0,s32*,0x128)=0;
M2C_FIELD(arg0,s32*,0x12c)=0;
M2C_FIELD(arg0,s32*,0x130)=0;
M2C_FIELD(arg0,s32*,0x134)=0;
M2C_FIELD(arg0,s32*,0x138)=0;
M2C_FIELD(arg0,s32*,0x13c)=0;
M2C_FIELD(arg0,s32*,0x140)=0;
M2C_FIELD(arg0,s32*,0x144)=0;
M2C_FIELD(arg0,s32*,0x148)=0;
M2C_FIELD(arg0,s32*,0x14c)=0;
M2C_FIELD(arg0,s32*,0x450)=0;
M2C_FIELD(arg0,s32*,0x454)=0;
M2C_FIELD(arg0,s32*,0x468)=0;
M2C_FIELD(arg0,s32*,0x458)=fn_800160C8()==100;
M2C_FIELD(arg0,s32*,0x45c)=0;
M2C_FIELD(arg0,s32*,0x464)=0;
fn_800D2D08(arg0);
p=M2C_FIELD(arg0,void**,0x50);
if(p) { delete (DelObj10*)p; M2C_FIELD(arg0,void**,0x50)=0; }
p=fn_8000D760(0x218);
if(p) p=fn_8001480C(p,0);
M2C_FIELD(arg0,void**,0x50)=p;
M2C_FIELD(p,f32*,0x30)=12.0f;
M2C_FIELD(p,f32*,0x34)=6.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),void**,0x1b0)=fn_800D88EC();
p=M2C_FIELD(arg0,void**,0x64);
if(p) { ((VTask*)p)->v11(); M2C_FIELD(arg0,void**,0x64)=0; }
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,M2C_FIELD(arg0,s32*,0x60),lbl_803BA000,lbl_803BA000+14,2);
M2C_FIELD(arg0,void**,0x64)=p;
M2C_FIELD(arg0,s32*,0x468)=fn_800D6754();
M2C_FIELD(arg0,s32*,0x40)=1;
M2C_FIELD(arg0,Vec12*,0x34)=*(Vec12*)lbl_803ED060;
M2C_FIELD(arg0,s32*,0x4c)=0;
M2C_FIELD(arg0,u32*,4)|=0x80000000;
return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *fn_800D1CE0(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803ED120;
        fn_800D2D08(arg0);
        if (M2C_FIELD(arg0, DelObj10 **, 0x50) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0x50);
            M2C_FIELD(arg0, void **, 0x50) = NULL;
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

typedef struct Obj800D1D80 {
    u8 pad0[0x70];
    s32 a[8];
    s32 b[6][8];
    u8 pad150[0x450 - 0x150];
    s32 c[2];
} Obj800D1D80;

void fn_800D1D80(void *arg0, f32 arg1) {
    M2C_UNK fn_8001A7F8(s32, f32);
    u32 i, j;
    Obj800D1D80 *p = arg0;

    for (i = 0; i < 8; i++) {
        if (p->a[i]) {
            fn_8001A7F8(p->a[i], arg1);
        }
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            if (p->b[i][j]) {
                fn_8001A7F8(p->b[i][j], arg1);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->c[i]) {
            fn_8001A7F8(p->c[i], arg1);
        }
    }
}
M2C_UNK fn_800D1E4C(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    extern void *lbl_805709A0;
    void *obj;
    u32 i, j;
    void *mgr;
    struct {
        u8 pad[0x70];
        s32 a[8];
        s32 b[6][8];
        u8 pad2[0x300];
        s32 c[2];
    } *p = arg0;

    fn_8000FC28();
    fn_8000FB90(2);
    mgr = lbl_805709A0;
    fn_80362950(mgr);
    fn_80363004(mgr);
    fn_80362BB0(mgr);
    obj = M2C_FIELD(mgr, void **, 0x120);
    M2C_FIELD(obj, u32 *, 0x10) &= ~0x40;
    fn_80362BB0(mgr);
    obj = M2C_FIELD(mgr, void **, 0x120);
    M2C_FIELD(obj, u16 *, 0x42) = 50;
    for (i = 0; i < 8; i++) {
        if (p->a[i] != 0) {
            fn_8001A974(p->a[i]);
            fn_8001AAF0(p->a[i]);
        }
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            if (p->b[i][j] != 0) {
                fn_8001A974(p->b[i][j]);
                fn_8001AAF0(p->b[i][j]);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->c[i] != 0) {
            fn_8001A974(p->c[i]);
            fn_8001AAF0(p->c[i]);
        }
    }
    fn_80363074(mgr);
    fn_80362968(mgr);
    fn_8000FC40();
}

void fn_800D1F78(void *arg0) {
    extern Triple lbl_803ED06C;
    s32 temp_r5;
    void *temp_r6;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        temp_r6 = M2C_FIELD(arg0, void **, 0x64);
        if ((M2C_FIELD(temp_r6, s32 *, 4) & 0x20000000) && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x468), s32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x68) = M2C_FIELD(temp_r6, s32 *, 0x64);
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5 + 1;
        }
        break;
    case 1:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED06C;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}

void fn_800D1FEC(void *arg0) {
    extern Triple lbl_803ED078;
    s32 flags;
    s32 state = M2C_FIELD(arg0, s32 *, 0x4C);

    switch (state) {
    case 0:
        flags = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x4C) = state + 1;
        M2C_FIELD(arg0, s32 *, 4) = flags & 0x7FFFFFFF & 0xEFFFFFFF | 0x20000000;
        return;
    case 1:
        if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x10000000) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
            *(Triple *) ((u8 *) arg0 + 0x34) = lbl_803ED078;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        return;
    }
}
void fn_800D2064(void *arg0) {
    s32 fn_800D63D8(void);
    void fn_800D2E1C(void *);
    void fn_800D33B8(void *);
    void fn_800D3784(void *);
    void fn_800D3434(void *);
    void fn_800D35D8(void *);
    void fn_800D8980(u32, s32, s32);
    extern Triple lbl_803ED084;
    
    void *base;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x460) = 0;
        base = (void *) fn_800D63D8();
        M2C_FIELD(arg0, s32 *, 0x58) = (u32) M2C_FIELD(base, u8 *, 0x530F4) >> 3;
        M2C_FIELD(arg0, s32 *, 0x54) = M2C_FIELD(base, u8 *, 0x530F4) % 8;
        fn_800D2E1C(arg0);
        fn_800D33B8(arg0);
        M2C_FIELD(arg0, f32 *, 0x44) = 31.0f;
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 1:
        fn_800D8980(0x9C45, 0, 0);
        fn_800D3434(arg0);
        fn_800D35D8(arg0);
        fn_800D3784(arg0);
        M2C_FIELD(arg0, f32 *, 0x44) = 31.0f;
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        return;
    case 2:
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED084;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        return;
    }
}

#pragma global_optimizer off
void fn_800D2174(void *arg0) {
 void fn_800D3E4C(void*);
 void fn_800D3E9C(void*);
 void fn_800D3EE8(void*);
 void fn_800D3F40(void*);
 void fn_800D3F94(void*);
 extern s32 lbl_803ED060[3];

 void *obj,*elem;
 u32 flags;
 s32 state,delta,v,nz;

 state=M2C_FIELD(arg0,s32*,0x4C);
 if(state==0)goto state0;
 if(state==0x64)goto state64;
 if(state==0x65)goto state65;
 if(state==0xC8)goto stateC8;
 if(state==0xC9)goto stateC9;
 if(state==0xCA)goto stateCA;
 return;
 state0:
  if(fn_8000C308()!=0){
   fn_800D3F94(arg0);
   M2C_FIELD(arg0,f32*,0x44)=30.0f;
   M2C_FIELD(arg0,s32*,0x460)=1;
   M2C_FIELD(arg0,Triple*,0x34)=menuStateD2174_4;
   M2C_FIELD(arg0,s32*,0x4C)=0;
   return;
  }
  obj=M2C_FIELD(arg0,void**,0x50);
  flags=M2C_FIELD(obj,u32*,0x64);
  delta=0;
  if(flags&0x10000000)delta=-1;
  if(flags&0x20000000)delta+=1;
  if(delta!=0){
   if(M2C_FIELD(arg0,s32*,0x54)+delta<0)goto out;
   if(M2C_FIELD(arg0,s32*,0x54)+delta>7)goto out;
   fn_8000CD34(7,0,0);
   if(delta>0)fn_800D3E4C(arg0);else fn_800D3E9C(arg0);
   M2C_FIELD(arg0,f32*,0x44)=8.0f;
   return;
  out:
   fn_8000CD34(9,0,0);
   if(delta>0){fn_800D3E4C(arg0);fn_800D3EE8(arg0);}
   else {fn_800D3E9C(arg0);fn_800D3F40(arg0);}
   M2C_FIELD(arg0,f32*,0x44)=12.0f;
   return;
  }
  delta=0;
  if(flags&0x40000000)delta=-1;
  if(flags & 0x80000000ULL)delta+=1;
  if(delta!=0){
   fn_8000CD34(9,0,0);
   if(delta>0)fn_800D3EE8(arg0);else fn_800D3F40(arg0);
   M2C_FIELD(arg0,f32*,0x44)=12.0f;
   return;
  }
  if(M2C_FIELD(obj,u32*,0x54)&0x01000000){
   elem=(u8*)arg0+(M2C_FIELD(arg0,s32*,0x58)<<7);
   nz=(M2C_FIELD((u8*)elem+(M2C_FIELD(arg0,s32*,0x54)<<4),s32*,0x150)!=0);
   M2C_FIELD(arg0,s32*,0x45C)=nz;
   if(M2C_FIELD(arg0,s32*,0x458)!=0||nz!=0){
    fn_8000CD34(1,0,0);
    M2C_FIELD(arg0,s32*,0x4C)=0x64;
    return;
   }
   fn_8000CD34(3,0,0);
   M2C_FIELD(arg0,f32*,0x44)=12.0f;
   return;
  }
  if(M2C_FIELD(obj,u32*,0x54)&0x02000000){
   fn_8000CD34(2,0,0);
   fn_800D3F94(arg0);
   M2C_FIELD(arg0,f32*,0x44)=30.0f;
   M2C_FIELD(arg0,Triple*,0x34)=menuStateD2174_5;
   M2C_FIELD(arg0,s32*,0x4C)=0;
  }
  return;
 state64:
  if(M2C_FIELD(arg0,s32*,0x458)!=0){
   obj=M2C_FIELD(arg0,void**,0x468);
   v=1;
   fn_800C9F20(obj,M2C_FIELD(arg0,s32*,0x45C)==0?2:v,-1);
  }else{
   fn_800C9F20(M2C_FIELD(arg0,void**,0x468),3,-1);
  }
  M2C_FIELD(arg0,s32*,0x4C)=M2C_FIELD(arg0,s32*,0x4C)+1;
  return;
 state65:
  v=fn_800C9FA4(M2C_FIELD(arg0,void**,0x468));
  if(v==1)goto result1;
 if(v==3)goto result3;
 if(v==2)goto result2;
 goto defaultResult;
  result1:
   if(M2C_FIELD(arg0,s32*,0x458)!=0) {
    M2C_FIELD(arg0,Triple*,0x34)=menuStateD2174_6;
    M2C_FIELD(arg0,s32*,0x4C)=0;
    return;
   }
   M2C_FIELD(arg0,Triple*,0x34)=menuStateD2174_7;
   M2C_FIELD(arg0,s32*,0x4C)=0;
   return;
  result3:
   M2C_FIELD(arg0,Triple*,0x34)=menuStateD2174_8;
   M2C_FIELD(arg0,s32*,0x4C)=0;
   return;
  result2:
   M2C_FIELD(arg0,s32*,0x4C)=0xC8;
   return;
defaultResult:
  if(fn_8000C308()!=0){
   M2C_FIELD(arg0,s32*,0x460)=1;
   M2C_FIELD(arg0,s32*,0x4C)=0xC8;
  }
  return;
 stateC8:
  fn_800C9F70((s32)M2C_FIELD(arg0,void**,0x468));
  M2C_FIELD(arg0,s32*,0x4C)=M2C_FIELD(arg0,s32*,0x4C)+1;
  return;
 stateC9:
  if((M2C_FIELD(M2C_FIELD(arg0,void**,0x468),u32*,4)&0x80000000)==0)
   M2C_FIELD(arg0,s32*,0x4C)=state+1;
  return;
 stateCA:
  M2C_FIELD(arg0,Triple*,0x34)=menuStateD2174_9;
  M2C_FIELD(arg0,s32*,0x4C)=0;
  return;
}
#pragma global_optimizer reset

void fn_800D25A8(void *arg0) {
 s32 fn_800C9FA4(void *); s32 fn_8000C308(void); s32 fn_800D62DC(void); s32 fn_800D62E8(void);
 s32 fn_800116AC(); void fn_800C9F20(void *,s32,s32); M2C_UNK fn_800C9F70(s32);
 void fn_800D65AC(void); void fn_800D65FC(s32); void fn_800D63C0(s32);
 void fn_800D2E1C(void *); void fn_800D3D50(s32,u32,s32); void fn_800D3AC0(void *,u32,s32); void fn_800D3D7C(s32,s32); void fn_800D3BC8(void *,s32);
 M2C_UNK fn_8001743C(); M2C_UNK fn_800173EC(); M2C_UNK fn_800193F8(); M2C_UNK fn_8001941C(M2C_UNK);
 extern s32 lbl_8056FCE8;
 s32 state=M2C_FIELD(arg0,s32*,0x4C);
 switch(state) {
 case 0:
 if(M2C_FIELD(arg0,s32*,0x45C)==0) fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x43);
 else fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x47);
 M2C_FIELD(arg0,s32*,0x4C)++; break;
 case 1:
 switch(fn_800C9FA4(M2C_FIELD(arg0,void**,0x468))) {
 case 1: M2C_FIELD(arg0,s32*,0x4C)=100; break;
 case 2: M2C_FIELD(arg0,s32*,0x4C)=200; break;
 default:
 if(fn_8000C308()!=0) { M2C_FIELD(arg0,s32*,0x460)=1; M2C_FIELD(arg0,s32*,0x4C)=200; } break;
 } break;
 case 100:
 if(fn_800D62DC()==0) {
 fn_800C9F70(M2C_FIELD(arg0,s32*,0x468));fn_8001743C();lbl_8056FCE8=1;fn_8001941C(1);
 M2C_FIELD(arg0,s32*,0x4C)++;
 } break;
 case 101:
 fn_800D65AC();fn_800D65FC(M2C_FIELD(arg0,s32*,0x54)+M2C_FIELD(arg0,s32*,0x58)*8);
 fn_800D63C0(fn_800116AC()); M2C_FIELD(arg0,s32*,0x4C)++;break;
 case 102:
 if(fn_800D62DC()==0) {
 M2C_FIELD(arg0,s32*,0x460)=fn_800D62E8();
 fn_800173EC();lbl_8056FCE8=0;fn_800193F8();
 if(M2C_FIELD(arg0,s32*,0x460)==0) {
 fn_800D2E1C(arg0);fn_800D3D50((s32)arg0,M2C_FIELD(arg0,s32*,0x54),1);fn_800D3AC0(arg0,M2C_FIELD(arg0,s32*,0x54),1);
 fn_800D3D7C((s32)arg0,1);fn_800D3BC8(arg0,1);M2C_FIELD(arg0,s32*,0x464)++;
 }
 M2C_FIELD(arg0,s32*,0x4C)++;
 } break;
 case 103:
 if(M2C_FIELD(arg0,s32*,0x460)==0) {
 if(M2C_FIELD(arg0,s32*,0x45C)==0) fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x45);
 else fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x49);
 } else {
 if(M2C_FIELD(arg0,s32*,0x45C)==0) fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x46);
 else fn_800C9F20(M2C_FIELD(arg0,void**,0x468),0,0x4A);
 }
 M2C_FIELD(arg0,s32*,0x4C)++;break;
 case 104:
 if(fn_800C9FA4(M2C_FIELD(arg0,void**,0x468))==1) M2C_FIELD(arg0,s32*,0x4C)=200;
 break;
 case 200:
 fn_800C9F70(M2C_FIELD(arg0,s32*,0x468)); M2C_FIELD(arg0,s32*,0x4C)++;break;
 case 201:
 if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x468),u32*,4)&0x80000000)) M2C_FIELD(arg0,s32*,0x4C)=state+1;
 break;
 case 202:
 if(M2C_FIELD(arg0,s32*,0x460)==0) {
 M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED0D8; M2C_FIELD(arg0,s32*,0x4C)=0;
 } else {
 M2C_FIELD(arg0,Triple*,0x34)=lbl_803ED0E4; M2C_FIELD(arg0,s32*,0x4C)=0;
 } break;
 }
}

void fn_800D6630(s32 arg0);
void fn_800D28EC(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        fn_800D6630(M2C_FIELD(arg0, s32 *, 0x54) + M2C_FIELD(arg0, s32 *, 0x58) * 8);
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 1:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x468));
        M2C_FIELD(arg0, s32 *, 0x4C)++;
        break;
    case 2:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x468), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
            M2C_FIELD(arg0, Vec12 *, 0x34) = *(Vec12 *)lbl_803ED0F0;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        break;
    }
}

void fn_800D29B0(void *arg0) {
    typedef struct { s32 x, y, z; } Vec;
    s32 fn_800C9FA4(void *);
    s32 fn_8000C308(void);
    s32 fn_800D62DC(void);
    s32 fn_800D62E8(void);
    s32 fn_800116AC();
    void fn_800C9F20(void *, s32, s32);
    M2C_UNK fn_800C9F70(s32);
    void fn_800D6664(s32);
    void fn_800D2E1C(void *);
    void fn_800D3D50(s32, u32, s32);
    void fn_800D3AC0(void *, u32, s32);
    void fn_800D3D7C(s32, s32);
    void fn_800D3BC8(void *, s32);
    void fn_800D63C0(s32);

    s32 temp_r5;
    s32 temp_r3;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r5) {
    case 0:
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x468), 0, 0x18);
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        break;
    case 1:
        switch (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x468))) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x64;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
            break;
        default:
            if (fn_8000C308() != 0) {
                M2C_FIELD(arg0, s32 *, 0x460) = 1;
                M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
            }
            break;
        }
        break;
    case 0x64:
        if (fn_800D62DC() == 0) {
            fn_800D6664(M2C_FIELD(arg0, s32 *, 0x54) + M2C_FIELD(arg0, s32 *, 0x58) * 8);
            fn_800D63C0(fn_800116AC());
            fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x468));
            M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        }
        break;
    case 0x65:
        if (fn_800D62DC() == 0) {
            temp_r3 = fn_800D62E8();
            M2C_FIELD(arg0, s32 *, 0x460) = temp_r3;
            if (temp_r3 == 0) {
                fn_800D2E1C(arg0);
                fn_800D3D50((s32)arg0, M2C_FIELD(arg0, s32 *, 0x54), 1);
                fn_800D3AC0(arg0, M2C_FIELD(arg0, s32 *, 0x54), 1);
                fn_800D3D7C((s32)arg0, 1);
                fn_800D3BC8(arg0, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        }
        break;
    case 0x66:
        if (M2C_FIELD(arg0, s32 *, 0x460) == 0) {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x468), 0, 0x1A);
        } else {
            fn_800C9F20(M2C_FIELD(arg0, void **, 0x468), 0, 0x1B);
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        break;
    case 0x67:
        if (fn_800C9FA4(M2C_FIELD(arg0, void **, 0x468)) == 1) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xC8;
        }
        break;
    case 0xC8:
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x468));
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        break;
    case 0xC9:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x468), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5 + 1;
        }
        break;
    case 0xCA:
        if (M2C_FIELD(arg0, s32 *, 0x460) == 0) {
            M2C_FIELD(arg0, Vec *, 0x34) = *(Vec *)&lbl_803ED0FC;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        } else {
            M2C_FIELD(arg0, Vec *, 0x34) = *(Vec *)&lbl_803ED108;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        break;
    }
}

void fn_800D2C44(void *arg0) {
    M2C_UNK fn_8000B2C0(s32, s32);

    TaskFlags *flags;
    u32 i;
    s32 next;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        flags = (TaskFlags *) ((u8 *) arg0 + 4);
        flags->b0 = 0;
        flags->b3 = 0;
        for (i = 0; i < 8; i++) {
            fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x64), i + 1);
        }
        fn_800D2D08(arg0);
        next = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        M2C_FIELD(arg0, f32 *, 0x44) = 30.0f;
        M2C_FIELD(arg0, s32 *, 0x4C) = next;
        break;
    case 1:
        fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x64), -1);
        M2C_FIELD(arg0, Triple *, 0x34) = lbl_803ED114;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        break;
    }
}

#pragma cplusplus on
#pragma push
#pragma global_optimizer off
extern "C" void fn_800D2D08(void *arg0) {
u8 *row,*p; u32 k,i,j;
M2C_FIELD(arg0,u32*,0x54)=0;
M2C_FIELD(arg0,u32*,0x58)=0;
M2C_FIELD(arg0,u32*,0x5C)=0;
p=(u8*)arg0;
for(i=0;i<8;i++,p+=4) {
if(M2C_FIELD(p,DelObj4**,0x70)!=0) {
delete M2C_FIELD(p,DelObj4**,0x70);
M2C_FIELD(p,DelObj4**,0x70)=0;
}
}
row=(u8*)arg0;
for(i=0;i<6;i++,row+=0x20) {
p=row;
for(j=0;j<8;j++,p+=4) {
if(M2C_FIELD(p,DelObj4**,0x90)!=0) {
delete M2C_FIELD(p,DelObj4**,0x90);
M2C_FIELD(p,DelObj4**,0x90)=0;
}
}
}
for(k=0;k<2;k++,arg0=(u8*)arg0+4) {
if(M2C_FIELD(arg0,DelObj4**,0x450)!=0) {
delete M2C_FIELD(arg0,DelObj4**,0x450);
M2C_FIELD(arg0,DelObj4**,0x450)=0;
}
}
}
#pragma pop
#pragma cplusplus reset

void fn_800D2E1C(void *arg0) {
    struct Src { u8 pad[4]; u8 active; s8 b; u8 c; u8 d; s32 e; };
    struct Slot { s32 a; s32 b; s32 c; s32 d; };
    struct Obj { u8 pad[0x150]; struct Slot slots[6][8]; };
    s32 fn_800D63D8(void);
    s32 fn_800D63E4(s32);
    struct Obj *obj;
    struct Src *src;
    s32 i;
    s32 j;

    fn_800D63D8();
    obj = arg0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            src = (struct Src *) fn_800D63E4(j + i * 8);
            if (src->active != 0) {
                obj->slots[i][j].a = src->b;
                obj->slots[i][j].b = src->e;
                obj->slots[i][j].c = src->c;
                obj->slots[i][j].d = src->d;
            } else {
                obj->slots[i][j].a = 0;
                obj->slots[i][j].b = 0;
                obj->slots[i][j].c = 0;
                obj->slots[i][j].d = 0;
            }
        }
    }
}

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_800D2ECC(void *arg0, s32 arg1, u32 arg2) {
M2C_UNK fn_8001B7E4(s32,s32,s32,s8);
u32 fn_800D9CD8(u32);
u32 fn_800D9D00(u32);
u32 offset=arg2*4;
u32 base=(u32)arg0+arg1*32+0x90;
u32 number=arg2+arg1*8+1;
u32 entry;
u32 col,row;
u32 rowbase;
u32 a,b;
s32 state;
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,100,(s8)(number/10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,101,(s8)(number%10));
row=arg1*128; col=arg2*16;
rowbase=(u32)arg0+row;
entry=rowbase+col;
state=M2C_FIELD(entry,s32*,0x150);
switch(state) {
case 0:
fn_8001B7E4(M2C_FIELD(base,s32*,offset),1,102,8);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,102,2);
break;
case 8:
fn_8001B7E4(M2C_FIELD(base,s32*,offset),1,102,(s8)(state-1));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,102,1);
break;
default:
fn_8001B7E4(M2C_FIELD(base,s32*,offset),1,102,(s8)(state-1));
}
if(M2C_FIELD(entry,s32*,0x150)) {
rowbase=(u32)arg0+row;
entry=rowbase+col;
a=fn_800D9CD8(M2C_FIELD(entry,u32*,0x154));
b=fn_800D9D00(M2C_FIELD(entry,u32*,0x154));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,103,(s8)(a/10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,104,(s8)(a%10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,106,(s8)(b/10));
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,107,(s8)(b%10));
} else {
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,103,10);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,104,10);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,106,10);
fn_8001B8D0(M2C_FIELD(base,s32*,offset),1,107,10);
}
}

void fn_800D3114(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_8001B7E4(s32,s32,s32,s8);
u32 fn_800D9CD8(u32);
u32 fn_800D9D00(u32);
u32 base=(u32)arg0+arg1*4;
u32 number=arg3+arg2*8+1;
u32 col,row,rowbase,tab,ent;
u32 a,b;
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,200,(s8)(number/10));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,201,(s8)(number%10));
row=arg2*128; col=arg3*16;
rowbase=(u32)arg0+row;
tab=rowbase+0x150;
if(M2C_FIELD(tab+col,s32*,0)) {
fn_8001B7E4(M2C_FIELD(base,s32*,0x450),1,202,(s8)(M2C_FIELD(tab+col,s32*,0)-1));
if(M2C_FIELD(tab+col,s32*,0)==8) fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,202,1);
else fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,202,0);
rowbase=(u32)arg0+row;
ent=rowbase+col;
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,208,(s8)M2C_FIELD(ent,s32*,0x158));
fn_8001B7E4(M2C_FIELD(base,s32*,0x450),1,209,(s8)(M2C_FIELD(tab+col,s32*,0)-1));
rowbase=(u32)arg0+row;
ent=rowbase+col;
a=fn_800D9CD8(M2C_FIELD(ent,u32*,0x154));
b=fn_800D9D00(M2C_FIELD(ent,u32*,0x154));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,203,(s8)(a/10));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,204,(s8)(a%10));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,206,(s8)(b/10));
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,207,(s8)(b%10));
} else {
fn_8001B7E4(M2C_FIELD(base,s32*,0x450),1,202,0);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,202,2);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,208,0);
fn_8001B7E4(M2C_FIELD(base,s32*,0x450),1,209,0);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,209,2);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,203,10);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,204,10);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,206,10);
fn_8001B8D0(M2C_FIELD(base,s32*,0x450),1,207,10);
}
}

#pragma opt_propagation reset

#pragma cplusplus on
extern "C" void fn_800D33B8(void *arg0) {
    s32 temp;

    temp = fn_8000B214(M2C_FIELD(arg0, s32 *, 0x64), 0);
    M2C_FIELD(arg0, s32 *, 0x6C) = temp;
    fn_8001B8D0(temp, 0x13, 0, M2C_FIELD(arg0, s32 *, 0x58) + 1);
    fn_8001B8D0(M2C_FIELD(arg0, s32 *, 0x6C), 0xA, 0, 6);
    M2C_FIELD(arg0, VMotion **, 0x6C)->v06(0xE);
}

#pragma cplusplus reset
void fn_800D3434(void *arg0) {
    struct VMotion *fn_8000B3AC(s32,s32);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E338(void*,void*,void*);
    void fn_800D2ECC(void*,s32,u32);

    f32 matrix[12];
    Vec4B111C pos;
    u8 *rowptr,*slot;
    u32 row, col;
    f32 zero,dy,dx,x,y;
    (void)0.0f; /* pool order: 0.0f is created before 2.0f and 11.0f */
    dx=2.0f; dy=11.0f; zero=0.0f;
    rowptr=(u8*)arg0;
    for(row=0;row<6;row++,rowptr+=32) {
        x=0.0f; y=x;
        fn_8039E28C(matrix);
        slot=rowptr;
        for(col=0;col<8;col++,slot+=4) {
            void *obj=fn_8000B3AC(M2C_FIELD(arg0,s32*,0x64),1);
            M2C_FIELD(slot,void**,0x90)=obj;
            fn_8039E270((u8*)obj+16,matrix);
            x-=dx; y-=dy;
            fn_8039E28C(matrix);
            M2C_FIELD(&pos,u32*,0)=0; M2C_FIELD(&pos,u32*,4)=0; M2C_FIELD(&pos,u32*,8)=0; M2C_FIELD(&pos,u32*,12)=0;
            pos.x=x; pos.y=y; pos.z=zero;
            fn_8039E338(matrix,matrix,&pos);
            if(row==M2C_FIELD(arg0,u32*,0x58)) {
                MotionCall03(M2C_FIELD(slot,void**,0x90),-1,1);
                fn_800D2ECC(arg0,row,col);
                if(col!=M2C_FIELD(arg0,u32*,0x54)) fn_800D8C1C(M2C_FIELD(slot,void**,0x90),lbl_803B9FB0,1,-1,6);
            } else MotionCall06(M2C_FIELD(slot,void**,0x90),-1);
        }
    }
}

#pragma cplusplus on

extern "C" M2C_UNK fn_8039E338(void*,void*,void*);
extern "C" void fn_800D35D8(void *arg0) {
    
    f32 matrix[12];
    Vec4B111C position;
    f32 x=0.0f, y=x;
    u8 *p;
    s32 i;
    ((M2C_UNK (*)(void*))fn_8039E28C)(matrix);
    p=(u8*)arg0;
    for(i=0;i<8;i++,p+=4) {
        s32 child=(s32)fn_8000B3AC(M2C_FIELD(arg0,s32*,0x64),2);
        M2C_FIELD(p,s32*,0x70)=child;
        fn_8001B480(child,12,1,6);
        ((M2C_UNK (*)(s32,s32))fn_8039E270)(M2C_FIELD(p,s32*,0x70)+0x10,(s32)matrix);
        x-=2.0f;
        y-=11.0f;
        ((M2C_UNK (*)(void*))fn_8039E28C)(matrix);
        ((u32*)&position)[0]=0;
        ((u32*)&position)[1]=0;
        ((u32*)&position)[2]=0;
        ((u32*)&position)[3]=0;
        position.x=x; position.y=y; position.z=0.0f;
        fn_8039E338(matrix,matrix,&position);
    }
    M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x54)*4,VMotion**,0x70)->v03(13,1);
    fn_8001B480(M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x54)*4,s32*,0x70),12,1,0);
    M2C_FIELD(arg0,VMotion**,0x6C)->v03(14,1);
    fn_8001B480(M2C_FIELD(arg0,s32*,0x6C),14,1,M2C_FIELD(arg0,s32*,0x54));
}

extern "C" void fn_800D3784(void *arg0) {
    VMotion *temp_r3;

    temp_r3 = fn_8000B3AC(M2C_FIELD(arg0, s32 *, 0x64), 3);
    M2C_FIELD(arg0, VMotion **, 0x450) = temp_r3;
    temp_r3->v06(-1);
    temp_r3 = fn_8000B3AC(M2C_FIELD(arg0, s32 *, 0x64), 3);
    M2C_FIELD(arg0, VMotion **, 0x454) = temp_r3;
    temp_r3->v06(-1);
    M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), VMotion **, 0x450)->v03(-1, 1);
    fn_800D3114(arg0, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54));
}

extern "C" M2C_UNK fn_800D3830(void *arg0) {
M2C_UNK fn_8001B480(s32,s32,s32,s32);

void *p; void *(*table)[8];
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x54),s32*,0x70),12,1,1);
table=(void *(*)[8])((u8*)arg0+0x90);
fn_800D8C1C(table[M2C_FIELD(arg0,s32*,0x58)][M2C_FIELD(arg0,s32*,0x54)],lbl_803B9FB0,1,-1,12);
p=M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x54),void**,0x70);
((VMotion*)p)->v03(13,1);
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x54),s32*,0x70),13,1,21);
fn_8001B480(M2C_FIELD(arg0,s32*,0x6C),14,1,M2C_FIELD(arg0,s32*,0x54)+23);
p=M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x5C),void**,0x450);
((VMotion*)p)->v03(-1,1);
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32*,0x5C),s32*,0x450),-1,1,7);
fn_800D3114(arg0,M2C_FIELD(arg0,s32*,0x5C),M2C_FIELD(arg0,s32*,0x58),M2C_FIELD(arg0,s32*,0x54));
#pragma cplusplus off
}
#pragma cplusplus on
extern "C" void fn_800D3968(void *arg0) {

    VMotion **entry;
    s32 i;
    s32 cur;
    s32 prev;
    s32 next;
    u8 *slot;

    fn_8001B480(M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x70), 0xD, 1, 0x16);
    entry = (VMotion **) arg0;
    for (i = 0; i < 8; i++, entry++) {
        cur = M2C_FIELD(arg0, s32 *, 0x54);
        prev = cur - 1;
        if (prev < 0) {
            prev = 7;
        }
        next = cur + 1;
        if (cur > 7) {
            cur = 0;
        }
        if (i != prev && i != cur && i != next) {
            ((VMotion *) M2C_FIELD(entry, VMotion **, 0x70))->v06(0xD);
        }
    }
    slot = (u8 *) arg0 + (M2C_FIELD(arg0, s32 *, 0x58) << 5);
    slot = slot + (M2C_FIELD(arg0, s32 *, 0x54) << 2);
    fn_800D8C1C(M2C_FIELD(slot, void **, 0x90), lbl_803B9FB0, 1, -1, 0x14);
    fn_8001B480(M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x70), 0xC, 1, 7);
    fn_800D8C1C(M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), void **, 0x450), lbl_803B9FD4, 1, -1, 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = (M2C_FIELD(arg0, s32 *, 0x5C) + 1) % 2;
#pragma cplusplus reset
}

#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_800D3AC0(void *arg0, u32 arg1, s32 arg2) {

    void fn_800D2ECC(void *, s32, u32);
    u32 offset=arg1*4;
    u8 *row;
    u8 *cur;

    cur=(u8*)arg0+(M2C_FIELD(arg0,s32*,0x58)<<5);
    M2C_FIELD(cur + offset, VMotion **, 0x90)->v03(-1, 1);
    fn_800D2ECC(arg0, M2C_FIELD(arg0, s32 *, 0x58), arg1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x54) == (s32) arg1) {
        row=(u8*)arg0+(M2C_FIELD(arg0,s32*,0x58)<<5);
        fn_800D8C1C(M2C_FIELD(row + offset, void **, 0x90), lbl_803B9FB0, 1, -1, arg2 ? 1 : 2);
    } else {
        row=(u8*)arg0+(M2C_FIELD(arg0,s32*,0x58)<<5);
        fn_800D8C1C(M2C_FIELD(row + offset, void **, 0x90), lbl_803B9FB0, 1, -1, arg2 ? 7 : 8);
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800D3BC8(void *arg0, s32 arg1) {

    M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), VMotion **, 0x450)->v03(-1, 1);
    fn_800D3114(arg0, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54));
    fn_800D8C1C(M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), void **, 0x450), lbl_803B9FD4, 1, -1, arg1 ? 1 : 2);
}

extern "C" M2C_UNK fn_800D3C6C(void *arg0,s32 arg1) {
void fn_800D3AC0(void *,u32,s32);
u32 i;
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),0x13,0,1);
fn_8001B8D0(M2C_FIELD(arg0,s32 *,0x6C),0x13,0,(s8)(M2C_FIELD(arg0,s32 *,0x58)+1));
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),10,1,arg1 ? 18 : 19);
for(i=0;i<8;i++) fn_800D3AC0(arg0,i,arg1);
fn_8001B480(M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0x54)*4,s32 *,0x70),13,1,arg1 ? 1 : 2);
fn_800D3BC8(arg0,arg1);
}

extern "C" void fn_800D3D50(s32 arg0, u32 arg1, s32 arg2) {
    VMotion **row = (VMotion **)((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x58) * 0x20);
    row[arg1 + 0x90 / 4]->v06(-1);
}

extern "C" void fn_800D3D7C(s32 arg0, s32 arg1) {
    M2C_FIELD((s32 *) arg0 + M2C_FIELD(arg0, s32 *, 0x5C), VMotion **, 0x450)->v06(-1);
    M2C_FIELD(arg0, s32 *, 0x5C) = (M2C_FIELD(arg0, s32 *, 0x5C) + 1) % 2;
}

#pragma cplusplus reset

void fn_800D3DE4(s32 arg0, s32 arg1) {
    void fn_800D3D50(s32, u32, s32);
    void fn_800D3D7C(s32, s32);
    u32 var_r31;

    var_r31 = 0U;
    do {
        fn_800D3D50(arg0, var_r31, arg1);
        var_r31 += 1;
    } while (var_r31 < 8U);
    fn_800D3D7C(arg0, arg1);
}

void fn_800D3E4C(void *arg0) {
    M2C_UNK fn_800D3830(void *);
    void fn_800D3968();
    s32 temp_r0;

    fn_800D3968();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54) + 1;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    if (temp_r0 >= 8) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    fn_800D3830(arg0);
}

void fn_800D3E9C(void *arg0) {
    M2C_UNK fn_800D3830(void *);
    void fn_800D3968();
    s32 temp_r0;

    fn_800D3968();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54) - 1;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = 7;
    }
    fn_800D3830(arg0);
}

void fn_800D3EE8(void *arg0) {
    M2C_UNK fn_800D3C6C(void *, s32);
    void fn_800D3DE4(s32, s32);
    s32 temp_r0;

    fn_800D3DE4((s32) arg0, 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r0;
    if (temp_r0 >= 6) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    fn_800D3C6C(arg0, 1);
}

void fn_800D3F40(void *arg0) {
    M2C_UNK fn_800D3C6C(void *, s32);
    void fn_800D3DE4(s32, s32);
    s32 temp_r0;

    fn_800D3DE4((s32) arg0, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58) - 1;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 5;
    }
    fn_800D3C6C(arg0, 0);
}

#pragma cplusplus on
extern "C" void fn_800D3F94(void *arg0) {

s32 off;
u32 j;
u32 i;
void *child;
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),10,1,5);
i=0;off=0;
do {
if(i==M2C_FIELD(arg0,u32 *,0x54))
fn_800D8C1C(M2C_FIELD((void*)(off+(u32)arg0+(M2C_FIELD(arg0,s32 *,0x58)<<5)),void **,0x90),lbl_803B9FB0,1,-1,5);
else
fn_800D8C1C(M2C_FIELD((void*)(off+(u32)arg0+(M2C_FIELD(arg0,s32 *,0x58)<<5)),void **,0x90),lbl_803B9FB0,1,-1,11);
i++;off+=4;
}while(i<8);
j=0;
do {
if(j==M2C_FIELD(arg0,u32 *,0x54)) {
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,u32 *,0x54),s32 *,0x70),12,1,5);
fn_8001B480(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,u32 *,0x54),s32 *,0x70),13,1,5);
} else {
fn_8001B480(M2C_FIELD((void*)((u32)arg0+j*4),s32 *,0x70),12,1,11);
fn_8001B480(M2C_FIELD((void*)((u32)arg0+j*4),s32 *,0x70),13,1,11);
}
j++;
}while(j<8);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),14,1,10);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),10,0,5);
fn_8001B480(M2C_FIELD(arg0,s32 *,0x6C),19,0,5);
fn_800D8C1C(M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32 *,0x5C),void **,0x450),lbl_803B9FD4,1,-1,5);
M2C_FIELD(arg0,s32 *,0x5C)=(M2C_FIELD(arg0,s32 *,0x5C)+1)%2;
child=M2C_FIELD((s32*)arg0+M2C_FIELD(arg0,s32 *,0x5C),void **,0x450);
((D3F94Obj*)child)->s8(-1);
}
#pragma cplusplus reset
void fn_800D4190(void) {
    M2C_UNK fn_800D1E4C();
    fn_800D1E4C();
}

void fn_800D4194(void *arg0, void *arg1) {
    void fn_800D1D80(void *, f32);
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];
    f32 value;
    u32 count;
    count = lbl_8043B210[0];
    value = (f32)count * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
    fn_800D7EF0(arg0, arg1, value);
    fn_800D7F0C(arg0);
    count = lbl_8043B210[0];
    value = (f32)count * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
    fn_800D1D80(arg0, value);
}

s32 fn_800D62DC(void);

s32 fn_800D62E8(void);

void fn_800D63C0(s32 arg0);

s32 fn_800D63D8(void);

s32 fn_800D63E4(s32 arg0);

void fn_800D65AC(void);

void fn_800D65FC(s32 arg0);

void fn_800D6664(s32 arg0);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

u32 fn_800D9CD8(u32 arg0);

u32 fn_800D9D00(u32 arg0);

M2C_UNK fn_8001941C(s32);

s32 fn_800193F8();

/* .data 803ED0D8-803ED158 */
void fn_800074F8();
void fn_8000C3FC();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
Triple lbl_803ED0D8 = { 0, -1, (s32)fn_800D2174 };
Triple lbl_803ED0E4 = { 0, -1, (s32)fn_800D2174 };
s32 lbl_803ED0F0[3] = {
    0, 0xFFFFFFFF, (s32)&fn_800D1FEC
};
Triple lbl_803ED0FC = { 0, -1, (s32)fn_800D2174 };
Triple lbl_803ED108 = { 0, -1, (s32)fn_800D2174 };
Triple lbl_803ED114 = { 0, -1, (s32)fn_800D1FEC };
void *lbl_803ED120[14] = {
    0, 0, &fn_800D1CE0, &fn_800C9FE4,
    &fn_803ABC64, &fn_800D4194, &fn_803ABC6C, &fn_800D4190,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803B9FB0-803BA020 */
const char lbl_803B9FB0[36] = "\0\0\0" "d\0\0\0" "e\0\0\0" "f\0\0\0g\0\0\0h\0\0\0i\0\0\0j\0\0\0k\xFF\xFF\xFF\xFF";
const char lbl_803B9FD4[44] = "\0\0\0\xC8\0\0\0\xC9\0\0\0\xCA\0\0\0\xCB\0\0\0\xCC\0\0\0\xCD\0\0\0\xCE\0\0\0\xCF\0\0\0\xD0\0\0\0\xD1\xFF\xFF\xFF\xFF";
const char lbl_803BA000[32] = "def+IF/ECATCH\0saveload.dia";
