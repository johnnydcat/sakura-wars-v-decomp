/* Functions from 0x8010EDAC to 0x8010F954, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj803FBCE8: vtable lbl_803FBCE8 (auto/text_8010EEB8.c); ctor/dtor fn_8010F6A4; base Obj80405854 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj803FBCE8 {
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
    struct Obj80406808 *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    s32 f64;
    void *f68;
    void *f6C;
    f32 f70;
} Obj803FBCE8;
/* Obj803FBDA0: vtable lbl_803FBDA0 (auto/text_8010EEB8.c); ctor/dtor fn_8010F15C; base Obj80405B68 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj803FBDA0 {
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
    struct Obj80406808 *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    s32 f64;
    void *f68;
    s32 f6C;
} Obj803FBDA0;
/* Obj80406808: vtable lbl_80406808 (auto/text_801AC8C0.c) (as in cls/Obj80406808.h; member types as this unit uses them) */
typedef struct Obj80406808 {
    u8 p0[0x10];
    s32 f10;
    u8 p14[0x4];
    u32 f18;
    u8 p1C[0x28];
    s32 f44;
    s32 f48;
    u8 p4C[0x8];
    u32 f54;
    u8 p58[0x16];
    s16 f6E;
    u8 p70[0x2];
    s16 f72;
    s16 f74;
    u8 p76[0x4];
    s16 f7A;
    s16 f7C;
    s16 f7E;
    void *f80;
    u8 p84[0x4];
    s32 f88;
    void *f8C;
    s32 f90;
    s32 f94;
    u8 p98[0x4];
    s32 f9C;
    s32 fA0;
    u32 fA4;
    s32 fA8;
    u32 fAC;
    u32 fB0;
    u8 pB4[0x8];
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
    s32 f10C;
    s32 f110;
    s32 f114;
    s32 f118;
    f32 f11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 f138;
    u8 p13C[0x14];
    u8 f150[0x34];
    struct Obj80405D28 *f184;
    u8 p188[0x20];
    void *f1A8;
    u8 p1AC[0x38];
    s32 f1E4;
    s32 f1E8;
    s32 f1EC;
    u8 p1F0[0x2C];
    struct Obj803EC3F8 *f21C;
    u8 p220[0x8];
    void *f228;
    u8 p22C[0x8];
    void *f234;
    s32 f238;
    u8 p23C[0x4];
    void *f240;
    f32 f244;
    f32 f248;
    f32 f24C;
    u8 p250[0x4];
    s16 f254;
    u8 p256[0x2];
    f32 f258;
    u8 p25C[0x8];
    f32 f264;
    f32 f268;
    f32 f26C;
    f32 f270;
    f32 f274;
    u8 p278[0x24];
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0xF4];
    f32 f3A0;
    f32 f3A4;
    f32 f3A8;
    f32 f3AC;
    u8 p3B0[0x4];
    u32 f3B4;
    s32 f3B8;
    f32 f3BC;
    f32 f3C0;
    f32 f3C4;
    f32 f3C8;
    u8 p3CC[0x4];
    f32 f3D0;
    u8 p3D4[0x24];
    s32 f3F8;
    u8 p3FC[0x38];
    f32 f434;
    f32 f438;
    f32 f43C;
    f32 f440;
    u8 p444[0x10];
    u32 f454;
    u8 p458[0x4];
    s32 f45C;
    u8 p460[0xC];
    s32 f46C;
    u8 p470[0x3C];
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
    u8 p4BC[0xC];
    s32 f4C8;
    s32 f4CC;
    f32 f4D0;
    void *f4D4;
    s32 f4D8;
    s32 f4DC;
    s32 f4E0;
    f32 f4E4;
    f32 f4E8;
    s32 f4EC;
} Obj80406808;
#include "cls/Obj803DF4E0.h"
/* Obj803EC3F8: vtable lbl_803EC3F8 (auto/text_800B3FA8.c); ctor/dtor fn_800B3FA8, fn_800B3FE8; alloc size 0x28; base Obj803DF4E0 (as in cls/Obj803EC3F8.h; member types as this unit uses them) */
typedef struct Obj803EC3F8 {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    struct Obj803EC3F8_f18 *f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    void *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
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
} Obj803EC3F8;
/* T_lbl_8056FFBC_fBB4: first parameter of fn_801CBC9C (as in cls/T_lbl_8056FFBC_fBB4.h; member types as this unit uses them) */
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x3C];
    s32 f94;
    u8 p98[0xC];
    u32 fA4;
    u8 pA8[0x8];
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x1C];
    u32 fE8;
    u8 pEC[0x4];
    s32 fF0;
    u8 pF4[0x20];
    u8 f114[0x348];
    s32 f45C;
} T_lbl_8056FFBC_fBB4;
/* structs of this unit (struct conversion, hgen) */
/* Obj803FBD40_f4C_f21C_f18: object pointed to by Obj803FBD40_f4C_f21C.f18 (pointee struct, s52) */
#define Obj803FBD40_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803FBD40_f4C_f21C_f18 { Obj803FBD40_f4C_f21C_f18_MEMBERS } Obj803FBD40_f4C_f21C_f18;
/* Obj803FBD40_f4C_f21C: object pointed to by Obj803FBD40_f4C.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803FBD40_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FBD40_f4C_f21C_f18 *f18; \
    u8 *f1C;
typedef struct Obj803FBD40_f4C_f21C { Obj803FBD40_f4C_f21C_MEMBERS } Obj803FBD40_f4C_f21C;
/* Obj803FBD40_f4C: object pointed to by Obj803FBD40.f4C (pointee struct, s52) */
typedef struct Obj803FBD40_f4C {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0xB8];
    u8 f150[0xCC];
    Obj803FBD40_f4C_f21C *f21C;
    u8 p220[0x24C];
    void *f46C;
} Obj803FBD40_f4C;
/* Obj803FBD40: vtable lbl_803FBD40 (auto/text_8010EEB8.c) */
#define Obj803FBD40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    Obj803FBD40_f4C *f4C;
typedef struct Obj803FBD40 { Obj803FBD40_MEMBERS } Obj803FBD40;
/* Obj803FBE00: vtable lbl_803FBE00 (auto/text_8010EEB8.c) */
typedef struct Obj803FBE00 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x84];
    struct Obj803FBE00_f8C *f8C;
    u8 p90[0xC0];
    u8 f150[0xCC];
    Obj803FBD40_f4C_f21C *f21C;
    u8 p220[0x24C];
    void *f46C;
} Obj803FBE00;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FBE00_f8C Obj803FBE00_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct T_fn_8010EF38_ent T_fn_8010EF38_ent;
typedef struct T_fn_8010F15C_entry T_fn_8010F15C_entry;
typedef struct T_fn_8010F5C4_entry T_fn_8010F5C4_entry;
typedef struct T_fn_8010F5C4_var T_fn_8010F5C4_var;
#define Obj803FBE00_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FBE00_f8C { Obj803FBE00_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xBA0]; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define T_fn_8010EF38_ent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8010EF38_ent { T_fn_8010EF38_ent_MEMBERS };
#define T_fn_8010F15C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8010F15C_entry { T_fn_8010F15C_entry_MEMBERS };
#define T_fn_8010F5C4_entry_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_8010F5C4_entry { T_fn_8010F5C4_entry_MEMBERS };
#define T_fn_8010F5C4_var_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8010F5C4_var { T_fn_8010F5C4_var_MEMBERS };

extern void *lbl_803FBCE8[];
extern void *lbl_803FBD40[];
extern void *lbl_803FBDA0[];
extern void *lbl_803FBE00[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);
void fn_8010EEFC(s32 arg0);
s32 fn_8010EF38(Obj803FBE00 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8010F3F0(Obj803FBDA0 *arg0);
void fn_8010F488(void *arg0);
void fn_8010F4D8(Obj803FBD40 *arg0);
void fn_8010F5C4(Obj803FBD40 *arg0, s32 arg1);
s32 fn_8010F6F4(void *arg0, s32 arg1);
M2C_UNK fn_8010F76C(void *arg0, s32 arg1);
M2C_UNK fn_8010F7DC(void *arg0, s32 arg1);
s32 fn_8010F84C(void *arg0, s32 arg1);
void fn_8010F8BC(s32 arg0, s32 arg1);
void fn_8010F8C4(s32 arg0);
void fn_8010F8CC(s32 arg0);
void fn_8010F8D4(s32 arg0, s32 arg1);
void fn_8010F8DC(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_801965AC();
extern void fn_8019667C();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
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
void *lbl_803FBCE8[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F84C, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F8DC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FBD40[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F7DC, (void *)fn_8010F4D8, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F8CC, (void *)fn_8019A3D0, (void *)fn_8010F8D4, (void *)fn_8010F488, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_8010F5C4 };
void *lbl_803FBDA0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F76C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8019667C, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010F3F0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F8C4, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803FBE00[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F6F4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010EEFC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010F8BC, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8010EF38, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

void fn_8039E528();

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

void fn_8018CEA4();

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B28A4(s32);

M2C_UNK fn_8018CD3C(void *);

M2C_UNK fn_801B3A84(s32, s32);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

const s32 lbl_803BCA40[];

typedef struct {
    s32 id;
    u8 data[0x10];
    s32 val;
} Entry_803BCC20;

/* ---- moved from auto/text_8010C708.c (functions 0x8010EDAC-0x8010EEB8: same original file) ---- */

const void *fn_8010EDAC(s32 arg0) {
    extern const Entry_803BCC20 lbl_803BCC20[6];
    extern const u8 lbl_803C4918[];
    const Entry_803BCC20 *p = (const void *) lbl_803BCC20;

    if (p[0].id == arg0) {
        return p[0].data;
    }
    if (p[1].id == arg0) {
        return p[1].data;
    }
    if (p[2].id == arg0) {
        return p[2].data;
    }
    if (p[3].id == arg0) {
        return p[3].data;
    }
    if (p[4].id == arg0) {
        return p[4].data;
    }
    if (p[5].id == arg0) {
        return p[5].data;
    }
    return lbl_803C4918;
}

s32 fn_8010EE34(s32 arg0) {
    extern const Entry_803BCC20 lbl_803BCC20[6];
    const Entry_803BCC20 *p = (const void *) lbl_803BCC20;

    if (p[0].id == arg0) {
        return p[0].val;
    }
    if (p[1].id == arg0) {
        return p[1].val;
    }
    if (p[2].id == arg0) {
        return p[2].val;
    }
    if (p[3].id == arg0) {
        return p[3].val;
    }
    if (p[4].id == arg0) {
        return p[4].val;
    }
    if (p[5].id == arg0) {
        return p[5].val;
    }
    return -1;
}
/* ---- end of moved functions ---- */

/* T_fn_8010EEB8_arg0: what arg0 of fn_8010EEB8 points to */
typedef struct T_fn_8010EEB8_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8010EEB8_arg0;
void *fn_8010EEB8(T_fn_8010EEB8_arg0 *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    arg0->f10 = ((u8 *)lbl_803FBE00);
    arg0->f34 = ((u8 *)lbl_803FBE00) + 0x38;
    return arg0;
}

void fn_8010EEFC(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A2);
    fn_801A47CC(arg0);
}

s32 fn_8010EF38(Obj803FBE00 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010F15C();
    void *fn_8010F444();
    void *fn_8010F6A4();
    typedef void *(*CtorFn)(void *, void *, s32, s32, s32);
    void *p;
    T_lbl_8056FFBC_fBB4 *eff;
    Obj803FBD40_f4C_f21C *tbl;
    T_fn_8010EF38_ent *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg0->f8C->f4 == arg0 &&
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x186A2) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x44);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = (T_fn_8010EF38_ent *)NULL;
                    } else {
                        ent = (T_fn_8010EF38_ent *)(tbl->f1C + idx * 0xC);
                    }
                    if (ent != NULL) {
                        if (((u8 *)ent)[9] == 0) {
                            val = 0;
                        } else {
                            val = ent->f4;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0x186A2, 1);
                if (eff != NULL) {
                    p = arg0->f46C;
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *)p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = arg0->f150;
                    }
                    fn_8039E270(eff->f114, pos);
                    eff->fE8 |= 2;
                }
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A2);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x186A2);
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) p = ((CtorFn)fn_8010F15C)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 14:
        p = fn_8001787C(0x88);
        if (p) p = ((CtorFn)fn_8010F444)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 21:
        p = fn_8001787C(0x74);
        if (p) p = ((CtorFn)fn_8010F6A4)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}

void * fn_8010F15C(Obj803FBDA0 *arg0);
void *fn_8010F15C(Obj803FBDA0 *arg0) {
    M2C_UNK fn_801963BC(void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_80371F58(void *, void *);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    
    extern s32 lbl_8056FFBC;
    u8 matrix[0x30];
    s32 angles[4];
    f32 vec[4];
    UnkVec4_1045 copy, delta;
    T_lbl_8056FFBC_fBB4 *p;
    Obj80406808 *obj;
    Obj80406808 *owner;
    T_lbl_8056FFBC_fBB4 *cam;
    Obj803EC3F8 *table;
    T_fn_8010F15C_entry *entry;
    void *other;
    void *src;
    u32 index;
    s32 value;

    fn_801963BC(arg0);
    arg0->f10 = ((u8 *)lbl_803FBDA0);
    arg0->f34 = ((u8 *)lbl_803FBDA0) + 0x38;
    cam = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
    fn_803A1240(&delta, (u8 *)&cam->fBC, (u8 *) (arg0->f4C)->f46C + 0xBC);
    copy = delta;
    vec[0] = copy.x;
    vec[1] = copy.y;
    vec[2] = copy.z;
    vec[3] = copy.w;
    fn_80371F58(angles, vec);
    angles[0] = 0;
    angles[2] = 0;
    fn_801C8D28(cam);
    fn_8039E270(matrix, (u8 *) cam + 0x150);
    fn_8039E29C(matrix);
    fn_8039EA48(matrix, matrix, angles[0], angles[1], angles[2]);
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
    fn_801B3A84((s32)arg0->f4C, 0x186A0);
    obj = arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x28);
        table = obj->f21C;
        if (index >= table->f18->f8) {
            entry = NULL;
        } else {
            entry = (T_fn_8010F15C_entry *)((u8 *) table->f1C + index * 12);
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
    p = fn_801B3700(arg0->f4C, value, 0x186A0, 0);
    fn_8039E270((u8 *)&p->f114, matrix);
    p->fE8 |= 0x22;
    obj = arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x2A);
        table = obj->f21C;
        if (index >= table->f18->f8) {
            entry = NULL;
        } else {
            entry = (T_fn_8010F15C_entry *)((u8 *) table->f1C + index * 12);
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
    p = fn_801B3700(arg0->f4C, value, 0x186A1, 0);
    owner = arg0->f4C;
    other = (void *)owner->f46C;
    if (other != NULL) {
        fn_801C8D28(other);
        src = (u8 *) other + 0x150;
    } else {
        fn_801C8D28(owner);
        src = owner->f150;
    }
    fn_8039E270((u8 *)&p->f114, src);
    p->fE8 |= 0x22;
    return arg0;
}

void fn_8010F3F0(Obj803FBDA0 *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84((s32)arg0->f4C, 0x186A0);
    fn_801B3A84((s32)arg0->f4C, 0x186A1);
    fn_80196500(arg0);
}

void * fn_8010F444(void *arg0);
void *fn_8010F444(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FBD40);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FBD40) + 0x38;
    return arg0;
}

void fn_8010F488(void *arg0) {
    s32 var_r3;
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    M2C_UNK fn_801B28A4(s32);
    extern s32 lbl_8056FFBC;

    var_r3 = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B65, 0, lbl_8056FFBC);
    if (var_r3 != 0) {
        fn_801B28A4(var_r3);
    }
    fn_8018CD3C(arg0);
}

void fn_8010F4D8(Obj803FBD40 *arg0) {
M2C_UNK fn_801C8D28(void *);
M2C_UNK fn_8039E338();
extern s32 lbl_8056FFBC;
f32 matrix[12];
f32 vector[4];
Obj803FBD40_f4C *actor;
T_lbl_8056FFBC_fBB4 *dest;
void *child;
const void *id;
void *src;
fn_8018CEA4(arg0);
if (!(arg0->f4 & 0x40000000)) {
dest=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
if (dest) {
id=fn_8010EDAC(arg0->f4C->f94);
actor=arg0->f4C;
child=actor->f46C;
if(child) {fn_801C8D28(child);src=(u8 *)child+0x150;}
else {fn_801C8D28(actor);src=actor->f150;}
fn_8039E338(matrix,src,id);
fn_8039E528(vector,matrix);
dest->fBC=vector[0];
dest->fC0=vector[1];
dest->fC4=vector[2];
dest->fC8=vector[3];
dest->fA4|=0x2000000;
dest->fB0|=0x40;
}
}
}

void fn_8010F5C4(Obj803FBD40 *arg0, s32 arg1) {
    M2C_UNK fn_8019F2E8();
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    Obj803FBD40_f4C *owner;
    void *obj;
    s32 idx;
    T_fn_8010F5C4_entry *entry;
    T_fn_8010F5C4_var *var;

    idx = arg1 - 0x2C;
    if ((u32) idx > 2) {
        return;
    }
    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B65, 0);
    if (obj == NULL) {
        return;
    }
    owner = arg0->f4C;
    if (owner->f21C == NULL) {
        entry = NULL;
    } else {
        u32 n = fn_801B2D10(owner, 0x43);
        Obj803FBD40_f4C_f21C *table = owner->f21C;
        if (n >= table->f18->f8) {
            entry = NULL;
        } else {
            entry = (T_fn_8010F5C4_entry *)(table->f1C + n * 0xC);
        }
    }
    if ((u8) idx >= entry->f8) {
        var = NULL;
    } else {
        var = (T_fn_8010F5C4_var *)((u8 *) entry->f0 + (u8) idx * 0x28);
    }
    fn_801B27DC(obj, var->f4);
}

void * fn_8010F6A4(Obj803FBCE8 *arg0);
void *fn_8010F6A4(Obj803FBCE8 *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_8010EE34(s32);

    fn_80192BB8(arg0);
    arg0->f10 = ((u8 *)lbl_803FBCE8);
    arg0->f34 = ((u8 *)lbl_803FBCE8) + 0x38;
    fn_8010EE34(arg0->f4C->f94);
    return arg0;
}

s32 fn_8010F6F4(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK fn_8010F76C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010F7DC(void *arg0, s32 arg1) {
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

s32 fn_8010F84C(void *arg0, s32 arg1) {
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

void fn_8010F8BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010F6F4(void *, s32);
    fn_8010F6F4((char *)arg0 - 0x34, arg1);
}

void fn_8010F8C4(s32 arg0) {
    M2C_UNK fn_8010F76C();
    fn_8010F76C(arg0 - 0x34);
}

void fn_8010F8CC(s32 arg0) {
    M2C_UNK fn_8010F7DC();
    fn_8010F7DC(arg0 - 0x34);
}

void fn_8010F8D4(s32 arg0, s32 arg1) {
    void fn_8010F5C4(Obj803FBD40 *, s32);
    fn_8010F5C4((void *)(arg0 - 0x34), arg1);
}

void fn_8010F8DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010F84C(void *, s32);
    fn_8010F84C((char *)arg0 - 0x34, arg1);
}

void fn_8010F8E4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010F954();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8010F954(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8010F954(void *arg0);

/* data (moved from auto_data/rodata_803BC810.c) */
const Entry_803BCC20 lbl_803BCC20[6] = { { 7004, { 195, 176, 163, 215, 195, 14, 76, 205, 67, 122, 179, 51, 0, 0, 0, 0 }, 92 }, { 7005, { 195, 225, 0, 0, 195, 47, 0, 0, 64, 64, 0, 0, 0, 0, 0, 0 }, 93 }, { 7006, { 194, 254, 143, 92, 195, 89, 40, 246, 67, 164, 192, 0, 0, 0, 0, 0 }, 94 }, { 7001, { 67, 177, 34, 143, 195, 14, 76, 205, 67, 122, 179, 51, 0, 0, 0, 0 }, 89 }, { 7002, { 67, 225, 0, 0, 195, 47, 0, 0, 190, 153, 153, 154, 0, 0, 0, 0 }, 90 }, { 7003, { 66, 239, 46, 20, 195, 89, 40, 246, 67, 166, 47, 92, 0, 0, 0, 0 }, 91 } };
