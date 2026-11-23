/* Functions from 0x80116D8C to 0x801180C4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406808.h"
#include "cls/Obj804070A8.h"
#include "cls/S801B3040.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_801B4334: object returned by fn_801B4334 (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x58]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* Obj803DF4E0_f18: object pointed to by Obj803DF4E0.f18 (pointee struct, s52) */
#define Obj803DF4E0_f18_MEMBERS \
    u32 f0; \
    void *f4; \
    u32 f8; \
    u8 pC[0x8]; \
    void *f14;
typedef struct Obj803DF4E0_f18 { Obj803DF4E0_f18_MEMBERS } Obj803DF4E0_f18;
/* Obj80406E20_f8C: object pointed to by Obj80406E20.f8C (pointee struct, s52) */
#define Obj80406E20_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct Obj80406E20_f8C { Obj80406E20_f8C_MEMBERS } Obj80406E20_f8C;
/* S_GetActorEffectId17888_80116D8C_f21C: object pointed to by S_GetActorEffectId17888_80116D8C.f21C (pointee struct, s52) */
#define S_GetActorEffectId17888_80116D8C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_GetActorEffectId17888_80116D8C_f21C_f18 *f18; \
    void *f1C;
typedef struct S_GetActorEffectId17888_80116D8C_f21C { S_GetActorEffectId17888_80116D8C_f21C_MEMBERS } S_GetActorEffectId17888_80116D8C_f21C;
/* S_GetActorEffectId17888_80116D8C: first parameter of GetActorEffectId17888 */
#define S_GetActorEffectId17888_80116D8C_MEMBERS \
    u8 p0[0x21C]; \
    S_GetActorEffectId17888_80116D8C_f21C *f21C;
typedef struct S_GetActorEffectId17888_80116D8C { S_GetActorEffectId17888_80116D8C_MEMBERS } S_GetActorEffectId17888_80116D8C;
/* Obj803FCB90: vtable lbl_803FCB90 (auto/text_80116D8C.c) */
#define Obj803FCB90_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FCB90_f4C *f4C;
typedef struct Obj803FCB90 { Obj803FCB90_MEMBERS } Obj803FCB90;
/* pointee structs (pointer analysis, s58) */
typedef struct S_GetActorEffectId17888_80116D8C_f21C_f18 S_GetActorEffectId17888_80116D8C_f21C_f18;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct Obj803FCB90_f4C Obj803FCB90_f4C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_GetActorEffectId17888_entry T_GetActorEffectId17888_entry;
typedef struct T_fn_80116ED0_var_r3_2 T_fn_80116ED0_var_r3_2;
#define S_GetActorEffectId17888_80116D8C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_GetActorEffectId17888_80116D8C_f21C_f18 { S_GetActorEffectId17888_80116D8C_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3A0]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define Obj803FCB90_f4C_MEMBERS \
    u8 p0[0x238]; \
    void *f238;
struct Obj803FCB90_f4C { Obj803FCB90_f4C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_GetActorEffectId17888_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_GetActorEffectId17888_entry { T_GetActorEffectId17888_entry_MEMBERS };
#define T_fn_80116ED0_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80116ED0_var_r3_2 { T_fn_80116ED0_var_r3_2_MEMBERS };
extern const f32 lbl_80572878;
extern const f32 lbl_8057287C;
extern const f32 lbl_80572880;
extern const f32 lbl_80572884;
extern const f32 lbl_80572888;
extern const f32 lbl_8057288C;
extern const f32 lbl_80572890;
extern const f32 lbl_80572894;
extern const f32 lbl_80572898;
extern const f32 lbl_8057289C;
extern const f32 lbl_805728A0;
extern const f32 lbl_805728A4;
extern const f32 lbl_805728A8;
extern const f32 lbl_805728AC;

extern void *lbl_803FCB90[];
extern void *lbl_803FCBEC[];
extern void *lbl_803FCC40[];
extern void *lbl_803FCC94[];

extern T_lbl_8056FFBC *lbl_8056FFBC;

extern T_lbl_8056FF40 *lbl_8056FF40;
extern T_lbl_8056FFC8 *lbl_8056FFC8;

s32 fn_80188764(void);

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

static inline void ActorVt_v44(Obj80406E20V *obj, s32 a, s32 b) { obj->m801BE074(a, b, -1); }

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);

static inline s32 GetActorEffectId17888(S_GetActorEffectId17888_80116D8C *owner, s32 id, u32 n) {
    u32 index;
    S_GetActorEffectId17888_80116D8C_f21C *data;
    T_GetActorEffectId17888_entry *entry;
    if (!owner->f21C) return 0;
    index = fn_801B2D10(owner, id);
    data = owner->f21C;
    if (index >= data->f18->f8) entry = 0;
    else entry = (T_GetActorEffectId17888_entry *)((u8 *)data->f1C + index * 12);
    if (entry) {
        if (entry->f9 <= n) return 0;
        return entry->f4 + n * 12;
    }
    return 0;
}

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

typedef struct {
    u8 pad[0x4D0];
    u32 kind;
} KindView8011641C;

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_8019F284(s32, s32);

s32 fn_800F453C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_80194B70(void *);

M2C_UNK fn_80194C38(s32);

s32 fn_8019F2E8(s32, s32, s32);

/* Obj803FCC94Ex: Obj803FCC94 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803FCC94Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    void *f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s16 f6C; \
    s16 f6E; \
    s16 f70; \
    s16 f72; \
    s16 f74; \
    s16 f76; \
    s16 f78; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    s16 f80; \
    s16 f82; \
    s16 f84; \
    s16 f86; \
    s16 f88; \
    s16 f8A; \
    Obj80406E20_f8C *f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    u32 f9C; \
    s32 fA0; \
    u32 fA4; \
    s32 fA8; \
    s32 fAC; \
    u32 fB0; \
    s32 fB4; \
    u32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x8]; \
    u16 *f114; \
    u8 p118[0x4]; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    f32 f130; \
    f32 f134; \
    f32 f138; \
    u8 p13C[0x10]; \
    s32 f14C; \
    u8 p150[0x30]; \
    s32 f180; \
    struct Obj80405D28 *f184; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    s32 f1A8; \
    u8 *f1AC; \
    u32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    s32 f1BC; \
    s32 f1C0; \
    f32 f1C4; \
    f32 f1C8; \
    f32 f1CC; \
    f32 f1D0; \
    u8 p1D4[0x4]; \
    f32 f1D8; \
    s32 f1DC; \
    s32 f1E0; \
    u8 p1E4[0x8]; \
    void *f1EC; \
    u8 p1F0[0x8]; \
    s32 f1F8; \
    s32 f1FC; \
    u8 p200[0x18]; \
    s32 f218; \
    void *f21C; \
    void *f220; \
    s32 f224; \
    s32 f228; \
    s32 f22C; \
    s32 f230; \
    s32 f234; \
    void *f238; \
    s32 f23C; \
    void *f240; \
    u8 p244[0x20]; \
    f32 f264; \
    f32 f268; \
    u8 p26C[0x4]; \
    f32 f270; \
    u8 p274[0x4]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    u8 p29C[0xB4]; \
    s32 f350; \
    u8 p354[0x4]; \
    s32 f358; \
    u8 p35C[0x4]; \
    s16 f360; \
    s16 f362; \
    u8 p364[0x34]; \
    s32 f398; \
    s32 f39C; \
    f32 f3A0; \
    f32 f3A4; \
    f32 f3A8; \
    f32 f3AC; \
    s32 f3B0; \
    s32 f3B4; \
    s32 f3B8; \
    f32 f3BC; \
    f32 f3C0; \
    f32 f3C4; \
    f32 f3C8; \
    u8 p3CC[0x4]; \
    f32 f3D0; \
    s32 f3D4; \
    f32 f3D8; \
    f32 f3DC; \
    s32 f3E0; \
    s32 f3E4; \
    void *f3E8; \
    s32 f3EC; \
    void *f3F0; \
    void *f3F4; \
    s32 f3F8; \
    s32 f3FC; \
    void *f400; \
    u8 p404[0x30]; \
    f32 f434; \
    f32 f438; \
    f32 f43C; \
    f32 f440; \
    f32 f444; \
    f32 f448; \
    f32 f44C; \
    f32 f450; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    s32 f460; \
    s32 f464; \
    s32 f468; \
    Obj80406E20 *f46C; \
    s32 f470; \
    u8 p474[0x30]; \
    s32 f4A4; \
    s32 f4A8; \
    u8 p4AC[0x10]; \
    void *f4BC; \
    s32 f4C0; \
    s32 f4C4; \
    s32 f4C8; \
    s32 f4CC; \
    s32 f4D0; \
    f32 f4D4; \
    f32 f4D8; \
    f32 f4DC; \
    f32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803FCC94Ex { Obj803FCC94Ex_MEMBERS } Obj803FCC94Ex;
void *fn_80116D8C(Obj803FCC94Ex *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    M2C_UNK fn_80117164(Obj803FCC94Ex *);
    s32 id;
    fn_801A3E10(arg0);
    arg0->f10 = lbl_803FCC94;
    arg0->f34 = ((u8 *)lbl_803FCC94) + 0x38;
    fn_801C1B48(arg0, ((u8 *)lbl_803FCC94));
    id = arg0->f94;
    arg0->f4CC = -1;
    switch (id) {
    case 0xFAE:
        arg0->f4D4 = lbl_80572878;
        arg0->f4D8 = lbl_8057287C;
        arg0->f4DC = lbl_80572880;
        arg0->f4E0 = lbl_80572884;
        break;
    case 0xFAF:
        arg0->f4D4 = lbl_80572880;
        arg0->f4D8 = lbl_8057287C;
        arg0->f4DC = lbl_80572880;
        arg0->f4E0 = lbl_80572884;
        break;
    case 0xFB0:
        arg0->f4D4 = lbl_80572880;
        arg0->f4D8 = lbl_8057287C;
        arg0->f4DC = lbl_80572878;
        arg0->f4E0 = lbl_80572884;
        break;
    }
    fn_80117164(arg0);
    return arg0;
}

void *fn_80116E6C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = lbl_803FCB90;
        temp_r3->f34 = ((u8 *)lbl_803FCB90) + 0x38;
    }
    return temp_r3;
}

s32 fn_80116ED0(Obj803FCC94Ex *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801173A0(Obj803FCC40 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_80117560(Obj803FCBEC *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    Obj803EC3F8 *temp_r5;
    T_fn_80116ED0_var_r3_2 *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) arg0->f8C->f4 == (u32) arg0 &&
        ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = (Obj803EC3F8 *)arg0->f21C;
                if (temp_r3 >= ((Obj803DF4E0_f18 *)temp_r5->f18)->f8) {
                    var_r3_2 = 0;
                } else {
                    var_r3_2 = (T_fn_80116ED0_var_r3_2 *)((char *) (void *)temp_r5->f1C + temp_r3 * 0xC);
                }
                if (var_r3_2 != NULL) {
                    if (var_r3_2->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3_2->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, arg0->f46C->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x80);
        if (var_r3 != 0) {
            return (s32) fn_801173A0((Obj803FCC40 *)var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x1A:
        var_r3 = (s32) fn_8001787C(0xA0);
        if (var_r3 != 0) {
            return (s32) fn_80117560((Obj803FCBEC *)var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void fn_801170B8(Obj803FCC94Ex *arg0) {
    M2C_UNK fn_80117164(Obj803FCC94Ex *);
    M2C_UNK fn_8019F2E8(void *, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    fn_803ABC68(arg0);
    if (!(arg0->f4 & 0x40000000)) {
        fn_80117164(arg0);
        if (fn_8019F2E8((void *)(((s32)lbl_8056FFBC) + 0x64), arg0->f4D0 + 0xFA6, 0) != 0) {
            arg0->f48 = 2;
            arg0->fAC |= 0x200;
            arg0->f54 &= 0xFFFFDFFF;
            arg0->f54 &= 0xFFF7FFFF;
            return;
        }
        arg0->f48 = 1;
        arg0->fAC &= 0xFFFFFDFF;
        arg0->f54 |= 0x2000;
        arg0->f54 |= 0x80000;
    }
}

M2C_UNK fn_80117164(Obj803FCC94Ex *arg0) {
    M2C_UNK fn_8036B1F4(void *, s32, s32, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_8039E28C(void *);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_801CAC58(void *);
    f32 local[4];
    void *p;
    void *h;
    KindView8011641C *view;

    view = (KindView8011641C *) arg0;
    p = (void *) fn_8036B1F4((void *)arg0->f46C->f1A8, 0x48, 0, 0);
    fn_8039E750(local, p, &arg0->f4D4);
    if (local[2] < lbl_80572888) {
        view->kind = 0;
    } else if ((local[2] < lbl_8057288C) && (local[0] > lbl_80572890)) {
        view->kind = 1;
    } else if (local[0] > lbl_80572894) {
        view->kind = 2;
    } else if ((local[2] > lbl_80572890) && (local[0] > lbl_80572890)) {
        view->kind = 3;
    } else if (local[2] > lbl_80572894) {
        view->kind = 4;
    } else if ((local[2] > lbl_80572890) && (local[0] < lbl_8057288C)) {
        view->kind = 5;
    } else if (local[0] < lbl_80572888) {
        view->kind = 6;
    } else {
        view->kind = 7;
    }
    if (arg0->f184 != 0) {
        fn_8039E28C(arg0->f184);
        switch (view->kind) {
        case 0:
            fn_8039E9C0(arg0->f184, arg0->f184, 0x8000);
            break;
        case 1:
            fn_8039E9C0(arg0->f184, arg0->f184, 0x6000);
            break;
        case 2:
            fn_8039E9C0(arg0->f184, arg0->f184, 0x4000);
            break;
        case 3:
            fn_8039E9C0(arg0->f184, arg0->f184, 0x2000);
            break;
        case 4:
            fn_8039E9C0(arg0->f184, arg0->f184, 0);
            break;
        case 5:
            fn_8039E9C0(arg0->f184, arg0->f184, 0xE000);
            break;
        case 6:
            fn_8039E9C0(arg0->f184, arg0->f184, 0xC000);
            break;
        case 7:
            fn_8039E9C0(arg0->f184, arg0->f184, 0xA000);
            break;
        }
        arg0->fA4 |= 0x2000000;
        arg0->fB0 |= 0x40;
    }
    fn_801CAC58(arg0);
}

void *fn_801173A0(Obj803FCC40 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FCC40);
    v = lbl_8057287C;
    arg0->f10 = p;
    arg0->f34 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    arg0->f7C = 0;
    return arg0;
}

void fn_801173F8(Obj803FCC40 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    R_fn_801B4334 *p;
    Obj80406808 *obj;
    void *node;
    f32 v;
    f32 cur;

    fn_803ABC68(arg0);
    p = (R_fn_801B4334 *)(void *) fn_801B4334((s32)arg0->f4C, 4);
    if (arg0->f78 == 0 && p != NULL
        && ((Obj80406808 *)arg0->f4C)->f184 != NULL) {
        fn_8039E270((u8 *) p + 0x114, ((Obj80406808 *)arg0->f4C)->f184);
        p->fE8 |= 2;
        arg0->f78 = 1;
    }
    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = lbl_8057287C;
    } else {
        v = lbl_8056FFC8->f50;
    }
    cur = arg0->f74 + v;
    arg0->f74 = cur;
    if (arg0->f7C == 0 && cur > lbl_80572898) {
        obj = (Obj80406808 *)arg0->f4C;
        node = (void *)obj->f46C;
        switch (obj->f94) {
        case 0xFAE:
            fn_801B2D98((s32) node, 0x4F, 1);
            fn_801B2D98((s32) node, 0x57, 0);
            break;
        case 0xFAF:
            fn_801B2D98((s32) node, 0x4D, 1);
            fn_801B2D98((s32) node, 0x55, 0);
            break;
        case 0xFB0:
            fn_801B2D98((s32) node, 0x4E, 1);
            fn_801B2D98((s32) node, 0x56, 0);
            break;
        }
        arg0->f7C = 1;
    }
}

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void *fn_80117560(Obj803FCBEC *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8039E750(void *, void *, void *);
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    void *fn_801C39F0(s32, s32, s32, s32, void *, void *, s32);
    M2C_UNK fn_80194B70(void *);
    M2C_UNK fn_8039E28C(void *);
    
    extern const Vec4 lbl_803BD008;
    extern const Vec4 lbl_803BD018;
    extern M2C_UNK lbl_8056FF88;
    f32 m[9];
    Vec4 q;
    Vec4 res;
    Vec4 q2;
    s32 dir[3];
    Obj80406808 *obj;
    s32 var_r3;
    s32 var_r3_2;

    fn_80194B70(arg0);
    arg0->f10 = lbl_803FCBEC;
    arg0->f34 = ((u8 *)lbl_803FCBEC) + 0x38;
    ((Obj80406E20 *)arg0->f4C)->f84 = 0xF;
    arg0->f94 = -1;
    if ((s32)((Obj80406808 *)arg0->f4C)->f184 == 0) {
        return arg0;
    }
    *(Vec4Words *)&q = *(Vec4Words *)&lbl_803BD008;
    m[0] = lbl_8057287C;
    m[1] = lbl_8057289C;
    m[2] = lbl_8057287C;
    m[3] = lbl_80572884;
    m[4] = lbl_8057287C;
    m[5] = lbl_805728A0;
    m[6] = lbl_8057287C;
    m[7] = lbl_80572884;
    m[8] = lbl_805728A4;
    fn_8039E750(&q, ((Obj80406808 *)arg0->f4C)->f184, &q);
    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80;
    } else {
        var_r3 = 0;
    }
    ((s32 (*)(void *, Vec4 *, f32 *, Vec4 *, s32, s32, f32)) fn_80142D94)(
        (void *) fn_801866F0((void *) var_r3, 2), &res, m, &q, 1, 1, lbl_805728A8);
    *(Vec4Words *)&q2 = *(Vec4Words *)&lbl_803BD018;
    fn_8039E750(&q2, ((Obj80406808 *)arg0->f4C)->f184, &q2);
    dir[2] = 0;
    dir[1] = 0;
    dir[0] = 0;
    if (q2.z < lbl_80572888) {
        dir[1] = 0x8000;
    } else if ((q2.z < lbl_8057288C) && (q2.x > lbl_80572890)) {
        dir[1] = 0x6000;
    } else if (q2.x > lbl_80572894) {
        dir[1] = 0x4000;
    } else if ((q2.z > lbl_80572890) && (q2.x > lbl_80572890)) {
        dir[1] = 0x2000;
    } else if (q2.z > lbl_80572894) {
        dir[1] = 0;
    } else if ((q2.z > lbl_80572890) && (q2.x < lbl_8057288C)) {
        dir[1] = 0xE000;
    } else if (q2.x < lbl_80572888) {
        dir[1] = 0xC000;
    } else {
        dir[1] = 0xA000;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        var_r3_2 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f88;
    } else {
        var_r3_2 = 0;
    }
    obj = (Obj80406808 *)fn_801C39F0(var_r3_2, ((Obj80406808 *)arg0->f4C)->f90, 8, (s32)((Obj80406808 *)arg0->f4C)->f454, &res, dir, -1);
    if (obj == NULL) {
        return arg0;
    }
    obj->fB0 |= 4;
    arg0->f98 = 0;
    arg0->f94 = obj->f90;
    arg0->f9C = 0;
    fn_8039E28C((u8 *) arg0 + 0x64);
    if ((s32)((Obj80406808 *)arg0->f4C)->f184 != 0) {
        fn_8039E270((u8 *) ((u32) arg0 + 0x64), ((Obj80406808 *)arg0->f4C)->f184);
    }
    return arg0;
}

void fn_80117844(Obj803FCBEC *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_80194C34(void *);

    fn_801B3A84((s32)arg0->f4C, 0x4E20);
    fn_801A1880(0x28);
    fn_80194C34(arg0);
}

void fn_80117888(Obj803FCBEC *arg0) {
    M2C_UNK fn_80194C3C(void *);
    M2C_UNK fn_801B3688(s32, s32);
    M2C_UNK fn_8016FB80(s32);
    M2C_UNK fn_8016F954(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_8019F284(s32, s32);
    S801B3040 *a;
    S801B3040 *b;
    s32 flag;
    f32 mtx[12];

    if (arg0->f4 & 0x40000000) return;
    if (arg0->f94 < 0) {
        fn_80194C3C(arg0);
        return;
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        flag = 0;
    } else {
        flag = (lbl_8056FF40->f80 & 0x200020) != 0;
    }
    if (flag && arg0->f98 >= 1) {
        if (arg0->f98 < 4) {
            arg0->f98 = 4;
        } else {
            arg0->f98 = 7;
        }
    }
    switch ((u32)arg0->f98) {
    case 0:
        if (GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x44, 0) == 0) return;
        a = (S801B3040 *)fn_801B3700(arg0->f4C, GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x44, 0), 0x4E20, 1);
        b = (S801B3040 *)fn_801B3700(arg0->f4C, GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x44, 1), 0x4E20, 0);
        if (a == NULL) return;
        if (b == NULL) return;
        fn_801B3A84((s32)arg0->f4C, 0x2B5C);
        fn_8039E28C(mtx);
        fn_801B3040(a, ((Obj80406E20 *)((Obj80406808 *)arg0->f4C)->f46C)->f90, -1);
        fn_8039E270((u8 *)a + 0x114, (u8 *)arg0 + 0x64);
        a->fE8 |= 2;
        fn_801B3040(b, ((Obj80406E20 *)((Obj80406808 *)arg0->f4C)->f46C)->f90, -1);
        ActorVt_v44((Obj80406E20V *)arg0->f4C, 0x19, 1);
        arg0->f98 = 1;
    case 1:
        if (++arg0->f9C <= 0x1E) return;
        arg0->f98 = 2;
    case 2:
        a = (S801B3040 *)fn_801B3700(arg0->f4C, GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x44, 2), 0x4E20, 0);
        if (a == NULL) return;
        fn_8039E28C(mtx);
        fn_801B3040(a, ((Obj80406E20 *)((Obj80406808 *)arg0->f4C)->f46C)->f90, -1);
        fn_8039E270((u8 *)a + 0x114, (u8 *)arg0 + 0x64);
        a->fE8 |= 2;
        fn_801A1818(0x28, 0, 1, -1, lbl_805728AC);
        arg0->f98 = 3;
        arg0->f9C = 0;
    case 3:
        if (++arg0->f9C <= 0x46) return;
        arg0->f98 = 4;
    case 4:
        fn_801B3A84((s32)arg0->f4C, 0x4E20);
        arg0->f98 = 5;
    case 5:
        a = (S801B3040 *)fn_801B3700(arg0->f4C, GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x42, 0), 0x4E20, 0);
        if (a == NULL) return;
        fn_801B3040(a, arg0->f94, -1);
        fn_8016FB80(2);
        fn_8016F954(arg0->f94);
        b = (S801B3040 *)(void *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f94);
        if (b != NULL) {
            b->fB0 &= ~4;
        }
        ActorVt_v44((Obj80406E20V *)arg0->f4C, 0x1A, 1);
        arg0->f98 = 6;
        arg0->f9C = 0;
    case 6:
        arg0->f9C++;
        if (fn_801B3688((s32)arg0->f4C, 0x4E20) == 0) return;
        arg0->f98 = 7;
    case 7:
        fn_80194C3C(arg0);
    }
}

s32 fn_80117E00(Obj803FCB90 *arg0, s32 arg1);
M2C_UNK fn_80117E70(void *arg0, s32 arg1);
M2C_UNK fn_80117EE8(void *arg0, s32 arg1);
M2C_UNK fn_80117F58(void *arg0, s32 arg1);
void * fn_80117FC8(void *arg0, s32 arg1);
void fn_80118034(s32 arg0);
void fn_8011803C(s32 arg0, s32 arg1);
void fn_80118044(s32 arg0);
void fn_8011804C(s32 arg0, s32 arg1);

M2C_UNK fn_801B7410(void *);

extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_80194D64();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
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
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FCB90[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80117FC8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011804C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_80117E00, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_803FCBEC[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80117F58, (void *)fn_80117888, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80194D64, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80117844, (void *)0x00000000, (void *)0x00000000, (void *)fn_80118044, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80194C38, (void *)fn_800F02DC };
void *lbl_803FCC40[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80117EE8, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_801173F8, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011803C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FCC94[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80117E70, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_801170B8, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80118034, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80116ED0, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80116E6C, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

s32 fn_80117E00(Obj803FCB90 *arg0, s32 arg1) {
    u32 fn_800B4718(void *);
    s32 fn_801C8110(void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    if (arg1 == 9 && lbl_8056FFBC->f3B4 > fn_800B4718((u8 *) arg0->f4C->f238 + 0x7AC)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

M2C_UNK fn_80117E70(void *arg0, s32 arg1) {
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

M2C_UNK fn_80117EE8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80117F58(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *fn_80117FC8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80118034(s32 arg0) {
    M2C_UNK fn_80117E70(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80117E70)(arg0 - 0x34);
}

void fn_8011803C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80117EE8(void *, s32);
    fn_80117EE8((void *)(arg0 - 0x34), arg1);
}

void fn_80118044(s32 arg0) {
    M2C_UNK fn_80117F58(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80117F58)(arg0 - 0x34);
}

void fn_8011804C(s32 arg0, s32 arg1) {
    void *fn_80117FC8(void *, s32);
    fn_80117FC8((char *) arg0 - 0x34, arg1);
}

void fn_80118054(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801180C4(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    fn_801180C4;
    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_801180C4)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801180C4(void *arg0);

M2C_UNK fn_80194C34(void *);

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_80572878 = -0.709999979f;  /* 0x80572878 */
extern const f32 lbl_8057287C = 0.0f;  /* 0x8057287C */
extern const f32 lbl_80572880 = 0.709999979f;  /* 0x80572880 */
extern const f32 lbl_80572884 = 1.0f;  /* 0x80572884 */
extern const f32 lbl_80572888 = -0.899999976f;  /* 0x80572888 */
extern const f32 lbl_8057288C = -0.100000001f;  /* 0x8057288C */
extern const f32 lbl_80572890 = 0.100000001f;  /* 0x80572890 */
extern const f32 lbl_80572894 = 0.899999976f;  /* 0x80572894 */
extern const f32 lbl_80572898 = 90.0f;  /* 0x80572898 */
extern const f32 lbl_8057289C = 12.5f;  /* 0x8057289C */
extern const f32 lbl_805728A0 = 28.0f;  /* 0x805728A0 */
extern const f32 lbl_805728A4 = 40.0f;  /* 0x805728A4 */
extern const f32 lbl_805728A8 = 3.0f;  /* 0x805728A8 */
extern const f32 lbl_805728AC = 54.0f;  /* 0x8_803BC810.c) */
extern const Vec4 lbl_803BD008 = { 0.0f, -700.0f, 440.0f, 0.0f };
extern const Vec4 lbl_803BD018 = { 0.0f, 0.0f, 1.0f, 0.0f };

} /* extern "C" */
