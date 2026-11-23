/* Functions from 0x8013B974 to 0x8013CCF0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* Obj8040071C: vtable lbl_8040071C (auto/text_8013B974.cpp); ctor/dtor fn_8013C2F8, fn_8013C36C; alloc size 0x40; base Obj804013B8 (as in cls/Obj804013B8.h; member types as this unit uses them) */
typedef struct Obj8040071C {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    void *f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    struct T8013C420_owner *f2C;
    s32 f30;
    s32 f34;
    f32 f38;
    struct T8013C420_p *f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} Obj8040071C;
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/Obj803EC338.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T8013C420_p: object behind fn_8013C420:p (inferred from its accesses, s51) */
typedef struct T8013C420_p {
    void *f0;
    s32 f4;
    s32 f8;
    u8 pC[0xC];
    u32 f18;
    u32 f1C;
    u8 p20[0x28];
    struct S801A0C20 *f48;
    u8 p4C[0x8];
    u32 f54;
    u8 p58[0x4C];
    u32 fA4;
    u8 pA8[0x4];
    u32 fAC;
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x1C];
    u32 fE8;
    s32 fEC;
    u8 pF0[0xC];
    f32 fFC;
    u8 p100[0x4];
    s32 f104;
    u8 p108[0x8];
    s32 f110;
    u8 p114[0x30];
    s32 f144;
    s32 f148;
    s32 f14C;
    u8 p150[0xCC];
    void *f21C;
    u8 p220[0x28];
    s32 f248;
    u8 p24C[0x4];
    s32 f250;
} T8013C420_p;
/* Obj804006C0: vtable lbl_804006C0 (auto/text_8013B974.c) */
typedef struct Obj804006C0 {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
} Obj804006C0;
#include "cls/Obj804070A8.h"
/* T8013C420_owner: first parameter of fn_801B27DC (as in cls/T8013C420_owner.h; member types as this unit uses them) */
typedef struct T8013C420_owner {
    u8 p0[0x90];
    s32 f90;
    s32 f94;
    u8 p98[0xC];
    s32 fA4;
    u8 pA8[0x4];
    u32 fAC;
    s32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    u8 pDC[0x10];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    u8 pF8[0x58];
    u8 f150[0x58];
    struct T_S801B27DC_1A8 *f1A8;
    u8 p1AC[0x1C];
    f32 f1C8;
    u8 p1CC[0x4];
    f32 f1D0;
    u8 p1D4[0x4];
    f32 f1D8;
    u8 p1DC[0x4];
    s32 f1E0;
    u8 p1E4[0x4];
    s32 f1E8;
    u8 p1EC[0x30];
    struct S801B27DC_f21C *f21C;
    u8 p220[0x18];
    void *f238;
    u8 p23C[0x218];
    s32 f454;
    u8 p458[0x74];
    s32 f4CC;
} T8013C420_owner;
/* T8013C420_p: first parameter of fn_801B3040 (as in cls/T8013C420_p.h; member types as this unit uses them) */
#include "cls/S8039E528.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_8013B974_f21C S_SelValue8013AC4C_8013B974_f21C;
typedef struct Obj80400748_f220 Obj80400748_f220;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S801B27DC_f21C S801B27DC_f21C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct S801B27DC_f1E0 S801B27DC_f1E0;
typedef struct S_SelValue8013AC4C_8013B974_f21C_f18 S_SelValue8013AC4C_8013B974_f21C_f18;
typedef struct Obj80400748_f220_f18 Obj80400748_f220_f18;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct S801B27DC_f21C_f18 S801B27DC_f21C_f18;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_8013C420_entry T_fn_8013C420_entry;
#define S_SelValue8013AC4C_8013B974_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8013B974_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8013B974_f21C { S_SelValue8013AC4C_8013B974_f21C_MEMBERS };
#define Obj80400748_f220_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    struct Obj80400748_f220_f18 *f18; \
    u8 p1C[0x28]; \
    u32 f44; \
    struct Obj80400748_f220_f18 *f48;
struct Obj80400748_f220 { Obj80400748_f220_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    s32 f88; \
    void *f8C; \
    u8 p90[0xC]; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x54]; \
    void *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define S801B27DC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S801B27DC_f21C_f18 *f18; \
    void *f1C;
struct S801B27DC_f21C { S801B27DC_f21C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T8013C420_p *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define S801B27DC_f1E0_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct S801B27DC_f1E0 { S801B27DC_f1E0_MEMBERS };
#define S_SelValue8013AC4C_8013B974_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8013B974_f21C_f18 { S_SelValue8013AC4C_8013B974_f21C_f18_MEMBERS };
#define Obj80400748_f220_f18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct Obj80400748_f220_f18 { Obj80400748_f220_f18_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
#define S801B27DC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S801B27DC_f21C_f18 { S801B27DC_f21C_f18_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_8013C420_entry_MEMBERS \
    struct T8013C420_p *f0; \
    s32 f4; \
    u8 f8; \
    u8 f9;
struct T_fn_8013C420_entry { T_fn_8013C420_entry_MEMBERS };
M2C_UNK fn_801C19C8(void *, s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

extern s32 lbl_8056FF6C;

void fn_8039E528(void *, void *);

extern T_lbl_8056FF40 *lbl_8056FF40;
extern T_lbl_8056FFC8 *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

s32 fn_8000D760(s32);

void *fn_8001787C(s32);

s32 fn_801C113C(void *);

static inline bool SelectionStateIs(void *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_8000ECA8(const void *, ...);
M2C_UNK fn_80147574(void *, s32);
M2C_UNK fn_8000D810(void *);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);

extern T_lbl_8056FF88 *lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F055C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

M2C_UNK fn_801B7410(void *);

#pragma push

static inline s32 SelValue8013AC4C(Obj80400748 *owner, s32 id, s32 variant) {
    T_SelValue8013AC4C_entry *entry;
    u32 index;
    S_SelValue8013AC4C_8013B974_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = (S_SelValue8013AC4C_8013B974_f21C *)owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = (T_SelValue8013AC4C_entry *)((u8 *)table->f1C + index * 12);
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

#pragma pop

typedef struct Obj80400748_8013B974 { u8 p0[0x4D4]; union { s32 f4D4; Obj80406E20V *f4D4_1; void *f4D4_2; }; s32 f4D8; s32 f4DC; } Obj80400748_8013B974;
typedef struct T8013B974_lbl_8056FF68 {
    u8 p0[0x248];
    s32 f248;
} T8013B974_lbl_8056FF68;
void *fn_8013B974(Obj80400748 *arg0) {
    M2C_UNK fn_801A3E10(void *);
    s32 fn_8000D760(s32);
    s32 fn_8036A918(s32, s32, s32);
    extern void *lbl_80400748[];
    extern void *lbl_8056FF68;
    
    Obj80400748_f220 *owner;
    Obj80400748_f220_f18 *entry;
    s32 v;
    s32 obj;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_80400748);
    arg0->f34 = ((u8 *)lbl_80400748) + 0x38;
    arg0->f4CC = 0;
    arg0->f4D0 = 0;
    ((Obj80400748_8013B974 *)arg0)->f4D4 = 0;
    ((Obj80400748_8013B974 *)arg0)->f4D8 = 0;
    ((Obj80400748_8013B974 *)arg0)->f4DC = 0;
    arg0->f4E0 = 0;
    arg0->f4E4 = 0;
    arg0->f4E8 = 0;
    arg0->f4EC = 0;
    arg0->f4F0 = 0;
    arg0->f4F4 = 0;
    arg0->f4F8 = 0;
    arg0->f4FC = 0;
    arg0->f500 = 0;
    arg0->f504 = 0;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f18;
    if (entry == NULL || owner->f14 <= 1) {
        v = 0;
    } else {
        v = entry->f4;
    }
    arg0->f4CC = v;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f48;
    if (entry == NULL || owner->f44 <= 1) {
        v = 0;
    } else {
        v = entry->f4;
    }
    arg0->f4D0 = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, arg0->f4CC, arg0->f4D0);
    }
    ((Obj80400748_8013B974 *)arg0)->f4D4 = obj;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f18;
    if (entry == NULL || owner->f14 <= 2) {
        v = 0;
    } else {
        v = entry->f8;
    }
    ((Obj80400748_8013B974 *)arg0)->f4D8 = v;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f48;
    if (entry == NULL || owner->f44 <= 2) {
        v = 0;
    } else {
        v = entry->f8;
    }
    ((Obj80400748_8013B974 *)arg0)->f4DC = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, ((Obj80400748_8013B974 *)arg0)->f4D8, ((Obj80400748_8013B974 *)arg0)->f4DC);
    }
    arg0->f4E0 = obj;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f18;
    if (entry == NULL || owner->f14 <= 3) {
        v = 0;
    } else {
        v = entry->fC;
    }
    arg0->f4E4 = v;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f48;
    if (entry == NULL || owner->f44 <= 3) {
        v = 0;
    } else {
        v = entry->fC;
    }
    arg0->f4E8 = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, arg0->f4E4, arg0->f4E8);
    }
    arg0->f4EC = obj;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f18;
    if (entry == NULL || owner->f14 <= 4) {
        v = 0;
    } else {
        v = entry->f10;
    }
    arg0->f4F0 = v;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f48;
    if (entry == NULL || owner->f44 <= 4) {
        v = 0;
    } else {
        v = entry->f10;
    }
    arg0->f4F4 = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, arg0->f4F0, arg0->f4F4);
    }
    arg0->f4F8 = obj;

    arg0->fBC = 0.0f;
    arg0->fC0 = 0.0f;
    arg0->fC4 = 0.0f;
    arg0->fC8 = 1.0f;
    arg0->fDC = 0.0f;
    arg0->fE0 = 0.0f;
    arg0->fE4 = 0.0f;
    arg0->fE8 = 1.0f;
    if (((T8013B974_lbl_8056FF68 *)lbl_8056FF68)->f248 == 0) {
        arg0->fB0 |= 4;
    }
    return arg0;
}

void *fn_8013BC1C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_804006C0[];
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_804006C0);
        temp_r3->f34 = ((u8 *)lbl_804006C0) + 0x38;
    }
    return temp_r3;
}

void fn_8013BC80(Obj80400748 *arg0) {
    M2C_UNK fn_801A0DC8(s32, s32);
    M2C_UNK fn_801A47CC(s32);
    extern T_lbl_8056FF88 *lbl_8056FF88;
    Obj80406E20V *a;
    Obj80406E20V *b;
    Obj80406E20V *c;
    Obj80406E20V *d;

    if (((s32)lbl_8056FF88->f9C) != 0) {
        fn_801A0DC8((lbl_8056FF88->f9C)->f48, 0x40);
    }
    fn_801A47CC((s32) arg0);
    a = ((Obj80400748_8013B974 *)arg0)->f4D4_1;
    arg0->f4CC = 0;
    arg0->f4D0 = 0;
    ((Obj80400748_8013B974 *)arg0)->f4D8 = 0;
    ((Obj80400748_8013B974 *)arg0)->f4DC = 0;
    arg0->f4E4 = 0;
    arg0->f4E8 = 0;
    arg0->f4F0 = 0;
    arg0->f4F4 = 0;
    if (a != NULL) {
        a->m803ABC68();
        ((Obj80400748_8013B974 *)arg0)->f4D4_2 = NULL;
    }
    b = (Obj80406E20V *)arg0->f4E0;
    if (b != NULL) {
        b->m803ABC68();
        arg0->f4E0 = 0;
    }
    c = (Obj80406E20V *)arg0->f4EC;
    if (c != NULL) {
        c->m803ABC68();
        arg0->f4EC = 0;
    }
    d = (Obj80406E20V *)arg0->f4F8;
    if (d != NULL) {
        d->m803ABC68();
        arg0->f4F8 = 0;
    }
}

typedef struct T8013BD84_lbl_8056FF68 {
    u8 p0[0x248];
    s32 f248;
} T8013BD84_lbl_8056FF68;
void fn_8013BD84(Obj80400748 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801A18C8(s32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    s32 fn_801865A8(s32, s32, s32);
    extern void *lbl_8056FF68;
    extern T_lbl_8056FF88 *lbl_8056FF88;
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    Vec4 q;
    f32 z;
    f32 x;
    f32 y;
    s32 v;

    fn_803ABC68(arg0);
    x = arg0->fBC;
    y = arg0->fC0;
    q.x = x;
    q.y = y;
    q.z = z = arg0->fC4;
    q.w = arg0->fC8;
    q.y = fn_8039E128(1.0f);
    q.z = z;
    x = q.x;
    q.w = 1.0f;
    arg0->fBC = x;
    arg0->fC0 = (f32) (f64) q.y;
    arg0->fC4 = q.z;
    arg0->fC8 = q.w;
    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
    if (!(arg0->f4 & 0x40000000)) {
        if (((T8013BD84_lbl_8056FF68 *)lbl_8056FF68)->f248 != 0) {
            if (arg0->f504 != 0 && fn_801A18C8(0x40) == 0) {
                fn_801A1818(0x40, 1, 0, -1, 0.0f);
            }
        } else {
            arg0->f504 = 0;
            if ((u32) fn_801A18C8(0x40) == 1) {
                fn_801A1880(0x40);
            }
        }
        if (lbl_8056FFBC->f10 == 1 && arg0->f500 != 0) {
            if ((void *) lbl_8056FF88 != NULL) {
                v = lbl_8056FF88->f80;
            } else {
                v = 0;
            }
            if (fn_801865A8(v, 5, 0x64) != 0) {
                arg0->f500 = 0;
            }
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T8013BEE8_lbl_8056FF68 {
    u8 p0[0x248];
    s32 f248;
} T8013BEE8_lbl_8056FF68;
void fn_8013BEE8(Obj80400748 *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FB90(s32);
    f32 fn_801BC04C();
    M2C_UNK fn_801A5778(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, s32);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E3D0(void *, void *, void *);
    extern void *lbl_8056FF68;
    extern s32 lbl_805709A0;

    u8 m[0x30];
    u8 bone[0x30];
    s32 v1[4];
    s32 v2[4];
    s32 v3[4];
    s32 v4[4];
    s32 v5[4];
    s32 v6[4];

    if (((T8013BEE8_lbl_8056FF68 *)lbl_8056FF68)->f248 == 0
            || arg0->f4FC != 0
            || fn_801BC04C() < 0.01f) {
        return;
    }
    fn_801A5778(arg0);
    if (arg0->f4 & 0x40000000) {
        return;
    }
    fn_8000FC28();
    fn_8000FB90(1);
    fn_8036AFF0(arg0->f1A8, (void *) bone, 0);
    fn_80362950(lbl_805709A0);
    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);

    v1[0] = 0; v1[1] = 0; v1[2] = 0; v1[3] = 0;
    *(f32 *) v1 = (-91.0f);
    ((f32 *) v1)[1] = 38.0f;
    ((f32 *) v1)[2] = 18.0f;
    fn_8039E338(m, m, v1);
    v2[0] = 0; v2[1] = 0; v2[2] = 0; v2[3] = 0;
    *(f32 *) v2 = 2.0f;
    ((f32 *) v2)[1] = 2.0f;
    ((f32 *) v2)[2] = 2.0f;
    fn_8039E3D0(m, m, v2);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(((Obj80400748_8013B974 *)arg0)->f4D4);

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    v3[0] = 0; v3[1] = 0; v3[2] = 0; v3[3] = 0;
    *(f32 *) v3 = (-91.0f);
    ((f32 *) v3)[1] = 38.0f;
    ((f32 *) v3)[2] = (-18.0f);
    fn_8039E338(m, m, v3);
    v4[0] = 0; v4[1] = 0; v4[2] = 0; v4[3] = 0;
    *(f32 *) v4 = 2.0f;
    ((f32 *) v4)[1] = 2.0f;
    ((f32 *) v4)[2] = 2.0f;
    fn_8039E3D0(m, m, v4);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(((Obj80400748_8013B974 *)arg0)->f4D4);

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(arg0->f4E0);
    fn_8036B730(arg0->f4EC);
    fn_8036B730(arg0->f4F8);

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    v5[0] = 0; v5[1] = 0; v5[2] = 0; v5[3] = 0;
    *(f32 *) v5 = 220.0f;
    ((f32 *) v5)[1] = 0.0f;
    ((f32 *) v5)[2] = 0.0f;
    fn_8039E338(m, m, v5);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(arg0->f4E0);
    fn_8036B730(arg0->f4EC);
    fn_8036B730(arg0->f4F8);

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    v6[0] = 0; v6[1] = 0; v6[2] = 0; v6[3] = 0;
    *(f32 *) v6 = 440.0f;
    ((f32 *) v6)[1] = 0.0f;
    ((f32 *) v6)[2] = 0.0f;
    fn_8039E338(m, m, v6);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(arg0->f4E0);
    fn_8036B730(arg0->f4EC);
    fn_8036B730(arg0->f4F8);
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
}
#pragma global_optimizer reset

typedef struct T8013C1D4_lbl_8056FF68 {
    u8 p0[0x248];
    s32 f248;
} T8013C1D4_lbl_8056FF68;
void fn_8013C1D4(Obj80400748 *arg0, s32 arg1) {
M2C_UNK fn_801BC2B8(s32);
M2C_UNK fn_801A1880(s32);
s32 fn_801A18C8(s32);
extern void *lbl_8056FF68;
extern T_lbl_8056FFBC *lbl_8056FFBC;
BOOL ready;
((M2C_UNK (*)(void *,s32))fn_801BC2B8)(arg0,arg1);
switch(arg1) {
case 17: arg0->f4FC=0; break;
case 0: case 8: case 13: case 72: case 74:
if(((T8013C1D4_lbl_8056FF68 *)lbl_8056FF68)->f248) arg0->f504=1;
break;
case 16:
arg0->f4FC=1;
ready=SelectionStateIs(lbl_8056FFBC->f68,1);
if(ready && ((T8013C1D4_lbl_8056FF68 *)lbl_8056FF68)->f248) arg0->f500=1;
break;
case 12: case 71:
arg0->f504=0;
if(fn_801A18C8(64)) fn_801A1880(64);
break;
}
}

void *fn_8013C2F8(Obj8040071C *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(const void *, ...);
    extern void *lbl_8040071C[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_8040071C);
    arg0->f14 = ((u8 *)lbl_8040071C) + 0xC;
    arg0->f0 = 0x4E52544D;
    arg0->f34 = 0;
    arg0->f3C = 0;
    fn_8000ECA8("[SLG][Think] Start Train1.");
    return arg0;
}

void *fn_8013C36C(Obj8040071C *arg0, s32 arg1) {
    extern void *lbl_8040071C[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_8040071C);
        arg0->f14 = ((u8 *)lbl_8040071C) + 0xC;
        fn_801B3A84((s32)arg0->f2C, 0x2710);
        fn_801B3A84((s32)arg0->f2C, 0x271A);
        ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x1A);
        fn_8000ECA8("[SLG][Think] End Train1.");
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

typedef struct T8013C420_lbl_8056FF68 {
    u8 p0[0x248];
    s32 f248;
    u8 p24C[0x4];
    s32 f250;
    u8 p254[0x4];
    s32 f258;
} T8013C420_lbl_8056FF68;
typedef struct T8013C420_e {
    u8 p0[0x1E0];
    void* f1E0;
} T8013C420_e;
typedef struct Obj8040071C_8013B974_2 {
    u8 p0[0x3C];
    void*volatile f3C;
} Obj8040071C_8013B974_2;
void fn_8013C420(Obj8040071C *arg0) {
u32 fn_801B2D10(void*,s32);
void *fn_801C39F0(s32,s32,s32,s32,void*,void*,s32);
M2C_UNK fn_801B27DC(void*,s32);
M2C_UNK fn_801B3040(void*,s32,s32);
void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801C8D28(void*);
M2C_UNK fn_801CBE8C(s32);
void *fn_8036B098(s32,s32);
f32 fn_80381560(s32);
M2C_UNK fn_8039E2A8(void*,void*,void*);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
s32 fn_80188764(void);
M2C_UNK fn_8016FB80(s32);
M2C_UNK fn_800B15F8(void *, void *);
M2C_UNK fn_800B167C(void *, void *);
extern void *lbl_8056FF68;
extern T_lbl_8056FF40 *lbl_8056FF40;
extern T_lbl_8056FFC8 *lbl_8056FFC8;
extern s32 lbl_8056FF6C;
extern T_lbl_8056FF88 *lbl_8056FF88;
extern T_lbl_8056FFBC *lbl_8056FFBC;

T8013C420_owner *owner; T8013C420_owner *own4; S801B27DC_f21C *tbl; T_fn_8013C420_entry *entry; T8013C420_p *p; S801B27DC_f1E0 *obj; void *effect;
u32 index;
s32 state,val,vA,vB,vC,vD,tmp,value,ok; Obj803EC338 *anim;
f32 f1,g3,g2,g1,g0,fc3,fc2,fc1,fc0;

switch(arg0->f34){
case 0:
p=(T8013C420_p *)lbl_8056FF68;
if(p->f248==0){
if(p->f250>=2){
arg0->f34=1;
if(lbl_8056FF6C==0)((T8013C420_lbl_8056FF68 *)lbl_8056FF68)->f250=0;
return;
}
if(lbl_8056FF6C==0)(p)->f250=p->f250+1;
arg0->f4|=0x08000000;
return;
}
arg0->f4|=0x08000000;
return;
case 1: {
f32 sp48[4] = {5000.0f, 80.0f, 0.0f, 0.0f};
s32 sp38[4] = {0, 0xC000, 0, 0};
if(*(s32*)&lbl_8056FF88!=0)val=lbl_8056FF88->f88; else val=0;
owner=arg0->f2C;
effect=fn_801C39F0(val,owner->f90,0,owner->f454,sp48,sp38,-1);
((Obj8040071C_8013B974_2 *)arg0)->f3C=effect; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
((volatile Obj8040071C *)arg0)->f34=2;
}
case 2:
owner=arg0->f2C;
if(owner->f21C==0) val=0;
else {
index=fn_801B2D10(owner,0x44);
tbl=owner->f21C;
if(index>=tbl->f18->f8) entry=0;
else entry=(T_fn_8013C420_entry *)((u8*)tbl->f1C+index*12);
if(entry!=0){ if(entry->f8==0) val=0; else val=((s32)entry->f0); }
else val=0;
}
if(val==0)break;
owner=arg0->f2C;
if(owner->f21C==0) p=0;
else {
index=fn_801B2D10(owner,0x44);
tbl=owner->f21C;
if(index>=tbl->f18->f8) entry=0;
else entry=(T_fn_8013C420_entry *)((u8*)tbl->f1C+index*12);
if(entry!=0){ if(entry->f8==0) p=0; else p=entry->f0; }
else p=0;
}
vA=p->f4;
owner=arg0->f2C;
if(owner->f21C==0) vC=0;
else {
index=fn_801B2D10(owner,0x44);
tbl=owner->f21C;
if(index>=tbl->f18->f8) entry=0;
else entry=(T_fn_8013C420_entry *)((u8*)tbl->f1C+index*12);
if(entry!=0){ if(entry->f9==0) vC=0; else vC=entry->f4; }
else vC=0;
}
vB=(s32)fn_801B3700(arg0->f2C,vC,0x2710,1);
own4=arg0->f2C;
if(own4->f21C==0) vD=0;
else {
index=fn_801B2D10(own4,0x44);
tbl=(own4->f21C);
if(index>=tbl->f18->f8) entry=0;
else entry=(T_fn_8013C420_entry *)((u8*)tbl->f1C+index*12);
if(entry!=0){ if(entry->f9<=1) vD=0; else vD=entry->f4+0xC; }
else vD=0;
}
effect=fn_801B3700(arg0->f2C,vD,0x2710,0);
if(vA==0||vB==0||effect==0)break;
{
fn_801B27DC(arg0->f2C,vA);
fn_801B3040(effect,arg0->f2C->f90,-1);
arg0->f38=0.0f;
owner=arg0->f2C;
owner->fB0&=~4;
if(lbl_8056FF6C==0)((T8013C420_lbl_8056FF68 *)lbl_8056FF68)->f248=1;
fn_801A1818(0x40,1,1,-1,0.0f);
owner=arg0->f2C;
((Obj80406E20V*)owner)->m801BE074(0x1A,1,-1);
arg0->f34=3;
}
case 3: {
s32 sp58[12];
s32 sp28[4];
p=lbl_8056FFC8->f5C;
if((p->f18&0x0ED00000)==0x0ED00000)f1=0.0f;
else f1=lbl_8056FFC8->f50;
arg0->f38=arg0->f38+f1;
effect=fn_8036B098(((s32)(arg0->f2C)->f1A8),0);
own4=arg0->f2C;
fn_801C8D28(own4);
fn_8039E2A8(sp58,own4->f150,effect);
fn_8039E528(sp28,sp58);
fc0=20.0f;
fc1=80.0f;
fc2=0.0f;
fc3=1.0f;
if(((void *)arg0->f3C)!=0){
f1=fn_80381560(0);
p=arg0->f3C;
p->fBC=fc0+(((S8039E528 *)sp28)->f0+f1);
p->fC0=fc1;
p->fC4=fc2;
p->fC8=fc3;
p->fA4|=0x02000000;
p->fB0|=0x40;
}
f1=arg0->f38;
if(!(f1>300.0f)){
if(((T8013C420_lbl_8056FF68 *)lbl_8056FF68)->f258!=1)break;
if(!(f1>10.0f))break;
if(!lbl_8056FF40||!fn_80188764())ok=0;
else ok=(lbl_8056FF40->f80&0x200020)!=0;
if(ok==0)break;
}
fn_801B27DC(arg0->f2C,0);
obj=0;
((T8013C420_e *)arg0->f2C)->f1E0=obj;
owner=arg0->f2C;
owner->fAC|=0x200;
if(((T8013C420_lbl_8056FF68 *)lbl_8056FF68)->f258==0){
fn_8016FB80(0);
obj=(S801B27DC_f1E0 *)(lbl_8056FF88 ? lbl_8056FF88->f8C : NULL);
anim=(Obj803EC338 *)(obj->f50);
if(anim!=0){
f32 sp18[4] = {-290.0f, 101.0f, 173.0f, 0.0f};
f32 sp8[4] = {0.0f, 101.0f, 0.0f, 0.0f};
fn_800B15F8((void *)anim, (void *)sp18);
fn_800B167C((void *)anim, (void *)sp8);
}
}
if(lbl_8056FF6C==0)((T8013C420_lbl_8056FF68 *)lbl_8056FF68)->f258=1;
g0=20.0f;
g1=80.0f;
g2=0.0f;
g3=1.0f;
if(((void *)arg0->f3C)!=0){
f1=fn_80381560(0);
p=arg0->f3C;
p->fBC=g0+f1;
p->fC0=g1;
p->fC4=g2;
p->fC8=g3;
p->fA4|=0x02000000;
p->fB0|=0x40;
fn_801CBE8C((s32)arg0->f3C);
}
arg0->f4|=0x08000000;
break;
}
}
}

s32 fn_8013CAEC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8013CB04(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110((void *)arg0, arg1);
}

s32 fn_8013CB1C(Obj804006C0 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return (s32) fn_8013C2F8((Obj8040071C *)temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_8013CB7C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8013CBF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8013CC60(s32 arg0) {
    M2C_UNK fn_8013CB7C(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8013CB7C)(arg0 - 0x34);
}

void fn_8013CC68(s32 arg0, s32 arg1) {
    void fn_8013C1D4(Obj80400748 *, s32);
    fn_8013C1D4((Obj80400748 *)(arg0 - 0x34), arg1);
}

void fn_8013CC70(s32 arg0) {
    void *fn_8013C36C(Obj8040071C *arg0, s32 arg1);
    ((void * (*)(s32))fn_8013C36C)(arg0 - 0x14);
}

void fn_8013CC78(s32 arg0) {
    M2C_UNK fn_8013CBF4(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8013CBF4)(arg0 - 0x34);
}

void fn_8013CC80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013CCF0(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4F0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, s32, s32, s32, s32))fn_8013CCF0)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013CCF0(void *arg0);

/* data (moved from auto_data/data_804006C0.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_801C6308();
extern void fn_803ABC6C();
extern void fn_801C6584();
extern void fn_803ABC74();
extern void fn_801C659C();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_801C6278();
extern void fn_8019A3D0();
extern void fn_801C7CC8();

extern void fn_801A54E8();
extern void fn_801A54EC();

extern void fn_801A5624();

extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();

extern void fn_801BC388();
extern void fn_801B2B30();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801C03C4();
extern void fn_801B9138();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801A7E28();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
void *lbl_804006C0[23] = {
    0, 0, &fn_8013CBF4, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_8013CC78, &fn_8019A3D0, &fn_800F0240, &fn_8013CB1C,
    &fn_8013CB04, &fn_8013CAEC, &fn_801C7CC8
};
void *lbl_8040071C[11] = {
    0, 0, &fn_8013C36C, 0,
    0, &fn_8013CC70, &fn_8019A3D0, &fn_800F0240,
    &fn_8013C420, &fn_800F02D8, &fn_800F02D4
};
void *lbl_80400748[58] = {
    0, 0, &fn_8013CB7C, &fn_801A54E8,
    &fn_801A54EC, &fn_8013BD84, &fn_801A5624, &fn_8013BEE8,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8013BC80, 0, 0,
    &fn_8013CC60, &fn_800F0478, &fn_8013CC68, &fn_8013C1D4,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_8013BC1C, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

} /* extern "C" */
