/* Functions from 0x801AC8C0 to 0x801AE04C, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"
/* Obj80406808: local copy of cls/Obj80406808.h (this unit declares more of its fields) */
/* Obj80406808: vtable lbl_80406808 (auto/text_801AC8C0.c) */
#define Obj80406808_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u8 p1C[0x28]; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0x8]; \
    u32 f54; \
    u8 p58[0x16]; \
    s16 f6E; \
    u8 p70[0x2]; \
    s16 f72; \
    s16 f74; \
    u8 p76[0x4]; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    void *f80; \
    u8 p84[0x4]; \
    s32 f88; \
    void *f8C; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x4]; \
    s32 f9C; \
    s32 fA0; \
    u32 fA4; \
    s32 fA8; \
    u32 fAC; \
    u32 fB0; \
    u8 pB4[0x8]; \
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
    s32 f10C; \
    s32 f110; \
    s32 f114; \
    s32 f118; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    f32 f130; \
    f32 f134; \
    f32 f138; \
    u8 p13C[0x48]; \
    struct Obj80405D28 *f184; \
    u8 p188[0x20]; \
    void *f1A8; \
    u8 p1AC[0x38]; \
    s32 f1E4; \
    s32 f1E8; \
    s32 f1EC; \
    u8 p1F0[0x2C]; \
    struct Obj803EC3F8 *f21C; \
    u8 p220[0x8]; \
    void *f228; \
    u8 p22C[0x8]; \
    void *f234; \
    s32 f238; \
    u8 p23C[0x4]; \
    void *f240; \
    f32 f244; \
    f32 f248; \
    f32 f24C; \
    u8 p250[0x4]; \
    s16 f254; \
    u8 p256[0x2]; \
    f32 f258; \
    u8 p25C[0x8]; \
    f32 f264; \
    f32 f268; \
    f32 f26C; \
    f32 f270; \
    f32 f274; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8; \
    u8 p2AC[0xF4]; \
    f32 f3A0; \
    f32 f3A4; \
    f32 f3A8; \
    f32 f3AC; \
    u8 p3B0[0x4]; \
    u32 f3B4; \
    s32 f3B8; \
    f32 f3BC; \
    f32 f3C0; \
    f32 f3C4; \
    f32 f3C8; \
    u8 p3CC[0x4]; \
    f32 f3D0; \
    u8 p3D4[0x24]; \
    s32 f3F8; \
    u8 p3FC[0x38]; \
    f32 f434; \
    f32 f438; \
    f32 f43C; \
    f32 f440; \
    u8 p444[0x10]; \
    u32 f454; \
    u8 p458[0x4]; \
    s32 f45C; \
    u8 p460[0xC]; \
    s32 f46C; \
    u8 p470[0x3C]; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8; \
    u8 p4BC[0xC]; \
    s32 f4C8; \
    s32 f4CC; \
    f32 f4D0; \
    void *f4D4; \
    s32 f4D8; \
    s32 f4DC; \
    s32 f4E0; \
    f32 f4E4; \
    f32 f4E8; \
    s32 f4EC;
typedef struct Obj80406808 { Obj80406808_MEMBERS } Obj80406808;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801ADCD8: first parameter of fn_801ADCD8 */
#define S801ADCD8_MEMBERS \
    u8 p0[0xF0]; \
    u32 fF0[21]; \
    f32 f144;
typedef struct S801ADCD8 { S801ADCD8_MEMBERS } S801ADCD8;
/* Obj804067B8: vtable lbl_804067B8 (auto/text_801AC8C0.c); ctor/dtor fn_801AD110 */
#define Obj804067B8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x24]; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    u8 p6C[0x68]; \
    u32 fD4; \
    s32 fD8; \
    u8 pDC[0xC]; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x4]; \
    s32 fFC; \
    f32 f100; \
    f32 f104; \
    f32 f108; \
    f32 f10C; \
    s32 f110; \
    s32 f114; \
    s32 f118; \
    s32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    u8 p130[0xC]; \
    f32 f13C; \
    Obj80406E20V *f140; \
    f32 f144; \
    void * *f148; \
    u32 f14C; \
    s32 f150;
typedef struct Obj804067B8 { Obj804067B8_MEMBERS } Obj804067B8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj80406808_f240 Obj80406808_f240;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj804067B8_f140 Obj804067B8_f140;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct Obj80406808_f4D4 Obj80406808_f4D4;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801ACB50_arg1 T_fn_801ACB50_arg1;
typedef struct T_fn_801ACEB4_arg1 T_fn_801ACEB4_arg1;
typedef struct T_fn_801AD110_entry T_fn_801AD110_entry;
typedef struct T_StageEntryListB_801AD3F0_e T_StageEntryListB_801AD3F0_e;
typedef struct T_fn_801AD3F0_mode T_fn_801AD3F0_mode;
typedef struct T_fn_801AD3F0_entry T_fn_801AD3F0_entry;
typedef struct T_fn_801ADDAC_slot T_fn_801ADDAC_slot;
typedef struct T_fn_801ADDAC_item T_fn_801ADDAC_item;
typedef struct T_fn_801ADDAC_child T_fn_801ADDAC_child;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj80406808_f240_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34;
struct Obj80406808_f240 { Obj80406808_f240_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u8 p18[0x38]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    struct Obj80406808 *f68; \
    u8 p6C[0x8]; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    u8 p84[0x330]; \
    u32 f3B4; \
    u8 p3B8[0x2CEC]; \
    f32 f30A4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj804067B8_f140_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x408]; \
    struct Obj80406808 *f4D4; \
    u8 p4D8[0x4]; \
    s32 f4DC;
struct Obj804067B8_f140 { Obj804067B8_f140_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define Obj80406808_f4D4_MEMBERS \
    u8 p0[0x298]; \
    f32 f298;
struct Obj80406808_f4D4 { Obj80406808_f4D4_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x38]; \
    void *f38; \
    u32 f3C;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20; \
    u8 p24[0xB58]; \
    u32 fB7C; \
    void *fB80;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_801ACB50_arg1_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x54]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454;
struct T_fn_801ACB50_arg1 { T_fn_801ACB50_arg1_MEMBERS };
#define T_fn_801ACEB4_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801ACEB4_arg1 { T_fn_801ACEB4_arg1_MEMBERS };
#define T_fn_801AD110_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x14]; \
    s32 f1C;
struct T_fn_801AD110_entry { T_fn_801AD110_entry_MEMBERS };
#define T_StageEntryListB_801AD3F0_e_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 *f8;
struct T_StageEntryListB_801AD3F0_e { T_StageEntryListB_801AD3F0_e_MEMBERS };
#define T_fn_801AD3F0_mode_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C;
struct T_fn_801AD3F0_mode { T_fn_801AD3F0_mode_MEMBERS };
#define T_fn_801AD3F0_entry_MEMBERS \
    s32 f0;
struct T_fn_801AD3F0_entry { T_fn_801AD3F0_entry_MEMBERS };
#define T_fn_801ADDAC_slot_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
struct T_fn_801ADDAC_slot { T_fn_801ADDAC_slot_MEMBERS };
#define T_fn_801ADDAC_item_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_801ADDAC_item { T_fn_801ADDAC_item_MEMBERS };
#define T_fn_801ADDAC_child_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0xD0]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
struct T_fn_801ADDAC_child { T_fn_801ADDAC_child_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef void Ret801C8D28;

typedef void Ret801BC2B8;

#define SWCALL_801C9A28 fn_801C9A28

/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 fn_8019F284(void *, s32);

void *fn_8000D760(s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FF88 *lbl_8056FF88;

extern T_lbl_8056FF40 *lbl_8056FF40;

void *fn_8001787C(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 *fn_801C116C(void *);

s32 fn_80188764(void);

void fn_8037EEDC(void *, s32, s32);

struct Quat {
    s32 v[4];
};
typedef struct QuatWords { u32 w[sizeof(struct Quat) / 4]; } QuatWords; /* Quat as words: C++ would copy it member by member */

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[sizeof(struct V4) / 4]; } V4Words; /* V4 as words: C++ would copy it member by member */

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline V4Words V4_Add(const struct V4 *a, const struct V4 *b) { return ((V4Words (*)(const struct V4 *, s32))fn_803A11D0)(a, (s32)b); }
static inline V4Words V4_Sub(const struct V4 *a, const void *b) { return ((V4Words (*)(const void *, const void *))fn_803A1240)(a, b); }

s32 fn_801BDD0C();

Ret801C8D28 fn_801C8D28(void *);

void fn_801CBE8C(void *);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

void fn_801ACBC8(Obj80406808 *);
void fn_801ACBDC(Obj80406808 *);

M2C_UNK fn_8000ECA8(const char *, ...);

s32 fn_801887C4(void);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

M2C_UNK fn_80174E6C(void *, s32);

M2C_UNK fn_8000D82C(void *);
void fn_801A47CC(void *);

s32 fn_801BD9DC(void *, u8 *);

M2C_UNK fn_8000ED4C(char *, ...);

s32 fn_801A789C(void *arg0);

s32 fn_801A78F0(void *arg0);

s32 fn_801A7A0C(void *arg0);

s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);

s32 fn_801A7C78(void *arg0);

s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2);

s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A82DC(void *arg0);

s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2);

f32 fn_803A1194(struct Quat *);

s32 fn_801A8578(void *arg0);

s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A8D50(void *arg0);

s32 fn_801A8DE0(void *arg0, s32 arg1);

void * fn_801A8EBC(s32 selfArg);

s32 fn_801AB1EC(void *arg0, void *arg1);

void fn_801AB3E8(s32 arg0);

void fn_801AB468(void *arg0);

void fn_801AB478(s32 self);

M2C_UNK fn_801AB808(void *arg0);

M2C_UNK fn_801AB88C(void *arg0, s32 arg1);

void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2);

#pragma push
#include "Actor801A3E10.h"
void fn_801CAC58(void *);

struct Param801AC8C0 { u8 pad[0x54]; f32 unk54; };
struct Actor801AC8C0 : Actor801A3E10 {
    s32 unk4CC;
    f32 unk4D0;
    s32 unk4D4;
    s32 unk4D8;
    s32 unk4DC;
    s32 unk4E0;
    f32 unk4E4;
    Actor801AC8C0(s32 arg1, s32 arg2, u32 arg3, const Param801AC8C0 *arg4);
    virtual void v00();
};
/* fn_801AC8C0 (ldscript.tpl alias) */
Actor801AC8C0::Actor801AC8C0(s32 arg1, s32 arg2, u32 arg3, const Param801AC8C0 *arg4)
    : Actor801A3E10(arg1, arg2, arg3, (void *)arg4), unk4CC(0), unk4D0(0.0f), unk4D4(0), unk4D8(0), unk4DC(0), unk4E0(0),
      unk4E4(arg4->unk54) {
    /* SyncFromSrcAC8C0 with this->unk240 re-read instead of held in a local (register order) */
    M2C_FIELD(this, f32 *, 0xBC) = M2C_FIELD(unk240, f32 *, 0x18);
    M2C_FIELD(this, f32 *, 0xC0) = M2C_FIELD(unk240, f32 *, 0x1C);
    M2C_FIELD(this, f32 *, 0xC4) = M2C_FIELD(unk240, f32 *, 0x20);
    M2C_FIELD(this, f32 *, 0xC8) = M2C_FIELD(unk240, f32 *, 0x24);
    M2C_FIELD(this, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(this, s32 *, 0xB0) |= 0x40;
    M2C_FIELD(this, s32 *, 0xEC) = M2C_FIELD(unk240, s32 *, 0x28);
    M2C_FIELD(this, s32 *, 0xF0) = M2C_FIELD(unk240, s32 *, 0x2C);
    M2C_FIELD(this, s32 *, 0xF4) = M2C_FIELD(unk240, s32 *, 0x30);
    M2C_FIELD(this, s32 *, 0xF8) = M2C_FIELD(unk240, s32 *, 0x34);
    M2C_FIELD(this, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(this, s32 *, 0xB0) |= 0x40;
    fn_801CAC58(this);
    fn_801C8D28(this);
    fn_801CBE8C(this);
}
#pragma pop

M2C_UNK fn_801AC9B4(Obj80406808 *arg0, s32 arg1) {
    void fn_801CAC58(void *);
    void fn_801CBE8C(void *);
    Ret801BC2B8 fn_801BC2B8(void *, s32);
    Obj80406808_f240 *src;

    if (arg1 == 0xB) {
        src = (Obj80406808_f240 *)arg0->f240;
        arg0->fBC = src->f18;
        arg0->fC0 = src->f1C;
        arg0->fC4 = src->f20;
        arg0->fC8 = src->f24;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
        arg0->fEC = src->f28;
        arg0->fF0 = src->f2C;
        arg0->fF4 = src->f30;
        arg0->fF8 = src->f34;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
        fn_801CAC58(arg0);
        fn_801C8D28(arg0);
        fn_801CBE8C(arg0);
    } else {
        fn_801BC2B8(arg0, arg1);
    }
}

void fn_801ACA64(Obj80406E20V *arg0) {
    switch (((Obj80406808 *)arg0)->f4CC) {
    case 0:
        fn_801ACBC8(((Obj80406808 *)arg0));
        break;
    case 1:
        fn_801ACBDC(((Obj80406808 *)arg0));
        break;
    }
    fn_801C8D28(arg0);
    arg0->m801B7410();
}

void fn_801ACACC(Obj80406808 *arg0) {
    void fn_801ACE48(Obj80406808 *);
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    f32 v;
    T_lbl_8056FFC8 *p;

    if (arg0->f4CC == 1) {
        fn_801ACE48(arg0);
    }
    arg0->f4D8 = 0;
    p = lbl_8056FFC8;
    if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = p->f50;
    }
    arg0->f4D0 = arg0->f4D0 + v;
}

void fn_801ACB40(void) {

}

void fn_801ACB44(Obj80406808 *arg0) {
    arg0->f4DC = 0;
}

s32 fn_801ACB50(Obj80406808 *arg0,T_fn_801ACB50_arg1 *arg1) {
 s32 fn_801C0458(void*,void*);
 if(arg0->f454!=arg1->f454) return 0;
 if(fn_801C0458(arg0,arg1)==0) return 0;
 if((arg1->f54&0x2000)==0) {return 0;} else {s32 result=(arg1->fAC&0x901)==0;return result;}
}

void fn_801ACBC8(Obj80406808 *arg0) {
    arg0->f4D0 = 0.0f;
    arg0->f4CC = 1;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801ACBDC(Obj80406808 *arg0) {
 s32 fn_801887C4(void);
 void fn_801ACEB4(Obj80406808 *, T_fn_801ACEB4_arg1 *);
 M2C_UNK fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
 s32 fn_801C113C(void *);
 f32 fn_800B4758(s32);
 s32 fn_801C9A28(void *, void *, void *);
 void fn_801C92AC(void *, void *);
 s32 fn_8039E0C4(f32, f32);
 f32 fn_803A1194(struct Quat *);
 extern T_lbl_8056FFBC *lbl_8056FFBC;
 struct V4 pos;
 struct V4 dir;
 struct V4 t;
 struct V4 u;
 s32 flag;
 s32 check;
 if (fn_801887C4() == 0) {
  arg0->f4D8 = 1;
  return;
 }
 fn_801ACEB4(arg0, (T_fn_801ACEB4_arg1 *)(&dir));
 if (arg0->f4E0 == 0) {
  f32 s = arg0->f4E4;
  dir.x *= s;
  dir.y *= s;
  dir.z *= s;
 }
 *(V4Words *)&t = V4_Add((struct V4 *)(&arg0->fBC), &dir);
 pos.x = t.x; pos.y = t.y; pos.z = t.z; pos.w = t.w;
 fn_801CAD48((s32)arg0, (V4 *)((s32)&pos), (s32)((void *)arg0) + 0x444, (s32)((void *)arg0) + 0x434, (s32)((void *)arg0) + 0x404);
 check = fn_801C113C(arg0) == 0;
 if (check) {
  flag = 0;
  if (lbl_8056FFBC->f30A4 >= fn_800B4758(arg0->f238 + 0x7D4)
      && SWCALL_801C9A28(arg0, &pos, &dir)) {
   T_lbl_8056FFBC *g = lbl_8056FFBC;
   flag = 1;
   arg0->fBC = g->f74;
   arg0->fC0 = g->f78;
   arg0->fC4 = g->f7C;
   arg0->fC8 = g->f80;
   arg0->fA4 |= 0x02000000;
   arg0->fB0 |= 0x40;
   arg0->f4DC = flag;
  }
  if (flag == 0) {
   f32 dz = pos.z - arg0->fC4;
   f32 dx = pos.x - arg0->fBC;
   arg0->f3C0 = 0.0f;
   arg0->f3BC = dx;
   arg0->f3C4 = dz;
   arg0->f3C8 = 1.0f;
   fn_801C92AC(arg0, &arg0->f3BC);
   arg0->fF0 = fn_8039E0C4(arg0->f3BC, arg0->f3C4);
   arg0->fA4 |= 0x02000000;
   arg0->fB0 |= 0x40;
  }
 } else {
  *(V4Words *)&u = V4_Sub(&pos, &arg0->fBC);
  arg0->f3BC = u.x;
  arg0->f3C0 = u.y;
  arg0->f3C4 = u.z;
  arg0->f3C8 = u.w;
  fn_801C92AC(arg0, &arg0->f3BC);
 }
 if (fn_803A1194((struct Quat *)(&arg0->f3BC)) > 0.001f) {
  arg0->f4E0 = 1;
 }
}
#pragma pop
void fn_801ACE48(Obj80406808 *arg0);

void fn_801ACE48(Obj80406808 *arg0) {
    f32 fn_800B4758(s32);
    s32 fn_801ACF80(Obj80406808 *);

    if (arg0->f4D8 == 0) {
        return;
    }
    if (arg0->f4D0 < fn_800B4758(arg0->f238 + 0x7C4)) {
        return;
    }
    if (fn_801ACF80(arg0) != 0) {
        arg0->f4D0 = 0.0f;
        arg0->f4CC = 0;
    }
}

void fn_801ACEB4(Obj80406808 *arg0, T_fn_801ACEB4_arg1 *arg1);

void fn_801ACEB4(Obj80406808 *arg0, T_fn_801ACEB4_arg1 *arg1) {
    f32 fn_800B4758(s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    struct V4 sp18;
    struct V4 sp8;
    struct Quat *src;
    f32 scale;
    f32 value;

    src = (struct Quat *) ((u8 *) ((void *)lbl_8056FFBC) + 0x30AC);
    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        scale = 0.0f;
    } else {
        scale = lbl_8056FFC8->f50;
    }
    value = fn_800B4758(arg0->f238 + 0x7BC);
    value *= scale;
    fn_803A12B0((struct Quat *) &sp8, src, value);
    *(V4Words *)&sp18 = *(V4Words *)&sp8;
    arg1->f0 = sp18.x;
    arg1->f4 = sp18.y;
    arg1->f8 = sp18.z;
    arg1->fC = sp18.w;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_801ACF80(Obj80406808 *arg0);

s32 fn_801ACF80(Obj80406808 *arg0) {
 s32 fn_801C113C(void *);
 f32 fn_800B4758(s32);
 f32 fn_801C3C78(void *, s32, void *, void *, void *, void *, s32, s32);
 extern T_lbl_8056FF88 *lbl_8056FF88;
 f32 a[4], b[4];
 f32 limit, best, value;
 void *manager;
 s32 offset;
 u32 i;
 Obj80406808_f4D4 *item;
 void *list;
 limit=fn_800B4758(arg0->f238+0x7B4);
 arg0->f4D4=0;
 i=0; best=10000000.0f; offset=0;
 for (; i<M2C_FIELD((list=arg0->f8C),u32 *,0xCE4); offset+=4,i++) {
 item=(Obj80406808_f4D4 *)**(void ***)((u8 *)list+offset+0xCE8);
 manager=lbl_8056FF88 ? lbl_8056FF88->f88:0;
 value=fn_801C3C78(manager,fn_801C113C(arg0),arg0,item,a,b,0,0);
 if (Actor_IsZero(arg0)) value-=item->f298;
 if (limit<value) continue;
 if (Actor_IsOne(arg0)) {
 manager=lbl_8056FF88 ? lbl_8056FF88->f88:0;
 value=fn_801C3C78(manager,0,arg0,item,a,b,0,0);
 }
 if (!(best<=value)) { best=value; arg0->f4D4=item; }
 }
 return arg0->f4D4!=0;
}
#pragma pop

extern void fn_800F02E4();
extern void fn_800F02EC();
extern void fn_800F02F4();
extern void fn_800F0310();
extern void fn_800F0478();
extern void fn_800F054C();
extern void fn_800F0554();
extern void fn_800F055C();
void fn_801AD310(Obj804067B8 *arg0);
void fn_801AD3F0(Obj804067B8 *arg0, s32 arg1);
void fn_801ADA10(Obj804067B8 *arg0);
void fn_801ADCD4(void);
M2C_UNK fn_801ADF3C(s32 arg0, s32 arg1);
void fn_801ADFA8(void);
void fn_801ADFAC(void);
void fn_801ADFB0(void);
M2C_UNK fn_801ADFB4(void *arg0, s32 arg1);
void fn_801AE02C(s32 arg0, s32 arg1);
void fn_801AE034(s32 arg0, s32 arg1);
void fn_801AE03C(s32 arg0, s32 arg1);
void fn_801AE044(s32 arg0, s32 arg1);
void fn_801B2B30(void *arg0);
void fn_801B7410(void *arg0);
s32 fn_801B9138(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);
void fn_801BC388(void *arg0, s32 arg1);
s32 fn_801BE074(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801BE0F0(void *arg0, s32 arg1);
void fn_801BF250(void *arg0);
void fn_801BFB38(void *arg0);
void fn_801BFFF8(void *arg0);
void fn_801C01AC(void *arg0);
void fn_801C0258(void *arg0);
s32 fn_801C03C4(void *arg0);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804067B8[20] = {
    0, 0, &fn_801ADF3C, &fn_801AB468,
    &fn_803ABC64, &fn_801ADA10, &fn_803ABC6C, &fn_801ADCD4,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801AD310, 0, 0,
    &fn_801AE03C, &fn_8019A3D0, &fn_801AE044, &fn_801AD3F0
};  /* 0x804067B8 size 0x50 */
void *lbl_80406808[58] = {
    0, 0, &fn_801ADFB4, &fn_801ACA64,
    &fn_801ADFB0, &fn_801ACACC, &fn_801ADFAC, &fn_801ADFA8,
    &fn_801ACB40, &fn_803ABC78, &fn_801ACB44, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_801AE02C, &fn_800F0478, &fn_801AE034, &fn_801AC9B4,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801ACB50, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};  /* 0x80406808 size 0xE8 */

void *fn_801AD110(Obj804067B8 *arg0) {
    M2C_UNK fn_801AB1EC(void *arg0, void *arg1);
    void *fn_8000D7B8(s32);
    void *fn_8000D760(s32);
    
    extern void *lbl_8056FFE8;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    T_fn_801AD110_entry *entry;
    void *p;
    s32 lookup;
    u32 k;
    s32 count;

    ((s32 (*)(void))fn_801AB1EC)();
    arg0->f10 = lbl_804067B8;
    arg0->f34 = lbl_804067B8 + 14;
    lbl_8056FFE8 = arg0;
    arg0->f150 = 0;
    fn_8037EEDC(((u8 *)arg0) + 0xE8, 0, 0x58);
    {
        T_lbl_8056FFBC_f64 *list;
        u32 off;
        u32 i;
        list = lbl_8056FFBC->f64;
        arg0->fE8 = 0;
        arg0->fEC = -1;
        arg0->fF0 = -1;
        arg0->fF4 = -1;
        for (i = 0, off = 0; i < list->f3C; off += 4, i++) {
            if (list->f38 == NULL || i >= list->f3C) {
                entry = 0;
            } else {
                entry = (T_fn_801AD110_entry *)M2C_FIELD(list->f38, void **, off);
            }
            if (entry->f1C == 0x186A0) {
                arg0->fF0 = i;
            } else if (entry->f1C == 0x186A1) {
                arg0->fF4 = i;
            }
        }
    }
    arg0->f100 = arg0->f5C;
    arg0->f104 = arg0->f60;
    arg0->f108 = arg0->f64;
    arg0->f10C = arg0->f68;
    arg0->f120 = 1.0f;
    arg0->f124 = 1.0f;
    arg0->f128 = 1.0f;
    arg0->f12C = 1.0f;
    arg0->f13C = 1.0f;
    arg0->f140 = 0;
    arg0->f144 = 0.0f;
    arg0->f148 = 0;
    {
        s32 index;
        T_lbl_8056FFBC_f50 *table;
        s32 offset;
        lookup = lbl_8056FF68->fC;
        table = lbl_8056FFBC->f50;
        for (index = 0, offset = 0; index < table->fB7C; offset += 16, index++) {
            p = table->fB80;
            if (lookup == M2C_FIELD(p, s32 *, offset)) { entry = (T_fn_801AD110_entry *)((u8 *)p + index * 16); goto found; }
        }
        entry = 0;
    found:
        ;
    }
    count = entry != NULL ? entry->f4 : 0;
    arg0->f14C = count;
    if (count != 0) {
        arg0->f148 = (void **)fn_8000D7B8(count * 4);
        for (k = 0; k < arg0->f14C; k++) {
            arg0->f148[k] = fn_8000D760(0x24);
            fn_8037EEDC(arg0->f148[k], 0, 0x24);
        }
    }
    return arg0;
}

void fn_801AD310(Obj804067B8 *arg0) {
    extern void *lbl_8056FFE8;
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(void *);
    s32 zero;
    u32 i;
    Obj80406E20V *obj;

    if (arg0->f148 != NULL) {
        zero = 0;
        for (i = 0; i < arg0->f14C; i++) {
            if (arg0->f148[i] != NULL) {
                fn_8000D810(arg0->f148[i]);
                ((s32 *)arg0->f148)[i] = zero;
            }
        }
        if (((void *)arg0->f148) != NULL) {
            fn_8000D82C(((void *)arg0->f148));
            arg0->f148 = 0;
        }
        arg0->f14C = 0;
    }
    obj = arg0->f140;
    if (obj != NULL) {
        obj->m800074F8();
        arg0->f140 = 0;
    }
    lbl_8056FFE8 = NULL;
    fn_801AB3E8((s32) arg0);
}

typedef struct StageEntryB_801AD3F0 { s32 key; u32 count; u32 *list; s32 pad; } StageEntryB_801AD3F0;
typedef struct T_FindStageEntryB_801AD3F0_t {
    u8 p0[0xB80];
    StageEntryB_801AD3F0 *fB80;
} T_FindStageEntryB_801AD3F0_t;
static inline u8 *FindStageEntryB_801AD3F0(T_FindStageEntryB_801AD3F0_t *t, u32 count, s32 key) {
    u32 i;
    for (i = 0; i < count; i++) {
        if (t->fB80[i].key == key) return (u8 *)&t->fB80[i];
    }
    return 0;
}
static inline u32 StageEntryCountB_801AD3F0(void *t, u32 count, s32 innerKey) {
    T_StageEntryListB_801AD3F0_e *e = (T_StageEntryListB_801AD3F0_e *)FindStageEntryB_801AD3F0(((T_FindStageEntryB_801AD3F0_t *)t), count, innerKey);
    return e ? e->f4 : 0;
}
static inline u32 *StageEntryListB_801AD3F0(void *t, u32 count, s32 innerKey) {
    T_StageEntryListB_801AD3F0_e *e = (T_StageEntryListB_801AD3F0_e *)FindStageEntryB_801AD3F0(((T_FindStageEntryB_801AD3F0_t *)t), count, innerKey);
    return e ? e->f8 : 0;
}
static inline s32 StageListIndexOf_801AD3F0(u32 *list, u32 n, u32 key) {
    s32 i;
    for (i = 0; i < n; list++, i++) if (key == *list) return i;

    return -1;
}
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801AD3F0(Obj804067B8 *arg0, s32 arg1) {
    typedef struct { f32 x, y, z, w; } V4b;
    M2C_UNK fn_801AB88C(void *, s32);
    s32 fn_8019F284(void *, s32);
    s32 *fn_801C116C(void *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    void fn_801ADDAC(Obj804067B8 *);
    f32 fn_800B4758(s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    Obj803FBC00 *p;
    fn_801AB88C(arg0, arg1);
    switch (arg1) {
    case 0x77: {
        T_fn_801AD3F0_mode *mode;
        p = (Obj803FBC00 *)fn_8019F284(&lbl_8056FFBC->f64, arg0->fD8);
        arg0->f150 = 0;
        mode = (T_fn_801AD3F0_mode *)fn_801C116C(p);
        switch (*((s32 *)mode)) {
        case 0: {
            f32 z, t, x, y;
            fn_801C8D28(p);
            z = 0.5f * (p->f280 + p->f290);
            t = p->f27C;
            t = t > p->f28C ? t : p->f28C;
            y = p->f298 + t;
            x = 0.5f * (p->f278 + p->f288);
            arg0->f108 = z;
            arg0->f104 = y;
            arg0->f100 = x;
            arg0->f10C = 1.0f;
            break;
        }
        case 1:
            M2C_FIELD(arg0, V4b *, 0x100) = M2C_FIELD(arg0, V4b *, 0x4C);
            break;
        case 2: {
            struct V4 d;
            struct Quat b;
            struct Quat a;
            fn_803A12B0(&a, (struct Quat *)((u8 *)((void *)p) + 0x434), -mode->f6C);
            *(QuatWords *)&b = *(QuatWords *)&a;
            *(V4Words *)&d = ((V4Words (*)(const struct V4 *, s32))fn_803A11D0)((struct V4 *)((u8 *)((void *)p) + 0x444), (s32)&b);
            arg0->f100 = d.x;
            arg0->f104 = d.y;
            arg0->f108 = d.z;
            arg0->f10C = d.w;
            break;
        }
        }
        arg0->f13C = 1.0f;
        arg0->f118 = 0;
        arg0->f114 = 0;
        arg0->f110 = 0;
        switch (p->f94) {
        case 0x7D1:
            if (arg0->f108 >= 0.0f) arg0->f108 = -arg0->f108;
            break;
        case 0x4E59:
            arg0->f13C = 3.0f;
            break;
        }
        fn_801ADDAC(arg0);
        break;
    }
    case 0x78:
    case 0x79: {
        Obj80406E20V *obj = arg0->f140;
        T_fn_801AD3F0_entry *entry;
        T_lbl_8056FFBC *sys;
        T_lbl_8056FFBC_f50 *data;
        T_lbl_8056FFBC_f64 *res;
        void **tbl;
        u32 idx;
        s32 v;
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f140 = 0;
        }
        sys = lbl_8056FFBC;
        data = sys->f50;
        if (data) entry = (T_fn_801AD3F0_entry *)(data->f20 + lbl_8056FF68->f8 * 0x17C); else entry = 0;
        res = sys->f64;
        idx = ((u32 *)(&arg0->fF0))[entry->f0 != 0];
        tbl = ((void **)res->f38);
        if (tbl == NULL || idx >= res->f3C) v = 0; else v = (s32)tbl[idx];
        arg0->f144 = fn_800B4758(v + 0x7CC);
        break;
    }
    case 0xA: {
        void *tbl; T_lbl_8056FFBC *sys;
        s32 stage, idx1, idx2;
        u32 n1, n2;
        T_lbl_8056FF68 *ctx;
        if (arg0->f140 == NULL) break;
        sys = lbl_8056FFBC;
        ctx = lbl_8056FF68;
        tbl = sys->f50;
        stage = ctx->fC;
        n1 = ((T_lbl_8056FFBC_f50 *)tbl)->fB7C;
        idx1 = StageListIndexOf_801AD3F0(StageEntryListB_801AD3F0(tbl, n1, stage), StageEntryCountB_801AD3F0(tbl, n1, stage), sys->f14);
        n2 = ((T_lbl_8056FFBC_f50 *)tbl)->fB7C;
        idx2 = StageListIndexOf_801AD3F0(StageEntryListB_801AD3F0(tbl, n2, stage), StageEntryCountB_801AD3F0(tbl, n2, stage), ((u32)ctx->f8));
        if (idx1 >= 0 && (u32)idx1 < arg0->f14C) {
            s32 *rec = ((s32 **)arg0->f148)[idx1];
            T_fn_801ADDAC_child *cam;
            rec[0] = 1;
            cam = (T_fn_801ADDAC_child *)arg0->f140;
            *(V4b *)(rec + 1) = M2C_FIELD(cam, V4b *, 0xBC);
            cam = (T_fn_801ADDAC_child *)arg0->f140;
            rec[5] = cam->fEC;
            rec[6] = cam->fF0;
            rec[7] = cam->fF4;
            rec[8] = cam->fF8;
        }
        if (idx2 >= 0 && (u32)idx2 < arg0->f14C) {
            s32 *rec = ((s32 **)arg0->f148)[idx2];
            if (rec[0] != 0) {
                M2C_FIELD(arg0, V4b *, 0x100) = *(V4b *)(rec + 1);
                arg0->f110 = rec[5];
                arg0->f114 = rec[6];
                arg0->f118 = rec[7];
                arg0->f11C = rec[8];
            } else {
                T_fn_801AD3F0_entry *entry;
                T_lbl_8056FFBC_f50 *data = (T_lbl_8056FFBC_f50 *)(lbl_8056FFBC->f50);
                if (data) entry = (T_fn_801AD3F0_entry *)(data->f20 + lbl_8056FF68->f8 * 0x17C); else entry = 0;
                M2C_FIELD(arg0, V4b *, 0x100) = M2C_FIELD(entry, V4b *, 0x16C);
                arg0->f118 = 0;
                arg0->f114 = 0;
                arg0->f110 = 0;
            }
        }
        arg0->f13C = 1.0f;
        fn_801ADDAC(arg0);
        if (arg0->f140) ((T_fn_801ADDAC_child *)arg0->f140)->f18 |= 0x0EF08000;
        break;
    }
    case 0xB:
        if (arg0->f140) ((T_fn_801ADDAC_child *)arg0->f140)->f18 &= 0xF10F7FFF;
        break;
    }
}
#pragma opt_common_subs reset

void fn_801ADA10(Obj804067B8 *arg0) {
    s32 fn_80188764(void);
    s32 fn_8019F284(void *, s32);
    extern T_lbl_8056FF40 *lbl_8056FF40;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    extern const f32 lbl_803C4918[4];
    Obj804067B8_f140 *src;
    Obj80406808 *obj;
    void *found;
    Obj803DFE00V *p;
    s32 active;
    f32 t;
    f32 x;
    f32 y;
    f32 z;
    f32 m;
    f32 dec;

    if (!(arg0->f4 & 0x20000000) || (arg0->f4 & 0x08000000)) {
        return;
    }
    src = (Obj804067B8_f140 *)arg0->f140;
    if (src != NULL) {
        obj = 0;
        arg0->f5C = src->fBC;
        arg0->f60 = src->fC0;
        arg0->f64 = src->fC4;
        arg0->f68 = src->fC8;
        found = src->f4D4;
        if (found != NULL) {
            arg0->f150 = 1;
            obj = (Obj80406808 *)found;
        } else {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (lbl_8056FF40->f80 & 0x100010) != 0;
            }
            if (active != 0) {
                obj = lbl_8056FFBC->f68;
                arg0->f150 = 2;
            } else {
                if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                    active = 0;
                } else {
                    active = (lbl_8056FF40->f80 & 0xC) != 0;
                }
                if (active != 0) {
                    obj = (Obj80406808 *)fn_8019F284(&lbl_8056FFBC->f64, arg0->fD8);
                    arg0->f150 = 3;
                }
            }
        }
        if (((Obj804067B8_f140 *)arg0->f140)->f4DC != 0) {
            arg0->fD4 |= 4;
        }
        if (obj != NULL) {
            if (obj != NULL) {
                arg0->fD8 = obj->f90;
            }
            p = ((Obj803DFE00V *)arg0->f140);
            if (p != NULL) {
                p->m800074F8();
                arg0->f140 = 0;
            }
        }
    } else {
        obj = (Obj80406808 *)fn_8019F284(&lbl_8056FFBC->f64, arg0->fD8);
        if (Actor_IsZero(obj)) {
            if (obj->fAC & 0x800) {
                arg0->f5C = lbl_803C4918[0];
                arg0->f60 = lbl_803C4918[1];
                arg0->f64 = lbl_803C4918[2];
                arg0->f68 = lbl_803C4918[3];
            } else {
                fn_801C8D28(obj);
                z = 0.5f * (obj->f280 + obj->f290);
                m = obj->f27C;
                t = m > obj->f28C ? m : obj->f28C;
                y = obj->f298 + t;
                x = 0.5f * (obj->f278 + obj->f288);
                arg0->f64 = z;
                arg0->f60 = y;
                arg0->f5C = x;
                arg0->f68 = 1.0f;
            }
        } else {
            fn_801AC474(arg0, (struct V4 *) (&arg0->f5C), obj);
        }
    }
    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        dec = 0.0f;
    } else {
        dec = lbl_8056FFC8->f50;
    }
    arg0->f144 -= dec;
    arg0->f144 = arg0->f144 > -1.0f ? arg0->f144 : -1.0f;
    fn_801AB478((s32) arg0);
}

void fn_801ADCD4(void) {
    M2C_UNK fn_801AB808(void *arg0);
    ((M2C_UNK (*)(void))fn_801AB808)();
}

s32 fn_801ADCD8(S801ADCD8 *arg0) {
    f32 fn_800B4758(s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    f32 limit;
    s32 *entry;
    T_lbl_8056FFBC_f50 *temp;
    T_lbl_8056FFBC_f64 *table;
    u32 index;
    s32 obj;

    if (arg0->f144 > 0.0f) {
        return 0;
    }
    temp = lbl_8056FFBC->f50;
    limit = lbl_8056FFBC->f30A4;
    entry = temp != NULL ? (s32 *) (((s32)temp->f20) + lbl_8056FF68->f8 * 0x17C) : 0;
    table = lbl_8056FFBC->f64;
    index = arg0->fF0[*entry != 0];
    if (table->f38 == NULL || index >= table->f3C) {
        obj = 0;
    } else {
        obj = ((s32 *)table->f38)[index];
    }
    if (limit < fn_800B4758(obj + 0x7AC)) {
        return 0;
    }
    return 1;
}

void *fn_801AC8C0(void *, void *, void *, u32, void *);
void fn_801ADDAC(Obj804067B8 *arg0) {
extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern char lbl_803C33B8[];
s32 index = lbl_8056FF68->f8;
arg0->fFC=index;
T_lbl_8056FFBC_f50 *table = (T_lbl_8056FFBC_f50 *)(lbl_8056FFBC->f50);
s32 *entry;
if(table) entry=(s32*)((u8*)table->f20+index*0x17C); else entry=0;
s32 type=entry ? *entry : 0;
T_fn_801ADDAC_slot *slot = (T_fn_801ADDAC_slot *)((u8*)arg0+type*4);
if(slot->fF0<0) { fn_8000ED4C(lbl_803C33B8); slot->fF0=0; }
u32 id=0;
u32 count=lbl_8056FFBC->f3B4;
void **base=(void**)((u8*)((void *)lbl_8056FFBC)+0x228);
for(;;id++) {
void **p=base;
T_fn_801ADDAC_item *item;
s32 free=1;
for(u32 n=0;n<count;n++,p++) { item=(T_fn_801ADDAC_item *)(*p); if(item && id==item->f90) {free=0;break;} }
if(free) break;
}
Obj80406E20V *child=arg0->f140;
if(child) {child->m800074F8(); arg0->f140=0;}
void *obj=fn_8001787C(0x4E8);
if(obj) {void *sub=arg0; if(arg0)sub=&arg0->f34; obj=fn_801AC8C0(obj,arg0,sub,id,&arg0->fE8);}
arg0->f140=(Obj80406E20V *)obj;
if(!obj) { arg0->f4|=0x40000000; return;}
arg0->fD4|=4;
fn_8000ECA8(lbl_803C33B8+0x48,id);
}

M2C_UNK fn_801ADF3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_801ADFA8(void) {

}

void fn_801ADFAC(void) {

}

void fn_801ADFB0(void) {

}

M2C_UNK fn_801ADFB4(void *arg0, s32 arg1) {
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

void fn_801AE02C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801ADFB4(void *, s32);
    fn_801ADFB4((void *) (arg0 - 0x34), arg1);
}

void fn_801AE034(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AC9B4(Obj80406808 *, s32);
    fn_801AC9B4((Obj80406808 *)(arg0 - 0x34), arg1);
}

void fn_801AE03C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801ADF3C(s32, s32);
    fn_801ADF3C(arg0 - 0x34, arg1);
}

void fn_801AE044(s32 arg0, s32 arg1) {
    void fn_801AD3F0(Obj804067B8 *, s32);
    fn_801AD3F0((Obj804067B8 *)(arg0 - 0x34), arg1);
}

Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1);

s32 fn_801C0458(void *arg0, void *arg1);

s32 fn_801C113C(void *);

f32 fn_801C3C78(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7);

void fn_801C92AC(void *actor,void *movement);

s32 fn_801C9A28(void *actor, void *pointArg, void *dirArg);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

__declspec(section ".rodata") char lbl_803C33B8[120] = 
    "[SLG][FreeCursor] SlgFreeCursor::_createFreeCursor() UINF is not found.\0"
    "[SLG][FreeCursor] Created free cursor(uId=%d).\0";

} /* extern "C" */
