/* Functions from 0x801C1D1C to 0x801C5960, a part of text_801C1D1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406FD8.h"
#include "cls/S801B0EA0.h"
#include "cls/S801BECA8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801C1D1C: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801C1D1C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801C1D1C { S_Actor_SetPosFrom_801C1D1C_MEMBERS } S_Actor_SetPosFrom_801C1D1C;
/* S_Actor_SetRotFrom_801C1D1C: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801C1D1C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801C1D1C { S_Actor_SetRotFrom_801C1D1C_MEMBERS } S_Actor_SetRotFrom_801C1D1C;
/* S_Actor_TypeEntry_801C1D1C: first parameter of Actor_TypeEntry */
#define S_Actor_TypeEntry_801C1D1C_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20; \
    u8 p24[0x1C]; \
    void *f40; \
    u8 p44[0x190]; \
    s32 f1D4;
typedef struct S_Actor_TypeEntry_801C1D1C { S_Actor_TypeEntry_801C1D1C_MEMBERS } S_Actor_TypeEntry_801C1D1C;
/* S_Body801C4808_801C1D1C: first parameter of Body801C4808; merged: S801C2F74, S801C355C, S801C3858, S801C3E70, S801C4258, S801C43D8, S801C55D4 */
#define S_Body801C4808_801C1D1C_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
typedef struct S_Body801C4808_801C1D1C { S_Body801C4808_801C1D1C_MEMBERS } S_Body801C4808_801C1D1C;
#include "cls/Obj80406E20.h"
#include "cls/S801A67E0.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406FD8_f50 Obj80406FD8_f50;
typedef struct S80362BB0_f180 S80362BB0_f180;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8044AF00 T_lbl_8044AF00;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct S_Body801C4808_801C1D1C_f48 S_Body801C4808_801C1D1C_f48;
typedef struct Obj80406FD8_f88 Obj80406FD8_f88;
typedef struct Obj80406FD8_f50_f1A8 Obj80406FD8_f50_f1A8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct S_Body801C4808_801C1D1C_f48_f0 S_Body801C4808_801C1D1C_f48_f0;
typedef struct S_Body801C4808_801C1D1C_f48_f0_f6C S_Body801C4808_801C1D1C_f48_f0_f6C;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_801C220C_arg0 T_fn_801C220C_arg0;
typedef struct T_fn_801C23DC_owner T_fn_801C23DC_owner;
typedef struct T_fn_801C29B0_arg0 T_fn_801C29B0_arg0;
typedef struct T_fn_801C2AEC_arg0 T_fn_801C2AEC_arg0;
typedef struct T_fn_801C2AEC_arg1 T_fn_801C2AEC_arg1;
typedef struct T_fn_801C2B50_data T_fn_801C2B50_data;
typedef struct T_fn_801C2B50_obj T_fn_801C2B50_obj;
typedef struct T_fn_801C2B50_entry T_fn_801C2B50_entry;
typedef struct T_fn_801C2B50_actor T_fn_801C2B50_actor;
typedef struct T_fn_801C2FA8_ref T_fn_801C2FA8_ref;
typedef struct T_fn_801C319C_other T_fn_801C319C_other;
typedef struct T_fn_801C355C_p T_fn_801C355C_p;
typedef struct T_fn_801C355C_p_f46C T_fn_801C355C_p_f46C;
typedef struct T_fn_801C3858_p T_fn_801C3858_p;
typedef struct T_fn_801C39F0_arg5 T_fn_801C39F0_arg5;
typedef struct T_fn_801C3C78_arg4 T_fn_801C3C78_arg4;
typedef struct T_fn_801C3C78_arg2 T_fn_801C3C78_arg2;
typedef struct T_fn_801C3C78_arg5 T_fn_801C3C78_arg5;
typedef struct T_fn_801C3C78_arg3 T_fn_801C3C78_arg3;
typedef struct T_fn_801C3EDC_arg1 T_fn_801C3EDC_arg1;
typedef struct T_fn_801C3EDC_item T_fn_801C3EDC_item;
typedef struct T_fn_801C410C_p T_fn_801C410C_p;
typedef struct T_fn_801C42F8_list T_fn_801C42F8_list;
typedef struct T_fn_801C42F8_obj T_fn_801C42F8_obj;
typedef struct T_fn_801C43D8_temp_r3 T_fn_801C43D8_temp_r3;
typedef struct T_fn_801C43D8_temp_r30 T_fn_801C43D8_temp_r30;
typedef struct T_fn_801C43D8_temp_r3_3 T_fn_801C43D8_temp_r3_3;
typedef struct T_fn_801C43D8_temp_r3_4 T_fn_801C43D8_temp_r3_4;
typedef struct T_fn_801C43D8_temp_r3_5 T_fn_801C43D8_temp_r3_5;
typedef struct T_fn_801C43D8_temp_r23_2 T_fn_801C43D8_temp_r23_2;
typedef struct T_fn_801C43D8_temp_r3_7 T_fn_801C43D8_temp_r3_7;
typedef struct T_Body801C4808_obj T_Body801C4808_obj;
typedef struct T_Body801C4808_b T_Body801C4808_b;
typedef struct T_fn_801C4BD0_obj T_fn_801C4BD0_obj;
typedef struct T_fn_801C55D4_item T_fn_801C55D4_item;
typedef struct T_fn_801C548C_other T_fn_801C548C_other;
typedef struct T_801C1D1C_52 T_801C1D1C_52;
typedef struct T_801C1D1C_53 T_801C1D1C_53;
typedef struct T_801C1D1C_54 T_801C1D1C_54;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x8]; \
    s32 f1C; \
    u8 p20[0x4]; \
    s32 f24; \
    u8 p28[0x10]; \
    s32 f38; \
    u8 p3C[0x1D0]; \
    u32 f20C; \
    u8 p210[0x74]; \
    s32 f284; \
    s32 f288;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x2C]; \
    f32 f40; \
    u8 p44[0xC]; \
    struct S_Actor_TypeEntry_801C1D1C *f50; \
    u8 p54[0xC]; \
    void *f60; \
    struct T_lbl_8056FFBC_f64 *f64; \
    void *f68; \
    u8 p6C[0x24]; \
    s32 f90; \
    u8 p94[0x190]; \
    u32 f224; \
    u8 p228[0x18C]; \
    u32 f3B4; \
    u8 p3B8[0x7F8]; \
    s32 fBB0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406FD8_f50_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0; \
    u8 pB4[0xF4]; \
    struct Obj80406FD8_f50_f1A8 *f1A8;
struct Obj80406FD8_f50 { Obj80406FD8_f50_MEMBERS };
#define S80362BB0_f180_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct S80362BB0_f180 { S80362BB0_f180_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8044AF00_MEMBERS \
    u8 p0[0x630]; \
    s32 f630;
struct T_lbl_8044AF00 { T_lbl_8044AF00_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    s32 f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define S_Body801C4808_801C1D1C_f48_MEMBERS \
    struct S_Body801C4808_801C1D1C_f48_f0 *f0; \
    s32 f4; \
    u8 p8[0x1B8]; \
    u32 f1C0; \
    u8 p1C4[0x988]; \
    s32 fB4C; \
    u8 pB50[0x18C]; \
    s32 fCDC; \
    u8 pCE0[0x4]; \
    s32 fCE4; \
    u8 pCE8[0x2208]; \
    s32 f2EF0; \
    u8 p2EF4[0x18]; \
    s32 f2F0C; \
    s32 f2F10; \
    s32 f2F14; \
    s32 f2F18;
struct S_Body801C4808_801C1D1C_f48 { S_Body801C4808_801C1D1C_f48_MEMBERS };
#define Obj80406FD8_f88_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj80406FD8_f88 *f1C;
struct Obj80406FD8_f88 { Obj80406FD8_f88_MEMBERS };
#define Obj80406FD8_f50_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj80406FD8_f50_f1A8 { Obj80406FD8_f50_f1A8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x54]; \
    struct S_Actor_TypeEntry_801C1D1C *f54; \
    u32 f58;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define S_Body801C4808_801C1D1C_f48_f0_MEMBERS \
    u8 p0[0x24]; \
    struct T_fn_801C55D4_item **f24; \
    u8 p28[0x4]; \
    struct T_fn_801C55D4_item **f2C; \
    u8 p30[0x4]; \
    u32 f34; \
    u8 p38[0x34]; \
    struct S_Body801C4808_801C1D1C_f48_f0_f6C *f6C; \
    s32 f70; \
    s32 f74;
struct S_Body801C4808_801C1D1C_f48_f0 { S_Body801C4808_801C1D1C_f48_f0_MEMBERS };
#define S_Body801C4808_801C1D1C_f48_f0_f6C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    struct T_fn_801C55D4_item **f18;
struct S_Body801C4808_801C1D1C_f48_f0_f6C { S_Body801C4808_801C1D1C_f48_f0_f6C_MEMBERS };
#define T_Actor_SetRotFrom_src_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_Actor_SetRotFrom_src { T_Actor_SetRotFrom_src_MEMBERS };
#define T_Actor_SetPosFrom_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_Actor_SetPosFrom_src { T_Actor_SetPosFrom_src_MEMBERS };
#define T_fn_801C220C_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801C220C_arg0 { T_fn_801C220C_arg0_MEMBERS };
#define T_fn_801C23DC_owner_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C;
struct T_fn_801C23DC_owner { T_fn_801C23DC_owner_MEMBERS };
#define T_fn_801C29B0_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x40]; \
    s32 *f48;
struct T_fn_801C29B0_arg0 { T_fn_801C29B0_arg0_MEMBERS };
#define T_fn_801C2AEC_arg0_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    s32 f84; \
    u8 p88[0x4]; \
    s32 f8C; \
    s32 f90;
struct T_fn_801C2AEC_arg0 { T_fn_801C2AEC_arg0_MEMBERS };
#define T_fn_801C2AEC_arg1_MEMBERS \
    u8 p0[0x48]; \
    const s32 f48; \
    const s32 f4C; \
    const s32 f50; \
    u8 p54[0x4]; \
    const s32 f58;
struct T_fn_801C2AEC_arg1 { T_fn_801C2AEC_arg1_MEMBERS };
#define T_fn_801C2B50_data_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    void *f4C; \
    u32 *f50; \
    u8 p54[0x8]; \
    u32 f5C;
struct T_fn_801C2B50_data { T_fn_801C2B50_data_MEMBERS };
#define T_fn_801C2B50_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801C2B50_obj { T_fn_801C2B50_obj_MEMBERS };
#define T_fn_801C2B50_entry_MEMBERS \
    u8 p0[0x14]; \
    u32 f14;
struct T_fn_801C2B50_entry { T_fn_801C2B50_entry_MEMBERS };
#define T_fn_801C2B50_actor_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801C2B50_actor { T_fn_801C2B50_actor_MEMBERS };
#define T_fn_801C2FA8_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801C2FA8_ref { T_fn_801C2FA8_ref_MEMBERS };
#define T_fn_801C319C_other_MEMBERS \
    u8 p0[0x98]; \
    s32 f98;
struct T_fn_801C319C_other { T_fn_801C319C_other_MEMBERS };
#define T_fn_801C355C_p_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x4C]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x3B8]; \
    struct T_fn_801C355C_p_f46C *f46C;
struct T_fn_801C355C_p { T_fn_801C355C_p_MEMBERS };
#define T_fn_801C355C_p_f46C_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_801C355C_p_f46C { T_fn_801C355C_p_f46C_MEMBERS };
#define T_fn_801C3858_p_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_801C3858_p { T_fn_801C3858_p_MEMBERS };
#define T_fn_801C39F0_arg5_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
struct T_fn_801C39F0_arg5 { T_fn_801C39F0_arg5_MEMBERS };
#define T_fn_801C3C78_arg4_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801C3C78_arg4 { T_fn_801C3C78_arg4_MEMBERS };
#define T_fn_801C3C78_arg2_MEMBERS \
    u8 p0[0x298]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_801C3C78_arg2 { T_fn_801C3C78_arg2_MEMBERS };
#define T_fn_801C3C78_arg5_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801C3C78_arg5 { T_fn_801C3C78_arg5_MEMBERS };
#define T_fn_801C3C78_arg3_MEMBERS \
    u8 p0[0x298]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_801C3C78_arg3 { T_fn_801C3C78_arg3_MEMBERS };
#define T_fn_801C3EDC_arg1_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x14]; \
    u32 f60; \
    u8 p64[0x30]; \
    s32 f94; \
    u8 p98[0x3BC]; \
    u32 f454;
struct T_fn_801C3EDC_arg1 { T_fn_801C3EDC_arg1_MEMBERS };
#define T_fn_801C3EDC_item_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x14]; \
    u32 f60; \
    u8 p64[0x2C]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454;
struct T_fn_801C3EDC_item { T_fn_801C3EDC_item_MEMBERS };
#define T_fn_801C410C_p_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_801C410C_p { T_fn_801C410C_p_MEMBERS };
#define T_fn_801C42F8_list_MEMBERS \
    u8 p0[0x1C0]; \
    u32 f1C0;
struct T_fn_801C42F8_list { T_fn_801C42F8_list_MEMBERS };
#define T_fn_801C42F8_obj_MEMBERS \
    u8 p0[0x4A4]; \
    s32 f4A4;
struct T_fn_801C42F8_obj { T_fn_801C42F8_obj_MEMBERS };
#define T_fn_801C43D8_temp_r3_MEMBERS \
    u8 p0[0x1C0]; \
    s32 f1C0;
struct T_fn_801C43D8_temp_r3 { T_fn_801C43D8_temp_r3_MEMBERS };
#define T_fn_801C43D8_temp_r30_MEMBERS \
    u8 p0[0xD8]; \
    s32 fD8; \
    u8 pDC[0x1C]; \
    s32 fF8; \
    s32 fFC;
struct T_fn_801C43D8_temp_r30 { T_fn_801C43D8_temp_r30_MEMBERS };
#define T_fn_801C43D8_temp_r3_3_MEMBERS \
    u8 p0[0x1C0]; \
    s32 f1C0;
struct T_fn_801C43D8_temp_r3_3 { T_fn_801C43D8_temp_r3_3_MEMBERS };
#define T_fn_801C43D8_temp_r3_4_MEMBERS \
    u8 p0[0x1C0]; \
    s32 f1C0;
struct T_fn_801C43D8_temp_r3_4 { T_fn_801C43D8_temp_r3_4_MEMBERS };
#define T_fn_801C43D8_temp_r3_5_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct T_fn_801C43D8_temp_r3_5 { T_fn_801C43D8_temp_r3_5_MEMBERS };
#define T_fn_801C43D8_temp_r23_2_MEMBERS \
    u8 p0[0xC4]; \
    s32 fC4; \
    u8 pC8[0x30]; \
    s32 fF8; \
    u8 pFC[0x8]; \
    s32 f104; \
    s32 f108;
struct T_fn_801C43D8_temp_r23_2 { T_fn_801C43D8_temp_r23_2_MEMBERS };
#define T_fn_801C43D8_temp_r3_7_MEMBERS \
    u8 p0[0x1C0]; \
    s32 f1C0;
struct T_fn_801C43D8_temp_r3_7 { T_fn_801C43D8_temp_r3_7_MEMBERS };
#define T_Body801C4808_obj_MEMBERS \
    u8 p0[0x84]; \
    s16 f84; \
    u8 p86[0x4]; \
    s16 f8A; \
    u8 p8C[0x8]; \
    s32 f94; \
    s32 f98;
struct T_Body801C4808_obj { T_Body801C4808_obj_MEMBERS };
#define T_Body801C4808_b_MEMBERS \
    u8 p0[0x98]; \
    s32 f98;
struct T_Body801C4808_b { T_Body801C4808_b_MEMBERS };
#define T_fn_801C4BD0_obj_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x40C]; \
    s32 f4A4;
struct T_fn_801C4BD0_obj { T_fn_801C4BD0_obj_MEMBERS };
#define T_fn_801C55D4_item_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_801C55D4_item { T_fn_801C55D4_item_MEMBERS };
#define T_fn_801C548C_other_MEMBERS \
    u8 p0[0x454]; \
    u32 f454;
struct T_fn_801C548C_other { T_fn_801C548C_other_MEMBERS };
#define T_801C1D1C_52_MEMBERS \
    u8 p0[0x4]; \
    struct Obj80406E20 *f4;
struct T_801C1D1C_52 { T_801C1D1C_52_MEMBERS };
#define T_801C1D1C_53_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_801C1D1C_53 { T_801C1D1C_53_MEMBERS };
#define T_801C1D1C_54_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_801C1D1C_54 { T_801C1D1C_54_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
typedef struct T_fn_801C355C_q T_fn_801C355C_q;
typedef struct T_801C1D1C_2 T_801C1D1C_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0xBB0]; \
    s32 fBB0;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };
#define T_fn_801C355C_q_MEMBERS \
    u8 p0[0xB0]; \
    volatile u32 fB0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
struct T_fn_801C355C_q { T_fn_801C355C_q_MEMBERS };
#define T_801C1D1C_2_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct T_801C1D1C_2 { T_801C1D1C_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_3 T_lbl_8056FFBC_3;
#define T_lbl_8056FFBC_3_MEMBERS \
    u8 p0[0xBB0]; \
    s32 fBB0;
struct T_lbl_8056FFBC_3 { T_lbl_8056FFBC_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_4 T_lbl_8056FFBC_4;
#define T_lbl_8056FFBC_4_MEMBERS \
    u8 p0[0xBB0]; \
    s32 fBB0;
struct T_lbl_8056FFBC_4 { T_lbl_8056FFBC_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_5 T_lbl_8056FFBC_5;
#define T_lbl_8056FFBC_5_MEMBERS \
    u8 p0[0xBB0]; \
    s32 fBB0;
struct T_lbl_8056FFBC_5 { T_lbl_8056FFBC_5_MEMBERS };

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;
typedef void Ret801C3E70;

typedef void Ret801C548C;
typedef const void *Arg801C548C;

void fn_801C4808(void *);

void fn_801A94AC(void *, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern s32 lbl_8056FF68;
 if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,slot*4)=0;
}

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

s32 fn_8019F284(void *, s32);

s32 fn_801C1A50(void *, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

void fn_801C2DEC(s32);

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);

void *fn_8001787C(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

M2C_UNK fn_80362BB0();

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

M2C_UNK fn_801BF154(u8 *);

s32 fn_801BFF68(void *, s32);

void fn_8037EEDC(void *, s32, s32);
void fn_801CDF04(s32, f32);

static inline s32 *Actor_TypeEntry(S_Actor_TypeEntry_801C1D1C *table, s32 id) {
    return table ? (s32 *)(table->f20 + id * 0x17C) : 0;
}
static inline BOOL Actor_TypeIsSet(s32 id) {
    return *Actor_TypeEntry(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50, id) != 0;
}

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

s32 fn_8019F8C0(void *);

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8039E28C(s32);

extern s32 lbl_805709A0;

struct ReadyActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 IsReady();
};
extern "C" { static inline s32 ReadyActor_IsReady(void *p) { return ((ReadyActor *)p)->IsReady(); } }
struct ActorVt;

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
};

extern "C" { static inline void ActorCommand951B4(void *p,s32 command) { ((ActorVt*)p)->v18(command); } }
extern "C" { static inline void ActorFinish951B4(void *p) { ((ActorVt*)p)->v42(); } }
extern "C" { static inline void ActorUpdate22(void *p) { ((ActorVt*)p)->v22(); } }
extern "C" { static inline void ActorUpdate23(void *p) { ((ActorVt*)p)->v23(); } }
extern "C" { static inline s32 ActorCheck25(void *p) { return ((ActorVt*)p)->v25(); } }
extern "C" { static inline s32 ActorCheck31(void *p) { return ((ActorVt*)p)->v31(); } }
extern "C" { static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } }
struct SelectVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual s32 v27(); virtual s32 v28(); virtual s32 v29(); virtual s32 v30(s32 arg0, s32 arg1);
    virtual s32 v31(); virtual s32 v32(s32 arg0, s32 arg1);
    virtual s32 v33(s32 arg0, s32 arg1, s32 arg2);
virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
virtual void v42(); virtual s32 v43(void *);
};

struct PartnerVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual s32 CanPair(void *other, s32 a, s32 b);
};
extern "C" { static inline s32 Actor_CanPair(void *p, void *other) { return ((PartnerVt *) p)->CanPair(other, 0, 0); } }
struct PairVt548C {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual s32 v43(void *other);
    virtual void v44(); virtual s32 v45(void *other);
};
extern "C" { static inline s32 PairCheck548C(void *p, void *other) { return ((PairVt548C *)p)->v43(other); } }

extern "C" { static inline void Actor_v44(void *p, s32 a, s32 b, s32 c) { ((ActorVt *) p)->v44(a, b, c); }
static inline void Actor_v50(void *p) { ((ActorVt *) p)->v50(); }
static inline void Actor_v45(void *p, s32 arg) { ((ActorVt *) p)->v45(arg); }
static inline s32 Actor_v20(void *p) { return ((ActorVt *)p)->v20(); }
static inline void Actor_v19(void *p) { ((ActorVt *)p)->v19(); } }
extern "C" { static inline void Actor_v18(void *p, s32 arg) { ((ActorVt *) p)->v18(arg); } }
extern "C" { static inline s32 Actor_v39(void *p) { return ((ActorVt *) p)->v39(); } }
extern "C" { static inline s32 Actor_v36(void *p) { return ((ActorVt *) p)->v36(); } }

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801C1D1C *actor, T_Actor_SetRotFrom_src *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801C1D1C *actor, T_Actor_SetPosFrom_src *src) {
    actor->fEC = src->f0;
    actor->fF0 = src->f4;
    actor->fF4 = src->f8;
    actor->fF8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
} }
struct FrameActor : ActorVt {
    u8 pad14[0x7A - 0x14];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
};

static inline f32 Lerp(f32 from, f32 to, f32 t) {
    return t * (to - from) + from;
}

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

extern "C" void *fn_8019F2E8(void *, s32, s32);

struct Vt10Obj {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

extern "C" s32 fn_801CC084(s32);

struct VtStageUnit {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
};

struct LoaderStageActor : VtStageUnit { virtual void *v2E(); };
extern "C" {
static inline void LoaderSetState191A08(void *p,s32 state) { ((StateHolder*)p)->state.SetState(state); }
static inline void LoaderDestroy191A08(void *p) { ((Vt10Obj*)p)->v0B(); }
static inline void LoaderNotify191A08(void *p,s32 state) { ((VtStageUnit*)p)->v12(state); }
static inline void LoaderStart191A08(void *p) { ((VtStageUnit*)p)->v2A(); }
static inline u32 &ActorTargetCountRef96AF4(void *p) { return M2C_FIELD(p,u32*,0xBB0); }
static inline void ActorBegin96AF4(void *p) { ((VtStageUnit*)p)->v16(); }
static inline void ActorDelete96AF4(void *p) { ((Vt10Obj*)p)->v03(); }
static inline void *LoaderChild191A08(void *p) { return ((LoaderStageActor*)p)->v2E(); }
}
struct VtHitActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A();
    virtual s32 CanHit(void *other);
};

extern "C" { static inline s32 Actor_CanHit(void *self, void *other) { return ((VtHitActor *)self)->CanHit(other); } }

struct FlagObj {
    u8 pad[4];
    u32 flag31 : 1;
    u32 flag30 : 1;
    u32 flag29 : 1;
};

#pragma cplusplus reset
typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

typedef void VisibilityUpdateReturn;
VisibilityUpdateReturn fn_801C355C();

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

void fn_801BD2D4(void *);

s32 fn_800B4718(void *);
M2C_UNK fn_801A64EC(Arg801A64EC, s32);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019B1C4(void);

void fn_8019B20C(void);

void fn_8019B310(void);

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on

#pragma cplusplus off
s32 fn_8019F1A4(void *arg0, u32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void * fn_8019F630(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_8019F690(s32 arg0, void *arg1, s32 *arg2);
#pragma cplusplus reset

extern "C" const char lbl_803C2BB0[];

#pragma push
#pragma cplusplus off
s32 fn_801A216C(void);

#pragma pop

extern "C" void fn_801B3BDC(void*);

extern "C" void fn_801A4B90(void *arg0);

#pragma cplusplus off
s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset

extern "C" M2C_UNK fn_8000ED4C(char *, ...);

#pragma cplusplus off
void * fn_801A6888(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

extern "C" void fn_801A6D88(void*);

extern "C" s32 fn_80169A2C(s32, s32, s32);

#pragma cplusplus off
void * fn_801A9248(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

#pragma push

#pragma push
#pragma cplusplus off
M2C_UNK fn_801AFA4C(void *arg0);

#pragma pop
#pragma cplusplus off
void fn_801AFC94(void *arg0);
#pragma cplusplus reset

extern "C" void fn_801B05AC(void *arg0);

#pragma cplusplus off
void fn_801B0EA0(u8 *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801B1968(void *arg0);
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
void fn_801B1B48(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4);

#pragma pop

extern "C" void fn_801B3C70(void *arg0,s32 arg1);

#pragma cplusplus off
void * fn_801B99F0(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" void fn_801B9B68(s32 arg0);
extern "C" void fn_801B9C84(void *arg0);

#pragma cplusplus off

void fn_801BE824(void *arg0, s32 arg1);

s32 fn_801BEBE8(void *);
void fn_801BE980(void *arg0);

s32 fn_801BECA8(void *arg0);

#pragma cplusplus on
extern "C" Ret801C548C fn_801C548C(Arg801C548C);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

s32 fn_801C0C48(void *arg0);

s32 fn_801C113C();

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801C1F98(Obj80406FD8 *arg0);
void fn_801C20F4(Obj80406FD8 *arg0);
void fn_801C21A0(Obj80406FD8 *arg0);
void fn_801C220C(T_fn_801C220C_arg0 *arg0);
void fn_801C2254(Obj80406FD8 *arg0);
void fn_801C2348(Obj80406FD8 *arg0);
void fn_801C23DC(Obj80406FD8 *arg0);
void fn_801C2630(Obj80406FD8 *arg0);
void fn_801C5D5C(void *arg0, s32 arg1);
M2C_UNK fn_801C612C(s32 arg0, s32 arg1);
void fn_801C6194(s32 arg0, s32 arg1);
void fn_801C619C(s32 arg0, s32 arg1);
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406FD8[20] = {
    0, 0, &fn_801C612C, &fn_801C20F4,
    &fn_801C21A0, &fn_801C220C, &fn_801C2254, &fn_801C2348,
    &fn_801C23DC, &fn_801C2630, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C1F98, 0, 0,
    &fn_801C6194, &fn_8019A3D0, &fn_801C619C, &fn_801C5D5C
};  /* 0x80406FD8 size 0x50 */

void *fn_801C1D1C(Obj80406FD8 *arg0,s32 arg1,void *arg2) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
void *fn_8000D760(s32);
void *fn_8016C240(void *);
void *fn_80163F20(void *,s32,s32);
void fn_801C577C(Obj80406FD8 *);
M2C_UNK fn_8000ECA8(const char *,...);
M2C_UNK fn_8000ED4C(char *,...);

extern const char lbl_803C4670[];

extern void *lbl_80570010;
void *p; s32 parent; s32 parent4;
fn_800177E8(arg0,arg1);
fn_8019A248((s32)arg0+0x34,(s32)arg2);
arg0->f10=lbl_80406FD8;
arg0->f34=lbl_80406FD8 + 14;
arg0->f0=0x534E5553;
lbl_80570010=arg0;
arg0->f48=(u8*)lbl_8056FFBC+0x64;
arg0->fAC=1.0f;
arg0->fB0=1.0f;
arg0->fA4=1.0f;
arg0->fA8=0.0f;
arg0->f58=0;
arg0->f50=0;
arg0->f60=0;
arg0->f7C=0;
arg0->f78=0;
arg0->f54=0;
arg0->f80=0;
arg0->f84=0;
arg0->f8C=0;
arg0->f90=0;
arg0->f88=0;
arg0->f68=0;
arg0->f94=0;
arg0->f70=0;
arg0->f98=0;
arg0->f64=0.0f;
fn_8037EEDC(arg0->f48,0,0x3020);
M2C_FIELD(arg0->f48,s32*,0x2F10)=0;
M2C_FIELD(arg0->f48,f32*,0xC)=1.0f;
M2C_FIELD(arg0->f48,s32*,0x2F58)=0;
p=fn_8000D760(0x8C); if(p) p=fn_8016C240(p);
M2C_FIELD(arg0->f48,void**,0)=p;
if(!M2C_FIELD(arg0->f48,void**,0)) goto fail;
p=fn_8000D760(0x48); if(p) {parent4=(s32)arg0; if(arg0) parent4=(s32)arg0+0x34; p=fn_801B99F0(p,parent4);}
arg0->f7C= (s32)(p); if(!p) goto fail;
p=fn_8001787C(0x34); if(p) p=(void*)fn_800177E8(p,(s32)arg0);
arg0->f74= (s32)(p); if(!p) goto fail;
p=fn_8001787C(0x34); if(p) p=(void*)fn_800177E8(p,(s32)arg0);
arg0->f78=p; if(!p) goto fail;
p=fn_8001787C(0x6A0); if(p) {parent=(s32)arg0; if(arg0) parent=(s32)arg0+0x34; p=fn_801A9248(p,(s32)arg0,parent);}
arg0->f54=p; if(!p) goto fail;
p=fn_8001787C(0x5C); if(p) {parent=(s32)arg0; if(arg0) parent=(s32)arg0+0x34; p=fn_80163F20(p,arg0->f74,parent);}
arg0->f94= (s32)(p); if(!p) goto fail;
p=fn_8001787C(0x108); if(p) {parent=(s32)arg0; if(arg0) parent=(s32)arg0+0x34; p=fn_801A6888(p,(s32)arg0,parent);}
arg0->f98=p; if(!p) goto fail;
fn_8000ECA8(lbl_803C4670);
return arg0;
fail:
fn_801C577C(arg0);
fn_8000ED4C((char*)lbl_803C4670+0x1C);
arg0->f4|=0x40000000;
return arg0;
}
#pragma global_optimizer reset

void fn_801C1F98(Obj80406FD8 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_801C577C(Obj80406FD8 *);
    extern const char lbl_803C4670[];
    extern void *lbl_80570010;

    fn_801C577C(arg0);
    lbl_80570010 = NULL;
    fn_8000ECA8(lbl_803C4670 + 0x4A);
    arg0->f18 |= 0x80000000;
}

void fn_801C1FEC(s32 arg0) {
void fn_80149A94(void *);
void fn_8014C6B0(void *);
void fn_801A4B90(void *);
extern void *lbl_80570010;
s32 flag;
Obj80406E20 *owner;
if(((Obj80406FD8 *)arg0)->f4&0x20000000) {
owner=((T_801C1D1C_52 *)((Obj80406FD8 *)arg0)->f48)->f4;
if(owner) {
if(((Obj80406FD8 *)arg0)->f80) {
fn_8014C6B0(((Obj80406FD8 *)arg0)->f80);
flag=0;
if((u32)(((T_801C1D1C_53 *)((Obj80406FD8 *)arg0)->f80)->f4C-1)<=14) flag=1;
if(flag || fn_801A216C()) {
if(lbl_80570010) M2C_FIELD(lbl_80570010,u32 *,0x58)&=~1;
owner->fA8&=~1;
}
}
if(((Obj80406FD8 *)arg0)->f84) fn_80149A94(((Obj80406FD8 *)arg0)->f84);
if(lbl_80570010) flag=((u32)((Obj80406FD8 *)lbl_80570010)->f58)&1;
else flag=0;
if(flag) {
owner->fA8|=1;
if(!fn_801C128C(owner)) fn_801A4B90(owner);
}
}
}
}

void fn_801C20F4(Obj80406FD8 *arg0) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_801AFA4C(void *);
    void fn_801B9B68(s32);
    s32 fn_801C5910(Obj80406FD8 *);
          void fn_801C5D58();
      Ret801C548C fn_801C548C(Arg801C548C);
    Obj80406FD8_f50 *temp_r4;
    s32 var_r0;

    if (((s32)arg0->f4) & 0x20000000) {
        fn_801AFA4C(arg0);
        fn_801B9B68(arg0->f7C);
        temp_r4 = arg0->f50;
        if (temp_r4 != NULL) {
            if (temp_r4->f1A8->f48 == 0) {
                var_r0 = 1;
            } else {
                var_r0 = temp_r4->fB0 & 0x80000000;
            }
            if (var_r0 != 0) {
                arg0->f50 = NULL;
            }
        }
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 == 0) {
            if (fn_801C5910(arg0) != 0) {
                fn_801C5D58(arg0);
            }
            fn_801C548C(arg0);
        }
    }
}

void fn_801C21A0(Obj80406FD8 *arg0) {
    M2C_UNK fn_801AFA4C(void *);
    void fn_801B9B68(s32);
    s32 fn_801C4220();
    M2C_UNK fn_801C5960(void *);
    s32 temp_r4;

    temp_r4 = ((s32)arg0->f4);
    if (temp_r4 & 0x20000000) {
        if ((temp_r4 & 2) && (fn_801C4220() != 0) && !(((s32)arg0->f4) & 4)) {
            fn_801C5960(arg0);
        }
        fn_801AFA4C(arg0);
        fn_801B9B68(arg0->f7C);
    }
}

void fn_801C220C(T_fn_801C220C_arg0 *arg0) {
    extern void *lbl_8056FFC8;
    
    extern void *lbl_8056FF7C;
    M2C_UNK fn_8001A7F8(void *, f32);
    f32 step;
    u32 masked;

    if (arg0->f4 & 0x20000000) {
        masked = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        if (lbl_8056FF7C != NULL) {
            fn_8001A7F8(lbl_8056FF7C, step);
        }
    }
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801C2254(Obj80406FD8 *arg0) {
    extern void *lbl_8056FFBC;
    void *obj;
    u32 n;
    void **base;
    s32 i;
    u32 j;

    if (arg0->f4 & 0x20000000) {
        obj = arg0->f48;
        base = (void **) ((u8 *) obj + 0x34);
        n = M2C_FIELD(obj, u32 *, 0x1C0);
        for (i = 0; i < n; i++) {
            fn_801B3C70(base[i], 1);
        }
        for (i = 0; i < n; i++) {
            fn_801B0EA0(base[i]);
        }
        for (i = 1; i >= 0; i--) {
            if (i != 1) {
                for (j = 0; j < n; j++) {
                    if (((T_801C1D1C_54 *)base[j])->fB0 & 0x800) {
                        fn_801B3C70(base[j], i);
                    }
                }
            }
        }
        fn_801AFA4C(arg0);
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 == 2) {
            fn_801B05AC(arg0);
        }
    }
}
#pragma opt_lifetimes reset

void fn_801C2348(Obj80406FD8 *arg0) {
    M2C_UNK fn_80363004(s32);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362BB0();
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    s32 temp_r31;
    f32 scale;

    if (((s32)arg0->f4) & 0x20000000) {
        fn_80363004(lbl_805709A0);
        fn_80362950(lbl_805709A0);
        arg0->f4C = M2C_FIELD(((S80362BB0 *)lbl_805709A0)->f120, u16 *, 0x42);
        temp_r31 = lbl_805709A0;
        fn_80362BB0(temp_r31);
        ((T_801C1D1C_2 *)((S80362BB0 *)temp_r31)->f120)->f42 = 0x1B58;
        fn_8019B310();
        scale = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f40;
        fn_801CDF04(lbl_805709A0, M2C_FIELD(arg0->f48, f32 *, 0xC) * scale);
    }
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801C23DC(Obj80406FD8 *arg0) {
void fn_80175364(void *,s32);
void fn_801B1B48(void *,void *,void *,void *,void *);
M2C_UNK fn_80369B88(s32,void *);
M2C_UNK fn_80369B0C(s32,void *);
M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8036E2B0(void *);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,s32);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_80363074(s32);
extern s32 lbl_805709A0;
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 params[5];
struct V4 direction,position,temp;
S80362BB0 *gfx;
u32 j,count;
u32 offset;
s32 offset1;
void *camera,*p,*entry,*owner;
s32 id;
if(arg0->f4&0x20000000) {
p=arg0->f48;
gfx=(void*)lbl_805709A0;
count=((S801B0EA0 *)p)->f1C0;
fn_8019B1C4();
{
u32 i;
for(i=0,offset1=0;i<count;offset1+=4,i++) {
p=M2C_FIELD((u8*)arg0->f48+offset1,void**,0x34);
if(((S801B0EA0 *)p)->fB0&0x400) fn_801B1968(p);
}
}
fn_8019B20C();
camera=((S80362BB0_f180 *)gfx->f180)->fC;
if(camera) {
fn_80369B88((s32)camera,&direction);
fn_80369B0C((s32)camera,&temp);
position.w=temp.w;
position.x=0.0f;position.y=0.0f;position.z=0.0f;
} else {
direction.x=0.0f;direction.y=-1.0f;direction.z=0.0f;direction.w=1.0f;
position.w=1.0f;position.x=0.0f;position.y=0.0f;position.z=0.0f;
}
fn_803A1100((struct Quat*)&direction,(struct Quat*)&direction);
owner=0;
params[4]=0;params[0]=0;params[1]=0;params[2]=0;params[3]=0;
fn_80175364(params,5);
p=((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;
((S801B0EA0 *)p)->fF4&=~8;
p=((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;
((S801B0EA0 *)p)->fF4&=~16;
fn_8039E28C(fn_80362980(lbl_805709A0));
fn_80362BB0((s32)gfx);
p=gfx->f120;
((S801B0EA0 *)p)->f42=4000;
fn_8036E2B0(p);
fn_8036E4CC(1,1);
if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void**,0x7C);
p=((T_fn_801C23DC_owner *)owner)->f4C;
entry=((S801B0EA0 *)p)->f48;
if(!entry || !((S801B0EA0 *)p)->f44) id=0; else id=*(s32*)entry;
fn_8036E4D0(id,0);
for(offset=0,j=0;offset<count;j+=4,++offset) {
p=M2C_FIELD((u8*)arg0->f48+j,void**,0x34);
if(((S801B0EA0 *)p)->fB0&0x1000) {
entry=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
if(entry) { id=((T_lbl_8056FF68 *)lbl_8056FF68)->f8+0xB0; entry=(u8*)((S_Actor_TypeEntry_801C1D1C *)entry)->f40+(((u32*)lbl_8056FF68)[(u32)id]&15)*0x28; }
else entry=0;
fn_801B1B48(p,entry,&direction,&position,params);
}
}
fn_8036E3A4();
fn_80362968(lbl_805709A0);
fn_80363074((s32)gfx);
}
}
#pragma pop

void fn_801C2630(Obj80406FD8 *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    extern void *lbl_8056FF7C;
    extern void *lbl_8056FFC8;

    f32 max;
    f32 speed;
    f32 t;
    f32 v;
    T_lbl_8056FFC8 *p;
    if (arg0->f4 & 0x20000000) {
        fn_801B9C84(((void *)arg0->f7C));
        fn_801AFC94(arg0);
        if (lbl_8056FF7C != 0) fn_8001AAF0((s32)lbl_8056FF7C);
        v = 0.0f;
        if (v != arg0->fA8) {
            p = lbl_8056FFC8;
            v = (p->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? v : p->f50;
            speed = arg0->fA8;
            max = 1.0f;
            t = speed * v + arg0->fA4;
            arg0->fA4 = t;
            if (t > max) {
                arg0->fA4 = max;
                arg0->fA8 = 0.0f;
            }
            M2C_FIELD(arg0->f48, f32 *, 0xC) = Lerp(arg0->fAC, arg0->fB0, arg0->fA4);
        }
        p = lbl_8056FFC8;
        arg0->f64 = arg0->f64 + ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : p->f50);
    }
}

s32 fn_801C2730(Obj80406FD8 *arg0,s32 arg1) {
s32 fn_8016CD64(void *,s32,void **);
void *fn_8014C320(void *,s32,void *);
void *fn_801499B8(void *,s32,void *);
void *fn_80156ED8(void *,s32,void *);
void *fn_8015FB5C(void *,s32,void *);
void fn_8014D488(void *,s32);
void fn_80149E6C(void *,s32);
void fn_8015FE88(void *,s32);
void *p;
void *parent;
void **data=arg0->f48;
if(!fn_8016CD64(*data,arg1,data)) goto fail;
p=arg0->f80;
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f80=NULL;
}
p=fn_8001787C(0x1FC);
if(p) {
parent=arg0;
if(arg0) parent=(u8*)arg0+0x34;
p=fn_8014C320(p,arg0->f74,parent);
}
arg0->f80=p;
if(!p) goto fail;
p=arg0->f84;
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f84=NULL;
}
p=fn_8001787C(0x19C);
if(p) {
parent=arg0;
if(arg0) parent=(u8*)arg0+0x34;
p=fn_801499B8(p,arg0->f74,parent);
}
arg0->f84=p;
if(!p) goto fail;
p=arg0->f8C;
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f8C=NULL;
}
p=fn_8001787C(0x228);
if(p) {
parent=arg0;
if(arg0) parent=(u8*)arg0+0x34;
p=fn_80156ED8(p,arg0->f74,parent);
}
arg0->f8C=p;
if(!p) goto fail;
p=arg0->f90;
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f90=NULL;
}
p=fn_8001787C(0x1A8);
if(p) {
parent=arg0;
if(arg0) parent=(u8*)arg0+0x34;
p=fn_8015FB5C(p,arg0->f74,parent);
}
arg0->f90=p;
if(!p) goto fail;
fn_8014D488(arg0->f80,M2C_FIELD(*((void **)arg0->f48),s32*,0x60));
fn_80149E6C(arg0->f84,M2C_FIELD(*((void **)arg0->f48),s32*,0x60));
fn_8015FE88(arg0->f90,M2C_FIELD(*((void **)arg0->f48),s32*,0x60));
return 1;
fail:
p=arg0->f80;
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f80=NULL;
}
p=arg0->f84;
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f84=NULL;
}
p=arg0->f8C;
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f8C=NULL;
}
p=arg0->f90;
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f90=NULL;
}
arg0->f4|=0x40000000;
return 0;
}

s32 fn_801C29B0(T_fn_801C29B0_arg0 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8016CFC0(s32, s32, s32, s32 *);
    s32 *temp_r6;

    temp_r6 = arg0->f48;
    if (fn_8016CFC0(*temp_r6, arg1, arg2, temp_r6) != 0) {
        return 1;
    }
    arg0->f4 = (s32) (arg0->f4 | 0x40000000);
    return 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80164050(s32);

extern "C" M2C_UNK fn_8016C368(s32);
extern "C" M2C_UNK fn_801C2A04(s32 arg0) {
    ActorVt *a;
    ActorVt *b;
    ActorVt *c;
    ActorVt *d;

    fn_801A6D88(((Obj80406FD8 *)arg0)->f98);
    fn_801A94AC(((Obj80406FD8 *)arg0)->f54, 0);
    fn_80164050(((Obj80406FD8 *)arg0)->f94);
    fn_801C2DEC(arg0);
    a = ((ActorVt *)((Obj80406FD8 *)arg0)->f80);
    if (a != NULL) {
        a->v11();
        ((Obj80406FD8 *)arg0)->f80 = NULL;
    }
    b = ((ActorVt *)((Obj80406FD8 *)arg0)->f84);
    if (b != NULL) {
        b->v11();
        ((Obj80406FD8 *)arg0)->f84 = NULL;
    }
    c = ((ActorVt *)((Obj80406FD8 *)arg0)->f8C);
    if (c != NULL) {
        c->v11();
        ((Obj80406FD8 *)arg0)->f8C = NULL;
    }
    d = ((ActorVt *)((Obj80406FD8 *)arg0)->f90);
    if (d != NULL) {
        d->v11();
        ((Obj80406FD8 *)arg0)->f90 = NULL;
    }
    fn_8016C368(*((s32 *)((Obj80406FD8 *)arg0)->f48));
}
#pragma cplusplus reset

void fn_801C2AEC(void *arg0, const void *arg1) {
    M2C_UNK fn_80149EE8(s32, s32);
    M2C_UNK fn_8014D518(s32, s32);
    M2C_UNK fn_801578CC(s32, s32);
    M2C_UNK fn_8015FF18(s32, s32);

    fn_8014D518(((T_fn_801C2AEC_arg0 *)arg0)->f80, ((T_fn_801C2AEC_arg1 *)arg1)->f48);
    fn_80149EE8(((T_fn_801C2AEC_arg0 *)arg0)->f84, ((T_fn_801C2AEC_arg1 *)arg1)->f58);
    fn_801578CC(((T_fn_801C2AEC_arg0 *)arg0)->f8C, ((T_fn_801C2AEC_arg1 *)arg1)->f4C);
    fn_8015FF18(((T_fn_801C2AEC_arg0 *)arg0)->f90, ((T_fn_801C2AEC_arg1 *)arg1)->f50);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801C2B50(Obj80406FD8 *arg0) {
void *fn_80140C68(void*,void*,s32,void*,void*,s32);
extern s32 lbl_8056FF68; extern s32 lbl_8056FF6C;
extern const char lbl_803C4670[];
void fn_801C2DEC(s32);
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v;
s32 stride, off; T_fn_801C2B50_data *data; u32 i; s32 value; void *obj,*entry,*table,*resource,*base,*actor,*manager; u32 index,id;
data=*(void**)arg0->f48;
if(!(data->f4&0x20000000)) return 0;
if(((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f20C>=data->f5C) {fn_8000ED4C((char*)lbl_803C4670+0x62);return 0;}
fn_801C2DEC((s32)arg0);
M2C_FIELD(arg0->f48,u32*,0x1C0)=data->f50[((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f20C];
if(M2C_FIELD(arg0->f48,u32*,0x1C0)>99) {fn_8000ED4C((char*)lbl_803C4670+0x95,99,M2C_FIELD(arg0->f48,u32*,0x1C0));M2C_FIELD(arg0->f48,u32*,0x1C0)=99;}
fn_800A6B68(&v,1,5);
if(v.type==0)i=v.value.i;else if(v.type==1)i=(s32)v.value.f;else i=0;
if((s32)&v.obj!=0){obj=v.obj;if(obj && --((T_fn_801C2B50_obj *)obj)->f8==0)fn_8037D0E8(obj,0);}
if((s32)i!=1 && lbl_8056FF6C==0)((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f38=99;
M2C_FIELD(arg0->f48,u32*,0x350)=0;
for(i=0,stride=0,off=0;i<M2C_FIELD(arg0->f48,u32*,0x1C0);stride+=0x54,off+=4,i++){
table=data->f4C;index=((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f20C;
if(!table || !(table=((void**)table)[index]) || i>=data->f50[index])entry=NULL;else entry=(u8*)table+stride;
resource=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;id=((T_fn_801C2B50_entry *)entry)->f14;
if(resource)resource=(u8*)((S_Actor_TypeEntry_801C1D1C *)resource)->f20+id*0x17C;else resource=NULL;
value=*(s32*)resource!=0;
base=arg0;if(arg0)base=(u8*)arg0+0x34;
actor=fn_80140C68(arg0->f78,base,i,data,entry,value);
M2C_FIELD((u8*)arg0->f48+off,void**,0x34)=actor;
manager=arg0->f48;actor=M2C_FIELD((u8*)manager+off,void**,0x34);
if(!actor || ((T_fn_801C2B50_actor *)actor)->f4&0x40000000)goto fail;
M2C_FIELD((u8*)manager+M2C_FIELD(manager,u32*,0x350)*4,void**,0x1C4)=actor;
M2C_FIELD(arg0->f48,u32*,0x350)++;
}
arg0->f4|=0x20000000;return 1;
fail:
fn_801C2DEC((s32)arg0);return 0;
}
#pragma global_optimizer reset

#pragma cplusplus on

extern "C" void fn_801C2DEC(s32 arg0) {
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 i;
    ActorVt *p;
    void *res;
    u32 flags;

    if (((T_lbl_8056FF68 *)lbl_8056FF68)->f284 != 0) {
        res = fn_8019F2E8((u8 *)lbl_8056FFBC + 0x64, ((T_lbl_8056FF68 *)lbl_8056FF68)->f284, 0);
        if (res != NULL) {
            fn_801BD2D4(res);
        }
    }
    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->f284 = 0;
    }
    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->f288 = 0;
    }
    if (M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0x1C0) != 0) {
        for (i = M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0x1C0) - 1; i >= 0; i--) {
            p = M2C_FIELD(((u8 *)((Obj80406FD8 *)arg0)->f48) + i * 4, ActorVt **, 0x34);
            if (p != NULL) {
                p->v11();
                M2C_FIELD(((u8 *)((Obj80406FD8 *)arg0)->f48) + i * 4, s32 *, 0x34) = 0;
            }
        }
    }
    fn_8037EEDC(((u8 *)((Obj80406FD8 *)arg0)->f48) + 0x34, 0, 0x18C);
    fn_8037EEDC(((u8 *)((Obj80406FD8 *)arg0)->f48) + 0x1C4, 0, 0x18C);
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0x1C0) = 0;
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0x350) = 0;
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0x4) = 0;
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0xCDC) = 0;
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0x2F0C) = 0;
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0x4E0) = 0;
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0xB4C) = 0;
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0xCE4) = 0;
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0x2F5C) = 0;
    M2C_FIELD(((Obj80406FD8 *)arg0)->f48, s32 *, 0x2F60) = 0;
    flags = ((Obj80406FD8 *)arg0)->f4 & ~0x20000000;
    ((Obj80406FD8 *)arg0)->f50 = 0;
    ((Obj80406FD8 *)arg0)->f4 = flags;
}
#pragma cplusplus reset

void fn_801C2F74(S_Body801C4808_801C1D1C *arg0) {
    S_Body801C4808_801C1D1C_f48 *temp_r4;

    temp_r4 = arg0->f48;
    if ((s32) temp_r4->f4 != 0) {
        temp_r4->f4 = 0;
        ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->fCDC = 0;
        ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->fB4C = 0;
        ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->fCE4 = 0;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800A6B68(void *,s32,s32);

extern "C" void fn_8016FB80(s32);
extern "C" void fn_801C2FA8(void *arg0,s32 arg1,s32 arg2) {
extern const char lbl_803C4670[];
extern s32 lbl_8056FF6C;
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

Variant v;
s32 result;
void *manager;
void *p;
u32 i,count;
s32 offset;
manager=((Obj80406FD8 *)arg0)->f48;
if((u8*)manager+0x1C4==NULL) {fn_8000ED4C((char*)lbl_803C4670+0xCA);return;}
void *obj=NULL;
count=M2C_FIELD(manager,u32*,0x1C0);
for(i=0,offset=0;i<count;i++,offset+=4) {
p=M2C_FIELD((void*)((u32)manager+offset),void**,0x34);
if((u32)arg1==((u32)((S801A67E0 *)p)->f90)){obj=p;break;}
}
if(!obj){fn_8000ED4C((char*)lbl_803C4670+0x107);return;}
if(((S801A67E0 *)obj)->fAC&1){fn_8000ED4C((char*)lbl_803C4670+0x142);M2C_FIELD(((Obj80406FD8 *)arg0)->f48,s32*,4)=0;return;}
if(((S801A67E0 *)obj)->f3F8!=3){
M2C_FIELD(manager,void**,4)=obj;
if(!lbl_8056FF6C) ((T_lbl_8056FF68 *)lbl_8056FF68)->f1C=arg1;
fn_800A6B68(&v,1,5);
if(v.type==0) result=v.value.i;else if(v.type==1) result=(s32)v.value.f;else result=0;
if(&v.obj!=NULL){void *ref=v.obj;if(ref){s32 refs=((T_fn_801C2FA8_ref *)ref)->f8-1;((T_fn_801C2FA8_ref *)ref)->f8=refs;if(!refs)fn_8037D0E8(ref,0);}}
if(result!=2 && (((S801A67E0 *)obj)->f54&0x4000)){fn_8019C7D0(lbl_8056FF88,((S801A67E0 *)obj)->f454,0);fn_8016FB80(1);}
((StateObj*)((u8*)arg0+0x34))->SetState(8);
fn_801BE824(obj,arg2);
fn_801A5B18(obj,3,0,0,1,0.0f);
}
}

#pragma cplusplus reset

void fn_801C319C(void *arg0) {
extern void *lbl_8056FFBC;
s32 off;
u32 i;
u32 count;
S801BECA8 *item;
u32 pos;
s32 posoff;
u32 j;
T_fn_801C319C_other *other;
M2C_FIELD(((Obj80406FD8 *)arg0)->f48,u32*,0x4E0)=0;
count=M2C_FIELD(((Obj80406FD8 *)arg0)->f48,u32*,0x350);
for(i=0,off=0;i<count;off+=4,i++) {
item=M2C_FIELD((u8*)((Obj80406FD8 *)arg0)->f48+off,void**,0x1C4);
if(fn_801BECA8(item)) {
for(pos=0,posoff=0;pos<M2C_FIELD(((Obj80406FD8 *)arg0)->f48,u32*,0x4E0) && (other=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD((u8*)((Obj80406FD8 *)arg0)->f48+posoff,s32*,0x354)),item->f98>=other->f98);posoff+=4,pos++) {}
for(j=M2C_FIELD(((Obj80406FD8 *)arg0)->f48,u32*,0x4E0);j>pos;j--) {
M2C_FIELD((u8*)((Obj80406FD8 *)arg0)->f48+j*4,s32*,0x354)=M2C_FIELD((u8*)((Obj80406FD8 *)arg0)->f48+j*4,s32*,0x350);
}
M2C_FIELD((u8*)((Obj80406FD8 *)arg0)->f48+pos*4,s32*,0x354)=item->f90;
M2C_FIELD(((Obj80406FD8 *)arg0)->f48,u32*,0x4E0)++;
}
}
}

#pragma cplusplus on

extern "C" M2C_UNK fn_801C6614(void *);
#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_loop_invariants off
extern "C" void fn_801C3378(Obj80406FD8 *arg0) {

extern const char lbl_803C4670[];
extern u8 lbl_8044AF00[];
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
void *obj;
s32 off;
s32 first;
u32 i;
s32 count;
s32 mode;
BOOL unset;
fn_801C319C(arg0);
mode=fn_8019F8C0((void*)((s32)arg0+0x34));
first=1;
for(;;) {
count=M2C_FIELD(arg0->f48,u32*,0x4E0);
for(i=0,off=0;i<(u32)count;off+=4,i++) {
obj=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD((u8*)arg0->f48+off,s32*,0x354));
if(((T_lbl_8056FF68 *)lbl_8056FF68)->f10<=((S801A67E0 *)obj)->f98) {
((StateObj*)((s32)arg0+0x34))->SetState(7);
((StateObj*)((s32)arg0+0x34))->SetState(6);
}
if(fn_801C128C(obj)) {
((T_lbl_8044AF00 *)lbl_8044AF00)->f630=0;
fn_801BF154((u8*)obj);
if(first) {
s16 value=((S801A67E0 *)obj)->f78;
((S801A67E0 *)obj)->f7A=value;
((S801A67E0 *)obj)->f7C=value;
if(!fn_801C6614(obj)) {
((S801A67E0 *)obj)->f98=fn_801BEBE8(obj);
((S801A67E0 *)obj)->f9C++;
fn_8000ECA8(lbl_803C4670+0x178,((S801A67E0 *)obj)->f90,((S801A67E0 *)obj)->f94);
continue;
}
}else fn_801C6614(obj);
}
if(mode==0x15 && (unset=fn_801CC084(((S801A67E0 *)obj)->f94)==0,unset) && !fn_8019F2E8((u8*)lbl_8056FFBC+0x64,((S801A67E0 *)obj)->f94+0xC350,0)) {
((S801A67E0 *)obj)->f98=fn_801BEBE8(obj);
continue;
}
fn_801C319C(arg0);
fn_801C2FA8(arg0,((S801A67E0 *)obj)->f90,1);
return;
}
if(first){first=0;fn_801C319C(arg0);}else break;
}
fn_8000ED4C((char*)lbl_803C4670+0x19E);
}
#pragma pop
#pragma cplusplus off
VisibilityUpdateReturn fn_801C355C(S_Body801C4808_801C1D1C *arg0);
#pragma cplusplus reset

VisibilityUpdateReturn fn_801C355C(S_Body801C4808_801C1D1C *arg0) {
 u32 n,i; void *first,*second,*p,*q;
 n=((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f1C0;
 for(i=0;i<n;i++){p=M2C_FIELD((u8*)arg0->f48+i*4,void**,0x34); ((T_fn_801C355C_p *)p)->fB0|=1;}
 first=0; second=0;
 if(M2C_FIELD(M2C_FIELD((u8*)lbl_8056FFBC+0x64,void**,4),s32*,0x3B4)==1){
 first=fn_8019F630((u8*)lbl_8056FFBC+0x64,0);
 if(((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f2F10==1)second=fn_8019F630((u8*)lbl_8056FFBC+0x64,1);
 }
 { u32 off,j,count; count=0;
 for(j=0,off=0;j<n;j++,off+=4){
 p=M2C_FIELD((u8*)arg0->f48+off,void**,0x34);
 if(p==((T_lbl_8056FFBC *)lbl_8056FFBC)->f68){
 ((T_fn_801C355C_p *)p)->fB0&=~1;
 q=((T_fn_801C355C_p *)p)->f46C;if(q)((T_fn_801C355C_p_f46C *)q)->fB0&=~1;
 }else if(p==first||p==second)((T_fn_801C355C_p *)p)->fB0&=~1;
 else if((((T_fn_801C355C_p *)p)->fA4&0x1000000)&&count<15){
 ((T_fn_801C355C_p *)p)->fB0&=~1;q=((T_fn_801C355C_p *)p)->f46C;
 if(q){if(((T_fn_801C355C_q *)q)->fB0&1){count++;((T_fn_801C355C_p_f46C *)q)->fB0&=~1;}}else count++;
 }else if(((T_fn_801C355C_p *)p)->f54&0x20)((T_fn_801C355C_p *)p)->fB0&=~1;
 }
 }
 for(i=0;i<n;i++){
 p=M2C_FIELD((u8*)arg0->f48+i*4,void**,0x34);
 if(((T_fn_801C355C_p *)p)->f46C&&!(((T_fn_801C355C_p *)p)->f46C->fB0&1))((T_fn_801C355C_p *)p)->fB0&=~1;
 }
}

#pragma cplusplus reset

M2C_UNK fn_801C3858(S_Body801C4808_801C1D1C *arg0) {
    u32 count;
    u32 i;
    T_fn_801C3858_p *p;

    count = ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f1C0;
    for (i = 0; i < count; i++) {
        p = M2C_FIELD((u8 *) arg0->f48 + i * 4, void **, 0x34);
        p->fB0 &= 0xFFFFFFFE;
    }
}

void fn_801C3994(Obj80406FD8 *arg0, f32 farg0, f32 farg1) {

    if (farg1 <= 0.00100000005f) {
        arg0->fA4 = 1.0f;
        arg0->fA8 = 0.0f;
        arg0->fAC = farg0;
        arg0->fB0 = farg0;
        M2C_FIELD(arg0->f48, f32 *, 0xC) = farg0;
        return;
    }
    arg0->fAC = M2C_FIELD(arg0->f48, f32 *, 0xC);
    arg0->fB0 = farg0;
    arg0->fA4 = 0.0f;
    arg0->fA8 = 1.0f / farg1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *fn_801C39F0(void *arg0, s32 arg1, u32 arg2, s32 arg3, const Vec4Copy *arg4, const Vec4Copy *arg5, s32 arg6) {

extern s32 lbl_8056FF6C;
extern s32 lbl_8056FF68;

extern const char lbl_803C4670[];
void *fn_80140C68(void *,void *,s32,void *,void *,s32);
struct { s32 zero; u32 entry[4]; s32 id; Vec4Copy pos; u32 rot[4]; Vec4Copy scale; s32 flag; s32 tail[2]; } data;

void *table;
void *resource;

void *manager;
void *counterManager;
void *actorBase;
void *initial;
void *base;
void *game;
void *entry;
s32 enabled;
f32 w,z,y,x;
u32 rw,rz,ry,rx;
u32 last;
s32 zero;
initial=((Obj80406FD8 *)arg0)->f48;
if((u32)(M2C_FIELD(initial,u32*,0x1C0)-1)>=99) return NULL;
game=lbl_8056FFBC;
table=((T_lbl_8056FFBC *)game)->f64;
base=((T_lbl_8056FFBC_f64 *)table)->f54;
if(!base || arg2>=((T_lbl_8056FFBC_f64 *)table)->f58) entry=NULL;
else entry=(u8*)base+arg2*16;
if(!entry) { fn_8000ED4C((char*)lbl_803C4670+0x1CD,arg2); return NULL; }
base=((T_lbl_8056FFBC *)game)->f50;
if(base) resource=(u8*)((S_Actor_TypeEntry_801C1D1C *)base)->f20+arg3*0x17C; else resource=NULL;
fn_8037EEDC(((u8*)&data),0,0x54);
zero=0;
data.zero=zero;
x=arg4->x;
data.entry[0]=M2C_FIELD(entry,u32*,0);
y=arg4->y;
data.entry[1]=M2C_FIELD(entry,u32*,4);
z=arg4->z;
data.entry[2]=M2C_FIELD(entry,u32*,8);
w=arg4->w;
last=M2C_FIELD(entry,u32*,12);
rx=((T_fn_801C39F0_arg5 *)arg5)->f0;ry=((T_fn_801C39F0_arg5 *)arg5)->f4;rz=((T_fn_801C39F0_arg5 *)arg5)->f8;rw=((T_fn_801C39F0_arg5 *)arg5)->fC;
data.entry[3]=last;
data.id=arg3;
data.pos.x=x;data.pos.y=y;data.pos.z=z;data.pos.w=w;
data.rot[0]=rx;data.rot[1]=ry;data.rot[2]=rz;data.rot[3]=rw;
data.scale.x=1.0f; data.scale.y=1.0f; data.scale.z=1.0f; data.scale.w=1.0f;
data.flag=zero;
if((s32)(((S801A67E0 *)resource)->f0!=0)==1) fn_8019F690(arg3,((u8*)&data)+24,(s32*)(((u8*)&data)+72));
if(arg6<0) {arg6=((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f38;if(!lbl_8056FF6C) ((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f38=arg6+1;}
enabled=((S801A67E0 *)resource)->f0!=0;
actorBase=arg0;
if(arg0) actorBase=(u8*)arg0+0x34;
resource=fn_80140C68(((Obj80406FD8 *)arg0)->f78,actorBase,arg6,table,((u8*)&data),enabled);
if(!resource) return NULL;
manager=((Obj80406FD8 *)arg0)->f48;
M2C_FIELD((u8*)manager+M2C_FIELD(manager,u32*,0x1C0)*4,void**,0x34)=resource;
counterManager=((Obj80406FD8 *)arg0)->f48;
M2C_FIELD(counterManager,s32*,0x1C0)++;
manager=((Obj80406FD8 *)arg0)->f48;
M2C_FIELD((u8*)manager+M2C_FIELD(manager,u32*,0x350)*4,void**,0x1C4)=resource;
counterManager=((Obj80406FD8 *)arg0)->f48;
M2C_FIELD(counterManager,s32*,0x350)++;
((S801A67E0 *)resource)->f4A4=arg1;
((S801A67E0 *)resource)->f4A8=arg2;
((S801A67E0 *)resource)->f98=fn_801BEBE8(resource);
#pragma cplusplus on
if(fn_801BFF68(resource,1)) ((ActorVt*)resource)->v48();
#pragma cplusplus reset
return resource;
}
#pragma global_optimizer reset

f32 fn_801C3C78(void *arg0, s32 arg1, T_fn_801C3C78_arg2 *arg2, T_fn_801C3C78_arg3 *arg3, T_fn_801C3C78_arg4 *arg4, T_fn_801C3C78_arg5 *arg5, s32 arg6, s32 arg7) {
M2C_UNK fn_8016F50C(s32,s32,void *,void *,s32);
void fn_801CDD3C(void *,void *,s32,s32);
f32 fn_8036EC88(s32);
M2C_UNK fn_8036EEEC(s32,void *,void *,void *);
f32 fn_80377728(void *,void *);
f32 fn_8039DF9C(f32,f32);
extern void *lbl_8056FFBC;
extern s32 lbl_805709A0;
extern void *lbl_8056FFE8;
extern void *lbl_8056FF88;
f32 matrix[12];
struct V4 eye, target;
s32 ctx, cam, obj;
f32 distance;
fn_801C8D28(arg2);
arg4->f0=arg2->f29C;
arg4->f4=arg2->f2A0;
arg4->f8=arg2->f2A4;
arg4->fC=arg2->f2A8;
fn_801C8D28(arg3);
arg5->f0=arg3->f29C;
arg5->f4=arg3->f2A0;
arg5->f8=arg3->f2A4;
arg5->fC=arg3->f2A8;
if(arg6) *(f32 *)arg6=arg2->f298;
if(arg7) *(f32 *)arg7=arg3->f298;
if(!arg1) return fn_8039DF9C(arg4->f0-arg5->f0,arg4->f8-arg5->f8);
ctx=((S80362BB0 *)lbl_805709A0)->f28;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f90) {
if(lbl_8056FFE8) cam=((T_lbl_8056FFE8 *)lbl_8056FFE8)->f140;
else cam=0;
} else cam=((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
if(lbl_8056FF88) obj=M2C_FIELD(lbl_8056FF88,s32 *,0x8C);
else obj=0;
fn_8016F50C(obj,cam,&eye,&target,0);
fn_801CDD3C(matrix,&eye,(s32)&target,0);
fn_8036EEEC(ctx,matrix,arg4,arg4);
fn_8036EEEC(ctx,matrix,arg5,arg5);
if(arg6) {
distance=fn_80377728(&eye,arg4);
*(f32 *)arg6*=fn_8036EC88(ctx)/distance;
}
if(arg7) {
distance=fn_80377728(&eye,arg5);
*(f32 *)arg7*=fn_8036EC88(ctx)/distance;
}
return fn_80377728(arg4,arg5);
}

Ret801C3E70 fn_801C3E70(S_Body801C4808_801C1D1C *arg0) {
    s32 fn_801C3EDC(void *, s32, void *);
    S_Body801C4808_801C1D1C_f48 *p;

    p = arg0->f48;
    ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f2F0C = fn_801C3EDC(arg0, p->f4, (u8 *) p + 0x2EF0);
    ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f2F14 = 0;
    p = arg0->f48;
    if (p->f2F0C != 0) {
        p->f2F18 = p->f2EF0;
    } else {
        p->f2F18 = 0;
    }
}
s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2);

s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2) {
    u32 n;
    void **list;
    u32 count;
    u32 i;
    T_fn_801C3EDC_item *item;
    u32 keys[8];
    u32 j;
    u32 k;
    u32 d;

    count = 0;
    if (!arg1) {
        return 0;
    }
    if (!(((T_fn_801C3EDC_arg1 *)arg1)->f60 & 8)) {
        return 0;
    }
    n = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
    list = (void **)((u8 *)lbl_8056FFBC + 0x228);
    for (i = 0; i < n; i++) {
        item = *list;
        if (item != (void *)arg1
            && item->f48 == ((T_fn_801C3EDC_arg1 *)arg1)->f48
            && ((T_fn_801C3EDC_arg1 *)arg1)->f454 == item->f454
            && (item->f60 & 8)
            && !(item->fAC & 0x30D)) {
            d = fn_80169A2C(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50), ((T_fn_801C3EDC_arg1 *)arg1)->f94,
                            item->f94);
            for (j = 0; j < count && d <= keys[j]; j++) {
            }
            for (k = count; k > j; k--) {
                keys[k] = keys[k - 1];
                ((u32 *)arg2)[k] = ((u32 *)arg2)[k - 1];
            }
            keys[j] = d;
            ((u32 *)arg2)[j] = item->f90;
            count++;
        }
        list++;
    }
    return count;
}

void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_801CC084(s32);
char *fn_801CD5DC(s32,s32);
void *fn_801CC8E8(void *,void *,const char *,s32);
void fn_801CCE20(void *,s32,s32);
void fn_801CCE4C(void *,s32,s32);
void *fn_8001787C(s32); s32 fn_800116AC(void);
extern void *lbl_8056FFBC; extern const char lbl_803C4670[];
void *p; s32 value; void *obj; s32 check;
((Obj80406FD8 *)arg0)->f9C=arg1;
((Obj80406FD8 *)arg0)->fA0=arg2;
p=(void *)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,arg1);
if(p) {
check=fn_801CC084(((T_fn_801C410C_p *)p)->f94)==0;
if(check) {
value=(s32)fn_801CD5DC(((T_fn_801C410C_p *)p)->f94,M2C_FIELD(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f20,s32 *,arg2*0x17C)!=0);
obj=fn_8001787C(0x58);
if(obj) obj=fn_801CC8E8(obj,arg0,lbl_803C4670+0x202,value);
((Obj80406FD8 *)arg0)->f60=obj;
if(arg3) fn_801CCE4C(((Obj80406FD8 *)arg0)->f60,fn_800116AC(),0);
else fn_801CCE20(((Obj80406FD8 *)arg0)->f60,fn_800116AC(),0);
((Obj80406FD8 *)arg0)->f4|=2;
}
}
}

#pragma pop

#pragma cplusplus off
s32 fn_801C4220(Obj80406FD8 *arg0);
#pragma cplusplus reset

s32 fn_801C4220(Obj80406FD8 *arg0) {
    void *p;
    s32 ret;

    if (!(((s32)arg0->f4) & 2)) {
        return 1;
    }
    p = arg0->f60;
    ret = 1;
    if (p != NULL && (M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
        ret = 0;
    }
    return ret;
}

extern "C" void fn_801C4258(S_Body801C4808_801C1D1C *arg0) {
    s32 offset;
    u32 i;
    u32 count;
    ActorVt *obj;

    i = 0;
    offset = 0;
    count = ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f1C0;
    for (; i < count; i++) {
        obj = M2C_FIELD((u8 *) arg0->f48 + offset, ActorVt **, 0x34);
        if (obj != NULL) {
            if (fn_801BFF68(obj, 1) != 0) {
                obj->v48();
            } else {
                obj->v49();
            }
        }
        offset += 4;
    }
}

extern "C" s32 fn_801C42F8(void *arg0, u8 *arg1) {
    extern void *lbl_8056FFBC;
    ActorVt *obj;
    s32 offset;
    s32 pos;
    u32 i;
    u32 count;
    void *list;

    pos = 0;
    i = 0;
    offset = 0;
    *arg1 = pos;
    pos += 0x10;
    count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f224;
    for (; i < count; i++) {
        list = (u8 *) lbl_8056FFBC + 0x64;
        if (i >= ((T_fn_801C42F8_list *)list)->f1C0) {
            obj = 0;
        } else {
            obj = M2C_FIELD((u8 *) list + offset, ActorVt **, 0x34);
        }
        if (((T_fn_801C42F8_obj *)obj)->f4A4 >= 0) {
            *arg1 += 1;
        }
        pos += (obj->v51(arg1 + pos) + 0xF) & ~0xF;
        pos += (obj->v53(arg1 + pos) + 0xF) & ~0xF;
        offset += 4;
    }
    return pos;
}

#pragma push
#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 fn_801C43D8(s32 arg0, void *data) {

void fn_801CAC58(void*);
void fn_801A5B18(void*,s32,s32,s32,s32,f32);
s32 fn_801C5960(void*);

s32 var_r31;
void *temp_r30;
s32 var_r29;
u32 var_r28;
u32 temp_r27;
void *var_r26;

u8 *arg1=(u8*)data;
    s32 id2, enabled, id1;
    s32 *var_r3_3;
    s32 *var_r3_4;
    void *temp_r23;
    s32 var_r23;
    void *var_r3_5;
    u32 temp_r24;
    void *temp_r23_2;
    u8 temp_r26;
    void *temp_r3_6;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    u32 var_r22;
    void *temp_r3_7;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r7_2;

    M2C_FIELD(((S_Body801C4808_801C1D1C *)arg0)->f48,s32*,0x350) = 0;
    var_r28 = 0U;
    var_r31 = 0;
    var_r29 = 0x10;
    temp_r27 = M2C_FIELD(((S_Body801C4808_801C1D1C *)arg0)->f48,u32*,0x1C0);
    while (var_r28 < temp_r27) {
        temp_r3 = (u8*)lbl_8056FFBC + 0x64;
        if (var_r28 >= (u32) ((T_fn_801C43D8_temp_r3 *)temp_r3)->f1C0) {
            var_r26 = 0;
        } else {
            var_r26 = M2C_FIELD((u8*)temp_r3 + var_r31,void**,0x34);
        }
        if (var_r26 != 0) {
            temp_r3_2 = ((S_Body801C4808_801C1D1C *)arg0)->f48;
            temp_r30 = arg1 + var_r29;
            M2C_FIELD((u8*)temp_r3_2 + M2C_FIELD(temp_r3_2,s32*,0x350)*4,void**,0x1C4) = var_r26;
            temp_r4 = ((S_Body801C4808_801C1D1C *)arg0)->f48;
            M2C_FIELD(temp_r4,s32*,0x350) = (s32) (M2C_FIELD(temp_r4,s32*,0x350) + 1);
            if (isUnset(((Obj80406E20 *)var_r26)->f94)) {
                if ((((T_fn_801C43D8_temp_r30 *)temp_r30)->fD8 & 0x100) &&
                    Actor_TypeIsSet(((T_fn_801C43D8_temp_r30 *)temp_r30)->fF8) != Actor_TypeIsSet(((T_fn_801C43D8_temp_r30 *)temp_r30)->fFC)) {
                    fn_801C410C((void*)arg0, ((Obj80406E20 *)var_r26)->f90, ((T_fn_801C43D8_temp_r30 *)temp_r30)->fFC, 1);
                    fn_801C5960((void*)arg0);
                    temp_r3_3 = (u8*)lbl_8056FFBC + 0x64;
                    if (var_r28 >= (u32) ((T_fn_801C43D8_temp_r3_3 *)temp_r3_3)->f1C0) {
                        var_r26 = 0;
                    } else {
                        var_r26 = M2C_FIELD((u8*)temp_r3_3 + var_r31,void**,0x34);
                    }
                } else {
                    id1=((T_fn_801C43D8_temp_r30 *)temp_r30)->fF8;
                    temp_r7_2 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
                    if (temp_r7_2 != 0) {
                        var_r3_3 = (s32*)(((S_Actor_TypeEntry_801C1D1C *)temp_r7_2)->f20 + (((T_fn_801C43D8_temp_r30 *)temp_r30)->fF8 * 0x17C));
                    } else {
                        var_r3_3 = 0;
                    }
                    enabled=*var_r3_3 != 0;
                    id2=((Obj80406E20 *)var_r26)->f454;
                    if (temp_r7_2 != 0) {
                        var_r3_4 = (s32*)(((S_Actor_TypeEntry_801C1D1C *)temp_r7_2)->f20 + (id2 * 0x17C));
                    } else {
                        var_r3_4 = 0;
                    }
                    if ((s32) (*var_r3_4 != 0) != enabled) {
                        fn_801C410C((void*)arg0, ((Obj80406E20 *)var_r26)->f90, id1, 1);
                        fn_801C5960((void*)arg0);
                        temp_r3_4 = (u8*)lbl_8056FFBC + 0x64;
                        if (var_r28 >= (u32) ((T_fn_801C43D8_temp_r3_4 *)temp_r3_4)->f1C0) {
                            var_r26 = 0;
                        } else {
                            var_r26 = M2C_FIELD((u8*)temp_r3_4 + var_r31,void**,0x34);
                        }
                    }
                }
            }
            if (((T_fn_801C43D8_temp_r30 *)temp_r30)->fD8 & 1) {
                temp_r3_5 = (void*)fn_801C1A50(var_r26, 1);
                if (temp_r3_5 != 0) {
                    temp_r23 = ((T_fn_801C43D8_temp_r3_5 *)temp_r3_5)->f3C;
                    fn_801A5D48(var_r26, temp_r23, ((s32 (*)(void*))fn_801C113C)(var_r26), 1, 6);
                    fn_801B1148((s32)var_r26, 5, 0, -1);
                    if (temp_r3_5 != 0) {
                        ((ActorVt*)temp_r3_5)->v11();
                    }
                }
                ((Obj80406E20 *)var_r26)->f4 = (s32) (((s32)((Obj80406E20 *)var_r26)->f4) | 0x08000000);
            }
            var_r29 = var_r29 + ((((ActorVt*)var_r26)->v52(temp_r30) + 0xF) & 0xFFFFFFF0);
            var_r29 = var_r29 + ((((ActorVt*)var_r26)->v54(arg1 + var_r29) + 0xF) & 0xFFFFFFF0);
            if (((Obj80406E20 *)var_r26)->fAC & 1) {
                fn_801B3BDC(var_r26);
                temp_r4_2 = ((S_Body801C4808_801C1D1C *)arg0)->f48;
                M2C_FIELD(temp_r4_2,s32*,0x350) = (s32) (M2C_FIELD(temp_r4_2,s32*,0x350) - 1);
            }
            fn_801CAC58(var_r26);
        }
        var_r31 += 4;
        var_r28 += 1;
    }
    temp_r26 = *arg1;
    var_r22 = 0U;
    while (var_r22 < temp_r26) {
        temp_r23_2 = arg1 + var_r29;
        temp_r3_6 = fn_801C39F0((void*)arg0, ((T_fn_801C43D8_temp_r23_2 *)temp_r23_2)->f104, ((T_fn_801C43D8_temp_r23_2 *)temp_r23_2)->f108, ((T_fn_801C43D8_temp_r23_2 *)temp_r23_2)->fF8, (Vec4Copy*)temp_r23_2, (Vec4Copy*)((u8*)temp_r23_2 + 0x40), ((T_fn_801C43D8_temp_r23_2 *)temp_r23_2)->fC4);
        if (temp_r3_6 != 0) {
            var_r29 = var_r29 + ((((ActorVt*)temp_r3_6)->v52(temp_r23_2) + 0xF) & 0xFFFFFFF0);
            var_r29 = var_r29 + ((((ActorVt*)temp_r3_6)->v54(arg1 + var_r29) + 0xF) & 0xFFFFFFF0);
            fn_801CAC58(temp_r3_6);
        }
        var_r22 += 1;
    }
    var_r22 = 0U;
    var_r23 = 0;
    temp_r24 = M2C_FIELD(((S_Body801C4808_801C1D1C *)arg0)->f48,u32*,0x1C0);
    while (var_r22 < temp_r24) {
        temp_r3_7 = (u8*)lbl_8056FFBC + 0x64;
        if (var_r22 >= (u32) ((T_fn_801C43D8_temp_r3_7 *)temp_r3_7)->f1C0) {
            var_r3_5 = 0;
        } else {
            var_r3_5 = M2C_FIELD((u8*)temp_r3_7 + var_r23,void**,0x34);
        }
        if (var_r3_5 != 0) {
            fn_801A5B18(var_r3_5,2, 0, 0, 1, 0.0f);
        }
        var_r23 += 4;
        var_r22 += 1;
    }
    return var_r29;
}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" { static inline void Body801C4808(void *arg0) {
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    s32 fn_801C0C48(void *);
    s32 fn_800B4718(void *);
    s32 fn_801C128C(void *);
    s32 fn_801A64EC(void *, s32);
    s32 fn_801C6614(void *);
    void fn_801C2FA8(void *, s32, s32);
    void fn_801C319C(void *);
    s32 fn_8019F8C0(void *);
    s32 fn_8019F284(void *, s32);
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    void *b;
    u32 i;
    s32 * base;
    u32 count;
    s32 k;
    s32 v;
    u32 j;
    s32 height;
    s32 x;
    s32 min;
    s32 * walk;
    void *a;
    s32 total;
    void *obj;
    s32 offset;
    s32 t;
    s32 cur;
    s32 st;
    void *cfg;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    base = (s32 *) ((u8 *) ((S_Body801C4808_801C1D1C *)arg0)->f48 + 0x354);
    min = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f1D4;
    count = M2C_FIELD(((S_Body801C4808_801C1D1C *)arg0)->f48, u32 *, 0x4E0);
    walk = base;
    i = 0;
    for (; i < count; walk++, i++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *walk);
        offset = ((T_Body801C4808_obj *)obj)->f8A + fn_80169618(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50), ((T_Body801C4808_obj *)obj)->f94);
        height = ((T_Body801C4808_obj *)obj)->f84;
        total = fn_801C0C48(obj) + (height + offset);
        cfg = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
        t = fn_801A64EC(obj, 3);
        cur = (((S_Actor_TypeEntry_801C1D1C *)cfg)->f1D4 - total) - fn_800B4718((void *) t);
        ((T_Body801C4808_obj *)obj)->f98 = cur;
        if (cur < min) min = cur;
    }
    while ((v = ((T_lbl_8056FF68 *)lbl_8056FF68)->f10) <= min) {
        min -= v;
        ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(6);
    }
    t = min - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count; j++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *base);
        ((T_Body801C4808_obj *)obj)->f98 -= x;
        base++;
    }
    if (lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f10 -= x;
    a = NULL;
    b = NULL;
    st = fn_8019F8C0((u8 *) arg0 + 0x34);
    if (st == 13) {
        if (M2C_FIELD(((S_Body801C4808_801C1D1C *)arg0)->f48, s32 *, 0x4E0) != 0) {
            a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1388, 0);
            b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
        }
    } else if (st == 3) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x7530, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 16) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x4E39, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 21) {
        if (M2C_FIELD(((S_Body801C4808_801C1D1C *)arg0)->f48, s32 *, 0x4E0) != 0) {
            a = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(((S_Body801C4808_801C1D1C *)arg0)->f48, s32 *, 0x354));
        }
    } else if (st == 22) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0xC351, 0);
    } else if (st == 23) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 25) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x2729, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    }
    if (a) ((Obj80406E20 *)a)->f98 = 0;
    if (b) ((T_Body801C4808_b *)b)->f98 = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        fn_801C2FA8(arg0, ((Obj80406E20 *)a)->f90, 0);
    }
}
}
extern "C" void fn_801C4808(void *arg0) { Body801C4808(arg0); }

extern "C" void *fn_801CE0D8(void);
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void fn_801C4BD0(Obj80406FD8 *arg0, u32 arg1) {
extern const char lbl_803C4670[];

extern s32 lbl_8056FF6C;

void *obj;
void *p;
s32 id;
obj=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,arg1);
if(obj) {
fn_8000ECA8(lbl_803C4670+0x20F,((void*(*)(s32))fn_801CE0D8)(((T_fn_801C4BD0_obj *)obj)->f94),((T_fn_801C4BD0_obj *)obj)->f90);
fn_801A5B18(obj,2,0,0,1,0.0f);
id=((T_fn_801C4BD0_obj *)obj)->f94;
if(!lbl_8056FF6C) ((T_lbl_8056FF68 *)lbl_8056FF68)->f24=id;
((ActorVt*)obj)->v18(0x44);
if(obj==M2C_FIELD(arg0->f48,void**,4)){fn_801BE980(M2C_FIELD(arg0->f48,void**,4));M2C_FIELD(arg0->f48,void**,4)=0;}
if(obj==arg0->f50)arg0->f50=0;
p=arg0->f48;
if(obj==M2C_FIELD(p,void**,8))M2C_FIELD(p,void**,8)=0;
p=arg0->f48;
{void **e=M2C_FIELD(p,void***,0xCDC);
if(e&&*e==obj){M2C_FIELD(p,void**,0xCDC)=0;M2C_FIELD(arg0->f48,s32*,0xCE0)=-1;}}
{void *q;u32 m,k;
q=arg0->f48;m=M2C_FIELD(q,u32*,0xB4C);
for(k=0;k<m;k++)if(M2C_FIELD((u8*)q+(s32)(k*4),u32*,0xB50)==(u32)obj)break;
if(k<m){for(;k<m-1;k++)M2C_FIELD((u8*)arg0->f48+k*4,u32*,0xB50)=M2C_FIELD((u8*)arg0->f48+k*4,u32*,0xB50+4);M2C_FIELD(arg0->f48,u32*,0xB4C)--;}}
{void *q;u32 m,k;
q=arg0->f48;m=M2C_FIELD(q,u32*,0xCE4);
for(k=0;k<m;k++)if(M2C_FIELD(M2C_FIELD((u8*)q+(s32)(k*4),void**,0xCE8),u32*,0)==(u32)obj)break;
if(k<m){for(;k<m-1;k++)M2C_FIELD((u8*)arg0->f48+k*4,u32*,0xCE8)=M2C_FIELD((u8*)arg0->f48+k*4,u32*,0xCE8+4);M2C_FIELD(arg0->f48,u32*,0xCE4)--;}}
{void *q;u32 m,k;
q=arg0->f48;m=M2C_FIELD(q,u32*,0x2F0C);
for(k=0;k<m;k++)if(M2C_FIELD((u8*)q+(s32)(k*4),u32*,0x2EF0)==arg1)break;
if(k<m){for(;k<m-1;k++)M2C_FIELD((u8*)arg0->f48+k*4,u32*,0x2EF0)=M2C_FIELD((u8*)arg0->f48+k*4,u32*,0x2EF0+4);M2C_FIELD(arg0->f48,u32*,0x2F0C)--;}}
{void *q;u32 m,k;
q=arg0->f48;m=M2C_FIELD(q,u32*,0x4E0);
for(k=0;k<m;k++)if(M2C_FIELD((u8*)q+(s32)(k*4),u32*,0x354)==arg1)break;
if(k<m){for(;k<m-1;k++)M2C_FIELD((u8*)arg0->f48+k*4,u32*,0x354)=M2C_FIELD((u8*)arg0->f48+k*4,u32*,0x354+4);M2C_FIELD(arg0->f48,u32*,0x4E0)--;}}
M2C_FIELD(arg0->f48,u32*,0x350)--;
{u32 m;u32 k;void *q;u32 j;
q=arg0->f48;m=M2C_FIELD(q,u32*,0x350);
for(k=0;k<m;k++)if(obj==M2C_FIELD((u8*)q+(s32)(k*4),void**,0x1C4))break;
for(j=k;j<m;j++)M2C_FIELD((u8*)arg0->f48+j*4,u32*,0x1C4)=M2C_FIELD((u8*)arg0->f48+j*4,u32*,0x1C4+4);}
if(((T_fn_801C4BD0_obj *)obj)->f4A4>=0){M2C_FIELD(arg0->f48,u32*,0x1C0)--;
{u32 m;u32 k;void *q;u32 j;
q=arg0->f48;m=M2C_FIELD(q,u32*,0x1C0);
for(k=0;k<m;k++)if(obj==M2C_FIELD((u8*)q+(s32)(k*4),void**,0x34))break;
for(j=k;j<m;j++)M2C_FIELD((u8*)arg0->f48+j*4,u32*,0x34)=M2C_FIELD((u8*)arg0->f48+j*4,u32*,0x34+4);}
if(obj)((ActorVt*)obj)->v11();
}}}
#pragma global_optimizer reset

#pragma global_optimizer reset

extern "C" s32 fn_803767F0(void *,void *);
extern "C" s32 fn_80377264(void *,void *);
extern "C" void fn_801C548C(Arg801C548C arg0) {
  extern void *lbl_8056FFBC;
  extern void *lbl_80570010;
  Ret801C8D28 fn_801C8D28(void *);
  s32 fn_803767F0(void *,void *);
  s32 fn_80377264(void *,void *);
  struct Actor {void *p;} actorRef;
  struct Count { s32 *p; } count; s32 *countPtr;
  void **out;
  u32 n,i; void *self;
  void *other;
  void *mgr;
  self=(void *)arg0; mgr=lbl_8056FFBC;
  actorRef=*(struct Actor *)((u8 *)mgr+0x68);
  if(actorRef.p && M2C_FIELD(actorRef.p,s32 *,0x3B4)==1) {
  s32 enabled=0;
  M2C_FIELD(mgr,s32 *,0xBB0)=0;
  countPtr=(s32 *)((u8 *)mgr+0xBB0); count=*(struct Count *)&countPtr;
  out=(void **)((u8 *)mgr+0xBB4);
  if(lbl_80570010) enabled=((u32)((Obj80406FD8 *)lbl_80570010)->f58)&1;
  if(enabled) {
  void **p;
  n=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
  p=(void **)((u8 *)lbl_8056FFBC+0x228);
  for(i=0;i<n;i++) {
  other=p[i];
  if(other && other!=actorRef.p && PairCheck548C(actorRef.p,other) && M2C_FIELD(actorRef.p,u32 *,0x454)==((T_fn_801C548C_other *)other)->f454) {
  if(Actor_IsZero(actorRef.p)) {
  fn_801C8D28(other);
  if(!fn_803767F0((u8 *)((Obj80406FD8 *)self)->f48+0x2F24,(u8 *)other+0x278)) continue;
  goto add;
  } else {
  fn_801C8D28(other);
  if(fn_80377264((u8 *)((Obj80406FD8 *)self)->f48+0x2F64,(u8 *)other+0x278)) goto add;
  }
  continue;
  add:
  out[*count.p]=other; (*count.p)++;
  }
  }
  }
  }
}
extern "C" s32 fn_801C55D4(S_Body801C4808_801C1D1C *arg0) {
    s32 offset;
    void *q;
    void **list;
    void *item;
    s32 m;
    s32 n;
    s32 i;
    s32 j;

    if (fn_80020690(((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f0->f74, 0, 1) == 0) {
        return 0;
    }
    if (fn_80020690(((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f0->f70, 0, 1) == 0) {
        return 0;
    }
    q = ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f0;
    m = ((S_Body801C4808_801C1D1C_f48_f0 *)q)->f6C->f14;
    for (i = 0, offset = 0; i < m; i++, offset += 4) {
        list = ((void **)((S_Body801C4808_801C1D1C_f48_f0 *)q)->f6C->f18);
        if (list == NULL || (u32)i >= ((u32)((S_Body801C4808_801C1D1C_f48_f0 *)q)->f6C->f14)) {
            item = NULL;
        } else {
            item = list[offset / 4];
        }
        if (((T_fn_801C55D4_item *)item)->f90 == 0) {
            return 0;
        }
    }
    n = ((s32)((S_Body801C4808_801C1D1C_f48_f0 *)q)->f34);
    for (j = 0, offset = 0; j < n; j++, offset += 4) {
        list = ((void **)(((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f0)->f2C);
        if (list == NULL || (u32)j >= ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f0->f34) {
            item = NULL;
        } else {
            item = *(void **)((u8 *)list + offset);
        }
        if (fn_80020690((s32)item, 0, 1) == 0) {
            return 0;
        }
        list = ((void **)(((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f0)->f24);
        if (list == NULL || (u32)j >= ((S_Body801C4808_801C1D1C_f48 *)arg0->f48)->f0->f34) {
            item = NULL;
        } else {
            item = *(void **)((u8 *)list + offset);
        }
        if (fn_800B065C((s32)item) == 0) {
            return 0;
        }
    }
    return 1;
}
extern "C" void fn_801C577C(Obj80406FD8 *arg0) {
 void *node,*next; ActorVt *p; DelObj *owned;
 fn_801C2A04((s32)arg0);
 node=arg0->f88;
 while(node) {next=((Obj80406FD8_f88 *)node)->f1C; if(node) fn_8000D810(node); node=next;}
 arg0->f88=0;
p=((ActorVt *)arg0->f98); if(p) {p->v11(); arg0->f98=0;}
p=((ActorVt *)arg0->f94); if(p) {p->v11(); arg0->f94=0;}
p=((ActorVt *)arg0->f54); if(p) {p->v11(); arg0->f54=0;}
p=((ActorVt *)arg0->f78); if(p) {p->v11(); arg0->f78=0;}
p=((ActorVt *)arg0->f74); if(p) {p->v11(); arg0->f74=0;}
owned=((DelObj *)arg0->f7C); if(owned) {delete owned; arg0->f7C=0;}
 owned=*((DelObj **)arg0->f48); if(owned) {delete owned; *M2C_FIELD(arg0,void ***,0x48)=0;}
 p=((ActorVt *)arg0->f60); if(p) {p->v11(); arg0->f60=0;}
}

s32 fn_801C5910(Obj80406FD8 *arg0);

s32 fn_801C5910(Obj80406FD8 *arg0) {
    void *temp_r3;
    s32 v;

    if (((s32)arg0->f50) != 0) return 0;
    temp_r3 = M2C_FIELD(arg0->f48, void **, 4);
    if (temp_r3 == 0) return 0;
    v = ((S801A67E0 *)temp_r3)->f3F8;
    if (5 <= v && v <= 9) return 1;
    return 0;
}

extern "C" s32 fn_801C5960(void *arg0);

#pragma cplusplus off
void fn_801C5D58(void);
#pragma cplusplus reset

void fn_801CAC58(void *arg0);

extern "C" void fn_801CCE4C(void *arg0,s32 arg1,s32 arg2);

char * fn_801CD5DC(s32 arg0, s32 arg1);

void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3);

void * fn_801CE0D8(void);

#pragma cplusplus off
const char lbl_803C4670[584] = 
    "[SLG][UnitSys] Initialized.\0"
    "[Error][SLG][UnitSys] Fail in initialization.\0"
    "[SLG][UnitSys] Release.\0"
    "[Error][SLG][UnitSys] Illigal unit mapping id : %d\0"
    "[Error][SLG][UnitSys] Unit placeing num over %d.: %d\0"
    "[Error][SLG][UnitSys] Cannot set active before mapping unit.\0"
    "[Error][SLG][UnitSys] Cannot set active to not exist unit.\0"
    "[Error][SLG][UnitSys] Appoint to active dead unit.:%d\0"
    "[SLG][Unit] Skip Unit Turn:%d Char:%d\0"
    "[Error][SLG][Unit] Turn target unit not found.\0"
    "[Error][SLG][Unit] Generate number is not found.: %d\0"
    "def+SLG/UNIT\0"
    "[SLG][UnitSys] PulloutUnit() UnitName=%s, UnitId=%d.\0\0\0\0";
