/* Functions from 0x8016678C to 0x801682DC, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC450.h"
#include "cls/Obj80401408.h"
#include "cls/S8019E6A8.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Sub34.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_FinishStage66BF0_8016678C: first parameter of FinishStage66BF0 */
#define S_FinishStage66BF0_8016678C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct S_FinishStage66BF0_8016678C { S_FinishStage66BF0_8016678C_MEMBERS } S_FinishStage66BF0_8016678C;
/* S80167254: first parameter of fn_80167254 */
#define S80167254_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
typedef struct S80167254 { S80167254_MEMBERS } S80167254;
/* Obj804034D0: vtable lbl_804034D0 (auto/text_8016678C.c); ctor/dtor fn_8016678C; alloc size 0x1A0 */
#define Obj804034D0_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    u8 p58[0x8]; \
    void *f60; \
    u8 p64[0x4]; \
    void * *f68; \
    u8 p6C[0x4]; \
    void * *f70; \
    u8 p74[0x120]; \
    void *f194; \
    void *f198; \
    void *f19C;
typedef struct Obj804034D0 { Obj804034D0_MEMBERS } Obj804034D0;
/* S801676D4_temp: pointer type inferred from use (tinf): fn_801676D4:temp */
#define S801676D4_temp_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x18]; \
    u32 f38; \
    u32 f3C; \
    u8 p40[0x10]; \
    struct S801676D4_temp_f50 *f50; \
    u8 p54[0x2C]; \
    u32 f80; \
    u8 p84[0x10]; \
    f32 f94;
typedef struct S801676D4_temp { S801676D4_temp_MEMBERS } S801676D4_temp;
/* S801677AC_entry: pointer type inferred from use (tinf): fn_801677AC:entry */
#define S801677AC_entry_MEMBERS \
    u8 p0[0x220]; \
    s16 f220; \
    s16 f222;
typedef struct S801677AC_entry { S801677AC_entry_MEMBERS } S801677AC_entry;
/* S_FinishStage66BF0_obj: pointer type inferred from use (tinf): FinishStage66BF0:obj */
#define S_FinishStage66BF0_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x190]; \
    s32 f198;
typedef struct S_FinishStage66BF0_obj { S_FinishStage66BF0_obj_MEMBERS } S_FinishStage66BF0_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S801676D4_temp_f50 S801676D4_temp_f50;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_FinishStage66BF0_sub T_FinishStage66BF0_sub;
typedef struct T_fn_801673B4_mgr T_fn_801673B4_mgr;
typedef struct T_fn_80167B3C_info T_fn_80167B3C_info;
typedef struct T_8016678C_9 T_8016678C_9;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    u8 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x1C]; \
    s32 f88;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80; \
    u8 p88[0x8]; \
    u64 f90;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    void *f88; \
    u8 p8C[0x4]; \
    void *f90; \
    u8 p94[0x14]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S801676D4_temp_f50_MEMBERS \
    struct S801676D4_temp *f0; \
    struct S801676D4_temp *f4; \
    struct S801676D4_temp *f8;
struct S801676D4_temp_f50 { S801676D4_temp_f50_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x64]; \
    struct Obj80403420 *f64;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x7E]; \
    s16 f7E; \
    u8 p80[0x128]; \
    void *f1A8;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_FinishStage66BF0_sub_MEMBERS \
    u8 p0[0x8C]; \
    struct S_FinishStage66BF0_obj *f8C;
struct T_FinishStage66BF0_sub { T_FinishStage66BF0_sub_MEMBERS };
#define T_fn_801673B4_mgr_MEMBERS \
    u8 p0[0x74]; \
    u32 f74;
struct T_fn_801673B4_mgr { T_fn_801673B4_mgr_MEMBERS };
#define T_fn_80167B3C_info_MEMBERS \
    u8 p0[0x4C]; \
    s32 *f4C; \
    s32 f50;
struct T_fn_80167B3C_info { T_fn_80167B3C_info_MEMBERS };
#define T_8016678C_9_MEMBERS \
    struct Obj80403420 *f0; \
    struct Obj80403420 *f4; \
    struct Obj80403420 *f8; \
    struct Obj80403420 *fC;
struct T_8016678C_9 { T_8016678C_9_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40_2 T_lbl_8056FF40_2;
#define T_lbl_8056FF40_2_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_lbl_8056FF40_2 { T_lbl_8056FF40_2_MEMBERS };

void fn_80164F2C(void *, void *, s32);

typedef struct { u32 v[8]; } Params673B4;

extern const Params673B4 lbl_803C0B18;

void *fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

typedef struct V_FinishStage66BF0_fn_8019F284_lbl_8056FFBC_0x64_obj_f198 {
    u8 p0[0x54];
    u32 f54;
} V_FinishStage66BF0_fn_8019F284_lbl_8056FFBC_0x64_obj_f198;
static inline void FinishStage66BF0(void *arg0, void *sub) {
    u8 busy;
    S_FinishStage66BF0_obj *obj;
            busy = 0;
            obj = (S_FinishStage66BF0_obj *)((T_FinishStage66BF0_sub *)sub)->f8C;
            if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0) {
                busy = 1;
            }
            if (busy == 0) {
                if (fn_8019F284((u8 *)lbl_8056FFBC + 0x64, obj->f198) == NULL ||
                    (((V_FinishStage66BF0_fn_8019F284_lbl_8056FFBC_0x64_obj_f198 *)(fn_8019F284((u8 *)lbl_8056FFBC + 0x64, obj->f198)))->f54 & 0x100000)) {
                    obj->f4 &= ~0x10;
                }
            }
            ((S_FinishStage66BF0_8016678C *)arg0)->f4C = 9;
}

typedef struct { s32 zero, owner, id; f32 value; s32 enabled, tail; } Event6678C;
extern void *lbl_804034D0[];
extern const char lbl_803C0B38[];

extern void *lbl_8056FFB0;

extern void *lbl_8056FF40;
s32 fn_80188764();

M2C_UNK fn_801C8D28(void *);

struct DelBase10 { u8 pad[0x10]; };

M2C_UNK fn_8000ECA8(const char *, ...);
void fn_80166118(s32);


M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
s32 fn_8014BFF0(void *);
void fn_8014B810(void *, s32, s32, s32);
void fn_801660D4(s32);
void fn_8019E6A8(void *);
s32 fn_801CD584(s32);
void fn_801A2E48(void *, s32, s32, f32);
void fn_801A302C(void *, s32);
void fn_801A5B18(void *, s32, s32, s32, s32, f32);
s32 fn_8001B544(s32);
void fn_80186400(void *, f32, f32);
void fn_801C3994(void *, f32, f32);
void fn_80167294(Obj804034D0 *);
void fn_80167B3C(Obj804034D0 *);
void fn_80167D9C(Obj804034D0 *);
void fn_80167E58(Obj804034D0 *);
struct VModel : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
};

extern void *lbl_8056FF88;

s32 fn_801C113C(void *);

void fn_8039E270(void *, s32);

void fn_801652EC(void *arg0, void *arg1, s32 arg2);

s32 fn_801661D0(s32 arg0);

s32 fn_80166244(s32 arg0);

void *fn_8016678C(Obj804034D0 *arg0) {
void fn_8014B41C(void *);
void fn_8019E74C(void *, void *);
s32 fn_801C0B18(s32);
Event6678C a, b, c;
s32 owner;
fn_8014B41C(arg0);
arg0->f10 = ((u8 *)lbl_804034D0);
arg0->f34 = ((u8 *)lbl_804034D0) + 0x38;
arg0->f0 = 0x43544153;
arg0->f4C = 0;
arg0->f50 = 0;
arg0->f194 = 0;
arg0->f198 = 0;
arg0->f19C = 0;
owner = ((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f64);
switch(fn_801C0B18(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68))) {
case 0:
if(lbl_8056FFB0) { a.zero=0; a.owner=owner; a.id=0x114; a.value=20.0f; a.enabled=1; a.tail=0; fn_8019E74C(lbl_8056FFB0,&a); } break;
case 1:
if(lbl_8056FFB0) { b.zero=0; b.owner=owner; b.id=0x115; b.value=20.0f; b.enabled=1; b.tail=0; fn_8019E74C(lbl_8056FFB0,&b); } break;
case 2:
if(lbl_8056FFB0) { c.zero=0; c.owner=owner; c.id=0x116; c.value=20.0f; c.enabled=1; c.tail=0; fn_8019E74C(lbl_8056FFB0,&c); } break;
}
fn_8000ECA8(((char *)lbl_803C0B38));
return arg0;
}

void *fn_801668F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8016694C(Obj804034D0 *arg0) {
    extern const char lbl_803C0B38[];
    Obj803DFE00V *child;

    fn_8000ECA8(((char *)((char *)lbl_803C0B38)) + 0x23);
    child = ((Obj803DFE00V *)arg0->f194);
    if (child != NULL) {
        child->m800074F8();
        arg0->f194 = NULL;
    }
    child = ((Obj803DFE00V *)arg0->f198);
    if (child != NULL) {
        child->m800074F8();
        arg0->f198 = NULL;
    }
    child = ((Obj803DFE00V *)arg0->f19C);
    if (child != NULL) {
        child->m800074F8();
        arg0->f19C = NULL;
    }
    fn_80166118(4);
    arg0->f18 |= 0x80000000;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma optimize_for_size on

void fn_80166A08(void *arg0) {
void fn_80167F00(Obj804034D0 *,s32);
s32 fn_801680F0(Obj804034D0 *);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 extern void *lbl_8056FF40;
 
 s32 n;
 Obj804034D0 *self =(Obj804034D0 *)arg0;
 s32 v;
 u32 mask;
 u32 bits;
 u32 second,first;
 void *input;
 if((self->f4&0x40000000) || self->f4C==9) return;
 if(self->f4C!=5) return;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { input=lbl_8056FF40; mask=0x100000; bits=((T_lbl_8056FF40_2 *)input)->f84&(mask+16); v=bits ? 1 : 0; }
 if(v){if(fn_801680F0(self)){self->f18|=0x08000000;}return;}
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(((T_lbl_8056FF40 *)lbl_8056FF40)->f80&0x200020ULL)!=0; }
 if(v){self->f4C=7;if(lbl_8056FFB0)fn_8019E6A8(lbl_8056FFB0);fn_801A1818(3,0,1,-1,0.0f);return;}
 n=0;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(((T_lbl_8056FF40 *)lbl_8056FF40)->f90&0x200000002ULL)!=0; }
 if(v)n=1;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(((T_lbl_8056FF40 *)lbl_8056FF40)->f90&0x100000001ULL)!=0; }
 if(v)n--;
 if(n)fn_80167F00(self,n<=0);
}
#pragma optimize_for_size reset
#pragma opt_propagation reset

typedef struct V_fn_80166BF0_lbl_8056FF88 {
    u8 p0[0x80];
    void * f80;
    u8 p84[0x4];
    void * f88;
} V_fn_80166BF0_lbl_8056FF88;
void fn_80166BF0(Obj804034D0 *arg0) {
    
    void *obj;
    void *mgr;
    void *sub;
    s32 flag;
s32 held;
u32 flags;
    f32 rate;

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 9) {
        return;
    }
    switch ((u32)arg0->f4C) {
    case 0:
        if (fn_801661D0(3) == 0) break;
        fn_8014B810(arg0, 10, fn_80166244(3), 0);
        ((T_8016678C_9 *)arg0->f60)->f4->fF0 |= 0x1000;
        ((T_8016678C_9 *)arg0->f60)->f4->fE8 = 100;
        ((T_8016678C_9 *)arg0->f60)->f8->fF0 |= 0x1000;
        ((T_8016678C_9 *)arg0->f60)->f8->fE8 = 0x69;
        ((T_8016678C_9 *)arg0->f60)->fC->fF0 |= 0x1000;
        ((T_8016678C_9 *)arg0->f60)->fC->fE8 = 0x6A;
        if (((volatile Obj804034D0 *)arg0)->f4 & 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            flags=arg0->f4;
arg0->f4C = 2;
arg0->f4=flags&~1;
        } else {
            arg0->f4C = 1;
        }
        break;
    case 2:
        fn_801660D4(4);
        fn_80167294(arg0);
        arg0->f4C = 3;
        arg0->f54 = 8.0f;
    case 3:
        if (fn_8014BFF0(arg0) == 0) break;
        fn_80167D9C(arg0);
        arg0->f4C = 4;
        arg0->f54 = 4.0f;
    case 4:
        if (fn_8014BFF0(arg0) == 0) break;
        arg0->f4C = 5;
        break;
    case 6:
        if (fn_8014BFF0(arg0) == 0) break;
        arg0->f4C = 5;
        break;
    case 7:
        fn_80167E58(arg0);
        arg0->f4C = 8;
        arg0->f54 = 12.0f;
        break;
    case 8:
        if (fn_8014BFF0(arg0) != 0) {
            sub = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL;
            FinishStage66BF0(arg0,sub);
        }
        break;
    case 10:
        if (!(lbl_8056FFB0 != NULL ? ((u32)((S8019E6A8 *)lbl_8056FFB0)->f4) & 0x08000000 : 0)) break;
        if (lbl_8056FFB0 != NULL) {
            fn_8019E6A8(lbl_8056FFB0);
        }
        flags=arg0->f4;
arg0->f4C = 11;
arg0->f4=flags|2;
    case 11:
        if (fn_801661D0(4) == 0) break;
        obj = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->fA8 : NULL;
        fn_801A2E48(obj, fn_801CD584(arg0->f50), 0, 0.0f);
        fn_801A5B18(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68, 0x16, 0, 0, 1, 0.0f);
        arg0->f4C = 12;
        break;
    case 12:
        fn_80167B3C(arg0);
        fn_80167E58(arg0);
        mgr = lbl_8056FF88; sub = mgr ? ((T_lbl_8056FF88 *)mgr)->f80 : NULL;
        if (sub) fn_80186400(mgr ? ((V_fn_80166BF0_lbl_8056FF88 *)(*(void * const *)&lbl_8056FF88))->f80 : NULL, 0.0f, 5.0f);
        mgr = lbl_8056FF88; sub = mgr ? ((T_lbl_8056FF88 *)mgr)->f88 : NULL;
        if (sub) fn_801C3994(mgr ? ((V_fn_80166BF0_lbl_8056FF88 *)(*(void * const *)&lbl_8056FF88))->f88 : NULL, 0.0f, 5.0f);
        arg0->f4C = 13;
    case 13:
        flag = 0;
        rate = 0.0f;
        if (!lbl_8056FF40 || !fn_80188764()) held=0;
else held=(((T_lbl_8056FF40 *)lbl_8056FF40)->f80&0x200020ULL)!=0;
if (held) {
            rate = 0.0f;
            flag = 1;
        } else if (fn_8001B544(((Obj80401408 *)arg0->f194)->f34)) {
            flag = 1;
            rate = 5.0f;
        }
        if (!flag) break;
        obj = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->fA8 : NULL;
        fn_801A302C(obj, fn_801CD584(arg0->f50));
        if (arg0->f194 != NULL) {
            ((Obj803DFE00V *)arg0->f194)->m800074F8();
            arg0->f194 = NULL;
        }
        if (arg0->f198 != NULL) {
            ((Obj803DFE00V *)arg0->f198)->m800074F8();
            arg0->f198 = NULL;
        }
        if (arg0->f19C != NULL) {
            ((Obj803DFE00V *)arg0->f19C)->m800074F8();
            arg0->f19C = NULL;
        }
        mgr = lbl_8056FF88; sub = mgr ? ((T_lbl_8056FF88 *)mgr)->f80 : NULL;
        if (sub) fn_80186400(mgr ? ((V_fn_80166BF0_lbl_8056FF88 *)(*(void * const *)&lbl_8056FF88))->f80 : NULL, 1.0f, rate);
        mgr = lbl_8056FF88; sub = mgr ? ((T_lbl_8056FF88 *)mgr)->f88 : NULL;
        if (sub) fn_801C3994(mgr ? ((V_fn_80166BF0_lbl_8056FF88 *)(*(void * const *)&lbl_8056FF88))->f88 : NULL, 1.0f, rate);
        arg0->f4C = 14;
        arg0->f54 = rate;
    case 14:
        if (fn_8014BFF0(arg0) == 0) break;
        fn_801A5B18(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68, 6, 0, 0, 1, 0.0f);
        arg0->f4C = 8;
        arg0->f54 = 0.0f;
        break;
    }
}

void fn_8016719C(Obj804034D0 *arg0) {
    M2C_UNK fn_8014B5B4();
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 9:
    case 0:
        return;
    default:
        fn_8014B5B4();
    }
}

void fn_801671C8(Obj804034D0 *arg0) {
    M2C_UNK fn_8014B6A0();
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 9:
    case 0:
        return;
    default:
        fn_8014B6A0();
    }
}

void fn_801671F4(Obj804034D0 *arg0) {
    M2C_UNK fn_8014B7F0();
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 9:
    case 0:
        return;
    default:
        fn_8014B7F0();
    }
}

void fn_80167220(s32 arg0, s32 arg1) {
    extern void *lbl_8056FFBC;

    switch (arg1) {
    case 0x47:
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f88 = 1;
        break;
    case 0x48:
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f88 = 0;
        break;
    }
}

s32 fn_80167254(void *arg0) {
    s32 temp_r0;

    temp_r0 = ((S80167254 *)arg0)->f50;
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 0;
    }
}

void fn_801673B4(Obj804034D0 *);
void fn_8014BD84(void *,s32); void fn_8014BE10(void *,s32);
void fn_800B7980(void *,void *,void *,void *,void *);
void fn_8015CEE0(void *,s32);
void fn_801676D4(Obj804034D0 *);
void fn_801677AC(void *, s32, s32, s32);
s32 fn_801C0B18(s32);
void fn_80167294(Obj804034D0 *arg0) {
    extern void *lbl_8056FFBC;
    
    Obj80403420 *temp;
    s32 id;

    id = fn_801C0B18(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68));
    switch (id) {
    case 0:
        arg0->f50 = 0;
        break;
    case 1:
        arg0->f50 = 1;
        break;
    default:
        arg0->f50 = 2;
        break;
    }
    fn_80165394(((T_8016678C_9 *)arg0->f60)->f0, 0, 0, -1, 0.0f, 0.0f);
    fn_80165394(((T_8016678C_9 *)arg0->f60)->f8, 0xB, 0, -1, 0.0f, 0.0f);
    temp = (Obj80403420 *)(((T_8016678C_9 *)arg0->f60)->fC);
    temp->fF0 &= ~0x8000;
    fn_801677AC(arg0, 0, 4, 5);
    fn_801677AC(arg0, 1, 6, 7);
    fn_801677AC(arg0, 2, 8, 9);
    fn_801673B4(arg0);
    fn_801676D4(arg0);
    ((Sub34V *) ((u8 *) arg0 + 0x34))->m8019A3D0(0x70);
}

typedef struct V_fn_801673B4_arg0_f68_i {
    u8 p0[0x1C];
    void * f1C;
} V_fn_801673B4_arg0_f68_i;
void fn_801673B4(Obj804034D0 *arg0) {
void fn_8014BD84(void *,s32); void fn_8014BE10(void *,s32);
void fn_800B7980(void *,void *,void *,void *,void *);
void fn_8015CEE0(void *,s32);
Params673B4 params;
u32 tag;
u32 id; s32 i;
void *p; void *mgr; s32 result;
fn_8014BD84(arg0,3); fn_8014BE10(arg0,1);
params=lbl_803C0B18;
fn_800B7980(arg0->f70[0],&params.v[0],&params.v[2],&params.v[4],&params.v[6]);
for(i=0,id=0x534C5341;i<3;i++,id+=2){
((V_fn_801673B4_arg0_f68_i *)arg0->f68[i])->f1C=arg0->f70[0];
p=arg0->f68[i];
((S801676D4_temp *)p)->f4|=2;
fn_8015CEE0(arg0->f68[i],3);
tag=id;
{ u32 swapped=__lwbrx(&tag,0);
result=((VModel *)((void **)arg0->f60)[0])->slot3(swapped);
}
fn_801652EC(((void **)arg0->f60)[0],arg0->f68[i],result);
}
for(i=0;i<3;i++){
p=((S801676D4_temp_f50 *)((void**)((S801676D4_temp *)arg0->f68[i])->f50))->f0;
((S801676D4_temp *)p)->f14=101;
((S801676D4_temp *)p)->f18=0.0f;
((S801676D4_temp *)p)->f1C=1.0f;
((S801676D4_temp *)p)->f38=0xFFA46F47;
((S801676D4_temp *)p)->f3C=0xFFF3CF75;
}
for(i=0;i<3;i++){
p=((S801676D4_temp_f50 *)((void**)((S801676D4_temp *)arg0->f68[i])->f50))->f4;
((S801676D4_temp *)p)->f14=102;
((S801676D4_temp *)p)->f18=0.0f;
((S801676D4_temp *)p)->f1C=1.0f;
((S801676D4_temp *)p)->f38=0xFFFFFFFF;
((S801676D4_temp *)p)->f3C=0xFFFFFFFF;
mgr=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f90:NULL;
((S801676D4_temp *)p)->f80=((T_fn_801673B4_mgr *)mgr)->f74;
((S801676D4_temp *)p)->f94=40.0f;
}
for(i=0;i<3;i++){
p=((S801676D4_temp_f50 *)((void**)((S801676D4_temp *)arg0->f68[i])->f50))->f8;
((S801676D4_temp *)p)->f14=103;
((S801676D4_temp *)p)->f18=0.0f;
((S801676D4_temp *)p)->f1C=0.0f;
((S801676D4_temp *)p)->f38=0x80000000;
((S801676D4_temp *)p)->f3C=0x80000000;
}
}

void fn_801676D4(Obj804034D0 *arg0) {

    f32 off;
    f32 on;
    s32 i;
    S801676D4_temp *temp;

    on = 0.0f;
    off = 1.0f;
    for (i = 0; i < 3; i++) {
        if (i == arg0->f50) {
            temp = (S801676D4_temp *)((S801676D4_temp *)arg0->f68[i])->f50->f8;
            temp->f18 = on;
            temp->f1C = on;
        } else {
            temp = (S801676D4_temp *)((S801676D4_temp *)arg0->f68[i])->f50->f8;
            temp->f18 = on;
            temp->f1C = off;
        }
    }
}

void fn_801677AC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80167898(void *, s32, s32, s32, s32, s32);
    s32 fn_801C0B18(s32);
    extern void *lbl_8056FFBC;
    s32 a;
    s32 b;
    S801677AC_entry *entry;

    entry = (S801677AC_entry *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50 + arg1 * 0x10);
    if (entry->f220 < entry->f222) {
        b = ((Obj80403420 *)((void **)((Obj804034D0 *)arg0)->f60)[arg3])->fE8;
        a = b + 1;
    } else {
        a = ((Obj80403420 *)((void **)((Obj804034D0 *)arg0)->f60)[arg2])->fE8;
        b = a + 1;
    }
    fn_80167898(arg0, arg1, entry->f220, arg2,
                arg1 == fn_801C0B18(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68)) ? 0x10 : 0x11, a);
    fn_80167898(arg0, arg1, entry->f222, arg3,
                arg1 == fn_801C0B18(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68)) ? 0x12 : 0x13, b);
}

void fn_80167898(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
extern void *lbl_8056FFBC;

s32 tag; u32 index; s16 quotient; void *obj;
obj=((void **)((Obj804034D0 *)arg0)->f60)[arg3];
s16 divisor=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f7E;
index=0;
if(divisor != 0) {
quotient=arg2/divisor;
if((u16)((s32)quotient-1)>9U) { ((Obj80403420 *)obj)->fF0&=~0x8000; return; }
fn_80165394(obj,arg4,0,-1,0.0f,0.0f);
switch(arg1) {case 0:index=0;break;case 1:index=1;break;case 2:index=2;break;}
tag=index*2+0x534C5341;
u32 swapped=__lwbrx(&tag,0);
s32 id=((VModel *)((void **)((Obj804034D0 *)arg0)->f60)[0])->slot3(swapped);
fn_80164F2C(((void **)((Obj804034D0 *)arg0)->f60)[0],obj,id);
((Obj80403420 *)obj)->f1E8=44.0f*(quotient-1);
((Obj80403420 *)obj)->f1EC=-24.0f;
((Obj80403420 *)obj)->fE8=arg5;
((Obj80403420 *)obj)->fF0|=0x1000;
}}

void fn_801679F0(Obj804034D0 *arg0) {

s32 i, second, first;
Obj80403420 *obj;
i=0;
do {
switch(i) {
case 0: first=4; second=5; break;
case 1: first=6; second=7; break;
default: first=8; second=9; break;
}
if(i==arg0->f50){
obj=(Obj80403420 *)((void **)arg0->f60)[first];
if(obj->fF0&0x8000) fn_80165394(obj,0x10,0,-1,0.0f,0.0f);
obj=(Obj80403420 *)((void **)arg0->f60)[second];
if(obj->fF0&0x8000) fn_80165394(obj,0x12,0,-1,0.0f,0.0f);
}else{
obj=(Obj80403420 *)((void **)arg0->f60)[first];
if(obj->fF0&0x8000) fn_80165394(obj,0x11,0,-1,0.0f,0.0f);
obj=(Obj80403420 *)((void **)arg0->f60)[second];
if(obj->fF0&0x8000) fn_80165394(obj,0x13,0,-1,0.0f,0.0f);
}
i++;
}while(i<3);
}

void *fn_8001787C(s32);
void *fn_8014796C(void *, void *);
M2C_UNK fn_80147AE4(void *, s32, s32, s32);

M2C_UNK fn_8036B194(void *, void *, void *, s32);

M2C_UNK fn_8001AEA4(void *, void *);
void fn_80167B3C(Obj804034D0 *arg0) {
 
 u8 sp8[0x30];
 void *info;
 s32 res;
 void *cam;
 void *p;
 info = (void *)fn_80166244(4);
 if (((T_fn_80167B3C_info *)info)->f4C == NULL || ((T_fn_80167B3C_info *)info)->f50 == 0) res = 0;
 else res = *((T_fn_80167B3C_info *)info)->f4C;
 if (arg0->f194) {
  ((Obj803DFE00V *)arg0->f194)->m800074F8();
  arg0->f194 = NULL;
 }
 p = fn_8001787C(0x4C);
 if (p) p = fn_8014796C(p, arg0);
 arg0->f194 = p;
 ((Obj80401408 *)p)->f18 &= 0xF10F7FFF;
 ((Obj80401408 *)arg0->f194)->f48 = 0;
 ((Obj80401408 *)arg0->f194)->f44 = 3;
 fn_80147AE4(arg0->f194, res, arg0->f50, 0);
 if (arg0->f198) {
  ((Obj803DFE00V *)arg0->f198)->m800074F8();
  arg0->f198 = NULL;
 }
 p = fn_8001787C(0x4C);
 if (p) p = fn_8014796C(p, arg0);
 arg0->f198 = p;
 ((Obj80401408 *)p)->f18 &= 0xF10F7FFF;
 ((Obj80401408 *)arg0->f198)->f48 = 0;
 ((Obj80401408 *)arg0->f198)->f44 = 1;
 fn_80147AE4(arg0->f198, res, arg0->f50 + 3, 0);
 cam = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
 fn_801C8D28(cam);
 fn_8036B194(((T_lbl_8056FFBC_f68 *)cam)->f1A8, sp8, (u8 *)cam + 0x150, 0);
 fn_8039E270((u8 *)((void *)((Obj80401408 *)arg0->f198)->f34) + 0x10, (s32)sp8);
 if (fn_801C113C(cam) == 0) {
  if (arg0->f19C) {
   ((Obj803DFE00V *)arg0->f19C)->m800074F8();
   arg0->f19C = NULL;
  }
  p = fn_8001787C(0x4C);
  if (p) p = fn_8014796C(p, arg0);
  arg0->f19C = p;
  ((Obj80401408 *)p)->f18 &= 0xF10F7FFF;
  ((Obj80401408 *)arg0->f19C)->f48 = 0x1B57;
  ((Obj80401408 *)arg0->f19C)->f44 = 1;
  fn_80147AE4(arg0->f19C, res, 6, 0);
  fn_8039E270((u8 *)((void *)((Obj80401408 *)arg0->f19C)->f34) + 0x10, (s32)sp8);
  fn_8001AEA4(((void *)((Obj80401408 *)arg0->f19C)->f34), ((T_lbl_8056FFBC_f68 *)cam)->f1A8);
  ((Obj80401408 *)arg0->f19C)->f38 = 12.0f;
 }
}

void fn_80167D9C(Obj804034D0 *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    
    Obj80403420 *temp;

    fn_80165394(((T_8016678C_9 *)arg0->f60)->f4, arg0->f50 + 2, 0, -1, 0.0f, 0.0f);
    temp = (Obj80403420 *)((T_8016678C_9 *)arg0->f60)->f4;
    temp->f128 |= 0x4000;
    fn_80165394(((T_8016678C_9 *)arg0->f60)->f8, arg0->f50 + 8, 0, -1, 0.0f, 0.0f);
    fn_80165394(((T_8016678C_9 *)arg0->f60)->fC, arg0->f50 + 0xD, 0, -1, 0.0f, 0.0f);
    temp = (Obj80403420 *)((T_8016678C_9 *)arg0->f60)->fC;
    temp->f128 |= 0x4000;
}

void fn_80167E58(Obj804034D0 *arg0) {
    
    Obj80403420 *temp;

    fn_80165394(((T_8016678C_9 *)arg0->f60)->f0, 1, 1, -1, 0.0f, 0.0f);
    temp = (Obj80403420 *)(((T_8016678C_9 *)arg0->f60)->f4);
    temp->fF0 &= ~0x8000;
    fn_80165394(((T_8016678C_9 *)arg0->f60)->f8, 0xC, 1, -1, 0.0f, 0.0f);
    temp = (Obj80403420 *)(((T_8016678C_9 *)arg0->f60)->fC);
    temp->fF0 &= ~0x8000;
    ((Sub34V *) ((u8 *) arg0 + 0x34))->m8019A3D0(0x71);
}

M2C_UNK fn_8019E710(void *, void *, s32);
M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80167F00(Obj804034D0 *arg0, s32 arg1) {

    s32 temp_r30;
    s32 temp_r3_2;
    Obj80403420 *temp_r4;
    Obj80403420 *temp_r3;

    if (arg1 != 0) {
        if (--((s32 *)arg0)[0x14] < 0) {
            ((s32 *)arg0)[0x14] = 2;
        }
    } else {
        if (++((s32 *)arg0)[0x14] >= 3) {
            ((s32 *)arg0)[0x14] = 0;
        }
    }
    fn_80165394(((T_8016678C_9 *)arg0->f60)->f4, arg0->f50 + 2, 0, -1, 0.0f, 0.0f);
    fn_80165394(((T_8016678C_9 *)arg0->f60)->f8, arg0->f50 + 8, 0, -1, 0.0f, 0.0f);
    temp_r3 = (Obj80403420 *)(((T_8016678C_9 *)arg0->f60)->f8);
    temp_r3->f128 |= 0x4000;
    fn_80165394(((T_8016678C_9 *)arg0->f60)->fC, arg0->f50 + 0xD, 0, -1, 0.0f, 0.0f);
    temp_r4 = (Obj80403420 *)(((T_8016678C_9 *)arg0->f60)->fC);
    temp_r4->f128 |= 0x4000;
    fn_801676D4(arg0);
    fn_801679F0(arg0);
    fn_801A1818(5, 0, 1, -1, 0.0f);
    temp_r30 = fn_80167254(arg0);
    temp_r3_2 = fn_801C0B18(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68));
    temp_r4 = (Obj80403420 *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f64);
    if (temp_r30 == 0) goto L0; /* goto ladder: a switch compiles to a different compare sequence */
    if (temp_r30 == 1) goto L1;
    if (temp_r30 == 2) goto L2;
    goto end;
L0:
    if (lbl_8056FFB0 != 0) {
        fn_8019E710(lbl_8056FFB0, temp_r4, temp_r30 == temp_r3_2 ? 0x114 : 0x111);
    }
    goto end;
L1:
    if (lbl_8056FFB0 != 0) {
        fn_8019E710(lbl_8056FFB0, temp_r4, temp_r30 == temp_r3_2 ? 0x115 : 0x112);
    }
    goto end;
L2:
    if (lbl_8056FFB0 != 0) {
        fn_8019E710(lbl_8056FFB0, temp_r4, temp_r30 == temp_r3_2 ? 0x116 : 0x113);
    }
end:
    arg0->f4C = 6;
    arg0->f54 = 2.0f;
}
#pragma global_optimizer reset
s32 fn_801680F0(Obj804034D0 *arg0) {
    void fn_8019E74C(void *, void *);
    M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
    M2C_UNK fn_801C0A04(s32,s32);
    s32 fn_801C0B18(s32);

    Event6678C a,b,c;
    s32 owner, selection, manager;
    void *p;
    manager=((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
    selection=fn_80167254(arg0);
    if(selection==fn_801C0B18(manager)) {
        fn_801A1818(4,0,1,-1,0.0f); return 0;
    }
    fn_801C0A04(manager,selection);
    fn_80165394(((T_8016678C_9 *)arg0->f60)->f4,arg0->f50+5,0,-1,0.0f,0.0f);
    p=((T_8016678C_9 *)arg0->f60)->f4;
    ((Obj80403420 *)p)->f128&=0xBFFF;
    p=((T_8016678C_9 *)arg0->f60)->f8;
    ((Obj80403420 *)p)->f128&=0xBFFF;
    p=((T_8016678C_9 *)arg0->f60)->fC;
    ((Obj80403420 *)p)->fF0&=0xFFFF7FFF;
    arg0->f4C=10;
    arg0->f54=2.0f;
    owner=((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f64);
    switch(selection) {
    case 0: a.zero=1; a.owner=owner; a.id=0x117; a.value=0.0f; a.enabled=1; a.tail=0; fn_8019E74C(lbl_8056FFB0,&a); break;
    case 1: b.zero=1; b.owner=owner; b.id=0x118; b.value=0.0f; b.enabled=1; b.tail=0; fn_8019E74C(lbl_8056FFB0,&b); break;
    case 2: c.zero=1; c.owner=owner; c.id=0x119; c.value=0.0f; c.enabled=1; c.tail=0; fn_8019E74C(lbl_8056FFB0,&c); break;
    }
    fn_801A1818(2,0,1,-1,0.0f);
    return 1;
}

void fn_801682CC(s32 arg0, s32 arg1) {
    void *fn_801668F4(void *, s32);
    fn_801668F4((void *) (arg0 - 0x34), arg1);
}

void fn_801682D4(s32 arg0, s32 arg1) {
    fn_80167220(arg0 - 0x34, arg1);
}

/* data (moved from auto_data/data_804034CC.c) */
extern void fn_803ABC64();

extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_8019A3D0();
void *lbl_804034D0[20] = {
    0, 0, &fn_801668F4, &fn_80166A08,
    &fn_803ABC64, &fn_80166BF0, &fn_8016719C, &fn_801671C8,
    &fn_801671F4, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8016694C, 0, 0,
    &fn_801682CC, &fn_8019A3D0, &fn_801682D4, &fn_80167220
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const Params673B4 lbl_803C0B18 = { { 0, 0, 0, 0x41E80000, 0x43DD0000, 0, 0x43DD0000, 0x41E80000 } };
extern const char lbl_803C0B38[72] = "[SLG][SlgArmsTactics] Initialized.\000[SLG][SlgArmsTactics] Released.";

} /* extern "C" */
