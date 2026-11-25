/* Functions from 0x8014C320 to 0x8014EA08, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "common.h"
#include "cls/Variant.h"
struct Pool_lbl_803BFDF0 {
    char s0[0x24];
    char s24[0x20];
    char s44[0x3A];
    char s7E[0x3B];
    char sB9[0x2E];
    char sE7[0x23];
    char s10A[0x37];
    char s141[0x4F];
};
#include "cls/GnuParts.h"
#include "cls/GnuTextBuf.h"
#include "cpp/GnkTask.hpp"
#include "cpp/Sub34.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* the menu windows this one opens (f1D4..f1E4; ctors SlgArmsInformation_ctor, SlgArmsSituation_ctor, SlgArmsTactics_ctor, SlgArmsProtects_ctor, SlgArmsHelpMe_ctor):
   actors with their flags at f4, the window state at f4C and a close request at f198 */
struct MenuWindow8014 : GnkTaskV {
    u8 p34[0x18];
    s32 f4C;
    u8 p50[0x148];
    u32 f198;
};
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct SlgArmsCommandMenu {
    s32 f0;
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x4];
    s32 f18;
    u8 p1C[0x18];
    void *f34;
    u8 p38[0x10];
    s32 f48;
    union { s32 f4C; volatile u32 f4C_1; };
    s32 f50;
    f32 f54;
    struct SlgArmsText **f58;
    s32 f5C;
    struct SlgArmsSprite **f60;
    s32 f64;
    u8 p68[0x128];
    s32 f190;
    s32 f194[8];
    f32 f1B4[8];
    struct MenuWindow8014 *f1D4;
    struct MenuWindow8014 *f1D8;
    struct MenuWindow8014 *f1DC;
    struct MenuWindow8014 *f1E0;
    struct MenuWindow8014 *f1E4;
    s32 f1E8;
    s32 f1EC;
    s32 f1F0;
    s32 f1F4;
    f32 f1F8;
} SlgArmsCommandMenu;
/* SlgArmsCommandMenu: vtable SlgArmsCommandMenu_vtbl (auto/text_8014C320.c); ctor/dtor SlgArmsCommandMenu_ctor; alloc size 0x1FC */
#include "cls/SlgArmsSimpleWindow.h"
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef VariantObj RefObj8014;
typedef struct T_fn_8014CDCC_q T_fn_8014CDCC_q;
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
    u8 p14[0x3C]; \
    struct RecTable8014 *f50; \
    u8 p54[0x10]; \
    u32 f64; \
    struct S801A67E0 *f68;
/* the battle world (gSlgWork); the unit table starts at f64 (f68 is its selected unit) */
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_fn_8014CDCC_q *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8014CDCC_q_MEMBERS \
    u8 p0[0x90]; \
    struct SlgArmsSimpleWindow *f90;
struct T_fn_8014CDCC_q { T_fn_8014CDCC_q_MEMBERS };

s32 SlgPadSys_IsInputEnabled(void);
static inline bool MenuTrigger8014(u64 mask) {
 extern T_lbl_8056FF40 *gSlgPadSys;
 s32 SlgPadSys_IsInputEnabled(void);
 if (!gSlgPadSys || !SlgPadSys_IsInputEnabled()) return 0;
 return (SWV_U64_LO(gSlgPadSys->f84)&mask)>0;
}
static inline bool MenuRepeat8014(u64 mask) {
 extern T_lbl_8056FF40 *gSlgPadSys;
 s32 SlgPadSys_IsInputEnabled(void);
 if (!gSlgPadSys || !SlgPadSys_IsInputEnabled()) return 0;
 u64 repeatedMask = (mask << 32) | mask;
 return (gSlgPadSys->f90&repeatedMask)!=0;
}

typedef enum EventMode8014 { EventModeIdle8014 = 1, EventModeActive8014 = 2 } EventMode8014;


M2C_UNK IzFree(void *, s32);

static inline void releaseRef(RefObj8014 **slot) {
    RefObj8014 *ref;

    if (slot != NULL) {
        ref = *slot;
        if (ref != NULL) {
            if (--ref->f8 == 0) {
                IzFree(ref, 0);
            }
        }
    }
}

static inline u32 swap32(s32 tag) {
#ifdef TARGET_PC
    return SWV_FOURCC(tag); /* PC: only called with tag constants: a real byte swap of the value */
#else
    return __lwbrx(&tag, 0);
#endif
}

static inline BOOL isMgrBusy(T_lbl_8056FFBC *mgr) {
    BOOL busy = 0;

    if (mgr->f4 != 0 || mgr->f8 != 0) {
        busy = 1;
    }
    return busy;
}

static inline BOOL isObjStateValid(SlgArmsCommandMenu *obj) {
    BOOL valid = 0;

    if ((u32) (obj->f4C - 1) <= 0xE) {
        valid = 1;
    }
    return valid;
}

struct AttachObj8014 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_AttachObj8014; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_AttachObj8014, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_AttachObj8014, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_AttachObj8014, 0x10, void (*)(void *))((void *)this); }
    s32 getAttach(s32 a0) { return SWV_VFN(swv_vt_AttachObj8014, 0x14, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
#endif
};
#ifdef TARGET_PC
/* PC: the definition is (sprite, s32 action, s32, s32 node, f32, f32); PPC passed ints in r3..r6 and floats in f1/f2
   independently, so the decomp's (void *, s32, f32, s32, s32, f32) order is re-sorted here (decls and calls alike) */
#define SlgArmsSprite_SetAction(o, a, f0, b, c, f1) SlgArmsSprite_SetAction(o, a, b, c, f0, f1)
#endif
M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);

struct VObjB4FC {
    u8 pad0[0x10];
    void *vt10;
    u8 pad14[0x20];
    void *vt34;
    u8 pad38[0x40];
    s32 unk78;
};

M2C_UNK GnkErrorf(void *, ...);

void * SlgArmsBase_ctor(struct VObjB4FC *arg0, s32 arg1, s32 arg2);

s32 SlgArmsBase_dtor(struct VObjB4FC *arg0, s32 arg1);

void SlgArmsBase_Phase2Post(void *arg0);

void SlgArmsBase_Phase3Pre(void *arg0);

s32 SlgArmsBase_Phase3Post(void *arg0);

s32 SlgArmsBase_CreateSpr(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 SlgArmsBase_CreateTextFromGTPA(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void SlgArmsBase_CoordinateTexts(void *arg0);

void fn_8014BD4C(void *arg0);

s32 SlgArmsBase_Error(void *arg0, s32 arg1, ...);

s32 SlgArmsBase_CountDown(void *arg0);

void *SlgArmsCommandMenu_ctor(SlgArmsCommandMenu *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(const char *, ...);
    extern const struct Pool_lbl_803BFDF0 SlgArmsCommandMenuStrings;
    extern void *SlgArmsCommandMenu_vtbl[];

    SlgArmsBase_ctor((VObjB4FC *)arg0, arg1, arg2);
    arg0->f10 = SlgArmsCommandMenu_vtbl;
    arg0->f34 = &SlgArmsCommandMenu_vtbl[14];
    arg0->f0 = 0x4D434153;
    arg0->f4C = 0;
    arg0->f50 = -1;
    arg0->f48 = 0;
    arg0->f54 = 0.0f;
    arg0->f1D4 = 0;
    arg0->f1D8 = 0;
    arg0->f1DC = 0;
    arg0->f1E0 = 0;
    arg0->f1E4 = 0;
    arg0->f1E8 = 1;
    arg0->f1EC = 0;
    arg0->f1F0 = 0;
    arg0->f1F4 = -1;
    arg0->f1F8 = (-1.0f);
    arg0->f194[0] = 2;
    arg0->f1B4[0] = 0.0f;
    arg0->f194[1] = 2;
    arg0->f1B4[1] = 0.0f;
    arg0->f194[2] = 2;
    arg0->f1B4[2] = 0.0f;
    arg0->f194[3] = 2;
    arg0->f1B4[3] = 0.0f;
    arg0->f194[4] = 2;
    arg0->f1B4[4] = 0.0f;
    arg0->f194[5] = 2;
    arg0->f1B4[5] = 0.0f;
    arg0->f194[6] = 2;
    arg0->f1B4[6] = 0.0f;
    arg0->f194[7] = 2;
    arg0->f1B4[7] = 0.0f;
    GnkPrintf(SlgArmsCommandMenuStrings.s0);
    return arg0;
}

M2C_UNK SlgArmsCommandMenu_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgArmsBase_dtor(struct VObjB4FC *arg0, s32 arg1);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgArmsBase_dtor((VObjB4FC *)arg0, (long)0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgArmsCommandMenu_Kill(SlgArmsCommandMenu *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    void SlgArmsCommandMenu_KillChildren(SlgArmsCommandMenu *);
    void SlgArmsCommandMenu_RestoreScrFlags(SlgArmsCommandMenu *);
    extern const struct Pool_lbl_803BFDF0 SlgArmsCommandMenuStrings;

    SlgArmsCommandMenu_RestoreScrFlags(arg0);
    SlgArmsCommandMenu_KillChildren(arg0);
    GnkPrintf(SlgArmsCommandMenuStrings.s24);
    arg0->f18 |= 0x80000000;
}

void SlgArmsCommandMenu_Procedure(SlgArmsCommandMenu *arg0, s32 arg1) {
M2C_UNK GnkPrintf(const char *, ...);
void fn_8014DAE0(SlgArmsCommandMenu *);
void SlgArmsCommandMenu_Close(SlgArmsCommandMenu *, s32);
s32 SlgArmsCommandMenu_CanAutoOpen(SlgArmsCommandMenu *);
extern T_lbl_8056FFBC *gSlgWork;
extern const struct Pool_lbl_803BFDF0 SlgArmsCommandMenuStrings;

s32 temp;
s32 flag;
switch (arg1) {
case 0x16:
if (arg0->f4C != 1) {
flag = 0;
temp = arg0->f4C_1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if (temp >= 1 && temp <= 15) flag = 1;
if (flag) {
arg0->f4 |= 8;
fn_8014DAE0(arg0);
}
}
break;
case 0x19:
if (arg0->f4 & 8) {
volatile SlgArmsCommandMenu *varg0 = arg0; varg0->f4 &= ~8u; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f1E8 = -1;
arg0->f4C = 2;
arg0->f54 = 0.0f;
}
break;
case 0x9:
arg0->f4 &= ~2u;
break;
case 0x4A:
SlgArmsCommandMenu_Close(arg0, 1);
arg0->f4 &= ~1u;
if (arg0->f4C != 0) {
arg0->f4C = 1;
arg0->f54 = 5.0f;
}
break;
case 0xF:
goto doF;
case 0x41:
if (gSlgWork->f10 == 2) break;
goto doF;
case 0x3:
if (arg0->f4 & 2) {
GnkPrintf(SlgArmsCommandMenuStrings.s44);
arg0->f1E8 = 2;
arg0->f4C = 2;
arg0->f54 = 2.0f;
}
break;
doF:
if (SlgArmsCommandMenu_CanAutoOpen(arg0) != 0) {
if (isMgrBusy(gSlgWork)) {
GnkPrintf(SlgArmsCommandMenuStrings.s7E);
arg0->f4 |= 2;
} else {
GnkPrintf(SlgArmsCommandMenuStrings.sB9);
arg0->f1E8 = 2;
arg0->f4C = 2;
arg0->f54 = 4.0f;
}
}
break;
}
}

void SlgArmsCommandMenu_PadProc(SlgArmsCommandMenu *arg0) {
    s32 SlgPadSys_IsInputEnabled(void);
    s32 fn_8014E710(SlgArmsCommandMenu *);
    s32 SlgArmsCommandMenu_Decide(SlgArmsCommandMenu *);
    void SlgArmsCommandMenu_SaveScrFlags(SlgArmsCommandMenu *);
    void SlgArmsCommandMenu_RestoreScrFlags(SlgArmsCommandMenu *);
    void fn_8014DAE0(SlgArmsCommandMenu *);
    void ArmsSysDeleteAllResourcePreLoad(void);
    s32 SlgArmsBase_CountDown(void *);
    s32 SlgArmsCommandMenu_MoveSelect(SlgArmsCommandMenu *, s32);
    M2C_UNK ScrWriteFlag(s32, s32, void *);
    M2C_UNK GnkPrintf(const char *, ...);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF40 *gSlgPadSys;

    extern const struct Pool_lbl_803BFDF0 SlgArmsCommandMenuStrings;

    SlgArmsCommandMenu *p;
    S801A67E0 *r31;
    s32 state;
    s32 v, t;
    s32 a, b; MenuWindow8014 *child; void *parent; Variant first, second;
void *GnkTask_New(s32);
void *SlgArmsInformation_ctor(void*,s32,s32); void *SlgArmsSituation_ctor(void *); void *SlgArmsTactics_ctor(void *); void *SlgArmsProtects_ctor(void *); void *SlgArmsHelpMe_ctor(void *);
/* the child ctors take one parameter but are called with the parent's two extra arguments (r4/r5) */
typedef void *(*Ctor3_8014C320)(void *, void *, void *);
void SlgArmsSituation_RequestOpen(void*); 

    p = arg0;
    if ((p->f4 & 1) != 0) return;
    if ((p->f4 & 0x40000000) != 0) return;
    r31 = gSlgWork->f68;
    if (r31 == NULL) return;
    state = p->f4C;
    switch(state) { case 0:
        if (MenuTrigger8014(0x80080) &&
            fn_8014E710(arg0) != 0 && r31->f7A > 0) {
            v = r31->f3F8;
            if (v == 6 || v == 9 || v == 4 || (v == 7 && (r31->fAC & 0x400) != 0)) {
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
            if (SlgArmsCommandMenu_Decide(arg0) != 0) {
                v = p->f50;
                a = 1;
                b = 0;
switch(v){case 0:break;
case 3:
if(p->f1D4){p->f1D4->m800074F8();p->f1D4=0;}
 child=(MenuWindow8014 *)GnkTask_New(0x370);if(child){parent=arg0;if(arg0)parent=&p->f34;child=(MenuWindow8014 *)SlgArmsInformation_ctor(child,(s32)arg0,(s32)parent);}p->f1D4=child;break;
case 4:
if(p->f1D8){p->f1D8->m800074F8();p->f1D8=0;}
 child=(MenuWindow8014 *)GnkTask_New(0x204);if(child){parent=arg0;if(arg0)parent=&p->f34;child=(MenuWindow8014 *)((Ctor3_8014C320)SlgArmsSituation_ctor)(child,arg0,parent);}p->f1D8=child;break;
case 5:
if(p->f1E0){p->f1E0->m800074F8();p->f1E0=0;}
 child=(MenuWindow8014 *)GnkTask_New(0x1A0);if(child){parent=arg0;if(arg0)parent=&p->f34;child=(MenuWindow8014 *)((Ctor3_8014C320)SlgArmsTactics_ctor)(child,arg0,parent);}p->f1E0=child;break;
case 6:
if(p->f1DC){p->f1DC->m800074F8();p->f1DC=0;}
 child=(MenuWindow8014 *)GnkTask_New(0x1D8);if(child){parent=arg0;if(arg0)parent=&p->f34;child=(MenuWindow8014 *)((Ctor3_8014C320)SlgArmsProtects_ctor)(child,arg0,parent);}p->f1DC=child;break;
case 7:
if(p->f1E4){p->f1E4->m800074F8();p->f1E4=0;}
#ifdef TARGET_PC
 child=(MenuWindow8014 *)GnkTask_New(0x1D4);if(child){parent=arg0;if(arg0)parent=&p->f34;child=(MenuWindow8014 *)((void *(*)(void *, void *, void *, s32, s32))SlgArmsHelpMe_ctor)(child,arg0,parent,0,0);}p->f1E4=child;break; /* PC: the PC def takes 5; r6/r7 reach only SlgArmsBase_ctor(this, r4, r5), which ignores them */
#else
 child=(MenuWindow8014 *)GnkTask_New(0x1D4);if(child){parent=arg0;if(arg0)parent=&p->f34;child=(MenuWindow8014 *)((Ctor3_8014C320)SlgArmsHelpMe_ctor)(child,arg0,parent);}p->f1E4=child;break;
#endif
default:a=0;b=1;break;}
if(a){SlgArmsCommandMenu_SaveScrFlags(arg0); first.obj_r=0;first.value.i=1;first.type=0;ScrWriteFlag(2,6,&first);releaseRef(&first.obj_r);second.obj_r=0;second.value.i=1;second.type=0;ScrWriteFlag(2,7,&second);releaseRef(&second.obj_r);}
                if (b != 0) SlgArmsCommandMenu_RestoreScrFlags(arg0);
                GnkPrintf(SlgArmsCommandMenuStrings.sE7, p->f50);
            }
        } else {
            if (MenuTrigger8014(0x2800A0) &&
                fn_8014E710(arg0) != 0 && r31->f7A > 0) {
                fn_8014DAE0(arg0);
                ArmsSysDeleteAllResourcePreLoad();
            } else {
                v=0;
                if (MenuRepeat8014(2)) v++;
                if (MenuRepeat8014(1)) {
                    v = v - 1;
                }
                if (v != 0) {
                    p->f1F4 = SlgArmsCommandMenu_MoveSelect(arg0, v);
                    p->f1F8 = 10.0f;
                }
            }
        }
    break; case 5:
        if (SlgArmsBase_CountDown(arg0) != 0) {
switch(p->f50+1){case 0:case 2:case 3:SlgArmsBase_Error(arg0,(s32)(SlgArmsCommandMenuStrings.s10A));break;case 1:p->f4C=6;p->f54=0.0f;break;case 4:child=p->f1D4;if(child->f4C==0){child->f4|=1;}else child->f4C=6;p->f4C=7;p->f54=0.0f;break;case 5:SlgArmsSituation_RequestOpen(p->f1D8);p->f4C=8;p->f54=0.0f;break;case 6:child=p->f1E0;if(child->f4C==0){child->f4|=1;}else child->f4C=2;p->f4C=9;p->f54=0.0f;break;case 7:child=p->f1DC;if(child->f4C==0){child->f198=1;}else child->f4C=2;p->f4C=11;p->f54=0.0f;break;case 8:child=p->f1E4;if(child->f4C==0){child->f198=1;}else child->f4C=2;p->f4C=13;p->f54=0.0f;break;}
        }
    break; case 0xF:
        if (SlgArmsBase_CountDown(arg0) != 0) {
            p->f4C = 4;
        }
    }
}

void SlgArmsCommandMenu_Phase2Pre(SlgArmsCommandMenu *arg0) {
    s32 SlgArmsBase_CountDown(void *);
    void SlgArmsCommandMenu_Open(SlgArmsCommandMenu *, s32);
    void SlgArmsCommandMenu_selectChildOpenRelease(SlgArmsCommandMenu *);
    void SlgArmsCommandMenu_Close(SlgArmsCommandMenu *, s32);
    void SlgArmsCommandMenu_ReleasePreLoads(SlgArmsCommandMenu *);
    s32 SlgArmsCommandMenu_CanAutoOpen(SlgArmsCommandMenu *);
    void SlgArmsCommandMenu_RestoreScrFlags(SlgArmsCommandMenu *);
    M2C_UNK SlgArmsSprite_SetActionDelayed(void *, s32, s32, f32, f32, f32);
    s32 ArmsSysIsResourcePreLoadReady(s32);
    void ArmsSysCreateResourcePreLoad(s32);
    s32 SlgUnit_IsAreaMoveResRequested(void *);
    s32 SlgUnit_LoadAreaMoveRes(void *);
    void *fn_8019F630(void *, s32);
    void SlgArmsSimpleWindow_RequestOpen(void *, s32, s32, s32, s32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;

    MenuWindow8014 *p;
    T_fn_8014CDCC_q *q;
    SlgArmsSimpleWindow *r;
    void *base;
    s32 valid;
    f32 step;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    if (!isObjStateValid(arg0)) {
        return;
    }
    if (arg0->f1F8 > 0.0f) {
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            step = 0.0f;
        } else {
            step = gSlgRoot->f50;
        }
        arg0->f1F8 -= step;
        if (arg0->f1F8 <= 0.0f) {
            arg0->f1F8 = (-1.0f);
            switch (arg0->f1F4) {
            case 0:
                if (SlgUnit_IsAreaMoveResRequested(gSlgWork->f68) == 0) {
                    SlgArmsCommandMenu_ReleasePreLoads(arg0);
                    SlgUnit_LoadAreaMoveRes(gSlgWork->f68);
                }
                break;
            case 3:
                if (ArmsSysIsResourcePreLoadReady(0) == 0) {
                    SlgArmsCommandMenu_ReleasePreLoads(arg0);
                    ArmsSysCreateResourcePreLoad(0);
                }
                break;
            case 4:
                if (ArmsSysIsResourcePreLoadReady(1) == 0) {
                    SlgArmsCommandMenu_ReleasePreLoads(arg0);
                    ArmsSysCreateResourcePreLoad(1);
                }
                break;
            case 5:
                if (ArmsSysIsResourcePreLoadReady(3) == 0) {
                    SlgArmsCommandMenu_ReleasePreLoads(arg0);
                    ArmsSysCreateResourcePreLoad(3);
                }
                break;
            case 6:
                if (ArmsSysIsResourcePreLoadReady(2) == 0) {
                    SlgArmsCommandMenu_ReleasePreLoads(arg0);
                    ArmsSysCreateResourcePreLoad(2);
                }
                break;
            case 7:
                if (ArmsSysIsResourcePreLoadReady(5) == 0) {
                    SlgArmsCommandMenu_ReleasePreLoads(arg0);
                    ArmsSysCreateResourcePreLoad(5);
                }
                break;
            }
        }
    }

    switch (arg0->f4C) {
    case 2:
        if (SlgArmsBase_CountDown(arg0) != 0) {
            SlgArmsCommandMenu_Open(arg0, arg0->f1E8);
        }
        break;
    case 1:
        if (SlgArmsBase_CountDown(arg0) != 0) {
            arg0->f4C = 0;
            arg0->f54 = 0.0f;
            SlgArmsCommandMenu_ReleasePreLoads(arg0);
            fn_8014BD4C(arg0);
        }
        break;
    case 3:
        if (SlgArmsBase_CountDown(arg0) != 0) {
            arg0->f4C = 4;
            arg0->f54 = 0.0f;
            SlgArmsSprite_SetActionDelayed(arg0->f60[arg0->f50 * 2], 0xA, 0, 6.0f, 0.0f, 0.0f);
            { s32 k = arg0->f50 * 2 + 1; SlgArmsSprite_SetActionDelayed(arg0->f60[k], 5, 0, 6.0f, 0.0f, 0.0f); }
        }
        break;
    case 7:
        p = arg0->f1D4;
        if (p->f4C == 3) {
            if (p != NULL) {
                p->m800074F8();
                arg0->f1D4 = 0;
            }
            SlgArmsCommandMenu_selectChildOpenRelease(arg0);
            arg0->f4 &= ~1;
        }
        break;
    case 8:
        p = arg0->f1D8;
        valid = 0;
        if (p->f4C == 7 || (p->f4 & 0x40000000)) {
            valid = 1;
        }
        if (valid) {
            if (p != NULL) {
                p->m800074F8();
                arg0->f1D8 = 0;
            }
            SlgArmsCommandMenu_selectChildOpenRelease(arg0);
            arg0->f4 &= ~1;
        }
        break;
    case 9:
        p = arg0->f1E0;
        if (p->f4 & 2) {
            SlgArmsCommandMenu_Close(arg0, (long)0);
            arg0->f4C = 0xA;
            arg0->f54 = 0.0f;
        } else if (p->f4C == 9) {
            if (p != NULL) {
                p->m800074F8();
                arg0->f1E0 = 0;
            }
            SlgArmsCommandMenu_selectChildOpenRelease(arg0);
            arg0->f4 &= ~1;
        }
        break;
    case 10:
        p = arg0->f1E0;
        if (p->f4C == 9) {
            if (p != NULL) {
                p->m800074F8();
                arg0->f1E0 = 0;
            }
            arg0->f4C = 1;
            arg0->f54 = 0.0f;
            arg0->f4 &= ~1;
        }
        break;
    case 11:
        p = arg0->f1DC;
        if (p->f4 & 1) {
            SlgArmsCommandMenu_Close(arg0, (long)1);
            arg0->f4C = 0xC;
            arg0->f54 = 0.0f;
        } else if (p->f4C == 7) {
            if (p != NULL) {
                p->m800074F8();
                arg0->f1DC = 0;
            }
            SlgArmsCommandMenu_selectChildOpenRelease(arg0);
            arg0->f4 &= ~1;
        }
        break;
    case 12:
        p = arg0->f1DC;
        if (p->f4C == 7) {
            if (p != NULL) {
                p->m800074F8();
                arg0->f1DC = 0;
            }
            if (SlgArmsCommandMenu_CanAutoOpen(arg0) != 0) {
                arg0->f1E8 = 2;
                arg0->f4C = 2;
                arg0->f54 = 0.0f;
            } else {
                base = &gSlgWork->f64;
                if (gSlgWork->f68->f3B4 == 1) {
                    q = gSlgMain != NULL ? gSlgMain->f88 : 0;
                    r = q->f90;
                    if (r != NULL) {
                        SlgArmsSimpleWindow_RequestOpen(r, (s32)fn_8019F630(base, 0), 1, 0, 1);
                    }
                }
                arg0->f4C = 1;
                arg0->f54 = 0.0f;
            }
            arg0->f4 &= ~1;
        }
        break;
    case 13:
        if (gSlgWork->f68->f3F8 == 0x19) {
            SlgArmsCommandMenu_Close(arg0, (long)0);
            p = arg0->f1E4;
            p->f4C = 5;
            arg0->f4C = 0xE;
            arg0->f54 = 0.0f;
        } else {
            p = arg0->f1E4;
            if (p->f4C == 7) {
                if (p != NULL) {
                    p->m800074F8();
                    arg0->f1E4 = 0;
                }
                SlgArmsCommandMenu_selectChildOpenRelease(arg0);
                arg0->f4 &= ~1;
            }
        }
        break;
    case 14:
        if (gSlgWork->f68->f3F8 != 0x19) {
            p = arg0->f1E4;
            if (p != NULL) {
                p->m800074F8();
                arg0->f1E4 = 0;
            }
            SlgArmsCommandMenu_RestoreScrFlags(arg0);
            arg0->f4C = 1;
            arg0->f54 = 0.0f;
            arg0->f4 &= ~1;
        }
        break;
    case 0:
    case 4:
    case 5:
    case 6:
        break;
    }
}

void SlgArmsCommandMenu_Phase3Pre(SlgArmsCommandMenu *arg0) {
    void SlgArmsBase_Phase3Pre(void *arg0);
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
    ((void (*)(void *, s32))SlgArmsBase_Phase3Pre)(arg0, flag);
}

void SlgArmsCommandMenu_Phase3Post(SlgArmsCommandMenu *arg0) {
    s32 SlgArmsBase_Phase3Post(void *arg0);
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
    ((s32 (*)(void *, s32))SlgArmsBase_Phase3Post)(arg0, flag);
}

s32 SlgArmsCommandMenu_CreateText(SlgArmsCommandMenu *arg0, s32 arg1) {
    s32 SlgArmsBase_CreateTextFromGTPA(void *, s32, s32, s32);
    s32 i;

    if (SlgArmsBase_CreateTextFromGTPA(arg0, arg1, 0, 0xB7) != 0) {
        for (i = 0; i < arg0->f5C; i++) {
            arg0->f58[i]->fA4 |= 1;
            arg0->f58[i]->fA4 |= 0x40;
        }
        return 1;
    }
    return 0;
}

s32 SlgArmsCommandMenu_CreateSpr(SlgArmsCommandMenu *arg0, s32 arg1) {
    s32 SlgArmsBase_CreateSpr(void *, s32, s32, s32);
    void SlgArmsCommandMenu_SetupSpr(SlgArmsCommandMenu *);

    SlgArmsBase_CreateSpr(arg0, 0x10, arg1, 0);
    SlgArmsCommandMenu_SetupSpr(arg0);
    arg0->f4C = 0;
    return 1;
}

void SlgArmsCommandMenu_SetupSpr(SlgArmsCommandMenu *arg0) {
    SlgArmsSprite *node;
    SlgArmsText *item;
    u32 value;
    s32 j;
    s32 i;

    for (i = 0; i < arg0->f64; i++) {
        node = arg0->f60[i];
        node->fE8 = (i % 2 == 0) ? 0xB4 : 0xBD;
        arg0->f60[i]->fF0 |= 0x1000;
    }
    SlgArmsBase_CoordinateTexts(arg0);
    for (j = 0; j < arg0->f5C; j++) {
        value = swap32(0x534C4341);
        item = arg0->f58[j];
        item->fA4 |= 0x10;
        item->fC8 = value;
    }
}

struct SceneObj8014 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_SceneObj8014; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_SceneObj8014, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_SceneObj8014, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_SceneObj8014, 0x10, void (*)(void *))((void *)this); }
    void v3() { return SWV_VFN(swv_vt_SceneObj8014, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_SceneObj8014, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_SceneObj8014, 0x1C, void (*)(void *))((void *)this); }
    void v6() { return SWV_VFN(swv_vt_SceneObj8014, 0x20, void (*)(void *))((void *)this); }
    void v7() { return SWV_VFN(swv_vt_SceneObj8014, 0x24, void (*)(void *))((void *)this); }
    void v8() { return SWV_VFN(swv_vt_SceneObj8014, 0x28, void (*)(void *))((void *)this); }
    void v9() { return SWV_VFN(swv_vt_SceneObj8014, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_SceneObj8014, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_SceneObj8014, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_SceneObj8014, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_SceneObj8014, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_SceneObj8014, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_SceneObj8014, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_SceneObj8014, 0x48, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_SceneObj8014, 0x4C, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_SceneObj8014, 0x50, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_SceneObj8014, 0x54, void (*)(void *))((void *)this); }
    void v20() { return SWV_VFN(swv_vt_SceneObj8014, 0x58, void (*)(void *))((void *)this); }
    void v21() { return SWV_VFN(swv_vt_SceneObj8014, 0x5C, void (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_SceneObj8014, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_SceneObj8014, 0x64, void (*)(void *))((void *)this); }
    void v24() { return SWV_VFN(swv_vt_SceneObj8014, 0x68, void (*)(void *))((void *)this); }
    void v25() { return SWV_VFN(swv_vt_SceneObj8014, 0x6C, void (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_SceneObj8014, 0x70, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_SceneObj8014, 0x74, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_SceneObj8014, 0x78, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_SceneObj8014, 0x7C, void (*)(void *))((void *)this); }
    void v30() { return SWV_VFN(swv_vt_SceneObj8014, 0x80, void (*)(void *))((void *)this); }
    void v31() { return SWV_VFN(swv_vt_SceneObj8014, 0x84, void (*)(void *))((void *)this); }
    void v32() { return SWV_VFN(swv_vt_SceneObj8014, 0x88, void (*)(void *))((void *)this); }
    void v33() { return SWV_VFN(swv_vt_SceneObj8014, 0x8C, void (*)(void *))((void *)this); }
    void v34() { return SWV_VFN(swv_vt_SceneObj8014, 0x90, void (*)(void *))((void *)this); }
    void v35() { return SWV_VFN(swv_vt_SceneObj8014, 0x94, void (*)(void *))((void *)this); }
    void v36() { return SWV_VFN(swv_vt_SceneObj8014, 0x98, void (*)(void *))((void *)this); }
    void v37() { return SWV_VFN(swv_vt_SceneObj8014, 0x9C, void (*)(void *))((void *)this); }
    void v38() { return SWV_VFN(swv_vt_SceneObj8014, 0xA0, void (*)(void *))((void *)this); }
    void v39() { return SWV_VFN(swv_vt_SceneObj8014, 0xA4, void (*)(void *))((void *)this); }
    s32 v40(s32 a0) { return SWV_VFN(swv_vt_SceneObj8014, 0xA8, s32 (*)(void *, s32))((void *)this, a0); }
#else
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
#endif
    /* the S801A67E0 members this file reads through the scene */
    u8 p14[0x66];
    s16 f7A;
    u8 p7C[0x18];
    s32 f94;
    u8 p98[0x14];
    u32 fAC;
    u32 fB0;
    u8 pB4[0x344];
    s32 f3F8;
};
s32 SlgArmsCommandMenu_GetSprNum(SlgArmsCommandMenu *);
void SlgArmsCommandMenu_KillChildren(SlgArmsCommandMenu *);
void SlgArmsCommandMenu_GetText(SlgArmsCommandMenu *);
M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
M2C_UNK SlgUnit_RequestState(void*,s32,s32,s32,s32,f32);
M2C_UNK fn_801CC03C(void *, s32);
s32 fn_801CC49C(void *, void *);
s32 GnuSpriteParts_GetNode(void *, s32);
void IzMtx_FromAffine2(void *, s32);
void IzMtx_GetTrans(void *, void *);
struct Rec8014 { s32 key; u32 count; s32 pad[2]; };

struct RecTable8014 { u8 pad[0xB7C]; u32 num; Rec8014 *recs; };

static inline Rec8014 *findRecOwner8014(T_lbl_8056FFBC *owner, s32 key) {
    RecTable8014 *tbl = owner->f50;
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline u32 countRecOwner8014(T_lbl_8056FFBC *owner,s32 key) { Rec8014 *r=findRecOwner8014(owner,key); return r ? r->count : 0; }

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgArmsCommandMenu_Open(SlgArmsCommandMenu *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    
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
    SlgArmsSprite *child;

    busy = 0;
    scene.p = ((SceneObj8014 *)gSlgWork->f68);
    if (gSlgWork->f4 != 0 || gSlgWork->f8 != 0) {
        busy = 1;
    }
    if (busy) {
        arg0->f4 |= 2;
        arg0->f4C = 0;
        arg0->f54 = 0.0f;
        return;
    }
    arg0->f4 &= ~2;
    SlgArmsCommandMenu_KillChildren(arg0);
    if (scene.p == NULL) {
        arg0->f4C = 0;
        arg0->f54 = 0.0f;
        return;
    }
    arg0->f194[0] = 0;
    arg0->f194[1] = 0;
    arg0->f194[2] = 0;
    arg0->f194[3] = 0;
    arg0->f194[4] = 0;
    arg0->f194[5] = 0;
    arg0->f194[6] = 0;
    arg0->f194[7] = 0;
    if (arg1 == -1) {
        arg0->f1F8 = 10.0f;
        arg1 = arg0->f50;
    }
    r = scene.p->v40(1);
    if (scene.p->f94 == 1) {
        arg0->f48 = 0;
        if (gSlgFlag->f0 == 0 || gSlgFlag->f0 == 0x63) {
            arg0->f48 = 1;
        }
    } else {
        arg0->f48 = 1;
    }
    if (scene.p->fAC & 0x400) {
        arg0->f194[2] = 1;
    }
    key.value = gSlgFlag->fC;
    n = countRecOwner8014(gSlgWork, key.value);
    if (n <= 1) {
        arg0->f194[0] = 2;
    } else if (r == 0) {
        arg0->f194[0] = 1;
    }
    if (arg1 == 2 || scene.p->f7A <= 0) {
        arg0->f194[1] = 1;
    }
    if (arg0->f48 == 1) {
        arg0->f194[6] = 1;
        arg0->f194[5] = 1;
        arg0->f194[7] = 1;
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
            arg0->f194[7] = 1;
        }
    }
    count = SlgArmsCommandMenu_GetSprNum(arg0);
    tag = SWV_FOURCC(0x534C4342);
    id = __lwbrx(&tag, 0);
    i = 0;
    k = 0;
    for (; i < 8; i++) {
        SlgArmsSprite_SetAction(*arg0->f60, 8, 0.0f, 0, -1, 0.0f);
        obj.p = (AttachObj8014 *)*arg0->f60;
        IzMtx_FromAffine2(mtx, GnuSpriteParts_GetNode(obj.p, obj.p->getAttach(id)));
        IzMtx_GetTrans(vec, mtx);
        arg0->f1B4[i] = vec[1];
        id += 0x01000000;
    }
    for (j = 0; j < count; j++) {
        f32 a;
        f32 f;
        a = arg0->f1B4[k];
        if (arg0->f194[k] == 2) {
            f = (-20.0f);
        } else {
            f = 0.0f;
        }
        child = arg0->f60[j];
        child->f9C = f;
        u32 childFlags = child->fF0;
        child->fA0 = a;
        child->fF0 = childFlags | 0x80000000;
        if (j % 2 == 0) {
            SlgArmsSprite_SetAction(arg0->f60[j], arg1 != k ? 0 : 9, 0.0f, 0, -1, 0.0f);
        } else {
            SlgArmsSprite_SetAction(arg0->f60[j], (arg0->f194[k] == 2) + 3, 0.0f, 0, -1, 0.0f);
            k++;
        }
    }
    SlgArmsCommandMenu_GetText(arg0);
    arg0->f4C = 3;
    arg0->f54 = 3.0f;
    arg0->f4 &= ~1;
    arg0->f50 = arg1;
    if (scene.p->f3F8 != 6 && !(scene.p->fAC & 0x400)) {
        SlgUnit_RequestState(scene.p, 6, 0, 0, 1, 0.0f);
    }
    if (scene.p->fAC & 0x400) {
        scene.p->fB0 |= 0x04000000;
    }
    ((Sub34V *)&arg0->f34)->m8019A3D0(0x60);
    SlgSePlay(0, 0, 1, -1, 0.0f);
}
#pragma opt_common_subs reset

void SlgArmsCommandMenu_RestoreScrFlags(SlgArmsCommandMenu *);

static inline S801A67E0 *Scene8014DAE0(T_lbl_8056FFBC *w){return w->f68;}
void fn_8014DAE0(SlgArmsCommandMenu *arg0){
 extern T_lbl_8056FFBC *gSlgWork;
 
 S801A67E0 *scene=Scene8014DAE0(gSlgWork);
 s32 count=SlgArmsCommandMenu_GetSprNum(arg0);
 SlgArmsCommandMenu *p =arg0;
 s32 j=0;
 s32 i=0;
 for(;i<count;i++){
 if(i%2==0){
 SlgArmsSprite *child =arg0->f60[i];
 s32 motion=11;
 if(arg0->f50!=j)motion=2;
 SlgArmsSprite_SetAction(child,motion,0.0f,1,1,0.0f);
 SlgArmsSprite *obj =arg0->f60[i];
 obj->f9C=(-20.0f)+obj->f9C;
 obj->fF0|=0x80000000;
 }else{
 s32 motion;
 if(p->f194[0]==2){
 SlgArmsSprite **objs=&arg0->f60[i];
 SlgArmsSprite *prev =objs[-1];
 SlgArmsSprite *cur =objs[0];
 motion=7;
 cur->f9C=prev->f9C;
 cur->fF0|=0x80000000;
 }else motion=6;
 SlgArmsSprite_SetAction((arg0->f60[i]),motion,0.0f,1,-1,0.0f);
 p = (SlgArmsCommandMenu *)&p->f4;j++;
 }}
 SlgArmsCommandMenu_RestoreScrFlags(arg0);
 if(scene && (scene->fAC&0x400))scene->fB0&=~0x04000000;
 arg0->f4C=1;
 arg0->f54=4.0f;
 ((Sub34V *)&arg0->f34)->m8019A3D0(0x61);
 SlgSePlay(1,0,1,-1,0.0f);
}

void SlgArmsCommandMenu_GetText(SlgArmsCommandMenu *arg0) {
s32 SlgArmsCommandMenu_GetSprNum(SlgArmsCommandMenu *);
void SlgArmsText_SetRectColor0(void *,u32);
void SlgArmsText_SetRectColor1(void *,u32);
extern u8 SlgArmsBaseGetTextStrings[];
SlgArmsCommandMenu *cursor;
s32 half;
s32 i;
SlgArmsText *p;
u32 color;
half=SlgArmsCommandMenu_GetSprNum(arg0)/2;
cursor=arg0;
i=0;
do {
s32 index=i+1;
s32 offset=index-arg0->f190-1;
if(index<0 || offset>=arg0->f5C) {
GnkErrorf(SlgArmsBaseGetTextStrings);
p=(SlgArmsText *)NULL;
} else p=arg0->f58[offset];
if(half>i) {
p->fA4&=~1;
if(cursor->f194[0]==1){
color=(p->fD0&0xffffff)|0x3d000000;
SlgArmsText_SetRectColor1(p,(p->fD4&0xffffff)|0x3d000000);
SlgArmsText_SetRectColor0(p,color);
}else{
SlgArmsText_SetRectColor0(p,p->fD0);
SlgArmsText_SetRectColor1(p,p->fD4);
}
}else p->fA4|=1;
i++;
cursor = (SlgArmsCommandMenu *)&cursor->f4;
}while(i<8);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 SlgArmsCommandMenu_MoveSelect(SlgArmsCommandMenu *arg0,s32 arg1) {
s32 SlgArmsCommandMenu_GetSprNum(SlgArmsCommandMenu *); M2C_UNK GnuSpriteParts_SetAction(void*,s32); M2C_UNK fn_80165600(void*,s32,f32); M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);

GnuSpriteParts *obj; s32 old; s32 idx; s32 count; s32 pair; s32 offset;
if(arg1==0)return arg0->f50;
old=arg0->f50;
count=SlgArmsCommandMenu_GetSprNum(arg0)/2;
arg0->f50+=arg1;
for(;;){
if(arg0->f50>=8)arg0->f50-=8;
else if(arg0->f50<0)arg0->f50+=8;
idx=arg0->f50;
if(count>idx && (arg0->f194[idx]==0 || arg0->f194[idx]==1))break;
arg0->f50+=arg1;
}
SlgArmsSprite_SetAction(arg0->f60[idx*2],10,0.0f,0,-1,0.0f);
SlgArmsSprite_SetAction(arg0->f60[arg0->f50*2+1],5,0.0f,0,-1,0.0f);
offset=old*8; pair=old*2; obj=(GnuSpriteParts *)((arg0->f60[offset >> 2]));GnuSpriteParts_SetAction(obj,0);
fn_80165600((*(SlgArmsSprite **)((u8 *)arg0->f60 + offset)),0,obj->f124);
offset=(pair+1)*4; obj=(GnuSpriteParts *)((arg0->f60[offset >> 2]));GnuSpriteParts_SetAction(obj,3);
fn_80165600((*(SlgArmsSprite **)((u8 *)arg0->f60 + offset)),3,obj->f124);
SlgSePlay(5,0,1,-1,0.0f);return arg0->f50;
}

#pragma push
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
s32 SlgArmsCommandMenu_Decide(SlgArmsCommandMenu *arg0) {
M2C_UNK SlgArmsSprite_SetActionDelayed(void*,s32,s32,f32,f32,f32);
M2C_UNK SlgUnit_RequestState(void*,s32,s32,s32,s32,f32);
M2C_UNK IzMemCopy(void*,void*,s32);
f32 IzItoF(s32);
extern T_lbl_8056FFBC *gSlgWork;

struct {s32 a;f32 b,c,d,e,f;} params;
s32 state=arg0->f50;
S801A67E0 *scene;
s32 count;
SlgArmsCommandMenu *p;
s32 i;
f32 one,zero,duration;
if(arg0->f194[state]!=0){SlgSePlay(4,0,1,-1,0.0f);return 0;}
scene=gSlgWork->f68;
switch(state){
case 1:
((Sub34V *)&arg0->f34)->m8019A3D0(0x46);
SlgArmsSprite_SetActionDelayed(arg0->f60[arg0->f50*2],11,0,10.0f,0.0f,0.0f);
{ s32 k=arg0->f50*2+1; SlgArmsSprite_SetActionDelayed(arg0->f60[k],6,0,10.0f,0.0f,0.0f); }
arg0->f4C=1;arg0->f54=14.0f;break;
case 2:
SlgUnit_RequestState(scene,5,0,0,1,0.0f);
SlgArmsSprite_SetActionDelayed(arg0->f60[arg0->f50*2],11,0,14.0f,0.0f,0.0f);
{ s32 k=arg0->f50*2+1; SlgArmsSprite_SetActionDelayed(arg0->f60[k],6,0,14.0f,0.0f,0.0f); }
arg0->f4C=1;arg0->f54=18.0f;break;
case 0:
SlgUnit_RequestState(scene,24,0,0,1,0.0f);
{f32 v=1.0f/IzItoF(arg0->f50+2);arg0->f4C=5;arg0->f54=5.0f+1.0f/v;}break;
case 5:
{f32 v=1.0f/IzItoF(state+2);arg0->f4C=5;arg0->f54=5.0f+1.0f/v;}break;
case 3:case 4:case 6:case 7:
{f32 v=1.0f/IzItoF(state+2);arg0->f4C=5;arg0->f54=5.0f+1.0f/v;}break;
}
count=SlgArmsCommandMenu_GetSprNum(arg0);
duration=1.0f;zero=0.0f;one=5.0f;
p=arg0;
for(i=0;i<count;i++){
s32 selected=arg0->f50;
s32 pair=selected*2;
if(i==pair || i==pair+1){
f32 end,v,start;
v=duration/IzItoF(selected+2);
end=arg0->f1B4[0];
start=(arg0->f60[i])->fA0;
params.e=start;
params.b=zero;params.a=1;params.f=end;params.c=v;params.d=one;
IzMemCopy(&(arg0->f60[i])->f184,&params,24);
}else if(i%2==0){
SlgArmsSprite_SetAction((arg0->f60[i]),2,0.0f,1,-1,0.0f);
}else{
SlgArmsSprite *obj =(arg0->f60[i]);
s32 motion=6;
if(p->f194[0]==2)motion=7;
SlgArmsSprite_SetAction(obj,motion,0.0f,1,-1,0.0f);
}
if(i%2!=0)p = (SlgArmsCommandMenu *)&p->f4;
}
SlgSePlay(2,0,1,-1,0.0f);
((Sub34V *)&arg0->f34)->m8019A3D0(0x62);
return 1;
}
#pragma pop

#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
void SlgArmsCommandMenu_selectChildOpenRelease(SlgArmsCommandMenu *arg0) {
 s32 SlgArmsCommandMenu_GetSprNum(SlgArmsCommandMenu *);
 M2C_UNK SlgArmsSprite_SetActionDelayed(void *, s32, s32, f32, f32, f32);
 M2C_UNK IzMemCopy(void *, void *, s32);
 f32 IzItoF(s32);
 
 extern const struct Pool_lbl_803BFDF0 SlgArmsCommandMenuStrings;

 struct { s32 a; f32 b,c,d,e,f; } params;
 s32 state = arg0->f50;
 s32 count;
 SlgArmsCommandMenu *p;
 s32 i;
 f32 zero, duration;

 if ((u32)(state - 3) > 4U) {
 if ((u32)(state - 1) > 1U) {
  if (state != 0) return;
 } else {
  SlgArmsBase_Error(arg0, (s32)(SlgArmsCommandMenuStrings.s141));
  return;
 }
}
 count = SlgArmsCommandMenu_GetSprNum(arg0);
 duration = 1.0f;
 zero = 0.0f;
 p = arg0;
 for (i = 0; i < count; i++) {
  if (i == arg0->f50*2 || i == arg0->f50*2 + 1) {
   f32 end, v, start;
   v = duration / IzItoF(arg0->f50 + 2);
   end = arg0->f1B4[arg0->f50];
   start = (arg0->f60[i])->fA0;
   params.e = start;
   params.b = zero;
   params.a = 1;
   params.f = end;
   params.c = v;
   params.d = zero;
   IzMemCopy(&(arg0->f60[i])->f184, &params, 24);
  } else if (i % 2 == 0) {
   SlgArmsSprite_SetActionDelayed((arg0->f60[i]), 0, 0, 5.0f, 0.0f, 0.0f);
  } else {
   SlgArmsSprite *obj = (arg0->f60[i]);
   s32 motion = 3;
   if (p->f194[0] == 2) motion = 4;
   SlgArmsSprite_SetActionDelayed(obj, motion, 0, 5.0f, 0.0f, 0.0f);
  }
  if (i % 2 != 0) p = (SlgArmsCommandMenu *)&p->f4;
 }
 {
  f32 v;
  v = IzItoF(arg0->f50 + 2);
  arg0->f4C = 0xF;
  arg0->f54 = 1.0f / (1.0f / v);
 }
}

void SlgArmsCommandMenu_Close(SlgArmsCommandMenu *arg0, s32 arg1) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
    
    s32 SlgSeIsPlaying(s32);
    
    
    s32 idx;

    idx = arg0->f50;
    if (idx >= 0 && (arg0->f60[idx * 2]->fF0 & 0x8000)) {
        SlgArmsSprite_SetAction(arg0->f60[arg0->f50 * 2], 0xB, 0.0f, 1, -1, 0.0f);
        idx = arg0->f50 * 2 + 1;
        SlgArmsSprite_SetAction(arg0->f60[idx], 6, 0.0f, 1, -1, 0.0f);
        if (arg1 != 0 && SlgSeIsPlaying(1) == 0) {
            SlgSePlay(1, 0, 1, -1, 0.0f);
        }
    }
    if (arg0->f4C != 0xD) {
        SlgArmsCommandMenu_RestoreScrFlags(arg0);
    }
}

void SlgArmsCommandMenu_ReleasePreLoads(SlgArmsCommandMenu *);
void SlgArmsCommandMenu_KillChildren(SlgArmsCommandMenu *arg0) {
    GnkTaskV *a;
    GnkTaskV *b;
    GnkTaskV *c;
    GnkTaskV *d;
    GnkTaskV *e;

    a = arg0->f1D4;
    if (a != NULL) {
        a->m800074F8();
        arg0->f1D4 = 0;
    }
    b = arg0->f1D8;
    if (b != NULL) {
        b->m800074F8();
        arg0->f1D8 = 0;
    }
    c = arg0->f1DC;
    if (c != NULL) {
        c->m800074F8();
        arg0->f1DC = 0;
    }
    d = arg0->f1E0;
    if (d != NULL) {
        d->m800074F8();
        arg0->f1E0 = 0;
    }
    e = arg0->f1E4;
    if (e != NULL) {
        e->m800074F8();
        arg0->f1E4 = 0;
    }
    SlgArmsCommandMenu_ReleasePreLoads(arg0);
}

void SlgArmsCommandMenu_ReleasePreLoads(SlgArmsCommandMenu *arg0) {
    M2C_UNK ArmsSysDeleteResourcePreLoad(M2C_UNK);
    M2C_UNK SlgUnit_ReleaseAreaMoveRes(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    S801A67E0 *temp_r3;

    temp_r3 = gSlgWork->f68;
    if (temp_r3 != NULL) {
        SlgUnit_ReleaseAreaMoveRes(temp_r3);
    }
    ArmsSysDeleteResourcePreLoad(0);
    ArmsSysDeleteResourcePreLoad(1);
    ArmsSysDeleteResourcePreLoad(2);
    ArmsSysDeleteResourcePreLoad(3);
    ArmsSysDeleteResourcePreLoad(5);
}

s32 fn_8014E710(SlgArmsCommandMenu *arg0) {
    s32 fn_801C128C(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    S801A67E0 *temp_r3;

    temp_r3 = gSlgWork->f68;
    if (temp_r3 == NULL) {
        return 0;
    }
    return fn_801C128C(temp_r3) == 0;
}

s32 SlgArmsCommandMenu_CanAutoOpen(SlgArmsCommandMenu *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    S801A67E0 *temp_r31;

    if ((u32) (arg0->f4C - 3) <= 1U) {
        return 0;
    }
    temp_r31 = gSlgWork->f68;
    if ((temp_r31 != NULL) && (fn_8014E710(arg0) != 0) && ((s16) temp_r31->f7A <= 0)) {
        return 1;
    }
    return 0;
}

s32 SlgArmsCommandMenu_GetSprNum(SlgArmsCommandMenu *arg0) {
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

void SlgArmsCommandMenu_SaveScrFlags(SlgArmsCommandMenu *arg0) {
    void ScrReadFlag(void *, s32, s32);
    Variant a;
    Variant b;
    s32 value;
    if (!(arg0->f4 & 4)) {
        ScrReadFlag(&a, 2, 6);
        if (a.type == 0) value = a.value.i;
        else if (a.type == 1) value = (s32)a.value.f;
        else value = 0;
        arg0->f1EC = value;
        releaseRef(&a.obj_r);
        ScrReadFlag(&b, 2, 7);
        if (b.type == 0) value = b.value.i;
        else if (b.type == 1) value = (s32)b.value.f;
        else value = 0;
        arg0->f1F0 = value;
        releaseRef(&b.obj_r);
        arg0->f4 |= 4;
    }
}

void SlgArmsCommandMenu_RestoreScrFlags(SlgArmsCommandMenu *arg0) {
    s32 ScrWriteFlag(s32, s32, void *);
    M2C_UNK IzFree(void *, s32);
    struct {
        s32 value;
        RefObj8014 *ref;
        s32 pad[2];
        s32 unk10;
    } a, b;
    RefObj8014 *ref;

    if (((s32)arg0->f4) & 4) {
        a.value = arg0->f1EC;
        a.ref = 0;
        a.unk10 = 0;
        ScrWriteFlag(2, 6, &a);
        if (&a.ref != NULL) {
            ref = a.ref;
            if (ref != NULL) {
                if (--ref->f8 == 0) {
                    IzFree(ref, 0);
                }
            }
        }
        b.value = arg0->f1F0;
        b.ref = 0;
        b.unk10 = 0;
        ScrWriteFlag(2, 7, &b);
        if (&b.ref != NULL) {
            ref = b.ref;
            if (ref != NULL) {
                if (--ref->f8 == 0) {
                    IzFree(ref, 0);
                }
            }
        }
        arg0->f4 &= ~4;
    }
}

#ifdef TARGET_PC
void SlgArmsCommandMenu_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgArmsCommandMenu_dtor(void *, s32);
    SlgArmsCommandMenu_dtor((void *)(arg0 - offsetof(SlgArmsCommandMenu, f34)), arg1);
#else
void SlgArmsCommandMenu_dtor_thunk(s32 arg0) {
    M2C_UNK SlgArmsCommandMenu_dtor(s32);
    SlgArmsCommandMenu_dtor(arg0 - offsetof(SlgArmsCommandMenu, f34));
#endif
}

void SlgArmsCommandMenu_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgArmsCommandMenu_Procedure(SlgArmsCommandMenu *, s32);
    SlgArmsCommandMenu_Procedure((SlgArmsCommandMenu *)((SlgArmsCommandMenu *)(arg0 - offsetof(SlgArmsCommandMenu, f34))), arg1);
}

void * SlgArmsHelpMe_ctor(void *arg0);

s32 SlgSeIsPlaying(s32);

/* data (moved from auto_data/rodata_803BF608.c) */
extern const struct Pool_lbl_803BFDF0 SlgArmsCommandMenuStrings = {
    "[SLG][ArmsCommandMenu] Initialized.",
    "[SLG][ArmsCommandMenu] Release.",
    "[SLG][ArmsCommandMenu] Procedure() Auto open event after.",
    "[SLG][ArmsCommandMenu] Procedure() Auto open event wait...",
    "[SLG][ArmsCommandMenu] Procedure() Auto open.",
    "[SLG][ArmsCommandMenu] Enter = %d.",
    "[SLG][Err][SlgArmsCommandMenu] _PadProc() select error",
    "[SLG][Err][SlgArmsCommandMenu] _selectChildOpenRelease m_nSelect error.\000\000\000\000\000\000\000"
};

/* data (moved from auto_data/data_80401CA0.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgMsgNode_BroadcastMessage();
void *SlgArmsCommandMenu_vtbl[20] = {
    0, 0, &SlgArmsCommandMenu_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsCommandMenu_Phase2Pre, &SlgArmsBase_Phase2Post, &SlgArmsCommandMenu_Phase3Pre,
    &SlgArmsCommandMenu_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsCommandMenu_Kill, 0, 0,
    &SlgArmsCommandMenu_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgArmsCommandMenu_Procedure_thunk, &SlgArmsCommandMenu_Procedure
};
u8 SlgArmsBaseGetTextStrings[40] = "[SLG][SlgArmsBase] GetText() error.(%d)";

} /* extern "C" */
