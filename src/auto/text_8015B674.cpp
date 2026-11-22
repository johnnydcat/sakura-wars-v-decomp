/* Functions from 0x8015B674 to 0x8015C634, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80402B20.h"
#include "cls/Obj803EC450.h"

extern "C" {
typedef struct P_fn_8015C030_arg0 { u8 pad[4]; u32 flags; } P_fn_8015C030_arg0;
/* structs of this unit (struct conversion, hgen) */
/* S_clearFlag10IfFree_8015B674: first parameter of clearFlag10IfFree */
#define S_clearFlag10IfFree_8015B674_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x190]; \
    s32 f198;
typedef struct S_clearFlag10IfFree_8015B674 { S_clearFlag10IfFree_8015B674_MEMBERS } S_clearFlag10IfFree_8015B674;
/* S_isBusy_8015B674: first parameter of isBusy */
#define S_isBusy_8015B674_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    u8 *f50; \
    u8 p54[0x14]; \
    struct S_isBusy_8015B674_f68 *f68; \
    void *f6C;
typedef struct S_isBusy_8015B674 { S_isBusy_8015B674_MEMBERS } S_isBusy_8015B674;
/* S8015B674_p: pointer type inferred from use (tinf): fn_8015B674:p */
#define S8015B674_p_MEMBERS \
    u8 p0[0x80]; \
    struct S8015B674_p *f80; \
    u8 p84[0x150]; \
    u8 *f1D4;
typedef struct S8015B674_p { S8015B674_p_MEMBERS } S8015B674_p;
/* S8015C0B0_data: pointer type inferred from use (tinf): fn_8015C0B0:data */
#define S8015C0B0_data_MEMBERS \
    u8 p0[0x7E]; \
    s16 f7E;
typedef struct S8015C0B0_data { S8015C0B0_data_MEMBERS } S8015C0B0_data;
/* S8015C0B0_obj: pointer type inferred from use (tinf): fn_8015C0B0:obj */
#define S8015C0B0_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct S8015C0B0_obj { S8015C0B0_obj_MEMBERS } S8015C0B0_obj;
/* S8015C294_obj: pointer type inferred from use (tinf): fn_8015C294:obj */
#define S8015C294_obj_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    f32 f1C;
typedef struct S8015C294_obj { S8015C294_obj_MEMBERS } S8015C294_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct S_isBusy_8015B674_f68 S_isBusy_8015B674_f68;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_80402718 T_lbl_80402718;
typedef struct T_lbl_8056FF88_f88 T_lbl_8056FF88_f88;
typedef struct T_fn_8015B674_data T_fn_8015B674_data;
typedef struct T_lbl_8056FF88_f88_f1D4 T_lbl_8056FF88_f88_f1D4;
typedef struct T_8015B674_7 T_8015B674_7;
typedef struct T_8015B674_8 T_8015B674_8;
typedef struct T_8015B674_8_f8 T_8015B674_8_f8;
typedef struct T_8015B674_8_f8_f50 T_8015B674_8_f8_f50;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define S_isBusy_8015B674_f68_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x364]; \
    s32 f3F8;
struct S_isBusy_8015B674_f68 { S_isBusy_8015B674_f68_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88_f88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_80402718_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x18]; \
    s32 f54;
struct T_lbl_80402718 { T_lbl_80402718_MEMBERS };
#define T_lbl_8056FF88_f88_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x2C]; \
    struct T_lbl_8056FF88_f88 *f80;
struct T_lbl_8056FF88_f88 { T_lbl_8056FF88_f88_MEMBERS };
#define T_fn_8015B674_data_MEMBERS \
    u8 p0[0x3F8]; \
    s32 f3F8;
struct T_fn_8015B674_data { T_fn_8015B674_data_MEMBERS };
#define T_lbl_8056FF88_f88_f1D4_MEMBERS \
    u8 p0[0x344]; \
    s32 f344;
struct T_lbl_8056FF88_f88_f1D4 { T_lbl_8056FF88_f88_f1D4_MEMBERS };
#define T_8015B674_7_MEMBERS \
    u8 p0[0x60]; \
    struct Obj80403420 *f60; \
    struct Obj80403420 *f64;
struct T_8015B674_7 { T_8015B674_7_MEMBERS };
#define T_8015B674_8_MEMBERS \
    u8 p0[0x8]; \
    struct T_8015B674_8_f8 *f8;
struct T_8015B674_8 { T_8015B674_8_MEMBERS };
#define T_8015B674_8_f8_MEMBERS \
    u8 p0[0x50]; \
    struct T_8015B674_8_f8_f50 *f50;
struct T_8015B674_8_f8 { T_8015B674_8_f8_MEMBERS };
#define T_8015B674_8_f8_f50_MEMBERS \
    u8 p0[0x4]; \
    struct S8015C294_obj *f4;
struct T_8015B674_8_f8_f50 { T_8015B674_8_f8_f50_MEMBERS };

s32 fn_8019F284(s32,s32);
f32 fn_80381560(s32);

extern s32 lbl_8056FFBC;

typedef struct SlotPair {
    s32 a;
    s32 b;
} SlotPair;

typedef struct FlagSlot {
    SlotPair on;
    SlotPair off;
    u8 pad10[0xC];
    s32 flag;
} FlagSlot;

extern FlagSlot lbl_80402718[5];

struct Entry804027B8 {
    s32 enabled;
    s32 index;
    u8 pad[0x1C];
};

s32 fn_80188764();
extern void *lbl_8056FF40;

static inline BOOL isBusy(S_isBusy_8015B674 *mgr) {
    BOOL busy = 0;

    if (mgr->f4 != 0 || mgr->f8 != 0) {
        busy = 1;
    }
    return busy;
}

static inline bool isFlagged84Mask(u64 mask) {
    if (!lbl_8056FF40 || !fn_80188764()) {
        return 0;
    }
    return (((T_lbl_8056FF40 *)lbl_8056FF40)->f84 & mask) > 0;
}

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);

void fn_801583F8(void *arg0);

void fn_80158A6C(void *arg0, s32 arg1);

M2C_UNK fn_801590DC(void *arg0,f32 arg1);

M2C_UNK fn_8015927C(void *arg0, f32 farg0);

void fn_80159B94(void *arg0, s32 arg1, f32 farg0);

void fn_80159EE8(void *arg0, f32 farg0);

M2C_UNK fn_80159F58(void *arg0, f32 farg0);

f32 fn_8015A540(void *arg0, f32 t);

void fn_8015A98C(void *arg0, s32 arg1);

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1);

void fn_8015AEB4(void *arg0);

void fn_8015B170(void *arg0, s32 arg1);

s32 fn_8015B594(const void *arg0);

/* fn_8015B674 is built with dont_inline on (its callees stay calls), so these are macros. */

static inline BOOL isBusy8015(void) {
    BOOL busy = FALSE;
    if (((S_isBusy_8015B674 *)lbl_8056FFBC)->f4 != 0 || ((S_isBusy_8015B674 *)lbl_8056FFBC)->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

typedef struct V_clearFlag10IfFree_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 {
    u8 p0[0x54];
    u32 f54;
} V_clearFlag10IfFree_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198;
static inline void clearFlag10IfFree(S_clearFlag10IfFree_8015B674 *arg0) {
    if (!isBusy8015()) {
        if (fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198) == 0 ||
            (((V_clearFlag10IfFree_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198)))->f54 & 0x100000)) {
            arg0->f4 &= ~0x10;
        }
    }
}

typedef struct V_fn_8015B674_fn_8019F284_lbl_8056FFBC_0x64_arg0__f198 {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x3C];
    s32 f94;
    u8 p98[0x14];
    u32 fAC;
    u8 pB0[0x3A4];
    s32 f454;
} V_fn_8015B674_fn_8019F284_lbl_8056FFBC_0x64_arg0__f198;
typedef struct V_fn_8015B674_q_q__f344_4 {
    u8 p0[0x1B8];
    s32 f1B8;
} V_fn_8015B674_q_q__f344_4;
void fn_8015B674(void *arg0, s32 arg1) {
    void fn_8015BD3C(Obj80402B20 *);
    void fn_8015BD9C(void *);
    void fn_8015BDD8(void *);
    void fn_8015BE24(Obj80402B20 *);
    f32 fn_8015BF14(Obj80402B20 *);
    void fn_8015BF38(Obj80402B20 *);
    void fn_8015BFC8(Obj80402B20 *);
    void fn_8015C030(P_fn_8015C030_arg0 *arg0);
    void fn_8015BEA8(void *);
    void fn_8015C054(void *);
    void fn_8015C0B0(Obj80402B20 *);
    void fn_8015C294(Obj80402B20 *);
    void fn_8015C388(void *);
    void fn_8015C39C(void *);
    void fn_8015C3CC(Obj80402B20 *, s32);
    void fn_8015C4A0(Obj80402B20 *);
    void fn_8015C4D0(Obj80402B20 *);
    void fn_8015C538(void *);
    void fn_8015C5D8(Obj80402B20 *);
    s32 fn_801A216C(void);
    s32 fn_801C128C(s32);
    M2C_UNK fn_801480E4(void *, s32);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730A4;
    s32 data;
Obj80402B20 *input=(Obj80402B20 *)arg0;

    data = fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198);
    if (arg1 != 8 && arg1 != 2 && data == 0) {
        return;
    }
    switch (arg1) {
    case 8:
fn_8015BD3C((Obj80402B20 *)arg0);
        break;
    case 86:
fn_8015BD9C(arg0);
        break;
    case 30:
fn_8015BDD8(arg0);
        break;
    case 31:
fn_8015BE24((Obj80402B20 *)arg0);
        break;
    case 33:
fn_8015BF14((Obj80402B20 *)arg0);
        break;
    case 35:
fn_8015BF38((Obj80402B20 *)arg0);
        break;
    case 37:
fn_8015BFC8((Obj80402B20 *)arg0);
        break;
    case 39:
fn_8015C030((P_fn_8015C030_arg0 *)arg0);
        break;
    case 28:
fn_8015BEA8(arg0);
        break;
    case 29:
fn_8015C054(arg0);
        break;
    case 2:
    case 22:
    case 50:
    case 55:
    case 57:
    case 73:
    case 82:
    case 112:
    case 115:
    case 117:
    case 119:
((Obj80402B20 *)arg0)->f4 |= 0x10;
        break;
    case 25:
    case 83:
    case 91:
    case 116:
    case 120:
clearFlag10IfFree((S_clearFlag10IfFree_8015B674 *)arg0);
        break;
    case 79:
clearFlag10IfFree((S_clearFlag10IfFree_8015B674 *)arg0);
        fn_8015A540(arg0, lbl_805730A0);
        break;
    case 3:
if (((Obj80402B20 *)arg0)->f4C == 6 && !(((Obj80402B20 *)arg0)->f4 & 0x80) && ((T_fn_8015B674_data *)data)->f3F8 == 9) {
            ((Obj80402B20 *)arg0)->f4C = 7;
        }
        clearFlag10IfFree((S_clearFlag10IfFree_8015B674 *)arg0);
        fn_8015A98C(arg0, 0);
        fn_8015AAB8(arg0, 0);
        fn_8015A540(arg0, lbl_805730A0);
        break;
    case 118:
{
        s32 mgr = lbl_8056FFBC;
        s32 list = mgr + 0x64;
        if (((S_isBusy_8015B674 *)mgr)->f68->f3F8 != 0x19 && !isBusy((S_isBusy_8015B674 *)mgr) &&
            (fn_8019F284(list, ((Obj80402B20 *)arg0)->f198) == 0 ||
             (((V_fn_8015B674_fn_8019F284_lbl_8056FFBC_0x64_arg0__f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198)))->f54 & 0x100000))) {
            ((Obj80402B20 *)arg0)->f4 &= ~0x10;
        }
        break;
    }
    case 74:
fn_80159EE8(arg0, lbl_805730A0);
        fn_801480E4(((Obj80402B20 *)arg0)->f224, ((V_fn_8015B674_fn_8019F284_lbl_8056FFBC_0x64_arg0__f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198)))->f454);
        fn_8015A540(arg0, lbl_805730A0);
        if (((V_fn_8015B674_fn_8019F284_lbl_8056FFBC_0x64_arg0__f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198)))->fAC & 0x100) {
            clearFlag10IfFree((S_clearFlag10IfFree_8015B674 *)arg0);
        }
        break;
    case 72:
fn_8015C0B0((Obj80402B20 *)arg0);
        break;
    case 54:
    case 56:
    case 60:
fn_8015C294((Obj80402B20 *)arg0);
        break;
    case 16:
fn_8015C388(arg0);
        break;
    case 17:
fn_8015C39C(arg0);
        break;
    case 62:
if (!isUnset(((V_fn_8015B674_fn_8019F284_lbl_8056FFBC_0x64_arg0__f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198)))->f94) &&
            fn_801C128C(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198)) != 0 &&
            ((Obj80402B20 *)arg0)->f4C == 6) {
            ((Obj80402B20 *)arg0)->f4C = 7;
        }
        break;
    case 41:
    case 64:
    case 65:
if (((Obj80402B20 *)arg0)->f4C == 6 || (((Obj80402B20 *)arg0)->f4 & 0x40)) {
            ((Obj80402B20 *)arg0)->f4C = 7;
        }
        if (fn_801A216C() == 0) {
            clearFlag10IfFree((S_clearFlag10IfFree_8015B674 *)arg0);
        }
        break;
    case 92:
if (((Obj80402B20 *)arg0)->f4C == 0xA) {
            ((Obj80402B20 *)arg0)->f4 |= 0x10;
        }
        ((Obj80402B20 *)arg0)->f4 |= 0x40;
        break;
    case 94:
if ((((Obj80402B20 *)arg0)->f4C == 6 || (input->f4 & 0x40)) && !(input->f4 & 0x80)) {
            ((Obj80402B20 *)arg0)->f4C = 7;
        }
        clearFlag10IfFree((S_clearFlag10IfFree_8015B674 *)arg0);
        ((Obj80402B20 *)arg0)->f4 &= ~0x40;
        break;
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
fn_8015C3CC((Obj80402B20 *)arg0, arg1);
        break;
    case 99:
fn_8015C4A0((Obj80402B20 *)arg0);
        break;
    case 100:
fn_8015C4D0((Obj80402B20 *)arg0);
        break;
    case 111:
{
        void *p;
        u8 *q;
        s32 v;

        if (lbl_8056FF88 != 0) {
            p = ((T_lbl_8056FF88 *)lbl_8056FF88)->f88;
        } else {
            p = NULL;
        }
        p = ((S8015B674_p *)p)->f80;
        if (p == NULL) {
            v = 0;
        } else {
            q = ((S8015B674_p *)p)->f1D4;
            if (q != NULL) {
                v = ((V_fn_8015B674_q_q__f344_4 *)(q + ((T_lbl_8056FF88_f88_f1D4 *)q)->f344 * 4))->f1B8;
            } else {
                v = 0;
            }
        }
        fn_8015B170(arg0, v);
        break;
    }
    case 98:
fn_8015C538(arg0);
        break;
    case 20:
if ((void *)fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198) == ((S_isBusy_8015B674 *)lbl_8056FFBC)->f6C) {
            fn_8015A98C(arg0, 1);
            fn_8015AAB8(arg0, 1);
            fn_8015A540(arg0, lbl_805730A0);
            fn_80159EE8(arg0, lbl_805730A4);
        }
        break;
    case 13:
fn_80159EE8(arg0, lbl_805730A4);
        break;
    case 84:
fn_8015C5D8((Obj80402B20 *)arg0);
        break;
    }
}
void fn_8015BD3C(Obj80402B20 *arg0) {
    extern s32 lbl_8056FFBC;

    arg0->f198 = ((S_isBusy_8015B674_f68 *)((s32)((S_isBusy_8015B674 *)lbl_8056FFBC)->f68))->f90;
    arg0->f50 = fn_8015B594(arg0);
    if (!((s32)arg0->f4 & 0x20)) {
        arg0->f4C = 4;
    } else {
        arg0->f4C = 2;
    }
}

void fn_8015BD9C(void *arg0) {
    void fn_801583F8(void *);
    fn_801583F8(arg0);
    ((Obj80402B20 *)arg0)->f4 = (s32) ((s32)((Obj80402B20 *)arg0)->f4 & ~0x88);
}

void fn_8015BDD8(void *arg0) {
    M2C_UNK fn_80159F58(void *, f32);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805730A8;
    if (fn_8019F284(lbl_8056FFBC + 0x64, ((Obj80402B20 *)arg0)->f198) != 0) {
        fn_80159F58(arg0, lbl_805730A8);
    }
}

void fn_8015BE24(Obj80402B20 *arg0) {
    if (arg0->f214 == 0) {
        if (isFlagged84Mask(1)) {
            arg0->f21C = 5;
            return;
        }
        arg0->f21C = -5;
    }
}

void fn_8015BEA8(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730AC;
    Obj80403420 *temp_r3;

    fn_80165394(((T_8015B674_7 *)((Obj80402B20 *)arg0)->f60)->f60, 0xD, 0, -1, lbl_805730A0, lbl_805730A0);
    temp_r3 = (Obj80403420 *)((T_8015B674_7 *)((Obj80402B20 *)arg0)->f60)->f60;
    temp_r3->f128 |= 0x4000;
    ((T_8015B674_7 *)((Obj80402B20 *)arg0)->f60)->f60->f124 = lbl_805730AC;
}

f32 fn_8015BF14(Obj80402B20 *arg0) {
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_805730A0;

    if (!(((const u32 *) &arg0->f4)[0] & 0x80)) {
        return fn_8015A540(arg0, lbl_805730A0);
    }
    arg0->f4 |= 1;
}

typedef struct V_fn_8015BF38_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 {
    u8 p0[0x90];
    s32 f90;
    u8 p94[0x10];
    s32 fA4;
} V_fn_8015BF38_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198;
void fn_8015BF38(Obj80402B20 *arg0) {
    f32 fn_8015A540(void *, f32);
    s32 fn_8019F284(s32, s32);
    s32 fn_8019F648(s32, s32);
    extern const f32 lbl_805730A0;
    extern s32 lbl_8056FFBC;

    if (!((s32)arg0->f4 & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    if ((((V_fn_8015BF38_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198)))->fA4 & 0x40000000)
        || fn_8019F648(lbl_8056FFBC + 0x64, ((V_fn_8015BF38_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198)))->f90) < 0) {
        arg0->f4 |= 2;
    }
}

typedef struct V_fn_8015BFC8_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 {
    u8 p0[0xA4];
    s32 fA4;
} V_fn_8015BFC8_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198;
void fn_8015BFC8(Obj80402B20 *arg0) {
    f32 fn_8015A540(void *, f32);
    s32 fn_8019F284(s32, s32);
    extern const f32 lbl_805730A0;
    extern s32 lbl_8056FFBC;

    if (!((s32)arg0->f4 & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    if (!(((V_fn_8015BFC8_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198)))->fA4 & 0x40000000)) {
        arg0->f4 |= 2;
    }
}

void fn_8015C030(P_fn_8015C030_arg0 *arg0) {
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_805730A0;

    if (!(((const u32 *) &arg0->flags)[0] & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    arg0->flags |= 4;
}

void fn_8015C054(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    Obj80403420 *temp_r3;

    fn_80165394(((T_8015B674_7 *)((Obj80402B20 *)arg0)->f60)->f60, 0xC, 0, -1, lbl_805730A0, *(const f32 *) &lbl_805730A0);
    temp_r3 = (Obj80403420 *)((T_8015B674_7 *)((Obj80402B20 *)arg0)->f60)->f60;
    temp_r3->f128 &= 0xBFFF;
}

typedef struct V_fn_8015C0B0_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 {
    u8 p0[0x54];
    u32 f54;
} V_fn_8015C0B0_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198;
typedef struct V_fn_8015C0B0_lbl_8056FFBC__f50_index_16 {
    u8 p0[0x220];
    s16 f220;
    s16 f222;
} V_fn_8015C0B0_lbl_8056FFBC__f50_index_16;
void fn_8015C0B0(Obj80402B20 *arg0) {
void fn_8015AEB4(void*);
M2C_UNK fn_801590DC(void*,f32);
M2C_UNK fn_8015927C(void*,f32);
f32 fn_8015A540(void*,f32);
extern struct Entry804027B8 lbl_804027B8[];
extern const f32 lbl_805730A0; extern const f32 lbl_805730B0; extern const f32 lbl_805730B4; extern const f32 lbl_805730B8;
struct Entry804027B8 *entry;
S8015C0B0_obj *obj;
f32 value;
s32 busy=0;
s32 level;
s32 fn_801C0B18(s32);
S8015C0B0_data *data;
if(((S_isBusy_8015B674 *)lbl_8056FFBC)->f4 || ((S_isBusy_8015B674 *)lbl_8056FFBC)->f8) busy=1;
if(!busy && (fn_8019F284(lbl_8056FFBC+0x64,arg0->f198)==0 || (((V_fn_8015C0B0_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 *)(fn_8019F284(lbl_8056FFBC+0x64,arg0->f198)))->f54&0x100000))) arg0->f4&=~0x10;
fn_8015AEB4(arg0);
entry=&lbl_804027B8[0];
data=(S8015C0B0_data *)(void*)fn_8019F284(lbl_8056FFBC+0x64,arg0->f198);
if(data==NULL) level=0;
else {
s32 index=fn_801C0B18((s32)data);
level=(s16)(((V_fn_8015C0B0_lbl_8056FFBC__f50_index_16 *)(((S_isBusy_8015B674 *)lbl_8056FFBC)->f50+index*16))->f220/data->f7E);
}
value=lbl_805730B4*fn_80381560(level-1)+lbl_805730B0;
obj=(S8015C0B0_obj *)arg0->f60[entry->index];
obj->f9C=value;
{ u32 flags=obj->fF0;
obj->fA0=lbl_805730B8;
obj->fF0=flags|0x80000000; }
entry=&lbl_804027B8[1];
data=(S8015C0B0_data *)(void*)fn_8019F284(lbl_8056FFBC+0x64,arg0->f198);
if(data==NULL) level=0;
else {
s32 index=fn_801C0B18((s32)data);
level=(s16)(((V_fn_8015C0B0_lbl_8056FFBC__f50_index_16 *)(((S_isBusy_8015B674 *)lbl_8056FFBC)->f50+index*16))->f222/data->f7E);
}
value=lbl_805730B4*fn_80381560(level-1)+lbl_805730B0;
obj=(S8015C0B0_obj *)arg0->f60[entry->index];
obj->f9C=value;
{ u32 flags=obj->fF0;
obj->fA0=lbl_805730B8;
obj->fF0=flags|0x80000000; }
fn_801590DC(arg0,lbl_805730A0);
fn_8015927C(arg0,lbl_805730A0);
fn_8015A540(arg0,lbl_805730A0);
}
typedef struct V_fn_8015C294_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 {
    u8 p0[0x54];
    s32 f54;
} V_fn_8015C294_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198;
void fn_8015C294(Obj80402B20 *arg0) {
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    void fn_8015A98C(void *, s32);
    M2C_UNK fn_8015AAB8(void *, s32);
    f32 fn_80381560(s32);
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730BC;
    extern s32 lbl_8056FFBC;
    f32 scale;
    S8015C294_obj *obj;

    fn_8015A98C(arg0, 0);
    fn_8015AAB8(arg0, 0);
    ((T_lbl_80402718 *)lbl_80402718)->f34 = ((T_lbl_80402718 *)lbl_80402718)->f38 = ((T_lbl_80402718 *)lbl_80402718)->f54;
    scale = fn_80381560(((T_lbl_80402718 *)lbl_80402718)->f54) / lbl_805730BC;
    obj = (S8015C294_obj *)((T_8015B674_8 *)arg0->f68)->f8->f50->f4;
    obj->f18 = lbl_805730A0;
    obj->f1C = scale;
    fn_801590DC(arg0, lbl_805730A0);
    fn_8015927C(arg0, lbl_805730A0);
    if (!isBusy((S_isBusy_8015B674 *)lbl_8056FFBC)
        && (fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198) == 0
            || (((V_fn_8015C294_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198)))->f54 & 0x100000))) {
        arg0->f4 &= ~0x10;
    }
}

void fn_8015C388(void *arg0) {
    lbl_80402718[1].flag = 0;
}

void fn_8015C39C(void *arg0) {
    void fn_8015AEB4(void *);

    fn_8015AEB4(arg0);
    lbl_80402718[1].flag = 1;
}

typedef struct V_fn_8015C3CC_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 {
    u8 p0[0x54];
    s32 f54;
} V_fn_8015C3CC_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198;
void fn_8015C3CC(Obj80402B20 *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    extern s32 lbl_8056FFBC;
    u32 id;

    id = arg1 - 0x2C;
    if (id <= 4) {
        fn_80165394(((T_8015B674_7 *)arg0->f60)->f64, id + 0x3F, 0, -1, lbl_805730A0, lbl_805730A0);
    }
    fn_801590DC(arg0, lbl_805730A0);
    fn_8015927C(arg0, lbl_805730A0);
    if (!isBusy((S_isBusy_8015B674 *)lbl_8056FFBC)
        && (fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198) == 0
            || (((V_fn_8015C3CC_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 *)(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f198)))->f54 & 0x100000))) {
        arg0->f4 &= ~0x10;
    }
}

void fn_8015C4A0(Obj80402B20 *arg0) {
    s32 i;

    arg0->f19C = arg0->f198;
    for (i = 0; i < 5; i++) {
        if (i == 1) {
            continue;
        }
        lbl_80402718[i].flag = 1;
    }
}

void fn_8015C4D0(Obj80402B20 *arg0) {
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    s32 i;

    fn_8015B170(arg0, fn_8019F284(lbl_8056FFBC + 0x64, arg0->f19C));
    for (i = 0; i < 5; i++) {
        if (i == 1) continue;
        lbl_80402718[i].flag = 0;
    }
}

void fn_8015C538(void *arg0) {
    void fn_801583F8(void *);
    void fn_80159B94(void *, s32, f32);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_805730C0;
    void *temp;

    if (lbl_8056FF88 != 0) {
        temp = ((T_lbl_8056FF88 *)lbl_8056FF88)->f88;
    } else {
        temp = NULL;
    }
    switch (((T_lbl_8056FF88_f88 *)temp)->f80->f50) {
    case 1:
        fn_80159B94(arg0, 2, lbl_805730C0);
        fn_80159B94(arg0, 3, lbl_805730C0);
        break;
    case 2:
        fn_801583F8(arg0);
        break;
    case 4:
        ((Obj80402B20 *)arg0)->f4 = (s32)((Obj80402B20 *)arg0)->f4 | 0x10;
        break;
    }
}

typedef struct V_fn_8015C5D8_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 {
    u8 p0[0x3F8];
    s32 f3F8;
} V_fn_8015C5D8_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198;
void fn_8015C5D8(Obj80402B20 *arg0) {
void fn_80159EE8(void *, f32);
s32 fn_8019F284(s32,s32);
extern s32 lbl_8056FFBC;
extern const f32 lbl_805730A4;
s32 state=((V_fn_8015C5D8_fn_8019F284_lbl_8056FFBC_0x64_arg0_f198 *)(fn_8019F284(lbl_8056FFBC+0x64,arg0->f198)))->f3F8;
switch(state) {case 5: case 11: return; default: fn_80159EE8(arg0,lbl_805730A4); }
}

/* data (moved from auto_data/sdata2_80573090.c) */
extern const f32 lbl_805730A0 = 0.0f;
extern const f32 lbl_805730A4 = 2.0f;
extern const f32 lbl_805730A8 = 0.1f;
extern const f32 lbl_805730AC = 20.0f;
extern const f32 lbl_805730B0 = 130.0f;
extern const f32 lbl_805730B4 = 45.0f;
extern const f32 lbl_805730B8 = 408.0f;
extern const f32 lbl_805730BC = 10.0f;
extern const f32 lbl_805730C0 = 1.0f;

} /* extern "C" */
