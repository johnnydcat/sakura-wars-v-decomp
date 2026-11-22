/* Functions from 0x800B6370 to 0x800B75A8, a part of text_800B49B4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj804026CC.h"
#include "cls/Obj803EC450.h"
/* structs of this unit (struct conversion, hgen) */
/* S800B6514: first parameter of fn_800B6514 */
#define S800B6514_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
typedef struct S800B6514 { S800B6514_MEMBERS } S800B6514;
/* S800B66F4: first parameter of fn_800B66F4 */
#define S800B66F4_MEMBERS \
    u8 p0[0x884]; \
    s32 f884;
typedef struct S800B66F4 { S800B66F4_MEMBERS } S800B66F4;
/* S800B6758: first parameter of fn_800B6758, fn_800B68AC */
#define S800B6758_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x844]; \
    s32 f884;
typedef struct S800B6758 { S800B6758_MEMBERS } S800B6758;
/* S800B6764: first parameter of fn_800B6764 */
#define S800B6764_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct S800B6764 { S800B6764_MEMBERS } S800B6764;
/* Obj803EC470: vtable lbl_803EC470 (auto/text_800B6370.c); ctor/dtor fn_800B6370; alloc size 0x888; base Obj803DFE00 */
#define Obj803EC470_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40;
typedef struct Obj803EC470 { Obj803EC470_MEMBERS } Obj803EC470;
/* S800B64AC_p: pointer type inferred from use (tinf): fn_800B64AC:p */
#define S800B64AC_p_MEMBERS \
    u8 p0[0x108]; \
    u32 f108; \
    struct S800B64AC_p *f10C;
typedef struct S800B64AC_p { S800B64AC_p_MEMBERS } S800B64AC_p;
/* S800B6540_slot: pointer type inferred from use (tinf): fn_800B6540:slot */
#define S800B6540_slot_MEMBERS \
    u8 p0[0x44]; \
    struct Obj803EC450 *f44;
typedef struct S800B6540_slot { S800B6540_slot_MEMBERS } S800B6540_slot;
/* S800B6590_p: pointer type inferred from use (tinf): fn_800B6590:p, fn_800B6590:prev */
#define S800B6590_p_MEMBERS \
    u8 p0[0x10C]; \
    struct S800B6590_p *f10C;
typedef struct S800B6590_p { S800B6590_p_MEMBERS } S800B6590_p;
/* S800B6590_slot: pointer type inferred from use (tinf): fn_800B6590:slot */
#define S800B6590_slot_MEMBERS \
    u8 p0[0x44]; \
    struct S800B6590_p *f44;
typedef struct S800B6590_slot { S800B6590_slot_MEMBERS } S800B6590_slot;
/* S800B6A00_p: pointer type inferred from use (tinf): fn_800B6A00:p */
#define S800B6A00_p_MEMBERS \
    u8 p0[0xF8]; \
    s32 fF8; \
    u8 pFC[0x8]; \
    struct S800B6A00_p *f104;
typedef struct S800B6A00_p { S800B6A00_p_MEMBERS } S800B6A00_p;
/* S800B6BC4: pointer type inferred from use (tinf): fn_800B6BC4:arg0, fn_800B6BC4:temp_r3 */
#define S800B6BC4_MEMBERS \
    u8 p0[0xF8]; \
    struct S800B6BC4_p1 *fF8; \
    u8 pFC[0x4]; \
    struct S800B6BC4 *f100; \
    struct S800B6BC4 *f104;
typedef struct S800B6BC4 { S800B6BC4_MEMBERS } S800B6BC4;
/* S800B6BC4_p1: pointer type inferred from use (tinf): fn_800B6BC4:arg1 */
#define S800B6BC4_p1_MEMBERS \
    u8 p0[0xFC]; \
    struct S800B6BC4 *fFC;
typedef struct S800B6BC4_p1 { S800B6BC4_p1_MEMBERS } S800B6BC4_p1;
/* S800B6C78_mgr: pointer type inferred from use (tinf): fn_800B6C78:mgr */
#define S800B6C78_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct S800B6C78_mgr_f120 *f120;
typedef struct S800B6C78_mgr { S800B6C78_mgr_MEMBERS } S800B6C78_mgr;
/* S800B6C78_mgr_f120: pointer type inferred from use (tinf): pointee of S800B6C78_mgr.f120 */
#define S800B6C78_mgr_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
typedef struct S800B6C78_mgr_f120 { S800B6C78_mgr_f120_MEMBERS } S800B6C78_mgr_f120;
/* S800B6D98_dst: pointer type inferred from use (tinf): fn_800B6D98:dst */
#define S800B6D98_dst_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u8 p78[0xC]; \
    u32 f84;
typedef struct S800B6D98_dst { S800B6D98_dst_MEMBERS } S800B6D98_dst;
/* S800B6D98_m: pointer type inferred from use (tinf): fn_800B6D98:m */
#define S800B6D98_m_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    u8 p44[0x8]; \
    u8 f4C;
typedef struct S800B6D98_m { S800B6D98_m_MEMBERS } S800B6D98_m;
/* S800B6D98_mgr: pointer type inferred from use (tinf): fn_800B6D98:mgr */
#define S800B6D98_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct S800B6D98_m *f120;
typedef struct S800B6D98_mgr { S800B6D98_mgr_MEMBERS } S800B6D98_mgr;
/* S800B7230: pointer type inferred from use (tinf): fn_800B7230:arg0 */
#define S800B7230_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4;
typedef struct S800B7230 { S800B7230_MEMBERS } S800B7230;
/* S800B74E0_p1: pointer type inferred from use (tinf): fn_800B74E0:arg1 */
#define S800B74E0_p1_MEMBERS \
    u8 p0[0x30]; \
    s32 f30; \
    s32 f34;
typedef struct S800B74E0_p1 { S800B74E0_p1_MEMBERS } S800B74E0_p1;
/* S800B7588: pointer type inferred from use (tinf): fn_800B7588:arg0 */
#define S800B7588_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    s32 f18;
typedef struct S800B7588 { S800B7588_MEMBERS } S800B7588;
extern const u8 lbl_803B94B0[];
extern const char lbl_803B94C0[];
extern const char lbl_803B94D0[];
extern void *lbl_803EC450[];
extern void *lbl_803EC470[];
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

M2C_UNK fn_8000FC28();

M2C_UNK fn_8000FC40();

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8039E270();

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma 

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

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

extern "C" M2C_UNK fn_8039E28C();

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

extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

void *fn_800B6370(Obj803EC470 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800B644C(Obj803EC470 *);

    extern s32 lbl_8056FE70;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC470;
    arg0->f0 = 0x52475047;
    fn_800B644C(arg0);
    if (lbl_8056FE70 == 0) {
        lbl_8056FE70 = (s32) arg0;
    }
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *fn_800B63DC(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern s32 lbl_8056FE70;

    if (arg0 != NULL) {
        if ((u32) lbl_8056FE70 == (u32) arg0) {
            lbl_8056FE70 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B644C(Obj803EC470 *arg0);

void fn_800B644C(Obj803EC470 *arg0) {
    s32 i;

    arg0->f40 = 1;
    for (i = 0; i < 16; i++) {
        ((s32 *) ((u8 *) arg0 + 0x44))[i] = 0;
    }
    arg0->f34 = -1;
    arg0->f38 = 1;
    arg0->f3C = 0;
}

void *fn_800B64AC(void *arg0, u32 arg1) {
    s32 fn_800B6618();
    S800B64AC_p *p;

    p = M2C_FIELD((u8 *) arg0 + fn_800B6618(arg0, arg1) * 4, void **, 0x44);
    while (p != NULL) {
        if (arg1 == p->f108) {
            return p;
        }
        p = p->f10C;
    }
    return NULL;
}

s32 fn_800B6514(S800B6514 *arg0) {
    s32 id;

    id = arg0->f40;
    if (id == 0x7FFFFFFF) {
        arg0->f40 = 0x10000000;
    } else {
        arg0->f40 = id + 1;
    }
    return id;
}

void fn_800B6540(void *arg0, void *arg1) {
    s32 fn_800B6618();
    u8 *slot;

    slot = (u8 *) arg0 + fn_800B6618(arg0, ((Obj803EC450 *)arg1)->f108) * 4;
    M2C_FIELD(arg1, s32 *, 0x10C) = (s32)((S800B6540_slot *)slot)->f44;
    ((S800B6540_slot *)slot)->f44 = arg1;
}

void fn_800B6590(void *arg0, void *arg1) {
    s32 fn_800B6618();
    u8 *slot;
    void *p;
    void *prev;

    slot = (u8 *) arg0 + fn_800B6618(arg0, ((Obj803EC450 *)arg1)->f108) * 4;
    prev = NULL;
    p = ((S800B6590_slot *)slot)->f44;
    while (p != NULL) {
        if (p == arg1) {
            if (prev == NULL) {
                ((S800B6590_slot *)slot)->f44 = ((S800B6590_p *)p)->f10C;
            } else {
                ((S800B6590_p *)prev)->f10C = ((S800B6590_p *)p)->f10C;
            }
            return;
        }
        prev = p;
        p = ((S800B6590_p *)p)->f10C;
    }
}

s32 fn_800B6618(s32 arg0, s32 arg1);

s32 fn_800B6618(s32 arg0, s32 arg1) {
    return arg1 & 0xF;
}

s32 fn_800B6620(void *arg0, s32 arg1, u32 arg2) {
    s32 fn_800B6764(S800B6764 *);
    s32 fn_8036E4CC(s32, u32);

    if (fn_800B6764(arg0) == 0) {
        return fn_8036E4CC(arg1, arg2);
    }
    if (((Obj803EC470 *)arg0)->f34 == arg1 && (u32)((Obj803EC470 *)arg0)->f38 == arg2) {
        return 1;
    }
    ((Obj803EC470 *)arg0)->f34 = arg1;
    ((Obj803EC470 *)arg0)->f38 = arg2;
    return fn_8036E4CC(arg1, arg2);
}

void fn_800B66B0(void *arg0) {
    s32 fn_800B6764(S800B6764 *);

    if (fn_800B6764(arg0) != 0) {
        ((Obj803EC470 *)arg0)->f34 = -1;
        ((Obj803EC470 *)arg0)->f38 = 1;
    }
}

void fn_800B66F4(S800B66F4 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ED4C(char *, ...);

    if (arg0->f884 >= 0x100) {
        fn_8000ED4C((char *) lbl_803B94D0);
        return;
    }
    M2C_FIELD((u8 *) arg0 + arg0->f884 * 4, s32 *, 0x84) = arg1;
    M2C_FIELD((u8 *) arg0 + arg0->f884 * 4, s32 *, 0x484) = arg2;
    arg0->f884 += 1;
}

void fn_800B673C(void *arg0) {
    M2C_UNK fn_8036E2B0();

    ((Obj803EC470 *)arg0)->f3C = 1;
    ((Obj803EC470 *)arg0)->f34 = -1;
    ((Obj803EC470 *)arg0)->f38 = 0;
    fn_8036E2B0(arg0);
}

void fn_800B6758(S800B6758 *arg0) {
    M2C_UNK fn_8036E3A4();
    arg0->f3C = 0;
    fn_8036E3A4();
}

s32 fn_800B6764(S800B6764 *arg0);

s32 fn_800B6764(S800B6764 *arg0) {
    return arg0->f3C;
}

void fn_800B676C(void *arg0,s32 arg1,s32 arg2) {
u32 pivot;
s32 right;
s32 left;
u32 *items;
u32 *keys;
keys=(u32 *)((u8 *)arg0+0x484);
items=(u32 *)((u8 *)arg0+0x84);
left=arg1;
right=arg2;
pivot=keys[arg1+(arg2-arg1)/2];
while(left<right) {
if(keys[left]<pivot) left++;
else if(keys[right]>pivot) right--;
else {
u32 ti=items[left];
u32 tk;
items[left]=items[right]; items[right]=ti;
tk=keys[left]; keys[left]=keys[right]; keys[right]=tk;
left++; right--;
}
}
if(left==right) {
if(arg2-arg1==1) return;
if(pivot>keys[left]) left++;
else right--;
}
if(arg1<right) fn_800B676C(arg0,arg1,right);
if(left<arg2) fn_800B676C(arg0,left,arg2);
}

#pragma cplusplus on

extern "C" M2C_UNK fn_80362980(void *);

extern "C" void fn_800B68AC(S800B6758 *arg0) {
    extern void *lbl_805709A0;
    u8 *p;
    s32 i;

    if (arg0->f884 > 0) {
        fn_800B676C(arg0, 0, arg0->f884 - 1);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        fn_800B673C(arg0);
        p = (u8 *) arg0;
        for (i = 0; i < arg0->f884; i++) {
            M2C_FIELD(p, VTask **, 0x84)->v01();
            p += 4;
        }
        fn_800B6758(arg0);
    }
}
#pragma cplusplus reset

M2C_UNK fn_800B694C(Obj803EC450 *arg0) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_800B6514(S800B6514 *);
    void fn_800B6540(void *, void *);
    void fn_800B6AC0(Obj803EC450 *);

    extern s32 lbl_8056FE70;
    s32 zero = 0;

    arg0->f4 = zero;
    arg0->f0 = 0x45534142;
    arg0->f8 = zero;
    arg0->fC = zero;
    arg0->f10 = lbl_803EC450;
    fn_800B6AC0(arg0);
    arg0->fF8 = zero;
    arg0->fFC = (void *)(zero);
    arg0->f100 = zero;
    arg0->f104 = zero;
    if (lbl_8056FE70 != 0) {
        arg0->f108 = fn_800B6514((void *) lbl_8056FE70);
        fn_800B6540((void *) lbl_8056FE70, arg0);
    } else {
        fn_8000ED4C((char *) (lbl_803B94D0 + 0xF));
        arg0->f108 = zero;
    }
    arg0->fF4 = 0;
    return (M2C_UNK) arg0;
}

M2C_UNK fn_800B6A00(Obj803EC450 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_800B6590(void *, void *);
    void fn_800B6B1C(void);
    M2C_UNK fn_800B72FC();
    extern u8 lbl_803DF4E0[];

    extern s32 lbl_8056FE70;
    S800B6A00_p *p;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC450;
        fn_800B6B1C();
        fn_800B72FC(arg0);
        p = arg0->fFC;
        while (p != NULL) {
            p->fF8 = 0;
            p = p->f104;
        }
        arg0->fFC = NULL;
        if (lbl_8056FE70 != 0) {
            fn_800B6590((void *) lbl_8056FE70, arg0);
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_800B6AC0(Obj803EC450 *arg0);

void fn_800B6AC0(Obj803EC450 *arg0) {
    s32 fn_8000FD20();
    void fn_800B6B20(s32);

    fn_800B6B20((s32)arg0);
    arg0->fE4 = fn_8000FD20();
    arg0->fF0 = (u32)((void *)0x8000C000);
    arg0->fE8 = 0x7F;
    arg0->fEC = 0x7F;
    arg0->fDC = -1;
    arg0->fE0 = 0;
}

void fn_800B6B1C(void);

void fn_800B6B1C(void) {

}

void fn_800B6B20(s32 arg0);

void fn_800B6B20(s32 arg0) {
    extern const f32 lbl_80571DF8;
    extern const f32 lbl_80571DFC;
    M2C_UNK fn_8039E28C();
    f32 o, z;

    fn_8039E28C((u8 *) arg0 + 0x14);
    fn_8039E28C((u8 *) arg0 + 0x44);
    /* The target loads 0.0f, then 1.0f, then storesload of 1.0f sinks below the
       first store and a non-const one is an alias predecessor of that store with latency 2 (it is issued first
       and the store one cycle late). Volatile accesses keep their order with latenare both volatile, so the load is pinned just before the store. */
    z = lbl_80571DF8; o = *(volatile const f32 *)&lbl_80571DFC;
    ((volatile Obj803EC450 *)arg0)->fA4 = z; ((Obj803EC450 *)arg0)->f9C = ((Obj803EC450 *)arg0)->fA0 = z;
    ((Obj803EC450 *)arg0)->fA8 = o;
    ((Obj803EC450 *)arg0)->fAC = ((Obj803EC450 *)arg0)->fB0 = ((Obj803EC450 *)arg0)->fB4 = z;
    ((Obj803EC450 *)arg0)->fB8 = o;
    ((Obj803EC450 *)arg0)->fBC = ((Obj803EC450 *)arg0)->fC0 = ((Obj803EC450 *)arg0)->fC4 = ((Obj803EC450 *)arg0)->fC8 = o;
    ((Obj803EC450 *)arg0)->fCC = ((Obj803EC450 *)arg0)->fD0 = ((Obj803EC450 *)arg0)->fD4 = 0;
    ((Obj803EC450 *)arg0)->fD8 = 1;
    ((Obj803EC450 *)arg0)->f74 = -1;
    ((Obj803EC450 *)arg0)->f78 = -1;
    ((Obj803EC450 *)arg0)->f7C = -1;
    ((Obj803EC450 *)arg0)->f80 = -1;
    ((Obj803EC450 *)arg0)->f94 = 3;
}

void fn_800B6BC4(S800B6BC4 *arg0, S800B6BC4_p1 *arg1) {
    M2C_UNK fn_800B72FC();
    S800B6BC4 *temp_r3;

    fn_800B72FC();
    if (arg1 != NULL) {
        arg0->fF8 = arg1;
        temp_r3 = arg1->fFC;
        arg0->f104 = temp_r3;
        if (temp_r3 != NULL) {
            temp_r3->f100 = arg0;
        }
        arg1->fFC = arg0;
    }
}

M2C_UNK fn_800B6C20(s32 arg0) {
    extern void *lbl_805709A0;

    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    void fn_800B6D98(s32, s32, s32, const void *, s32, s32);

    fn_80362950(lbl_805709A0);
    fn_800B6D98(arg0, 1, 0, lbl_803B94B0, 3, 0);
    fn_80362968(lbl_805709A0);
}

void fn_800B6C78(Obj803EC450 *arg0) {
extern void *lbl_805709A0;
extern s32 lbl_8056FE70;

M2C_UNK fn_80362950(void *); M2C_UNK fn_80362968(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8000FC28(void); M2C_UNK fn_8000FC40(void); M2C_UNK fn_8000FB90(s32);
void fn_800B6D98(s32,s32,s32,const void *,s32,s32);
u64 value;
u64 saved;
void *mgr;
fn_80362950(lbl_805709A0);
((S800B6758 *)lbl_8056FE70)->f884=0;
fn_800B6D98((s32)arg0,1,0,lbl_803B94C0,3,1);
if(arg0->fF0&0x2000) {
fn_8000FC28(); fn_8000FB90(arg0->fE4); fn_80362950(lbl_805709A0);
}
if(arg0->fF0&0x1000) {
mgr=lbl_805709A0; value=(u32)arg0->fE8;
saved=((S800B6C78_mgr *)mgr)->f120->f42;
fn_80362BB0(mgr);
((S800B6C78_mgr *)mgr)->f120->f42=value&0xFFFF;
}
fn_800B68AC((void *)lbl_8056FE70);
if(arg0->fF0&0x1000) {
u32 restore=(u32)lbl_805709A0;
fn_80362BB0((void *)restore);
M2C_FIELD(M2C_FIELD((void *)restore,void **,0x120),u16 *,0x42)=saved&0xFFFF;
}
if(arg0->fF0&0x2000) { fn_80362968(lbl_805709A0); fn_8000FC40(); }
fn_80362968(lbl_805709A0);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_loop_invariants off
void fn_800B6D98(s32 arg0, s32 arg1, s32 arg2, const void *arg3, s32 arg4, s32 arg5);

void fn_800B6D98(s32 arg0, s32 arg1, s32 arg2, const void *arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8039E270();
    void fn_8039E2A8(s32, void *, void *);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8036298C(void *, void *);
    M2C_UNK fn_8036E2B0();
    M2C_UNK fn_8036E3A4();
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363074(void *);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC40();
    s32 fn_800B735C(void *, void *, s32, u32 *);
    extern void *lbl_805709A0;
    extern s32 lbl_8056FE70;
    void *mgr;
    u8 *buf;
    u32 flags;
    s32 count;
    f32 sp18[12];
    u32 sp8[4];

    flags = ((Obj804026CC *)arg0)->fF0;
    if (!(flags & 0x8000)) {
        arg1 = 0;
    }
    if (flags & 0x2000) {
        fn_8000FC28();
        fn_8000FB90(((Obj804026CC *)arg0)->fE4);
    }
    mgr = lbl_805709A0;
    if (((Obj804026CC *)arg0)->fF0 & 0x800) {
        s32 v;
        fn_80363004(mgr);
        v = ((Obj804026CC *)arg0)->f94;
        fn_80362BB0(mgr);
        ((S800B6D98_mgr *)mgr)->f120->f4C = (u8) v;
    }
    if (((Obj804026CC *)arg0)->fF0 & 0x1000) {
        void *m;
        s32 v;
        m = ((S800B6D98_mgr *)mgr)->f120;
        v = ((Obj804026CC *)arg0)->fE8;
        ((Obj804026CC *)arg0)->fEC = ((S800B6D98_m *)m)->f42;
        fn_80362BB0(mgr);
        ((S800B6D98_mgr *)mgr)->f120->f42 = (u64) v & 0xFFFF;
    }
    if (((Obj804026CC *)arg0)->fF0 & 0x80000000) {
        NodeCallB6D98_v04((void *) arg0);
        ((Obj804026CC *)arg0)->fF0 &= 0x7FFFFFFF;
    }
    if (((Obj804026CC *)arg0)->fF8 != 0 && (((Obj804026CC *)arg0)->fF0 & 0x4000)) {
        s32 out;
        if (arg2 != 0) {
            fn_8039E2A8((s32) ((u8 *) arg0 + 0x14), (void *) arg2, (u8 *) arg0 + 0x44);
        } else {
            fn_8039E270((u8 *) arg0 + 0x14, (u8 *) arg0 + 0x44);
        }
        out = arg0;
        {
s32 dst;
u32 *colors=(u32*)arg3;
    s32 i;
    u32 a;
    u32 c;
    for (i = 0; i < 4; i++) {
c = colors[i];
        dst=out+i*4;
        if (c != 0xFFFFFFFF) {
            a = ((S800B6D98_dst *)dst)->f74;
            ((S800B6D98_dst *)dst)->f84 = ((((c >> 24) * (a >> 24) + 0xFF) >> 8) << 24) |
                (((((c >> 16) & 0xFF) * ((a >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                (((((c >> 8) & 0xFF) * ((a >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                (((c & 0xFF) * (a & 0xFF) + 0xFF) >> 8);
        } else {
            ((S800B6D98_dst *)dst)->f84 = ((S800B6D98_dst *)dst)->f74;
        }

    }
}
    } else {
        fn_8039E270((u8 *) arg0 + 0x14, (u8 *) arg0 + 0x44);
        fn_8037EDD0((s32) ((u8 *) arg0 + 0x84), (s32) ((u8 *) arg0 + 0x74), 0x10);
        ((Obj804026CC *)arg0)->f98 = ((Obj804026CC *)arg0)->f94;
    }
    if (((Obj804026CC *)arg0)->fF0 & 0x800) {
        ((Obj804026CC *)arg0)->f98 = ((Obj804026CC *)arg0)->f94;
    } else {
        ((Obj804026CC *)arg0)->f98 = arg4;
    }
    if (arg1 != 0) {
        if (((Obj804026CC *)arg0)->fF4 == 0) {
            if (arg5 == 0) {
                fn_8036298C(mgr, (u8 *) arg0 + 0x14);
                NodeCallB6D98_v01((void *) arg0);
            }
        } else if (arg5 == 0) {
            fn_8036298C(mgr, (u8 *) arg0 + 0x14);
            fn_8036E2B0();
            NodeCallB6D98_v01((void *) arg0);
            fn_8036E3A4();
        } else {
            fn_800B66F4((void *) lbl_8056FE70, (s32) arg0, ((S800B6D98_mgr *)mgr)->f120->f42);
        }
    }
    count = 0;
    {
        s32 p;
        p = ((Obj804026CC *)arg0)->fFC;
        while (p != 0) {
            if (((Obj804026CC *)p)->fE0 != 0) {
                ((Obj804026CC *)p)->fDC = NodeCallB6D98_v03Arg((void *) arg0, ((Obj804026CC *)p)->fE0);
            }
            if (((Obj804026CC *)p)->fDC >= 0) {
                count++;
            }
            p = ((Obj804026CC *)p)->f104;
        }
    }
    buf = (u8 *) __alloca(count * 0x38);
    {
        u8 *out;
        out = buf;
        arg2 = ((Obj804026CC *)arg0)->fFC;
        while (arg2 != 0) {
            if (((Obj804026CC *)arg2)->fDC >= 0) {
                NodeCallB6D98_v02Args((void *) arg0, (s32) out, ((Obj804026CC *)arg2)->fDC);
                out += 0x38;
            }
            arg2 = ((Obj804026CC *)arg2)->f104;
        }
    }
    {
        s32 p;
        p = ((Obj804026CC *)arg0)->fFC;
        while (p != 0) {
            if (((Obj804026CC *)p)->fDC >= 0) {
                if (fn_800B735C((void *) arg0, buf, (s32) sp18, (u32 *) sp8) != 0) {
                    fn_800B6D98(p, arg1, (s32) sp18, sp8, ((Obj804026CC *)arg0)->f98, arg5);
                    buf += 0x38;
                }
            } else {
                fn_800B6D98(p, arg1, (s32) ((u8 *) arg0 + 0x14), (u8 *) arg0 + 0x84, ((Obj804026CC *)arg0)->f98, arg5);
            }
            p = ((Obj804026CC *)p)->f104;
        }
    }
    if (((Obj804026CC *)arg0)->fF0 & 0x1000) {
        s32 v;
        v = ((Obj804026CC *)arg0)->fEC;
        fn_80362BB0(mgr);
        ((S800B6D98_mgr *)mgr)->f120->f42 = (u64) v & 0xFFFF;
    }
    if (((Obj804026CC *)arg0)->fF0 & 0x800) {
        fn_80363074(mgr);
    }
    if (((Obj804026CC *)arg0)->fF0 & 0x2000) {
        fn_8000FC40();
    }
}

void fn_800B7230(Transform7230 *arg0) {
M2C_UNK fn_8039E28C();
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039E3D0(void *,void *,void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
f32 v[4]; f32 x,y,z;
fn_8039E28C(&arg0->matrix);
fn_8039E338(&arg0->matrix,&arg0->matrix,&arg0->position);
fn_8039E338(&arg0->matrix,&arg0->matrix,&arg0->pivot);
if(arg0->rotation[2]) fn_8039EA48(&arg0->matrix,&arg0->matrix,arg0->rotation[0],arg0->rotation[1],*(volatile s32 *)((u8 *)arg0+0xD4)); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
fn_8039E3D0(&arg0->matrix,&arg0->matrix,&arg0->scale);
z=-((S800B7230 *)arg0)->fB4; y=-((S800B7230 *)arg0)->fB0; x=-((S800B7230 *)arg0)->fAC;
((u32 *)v)[1]=0; ((u32 *)v)[0]=0; ((u32 *)v)[2]=0; ((u32 *)v)[3]=0;
v[0]=x; v[1]=y; v[2]=z;
fn_8039E338(&arg0->matrix,&arg0->matrix,v);
}
M2C_UNK fn_800B72FC(void *arg0);

M2C_UNK fn_800B72FC(void *arg0) {
    typedef struct Node {
        u8 pad[0xF8];
        struct Node *owner;
        struct Node *head;
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = arg0;

    if (node->owner != NULL && node->owner->head == node) {
        node->owner->head = node->next;
    }
    if (node->prev != NULL) {
        node->prev->next = node->next;
    }
    if (node->next != NULL) {
        node->next->prev = node->prev;
    }
    node->prev = NULL;
    node->next = NULL;
    node->owner = NULL;
}

void fn_800B7358(void) {

}

s32 fn_800B735C(void *arg0, void *arg1, s32 arg2, u32 *arg3);

/* k is a counter nobody reads; the target keeps its increments (opt_dead_assignments off) */
#pragma opt_dead_assignments off
s32 fn_800B735C(void *arg0, void *arg1, s32 arg2, u32 *arg3) {
    void fn_8039E2A8(s32, void *, void *);
    u8 *p = arg0;
    s32 i;
    u8 k = 0;
    s32 j;
    u32 c;
    u32 a;

    if ((s32)((Obj804026CC *)arg1)->f34 != 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            c = M2C_FIELD(arg1, u32 *, 0x30);
            if (c != 0xFFFFFFFF) {
                a = ((u32 *)(p + 0x84))[j];
                arg3[j] = ((((a >> 24) * (c >> 24) + 0xFF) >> 8) << 24) |
                          (((((a >> 16) & 0xFF) * ((c >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                          (((((a >> 8) & 0xFF) * ((c >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                          (((a & 0xFF) * (c & 0xFF) + 0xFF) >> 8);
            } else {
                arg3[j] = ((u32 *)(p + 0x84))[j];
            }
        }
        k++;
        p += 8;
        arg3 += 2;
    }
    fn_8039E2A8(arg2, (u8 *)arg0 + 0x14, arg1);
    return 1;
}

void fn_800B74E0(void *arg0, S800B74E0_p1 *arg1) {
    M2C_UNK fn_8039EBA4(void *);

    fn_8039EBA4(arg1);
    arg1->f30 = -1;
    arg1->f34 = 0;
}

s32 fn_800B7520(void) {
    return -1;
}

s32 fn_800B7528(void *arg0, s32 arg1, u32 arg2) {
    s32 fn_800B6620(void *, s32, u32);
    extern s32 lbl_8056FE70;
    return fn_800B6620((void *) lbl_8056FE70, arg1, arg2);
}

void fn_800B7530(void) {
    void fn_800B66B0(void *);
    extern s32 lbl_8056FE70;
    fn_800B66B0((void *) lbl_8056FE70);
}

s32 fn_800B7538(void) {
    extern s32 lbl_8056FE70;

    return fn_800B6764((void *) lbl_8056FE70);
}

void fn_800B7540(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_800B6370(Obj803EC470 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x888);
    if (temp_r3 != NULL) {
        fn_800B6370(temp_r3, arg0);
    }
}

s32 fn_800B7580(void) {
    extern s32 lbl_8056FE70;
    return lbl_8056FE70;
}

void fn_800B7588(S800B7588 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    arg0->f0 = farg0;
    arg0->f4 = farg1;
    arg0->f8 = farg2;
    arg0->fC = farg3;
    arg0->f10 = farg4;
    arg0->f14 = farg5;
    arg0->f18 = arg1;
}

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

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

/* This file's .sdata2 pool (0x80571DF8-0x80571E00); defined after the code so fn_800B6B20 keeps named references. */
const f32 lbl_80571DF8 = 0.0f;
const f32 lbl_80571DFC = 1.0f;

/* .data 803EC450-803EC4A8 */
void fn_800074F8();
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
void *lbl_803EC450[8] = {
    0, 0, &fn_800B6A00, &fn_800B7358,
    &fn_800B74E0, &fn_800B7520, &fn_800B7230, 0
};
void *lbl_803EC470[14] = {
    0, 0, &fn_800B63DC, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803B94B0-803B9500 */
const u8 lbl_803B94B0[16] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF
};
const char lbl_803B94C0[16] = "\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF\xFF";
const char lbl_803B94D0[48] = "Parts num Full\0GnuPartsManager not Exist";

s32 lbl_8056FE70 = 0;
