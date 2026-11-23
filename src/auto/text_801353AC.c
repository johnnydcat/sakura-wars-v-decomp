/* Functions from 0x801353AC to 0x8013743C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj803FFB4C: vtable lbl_803FFB4C (auto/text_801353AC.c); ctor/dtor fn_80135548; base Obj804059B0 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj803FFB4C {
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
    f32 f68;
    s32 f6C;
    s32 f70;
} Obj803FFB4C;
/* Obj803FFAF8: vtable lbl_803FFAF8 (auto/text_801353AC.c); ctor/dtor fn_80135870; alloc size 0x74; base Obj803FFB4C (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj803FFAF8 {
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
    f32 f68;
    s32 f6C;
    s32 f70;
} Obj803FFAF8;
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
    s32 f46C;
    u8 p470[0x3C];
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
    u8 p4BC[0xC];
    s32 f4C8;
    s32 f4CC;
    union { f32 f4D0; s32 f4D0_1; };
    void *f4D4;
    s32 f4D8;
    union { s32 f4DC; f32 f4DC_1; };
    union { s32 f4E0; f32 f4E0_1; };
    f32 f4E4;
    f32 f4E8;
    s32 f4EC;
} Obj80406808;
#include "cls/Obj804070A8.h"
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
#include "cls/Obj80406E20.h"
/* S801CBC9C: first parameter of fn_801CBC9C (as in cls/S801CBC9C.h; member types as this unit uses them) */
typedef struct S801CBC9C {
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
    u8 pC0[0x4];
    f32 fC4;
    u8 pC8[0x20];
    u32 fE8;
    u8 pEC[0x4];
    s32 fF0;
    u8 pF4[0x20];
    u8 f114[0x348];
    s32 f45C;
} S801CBC9C;
#include "cls/S8019C7D0.h"
#include "cls/Obj803EC830.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_8016CD18: object returned by fn_8016CD18 (s52) */
typedef struct R_fn_8016CD18 R_fn_8016CD18;
/* Obj803FFAA4_f4C_f21C_f18: object pointed to by Obj803FFAA4_f4C_f21C.f18 (pointee struct, s52) */
#define Obj803FFAA4_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803FFAA4_f4C_f21C_f18 { Obj803FFAA4_f4C_f21C_f18_MEMBERS } Obj803FFAA4_f4C_f21C_f18;
/* Obj803FFAA4_f4C_f21C: object pointed to by Obj803FFAA4_f4C.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803FFAA4_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FFAA4_f4C_f21C_f18 *f18; \
    void *f1C;
typedef struct Obj803FFAA4_f4C_f21C { Obj803FFAA4_f4C_f21C_MEMBERS } Obj803FFAA4_f4C_f21C;
/* Obj803FFAA4_f4C: object pointed to by Obj803FFAA4.f4C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803FFAA4_f4C_MEMBERS \
    u8 p0[0x21C]; \
    Obj803FFAA4_f4C_f21C *f21C;
typedef struct Obj803FFAA4_f4C { Obj803FFAA4_f4C_MEMBERS } Obj803FFAA4_f4C;
/* S801361F0_f4C: object pointed to by S801361F0.f4C (pointee struct, s52) */
typedef struct S801361F0_f4C S801361F0_f4C;
/* S_SelectionVec36434_801353AC: first parameter of SelectionVec36434 */
#define S_SelectionVec36434_801353AC_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S_SelectionVec36434_801353AC { S_SelectionVec36434_801353AC_MEMBERS } S_SelectionVec36434_801353AC;
/* S801361F0: first parameter of fn_801361F0, fn_80136434, fn_80136CB0, fn_80137004 */
#define S801361F0_MEMBERS \
    u8 p0[0x14]; \
    struct Obj803EC830 *f14; \
    u8 p18[0x34]; \
    S801361F0_f4C *f4C;
typedef struct S801361F0 { S801361F0_MEMBERS } S801361F0;
/* Obj803FFA48: vtable lbl_803FFA48 (auto/text_801353AC.c) */
#define Obj803FFA48_MEMBERS
/* Obj803FFAA4: vtable lbl_803FFAA4 (auto/text_801353AC.c); ctor/dtor fn_80135D70; alloc size 0x78 */
#define Obj803FFAA4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x14]; \
    Obj803FFAA4_f4C *f4C; \
    u8 p50[0x14]; \
    s32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74;
typedef struct Obj803FFAA4 { Obj803FFAA4_MEMBERS } Obj803FFAA4;
/* Obj803FFBA0: vtable lbl_803FFBA0 (auto/text_801353AC.c); ctor/dtor fn_801353AC; alloc size 0x514 */
#define Obj803FFBA0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x5C]; \
    s32 f94;
typedef struct Obj803FFBA0 { Obj803FFBA0_MEMBERS } Obj803FFBA0;
#include "cls/Obj804071F8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801359E4_entry T_fn_801359E4_entry;
typedef struct T_fn_80135E60_entry T_fn_80135E60_entry;
typedef struct T_fn_801361F0_state T_fn_801361F0_state;
typedef struct T_fn_80136CB0_other T_fn_80136CB0_other;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_80137004_tmp T_fn_80137004_tmp;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct Obj80403590 *f64; \
    u8 p68[0x34C]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x23C]; \
    s32 f248; \
    s32 f24C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_801359E4_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801359E4_entry { T_fn_801359E4_entry_MEMBERS };
#define T_fn_80135E60_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80135E60_entry { T_fn_80135E60_entry_MEMBERS };
typedef struct T_fn_80136CB0_other {
    u8 p0[0x244];
    u8 f244[0x210];
    u32 f454;
} T_fn_80136CB0_other;
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_80137004_tmp_MEMBERS \
    volatile f32 f0; \
    volatile f32 f4; \
    f32 f8; \
    volatile f32 fC;
struct T_fn_80137004_tmp { T_fn_80137004_tmp_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
#pragma readonly_strings on
#pragma pool_strings on

extern void *lbl_803FFA48[];
extern void *lbl_803FFAA4[];
extern void *lbl_803FFAF8[];
extern void *lbl_803FFB4C[];
extern void *lbl_803FFBA0[];
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F453C(void);
s32 fn_80135400(Obj803FFBA0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_801354E4(s32 arg0);
M2C_UNK fn_80135900(void *arg0, s32 arg1);
void fn_80135970(Obj803FFAF8 *arg0);
void fn_801359E4(Obj803FFAF8 *arg0);
void fn_80135DD4(s32 arg0);
void fn_80135E0C(Obj803FFAA4 *arg0);
void fn_80135E60(Obj803FFAA4 *arg0);
s32 fn_80136194(s32 arg0, s32 arg1);
M2C_UNK fn_801371D8(void *arg0, s32 arg1);
M2C_UNK fn_80137250(void *arg0, s32 arg1);
M2C_UNK fn_801372C4(void *arg0, s32 arg1);
M2C_UNK fn_80137338(s32 arg0, s32 arg1);
void fn_801373A4(s32 arg0);
void fn_801373AC(s32 arg0, s32 arg1);
void fn_801373B4(s32 arg0);
void fn_801373BC(s32 arg0, s32 arg1);
void fn_801373C4(s32 arg0, s32 arg1);
M2C_UNK fn_80194C34(void *);
M2C_UNK fn_80194C38(s32);
M2C_UNK fn_80194C3C(void*);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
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
void *lbl_803FFA48[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80137338, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_801373C4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_80136194, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_803FFAA4[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801372C4, (void *)fn_80135E60, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80194D64, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80135E0C, (void *)0x00000000, (void *)0x00000000, (void *)fn_801373BC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80135DD4, (void *)fn_800F02DC };
void *lbl_803FFAF8[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80137250, (void *)fn_801359E4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80194D64, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80135970, (void *)0x00000000, (void *)0x00000000, (void *)fn_801373B4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80194C38, (void *)fn_800F02DC };
void *lbl_803FFB4C[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80135900, (void *)fn_80194C3C, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80194D64, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80194C34, (void *)0x00000000, (void *)0x00000000, (void *)fn_801373AC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80194C38, (void *)fn_800F02DC };
void *lbl_803FFBA0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801371D8, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801373A4, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80135400, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_801354E4, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;
static inline void *SelectionEntry36434(u32 index,u32 variant) {
 void *list;
 Obj80403590 *data=((T_lbl_8056FFBC *)lbl_8056FFBC)->f64;
 void *entry;
 u32 id;
 list=data->f54;
 if(!list || index>=((u32)data->f58)) entry=0;
 else entry=(u8*)list+index*16;
 if(!entry)return 0;
 id=((u32*)entry)[variant+1];
 if(!((void*)data->f38) || id>=data->f3C)return 0;
 return ((void**)data->f38)[id];
}
static inline void SelectionVec36434(S_SelectionVec36434_801353AC *p,f32 x,f32 y,f32 z,f32 w) {
 p->f0=x;p->f4=y;p->f8=z;p->fC=w;
}

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);

typedef struct { s32 v[4]; } Vec4i_ED64;
typedef struct R_fn_8016CD18 {
    u8 p0[0x294];
    Vec4i_ED64 f294;
    Vec4i_ED64 f2A4;
    f32 f2B4;
} R_fn_8016CD18;
typedef struct T_fn_801361F0_state {
    s32 f0;
    u32 f4;
    s32 f8;
    u32 fC;
    u8 f10[0x8];
    f32 f18;
    u8 p1C[0x4];
    s32 f20;
    union { u8 f24[0x20]; Vec4i_ED64 f24_1; };
    f32 f44;
} T_fn_801361F0_state;
typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *lbl_8056FF40;
extern T_lbl_8056FFC8 *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;
typedef struct { UnkVec4_1045 a, b; f32 offset; } Bounds80136CB0;
typedef struct S801361F0_f4C {
    u8 p0[0x1C];
    s32 f1C;
    u8 p20[0x70];
    s32 f90;
    s32 f94;
    u8 p98[0x14];
    u32 fAC;
    u8 pB0[0xC];
    u8 fBC[0x17C];
    void *f238;
    u8 p23C[0x218];
    s32 f454;
    u8 p458[0x74];
    s32 f4CC;
    u8 p4D0[0x4];
    u32 f4D4;
    s32 f4D8;
    f32 f4DC;
    f32 f4E0;
    f32 f4E4;
    f32 f4E8;
    u8 p4EC[0x4];
    Bounds80136CB0 f4F0;
} S801361F0_f4C;

static inline void CopyVec80136CB0(f32 *out, const f32 *in) { f32 a=in[0],b=in[1],c=in[2],d=in[3]; out[0]=a; out[1]=b; out[2]=c; out[3]=d; }
u32 fn_801B2D10(void *, s32);

#pragma cplusplus on
#include "cpp/Obj80406E20.hpp"

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" void *fn_801C116C(void);

extern "C" s32 fn_801C113C(void *);

static inline bool SelectionStateIs(Obj80406808 *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

extern "C" M2C_UNK fn_8000ECA8(const void *, ...);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

extern S8019C7D0 *lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

s32 fn_8019F284(s32, s32);

M2C_UNK fn_801BFC14(s32);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_80194B70(void *);

f32 fn_800B4758(s32);

void *fn_801353AC(Obj803FFBA0 *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_801A3E10();
    arg0->f10 = ((u8 *)lbl_803FFBA0);
    arg0->f34 = ((u8 *)lbl_803FFBA0) + 0x38;
    fn_8037EEDC((s32) arg0 + 0x4CC, 0, 0x48);
    return arg0;
}

s32 fn_80135400(Obj803FFBA0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80135870(Obj803FFAF8 *, Obj803FFBA0 *, s32, s32, s32);
    void *fn_80135D70();
    void *obj;
    s32 id;
    if (arg0->f4 & 0x40000000) return 0;
    if (arg1 == 0x1A) {
        id = arg0->f94;
        if (0x2720 <= id && id <= 0x2721) goto make_a;
        switch (id) {
        case 0x2714:
    make_a:
        obj = fn_8001787C(0x74);
        if (obj != NULL) obj = fn_80135870(obj, arg0, arg1, arg2, arg3);
        return (s32)obj;
        case 0x2728:
        obj = fn_8001787C(0x78);
        if (obj != NULL) obj = fn_80135D70(obj, arg0, arg1, arg2, arg3);
        return (s32)obj;
        }
    }
    return 0;
}

void *fn_801354E4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803FFA48);
        temp_r3->f34 = ((u8 *)lbl_803FFA48) + 0x38;
    }
    return temp_r3;
}

M2C_UNK fn_80135548(Obj803FFB4C *arg0) {
    s32 fn_8013560C(Obj803FFB4C *, void *);
    s32 fn_801C113C(void *);
    M2C_UNK fn_80194B70(void *);

    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    Obj80406808 *mgr;
    s32 tmp;
    BOOL idle;

    fn_80194B70(arg0);
    ((Obj803FFAF8 *)arg0)->f10 = ((u8 *)lbl_803FFB4C);
    ((Obj803FFAF8 *)arg0)->f34 = ((u8 *)lbl_803FFB4C) + 0x38;
    arg0->f64 = 0;
    arg0->f68 = 0.0f;
    arg0->f6C = 0;
    tmp = fn_8013560C(arg0, ((u8 *)lbl_803FFB4C) + 0x38);
    arg0->f70 = tmp;
    mgr = arg0->f4C;
    if (mgr->f94 == 0x2728 && tmp != 0) {
        idle = fn_801C113C(mgr) == 0;
        if (idle) {
            if (lbl_8056FF6C == 0) {
                lbl_8056FF68->f248 = 1;
            }
        } else if (lbl_8056FF6C == 0) {
            lbl_8056FF68->f24C = 1;
        }
    }
    return (M2C_UNK) arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_8013560C(Obj803FFB4C *arg0, void *arg1);
s32 fn_8013560C(Obj803FFB4C *arg0, void *arg1) {
extern S8019C7D0 *lbl_8056FF88;

void *fn_801C39F0(s32,s32,s32,s32,void*,void*,s32);
M2C_UNK fn_801CAC58(void*);
s32 fn_801C113C(void*);
M2C_UNK fn_8016A040(s32,void*,void*);
s32 fn_8019F8C0(s32);
M2C_UNK fn_801CBE8C(s32);
s32 fn_801CE0D8(s32);
M2C_UNK fn_8000ECA8(const void*,...);
M2C_UNK fn_803A1240(void*,void*,void*);
f64 asin(f32,f32);
s32 fn_80381544(f32);

s32 rot[4]; Vec4f_ED64 v,t;
s32 flag;
f32 dx,dz;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 var_r3;
    Obj80406808 *temp_r29;
    Obj80406808 *temp_r3;
    s32 temp_r29_2;

    temp_r29 = arg0->f4C;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    if ((void *) lbl_8056FF88 != 0) {
        var_r3 = ((s32)lbl_8056FF88->f88);
    } else {
        var_r3 = 0;
    }
    temp_r3 = fn_801C39F0(var_r3, arg0->f4C->f90, temp_r29->f4D0_1, (s32)temp_r29->f4D4, (u8*)temp_r29 + 0x4DC, &rot[0], -1);
    if (temp_r3 == 0) {
        return 0;
    }
    temp_r3->fBC = (f32) temp_r29->f4DC_1;
    temp_r3->fC0 = (f32) temp_r29->f4E0_1;
    temp_r3->fC4 = (f32) temp_r29->f4E4;
    temp_r3->fC8 = (f32) temp_r29->f4E8;
    temp_r3->fA4 = (s32) ((s32)temp_r3->fA4 | 0x02000000);
    temp_r3->fB0 = (s32) ((s32)temp_r3->fB0 | 0x40);
    fn_801CAC58(temp_r3);
    if ((flag = SelectionStateIs(temp_r3,0))) {
        temp_r4 = temp_r29->f4EC;
        if (temp_r4 != 0) {
            fn_803A1240(&t.v[0], (void*)(temp_r4 + 0xBC), (u8*)&temp_r3->fBC);
            v=t;
            dx=v.v[0]; dz=v.v[2];
            rot[1] = fn_80381544(10430.378f * (f32) ((f64 (*)(f64,f64))asin)(dx, dz));
            temp_r3->fEC = rot[0];
            temp_r3->fF0 = rot[1];
            temp_r3->fF4 = rot[2];
            temp_r3->fF8 = rot[3];
            temp_r3->fA4 = (s32) ((s32)temp_r3->fA4 | 0x02000000);
            temp_r3->fB0 = (s32) ((s32)temp_r3->fB0 | 0x40);
        }
    } else {
        var_r3=(s32)((void *(*)(void *))fn_801C116C)(temp_r3);
        fn_8016A040(var_r3,&rot[0], (u8*)&temp_r3->fBC);
        if (fn_8019F8C0((s32)arg0 + 0x34) == 0x12) {
            if (temp_r3->fC4 >= 0.0f) {
                temp_r3_2 = rot[1] + 0x8000;
                rot[1] = temp_r3_2;
                if (temp_r3_2 >= 0x10000) {
                    rot[1] = temp_r3_2 + 0xFFFF0000;
                }
            }
        }
        temp_r3->fEC = rot[0];
        temp_r3->fF0 = rot[1];
        temp_r3->fF4 = rot[2];
        temp_r3->fF8 = rot[3];
        temp_r3->fA4 = (s32) ((s32)temp_r3->fA4 | 0x02000000);
        temp_r3->fB0 = (s32) ((s32)temp_r3->fB0 | 0x40);
    }
    fn_801CBE8C((s32)temp_r3);
    fn_801C8D28(temp_r3);
    temp_r3->fB0 = (s32) ((s32)temp_r3->fB0 | 4);
    arg0->f6C = (s32) temp_r3->f90;
    temp_r29_2 = temp_r3->f94;
    fn_8000ECA8("[SLG][Gene] Generate ok.(CharId=%d, Name=%s, UnitId=%d).", temp_r29_2, fn_801CE0D8(temp_r29_2), arg0->f6C);
    return 1;
}
#pragma global_optimizer reset

#pragma cplusplus on

extern "C" void *fn_80135870(Obj803FFAF8 *arg0, Obj803FFBA0 *owner, s32 type, s32 arg2, s32 arg3) {

    fn_80135548((Obj803FFB4C *)arg0);
    arg0->f10 = ((u8 *)lbl_803FFAF8);
    arg0->f34 = ((u8 *)lbl_803FFAF8) + 0x38;
    arg0->f64 = 0;
    if (arg0->f70 != 0) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
    } else {
        arg0->f64 = 3;
    }
    arg0->f48 |= 2;
    return arg0;
}
#pragma cplusplus reset

M2C_UNK fn_80135900(void *arg0, s32 arg1) {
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

#pragma cplusplus on

extern "C" void fn_80135970(Obj803FFAF8 *arg0) {
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1A);
    if (arg0->f70 != 0) {
        temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, arg0->f6C);
        if (temp_r3 != 0) {
            fn_801B3A84(temp_r3, 0x2C24);
        }
    }
    fn_80194C34(arg0);
}

#pragma cplusplus reset

void fn_801359E4(Obj803FFAF8 *arg0){
M2C_UNK fn_80194C3C(void*);s32 fn_8019F284(s32,s32);
M2C_UNK fn_801B3688(s32,s32);M2C_UNK fn_801B3A84(s32,s32);
M2C_UNK fn_8016FB80(s32);M2C_UNK fn_8016F954(s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK fn_8019C7D0(void*,u32,s32);
extern T_lbl_8056FF68 *lbl_8056FF68;extern S8019C7D0 *lbl_8056FF88;

Obj80406E20 *target; Obj80406808 *actor; T_fn_801359E4_entry *entry; Obj803EC3F8 *table; S801CBC9C *effect; void *parent; void *position;u32 n;s32 data,pressed;f32 delta;
fn_80194C3C(arg0);
if(arg0->f4&0x40000000)return;
target=(void*)fn_8019F284(lbl_8056FFBC+0x64,arg0->f6C);
switch(arg0->f64){
case 0:
if(fn_801B3688((s32)arg0->f4C,0x42)==0){
if(lbl_8056FF40==0 || fn_80188764()==0) pressed=0;else pressed=(lbl_8056FF40->f80&0x200020)!=0;
if(!pressed)break;
if(!(arg0->f68>=10.0f))break;
}
fn_801B3A84((s32)arg0->f4C,0x42);
actor=arg0->f4C;
if(actor->f21C==0)data=0;
else{
n=fn_801B2D10(actor,0x42);table=actor->f21C;
if(n>=table->f18->f8)entry=0;
else entry=(T_fn_801359E4_entry *)((u8*)table->f1C+n*12);
if(entry){if(entry->f9<=1)data=0;else data=entry->f4+12;}else data=0;
}
effect=fn_801B3700(target,data,0x2C24,0);
parent=target->f46C;
if(parent){fn_801C8D28(parent);position=(u8*)parent+0x150;}
else{fn_801C8D28(target);position=(u8*)target+0x150;}
fn_8039E270(effect->f114,position);
effect->fE8|=2;
#pragma cplusplus on
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
((Obj80406E20V *)arg0->f4C)->m801BE074(0x1A,1,-1);
#pragma cplusplus reset
if(lbl_8056FF68->f8!=(u32)target->f454)fn_8019C7D0((void*)lbl_8056FF88,(u32)target->f454,0);
fn_8016FB80(2);fn_8016F954(arg0->f6C);
arg0->f68=0.0f;arg0->f64++;break;
case 1:
if(lbl_8056FF40==0 || fn_80188764()==0) pressed=0;else pressed=(lbl_8056FF40->f80&0x200020)!=0;
if(pressed){arg0->f64=3;break;}
if(arg0->f68<5.0f)break;
target->fB0&=~4;
arg0->f68=0.0f;arg0->f64++;break;
case 2:
if(lbl_8056FF40==0 || fn_80188764()==0) pressed=0;else pressed=(lbl_8056FF40->f80&0x200020)!=0;
if(pressed){arg0->f64=3;break;}
if(arg0->f68<60.0f)break;
arg0->f68=0.0f;arg0->f64++;
case 3:
target->fB0&=~4;
fn_801BFC14((s32)arg0->f4C);break;
}
if((lbl_8056FFC8->f5C->f18&0xED00000)==0xED00000)delta=0.0f;
else delta=lbl_8056FFC8->f50;
arg0->f68+=delta;
}

void * fn_80135D70(Obj803FFAA4 *arg0);
void *fn_80135D70(Obj803FFAA4 *arg0) {
    M2C_UNK fn_80135548();

    fn_80135548();
    arg0->f10 = ((u8 *)lbl_803FFAA4);
    arg0->f34 = ((u8 *)lbl_803FFAA4) + 0x38;
    arg0->f64 = 0;
    arg0->f74 = 0;
    if (arg0->f70 == 0) {
        arg0->f64 = 4;
    }
    return arg0;
}

void fn_80135DD4(s32 arg0) {
    M2C_UNK fn_8016FB80(M2C_UNK);
    M2C_UNK fn_80194C38(s32);
    fn_8016FB80(1);
    fn_80194C38(arg0);
}

#pragma cplusplus on
extern "C" void fn_80135E0C(Obj803FFAA4 *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1A);
    fn_801B3A84(((s32)arg0->f4C), 0x2C24);
    fn_80194C34(arg0);
}

void fn_80135E60(Obj803FFAA4 *arg0) {
 M2C_UNK fn_8016FB80(s32); M2C_UNK fn_8016F954(s32); M2C_UNK fn_80194C3C(void*);
 M2C_UNK fn_8019C7D0(void*,u32,s32); s32 fn_8019F284(s32,s32); u32 fn_801B2D10(void*,s32);
 extern T_lbl_8056FF68 *lbl_8056FF68; extern S8019C7D0 *lbl_8056FF88;
    
 Obj80406E20 *target; Obj803FFAA4_f4C *owner; Obj803FFAA4_f4C_f21C *table; T_fn_80135E60_entry *entry; S801CBC9C *effect;
 u32 index;
 s32 value,pressed;
 f32 step;
 if(arg0->f4&0x40000000)return;
 target=(Obj80406E20 *)fn_8019F284(lbl_8056FFBC+0x64,arg0->f6C);
 switch(arg0->f64) {
 case 0:
 if(lbl_8056FF68->f8!=(u32)target->f454) {
 fn_8019C7D0((void*)lbl_8056FF88,(u32)target->f454,0);
 arg0->f74=1;
 }
 fn_8016FB80(2);fn_8016F954(arg0->f6C);
 arg0->f64++;
 case 1:
 if(arg0->f68<10.0f)break;
 owner=arg0->f4C;
 if(!owner->f21C)value=0;
 else {
 index=fn_801B2D10(owner,0x43);table=owner->f21C;
 if(index>=table->f18->f8)entry=0;
 else entry=(T_fn_80135E60_entry *)((u8*)table->f1C+index*12);
 if(entry) {
 if(!entry->f9)value=0;else value=entry->f4;
 }else value=0;
 }
 effect=(S801CBC9C *)fn_801B3700(arg0->f4C,value,0x2c24,0);
 fn_801C8D28(target);fn_8039E270((u8*)&effect->f114,(u8*)target+0x150);
 effect->fE8|=2;
 ((Obj80406E20V*)arg0->f4C)->m801BE074(0x1a,1,-1);
 arg0->f68=0.0f;
 arg0->f64++;
 case 2:
 if(!lbl_8056FF40 || !fn_80188764())pressed=0;
 else pressed=(lbl_8056FF40->f80&0x200020)!=0;
 if(pressed && arg0->f68>=10.0f) {
 arg0->f64=4;break;
 }
 if(arg0->f68<5.0f)break;
 target->fB0&=~4;
 arg0->f68=0.0f;
 arg0->f64++;
 case 3:
 if(!lbl_8056FF40 || !fn_80188764())pressed=0;
 else pressed=(lbl_8056FF40->f80&0x200020)!=0;
 if(pressed){arg0->f64=4;break;}
 if(arg0->f68<60.0f)break;
 arg0->f64++;
 case 4:
 target->fB0&=~4;
 fn_80194C3C(arg0);break;
 }
 if(arg0->f74 && (lbl_8056FF88->f4&0x20000000)) {
 arg0->f74=0;
 fn_8016FB80(2);fn_8016F954(arg0->f6C);
 }
 if((lbl_8056FFC8->f5C->f18&0x0ed00000)==0x0ed00000)step=0.0f;
 else step=lbl_8056FFC8->f50;
 arg0->f68+=step;
}

#pragma cplusplus reset

s32 fn_80136194(s32 arg0, s32 arg1) {
    s32 fn_801361F0();
    s32 fn_801C8110();

    if ((arg1 == 9) && (fn_801361F0() == 0)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_801361F0(S801361F0 *arg0);
s32 fn_801361F0(S801361F0 *arg0) {
 u32 fn_800B4718(void *); u32 fn_801CC50C(void*,s32,void*);
 s32 fn_80136434(S801361F0 *,T_fn_801361F0_state *); s32 fn_80137004(S801361F0 *);
 void *fn_8016CD18(void*,s32); s32 fn_801866F0(void*,s32);
   s32 fn_801CC868(s32,s32); M2C_UNK fn_8019C7D0(void*,u32,s32);
 M2C_UNK fn_8037EEDC(s32,s32,s32);
 s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
extern s32 lbl_8056FFBC; extern S8019C7D0 *lbl_8056FF88;
 extern T_lbl_8056FF68 *lbl_8056FF68; 
 void *objects[100]; s32 params[8];
 T_fn_801361F0_state *state; S801361F0_f4C *actor; R_fn_8016CD18 *obj; void *manager; u32 count,old; s32 result;
 params[0]=0; params[1]=0; params[2]=-1; params[3]=8;
 params[4]=-1; params[5]=0; params[6]=-1; params[7]=4;
 actor=arg0->f4C;
 state=(T_fn_801361F0_state *)&actor->f4CC;
 params[6]=actor->f90;
 count=fn_801CC50C(objects,99,params);
 if(fn_800B4718((u8*)arg0->f4C->f238+0x7AC)<=count) {
 fn_8000ECA8("[SLG][Gene] It is over maximum(=%d).",fn_800B4718((u8*)arg0->f4C->f238+0x7AC));
 return 0; }
 fn_8037EEDC((s32)state,0,0x48);
 state->f8=arg0->f4C->f454;
 state->fC=fn_801C113C(arg0->f4C);
 if(fn_80136434(arg0,state)==0) {fn_8000ECA8("[SLG][Gene] _charThink() pass.(UnitId=%d)",arg0->f14); return 0;}
 obj=fn_8016CD18(((T_lbl_8056FFBC *)lbl_8056FFBC)->f64,state->f0);
 if(!obj) return 0;
 state->f24_1=obj->f294;
 M2C_FIELD(state,Vec4i_ED64 *,0x34)=obj->f2A4;
 state->f44=obj->f2B4;
 manager=lbl_8056FF88 ? lbl_8056FF88->f80:0;
 result=fn_801866F0(manager,state->f8);
 if(result) {
 old=lbl_8056FF68->f8;
   if(((u32)state->f8)!=old) fn_8019C7D0((void*)lbl_8056FF88,((u32)state->f8),0);
  result=((s32 (*)(s32,void*,void*,void*,s32,s32,f32))fn_80142D94)(result,state->f10,state->f24,state->f10,1,fn_801CC868(((s32)state->fC),state->f0),1.1f);
  if(((u32)state->f8)!=old) fn_8019C7D0((void*)lbl_8056FF88,old,0);
 } else result=fn_80137004(arg0);
 return result;
}

s32 fn_80136434(S801361F0 *arg0,T_fn_801361F0_state *arg1) {

extern const f32 lbl_803BF2E0[];
s32 fn_8019F8C0(s32);s32 fn_8019F364(s32,s32);s32 fn_8019F2E8(s32,s32,s32);s32 fn_8039E1C8(s32);
u32 fn_800B4718(void*);u32 fn_801CC50C(void*,s32,void*);s32 fn_801C113C(void*);s32 fn_801CC49C(void*,void*);s32 fn_801CE0D8(s32);
M2C_UNK fn_8000ED4C(char*,...);
M2C_UNK fn_803A1240(void*,void*,void*);M2C_UNK fn_803A1100(void*,void*);void fn_803A12B0(void*,void*,f32);M2C_UNK fn_803A11D0(f32*,f32*,s32);
s32 items2[100],spec2[8],items[8],spec[8];
Vec4i_ED64 direction,position,scaled,tmp1,tmp2,tmp3;
f32 chance,weight;
u32 total,count,i,variant,left,index;
s32 required;
S801361F0_f4C *p;
chance=fn_8039E128(1.0f);
total=((u32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f58);
arg1->f0=0;
if(!total){fn_8000ED4C((char*)"[SLG][Gene] There is 0 definition in garden.");return 0;}
required=1;
switch(fn_8019F8C0((s32)arg0+0x34)){
case 11:
 count=fn_8019F364(lbl_8056FFBC+0x64,0x74);
 if(count>=4){if(chance<=0.1f)(arg1)->f0=0x74;}
 else if(count>=2){if(chance<=0.5f)(arg1)->f0=0x74;}
 else arg1->f0=0x74;
 if(!arg1->f0){
 count=fn_8019F364(lbl_8056FFBC+0x64,0x68);
 if(count>=4){if(chance<=0.3f)(arg1)->f0=0x68;}
 else if(chance<=0.7f)(arg1)->f0=0x68;
 }break;
case 14:
 weight=0.0f;
 p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);if(p && !(p->fAC&0x1000))weight+=1.0f;
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,4,0);if(p && !(p->fAC&0x1000))weight+=1.0f;
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,5,0);if(p && !(p->fAC&0x1000))weight+=1.0f;
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);if(p && !(p->fAC&0x1000))weight+=1.0f;
 if(chance<=0.1f*weight+0.2f){
 variant=arg1->fC;index=fn_8039E1C8(total);
 p=SelectionEntry36434(index,variant);arg1->f0=p->f1C;
 }break;
case 17:
 count=fn_8019F364(lbl_8056FFBC+0x64,0x75);left=count;
 for(i=0;i<count;i++){p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x75,i);if(p->f454)left--;}
 if(left<=3)(arg1)->f0=0x75;
 else if(chance<=0.4f)(arg1)->f0=0x75;
 else if(chance<=0.7f)(arg1)->f0=0x70;
 arg1->f8=0;
 arg1->f20=fn_8019F2E8(lbl_8056FFBC+0x64,0x4e26,0);
 index=fn_8039E1C8(4);
 CopyVec80136CB0((f32*)&arg1->f10,lbl_803BF2E0+index*4);
 break;
case 18:
 count=fn_800B4718((u8*)arg0->f4C->f238+0x7b4);
 spec2[0]=0;spec2[1]=0;spec2[2]=-1;spec2[3]=8;spec2[4]=-1;spec2[5]=0;spec2[6]=-1;spec2[7]=4;
 p=arg0->f4C;spec2[4]=p->f454;spec2[1]=p->f94;spec2[7]=1;
 if(fn_801CC50C(items2,99,spec2)>count && chance>0.6f)break;
 arg1->f20=0;required=0;
 if((u32)__cntlzw(fn_801C113C(arg0->f4C))>>5){
 arg1->f0=0x70;
 SelectionVec36434((S_SelectionVec36434_801353AC *)&arg1->f10,0.0f,0.0f,250.0f,1.0f);
 }else{
 arg1->f0=fn_8039E128(1.0f)<=0.6?0x2727:0x73;
 if(!arg0->f4C->f454)
 SelectionVec36434((S_SelectionVec36434_801353AC *)&arg1->f10,400.0f,0.0f,500.0f,1.0f);
 else SelectionVec36434((S_SelectionVec36434_801353AC *)&arg1->f10,(-400.0f),0.0f,500.0f,1.0f);
 }
 if(!fn_8039E1C8(2))(arg1)->f18=-arg1->f18;
 break;
case 19:
 if(chance<=0.1f)(arg1)->f0=0x6f;
 else if(chance<=0.3f)(arg1)->f0=0x70;
 break;
default:
 variant=arg1->fC;index=fn_8039E1C8(total);
 p=SelectionEntry36434(index,variant);arg1->f0=p->f1C;
}
if(!arg1->f0)return 0;
p=0;
for(i=0;i<total;i++){
 p=SelectionEntry36434(i,arg1->fC);
 if(p){if(p->f1C==arg1->f0){arg1->f4=i;break;}p=0;}
}
if(!p){s32 name=fn_801CE0D8(arg1->f0);fn_8000ED4C((char*)"[SLG][Gene] There is no definition in garden(Name=%s, CharId=%d).",name,arg1->f0);return 0;}
if(!arg1->f20){
spec[0]=0;spec[1]=0;spec[2]=-1;spec[3]=8;spec[4]=-1;spec[5]=0;spec[6]=-1;spec[7]=4;
spec[4]=arg1->f8;
count=fn_801CC49C(items,spec);if(count)(arg1)->f20=items[fn_8039E1C8(count)];
}
if(required && !arg1->f20)return 0;
p=arg0->f4C;
if(p->f94==0x2720 || p->f94==0x2714){
void *target=((void*)arg1->f20);
if(target){
fn_803A1240(&tmp1,(u8*)target+0xbc,p->fBC);direction=tmp1;
fn_803A1100(&direction,&direction);
fn_803A12B0(&tmp2,&direction,15.0f);scaled=tmp2;
fn_803A11D0((f32*)&tmp3,(f32*)&arg0->f4C->fBC,(s32)&scaled);position=tmp3;
CopyVec80136CB0((f32*)&arg1->f10,(f32*)&position);
}}
return 1;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80136CB0(S801361F0 *arg0, f32 *out, f32 *in) {
 M2C_UNK fn_801C8D28(void*);s32 fn_801CC084(s32);s32 fn_803767F0(void*,s32);
 M2C_UNK fn_803787CC(void*,void*,void*);
 M2C_UNK fn_803A1240(void*,void*,void*);
 M2C_UNK fn_803A1018(f32*,f32*,f32*);
 M2C_UNK fn_803A1100(void*,void*);
 void fn_803A12B0(void*,void*,f32);
 Bounds80136CB0 box;
 UnkVec4_1045 origin,normal,delta,cross,shift,neg,result,scaled,t1,t2,t3,t4,t5;
 S801361F0_f4C *actor=arg0->f4C;
 u32 kind=actor->f4D4;
 void *row; u32 count;
 void **list; u32 i;
 T_fn_80136CB0_other *other;
 s32 type,slot;
 f32 w,z,y,x;
 x=in[0];y=in[1];z=in[2];w=in[3];
 ((T_fn_80137004_tmp *)out)->f0=x; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 ((T_fn_80137004_tmp *)out)->f4=y;
 ((T_fn_80137004_tmp *)out)->f8=z;
 ((T_fn_80137004_tmp *)out)->fC=w;
 if(actor->f4D8==1){
 row=(u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f20+kind*0x17c;
 fn_803787CC(&origin,in,(u8*)row+0x70);
 fn_803A1240(&t1,in,&origin);delta=t1;
 fn_803A1018((f32*)&cross,(f32*)((u8*)row+0x80),(f32*)&delta);
 fn_803A1018((f32*)&normal,(f32*)&cross,(f32*)((u8*)row+0x80));
 t2.x=-normal.x;t2.y=-normal.y;t2.z=-normal.z;t2.w=normal.w;
 neg=t2;normal.x=neg.x;normal.y=neg.y;normal.z=neg.z;normal.w=neg.w;
 fn_803A1100(&normal,&normal);
 type=fn_801CC084(actor->f4CC);
 if((u32)(type-1)<=1)goto category_one;
 if(type==0 || type==8)goto category_two; /* goto ladder: a switch compiles to a different compare sequence */
 if(type==4)goto category_one;
 goto category_zero;
category_two: slot=2;goto category_done;
category_one: slot=1;goto category_done;
category_zero: slot=0;
category_done:
 fn_803A12B0(&t3,&normal,M2C_FIELD((u8*)row+slot*0x24,f32*,0x24));scaled=t3;
 fn_803A1240(&t4,&origin,&scaled);result=t4;
 out[0]=result.x;out[1]=result.y;out[2]=result.z;out[3]=result.w;
 }
 box=actor->f4F0;
 fn_803A1240(&t5,out,&box);shift=t5;
 box.a.x+=shift.x;box.a.z+=shift.z;box.b.x+=shift.x;box.b.z+=shift.z;
 box.a.y+=shift.y;box.b.y+=shift.y;
 box.a.y+=box.offset;box.b.y+=box.offset;
 list=(void**)((u8*)lbl_8056FFBC+0x228);count=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
 for(i=0;i<count;list++,i++){
 other=*list;
 if(kind==other->f454){
 fn_801C8D28(other);
 if(fn_803767F0(other->f244,(s32)&box))return 0;
 }
 }
 return 1;
}
#pragma pop
s32 fn_80137004(S801361F0 *arg0) {
    s32 fn_80136CB0(S801361F0 *, f32 *, f32 *);
    f32 fn_80381588(u32);
    
    S801361F0_f4C *base;
    f32 *vec;
    S801361F0_f4C *obj;
    u32 i;
    f32 dist, step;
    f32 tmp[4];
    f32 v[4];

    base = arg0->f4C;
    vec = &base->f4DC;
    obj = base;
    if (fn_80136CB0(arg0, tmp, vec) == 0) {
        if (obj->f4CC != 0x2715) {
            step = 50.0f;
            for (i = 0; i < 5; i++) {
                dist = fn_80381588(i);
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[0] -= step * dist;
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[0] += step * dist;
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[2] -= step * dist;
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[2] += step * dist;
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
            }
        }
        return 0;
    }
writeback:
    obj->f4DC = tmp[0];
    obj->f4E0 = tmp[1];
    obj->f4E4 = tmp[2];
    obj->f4E8 = tmp[3];
    return 1;
}

M2C_UNK fn_801371D8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80137250(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                if (arg0 != NULL) {
                    fn_8019A2F0((char *)arg0 + 0x34, 0);
                    fn_80017824(arg0, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_801372C4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                if (arg0 != NULL) {
                    fn_8019A2F0((char *)arg0 + 0x34, 0);
                    fn_80017824(arg0, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80137338(s32 arg0, s32 arg1) {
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

void fn_801373A4(s32 arg0) {
    M2C_UNK fn_801371D8();
    fn_801371D8(arg0 - 0x34);
}

void fn_801373AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80135900(void *, s32);
    fn_80135900((void *)(arg0 - 0x34), arg1);
}

void fn_801373B4(s32 arg0) {
    M2C_UNK fn_80137250();
    fn_80137250(arg0 - 0x34);
}

void fn_801373BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801372C4(void *, s32);
    fn_801372C4((void *)(arg0 - 0x34), arg1);
}

void fn_801373C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80137338(s32, s32);
    fn_80137338(arg0 - 0x34, arg1);
}

void fn_801373CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013743C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013743C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013743C(void *arg0);

static inline s32 SelValue8013AC4C(Obj803FFAA4_f4C *owner, s32 id, s32 variant) {
    T_SelValue8013AC4C_entry *entry;
    u32 index;
    Obj803FFAA4_f4C_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = (T_SelValue8013AC4C_entry *)((u8 *)table->f1C + index * 12);
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

/* data (moved from auto_data/rodata_803BEFD0.c) */
const f32 lbl_803BF2E0[16] = {
    200.0f, 0.0f, 50.0f, 0.0f, -100.0f, 0.0f, 150.0f, 0.0f,
    -140.0f, 0.0f, -80.0f, 0.0f, 50.0f, 0.0f, -150.0f, 0.0f
};
