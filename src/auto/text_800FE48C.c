/* Functions from 0x800FE48C to 0x800FFD04, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B27DC.h"
/* structs of this unit (struct conversion, hgen) */
/* T800FF550_owner: object behind fn_800FF550:owner (inferred from its accesses, s51) */
#define T800FF550_owner_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct T800FF550_owner { T800FF550_owner_MEMBERS } T800FF550_owner;
/* Obj803F9D28: vtable lbl_803F9D28 (auto/text_800FE48C.c) */
#define Obj803F9D28_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C; \
    u8 p50[0x2C]; \
    s16 f7C; \
    s16 f7E;
typedef struct Obj803F9D28 { Obj803F9D28_MEMBERS } Obj803F9D28;
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F9E68_f8C Obj803F9E68_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803F9E68_f21C Obj803F9E68_f21C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803F9E68_f21C_f18 Obj803F9E68_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_800FE588_entry T_fn_800FE588_entry;
typedef struct T_fn_800FE830_obj T_fn_800FE830_obj;
typedef struct T_fn_800FE830_obj_f0 T_fn_800FE830_obj_f0;
typedef struct T_fn_800FEA48_p T_fn_800FEA48_p;
typedef struct T_fn_800FEBF4_list T_fn_800FEBF4_list;
typedef struct T_fn_800FEBF4_list_f28 T_fn_800FEBF4_list_f28;
typedef struct T_fn_800FF2A4_entry T_fn_800FF2A4_entry;
typedef struct T_fn_800FF550_entry T_fn_800FF550_entry;
typedef struct T_800FE48C_18 T_800FE48C_18;
#define Obj803F9E68_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803F9E68_f8C { Obj803F9E68_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0xBA0]; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803F9E68_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F9E68_f21C_f18 *f18; \
    void *f1C;
struct Obj803F9E68_f21C { Obj803F9E68_f21C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x240]; \
    s32 f240; \
    u8 p244[0x5C]; \
    s32 f2A0;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803F9E68_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F9E68_f21C_f18 { Obj803F9E68_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    s32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_800FE588_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800FE588_entry { T_fn_800FE588_entry_MEMBERS };
#define T_fn_800FE830_obj_MEMBERS \
    struct T_fn_800FE830_obj_f0 *f0; \
    s32 f4; \
    u8 f8; \
    u8 f9;
struct T_fn_800FE830_obj { T_fn_800FE830_obj_MEMBERS };
#define T_fn_800FE830_obj_f0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_800FE830_obj_f0 { T_fn_800FE830_obj_f0_MEMBERS };
#define T_fn_800FEA48_p_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC;
struct T_fn_800FEA48_p { T_fn_800FEA48_p_MEMBERS };
#define T_fn_800FEBF4_list_MEMBERS \
    u8 p0[0x24]; \
    u32 f24; \
    struct T_fn_800FEBF4_list_f28 *f28;
struct T_fn_800FEBF4_list { T_fn_800FEBF4_list_MEMBERS };
#define T_fn_800FEBF4_list_f28_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_800FEBF4_list_f28 { T_fn_800FEBF4_list_f28_MEMBERS };
#define T_fn_800FF2A4_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800FF2A4_entry { T_fn_800FF2A4_entry_MEMBERS };
#define T_fn_800FF550_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800FF550_entry { T_fn_800FF550_entry_MEMBERS };
#define T_800FE48C_18_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
struct T_800FE48C_18 { T_800FE48C_18_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F9E08_f88_2 Obj803F9E08_f88_2;
#define Obj803F9E08_f88_2_MEMBERS \
    u8 p0[0xAC]; \
    volatile s32 fAC;
struct Obj803F9E08_f88_2 { Obj803F9E08_f88_2_MEMBERS };

extern void *lbl_803F9D28[];
extern void *lbl_803F9D84[];
extern void *lbl_803F9DB0[];
extern void *lbl_803F9E08[];
extern void *lbl_803F9E68[];

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02DC(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
void fn_800F0D20(void);
void * fn_800FE524(s32 arg0);
/* Obj803F9E68Ex: Obj803F9E68 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803F9E68Ex_MEMBERS \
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
    Obj803F9E68_f8C *f8C; \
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
    S801B27DC *f46C; \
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
    s32 f4D4; \
    s32 f4D8; \
    f32 f4DC; \
    f32 f4E0; \
    f32 f4E4; \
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
typedef struct Obj803F9E68Ex { Obj803F9E68Ex_MEMBERS } Obj803F9E68Ex;
s32 fn_800FE588(Obj803F9E68Ex *arg0,s32 arg1,s32 arg2,s32 arg3);
void fn_800FE830(Obj803F9E68Ex *arg0);
void fn_800FEA48(Obj803F9E68Ex *arg0, s32 arg1);
s32 fn_800FEB94(s32 arg0, s32 arg1);
s32 fn_800FEBC8(s32 arg0, s32 arg1);
void fn_800FEF64(Obj803F9E08 *arg0);
void fn_800FF048(Obj803F9E08 *arg0);
void fn_800FF144(Obj803F9E08 *arg0, s32 arg1);
void fn_800FF260(Obj803F9DB0 *arg0);
void fn_800FF2A4(Obj803F9DB0 *arg0);
M2C_UNK fn_800FF4C0(Obj803F9D84 *arg0, s32 arg1);
void fn_800FF550(Obj803F9D84 *arg0);
s32 fn_800FF940(Obj803F9D28 *arg0, s32 arg1);
s32 fn_800FFA20(s32 arg0, s32 arg1);
s32 fn_800FFA38(Obj803F9D28 *arg0, s32 arg1);
s32 fn_800FFA98(void *arg0, s32 arg1);
s32 fn_800FFB10(void *arg0, s32 arg1);
s32 fn_800FFB80(void *arg0, s32 arg1);
M2C_UNK fn_800FFBF0(s32 arg0, s32 arg1);
void fn_800FFC5C(s32 arg0);
void fn_800FFC64(s32 arg0);
void fn_800FFC6C(s32 arg0, s32 arg1);
void fn_800FFC74(s32 arg0, s32 arg1);
void fn_800FFC7C(s32 arg0, s32 arg1);
void fn_800FFC84(s32 arg0, s32 arg1);
void fn_800FFC8C(s32 arg0, s32 arg1);
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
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
void *lbl_803F9D28[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FFBF0, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FFC8C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800FFA38, (void *)fn_800FF940, (void *)fn_800FFA20, (void *)fn_801C7CC8 };
void *lbl_803F9D84[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FF4C0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FFC84, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800FF550, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803F9DB0[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FFB80, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_800FF2A4, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800FF260, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FFC7C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803F9E08[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FFB10, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_800FF048, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800FEF64, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FFC6C, (void *)fn_8019A3D0, (void *)fn_800FFC74, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_800FF144 };
void *lbl_803F9E68[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FFA98, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_800FE830, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FFC5C, (void *)fn_800F0478, (void *)fn_800FFC64, (void *)fn_800FEA48, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800FE588, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800FE524, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800FEB94, (void *)fn_800FEBC8, (void *)0x00000000 };

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

typedef struct { s32 v[4]; } Vec4i_ED64;
typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FFC8 *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

#pragma cplusplus on
#include "cpp/Obj80406E20.hpp"

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" s32 fn_8000D760(s32);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_8000ECA8(const void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

extern T_lbl_8056FF88 *lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

void *fn_800FE48C(Obj803F9E68Ex *arg0) {
    M2C_UNK fn_801A3E10();
    f32 fn_800B4758(s32);
    f32 fn_8039DF18(f32);

    fn_801A3E10(arg0);
    arg0->f10 = lbl_803F9E68;
    arg0->f34 = ((u8 *)lbl_803F9E68) + 0x38;
    arg0->f4D0 = 0;
    arg0->f4CC = 0;
    arg0->f4D4 = -1;
    arg0->f4D8 = 0;
    arg0->f4E8 = 0;
    arg0->f4E0 = arg0->f6E;
    arg0->f4E4 = fn_8039DF18(fn_800B4758(((s32)arg0->f238) + 0x7AC));
    return arg0;
}

void *fn_800FE524(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = lbl_803F9D28;
        temp_r3->f34 = ((u8 *)lbl_803F9D28) + 0x38;
    }
    return temp_r3;
}

s32 fn_800FE588(Obj803F9E68Ex *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_800FEF04();void *fn_800FF1FC();
M2C_UNK fn_801B3040(void*,s32,s32);
extern T_lbl_8056FFBC *lbl_8056FFBC;
s32 old,value,allocated;u32 index;T_fn_800FE588_entry *entry; void *result; Obj803F9E68_f21C *table;
if(arg0->f4&0x40000000)return 0;
old=arg0->f4D4;
if(arg0->f8C->f4==arg0 && ((T_lbl_8056FFBC *)((void*)lbl_8056FFBC))->f10!=2) {
if((u32)(arg1-3)<=3U || arg1==9)arg0->f4D4=0x182b8;
else arg0->f4D4=-1;
}else arg0->f4D4=-1;
if(old!=arg0->f4D4) {
if(old>=0)fn_801B3A84((s32)arg0,0x2b5c);
if(arg0->f4D4>=0) {
if(arg0->f21C==0) value=0;
else { index=fn_801B2D10(arg0,0x43); table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=(T_fn_800FE588_entry *)((u8*)table->f1C+index*12);
if(entry) {if(entry->f9==0)value=0;else value=entry->f4;} else value=0;}
result=fn_801B3700(arg0,value,0x2b5c,1);if(result) {
fn_801B3040(result,arg0->f46C->f90,-1);
}
}}
switch(arg1) {
case 9:
if(arg0->f21C==0) value=0;
else { index=fn_801B2D10(arg0,0x2a); table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=(T_fn_800FE588_entry *)((u8*)table->f1C+index*12);
if(entry) {if(entry->f9==0)value=0;else value=entry->f4;} else value=0;}
result=fn_801B3700(arg0,value,0x4e20,0);
arg0->f4D0=(s32)result;
fn_801B3040(result,arg0->f46C->f90,-1);
break;
case 14:
if(arg0->f4D0) {fn_801B3A84((s32)arg0,0x4e20);arg0->f4D0=0;}
allocated=(s32)fn_8001787C(0x94);if(allocated)allocated=(s32)fn_800FEF04(allocated,arg0,arg1,arg2,arg3);return allocated;
case 21:allocated=(s32)fn_8001787C(0x84);if(allocated)return (s32)fn_800FF1FC(allocated,arg0,arg1,arg2,arg3);return allocated;
}
return 0;
}

void fn_800FE830(Obj803F9E68Ex *arg0) {
    extern T_lbl_8056FFC8 *lbl_8056FFC8;
    extern T_lbl_8056FFBC *lbl_8056FFBC;
        
    M2C_UNK fn_803ABC68(void *);
    s32 fn_800FED50(Obj803F9E68Ex *);
    void fn_800FED64(void *, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B28A4(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    T_fn_800FE830_obj *obj; T_fn_800FE830_obj_f0 *entry; Obj803F9E68_f21C *table;
    s32 res;
    void *p;
    s32 name;
    u32 index;
    f32 v;

    fn_803ABC68(arg0);
    if (arg0->f4 & 0x40000000) return;
    fn_800FED50(arg0);
    switch (arg0->f4D8) {
    case 1:
        if (!arg0->f21C) entry = 0;
        else {
            index = fn_801B2D10(arg0, 0x44);
            table = arg0->f21C;
            if (index >= table->f18->f8) obj = 0;
            else obj = (T_fn_800FE830_obj *)((u8 *)table->f1C + index * 12);
            if (obj) { if (!obj->f8) entry = 0; else entry = obj->f0; }
            else entry = 0;
        }
        res = entry->f4;
        if (!arg0->f21C) name = 0;
        else {
            index = fn_801B2D10(arg0, 0x43);
            table = arg0->f21C;
            if (index >= table->f18->f8) obj = 0;
            else obj = (T_fn_800FE830_obj *)((u8 *)table->f1C + index * 12);
            if (obj) { if (obj->f9 <= 1) name = 0; else name = obj->f4 + 0xC; }
            else name = 0;
        }
        p = fn_801B3700(arg0, name, 0x4E22, 1);
        if (!res || !p) break;
        fn_801B27DC(arg0->f46C, res);
        fn_801B3040(p, arg0->f46C->f90, -1);
        arg0->f4DC = 0.0f;
        fn_801A1818(0x49, 0, 1, -1, 0.0f);
        arg0->f4D8 = 2;
    case 2:
        if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) v = 0.0f;
        else v = lbl_8056FFC8->f50;
        arg0->f4DC += v;
        if (arg0->f4DC > 60.0f) {
            fn_801B28A4((s32)arg0->f46C);
            fn_800FED64(arg0, 1);
            lbl_8056FFBC->f8 = 0;
            arg0->f4E8 = 0;
        }
        break;
    }
}

void fn_800FEA48(Obj803F9E68Ex *arg0, s32 arg1) {
M2C_UNK fn_801BC2B8();
void fn_800FEBF4(Obj803F9E68Ex *);
s32 fn_800FED50(Obj803F9E68Ex *);
void fn_800FED64(void *, s32);
M2C_UNK fn_801C319C(s32);
extern T_lbl_8056FFBC *lbl_8056FFBC;extern T_lbl_8056FF88 *lbl_8056FF88;
extern T_lbl_8056FF68 *lbl_8056FF68;
s16 health; T_fn_800FEA48_p *p; s32 obj;
fn_801BC2B8(arg0,arg1);
switch(arg1){
case 12: arg0->f4E0=arg0->f6E; break;
case 15:
if(fn_800FED50(arg0)&&arg0->f4D8==0){
health=arg0->f6E;
if(arg0->f4E0-(f32)health>arg0->f4E4){
arg0->f4E0=(f32)health;
fn_800FEBF4(arg0);
lbl_8056FFBC->f8=1;
arg0->f4D8=1;
}}
break;
case 78:
if(lbl_8056FF68->f2A0==arg0->f4CC){
p=(T_fn_800FEA48_p *)fn_800FED50(arg0);
p->fAC&=~8;
fn_800FED64(arg0,0);
if(lbl_8056FF88) obj=lbl_8056FF88->f88;
else obj=0;
fn_801C319C(obj);
}
break;
}
}

s32 fn_800FEB94(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 fn_800FEBC8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    fn_8037EDD0(arg0 + 0x4CC, arg1, 4);
    return 4;
}

void fn_800FEBF4(Obj803F9E68Ex *arg0);
void fn_800FEBF4(Obj803F9E68Ex *arg0) {
    s32 fn_800FED50(Obj803F9E68Ex *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801C319C(s32);
    extern const Vec4 lbl_803BC850;
    
    Vec4 a;
    Vec4 b;
    S801B27DC *owner;
    T_fn_800FEBF4_list *list;
    T_fn_800FEBF4_list_f28 *q;
    u32 temp;
    s32 obj;
    s32 var_r30;
    S801B27DC *temp_r3 = (void *) fn_800FED50(arg0);

    if (temp_r3 != NULL) {
        list = arg0->f220;
        q = list->f28;
        if (q == NULL || list->f24 <= 1) {
            var_r30 = 0;
        } else {
            var_r30 = q->f4;
        }
        if (var_r30 != 0) {
            a = lbl_803BC850;
            owner = arg0->f46C;
            b.x = owner->fBC;
            b.y = owner->fC0;
            b.z = owner->fC4;
            b.w = owner->fC8;
            fn_803A11D0(&a.x, &a.x, (s32) &b.x);
            temp_r3->fAC &= ~8;
            temp_r3->fB0 |= 8;
            temp_r3->fBC = a.x;
            temp_r3->fC0 = a.y;
            temp_r3->fC4 = a.z;
            temp_r3->fC8 = a.w;
            temp = ((u32)temp_r3->fA4);
            temp_r3->fEC = 0;
            temp_r3->fF0 = 0;
            temp_r3->fF4 = 0;
            temp_r3->fA4 = temp | 0x02000000;
            temp_r3->fB0 |= 0x40;
            fn_801B27DC(temp_r3, var_r30);
            temp_r3->f1C8 = 0.0f;
            if (lbl_8056FF88) {
                obj = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f88;
            } else {
                obj = 0;
            }
            fn_801C319C(obj);
        }
    }
}

#pragma push
s32 fn_800FED50(Obj803F9E68Ex *arg0);
s32 fn_800FED50(Obj803F9E68Ex *arg0) {
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    return fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, arg0->f4CC, 0, ((s32)lbl_8056FFBC));
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800FED64(void *arg0, s32 arg1);
void fn_800FED64(void *arg0, s32 arg1) {
    struct Tail64 { u8 pad0[0x4CC]; s32 a; u8 pad1[8]; s32 b; f32 c; };
    extern Vec4i_ED64 lbl_803BC860;
    extern Vec4i_ED64 lbl_803BC870;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF88 *lbl_8056FF88;

    s32 fn_800FED50(Obj803F9E68Ex *);
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    M2C_UNK fn_801B28A4();
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_801CBE8C(s32);
    s32 obj;
    Vec4i_ED64 a;
    Vec4i_ED64 b;
    Vec4f_ED64 out;
    void *p;
    u32 temp;
    u32 temp_a4;
    f32 resetValue;

    obj = fn_800FED50(arg0);
    if (obj != 0) {
        fn_801B28A4();
        fn_801A5B18((void *)obj, 2, 0, 0, 1, 0.0f);
        *(u32 *)(obj + 0xB0) &= ~8;
        if (arg1 != 0) {
            a = lbl_803BC860;
            b = lbl_803BC870;
            if (lbl_8056FF88) {
                p = (void *)*(s32 *)(((s32)lbl_8056FF88) + 0x80);
            } else {
                p = NULL;
            }
            ((s32 (*)(s32, void *, void *, void *, s32, s32, f32))fn_80142D94)(
                fn_801866F0(p, *(s32 *)((u8 *)arg0 + 0x454)),
                &out, *(u8 **)(obj + 0x238) + 0x294, &a, 0, 2, 1.10000002f);
            ((f32 *)(obj + 0xBC))[0] = out.v[0];
            ((f32 *)(obj + 0xBC))[1] = out.v[1];
            ((f32 *)(obj + 0xBC))[2] = out.v[2];
            ((f32 *)(obj + 0xBC))[3] = out.v[3];
            temp = *(u32 *)(obj + 0xA4);
            temp_a4 = temp | 0x02000000;
            temp = *(u32 *)(obj + 0xB0);
            temp |= 0x40;
            *(Vec4i_ED64 *)(obj + 0xEC) = b;
            *(u32 *)(obj + 0xA4) = temp_a4;
            *(u32 *)(obj + 0xB0) = temp;
            fn_801C8D28((void *)obj);
            fn_801CBE8C(obj);
            fn_801CAC58((void *)obj);
        }
    }
    resetValue = 0.0f;
    ((struct Tail64 *)arg0)->a = 0;
    ((struct Tail64 *)arg0)->b = 0;
    ((struct Tail64 *)arg0)->c = resetValue;
    if (lbl_8056FF6C == 0) {
        lbl_8056FF68->f240 = 0;
    }
}
#pragma pop
void * fn_800FEF04(Obj803F9E08 *arg0);
void *fn_800FEF04(Obj803F9E08 *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0(arg0);
    arg0->f10 = lbl_803F9E08;
    arg0->f34 = ((u8 *)lbl_803F9E08) + 0x38;
    arg0->f8C = 0;
    arg0->f90 = 0.0f;
    arg0->f48 |= 0x30;
    return arg0;
}

void fn_800FEF64(Obj803F9E08 *arg0) {
M2C_UNK fn_8018CC3C();
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C8D28(void *);
M2C_UNK fn_801B28A4(s32);
M2C_UNK fn_801C319C(s32);
extern T_lbl_8056FFBC *lbl_8056FFBC;extern s32 lbl_8056FF6C;extern T_lbl_8056FF88 *lbl_8056FF88;
extern T_lbl_8056FF68 *lbl_8056FF68;

T_lbl_8056FFBC_fBB4 *p; s32 id; s32 obj;
fn_8018CC3C(arg0);
p=lbl_8056FFBC->fBB4;
arg0->f88=p;
M2C_FIELD(arg0->f4C,s32 *,0x4CC)=p->f94;
p=arg0->f88;
p->fAC|=8;
id=((T_lbl_8056FFBC_fBB4 *)arg0->f88)->f94;
if (!lbl_8056FF6C) lbl_8056FF68->f240=id;
p=arg0->f88;
p->fBC=525.0f;
p->fC0=2090.0f;
p->fC4=-405.0f;
p->fC8=1.0f;
p->fA4|=0x2000000;
p->fB0|=0x40;
fn_801CBE8C((s32)arg0->f88);
fn_801C8D28(arg0->f88);
fn_801B28A4(M2C_FIELD(arg0->f4C,s32 *,0x46C));
if (lbl_8056FF88) obj=lbl_8056FF88->f88; else obj=0;
fn_801C319C(obj);
}

#pragma cplusplus on
extern "C" void fn_800FF048(Obj803F9E08 *arg0) {
extern T_lbl_8056FFC8 *lbl_8056FFC8;
extern T_lbl_8056FF88 *lbl_8056FF88;

M2C_UNK fn_801C319C(s32);
f32 var_f1; s32 var_r3; Obj80406E20V *temp_r3; Obj803F9E08_f88_2 *temp_r4;
fn_803ABC68(arg0);
if (!(arg0->f4&0x40000000)) {
switch(arg0->f8C) {
case 0:
temp_r3=(Obj80406E20V *)arg0->f4C;
temp_r3->m801BE074(0x19,1,-1);
arg0->f8C=1;
case 1:
if ((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000) var_f1=0.0f;
else var_f1=lbl_8056FFC8->f50;
arg0->f90+=var_f1;
temp_r4=(Obj803F9E08_f88_2 *)arg0->f88;
if (!(temp_r4->fAC&8) && ((S801B27DC *)M2C_FIELD(arg0->f4C,void **,0x46C))->f1C8>105.0f) {
temp_r4->fAC|=8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(lbl_8056FF88) var_r3=lbl_8056FF88->f88; else var_r3=0;
fn_801C319C(var_r3);
}
break;
}
}
}

void fn_800FF144(Obj803F9E08 *arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    f32 q[4];
    T_lbl_8056FFBC_fBB4 *p;

    if (arg1 == 0x2C) {
        q[0] = 864.0f;
        q[1] = 610.0f;
        q[2] = 624.0f;
        q[3] = 1.0f;
        fn_803A11D0(q, q, ((T_800FE48C_18 *)arg0->f4C)->f46C + 0xBC);
        p = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4;
        p->fBC = q[0];
        p->fC0 = q[1];
        p->fC4 = q[2];
        p->fC8 = q[3];
        p->fA4 |= 0x02000000;
        p->fB0 |= 0x40;
        ((T_800FE48C_18 *)arg0->f4C)->f4CC = p->f94;
        arg0->f88 = p;
    }
}
#pragma pop

void *fn_800FF1FC(Obj803F9DB0 *arg0) {
    M2C_UNK fn_80192BB8(void *);

    fn_80192BB8(arg0);
    arg0->f10 = lbl_803F9DB0;
    arg0->f34 = ((u8 *)lbl_803F9DB0) + 0x38;
    arg0->f74 = 0.0f;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f78 = fn_800FED50(arg0->f4C);
    return arg0;
}

void fn_800FF260(Obj803F9DB0 *arg0) {
    M2C_UNK fn_80192CA0(void *);
    void fn_800FED64(void *, s32);
    
    fn_80192CA0(arg0);
    if (arg0->f78 != 0) {
        fn_800FED64((void *)arg0->f4C, 1);
    }
}

typedef struct T_fn_800FF2A4_obj {
    u8 p0[0x21C];
    void *f21C;
} T_fn_800FF2A4_obj;
void fn_800FF2A4(Obj803F9DB0 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    M2C_UNK fn_801B4100(s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern T_lbl_8056FFC8 *lbl_8056FFC8;

    T_fn_800FF2A4_obj *obj; T_fn_800FF2A4_entry *entry; void *p; Obj803F9E68_f21C *table;
    u32 index;
    s32 value;
    f32 v;
    f32 cur;

    fn_803ABC68(arg0);
    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = lbl_8056FFC8->f50;
    }
    cur = arg0->f74 + v;
    arg0->f74 = cur;
    if (arg0->f78 != 0 && arg0->f80 == 0 && cur > 93.0f) {
        fn_800FEBF4(arg0->f4C);
        fn_801B4100((s32)arg0->f4C, 4, 100);
        obj = arg0->f4C;
        if (!obj->f21C) value = 0;
        else {
            index = fn_801B2D10(obj, 0x43);
            table = obj->f21C;
            if (index >= table->f18->f8) entry = NULL;
            else entry = (T_fn_800FF2A4_entry *)((u8 *)table->f1C + index * 12);
            if (entry) {
                if (entry->f9 <= 1) value = 0;
                else value = entry->f4 + 12;
            } else value = 0;
        }
        p = fn_801B3700(arg0->f4C, value, 0x4E22, 1);
        if (p) fn_801B3040(p, ((S801B27DC *)M2C_FIELD(arg0->f4C, void **, 0x46C))->f90, -1);
        arg0->f80 = 1;
    }
    if (arg0->f7C == 0 && arg0->f74 > 90.0f) {
        fn_801B2D98(M2C_FIELD(arg0->f4C, s32 *, 0x46C), 0x26, 1);
        fn_801B2D98(M2C_FIELD(arg0->f4C, s32 *, 0x46C), 0x28, 1);
        arg0->f7C = 1;
    }
}

M2C_UNK fn_800FF440(Obj803F9D84 *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(const void *, ...);
    
    extern u8 lbl_803BC880[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = lbl_803F9D84;
    arg0->f14 = ((u8 *)lbl_803F9D84) + 0xC;
    arg0->f0 = 0x414C4742;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = fn_800FED50(arg0->f2C);
    fn_8000ECA8(lbl_803BC880);
    return (M2C_UNK) arg0;
}

M2C_UNK fn_800FF4C0(Obj803F9D84 *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern u8 lbl_803BC880[];

    if (arg0 != 0) {
        arg0->f10 = lbl_803F9D84;
        arg0->f14 = ((u8 *)lbl_803F9D84) + 0xC;
        fn_801B3A84((s32)arg0->f2C, 0x4E21);
        fn_8000ECA8(lbl_803BC880 + 0x2C);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810((void *)arg0);
        }
    }
    return ((s32)arg0);
}

void fn_800FF550(Obj803F9D84 *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801C319C(s32);
    M2C_UNK fn_801C19C8(void *, s32);
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern T_lbl_8056FF88 *lbl_8056FF88;    extern T_lbl_8056FFBC *lbl_8056FFBC;
    
    T800FF550_owner *owner;
    Obj803F9E68_f21C *table;
    T_fn_800FF550_entry *entry;
    u32 index;
    s32 value;
    void *obj1;
    void *obj2;
    void *cam;
    Obj80406808 *t;
    f32 angle;

    switch (arg0->f34) {
    case 0:
        owner = arg0->f2C;
        if (owner->f21C == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x43);
            table = owner->f21C;
            if (index >= table->f18->f8) entry = NULL;
            else entry = (T_fn_800FF550_entry *)((u8 *)table->f1C + index * 12);
            if (entry) {
                if (entry->f9 <= 2) value = 0;
                else value = entry->f4 + 0x18;
            } else value = 0;
        }
        obj1 = fn_801B3700(arg0->f2C, value, 0x4E21, 1);
        owner = arg0->f2C;
        if (owner->f21C == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x45);
            table = owner->f21C;
            if (index >= table->f18->f8) entry = NULL;
            else entry = (T_fn_800FF550_entry *)((u8 *)table->f1C + index * 12);
            if (entry) {
                if (entry->f9 == 0) value = 0;
                else value = entry->f4;
            } else value = 0;
        }
        obj2 = fn_801B3700(arg0->f2C, value, 0x4E21, 0);
        if (obj1 == NULL || obj2 == NULL) break;
        fn_801A5B18(arg0->f2C, 6, 0, 0, 1, 0.0f);
        fn_801B3040(obj1, ((S801B27DC *)M2C_FIELD(arg0->f2C, void **, 0x46C))->f90, -1);
        fn_801B3040(obj2, ((S801B27DC *)M2C_FIELD(arg0->f2C, void **, 0x46C))->f90, -1);
        arg0->f38 = 0;
#pragma cplusplus on
        ((Obj80406E20V *)arg0->f2C)->m801BE074(0x1A, 1, -1);
#pragma cplusplus reset
        t = arg0->f2C;
        fn_801BFED8(t, t->f7E);
        arg0->f34 = 1;
    case 1:
        if (++arg0->f38 == 5) {
            fn_801C19C8(arg0->f2C, 0x14);
        }
        if (arg0->f38 <= 100) break;
#pragma cplusplus on
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xC);
#pragma cplusplus reset
        arg0->f34 = 2;
    case 2:
        cam = lbl_8056FF88 ? ((void *)((T_lbl_8056FF88 *)((void *)lbl_8056FF88))->f88) : 0;
        if (cam == NULL) break;
        angle = fn_801AFD10(cam, arg0->f2C, (void *)arg0->f3C, 0, 0, 1);
        M2C_FIELD((void *)arg0->f3C, u32 *, 0xA4) |= 0x01000000;
        fn_801AF724(cam, M2C_FIELD(arg0->f2C, s32 *, 0x90), M2C_FIELD((void *)arg0->f3C, s32 *, 0x90), 0, 1, 0.0f, angle, 0.0f);
        fn_801AF724(cam, -1, M2C_FIELD(arg0->f2C, s32 *, 0x90), 0, 1, 0.0f, -angle, 0.0f);
#pragma cplusplus on
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xD);
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xE);
#pragma cplusplus reset
        t = (void *)arg0->f3C;
        if ((f32)t->f6E <= -angle) {
            t->fB0 |= 4;
            M2C_FIELD((void *)arg0->f3C, u32 *, 0xAC) &= ~8;
            arg0->f3C = 0;
            M2C_FIELD(arg0->f2C, s32 *, 0x4CC) = 0;
            if (lbl_8056FF6C == 0) {
                lbl_8056FF68->f240 = 0;
            }
            fn_801C319C(lbl_8056FF88 ? ((T_lbl_8056FF88 *)((void *)lbl_8056FF88))->f88 : 0);
        }
        arg0->f34 = 3;
    case 3:
        if (((T_lbl_8056FFBC *)((void *)lbl_8056FFBC))->f10 != 2) {
            arg0->f4 |= 0x08000000;
        }
        break;
    }
}

s32 fn_800FF940(Obj803F9D28 *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();
    extern T_lbl_8056FF68 *lbl_8056FF68;
    s32 x;
 s16 a,b,rem;
 s32 v;
    if (M2C_FIELD((s32 *) arg0 + arg1, s32 *, 0x60) != 0) return 0;
    x = lbl_8056FF68->f240;
    switch (arg1) {
    case 3:
        if (x == 0) {
            arg0=arg0->f4C;
            b=arg0->f7E;
            a=arg0->f7C;
            rem=a%b;
            v=rem ? rem : b;
            if((s16)(a+(b-v))>0) return 1;
        }
        return 0;
    case 10: {
        s16 a,b,rem;
        s32 v;
        if (x > 0) {
            arg0=arg0->f4C;
            b=arg0->f7E;
            a=arg0->f7C;
            rem=a%b;
            v=rem ? rem : b;
            if((s16)(a+(b-v))>0) return 1;
        }
        return 0;
    }
    }
    return fn_801C8110();
}

s32 fn_800FFA20(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_800FFA38(Obj803F9D28 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_800FF440(Obj803F9D84 *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) ((void *)arg0) + 0x34;
        }
        return fn_800FF440(temp_r3, temp_r4, ((s32)arg0->f4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

s32 fn_800FFA98(void *arg0, s32 arg1) {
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

s32 fn_800FFB10(void *arg0, s32 arg1) {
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

s32 fn_800FFB80(void *arg0, s32 arg1) {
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

M2C_UNK fn_800FFBF0(s32 arg0, s32 arg1) {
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

void fn_800FFC5C(s32 arg0) {
    M2C_UNK fn_800FFA98();
    fn_800FFA98(arg0 - 0x34);
}

void fn_800FFC64(s32 arg0) {
    void fn_800FEA48();
    fn_800FEA48(arg0 - 0x34);
}

void fn_800FFC6C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FFB10(void *, s32);
    fn_800FFB10((char *)arg0 - 0x34, arg1);
}

void fn_800FFC74(s32 arg0, s32 arg1) {
    void fn_800FF144(Obj803F9E08 *, s32);
    fn_800FF144((Obj803F9E08 *)(arg0 - 0x34), arg1);
}

void fn_800FFC7C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FFB80(void *, s32);
    fn_800FFB80((char *)arg0 - 0x34, arg1);
}

void fn_800FFC84(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FF4C0(Obj803F9D84 *, s32);
    fn_800FF4C0((Obj803F9D84 *)(arg0 - 0x14), arg1);
}

void fn_800FFC8C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FFBF0(s32, s32);
    fn_800FFBF0(arg0 - 0x34, arg1);
}

void fn_800FFC94(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FFD04();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_800FFD04(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800FFD04(void *arg0);

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

const Vec4 lbl_803BC850 = { -10.0f, 20.0f, -8.0f, 0.0f };
__declspec(section ".rodata") Vec4i_ED64 lbl_803BC860 = { { 1120403456, 1157234688, -1046478848, 0 } };
__declspec(section ".rodata") Vec4i_ED64 lbl_803BC870 = { { 0, 49152, 0, 0 } };
__declspec(section ".rodata") u8 lbl_803BC880[88] = { 91, 83, 76, 71, 93, 91, 84, 104, 105, 110, 107, 93, 32, 83, 116, 97, 114, 116, 32, 71, 97, 114, 97, 110, 32, 76, 101, 102, 116, 65, 114, 109, 50, 32, 67, 117, 115, 116, 111, 109, 32, 49, 46, 0, 91, 83, 76, 71, 93, 91, 84, 104, 105, 110, 107, 93, 32, 69, 110, 100, 32, 71, 97, 114, 97, 110, 32, 76, 101, 102, 116, 65, 114, 109, 50, 32, 67, 117, 115, 116, 111, 109, 32, 49, 46, 0, 0, 0 };
