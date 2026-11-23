/* Functions from 0x8011D700 to 0x8011F83C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* Obj803FD698: vtable lbl_803FD698 (auto/text_8011D700.c); ctor/dtor fn_8011EEE8; alloc size 0xB4 (as in cls/Obj803FD698.h; member types as this unit uses them) */
typedef struct Obj803FD698 {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x10];
    u32 f48;
    struct Obj803FD698_f4C *f4C;
    u8 p50[0x10];
    s32 f60;
    f32 f64;
    void *f68;
    s32 f6C;
    void *f70;
    s32 f74;
    void *f78;
    void *f7C;
    u8 p80[0x10];
    s32 f90;
    u8 p94[0x10];
    s32 fA4;
    s32 fA8;
    s32 fAC;
    f32 fB0;
} Obj803FD698;
#include "cls/Obj804057D8.h"
/* Obj804054A0: vtable lbl_804054A0 (auto/text_8018C9F0.cpp); ctor/dtor fn_8018C9F0; base Obj80406F80 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj804054A0 {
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
} Obj804054A0;
/* Obj803FD720: vtable lbl_803FD720 (auto/text_8011D700.c); ctor/dtor fn_8011DCFC; alloc size 0x64/0x88/0x9C; base Obj804054A0 (as in cls/Obj80406F80.h; member types as this unit uses them) */
typedef struct Obj803FD720 {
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
    struct Obj803FD3A0 *f4C;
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
} Obj803FD720;
/* S801AF724: first parameter of fn_801AF724 (as in cls/S801AF724.h; member types as this unit uses them) */
typedef struct S801AF724 {
    u8 p0[0x88];
    S801AF724 *f88;
    u8 p8C[0x3C8];
    u32 f454;
} S801AF724;
#include "cls/S801B3040.h"
/* T_fn_8011DEB4_other: first parameter of fn_801B444C (as in cls/T_fn_8011DEB4_other.h; member types as this unit uses them) */
typedef struct T_fn_8011DEB4_other {
    u8 p0[0x90];
    s32 f90;
    s32 f94;
    u8 p98[0x24];
    u8 fBC[0x1A8];
    f32 f264;
    u8 p268[0x34];
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0x134];
    void *f3E0;
    u8 p3E4[0x88];
    void *f46C;
} T_fn_8011DEB4_other;
/* S801C0370: first parameter of fn_801C0370 (as in cls/S801C0370.h; member types as this unit uses them) */
typedef struct S801C0370 {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x3C];
    s32 f94;
    u8 p98[0x14];
    u32 fAC;
    u32 fB0;
    u32 fB4;
    u8 pB8[0xF0];
    struct S801C0370_f1A8 *f1A8;
    u8 p1AC[0x8];
    s32 f1B4;
    u8 p1B8[0x10];
    f32 f1C8;
    u8 p1CC[0x4];
    f32 f1D0;
    u8 p1D4[0x280];
    u32 f454;
} S801C0370;
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_IsKind_8011D700: first parameter of Actor_IsKind */
#define S_Actor_IsKind_8011D700_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C;
typedef struct S_Actor_IsKind_8011D700 { S_Actor_IsKind_8011D700_MEMBERS } S_Actor_IsKind_8011D700;
/* S_GetAnim_8011DEB4_8011D700: first parameter of GetAnim_8011DEB4 */
typedef struct S_GetAnim_8011DEB4_8011D700 {
    u8 p0[0x21C];
    struct Obj803FD3A0_f21C *f21C;
} S_GetAnim_8011DEB4_8011D700;
/* S_GetRes_8011DEB4_8011D700: first parameter of GetRes_8011DEB4 */
typedef struct S_GetRes_8011DEB4_8011D700 {
    u8 p0[0x21C];
    struct Obj803FD3A0_f21C *f21C;
} S_GetRes_8011DEB4_8011D700;
/* Obj803FD780: vtable lbl_803FD780 (auto/text_8011D700.c) */
typedef struct Obj803FD780 {
    u8 p0[0x4C];
    struct Obj803FD780_f4C *f4C;
} Obj803FD780;
/* Obj803FD7E0: vtable lbl_803FD7E0 (auto/text_8011D700.c) */
typedef struct Obj803FD7E0 {
    u8 p0[0x4C];
    struct Obj803FD7E0_f4C *f4C;
} Obj803FD7E0;
/* Obj803FD834: vtable lbl_803FD834 (auto/text_8011D700.c) */
#define Obj803FD834_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58;
typedef struct Obj803FD834 { Obj803FD834_MEMBERS } Obj803FD834;
#include "cls/Obj803DFE00.h"
/* Obj803FD3A0: vtable lbl_803FD3A0 (auto/text_8011A4D4.c); ctor/dtor fn_8011A4D4; alloc size 0x124; base Obj803DFE00 (as in cls/Obj803FD3A0.h; member types as this unit uses them) */
typedef struct Obj803FD3A0 {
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
    u8 *f34;
    u8 p38[0x10];
    void *f48;
    struct Obj803F8594 *f4C;
    u32 f50;
    u8 p54[0x30];
    s32 f84;
    f32 f88;
    f32 f8C;
    union { f32 f90; s32 f90_1; };
    f32 f94;
    s32 f98;
    f32 f9C;
    f32 fA0;
    union { f32 fA4; u32 fA4_1; };
    f32 fA8;
    f32 fAC;
    union { s32 fB0; u32 fB0_1; };
    s32 fB4;
    s32 fB8;
    union { s32 fBC; f32 fBC_1; };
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
    union { f32 fEC; s32 fEC_1; };
    s32 fF0;
    s32 fF4;
    s32 fF8;
    s32 fFC;
    s32 f100;
    s32 f104;
    s32 f108;
    void *f10C;
    void *f110;
    s32 f114;
    s32 f118;
    s32 f11C;
    void *f120;
    u8 p124[0x20];
    s32 f144;
    u8 p148[0xD4];
    void *f21C;
} Obj803FD3A0;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S801C0370_f1A8 S801C0370_f1A8;
typedef struct Obj803FD7E0_f4C Obj803FD7E0_f4C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FD780_f4C Obj803FD780_f4C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803FD3A0_f21C Obj803FD3A0_f21C;
typedef struct Obj803FD698_f4C Obj803FD698_f4C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FD7E0_f4C_f238 Obj803FD7E0_f4C_f238;
typedef struct Obj803FD3A0_f21C_f18 Obj803FD3A0_f21C_f18;
typedef struct T_lbl_8056FFBC_fD40 T_lbl_8056FFBC_fD40;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_fBB4_f46C T_lbl_8056FFBC_fBB4_f46C;
typedef struct Obj803FD698_f4C_f21C Obj803FD698_f4C_f21C;
typedef struct Obj803FD698_f4C_f21C_f18 Obj803FD698_f4C_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8011DE20_p T_fn_8011DE20_p;
typedef struct T_GetAnim_8011DEB4_entry T_GetAnim_8011DEB4_entry;
typedef struct T_GetRes_8011DEB4_entry T_GetRes_8011DEB4_entry;
typedef struct T_fn_8011DEB4_effect_3 T_fn_8011DEB4_effect_3;
typedef struct T_fn_8011DEB4_effect_6 T_fn_8011DEB4_effect_6;
typedef struct T_fn_8011DEB4_entry_ T_fn_8011DEB4_entry_;
typedef struct T_fn_8011DEB4_slot1 T_fn_8011DEB4_slot1;
typedef struct T_fn_8011DEB4_effect_8 T_fn_8011DEB4_effect_8;
typedef struct T_fn_8011EE10_temp_r3_2 T_fn_8011EE10_temp_r3_2;
typedef struct T_fn_8011EE10_temp_r3_3 T_fn_8011EE10_temp_r3_3;
typedef struct T_fn_8011EFA0_obj T_fn_8011EFA0_obj;
typedef struct T_fn_8011EFA0_obj_f46C T_fn_8011EFA0_obj_f46C;
typedef struct T_fn_8011F1A8_item T_fn_8011F1A8_item;
typedef struct T_fn_8011F1A8_item_f46C T_fn_8011F1A8_item_f46C;
typedef struct T_fn_8011F1A8_entry T_fn_8011F1A8_entry;
typedef struct T_fn_8011F1A8_item2 T_fn_8011F1A8_item2;
typedef struct T_fn_8011F1A8_item2_f46C T_fn_8011F1A8_item2_f46C;
#define S801C0370_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct S801C0370_f1A8 { S801C0370_f1A8_MEMBERS };
#define Obj803FD7E0_f4C_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4; \
    u8 p1B8[0xC]; \
    f32 f1C4; \
    u8 p1C8[0x70]; \
    struct Obj803FD7E0_f4C_f238 *f238;
struct Obj803FD7E0_f4C { Obj803FD7E0_f4C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4; \
    u8 pBB8[0x188]; \
    struct T_lbl_8056FFBC_fD40 *fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FD780_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FD780_f4C { Obj803FD780_f4C_MEMBERS };
typedef struct T_lbl_8056FF88 {
    u8 p0[0x88];
    S801AF724 *f88;
} T_lbl_8056FF88;
#define Obj803FD3A0_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FD3A0_f21C_f18 *f18; \
    u8 *f1C;
struct Obj803FD3A0_f21C { Obj803FD3A0_f21C_MEMBERS };
#define Obj803FD698_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    struct Obj803FD698_f4C_f21C *f21C;
struct Obj803FD698_f4C { Obj803FD698_f4C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FD7E0_f4C_f238_MEMBERS \
    u8 p0[0x2DC]; \
    f32 f2DC; \
    f32 f2E0;
struct Obj803FD7E0_f4C_f238 { Obj803FD7E0_f4C_f238_MEMBERS };
#define Obj803FD3A0_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FD3A0_f21C_f18 { Obj803FD3A0_f21C_f18_MEMBERS };
typedef struct T_lbl_8056FFBC_fD40 {
    struct T_fn_8011DEB4_other *f0;
} T_lbl_8056FFBC_fD40;
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0x90];
    s32 f90;
    s32 f94;
    u8 p98[0x204];
    u8 f29C[0x1D0];
    struct T_lbl_8056FFBC_fBB4_f46C *f46C;
} T_lbl_8056FFBC_fBB4;
#define T_lbl_8056FFBC_fBB4_f46C_MEMBERS \
    u8 p0[0x278]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    f32 f284;
struct T_lbl_8056FFBC_fBB4_f46C { T_lbl_8056FFBC_fBB4_f46C_MEMBERS };
#define Obj803FD698_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FD698_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj803FD698_f4C_f21C { Obj803FD698_f4C_f21C_MEMBERS };
#define Obj803FD698_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FD698_f4C_f21C_f18 { Obj803FD698_f4C_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8011DE20_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8011DE20_p { T_fn_8011DE20_p_MEMBERS };
#define T_GetAnim_8011DEB4_entry_MEMBERS \
    u8 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_GetAnim_8011DEB4_entry { T_GetAnim_8011DEB4_entry_MEMBERS };
#define T_GetRes_8011DEB4_entry_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_GetRes_8011DEB4_entry { T_GetRes_8011DEB4_entry_MEMBERS };
typedef struct T_fn_8011DEB4_effect_3 {
    u8 p0[0x14];
    u8 f14[0xD4];
    u32 fE8;
} T_fn_8011DEB4_effect_3;
typedef struct T_fn_8011DEB4_effect_6 {
    u8 p0[0x14];
    u8 f14[0xD4];
    u32 fE8;
} T_fn_8011DEB4_effect_6;
#define T_fn_8011DEB4_entry__MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8011DEB4_entry_ { T_fn_8011DEB4_entry__MEMBERS };
#define T_fn_8011DEB4_slot1_MEMBERS \
    u8 p0[0x88]; \
    struct Obj803FD3A0 *f88;
struct T_fn_8011DEB4_slot1 { T_fn_8011DEB4_slot1_MEMBERS };
typedef struct T_fn_8011DEB4_effect_8 {
    u8 p0[0xE8];
    u32 fE8;
    u8 pEC[0x28];
    u8 f114[0x30];
    s32 f144;
} T_fn_8011DEB4_effect_8;
#define T_fn_8011EE10_temp_r3_2_MEMBERS \
    u8 p0[0xC0]; \
    f32 fC0;
struct T_fn_8011EE10_temp_r3_2 { T_fn_8011EE10_temp_r3_2_MEMBERS };
#define T_fn_8011EE10_temp_r3_3_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0;
struct T_fn_8011EE10_temp_r3_3 { T_fn_8011EE10_temp_r3_3_MEMBERS };
#define T_fn_8011EFA0_obj_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0; \
    u8 pB4[0x3B8]; \
    struct T_fn_8011EFA0_obj_f46C *f46C;
struct T_fn_8011EFA0_obj { T_fn_8011EFA0_obj_MEMBERS };
#define T_fn_8011EFA0_obj_f46C_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_8011EFA0_obj_f46C { T_fn_8011EFA0_obj_f46C_MEMBERS };
#define T_fn_8011F1A8_item_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x3B8]; \
    struct T_fn_8011F1A8_item_f46C *f46C;
struct T_fn_8011F1A8_item { T_fn_8011F1A8_item_MEMBERS };
#define T_fn_8011F1A8_item_f46C_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_8011F1A8_item_f46C { T_fn_8011F1A8_item_f46C_MEMBERS };
#define T_fn_8011F1A8_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8011F1A8_entry { T_fn_8011F1A8_entry_MEMBERS };
#define T_fn_8011F1A8_item2_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x3B8]; \
    struct T_fn_8011F1A8_item2_f46C *f46C;
struct T_fn_8011F1A8_item2 { T_fn_8011F1A8_item2_MEMBERS };
#define T_fn_8011F1A8_item2_f46C_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_8011F1A8_item2_f46C { T_fn_8011F1A8_item2_f46C_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* Obj803FD888: vtable lbl_803FD888 (auto/text_8011D700.c) */
#define Obj803FD888_MEMBERS

extern s32 lbl_8056FFBC;

typedef struct EffectStep232D4 { void *animation; s32 effect; f32 time, rate; s32 mode; f32 scale; s32 flags; } EffectStep232D4;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return fn_801CC084(type) == category;
}

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C(void *);
M2C_UNK fn_801978CC();
void fn_8018CEA4(void *);

void *fn_801B3700(void *, s32, s32, s32);

s32 fn_801C113C(void *);

static inline bool SelectionStateIs(Obj803FD698_f4C *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_8018DC50(void *);
M2C_UNK fn_8018E600(void *);
M2C_UNK fn_8018CD3C(void *);
M2C_UNK fn_80197A08(void *);
M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_8018DBE0(void *);

extern T_lbl_8056FF88 *lbl_8056FF88;

static inline BOOL Actor_IsKind(S_Actor_IsKind_8011D700 *arg0, s32 kind) {
    return fn_801C113C(arg0->f4C) == kind;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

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

M2C_UNK fn_801B1148(s32, s32, s32, s32);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_80104200(void);

void fn_80104204(void);

void fn_80104208(void);

void fn_8010420C(void);

void fn_80104210(void);

void fn_80104214(void);

void fn_80104218(void);

void fn_8010421C(void);

void fn_80104220(void);

void fn_80104224(void);

s32 fn_8039E1C8(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

void * fn_8011A4D4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_8011A72C(void *arg0, void *arg1, s32 arg2);

void fn_8011AFD0(void *arg0, f32 arg1);

extern void *lbl_803FD888[];

/* T_fn_8011D700_arg0: what arg0 of fn_8011D700 points to */
typedef struct T_fn_8011D700_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8011D700_arg0;
void *fn_8011D700(T_fn_8011D700_arg0 *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FD888);
    arg0->f34 = ((u8 *)lbl_803FD888) + 0x38;
    return arg0;
}

void fn_8011D744(s32 arg0) {
    fn_801A47CC(arg0);
}

void fn_8011D748(void) {
    M2C_UNK fn_803ABC68(void *);
    ((M2C_UNK (*)(void))fn_803ABC68)();
}

void fn_8011D74C(void *arg0) {
    void fn_801A5778(void *);
    fn_801A5778(arg0);
}

void fn_8011D750(void) {
    M2C_UNK fn_803ABC78();
    fn_803ABC78();
}

s32 fn_8011D754(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8011D8B0(struct T_fn_8011D8B0_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_8011DAAC(struct T_fn_8011DAAC_arg0 *arg0);
    void *fn_8011DB48(struct T_fn_8011DB48_arg0 *arg0);
    void *fn_8011DCFC(Obj804054A0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_8011EEE8(void *arg0);
    s32 flag;
    void *p;

    switch (arg1) {
    case 7:
        p = fn_8001787C(0x64);
        if (p != NULL) {
            p = ((void * (*)(void *, void *, s32, s32, s32))fn_8011DAAC)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0x88);
            if (p != NULL) {
                p = ((void * (*)(void *, void *, s32, s32, s32))fn_8011DB48)(p, arg0, arg1, arg2, arg3);
            }
        } else {
            p = fn_8001787C(0x9C);
            if (p != NULL) {
                p = fn_8011DCFC((Obj804054A0 *)p, arg0, arg1, arg2, arg3);
            }
        }
        return (s32) p;
    case 15:
        p = fn_8001787C(0xB4);
        if (p != NULL) {
            p = ((void * (*)(void *, void *, s32, s32, s32))fn_8011EEE8)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 20:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0x64);
            if (p != NULL) {
                p = fn_8011D8B0((T_fn_8011D8B0_arg0 *)p, arg0, arg1, arg2, arg3);
            }
            return (s32) p;
        }
        break;
    }
    return 0;
}

/* T_fn_8011D8B0_arg0: what arg0 of fn_8011D8B0 points to */
typedef struct T_fn_8011D8B0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; } T_fn_8011D8B0_arg0;
void *fn_8011D8B0(T_fn_8011D8B0_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_801929E8();
    extern void *lbl_803FD834[];
    fn_801929E8();
    arg0->f10 = ((u8 *)lbl_803FD834);
    arg0->f34 = ((u8 *)lbl_803FD834) + 0x38;
    arg0->f48 = arg0->f48 | 2;
    return arg0;
}

void *fn_8011D900(void *arg0, s32 arg1) {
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
    return arg0;
}

void fn_8011D96C(Obj803FD834 *arg0) {
    void fn_80192A78(void *);
    M2C_UNK fn_801C02F0(s32, s32);
    M2C_UNK fn_801C0370(s32);
    M2C_UNK fn_801B3688(s32, s32);
    void fn_801BE378(void *arg0);
    
    S801C0370 *obj;
    u32 flags;

    fn_80192A78(arg0);
    switch (((u32)arg0->f58)) {
    case 0:
        fn_801B1148(arg0->f4C, 3, 0, -1);
        fn_801C02F0(arg0->f4C, 5);
        fn_801C0370(arg0->f4C);
        fn_801B3A84(arg0->f4C,
                    M2C_FIELD(arg0->f4C, s32 *, 0x1B4));
        arg0->f58++;
        /* fallthrough */
    case 1:
        obj = (S801C0370 *)arg0->f4C;
        if (obj->f1A8->f48 == 0) {
            flags = 1;
        } else {
            flags = obj->fB0 & 0x80000000;
        }
        if (flags != 0 && fn_801B3688((s32) obj, obj->f1B4) != 0) {
            fn_801B1148(arg0->f4C, 2, 0, -1);
            ((S801C0370 *)arg0->f4C)->fB0 |= 0x20000000;
            fn_801C02F0(arg0->f4C, 0xB);
            arg0->f58++;
        } else {
            break;
        }
        /* fallthrough */
    case 2:
        if (((S801C0370 *)arg0->f4C)->fB0 & 0x02000000) {
            ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 2, 0, 0, 0, 0.0f);
        }
        break;
    }
}

void fn_8011DA9C(Obj803FD834 *arg0) {
    M2C_UNK fn_80192A38();
    arg0->f48 = (s32) (arg0->f48 & 0xFFFFFFFD);
    fn_80192A38();
}

extern void *lbl_803FD7E0[];
/* T_fn_8011DAAC_arg0: what arg0 of fn_8011DAAC points to */
typedef struct T_fn_8011DAAC_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8011DAAC_arg0;
void *fn_8011DAAC(T_fn_8011DAAC_arg0 *arg0) {
    M2C_UNK fn_801978CC();
    fn_801978CC();
    arg0->f10 = ((u8 *)lbl_803FD7E0);
    arg0->f34 = ((u8 *)lbl_803FD7E0) + 0x38;
    return arg0;
}

void fn_8011DAF0(Obj803FD7E0 *arg0) {
    M2C_UNK fn_8019862C();
    Obj803FD7E0_f4C_f238 *temp_r3;
    Obj803FD7E0_f4C *temp_r4;

    fn_8019862C();
    temp_r4 = arg0->f4C;
    if ((s32) temp_r4->f1B4 == 0xC) {
        temp_r3 = temp_r4->f238;
        temp_r4->f1C4 = (f32) (temp_r4->f1C4 * (temp_r3->f2E0 / temp_r3->f2DC));
    }
}

extern void *lbl_803FD780[];
/* T_fn_8011DB48_arg0: what arg0 of fn_8011DB48 points to */
typedef struct T_fn_8011DB48_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8011DB48_arg0;
void *fn_8011DB48(T_fn_8011DB48_arg0 *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    fn_8018C9F0(arg0);
    arg0->f10 = ((u8 *)lbl_803FD780);
    arg0->f34 = ((u8 *)lbl_803FD780) + 0x38;
    return arg0;
}

void fn_8011DB8C(void *arg0) {
    fn_8018CC3C(arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8011DB90(Obj803FD780 *arg0,s32 arg1) {
M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
extern s32 lbl_8056FFBC;
extern T_lbl_8056FF88 *lbl_8056FF88;

T_lbl_8056FFBC_fBB4 *other; S801AF724 *owner;
if(arg1==0x30){
owner=(S801AF724 *)lbl_8056FF88;
other=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
if(owner) owner=owner->f88; else owner=0;
fn_801AF724(owner,arg0->f4C->f90,other->f90,0,1,33.0f,0.0f,0.0f);
if(lbl_8056FF88) owner=lbl_8056FF88->f88; else owner=0;
fn_801AF724(owner,arg0->f4C->f90,other->f90,0,1,38.0f,0.0f,0.0f);
if(lbl_8056FF88) owner=lbl_8056FF88->f88; else owner=0;
fn_801AF724(owner,arg0->f4C->f90,other->f90,0,1,42.0f,0.0f,0.0f);
if(lbl_8056FF88) owner=lbl_8056FF88->f88; else owner=0;
fn_801AF724(owner,arg0->f4C->f90,other->f90,0,1,45.0f,0.0f,0.0f);
if(lbl_8056FF88) owner=lbl_8056FF88->f88; else owner=0;
fn_801AF724(owner,arg0->f4C->f90,other->f90,0,1,96.0f,0.0f,0.0f);
}
}
#pragma global_optimizer reset
void *fn_8011DCFC(Obj804054A0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern void *lbl_803FD720[];

    fn_8018C9F0(arg0);
    arg0->f10 = (void *)lbl_803FD720;
    arg0->f34 = (void *)(((u8 *)lbl_803FD720) + 0x38);
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x14);
    return arg0;
}

void fn_8011DD50(Obj803FD720 *arg0) {
    u8 *p;
    s32 i;

    fn_801B3A84(((s32)arg0->f4C), 0x2710);
    fn_801B3A84(((s32)arg0->f4C), 0x271A);
    fn_801B3A84(((s32)arg0->f4C), 0x2724);
    fn_801B3A84(((s32)arg0->f4C), 0x272E);
    fn_801B3A84(((s32)arg0->f4C), 0x2738);
    fn_801B3A84(((s32)arg0->f4C), 0xC350);
    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        if (M2C_FIELD(p, Obj80406E20V **, 0x88) != 0) {
            M2C_FIELD(p, Obj80406E20V **, 0x88)->m800074F8();
            M2C_FIELD(p, Obj80406E20V **, 0x88) = 0;
        }
        p += 4;
    }
    fn_8018CC3C(arg0);
}
void fn_8011DE20(void *arg0) {
    Obj80406E20V *p;
    s32 i;

    for (i = 0; i < 5; i++) {
        p = ((Obj80406E20V **) arg0)[i + 0x88 / 4];
        if (p != NULL && (((T_fn_8011DE20_p *)p)->f4 & 0x08000000)) {
            if (p != NULL) {
                p->m800074F8();
                ((Obj80406E20V **) arg0)[i + 0x88 / 4] = 0;
            }
        }
    }
    fn_8018CEA4(arg0);
}

static inline void *GetAnim_8011DEB4(S_GetAnim_8011DEB4_8011D700 *owner,s32 id,s32 variant) {
    u32 index;
    Obj803FD3A0_f21C *data;
    T_GetAnim_8011DEB4_entry *entry;
    if(!owner->f21C) return 0;
    index=fn_801B2D10(owner,id);
    data=owner->f21C;
    if(index>=data->f18->f8) entry=0;
    else entry=(T_GetAnim_8011DEB4_entry *)(data->f1C+index*12);
    if(entry) {
        if((u8)variant>=entry->f8) return 0;
        return entry->f0+(u8)variant*40;
    }
    return 0;
}
static inline s32 GetRes_8011DEB4(S_GetRes_8011DEB4_8011D700 *owner,s32 id,u32 k) {
    u32 index;
    Obj803FD3A0_f21C *data;
    T_GetRes_8011DEB4_entry *entry;
    if(!owner->f21C) return 0;
    index=fn_801B2D10(owner,id);
    data=owner->f21C;
    if(index>=data->f18->f8) entry=0;
    else entry=(T_GetRes_8011DEB4_entry *)(data->f1C+index*12);
    if(entry) {
        if(entry->f9<=k) return 0;
        return (s32)(entry->f4+k*12);
    }
    return 0;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
M2C_UNK fn_8011DEB4(s32 arg0,s32 event) {
void *fn_8001787C(s32);
s32 fn_8001B6A0(void*,s32,s32,s32,s32);
u32 fn_801B2D10(void*,s32);
s32 fn_801B3040(void*,s32,s32);
void *fn_801B3700(void*,s32,s32,s32);
s32 fn_801B3A84(void*,s32);
s32 fn_801B4074(void*,s32,s32,s32);
s32 fn_801B4100(void*,s32,s32);
void *fn_801B4334(void*,s32);
s32 fn_801CC084(s32);
void fn_8011EE10(void);
void fn_8011ECAC(s32,Vec4*);
s32 fn_8039E0C4(f32,f32);
f32 fn_8039E128(f32);
s32 fn_8039E1C8(s32);
extern const s32 lbl_8057297C;
extern const s32 lbl_80572980;

void *fn_8011A4D4(void*,s32,void*,s32,s32,s32);
void fn_8011A72C(void*,void*,s32);
void fn_8011AFD0(void*,f32);
s32 fn_801C8D28(void*);
s32 fn_8039EBA4(void*);
s32 fn_8039E338(void*,void*,void*);
s32 fn_8039E270(void*,void*);
EffectStep232D4 steps[2],step;
f32 matrix[12],direction[4],reverse[4],position[4];
void *data; void *entry; T_fn_8011DEB4_other *other; Obj803FD3A0 *L; Obj803FD3A0 *oA; Obj803FD3A0 *oC; T_lbl_8056FFBC_fD40 *oF; Obj803FD3A0 *oG; Obj803FD3A0 *oH;
u32 selected;
void *effect1; void *effect2; u8 *slot1; u32 anim2; u32 next1; Obj803FD3A0 *own1e; u8 *slot2; u32 anim1; Obj803FD3A0 *owner2; u32 n1; u32 n2; void **actors1; u32 count2; u32 i1; void **actors2; Obj803FD3A0 *owner1; u32 i2;
f32 value;
u32 index;
s32 resource,check;
Obj803FD720 *self =(Obj803FD720 *)arg0;
Obj803FD3A0 *owner_1; Obj803FD3A0 *owner_2; Obj803FD3A0 *owner_3; Obj803FD3A0 *owner_4; Obj803FD3A0 *owner_5;
void *effect_1; S801B3040 *effect_2; T_fn_8011DEB4_effect_3 *effect_3; void *effect_4; S801B3040 *effect_5; T_fn_8011DEB4_effect_6 *effect_6; void *effect_7; T_fn_8011DEB4_effect_8 *effect_8;
switch(event) {
case 44:
owner_1=self->f4C;
resource=GetRes_8011DEB4((S_GetRes_8011DEB4_8011D700 *)owner_1,67,0);
effect_1=fn_801B3700(self->f4C,resource,10000,0);
if(effect_1){fn_801B3040(effect_1,self->f4C->f90_1,-1);}
owner_2=self->f4C;
resource=GetRes_8011DEB4((S_GetRes_8011DEB4_8011D700 *)owner_2,67,1);
effect_2=(S801B3040 *)fn_801B3700(self->f4C,resource,10010,0);
if(effect_2){fn_801B3040(effect_2,self->f4C->f90_1,-1);effect_2->fE8|=0x10;}
check=(fn_801CC084(((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f94)-3)==0;
if(check) break;
((void(*)(s32))fn_8011EE10)(arg0);
break;
case 45:
effect_3=(T_fn_8011DEB4_effect_3 *)fn_801B4334(self->f4C,10010);if(effect_3){effect_3->fE8&=~0x10;fn_8001B6A0(effect_3->f14,-1,0,2,lbl_8057297C);fn_801B4074(self->f4C,10010,410,1);}break;
case 46:
fn_801B3A84(self->f4C,10000);fn_801B3A84(self->f4C,10010);
owner_3=self->f4C;
resource=GetRes_8011DEB4((S_GetRes_8011DEB4_8011D700 *)owner_3,67,2);
effect_4=fn_801B3700(self->f4C,resource,10020,0);
if(effect_4){fn_801B3040(effect_4,self->f4C->f90_1,-1);}
owner_4=self->f4C;
resource=GetRes_8011DEB4((S_GetRes_8011DEB4_8011D700 *)owner_4,67,3);
effect_5=(S801B3040 *)fn_801B3700(self->f4C,resource,10030,0);
if(effect_5){fn_801B3040(effect_5,self->f4C->f90_1,-1);effect_5->fE8|=0x10;}
fn_801B4100(self->f4C,0x16,0x190);fn_801B4074(self->f4C,0x16,0x1A4,1);break;
case 47:
effect_6=(T_fn_8011DEB4_effect_6 *)fn_801B4334(self->f4C,10030);if(effect_6){effect_6->fE8&=~0x10;fn_8001B6A0(effect_6->f14,-1,0,2,lbl_80572980);fn_801B4074(self->f4C,10030,430,1);}break;

case 48:
fn_801B3A84(self->f4C,10020);
fn_801B3A84(self->f4C,10030);
owner_5=self->f4C;
resource=GetRes_8011DEB4((S_GetRes_8011DEB4_8011D700 *)owner_5,67,4);
effect_7=fn_801B3700(self->f4C,resource,10000,0);
if(effect_7) fn_801B3040(effect_7,self->f4C->f90_1,-1);
fn_8011ECAC(arg0,(Vec4*)direction);
(self->f4C)->fF0=fn_8039E0C4(direction[0],direction[2]);
oA=self->f4C;
oA->fA4_1|=0x02000000;oA->fB0_1|=0x40;
selected=fn_8039E1C8(4);
n1=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
actors1=(void**)((u8*)lbl_8056FFBC+0xBB4);
slot1=(u8 *)self;
i1=0;anim1=0;
do {
next1=anim1+1;
owner1=self->f4C;
steps[0].animation=GetAnim_8011DEB4((S_GetAnim_8011DEB4_8011D700 *)owner1,69,anim1);
owner1=self->f4C;
steps[0].effect=GetRes_8011DEB4((S_GetRes_8011DEB4_8011D700 *)owner1,67,6);
steps[0].time=0.0f;steps[0].rate=0.0f;steps[0].mode=0;steps[0].scale=60.0f;steps[0].flags=1;
owner1=self->f4C;
steps[1].animation=GetAnim_8011DEB4((S_GetAnim_8011DEB4_8011D700 *)owner1,69,next1);
owner1=self->f4C;
steps[1].effect=GetRes_8011DEB4((S_GetRes_8011DEB4_8011D700 *)owner1,67,7);
if(i1==selected) value=0.0f; else value=fn_8039E128(5.0f);
steps[1].time=value;
steps[1].rate=0.0f;steps[1].mode=1;steps[1].scale=-1.0f;steps[1].flags=1;
effect1=fn_8001787C(0x124);
if(effect1){
own1e=self->f4C;
if(!own1e->f21C) resource=0;
else {
u32 index_=fn_801B2D10(own1e,68);
void *data_=own1e->f21C;
u8 *entry_;
if(index_>=((Obj803FD3A0_f21C *)data_)->f18->f8) entry_=0;
else entry_=((Obj803FD3A0_f21C *)data_)->f1C+index_*12;
if(entry_) {
if(((T_fn_8011DEB4_entry_ *)entry_)->f9<=0) resource=0;
else resource=(s32)(((T_fn_8011DEB4_entry_ *)entry_)->f4+0*12);
} else resource=0;
}
effect1=fn_8011A4D4(effect1,(s32)own1e,actors1[i1%n1],i1+0x4E20,resource,i1);
}
M2C_FIELD(slot1,void**,0x88)=effect1;
fn_8011A72C(effect1,steps,2);
((T_fn_8011DEB4_slot1 *)slot1)->f88->fF8=50000;
L=((T_fn_8011DEB4_slot1 *)slot1)->f88;L->f100=15;L->f108=0;
fn_8011AFD0(((T_fn_8011DEB4_slot1 *)slot1)->f88,35.0f);
L=((T_fn_8011DEB4_slot1 *)slot1)->f88;++i1;anim1+=2;L->f50|=4;slot1+=4;
}while(i1<4);
oC=self->f4C;
((Obj80406E20V*)oC)->m801BE074(0x1A,1,-1);
M2C_FIELD(M2C_FIELD((u8 *)self+selected*4,void**,0x88),s32*,0x104)=14;
fn_801B4100(self->f4C,0x16,0x190);
fn_801B4100(self->f4C,0x16,0x1A4);
fn_801B4074(self->f4C,0x16,0x1B8,1);
break;
case 49:
fn_801B3A84(self->f4C,10000);
fn_801B3A84(self->f4C,10010);
fn_801B3A84(self->f4C,10020);
fn_801B3A84(self->f4C,10030);
fn_8011ECAC(arg0,(Vec4*)reverse);
(self->f4C)->fF0=fn_8039E0C4(-reverse[0],-reverse[2]);
L=self->f4C;L->fA4_1|=0x02000000;L->fB0|=0x40;
count2=((u32)self->f60)+1;
selected=fn_8039E1C8(count2);
n2=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
actors2=(void**)((u8*)lbl_8056FFBC+0xBB4);
slot2=(u8 *)self;
i2=0;anim2=1;
while(i2<count2){
owner2=self->f4C;
step.animation=GetAnim_8011DEB4((S_GetAnim_8011DEB4_8011D700 *)owner2,69,anim2);
owner2=self->f4C;
step.effect=GetRes_8011DEB4((S_GetRes_8011DEB4_8011D700 *)owner2,67,5);
if(i2==selected) value=0.0f; else value=fn_8039E128(5.0f);
step.time=value;
step.rate=0.0f;step.mode=1;step.scale=41.0f;step.flags=1;
effect2=fn_8001787C(0x124);
if(effect2){
owner2=self->f4C;
if(!owner2->f21C) resource=0;
else {
u32 index_=fn_801B2D10(owner2,68);
void *data_=owner2->f21C;
u8 *entry_;
if(index_>=((Obj803FD3A0_f21C *)data_)->f18->f8) entry_=0;
else entry_=((Obj803FD3A0_f21C *)data_)->f1C+index_*12;
if(entry_) {
if(((T_fn_8011DEB4_entry_ *)entry_)->f9<=0) resource=0;
else resource=(s32)(((T_fn_8011DEB4_entry_ *)entry_)->f4+0*12);
} else resource=0;
}
effect2=fn_8011A4D4(effect2,(s32)owner2,actors2[i2%n2],i2+0x4E20,resource,self->f60);
}
M2C_FIELD(slot2,void**,0x88)=effect2;fn_8011A72C(effect2,&step,1);
((T_fn_8011DEB4_slot1 *)slot2)->f88->fF8=50000;
owner2=self->f4C;
resource=GetRes_8011DEB4((S_GetRes_8011DEB4_8011D700 *)owner2,68,1);
((T_fn_8011DEB4_slot1 *)slot2)->f88->fFC=resource;
L=((T_fn_8011DEB4_slot1 *)slot2)->f88;L->f100=15;L->f108=0;
fn_8011AFD0(((T_fn_8011DEB4_slot1 *)slot2)->f88,35.0f);
L=((T_fn_8011DEB4_slot1 *)slot2)->f88;anim2+=2;++i2;L->f50|=4;
((T_fn_8011DEB4_slot1 *)slot2)->f88->f8C=1.0f;slot2+=4;
}
M2C_FIELD(M2C_FIELD((u8 *)self+selected*4,void**,0x88),s32*,0x104)=count2+9;
fn_801B4100(self->f4C,0x16,0x190);
fn_801B4100(self->f4C,0x16,0x1A4);
fn_801B4074(self->f4C,0x16,0x1C2,1);
oF=((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40;if(oF) other=oF->f0;else other=0;
effect_8=(T_fn_8011DEB4_effect_8 *)fn_801B4334(self->f4C,0x16);
if(other && effect_8){
fn_801C8D28(other);
position[0]=other->f29C;position[1]=other->f2A0;position[2]=other->f2A4;position[3]=other->f2A8;
oG=self->f4C;
oG->fBC_1=position[0];oG->fC0=position[1];oG->fC4=position[2];oG->fC8=position[3];
oG->fA4_1|=0x02000000;oG->fB0|=0x40;
oH=self->f4C;
oH->fEC_1=0;oH->fF0=0;oH->fF4=0;
oH->fA4_1|=0x02000000;oH->fB0|=0x40;
fn_8039EBA4(matrix);fn_8039E338(matrix,matrix,position);
effect_8->f144=0;
fn_8039E270(effect_8->f114,matrix);
effect_8->fE8|=2;
}
break;
}
}
#pragma opt_lifetimes reset

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void fn_8011ECAC(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;

    f32 v[8];
    Vec4 m;
    Vec4 w;
    Vec4 x;
    Vec4 t;
    Vec4 o;
    T_lbl_8056FFBC_fBB4 *temp_r31;
    T_lbl_8056FFBC_fBB4_f46C *temp_r30;

    temp_r31 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
    temp_r30 = temp_r31->f46C;
    if (temp_r30 != NULL) {
        fn_801C8D28(temp_r30);
        v[0] = temp_r30->f278;
        v[1] = temp_r30->f27C;
        v[2] = temp_r30->f280;
        v[3] = temp_r30->f284;
        fn_801C8D28(temp_r30);
        fn_801C8D28(temp_r30);
        fn_803A1240(&t, (void *) ((u32) temp_r30 + 0x288), (void *) ((u32) temp_r30 + 0x278));
        *(Vec4Words *)&w = *(Vec4Words *)&t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        fn_801C8D28(temp_r31);
        fn_803787CC(&m, (char *)temp_r31->f29C, v);
        fn_801C8D28(temp_r31);
        fn_803A1240(&o, &m, (void *) ((u32) temp_r31 + 0x29C));
        *(Vec4Words *)&x = *(Vec4Words *)&o;
        arg1->x = x.x;
        arg1->y = x.y;
        arg1->z = x.z;
        arg1->w = x.w;
    } else {
        arg1->x = 0.0f;
        arg1->y = 0.0f;
        arg1->z = -1.0f;
        arg1->w = 1.0f;
    }
}

void fn_8011EE10(void) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    
    if (!IsTypeCategory(((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f94, 3)) {
        f32 temp_f31;
        void **var_r31;
        s32 temp_r3;
        u32 temp_r30;
        u32 var_r29;
        T_fn_8011EE10_temp_r3_2 *temp_r3_2;
        T_fn_8011EE10_temp_r3_3 *temp_r3_3;
        var_r29 = 0U;
        temp_f31 = 530.0f;
        temp_r30 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
        var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r29 < temp_r30) {
            temp_r3 = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94));
            if ((temp_r3 != 0) && (temp_r3 != 3)) {
                temp_r3_2 = (T_fn_8011EE10_temp_r3_2 *)(*var_r31);
                temp_r3_2->fC0 = (f32) (temp_r3_2->fC0 + temp_f31);
                temp_r3_3 = (T_fn_8011EE10_temp_r3_3 *)(*var_r31);
                temp_r3_3->fA4 |= 0x02000000;
                temp_r3_3->fB0 |= 0x40;
            }
            var_r31++;
            var_r29++;
        }
    }
}

void fn_8011EEE4(void) {

}

void * fn_8011EEE8(void *arg0);
typedef struct { s32 id; s32 flag; f32 x, y, z; s32 a; s32 b; } Ent8011EEE8;
void *fn_8011EEE8(void *arg0) {
    static const Ent8011EEE8 lbl_8011EEE8_A[2] = {
        {1000, 0, 0.0f, 0.0f, 550.0f, 0, 0},
        {7000, 0, 0.0f, -300.0f, 600.0f, 0, 0},
    };
    static const Ent8011EEE8 lbl_8011EEE8_B[24] = {
        {1002, 1, 30.0f, -60.0f, -17.0f, 0, 0},
        {1003, 1, 20.0f, -10.0f, -17.0f, 0, -10922},
        {1001, 1, 0.0f, 12.5f, 80.0f, 0, 3640},
        {1004, 1, 13.0f, 20.0f, -50.0f, 0, 16384},
        {1008, 1, 0.0f, 15.0f, 5.0f, 0, 0},
        {1005, 1, 0.0f, -40.0f, 17.0f, 0, -7281},
        {1007, 1, 0.0f, -1.0f, 61.0f, 0, 3640},
        {1010, 1, -35.0f, 30.0f, -4.0f, 0, 3640},
        {1009, 1, 35.0f, 30.0f, -4.0f, 0, 1820},
        {1013, 1, 0.0f, 15.0f, 0.0f, 0, 34588},
        {7000, 1, 0.0f, 0.0f, 0.0f, 0, 0},
        {7004, 1, -10.0f, 0.0f, -45.0f, 0, -7281},
        {7005, 1, -30.0f, -30.0f, -5.0f, 0, 2730},
        {7006, 1, 50.0f, -10.0f, -15.0f, 0, 2730},
        {7001, 1, 10.0f, 0.0f, -45.0f, 0, 1820},
        {7002, 1, 30.0f, -30.0f, -5.0f, 0, 1820},
        {7003, 1, -50.0f, -10.0f, -15.0f, 0, 2730},
        {7008, 1, 5.0f, -75.0f, 0.0f, 0, 0},
        {7007, 1, -5.0f, -75.0f, 0.0f, 0, 3640},
        {7010, 1, 45.0f, 5.0f, -25.0f, 0, 0},
        {7009, 1, -45.0f, 5.0f, -25.0f, 0, -3640},
        {7012, 1, 0.0f, 30.0f, 0.0f, 0, 0},
        {7011, 1, 0.0f, 30.0f, 0.0f, 0, 3640},
        {7013, 1, 0.0f, 100.0f, 100.0f, 0, 8192},
    };
    static const Ent8011EEE8 lbl_8011EEE8_C[1] = {
        {0, 0, 0.0f, 0.0f, 550.0f, 0, 0},
    };
    static const Ent8011EEE8 lbl_8011EEE8_D[1] = {
        {0, 0, 0.0f, -10.0f, 0.0f, 0, 0},
    };
    M2C_UNK fn_8018D934();
    extern void *lbl_803FD698[];

    fn_8018D934();
    ((Obj803FD698 *)arg0)->f10 = ((u8 *)lbl_803FD698);
    ((Obj803FD698 *)arg0)->f34 = ((u8 *)lbl_803FD698) + 0x38;
    ((Obj803FD698 *)arg0)->fA4 = 0;
    ((Obj803FD698 *)arg0)->fA8 = 0;
    ((Obj803FD698 *)arg0)->fAC = 0;
    ((Obj803FD698 *)arg0)->fB0 = 0.0f;
    if (Actor_IsKind((S_Actor_IsKind_8011D700 *)arg0, 1)) {
        M2C_FIELD(arg0, const void **, 0x68) = lbl_8011EEE8_A;
        ((Obj803FD698 *)arg0)->f6C = 2;
        M2C_FIELD(arg0, const void **, 0x70) = lbl_8011EEE8_B;
        ((Obj803FD698 *)arg0)->f74 = 0x18;
        M2C_FIELD(arg0, const void **, 0x78) = lbl_8011EEE8_C;
        M2C_FIELD(arg0, const void **, 0x7C) = lbl_8011EEE8_D;
    }
    return arg0;
}

void fn_8011EF9C(void *arg0) {
    fn_8018DBE0(arg0);
}

void fn_8011EFA0(Obj803FD698 *arg0) {
    extern s32 lbl_8056FFBC;
    u32 i;
    u32 n;
    void **list;
    T_fn_8011EFA0_obj_f46C *sub;
    T_fn_8011EFA0_obj *obj;

    if (Actor_IsKind((S_Actor_IsKind_8011D700 *)arg0, 1)) {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
    } else {
        n = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
        list = (void **) (lbl_8056FFBC + 0xBB4);
        for (i = 0; i < n; i++) {
            obj = (T_fn_8011EFA0_obj *)(*list);
            sub = obj->f46C;
            if (sub != NULL) {
                sub->fB0 &= ~4;
            }
            list++;
            obj->fB0 &= ~4;
        }
    }
    fn_8018DC50(arg0);
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8011F04C(Obj803FD698 *arg0) {
s32 fn_801C113C(void *);
M2C_UNK fn_8018E66C(void *);
M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
f32 fn_80377728(void *,void *);
extern T_lbl_8056FF88 *lbl_8056FF88;
extern s32 lbl_8056FFBC;

extern const u8 lbl_803BD4A0[];
f32 base,scale,height,distance;
void **list;
s32 obj;
u32 count,i;
T_fn_8011DEB4_other *actor;
if(Actor_IsKind((S_Actor_IsKind_8011D700 *)arg0,0)) arg0->f48|=0x20;
fn_8018E66C(arg0);
if(!Actor_IsKind((S_Actor_IsKind_8011D700 *)arg0,1)) {
if(lbl_8056FF88) obj=((s32)lbl_8056FF88->f88); else obj=0;
count=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
list=(void**)(lbl_8056FFBC+0xBB4);
scale=0.150000006f;
base=21.0f;
for(i=0;i<count;list++,i++) {
actor=(T_fn_8011DEB4_other *)*list;
distance=fn_801AFD10((void*)obj,arg0->f4C,actor,1,0,1);
height=actor->f264;
fn_801AF724((void*)obj,((S801A67E0 *)arg0->f4C)->f90,actor->f90,1,1,base+scale*(fn_80377728((void*)lbl_803BD4A0,actor->fBC)-height),distance,0.0f);
}
}
}

void fn_8011F1A8(Obj803FD698 *arg0) {
 M2C_UNK fn_801B3688(s32,s32);
 M2C_UNK fn_801B3040(void*,s32,s32);
 Obj803FD698_f4C *obj; Obj803FD698_f4C_f21C *table; T_fn_8011F1A8_entry *entry; void *result;
 void **items;
 T_fn_8011F1A8_item_f46C *child; T_fn_8011F1A8_item *item;
 T_fn_8011F1A8_item2_f46C *child2; T_fn_8011F1A8_item2 *item2;
 u32 count,index,i;
 s32 value,state;
 fn_803ABC68(arg0);
 if(SelectionStateIs(arg0->f4C,0)) {
 state=arg0->fA8;
 if(state==0 && arg0->f60==14) {
 arg0->f90=1;
 count=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
 items=(void**)((u8*)lbl_8056FFBC+0xBB4);
 for(i=0;i<count;i++,items++) {
 item=(T_fn_8011F1A8_item *)(*items);
 child=item->f46C;
 if(child) (child)->fB0 |=4;
 item->fB0 |=4;
 }
 arg0->fA8=1;
 } else if(state!=0 && arg0->fAC==0 && fn_801B3688(((s32)arg0->f4C),0x21)) {
 obj=arg0->f4C;
 if(obj->f21C==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x21);
 table=obj->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=(T_fn_8011F1A8_entry *)((u8*)table->f1C+index*12);
 if(entry) {
 if(entry->f9<=1) value=0;
 else value=entry->f4+12;
 } else value=0;
 }
 if(value) {
 obj=arg0->f4C;
 if(obj->f21C==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x21);
 table=obj->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=(T_fn_8011F1A8_entry *)((u8*)table->f1C+index*12);
 if(entry) {
 if(entry->f9<=1) value=0;
 else value=entry->f4+12;
 } else value=0;
 }
 result=fn_801B3700(arg0->f4C,value,0x21,0);
 if(result) fn_801B3040(result,arg0->f4C->f90,-1);
 }
 count=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
 items=(void**)((u8*)lbl_8056FFBC+0xBB4);
 for(i=0;i<count;i++,items++) {
 item2=(T_fn_8011F1A8_item2 *)(*items);
 child2=item2->f46C;
 if(child2) (child2)->fB0 &=~4U;
 item2->fB0 &=~4U;
 }
 arg0->f90=0;
 arg0->fAC=1;
 }
 }
}

void fn_8011F404(Obj803FD698 *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 v;
    T_lbl_8056FFC8 *p;

    fn_8018E600(arg0);
    if (Actor_IsKind((S_Actor_IsKind_8011D700 *)arg0, 0) && arg0->fAC != 0) {
        p = (T_lbl_8056FFC8 *)lbl_8056FFC8;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = p->f50;
        }
        arg0->fB0 = arg0->fB0 + v;
    }
}

void fn_8011F484(Obj803FD698 *arg0) {
    if (Actor_IsKind((S_Actor_IsKind_8011D700 *)arg0, 1)) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
    }
}

s32 fn_8011F4E4(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011F55C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011F5CC(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011F63C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011F6AC(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011F71C(void *arg0, s32 arg1) {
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

void fn_8011F78C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011F4E4(void *, s32);
    fn_8011F4E4((char *)arg0 - 0x34, arg1);
}

void fn_8011F794(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011F55C(void *arg0, s32 arg1);
    fn_8011F55C((void *)(arg0 - 0x34), arg1);
}

void fn_8011F79C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011F5CC(void *, s32);
    fn_8011F5CC((void *)(arg0 - 0x34), arg1);
}

void fn_8011F7A4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011F63C(void *, s32);
    fn_8011F63C((void *)(arg0 - 0x34), arg1);
}

void fn_8011F7AC(s32 arg0, s32 arg1) {
    void fn_8011DB90(Obj803FD780 *arg0,s32 arg1);
    fn_8011DB90((Obj803FD780 *)(arg0 - 0x34), arg1);
}

void fn_8011F7B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011F6AC(void *arg0, s32 arg1);
    fn_8011F6AC((void *)(arg0 - 0x34), arg1);
}

void fn_8011F7BC(s32 arg0, s32 arg1) {
    ((M2C_UNK (*)(s32, s32))fn_8011DEB4)(arg0 - 0x34, arg1);
}

void fn_8011F7C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011F71C(void *arg0, s32 arg1);
    fn_8011F71C((void *)(arg0 - 0x34), arg1);
}

void fn_8011F7CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8011F83C(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4DC);
    if (temp_r3 != NULL) {
        fn_8011F83C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

M2C_UNK fn_8011F83C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK fn_801B7410(void *);

/* Two separate 1.7f words at the end of this file's .sdata2 pool, passed by value in a GPR. */
extern const s32 lbl_8057297C = 0x3FD9999A;
extern const s32 lbl_80572980 = 0x3FD9999A;

/* data (moved from auto_data/data_803FD698.c) */
extern void fn_8018DF0C();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_8018E5D4();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();

extern void fn_8018D4E0();
extern void fn_8018D50C();

extern void fn_8018D578();
extern void fn_80197B48();
extern void fn_80198658();
extern void fn_801BE340();
extern void fn_80197A58();
extern void fn_80192B84();
extern void fn_80192A74();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801BC2B8();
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
void *lbl_803FD698[34] = {
    0, 0, &fn_8011F71C, &fn_8018DF0C,
    &fn_803ABC64, &fn_8011F1A8, &fn_803ABC6C, &fn_8018E5D4,
    &fn_803ABC74, &fn_8011F404, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8011EF9C, 0, 0,
    &fn_8011F7C4, &fn_8019A3D0, &fn_800F0240, &fn_8011EFA0,
    &fn_800F02DC, &fn_80104224, &fn_80104220, &fn_8010421C,
    &fn_80104218, &fn_80104214, &fn_80104210, &fn_8010420C,
    &fn_80104208, &fn_80104204, &fn_8011F484, &fn_80104200,
    &fn_8011F04C, 0
};
void *lbl_803FD720[24] = {
    0, 0, &fn_8011F6AC, &fn_8011DE20,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8011DD50, 0, 0,
    &fn_8011F7B4, &fn_8019A3D0, &fn_8011F7BC, &fn_8018CD3C,
    &fn_800F02DC, &fn_8011EEE4, &fn_8018D578, &fn_8011DEB4
};
void *lbl_803FD780[24] = {
    0, 0, &fn_8011F63C, &fn_8018CEA4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8011DB8C, 0, 0,
    &fn_8011F7A4, &fn_8019A3D0, &fn_8011F7AC, &fn_8018CD3C,
    &fn_800F02DC, &fn_800F0D20, &fn_8018D578, &fn_8011DB90
};
void *lbl_803FD7E0[21] = {
    0, 0, &fn_8011F5CC, &fn_80197B48,
    &fn_803ABC64, &fn_8011DAF0, &fn_803ABC6C, &fn_80198658,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80197A08, 0, 0,
    &fn_8011F79C, &fn_8019A3D0, &fn_800F0240, &fn_80197A58,
    &fn_800F02DC
};
void *lbl_803FD834[21] = {
    0, 0, &fn_8011F55C, &fn_8011D96C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80192B84,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8011DA9C, 0, 0,
    &fn_8011F794, &fn_8019A3D0, &fn_800F0240, &fn_80192A74,
    &fn_800F02DC
};
void *lbl_803FD888[58] = {
    0, 0, &fn_8011F4E4, &fn_801A54E8,
    &fn_801A54EC, &fn_8011D748, &fn_801A5624, &fn_8011D74C,
    &fn_801A57C0, &fn_8011D750, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8011D744, 0, 0,
    &fn_8011F78C, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_8011D754,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

/* data (moved from auto_data/rodata_803BD4A0.c) */
extern const u8 lbl_803BD4A0[16] = {
    0, 0, 0, 0, 0, 0, 0, 0,
    0x43, 0xA7, 0x80, 0, 0, 0, 0, 0
};

} /* extern "C" */
