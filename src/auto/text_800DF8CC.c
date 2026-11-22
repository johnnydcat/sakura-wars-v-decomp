/* Functions from 0x800DF8CC to 0x800E0908, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const s32 lbl_803BA698[];
extern const u8 lbl_803BA6AC[];

extern u8 lbl_803B9758[];

extern void *lbl_803EDB70[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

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

struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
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

extern "C" M2C_UNK fn_8001169C(void *);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);
extern "C" void fn_800D8980(u32, s32, s32);

extern "C" s32 fn_8000B214(s32, s32);

extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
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

u8 lbl_803EC7C0[];

s32 * fn_800BE548(s32 *arg0, s32 arg1);

u8 lbl_803B9758[];

const char lbl_803B9A80[];

#pragma cplusplus on

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" const f32 lbl_80571FA4;

#pragma cplusplus reset

M2C_UNK fn_800C9F70(s32 arg0);

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

#pragma cplusplus reset

M2C_UNK fn_8000B2C0(s32, s32);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);
s32 fn_800081D0(void);

s32 fn_80007FC0(void);

M2C_UNK fn_8001FEC0(s32, s32, s32, s32);

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

s32 fn_800DA240(void);

void fn_800DF8CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 6;
}

void fn_800DF8D8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

void *fn_800DF8F8(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_800DF938(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

void *fn_800DF958(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma opt_common_subs off

void *fn_800DF998(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_80215630(void*,void*,void*,s32,s32);
    void *fn_800DF8F8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *,s32);
    void *fn_800D88EC(void);
    M2C_UNK fn_800081D0(void);
    s32 fn_80008058(void);
    void fn_80008738(void);
    s32 fn_80007D5C(void);
    void fn_80007DF4(s32);
    void fn_80007BE4(s32 *, s32);
    s32 fn_800077F8(s32);
    s32 fn_80008090(void);
    s32 fn_80007BA4(s32);
    void fn_800DFD18(void *, s32);
    void fn_800DFD4C(void *, s32);
    void fn_800DFD80(void *, s32);
    void fn_800DFDB4(void);
    void fn_800DFDD8(s32);
    void fn_800DFDE0(s32);
    void fn_800DFDE8(s32);
    void fn_800DFDF0(void *);

    u8 *obj = (u8 *)arg0;
    s32 *p;
    s32 off;
    u32 v;
    u8 *e;
    s32 i;
    void *q;
    f32 zero;

    fn_800177E8(arg0, (s32)arg1);
    M2C_FIELD(obj, void **, 0x10) = ((u8 *)lbl_803EDB70);
    ((void (*)(void *, void *))fn_800DF938)(obj + 0x6C, ((u8 *)lbl_803EDB70));
    fn_80215630(obj + 0x84, (void *)fn_800DF8D8, (void *)fn_800DF8F8, 0x18, 5);
    M2C_FIELD(obj, s32 *, 4) = 0;
    M2C_FIELD(obj, s32 *, 0x34) = 0;
    M2C_FIELD(obj, s32 *, 0x38) = 0;
    M2C_FIELD(obj, s32 *, 0x3C) = 0;
    M2C_FIELD(obj, s32 *, 0x40) = 0;
    M2C_FIELD(obj, s32 *, 0x44) = 0;
    M2C_FIELD(obj, s32 *, 0x48) = 0;
    M2C_FIELD(obj, s32 *, 0x4C) = arg2;
    M2C_FIELD(obj, s32 *, 0x50) = arg3;
    M2C_FIELD(obj, s32 *, 0x54) = 0;
    M2C_FIELD(obj, s32 *, 0x58) = 0;
    M2C_FIELD(obj, s32 *, 0x5C) = 0;
    fn_800DFDF0(obj);
    q = fn_8000D760(0x218);
    if (q != NULL) {
        q = fn_8001480C(q, 0);
    }
    M2C_FIELD(obj, void **, 0x3C) = q;
    zero = 35.0f;
    M2C_FIELD(q, f32 *, 0x30) = zero;
    M2C_FIELD(q, f32 *, 0x34) = zero;
    M2C_FIELD(M2C_FIELD(obj, void **, 0x3C), void **, 0x1B0) = fn_800D88EC();
    M2C_FIELD(obj, s32 *, 0x60) = fn_800081D0();
    M2C_FIELD(obj, s32 *, 0x64) = fn_80008058() == 1 ? 0 : fn_800081D0();
    fn_80008738();
    v = fn_80007D5C();
    M2C_FIELD(obj, u32 *, 0x6C) = v;
    if (M2C_FIELD(obj, s32 *, 0x60) != 0) {
        v = v > ((u32 (*)(void *))fn_800DFDB4)(obj) ? v : ((u32 (*)(void *))fn_800DFDB4)(obj);
    }
    M2C_FIELD(obj, u32 *, 0x74) = v;
    M2C_FIELD(obj, s32 *, 0x70) = v != M2C_FIELD(obj, u32 *, 0x6C);
    if (M2C_FIELD(obj, s32 *, 0x60) != 0) {
        fn_80007DF4(v);
    }
    M2C_FIELD(obj, s32 *, 0x78) = ((s32 (*)(void *))fn_800DFDD8)(obj);
    M2C_FIELD(obj, s32 *, 0x7C) = ((s32 (*)(void *))fn_800DFDE0)(obj);
    M2C_FIELD(obj, s32 *, 0x80) = ((s32 (*)(void *))fn_800DFDE8)(obj);
    {
        struct Ids { s32 values[5]; } table = *(const struct Ids *)lbl_803BA698;
        fn_80007BE4(table.values, 5);
        p = table.values;
        for (i = 0, off = 0; i < 5; i++, p++, off += 0x18) {
            e = obj + off;
            M2C_FIELD(e, s32 *, 0x84) = fn_800077F8(*p);
            M2C_FIELD(e, s32 *, 0x88) = *p - 2;
            M2C_FIELD(obj + off, s32 *, 0x8C) = fn_80008090() ? 1 : fn_80007BA4(*p);
            M2C_FIELD(obj + off, s32 *, 0x90) = ((s32 (*)(void *, s32))fn_800DFD18)(obj, *p);
            M2C_FIELD(obj + off, s32 *, 0x94) = ((s32 (*)(void *, s32))fn_800DFD4C)(obj, *p);
            M2C_FIELD(obj + off, s32 *, 0x98) = ((s32 (*)(void *, s32))fn_800DFD80)(obj, *p);
        }
    }
    M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 0x80000000) & ~0x20000000;
    return obj;
}

#pragma cplusplus on

extern "C" void *fn_800DFC18(void *arg0,s32 arg1) {

DelObj10 *p;
DelObjC *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x3c);
M2C_FIELD(arg0,void **,0x10)=((u8 *)lbl_803EDB70);
if(p) {delete p; M2C_FIELD(arg0,void **,0x3c)=0;}
q=M2C_FIELD(arg0,DelObjC **,0x40);
if(q) {delete q; M2C_FIELD(arg0,void **,0x40)=0;}
if(M2C_FIELD(arg0,void **,0x48)) {
fn_8001169C(M2C_FIELD(arg0,void **,0x48));
M2C_FIELD(arg0,void **,0x48)=0;
}
fn_80215728((u8*)arg0+0x84,(void*)fn_800DF8F8,0x18,5);
fn_800DF958((u8*)arg0+0x6c,-1);
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

void fn_800DFD18(void *arg0, s32 arg1);

void fn_800DFD18(void *arg0, s32 arg1) {
    M2C_UNK fn_80169420(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = fn_800DA240();
    fn_80169420(tmp, arg1);
}

void fn_800DFD4C(void *arg0, s32 arg1);

void fn_800DFD4C(void *arg0, s32 arg1) {
    M2C_UNK fn_8016951C(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = fn_800DA240();
    fn_8016951C(tmp, arg1);
}

void fn_800DFD80(void *arg0, s32 arg1);

void fn_800DFD80(void *arg0, s32 arg1) {
    M2C_UNK fn_80169618(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = fn_800DA240();
    fn_80169618(tmp, arg1);
}

void fn_800DFDB4(void);

void fn_800DFDB4(void) {
    M2C_UNK fn_800DA240(void);
    M2C_UNK fn_80169F08(void);

    fn_800DA240();
    fn_80169F08();
}

void fn_800DFDD8(s32 arg0);

void fn_800DFDD8(s32 arg0) {
    void fn_800DFD18(void *, s32);

    fn_800DFD18((void *)arg0, 1);
}

void fn_800DFDE0(s32 arg0);

void fn_800DFDE0(s32 arg0) {
    void fn_800DFD4C(void *, s32);

    fn_800DFD4C((void *)arg0, 1);
}

void fn_800DFDE8(s32 arg0);

void fn_800DFDE8(s32 arg0) {
    void fn_800DFD80(void *, s32);

    fn_800DFD80((void *)arg0, 1);
}

void fn_800DFDF0(void *arg0);

void fn_800DFDF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
}

#pragma cplusplus on
extern "C" void fn_800DFDFC(void *arg0) {
    void *fn_8000D760(s32);
    void *fn_8037A0D0(void *, const char *, s32, s32);
    s32 fn_8037A394(void *);
    M2C_UNK fn_80007FC0(void);
    M2C_UNK fn_80007758(s32);
    M2C_UNK fn_800081D0(void);
    M2C_UNK fn_8001FEC0(s32, s32, s32, s32);
    M2C_UNK fn_8000B2C0(s32, s32);
    M2C_UNK fn_800C9F70(s32);

    void *p;
    void *h;
    u32 w;
    u64 x;
    s32 k, a, b;
    u8 *e;
    u32 i;

    switch (M2C_FIELD(arg0, u32 *, 0x34)) {
    case 0:
        p = fn_8001787C(0x80);
        if (p) p = fn_8000A7C0(p, arg0, M2C_FIELD(arg0, s32 *, 0x4C), (const char *)lbl_803BA6AC, (const char *)lbl_803BA6AC + 0xE, 2);
        M2C_FIELD(arg0, void **, 0x54) = p;
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    case 1:
        p = M2C_FIELD(arg0, void **, 0x54);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x20000000)) break;
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(p, s32 *, 0x64);
        if (M2C_FIELD(arg0, DelObjC **, 0x40)) { delete M2C_FIELD(arg0, DelObjC **, 0x40); M2C_FIELD(arg0, void **, 0x40) = 0; }
        p = fn_8000D760(0x10);
        if (p) p = fn_8037A0D0(p, (const char *)lbl_803BA6AC, (s32)(lbl_803BA6AC + 0x1D), 0);
        M2C_FIELD(arg0, void **, 0x40) = p;
        if (fn_8037A394(p) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x40));
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
    case 2:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x40)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        p = M2C_FIELD(arg0, void **, 0x40);
        h = M2C_FIELD(p, void **, 0);
        w = (h != 0) ? (M2C_FIELD(h, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        M2C_FIELD(arg0, s32 *, 0x44) = fn_8037A468(p);
        if (M2C_FIELD(arg0, s32 *, 0x44) == 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        M2C_FIELD(arg0, s32 *, 0x48) = fn_8001167C(M2C_FIELD(arg0, s32 *, 0x44), 0);
        if (M2C_FIELD(arg0, s32 *, 0x48) == 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x40), M2C_FIELD(arg0, s32 *, 0x48), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x40)) != 0) { M2C_FIELD(arg0, u32 *, 4) |= 0x40000000; M2C_FIELD(arg0, s32 *, 0x34) = 0xB; break; }
        p = M2C_FIELD(arg0, void **, 0x40);
        h = M2C_FIELD(p, void **, 0);
        w = (h != 0) ? (M2C_FIELD(h, u32 *, 4) & 0x80000000) : 0;
        if (w != 0) break;
        if (p) { delete (DelObjC *)p; M2C_FIELD(arg0, void **, 0x40) = 0; }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x10000000;
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    case 4:
        if (!(M2C_FIELD(arg0, volatile u32 *, 4) & 0x10000000)) break;
        M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
        fn_800D8980(0x9C44, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x5C) = fn_8000B214(M2C_FIELD(arg0, s32 *, 0x54), 0);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x1E, 1, 3);
        M2C_FIELD(arg0, VEntry **, 0x5C)->v03(M2C_FIELD(arg0, s32 *, 0x6C) + 0x33, 1);
        if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
            a = fn_80007FC0() / 100;
            b = fn_80007FC0() % 100;
            if (a == 1 && b == 1) k = 0; else k = 1;
        } else {
            k = 2;
        }
        fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), k), 6, 0);
        fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(arg0, s32 *, 0x78) + 0x2C), 0x24, 0);
        fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(arg0, s32 *, 0x7C) + 0x2C), 0x2E, 0);
        fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(arg0, s32 *, 0x80) + 0x2C), 0x38, 0);
        for (e = (u8 *)arg0, i = 0; i < 5; i++, e += 0x18) {
            if (M2C_FIELD(e, s32 *, 0x84)) {
                M2C_FIELD(arg0, VEntry **, 0x5C)->v03(i + 1, 1);
                M2C_FIELD(arg0, VEntry **, 0x5C)->v03(i + 0xB, 1);
                if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
                    if (M2C_FIELD(e, s32 *, 0x88) == 0 && fn_80007758(2) == 2) k = 3;
                    else k = (M2C_FIELD(e, s32 *, 0x88) + 1) * 6;
                } else {
                    k = M2C_FIELD(e, s32 *, 0x88) * 6 + 9;
                }
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), k + M2C_FIELD(e, s32 *, 0x8C)), i + 1, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x88) + 0x24), i + 0xB, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x8C) + 0x29), i + 0x15, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x90) + 0x2C), i + 0x1F, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x94) + 0x2C), i + 0x29, 0);
                fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(M2C_FIELD(arg0, s32 **, 0x48), M2C_FIELD(e, s32 *, 0x98) + 0x2C), i + 0x33, 0);
                {
                    s32 *res;
                    k = 0x3F;
                    res = M2C_FIELD(arg0, s32 **, 0x48);
                    if ((u32)(M2C_FIELD(e, s32 *, 0x88) + 2) != 6) k = 0x3E;
                    fn_8001FEC0(M2C_FIELD(arg0, s32 *, 0x58), (s32)fn_800BE548(res, k), i + 0x65, 0);
                }
            } else {
                M2C_FIELD(arg0, VEntry **, 0x5C)->v03(i + 0x15, 1);
            }
        }
        if (M2C_FIELD(arg0, void **, 0x48)) { fn_8001169C(M2C_FIELD(arg0, void **, 0x48)); M2C_FIELD(arg0, void **, 0x48) = 0; }
        M2C_FIELD(arg0, s32 *, 0xFC) = fn_800081D0();
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
        M2C_FIELD(arg0, s32 *, 0x38) = 0xA5;
    case 5:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        if (M2C_FIELD(arg0, s32 *, 0x70) == 0) { M2C_FIELD(arg0, s32 *, 0x34) = 6; M2C_FIELD(arg0, s32 *, 0x38) = 0; break; }
        fn_800D8980(0x9C49, 0, 0);
        M2C_FIELD(arg0, VEntry **, 0x5C)->v03(0x1F, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x6C) + 0x33, 1, 4);
        M2C_FIELD(arg0, VEntry **, 0x5C)->v03(M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 5);
        M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x74);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x3C;
    case 6:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) M2C_FIELD(arg0, VEntry **, 0x5C)->v03(0x62, 0);
        else M2C_FIELD(arg0, VEntry **, 0x5C)->v03(0x63, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 7;
    case 7:
        x = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u64 *, 0x60);
        if (((x & 0x100010) || M2C_FIELD(arg0, s32 *, 0xFC)) && M2C_FIELD(arg0, s32 *, 0x64)) {
            M2C_FIELD(arg0, s32 *, 0xFC) = 0;
            fn_800D8980(0x9C45, 0, 0);
            if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
                M2C_FIELD(arg0, s32 *, 0x68) = 1;
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 1);
            } else {
                M2C_FIELD(arg0, s32 *, 0x68) = 0;
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 2);
            }
            fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 6, 1, 2 - M2C_FIELD(arg0, s32 *, 0x68));
            for (e = (u8 *)arg0, i = 0; i < 5; i++, e += 0x18) {
                if (M2C_FIELD(e, s32 *, 0x84)) {
                    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 1, 1, 2 - M2C_FIELD(arg0, s32 *, 0x68));
                    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 0xB, 1, 2 - M2C_FIELD(arg0, s32 *, 0x68));
                } else {
                    fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 0x15, 1, 2 - M2C_FIELD(arg0, s32 *, 0x68));
                }
            }
            M2C_FIELD(arg0, s32 *, 0x34) = 6;
            M2C_FIELD(arg0, s32 *, 0x38) = 0x20;
            break;
        }
        if (!(x & 0x200020)) break;
        fn_800D8980(0x9C45, 0, 0);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 6, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x10, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
        if (M2C_FIELD(arg0, s32 *, 0x68) == 0) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 3);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x74) + 0x33, 1, 6);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x1E, 1, 0x17);
        for (e = (u8 *)arg0, i = 0; i < 5; i++, e += 0x18) {
            if (M2C_FIELD(e, s32 *, 0x84)) {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 1, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 0xB, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
            } else {
                fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), i + 0x15, 1, M2C_FIELD(arg0, s32 *, 0x68) + 3);
            }
        }
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x29, 1, 1);
        M2C_FIELD(arg0, VEntry **, 0x5C)->v03(0x2A, 1);
        fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x2A, 1, 1);
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x62, 1, 2);
        else fn_8001B480(M2C_FIELD(arg0, s32 *, 0x5C), 0x63, 1, 2);
        M2C_FIELD(arg0, s32 *, 0x34) = 8;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
        break;
    case 8:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x10000000;
        M2C_FIELD(arg0, VEntry **, 0x5C)->v06(6);
        for (i = 0; i < 5; i++) {
            M2C_FIELD(arg0, VEntry **, 0x5C)->v06(i + 1);
            M2C_FIELD(arg0, VEntry **, 0x5C)->v06(i + 0x15);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 9;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
    case 9:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) { M2C_FIELD(arg0, s32 *, 0x38)--; break; }
        fn_8000B2C0(M2C_FIELD(arg0, s32 *, 0x54), 0);
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x10000000;
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
        fn_800DFDF0(arg0);
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
        break;
    case 10:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), u32 *, 4) & 0x80000000) break;
        fn_800C9F70(M2C_FIELD(arg0, s32 *, 0x50));
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
        M2C_FIELD(arg0, s32 *, 0x38) = 0x1E;
        break;
    }
}
#pragma cplusplus off

void fn_800E0904(void);
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803EDB70[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800DFC18, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800DFDFC, (void *)fn_803ABC6C, (void *)fn_800E0904, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

void fn_800E0904(void) {

}

/* .rodata 803BA698-803BA6D8 */
const s32 lbl_803BA698[5] = {
    2, 3, 4, 5, 6
};
const u8 lbl_803BA6AC[44] = {
    0x64, 0x65, 0x66, 0x2B, 0x49, 0x46, 0x2F, 0x45, 0x43, 0x41, 0x54, 0x43, 0x48, 0, 0x74, 0x72,
    0x75, 0x73, 0x74, 0x63, 0x68, 0x61, 0x72, 0x74, 0x2E, 0x64, 0x69, 0x61, 0, 0x74, 0x63, 0x76,
    0x72, 0x2E, 0x62, 0x69, 0x6E, 0, 0, 0, 0, 0, 0, 0
};
