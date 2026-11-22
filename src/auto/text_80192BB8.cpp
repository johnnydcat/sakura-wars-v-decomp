/* Functions from 0x80192BB8 to 0x80193AF0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/S801B3630.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80192DD4_0 { u8 p0[0x48]; s32 f48; } Vfn_80192DD4_0;
typedef struct Vfn_80192DD4_1 { u8 p0[0x800]; s32 f800; } Vfn_80192DD4_1;
typedef struct Vfn_80192DD4_2 { u8 p0[0xA8]; void *fA8; } Vfn_80192DD4_2;
/* Obj80406E20_f21C: object pointed to by Obj80406E20.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj80406E20_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    u8 *f1C;
typedef struct Obj80406E20_f21C { Obj80406E20_f21C_MEMBERS } Obj80406E20_f21C;
/* Obj80406E20_f1A8: object pointed to by Obj80406E20.f1A8 (pointee struct, s52) */
#define Obj80406E20_f1A8_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    u8 p50[0x78]; \
    s32 fC8;
typedef struct Obj80406E20_f1A8 { Obj80406E20_f1A8_MEMBERS } Obj80406E20_f1A8;
/* S_UnitHpRatio_80192DD4_80192BB8: first parameter of UnitHpRatio_80192DD4 */
#define S_UnitHpRatio_80192DD4_80192BB8_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S_UnitHpRatio_80192DD4_80192BB8 { S_UnitHpRatio_80192DD4_80192BB8_MEMBERS } S_UnitHpRatio_80192DD4_80192BB8;
/* S80193834: first parameter of fn_80193834 */
#define S80193834_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S80193834 { S80193834_MEMBERS } S80193834;
/* S80193AB0: first parameter of fn_80193AB0, UnitSlotValue_80192DD4 */
#define S80193AB0_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x4C]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u8 pB0[0x16C]; \
    struct Obj80406E20_f21C *f21C;
typedef struct S80193AB0 { S80193AB0_MEMBERS } S80193AB0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF48 T_lbl_8056FF48;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_UnitSlotValue_80192DD4_ent T_UnitSlotValue_80192DD4_ent;
typedef struct T_fn_801937C8_arg0 T_fn_801937C8_arg0;
typedef struct T_fn_80193834_entry T_fn_80193834_entry;
typedef struct T_80192BB8_9 T_80192BB8_9;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C; \
    u8 pA0[0x8]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x64]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    u8 p68[0x34C]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF48_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x64]; \
    void *f6C;
struct T_lbl_8056FF48 { T_lbl_8056FF48_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_UnitSlotValue_80192DD4_ent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_UnitSlotValue_80192DD4_ent { T_UnitSlotValue_80192DD4_ent_MEMBERS };
#define T_fn_801937C8_arg0_MEMBERS \
    u8 p0[0x48]; \
    u32 f48; \
    u8 p4C[0x24]; \
    f32 f70;
struct T_fn_801937C8_arg0 { T_fn_801937C8_arg0_MEMBERS };
#define T_fn_80193834_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80193834_entry { T_fn_80193834_entry_MEMBERS };
#define T_80192BB8_9_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_80192BB8_9 { T_80192BB8_9_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF48_2 T_lbl_8056FF48_2;
#define T_lbl_8056FF48_2_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C;
struct T_lbl_8056FF48_2 { T_lbl_8056FF48_2_MEMBERS };

typedef void Ret801C8D28;

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);
s32 fn_801CCFB4(void *, u32);
void *fn_8037CF7C(s32, s32);
M2C_UNK fn_8037EDD0(s32, s32, s32);
void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);
void fn_801B3040(void *, s32, s32);
s32 fn_8019F208(void *, s32, s32);
s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3630(void *, s32);
s32 fn_801A2CF0(void *, s32, s32, f32);
void fn_801A2FA0(void *, s32);
void fn_80193AB0(void *);
void fn_80193834(S80193834 *, s32, s32, s32);
s32 fn_801C1A50(void *, s32);
s32 fn_801CC724(s32);
void fn_801A2270(s32);
void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);

void *fn_8001787C(s32);

f32 fn_80381560(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0(void *);
M2C_UNK fn_801BE340();

struct Quat {
    s32 v[4];
};

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

void *fn_801B4334(void *, s32);
void *fn_801B437C(void *);

M2C_UNK fn_8039E28C(s32);
void fn_8039E338(void *,void *,void *);

M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? ((void **)lbl_8056FF88)[offset / 4]:0; } 

M2C_UNK fn_8039E270(void *, s32);

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

s32 fn_801CC084(s32);

void fn_801BE33C(s32);

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *fn_80192BB8(Obj80405854 *arg0) {
extern void *lbl_80405854[];
extern s32 lbl_8056FF48;
extern const f32 lbl_80573420;
void *obj;
Obj80406E20V *child;
((M2C_UNK (*)(void *))fn_801BE204)(arg0);
arg0->f10 = (u8 *)lbl_80405854;
arg0->f34 = (u8 *)lbl_80405854+0x38;
arg0->f0=0x59525344;
arg0->f4|=0x80000000;
lbl_8056FF48=(s32)arg0;
arg0->f60=0;
arg0->f64=0;
arg0->f68 = 0;
arg0->f70=lbl_80573420;
arg0->f6C = 0;
fn_801B1148((s32)arg0->f4C,2,0,-1);
Actor_fn_801B3A84(arg0->f4C,0x283C);
obj=arg0->f4C;
child=(Obj80406E20V *)((Obj80406E20 *)obj)->f468;
if(child!=0) { child->m800074F8(); ((Obj80406E20 *)obj)->f468 = 0; }
((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x43);
return arg0;
}
#pragma opt_common_subs reset

void fn_80192CA0(void *arg0) {
    void fn_80192CE0(void *);
    M2C_UNK fn_801BE2D0(void *);
    extern s32 lbl_8056FF48;

    fn_80192CE0(arg0);
    lbl_8056FF48 = 0;
    fn_801BE2D0(arg0);
}

void fn_80192CDC(void) {

}

M2C_UNK fn_8001169C(void *);
void fn_80192CE0(void *arg0) {
    Obj803DFE00V *owned;
    DelObj4 *owned4;
    Obj80406E20V *child;

    Actor_fn_801B3A84(((Obj80405854 *)arg0)->f4C, 4);
    owned = (Obj803DFE00V *)((Obj80406E20 *)((Obj80405854 *)arg0)->f4C)->f228;
    if (owned != NULL) {
        delete owned;
        ((Obj80406E20 *)((Obj80405854 *)arg0)->f4C)->f228 = (s32)NULL;
    }
    owned4 = (DelObj4 *)((Obj80406E20 *)((Obj80405854 *)arg0)->f4C)->f234;
    if (owned4 != NULL) {
        delete owned4;
        ((Obj80406E20 *)((Obj80405854 *)arg0)->f4C)->f234 = (s32)NULL;
    }
    if (((Obj80405854 *)arg0)->f68 != NULL) {
        fn_8037D0E8(((Obj80405854 *)arg0)->f68, 0);
        ((Obj80405854 *)arg0)->f68 = NULL;
    }
    if (((Obj80405854 *)arg0)->f6C != NULL) {
        fn_8001169C(((Obj80405854 *)arg0)->f6C);
        ((Obj80405854 *)arg0)->f6C = NULL;
    }
    child = ((Obj80406E20V *)((Obj80405854 *)arg0)->f64);
    if (child != NULL) {
        child->m800074F8();
        ((Obj80405854 *)arg0)->f64 = 0;
    }
}

void fn_801BE51C(void *);
static inline f32 UnitHpRatio_80192DD4(void *p) {
    extern const f32 lbl_80573420;
    extern const f32 lbl_8057342C;
    f32 r;
    f32 d;
    s32 t;
    if (((S_UnitHpRatio_80192DD4_80192BB8 *)p)->f6C <= 0) {
        r = lbl_80573420;
    } else {
        t = ((S_UnitHpRatio_80192DD4_80192BB8 *)p)->f6E;
        d = fn_80381560(((S_UnitHpRatio_80192DD4_80192BB8 *)p)->f6C);
        r = fn_80381560(t) / d;
        if (r > lbl_8057342C) {
            r = lbl_8057342C;
        }
        if (r < lbl_80573420) {
            r = lbl_80573420;
        }
    }
    return r;
}
static inline s32 UnitSlotValue_80192DD4(void *unit) {
    u32 i;
    Obj80406E20_f21C *tbl;
    u8 *ent;
    if (((S80193AB0 *)unit)->f21C == 0) {
        return 0;
    }
    i = fn_801B2D10(unit, 4);
    tbl = ((S80193AB0 *)unit)->f21C;
    ent = i >= ((T_80192BB8_9 *)tbl->f18)->f8 ? 0 : tbl->f1C + i * 0xC;
    if (ent != 0) {
        return ((T_UnitSlotValue_80192DD4_ent *)ent)->f9 == 0 ? 0 : ((T_UnitSlotValue_80192DD4_ent *)ent)->f4;
    }
    return 0;
}

static inline void UnitPlayBgm_80192DD4(s32 *pos) {
    if ((lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->fA8 : 0) != 0) {
        fn_801A2CF0(lbl_8056FF88 != 0 ? ((Vfn_80192DD4_2 *)(*(void * const *)&lbl_8056FF88))->fA8 : 0, pos[0], 0, ((f32 *)pos)[1]);
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_80192DD4_a_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x18]; \
    u32 fAC; \
    u8 pB0[0x3BC]; \
    void *f46C;
typedef struct N_fn_80192DD4_a { N_fn_80192DD4_a_MEMBERS } N_fn_80192DD4_a;
#define N_fn_80192DD4_arg0_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    union { void *f64; Obj803DFE00V *f64_pObj803DFE00V; }; \
    void *f68; \
    s32 f6C; \
    f32 f70;
typedef struct N_fn_80192DD4_arg0 { N_fn_80192DD4_arg0_MEMBERS } N_fn_80192DD4_arg0;
#define N_fn_80192DD4_e_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    s32 f3C; \
    u8 p40[0x10]; \
    s32 f50; \
    u8 p54[0x40]; \
    s32 f94;
typedef struct N_fn_80192DD4_e { N_fn_80192DD4_e_MEMBERS } N_fn_80192DD4_e;
void fn_80192DD4(Obj80406F80 *arg0) {
    extern s32 lbl_8056FF6C;
    extern const char lbl_803C24A0[];
    extern const f32 lbl_80573420;
    extern const f32 lbl_80573424;
    extern const f32 lbl_80573428;
    extern const f32 lbl_8057342C;
    extern const f32 lbl_80573430;
    u8 mtx[0x30];
    struct Quat q;
    void *p;
    void *e;
    void *a;
    s32 v;
    s32 k;
    s32 kind;
    s32 t;
    s32 res;
    void *m;
    void *tmp;
    f32 r;
    f32 snd;
    s32 *position;
    BOOL cond;
    s32 flag;
    s32 obj3c;
    s32 idx;

    fn_803ABC60();
    if (arg0->f48 & 3) {
        return;
    }
    v = ((N_fn_80192DD4_arg0 *)arg0)->f60;
    switch (v) {
case 0:
    ((N_fn_80192DD4_arg0 *)arg0)->f60 = v + 1;
case 1:
    p = (void *)fn_801CD344((Arg801CD344)(s32)((Obj80406808 *)arg0->f4C)->f21C, 5);
    if (p == 0 || *(s8 *)p == 0) goto c3; /* goto ladder: a switch compiles to a different compare sequence */
    e = fn_8001787C(0x58);
    if (e != 0) {
        e = fn_801CC8E8(e, arg0, lbl_803C24A0, (s32)p);
    }
    ((N_fn_80192DD4_arg0 *)arg0)->f64 = e;
    if (e == 0) {
        return;
    }
    fn_801CCE20(((N_fn_80192DD4_arg0 *)arg0)->f64, fn_800116AC(), 0);
    ((N_fn_80192DD4_arg0 *)arg0)->f60++;
case 2:
    e = ((N_fn_80192DD4_arg0 *)arg0)->f64;
    if (((N_fn_80192DD4_e *)e)->f4 & 0x80000000) {
        return;
    }
    if (((Obj80406E20 *)arg0->f4C)->f228 != 0 || ((Obj80406E20 *)arg0->f4C)->f234 != 0) {
        t = ((N_fn_80192DD4_e *)e)->f3C;
        if (fn_800B065C(((Obj80406E20 *)arg0->f4C)->f228) == 0) {
            return;
        }
        if (fn_80020690(((Obj80406E20 *)arg0->f4C)->f234, (s32)fn_800BE474((void *)t, 3), 0) == 0) {
            return;
        }
        fn_800B43DC(((Obj80406808 *)arg0->f4C)->f21C, 5, (void *)((Obj80406E20 *)arg0->f4C)->f228);
        fn_800B4614(((Obj80406808 *)arg0->f4C)->f21C, 5, (void *)((Obj80406E20 *)arg0->f4C)->f234);
        goto close2;
    }
    obj3c = ((N_fn_80192DD4_e *)e)->f3C;
    res = fn_801CCFB4((void *)obj3c, 1);
    ((N_fn_80192DD4_arg0 *)arg0)->f68 = fn_8037CF7C(res, 0);
    fn_8037EDD0((s32)((N_fn_80192DD4_arg0 *)arg0)->f68, obj3c, res);
    m = fn_8000D760(0x7C);
    if (m != 0) {
        tmp = fn_800BE474((void *)obj3c, 2);
        m = fn_800AF588(m, fn_800BE474(((N_fn_80192DD4_arg0 *)arg0)->f68, 0), tmp);
    }
    ((Obj80406E20 *)arg0->f4C)->f228 = (s32)m;
    m = (void *)fn_8001BB14(0x3C);
    if (m != 0) {
        m = fn_8001E1F0(m, fn_800BE474(((N_fn_80192DD4_arg0 *)arg0)->f68, 1));
    }
    ((Obj80406E20 *)arg0->f4C)->f234 = (s32)m;
    fn_8001FB40(((Obj80406E20 *)arg0->f4C)->f234, (s32)fn_800BE474((void *)obj3c, 3), 0);
    return;
close2:
    if (((N_fn_80192DD4_arg0 *)arg0)->f64 != 0) {
        ((N_fn_80192DD4_arg0 *)arg0)->f64_pObj803DFE00V->m800074F8();
        ((N_fn_80192DD4_arg0 *)arg0)->f64 = 0;
    }
    ((N_fn_80192DD4_arg0 *)arg0)->f60++;
case 3: c3:
    ((N_fn_80192DD4_arg0 *)arg0)->f60 = 3;
    e = (void *)fn_801C1A50(arg0->f4C, 0);
    ((N_fn_80192DD4_arg0 *)arg0)->f64 = e;
    if (e == 0) goto c5; /* goto ladder: a switch compiles to a different compare sequence */
    arg0->f4 |= 2;
    ((N_fn_80192DD4_arg0 *)arg0)->f60++;
case 4:
    e = ((N_fn_80192DD4_arg0 *)arg0)->f64;
    if (((N_fn_80192DD4_e *)e)->f4 & 0x80000000) {
        return;
    }
    ((N_fn_80192DD4_arg0 *)arg0)->f6C = ((N_fn_80192DD4_e *)e)->f3C;
    ((N_fn_80192DD4_e *)e)->f50 = 1;
    if (((N_fn_80192DD4_arg0 *)arg0)->f64 != 0) {
        ((N_fn_80192DD4_arg0 *)arg0)->f64_pObj803DFE00V->m800074F8();
        ((N_fn_80192DD4_arg0 *)arg0)->f64 = 0;
    }
    ((N_fn_80192DD4_arg0 *)arg0)->f60++;
case 5: c5:
    ((N_fn_80192DD4_arg0 *)arg0)->f60 = 5;
    arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    ((N_fn_80192DD4_arg0 *)arg0)->f70 = lbl_80573420;
    fn_801B1148((s32)arg0->f4C, 4, 0, -1);
    if (!(arg0->f48 & 9)) {
        flag = 0;
        if (UnitSlotValue_80192DD4(arg0->f4C) == 0) {
            t = ((Obj80406808 *)arg0->f4C)->f94;
            if ((0x271D <= t && 0x271F >= t) || t == 0x2718) {
                kind = 0x1F;
                flag = 1;
            } else {
                kind = fn_801CC084(t) == 5 ? 0x1A : 0xB;
            }
            e = fn_801B3780(arg0->f4C, ((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70, kind, 4, 0);
            if (e != 0) {
                a = arg0->f4C;
                if (((N_fn_80192DD4_a *)a)->fAC & 2) {
                    fn_8039E28C((s32)mtx);
                    q.v[1] = 0;
                    q.v[0] = 0;
                    q.v[2] = 0;
                    q.v[3] = 0;
                    ((f32 *)q.v)[1] = lbl_80573424;
                    fn_8039E338(mtx, mtx, &q);
                    fn_8039E270((u8 *)e + 0x114, (s32)mtx);
                    ((S801B3630 *)e)->fE8 |= 2;
                } else if (((N_fn_80192DD4_a *)a)->f46C != 0) {
                    a = ((N_fn_80192DD4_a *)a)->f46C;
                }
                fn_801B3040(e, ((N_fn_80192DD4_a *)a)->f90, -1);
                fn_801B3630(e, (s32)fn_80193834);
                ((S801B3630 *)e)->fE8 |= 1;
            }
        } else {
            for (e = fn_801B4334(arg0->f4C, 4); e != 0; e = fn_801B437C(arg0->f4C)) {
                fn_801B3630(e, (s32)fn_80193834);
                ((S801B3630 *)e)->fE8 |= 1;
            }
        }
        if (!(arg0->f48 & 0x11)) {
            snd = lbl_80573420;
            k = -1;
            if (flag != 0) {
                k = 0x20;
            } else {
                t = fn_801CC084(((Obj80406808 *)arg0->f4C)->f94);
                if ((u32)(t - 1) <= 1) goto s12;
                switch (t) {
                default:
                switch(t) { case 7: goto sdone; default: goto sdef; }
            case 0:
                snd = lbl_80573428;
                k = 0x21;
                goto sdone;
            s12:
                if (*(s32 *)lbl_8056FF68 == 1 && (((Obj80406808 *)arg0->f4C)->fAC & 0x40)) goto sdone;
                snd = lbl_80573428;
                k = 0x1F;
                goto sdone;
            case 3:
                t = ((Obj80406808 *)arg0->f4C)->f94;
                if (t == 0xBB8) goto sdone; /* goto ladder: a switch compiles to a different compare sequence */
                if (fn_801CC724(t) == 5) {
                    k = 0x1F;
                } else {
                    k = 0x20;
                }
                goto sdone;
            sdef:
                k = 0x1F;
                }
            }
        sdone:
            if (k >= 0) {
                fn_801A0C20(((Vfn_80192DD4_0 *)(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C : 0))->f48, k, 0, 1, -1, snd);
            }
        }
    }
    p = (void *)fn_8019F208((u8 *)lbl_8056FFBC + 0x64, ((Vfn_80192DD4_1 *)((void *)((Obj80406808 *)arg0->f4C)->f238))->f800, 0);
    a = (void *)((Obj80406808 *)arg0->f4C)->f238;
    if (p != 0 && a != 0) {
        r = UnitHpRatio_80192DD4(p);
        if (r >= lbl_80573430) {
            position = (s32 *)((u8 *)a + 0x5D4);
        } else {
            position = (s32 *)((u8 *)a + 0x5DC);
        }
        UnitPlayBgm_80192DD4(position);
    }
    arg0->f4 |= 1;
    ((N_fn_80192DD4_arg0 *)arg0)->f60++;
    return;
case 6:
    if ((arg0->f4 & 1) && fn_801B3688(arg0->f4C, 4) == 0) {
        return;
    }
    p = (void *)fn_8019F208((u8 *)lbl_8056FFBC + 0x64, ((Vfn_80192DD4_1 *)((void *)((Obj80406808 *)arg0->f4C)->f238))->f800, 0);
    a = (void *)((Obj80406808 *)arg0->f4C)->f238;
    if (p != 0 && a != 0) {
        r = UnitHpRatio_80192DD4(p);
        if (r >= lbl_80573430) {
            position = (s32 *)((u8 *)a + 0x5D4);
        } else {
            position = (s32 *)((u8 *)a + 0x5DC);
        }
        if ((lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->fA8 : 0) != 0) {
            fn_801A2FA0(lbl_8056FF88 != 0 ? ((Vfn_80192DD4_2 *)(*(void * const *)&lbl_8056FF88))->fA8 : 0, position[0]);
        }
    }
    fn_80192CE0(arg0);
    ((Obj80406808 *)arg0->f4C)->fB0 &= ~0x4000;
    fn_80193AB0(arg0->f4C);
    t = ((Obj80406808 *)arg0->f4C)->f94;
    if (fn_801CC084(t) == 0 && t != 1) {
        fn_801A2270(t);
    }
    e = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, ((Obj80406E20 *)arg0->f4C)->f4C0);
    cond = fn_801CC084(((Obj80406808 *)arg0->f4C)->f94) == 3;
    if (cond) goto count;
    {
        void *unit = arg0->f4C;
        struct {bool value;} isKind = {false};
        if (fn_801CC084(((Obj80406E20 *)unit)->f94) == 1 || fn_801CC084(((Obj80406E20 *)unit)->f94) == 2) isKind.value = true;
        if (isKind.value) goto count;
    }
    cond = fn_801CC084(((Obj80406808 *)arg0->f4C)->f94) == 4;
    if (!cond) goto done6;
count:
    if (e != 0) {
        cond = fn_801CC084(((N_fn_80192DD4_e *)e)->f94) == 0;
        if (cond) {
            t = ((N_fn_80192DD4_e *)e)->f94;
            if (lbl_8056FF6C == 0) {
                idx = t * 16;
                ((s32 *)lbl_8056FF68)[idx]++;
            }
            if (lbl_8056FF6C == 0) {
                idx = t * 16 + 1;
                ((s32 *)lbl_8056FF68)[idx]++;
            }
            if (lbl_8056FF6C == 0) {
                idx = t * 16 + 2;
                ((s32 *)lbl_8056FF68)[idx]++;
            }
        }
    }
done6:
    fn_801BE51C(arg0->f4C);
    ((Obj80406E20 *)arg0->f4C)->f4 |= 0x08000000;
    ((N_fn_80192DD4_arg0 *)arg0)->f60++;
    }
}

void fn_8019379C(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }

void fn_801937C8(void *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573420;
    f32 v;
    void *p;

    fn_801BE340();
    if ((((T_fn_801937C8_arg0 *)arg0)->f48 & 3) == 0) {
        p = lbl_8056FFC8;
        if ((((T_lbl_8056FFC8 *)p)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80573420;
        } else {
            v = ((T_lbl_8056FFC8 *)p)->f50;
        }
        ((T_fn_801937C8_arg0 *)arg0)->f70 = ((T_fn_801937C8_arg0 *)arg0)->f70 + v;
    }
}

void fn_80193834(S80193834 *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_801C113C(void *);
s32 fn_8019F284(void *,s32);
s32 fn_801B2D10(void *,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
void fn_80193AB0(void *);
void fn_801CAC58(void *);
Ret801C8D28 fn_801C8D28(void *);
s32 fn_801A5D48(void *,void *,s32,s32,s32);
M2C_UNK fn_8001169C(void *);
s32 fn_801B2D98(void *,u32,s32);
void fn_8019FC44(s32,s32,f32);
extern s32 lbl_8056FF48;
extern s32 lbl_805738F4;
extern s32 lbl_805738F8;
extern const f32 lbl_80573420;
Obj80406E20 *obj; void **cursor; u32 count,i; u32 index; Obj80406E20_f21C *table; void *entry; s32 value;
obj=(Obj80406E20 *)(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->fF0);
if(obj) switch(arg2) {
case -1:
 if(!obj->f21C) value=0;
 else { index=fn_801B2D10(obj,5); table=(Obj80406E20_f21C *)obj->f21C;
 if(index>=((T_80192BB8_9 *)table->f18)->f8) entry=0;
 else entry=(u8*)table->f1C+index*12;
 if(entry) { if(((T_fn_80193834_entry *)entry)->f8==0) value=0; else value=((T_fn_80193834_entry *)entry)->f0; } else value=0;
 }
 if(value) {
 if(((T_lbl_8056FF48 *)lbl_8056FF48)->f4&2) {
 fn_801A5D48(obj,((T_lbl_8056FF48 *)lbl_8056FF48)->f6C,fn_801C113C(obj),1,6);
 fn_8001169C(((T_lbl_8056FF48 *)lbl_8056FF48)->f6C);
 ((T_lbl_8056FF48_2 *)lbl_8056FF48)->f6C=0;
 }
 fn_801B1148((s32)obj,5,0,-1);
 } else {
 obj->fB0|=0x4002;
 fn_80193AB0(obj);
 if(Actor_IsZero(obj)) {
 fn_801C8D28(obj);
 count=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
 cursor=(void**)((u8*)lbl_8056FFBC+0x228);
 for(i=0;i<count;cursor++,i++) {
 void *other=*cursor;
 if(obj!=other && ((u32)((Obj80406808 *)other)->f4C8)==(u32)obj->f90) fn_801CAC58(other);
 }
 }
 }
 ((Obj80406E20_f1A8 *)obj->f1A8)->fC8 = 0;
 break;
case 1: obj->fB0|=0x20; break;
case 2: case 4:
 if(arg3>=0) { if(arg2==2 && obj->f46C) obj=(Obj80406E20 *)obj->f46C; fn_801B2D98(obj,arg3,1); } break;
case 3: case 5:
 if(arg3>=0) { if(arg2==3 && obj->f46C) obj=(Obj80406E20 *)obj->f46C; fn_801B2D98(obj,arg3,0); } break;
case 6: fn_8019FC44(lbl_805738F4,1,lbl_80573420); break;
case 7: fn_8019FC44(lbl_805738F8,1,lbl_80573420); break;
}
}

void fn_80193AB0(void *arg0) {
    ((S80193AB0 *)arg0)->fA4 &= 0xFEFFFFFF;
    ((S80193AB0 *)arg0)->fAC |= 1;
    if ((((S80193AB0 *)arg0)->f54 & 0x1000) == 0) {
        ((Obj80406E20V *) arg0)->m801C01AC();
    }
}

void fn_80193AE8(s32 arg0) {
    M2C_UNK fn_800F0030(s32);
    fn_800F0030(arg0 - 0x34);
}

static void fn_80197728(Obj80405854 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);

extern const char lbl_803C2BB0[];

s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2);

void fn_801B3A84(void *arg0, s32 arg1);

extern s32 lbl_8056FF6C;

/* .sdata2 pool of this file (0x80573420-0x80573438), named: other units reference these labels */
#ifdef __cplusplus
#endif
extern const f32 lbl_80573420 = 0.0f;
extern const f32 lbl_80573424 = 20.0f;
extern const f32 lbl_80573428 = 10.0f;
extern const f32 lbl_8057342C = 1.0f;
extern const f32 lbl_80573430 = 0.3f;
#ifdef __cplusplus

#endif

/* dm2-tail-begin */
/* .data tail 0x80405854-0x804058A8 (fn_80192BB8's vtable) */
extern void fn_800F0240();
extern void fn_800F02DC();

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
M2C_UNK fn_800F0030(s32);  /* as declared above */
void *lbl_80405854[21] = {
    0, 0, &fn_800F0030, &fn_80192DD4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8019379C,
    &fn_803ABC74, &fn_801937C8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80192CA0, 0, 0,
    &fn_80193AE8, &fn_8019A3D0, &fn_800F0240, &fn_80192CDC,
    &fn_800F02DC
};  /* 0x80405854 size 0x54 */
/* dm2-tail-end */

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C24A0[16] = "def+SLG/UNIT";

s32 lbl_8056FF48 = 0;

} /* extern "C" */
