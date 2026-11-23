/* Functions from 0x800F6F60 to 0x800F7F44, a part of text_800F6F60.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj80406E20: vtable lbl_80406E20 (auto/text_801BD224.cpp); ctor/dtor fn_801A3E10; base Obj803DFE00 (as in cls/Obj80406E20.h; member types as this unit uses them) */
typedef struct Obj80406E20 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    s32 f38;
    u8 p3C[0x4];
    void *f40;
    u8 p44[0x4];
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s16 f6C;
    s16 f6E;
    s16 f70;
    s16 f72;
    s16 f74;
    s16 f76;
    s16 f78;
    s16 f7A;
    s16 f7C;
    s16 f7E;
    s16 f80;
    s16 f82;
    s16 f84;
    s16 f86;
    s16 f88;
    s16 f8A;
    void *f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    u32 f9C;
    s32 fA0;
    u32 fA4;
    s32 fA8;
    s32 fAC;
    u32 fB0;
    s32 fB4;
    u32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    s32 fFC;
    s32 f100;
    s32 f104;
    s32 f108;
    u8 p10C[0x8];
    u16 *f114;
    u8 p118[0x4];
    f32 f11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 f138;
    u8 p13C[0x10];
    s32 f14C;
    u8 p150[0x30];
    s32 f180;
    struct Obj80405D28 *f184;
    f32 f188;
    f32 f18C;
    f32 f190;
    f32 f194;
    f32 f198;
    f32 f19C;
    f32 f1A0;
    f32 f1A4;
    s32 f1A8;
    u8 *f1AC;
    u32 f1B0;
    s32 f1B4;
    s32 f1B8;
    s32 f1BC;
    s32 f1C0;
    f32 f1C4;
    f32 f1C8;
    f32 f1CC;
    f32 f1D0;
    u8 p1D4[0x4];
    f32 f1D8;
    s32 f1DC;
    s32 f1E0;
    u8 p1E4[0x8];
    void *f1EC;
    u8 p1F0[0x8];
    s32 f1F8;
    s32 f1FC;
    u8 p200[0x18];
    s32 f218;
    void *f21C;
    void *f220;
    s32 f224;
    s32 f228;
    s32 f22C;
    s32 f230;
    s32 f234;
    void *f238;
    s32 f23C;
    void *f240;
    u8 p244[0x20];
    f32 f264;
    f32 f268;
    u8 p26C[0x4];
    f32 f270;
    u8 p274[0x4];
    f32 f278;
    f32 f27C;
    f32 f280;
    u8 p284[0x4];
    f32 f288;
    f32 f28C;
    f32 f290;
    u8 p294[0x4];
    f32 f298;
    u8 p29C[0xB4];
    s32 f350;
    u8 p354[0x4];
    s32 f358;
    u8 p35C[0x4];
    s16 f360;
    s16 f362;
    u8 p364[0x34];
    s32 f398;
    s32 f39C;
    f32 f3A0;
    f32 f3A4;
    f32 f3A8;
    f32 f3AC;
    s32 f3B0;
    s32 f3B4;
    s32 f3B8;
    f32 f3BC;
    f32 f3C0;
    f32 f3C4;
    f32 f3C8;
    u8 p3CC[0x4];
    f32 f3D0;
    s32 f3D4;
    f32 f3D8;
    f32 f3DC;
    s32 f3E0;
    s32 f3E4;
    void *f3E8;
    s32 f3EC;
    void *f3F0;
    void *f3F4;
    s32 f3F8;
    s32 f3FC;
    void *f400;
    u8 p404[0x30];
    f32 f434;
    f32 f438;
    f32 f43C;
    f32 f440;
    f32 f444;
    f32 f448;
    f32 f44C;
    f32 f450;
    s32 f454;
    s32 f458;
    s32 f45C;
    s32 f460;
    s32 f464;
    s32 f468;
    void *f46C;
    s32 f470;
    u8 p474[0x30];
    s32 f4A4;
    s32 f4A8;
    u8 p4AC[0x10];
    void *f4BC;
    s32 f4C0;
    s32 f4C4;
    s32 f4C8;
    s32 f4CC;
    s32 f4D0;
    f32 f4D4;
    f32 f4D8;
    f32 f4DC;
    s32 f4E0;
    s32 f4E4;
    s32 f4E8;
    s32 f4EC;
    s32 f4F0;
    s32 f4F4;
    s32 f4F8;
    s32 f4FC;
    s32 f500;
    s32 f504;
    s32 f508;
    u8 p50C[0x80];
    s32 f58C;
    s32 f590;
    u8 p594[0x29C8];
    s32 f2F5C;
    s32 f2F60;
} Obj80406E20;
/* Obj803F8E34: vtable lbl_803F8E34 (auto/text_800F6F60.cpp); ctor/dtor fn_800F6F60; alloc size 0x4CC; base Obj80406E20 (as in cls/Obj80406E20.h; member types as this unit uses them) */
typedef struct Obj803F8E34 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    s32 f38;
    u8 p3C[0x4];
    void *f40;
    u8 p44[0x4];
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s16 f6C;
    s16 f6E;
    s16 f70;
    s16 f72;
    s16 f74;
    s16 f76;
    s16 f78;
    s16 f7A;
    s16 f7C;
    s16 f7E;
    s16 f80;
    s16 f82;
    s16 f84;
    s16 f86;
    s16 f88;
    s16 f8A;
    struct S_CopyActor732C_800F6F60 *f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    u32 f9C;
    s32 fA0;
    u32 fA4;
    s32 fA8;
    s32 fAC;
    u32 fB0;
    s32 fB4;
    u32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    s32 fFC;
    s32 f100;
    s32 f104;
    s32 f108;
    u8 p10C[0x8];
    u16 *f114;
    u8 p118[0x4];
    f32 f11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 f138;
    u8 p13C[0x10];
    s32 f14C;
    u8 f150[0x30];
    s32 f180;
    struct Obj80405D28 *f184;
    f32 f188;
    f32 f18C;
    f32 f190;
    f32 f194;
    f32 f198;
    f32 f19C;
    f32 f1A0;
    f32 f1A4;
    s32 f1A8;
    u8 *f1AC;
    u32 f1B0;
    s32 f1B4;
    s32 f1B8;
    s32 f1BC;
    s32 f1C0;
    f32 f1C4;
    f32 f1C8;
    f32 f1CC;
    f32 f1D0;
    u8 p1D4[0x4];
    f32 f1D8;
    s32 f1DC;
    s32 f1E0;
    u8 p1E4[0x8];
    void *f1EC;
    u8 p1F0[0x8];
    s32 f1F8;
    s32 f1FC;
    u8 p200[0x18];
    s32 f218;
    struct Obj803F8E34_f21C *f21C;
    void *f220;
    s32 f224;
    s32 f228;
    s32 f22C;
    s32 f230;
    s32 f234;
    struct S_CopyActor732C_800F6F60 *f238;
    s32 f23C;
    void *f240;
    u8 p244[0x20];
    f32 f264;
    f32 f268;
    u8 p26C[0x4];
    f32 f270;
    u8 p274[0x4];
    f32 f278;
    f32 f27C;
    f32 f280;
    u8 p284[0x4];
    f32 f288;
    f32 f28C;
    f32 f290;
    u8 p294[0x4];
    f32 f298;
    u8 p29C[0xB4];
    s32 f350;
    u8 p354[0x4];
    s32 f358;
    u8 p35C[0x4];
    s16 f360;
    s16 f362;
    u8 p364[0x34];
    s32 f398;
    s32 f39C;
    f32 f3A0;
    f32 f3A4;
    f32 f3A8;
    f32 f3AC;
    s32 f3B0;
    s32 f3B4;
    s32 f3B8;
    f32 f3BC;
    f32 f3C0;
    f32 f3C4;
    f32 f3C8;
    u8 p3CC[0x4];
    f32 f3D0;
    s32 f3D4;
    f32 f3D8;
    f32 f3DC;
    s32 f3E0;
    s32 f3E4;
    void *f3E8;
    s32 f3EC;
    void *f3F0;
    void *f3F4;
    s32 f3F8;
    s32 f3FC;
    void *f400;
    u8 p404[0x30];
    f32 f434;
    f32 f438;
    f32 f43C;
    f32 f440;
    f32 f444;
    f32 f448;
    f32 f44C;
    f32 f450;
    s32 f454;
    s32 f458;
    s32 f45C;
    s32 f460;
    s32 f464;
    s32 f468;
    Obj80405D28 *f46C;
    s32 f470;
    u8 p474[0x30];
    s32 f4A4;
    s32 f4A8;
    u8 p4AC[0x10];
    void *f4BC;
    s32 f4C0;
    s32 f4C4;
    s32 f4C8;
    s32 f4CC;
    s32 f4D0;
    f32 f4D4;
    f32 f4D8;
    f32 f4DC;
    s32 f4E0;
    s32 f4E4;
    s32 f4E8;
    s32 f4EC;
    s32 f4F0;
    s32 f4F4;
    s32 f4F8;
    s32 f4FC;
    s32 f500;
    s32 f504;
    s32 f508;
    u8 p50C[0x80];
    s32 f58C;
    s32 f590;
    u8 p594[0x29C8];
    s32 f2F5C;
    s32 f2F60;
} Obj803F8E34;
/* Obj80405B68: vtable lbl_80405B68 (auto/text_801963BC.c); ctor/dtor fn_801963BC; base Obj80406F80 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj80405B68 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    u32 f48;
    void *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    s32 f64;
    void *f68;
    s32 f6C;
} Obj80405B68;
/* Obj803F8D80: vtable lbl_803F8D80 (auto/text_800F6F60.cpp); ctor/dtor fn_800F7498; alloc size 0x70; base Obj80405B68 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj803F8D80 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    u32 f48;
    struct Obj803F8D80_f4C *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    s32 f64;
    void *f68;
    s32 f6C;
} Obj803F8D80;
/* Obj803FF070: vtable lbl_803FF070 (auto/text_801300FC.c); ctor/dtor fn_80130308; alloc size 0xAC; base Obj804054A0 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj803FF070 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    u32 f48;
    void *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    struct Obj804054A0_f6C *f6C;
    u32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 *f80;
    s32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    u8 pAC[0x2C];
    s32 fD8;
} Obj803FF070;
#include "cls/S801B3630.h"
/* S801C8D28: first parameter of fn_801C8F18 (as in cls/S801C8D28.h; member types as this unit uses them) */
typedef struct S801C8D28 {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x34];
    void *f8C;
    u8 p90[0x4];
    s32 f94;
    u8 p98[0xC];
    u32 fA4;
    u8 pA8[0x4];
    u32 fAC;
    u32 fB0;
    u32 fB4;
    u8 pB8[0x4];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    u8 pC8[0x24];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    u8 pF8[0x2C];
    f32 f124;
    u8 p128[0x28];
    u8 f150[0x34];
    void *f184;
    u8 p188[0xB0];
    void *f238;
    u8 p23C[0x28];
    f32 f264;
    f32 f268;
    f32 f26C;
    f32 f270;
    f32 f274;
    u8 p278[0x20];
    f32 f298;
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0x10];
    f32 f2BC;
    f32 f2C0;
    f32 f2C4;
    f32 f2C8;
    u8 p2CC[0x10];
    f32 f2DC;
    u8 p2E0[0x20];
    f32 f300;
    u8 p304[0x1C];
    s32 f320;
    u8 p324[0xC8];
    void *f3EC;
    u8 p3F0[0x64];
    u32 f454;
    u8 p458[0x14];
    void *f46C;
    s32 f470;
} S801C8D28;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_CopyActor732C_800F6F60: first parameter of CopyActor732C */
#define S_CopyActor732C_800F6F60_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x90]; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    u8 pA8[0x444]; \
    f32 f4EC; \
    f32 f4F0; \
    f32 f4F4; \
    f32 f4F8;
typedef struct S_CopyActor732C_800F6F60 { S_CopyActor732C_800F6F60_MEMBERS } S_CopyActor732C_800F6F60;
/* Obj803F8C70: vtable lbl_803F8C70 (auto/text_800F6F60.c) */
#define Obj803F8C70_MEMBERS \
    u8 p0[0x4C]; \
    Obj803F8E34 *f4C;
typedef struct Obj803F8C70 { Obj803F8C70_MEMBERS } Obj803F8C70;
/* Obj803F8CCC: vtable lbl_803F8CCC (auto/text_800F6F60.c) */
typedef struct Obj803F8CCC {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x44];
    struct T_800F6F60_17 *f4C;
    u8 p50[0x24];
    s32 f74;
} Obj803F8CCC;
/* Obj803F8D20: vtable lbl_803F8D20 (auto/text_800F6F60.c) */
#define Obj803F8D20_MEMBERS \
    u8 p0[0x4C]; \
    Obj803F8E34 *f4C;
typedef struct Obj803F8D20 { Obj803F8D20_MEMBERS } Obj803F8D20;
/* Obj80405D28: vtable lbl_80405D28 (auto/text_80199E2C.c); ctor/dtor fn_80199E2C; alloc size 0x60 (as in cls/Obj80405D28.h; member types as this unit uses them) */
typedef struct Obj80405D28 {
    s32 f0;
    u8 p4[0xC];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x10];
    union { u32 f48; s32 f48_1; };
    s32 f4C;
    u8 p50[0x24];
    s32 f74;
} Obj80405D28;
#include "cls/Obj804070A8.h"
#include "cls/S801B27DC.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803F8E34_f21C Obj803F8E34_f21C;
typedef struct Obj803F8D80_f4C Obj803F8D80_f4C;
typedef struct Obj803F8E34_f21C_f18 Obj803F8E34_f21C_f18;
typedef struct Obj803F8D80_f4C_f21C Obj803F8D80_f4C_f21C;
typedef struct Obj803F8D80_f4C_f21C_f18 Obj803F8D80_f4C_f21C_f18;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_800F6FAC_ent T_fn_800F6FAC_ent;
typedef struct T_fn_800F6FAC_eff T_fn_800F6FAC_eff;
typedef struct T_fn_800F7498_entry T_fn_800F7498_entry;
typedef struct T_fn_800F780C_table T_fn_800F780C_table;
typedef struct T_fn_800F780C_table_f18 T_fn_800F780C_table_f18;
typedef struct T_fn_800F780C_entry T_fn_800F780C_entry;
typedef struct T_fn_800F780C_item T_fn_800F780C_item;
typedef struct T_fn_800F7B00_temp_r5 T_fn_800F7B00_temp_r5;
typedef struct T_fn_800F7B00_temp_r5_f18 T_fn_800F7B00_temp_r5_f18;
typedef struct T_fn_800F7B00_var_r4 T_fn_800F7B00_var_r4;
typedef struct T_800F6F60_17 T_800F6F60_17;
typedef struct T_800F6F60_17_f46C T_800F6F60_17_f46C;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xBA0]; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803F8E34_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F8E34_f21C_f18 *f18; \
    u8 *f1C;
struct Obj803F8E34_f21C { Obj803F8E34_f21C_MEMBERS };
#define Obj803F8D80_f4C_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803F8D80_f4C_f21C *f21C; \
    u8 p220[0x24C]; \
    void *f46C;
struct Obj803F8D80_f4C { Obj803F8D80_f4C_MEMBERS };
#define Obj803F8E34_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F8E34_f21C_f18 { Obj803F8E34_f21C_f18_MEMBERS };
#define Obj803F8D80_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F8D80_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj803F8D80_f4C_f21C { Obj803F8D80_f4C_f21C_MEMBERS };
#define Obj803F8D80_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F8D80_f4C_f21C_f18 { Obj803F8D80_f4C_f21C_f18_MEMBERS };
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0xBC];
    u8 fBC[0x2C];
    u32 fE8;
} T_lbl_8056FFBC_fBB4;
#define T_fn_800F6FAC_ent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F6FAC_ent { T_fn_800F6FAC_ent_MEMBERS };
#define T_fn_800F6FAC_eff_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_800F6FAC_eff { T_fn_800F6FAC_eff_MEMBERS };
#define T_fn_800F7498_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F7498_entry { T_fn_800F7498_entry_MEMBERS };
#define T_fn_800F780C_table_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_800F780C_table_f18 *f18; \
    void *f1C;
struct T_fn_800F780C_table { T_fn_800F780C_table_MEMBERS };
#define T_fn_800F780C_table_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_800F780C_table_f18 { T_fn_800F780C_table_f18_MEMBERS };
#define T_fn_800F780C_entry_MEMBERS \
    void *f0; \
    s32 f4; \
    u8 f8; \
    u8 f9;
struct T_fn_800F780C_entry { T_fn_800F780C_entry_MEMBERS };
#define T_fn_800F780C_item_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_800F780C_item { T_fn_800F780C_item_MEMBERS };
#define T_fn_800F7B00_temp_r5_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_800F7B00_temp_r5_f18 *f18; \
    void *f1C;
struct T_fn_800F7B00_temp_r5 { T_fn_800F7B00_temp_r5_MEMBERS };
#define T_fn_800F7B00_temp_r5_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_800F7B00_temp_r5_f18 { T_fn_800F7B00_temp_r5_f18_MEMBERS };
#define T_fn_800F7B00_var_r4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F7B00_var_r4 { T_fn_800F7B00_var_r4_MEMBERS };
#define T_800F6F60_17_MEMBERS \
    u8 p0[0x21C]; \
    struct T_fn_800F7B00_temp_r5 *f21C; \
    u8 p220[0x24C]; \
    struct T_800F6F60_17_f46C *f46C;
struct T_800F6F60_17 { T_800F6F60_17_MEMBERS };
#define T_800F6F60_17_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_800F6F60_17_f46C { T_800F6F60_17_f46C_MEMBERS };

extern void *lbl_803F8C70[];
extern void *lbl_803F8CCC[];
extern void *lbl_803F8D20[];
extern void *lbl_803F8D80[];
extern void *lbl_803F8DE0[];
extern void *lbl_803F8E34[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
s32 fn_800F054C(void);
void fn_800F0D20(void);
s32 fn_800F453C(void);
s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);
void * fn_800F6FAC(Obj803F8E34 *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_800F7290(s32 arg0);
void fn_800F72F4(s32 arg0);
void fn_800F732C(Obj803F8E34 *arg0, s32 arg1);
void fn_800F7408(Obj803F8E34 *arg0);
void fn_800F7700(Obj80405B68 *arg0);
void fn_800F778C(Obj803F8D20 *arg0);
void fn_800F77C4(Obj803FF070 *arg0);
void fn_800F780C(Obj803F8D20 *arg0,s32 arg1);
void fn_800F7B00(Obj803F8CCC *arg0);
s32 fn_800F7C00(Obj803F8C70 *arg0, s32 arg1);
s32 fn_800F7C60(void *arg0, s32 arg1);
M2C_UNK fn_800F7CD8(void *arg0, s32 arg1);
M2C_UNK fn_800F7D48(void *arg0, s32 arg1);
M2C_UNK fn_800F7DB8(void *arg0, s32 arg1);
M2C_UNK fn_800F7E28(void *arg0, s32 arg1);
M2C_UNK fn_800F7E98(s32 arg0, s32 arg1);
void fn_800F7F04(s32 arg0, s32 arg1);
void fn_800F7F0C(s32 arg0, s32 arg1);
void fn_800F7F14(s32 arg0, s32 arg1);
void fn_800F7F1C(s32 arg0);
void fn_800F7F24(s32 arg0);
void fn_800F7F2C(s32 arg0, s32 arg1);
void fn_800F7F34(s32 arg0, s32 arg1);
void fn_800F7F3C(s32 arg0, s32 arg1);
void fn_8018CEA4();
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
void *lbl_803F8C70[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7E98, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F3C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_800F7C00, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_803F8CCC[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7E28, (void *)fn_800F7B00, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F34, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803F8D20[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7DB8, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F77C4, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F24, (void *)fn_8019A3D0, (void *)fn_800F7F2C, (void *)fn_800F778C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_800F780C };
void *lbl_803F8D80[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7D48, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8019667C, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F7700, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F1C, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803F8DE0[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7CD8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80199E84, (void *)fn_803ABC6C, (void *)fn_80199ED0, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80199E7C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F14, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80199E80, (void *)fn_800F02DC };
void *lbl_803F8E34[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7C60, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F72F4, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F04, (void *)fn_800F7F0C, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_800F732C, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F6FAC, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_800F7408, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F7290, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };
static inline void CopyActor732C(S_CopyActor732C_800F6F60 *dst, S_CopyActor732C_800F6F60 *src) {
 dst->f4EC=src->f98;
 dst->f4F0=src->f9C;
 dst->f4F4=src->fA0;
 dst->f4F8=src->fA4;
}

extern T_lbl_8056FFBC *lbl_8056FFBC;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C(void *);

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B28A4(s32);

M2C_UNK fn_8018CD3C(void *);

M2C_UNK fn_801B3A84(s32, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_800F6F0C(void *arg0);

void *fn_800F6F60(Obj80406E20 *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803F8E34);
    arg0->f34 = ((u8 *)lbl_803F8E34) + 0x38;
    fn_801C1B48(arg0, ((u8 *)lbl_803F8E34));
    return arg0;
}

void *fn_800F6FAC(Obj803F8E34 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    s32 fn_800F6F0C(void *);
    void *fn_800F7498(Obj803F8D80 *arg0);
    void *fn_800F7748(Obj80405D28 *arg0, Obj803F8E34 *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_800F7AA8(Obj80405D28 *arg0, Obj803F8E34 *unused1, s32 unused2, s32 unused3, s32 unused4);
    M2C_UNK fn_80199E2C(void *, void *, s32, s32, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_8039E9C0(void *, void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    
    f32 sp8[12];
    Obj80405D28 *p;
    T_fn_800F6FAC_eff *eff;
    Obj803F8E34_f21C *tbl;
    T_fn_800F6FAC_ent *ent;
    void *pos;
    u32 idx;
    u32 temp;
    s32 val;
    s32 angle;

    if (arg0->f4 & 0x40000000) {
        return NULL;
    }
    if (arg0->f8C->f4 == arg0 &&
        lbl_8056FFBC->f10 != 2) {
        if ((u32) (arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32) arg0, 0x7530) == 0) {
                p = (Obj80405D28 *)fn_800F6F0C(arg0);
                temp = (u32) p;
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = 0;
                    } else {
                        ent = (T_fn_800F6FAC_ent *)(tbl->f1C + idx * 0xC);
                    }
                    if (ent != NULL) {
                        idx = (temp >> 31) ^ 1;
                        if (idx >= ent->f9) {
                            val = 0;
                        } else {
                            val = ent->f4 + idx * 0xC;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = (T_fn_800F6FAC_eff *)fn_801B3700(arg0, val, 0x7530, 1);
                if ((s32) temp >= 0) {
                    angle = temp * 0x2D;
                    if (arg0->f94 == 0x138A) {
                        angle = -angle;
                    }
                }
                if (eff != NULL) {
                    p = arg0->f46C;
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *) p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = arg0->f150;
                    }
                    fn_8039E9C0(sp8, pos, (angle << 16) / 360);
                    fn_8039E270((u8 *) eff + 0x114, sp8);
                    eff->fE8 |= 2;
                }
            }
        } else {
            fn_801B3A84((s32) arg0, 0x7530);
        }
    } else {
        fn_801B3A84((s32) arg0, 0x7530);
    }
    switch (arg1) {
    case 2:
        p = (Obj80405D28 *)fn_8001787C(0x60);
        if (p) {
            fn_80199E2C(p, arg0, arg1, arg2, arg3);
            p->f10 = ((u8 *)lbl_803F8DE0);
            p->f34 = ((u8 *)lbl_803F8DE0) + 0x38;
            fn_801B1148(p->f4C, 2, 0, -1);
            p->f48 |= 2;
        }
        return p;
    case 9:
        p = (Obj80405D28 *)fn_8001787C(0x70);
        if (p) {
            p = (Obj80405D28 *)(((void * (*)(void *, void *, s32, s32, s32))fn_800F7498)(p, arg0, arg1, arg2, arg3));
        }
        return p;
    case 14:
        p = (Obj80405D28 *)fn_8001787C(0x88);
        if (p) {
            p = (Obj80405D28 *)fn_800F7748(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 21:
        p = (Obj80405D28 *)fn_8001787C(0x78);
        if (p) {
            p = (Obj80405D28 *)fn_800F7AA8(p, arg0, arg1, arg2, arg3);
        }
        return p;
    }
    return NULL;
}

void *fn_800F7290(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803F8C70);
        temp_r3->f34 = ((u8 *)lbl_803F8C70) + 0x38;
    }
    return temp_r3;
}

void fn_800F72F4(s32 arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(arg0, 0x7530);
    fn_801A47CC(arg0);
}

#pragma push
#pragma opt_lifetimes off

void fn_800F732C(Obj803F8E34 *arg0, s32 arg1) {
    s32 fn_800F6F0C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    S801C8D28 *obj;
    S_CopyActor732C_800F6F60 *mat;
    S_CopyActor732C_800F6F60 *dst;
    f32 temp_f1;
    s32 index;

    if (arg1 == 0x10) {
        index = fn_800F6F0C(arg0) + 1;
        if (index > 4) {
            index = 4;
        }
        if (index < 0) {
            index = 0;
        }
        mat = arg0->f238;
        mat = (S_CopyActor732C_800F6F60 *)((u8 *) mat + index * 0x10);
        dst = arg0->f8C;
        CopyActor732C(dst, mat);
        obj = (S801C8D28 *)arg0->f46C;
        mat = arg0->f8C;
        temp_f1 = mat->f4F0;
        arg0->fC0 = temp_f1 + obj->fC0;
        fn_801C8D28(obj);
        fn_801C8D28(arg0);
        fn_8039E270((u8 *)&arg0->f150, obj->f150);
        fn_8019A3D0((u8 *)&arg0->f34, arg1);
    } else {
        ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
    }
}
#pragma pop

void fn_800F7408(Obj803F8E34 *arg0) {
    M2C_UNK fn_801B7410(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    u8 sp8[0x30];
    Obj80405D28 *temp_r3;

    if (arg0->f184 != NULL) {
        fn_8039E270(sp8, arg0->f184);
        fn_8039E28C(arg0->f184);
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
    fn_801B7410(arg0);
    temp_r3 = arg0->f184;
    if (temp_r3 != NULL) {
        fn_8039E270(temp_r3, sp8);
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
}

typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
void *fn_800F7498(Obj803F8D80 *arg0) {
M2C_UNK fn_801963BC(void *);
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_80371F58(void *,void *);
M2C_UNK fn_8039E29C(void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);

u8 matrix[0x30];
s32 angles[4];
f32 vec[4];
UnkVec4_1045 copy,delta;
T_lbl_8056FFBC_fBB4 *p; Obj803F8D80_f4C *obj; Obj803F8D80_f4C_f21C *table; T_fn_800F7498_entry *entry; void *other;
u32 index;
s32 value;
fn_801963BC(arg0);
arg0->f10=((u8 *)lbl_803F8D80);
arg0->f34=((u8 *)lbl_803F8D80)+0x38;
p=lbl_8056FFBC->fBB4;
fn_803A1240(&delta,p->fBC,(u8*)(arg0->f4C)->f46C+0xBC);
*(UnkVec4_1045Words *)&copy = *(UnkVec4_1045Words *)&delta;
vec[0]=copy.x; vec[1]=copy.y; vec[2]=copy.z; vec[3]=copy.w;
fn_80371F58(angles,vec);
angles[0]=0; angles[2]=0;
fn_801C8D28(p);
fn_8039E270(matrix,(u8*)p+0x150);
fn_8039E29C(matrix);
fn_8039EA48(matrix,matrix,angles[0],angles[1],angles[2]);
fn_801B3A84((s32)arg0->f4C,0x10);
fn_801B3A84((s32)arg0->f4C,0x2A94);
obj=arg0->f4C;
if(obj->f21C==NULL) value=0;
else {
index=fn_801B2D10(obj,0x28);
table=obj->f21C;
if(index>=table->f18->f8) entry=0;
else entry=(T_fn_800F7498_entry *)((u8*)table->f1C+index*12);
if(entry!=NULL) { if(entry->f9==0) value=0; else value=entry->f4; }
else value=0;
}
p=(T_lbl_8056FFBC_fBB4 *)fn_801B3700(arg0->f4C,value,0x7918,0);
fn_8039E270((u8*)p+0x114,matrix);
p->fE8|=0x22;
obj=arg0->f4C;
if(obj->f21C==NULL) value=0;
else {
index=fn_801B2D10(obj,0x2A);
table=obj->f21C;
if(index>=table->f18->f8) entry=0;
else entry=(T_fn_800F7498_entry *)((u8*)table->f1C+index*12);
if(entry!=NULL) { if(entry->f9==0) value=0; else value=entry->f4; }
else value=0;
}
p=(T_lbl_8056FFBC_fBB4 *)fn_801B3700(arg0->f4C,value,0x7919,0);
other=arg0->f4C->f46C;
fn_801C8D28(other);
fn_8039E270((u8*)p+0x114,(u8*)other+0x150);
p->fE8|=0x22;
return arg0;
}

void fn_800F7700(Obj80405B68 *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84((s32)arg0->f4C, 0x7918);
    fn_801B3A84((s32)arg0->f4C, 0x7919);
    fn_80196500(arg0);
}

void *fn_800F7748(Obj80405D28 *arg0, Obj803F8E34 *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    arg0->f10 = ((u8 *)lbl_803F8D20);
    arg0->f34 = ((u8 *)lbl_803F8D20) + 0x38;
    return arg0;
}

void fn_800F778C(Obj803F8D20 *arg0) {
    M2C_UNK fn_8018CD3C(void *);
    M2C_UNK fn_801B28A4(s32);
    fn_8018CD3C(arg0);
    fn_801B28A4((s32)arg0->f4C->f46C);
}

void fn_800F77C4(Obj803FF070 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84((s32)arg0->f4C, 0x7531);
    fn_801B3A84((s32)arg0->f4C, 0x7D00);
    fn_8018CC3C(arg0);
}

#pragma push

/* unit-local structs (m2 fork A) */
typedef struct N_fn_800F780C_effect {
    u8 p0[0x14];
    u8 f14[0xD4];
    u32 fE8;
    u8 pEC[0x28];
    u8 f114[0x108];
    void *f21C;
} N_fn_800F780C_effect;
void fn_800F780C(Obj803F8D20 *arg0,s32 arg1) {
s32 fn_800F6F0C(void *); M2C_UNK fn_801B27DC(void*,s32);
M2C_UNK fn_801B3040(void*,s32,s32);M2C_UNK fn_801C8D28(void*);
T_fn_800F780C_table *table; T_fn_800F780C_entry *entry; u32 index; s32 value; T_fn_800F780C_item *item; s32 type; N_fn_800F780C_effect *effect;  void *pos; S801B27DC *owner;
Obj803F8E34 *actor0; Obj803F8E34 *actor2; Obj803F8E34 *actor3; Obj80405D28 *parent; 
if(arg1==0x2c) {
type=fn_800F6F0C(arg0->f4C)+1;if(type>3)type=3;if(type<0)type=0;
actor0=arg0->f4C;
if(!actor0->f21C)entry=0;
else {index=fn_801B2D10(actor0,0x44);table=(T_fn_800F780C_table *)actor0->f21C;
if(index>=table->f18->f8)entry=0;
else entry=(T_fn_800F780C_entry *)((u8*)table->f1C+index*12);}
if((u8)type>=entry->f8)item=0;
else item=(T_fn_800F780C_item *)((u8*)entry->f0+(u8)type*40);
owner=(S801B27DC *)arg0->f4C->f46C;
fn_801B27DC(owner,item->f4);
actor0=(Obj803F8E34 *)1;if(type>0)actor0=(Obj803F8E34 *)(type-1);
effect=(N_fn_800F780C_effect *)arg0->f4C;
if(!effect->f21C)value=0;
else {index=fn_801B2D10(effect,0x43);table=(T_fn_800F780C_table *)(effect->f21C);
if(index>=table->f18->f8)entry=0;
else entry=(T_fn_800F780C_entry *)((u8*)table->f1C+index*12);
if(entry){if(entry->f9<=2)value=0;else value=entry->f4+24;}else value=0;}
effect=(N_fn_800F780C_effect *)fn_801B3700(arg0->f4C,value,0x7531,1);
actor2=arg0->f4C;parent=actor2->f46C;
if(parent){fn_801C8D28(parent);pos=(u8*)parent+0x150;}else {fn_801C8D28(actor2);pos=(u8*)&actor2->f150;}
fn_8039E270(effect->f114,pos);effect->fE8|=2;
if(arg0->f4C->f94==0x138a)((V4*)effect->f14)->v03((s32)actor0+500,1);
else ((V4*)&effect->f14)->v03((s32)actor0+503,1);
actor3=arg0->f4C;
if(!actor3->f21C)value=0;
else {index=fn_801B2D10(actor3,0x44);table=(T_fn_800F780C_table *)(actor3->f21C);
if(index>=table->f18->f8)entry=0;
else entry=(T_fn_800F780C_entry *)((u8*)table->f1C+index*12);
if(entry){if((u8)type>=entry->f9)value=0;else value=entry->f4+(u8)type*12;}else value=0;}
effect=(N_fn_800F780C_effect *)fn_801B3700(arg0->f4C,value,0x7d00,0);
fn_801B3040(effect,owner->f90,-1);
}
}
#pragma pop

void *fn_800F7AA8(Obj80405D28 *arg0, Obj803F8E34 *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    arg0->f10 = ((u8 *)lbl_803F8CCC);
    arg0->f34 = ((u8 *)lbl_803F8CCC) + 0x38;
    arg0->f74 = 0;
    arg0->f48_1 |= 8;
    return arg0;
}

void fn_800F7B00(Obj803F8CCC *arg0) {
    M2C_UNK fn_80192DD4(void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3630(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern M2C_UNK fn_80193834();
    extern const f32 lbl_80572430;
    T_fn_800F7B00_temp_r5 *temp_r5;
    T_fn_800F7B00_var_r4 *var_r4;
    s32 var_r4_2;
    S801B3630 *temp_r31;

    fn_80192DD4(arg0);
    if (arg0->f74 == 0 && (arg0->f4 & 1)) {
        temp_r5 = arg0->f4C->f21C;
        if (temp_r5->f18->f8 <= 4U) {
            var_r4 = 0;
        } else {
            var_r4 = (T_fn_800F7B00_var_r4 *)((u8 *) temp_r5->f1C + 0x30);
        }
        if (var_r4 != NULL) {
            if (var_r4->f9 == 0) {
                var_r4_2 = 0;
            } else {
                var_r4_2 = var_r4->f4;
            }
        } else {
            var_r4_2 = 0;
        }
        temp_r31 = (S801B3630 *)fn_801B3700(arg0->f4C, var_r4_2, 4, 1);
        fn_801B3040(temp_r31, arg0->f4C->f46C->f90, -1);
        fn_801B3630(temp_r31, &fn_80193834);
        temp_r31->fE8 |= 1;
        fn_801A1818(0x20, 0, 1, -1, lbl_80572430);
        arg0->f74 = arg0->f74 + 1;
    }
}

s32 fn_800F7C00(Obj803F8C70 *arg0, s32 arg1) {
    s32 fn_801C8110(void *, s32);

    if ((arg1 == 3) && (fn_800F6F0C(arg0->f4C) >= 0)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_800F7C60(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7CD8(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7D48(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7DB8(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7E28(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7E98(s32 arg0, s32 arg1) {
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

void fn_800F7F04(s32 arg0, s32 arg1) {
    s32 fn_800F7C60(void *, s32);
    fn_800F7C60((char *) arg0 - 0x34, arg1);
}

void fn_800F7F0C(s32 arg0, s32 arg1) {
    void fn_800F732C(Obj803F8E34 *, s32);
    fn_800F732C((Obj803F8E34 *)(arg0 - 0x34), arg1);
}

void fn_800F7F14(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F7CD8(void *, s32);
    fn_800F7CD8((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F1C(s32 arg0) {
    M2C_UNK fn_800F7D48(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_800F7D48)(arg0 - 0x34);
}

void fn_800F7F24(s32 arg0) {
    M2C_UNK fn_800F7DB8(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_800F7DB8)(arg0 - 0x34);
}

void fn_800F7F2C(s32 arg0, s32 arg1) {
    void fn_800F780C(Obj803F8D20 *, s32);
    fn_800F780C((Obj803F8D20 *)(arg0 - 0x34), arg1);
}

void fn_800F7F34(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F7E28(void *, s32);
    fn_800F7E28((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F7E98(s32, s32);
    fn_800F7E98(arg0 - 0x34, arg1);
}

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_801B7410(void *);

/* .sdata2 80572430-80572438 */
extern const f32 lbl_80572430 = 0.0f;

} /* extern "C" */
