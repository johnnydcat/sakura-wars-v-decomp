/* Functions from 0x8014C320 to 0x8014EA08, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC450.h"
#include "cls/Obj803EC724.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Sub34.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8014E30C_0 { u8 p0[0x1B4]; f32 f1B4; } Vfn_8014E30C_0;
typedef struct Vfn_8014E30C_p { u8 p0[0x194]; s32 f194; } Vfn_8014E30C_p;
typedef struct Vfn_8014D63C_0 { u8 p0[0x94]; s32 f94; u8 p98[0x14]; u32 fAC; u32 fB0; u8 pB4[0x344]; s32 f3F8; } Vfn_8014D63C_0;
typedef struct Vfn_8014D63C_2 { u8 p0[0x194]; s32 f194; u8 p198[0x1C]; f32 f1B4; } Vfn_8014D63C_2;
typedef struct Vfn_8014CDCC_p { u8 p0[0x4]; u32 f4; u8 p8[0x44]; s32 f4C; } Vfn_8014CDCC_p;
typedef struct Vfn_8014C6B0_child { u8 p0[0x4]; u32 f4; u8 p8[0x44]; s32 f4C; u8 p50[0x148]; u32 f198; } Vfn_8014C6B0_child;
typedef struct Vfn_8014C4BC_arg0 { u8 p0[0x4C]; volatile u32 f4C; } Vfn_8014C4BC_arg0;
/* S_findRecOwner8014_8014C320: first parameter of findRecOwner8014 */
#define S_findRecOwner8014_8014C320_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
typedef struct S_findRecOwner8014_8014C320 { S_findRecOwner8014_8014C320_MEMBERS } S_findRecOwner8014_8014C320;
/* S_isMgrBusy_8014C320: first parameter of isMgrBusy */
#define S_isMgrBusy_8014C320_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
typedef struct S_isMgrBusy_8014C320 { S_isMgrBusy_8014C320_MEMBERS } S_isMgrBusy_8014C320;
/* S_isObjStateValid_8014C320: first parameter of isObjStateValid */
#define S_isObjStateValid_8014C320_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C;
typedef struct S_isObjStateValid_8014C320 { S_isObjStateValid_8014C320_MEMBERS } S_isObjStateValid_8014C320;
/* S8014D518: first parameter of fn_8014D518 */
#define S8014D518_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct S8014D518 { S8014D518_MEMBERS } S8014D518;
/* Obj80401CA0: vtable lbl_80401CA0 (auto/text_8014C320.c); ctor/dtor fn_8014C320; alloc size 0x1FC */
#define Obj80401CA0_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    void * *f58; \
    s32 f5C; \
    void *f60; \
    s32 f64; \
    u8 p68[0x128]; \
    s32 f190; \
    s32 f194; \
    s32 f198; \
    s32 f19C; \
    s32 f1A0; \
    s32 f1A4; \
    s32 f1A8; \
    s32 f1AC; \
    s32 f1B0; \
    f32 f1B4; \
    f32 f1B8; \
    f32 f1BC; \
    f32 f1C0; \
    f32 f1C4; \
    f32 f1C8; \
    f32 f1CC; \
    f32 f1D0; \
    void *f1D4; \
    void *f1D8; \
    void *f1DC; \
    void *f1E0; \
    void *f1E4; \
    s32 f1E8; \
    s32 f1EC; \
    s32 f1F0; \
    s32 f1F4; \
    f32 f1F8;
typedef struct Obj80401CA0 { Obj80401CA0_MEMBERS } Obj80401CA0;
#include "cls/Obj80403330.h"
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_releaseRef_ref T_releaseRef_ref;
typedef struct T_fn_8014CDCC_q T_fn_8014CDCC_q;
typedef struct T_fn_8014D564_e T_fn_8014D564_e;
typedef struct T_fn_8014D63C_child T_fn_8014D63C_child;
typedef struct T_fn_8014DAE0_obj T_fn_8014DAE0_obj;
typedef struct T_fn_8014DAE0_cur T_fn_8014DAE0_cur;
typedef struct T_fn_8014E918_ref T_fn_8014E918_ref;
typedef struct T_8014C320_13 T_8014C320_13;
typedef struct T_8014C320_14 T_8014C320_14;
typedef struct T_8014C320_15 T_8014C320_15;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x84]; \
    u32 f84; \
    u8 p88[0x8]; \
    u64 f90;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x54]; \
    struct S801A67E0 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_releaseRef_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_releaseRef_ref { T_releaseRef_ref_MEMBERS };
#define T_fn_8014CDCC_q_MEMBERS \
    u8 p0[0x90]; \
    struct Obj80403330 *f90;
struct T_fn_8014CDCC_q { T_fn_8014CDCC_q_MEMBERS };
#define T_fn_8014D564_e_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x20]; \
    u32 fC8; \
    u8 pCC[0x1C]; \
    s32 fE8;
struct T_fn_8014D564_e { T_fn_8014D564_e_MEMBERS };
#define T_fn_8014D63C_child_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
struct T_fn_8014D63C_child { T_fn_8014D63C_child_MEMBERS };
#define T_fn_8014DAE0_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    u8 pA0[0x50]; \
    u32 fF0;
struct T_fn_8014DAE0_obj { T_fn_8014DAE0_obj_MEMBERS };
#define T_fn_8014DAE0_cur_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    u8 pA0[0x50]; \
    u32 fF0;
struct T_fn_8014DAE0_cur { T_fn_8014DAE0_cur_MEMBERS };
#define T_fn_8014E918_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8014E918_ref { T_fn_8014E918_ref_MEMBERS };
#define T_8014C320_13_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_8014C320_13 { T_8014C320_13_MEMBERS };
#define T_8014C320_14_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
struct T_8014C320_14 { T_8014C320_14_MEMBERS };
#define T_8014C320_15_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
struct T_8014C320_15 { T_8014C320_15_MEMBERS };

s32 fn_80188764(void);
static inline bool MenuTrigger8014(u64 mask) {
 extern void *lbl_8056FF40;
 s32 fn_80188764(void);
 if (!lbl_8056FF40 || !fn_80188764()) return 0;
 return (((T_lbl_8056FF40 *)lbl_8056FF40)->f84&mask)>0;
}
static inline bool MenuRepeat8014(u64 mask) {
 extern void *lbl_8056FF40;
 s32 fn_80188764(void);
 if (!lbl_8056FF40 || !fn_80188764()) return 0;
 u64 repeatedMask = (mask << 32) | mask;
 return (((T_lbl_8056FF40 *)lbl_8056FF40)->f90&repeatedMask)!=0;
}

typedef enum EventMode8014 { EventModeIdle8014 = 1, EventModeActive8014 = 2 } EventMode8014;

typedef struct Variant {
    union { f32 f; s32 i; } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *, s32);

static inline void releaseRef(void **slot) {
    void *ref;

    if (slot != NULL) {
        ref = *slot;
        if (ref != NULL) {
            if (--((T_releaseRef_ref *)ref)->f8 == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
    }
}

static inline u32 swap32(s32 tag) {
    return __lwbrx(&tag, 0);
}

static inline BOOL isMgrBusy(void *mgr) {
    BOOL busy = 0;

    if (((S_isMgrBusy_8014C320 *)mgr)->f4 != 0 || ((S_isMgrBusy_8014C320 *)mgr)->f8 != 0) {
        busy = 1;
    }
    return busy;
}

static inline BOOL isObjStateValid(S_isObjStateValid_8014C320 *obj) {
    BOOL valid = 0;

    if ((u32) (obj->f4C - 1) <= 0xE) {
        valid = 1;
    }
    return valid;
}

struct AttachObj8014 {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
};
M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);

struct VObjB4FC {
    u8 pad0[0x10];
    void *vt10;
    u8 pad14[0x20];
    void *vt34;
    u8 pad38[0x40];
    s32 unk78;
};

M2C_UNK fn_8000ED4C(void *, ...);

void * fn_8014B41C(struct VObjB4FC *arg0, s32 arg1, s32 arg2);

s32 fn_8014B4FC(struct VObjB4FC *arg0, s32 arg1);

void fn_8014B5B4(void *arg0);

void fn_8014B6A0(void *arg0);

s32 fn_8014B7F0(void *arg0);

s32 fn_8014B810(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8014BA5C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void fn_8014BCB0(void *arg0);

void fn_8014BD4C(void *arg0);

s32 fn_8014BF38(void *arg0, s32 arg1, ...);

s32 fn_8014BFF0(void *arg0);

void *fn_8014C320(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803BFDF0[];
    extern void *lbl_80401CA0[];

    fn_8014B41C((VObjB4FC *)arg0, arg1, arg2);
    ((Obj80401CA0 *)arg0)->f10 = ((u8 *)lbl_80401CA0);
    ((Obj80401CA0 *)arg0)->f34 = ((u8 *)lbl_80401CA0) + 0x38;
    ((Obj80401CA0 *)arg0)->f0 = 0x4D434153;
    ((Obj80401CA0 *)arg0)->f4C = 0;
    ((Obj80401CA0 *)arg0)->f50 = -1;
    ((Obj80401CA0 *)arg0)->f48 = 0;
    ((Obj80401CA0 *)arg0)->f54 = 0.0f;
    ((Obj80401CA0 *)arg0)->f1D4 = 0;
    ((Obj80401CA0 *)arg0)->f1D8 = 0;
    ((Obj80401CA0 *)arg0)->f1DC = 0;
    ((Obj80401CA0 *)arg0)->f1E0 = 0;
    ((Obj80401CA0 *)arg0)->f1E4 = 0;
    ((Obj80401CA0 *)arg0)->f1E8 = 1;
    ((Obj80401CA0 *)arg0)->f1EC = 0;
    ((Obj80401CA0 *)arg0)->f1F0 = 0;
    ((Obj80401CA0 *)arg0)->f1F4 = -1;
    ((Obj80401CA0 *)arg0)->f1F8 = (-1.0f);
    ((Obj80401CA0 *)arg0)->f194 = 2;
    ((Obj80401CA0 *)arg0)->f1B4 = 0.0f;
    ((Obj80401CA0 *)arg0)->f198 = 2;
    ((Obj80401CA0 *)arg0)->f1B8 = 0.0f;
    ((Obj80401CA0 *)arg0)->f19C = 2;
    ((Obj80401CA0 *)arg0)->f1BC = 0.0f;
    ((Obj80401CA0 *)arg0)->f1A0 = 2;
    ((Obj80401CA0 *)arg0)->f1C0 = 0.0f;
    ((Obj80401CA0 *)arg0)->f1A4 = 2;
    ((Obj80401CA0 *)arg0)->f1C4 = 0.0f;
    ((Obj80401CA0 *)arg0)->f1A8 = 2;
    ((Obj80401CA0 *)arg0)->f1C8 = 0.0f;
    ((Obj80401CA0 *)arg0)->f1AC = 2;
    ((Obj80401CA0 *)arg0)->f1CC = 0.0f;
    ((Obj80401CA0 *)arg0)->f1B0 = 2;
    ((Obj80401CA0 *)arg0)->f1D0 = 0.0f;
    fn_8000ECA8(lbl_803BFDF0);
    return arg0;
}

M2C_UNK fn_8014C410(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(struct VObjB4FC *arg0, s32 arg1);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC((VObjB4FC *)arg0, (long)0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8014C468(Obj80401CA0 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_8014E5D0(void *);
    void fn_8014E918(void *);
    extern const char lbl_803BFDF0[];

    fn_8014E918(arg0);
    fn_8014E5D0(arg0);
    fn_8000ECA8(lbl_803BFDF0 + 0x24);
    arg0->f18 |= 0x80000000;
}

void fn_8014C4BC(Obj80401CA0 *arg0, s32 arg1) {
M2C_UNK fn_8000ECA8(const char *, ...);
void fn_8014DAE0(Obj80401CA0 *);
void fn_8014E4EC(Obj80401CA0 *, s32);
s32 fn_8014E750(Obj80401CA0 *);
extern void *lbl_8056FFBC;
extern const char lbl_803BFDF0[];

s32 temp;
s32 flag;
switch (arg1) {
case 0x16:
if (arg0->f4C != 1) {
flag = 0;
temp = ((Vfn_8014C4BC_arg0 *)arg0)->f4C; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if (temp >= 1 && temp <= 15) flag = 1;
if (flag) {
arg0->f4 |= 8;
fn_8014DAE0(arg0);
}
}
break;
case 0x19:
if (arg0->f4 & 8) {
((volatile Obj80401CA0 *)arg0)->f4 &= ~8u; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f1E8 = -1;
arg0->f4C = 2;
arg0->f54 = 0.0f;
}
break;
case 0x9:
arg0->f4 &= ~2u;
break;
case 0x4A:
fn_8014E4EC(arg0, 1);
arg0->f4 &= ~1u;
if (arg0->f4C != 0) {
arg0->f4C = 1;
arg0->f54 = 5.0f;
}
break;
case 0xF:
goto doF;
case 0x41:
if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 == 2) break;
goto doF;
case 0x3:
if (arg0->f4 & 2) {
fn_8000ECA8(lbl_803BFDF0 + 0x44);
arg0->f1E8 = 2;
arg0->f4C = 2;
arg0->f54 = 2.0f;
}
break;
doF:
if (fn_8014E750(arg0) != 0) {
if (isMgrBusy(lbl_8056FFBC)) {
fn_8000ECA8(lbl_803BFDF0 + 0x7E);
arg0->f4 |= 2;
} else {
fn_8000ECA8(lbl_803BFDF0 + 0xB9);
arg0->f1E8 = 2;
arg0->f4C = 2;
arg0->f54 = 4.0f;
}
}
break;
}
}

void fn_8014C6B0(void *arg0) {
    s32 fn_80188764(void);
    s32 fn_8014E710(void *);
    s32 fn_8014DF38(void *);
    void fn_8014E7F0(Obj80401CA0 *);
    void fn_8014E918(void *);
    void fn_8014DAE0(Obj80401CA0 *);
    void fn_8016615C(void);
    s32 fn_8014BFF0(void *);
    s32 fn_8014DD94(Obj80401CA0 *, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF40;

    extern const char lbl_803BFDF0[];

    Obj80401CA0 *p;
    void *r31;
    s32 state;
    s32 v, t;
    s32 a, b; void *child; void *parent; Variant first, second;
void *fn_8001787C(s32);
void *fn_8014EDB0(void*,s32,s32); void *fn_80161948(void *); void *fn_8016678C(void *); void *fn_8015EAB0(void *); void *fn_8014EA08(void *);
/* the child ctors take one parameter but are called with the parent's two extra arguments (r4/r5) */
typedef void *(*Ctor3_8014C320)(void *, void *, void *);
void fn_80162314(void*); 

    p = (Obj80401CA0 *)arg0;
    if ((p->f4 & 1) != 0) return;
    if ((p->f4 & 0x40000000) != 0) return;
    r31 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (r31 == NULL) return;
    state = p->f4C;
    switch(state) { case 0:
        if (MenuTrigger8014(0x80080) &&
            fn_8014E710(arg0) != 0 && ((S801A67E0 *)r31)->f7A > 0) {
            v = ((S801A67E0 *)r31)->f3F8;
            if (v == 6 || v == 9 || v == 4 || (v == 7 && (((S801A67E0 *)r31)->fAC & 0x400) != 0)) {
                p->f1E8 = 1;
                p->f4C = 2;
                p->f54 = 0.0f;
            }
        } else if ((p->f4 & 2) != 0) {
            p->f1E8 = 2;
            p->f4C = 2;
            p->f54 = 0.0f;
        }
    break; case 4:
        if (MenuTrigger8014(0x100010)) {
            if (fn_8014DF38(arg0) != 0) {
                v = p->f50;
                a = 1;
                b = 0;
switch(v){case 0:break;
case 3:
if(((Obj803DFE00V*)p->f1D4)){((Obj803DFE00V*)p->f1D4)->m800074F8();p->f1D4=0;}
 child=fn_8001787C(0x370);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_8014EDB0(child,(s32)arg0,(s32)parent);}p->f1D4=child;break;
case 4:
if(((Obj803DFE00V*)p->f1D8)){((Obj803DFE00V*)p->f1D8)->m800074F8();p->f1D8=0;}
 child=fn_8001787C(0x204);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=((Ctor3_8014C320)fn_80161948)(child,arg0,parent);}p->f1D8=child;break;
case 5:
if(((Obj803DFE00V*)p->f1E0)){((Obj803DFE00V*)p->f1E0)->m800074F8();p->f1E0=0;}
 child=fn_8001787C(0x1A0);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=((Ctor3_8014C320)fn_8016678C)(child,arg0,parent);}p->f1E0=child;break;
case 6:
if(((Obj803DFE00V*)p->f1DC)){((Obj803DFE00V*)p->f1DC)->m800074F8();p->f1DC=0;}
 child=fn_8001787C(0x1D8);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=((Ctor3_8014C320)fn_8015EAB0)(child,arg0,parent);}p->f1DC=child;break;
case 7:
if(((Obj803DFE00V*)p->f1E4)){((Obj803DFE00V*)p->f1E4)->m800074F8();p->f1E4=0;}
 child=fn_8001787C(0x1D4);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=((Ctor3_8014C320)fn_8014EA08)(child,arg0,parent);}p->f1E4=child;break;
default:a=0;b=1;break;}
if(a){fn_8014E7F0((Obj80401CA0 *)arg0); first.obj=0;first.value.i=1;first.type=0;fn_800A6BDC(2,6,&first);releaseRef(&first.obj);second.obj=0;second.value.i=1;second.type=0;fn_800A6BDC(2,7,&second);releaseRef(&second.obj);}
                if (b != 0) fn_8014E918(arg0);
                fn_8000ECA8(lbl_803BFDF0 + 0xE7, p->f50);
            }
        } else {
            if (MenuTrigger8014(0x2800A0) &&
                fn_8014E710(arg0) != 0 && ((S801A67E0 *)r31)->f7A > 0) {
                fn_8014DAE0((Obj80401CA0 *)arg0);
                fn_8016615C();
            } else {
                v=0;
                if (MenuRepeat8014(2)) v++;
                if (MenuRepeat8014(1)) {
                    v = v - 1;
                }
                if (v != 0) {
                    p->f1F4 = fn_8014DD94((Obj80401CA0 *)arg0, v);
                    p->f1F8 = 10.0f;
                }
            }
        }
    break; case 5:
        if (fn_8014BFF0(arg0) != 0) {
switch(p->f50+1){case 0:case 2:case 3:fn_8014BF38(arg0,(s32)(lbl_803BFDF0+0x10A));break;case 1:p->f4C=6;p->f54=0.0f;break;case 4:child=p->f1D4;if(((Vfn_8014C6B0_child *)child)->f4C==0){((Vfn_8014C6B0_child *)child)->f4|=1;}else ((Vfn_8014C6B0_child *)child)->f4C=6;p->f4C=7;p->f54=0.0f;break;case 5:fn_80162314(p->f1D8);p->f4C=8;p->f54=0.0f;break;case 6:child=p->f1E0;if(((Vfn_8014C6B0_child *)child)->f4C==0){((Vfn_8014C6B0_child *)child)->f4|=1;}else ((Vfn_8014C6B0_child *)child)->f4C=2;p->f4C=9;p->f54=0.0f;break;case 7:child=p->f1DC;if(((Vfn_8014C6B0_child *)child)->f4C==0){((Vfn_8014C6B0_child *)child)->f198=1;}else ((Vfn_8014C6B0_child *)child)->f4C=2;p->f4C=11;p->f54=0.0f;break;case 8:child=p->f1E4;if(((Vfn_8014C6B0_child *)child)->f4C==0){((Vfn_8014C6B0_child *)child)->f198=1;}else ((Vfn_8014C6B0_child *)child)->f4C=2;p->f4C=13;p->f54=0.0f;break;}
        }
    break; case 0xF:
        if (fn_8014BFF0(arg0) != 0) {
            p->f4C = 4;
        }
    }
}

void fn_8014CDCC(void *arg0) {
    s32 fn_8014BFF0(void *);
    void fn_8014D63C(Obj80401CA0 *, s32);
    void fn_8014E30C(void *);
    void fn_8014E4EC(Obj80401CA0 *, s32);
    void fn_8014E6B8(void *);
    s32 fn_8014E750(Obj80401CA0 *);
    void fn_8014E918(void *);
    M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
    s32 fn_801661D0(s32);
    void fn_801660D4(s32);
    s32 fn_801A6844(void *);
    s32 fn_801A672C(void *);
    void *fn_8019F630(void *, s32);
    void fn_801605A4(void *, s32, s32, s32, s32);
    extern void *lbl_8056FFC8;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;

    void *p;
    void *q;
    void *r;
    void *base;
    s32 valid;
    f32 step;

    if (((Obj80401CA0 *)arg0)->f4 & 0x40000000) {
        return;
    }
    if (!isObjStateValid((S_isObjStateValid_8014C320 *)arg0)) {
        return;
    }
    if (((Obj80401CA0 *)arg0)->f1F8 > 0.0f) {
        if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            step = 0.0f;
        } else {
            step = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        }
        ((Obj80401CA0 *)arg0)->f1F8 -= step;
        if (((Obj80401CA0 *)arg0)->f1F8 <= 0.0f) {
            ((Obj80401CA0 *)arg0)->f1F8 = (-1.0f);
            switch (((Obj80401CA0 *)arg0)->f1F4) {
            case 0:
                if (fn_801A6844(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801A672C(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
                }
                break;
            case 3:
                if (fn_801661D0(0) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(0);
                }
                break;
            case 4:
                if (fn_801661D0(1) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(1);
                }
                break;
            case 5:
                if (fn_801661D0(3) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(3);
                }
                break;
            case 6:
                if (fn_801661D0(2) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(2);
                }
                break;
            case 7:
                if (fn_801661D0(5) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(5);
                }
                break;
            }
        }
    }

    switch (((Obj80401CA0 *)arg0)->f4C) {
    case 2:
        if (fn_8014BFF0(arg0) != 0) {
            fn_8014D63C((Obj80401CA0 *)arg0, ((Obj80401CA0 *)arg0)->f1E8);
        }
        break;
    case 1:
        if (fn_8014BFF0(arg0) != 0) {
            ((Obj80401CA0 *)arg0)->f4C = 0;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
            fn_8014E6B8(arg0);
            fn_8014BD4C(arg0);
        }
        break;
    case 3:
        if (fn_8014BFF0(arg0) != 0) {
            ((Obj80401CA0 *)arg0)->f4C = 4;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
            fn_801654C8(((void **)((Obj80401CA0 *)arg0)->f60)[((Obj80401CA0 *)arg0)->f50 * 2], 0xA, 0, 6.0f, 0.0f, 0.0f);
            fn_801654C8(M2C_FIELD(((Obj80401CA0 *)arg0)->f60, void **, (((Obj80401CA0 *)arg0)->f50 * 2 + 1) * 4), 5, 0, 6.0f, 0.0f, 0.0f);
        }
        break;
    case 7:
        p = ((Obj80401CA0 *)arg0)->f1D4;
        if (((Vfn_8014CDCC_p *)p)->f4C == 3) {
            if (p != NULL) {
                ((Obj803DFE00V *)p)->m800074F8();
                ((Obj80401CA0 *)arg0)->f1D4 = NULL;
            }
            fn_8014E30C(arg0);
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 8:
        p = ((Obj80401CA0 *)arg0)->f1D8;
        valid = 0;
        if (((Vfn_8014CDCC_p *)p)->f4C == 7 || (((Vfn_8014CDCC_p *)p)->f4 & 0x40000000)) {
            valid = 1;
        }
        if (valid) {
            if (p != NULL) {
                ((Obj803DFE00V *)p)->m800074F8();
                ((Obj80401CA0 *)arg0)->f1D8 = NULL;
            }
            fn_8014E30C(arg0);
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 9:
        p = ((Obj80401CA0 *)arg0)->f1E0;
        if (((Vfn_8014CDCC_p *)p)->f4 & 2) {
            fn_8014E4EC((Obj80401CA0 *)arg0, (long)0);
            ((Obj80401CA0 *)arg0)->f4C = 0xA;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
        } else if (((Vfn_8014CDCC_p *)p)->f4C == 9) {
            if (p != NULL) {
                ((Obj803DFE00V *)p)->m800074F8();
                ((Obj80401CA0 *)arg0)->f1E0 = NULL;
            }
            fn_8014E30C(arg0);
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 10:
        p = ((Obj80401CA0 *)arg0)->f1E0;
        if (((Vfn_8014CDCC_p *)p)->f4C == 9) {
            if (p != NULL) {
                ((Obj803DFE00V *)p)->m800074F8();
                ((Obj80401CA0 *)arg0)->f1E0 = NULL;
            }
            ((Obj80401CA0 *)arg0)->f4C = 1;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 11:
        p = ((Obj80401CA0 *)arg0)->f1DC;
        if (((Vfn_8014CDCC_p *)p)->f4 & 1) {
            fn_8014E4EC((Obj80401CA0 *)arg0, (long)1);
            ((Obj80401CA0 *)arg0)->f4C = 0xC;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
        } else if (((Vfn_8014CDCC_p *)p)->f4C == 7) {
            if (p != NULL) {
                ((Obj803DFE00V *)p)->m800074F8();
                ((Obj80401CA0 *)arg0)->f1DC = NULL;
            }
            fn_8014E30C(arg0);
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 12:
        p = ((Obj80401CA0 *)arg0)->f1DC;
        if (((Vfn_8014CDCC_p *)p)->f4C == 7) {
            if (p != NULL) {
                ((Obj803DFE00V *)p)->m800074F8();
                ((Obj80401CA0 *)arg0)->f1DC = NULL;
            }
            if (fn_8014E750((Obj80401CA0 *)arg0) != 0) {
                ((Obj80401CA0 *)arg0)->f1E8 = 2;
                ((Obj80401CA0 *)arg0)->f4C = 2;
                ((Obj80401CA0 *)arg0)->f54 = 0.0f;
            } else {
                p = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
                base = (u8 *)lbl_8056FFBC + 0x64;
                if (((S801A67E0 *)p)->f3B4 == 1) {
                    q = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL;
                    r = ((T_fn_8014CDCC_q *)q)->f90;
                    if (r != NULL) {
                        fn_801605A4(r, (s32)fn_8019F630(base, 0), 1, 0, 1);
                    }
                }
                ((Obj80401CA0 *)arg0)->f4C = 1;
                ((Obj80401CA0 *)arg0)->f54 = 0.0f;
            }
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 13:
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f3F8 == 0x19) {
            fn_8014E4EC((Obj80401CA0 *)arg0, (long)0);
            p = ((Obj80401CA0 *)arg0)->f1E4;
            ((Vfn_8014CDCC_p *)p)->f4C = 5;
            ((Obj80401CA0 *)arg0)->f4C = 0xE;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
        } else {
            p = ((Obj80401CA0 *)arg0)->f1E4;
            if (((Vfn_8014CDCC_p *)p)->f4C == 7) {
                if (p != NULL) {
                    ((Obj803DFE00V *)p)->m800074F8();
                    ((Obj80401CA0 *)arg0)->f1E4 = NULL;
                }
                fn_8014E30C(arg0);
                ((Obj80401CA0 *)arg0)->f4 &= ~1;
            }
        }
        break;
    case 14:
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f3F8 != 0x19) {
            p = ((Obj80401CA0 *)arg0)->f1E4;
            if (p != NULL) {
                ((Obj803DFE00V *)p)->m800074F8();
                ((Obj80401CA0 *)arg0)->f1E4 = NULL;
            }
            fn_8014E918(arg0);
            ((Obj80401CA0 *)arg0)->f4C = 1;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 0:
    case 4:
    case 5:
    case 6:
        break;
    }
}

void fn_8014D420(Obj80401CA0 *arg0) {
    void fn_8014B6A0(void *arg0);
    s32 flag;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (arg0->f4C - 1) <= 0xE) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    ((void (*)(void *, s32))fn_8014B6A0)(arg0, flag);
}

void fn_8014D454(Obj80401CA0 *arg0) {
    s32 fn_8014B7F0(void *arg0);
    s32 flag;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (arg0->f4C - 1) <= 0xE) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    ((s32 (*)(void *, s32))fn_8014B7F0)(arg0, flag);
}

s32 fn_8014D488(Obj80401CA0 *arg0, s32 arg1) {
    s32 fn_8014BA5C(void *, s32, s32, s32);
    s32 i;

    if (fn_8014BA5C(arg0, arg1, 0, 0xB7) != 0) {
        for (i = 0; i < arg0->f5C; i++) {
            ((T_8014C320_13 *)arg0->f58[i])->fA4 |= 1;
            ((T_8014C320_13 *)arg0->f58[i])->fA4 |= 0x40;
        }
        return 1;
    }
    return 0;
}

s32 fn_8014D518(S8014D518 *arg0, s32 arg1) {
    s32 fn_8014B810(void *, s32, s32, s32);
    void fn_8014D564(void *);

    fn_8014B810(arg0, 0x10, arg1, 0);
    fn_8014D564(arg0);
    arg0->f4C = 0;
    return 1;
}

void fn_8014D564(void *arg0) {
    void *e;
    u32 value;
    s32 j;
    s32 i;

    for (i = 0; i < ((Obj80401CA0 *)arg0)->f64; i++) {
        e = ((void **)((Obj80401CA0 *)arg0)->f60)[i];
        ((T_fn_8014D564_e *)e)->fE8 = (i % 2 == 0) ? 0xB4 : 0xBD;
        ((T_8014C320_14 *)((void **)((Obj80401CA0 *)arg0)->f60)[i])->fF0 |= 0x1000;
    }
    fn_8014BCB0(arg0);
    for (j = 0; j < ((Obj80401CA0 *)arg0)->f5C; j++) {
        value = swap32(0x534C4341);
        e = ((Obj80401CA0 *)arg0)->f58[j];
        ((T_fn_8014D564_e *)e)->fA4 |= 0x10;
        ((T_fn_8014D564_e *)e)->fC8 = value;
    }
}

struct SceneObj8014 {
    u8 pad[0x10];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32);
};
s32 fn_8014E7C0(Obj80401CA0 *);
void fn_8014E5D0(void *);
void fn_8014DC88(void *);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
M2C_UNK fn_801CC03C(void *, s32);
s32 fn_801CC49C(void *, void *);
s32 fn_800B8BF4(void *, s32);
void fn_8039759C(void *, s32);
void fn_8039E528(void *, void *);
struct Rec8014 { s32 key; u32 count; s32 pad[2]; };

struct RecTable8014 { u8 pad[0xB7C]; u32 num; Rec8014 *recs; };

static inline Rec8014 *findRecOwner8014(void *owner, s32 key) {
    RecTable8014 *tbl = (RecTable8014 *)((S_findRecOwner8014_8014C320 *)owner)->f50;
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline u32 countRecOwner8014(void *owner,s32 key) { Rec8014 *r=findRecOwner8014(owner,key); return r ? r->count : 0; }

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8014D63C(Obj80401CA0 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    
    struct { AttachObj8014 *p; } obj;
    s32 q[8];
    u8 buf[0x20];
    f32 mtx[3][4];
    f32 vec[4];
    u32 tag;
    struct { SceneObj8014 *p; } scene;
    s32 busy;
    s32 r;
    struct {RecTable8014 *p;} tbl;
    Rec8014 *e;
    u32 n;
    struct Key {s32 value;} key;
    s32 count;
    s32 i;
    u32 id;
    s32 j;
    s32 k;
    void *child;

    busy = 0;
    scene.p = ((SceneObj8014 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0) {
        busy = 1;
    }
    if (busy) {
        arg0->f4 |= 2;
        arg0->f4C = 0;
        arg0->f54 = 0.0f;
        return;
    }
    arg0->f4 &= ~2;
    fn_8014E5D0(arg0);
    if (scene.p == NULL) {
        arg0->f4C = 0;
        arg0->f54 = 0.0f;
        return;
    }
    arg0->f194 = 0;
    arg0->f198 = 0;
    arg0->f19C = 0;
    arg0->f1A0 = 0;
    arg0->f1A4 = 0;
    arg0->f1A8 = 0;
    arg0->f1AC = 0;
    arg0->f1B0 = 0;
    if (arg1 == -1) {
        arg0->f1F8 = 10.0f;
        arg1 = arg0->f50;
    }
    r = scene.p->v40(1);
    if (((Vfn_8014D63C_0 *)(scene.p))->f94 == 1) {
        arg0->f48 = 0;
        if (((T_lbl_8056FF68 *)lbl_8056FF68)->f0 == 0 || ((T_lbl_8056FF68 *)lbl_8056FF68)->f0 == 0x63) {
            arg0->f48 = 1;
        }
    } else {
        arg0->f48 = 1;
    }
    if (((Vfn_8014D63C_0 *)(scene.p))->fAC & 0x400) {
        arg0->f19C = 1;
    }
    key = *(Key*)((u8*)lbl_8056FF68 + 0xC);
    n = countRecOwner8014(lbl_8056FFBC, key.value);
    if (n <= 1) {
        arg0->f194 = 2;
    } else if (r == 0) {
        arg0->f194 = 1;
    }
    if (arg1 == 2 || ((S801A67E0 *)scene.p)->f7A <= 0) {
        arg0->f198 = 1;
    }
    if (arg0->f48 == 1) {
        arg0->f1AC = 1;
        arg0->f1A8 = 1;
        arg0->f1B0 = 1;
    } else {
        q[0] = 0;
        q[1] = 0;
        q[2] = -1;
        q[3] = 8;
        q[4] = -1;
        q[5] = 0;
        q[6] = -1;
        q[7] = 4;
        fn_801CC03C(q, 0);
        if (fn_801CC49C(buf, q) == 0) {
            arg0->f1B0 = 1;
        }
    }
    count = fn_8014E7C0(arg0);
    tag = 0x534C4342;
    id = __lwbrx(&tag, 0);
    i = 0;
    k = 0;
    for (; i < 8; i++) {
        fn_80165394(*((void**)arg0->f60), 8, 0.0f, 0, -1, 0.0f);
        obj.p = *((AttachObj8014**)arg0->f60);
        fn_8039759C(mtx, fn_800B8BF4(obj.p, obj.p->getAttach(id)));
        fn_8039E528(vec, mtx);
        ((Vfn_8014E30C_0 *)((u8 *)arg0 + i * 4))->f1B4 = vec[1];
        id += 0x01000000;
    }
    for (j = 0; j < count; j++) {
        f32 a;
        f32 f;
        a = ((Vfn_8014D63C_2 *)((u8 *)arg0 + k * 4))->f1B4;
        if (((Vfn_8014D63C_2 *)((u8 *)arg0 + k * 4))->f194 == 2) {
            f = (-20.0f);
        } else {
            f = 0.0f;
        }
        child = ((void**)arg0->f60)[j];
        ((T_fn_8014D63C_child *)child)->f9C = f;
        u32 childFlags = ((T_fn_8014D63C_child *)child)->fF0;
        ((T_fn_8014D63C_child *)child)->fA0 = a;
        ((T_fn_8014D63C_child *)child)->fF0 = childFlags | 0x80000000;
        if (j % 2 == 0) {
            fn_80165394(((void**)arg0->f60)[j], arg1 != k ? 0 : 9, 0.0f, 0, -1, 0.0f);
        } else {
            fn_80165394(((void**)arg0->f60)[j], (((Vfn_8014D63C_2 *)((u8 *)arg0 + k * 4))->f194 == 2) + 3, 0.0f, 0, -1, 0.0f);
            k++;
        }
    }
    fn_8014DC88(arg0);
    arg0->f4C = 3;
    arg0->f54 = 3.0f;
    arg0->f4 &= ~1;
    arg0->f50 = arg1;
    if (((Vfn_8014D63C_0 *)(scene.p))->f3F8 != 6 && !(((Vfn_8014D63C_0 *)(scene.p))->fAC & 0x400)) {
        fn_801A5B18(scene.p, 6, 0, 0, 1, 0.0f);
    }
    if (((Vfn_8014D63C_0 *)(scene.p))->fAC & 0x400) {
        ((Vfn_8014D63C_0 *)(scene.p))->fB0 |= 0x04000000;
    }
    ((Sub34V *)((u8 *)arg0 + 0x34))->m8019A3D0(0x60);
    fn_801A1818(0, 0, 1, -1, 0.0f);
}
#pragma opt_common_subs reset

void fn_8014E918(void *);

void fn_8014DAE0(Obj80401CA0 *arg0){
 extern void *lbl_8056FFBC;
 
 S801A67E0 *scene=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
 s32 count=fn_8014E7C0(arg0);
 s32 offset;
 u8 *p=(u8*)arg0;
 s32 j=0;
 s32 i=0;
 offset=0;
 for(;i<count;offset+=4,i++){
 if(i%2==0){
 Obj80403420 *child =(Obj80403420 *)(M2C_FIELD(((u8*)arg0->f60),void**,offset));
 s32 motion=11;
 if(arg0->f50!=j)motion=2;
 fn_80165394(child,motion,0.0f,1,1,0.0f);
 void *obj=M2C_FIELD(((u8*)arg0->f60),void**,offset);
 ((T_fn_8014DAE0_obj *)obj)->f9C=(-20.0f)+((T_fn_8014DAE0_obj *)obj)->f9C;
 ((T_fn_8014DAE0_obj *)obj)->fF0|=0x80000000;
 }else{
 s32 motion;
 if(((Obj80401CA0 *)p)->f194==2){
 void **objs=(void**)(((u8*)arg0->f60)+offset);
 void *prev=objs[-1];
 void *cur=objs[0];
 motion=7;
 ((T_fn_8014DAE0_cur *)cur)->f9C=((T_fn_8014DAE0_cur *)prev)->f9C;
 ((T_fn_8014DAE0_cur *)cur)->fF0|=0x80000000;
 }else motion=6;
 fn_80165394(M2C_FIELD(((u8*)arg0->f60),void**,offset),motion,0.0f,1,-1,0.0f);
 p+=4;j++;
 }}
 fn_8014E918(arg0);
 if(scene && (((S801A67E0 *)scene)->fAC&0x400))scene->fB0&=~0x04000000;
 arg0->f4C=1;
 arg0->f54=4.0f;
 ((Sub34V*)((u8*)arg0+0x34))->m8019A3D0(0x61);
 fn_801A1818(1,0,1,-1,0.0f);
}

void fn_8014DC88(void *arg0) {
s32 fn_8014E7C0(Obj80401CA0 *);
void fn_80168720(void *,u32);
void fn_80168740(void *,u32);
extern u8 lbl_80401CF0[];
u8 *cursor;
s32 half;
s32 i;
Obj80403520 *p;
u32 color;
half=fn_8014E7C0((Obj80401CA0 *)arg0)/2;
cursor=(unsigned char *)arg0;
i=0;
do {
s32 index=i+1;
s32 offset=index-((Obj80401CA0 *)arg0)->f190-1;
if(index<0 || offset>=((Obj80401CA0 *)arg0)->f5C) {
fn_8000ED4C(lbl_80401CF0);
p=(Obj80403520 *)NULL;
} else p=(Obj80403520 *)(((Obj80401CA0 *)arg0)->f58[offset]);
if(half>i) {
p->fA4&=~1;
if(((Obj80401CA0 *)cursor)->f194==1){
color=(p->fD0&0xffffff)|0x3d000000;
fn_80168740(p,(p->fD4&0xffffff)|0x3d000000);
fn_80168720(p,color);
}else{
fn_80168720(p,p->fD0);
fn_80168740(p,p->fD4);
}
}else p->fA4|=1;
i++;
cursor+=4;
}while(i<8);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_8014DD94(Obj80401CA0 *arg0,s32 arg1) {
s32 fn_8014E7C0(Obj80401CA0 *); M2C_UNK fn_800B8A9C(void*,s32); M2C_UNK fn_80165600(void*,s32,f32); M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);

Obj803EC4D8 *obj; s32 old; s32 idx; s32 count; s32 pair; s32 offset;
if(arg1==0)return arg0->f50;
old=arg0->f50;
count=fn_8014E7C0(arg0)/2;
arg0->f50+=arg1;
for(;;){
if(arg0->f50>=8)arg0->f50-=8;
else if(arg0->f50<0)arg0->f50+=8;
idx=arg0->f50;
if(count>idx && (((Vfn_8014E30C_p *)((u8*)arg0+idx*4))->f194==0 || ((Vfn_8014E30C_p *)((u8*)arg0+idx*4))->f194==1))break;
arg0->f50+=arg1;
}
fn_80165394(((void**)arg0->f60)[idx*2],10,0.0f,0,-1,0.0f);
fn_80165394(((void**)arg0->f60)[arg0->f50*2+1],5,0.0f,0,-1,0.0f);
offset=old*8; pair=old*2; obj=(Obj803EC4D8 *)(M2C_FIELD(arg0->f60,void**,offset));fn_800B8A9C(obj,0);
fn_80165600(M2C_FIELD(arg0->f60,void**,offset),0,obj->f124);
offset=(pair+1)*4; obj=(Obj803EC4D8 *)(M2C_FIELD(arg0->f60,void**,offset));fn_800B8A9C(obj,3);
fn_80165600(M2C_FIELD(arg0->f60,void**,offset),3,obj->f124);
fn_801A1818(5,0,1,-1,0.0f);return arg0->f50;
}

#pragma push
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_8014DF38(void *arg0) {
M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
f32 fn_80381560(s32);
extern void *lbl_8056FFBC;

struct {s32 a;f32 b,c,d,e,f;} params;
s32 state=((Obj80401CA0 *)arg0)->f50;
void *scene;
s32 count,offset;
u8 *p;
s32 i;
f32 one,zero,duration;
if(((Vfn_8014E30C_p *)((u8*)arg0+state*4))->f194!=0){fn_801A1818(4,0,1,-1,0.0f);return 0;}
scene=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
switch(state){
case 1:
((Sub34V*)((u8*)arg0+0x34))->m8019A3D0(0x46);
fn_801654C8(((void**)((Obj80401CA0 *)arg0)->f60)[((Obj80401CA0 *)arg0)->f50*2],11,0,10.0f,0.0f,0.0f);
fn_801654C8(M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,(((Obj80401CA0 *)arg0)->f50*2+1)*4),6,0,10.0f,0.0f,0.0f);
((Obj80401CA0 *)arg0)->f4C=1;((Obj80401CA0 *)arg0)->f54=14.0f;break;
case 2:
fn_801A5B18(scene,5,0,0,1,0.0f);
fn_801654C8(((void**)((Obj80401CA0 *)arg0)->f60)[((Obj80401CA0 *)arg0)->f50*2],11,0,14.0f,0.0f,0.0f);
fn_801654C8(M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,(((Obj80401CA0 *)arg0)->f50*2+1)*4),6,0,14.0f,0.0f,0.0f);
((Obj80401CA0 *)arg0)->f4C=1;((Obj80401CA0 *)arg0)->f54=18.0f;break;
case 0:
fn_801A5B18(scene,24,0,0,1,0.0f);
{f32 v=1.0f/fn_80381560(((Obj80401CA0 *)arg0)->f50+2);((Obj80401CA0 *)arg0)->f4C=5;((Obj80401CA0 *)arg0)->f54=5.0f+1.0f/v;}break;
case 5:
{f32 v=1.0f/fn_80381560(state+2);((Obj80401CA0 *)arg0)->f4C=5;((Obj80401CA0 *)arg0)->f54=5.0f+1.0f/v;}break;
case 3:case 4:case 6:case 7:
{f32 v=1.0f/fn_80381560(state+2);((Obj80401CA0 *)arg0)->f4C=5;((Obj80401CA0 *)arg0)->f54=5.0f+1.0f/v;}break;
}
count=fn_8014E7C0((Obj80401CA0 *)arg0);
duration=1.0f;zero=0.0f;one=5.0f;
p=(unsigned char *)arg0;
for(i=0,offset=0;i<count;offset+=4,i++){
s32 selected=((Obj80401CA0 *)arg0)->f50;
s32 pair=selected*2;
if(i==pair || i==pair+1){
f32 end,v,start;
v=duration/fn_80381560(selected+2);
end=((Obj80401CA0 *)arg0)->f1B4;
start=M2C_FIELD(M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,offset),f32*,0xa0);
params.e=start;
params.b=zero;params.a=1;params.f=end;params.c=v;params.d=one;
fn_8037EDD0((u8*)M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,offset)+0x184,&params,24);
}else if(i%2==0){
fn_80165394(M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,offset),2,0.0f,1,-1,0.0f);
}else{
void *obj=M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,offset);
s32 motion=6;
if(((Obj80401CA0 *)p)->f194==2)motion=7;
fn_80165394(obj,motion,0.0f,1,-1,0.0f);
}
if(i%2!=0)p+=4;
}
fn_801A1818(2,0,1,-1,0.0f);
((Sub34V*)((u8*)arg0+0x34))->m8019A3D0(0x62);
return 1;
}
#pragma pop

#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
void fn_8014E30C(void *arg0) {
 s32 fn_8014E7C0(Obj80401CA0 *);
 M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
 M2C_UNK fn_8037EDD0(void *, void *, s32);
 f32 fn_80381560(s32);
 
 extern const char lbl_803BFDF0[];

 struct { s32 a; f32 b,c,d,e,f; } params;
 s32 state = ((Obj80401CA0 *)arg0)->f50;
 s32 count, offset;
 u8 *p;
 s32 i;
 f32 zero, duration;

 if ((u32)(state - 3) > 4U) {
 if ((u32)(state - 1) > 1U) {
  if (state != 0) return;
 } else {
  fn_8014BF38(arg0, (s32)(lbl_803BFDF0 + 0x141));
  return;
 }
}
 count = fn_8014E7C0((Obj80401CA0 *)arg0);
 duration = 1.0f;
 zero = 0.0f;
 p = (unsigned char *)arg0;
 for (i = 0, offset = 0; i < count; offset += 4, i++) {
  if (i == ((Obj80401CA0 *)arg0)->f50*2 || i == ((Obj80401CA0 *)arg0)->f50*2 + 1) {
   f32 end, v, start;
   v = duration / fn_80381560(((Obj80401CA0 *)arg0)->f50 + 2);
   end = ((Vfn_8014E30C_0 *)((u8*)arg0 + ((Obj80401CA0 *)arg0)->f50*4))->f1B4;
   start = M2C_FIELD(M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,offset), f32*, 0xA0);
   params.e = start;
   params.b = zero;
   params.a = 1;
   params.f = end;
   params.c = v;
   params.d = zero;
   fn_8037EDD0((u8*)M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,offset) + 0x184, &params, 24);
  } else if (i % 2 == 0) {
   fn_801654C8(M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,offset), 0, 0, 5.0f, 0.0f, 0.0f);
  } else {
   void *obj = M2C_FIELD(((Obj80401CA0 *)arg0)->f60,void**,offset);
   s32 motion = 3;
   if (((Vfn_8014E30C_p *)p)->f194 == 2) motion = 4;
   fn_801654C8(obj, motion, 0, 5.0f, 0.0f, 0.0f);
  }
  if (i % 2 != 0) p += 4;
 }
 {
  f32 v;
  v = fn_80381560(((Obj80401CA0 *)arg0)->f50 + 2);
  ((Obj80401CA0 *)arg0)->f4C = 0xF;
  ((Obj80401CA0 *)arg0)->f54 = 1.0f / (1.0f / v);
 }
}

void fn_8014E4EC(Obj80401CA0 *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    
    s32 fn_801A18C8(s32);
    
    
    s32 idx;

    idx = arg0->f50;
    if (idx >= 0 && (((T_8014C320_15 *)((void**)arg0->f60)[idx * 2])->fF0 & 0x8000)) {
        fn_80165394(((void**)arg0->f60)[arg0->f50 * 2], 0xB, 0.0f, 1, -1, 0.0f);
        idx = arg0->f50 * 2 + 1;
        fn_80165394(((void**)arg0->f60)[idx], 6, 0.0f, 1, -1, 0.0f);
        if (arg1 != 0 && fn_801A18C8(1) == 0) {
            fn_801A1818(1, 0, 1, -1, 0.0f);
        }
    }
    if (arg0->f4C != 0xD) {
        fn_8014E918(arg0);
    }
}

void fn_8014E6B8(void *);
void fn_8014E5D0(void *arg0) {
    Obj803DFE00V *a;
    Obj803DFE00V *b;
    Obj803DFE00V *c;
    Obj803DFE00V *d;
    Obj803DFE00V *e;

    a = ((Obj803DFE00V*)((Obj80401CA0 *)arg0)->f1D4);
    if (a != NULL) {
        a->m800074F8();
        ((Obj80401CA0 *)arg0)->f1D4 = NULL;
    }
    b = ((Obj803DFE00V*)((Obj80401CA0 *)arg0)->f1D8);
    if (b != NULL) {
        b->m800074F8();
        ((Obj80401CA0 *)arg0)->f1D8 = NULL;
    }
    c = ((Obj803DFE00V*)((Obj80401CA0 *)arg0)->f1DC);
    if (c != NULL) {
        c->m800074F8();
        ((Obj80401CA0 *)arg0)->f1DC = NULL;
    }
    d = ((Obj803DFE00V*)((Obj80401CA0 *)arg0)->f1E0);
    if (d != NULL) {
        d->m800074F8();
        ((Obj80401CA0 *)arg0)->f1E0 = NULL;
    }
    e = ((Obj803DFE00V*)((Obj80401CA0 *)arg0)->f1E4);
    if (e != NULL) {
        e->m800074F8();
        ((Obj80401CA0 *)arg0)->f1E4 = NULL;
    }
    fn_8014E6B8(arg0);
}

void fn_8014E6B8(void *arg0) {
    M2C_UNK fn_80166118(M2C_UNK);
    M2C_UNK fn_801A67E0(void *);
    extern void *lbl_8056FFBC;
    void *temp_r3;

    temp_r3 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (temp_r3 != NULL) {
        fn_801A67E0(temp_r3);
    }
    fn_80166118(0);
    fn_80166118(1);
    fn_80166118(2);
    fn_80166118(3);
    fn_80166118(5);
}

s32 fn_8014E710(void *arg0) {
    s32 fn_801C128C(void *);
    extern void *lbl_8056FFBC;
    void *temp_r3;

    temp_r3 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (temp_r3 == NULL) {
        return 0;
    }
    return fn_801C128C(temp_r3) == 0;
}

s32 fn_8014E750(Obj80401CA0 *arg0) {
    extern void *lbl_8056FFBC;
    S801A67E0 *temp_r31;

    if ((u32) (arg0->f4C - 3) <= 1U) {
        return 0;
    }
    temp_r31 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if ((temp_r31 != NULL) && (fn_8014E710(arg0) != 0) && ((s16) temp_r31->f7A <= 0)) {
        return 1;
    }
    return 0;
}

s32 fn_8014E7C0(Obj80401CA0 *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->f48;
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0x10;
    case 1:
        return 0xA;
    default:
        return 0x10;
    }
}

void fn_8014E7F0(Obj80401CA0 *arg0) {
    void fn_800A6B68(void *, s32, s32);
    Variant a;
    Variant b;
    s32 value;
    if (!(arg0->f4 & 4)) {
        fn_800A6B68(&a, 2, 6);
        if (a.type == 0) value = a.value.i;
        else if (a.type == 1) value = (s32)a.value.f;
        else value = 0;
        arg0->f1EC = value;
        releaseRef(&a.obj);
        fn_800A6B68(&b, 2, 7);
        if (b.type == 0) value = b.value.i;
        else if (b.type == 1) value = (s32)b.value.f;
        else value = 0;
        arg0->f1F0 = value;
        releaseRef(&b.obj);
        arg0->f4 |= 4;
    }
}

void fn_8014E918(void *arg0) {
    s32 fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    struct {
        s32 value;
        void *ref;
        s32 pad[2];
        s32 unk10;
    } a, b;
    void *ref;

    if (((s32)((Obj80401CA0 *)arg0)->f4) & 4) {
        a.value = ((Obj80401CA0 *)arg0)->f1EC;
        a.ref = NULL;
        a.unk10 = 0;
        fn_800A6BDC(2, 6, &a);
        if (&a.ref != NULL) {
            ref = a.ref;
            if (ref != NULL) {
                if (--((T_fn_8014E918_ref *)ref)->f8 == 0) {
                    fn_8037D0E8(ref, 0);
                }
            }
        }
        b.value = ((Obj80401CA0 *)arg0)->f1F0;
        b.ref = NULL;
        b.unk10 = 0;
        fn_800A6BDC(2, 7, &b);
        if (&b.ref != NULL) {
            ref = b.ref;
            if (ref != NULL) {
                if (--((T_fn_8014E918_ref *)ref)->f8 == 0) {
                    fn_8037D0E8(ref, 0);
                }
            }
        }
        ((Obj80401CA0 *)arg0)->f4 &= ~4;
    }
}

void fn_8014E9F8(s32 arg0) {
    M2C_UNK fn_8014C410(s32);
    fn_8014C410(arg0 - 0x34);
}

void fn_8014EA00(s32 arg0, s32 arg1) {
    void fn_8014C4BC(Obj80401CA0 *, s32);
    fn_8014C4BC((Obj80401CA0 *)(arg0 - 0x34), arg1);
}

void * fn_8014EA08(void *arg0);

s32 fn_801A18C8(s32);

/* data (moved from auto_data/rodata_803BF608.c) */
extern const char lbl_803BFDF0[400] = "[SLG][ArmsCommandMenu] Initialized.\0[SLG][ArmsCommandMenu] Release.\0[SLG][ArmsCommandMenu] Procedure() Auto open event after.\0[SLG][ArmsCommandMenu] Procedure() Auto open event wait...\0[SLG][ArmsCommandMenu] Procedure() Auto open.\0[SLG][ArmsCommandMenu] Enter = %d.\0[SLG][Err][SlgArmsCommandMenu] _PadProc() select error\0[SLG][Err][SlgArmsCommandMenu] _selectChildOpenRelease m_nSelect error.";

/* data (moved from auto_data/data_80401CA0.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
void *lbl_80401CA0[20] = {
    0, 0, &fn_8014C410, &fn_803ABC60,
    &fn_803ABC64, &fn_8014CDCC, &fn_8014B5B4, &fn_8014D420,
    &fn_8014D454, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8014C468, 0, 0,
    &fn_8014E9F8, &fn_8019A3D0, &fn_8014EA00, &fn_8014C4BC
};
u8 lbl_80401CF0[40] = "[SLG][SlgArmsBase] GetText() error.(%d)";

} /* extern "C" */
