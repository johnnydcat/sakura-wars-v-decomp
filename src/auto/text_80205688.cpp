/* Functions from 0x80205688 to 0x80209288, found by decomp-toolkit. */
#include "common.h"
#include "cls/S802063A0.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T802057B0_arg0: object behind fn_802057B0:arg0 (inferred from its accesses, s51) */
#define T802057B0_arg0_MEMBERS \
    u8 p0[0x94]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0x4]; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    void *fB8; \
    void *fBC; \
    s32 fC0; \
    f32 fC4; \
    s32 fC8; \
    u8 pCC[0x24]; \
    s32 fF0; \
    u8 pF4[0x4]; \
    f32 fF8; \
    f32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    s32 f10C;
typedef struct T802057B0_arg0 { T802057B0_arg0_MEMBERS } T802057B0_arg0;
/* T8020596C_arg0: object behind fn_8020596C:arg0, fn_80206C74:arg0 (inferred from its accesses, s51) */
#define T8020596C_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x9C]; \
    void *fA4; \
    void *fA8; \
    void *fAC; \
    u8 pB0[0x4]; \
    void *fB4; \
    u8 pB8[0x8]; \
    void *fC0; \
    u8 pC4[0x4]; \
    s32 fC8; \
    u8 pCC[0x34]; \
    void *f100; \
    void *f104; \
    void *f108;
typedef struct T8020596C_arg0 { T8020596C_arg0_MEMBERS } T8020596C_arg0;
/* T80205F0C_obj: object behind fn_80205ADC:obj, fn_80205CD8:obj, fn_80205F0C:obj (inferred from its accesses, s51) */
#define T80205F0C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x68]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u8 p84[0x18]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x3C]; \
    u32 fF0; \
    u8 pF4[0xB8]; \
    u32 f1AC; \
    u32 f1B0; \
    u32 f1B4; \
    u32 f1B8; \
    u8 p1BC[0x18]; \
    f32 f1D4; \
    f32 f1D8; \
    u8 p1DC[0x4C]; \
    u32 f228;
typedef struct T80205F0C_obj { T80205F0C_obj_MEMBERS } T80205F0C_obj;
/* T802061D0_q: object behind fn_802061D0:q (inferred from its accesses, s51) */
#define T802061D0_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u16 f8; \
    u8 pA[0x37E]; \
    s32 f388; \
    s32 f38C;
typedef struct T802061D0_q { T802061D0_q_MEMBERS } T802061D0_q;
/* T80206618_p: object behind fn_80206618:p (inferred from its accesses, s51) */
#define T80206618_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x1CC]; \
    s32 f21C; \
    s32 f220; \
    u8 p224[0x4]; \
    u32 f228;
typedef struct T80206618_p { T80206618_p_MEMBERS } T80206618_p;
/* T80207050_ref: object behind fn_80207050:ref (inferred from its accesses, s51) */
#define T80207050_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T80207050_ref { T80207050_ref_MEMBERS } T80207050_ref;
/* T80208E28_self: object behind fn_80208E28:self (inferred from its accesses, s51) */
#define T80208E28_self_MEMBERS \
    u8 p0[0xA4]; \
    void *fA4; \
    u8 pA8[0x4]; \
    s32 fAC; \
    u8 pB0[0x40]; \
    s32 fF0;
typedef struct T80208E28_self { T80208E28_self_MEMBERS } T80208E28_self;
/* T8020923C_temp_r3: object behind fn_802057B0:s, fn_80206068:obj, fn_80206068:s, fn_802061D0:id (+12 more) (inferred from its accesses, s51) */
#define T8020923C_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x28]; \
    s32 f34; \
    void *f38; \
    u8 p3C[0x340]; \
    s32 f37C;
typedef struct T8020923C_temp_r3 { T8020923C_temp_r3_MEMBERS } T8020923C_temp_r3;
/* S802065C0: first parameter of fn_802065C0 */
#define S802065C0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S802065C0 { S802065C0_MEMBERS } S802065C0;
/* Obj8040A770: vtable lbl_8040A770 (auto/text_80205688.c) */
#define Obj8040A770_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x50]; \
    s32 f58; \
    u8 p5C[0x48]; \
    T80206618_p *fA4; \
    T80206618_p *fA8; \
    T80206618_p *fAC; \
    T80206618_p *fB0; \
    T80206618_p *fB4; \
    u8 pB8[0x8]; \
    T80206618_p *fC0; \
    u8 pC4[0x3C]; \
    T80206618_p *f100;
typedef struct Obj8040A770 { Obj8040A770_MEMBERS } Obj8040A770;
/* Obj8040A788: vtable lbl_8040A788 (auto/text_80205688.c) */
#define Obj8040A788_MEMBERS \
    u8 p0[0x38]; \
    void *f38; \
    u8 p3C[0x1C]; \
    s32 f58; \
    u8 p5C[0x54]; \
    struct Obj8040A788_fB0 *fB0; \
    u8 pB4[0x20]; \
    s32 fD4;
typedef struct Obj8040A788 { Obj8040A788_MEMBERS } Obj8040A788;
/* Obj8040A794: vtable lbl_8040A794 (auto/text_80205688.c) */
#define Obj8040A794_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94; \
    u8 p98[0x4]; \
    f32 f9C;
typedef struct Obj8040A794 { Obj8040A794_MEMBERS } Obj8040A794;
/* Obj8040A7A0: vtable lbl_8040A7A0 (auto/text_80205688.c) */
#define Obj8040A7A0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    void *f38; \
    u8 p3C[0x4]; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    void *fA4; \
    u8 pA8[0x8]; \
    void *fB0; \
    void *fB4; \
    void *fB8; \
    void *fBC; \
    u8 pC0[0x8]; \
    s32 fC8; \
    u8 pCC[0x38]; \
    void *f104; \
    void *f108; \
    s32 f10C; \
    s32 f110;
typedef struct Obj8040A7A0 { Obj8040A7A0_MEMBERS } Obj8040A7A0;
/* Obj8040A7AC: vtable lbl_8040A7AC (auto/text_80205688.c) */
#define Obj8040A7AC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    u8 p3C[0x1C]; \
    s32 f58; \
    u8 p5C[0x40]; \
    f32 f9C; \
    u8 pA0[0x4]; \
    void *fA4;
typedef struct Obj8040A7AC { Obj8040A7AC_MEMBERS } Obj8040A7AC;
/* Obj8040A7B8: vtable lbl_8040A7B8 (auto/text_80205688.c) */
#define Obj8040A7B8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    u8 p44[0x14]; \
    s32 f58; \
    u8 p5C[0x44]; \
    f32 fA0; \
    u8 pA4[0x1C]; \
    s32 fC0; \
    u8 pC4[0x4]; \
    s32 fC8; \
    u8 pCC[0x40]; \
    s32 f10C; \
    s32 f110;
typedef struct Obj8040A7B8 { Obj8040A7B8_MEMBERS } Obj8040A7B8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj8040A730_fA4 Obj8040A730_fA4;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T80208E28_self_fA4 T80208E28_self_fA4;
typedef struct Obj8040A788_fB0 Obj8040A788_fB0;
typedef struct Obj803EBFB0_e Obj803EBFB0_e;
typedef struct Obj8040A7AC_fA4 Obj8040A7AC_fA4;
typedef struct Obj8040A788_fA4 Obj8040A788_fA4;
typedef struct Obj8040A730_fA4_f38 Obj8040A730_fA4_f38;
typedef struct Obj8040A7AC_fA4_f38 Obj8040A7AC_fA4_f38;
typedef struct T80208E28_self_fA4_f38 T80208E28_self_fA4_f38;
typedef struct T_fn_802061D0_p T_fn_802061D0_p;
typedef struct T_fn_802061D0_p_f38 T_fn_802061D0_p_f38;
typedef struct T_fn_80206450_a T_fn_80206450_a;
typedef struct T_fn_80206450_b T_fn_80206450_b;
typedef struct T_fn_802064AC_obj T_fn_802064AC_obj;
typedef struct T_fn_802065C0_temp_r3 T_fn_802065C0_temp_r3;
typedef struct T_fn_80206618_ghsl T_fn_80206618_ghsl;
typedef struct T_fn_80207050_p30 T_fn_80207050_p30;
typedef struct T_fn_80207050_m T_fn_80207050_m;
typedef struct T_fn_80207050_q T_fn_80207050_q;
typedef struct T_fn_80207050_menu T_fn_80207050_menu;
typedef struct T_fn_802089D8_obj T_fn_802089D8_obj;
typedef struct T_fn_8020923C_temp_r3_2 T_fn_8020923C_temp_r3_2;
typedef struct T_80205688_23 T_80205688_23;
typedef struct T_80205688_24 T_80205688_24;
typedef struct T_80205688_25 T_80205688_25;
typedef struct T_80205688_25_f38 T_80205688_25_f38;
#define Obj8040A730_fA4_MEMBERS \
    u8 p0[0x38]; \
    struct Obj8040A730_fA4_f38 *f38;
struct Obj8040A730_fA4 { Obj8040A730_fA4_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T80208E28_self_fA4_MEMBERS \
    u8 p0[0x38]; \
    struct T80208E28_self_fA4_f38 *f38;
struct T80208E28_self_fA4 { T80208E28_self_fA4_MEMBERS };
#define Obj8040A788_fB0_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct Obj8040A788_fB0 { Obj8040A788_fB0_MEMBERS };
#define Obj803EBFB0_e_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj803EBFB0_e { Obj803EBFB0_e_MEMBERS };
#define Obj8040A7AC_fA4_MEMBERS \
    u8 p0[0x38]; \
    struct Obj8040A7AC_fA4_f38 *f38;
struct Obj8040A7AC_fA4 { Obj8040A7AC_fA4_MEMBERS };
#define Obj8040A788_fA4_MEMBERS \
    u8 p0[0x38]; \
    s32 *f38; \
    u8 p3C[0x4]; \
    s32 f40;
struct Obj8040A788_fA4 { Obj8040A788_fA4_MEMBERS };
#define Obj8040A730_fA4_f38_MEMBERS \
    s32 f0;
struct Obj8040A730_fA4_f38 { Obj8040A730_fA4_f38_MEMBERS };
#define Obj8040A7AC_fA4_f38_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj8040A7AC_fA4_f38 { Obj8040A7AC_fA4_f38_MEMBERS };
#define T80208E28_self_fA4_f38_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T80208E28_self_fA4_f38 { T80208E28_self_fA4_f38_MEMBERS };
#define T_fn_802061D0_p_MEMBERS \
    u8 p0[0x38]; \
    struct T_fn_802061D0_p_f38 *f38;
struct T_fn_802061D0_p { T_fn_802061D0_p_MEMBERS };
#define T_fn_802061D0_p_f38_MEMBERS \
    u8 p0[0xB0]; \
    struct T802061D0_q *fB0;
struct T_fn_802061D0_p_f38 { T_fn_802061D0_p_f38_MEMBERS };
#define T_fn_80206450_a_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80206450_a { T_fn_80206450_a_MEMBERS };
#define T_fn_80206450_b_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80206450_b { T_fn_80206450_b_MEMBERS };
#define T_fn_802064AC_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_802064AC_obj { T_fn_802064AC_obj_MEMBERS };
#define T_fn_802065C0_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_802065C0_temp_r3 { T_fn_802065C0_temp_r3_MEMBERS };
#define T_fn_80206618_ghsl_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_80206618_ghsl { T_fn_80206618_ghsl_MEMBERS };
#define T_fn_80207050_p30_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C;
struct T_fn_80207050_p30 { T_fn_80207050_p30_MEMBERS };
#define T_fn_80207050_m_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80207050_m { T_fn_80207050_m_MEMBERS };
#define T_fn_80207050_q_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80207050_q { T_fn_80207050_q_MEMBERS };
#define T_fn_80207050_menu_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80207050_menu { T_fn_80207050_menu_MEMBERS };
#define T_fn_802089D8_obj_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_802089D8_obj { T_fn_802089D8_obj_MEMBERS };
#define T_fn_8020923C_temp_r3_2_MEMBERS \
    u8 p0[0xB4]; \
    struct T8020923C_temp_r3 *fB4;
struct T_fn_8020923C_temp_r3_2 { T_fn_8020923C_temp_r3_2_MEMBERS };
#define T_80205688_23_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20;
struct T_80205688_23 { T_80205688_23_MEMBERS };
#define T_80205688_24_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_80205688_24 { T_80205688_24_MEMBERS };
#define T_80205688_25_MEMBERS \
    u8 p0[0x38]; \
    struct T_80205688_25_f38 *f38;
struct T_80205688_25 { T_80205688_25_MEMBERS };
#define T_80205688_25_f38_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_80205688_25_f38 { T_80205688_25_f38_MEMBERS };
extern void *lbl_8040A4E8[];
extern void *lbl_8040A5E8[];
extern void *lbl_8040A730[];
extern void *lbl_8040A770[];
extern void *lbl_8040A77C[];
extern void *lbl_8040A788[];
extern void *lbl_8040A794[];
extern void *lbl_8040A7A0[];
extern void *lbl_8040A7AC[];
extern void *lbl_8040A7B8[];
#pragma readonly_strings on
extern const char *lbl_8056F568 = "FaceEffect";
extern const char *lbl_8056F56C = "Effect";
extern const char *lbl_8056F570 = "id";
extern const char *lbl_8056F574 = "pri";
extern const char *lbl_8056F578 = "reput";
/* the kinsoku characters (Shift-JIS) */
extern const char *lbl_8056F57C = "\201\101\201\102\201\270\201\254\201\111\201\110\201\105\201\144\201\143\201\166\201\133\201\140\201\152.!?\245";
extern const f32 lbl_805748C8[2] = { 99.0f, 388.0f };

typedef struct StringNode { s32 unk0, unk4; void *str; s32 unkC, unk10; } StringNode;
M2C_UNK fn_80010E90(void *, s32);
M2C_UNK fn_80011CA0(s32);
/* a class derived from Obj803DFE00 (not identified) with a first own virtual at slot 12 */
struct ScriptObject : Obj803DFE00V {
    virtual void m12(void *, const u8 *);
};
extern u8 lbl_8043B210[96];

typedef union {
    u64 v;
    struct { s32 hi; s32 lo; } i;
} Word;
typedef struct { s32 hi; s32 lo; } Pair;

void fn_802089D8(Obj8040A7B8 *arg0);
void fn_80208BE4(Obj8040A7AC *arg0);
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_8040A4E8[0x40] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000030, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000002, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0x00000060, (void *)0x00000000, (void *)0x00000101, (void *)0x00000003, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000002, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000002, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000003, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
void *lbl_8040A5E8[0x28] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)"loadhsl", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001001, (void *)"display", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001000, (void *)"print", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001002, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001003, (void *)"voice", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

void *fn_80205688(Obj8040A730 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
          void fn_802057B0(void *arg0);
      M2C_UNK fn_8009518C(void *, void *);

      fn_80093C3C(arg0, arg1, 0x1000);
      arg0->f10 = ((M2C_UNK *)lbl_8040A730);
      arg0->fB8 = 0;
      arg0->fBC = 0;
      fn_802057B0(arg0);
      fn_8009518C(arg0, ((M2C_UNK *)lbl_8040A5E8));
      return arg0;
  }

typedef struct T_fn_802056EC_arg0 {
    u8 pad0[0x10];
    M2C_UNK * f10;
    u8 pad14[0xA4];
    void * fB8;
    void * fBC;
} T_fn_802056EC_arg0;

typedef struct T_fn_802056EC_temp_r3 {
    u8 pad0[0x8];
    s32 f8;
} T_fn_802056EC_temp_r3;
  void *fn_802056EC(u8 *arg0, s32 arg1) {
      void fn_8020596C(void *);
      M2C_UNK fn_8037D0E8(void *, s32);
      M2C_UNK fn_80093D04(void *, s32);
      M2C_UNK fn_80017884(void *);
      
      s32 temp_r0;
      void *temp_r3;

      if (arg0 != NULL) {
          ((T_fn_802056EC_arg0 *)arg0)->f10 = ((M2C_UNK *)lbl_8040A730);
          fn_8020596C(arg0);
          if ((arg0 + 0xBC != NULL) && (((T_fn_802056EC_arg0 *)arg0)->fBC != NULL)) {
              temp_r3 = ((T_fn_802056EC_arg0 *)arg0)->fBC;
              temp_r0 = ((T_fn_802056EC_temp_r3 *)temp_r3)->f8 - 1;
              ((T_fn_802056EC_temp_r3 *)temp_r3)->f8 = temp_r0;
              if (temp_r0 == 0) {
                  fn_8037D0E8(temp_r3, 0);
              }
          }
          if ((arg0 + 0xB8 != NULL) && (((T_fn_802056EC_arg0 *)arg0)->fB8 != NULL)) {
              temp_r3 = ((T_fn_802056EC_arg0 *)arg0)->fB8;
              temp_r0 = ((T_fn_802056EC_temp_r3 *)temp_r3)->f8 - 1;
              ((T_fn_802056EC_temp_r3 *)temp_r3)->f8 = temp_r0;
              if (temp_r0 == 0) {
                  fn_8037D0E8(temp_r3, 0);
              }
          }
          fn_80093D04(arg0, 0);
          if (arg1 > 0) {
              fn_80017884(arg0);
          }
      }
      return arg0;
  }

  #pragma opt_common_subs off
#pragma opt_propagation off
void fn_802057B0(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, char *, s32, s32);
    s32 strlen(const char *);
    extern const u8 lbl_803C92E8[176];
    T8020923C_temp_r3 *s;
        
    s32 len;
    char *str;

    ((T802057B0_arg0 *)arg0)->f94 = 0.0f;
    ((T802057B0_arg0 *)arg0)->f98 = 1.0f;
    ((T802057B0_arg0 *)arg0)->f9C = 0.0f;
    ((T802057B0_arg0 *)arg0)->f10C = 0;
    ((T802057B0_arg0 *)arg0)->fF0 = -1;
    ((T802057B0_arg0 *)arg0)->fA4 = 0;
    ((T802057B0_arg0 *)arg0)->fA8 = 0;
    ((T802057B0_arg0 *)arg0)->fAC = 0;
    ((T802057B0_arg0 *)arg0)->fB0 = 0;
    ((T802057B0_arg0 *)arg0)->f100 = 0;
    ((T802057B0_arg0 *)arg0)->f108 = 0;
    ((T802057B0_arg0 *)arg0)->fB4 = 0;
    s = (T8020923C_temp_r3 *)((T802057B0_arg0 *)arg0)->fB8;
    str = (char *) lbl_803C92E8;
    if (s != NULL && --s->f8 == 0) {
        fn_8037D0E8(s, 0);
    }
    if (str != NULL && *str != 0) {
        register len = strlen(str);
        if (str == NULL || len <= 0) {
            s = (T8020923C_temp_r3 *)NULL;
        } else {
            s = (T8020923C_temp_r3 *)fn_803ACD98((u8 *) arg0 + 0xB8, str, len, 0);
        }
        ((T802057B0_arg0 *)arg0)->fB8 = s;
    } else {
        ((T802057B0_arg0 *)arg0)->fB8 = NULL;
    }
    s = (T8020923C_temp_r3 *)((T802057B0_arg0 *)arg0)->fBC;
    str = (char *) lbl_803C92E8;
    if (s != NULL && --s->f8 == 0) {
        fn_8037D0E8(s, 0);
    }
    if (str != NULL && *str != 0) {
        register len = strlen(str);
        if (str == NULL || len <= 0) {
            s = (T8020923C_temp_r3 *)NULL;
        } else {
            s = (T8020923C_temp_r3 *)fn_803ACD98((u8 *) arg0 + 0xBC, str, len, 0);
        }
        ((T802057B0_arg0 *)arg0)->fBC = s;
    } else {
        ((T802057B0_arg0 *)arg0)->fBC = NULL;
    }
    ((T802057B0_arg0 *)arg0)->fC0 = 0;
    ((T802057B0_arg0 *)arg0)->fC4 = 0.0f;
    ((T802057B0_arg0 *)arg0)->fC8 = -1;
    for (len = 0; len < 7; len++) {
        ((s32 *)((u8 *)arg0 + 0xD4))[len] = 0;
    }
    ((T802057B0_arg0 *)arg0)->fFC = 0.0f;
    ((T802057B0_arg0 *)arg0)->fF8 = 0.0f;
    ((T802057B0_arg0 *)arg0)->f104 = 0;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

void fn_8020596C(T8020596C_arg0 *arg0) {
    ScriptObject *p;
    Obj803DFE00V *owned;
    p=((ScriptObject *)arg0->fA4);
    if(p) { p->m800074F8(); arg0->fA4=NULL; }
    p=((ScriptObject *)arg0->fA8);
    if(p) { p->m800074F8(); arg0->fA8=NULL; }
    p=((ScriptObject *)arg0->fB4);
    if(p) { p->m800074F8(); arg0->fB4=NULL; }
    p=((ScriptObject *)arg0->f100);
    if(p) { p->m800074F8(); arg0->f100=NULL; }
    p=((ScriptObject *)arg0->f104);
    if(p) { p->m800074F8(); arg0->f104=NULL; }
    p=((ScriptObject *)arg0->f108);
    if(p) { p->m800074F8(); arg0->f108=NULL; }
    owned=((Obj803DFE00V *)arg0->fC0);
    if(owned) { delete owned; arg0->fC0=NULL; }
    if(arg0->fAC) {
        fn_80010E90(arg0->fAC,0);
        arg0->fAC=NULL;
    }
    if(arg0->fC8!=-1) {
        fn_80011CA0(arg0->fC8);
        arg0->fC8=-1;
    }
    arg0->f4&=0xFFFF0000;
}

void fn_80205ADC(Obj8040A770 *arg0) {
M2C_UNK fn_80096C94(s32);
M2C_UNK fn_80096D40(s32,s32,s32 *);
M2C_UNK fn_80096DC8(s32,s32,void *,void *);
void *fn_80095D1C(M2C_UNK);
void fn_802006A8(void);
extern const f32 lbl_805748C8[2];
s32 a,b,c,d; void (*cb)(void); void *id; f32 value; T80205F0C_obj *obj;
a=0; fn_80096D40(((T_80205688_23 *)arg0->fA4->f38)->f4,3,&a);
b=4; fn_80096D40(((T_80205688_23 *)arg0->fA4->f38)->f8,3,&b);
c=0; fn_80096D40(((T_80205688_23 *)arg0->fA4->f38)->f1C,3,&c);
d=0; fn_80096D40(((T_80205688_23 *)arg0->fA4->f38)->f10,3,&d);
value=lbl_805748C8[0]-60.0f; obj=(T80205F0C_obj *)fn_80096C94(((T_80205688_23 *)arg0->fA4->f38)->f10); obj->f9C=value; obj->fF0|=0x80000000;
value=lbl_805748C8[1]-60.0f; obj=(T80205F0C_obj *)fn_80096C94(((T_80205688_23 *)arg0->fA4->f38)->f10); obj->fA0=value; obj->fF0|=0x80000000;
value=lbl_805748C8[0]; obj=(T80205F0C_obj *)fn_80096C94(((T_80205688_23 *)arg0->fA4->f38)->f1C); obj->fAC=value; obj->fF0|=0x80000000;
value=lbl_805748C8[1]; obj=(T80205F0C_obj *)fn_80096C94(((T_80205688_23 *)arg0->fA4->f38)->f1C); obj->fB0=value; obj->fF0|=0x80000000;
obj=(T80205F0C_obj *)fn_80096C94(((T_80205688_23 *)arg0->fA4->f38)->fC); obj->fA0=8.0f; obj->fF0|=0x80000000;
obj=(T80205F0C_obj *)fn_80096C94(((T_80205688_23 *)arg0->fA4->f38)->f14); obj->fA0=8.0f; obj->fF0|=0x80000000;
obj=(T80205F0C_obj *)fn_80096C94(((T_80205688_23 *)arg0->fA4->f38)->f18); obj->fA0=8.0f; obj->fF0|=0x80000000;
id=fn_80095D1C(0x1002); cb=fn_802006A8; fn_80096DC8(((T_80205688_23 *)arg0->fA4->f38)->f20,0x100,&cb,&id); }

s32 fn_80092B34(u64);
M2C_UNK fn_80096C94(s32);
void fn_800A6B68(void *, s32, s32);
s32 fn_8037D0E8(void *, s32);
#pragma opt_common_subs off
void fn_80205CD8(Obj8040A730 *arg0) {
typedef struct { union { s32 i; f32 f; } value; T80205F0C_obj *obj; s32 unk8, unkC, type; } Variant;

Variant v;
T80205F0C_obj *obj;
s32 active, cond, count, value;
f32 f;
if (!(arg0->f4 & 0x20)) return;
if (arg0->f4 & 1) arg0->fC4 += 0.25f;
else arg0->fC4 = arg0->fC4 - 0.25f;
f = arg0->fC4;
if (f > 1.0f) f = 1.0f;
if (f < 0.0f) f = 0.0f;
arg0->fC4 = f;
if (!(arg0->f4 & 0x40)) {
obj = (T80205F0C_obj *)fn_80096C94(((Obj8040A730_fA4 *)arg0->fA4)->f38->f0);
obj->fF0 &= ~0x8000;
return;
}
active = 0;
cond = fn_80092B34(0x440) != 0;
if (cond) cond = !(arg0->f4 & 0x8000);
if (cond) {
fn_800A6B68(&v, 2, 0x1b);
active = 1;
if (v.type == 0) value = v.value.i;
else if (v.type == 1) value = (s32)v.value.f;
else value = 0;
cond = value == 0;
}
if (active && &v.obj != NULL) { obj = v.obj; if (obj) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
if (cond) arg0->f98 = arg0->f98 - (f32)((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44 / 12.0f;
else arg0->f98 = arg0->f98 + (f32)((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44 / 12.0f;
f = arg0->f98;
if (f > 1.0f) f = 1.0f;
if (f < 0.0f) f = 0.0f;
arg0->f98 = f;
}
#pragma opt_common_subs reset

void fn_80205F0C(Obj8040A730 *arg0) {
M2C_UNK fn_80096C94(s32);
s32 __cvt_fp2unsigned(f32);

T80205F0C_obj *obj;
u32 alpha;
u32 flags;
if(arg0->f4&0x40){
obj=(T80205F0C_obj *)fn_80096C94(((Obj8040A730_fA4 *)arg0->fA4)->f38->f0);
obj->fF0|=0x8000;
alpha=__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98));
obj->f74=(obj->f74&0xFFFFFF)|(alpha<<24);
obj->f78=(obj->f78&0xFFFFFF)|(alpha<<24);
obj->f7C=(obj->f7C&0xFFFFFF)|(alpha<<24);
obj->f80=(obj->f80&0xFFFFFF)|(alpha<<24);
obj->f9C=arg0->fF8;
flags=obj->fF0|0x80000000;
obj->fF0=flags;
obj->fA0=arg0->fFC;
obj->fF0=flags;
obj=(T80205F0C_obj *)arg0->fB4;
obj->f228|=0x8000;
alpha=__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98));
obj->f1AC=(obj->f1AC&0xFFFFFF)|(alpha<<24);
obj->f1B0=(obj->f1B0&0xFFFFFF)|(alpha<<24);
obj->f1B4=(obj->f1B4&0xFFFFFF)|(alpha<<24);
obj->f1B8=(obj->f1B8&0xFFFFFF)|(alpha<<24);
obj->f1D4=arg0->fF8;
flags=obj->f228|0x80000000;
obj->f228=flags;
obj->f1D8=arg0->fFC;
obj->f228=flags;
}
}

void fn_80206068(Obj8040A730 *arg0, void *arg1, char *arg2) {
StringNode *fn_803AF448(void *);
M2C_UNK fn_8037D0E8(void *,s32);
void *fn_803ACD98(void *,char *,s32,s32);
s32 strlen(const char *);
extern const u8 lbl_803C92E8[176];
StringNode *q;
void *s;
s32 len;
s32 value;
StringNode *p;
void *obj;
p=fn_803AF448(arg1);
p->unk4=1;
p->unk10=2;
s=p->str;
if(s!=NULL && --((T8020923C_temp_r3 *)s)->f8==0) fn_8037D0E8(s,0);
if(arg2!=NULL && *arg2!=0) {
len=strlen(arg2);
if(arg2==NULL || len<=0) s=NULL;
else s=fn_803ACD98(&p->str,arg2,len,0);
p->str=s;
} else p->str=NULL;
value=arg0->fD4;
q=fn_803AF448(p);
q->unk4=0;
q->unk10=0;
q->unkC=value;
s=q->str;
if(s!=NULL && --((T8020923C_temp_r3 *)s)->f8==0) fn_8037D0E8(s,0);
q->str=NULL;
obj=arg0->fB0;
if(obj!=NULL) {
obj=((T8020923C_temp_r3 *)obj)->f38;
((ScriptObject *)obj)->m12(p,lbl_803C92E8+1);
}
}
void fn_802061C0(T80208E28_self *arg0) {
    M2C_UNK fn_80096C94(s32);
    fn_80096C94(((T80208E28_self_fA4 *)arg0->fA4)->f38->f1C);
}

void fn_802061D0(Obj8040A730 *arg0) {
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8007FFAC(void *, s32, s32);
    void *mgr;
    void *p;
    T802061D0_q *q;
    s32 id;
    s32 val;

    mgr = fn_80095D1C(0x105);
    p = arg0->fB0;
    if (p != NULL) {
        id = arg0->f10C;
        if (id == 0) {
            q = (T802061D0_q *)((T_fn_802061D0_p *)p)->f38->fB0;
            if (q != NULL) {
                id = q->f8;
            } else {
                id = 0;
            }
        }
        if (id != -2) {
            q = (T802061D0_q *)arg0->fB4;
            val = q->f388;
            q->f38C = val;
            fn_8007FFAC(mgr, id, val);
        }
    }
}

#pragma fp_contract off
void fn_8020624C(void *arg0) {
void *fn_80095D1C(M2C_UNK);
M2C_UNK fn_8007FFAC(void *, s32, s32);
s32 fn_8006F794(void *);
void fn_8006F7E4(void *, s32);
void *mgr;
T802061D0_q *p;
s32 id, value, delta;
f32 old, next;
if (((Obj8040A730 *)arg0)->f4&8) {
mgr=fn_80095D1C(0x105);
next=((Obj8040A730 *)arg0)->fA0+(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
delta=(s32)next-(s32)((Obj8040A730 *)arg0)->fA0;
((Obj8040A730 *)arg0)->fA0=next;
if(delta>0) fn_8006F7E4((u8*)arg0+0xCC,delta);
value=fn_8006F794((u8*)arg0+0xCC);
if(value==6) value=-1;
id=((Obj8040A730 *)arg0)->f10C;
if(id==0) {
p=((T_fn_802061D0_p *)((Obj8040A730 *)arg0)->fB0)->f38->fB0;
if(p) id=p->f8; else id=0;
}
if(id!=-2) fn_8007FFAC(mgr,id,value);
} else {
next=((Obj8040A730 *)arg0)->fA0+(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
((Obj8040A730 *)arg0)->fA0=next;
if(next>0.0f) {
((Obj8040A730 *)arg0)->fA0=next-8.0f;
fn_802061D0((Obj8040A730 *)arg0);
}
}
}
#pragma fp_contract reset

void fn_802063A0(Obj8040A7A0 *arg0) {
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8007FFAC(void *, s32, s32);
    void *mgr;
    T802061D0_q *q;
    s32 id;

    mgr = fn_80095D1C(0x105);
    id = arg0->f10C;
    if (id == 0) {
        q = ((T_fn_802061D0_p *)arg0->fB0)->f38->fB0;
        if (q != NULL) {
            id = q->f8;
        } else {
            id = 0;
        }
    }
    if (id != -2) {
        fn_8007FFAC(mgr, id, -1);
    }
}

void fn_8020640C(Obj8040A7A0 *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = arg0->fC8;
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        arg0->fC8 = -1;
    }
}

s32 fn_80206450(void) {
    void *fn_80095D1C(M2C_UNK);
    void *a;
    void *b;

    a = fn_80095D1C(0x1006);
    b = fn_80095D1C(0x1009);
    if (((T_fn_80206450_a *)a)->f4 & 0x1000) {
        return 0;
    }
    return !(((T_fn_80206450_b *)b)->f4 & 0x200);
}

void fn_802064AC(s32 arg0,s32 *arg1,s32 *arg2) {
s32 fn_80008168(void);
s32 fn_800081A4(void);
void *fn_8007F920(void *,u16,s32,s32);
void *fn_80095D1C(M2C_UNK);
s32 fn_801A2034(void);
s32 fn_801A20D0(void);
extern const u16 lbl_803C92BC[];
const u16 *p;
void *value;
u32 i;
void *obj;
if(fn_80008168()!=0) {
*arg2=0;
if(fn_801A2034()!=0) *arg1=4;
else if(fn_801A20D0()!=0) *arg1=5;
else *arg1=4;
} else {
*arg1=0;
if(fn_800081A4()!=0) *arg2=0;
else {
*arg2=1;
value=fn_80095D1C(0x105);
p=lbl_803C92BC;
for(i=0;i<14;i++,p++) {
obj=fn_8007F920(value,*p,0,0);
if(obj!=NULL && !(((T_fn_802064AC_obj *)obj)->f4&0x40)) {
*arg2=0;
break;
}
}
}
}
}

s32 fn_802065C0(S802065C0 *arg0) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;

    if (arg0->f4 & 0x80) {
        return 1;
    }
    temp_r3 = fn_80095D1C(0x1003);
    if ((temp_r3 != NULL) && (((T_fn_802065C0_temp_r3 *)temp_r3)->f4 & 0x1000)) {
        return 1;
    }
    return 0;
}

#pragma opt_lifetimes off
void fn_80206618(Obj8040A770 *arg0) {
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const u8*,const u8*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);
void *fn_800985C4(void*,void*,s32,s32,const u8*);
void *fn_80097D50(void*,void*,s32,s32,const u8*);
s32 fn_800A8C9C(s32,u32,s32);
s32 fn_800A8D38(s32,u32,s32,s32);
void fn_8009625C(void*,s32,void*,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
void *fn_800ABAC8(void*,void*,s32,s32,s32);
s32 fn_800AC080(void*);
s32 fn_800AC05C(void*);
void *fn_80010E2C(s32,s32);
M2C_UNK fn_8037EDD0(void*,s32,s32);
void *fn_8000D760(s32);
void *fn_800B9868(void*,s32,s32);
void fn_800BC29C(void*,s32,s32);
void *fn_80070AD0(void*,void*,s32);
void *fn_80071708(void*,void*);
void fn_80094BAC(void*,void*,s32,s32*,s32*,s32*,s32*,s32*);
void fn_803AD26C(Pair*);
void fn_803AD27C(Pair*,s32);
void fn_8020596C(void*);
M2C_UNK fn_800179FC(void*,const u8*,...);
M2C_UNK fn_8009429C(void*,s32*);
extern const u8 lbl_803C92E8[176];

extern const char *lbl_8056F57C;
Pair pair;
s32 sp20,sp1C,sp18,sp14,sp10,spC,zero;
s32 flags,spr1,spr,tex,gt,ghsl,size;
u32 w0,w1,b0,b1;
void *p;

switch(arg0->f58){
case -1:
fail:
arg0->f58=-1;
fn_8020596C(arg0);
fn_802057B0(arg0);
sp20=-1;
fn_8009429C(arg0,&sp20);
break;
case 0:
fn_8020596C(arg0);
fn_802057B0(arg0);
p=fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,lbl_803C92E8+6,lbl_803C92E8+0x16,0,0,0);
arg0->fA8=(T80206618_p *)p;
arg0->f58++;
case 1:
flags=arg0->fA8->f4;
if(flags&0x80000000)return;
if(!(flags&0x20000000)||(flags&0x40000000)){fn_800179FC(arg0,lbl_803C92E8+0x26);goto fail;}
p=fn_8001787C(0x58);
if(p)p=fn_800ABAC8(p,arg0,arg0->fA8->f48,arg0->fA8->f4C,0);
arg0->f100=(T80206618_p *)p;
arg0->f58++;
case 2:
if(arg0->f100->f4&0x80000000)return;
p=arg0->fA8;
if(p){
((ScriptObject*)p)->m800074F8();
arg0->fA8=0;
}
p=fn_8001787C(0x164);
if(p)p=fn_80097004(p,arg0,9);
arg0->fA4=(T80206618_p *)p;
spr1=fn_800A8C9C(fn_800AC05C(arg0->f100),0x48535052,fn_800AC080(arg0->f100));
tex=fn_800A8C9C(fn_800AC05C(arg0->f100),0x48544558,fn_800AC080(arg0->f100));
if(!spr1||!tex){fn_800179FC(arg0,lbl_803C92E8+0x35);goto fail;}
p=fn_8001787C(0x3c);
if(p)p=fn_800985C4(p,arg0,spr1,tex,lbl_803C92E8);
fn_8009625C(arg0->fA4->f40,0,p,1);
spr=fn_800A8C9C(fn_800AC05C(arg0->f100),0x41424441,fn_800AC080(arg0->f100));
tex=fn_800A8C9C(fn_800AC05C(arg0->f100),0x41425253,fn_800AC080(arg0->f100));
if(!spr||!tex){fn_800179FC(arg0,lbl_803C92E8+0x35);goto fail;}
p=fn_8001787C(0x3c);
if(p)p=fn_80097D50(p,arg0,spr,tex,lbl_803C92E8);
fn_8009625C(arg0->fA4->f40,1,p,1);
spr=fn_800A8D38(fn_800AC05C(arg0->f100),0x41424441,1,fn_800AC080(arg0->f100));
tex=fn_800A8D38(fn_800AC05C(arg0->f100),0x41425253,1,fn_800AC080(arg0->f100));
if(!spr||!tex){fn_800179FC(arg0,lbl_803C92E8+0x35);goto fail;}
p=fn_8001787C(0x3c);
if(p)p=fn_80097D50(p,arg0,spr,tex,lbl_803C92E8);
fn_8009625C(arg0->fA4->f40,2,p,1);
p=fn_8001787C(0x3c);
if(p)p=fn_80070AD0(p,arg0,7);
arg0->fB0=(T80206618_p *)p;
fn_8009625C(arg0->fA4->f40,3,p,1);
gt=fn_800A8C9C(fn_800AC05C(arg0->f100),0x47545041,fn_800AC080(arg0->f100));
p=fn_8001787C(0x390);
if(p)p=fn_80071708(p,arg0);
arg0->fB4=(T80206618_p *)p;
arg0->fB4->f220=0x40;
arg0->fB4->f228|=0x1000;
arg0->fB4->f21C=3;
arg0->fB4->f228|=0x2000;
spC=gt;sp10=1;sp14=(s32)lbl_8056F57C;sp18=3;sp1C=0xF;
fn_80094BAC(arg0,arg0->fB4,0x01121000,&sp1C,&sp18,&sp14,&sp10,&spC);
ghsl=fn_800A8C9C(fn_800AC05C(arg0->f100),0x4748534C,fn_800AC080(arg0->f100));
w0=((T_fn_80206618_ghsl *)ghsl)->f4;
w1=((T_fn_80206618_ghsl *)ghsl)->f8;
b0=((w0&0xFF)<<24)|((w0&0xFF00)<<8)|((w0&0xFF0000)>>8)|((w0&0xFF000000)>>24);
b1=((w1&0xFF)<<24)|((w1&0xFF00)<<8)|((w1&0xFF0000)>>8)|((w1&0xFF000000)>>24);
size=b0+b1;
p=(void*)fn_80010E2C(size,0);
arg0->fAC=(T80206618_p *)p;
fn_8037EDD0(p,ghsl,size);
fn_803AD26C(&pair);
fn_803AD27C(&pair,((s32)arg0->fAC));
arg0->f58++;
break;
case 3:
flags=((T_80205688_24 *)arg0->fA4->f40)->f4;
if(flags&0x80000000)break;
arg0->f58++;
case 4:
ghsl=fn_800A8C9C(fn_800AC05C(arg0->f100),0x47545041,fn_800AC080(arg0->f100));
p=(void*)fn_8000D760(0xA0);
if(p)p=fn_800B9868(p,1,1);
arg0->fC0=(T80206618_p *)p;
fn_800BC29C(p,ghsl,1);
fn_800972B8(arg0->fA4,9,((u8 *)lbl_8040A4E8),0x30,3);
fn_80205ADC(arg0);
p=arg0->f100;
if(p){
((ScriptObject*)p)->m800074F8();
arg0->f100=0;
}
arg0->f4|=0x20;
zero=0;
fn_8009429C(arg0,&zero);
break;
}
}
#pragma opt_lifetimes reset

void fn_80206C74(void *arg0) {
    void fn_8020596C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8020596C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma global_optimizer off
typedef struct T_fn_80206CB4_obj {
    u8 pad0[0x88];
    Word f88;
} T_fn_80206CB4_obj;
void fn_80206CB4(Obj8040A788 *arg0) {
 u64 fn_803AD5E0(Pair *,s32);
 u64 fn_803AD394(Word *);
 u64 fn_803AD6E0(Pair *,const void *,s32);
 s32 fn_803AD36C(Word *);
 void fn_8009497C(void *,void *,s32,void **);
 s32 fn_80208E28(void *,s32);
 M2C_UNK fn_8009429C(void *,s32 *);
 extern const u8 lbl_803C92E8[176];
 Pair src;
 Word x;
 Word t1;
 Word t2;
 Word t3;
 Pair *p;
 s32 zero;
 Word t4;
 void *param;
 register void *obj;
 if(arg0->f58==0) goto first;
 if(arg0->f58==1) goto second;
 goto done;
 first: {
 p=((Pair *)arg0->f38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=fn_803AD5E0(&src,0);
 x=t1;
 t2.v=fn_803AD394(&x);
 arg0->fD4=t2.i.lo;
 fn_80208E28(arg0,0);
 t3.v=fn_803AD6E0(&src,lbl_803C92E8+1,0);
 x=t3;
 if(fn_803AD36C(&x)!=0xC0) {
 obj=arg0->fB0->f38;
 t4=x;
 ((T_fn_80206CB4_obj *)obj)->f88=x;
 param=(u8 *)obj+0x88;
 fn_8009497C(arg0,obj,3,&param);
 }
 arg0->f58++;
 goto done;
 } second: { zero=0; fn_8009429C(arg0,&zero);
 }
 done:;
}
#pragma global_optimizer reset
void fn_80206DD4(Obj8040A794 *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    void fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    f32 fn_80091DE0(void);
    void *fn_80095D1C(M2C_UNK);
    void fn_80094904(void *, void *, s32);

    s32 value[5];
    s32 sp10, spC, sp8;
    void *obj;
    f32 duration;
    f32 step;

    switch (arg0->f58) {
    case 0:
        if (arg0->f38 != 0 && (arg0->f4 & 0x40)) {
            sp10 = 0;
            fn_8009429C(arg0, &sp10);
            return;
        }
        if (arg0->f38 == 0 && !(arg0->f4 & 0x40)) {
            spC = 0;
            fn_8009429C(arg0, &spC);
            return;
        }
        arg0->f4 |= 0x40;
        if (arg0->f34 < 2) {
            fn_800A6B68(value, 2, 1);
            if (value[4] == 0) duration = (f32)value[0];
            else if (value[4] == 1) duration = *(f32 *)value;
            else duration = 0.0f;
            arg0->f3C = duration;
            if ((u32)&value[1] != 0) {
                obj = (void *)value[1];
                if (obj != NULL && --((Obj803EBFB0_e *)obj)->f8 == 0) fn_8037D0E8(obj, 0);
            }
        }
        if (arg0->f3C < 1.0f) arg0->f3C = 1.0f;
        arg0->f9C = arg0->f3C;
        arg0->f58++;
    case 1:
        step = (f32)((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
        arg0->f9C -= step * fn_80091DE0();
        if (arg0->f9C < 0.0f) arg0->f9C = 0.0f;
        if (arg0->f38 != 0) {
            arg0->f94 = 1.0f - arg0->f9C / arg0->f3C;
        } else {
            arg0->f94 = arg0->f9C / arg0->f3C;
        }
        if (0.0f != arg0->f9C) return;
        if (arg0->f38 == 0) {
            fn_80094904(arg0, fn_80095D1C(0x1002), 0x10021003);
        }
        arg0->f58++;
        return;
    case 2:
        if (arg0->f38 != 0) arg0->f4 |= 0x40;
        else arg0->f4 &= ~0x40;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

typedef struct T_fn_80207050_x105 {
    u8 pad0[0x4];
    u32 f4;
} T_fn_80207050_x105;
void fn_80207050(Obj8040A7A0 *arg0) {
    void *fn_80095D1C(s32);
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    void fn_800A6B68(void *, s32, s32);
    s32 __cvt_fp2unsigned(f32);
    s32 fn_80091B58(void);
    s32 fn_80092B6C(s32, u32);
    void fn_80094E5C(void *, u32, void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_800A6B18(void);
    s32 fn_800A38B0(void *, void *, s32);
    void fn_800A6BDC(s32, s32, void *);
    s32 fn_800914AC(void);
    s32 fn_80011C84(s32, s32, s32);
    void *fn_8008F528(s32);
    M2C_UNK fn_800179FC(void *, const u8 *, ...);
    s32 fn_8006F64C(void *, void *, s32, s32);
    s32 fn_80011CD0(s32);
    void fn_800945D0(void *, u32, void *, void *, void *, void *, void *);
    void fn_80011CAC(s32, s32);
    void fn_80094348(void *, u32);
    void fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_80096D40(s32, s32, s32 *);

    extern void *lbl_8056FC10;
    extern const u8 lbl_803C92E8[176];
    typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;
    Variant v1, v2, v;
    void *p29, *p30;
    s32 n, i28, i26, i27, i25, i24, i23, i31, value, count;
void *a24p,*a28p,*a2cp,*a30p;
    s32 blocked,disallow;
    f32 fn_8009195C(void);s32 fn_80011CDC(s32);s32 fn_800160C8(void);
    s32 menuB,menuA,param;
    void *a34;
    s32 a30,a2c,a28,a24,t,event10,event20,event30,begin30,event40,endResult;
    void *ref;
void *dialog,*controller;
    Variant v7,v6,v28,v10,v11,v12,v13,v20,v21,v22,v23,v30,v31,v35,v36;
    f32 fade, rate;
struct {f32 v;} elapsed;
    void *menu;
    f32 fn_80091DE0(void);
void *fn_8001787C(s32);s32 fn_800116AC(void);
void *fn_800DA24C(void*,void*,s32,s32,s32);s32 fn_800DB4EC(void*);
void *fn_800E22D4(void*,void*);
void fn_800943B0(void*,u32,void*);
void *fn_800C136C(void);s32 fn_8000FD20(void);
void *fn_800BFEDC(void*,void*,s32,u32);void fn_800BFF78(void*,f32);
void fn_800C124C(void*,void*);void fn_800C1188(void*,s32);
void fn_800C11A4(void*);void fn_800C11BC(void*);s32 fn_800C11D4(void*);
void fn_800A38A4(void*,void*,s32);M2C_UNK fn_8009429C(void*,s32*);

    void fn_800BA7A4(void *); void fn_800BA7B4(void *);

    fn_80095D1C(0x105);
    n = arg0->f34;
    p29 = (n >= 1) ? arg0->f38 : NULL;
    p30 = (n >= 3) ? fn_800A3CB4(fn_800A6B60(), arg0->f40) : NULL;
    n = arg0->f34;
    i28 = (n >= 6) ? arg0->f4C : -1;
    if(p30 != NULL)i24=((T_fn_80207050_p30 *)p30)->f14;else i24=0;
    i27 = (n >= 4) ? arg0->f44 : 0;
    if (n >= 5) i23 = arg0->f48; else i23 = 0;

    fn_800A6B68(&v1, 2, 4);
    if (v1.type == 0) value = v1.value.i;
    else if (v1.type == 1) value = (s32) v1.value.f;
    else value = 0;
    i26 = 0;
    if (value == 0) {
        if ((u32)__cvt_fp2unsigned(255.0f * (arg0->f94 * arg0->f98)) == 0xff) i26 = 1;
    }
    if (&v1.obj != NULL && (ref=v1.obj) != NULL) {
        count = ((T80207050_ref *)ref)->f8 - 1;
        ((T80207050_ref *)ref)->f8 = count;
        if (count == 0) fn_8037D0E8(ref, 0);
    }

    fn_800A6B68(&v2, 2, 5);
    if (v2.type == 0) value = v2.value.i;
    else if (v2.type == 1) value = (s32) v2.value.f;
    else value = 0;
    i25 = 0;
    if (value == 0) {
        if ((u32)__cvt_fp2unsigned(255.0f * (arg0->f94 * arg0->f98)) == 0xff) i25 = 1;
    }
    if (&v2.obj != NULL && (ref=v2.obj) != NULL) {
        count = ((T80207050_ref *)ref)->f8 - 1;
        ((T80207050_ref *)ref)->f8 = count;
        if (count == 0) fn_8037D0E8(ref, 0);
    }

    if (fn_80091B58() != 0 && i25 != 0 && !(arg0->f4 & 0x4000)) {
        if (((s32(*)(u64))fn_80092B6C)(0x10080) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x20100) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x100010) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x200020) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x41000) != 0
            || ((s32(*)(u64))fn_80092B6C)(0x82000) != 0) {
            arg0->f4 |= 4;
        }
    }

    i31 = fn_80091B58() != 0 && !(arg0->f4 & 4);

    switch (arg0->f58) {
    case 0:
        arg0->f4 &= ~8;
        arg0->fC8 = -1;
        arg0->f110 = 0;
        param = 1;
        fn_80094E5C(arg0, 0x10001001, &param);
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        if (i28 >= 0) {
            void *mgr = fn_800A6B18();
            if (mgr != NULL) {
                v.value.i = fn_800A38B0(mgr, p29, i28);
                v.obj = NULL;
                v.type = 0;
                fn_800A6BDC(3, 0x12, &v);
                if (&v.obj != NULL && (ref=v.obj) != NULL) {
                    count = ((T80207050_ref *)ref)->f8 - 1;
                    ((T80207050_ref *)ref)->f8 = count;
                    if (count == 0) fn_8037D0E8(ref, 0);
                }
            }
        }
        if (i27 > 0 && fn_800914AC() == 0) {
            void *m;
            void *r;
            arg0->fC8 = fn_80011C84(i27, 1, 0);
            m = fn_80095D1C(0x117);
            if (((T_fn_80207050_m *)m)->f4 & 0x8000) r = fn_8008F528(1);
            else r = NULL;
            if (r == NULL) {
                fn_800179FC(arg0, lbl_803C92E8 + 0x41);
            } else if (fn_8006F64C((u8 *)arg0 + 0xCC, r, i27, 0) != 0) {
                arg0->f4 |= 8;
            }
        }
        arg0->f58 = arg0->f58 + 1;
    case 2: {
        void *q;
        if (arg0->fC8 != -1 && fn_80011CD0(arg0->fC8) == 0) break;
        q = arg0->fB8;
        if (q != NULL) {
            count = ((T_fn_80207050_q *)q)->f8 - 1;
            ((T_fn_80207050_q *)q)->f8 = count;
            if (count == 0) fn_8037D0E8(q, 0);
        }
        q = arg0->fBC;
        if (q != NULL) ((T_fn_80207050_q *)q)->f8++;
        arg0->fB8 = q;
        a24 = arg0->fC8 != -1;
a24p=&a24;
        a28 = i24;a28p=&a28;
        a2c = (s32)p29;a2cp=&a2c;
        a30 = 0;a30p=&a30;
        a34 = q ? (u8 *)q + 0xC : lbl_8056FC10;
        fn_800945D0(arg0->fB4, 0x1121001, &a34, a30p, a2cp, a28p, a24p);
        arg0->f58 = arg0->f58 + 1;
    }
    case 3:
        if (((T802061D0_q *)arg0->fB4)->f4 & 0x80000000) break;
        if (arg0->fC8 != -1) fn_80011CAC(arg0->fC8, 0);
        fn_80094348(arg0->fB4, 0x1121002);
        arg0->fA0 = 0.0f;
        arg0->f58 = arg0->f58 + 1;
        break;
    case 4:
        if (i23 != 0 && ((s32(*)(u64))fn_80092B6C)(0x2000000) != 0) {
            arg0->f110 = 1;
            goto finish;
        }
        if (arg0->fC8 == -1) {
            if (!(((T802061D0_q *)arg0->fB4)->f4 & 0x80000000)) {
                fn_802063A0(arg0);
                goto nextState;
            }
            if ((((s32(*)(u64))fn_80092B6C)(0x1000000) != 0 || fn_80092B34(0x2000000) != 0
                || (arg0->f4 & 4)) && i26 != 0) {
                ((T802061D0_q *)arg0->fB4)->f4 |= 0x4000;
                fn_802063A0(arg0);
                goto nextState;
            }
        } else {
            if (!(((T802061D0_q *)arg0->fB4)->f4 & 0x80000000)) {
                fn_8020624C(arg0);
                goto nextState;
            }
            if (((s32(*)(u64))fn_80092B6C)(0x2000000) != 0 && i26 != 0) {
                ((T802061D0_q *)arg0->fB4)->f4 |= 0x4000;
                fn_8020640C(arg0);
                fn_802063A0(arg0);
                goto nextState;
            }
            if ((((s32(*)(u64))fn_80092B6C)(0x1000000) != 0 || (arg0->f4 & 4)) && i26 != 0) {
                ((T802061D0_q *)arg0->fB4)->f4 |= 0x4000;
                fn_8020624C(arg0);
                goto nextState;
            }
            if (fn_800914AC() != 0 && i26 != 0) {
                fn_8020640C(arg0);
            }
        }
        fn_8020624C(arg0);break;
    case 5:
nextState:
        arg0->f9C = 0.0f;
        arg0->f58 = 6;
        break;
    case 6:
resetState:
        arg0->f58 = 6;
        if (((T802061D0_q *)arg0->fB4)->f4 & 0x80000000) break;
        if (!(arg0->f4 & 2) && i25 != 0 && i31 == 0) {
            t = 0;
            fn_80096D40(((T_80205688_25 *)arg0->fA4)->f38->f8, 3, &t);
            arg0->f4 |= 2;
        }
        if (((s32(*)(u64))fn_80092B6C)(0x1000000) != 0 && i25 != 0) {
            fn_8000CD34(0xE, 0, 0);
            goto finish;
        }

if(arg0->fC8!=-1){
if(((((s32(*)(u64))fn_80092B6C)(0x2000000)||fn_800914AC())&&i26)||fn_80011CDC(arg0->fC8)){fn_8020640C(arg0);fn_802063A0(arg0);}else fn_8020624C(arg0);
}
if((i31||fn_800914AC())&&arg0->fC8==-1){
elapsed.v=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
arg0->f9C+=elapsed.v;
if(arg0->f9C>fn_8009195C() && (u32)__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98))==0xFF)goto finish;
goto checkFinish;
}
if(((s32(*)(u64))fn_80092B6C)(0x82000)&&(u32)__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98))==0xFF){
fn_800A6B68(&v7,2,7);if(v7.type==0)value=v7.value.i;else if(v7.type==1)value=(s32)v7.value.f;else value=0;
blocked=1;disallow=0;
if(value||(arg0->f4&0x2000))disallow=1;
if(!disallow&&((s32(*)(void*))fn_80206450)(arg0))blocked=0;
if (&v7.obj != NULL && (ref=v7.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}
if(!blocked)goto menu10;
fn_8000CD34(3,0,0);
}
if(((s32(*)(u64))fn_80092B6C)(0x41000)&&(u32)__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98))==0xFF){
fn_800A6B68(&v6,2,6);if(v6.type==0)value=v6.value.i;else if(v6.type==1)value=(s32)v6.value.f;else value=0;
blocked=1;if(value==0&&((s32(*)(void*))fn_80206450)(arg0))blocked=0;
if (&v6.obj != NULL && (ref=v6.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}
if(!blocked)goto menu20;
fn_8000CD34(3,0,0);
}
if(((s32(*)(u64))fn_80092B6C)(0x20100)&&(u32)__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98))==0xFF){
fn_800A6B68(&v28,2,0x1C);if(v28.type==0)value=v28.value.i;else if(v28.type==1)value=(s32)v28.value.f;else value=0;
disallow=1;blocked=0;if(value||!((s32(*)(void*))fn_80206450)(arg0))blocked=1;
if(!blocked&&fn_800160C8()/1000!=2)disallow=0;
if (&v28.obj != NULL && (ref=v28.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}
if(!disallow)goto menu30;
fn_8000CD34(3,0,0);
}
checkFinish:
if(i23&&((s32(*)(u64))fn_80092B6C)(0x2000000)){arg0->f110=1;goto finish;}
break;

case 10:
menu10:
arg0->f58=10;
fn_8020640C(arg0);fn_802063A0(arg0);
event10=3;fn_80096D40(((T_80205688_25 *)arg0->fA4)->f38->f8,3,&event10);
arg0->f4=(arg0->f4&~2)|0xC000;
fn_80094348(fn_80095D1C(0x1003),1);
fn_800A6B68(&v10,2,1);if(v10.type==0) fade=(f32)v10.value.i;else if(v10.type==1) fade=v10.value.f;else fade=0.0f;
arg0->f9C=fade;if (&v10.obj != NULL && (ref=v10.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}
arg0->f58++;break;
case 11:
rate=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
arg0->f9C-=rate*fn_80091DE0();
if(arg0->f9C<0.0f)arg0->f9C=0.0f;
fn_800A6B68(&v11,2,1);if(v11.type==0) fade=(f32)v11.value.i;else if(v11.type==1) fade=v11.value.f;else fade=0.0f;
arg0->f94=arg0->f9C/fade;if (&v11.obj != NULL && (ref=v11.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}
if(0.0f==arg0->f9C){
fn_800BA7A4((u8*)arg0->fB4+0x98);
fn_80094348(fn_80095D1C(0x1003),0x10031000);
arg0->f58++;}
break;
case 12:
menu=fn_80095D1C(0x1003);
if(((T_fn_80207050_menu *)menu)->f4&0x1000){
((T_fn_80207050_x105 *)fn_80095D1C(0x105))->f4|=0x8000;
arg0->f4|=0x80;
}else{
((T_fn_80207050_x105 *)fn_80095D1C(0x105))->f4&=~0x8000;
arg0->f4&=~0x80;
}
if(((T_fn_80207050_menu *)menu)->f4&0x80000000)break;
fn_800A6B68(&v12,2,1);if(v12.type==0) fade=(f32)v12.value.i;else if(v12.type==1) fade=v12.value.f;else fade=0.0f;
arg0->f9C=fade;if (&v12.obj != NULL && (ref=v12.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}
fn_800BA7B4((u8*)arg0->fB4+0x98);
arg0->f58++;break;
case 13:
rate=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
arg0->f9C-=rate*fn_80091DE0();
if(arg0->f9C<0.0f)arg0->f9C=0.0f;
fn_800A6B68(&v13,2,1);if(v13.type==0) fade=(f32)v13.value.i;else if(v13.type==1) fade=v13.value.f;else fade=0.0f;
arg0->f94=1.0f-arg0->f9C/fade;if (&v13.obj != NULL && (ref=v13.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}
if(0.0f==arg0->f9C)arg0->f58++;
break;
case 14:
arg0->f4&=~0xC000;
fn_80094348(fn_80095D1C(0x1003),2);
goto resetState;

case 20:
menu20:
arg0->f58=20;fn_8020640C(arg0);fn_802063A0(arg0);event20=3;fn_80096D40(((T_80205688_25 *)arg0->fA4)->f38->f8,3,&event20);
arg0->f4=(arg0->f4&~2)|0x4000;
fn_802064AC((s32)arg0,&menuA,&menuB);
dialog=fn_8001787C(0xCC);if(dialog)dialog=fn_800DA24C(dialog,arg0,fn_800116AC(),menuA,menuB);
arg0->f104=dialog;
fn_800A6B68(&v20,2,1);if(v20.type==0) fade=(f32)v20.value.i;else if(v20.type==1) fade=v20.value.f;else fade=0.0f; arg0->f9C=fade;if (&v20.obj != NULL && (ref=v20.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}arg0->f58++;break;
case 21:rate=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;arg0->f9C-=rate*fn_80091DE0();if(arg0->f9C<0.0f)arg0->f9C=0.0f;fn_800A6B68(&v21,2,1);if(v21.type==0) fade=(f32)v21.value.i;else if(v21.type==1) fade=v21.value.f;else fade=0.0f; arg0->f94=arg0->f9C/fade;if (&v21.obj != NULL && (ref=v21.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}if(0.0f!=arg0->f9C)break;arg0->f58++;
case 22:
if(fn_800DB4EC(arg0->f104)&&!(((Obj803DFE00 *)arg0->f104)->f4&0x8000000)){((T_fn_80207050_x105 *)fn_80095D1C(0x105))->f4|=0x8000;arg0->f4|=0x80;}else{((T_fn_80207050_x105 *)fn_80095D1C(0x105))->f4&=~0x8000;arg0->f4&=~0x80;}
if(!(((Obj803DFE00 *)arg0->f104)->f4&0x8000000))break;
dialog=arg0->f104;if(dialog){((ScriptObject*)dialog)->m800074F8();arg0->f104=NULL;}fn_800A6B68(&v22,2,1);if(v22.type==0) fade=(f32)v22.value.i;else if(v22.type==1) fade=v22.value.f;else fade=0.0f; arg0->f9C=fade;if (&v22.obj != NULL && (ref=v22.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}arg0->f58++;
case 23:rate=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;arg0->f9C-=rate*fn_80091DE0();if(arg0->f9C<0.0f)arg0->f9C=0.0f;fn_800A6B68(&v23,2,1);if(v23.type==0) fade=(f32)v23.value.i;else if(v23.type==1) fade=v23.value.f;else fade=0.0f; arg0->f94=1.0f-arg0->f9C/fade;if (&v23.obj != NULL && (ref=v23.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}if(0.0f!=arg0->f9C)break;arg0->f58++;
case 24:
arg0->f4&=~0x4000;
goto resetState;
case 30:
menu30:
arg0->f58=30;fn_8020640C(arg0);fn_802063A0(arg0);event30=3;fn_80096D40(((T_80205688_25 *)arg0->fA4)->f38->f8,3,&event30);
arg0->f4=(arg0->f4&~2)|0x4000;
fn_800A6B68(&v30,2,1);if(v30.type==0) fade=(f32)v30.value.i;else if(v30.type==1) fade=v30.value.f;else fade=0.0f; arg0->f9C=fade;if (&v30.obj != NULL && (ref=v30.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}
dialog=fn_8001787C(0x544);if(dialog)dialog=fn_800E22D4(dialog,arg0);
arg0->f108=dialog;begin30=1;fn_800943B0(dialog,0x20001000,&begin30);
arg0->f58++;break;
case 31:rate=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;arg0->f9C-=rate*fn_80091DE0();if(arg0->f9C<0.0f)arg0->f9C=0.0f;fn_800A6B68(&v31,2,1);if(v31.type==0) fade=(f32)v31.value.i;else if(v31.type==1) fade=v31.value.f;else fade=0.0f; arg0->f94=arg0->f9C/fade;if (&v31.obj != NULL && (ref=v31.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}if(0.0f!=arg0->f9C)break;arg0->f58++;break;
case 32:controller=fn_800C136C();dialog=fn_8001787C(0x84);if(dialog)dialog=fn_800BFEDC(dialog,controller,fn_8000FD20(),0xFFFF);fn_800BFF78(dialog,12.0f);fn_800C124C(controller,dialog);
fn_800C1188(controller,1);fn_800C11A4(controller);arg0->f58++;
case 33:
if(fn_800C11D4(fn_800C136C()))break;
((T_fn_80207050_x105 *)fn_80095D1C(0x105))->f4|=0x8000;arg0->f4|=0x80;
fn_80094348(arg0->f108,0x20001001);
arg0->f58++;break;
case 34:
if(((Obj803DFE00 *)arg0->f108)->f4&0x80000000)break;
dialog=arg0->f108;if(dialog){((ScriptObject*)dialog)->m800074F8();arg0->f108=NULL;}((T_fn_80207050_x105 *)fn_80095D1C(0x105))->f4&=~0x8000;arg0->f4&=~0x80;
controller=fn_800C136C();dialog=fn_8001787C(0x84);if(dialog)dialog=fn_800BFEDC(dialog,controller,fn_8000FD20(),0xFFFF);fn_800BFF78(dialog,12.0f);fn_800C124C(controller,dialog);fn_800C11A4(controller);fn_800C11BC(controller);arg0->f58++;break;
case 35:
if(fn_800C11D4(fn_800C136C()))break;
fn_800A6B68(&v35,2,1);if(v35.type==0) fade=(f32)v35.value.i;else if(v35.type==1) fade=v35.value.f;else fade=0.0f; arg0->f9C=fade;if (&v35.obj != NULL && (ref=v35.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}arg0->f58++;
case 36:rate=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;arg0->f9C-=rate*fn_80091DE0();if(arg0->f9C<0.0f)arg0->f9C=0.0f;fn_800A6B68(&v36,2,1);if(v36.type==0) fade=(f32)v36.value.i;else if(v36.type==1) fade=v36.value.f;else fade=0.0f; arg0->f94=1.0f-arg0->f9C/fade;if (&v36.obj != NULL && (ref=v36.obj) != NULL) {count=((T80207050_ref *)ref)->f8-1;((T80207050_ref *)ref)->f8=count;if(count==0)fn_8037D0E8(ref,0);}if(0.0f!=arg0->f9C)break;arg0->f58++;
case 37:
arg0->f4&=~0x4000;
goto resetState;
case 40:
finish:
arg0->f58=40;
((T802061D0_q *)arg0->fB4)->f4|=0x4000;
fn_802063A0(arg0);fn_8020640C(arg0);arg0->f58++;
case 41:
if(((T802061D0_q *)arg0->fB4)->f4&0x80000000)break;
fn_80094348(arg0->fB4,0x1121003);
event40=3;fn_80096D40(((T_80205688_25 *)arg0->fA4)->f38->f8,3,&event40);
if(p30)((T_fn_80207050_p30 *)p30)->f1C--;
arg0->f10C=0;
if(i28>=0){menu=fn_800A6B18();if(menu)fn_800A38A4(menu,p29,i28);}
arg0->f4&=~6;
endResult=arg0->f110;fn_8009429C(arg0,&endResult);
break;
    default:
        break;
    }
    (void) p29; (void) i28; (void) i24; (void) i27; (void) i23; (void) i26; (void) i31;
}
void *lbl_8040A730[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_802056EC, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_80205CD8, (void *)fn_803ABC6C, (void *)fn_80205F0C, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_80206068, (void *)fn_80093DC0 };
void *lbl_8040A770[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80206618 };
void *lbl_8040A77C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80206C74 };
void *lbl_8040A788[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80206CB4 };
void *lbl_8040A794[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80206DD4 };
void *lbl_8040A7A0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80207050 };
void *lbl_8040A7AC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80208BE4 };
void *lbl_8040A7B8[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_802089D8, (void *)0x00000000 };

typedef struct T_fn_802089D8_x117 {
    u8 pad0[0x4];
    u32 f4;
} T_fn_802089D8_x117;
void fn_802089D8(Obj8040A7B8 *arg0) {
 s32 fn_80011C84(s32,s32,s32); void fn_80011CAC(s32,s32); s32 fn_80011CD0(s32); s32 fn_80011CDC(s32);
 s32 fn_8006F64C(void*,void*,s32,s32); void *fn_8008F528(s32);
 M2C_UNK fn_8009429C(void*,s32*); void *fn_80095D1C(s32);
 void *fn_800A6B60(void); void *fn_800A3CB4(void*,s32);
 void fn_800B9C4C(s32); void fn_800BB240(s32,s32);
 void fn_8020640C(void*); void fn_802063A0(void*); void fn_8020624C(void*);
 s32 zero; s32 id=arg0->f38; void *obj; void *actor; s32 flag=0;
 if(arg0->f34>=2 && arg0->f3C!=0) flag=1;
 if(flag) obj=fn_800A3CB4(fn_800A6B60(),arg0->f3C); else obj=0;
 switch(arg0->f58) {
 case 0:
 arg0->f4&=~8;
 arg0->fC8=-1;
 arg0->f110=0;
 arg0->fC8=fn_80011C84(id,1,0);
 if(((T_fn_802089D8_x117 *)fn_80095D1C(0x117))->f4&0x8000) actor=fn_8008F528(1); else actor=0;
 if(actor && fn_8006F64C((u8*)arg0+0xCC,actor,id,0)) arg0->f4|=8;
 arg0->f58++;
 case 1:
 if(fn_80011CD0(arg0->fC8)) {
 if(arg0->fC8!=-1) fn_80011CAC(arg0->fC8,0);
 if(arg0->f34>=3) {
 fn_800B9C4C(arg0->fC0); fn_800BB240(arg0->fC0,arg0->f40);
 arg0->f4|=1;
 }
 arg0->fA0=0.0f;
 arg0->f58++;
 } break;
 case 2:
 if(fn_80011CDC(arg0->fC8)) {fn_8020640C(arg0);fn_802063A0(arg0);}
 else {fn_8020624C(arg0);break;}
 case 30:
 arg0->f58=30;
 if(obj) ((T_fn_802089D8_obj *)obj)->f1C--;
 arg0->f4&=~1;
 arg0->f10C=0;
 zero=0; fn_8009429C(arg0,&zero);
 break;
 }
}

#pragma fp_contract off
void fn_80208BE4(Obj8040A7AC *arg0) {
M2C_UNK fn_800179FC(void *,const u8 *,...);
M2C_UNK fn_8009429C(void *,s32 *);
M2C_UNK fn_80096D40(s32,s32,s32 *);
extern const u8 lbl_803C92E8[176];

s32 a,b,c,d,e,f,g,h;
s32 flags,bit;
f32 value;
switch(arg0->f58) {
case 0:
flags=arg0->f4;
if(!(flags&0x40)) {fn_800179FC(arg0,lbl_803C92E8+0x54);a=-1;fn_8009429C(arg0,&a);return;}
bit=flags&0x10;
if(bit && arg0->f38==0) {fn_800179FC(arg0,lbl_803C92E8+0x67);b=-1;fn_8009429C(arg0,&b);return;}
if(!bit && arg0->f38!=0) {fn_800179FC(arg0,lbl_803C92E8+0x67);c=-1;fn_8009429C(arg0,&c);return;}
arg0->f58++;
case 1:
if(arg0->f38!=0) {
d=0;fn_80096D40(((Obj8040A7AC_fA4 *)arg0->fA4)->f38->f4,2,&d);
e=0;fn_80096D40(((Obj8040A7AC_fA4 *)arg0->fA4)->f38->f4,3,&e);
arg0->f9C=20.0f;
} else {
f=2;fn_80096D40(((Obj8040A7AC_fA4 *)arg0->fA4)->f38->f4,2,&f);
g=0;fn_80096D40(((Obj8040A7AC_fA4 *)arg0->fA4)->f38->f4,3,&g);
arg0->f9C=20.0f;
}
arg0->f58++;return;
case 2:
value=arg0->f9C-(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
arg0->f9C=value;
if(!(value>0.0f)) {
if(arg0->f38) arg0->f4&=~0x10;
else arg0->f4|=0x10;
h=0;fn_8009429C(arg0,&h);
}
return;
 }
 }

typedef struct T_fn_80208E28_self {
    u8 pad0[0xD4];
    s32 fD4[1];
} T_fn_80208E28_self;

typedef struct T_fn_80208E28_f40 {
    u8 pad0[0x38];
    void* f38;
} T_fn_80208E28_f40;
s32 fn_80208E28(void *arg0,s32 arg1) {
 M2C_UNK fn_800179FC(void*,const u8*,...);
 s32 fn_8001ED38(s32); u32 fn_8001FEB8(s32,s32);
 void *fn_80096314(s32,s32); s32 fn_80096CC0(s32,s32);
 M2C_UNK fn_80096D40(s32,s32,s32*);
 void fn_803AD26C(Pair*); void fn_803AD31C(Pair*,s32);
 s32 fn_803AD36C(Word*); u64 fn_803AD6E0(Pair*,const void*,s32);
 u64 fn_803AD888(Word*,const void*); u64 fn_803ADAB8(Word*,const void*);
 extern const u8 lbl_803C92E8[176];
 extern const s32 lbl_803C92D8[4];
 extern const char *lbl_8056F568;
 extern const char *lbl_8056F56C;
 extern const char *lbl_8056F570;
 extern const char *lbl_8056F574;
 extern const char *lbl_8056F578;
 u32 kind;
 s32 zero;
 void *self;
 s32 active[4];
 s32 count;
 u32 id;
 s32 script;
 Pair src;
 Word x,t1,t2,t3,t4,t5,t6,t7;
 s32 a,b,c;
 s32 change;
 s32 *ap;
 s32 j;
 T8020923C_temp_r3 *p;
 s32 i;
 self=arg0;
 ((T80208E28_self *)self)->fF0=(((T_fn_80208E28_self *)self)->fD4[arg1]);
 fn_803AD26C(&src);
 fn_803AD31C(&src,((T80208E28_self *)self)->fAC);
 t1.v=fn_803AD6E0(&src,lbl_8056F568,0); x=t1;
 while(fn_803AD36C(&x)!=0xc0) {
 t2.v=fn_803ADAB8(&x,lbl_8056F570);
 if(t2.i.lo==((T80208E28_self *)self)->fF0)break;
 t3.v=fn_803AD888(&x,lbl_8056F568);x=t3;
 }
 if(fn_803AD36C(&x)==0xc0) {fn_800179FC(self,lbl_803C92E8+0x73,((T80208E28_self *)self)->fF0);return 0;}
 zero=0;
 active[1]=zero;active[2]=zero;active[3]=zero;
 t4.v=fn_803AD6E0((Pair*)&x,lbl_8056F56C,0);x=t4;
 while(fn_803AD36C(&x)!=0xc0) {
 t5.v=fn_803ADAB8(&x,lbl_8056F570);id=t5.i.lo;
 t6.v=fn_803ADAB8(&x,lbl_8056F574);kind=t6.i.lo;
 fn_803ADAB8(&x,lbl_8056F578);
 if(kind-1>2) {fn_800179FC(self,lbl_803C92E8+0x8d,((T80208E28_self *)self)->fF0);return 0;}
 p=(T8020923C_temp_r3 *)((T_fn_80208E28_f40 *)fn_80096314(((Obj8040A788_fA4 *)((T80208E28_self *)self)->fA4)->f40,2))->f38;
 if(p->f4&0x20000000)script=p->f34;else script=0;
 count=fn_8001ED38(script);
 for(i=0;i<count;i++)if(id==fn_8001FEB8(script,i))break;
 if(i==count)fn_800179FC(self,lbl_803C92E8+0x8d,((T80208E28_self *)self)->fF0);
 else {
 change=1;
 if(fn_80096CC0(((Obj8040A788_fA4 *)((T80208E28_self *)self)->fA4)->f38[lbl_803C92D8[kind]],0x105)==0 &&
 i==fn_80096CC0(((Obj8040A788_fA4 *)((T80208E28_self *)self)->fA4)->f38[lbl_803C92D8[kind]],0x106))change=0;
 if(change) {
 a=i;fn_80096D40(((Obj8040A788_fA4 *)((T80208E28_self *)self)->fA4)->f38[lbl_803C92D8[kind]],2,&a);
 b=zero;fn_80096D40(((Obj8040A788_fA4 *)((T80208E28_self *)self)->fA4)->f38[lbl_803C92D8[kind]],3,&b);
 }
 }
 active[kind]=1;
 t7.v=fn_803AD888(&x,lbl_8056F56C);x=t7;
 }
 for(j=1,ap=&active[1];j<4;ap++,j++)if(*ap==0) {
 c=3;fn_80096D40(((Obj8040A788_fA4 *)((T80208E28_self *)self)->fA4)->f38[lbl_803C92D8[j]],3,&c);
 }
 return 1;
}

void fn_80209170(T80208E28_self *arg0) {
    extern const s32 lbl_803C92D8[4];
    M2C_UNK fn_80096D40(s32, s32, s32 *);
    s32 sp8;
    u32 i;

    for (i = 1; i < 4; i++) {
        sp8 = 3;
        fn_80096D40(((s32 *)((T80208E28_self_fA4 *)arg0->fA4)->f38)[lbl_803C92D8[i]], 3, &sp8);
    }
    arg0->fF0 = -1;
}

void fn_80209200(S802063A0 *arg0, s32 arg1) {
    void fn_802063A0(void *);
    fn_802063A0(arg0);
    arg0->f10C = arg1;
}

s32 fn_8020923C(void) {
    void *fn_80095D1C(M2C_UNK);
    T8020923C_temp_r3 *temp_r3;
    void *temp_r3_2;

    temp_r3_2 = fn_80095D1C(0x1000);
    if (temp_r3_2 == NULL) {
        return 0;
    }
    temp_r3 = (T8020923C_temp_r3 *)((T_fn_8020923C_temp_r3_2 *)temp_r3_2)->fB4;
    if (temp_r3 != NULL) {
        return temp_r3->f37C;
    }
    return 0;
}

/* ---- the file's static initialiser (was auto/text_80209288.c) ---- */

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;
typedef struct Entry80209288 {
    u32 unk0[2];
    Vec3 pos;
} Entry80209288;

extern Vec3 lbl_803C9750;

typedef struct Vec3Words { u32 w[sizeof(Vec3) / 4]; } Vec3Words; /* Vec3 as words: C++ would copy it member by member */
void fn_80209288(void) {
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[0].pos = *(Vec3Words *)((u8 *)lbl_8040A770);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[1].pos = *(Vec3Words *)((u8 *)lbl_8040A77C);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[2].pos = *(Vec3Words *)((u8 *)lbl_8040A788);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[3].pos = *(Vec3Words *)((u8 *)lbl_8040A794);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[4].pos = *(Vec3Words *)((u8 *)lbl_8040A7A0);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[5].pos = *(Vec3Words *)((u8 *)lbl_8040A7AC);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[6].pos = *(Vec3Words *)((u8 *)lbl_8040A7B8);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)lbl_8040A5E8))[7].pos = *(Vec3Words *)&lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B318C)(void) = fn_80209288;
#pragma force_active reset

extern const u16 lbl_803C92BC[14] = { 2007, 2008, 2009, 2010, 2011, 2012, 2501, 2502, 2503, 2504, 2505, 2506, 2507, 2508 };
extern const s32 lbl_803C92D8[4] = { -1, 3, 5, 6 };
extern const u8 lbl_803C92E8[176] = 
    "\0"
    "Face\0"
    "def+ADV/MESSAGE\0"
    "ADV_MESSAGE.BFX\0"
    "Fail Load File\0"
    "Chunk Error\0"
    "lipsync not loaded\0"
    "Meswin not Display\0"
    "Meswin Lips\0"
    "Face Effect Id %d invalid\0"
    "Face Effect Id %d Interal Error\0\0\0";

} /* extern "C" */
