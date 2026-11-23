/* Functions from 0x8010B43C to 0x8010C708, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* Obj803FB894: vtable lbl_803FB894 (auto/text_8010B43C.cpp); ctor/dtor fn_8010C1A4, fn_8010C250; alloc size 0x3C; base Obj804013B8 (as in cls/Obj804013B8.h; member types as this unit uses them) */
typedef struct Obj803FB894 {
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
    struct Obj80406808 *f2C;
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
} Obj803FB894;
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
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
    u8 p13C[0x48];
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
    struct Obj80406808_f46C *f46C;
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
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803FB838: vtable lbl_803FB838 (auto/text_8010B43C.c) */
typedef struct Obj803FB838 {
    u8 p0[0x34];
    u8 f34[0x18];
    struct Obj803FB838_f4C *f4C;
} Obj803FB838;
/* Obj803FB8C0: vtable lbl_803FB8C0 (auto/text_8010B43C.c) */
typedef struct Obj803FB8C0 {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x44];
    Obj80406E20V *f4C;
    u8 p50[0x14];
    f32 f64;
    f32 f68;
} Obj803FB8C0;
/* Obj803FB920: vtable lbl_803FB920 (auto/text_8010B43C.c) */
typedef struct Obj803FB920 {
    u8 p0[0x4C];
    struct Obj803FB920 *f4C;
    u8 p50[0x10];
    s32 f60;
    u8 p64[0x2C];
    s32 f90;
    u8 p94[0x54];
    u32 fE8;
    s32 fEC;
    u8 pF0[0x24];
    u8 f114[0x108];
    struct Obj803FB920_f21C *f21C;
} Obj803FB920;
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FB980_f46C Obj803FB980_f46C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803FB980_f8C Obj803FB980_f8C;
typedef struct Obj803FB920_f21C Obj803FB920_f21C;
typedef struct Obj803FB8C0_f4C Obj803FB8C0_f4C;
typedef struct Obj803FB838_f4C Obj803FB838_f4C;
typedef struct Obj80406808_f46C Obj80406808_f46C;
typedef struct T_lbl_8056FFBC_f6C T_lbl_8056FFBC_f6C;
typedef struct Obj803FB920_f21C_f18 Obj803FB920_f21C_f18;
typedef struct T_fn_8010BA78_obj T_fn_8010BA78_obj;
typedef struct T_fn_8010BBF4_q T_fn_8010BBF4_q;
typedef struct T_fn_8010BD14_item T_fn_8010BD14_item;
typedef struct T_fn_8010BFFC_temp_r31 T_fn_8010BFFC_temp_r31;
#define Obj803FB980_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
struct Obj803FB980_f46C { Obj803FB980_f46C_MEMBERS };
typedef struct T_lbl_8056FFBC {
    u8 p0[0x10];
    s32 f10;
    u8 p14[0x54];
    s32 f68;
    struct T_lbl_8056FFBC_f6C *f6C;
    u8 p70[0x1B8];
    u8 f228[0x18C];
    u32 f3B4;
    u8 p3B8[0x7F8];
    u32 fBB0;
    s32 fBB4;
    u8 pBB8[0x188];
    s32 *fD40;
} T_lbl_8056FFBC;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct Obj803FB6F0 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x2A0]; \
    s32 f2A0;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803FB980_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4E4]; \
    f32 f4EC; \
    f32 f4F0; \
    f32 f4F4; \
    f32 f4F8;
struct Obj803FB980_f8C { Obj803FB980_f8C_MEMBERS };
#define Obj803FB920_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FB920_f21C_f18 *f18; \
    void *f1C;
struct Obj803FB920_f21C { Obj803FB920_f21C_MEMBERS };
#define Obj803FB8C0_f4C_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0;
struct Obj803FB8C0_f4C { Obj803FB8C0_f4C_MEMBERS };
#define Obj803FB838_f4C_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
struct Obj803FB838_f4C { Obj803FB838_f4C_MEMBERS };
#define Obj80406808_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj80406808_f46C { Obj80406808_f46C_MEMBERS };
#define T_lbl_8056FFBC_f6C_MEMBERS \
    u8 p0[0x4C0]; \
    s32 f4C0;
struct T_lbl_8056FFBC_f6C { T_lbl_8056FFBC_f6C_MEMBERS };
#define Obj803FB920_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FB920_f21C_f18 { Obj803FB920_f21C_f18_MEMBERS };
#define T_fn_8010BA78_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC;
struct T_fn_8010BA78_obj { T_fn_8010BA78_obj_MEMBERS };
#define T_fn_8010BBF4_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8010BBF4_q { T_fn_8010BBF4_q_MEMBERS };
#define T_fn_8010BD14_item_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_8010BD14_item { T_fn_8010BD14_item_MEMBERS };
#define T_fn_8010BFFC_temp_r31_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
struct T_fn_8010BFFC_temp_r31 { T_fn_8010BFFC_temp_r31_MEMBERS };
extern const f32 lbl_80572758;
extern const f32 lbl_8057275C;
extern const f32 lbl_80572760;
extern const f32 lbl_80572764;
extern const f32 lbl_80572768;
extern const f32 lbl_8057276C;
extern const f32 lbl_80572770;
extern const f32 lbl_80572774;
extern const f32 lbl_80572778;

extern void *lbl_803FB838[];
extern void *lbl_803FB894[];
extern void *lbl_803FB8C0[];
extern void *lbl_803FB920[];
extern void *lbl_803FB980[];

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02DC(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
void fn_800F0D20(void);
s32 fn_8010B4A0(Obj803FB980 *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_8010B590(s32 arg0);
void fn_8010B5F4(Obj803FB980 *arg0, s32 arg1);
void fn_8010B7D4(Obj803FB980 *arg0);
void fn_8010B860(Obj803FB980 *arg0);
s32 fn_8010B8E8(s32 arg0, s32 arg1);
s32 fn_8010B93C(Obj803FB980 *arg0, s32 *arg1);
s32 fn_8010B9B8(Obj803FB980 *arg0, s32 *arg1);
void fn_8010BBB4(Obj803FF070 *arg0);
void fn_8010BBF4(Obj803FB920 *arg0,s32 arg1);
void fn_8010BD14(Obj803FB920 *arg0);
void fn_8010BF38(Obj803FB8C0 *arg0);
void fn_8010BFAC(Obj803FB8C0 *arg0);
void fn_8010BFFC(Obj803FB8C0 *arg0, s32 arg1);
s32 fn_8010C13C(Obj803FB838 *arg0, s32 arg1);
M2C_UNK fn_8010C250(Obj803FB894 *arg0, s32 arg1);
void fn_8010C2CC(Obj803FB894 *arg0);
s32 fn_8010C41C(s32 arg0, s32 arg1);
s32 fn_8010C434(Obj803FB838 *arg0, s32 arg1);
M2C_UNK fn_8010C494(void *arg0, s32 arg1);
M2C_UNK fn_8010C50C(void *arg0, s32 arg1);
M2C_UNK fn_8010C57C(void *arg0, s32 arg1);
M2C_UNK fn_8010C5EC(s32 arg0, s32 arg1);
void fn_8010C658(s32 arg0, s32 arg1);
void fn_8010C660(s32 arg0);
void fn_8010C668(s32 arg0, s32 arg1);
void fn_8010C670(s32 arg0);
void fn_8010C678(s32 arg0, s32 arg1);
void fn_8010C680(s32 arg0, s32 arg1);
void fn_8010C688(s32 arg0);
void fn_8010C690(s32 arg0, s32 arg1);
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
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
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FB838[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C5EC, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C690, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8010C434, (void *)fn_8010C13C, (void *)fn_8010C41C, (void *)fn_801C7CC8 };
void *lbl_803FB894[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C250, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C688, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8010C2CC, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803FB8C0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C57C, (void *)fn_8010BFAC, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010BF38, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C678, (void *)fn_8019A3D0, (void *)fn_8010C680, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_8010BFFC };
void *lbl_803FB920[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C50C, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010BBB4, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C668, (void *)fn_8019A3D0, (void *)fn_8010C670, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8010BD14, (void *)fn_8010BBF4 };
void *lbl_803FB980[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C494, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C658, (void *)fn_800F0478, (void *)fn_8010C660, (void *)fn_8010B5F4, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8010B4A0, (void *)fn_8010B7D4, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_8010B8E8, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_8010B590, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_8010B860, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_8010B93C, (void *)fn_8010B9B8, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);
f32 fn_8039E128(f32);

s32 fn_801CC084(s32);

void fn_8039E528(void *, void *);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C(void *);

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_8000D760(s32);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_80147574(void *, s32);
M2C_UNK fn_8000D810(void *);

M2C_UNK fn_801B3A84(s32, s32);

static inline void Actor_CallC8D28(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    fn_801C8D28(arg0);
}

extern T_lbl_8056FF88 *lbl_8056FF88;

s32 fn_8019F284(s32, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

extern const s32 lbl_803BCA40[];

void *fn_8010B43C(Obj803FB980 *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FB980);
    arg0->f34 = ((u8 *)lbl_803FB980) + 0x38;
    fn_8037EEDC((s32) arg0 + 0x4CC, 0, 4);
    arg0->f4D0 = 0;
    arg0->f4CC = -1;
    return arg0;
}

s32 fn_8010B4A0(Obj803FB980 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8010BA78(Obj803FB980 *);
    void *fn_8001787C(s32);
    void *fn_8010BB70(struct T_fn_8010BB70_arg0 *arg0, Obj803FB980 *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_8010BEE0(struct T_fn_8010BEE0_arg0 *arg0, Obj803FB980 *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *obj;
    u32 flags;
    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 14) {
        if (fn_8010BA78(arg0) != 0) {
            flags = arg0->fA4;
            arg0->f4D0 = 0;
            arg0->fA4 = flags & ~0x04000000;
            obj = fn_8001787C(0x88);
            if (obj != NULL) {
                obj = fn_8010BEE0((T_fn_8010BEE0_arg0 *)obj, arg0, arg1, arg2, arg3);
            }
            return (s32)obj;
        }
        flags = arg0->fA4;
        arg0->f4D0 = 1;
        arg0->fA4 = flags | 0x04000000;
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            obj = fn_8010BB70((T_fn_8010BB70_arg0 *)obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    }
    return 0;
}

void *fn_8010B590(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803FB838);
        temp_r3->f34 = ((u8 *)lbl_803FB838) + 0x38;
    }
    return temp_r3;
}

void fn_8010B5F4(Obj803FB980 *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    s32 fn_801BE694(void *, void *);
    M2C_UNK fn_801BE51C(void *);
    M2C_UNK fn_801AF86C(s32, s32, s32, f32);
    extern s32 lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    void *obj;
    Obj803FB980_f46C *dst;
    void *src;
    s32 b;
    s32 a;
    void *r;

    if (arg1 == 0x10 && (arg0->fAC & 2) != 0) {
        obj = arg0->f46C;
        if (obj != NULL) {
            fn_801C8D28(obj);
            fn_8039E528((u8 *)arg0 + 0xBC, (u8 *)obj + 0x150);
            arg0->fA4 |= 0x02000000;
            arg0->fB0 |= 0x40;
        }
    }
    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0x10:
        if ((arg0->fAC & 2) != 0 && (((s32)arg0->fA4) & 0x01000000) != 0) {
            dst = (Obj803FB980_f46C *)arg0->f46C;
            if ((dst->fA4 & 0x01000000) == 0) {
                src = (void *) ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
                if (src == NULL || (u32)src != (u32)dst) {
                    dst->fBC = arg0->fBC;
                    dst->fC0 = arg0->fC0;
                    dst->fC4 = arg0->fC4;
                    dst->fC8 = arg0->fC8;
                    a = dst->fA4 | 0x02000000;
                    dst->fA4 = a;
                    b = dst->fB0 | 0x40;
                    dst->fB0 = b;
                    dst->fEC = arg0->fEC;
                    dst->fF0 = arg0->fF0;
                    dst->fF4 = arg0->fF4;
                    dst->fF8 = arg0->fF8;
                    dst->fA4 = a;
                    dst->fB0 = b;
                    fn_801C8D28(dst);
                }
            }
        }
        break;
    case 0x44:
        if (fn_801BE694(arg0, (void *) ((T_lbl_8056FFBC *)lbl_8056FFBC)->f6C) != 0) {
            fn_801AF86C(lbl_8056FF88 != 0 ? ((s32)lbl_8056FF88->f88) : 0,
                        (((T_lbl_8056FFBC *)lbl_8056FFBC)->f6C)->f4C0,
                        arg0->f90, lbl_80572758);
        }
        break;
    case 0x4D:
        r = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, lbl_8056FF68->f2A0, 0);
        if (r != NULL && fn_801BE694(arg0, r) != 0) {
            fn_801BE51C(arg0);
        }
        break;
    }
}

void fn_8010B7D4(Obj803FB980 *arg0) {
    s32 fn_8010BA78(Obj803FB980 *);
    M2C_UNK fn_801BF250(void *);
    extern s32 lbl_8056FFBC;
    s32 *temp_r3;
    s32 var_r0;

    fn_801BF250(arg0);
    if (((Obj803FB980_f8C *)arg0->f8C)->f4 == arg0) {
        temp_r3 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40;
        if (temp_r3 != NULL) {
            var_r0 = *temp_r3;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (fn_8010BA78(arg0) != 0) {
                arg0->fA4 &= 0xF7FFFFFF;
            } else {
                arg0->fA4 |= 0x08000000;
            }
        }
    }
}

void fn_8010B860(Obj803FB980 *arg0) {
    M2C_UNK fn_801C0258(void *);
    extern const f32 lbl_803C4938[4];
    Obj803FB980_f8C *temp_r5;

    if (arg0->f3B4 != 0) {
        return;
    }
    if (arg0->fAC & 2) {
        temp_r5 = (Obj803FB980_f8C *)arg0->f8C;
        temp_r5->f4EC = lbl_803C4938[0];
        temp_r5->f4F0 = lbl_803C4938[1];
        temp_r5->f4F4 = lbl_803C4938[2];
        temp_r5->f4F8 = lbl_803C4938[3];
        return;
    }
    if (arg0->f4D0 != 0) {
        fn_801C0258(arg0);
        return;
    }
    temp_r5 = (Obj803FB980_f8C *)arg0->f8C;
    temp_r5->f4EC = lbl_803C4938[0];
    temp_r5->f4F0 = lbl_803C4938[1];
    temp_r5->f4F4 = lbl_803C4938[2];
    temp_r5->f4F8 = lbl_803C4938[3];
}

s32 fn_8010B8E8(s32 arg0, s32 arg1) {
    s32 fn_801A7E28(s32, s32);
    s32 fn_801BE694(void *, void *);
    if (fn_801BE694((void *)arg0, (void *)arg1) != 0) {
        return 0;
    }
    return fn_801A7E28(arg0, arg1);
}

s32 fn_8010B93C(Obj803FB980 *arg0, s32 *arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_801BE694(void *, void *);
    extern const char lbl_803BCA90[];
    Obj803FB980_f46C *temp_r31;

    *arg1 = -1;
    if (arg0->fAC & 2) {
        temp_r31 = (Obj803FB980_f46C *)arg0->f46C;
        if (fn_801BE694(arg0, temp_r31) != 0) {
            *arg1 = temp_r31->f90;
        } else {
            fn_8000ED4C((char *) lbl_803BCA90, *arg1);
        }
    }
    return 4;
}

s32 fn_8010B9B8(Obj803FB980 *arg0, s32 *arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801BE438(s32, s32);
    extern const char lbl_803BCA90[];
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    if (*arg1 >= 0) {
        temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, *arg1);
        if ((((volatile Obj803FB980 *)arg0)->fAC & 2) && temp_r3 != 0) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->fAC &= ~2;
            fn_801BE438((s32) arg0, temp_r3);
        } else {
            fn_8000ED4C((char *) (lbl_803BCA90 + 0x32), *arg1);
        }
    } else if (arg0->fAC & 2) {
        fn_8000ED4C((char *) (lbl_803BCA90 + 0x68));
    }
    return 4;
}
s32 fn_8010BA78(Obj803FB980 *arg0);
typedef struct V_fn_8010BA78_p {
    u8 p0[0xAC];
    u32 fAC;
} V_fn_8010BA78_p;
s32 fn_8010BA78(Obj803FB980 *arg0) {
    extern s32 lbl_8056FFBC;
    s32 fn_801CC084(s32);
    u32 fn_800B4718(void *);
    T_fn_8010BA78_obj *obj;
    T_lbl_8056FFBC *mgr;
    u32 count;
    s32 used;
    void **first;
    void **p;
    s32 id;
    s32 flag;
    s32 limit;
    u32 i;
    first = ((void **)((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40);
    if (first != NULL) {
        obj = (T_fn_8010BA78_obj *)(*first);
    } else {
        obj = 0;
    }
    flag = fn_801CC084(obj->f94) == 0;
    if (!flag) {
        return 0;
    }
    id = obj->f94;
    if (id == 1 || id == 7) {
        return 0;
    }
    if (obj->fAC & 4) {
        return 0;
    }
    mgr = (T_lbl_8056FFBC *)lbl_8056FFBC;
    used = 0;
    count = mgr->f3B4;
    limit = fn_800B4718((u8 *)arg0->f238 + 0x7AC);
    p = (void **)mgr->f228;
    for (i = 0; i < count; i++, p++) {
        if (((V_fn_8010BA78_p *)*p)->fAC & 4) {
            used++;
            if (used >= limit) {
                return 0;
            }
        }
    }
    return 1;
}

void * fn_8010BB70(struct T_fn_8010BB70_arg0 *arg0, Obj803FB980 *unused1, s32 unused2, s32 unused3, s32 unused4);
/* T_fn_8010BB70_arg0: what arg0 of fn_8010BB70 points to */
typedef struct T_fn_8010BB70_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8010BB70_arg0;
void *fn_8010BB70(T_fn_8010BB70_arg0 *arg0, Obj803FB980 *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    arg0->f10 = ((u8 *)lbl_803FB920);
    arg0->f34 = ((u8 *)lbl_803FB920) + 0x38;
    return arg0;
}

void fn_8010BBB4(Obj803FF070 *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8018CC3C(void *);

    fn_801B3A84((s32)arg0->f4C, 0x186A0);
    fn_8018CC3C(arg0);
}

void fn_8010BBF4(Obj803FB920 *arg0,s32 arg1) {
 M2C_UNK fn_801B3A84(s32,s32);
 u32 fn_801B2D10(void*,s32);
 void *fn_801B3700(void*,s32,s32,s32);
 M2C_UNK fn_801B4074(s32,s32,s32,s32);
 M2C_UNK fn_801C8D28(void*);
 M2C_UNK fn_8039E270(void*,void*);
  Obj803FB920 *node;
 Obj803FB920_f21C *p;
 T_fn_8010BBF4_q *q;
 u32 index;
 s32 id;
 if((u32)(arg1-0x2C)<=2) {
 fn_801B3A84((s32)arg0->f4C,100000);
 node=arg0->f4C;
 if(node->f21C==0) id=0;
 else {
 index=fn_801B2D10(node,0x43);
 p=node->f21C;
 if(index>=p->f18->f8) q=0;
 else q=(T_fn_8010BBF4_q *)((u8*)p->f1C+index*12);
 if(q) {if(q->f9==0) id=0; else id=q->f4;}else id=0;
 }
 node=(Obj803FB920 *)fn_801B3700(arg0->f4C,id,100000,1);
 if(node) {
 fn_801B4074((s32)arg0->f4C,node->fEC,arg0->f60*10+300,1);
 arg0=arg0->f4C;
 fn_801C8D28(arg0);
 fn_8039E270(node->f114,(u8*)arg0+0x150);
 node->fE8|=2;
 }
 }
}

void fn_8010BD14(Obj803FB920 *arg0) {
    f32 fn_8039E128(f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern s32 lbl_8056FFBC;
    u32 count;
    s32 j;
    T_fn_8010BD14_item *item;
    void **list;
    void *mgr;
    u32 i;
    s32 mode;
    f32 step, range, one, t, lo, hi;
    f32 a, b;
    Obj803FB920 *o;
    s32 ia, ib;

    count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
    list = (void **) (lbl_8056FFBC + 0xBB4);
    if (lbl_8056FF88 != 0) {
        mgr = lbl_8056FF88->f88;
    } else {
        mgr = NULL;
    }
    if (mgr != NULL) {
        fn_801AF97C(mgr, 0);
        step = lbl_8057276C;
        one = lbl_80572770;
        for (i = 0; i < count; i++) {
            mode = arg0->f60;
            item = (T_fn_8010BD14_item *)(*list);
            switch ((u32) mode) {
            case 0:
            case 1:
                if (mode == 0) {
                    lo = lbl_8057275C;
                    hi = lbl_80572760;
                } else {
                    lo = lbl_80572764;
                    hi = lbl_80572768;
                }
                t = fn_801AFD10(mgr, arg0->f4C, item, 0, mode, 1);
                range = hi - lo;
                for (j = 0; j < 8; j++) {
                    a = lo + fn_8039E128(range * step);
                    b = j == 0 ? t : lbl_80572758;
                    fn_801AF724(mgr, arg0->f4C->f90, item->f90, 0, 1,
                                a, b, lbl_80572758);
                    lo += range * step;
                }
                break;
            case 2:
                o = arg0->f4C;
                ia = o->f90;
                ib = item->f90;
                fn_801AF724(mgr, ia, ib, 0, 1,
                            one, fn_801AFD10(mgr, o, item, 0, mode, 1), lbl_80572758);
                break;
            }
            list++;
        }
    }
}

void * fn_8010BEE0(struct T_fn_8010BEE0_arg0 *arg0, Obj803FB980 *unused1, s32 unused2, s32 unused3, s32 unused4);
/* T_fn_8010BEE0_arg0: what arg0 of fn_8010BEE0 points to */
typedef struct T_fn_8010BEE0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; u8 p4C[0x24]; s32 f70; } T_fn_8010BEE0_arg0;
void *fn_8010BEE0(T_fn_8010BEE0_arg0 *arg0, Obj803FB980 *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    arg0->f10 = ((u8 *)lbl_803FB8C0);
    arg0->f34 = ((u8 *)lbl_803FB8C0) + 0x38;
    arg0->f70 = 1;
    arg0->f48 |= 0x130;
    return arg0;
}

M2C_UNK fn_8010C0B4(Obj803FB8C0 *);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_8010BF38(Obj803FB8C0 *arg0) {

    fn_8010C0B4(arg0);
    arg0->f4C->m801BE0F0(0x19);
    fn_801A5B18((void *)arg0->f4C, 5, 0, 0, 1, lbl_80572758);
    fn_801B3A84((s32)arg0->f4C, 0x44);
    ((void (*)(void *)) fn_8018CC3C)(arg0);
}

void fn_8010BFAC(Obj803FB8C0 *arg0) {
    M2C_UNK fn_8010C0B4(Obj803FB8C0 *);

    fn_8018CEA4();
    if (!(arg0->f4 & 0x40000000) && !(arg0->f64 < lbl_80572774)) {
        fn_8010C0B4(arg0);
    }
}

#pragma push
M2C_UNK fn_801B3BDC(s32);

void fn_8010BFFC(Obj803FB8C0 *arg0, s32 arg1) {
    T_fn_8010BFFC_temp_r31 *temp_r31;
    void *temp_r30;

    if (arg1 == 0x2C) {
        arg0->f4C->m801BE074(0x19, 1, -1);
        arg0->f68 = lbl_80572778;
        fn_801B3BDC((s32)arg0->f4C);
        fn_801B1148((s32)arg0->f4C, 0x44, 1, -1);
        temp_r31 = (T_fn_8010BFFC_temp_r31 *)fn_801B4334((s32)arg0->f4C, 0x44);
        if (temp_r31 != NULL) {
            temp_r30 = (void *)arg0->f4C;
            Actor_CallC8D28(temp_r30);
            fn_8039E270((u8 *) temp_r31 + 0x114, (u8 *) temp_r30 + 0x150);
            temp_r31->fE8 |= 2;
        }
    }
}
#pragma pop

M2C_UNK fn_8010C0B4(Obj803FB8C0 *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801BE438(s32, s32);
    extern s32 lbl_8056FFBC;
    Obj803FB8C0_f4C *temp_r3;
    if (!(((volatile u32 *)((u8 *)&arg0->f4))[0] & 1)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 |= 1;
        fn_801B1148((s32)arg0->f4C, 0x45, 0, -1);
        fn_801BE438((s32)arg0->f4C, ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4);
        temp_r3 = (Obj803FB8C0_f4C *)arg0->f4C;
        temp_r3->fA4 |= 0x02000000;
        temp_r3->fB0 |= 0x40;
        Actor_CallC8D28((void *)arg0->f4C);
    }
}

typedef struct V_fn_8010C13C_arg0_arg1_2 {
    u8 p0[0x60];
    s32 f60;
} V_fn_8010C13C_arg0_arg1_2;
s32 fn_8010C13C(Obj803FB838 *arg0, s32 arg1) {
s32 fn_801C8110(void *, s32);
switch(arg1) {
case 3: if(arg0->f4C->fAC&2) return 0; break;
case 10: return !(arg0->f4C->fAC&2) ? 0 : ((V_fn_8010C13C_arg0_arg1_2 *)((u8 *)arg0+(arg1<<2)))->f60<=0;
}
return fn_801C8110(arg0,arg1);
}

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);
M2C_UNK fn_8010C1A4(Obj803FB894 *arg0, void *arg1, s32 arg2) {
    
    s32 temp_r3;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_803FB894);
    arg0->f14 = ((u8 *)lbl_803FB894) + 0xC;
    arg0->f34 = 0;
    fn_801B1148((s32)arg0->f2C, 0x46, 1, -1);
    temp_r3 = fn_801B4334((s32)arg0->f2C, 0x46);
    if (temp_r3 != 0) {
        fn_801B3040((void *) temp_r3, arg0->f2C->f90, -1);
    }
    ((Obj80406E20V *)arg0->f2C)->m801BE074(0x1A, 1, -1);
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8010C250(Obj803FB894 *arg0, s32 arg1) {

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_803FB894);
        arg0->f14 = ((u8 *)lbl_803FB894) + 0xC;
        fn_801B3A84((s32)arg0->f2C, 0x46);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8010C2CC(Obj803FB894 *arg0) {
    f32 fn_800B4758(s32);
    M2C_UNK fn_801A5B18(void *,s32,s32,s32,s32,f32);
    M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
    M2C_UNK fn_801B3688(s32,s32);
    extern T_lbl_8056FF88 *lbl_8056FF88;    extern s32 lbl_8056FFBC;
    Obj80406808 *obj;
    void *owner;
    f32 angle;
    switch(arg0->f34) {
    case 0:
        fn_801A5B18(arg0->f2C,6,0,0,1,lbl_80572758);
        obj=arg0->f2C;
        fn_801BFED8(obj,obj->f7E);
        arg0->f34++;
        break;
    case 1:
        if(fn_801B3688((s32)arg0->f2C,0x46)) {
            angle=-fn_800B4758(arg0->f2C->f238+0x7B4);
            owner=lbl_8056FF88 ? lbl_8056FF88->f88:0;
            obj=arg0->f2C;
            fn_801AF724(owner,obj->f90,obj->f46C->f90,0,1,lbl_80572758,angle,lbl_80572758);
            obj=arg0->f2C;
            ((Obj80406E20V *)obj)->m8019A3D0(0xE);
            arg0->f34++;
        }
        break;
    case 2:
        if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f10!=2) {
            fn_801A5B18(arg0->f2C,5,0,0,1,lbl_80572758);
            arg0->f4|=0x08000000;
            arg0->f34++;
        }
        break;
    }
}

s32 fn_8010C41C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_8010C434(Obj803FB838 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_8010C1A4(Obj803FB894 *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *)fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return fn_8010C1A4((Obj803FB894 *)temp_r3, temp_r4, ((s32)arg0->f4C));
    }
    return 0;
out:
    return (s32)temp_r3;
}

M2C_UNK fn_8010C494(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010C50C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010C57C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010C5EC(s32 arg0, s32 arg1) {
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

void fn_8010C658(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C494(void *, s32);
    fn_8010C494((void *)(arg0 - 0x34), arg1);
}

void fn_8010C660(s32 arg0) {
    void fn_8010B5F4(Obj803FB980 *arg0, s32 arg1);
    ((void (*)(s32))fn_8010B5F4)(arg0 - 0x34);
}

void fn_8010C668(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C50C(void *, s32);
    fn_8010C50C((void *)(arg0 - 0x34), arg1);
}

void fn_8010C670(s32 arg0) {
    void fn_8010BBF4(Obj803FB920 *arg0,s32 arg1);
    ((void (*)(s32))fn_8010BBF4)(arg0 - 0x34);
}

void fn_8010C678(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C57C(void *, s32);
    fn_8010C57C((void *)(arg0 - 0x34), arg1);
}

void fn_8010C680(s32 arg0, s32 arg1) {
    void fn_8010BFFC(Obj803FB8C0 *, s32);
    fn_8010BFFC((Obj803FB8C0 *)(arg0 - 0x34), arg1);
}

void fn_8010C688(s32 arg0) {
    M2C_UNK fn_8010C250(Obj803FB894 *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8010C250)(arg0 - 0x14);
}

void fn_8010C690(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C5EC(s32, s32);
    fn_8010C5EC(arg0 - 0x34, arg1);
}

void fn_8010C698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8010C9A0(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4DC);
    if (temp_r3 != NULL) {
        fn_8010C9A0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

s32 fn_8010C9A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8019F2E8(s32, s32, s32);

f32 fn_800B4758(s32);
M2C_UNK fn_801AF86C(s32, s32, s32, f32);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_80572758 = 0.0f;  /* 0x80572758 */
extern const f32 lbl_8057275C = 8.0f;  /* 0x8057275C */
extern const f32 lbl_80572760 = 20.0f;  /* 0x80572760 */
extern const f32 lbl_80572764 = 4.0f;  /* 0x80572764 */
extern const f32 lbl_80572768 = 16.0f;  /* 0x80572768 */
extern const f32 lbl_8057276C = 0.125f;  /* 0x8057276C */
extern const f32 lbl_80572770 = 40.0f;  /* 0x80572770 */
extern const f32 lbl_80572774 = 108.0f;  /* 0x80572774 */
extern const f32 lbl_80572778 = 150.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const char lbl_803BCA90[152] = "[SLG][Unit] Yubirobo SuspendChar() Error. Unit:%d\000[SLG][Unit] Yubirobo ResumeChar() Unit Error. Unit:%d\000[SLG][Unit] Yubirobo ResumeChar() Flag Error.";

} /* extern "C" */
