/* Functions from 0x8014C320 to 0x8014EA08, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma cplusplus on
extern "C" void fn_8019C7D0(void *, u32, s32);
#pragma cplusplus reset
typedef void Ret80153488;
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
static inline s32 PadBits8014(s32 off, u64 mask) {
 extern void *lbl_8056FF40;
 s32 fn_80188764(void);
 s32 res;
 if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
  res = 0;
 } else {
  res = (M2C_FIELD(lbl_8056FF40, u64 *, off) & mask) != 0;
 }
 return res;
}
#pragma cplusplus reset
typedef enum EventMode8014 { EventModeIdle8014 = 1, EventModeActive8014 = 2 } EventMode8014;
typedef struct EventBits8014 { u32 unk0; u32 high:28; u32 bit8:1; u32 low:3; } EventBits8014;
typedef struct EventState8014 { u32 unk0; u32 flags; u8 pad8[0x44]; EventMode8014 state; } EventState8014;
static inline int state150C(void *obj, int state) { return M2C_FIELD(obj, s32 *, 0x4C) == state; }
static inline void set150C(void *mgr, u32 value) { void fn_80362BB0(void *); fn_80362BB0(mgr); M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = value & 0xFFFF; }
typedef struct Vec4_150C { f32 x,y,z,w; } Vec4_150C;
static inline void restore150C(void *mgr, u32 value) { void fn_80362BB0(void *); fn_80362BB0(mgr); M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = (u64) value & 0xFFFFULL; }
extern const Vec4_150C lbl_803BFF80, lbl_803BFF90;
extern f32 lbl_80572F88, lbl_80572F8C;
extern void *lbl_805709A0;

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

#pragma function_align 4

static inline void *getScene88(void *scene) {
    return scene != NULL ? M2C_FIELD(scene, void **, 0x88) : NULL;
}

static inline BOOL isMgrBusy(void *mgr) {
    BOOL busy = 0;

    if (M2C_FIELD(mgr, s32 *, 4) != 0 || M2C_FIELD(mgr, s32 *, 8) != 0) {
        busy = 1;
    }
    return busy;
}

static inline BOOL isObjStateValid(void *obj) {
    BOOL valid = 0;

    if ((u32) (M2C_FIELD(obj, u32 *, 0x4C) - 1) <= 0xE) {
        valid = 1;
    }
    return valid;
}

static inline BOOL isObjBitSet(void *obj, u32 bit) {
    return (M2C_FIELD(obj, u32 *, 4) & bit) != 0;
}

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

static inline BOOL isNotReady(s32 arg0) {
    s32 fn_801C113C(s32);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on
struct ModelPose152F {
 u8 pad[4];
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual void pose(s32,s32);
};
extern "C" void fn_8001AEA4(void*,void*);
extern "C" void fn_801C8D28(void*);
extern "C" void fn_8039E270(void*,void*);
extern "C" void fn_8039E2A8(void*,void*,void*);
extern "C" void fn_8039E9C0(void*,void*,s32);
struct AttachObj8014 {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
};
extern "C" M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
extern "C" void fn_80164F2C(void *, void *, s32);
extern "C" void fn_80164F90(void *, void *);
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
struct DelChild {
    u8 pad[4];
    virtual ~DelChild();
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
struct DelObj8014 {
    u8 pad[0x10];
    virtual ~DelObj8014();
};
extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" M2C_UNK fn_8000ED4C(void *, ...);
#pragma cplusplus off
#include "stdarg.h"

typedef struct {
    u8 unk00[4];
    u32 unk04;
    u8 unk08[0x44];
    s32 unk4C;
} Obj50E50;

void fn_8014B3A8(s32 arg0);

void fn_8014B3B0(s32 arg0);

s32 fn_8014B3B8(void *arg0);

void * fn_8014B41C(struct VObjB4FC *arg0, s32 arg1, s32 arg2);

#pragma auto_inline off
s32 fn_8014B4FC(struct VObjB4FC *arg0, s32 arg1);

void fn_8014B5B4(void *arg0);

void fn_8014B6A0(void *arg0);

#pragma auto_inline reset

#pragma dont_inline on
s32 fn_8014B7F0(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8014B810(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_8014B938(void *arg0, void *arg1);

#pragma use_lmw_stmw on
extern "C" s32 fn_8014BA5C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset

#pragma cplusplus off

s32 fn_8014BBEC(void *arg0, s32 arg1, s32 arg2);

void fn_8014BCB0(void *arg0);

void fn_8014BD4C(void *arg0);

void fn_8014BD84(void *arg0, s32 arg1);

void fn_8014BE10(void *arg0, s32 arg1);

void fn_8014BEA0(void *arg0);

s32 fn_8014BF38(void *arg0, s32 arg1, ...);

s32 fn_8014BFF0(void *arg0);

#pragma cplusplus on
extern "C" void fn_8014C048(void *arg0);

#pragma cplusplus on
extern "C" void fn_8014C0FC(void *arg0);

#pragma cplusplus on
extern "C" void fn_8014C1B0(void *arg0);
#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_8014C264(void *arg0);
#pragma cplusplus off

#pragma dont_inline off

void fn_8014C318(s32 arg0);

#pragma cplusplus off
void * fn_8014C320(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_8014C320(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803BFDF0[];
    extern u8 lbl_80401CA0[];
    extern const f32 lbl_80572F30;
    extern const f32 lbl_80572F34;

    fn_8014B41C(arg0, arg1, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80401CA0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80401CA0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D434153;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 1;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = -1;
    M2C_FIELD(arg0, f32 *, 0x1F8) = lbl_80572F34;
    M2C_FIELD(arg0, s32 *, 0x194) = 2;
    M2C_FIELD(arg0, f32 *, 0x1B4) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x198) = 2;
    M2C_FIELD(arg0, f32 *, 0x1B8) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x19C) = 2;
    M2C_FIELD(arg0, f32 *, 0x1BC) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 2;
    M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 2;
    M2C_FIELD(arg0, f32 *, 0x1C4) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 2;
    M2C_FIELD(arg0, f32 *, 0x1C8) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 2;
    M2C_FIELD(arg0, f32 *, 0x1CC) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 2;
    M2C_FIELD(arg0, f32 *, 0x1D0) = lbl_80572F30;
    fn_8000ECA8(lbl_803BFDF0);
    return arg0;
}

#pragma cplusplus off
M2C_UNK fn_8014C410();
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8014C468(void *arg0);
#pragma cplusplus reset
void fn_8014C468(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_8014E5D0(void *);
    void fn_8014E918(void *);
    extern const char lbl_803BFDF0[];

    fn_8014E918(arg0);
    fn_8014E5D0(arg0);
    fn_8000ECA8(lbl_803BFDF0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus off
void fn_8014C4BC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8014C4BC(void *arg0, s32 arg1) {
M2C_UNK fn_8000ECA8(const char *, ...);
void fn_8014DAE0(void *);
void fn_8014E4EC(void *, s32);
s32 fn_8014E750(void *);
extern void *lbl_8056FFBC;
extern const char lbl_803BFDF0[];
extern const f32 lbl_80572F30,lbl_80572F38,lbl_80572F3C,lbl_80572F40;
s32 temp;
s32 flag;
switch (arg1) {
case 0x16:
if (M2C_FIELD(arg0, s32 *, 0x4C) != 1) {
flag = 0;
temp = M2C_FIELD(arg0, volatile u32 *, 0x4C);
if (temp >= 1 && temp <= 15) flag = 1;
if (flag) {
M2C_FIELD(arg0, u32 *, 4) |= 8;
fn_8014DAE0(arg0);
}
}
break;
case 0x19:
if (M2C_FIELD(arg0, u32 *, 4) & 8) {
M2C_FIELD(arg0, volatile u32 *, 4) &= ~8u;
M2C_FIELD(arg0, s32 *, 0x1E8) = -1;
M2C_FIELD(arg0, s32 *, 0x4C) = 2;
M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
}
break;
case 0x9:
M2C_FIELD(arg0, u32 *, 4) &= ~2u;
break;
case 0x4A:
fn_8014E4EC(arg0, 1);
M2C_FIELD(arg0, u32 *, 4) &= ~1u;
if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
M2C_FIELD(arg0, s32 *, 0x4C) = 1;
M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F38;
}
break;
case 0xF:
goto doF;
case 0x41:
if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) break;
goto doF;
case 0x3:
if (M2C_FIELD(arg0, u32 *, 4) & 2) {
fn_8000ECA8(lbl_803BFDF0 + 0x44);
M2C_FIELD(arg0, s32 *, 0x1E8) = 2;
M2C_FIELD(arg0, s32 *, 0x4C) = 2;
M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F3C;
}
break;
doF:
if (fn_8014E750(arg0) != 0) {
if (isMgrBusy(lbl_8056FFBC)) {
fn_8000ECA8(lbl_803BFDF0 + 0x7E);
M2C_FIELD(arg0, u32 *, 4) |= 2;
} else {
fn_8000ECA8(lbl_803BFDF0 + 0xB9);
M2C_FIELD(arg0, s32 *, 0x1E8) = 2;
M2C_FIELD(arg0, s32 *, 0x4C) = 2;
M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F40;
}
}
break;
}
}

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off
void fn_8014C6B0(void *arg0);
#pragma cplusplus reset
void fn_8014C6B0(void *arg0) {
    s32 fn_80188764(void);
    s32 fn_8014E710(void *);
    s32 fn_8014DF38(void *);
    void fn_8014E7F0(void *);
    void fn_8014E918(void *);
    void fn_8014DAE0(void *);
    void fn_8016615C(void);
    s32 fn_8014BFF0(void *);
    s32 fn_8014DD94(void *, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF40;
    extern const f32 lbl_80572F30;
    extern const f32 lbl_80572F44;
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
                M2C_FIELD(p, f32 *, 0x54) = lbl_80572F30;
            }
        } else if ((M2C_FIELD(p, u32 *, 4) & 2) != 0) {
            M2C_FIELD(p, s32 *, 0x1E8) = 2;
            M2C_FIELD(p, s32 *, 0x4C) = 2;
            M2C_FIELD(p, f32 *, 0x54) = lbl_80572F30;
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
                    M2C_FIELD(p, f32 *, 0x1F8) = lbl_80572F44;
                }
            }
        }
    break; case 5:
        if (fn_8014BFF0(arg0) != 0) {
switch(M2C_FIELD(p,s32*,0x50)+1){case 0:case 2:case 3:fn_8014BF38(arg0,(s32)(lbl_803BFDF0+0x10A));break;case 1:M2C_FIELD(p,s32*,0x4C)=6;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 4:child=M2C_FIELD(p,void**,0x1D4);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x4)|=1;}else M2C_FIELD(child,s32*,0x4C)=6;M2C_FIELD(p,s32*,0x4C)=7;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 5:fn_80162314(M2C_FIELD(p,void**,0x1D8));M2C_FIELD(p,s32*,0x4C)=8;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 6:child=M2C_FIELD(p,void**,0x1E0);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x4)|=1;}else M2C_FIELD(child,s32*,0x4C)=2;M2C_FIELD(p,s32*,0x4C)=9;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 7:child=M2C_FIELD(p,void**,0x1DC);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x198)=1;}else M2C_FIELD(child,s32*,0x4C)=2;M2C_FIELD(p,s32*,0x4C)=11;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 8:child=M2C_FIELD(p,void**,0x1E4);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x198)=1;}else M2C_FIELD(child,s32*,0x4C)=2;M2C_FIELD(p,s32*,0x4C)=13;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;}
        }
    break; case 0xF:
        if (fn_8014BFF0(arg0) != 0) {
            M2C_FIELD(p, s32 *, 0x4C) = 4;
        }
    }
}
#pragma opt_common_subs reset

#pragma cplusplus off
void fn_8014CDCC(void *arg0);
#pragma cplusplus reset
void fn_8014CDCC(void *arg0) {
    s32 fn_8014BFF0(void *);
    void fn_8014D63C(void *, s32);
    void fn_8014E30C(void *);
    void fn_8014E4EC(void *, s32);
    void fn_8014E6B8(void *);
    s32 fn_8014E750(void *);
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
    extern const f32 lbl_80572F30;
    extern const f32 lbl_80572F34;
    extern const f32 lbl_80572F48;
    void *p;
    void *q;
    void *r;
    void *base;
    s32 valid;
    f32 step;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    if (!isObjStateValid(arg0)) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x1F8) > lbl_80572F30) {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            step = lbl_80572F30;
        } else {
            step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x1F8) -= step;
        if (M2C_FIELD(arg0, f32 *, 0x1F8) <= lbl_80572F30) {
            M2C_FIELD(arg0, f32 *, 0x1F8) = lbl_80572F34;
            switch (M2C_FIELD(arg0, s32 *, 0x1F4)) {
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

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 2:
        if (fn_8014BFF0(arg0) != 0) {
            fn_8014D63C(arg0, M2C_FIELD(arg0, s32 *, 0x1E8));
        }
        break;
    case 1:
        if (fn_8014BFF0(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            fn_8014E6B8(arg0);
            fn_8014BD4C(arg0);
        }
        break;
    case 3:
        if (fn_8014BFF0(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 4;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            fn_801654C8(M2C_FIELD(arg0, void ***, 0x60)[M2C_FIELD(arg0, s32 *, 0x50) * 2], 0xA, 0, lbl_80572F48, lbl_80572F30, lbl_80572F30);
            fn_801654C8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, (M2C_FIELD(arg0, s32 *, 0x50) * 2 + 1) * 4), 5, 0, lbl_80572F48, lbl_80572F30, lbl_80572F30);
        }
        break;
    case 7:
        p = M2C_FIELD(arg0, void **, 0x1D4);
        if (M2C_FIELD(p, s32 *, 0x4C) == 3) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1D4) = NULL;
            }
            fn_8014E30C(arg0);
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 8:
        p = M2C_FIELD(arg0, void **, 0x1D8);
        valid = 0;
        if (M2C_FIELD(p, s32 *, 0x4C) == 7 || (M2C_FIELD(p, u32 *, 4) & 0x40000000)) {
            valid = 1;
        }
        if (valid) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1D8) = NULL;
            }
            fn_8014E30C(arg0);
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 9:
        p = M2C_FIELD(arg0, void **, 0x1E0);
        if (M2C_FIELD(p, u32 *, 4) & 2) {
            fn_8014E4EC(arg0, 0);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xA;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        } else if (M2C_FIELD(p, s32 *, 0x4C) == 9) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1E0) = NULL;
            }
            fn_8014E30C(arg0);
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 10:
        p = M2C_FIELD(arg0, void **, 0x1E0);
        if (M2C_FIELD(p, s32 *, 0x4C) == 9) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1E0) = NULL;
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 11:
        p = M2C_FIELD(arg0, void **, 0x1DC);
        if (M2C_FIELD(p, u32 *, 4) & 1) {
            fn_8014E4EC(arg0, 1);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xC;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        } else if (M2C_FIELD(p, s32 *, 0x4C) == 7) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1DC) = NULL;
            }
            fn_8014E30C(arg0);
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 12:
        p = M2C_FIELD(arg0, void **, 0x1DC);
        if (M2C_FIELD(p, s32 *, 0x4C) == 7) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1DC) = NULL;
            }
            if (fn_8014E750(arg0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1E8) = 2;
                M2C_FIELD(arg0, s32 *, 0x4C) = 2;
                M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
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
                M2C_FIELD(arg0, s32 *, 0x4C) = 1;
                M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            }
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 13:
        if (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3F8) == 0x19) {
            fn_8014E4EC(arg0, 0);
            p = M2C_FIELD(arg0, void **, 0x1E4);
            M2C_FIELD(p, s32 *, 0x4C) = 5;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xE;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        } else {
            p = M2C_FIELD(arg0, void **, 0x1E4);
            if (M2C_FIELD(p, s32 *, 0x4C) == 7) {
                if (p != NULL) {
                    #pragma cplusplus on
                    ((ChildA *)p)->destroy();
                    #pragma cplusplus reset
                    M2C_FIELD(arg0, void **, 0x1E4) = NULL;
                }
                fn_8014E30C(arg0);
                M2C_FIELD(arg0, u32 *, 4) &= ~1;
            }
        }
        break;
    case 14:
        if (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3F8) != 0x19) {
            p = M2C_FIELD(arg0, void **, 0x1E4);
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1E4) = NULL;
            }
            fn_8014E918(arg0);
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 0:
    case 4:
    case 5:
    case 6:
        break;
    }
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_8014D420(void *arg0);
#pragma cplusplus reset
void fn_8014D420(void *arg0) {
    void fn_8014B6A0();
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 1) <= 0xE) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    fn_8014B6A0(arg0, flag);
}
#pragma global_optimizer reset

#pragma cplusplus off
void fn_8014D454(void *arg0);
#pragma cplusplus reset
void fn_8014D454(void *arg0) {
    s32 fn_8014B7F0();
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 1) <= 0xE) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    fn_8014B7F0(arg0, flag);
}

#pragma cplusplus off
s32 fn_8014D488(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8014D488(void *arg0, s32 arg1) {
    s32 fn_8014BA5C(void *, s32, s32, s32);
    s32 i;

    if (fn_8014BA5C(arg0, arg1, 0, 0xB7) != 0) {
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x58)[i], s32 *, 0xA4) |= 1;
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x58)[i], s32 *, 0xA4) |= 0x40;
        }
        return 1;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_8014D518(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8014D518(void *arg0, s32 arg1) {
    s32 fn_8014B810(void *, s32, s32, s32);
    void fn_8014D564(void *);

    fn_8014B810(arg0, 0x10, arg1, 0);
    fn_8014D564(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return 1;
}

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_8014D564(void *arg0);
#pragma cplusplus reset
void fn_8014D564(void *arg0) {
    void *e;
    u32 value;
    s32 j;
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        e = M2C_FIELD(arg0, void ***, 0x60)[i];
        M2C_FIELD(e, s32 *, 0xE8) = (i % 2 == 0) ? 0xB4 : 0xBD;
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], s32 *, 0xF0) |= 0x1000;
    }
    fn_8014BCB0(arg0);
    for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x5C); j++) {
        value = swap32(0x534C4341);
        e = M2C_FIELD(arg0, void ***, 0x58)[j];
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
extern "C" s32 fn_8014E7C0(void *);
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
typedef struct { u8 pad[0x1B8]; void *items[0x63]; s32 index; } Items532E4;
static inline s32 findIndexU32(u32 *list, u32 n, u32 value) {
    u32 i;
    for (i = 0; i < n; i++) {
        if (value == list[i]) {
            return i;
        }
    }
    return -1;
}
struct RecTable8014 { u8 pad[0xB7C]; u32 num; Rec8014 *recs; };
static inline Rec8014 *findRec8014(RecTable8014 *tbl, s32 key) {
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline Rec8014 *findRecB8014(s32 key, RecTable8014 *tbl) {
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline Rec8014 *findRecOwner8014(void *owner, s32 key) {
    RecTable8014 *tbl = (RecTable8014 *)M2C_FIELD(owner, void **, 0x50);
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline u32 countRecOwner8014(void *owner,s32 key) { Rec8014 *r=findRecOwner8014(owner,key); return r ? r->count : 0; }
static inline u32 *listRecOwner8014(void *owner,s32 key) { Rec8014 *r=findRecOwner8014(owner,key); return r ? (u32*)r->pad[0] : 0; }
static inline Rec8014 *findRecI8014(RecTable8014 *tbl, s32 key) {
    int i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline Rec8014 *findRecK8014(RecTable8014 *tbl, s32 key) {
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (key == tbl->recs[i].key) {
            return tbl->recs + i;
        }
    }
    return 0;
}
static inline void changeScene50234(void *obj) {
    extern void *lbl_8056FF68, *lbl_8056FF88;
    void fn_8019C7D0(void *, u32, s32);
    if (M2C_FIELD(lbl_8056FF68, u32 *, 0x8) != M2C_FIELD(obj, u32 *, 0x454)) {
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(obj, u32 *, 0x454), 0);
    }
}
static inline u32 countRec50234(RecTable8014 *table,s32 key) { Rec8014 *r=findRec8014(table,key); return r ? r->count : 0; }
static inline u32 *listRec50234(RecTable8014 *table,s32 key) { Rec8014 *r=findRec8014(table,key); return r ? (u32*)r->pad[0] : 0; }
static inline s32 indexRec50234(RecTable8014 *table, s32 key, u32 value) {
    u32 n = countRec50234(table, key);
    u32 *list = listRec50234(table, key);
    return findIndexU32(list, n, value);
}
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_8014D63C(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572F30, lbl_80572F44, lbl_80572F4C, lbl_80572F50;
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
        M2C_FIELD(arg0, u32 *, 4) |= 2;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        return;
    }
    M2C_FIELD(arg0, u32 *, 4) &= ~2;
    fn_8014E5D0(arg0);
    if (scene.p == NULL) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    if (arg1 == -1) {
        M2C_FIELD(arg0, f32 *, 0x1F8) = lbl_80572F44;
        arg1 = M2C_FIELD(arg0, s32 *, 0x50);
    }
    r = scene.p->v40(1);
    if (M2C_FIELD(scene.p, s32 *, 0x94) == 1) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0 || M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0x63) {
            M2C_FIELD(arg0, s32 *, 0x48) = 1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
    }
    if (M2C_FIELD(scene.p, u32 *, 0xAC) & 0x400) {
        M2C_FIELD(arg0, s32 *, 0x19C) = 1;
    }
    key = *(Key*)((u8*)lbl_8056FF68 + 0xC);
    n = countRecOwner8014(lbl_8056FFBC, key.value);
    if (n <= 1) {
        M2C_FIELD(arg0, s32 *, 0x194) = 2;
    } else if (r == 0) {
        M2C_FIELD(arg0, s32 *, 0x194) = 1;
    }
    if (arg1 == 2 || M2C_FIELD(scene.p, s16 *, 0x7A) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x198) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) == 1) {
        M2C_FIELD(arg0, s32 *, 0x1AC) = 1;
        M2C_FIELD(arg0, s32 *, 0x1A8) = 1;
        M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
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
            M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
        }
    }
    count = fn_8014E7C0(arg0);
    tag = 0x534C4342;
    id = __lwbrx(&tag, 0);
    i = 0;
    k = 0;
    for (; i < 8; i++) {
        fn_80165394(*M2C_FIELD(arg0, void ***, 0x60), 8, lbl_80572F30, 0, -1, lbl_80572F30);
        obj.p = *M2C_FIELD(arg0, AttachObj8014 ***, 0x60);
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
            f = lbl_80572F4C;
        } else {
            f = lbl_80572F30;
        }
        child = M2C_FIELD(arg0, void ***, 0x60)[j];
        M2C_FIELD(child, f32 *, 0x9C) = f;
        u32 childFlags = M2C_FIELD(child, u32 *, 0xF0);
        M2C_FIELD(child, f32 *, 0xA0) = a;
        M2C_FIELD(child, u32 *, 0xF0) = childFlags | 0x80000000;
        if (j % 2 == 0) {
            fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[j], arg1 != k ? 0 : 9, lbl_80572F30, 0, -1, lbl_80572F30);
        } else {
            fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[j], (M2C_FIELD((u8 *)arg0 + k * 4, s32 *, 0x194) == 2) + 3, lbl_80572F30, 0, -1, lbl_80572F30);
            k++;
        }
    }
    fn_8014DC88(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 3;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F50;
    M2C_FIELD(arg0, u32 *, 4) &= ~1;
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    if (M2C_FIELD(scene.p, s32 *, 0x3F8) != 6 && !(M2C_FIELD(scene.p, u32 *, 0xAC) & 0x400)) {
        fn_801A5B18(scene.p, 6, 0, 0, 1, lbl_80572F30);
    }
    if (M2C_FIELD(scene.p, u32 *, 0xAC) & 0x400) {
        M2C_FIELD(scene.p, u32 *, 0xB0) |= 0x04000000;
    }
    ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x60);
    fn_801A1818(0, 0, 1, -1, lbl_80572F30);
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8014E7C0(void *);
extern "C" void fn_8014E918(void *);
extern "C" M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
#pragma cplusplus on
extern "C" void fn_8014DAE0(void *arg0){
 extern void *lbl_8056FFBC;
 extern const f32 lbl_80572F4C,lbl_80572F30,lbl_80572F40;
 void *scene=M2C_FIELD(lbl_8056FFBC,void**,0x68);
 s32 count=fn_8014E7C0(arg0);
 s32 offset;
 u8 *p=(u8*)arg0;
 s32 j=0;
 s32 i=0;
 offset=0;
 for(;i<count;offset+=4,i++){
 if(i%2==0){
 void *child=M2C_FIELD(M2C_FIELD(arg0,u8**,0x60),void**,offset);
 s32 motion=11;
 if(M2C_FIELD(arg0,s32*,0x50)!=j)motion=2;
 fn_80165394(child,motion,lbl_80572F30,1,1,lbl_80572F30);
 void *obj=M2C_FIELD(M2C_FIELD(arg0,u8**,0x60),void**,offset);
 M2C_FIELD(obj,f32*,0x9C)=lbl_80572F4C+M2C_FIELD(obj,f32*,0x9C);
 M2C_FIELD(obj,u32*,0xF0)|=0x80000000;
 }else{
 s32 motion;
 if(M2C_FIELD(p,s32*,0x194)==2){
 void **objs=(void**)(M2C_FIELD(arg0,u8**,0x60)+offset);
 void *prev=objs[-1];
 void *cur=objs[0];
 motion=7;
 M2C_FIELD(cur,f32*,0x9C)=M2C_FIELD(prev,f32*,0x9C);
 M2C_FIELD(cur,u32*,0xF0)|=0x80000000;
 }else motion=6;
 fn_80165394(M2C_FIELD(M2C_FIELD(arg0,u8**,0x60),void**,offset),motion,lbl_80572F30,1,-1,lbl_80572F30);
 p+=4;j++;
 }}
 fn_8014E918(arg0);
 if(scene && (M2C_FIELD(scene,u32*,0xAC)&0x400))M2C_FIELD(scene,u32*,0xB0)&=~0x04000000;
 M2C_FIELD(arg0,s32*,0x4C)=1;
 M2C_FIELD(arg0,f32*,0x54)=lbl_80572F40;
 ((SoundIface*)((u8*)arg0+0x34))->play(0x61);
 fn_801A1818(1,0,1,-1,lbl_80572F30);
#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8014DC88(void *arg0);
#pragma cplusplus reset
void fn_8014DC88(void *arg0) {
s32 fn_8014E7C0(void *);
void fn_80168720(void *,u32);
void fn_80168740(void *,u32);
extern u8 lbl_80401CF0[];
u8 *cursor;
s32 half;
s32 i;
void *p;
u32 color;
half=fn_8014E7C0(arg0)/2;
cursor=arg0;
i=0;
do {
s32 index=i+1;
s32 offset=index-M2C_FIELD(arg0,s32*,0x190)-1;
if(index<0 || offset>=M2C_FIELD(arg0,s32*,0x5c)) {
fn_8000ED4C(lbl_80401CF0);
p=NULL;
} else p=M2C_FIELD(arg0,void***,0x58)[offset];
if(half>i) {
M2C_FIELD(p,u32*,0xa4)&=~1;
if(M2C_FIELD(cursor,s32*,0x194)==1){
color=(M2C_FIELD(p,u32*,0xd0)&0xffffff)|0x3d000000;
fn_80168740(p,(M2C_FIELD(p,u32*,0xd4)&0xffffff)|0x3d000000);
fn_80168720(p,color);
}else{
fn_80168720(p,M2C_FIELD(p,u32*,0xd0));
fn_80168740(p,M2C_FIELD(p,u32*,0xd4));
}
}else M2C_FIELD(p,u32*,0xa4)|=1;
i++;
cursor+=4;
}while(i<8);
}

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_8014DD94(void *arg0,s32 arg1);
#pragma cplusplus reset
s32 fn_8014DD94(void *arg0,s32 arg1) {
s32 fn_8014E7C0(void*); M2C_UNK fn_800B8A9C(void*,s32); M2C_UNK fn_80165600(void*,s32,f32); M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
extern const f32 lbl_80572F30;
void *obj; s32 old; s32 idx; s32 count; s32 pair; s32 offset;
if(arg1==0)return M2C_FIELD(arg0,s32*,0x50);
old=M2C_FIELD(arg0,s32*,0x50);
count=fn_8014E7C0(arg0)/2;
M2C_FIELD(arg0,s32*,0x50)+=arg1;
for(;;){
if(M2C_FIELD(arg0,s32*,0x50)>=8)M2C_FIELD(arg0,s32*,0x50)-=8;
else if(M2C_FIELD(arg0,s32*,0x50)<0)M2C_FIELD(arg0,s32*,0x50)+=8;
idx=M2C_FIELD(arg0,s32*,0x50);
if(count>idx && (M2C_FIELD((u8*)arg0+idx*4,s32*,0x194)==0 || M2C_FIELD((u8*)arg0+idx*4,s32*,0x194)==1))break;
M2C_FIELD(arg0,s32*,0x50)+=arg1;
}
fn_80165394(M2C_FIELD(arg0,void***,0x60)[idx*2],10,lbl_80572F30,0,-1,lbl_80572F30);
fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(arg0,s32*,0x50)*2+1],5,lbl_80572F30,0,-1,lbl_80572F30);
offset=old*8; pair=old*2; obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset);fn_800B8A9C(obj,0);
fn_80165600(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset),0,M2C_FIELD(obj,f32*,0x124));
offset=(pair+1)*4; obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset);fn_800B8A9C(obj,3);
fn_80165600(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset),3,M2C_FIELD(obj,f32*,0x124));
fn_801A1818(5,0,1,-1,lbl_80572F30);return M2C_FIELD(arg0,s32*,0x50);
}

#pragma push
#pragma use_lmw_stmw off
#pragma global_optimizer on
#pragma cplusplus off
s32 fn_8014DF38(void *arg0);
#pragma cplusplus reset
s32 fn_8014DF38(void *arg0) {
M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
f32 fn_80381560(s32);
extern void *lbl_8056FFBC;
extern const f32 lbl_80572F30,lbl_80572F38,lbl_80572F44,lbl_80572F54,lbl_80572F58,lbl_80572F5C;
struct {s32 a;f32 b,c,d,e,f;} params;
s32 state=M2C_FIELD(arg0,s32*,0x50);
void *scene;
s32 count,offset;
u8 *p;
s32 i;
f32 one,zero,duration;
if(M2C_FIELD((u8*)arg0+state*4,s32*,0x194)!=0){fn_801A1818(4,0,1,-1,lbl_80572F30);return 0;}
scene=M2C_FIELD(lbl_8056FFBC,void**,0x68);
switch(state){
case 1:
#pragma cplusplus on
((SoundIface*)((u8*)arg0+0x34))->play(0x46);
#pragma cplusplus reset
fn_801654C8(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(arg0,s32*,0x50)*2],11,0,lbl_80572F44,lbl_80572F30,lbl_80572F30);
fn_801654C8(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,(M2C_FIELD(arg0,s32*,0x50)*2+1)*4),6,0,lbl_80572F44,lbl_80572F30,lbl_80572F30);
M2C_FIELD(arg0,s32*,0x4c)=1;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F54;break;
case 2:
fn_801A5B18(scene,5,0,0,1,lbl_80572F30);
fn_801654C8(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(arg0,s32*,0x50)*2],11,0,lbl_80572F54,lbl_80572F30,lbl_80572F30);
fn_801654C8(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,(M2C_FIELD(arg0,s32*,0x50)*2+1)*4),6,0,lbl_80572F54,lbl_80572F30,lbl_80572F30);
M2C_FIELD(arg0,s32*,0x4c)=1;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F58;break;
case 0:
fn_801A5B18(scene,24,0,0,1,lbl_80572F30);
{f32 v=lbl_80572F5C/fn_80381560(M2C_FIELD(arg0,s32*,0x50)+2);M2C_FIELD(arg0,s32*,0x4c)=5;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F38+lbl_80572F5C/v;}break;
case 5:
{f32 v=lbl_80572F5C/fn_80381560(state+2);M2C_FIELD(arg0,s32*,0x4c)=5;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F38+lbl_80572F5C/v;}break;
case 3:case 4:case 6:case 7:
{f32 v=lbl_80572F5C/fn_80381560(state+2);M2C_FIELD(arg0,s32*,0x4c)=5;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F38+lbl_80572F5C/v;}break;
}
count=fn_8014E7C0(arg0);
duration=lbl_80572F5C;zero=lbl_80572F30;one=lbl_80572F38;
p=arg0;
for(i=0,offset=0;i<count;offset+=4,i++){
s32 selected=M2C_FIELD(arg0,s32*,0x50);
s32 pair=selected*2;
if(i==pair || i==pair+1){
f32 end,v,start;
v=duration/fn_80381560(selected+2);
end=M2C_FIELD(arg0,f32*,0x1b4);
start=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset),f32*,0xa0);
params.e=start;
params.b=zero;params.a=1;params.f=end;params.c=v;params.d=one;
fn_8037EDD0((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset)+0x184,&params,24);
}else if(i%2==0){
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset),2,lbl_80572F30,1,-1,lbl_80572F30);
}else{
void *obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset);
s32 motion=6;
if(M2C_FIELD(p,s32*,0x194)==2)motion=7;
fn_80165394(obj,motion,lbl_80572F30,1,-1,lbl_80572F30);
}
if(i%2!=0)p+=4;
}
fn_801A1818(2,0,1,-1,lbl_80572F30);
#pragma cplusplus on
((SoundIface*)((u8*)arg0+0x34))->play(0x62);
#pragma cplusplus reset
return 1;
}
#pragma pop

#pragma global_optimizer on
#pragma cplusplus off
void fn_8014E30C(void *arg0);
#pragma cplusplus reset
void fn_8014E30C(void *arg0) {
 s32 fn_8014E7C0(void *);
 M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
 M2C_UNK fn_8037EDD0(void *, void *, s32);
 f32 fn_80381560(s32);
 M2C_UNK fn_8014BF38(void *, s32, ...);
 extern const char lbl_803BFDF0[];
 extern const f32 lbl_80572F30;
 extern const f32 lbl_80572F38;
 extern const f32 lbl_80572F5C;
 struct { s32 a; f32 b,c,d,e,f; } params;
 s32 state = M2C_FIELD(arg0,s32*,0x50);
 s32 count, offset;
 u8 *p;
 s32 i;
 f32 zero, duration;

 if ((u32)(state - 3) <= 4U) goto body;
 if ((u32)(state - 1) > 1U) {
  if (state != 0) return;
 } else {
  fn_8014BF38(arg0, (s32)(lbl_803BFDF0 + 0x141));
  return;
 }
body:
 count = fn_8014E7C0(arg0);
 duration = lbl_80572F5C;
 zero = lbl_80572F30;
 p = arg0;
 for (i = 0, offset = 0; i < count; offset += 4, i++) {
  if (i == M2C_FIELD(arg0,s32*,0x50)*2 || i == M2C_FIELD(arg0,s32*,0x50)*2 + 1) {
   f32 end, v, start;
   v = duration / fn_80381560(M2C_FIELD(arg0,s32*,0x50) + 2);
   end = M2C_FIELD((u8*)arg0 + M2C_FIELD(arg0,s32*,0x50)*4, f32*, 0x1B4);
   start = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset), f32*, 0xA0);
   params.e = start;
   params.b = zero;
   params.a = 1;
   params.f = end;
   params.c = v;
   params.d = zero;
   fn_8037EDD0((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset) + 0x184, &params, 24);
  } else if (i % 2 == 0) {
   fn_801654C8(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset), 0, 0, lbl_80572F38, lbl_80572F30, lbl_80572F30);
  } else {
   void *obj = M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset);
   s32 motion = 3;
   if (M2C_FIELD(p,s32*,0x194) == 2) motion = 4;
   fn_801654C8(obj, motion, 0, lbl_80572F38, lbl_80572F30, lbl_80572F30);
  }
  if (i % 2 != 0) p += 4;
 }
 {
  f32 v;
  v = fn_80381560(M2C_FIELD(arg0,s32*,0x50) + 2);
  M2C_FIELD(arg0,s32*,0x4C) = 0xF;
  M2C_FIELD(arg0,f32*,0x54) = lbl_80572F5C / (lbl_80572F5C / v);
 }
}
#pragma global_optimizer reset

#pragma pop
#pragma cplusplus off
void fn_8014E4EC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8014E4EC(void *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    void fn_8014E918(void *);
    s32 fn_801A18C8(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern const f32 lbl_80572F30;
    s32 idx;

    idx = M2C_FIELD(arg0, s32 *, 0x50);
    if (idx >= 0 && (M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[idx * 2], s32 *, 0xF0) & 0x8000)) {
        fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[M2C_FIELD(arg0, s32 *, 0x50) * 2], 0xB, lbl_80572F30, 1, -1, lbl_80572F30);
        idx = M2C_FIELD(arg0, s32 *, 0x50) * 2 + 1;
        fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[idx], 6, lbl_80572F30, 1, -1, lbl_80572F30);
        if (arg1 != 0 && fn_801A18C8(1) == 0) {
            fn_801A1818(1, 0, 1, -1, lbl_80572F30);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0xD) {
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

    a = M2C_FIELD(arg0, ChildA **, 0x1D4);
    if (a != NULL) {
        a->destroy();
        M2C_FIELD(arg0, void **, 0x1D4) = NULL;
    }
    b = M2C_FIELD(arg0, ChildA **, 0x1D8);
    if (b != NULL) {
        b->destroy();
        M2C_FIELD(arg0, void **, 0x1D8) = NULL;
    }
    c = M2C_FIELD(arg0, ChildA **, 0x1DC);
    if (c != NULL) {
        c->destroy();
        M2C_FIELD(arg0, void **, 0x1DC) = NULL;
    }
    d = M2C_FIELD(arg0, ChildA **, 0x1E0);
    if (d != NULL) {
        d->destroy();
        M2C_FIELD(arg0, void **, 0x1E0) = NULL;
    }
    e = M2C_FIELD(arg0, ChildA **, 0x1E4);
    if (e != NULL) {
        e->destroy();
        M2C_FIELD(arg0, void **, 0x1E4) = NULL;
    }
    fn_8014E6B8(arg0);
}
#pragma cplusplus off

#pragma cplusplus off
void fn_8014E6B8(void *arg0);
#pragma cplusplus reset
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

#pragma auto_inline off
#pragma cplusplus off
s32 fn_8014E710(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8014E750(void *arg0);
#pragma cplusplus reset
s32 fn_8014E750(void *arg0) {
    extern void *lbl_8056FFBC;
    void *temp_r31;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 3) <= 1U) {
        return 0;
    }
    temp_r31 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if ((temp_r31 != NULL) && (fn_8014E710(arg0) != 0) && ((s16) M2C_FIELD(temp_r31, s16 *, 0x7A) <= 0)) {
        return 1;
    }
    return 0;
}

#pragma auto_inline reset

#pragma cplusplus off
s32 fn_8014E7C0(void *arg0);
#pragma cplusplus reset
s32 fn_8014E7C0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0x10;
    case 1:
        return 0xA;
    default:
        return 0x10;
    }
}

#pragma cplusplus off
void fn_8014E7F0(void *arg0);
#pragma cplusplus reset
void fn_8014E7F0(void *arg0) {
    void fn_800A6B68(void *, s32, s32);
    Variant a;
    Variant b;
    s32 value;
    if (!(M2C_FIELD(arg0, u32 *, 4) & 4)) {
        fn_800A6B68(&a, 2, 6);
        if (a.type == 0) value = a.value.i;
        else if (a.type == 1) value = (s32)a.value.f;
        else value = 0;
        M2C_FIELD(arg0, s32 *, 0x1EC) = value;
        releaseRef(&a.obj);
        fn_800A6B68(&b, 2, 7);
        if (b.type == 0) value = b.value.i;
        else if (b.type == 1) value = (s32)b.value.f;
        else value = 0;
        M2C_FIELD(arg0, s32 *, 0x1F0) = value;
        releaseRef(&b.obj);
        M2C_FIELD(arg0, u32 *, 4) |= 4;
    }
}

#pragma cplusplus off
void fn_8014E918(void *arg0);
#pragma cplusplus reset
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

    if (M2C_FIELD(arg0, s32 *, 4) & 4) {
        a.value = M2C_FIELD(arg0, s32 *, 0x1EC);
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
        b.value = M2C_FIELD(arg0, s32 *, 0x1F0);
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
        M2C_FIELD(arg0, s32 *, 4) &= ~4;
    }
}
#pragma dont_inline on
#pragma cplusplus off
void fn_8014E9F8(s32 arg0);
#pragma cplusplus reset
void fn_8014E9F8(s32 arg0) {
    M2C_UNK fn_8014C410(s32);
    fn_8014C410(arg0 - 0x34);
}
#pragma dont_inline off

#pragma cplusplus off
void fn_8014EA00(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8014EA00(s32 arg0, s32 arg1) {
    void fn_8014C4BC(void *, s32);
    fn_8014C4BC((void *) (arg0 - 0x34), arg1);
}

void * fn_8014EA08(void *arg0);

M2C_UNK fn_8014EAC8();

void fn_8014EB20(void *arg0);

#pragma cplusplus on
extern "C" void fn_8014EB9C(void *arg0);
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_8014EC24(void *arg0);
#pragma cplusplus reset
void fn_8014EC38(void *arg0);

void fn_8014EDA0(void);

void fn_8014EDA4(void);

#pragma dont_inline on
void fn_8014EDA8(s32 arg0);

#pragma cplusplus on
#pragma dont_inline off
static inline void *MgrItemAt_8014EDB0(u8 *mgr, u32 i) {
    if (i >= M2C_FIELD(mgr, u32 *, 0x350)) return NULL;
    return M2C_FIELD(mgr + i * 4, void **, 0x1C4);
}
extern "C" void * fn_8014EDB0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus off

#pragma dont_inline off

void * fn_8014F2FC(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8000D810(void *);
extern "C" Ret80153488 fn_80153488(void *, s32);
extern "C" s32 fn_80188764(void);
extern "C" void fn_8000ECA8(void *, ...);
extern "C" void fn_8014F354(void *arg0);
#pragma cplusplus reset

#pragma opt_common_subs off
void fn_8014F55C(Obj50E50 *arg0);

#pragma opt_common_subs reset
#pragma scheduling 7400
s32 fn_8014F5EC(void *arg0);
#pragma scheduling reset

s32 fn_8014FE34(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_801ADCD8(s32);
extern "C" s32 fn_801A18C8(s32);
extern "C" M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
extern "C" M2C_UNK fn_80150158(void *arg0);
extern "C" s32 fn_80153260(void *, void *);
extern "C" void fn_8015351C(void *, void *);
static inline void selectOrDefault50234(void *self, void *target) {
    if (fn_80153260(self, target) == 0) {
        fn_8015351C(self, M2C_FIELD(self, void **, 0x1B8));
    }
}

#pragma push
#pragma opt_lifetimes off
extern "C" s32 fn_80150234(void *arg0);
#pragma pop

#pragma cplusplus off

void fn_80150858(s32 arg0, s32 arg1);

#pragma opt_common_subs off
#pragma cplusplus off
void fn_801508C0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_common_subs reset

void fn_80150C0C(void *arg0);

s32 fn_80150E50(void *arg0);

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline off
void fn_80150E80(void *arg0);
#pragma dont_inline off
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

void fn_801511E0(void *arg0);

void fn_801513D4(void *arg0);

void fn_80151460(void *arg0);

void fn_801514D4(void *arg0);

void fn_80151560(void *arg0);

void fn_801515D4(void *arg0);

void fn_80151718(void *arg0);

void fn_80151828(void *arg0);

void fn_8015189C(void *arg0);

void fn_801518D4(void *arg0);

void fn_8015190C(void *arg0);

void fn_80151944(void *arg0);

#pragma global_optimizer reset
void fn_8015197C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma scheduling 750
#pragma scheduling reset
#pragma push
#pragma opt_propagation off
#pragma scheduling 750
void fn_80151B28(void *arg0, s16 *arg1, s32 arg2, s32 arg3);
#pragma pop
void fn_80151C38(void *arg0);

void fn_80151CFC(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" s32 fn_80153568(void *, s32);
extern "C" void *fn_80163DF0(void *, s32);
extern "C" void fn_80164FE4(void *, void *);
#pragma cplusplus on
extern "C" void fn_80151E18(void *arg0, void *arg1);
#pragma cplusplus off
void fn_80151FD4(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_80152060(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

#pragma opt_propagation off
void fn_80152358(void *arg0, s32 arg1);
#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma peephole on
s32 fn_801523E0(void *arg0,s32 arg1,s32 arg2);
#pragma peephole reset
#pragma use_lmw_stmw reset

void fn_801525B4(s32 arg0);

#pragma global_optimizer on
s32 fn_801526FC(s32 arg0);

#pragma cplusplus on
extern "C" void fn_801528EC(void *arg0);

extern "C" s32 fn_8000D760(s32);
extern "C" s32 fn_801CC084(s32);
extern "C" void fn_80152B84(void*);
extern "C" s32 fn_801535BC(void*,void*);
extern "C" s32 fn_80153604(s32,void*);
extern "C" s32 fn_80370FFC(s32,void*,s32);
extern "C" s32 fn_803718D8(s32);
extern "C" void fn_80354900(u64);
extern "C" s32 fn_8019F284(void*,s32);
extern "C" void *fn_8001787C(s32);
extern "C" void *fn_80166244(s32);
extern "C" void *fn_801550FC(void*,s32,void*);
#pragma global_optimizer on
s32 fn_80152990(s32 arg0);

#pragma cplusplus on
extern "C" void fn_80152B84(void *arg0);

#pragma cplusplus on
extern "C" void fn_80152EF0(void*);
extern "C" s32 fn_801C113C(s32);
extern "C" void fn_801C8D28(void*);
extern "C" void *fn_8001BB14(s32);
extern "C" void *fn_8001A024(void*,f32);
extern "C" void fn_8001AC78(void*,void*,u32,s32,s32,s32);
extern "C" u32 fn_8001ED38(void*);
extern "C" u32 fn_8001FEB8(void*,u32);
extern "C" s32 *fn_801C116C(void*);
extern "C" void fn_8039E270(void*,void*);
extern "C" void fn_80152F54(s32,void*,u32,u32);
static inline void *UnitPosition(void *unit) {
void *child=M2C_FIELD(unit,void**,0x46C);
if(child){fn_801C8D28(child);return (u8*)child+0x150;}
fn_801C8D28(unit);return (u8*)unit+0x150;
}
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" s32 fn_80152C04(s32 arg0);
#pragma pop
extern "C" void fn_80152EF0(void *arg0);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80152F54(s32 arg0,void *arg1,u32 arg2,u32 flags);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus off

s32 fn_80153260(void *arg0, void *arg1);

s32 fn_801532AC(void *arg0);

s32 fn_801532E4(const Items532E4 *arg0);

#pragma cplusplus on
extern "C" void fn_8015334C(void *arg0,s32 arg1,s32 arg2,f32 farg0);
#pragma optimization_level 4
#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_80153488(void *arg0, s32 arg1);
#pragma cplusplus off
#pragma cplusplus off

void fn_8015351C(void *arg0, void *arg1);

s32 fn_80153568(void *arg0, s32 arg1);
s32 fn_801535BC(void *arg0, void *arg1);

s32 fn_80153604(s32 arg0, void *arg1);

