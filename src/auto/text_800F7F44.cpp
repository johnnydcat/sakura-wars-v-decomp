/* Functions from 0x800F7F44 to 0x800F92E0, a part of text_800F6F60.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/S801B27DC.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406E20.h"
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
    u32 fE8; \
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
    u8 p278[0x24]; \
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
/* S801CBC9C: local copy of cls/S801CBC9C.h (this unit declares more of its fields) */
/* S801CBC9C: first parameter of fn_801CBC9C */
#define S801CBC9C_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x3C]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x20]; \
    u32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x360]; \
    s32 f45C;
typedef struct S801CBC9C { S801CBC9C_MEMBERS } S801CBC9C;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T800F8EF0_temp_r30: object behind fn_800F81BC:p, fn_800F83C4:p, fn_800F8EF0:temp_r30 (inferred from its accesses, s51) */
#define T800F8EF0_temp_r30_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    s32 f4C; \
    u8 p50[0x98]; \
    s32 fE8;
typedef struct T800F8EF0_temp_r30 { T800F8EF0_temp_r30_MEMBERS } T800F8EF0_temp_r30;
/* Obj803F9084_f21C_f18: object pointed to by Obj803F8F18_f4C_f21C.f18 (pointee struct, s52) */
#define Obj803F9084_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803F9084_f21C_f18 { Obj803F9084_f21C_f18_MEMBERS } Obj803F9084_f21C_f18;
/* Obj803F8F18_f4C_f21C: object pointed to by Obj803F8F18_f4C.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803F8F18_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F9084_f21C_f18 *f18; \
    void *f1C;
typedef struct Obj803F8F18_f4C_f21C { Obj803F8F18_f4C_f21C_MEMBERS } Obj803F8F18_f4C_f21C;
/* Obj803F9084_f8C: object pointed to by Obj803F9084.f8C (pointee struct, s52) */
#define Obj803F9084_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4E8]; \
    f32 f4F0;
typedef struct Obj803F9084_f8C { Obj803F9084_f8C_MEMBERS } Obj803F9084_f8C;
/* Obj803F8F18_f4C: object pointed to by Obj803F8F18.f4C (pointee struct, s52) */
#define Obj803F8F18_f4C_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803F8F18_f4C_f21C *f21C; \
    u8 p220[0x24C]; \
    struct T_800F7F44_10 *f46C;
typedef struct Obj803F8F18_f4C { Obj803F8F18_f4C_MEMBERS } Obj803F8F18_f4C;
/* S800F7FB4: first parameter of fn_800F7FB4 */
#define S800F7FB4_MEMBERS \
    u8 p0[0x46C]; \
    void *f46C;
typedef struct S800F7FB4 { S800F7FB4_MEMBERS } S800F7FB4;
/* S800F832C: first parameter of fn_800F832C */
#define S800F832C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
typedef struct S800F832C { S800F832C_MEMBERS } S800F832C;
/* Obj803F8F18: vtable lbl_803F8F18 (auto/text_800F7F44.c) */
#define Obj803F8F18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    struct Obj803F8F18_f4C *f4C; \
    u8 p50[0x24]; \
    s32 f74;
typedef struct Obj803F8F18 { Obj803F8F18_MEMBERS } Obj803F8F18;
/* Obj803F8F70: vtable lbl_803F8F70 (auto/text_800F7F44.c); ctor/dtor fn_800F8C44; alloc size 0x94 */
#define Obj803F8F70_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    u8 p50[0x14]; \
    f32 f64; \
    f32 f68; \
    u8 p6C[0x1C]; \
    s32 f88; \
    s32 f8C; \
    f32 f90;
typedef struct Obj803F8F70 { Obj803F8F70_MEMBERS } Obj803F8F70;
/* Obj803F9084: vtable lbl_803F9084 (auto/text_800F7F44.c) */
#define Obj803F9084_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    Obj803F9084_f8C *f8C; \
    u8 p90[0x30]; \
    f32 fC0; \
    u8 pC4[0x158]; \
    Obj803F8F18_f4C_f21C *f21C; \
    u8 p220[0x24C]; \
    S801B27DC *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct Obj803F9084 { Obj803F9084_MEMBERS } Obj803F9084;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct T_fn_800F81BC_entry T_fn_800F81BC_entry;
typedef struct T_fn_800F81BC_item T_fn_800F81BC_item;
typedef struct T_fn_800F83C4_ent T_fn_800F83C4_ent;
typedef struct T_fn_800F87CC_entry T_fn_800F87CC_entry;
typedef struct T_fn_800F88F8_entry T_fn_800F88F8_entry;
typedef struct T_fn_800F8CE0_e7 T_fn_800F8CE0_e7;
typedef struct T_fn_800F8EF0_var_r4 T_fn_800F8EF0_var_r4;
typedef struct T_800F7F44_10 T_800F7F44_10;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x240]; \
    s32 f240;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xB9C]; \
    u32 fBB0; \
    void *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define T_fn_800F81BC_entry_MEMBERS \
    void *f0; \
    s32 f4; \
    u8 f8; \
    u8 f9;
struct T_fn_800F81BC_entry { T_fn_800F81BC_entry_MEMBERS };
#define T_fn_800F81BC_item_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_800F81BC_item { T_fn_800F81BC_item_MEMBERS };
#define T_fn_800F83C4_ent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F83C4_ent { T_fn_800F83C4_ent_MEMBERS };
#define T_fn_800F87CC_entry_MEMBERS \
    s32 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_800F87CC_entry { T_fn_800F87CC_entry_MEMBERS };
#define T_fn_800F88F8_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F88F8_entry { T_fn_800F88F8_entry_MEMBERS };
#define T_fn_800F8CE0_e7_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_800F8CE0_e7 { T_fn_800F8CE0_e7_MEMBERS };
#define T_fn_800F8EF0_var_r4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F8EF0_var_r4 { T_fn_800F8EF0_var_r4_MEMBERS };
#define T_800F7F44_10_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_800F7F44_10 { T_800F7F44_10_MEMBERS };
extern const u32 lbl_803BC480[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);

s32 fn_800F054C(void);
void fn_800F0D20(void);

s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);

void fn_8018CEA4(void *);
M2C_UNK fn_8019A3D0(void *, s32);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_801965AC();
extern void fn_8019667C();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_80199E7C();
extern void fn_80199E80();
extern void fn_80199E84();
extern void fn_80199ED0();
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

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern T_lbl_8056FFBC *lbl_8056FFBC;

void fn_8039E528(void *, void *);

typedef struct UnkTblEntry {
    s32 id;
    f32 a;
    f32 b;
} UnkTblEntry;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C(void *);

M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B28A4(s32);

M2C_UNK fn_8018CD3C(void *);

M2C_UNK fn_801B3A84(s32, s32);

s32 fn_800F0554(void);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

void fn_800F7F44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F8378(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800F8378(temp_r3, arg0, arg1, arg2, arg3);
    }
}

typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
s32 fn_800F7FB4(S800F7FB4 *arg0, void *arg1) {
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_80371F58(void *, void *);
    f32 fn_80381560(s32);
    extern T_lbl_8056FF68 *lbl_8056FF68;

    s32 angles[4];
    f32 vec[4];
    UnkVec4_1045 copy;
    UnkVec4_1045 delta;
    void *p;
    s32 n;
    s32 state;
    s32 offset;
    f32 deg;

    if (arg0 == NULL || (p = arg0->f46C) == NULL || arg1 == NULL) return 0;
    fn_803A1240(&delta, (u8 *) arg1 + 0xBC, (u8 *) p + 0xBC);
    *(UnkVec4_1045Words *)&copy = *(UnkVec4_1045Words *)&delta;
    vec[0] = copy.x;
    vec[1] = copy.y;
    vec[2] = copy.z;
    vec[3] = copy.w;
    fn_80371F58(angles, vec);
    deg = 0.00549316406f * fn_80381560(angles[1]);
    angles[1] = (s32) (22.0f + deg) % 360;
    if (angles[1] < 0) angles[1] += 360;
    offset = angles[1] / 45;
    state = lbl_8056FF68->f240;
    if (state != 0) {
        if (state < 3) {
            offset = offset + state * 5 + 8;
        } else {
            n = 0;
            switch (offset) {
            case 5: n = 3; break;
            case 6: n = 2; break;
            case 7: n = 1; break;
            }
            offset = n + (state - 3) * 5 + 0x17;
        }
    }
    if (offset > 0x25) offset = 0x25;
    if (offset < 0) offset = 0;
    return offset;
}

f32 fn_800F8154(s32 arg0) {
    return ((const UnkTblEntry *)lbl_803BC480)[arg0].b;
}

f32 fn_800F816C(s32 arg0) {
    return ((const UnkTblEntry *)lbl_803BC480)[arg0].a;
}

f32 fn_800F8184(s32 arg0) {
    return ((const UnkTblEntry *)lbl_803BC480)[arg0].id;
}

void fn_800F81BC(Obj803F9084 *arg0, s32 arg1) {
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801B27DC(void *,s32);
S801B27DC *owner; Obj803F8F18_f4C_f21C *table; T_fn_800F81BC_entry *entry; T_fn_800F81BC_item *item; void *p;
u32 index;
s32 value;
if(arg0->f21C==0) item=0;
else {
index=fn_801B2D10(arg0,0x44);
table=arg0->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=(T_fn_800F81BC_entry *)((u8*)table->f1C+index*12);
if(entry) {
if((u8)arg1>=entry->f8) item=0;
else item=(T_fn_800F81BC_item *)((u8*)entry->f0+((u8)arg1)*40);
} else item=0;
}
if(item) {
owner=arg0->f46C;
fn_801B27DC(owner,item->f4);
if(arg0->f21C==0) value=0;
else {
index=fn_801B2D10(arg0,0x44);
table=arg0->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=(T_fn_800F81BC_entry *)((u8*)table->f1C+index*12);
if(entry) {
if((u8)arg1>=entry->f9) value=0;
else value=entry->f4+((u8)arg1)*12;
} else value=0;
}
p=fn_801B3700(arg0,value,0x9C40,0);
if(p) fn_801B3040(p,owner->f90,-1);
}
}

void fn_800F832C(S800F832C *arg0) {
    M2C_UNK fn_801B28A4(s32);
    M2C_UNK fn_801B3A84(s32, s32);

    if (arg0->f46C != 0) {
        fn_801B28A4(arg0->f46C);
    }
    fn_801B3A84(((s32)arg0), 0x9C40);
}

void * fn_800F8378(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);

M2C_UNK fn_800F87CC(Obj803F9084 *arg0);

void * fn_800F88F8(Obj803F8FD0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5);

void * fn_800F8C44(Obj803F8F70 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_800F8E98(void *arg0);

void * fn_800F974C(void *arg0);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_8039E9C0(void *a, void *b, s32 c);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

M2C_UNK fn_801B7410(void *);

/* .rodata 803BC480-803BC648 */
extern const u32 lbl_803BC480[114] = {
    0, 0x42F00000, 0x437A0000, 0x0000002D, 0x42F00000, 0x437A0000, 0x0000005A, 0x42F00000,
    0x43870000, 0x00000087, 0x42F00000, 0x43870000, 0x000000B4, 0x43110000, 0x43910000, 0xFFFFFFD3,
    0x42F00000, 0x437A0000, 0xFFFFFFA6, 0x42F00000, 0x43870000, 0xFFFFFF79, 0x42F00000, 0x43870000,
    0, 0x42F60000, 0x43820000, 0x0000002D, 0x42F00000, 0x43820000, 0x0000005A, 0x42F00000,
    0x43870000, 0x00000087, 0x42F00000, 0x43820000, 0x000000B4, 0x42FA0000, 0x437A0000, 0xFFFFFFD3,
    0x42F00000, 0x437A0000, 0, 0x42FC0000, 0x43820000, 0x0000002D, 0x42F00000, 0x43870000,
    0x0000005A, 0x42F00000, 0x43820000, 0x00000087, 0x42F00000, 0x43820000, 0xFFFFFFA6, 0x42FA0000,
    0x437A0000, 0xFFFFFFD3, 0x42FA0000, 0x43820000, 0, 0x42FA0000, 0x43870000, 0x0000002D,
    0x42FA0000, 0x43820000, 0x0000005A, 0x42FA0000, 0x43820000, 0, 0x42FA0000, 0x437A0000,
    0xFFFFFFD3, 0x42F00000, 0x43820000, 0xFFFFFFA6, 0x42FA0000, 0x43870000, 0xFFFFFF79, 0x42FA0000,
    0x43820000, 0xFFFFFF4C, 0x42F00000, 0x43870000, 0x0000002D, 0x42FA0000, 0x437A0000, 0,
    0x42FA0000, 0x43820000, 0xFFFFFFD3, 0x42FA0000, 0x43870000, 0xFFFFFFA6, 0x42FA0000, 0x43820000,
    0xFFFFFF79, 0x42FA0000, 0x43820000, 0x0000005A, 0x42FA0000, 0x437A0000, 0x0000002D, 0x42FA0000,
    0x43820000, 0, 0x42FA0000, 0x43820000, 0xFFFFFFD3, 0x42FA0000, 0x43820000, 0xFFFFFFA6,
    0x42F00000, 0x43820000
};

/* ---- functions from auto/text_800F8378.c (same original file: merged) ---- */
extern void *lbl_803F8F18[];
extern void *lbl_803F8F70[];
extern void *lbl_803F8FD0[];
extern void *lbl_803F9030[];
extern void *lbl_803F9084[];

void *fn_800F8378(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_801A3E10(void *a);

    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = lbl_803F9084;
    *(void **)((char *)arg0 + 0x34) = (u8 *)lbl_803F9084 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    return arg0;
}

void *fn_800F83C4(Obj803F9084 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef void *(*Fn5)(void *, void *, s32, s32, s32);
    void *fn_8001787C(s32);
    s32 fn_80199E2C(void *, void *, s32, s32, s32);
    s32 fn_801B1148(s32, s32, s32, s32);
    s32 fn_801B4334(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_800F87CC(Obj803F9084 *);
    void *fn_800F8C44(Obj803F8F70 *, s32, s32, s32, s32, s32);
    void *fn_800F8E98(void *);
    void *fn_800F88F8(Obj803F8FD0 *, void *, s32, s32, s32, void *);
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    T800F8EF0_temp_r30 *p;
    Obj803F8F18_f4C_f21C *tbl;
    T_fn_800F83C4_ent *ent;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return NULL;
    }
    if (arg0->f8C->f4 == arg0 &&
        lbl_8056FFBC->f10 != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            if (fn_801B4334((s32) arg0, 0x9C41) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = (T_fn_800F83C4_ent *)NULL;
                    } else {
                        ent = (T_fn_800F83C4_ent *)((u8 *)tbl->f1C + idx * 0xC);
                    }
                    if (ent != NULL) {
                        if (ent->f9 == 0) {
                            val = 0;
                        } else {
                            val = ent->f4;
                        }
                    } else {
                        val = 0;
                    }
                }
                p = (T800F8EF0_temp_r30 *)fn_801B3700(arg0, val, 0x9C41, 1);
                if (p != NULL) {
                    fn_801B3040(p, arg0->f46C->f90, -1);
                }
            }
        } else {
            fn_801B3A84((s32) arg0, 0x9C41);
        }
    } else {
        fn_801B3A84((s32) arg0, 0x9C41);
    }
    switch (arg1) {
    case 2:
        p = (T800F8EF0_temp_r30 *)fn_8001787C(0x60);
        if (p != NULL) {
            fn_80199E2C(p, arg0, arg1, arg2, arg3);
            p->f10 = lbl_803F9030;
            p->f34 = (u8 *)lbl_803F9030 + 0x38;
            fn_801B1148(p->f4C, 2, 0, -1);
            p->f48 |= 2;
        }
        return p;
    case 14:
        p = (T800F8EF0_temp_r30 *)fn_8001787C(0x94);
        if (p != NULL) {
            return fn_800F8C44((Obj803F8F70 *)p, (s32) arg0, arg1, arg2, arg3, arg0->f4CC);
        }
        return p;
    case 9:
        fn_800F87CC(arg0);
        p = (T800F8EF0_temp_r30 *)fn_8001787C(0x84);
        if (p != NULL) {
            return fn_800F88F8((Obj803F8FD0 *)p, arg0, arg1, arg2, arg3, (void *)(&arg0->f4CC));
        }
        return p;
    case 21:
        p = (T800F8EF0_temp_r30 *)fn_8001787C(0x78);
        if (p != NULL) {
            return ((Fn5) fn_800F8E98)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    }
    return NULL;
}

void fn_800F862C(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x9C41);
    fn_801A47CC(arg0);
}

void fn_800F8668(void) {
    M2C_UNK fn_803ABC68(void *);
    ((M2C_UNK (*)(void))fn_803ABC68)();
}

void fn_800F866C(Obj803F9084 *arg0, s32 arg1) {

    M2C_UNK fn_801C8D28(void *);
    f32 fn_800F8184(s32);
    s32 fn_80381544(f32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    f32 matrix[12];
    f32 temp_f1;
    s32 temp_r31;
    S801B27DC *temp_p;
    Obj803F9084_f8C *temp_r4;
    s32 offset;
    s32 i;

    if (arg1 == 0x10) {
        ((Obj80406E20V *) arg0)->m801C0258();
        temp_p = arg0->f46C;
        temp_r4 = arg0->f8C;
        temp_f1 = temp_r4->f4F0;
        arg0->fC0 = temp_f1 + temp_p->fC0;
        fn_801C8D28(temp_p);
        fn_801C8D28(arg0);
        fn_8039E270((u8 *) arg0 + 0x150, (u8 *) temp_p + 0x150);
        temp_r31 = fn_80381544(182.044449f * fn_800F8184(arg0->f4CC));
        i = 0;
        offset = 0;
        do {
            fn_8039E28C(matrix);
            fn_8039E9C0(matrix, matrix, temp_r31);
            fn_8039E338(matrix, matrix, (u8 *) arg0->f8C + offset + 0x4EC);
            fn_8039E528((u8 *) arg0->f8C + offset + 0x4EC, matrix);
            i++;
            offset += 0x10;
        } while (i < 0x63);
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
        return;
    }
    ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
}

void fn_800F8774(void *arg0, s32 arg1) {

    M2C_UNK fn_800F87CC(Obj803F9084 *);

    ((M2C_UNK (*)())fn_801BC2B8)();
    if (arg1 == 0x3F && (((Obj803F9084 *)arg0)->f8C)->f4 == arg0) {
        fn_800F87CC((Obj803F9084 *)arg0);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK fn_800F87CC(Obj803F9084 *arg0) {
 u32 fn_801B2D10(void *,s32);
 void fn_8038DAB0(s32,s32,s32);
 void fn_8038DAD0(s32,s32,s32);
 extern T_lbl_8056FF68 *lbl_8056FF68;
 s32 end; s32 start; void *obj; s32 i; s32 *p; s32 mode; u32 index; Obj803F8F18_f4C_f21C *table; T_fn_800F87CC_entry *entry;
 start=-1;
 mode=lbl_8056FF68->f240;
 if(mode!=0) {start=1;if(mode-0x48<=2) start=5;}
 if((s32)arg0->f21C==0) p=(s32 *)NULL;
 else {
 index=fn_801B2D10(arg0,0x29);
 table=arg0->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=(T_fn_800F87CC_entry *)((u8 *)table->f1C+index*12);
 if(entry) {if(entry->f8==0) p=(s32 *)NULL;else p=entry->f0;}
 else p=(s32 *)NULL;
 }
 obj=(void *)*p;
 end=start+2;
 for(i=0;i<8;i++) {
 if(start>=0 && start<=i && i<=end) fn_8038DAB0((s32)obj+0x40,i,4);
 else fn_8038DAD0((s32)obj+0x40,i,4);
 }
}
#pragma global_optimizer reset

void *fn_800F88F8(Obj803F8FD0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
    M2C_UNK fn_801963BC(void *);
    s32 fn_80381544(f32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CBC9C(void *, void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E544(void *, void *);
    void fn_8039E9C0(void *, void *, s32);

    extern T_lbl_8056FFBC *lbl_8056FFBC;

    u8 pos[0x30];
    u8 mtx[0x30];
    Obj803EC3F8 *table;
    u32 index;
    T_fn_800F88F8_entry *entry;
    Obj80406808 *obj;
    void *cam;
    void *owner;
    s32 value;
    S801CBC9C *p;

    fn_801963BC(arg0);
    arg0->f10 = lbl_803F8FD0;
    arg0->f34 = (u8 *)lbl_803F8FD0 + 0x38;
    arg0->f78 = 0;
    arg0->f74 = 0;
    arg0->f70 = 0;
    arg0->f80 = 0;
    if (((Obj80406E20 *)arg0->f4C)->f3B4 == 0) {
        *(s32 *)arg5 = fn_800F7FB4((S800F7FB4 *)arg0->f4C, lbl_8056FFBC->fBB4);
        fn_8039E28C(mtx);
        fn_8039E9C0(mtx, mtx, fn_80381544(182.044449f * fn_800F8184(*(s32 *)arg5)));
        fn_8039E2A8(pos, (u8 *)arg0->f4C + 0x368, mtx);
        obj = (Obj80406808 *)arg0->f4C;
        if (obj->f21C == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(obj, 0x28);
            table = obj->f21C;
            if (index >= ((Obj803EC3F8_f18 *)table->f18)->f8) {
                entry = 0;
            } else {
                entry = (T_fn_800F88F8_entry *)((u8 *) (void *)table->f1C + index * 12);
            }
            if (entry != NULL) {
                if (entry->f9 == 0) {
                    value = 0;
                } else {
                    value = entry->f4;
                }
            } else {
                value = 0;
            }
        }
    } else if (((Obj80406E20 *)arg0->f4C)->f3B4 == 3) {
        p = (S801CBC9C *)((Obj80406808 *)arg0->f4C)->f46C;
        arg0->f70 = p->fEC;
        arg0->f74 = p->fF0;
        arg0->f78 = p->fF4;
        arg0->f7C = p->fF8;
        arg0->f80 = 1;
        obj = (Obj80406808 *)lbl_8056FFBC->fBB4;
        fn_801C8D28(obj);
        cam = &obj->f29C;
        fn_801CBC9C((void *)((Obj80406808 *)arg0->f4C)->f46C, cam);
        fn_801C8D28((void *)((Obj80406808 *)arg0->f4C)->f46C);
        obj = (Obj80406808 *)arg0->f4C;
        owner = (void *)obj->f46C;
        if (owner != NULL) {
            fn_801C8D28(owner);
            p = (S801CBC9C *)((u8 *) owner + 0x150);
        } else {
            fn_801C8D28(obj);
            p = (S801CBC9C *)((u8 *) obj + 0x150);
        }
        fn_8039E270(pos, p);
        fn_8039E544(pos, cam);
        obj = (Obj80406808 *)arg0->f4C;
        if (obj->f21C == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(obj, 0x2B);
            table = obj->f21C;
            if (index >= ((Obj803EC3F8_f18 *)table->f18)->f8) {
                entry = 0;
            } else {
                entry = (T_fn_800F88F8_entry *)((u8 *) (void *)table->f1C + index * 12);
            }
            if (entry != NULL) {
                if (entry->f9 == 0) {
                    value = 0;
                } else {
                    value = entry->f4;
                }
            } else {
                value = 0;
            }
        }
    } else {
        return arg0;
    }
    fn_801B3A84((s32)arg0->f4C, 0x10);
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
    obj = (Obj80406808 *)fn_801B3700(arg0->f4C, value, 0x10, 0);
    obj->fE8 |= 0x20;
    fn_8039E270(&obj->f114, pos);
    obj->fE8 |= 2;
    return arg0;
}

void fn_800F8BBC(Obj803F8FD0 *arg0) {
    M2C_UNK fn_801C8D28(void *);

    Obj80406E20 *temp_r4;

    if (arg0->f80 != 0) {
        temp_r4 = (Obj80406E20 *)(void *)((Obj80406808 *)arg0->f4C)->f46C;
        temp_r4->fEC = arg0->f70;
        temp_r4->fF0 = arg0->f74;
        temp_r4->fF4 = arg0->f78;
        temp_r4->fF8 = arg0->f7C;
        temp_r4->fA4 |= 0x02000000;
        temp_r4->fB0 |= 0x40;
        fn_801C8D28((void *)((Obj80406808 *)arg0->f4C)->f46C);
    }
    ((M2C_UNK (*)(void *))fn_801965AC)(arg0);
}

void *fn_800F8C44(Obj803F8F70 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    arg0->f10 = lbl_803F8F70;
    arg0->f34 = (u8 *)lbl_803F8F70 + 0x38;
    arg0->f88 = 0;
    arg0->f8C = arg5;
    arg0->f90 = 0.0f;
    return arg0;
}

void fn_800F8CA8(Obj803F8F70 *arg0) {
    void fn_800F832C(S800F832C *);
    M2C_UNK fn_8018CC3C(void *);

    fn_800F832C((S800F832C *)arg0->f4C);
    fn_8018CC3C(arg0);
}

/* Same hand-unrolled loop as fn_800F5CFC (see the note there); the unit's -opt level=3 (configure.py) undoes the leaked pragma state. */
#pragma ppc_unroll_instructions_limit 1
void fn_800F8CE0(Obj803F8F70 *arg0) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    u32 m;
    void **list;
    u32 n;
    void **p;
    T_fn_800F8CE0_e7 *e7; T_fn_800F8CE0_e7 *e6; T_fn_800F8CE0_e7 *e5; T_fn_800F8CE0_e7 *e4; T_fn_800F8CE0_e7 *e3; T_fn_800F8CE0_e7 *e2; T_fn_800F8CE0_e7 *e1; T_fn_800F8CE0_e7 *e0;
    u32 v0, v1, v2, v3, v4, v5, v6, v7;
    u32 i;

    fn_8018CEA4(arg0);
    if (arg0->f4 & 0x40000000) {
        return;
    }
    if (arg0->f88 != 1) {
        return;
    }
    if (arg0->f64 <= arg0->f90) {
        return;
    }
    list = (void **)(&lbl_8056FFBC->fBB4);
    n = lbl_8056FFBC->fBB0;
    i = 0;
    if ((s32)n != 0) {
        m = n - 8;
        if (n > 8) {
            for (p = list; i < m; i += 8) {
                e0 = (T_fn_800F8CE0_e7 *)p[0]; v0 = e0->fB0; v0 |= 1; e0->fB0 = v0;
                e1 = (T_fn_800F8CE0_e7 *)p[1]; v1 = e1->fB0; v1 |= 1; e1->fB0 = v1;
                e2 = (T_fn_800F8CE0_e7 *)p[2]; v2 = e2->fB0; v2 |= 1; e2->fB0 = v2;
                e3 = (T_fn_800F8CE0_e7 *)p[3]; v3 = e3->fB0; v3 |= 1; e3->fB0 = v3;
                e4 = (T_fn_800F8CE0_e7 *)p[4]; v4 = e4->fB0; v4 |= 1; e4->fB0 = v4;
                e5 = (T_fn_800F8CE0_e7 *)p[5]; v5 = e5->fB0; v5 |= 1; e5->fB0 = v5;
                e6 = (T_fn_800F8CE0_e7 *)p[6]; v6 = e6->fB0; v6 |= 1; e6->fB0 = v6;
                e7 = (T_fn_800F8CE0_e7 *)p[7]; v7 = e7->fB0; v7 |= 1; e7->fB0 = v7;
                p += 8;
            }
        }
        for (p = &list[i]; i < n; i++) {
            M2C_FIELD(*p, u32 *, 0xB0) |= 1;
            p++;
        }
    }
    arg0->f88++;
}

void fn_800F8E3C(Obj803F8F70 *arg0, s32 arg1) {

    if (arg1 == 0x2C) {
        arg0->f68 = fn_800F8154(arg0->f8C);
        arg0->f90 = fn_800F816C(arg0->f8C);
        fn_800F81BC((Obj803F9084 *)(arg0->f4C), arg0->f8C);
        arg0->f88 = 1;
    }
}

void *fn_800F8E98(void *arg0) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = lbl_803F8F18;
    *(void **)((char *)arg0 + 0x34) = (u8 *)lbl_803F8F18 + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    return arg0;
}

void fn_800F8EF0(Obj803F8F18 *arg0) {
 M2C_UNK fn_80192DD4(void *);
 void *fn_801B3700(void *,s32,s32,s32);
 M2C_UNK fn_801B3040(void *,s32,s32);
 M2C_UNK fn_801B3630(void *,void *);
 M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 extern M2C_UNK fn_80193834();

 Obj803F8F18_f4C_f21C *temp_r5; T_fn_800F8EF0_var_r4 *var_r4; s32 var_r4_2; T800F8EF0_temp_r30 *temp_r30; s32 flags;
 fn_80192DD4(arg0);
 flags=arg0->f4;
 if(!(flags&0x40000000) && arg0->f74==0 && (flags&1)) {
 temp_r5=arg0->f4C->f21C;
 if(temp_r5->f18->f8<=4U) var_r4=0;
 else var_r4=(T_fn_800F8EF0_var_r4 *)((u8 *)temp_r5->f1C+0x30);
 if(var_r4) {
 if(var_r4->f9==0) var_r4_2=0;
 else var_r4_2=var_r4->f4;
 } else var_r4_2=0;
 temp_r30=(T800F8EF0_temp_r30 *)fn_801B3700(arg0->f4C,var_r4_2,4,1);
 fn_801B3040(temp_r30,arg0->f4C->f46C->f90,-1);
 fn_801B3630(temp_r30,&fn_80193834);
 temp_r30->fE8|=1;
 fn_801A1818(0x20,0,1,-1,0.0f);
 arg0->f74+=1;
 }
}

s32 fn_800F8FF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

M2C_UNK fn_800F9070(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F90E0(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F9150(void *arg0, s32 arg1) {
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

s32 fn_800F91C0(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

void fn_800F9230(s32 arg0, s32 arg1) {
    s32 fn_800F8FF8(void *, s32);
    fn_800F8FF8((char *) arg0 - 0x34, arg1);
}

void fn_800F9238(s32 arg0, s32 arg1) {
    void fn_800F8774(void *, s32);
    fn_800F8774((char *) arg0 - 0x34, arg1);
}

void fn_800F9240(s32 arg0, s32 arg1) {
    void fn_800F866C(Obj803F9084 *, s32);
    fn_800F866C((Obj803F9084 *)(arg0 - 0x34), arg1);
}

void fn_800F9248(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F9070(void *arg0, s32 arg1);
    fn_800F9070((void *)(arg0 - 0x34), arg1);
}

void fn_800F9250(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F90E0(void *, s32);
    fn_800F90E0((void *)(arg0 - 0x34), arg1);
}

void fn_800F9258(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F9150(void *, s32);
    fn_800F9150((void *)(arg0 - 0x34), arg1);
}

void fn_800F9260(s32 arg0, s32 arg1) {
    void fn_800F8E3C(Obj803F8F70 *, s32);
    fn_800F8E3C((Obj803F8F70 *)((char *) arg0 - 0x34), arg1);
}

void fn_800F9268(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F91C0(void *, s32);
    fn_800F91C0((char *)arg0 - 0x34, arg1);
}

void fn_800F9270(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F974C(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_800F974C)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

/* .data 803F8F18-803F9168 */

void fn_80196500();

void *lbl_803F8F18[22] = {
    0, 0, &fn_800F91C0, &fn_800F8EF0,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8019379C,
    &fn_803ABC74, &fn_801937C8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80192CA0, 0, 0,
    &fn_800F9268, &fn_8019A3D0, &fn_800F0240, &fn_80192CDC,
    &fn_800F02DC, 0
};
void *lbl_803F8F70[24] = {
    0, 0, &fn_800F9150, &fn_800F8CE0,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800F8CA8, 0, 0,
    &fn_800F9258, &fn_8019A3D0, &fn_800F9260, &fn_8018CD3C,
    &fn_800F02DC, &fn_800F0D20, &fn_8018D578, &fn_800F8E3C
};
void *lbl_803F8FD0[24] = {
    0, 0, &fn_800F90E0, &fn_803ABC60,
    &fn_803ABC64, &fn_8019667C, &fn_803ABC6C, &fn_80196964,
    &fn_803ABC74, &fn_80196A94, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80196500, 0, 0,
    &fn_800F9250, &fn_8019A3D0, &fn_800F6E6C, &fn_800F8BBC,
    &fn_800F02DC, &fn_80197718, &fn_800F6B98, &fn_8019773C
};
void *lbl_803F9030[21] = {
    0, 0, &fn_800F9070, &fn_803ABC60,
    &fn_803ABC64, &fn_80199E84, &fn_803ABC6C, &fn_80199ED0,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80199E7C, 0, 0,
    &fn_800F9248, &fn_8019A3D0, &fn_800F0240, &fn_80199E80,
    &fn_800F02DC
};
void *lbl_803F9084[57] = {
    0, 0, &fn_800F8FF8, &fn_801A54E8,
    &fn_801A54EC, &fn_800F8668, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_800F862C, 0, 0,
    &fn_800F9230, &fn_800F9240, &fn_800F9238, &fn_800F8774,
    &fn_800F866C, &fn_801B2B30, &fn_800F0310, &fn_800F83C4,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C
};

} /* extern "C" */
