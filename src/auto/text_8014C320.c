/* Functions from 0x8014C320 to 0x8014EA08, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC450.h"
#include "cls/Obj803EC724.h"
/* structs of this unit (struct conversion, hgen) */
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

#pragma cplusplus on
extern "C" s32 fn_80188764(void);
static inline bool MenuTrigger8014(u64 mask) {
 extern void *lbl_8056FF40;
 s32 fn_80188764(void);
 if (!lbl_8056FF40 || !fn_80188764()) return 0;
 return (M2C_FIELD(lbl_8056FF40,u32*,0x84)&mask)>0;
}
static inline bool MenuRepeat8014(u64 mask) {
 extern void *lbl_8056FF40;
 s32 fn_80188764(void);
 if (!lbl_8056FF40 || !fn_80188764()) return 0;
 u64 repeatedMask = (mask << 32) | mask;
 return (M2C_FIELD(lbl_8056FF40,u64*,0x90)&repeatedMask)!=0;
}

#pragma cplusplus reset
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
            if (--M2C_FIELD(ref, s32 *, 8) == 0) {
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

#pragma cplusplus on

struct AttachObj8014 {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
};
extern "C" M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);

struct ChildA {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void release();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};

struct SoundIface {
    virtual void slot0();
    virtual s32 play(s32 id);
};
struct VObjB4FC {
    u8 pad0[0x10];
    void *vt10;
    u8 pad14[0x20];
    void *vt34;
    u8 pad38[0x40];
    s32 unk78;
};

extern "C" M2C_UNK fn_8000ED4C(void *, ...);
#pragma cplusplus off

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

    fn_8014B41C(arg0, arg1, arg2);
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

M2C_UNK fn_8014C410();
M2C_UNK fn_8014C410(arg0, arg1)
void *arg0;
s32 arg1;
{
    M2C_UNK fn_8014B4FC();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8014C468(Obj80401CA0 *arg0);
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
temp = M2C_FIELD(arg0, volatile u32 *, 0x4C); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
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
if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) break;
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

    u8 *p;
    void *r31;
    s32 state;
    s32 v, t;
    s32 a, b; void *child; void *parent; Variant first, second;
void *fn_8001787C(s32);
void *fn_8014EDB0(void*,s32,s32); void *fn_80161948(); void *fn_8016678C(); void *fn_8015EAB0(); void *fn_8014EA08();
void fn_80162314(void*); 

    p = (u8 *)arg0;
    if ((M2C_FIELD(p, u32 *, 4) & 1) != 0) return;
    if ((M2C_FIELD(p, u32 *, 4) & 0x40000000) != 0) return;
    r31 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (r31 == NULL) return;
    state = M2C_FIELD(p, s32 *, 0x4C);
    switch(state) { case 0:
        if (MenuTrigger8014(0x80080) &&
            fn_8014E710(arg0) != 0 && M2C_FIELD(r31, s16 *, 0x7A) > 0) {
            v = M2C_FIELD(r31, s32 *, 0x3F8);
            if (v == 6 || v == 9 || v == 4 || (v == 7 && (M2C_FIELD(r31, u32 *, 0xAC) & 0x400) != 0)) {
                M2C_FIELD(p, s32 *, 0x1E8) = 1;
                M2C_FIELD(p, s32 *, 0x4C) = 2;
                M2C_FIELD(p, f32 *, 0x54) = 0.0f;
            }
        } else if ((M2C_FIELD(p, u32 *, 4) & 2) != 0) {
            M2C_FIELD(p, s32 *, 0x1E8) = 2;
            M2C_FIELD(p, s32 *, 0x4C) = 2;
            M2C_FIELD(p, f32 *, 0x54) = 0.0f;
        }
    break; case 4:
        if (MenuTrigger8014(0x100010)) {
            if (fn_8014DF38(arg0) != 0) {
                v = M2C_FIELD(p, s32 *, 0x50);
                a = 1;
                b = 0;
switch(v){case 0:break;
case 3:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1D4)){M2C_FIELD(p,ChildA**,0x1D4)->destroy();M2C_FIELD(p,void**,0x1D4)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x370);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_8014EDB0(child,(s32)arg0,(s32)parent);}M2C_FIELD(p,void**,0x1D4)=child;break;
case 4:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1D8)){M2C_FIELD(p,ChildA**,0x1D8)->destroy();M2C_FIELD(p,void**,0x1D8)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x204);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_80161948(child,arg0,parent);}M2C_FIELD(p,void**,0x1D8)=child;break;
case 5:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1E0)){M2C_FIELD(p,ChildA**,0x1E0)->destroy();M2C_FIELD(p,void**,0x1E0)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x1A0);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_8016678C(child,arg0,parent);}M2C_FIELD(p,void**,0x1E0)=child;break;
case 6:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1DC)){M2C_FIELD(p,ChildA**,0x1DC)->destroy();M2C_FIELD(p,void**,0x1DC)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x1D8);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_8015EAB0(child,arg0,parent);}M2C_FIELD(p,void**,0x1DC)=child;break;
case 7:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1E4)){M2C_FIELD(p,ChildA**,0x1E4)->destroy();M2C_FIELD(p,void**,0x1E4)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x1D4);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_8014EA08(child,arg0,parent);}M2C_FIELD(p,void**,0x1E4)=child;break;
default:a=0;b=1;break;}
if(a){fn_8014E7F0(arg0); first.obj=0;first.value.i=1;first.type=0;fn_800A6BDC(2,6,&first);releaseRef(&first.obj);second.obj=0;second.value.i=1;second.type=0;fn_800A6BDC(2,7,&second);releaseRef(&second.obj);}
                if (b != 0) fn_8014E918(arg0);
                fn_8000ECA8(lbl_803BFDF0 + 0xE7, M2C_FIELD(p, s32 *, 0x50));
            }
        } else {
            if (MenuTrigger8014(0x2800A0) &&
                fn_8014E710(arg0) != 0 && M2C_FIELD(r31, s16 *, 0x7A) > 0) {
                fn_8014DAE0(arg0);
                fn_8016615C();
            } else {
                v=0;
                if (MenuRepeat8014(2)) v++;
                if (MenuRepeat8014(1)) {
                    v = v - 1;
                }
                if (v != 0) {
                    M2C_FIELD(p, s32 *, 0x1F4) = fn_8014DD94(arg0, v);
                    M2C_FIELD(p, f32 *, 0x1F8) = 10.0f;
                }
            }
        }
    break; case 5:
        if (fn_8014BFF0(arg0) != 0) {
switch(M2C_FIELD(p,s32*,0x50)+1){case 0:case 2:case 3:fn_8014BF38(arg0,(s32)(lbl_803BFDF0+0x10A));break;case 1:M2C_FIELD(p,s32*,0x4C)=6;M2C_FIELD(p,f32*,0x54)=0.0f;break;case 4:child=M2C_FIELD(p,void**,0x1D4);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x4)|=1;}else M2C_FIELD(child,s32*,0x4C)=6;M2C_FIELD(p,s32*,0x4C)=7;M2C_FIELD(p,f32*,0x54)=0.0f;break;case 5:fn_80162314(M2C_FIELD(p,void**,0x1D8));M2C_FIELD(p,s32*,0x4C)=8;M2C_FIELD(p,f32*,0x54)=0.0f;break;case 6:child=M2C_FIELD(p,void**,0x1E0);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x4)|=1;}else M2C_FIELD(child,s32*,0x4C)=2;M2C_FIELD(p,s32*,0x4C)=9;M2C_FIELD(p,f32*,0x54)=0.0f;break;case 7:child=M2C_FIELD(p,void**,0x1DC);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x198)=1;}else M2C_FIELD(child,s32*,0x4C)=2;M2C_FIELD(p,s32*,0x4C)=11;M2C_FIELD(p,f32*,0x54)=0.0f;break;case 8:child=M2C_FIELD(p,void**,0x1E4);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x198)=1;}else M2C_FIELD(child,s32*,0x4C)=2;M2C_FIELD(p,s32*,0x4C)=13;M2C_FIELD(p,f32*,0x54)=0.0f;break;}
        }
    break; case 0xF:
        if (fn_8014BFF0(arg0) != 0) {
            M2C_FIELD(p, s32 *, 0x4C) = 4;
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
    if (!isObjStateValid(arg0)) {
        return;
    }
    if (((Obj80401CA0 *)arg0)->f1F8 > 0.0f) {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            step = 0.0f;
        } else {
            step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        ((Obj80401CA0 *)arg0)->f1F8 -= step;
        if (((Obj80401CA0 *)arg0)->f1F8 <= 0.0f) {
            ((Obj80401CA0 *)arg0)->f1F8 = (-1.0f);
            switch (((Obj80401CA0 *)arg0)->f1F4) {
            case 0:
                if (fn_801A6844(M2C_FIELD(lbl_8056FFBC, void **, 0x68)) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801A672C(M2C_FIELD(lbl_8056FFBC, void **, 0x68));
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
            fn_8014D63C(arg0, ((Obj80401CA0 *)arg0)->f1E8);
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
        if (M2C_FIELD(p, s32 *, 0x4C) == 3) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                ((Obj80401CA0 *)arg0)->f1D4 = NULL;
            }
            fn_8014E30C(arg0);
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 8:
        p = ((Obj80401CA0 *)arg0)->f1D8;
        valid = 0;
        if (M2C_FIELD(p, s32 *, 0x4C) == 7 || (M2C_FIELD(p, u32 *, 4) & 0x40000000)) {
            valid = 1;
        }
        if (valid) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                ((Obj80401CA0 *)arg0)->f1D8 = NULL;
            }
            fn_8014E30C(arg0);
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 9:
        p = ((Obj80401CA0 *)arg0)->f1E0;
        if (M2C_FIELD(p, u32 *, 4) & 2) {
            fn_8014E4EC(arg0, 0);
            ((Obj80401CA0 *)arg0)->f4C = 0xA;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
        } else if (M2C_FIELD(p, s32 *, 0x4C) == 9) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                ((Obj80401CA0 *)arg0)->f1E0 = NULL;
            }
            fn_8014E30C(arg0);
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 10:
        p = ((Obj80401CA0 *)arg0)->f1E0;
        if (M2C_FIELD(p, s32 *, 0x4C) == 9) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                ((Obj80401CA0 *)arg0)->f1E0 = NULL;
            }
            ((Obj80401CA0 *)arg0)->f4C = 1;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 11:
        p = ((Obj80401CA0 *)arg0)->f1DC;
        if (M2C_FIELD(p, u32 *, 4) & 1) {
            fn_8014E4EC(arg0, 1);
            ((Obj80401CA0 *)arg0)->f4C = 0xC;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
        } else if (M2C_FIELD(p, s32 *, 0x4C) == 7) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                ((Obj80401CA0 *)arg0)->f1DC = NULL;
            }
            fn_8014E30C(arg0);
            ((Obj80401CA0 *)arg0)->f4 &= ~1;
        }
        break;
    case 12:
        p = ((Obj80401CA0 *)arg0)->f1DC;
        if (M2C_FIELD(p, s32 *, 0x4C) == 7) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                ((Obj80401CA0 *)arg0)->f1DC = NULL;
            }
            if (fn_8014E750(arg0) != 0) {
                ((Obj80401CA0 *)arg0)->f1E8 = 2;
                ((Obj80401CA0 *)arg0)->f4C = 2;
                ((Obj80401CA0 *)arg0)->f54 = 0.0f;
            } else {
                p = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
                base = (u8 *)lbl_8056FFBC + 0x64;
                if (M2C_FIELD(p, s32 *, 0x3B4) == 1) {
                    q = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
                    r = M2C_FIELD(q, void **, 0x90);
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
        if (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3F8) == 0x19) {
            fn_8014E4EC(arg0, 0);
            p = ((Obj80401CA0 *)arg0)->f1E4;
            M2C_FIELD(p, s32 *, 0x4C) = 5;
            ((Obj80401CA0 *)arg0)->f4C = 0xE;
            ((Obj80401CA0 *)arg0)->f54 = 0.0f;
        } else {
            p = ((Obj80401CA0 *)arg0)->f1E4;
            if (M2C_FIELD(p, s32 *, 0x4C) == 7) {
                if (p != NULL) {
                    #pragma cplusplus on
                    ((ChildA *)p)->destroy();
                    #pragma cplusplus reset
                    ((Obj80401CA0 *)arg0)->f1E4 = NULL;
                }
                fn_8014E30C(arg0);
                ((Obj80401CA0 *)arg0)->f4 &= ~1;
            }
        }
        break;
    case 14:
        if (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3F8) != 0x19) {
            p = ((Obj80401CA0 *)arg0)->f1E4;
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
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
    void fn_8014B6A0();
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
    fn_8014B6A0(arg0, flag);
}

void fn_8014D454(Obj80401CA0 *arg0) {
    s32 fn_8014B7F0();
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
    fn_8014B7F0(arg0, flag);
}

s32 fn_8014D488(Obj80401CA0 *arg0, s32 arg1) {
    s32 fn_8014BA5C(void *, s32, s32, s32);
    s32 i;

    if (fn_8014BA5C(arg0, arg1, 0, 0xB7) != 0) {
        for (i = 0; i < arg0->f5C; i++) {
            M2C_FIELD(arg0->f58[i], s32 *, 0xA4) |= 1;
            M2C_FIELD(arg0->f58[i], s32 *, 0xA4) |= 0x40;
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

void fn_8014D564(void *arg0);
void fn_8014D564(void *arg0) {
    void *e;
    u32 value;
    s32 j;
    s32 i;

    for (i = 0; i < ((Obj80401CA0 *)arg0)->f64; i++) {
        e = ((void **)((Obj80401CA0 *)arg0)->f60)[i];
        M2C_FIELD(e, s32 *, 0xE8) = (i % 2 == 0) ? 0xB4 : 0xBD;
        M2C_FIELD(((void **)((Obj80401CA0 *)arg0)->f60)[i], s32 *, 0xF0) |= 0x1000;
    }
    fn_8014BCB0(arg0);
    for (j = 0; j < ((Obj80401CA0 *)arg0)->f5C; j++) {
        value = swap32(0x534C4341);
        e = ((Obj80401CA0 *)arg0)->f58[j];
        M2C_FIELD(e, s32 *, 0xA4) |= 0x10;
        M2C_FIELD(e, u32 *, 0xC8) = value;
    }
}

#pragma cplusplus on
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
extern "C" s32 fn_8014E7C0(Obj80401CA0 *);
extern "C" void fn_8014E5D0(void *);
extern "C" void fn_8014DC88(void *);
extern "C" M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
extern "C" M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
extern "C" M2C_UNK fn_801CC03C(void *, s32);
extern "C" s32 fn_801CC49C(void *, void *);
extern "C" s32 fn_800B8BF4(void *, s32);
extern "C" void fn_8039759C(void *, s32);
extern "C" void fn_8039E528(void *, void *);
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
extern "C" void fn_8014D63C(Obj80401CA0 *arg0, s32 arg1) {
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
    scene.p = M2C_FIELD(lbl_8056FFBC, SceneObj8014 **, 0x68);
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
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
    if (M2C_FIELD(scene.p, s32 *, 0x94) == 1) {
        arg0->f48 = 0;
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0 || M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0x63) {
            arg0->f48 = 1;
        }
    } else {
        arg0->f48 = 1;
    }
    if (M2C_FIELD(scene.p, u32 *, 0xAC) & 0x400) {
        arg0->f19C = 1;
    }
    key = *(Key*)((u8*)lbl_8056FF68 + 0xC);
    n = countRecOwner8014(lbl_8056FFBC, key.value);
    if (n <= 1) {
        arg0->f194 = 2;
    } else if (r == 0) {
        arg0->f194 = 1;
    }
    if (arg1 == 2 || M2C_FIELD(scene.p, s16 *, 0x7A) <= 0) {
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
        M2C_FIELD((u8 *)arg0 + i * 4, f32 *, 0x1B4) = vec[1];
        id += 0x01000000;
    }
    for (j = 0; j < count; j++) {
        f32 a;
        f32 f;
        a = M2C_FIELD((u8 *)arg0 + k * 4, f32 *, 0x1B4);
        if (M2C_FIELD((u8 *)arg0 + k * 4, s32 *, 0x194) == 2) {
            f = (-20.0f);
        } else {
            f = 0.0f;
        }
        child = ((void**)arg0->f60)[j];
        M2C_FIELD(child, f32 *, 0x9C) = f;
        u32 childFlags = M2C_FIELD(child, u32 *, 0xF0);
        M2C_FIELD(child, f32 *, 0xA0) = a;
        M2C_FIELD(child, u32 *, 0xF0) = childFlags | 0x80000000;
        if (j % 2 == 0) {
            fn_80165394(((void**)arg0->f60)[j], arg1 != k ? 0 : 9, 0.0f, 0, -1, 0.0f);
        } else {
            fn_80165394(((void**)arg0->f60)[j], (M2C_FIELD((u8 *)arg0 + k * 4, s32 *, 0x194) == 2) + 3, 0.0f, 0, -1, 0.0f);
            k++;
        }
    }
    fn_8014DC88(arg0);
    arg0->f4C = 3;
    arg0->f54 = 3.0f;
    arg0->f4 &= ~1;
    arg0->f50 = arg1;
    if (M2C_FIELD(scene.p, s32 *, 0x3F8) != 6 && !(M2C_FIELD(scene.p, u32 *, 0xAC) & 0x400)) {
        fn_801A5B18(scene.p, 6, 0, 0, 1, 0.0f);
    }
    if (M2C_FIELD(scene.p, u32 *, 0xAC) & 0x400) {
        M2C_FIELD(scene.p, u32 *, 0xB0) |= 0x04000000;
    }
    ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x60);
    fn_801A1818(0, 0, 1, -1, 0.0f);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void fn_8014E918(void *);

extern "C" void fn_8014DAE0(Obj80401CA0 *arg0){
 extern void *lbl_8056FFBC;
 
 void *scene=M2C_FIELD(lbl_8056FFBC,void**,0x68);
 s32 count=fn_8014E7C0(arg0);
 s32 offset;
 u8 *p=(u8*)arg0;
 s32 j=0;
 s32 i=0;
 offset=0;
 for(;i<count;offset+=4,i++){
 if(i%2==0){
 void *child=M2C_FIELD(((u8*)arg0->f60),void**,offset);
 s32 motion=11;
 if(arg0->f50!=j)motion=2;
 fn_80165394(child,motion,0.0f,1,1,0.0f);
 void *obj=M2C_FIELD(((u8*)arg0->f60),void**,offset);
 M2C_FIELD(obj,f32*,0x9C)=(-20.0f)+M2C_FIELD(obj,f32*,0x9C);
 M2C_FIELD(obj,u32*,0xF0)|=0x80000000;
 }else{
 s32 motion;
 if(((Obj80401CA0 *)p)->f194==2){
 void **objs=(void**)(((u8*)arg0->f60)+offset);
 void *prev=objs[-1];
 void *cur=objs[0];
 motion=7;
 M2C_FIELD(cur,f32*,0x9C)=M2C_FIELD(prev,f32*,0x9C);
 M2C_FIELD(cur,u32*,0xF0)|=0x80000000;
 }else motion=6;
 fn_80165394(M2C_FIELD(((u8*)arg0->f60),void**,offset),motion,0.0f,1,-1,0.0f);
 p+=4;j++;
 }}
 fn_8014E918(arg0);
 if(scene && (M2C_FIELD(scene,u32*,0xAC)&0x400))M2C_FIELD(scene,u32*,0xB0)&=~0x04000000;
 arg0->f4C=1;
 arg0->f54=4.0f;
 ((SoundIface*)((u8*)arg0+0x34))->play(0x61);
 fn_801A1818(1,0,1,-1,0.0f);
}
#pragma cplusplus reset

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
half=fn_8014E7C0(arg0)/2;
cursor=arg0;
i=0;
do {
s32 index=i+1;
s32 offset=index-((Obj80401CA0 *)arg0)->f190-1;
if(index<0 || offset>=((Obj80401CA0 *)arg0)->f5C) {
fn_8000ED4C(lbl_80401CF0);
p=NULL;
} else p=((Obj80401CA0 *)arg0)->f58[offset];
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
s32 fn_8014DD94(Obj80401CA0 *arg0,s32 arg1);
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
if(count>idx && (M2C_FIELD((u8*)arg0+idx*4,s32*,0x194)==0 || M2C_FIELD((u8*)arg0+idx*4,s32*,0x194)==1))break;
arg0->f50+=arg1;
}
fn_80165394(((void**)arg0->f60)[idx*2],10,0.0f,0,-1,0.0f);
fn_80165394(((void**)arg0->f60)[arg0->f50*2+1],5,0.0f,0,-1,0.0f);
offset=old*8; pair=old*2; obj=M2C_FIELD(arg0->f60,void**,offset);fn_800B8A9C(obj,0);
fn_80165600(M2C_FIELD(arg0->f60,void**,offset),0,obj->f124);
offset=(pair+1)*4; obj=M2C_FIELD(arg0->f60,void**,offset);fn_800B8A9C(obj,3);
fn_80165600(M2C_FIELD(arg0->f60,void**,offset),3,obj->f124);
fn_801A1818(5,0,1,-1,0.0f);return arg0->f50;
}

#pragma push
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_8014DF38(void *arg0);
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
if(M2C_FIELD((u8*)arg0+state*4,s32*,0x194)!=0){fn_801A1818(4,0,1,-1,0.0f);return 0;}
scene=M2C_FIELD(lbl_8056FFBC,void**,0x68);
switch(state){
case 1:
#pragma cplusplus on
((SoundIface*)((u8*)arg0+0x34))->play(0x46);
#pragma cplusplus reset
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
count=fn_8014E7C0(arg0);
duration=1.0f;zero=0.0f;one=5.0f;
p=arg0;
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
#pragma cplusplus on
((SoundIface*)((u8*)arg0+0x34))->play(0x62);
return 1;
}
#pragma pop

#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
void fn_8014E30C(void *arg0);
void fn_8014E30C(void *arg0) {
 s32 fn_8014E7C0(Obj80401CA0 *);
 M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
 M2C_UNK fn_8037EDD0(void *, void *, s32);
 f32 fn_80381560(s32);
 M2C_UNK fn_8014BF38(void *, s32, ...);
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
 count = fn_8014E7C0(arg0);
 duration = 1.0f;
 zero = 0.0f;
 p = arg0;
 for (i = 0, offset = 0; i < count; offset += 4, i++) {
  if (i == ((Obj80401CA0 *)arg0)->f50*2 || i == ((Obj80401CA0 *)arg0)->f50*2 + 1) {
   f32 end, v, start;
   v = duration / fn_80381560(((Obj80401CA0 *)arg0)->f50 + 2);
   end = M2C_FIELD((u8*)arg0 + ((Obj80401CA0 *)arg0)->f50*4, f32*, 0x1B4);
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
   if (M2C_FIELD(p,s32*,0x194) == 2) motion = 4;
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

void fn_8014E4EC(Obj80401CA0 *arg0, s32 arg1);
void fn_8014E4EC(Obj80401CA0 *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    void fn_8014E918(void *);
    s32 fn_801A18C8(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    
    s32 idx;

    idx = arg0->f50;
    if (idx >= 0 && (M2C_FIELD(((void**)arg0->f60)[idx * 2], s32 *, 0xF0) & 0x8000)) {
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

#pragma cplusplus on
extern "C" void fn_8014E6B8(void *);
extern "C" void fn_8014E5D0(void *arg0) {
    ChildA *a;
    ChildA *b;
    ChildA *c;
    ChildA *d;
    ChildA *e;

    a = ((ChildA*)((Obj80401CA0 *)arg0)->f1D4);
    if (a != NULL) {
        a->destroy();
        ((Obj80401CA0 *)arg0)->f1D4 = NULL;
    }
    b = ((ChildA*)((Obj80401CA0 *)arg0)->f1D8);
    if (b != NULL) {
        b->destroy();
        ((Obj80401CA0 *)arg0)->f1D8 = NULL;
    }
    c = ((ChildA*)((Obj80401CA0 *)arg0)->f1DC);
    if (c != NULL) {
        c->destroy();
        ((Obj80401CA0 *)arg0)->f1DC = NULL;
    }
    d = ((ChildA*)((Obj80401CA0 *)arg0)->f1E0);
    if (d != NULL) {
        d->destroy();
        ((Obj80401CA0 *)arg0)->f1E0 = NULL;
    }
    e = ((ChildA*)((Obj80401CA0 *)arg0)->f1E4);
    if (e != NULL) {
        e->destroy();
        ((Obj80401CA0 *)arg0)->f1E4 = NULL;
    }
    fn_8014E6B8(arg0);
}
#pragma cplusplus off

void fn_8014E6B8(void *arg0) {
    M2C_UNK fn_80166118(M2C_UNK);
    M2C_UNK fn_801A67E0();
    extern void *lbl_8056FFBC;
    void *temp_r3;

    temp_r3 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp_r3 != NULL) {
        fn_801A67E0(temp_r3);
    }
    fn_80166118(0);
    fn_80166118(1);
    fn_80166118(2);
    fn_80166118(3);
    fn_80166118(5);
}

s32 fn_8014E710(void *arg0);
s32 fn_8014E710(void *arg0) {
    s32 fn_801C128C();
    extern void *lbl_8056FFBC;
    void *temp_r3;

    temp_r3 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp_r3 == NULL) {
        return 0;
    }
    return fn_801C128C(temp_r3) == 0;
}

s32 fn_8014E750(Obj80401CA0 *arg0);
s32 fn_8014E750(Obj80401CA0 *arg0) {
    extern void *lbl_8056FFBC;
    void *temp_r31;

    if ((u32) (arg0->f4C - 3) <= 1U) {
        return 0;
    }
    temp_r31 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if ((temp_r31 != NULL) && (fn_8014E710(arg0) != 0) && ((s16) M2C_FIELD(temp_r31, s16 *, 0x7A) <= 0)) {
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

void fn_8014E7F0(Obj80401CA0 *arg0);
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
                if (--M2C_FIELD(ref, s32 *, 8) == 0) {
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
                if (--M2C_FIELD(ref, s32 *, 8) == 0) {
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
    fn_8014C4BC((void *) (arg0 - 0x34), arg1);
}

void * fn_8014EA08(void *arg0);

#pragma cplusplus on

extern "C" void * fn_8014EDB0(void *arg0, s32 arg1, s32 arg2);

extern "C" void fn_8000ECA8(void *, ...);

extern "C" s32 fn_801A18C8(s32);

extern "C" void *fn_8001787C(s32);

/* data (moved from auto_data/rodata_803BF608.c) */
#pragma cplusplus off
const char lbl_803BFDF0[400] = "[SLG][ArmsCommandMenu] Initialized.\0[SLG][ArmsCommandMenu] Release.\0[SLG][ArmsCommandMenu] Procedure() Auto open event after.\0[SLG][ArmsCommandMenu] Procedure() Auto open event wait...\0[SLG][ArmsCommandMenu] Procedure() Auto open.\0[SLG][ArmsCommandMenu] Enter = %d.\0[SLG][Err][SlgArmsCommandMenu] _PadProc() select error\0[SLG][Err][SlgArmsCommandMenu] _selectChildOpenRelease m_nSelect error.";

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
