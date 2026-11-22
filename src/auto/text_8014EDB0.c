/* Functions from 0x8014EDB0 to 0x80153768, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC450.h"
#include "cls/Obj804023C0.h"
#include "cls/Obj804026CC.h"
#include "cls/S80163DF0.h"
#include "cls/S801A67E0.h"
#include "cls/S801C0EEC.h"
#include "cls/S80362BB0.h"
#include "cls/S801663DC.h"
#include "cls/Obj803E50C8.h"
/* structs of this unit (struct conversion, hgen) */
/* T80152990_child: object behind fn_80152990:child (inferred from its accesses, s51) */
#define T80152990_child_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x4]; \
    f32 f50; \
    s32 f54;
typedef struct T80152990_child { T80152990_child_MEMBERS } T80152990_child;
/* TisNotReady_arg0: object behind fn_8014EDB0:it, fn_8014F5EC:id, fn_8014FE34:temp_r3_3, fn_80150158:obj (+15 more) (inferred from its accesses, s51) */
#define TisNotReady_arg0_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x38]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x3BC]; \
    u32 f454;
typedef struct TisNotReady_arg0 { TisNotReady_arg0_MEMBERS } TisNotReady_arg0;
/* S_UnitPosition_8014EDB0: first parameter of UnitPosition */
#define S_UnitPosition_8014EDB0_MEMBERS \
    u8 p0[0x94]; \
    u32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x3BC]; \
    void *f46C;
typedef struct S_UnitPosition_8014EDB0 { S_UnitPosition_8014EDB0_MEMBERS } S_UnitPosition_8014EDB0;
/* S_getScene88_8014EDB0: first parameter of getScene88 */
#define S_getScene88_8014EDB0_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
typedef struct S_getScene88_8014EDB0 { S_getScene88_8014EDB0_MEMBERS } S_getScene88_8014EDB0;
/* Obj80402300: vtable lbl_80402300 (auto/text_8014EDB0.c) */
#define Obj80402300_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u8 p1C[0x2C]; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x4]; \
    f32 f54; \
    void *f58; \
    u8 p5C[0x4]; \
    void **f60; \
    s32 f64; \
    u8 p68[0x12C]; \
    s32 f194; \
    Obj804026CC *f198; \
    s32 f19C; \
    s32 f1A0; \
    s32 f1A4; \
    s32 f1A8; \
    s32 f1AC; \
    void *f1B0; \
    s32 f1B4; \
    void *f1B8; \
    u8 p1BC[0x188]; \
    s32 f344; \
    u32 f348; \
    u32 f34C; \
    Obj804026CC *f350; \
    Obj804026CC *f354; \
    s32 f358; \
    f32 f35C; \
    void *f360; \
    s32 f364; \
    void *f368; \
    Obj803E50A0 *f36C;
typedef struct Obj80402300 { Obj80402300_MEMBERS } Obj80402300;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80402300_f368 Obj80402300_f368;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_80401D78 T_lbl_80401D78;
typedef struct T_lbl_80402168 T_lbl_80402168;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFC8_f6C T_lbl_8056FFC8_f6C;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FF40_f4C T_lbl_8056FF40_f4C;
typedef struct T_fn_8014EDB0_item T_fn_8014EDB0_item;
typedef struct T_fn_8014EDB0_it T_fn_8014EDB0_it;
typedef struct T_fn_8014FE34_temp_r25 T_fn_8014FE34_temp_r25;
typedef struct T_fn_8014FE34_temp_r25_f1B8 T_fn_8014FE34_temp_r25_f1B8;
typedef struct T_fn_80150158_obj T_fn_80150158_obj;
typedef struct T_fn_801508C0_mgr T_fn_801508C0_mgr;
typedef struct T_fn_80150C0C_obj T_fn_80150C0C_obj;
typedef struct T_fn_80150E80_scene T_fn_80150E80_scene;
typedef struct T_fn_80150E80_scene_f8C T_fn_80150E80_scene_f8C;
typedef struct T_fn_801518D4_obj T_fn_801518D4_obj;
typedef struct T_fn_801515D4_temp_r4 T_fn_801515D4_temp_r4;
typedef struct T_fn_801515D4_temp_r4_2 T_fn_801515D4_temp_r4_2;
typedef struct T_fn_801515D4_temp_r4_3 T_fn_801515D4_temp_r4_3;
typedef struct T_fn_801515D4_temp_r4_4 T_fn_801515D4_temp_r4_4;
typedef struct T_fn_801515D4_temp_r4_5 T_fn_801515D4_temp_r4_5;
typedef struct T_fn_801515D4_temp_r4_6 T_fn_801515D4_temp_r4_6;
typedef struct T_fn_801515D4_temp_r4_7 T_fn_801515D4_temp_r4_7;
typedef struct T_fn_801515D4_temp_r4_8 T_fn_801515D4_temp_r4_8;
typedef struct T_fn_801515D4_temp_r4_9 T_fn_801515D4_temp_r4_9;
typedef struct T_fn_801515D4_temp_r4_10 T_fn_801515D4_temp_r4_10;
typedef struct T_fn_801515D4_temp_r4_11 T_fn_801515D4_temp_r4_11;
typedef struct T_fn_801515D4_temp_r4_12 T_fn_801515D4_temp_r4_12;
typedef struct T_fn_801515D4_temp_r3 T_fn_801515D4_temp_r3;
typedef struct T_fn_80151718_obj T_fn_80151718_obj;
typedef struct T_fn_80151828_obj T_fn_80151828_obj;
typedef struct T_fn_80151C38_entry T_fn_80151C38_entry;
typedef struct T_fn_80151CFC_obj T_fn_80151CFC_obj;
typedef struct T_fn_80151CFC_currentObj T_fn_80151CFC_currentObj;
typedef struct T_fn_80151E18_p T_fn_80151E18_p;
typedef struct T_fn_801525B4_obj T_fn_801525B4_obj;
typedef struct T_fn_801525B4_p T_fn_801525B4_p;
typedef struct T_fn_801526FC_table T_fn_801526FC_table;
typedef struct T_fn_801526FC_table_f18 T_fn_801526FC_table_f18;
typedef struct T_fn_801526FC_entry T_fn_801526FC_entry;
typedef struct T_fn_801526FC_scene T_fn_801526FC_scene;
typedef struct T_fn_80152990_mgr T_fn_80152990_mgr;
typedef struct T_fn_80152C04_mgr T_fn_80152C04_mgr;
typedef struct T_fn_80152F54_obj T_fn_80152F54_obj;
typedef struct T_fn_80153260_item T_fn_80153260_item;
typedef struct T_fn_80153260_arg1 T_fn_80153260_arg1;
typedef struct T_fn_801532E4_obj T_fn_801532E4_obj;
typedef struct T_fn_8015351C_elem T_fn_8015351C_elem;
typedef struct T_fn_80153568_elem T_fn_80153568_elem;
typedef struct T_fn_80153568_arg1 T_fn_80153568_arg1;
typedef struct T_fn_80152F54_obj_f46C T_fn_80152F54_obj_f46C;
typedef struct T_8014EDB0_58 T_8014EDB0_58;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    void *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    void *f68; \
    u8 p6C[0x24]; \
    s32 f90; \
    u8 p94[0x320]; \
    u32 f3B4; \
    u8 p3B8[0x18C]; \
    u32 f544;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x4C]; \
    struct T_lbl_8056FF40_f4C *f4C; \
    u8 p50[0x28]; \
    u64 f78; \
    u64 f80; \
    u64 f88; \
    u64 f90;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    s32 fC; \
    u8 p10[0x20]; \
    s32 f30; \
    u8 p34[0x20C]; \
    s32 f240; \
    u8 p244[0x4]; \
    s32 f248;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0xD8]; \
    s32 fD8; \
    u8 pDC[0x74]; \
    s32 f150;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C; \
    u8 p60[0xC]; \
    struct T_lbl_8056FFC8_f6C *f6C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80402300_f368_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct Obj80402300_f368 { Obj80402300_f368_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_80401D78_MEMBERS \
    u8 p0[0x2C]; \
    u32 f2C; \
    u8 p30[0xDC]; \
    u32 f10C; \
    u8 p110[0xDC]; \
    u32 f1EC; \
    u8 p1F0[0xA4]; \
    u32 f294; \
    u8 p298[0xA4]; \
    u32 f33C;
struct T_lbl_80401D78 { T_lbl_80401D78_MEMBERS };
#define T_lbl_80402168_MEMBERS \
    u8 p0[0x2C]; \
    u32 f2C; \
    u8 p30[0x18]; \
    u32 f48; \
    u8 p4C[0x18]; \
    u32 f64; \
    u8 p68[0x18]; \
    u32 f80; \
    u8 p84[0x18]; \
    u32 f9C; \
    u8 pA0[0x18]; \
    u32 fB8;
struct T_lbl_80402168 { T_lbl_80402168_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFC8_f6C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C;
struct T_lbl_8056FFC8_f6C { T_lbl_8056FFC8_f6C_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    void *f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FF40_f4C_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34;
struct T_lbl_8056FF40_f4C { T_lbl_8056FF40_f4C_MEMBERS };
#define T_fn_8014EDB0_item_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x38]; \
    u32 f90;
struct T_fn_8014EDB0_item { T_fn_8014EDB0_item_MEMBERS };
#define T_fn_8014EDB0_it_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x38]; \
    u32 f90;
struct T_fn_8014EDB0_it { T_fn_8014EDB0_it_MEMBERS };
#define T_fn_8014FE34_temp_r25_MEMBERS \
    u8 p0[0x1B8]; \
    struct T_fn_8014FE34_temp_r25_f1B8 *f1B8;
struct T_fn_8014FE34_temp_r25 { T_fn_8014FE34_temp_r25_MEMBERS };
#define T_fn_8014FE34_temp_r25_f1B8_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    u8 p64[0x30]; \
    s32 f94;
struct T_fn_8014FE34_temp_r25_f1B8 { T_fn_8014FE34_temp_r25_f1B8_MEMBERS };
#define T_fn_80150158_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    s32 fAC;
struct T_fn_80150158_obj { T_fn_80150158_obj_MEMBERS };
#define T_fn_801508C0_mgr_MEMBERS \
    u8 p0[0x54]; \
    s32 *f54; \
    s32 f58;
struct T_fn_801508C0_mgr { T_fn_801508C0_mgr_MEMBERS };
#define T_fn_80150C0C_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3D4]; \
    void *f46C;
struct T_fn_80150C0C_obj { T_fn_80150C0C_obj_MEMBERS };
#define T_fn_80150E80_scene_MEMBERS \
    u8 p0[0x8C]; \
    struct T_fn_80150E80_scene_f8C *f8C;
struct T_fn_80150E80_scene { T_fn_80150E80_scene_MEMBERS };
#define T_fn_80150E80_scene_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80150E80_scene_f8C { T_fn_80150E80_scene_f8C_MEMBERS };
#define T_fn_801518D4_obj_MEMBERS \
    u8 p0[0x4]; \
    struct Obj80403420 *f4; \
    u8 p8[0x1C]; \
    struct Obj80403420 *f24; \
    u8 p28[0x88]; \
    struct Obj80403420 *fB0;
struct T_fn_801518D4_obj { T_fn_801518D4_obj_MEMBERS };
#define T_fn_801515D4_temp_r4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4 { T_fn_801515D4_temp_r4_MEMBERS };
#define T_fn_801515D4_temp_r4_2_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_2 { T_fn_801515D4_temp_r4_2_MEMBERS };
#define T_fn_801515D4_temp_r4_3_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_3 { T_fn_801515D4_temp_r4_3_MEMBERS };
#define T_fn_801515D4_temp_r4_4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_4 { T_fn_801515D4_temp_r4_4_MEMBERS };
#define T_fn_801515D4_temp_r4_5_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_5 { T_fn_801515D4_temp_r4_5_MEMBERS };
#define T_fn_801515D4_temp_r4_6_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_6 { T_fn_801515D4_temp_r4_6_MEMBERS };
#define T_fn_801515D4_temp_r4_7_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_7 { T_fn_801515D4_temp_r4_7_MEMBERS };
#define T_fn_801515D4_temp_r4_8_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_8 { T_fn_801515D4_temp_r4_8_MEMBERS };
#define T_fn_801515D4_temp_r4_9_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_9 { T_fn_801515D4_temp_r4_9_MEMBERS };
#define T_fn_801515D4_temp_r4_10_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_10 { T_fn_801515D4_temp_r4_10_MEMBERS };
#define T_fn_801515D4_temp_r4_11_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_11 { T_fn_801515D4_temp_r4_11_MEMBERS };
#define T_fn_801515D4_temp_r4_12_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r4_12 { T_fn_801515D4_temp_r4_12_MEMBERS };
#define T_fn_801515D4_temp_r3_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_801515D4_temp_r3 { T_fn_801515D4_temp_r3_MEMBERS };
#define T_fn_80151718_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80151718_obj { T_fn_80151718_obj_MEMBERS };
#define T_fn_80151828_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C;
struct T_fn_80151828_obj { T_fn_80151828_obj_MEMBERS };
#define T_fn_80151C38_entry_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0; \
    u8 pF4[0x48]; \
    s32 f13C;
struct T_fn_80151C38_entry { T_fn_80151C38_entry_MEMBERS };
#define T_fn_80151CFC_obj_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x18]; \
    s32 fC0;
struct T_fn_80151CFC_obj { T_fn_80151CFC_obj_MEMBERS };
#define T_fn_80151CFC_currentObj_MEMBERS \
    u8 p0[0xBC]; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4;
struct T_fn_80151CFC_currentObj { T_fn_80151CFC_currentObj_MEMBERS };
#define T_fn_80151E18_p_MEMBERS \
    u8 p0[0xF0]; \
    u32 fF0;
struct T_fn_80151E18_p { T_fn_80151E18_p_MEMBERS };
#define T_fn_801525B4_obj_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x30]; \
    s32 f94;
struct T_fn_801525B4_obj { T_fn_801525B4_obj_MEMBERS };
#define T_fn_801525B4_p_MEMBERS \
    u8 p0[0x48]; \
    u32 f48;
struct T_fn_801525B4_p { T_fn_801525B4_p_MEMBERS };
#define T_fn_801526FC_table_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_801526FC_table_f18 *f18; \
    void *f1C;
struct T_fn_801526FC_table { T_fn_801526FC_table_MEMBERS };
#define T_fn_801526FC_table_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_801526FC_table_f18 { T_fn_801526FC_table_f18_MEMBERS };
#define T_fn_801526FC_entry_MEMBERS \
    s32 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_801526FC_entry { T_fn_801526FC_entry_MEMBERS };
#define T_fn_801526FC_scene_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x14]; \
    s32 f64;
struct T_fn_801526FC_scene { T_fn_801526FC_scene_MEMBERS };
#define T_fn_80152990_mgr_MEMBERS \
    u8 p0[0x54]; \
    void *f54; \
    u32 f58;
struct T_fn_80152990_mgr { T_fn_80152990_mgr_MEMBERS };
#define T_fn_80152C04_mgr_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C; \
    s32 f50;
struct T_fn_80152C04_mgr { T_fn_80152C04_mgr_MEMBERS };
#define T_fn_80152F54_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xEC]; \
    void *f184; \
    u8 p188[0x20]; \
    void *f1A8; \
    u8 p1AC[0x2C0]; \
    struct T_fn_80152F54_obj_f46C *f46C;
struct T_fn_80152F54_obj { T_fn_80152F54_obj_MEMBERS };
#define T_fn_80153260_item_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x38]; \
    void *f90;
struct T_fn_80153260_item { T_fn_80153260_item_MEMBERS };
#define T_fn_80153260_arg1_MEMBERS \
    u8 p0[0x90]; \
    void *f90;
struct T_fn_80153260_arg1 { T_fn_80153260_arg1_MEMBERS };
#define T_fn_801532E4_obj_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    u8 p64[0x30]; \
    s32 f94;
struct T_fn_801532E4_obj { T_fn_801532E4_obj_MEMBERS };
#define T_fn_8015351C_elem_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_8015351C_elem { T_fn_8015351C_elem_MEMBERS };
#define T_fn_80153568_elem_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_80153568_elem { T_fn_80153568_elem_MEMBERS };
#define T_fn_80153568_arg1_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_80153568_arg1 { T_fn_80153568_arg1_MEMBERS };
#define T_fn_80152F54_obj_f46C_MEMBERS \
    u8 p0[0x1A8]; \
    void *f1A8;
struct T_fn_80152F54_obj_f46C { T_fn_80152F54_obj_f46C_MEMBERS };
#define T_8014EDB0_58_MEMBERS \
    struct T_fn_801515D4_temp_r4 *f0; \
    struct T_fn_801515D4_temp_r4_2 *f4; \
    struct T_fn_801515D4_temp_r4_3 *f8; \
    struct T_fn_801515D4_temp_r4_4 *fC; \
    struct T_fn_801515D4_temp_r4_5 *f10; \
    struct T_fn_801515D4_temp_r4_6 *f14; \
    struct T_fn_801515D4_temp_r4_7 *f18; \
    struct T_fn_801515D4_temp_r4_8 *f1C; \
    struct T_fn_801515D4_temp_r4_9 *f20; \
    struct T_fn_801515D4_temp_r4_10 *f24; \
    struct T_fn_801515D4_temp_r4_11 *f28; \
    struct T_fn_801515D4_temp_r4_12 *f2C; \
    struct T_fn_801515D4_temp_r3 *f30;
struct T_8014EDB0_58 { T_8014EDB0_58_MEMBERS };
void fn_8019C7D0(void *, u32, s32);
typedef void Ret80153488;
s32 fn_80188764(void);

typedef enum EventMode8014 { EventModeIdle8014 = 1, EventModeActive8014 = 2 } EventMode8014;

typedef struct Vec4_150C { f32 x,y,z,w; } Vec4_150C;

extern const u32 lbl_803BFF80[]; extern const u32 lbl_803BFF90[];

extern void *lbl_805709A0;

static inline u32 swap32(s32 tag) {
    return __lwbrx(&tag, 0);
}

static inline void *getScene88(S_getScene88_8014EDB0 *scene) {
    return scene != NULL ? scene->f88 : NULL;
}

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

static inline BOOL isNotReady(s32 arg0) {
    s32 fn_801C113C(s32);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on
#include "cpp/Obj803DFE00.hpp"
struct ModelPose152F {
 u8 pad[4];
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual void pose(s32,s32);
};
extern "C" void fn_8001AEA4(void*,void*);
extern "C" void fn_801C8D28(void*);
extern "C" void fn_8039E270(void*,void*);
extern "C" void fn_8039E2A8(void*,void*,void*);
extern "C" void fn_8039E9C0(void*,void*,s32);
struct AttachObj8014 {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
};
extern "C" M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
extern "C" void fn_80164F2C(void *, void *, s32);

struct DelChild {
    u8 pad[4];
    virtual ~DelChild();
};
struct SoundIface {
    virtual void slot0();
    virtual s32 play(s32 id);
};
struct VObjB4FC {
    u8 pad0[0x10];
    void *vt10;
    u8 pad14[0x20];
    void *vt34;
    u8 pad38[0x40];
    s32 unk78;
};
#pragma cplusplus off

typedef struct {
    u8 unk00[4];
    u32 unk04;
    u8 unk08[0x44];
    s32 unk4C;
} Obj50E50;

void * fn_8014B41C(struct VObjB4FC *arg0, s32 arg1, s32 arg2);

s32 fn_8014B4FC(struct VObjB4FC *arg0, s32 arg1);

void fn_8014B5B4(void *arg0);

void fn_8014B6A0(void *arg0);

s32 fn_8014B7F0(void *arg0);

s32 fn_8014B810(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8014B938(void *arg0, void *arg1);

s32 fn_8014BBEC(void *arg0, s32 arg1, s32 arg2);

void fn_8014BD4C(void *arg0);

s32 fn_8014BF38(void *arg0, s32 arg1, ...);

s32 fn_8014BFF0(void *arg0);

#pragma cplusplus on

extern "C" M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);

struct Rec8014 { s32 key; u32 count; s32 pad[2]; };
typedef struct { u8 pad[0x1B8]; void *items[0x63]; s32 index; } Items532E4;
static inline s32 findIndexU32(u32 *list, u32 n, u32 value) {
    u32 i;
    for (i = 0; i < n; i++) {
        if (value == list[i]) {
            return i;
        }
    }
    return -1;
}
struct RecTable8014 { u8 pad[0xB7C]; u32 num; Rec8014 *recs; };

/* data (moved from auto_data/data_80401CA0.c) */
u8 lbl_80401D78[1008] = {
    0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0xA,
    0, 0, 0, 0x14, 0, 0, 0, 1,
    0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0xB, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0xA,
    0, 0, 0, 0, 0x41, 0x80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0xC,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0xA, 0, 0, 0, 0,
    0x42, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0xD, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0xA,
    0, 0, 0, 0, 0x42, 0x40, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0xE,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0xA, 0, 0, 0, 0,
    0x42, 0xA0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0xF, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0xA,
    0, 0, 0, 0, 0x42, 0xBE, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x10,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0xA, 0, 0, 0, 0,
    0x42, 0xE0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x11, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0xA,
    0, 0, 0, 0, 0x43, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x12,
    0, 0, 0, 0x14, 0, 0, 0, 1,
    0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x13, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x12,
    0, 0, 0, 0, 0x41, 0x80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x14,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0x12, 0, 0, 0, 0,
    0x42, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x15, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x12,
    0, 0, 0, 0, 0x42, 0x40, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x16,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0x12, 0, 0, 0, 0,
    0x42, 0xA0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x17, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x12,
    0, 0, 0, 0, 0x42, 0xBE, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x18,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0x12, 0, 0, 0, 0,
    0x42, 0xE0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x19, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x12,
    0, 0, 0, 0, 0x43, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x1A,
    0, 0, 0, 0x14, 0, 0, 0, 1,
    0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x1B, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x1A,
    0, 0, 0, 0, 0x41, 0x80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x1C,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0x1A, 0, 0, 0, 0,
    0x42, 0x60, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x1D, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x1A,
    0, 0, 0, 0, 0x42, 0x90, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x1E,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0x1A, 0, 0, 0, 0,
    0x42, 0xE0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x1F, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x1A,
    0, 0, 0, 0, 0x43, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x20,
    0, 0, 0, 0x14, 0, 0, 0, 1,
    0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x21, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x20,
    0, 0, 0, 0, 0x41, 0x80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x22,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0x20, 0, 0, 0, 0,
    0x42, 0x60, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x23, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x20,
    0, 0, 0, 0, 0x42, 0x90, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x24,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0x20, 0, 0, 0, 0,
    0x42, 0xE0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x25, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x20,
    0, 0, 0, 0, 0x43, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x26,
    0, 0, 0, 0x14, 0, 0, 0, 1,
    0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x27, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x26,
    0, 0, 0, 0, 0x41, 0x80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x28,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0x26, 0, 0, 0, 0,
    0x42, 0x60, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x29, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x26,
    0, 0, 0, 0, 0x42, 0x90, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x2A,
    0, 0, 0, 0x14, 0, 0, 0, 2,
    0, 0, 0, 0x26, 0, 0, 0, 0,
    0x42, 0xE0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x2B, 0, 0, 0, 0x14,
    0, 0, 0, 2, 0, 0, 0, 0x26,
    0, 0, 0, 0, 0x43, 0, 0, 0,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_80402168[224] = {
    0, 0, 0, 2, 0, 0, 0, 4,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 5,
    0, 0, 0, 0x14, 0, 0, 0, 1,
    0, 0, 0, 2, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 6, 0, 0, 0, 0x14,
    0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 7,
    0, 0, 0, 0x14, 0, 0, 0, 1,
    0, 0, 0, 2, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 8, 0, 0, 0, 0x14,
    0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 3,
    0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 1,
    0, 0, 0, 2, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 4, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};

extern "C" void *fn_8014EDB0(Obj80402300 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8019F4F0(void *);
    s32 fn_8019F3BC(void *, u32);
    s32 fn_8019F284(void *, s32);
    s32 fn_80188764(void);
    void fn_8015351C(void *, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF40;

    extern void *lbl_80402300[];
    extern const char lbl_803BFFA0[];
    u8 *p;
    u8 *q;
    void *item;
    void *scene;
    void *state;
    s32 i;
    u32 j;
    u32 k;
    u32 n;
    s32 found;
    s32 off;
    u32 idx;
    u32 count;

    fn_8014B41C((VObjB4FC *)arg0, arg1, arg2);
    ((VObjB4FC *)arg0)->vt10 = ((u8 *)lbl_80402300);
    ((VObjB4FC *)arg0)->vt34 = ((u8 *)lbl_80402300) + 0x38;
    scene = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    arg0->f0 = 0x46494153;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f198 = 0;
    arg0->f194 = -1;
    arg0->f19C = -1;
    arg0->f1A0 = -1;
    arg0->f1A4 = -1;
    arg0->f1A8 = -1;
    arg0->f1AC = -1;
    arg0->f1B0 = 0;
    arg0->f1B4 = 0;
    arg0->f350 = 0;
    arg0->f354 = 0;
    arg0->f360 = 0;
    arg0->f364 = 0;
    arg0->f368 = 0;
    arg0->f36C = 0;
    off = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 2; i++) {
        M2C_FIELD(p, s32 *, 0x1B8) = 0;
        M2C_FIELD(p, s32 *, 0x1BC) = 0;
        M2C_FIELD(p, s32 *, 0x1C0) = 0;
        M2C_FIELD(p, s32 *, 0x1C4) = 0;
        M2C_FIELD(p, s32 *, 0x1C8) = 0;
        M2C_FIELD(p, s32 *, 0x1CC) = 0;
        M2C_FIELD(p, s32 *, 0x1D0) = 0;
        M2C_FIELD(p, s32 *, 0x1D4) = 0;
        M2C_FIELD(p, s32 *, 0x1D8) = 0;
        M2C_FIELD(p, s32 *, 0x1DC) = 0;
        M2C_FIELD(p, s32 *, 0x1E0) = 0;
        M2C_FIELD(p, s32 *, 0x1E4) = 0;
        M2C_FIELD(p, s32 *, 0x1E8) = 0;
        M2C_FIELD(p, s32 *, 0x1EC) = 0;
        M2C_FIELD(p, s32 *, 0x1F0) = 0;
        M2C_FIELD(p, s32 *, 0x1F4) = 0;
        M2C_FIELD(p, s32 *, 0x1F8) = 0;
        M2C_FIELD(p, s32 *, 0x1FC) = 0;
        M2C_FIELD(p, s32 *, 0x200) = 0;
        M2C_FIELD(p, s32 *, 0x204) = 0;
        M2C_FIELD(p, s32 *, 0x208) = 0;
        M2C_FIELD(p, s32 *, 0x20C) = 0;
        M2C_FIELD(p, s32 *, 0x210) = 0;
        M2C_FIELD(p, s32 *, 0x214) = 0;
        M2C_FIELD(p, s32 *, 0x218) = 0;
        M2C_FIELD(p, s32 *, 0x21C) = 0;
        M2C_FIELD(p, s32 *, 0x220) = 0;
        M2C_FIELD(p, s32 *, 0x224) = 0;
        M2C_FIELD(p, s32 *, 0x228) = 0;
        M2C_FIELD(p, s32 *, 0x22C) = 0;
        M2C_FIELD(p, s32 *, 0x230) = 0;
        M2C_FIELD(p, s32 *, 0x234) = 0;
        M2C_FIELD(p, s32 *, 0x238) = 0;
        M2C_FIELD(p, s32 *, 0x23C) = 0;
        M2C_FIELD(p, s32 *, 0x240) = 0;
        M2C_FIELD(p, s32 *, 0x244) = 0;
        M2C_FIELD(p, s32 *, 0x248) = 0;
        M2C_FIELD(p, s32 *, 0x24C) = 0;
        M2C_FIELD(p, s32 *, 0x250) = 0;
        M2C_FIELD(p, s32 *, 0x254) = 0;
        M2C_FIELD(p, s32 *, 0x258) = 0;
        M2C_FIELD(p, s32 *, 0x25C) = 0;
        M2C_FIELD(p, s32 *, 0x260) = 0;
        M2C_FIELD(p, s32 *, 0x264) = 0;
        M2C_FIELD(p, s32 *, 0x268) = 0;
        M2C_FIELD(p, s32 *, 0x26C) = 0;
        M2C_FIELD(p, s32 *, 0x270) = 0;
        M2C_FIELD(p, s32 *, 0x274) = 0;
        p += 0xC0;
        off += 0x30;
    }
    M2C_FIELD((u8 *) arg0 + off * 4, s32 *, 0x1B8) = 0;
    M2C_FIELD((u8 *) arg0 + off * 4, s32 *, 0x1BC) = 0;
    M2C_FIELD((u8 *) arg0 + off * 4, s32 *, 0x1C0) = 0;
    arg0->f344 = 0;
    arg0->f348 = 0;
    arg0->f34C = fn_8019F4F0((u8 *) lbl_8056FFBC + 0x64);
    arg0->f35C = 0.0f;
    for (k = 0; k < arg0->f34C; k++) {
        item = (void *) fn_8019F3BC((u8 *) lbl_8056FFBC + 0x64, k);
        M2C_FIELD((u8 *) arg0 + arg0->f348 * 4, void **, 0x1B8) = item;
        arg0->f348++;
    }
    if (arg0->f1B8 != scene) {
        for (k = 1; k < arg0->f348; k++) {
            if (M2C_FIELD((u8 *) arg0 + k * 4, void **, 0x1B8) == scene) {
                for (j = k; j >= 1; j--) {
                    M2C_FIELD((u8 *) arg0 + k * 4, void **, 0x1B8) = M2C_FIELD((u8 *) arg0 + (k - 1) * 4, void **, 0x1B8);
                }
                arg0->f1B8 = scene;
                break;
            }
        }
    }
    idx = 0;
    count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f544;
    p = (u8 *) lbl_8056FFBC + 0x3B8;
    while (idx < count) {
        item = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(p, s32 *, 0));
        if (((T_fn_8014EDB0_item *)item)->f54 & 0x2000) {
            n = arg0->f348;
            found = 1;
            for (k = 0, q = (u8 *) arg0; k < n; k++, q += 4) {
                if (M2C_FIELD(M2C_FIELD(q, void **, 0x1B8), u32 *, 0x90) == ((T_fn_8014EDB0_item *)item)->f90) {
                    found = 0;
                    break;
                }
            }
            if (found) {
                if (n >= 0x63) break;
                M2C_FIELD((u8 *) arg0 + n * 4, void **, 0x1B8) = item;
                arg0->f348++;
            }
        }
        p += 4;
        idx++;
    }
    {
        u32 c2;
        void *it;
        s32 o2;
        u8 *r;
        u32 m;
        u32 i2;
        s32 ok;
        i2 = 0;
        o2 = 0;
        c2 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
        while (i2 < c2) {
            if (i2 >= M2C_FIELD((u8 *) lbl_8056FFBC + 0x64, u32 *, 0x350)) {
                it = NULL;
            } else {
                it = M2C_FIELD((u8 *) lbl_8056FFBC + 0x64 + o2, void **, 0x1C4);
            }
            if (((T_fn_8014EDB0_it *)it)->f54 & 0x2000) {
                m = arg0->f348;
                ok = 1;
                for (k = 0, r = (u8 *) arg0; k < m; k++, r += 4) {
                    if (M2C_FIELD(M2C_FIELD(r, void **, 0x1B8), u32 *, 0x90) == ((T_fn_8014EDB0_it *)it)->f90) {
                        ok = 0;
                        break;
                    }
                }
                if (ok) {
                    if (m >= 0x63) break;
                    M2C_FIELD((u8 *) arg0 + m * 4, void **, 0x1B8) = it;
                    arg0->f348++;
                }
            }
            o2 += 4;
            i2++;
        }
    }
    fn_8015351C(arg0, scene);
    fn_8014BBEC(arg0, 0xD, 0x6E);
    fn_8014BD4C(arg0);
    if (lbl_8056FF40 != NULL && fn_80188764() != 0) {
        state = ((T_lbl_8056FF40 *)lbl_8056FF40)->f4C;
        arg0->f358 = (s32) ((T_lbl_8056FF40_f4C *)state)->f34;
    }
    if (lbl_8056FF40 != NULL && fn_80188764() != 0) {
        state = ((T_lbl_8056FF40 *)lbl_8056FF40)->f4C;
        ((T_lbl_8056FF40_f4C *)state)->f30 = (s32) ((T_lbl_8056FF40_f4C *)state)->f30;
        ((T_lbl_8056FF40_f4C *)state)->f34 = 12.0f;
    }
    ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x63);
    fn_8000ECA8(lbl_803BFFA0);
    return arg0;
}
#pragma cplusplus off

void *fn_8014F2FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8000D810(void *);
extern "C" Ret80153488 fn_80153488(void *, s32);

extern "C" void fn_8000ECA8(void *, ...);
extern "C" void fn_8014F354(Obj80402300 *arg0) {
 extern void *lbl_8056FF40;
 extern const char lbl_803BFFA0[];
 Obj803DFE00V *p;
 DelChild *d;
 Obj803DFE00V *q;
 s32 value;
 void *state;
 p=((Obj803DFE00V *)arg0->f368);
 if(p){p->m803ABC68();arg0->f368=0;}
 d=((DelChild *)arg0->f36C);
 if(d){delete d;arg0->f36C=0;}
 state=arg0->f1B0;
 if(state){fn_8000D810(state);arg0->f1B0=0;}
 value=arg0->f358;
 if(lbl_8056FF40 && fn_80188764()){
 state=((T_lbl_8056FF40 *)lbl_8056FF40)->f4C;
 ((T_lbl_8056FF40_f4C *)state)->f30=(s32)((T_lbl_8056FF40_f4C *)state)->f30;
 ((T_lbl_8056FF40_f4C *)state)->f34=value;
 }
 q=((Obj803DFE00V *)arg0->f198);
 if(q){delete q;arg0->f198=0;}
 p=((Obj803DFE00V *)arg0->f350);if(p){p->m800074F8();arg0->f350=0;}
p=((Obj803DFE00V *)arg0->f354);if(p){p->m800074F8();arg0->f354=0;}
p=((Obj803DFE00V *)arg0->f364);if(p){p->m803ABC68();arg0->f364=0;}
p=((Obj803DFE00V *)arg0->f360);if(p){p->m800074F8();arg0->f360=0;}
 fn_80153488(arg0,arg0->f48);
 ((SoundIface*)((u8*)arg0+0x34))->play(100);
 fn_8000ECA8(((char *)lbl_803BFFA0)+0x24);
 arg0->f18|=0x80000000;
}
#pragma cplusplus reset

void fn_8014F55C(Obj50E50 *arg0) {
s32 fn_8014F5EC(void *); s32 fn_8014FE34(void *); M2C_UNK fn_80150158(void *); s32 fn_80150234(void *);
if ((arg0->unk04 & 0x40000000) || ((volatile Obj50E50 *)arg0)->unk4C == 3 || (s32)((Obj80402300 *)arg0)->f4C == 1) return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
switch (arg0->unk4C) {
case 9: if (fn_8014F5EC(arg0) == 0 && fn_8014FE34(arg0) == 0) fn_80150158(arg0); break;
case 5: fn_80150234(arg0); break;
}
}

s32 fn_8014F5EC(void *arg0);
s32 fn_8014F5EC(void *arg0) {
    s32 fn_80188764(void);
    void fn_80151718(void *);
    s32 fn_80153260(void *, void *);
    s32 fn_801532AC(void *);
    s32 fn_801532E4(const Items532E4 *);
    void fn_8015334C(Obj80402300 *, s32, s32, f32);
    void fn_8015351C(void *, void *);
    void fn_8016FB80(s32);
    void fn_8019C7D0(void *, u32, s32);
    M2C_UNK fn_801528EC(s32);
    M2C_UNK fn_80152B84(s32);
    M2C_UNK fn_80152EF0(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF68;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    s32 ret;
    s32 confirm;
    s32 motion;
    s32 var_r0;
    s32 kind;
    void *obj;
    u32 id;
    u32 current;

    ret = 0;
    confirm = 0;
    motion = -1;
    switch (((Obj80402300 *)arg0)->f48) {
    case 0:
    case 1:
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f88 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (((Obj80402300 *)arg0)->f35C < 12.0f) {
                if (((Obj80402300 *)arg0)->f48 == 1) {
                    ((Obj80402300 *)arg0)->f350->f4C = 3;
                }
                confirm = 1;
                ret = 1;
            }
            ((Obj80402300 *)arg0)->f35C = 0.0f;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f78 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (((Obj80402300 *)arg0)->f35C < 20.0f) {
                ((Obj80402300 *)arg0)->f35C += 1.0f;
            }
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x100010) != 0;
        }
        if (var_r0 != 0) {
            if (fn_801532E4((const Items532E4 *)arg0) != 0) {
                fn_8015334C(arg0, 7, ((Obj80402300 *)arg0)->f48 == 0, 0.0f);
                motion = 10;
                if (((Obj80402300 *)arg0)->f48 == 0) {
                    motion = 11;
                }
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
            ret = 1;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x300) != 0;
        }
        if (var_r0 != 0) {
            fn_8015334C(arg0, 7, 3, 0.0f);
            motion = 13;
            ret = 1;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0xC0) != 0;
        }
        if (var_r0 != 0) {
            if (fn_801532AC(arg0) != 0) {
                fn_8015334C(arg0, 7, 2, 0.0f);
                motion = 12;
                ret = 1;
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
        }
        break;
    case 2:
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f88 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (((Obj80402300 *)arg0)->f35C < 12.0f) {
                if (((Obj80402300 *)arg0)->f48 == 2) {
                    ((Obj80402300 *)arg0)->f354->f4C = 6;
                }
                confirm = 1;
                ret = 1;
            }
            ((Obj80402300 *)arg0)->f35C = 0.0f;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f78 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (((Obj80402300 *)arg0)->f35C < 20.0f) {
                ((Obj80402300 *)arg0)->f35C += 1.0f;
            }
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x100010) != 0;
        }
        if (var_r0 != 0) {
            obj = ((Obj80402300 *)arg0)->f354;
            if (fn_80153260(arg0, M2C_FIELD((u8 *)obj + M2C_FIELD(obj, s32 *, 0x338) * 4, void **, 0x1A4)) != 0) {
                fn_8015334C(arg0, 7, 0, 0.0f);
                motion = 14;
                ret = 1;
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x300) != 0;
        }
        if (var_r0 != 0) {
            obj = ((Obj80402300 *)arg0)->f354;
            if (fn_80153260(arg0, M2C_FIELD((u8 *)obj + M2C_FIELD(obj, s32 *, 0x338) * 4, void **, 0x1A4)) != 0) {
                fn_8015334C(arg0, 7, 3, 0.0f);
                motion = 15;
                ret = 1;
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
        }
        break;
    case 3:
    case 4:
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f88 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (((Obj80402300 *)arg0)->f35C < 12.0f) {
                confirm = 1;
                ret = 1;
            }
            ((Obj80402300 *)arg0)->f35C = 0.0f;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f78 & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (((Obj80402300 *)arg0)->f35C < 20.0f) {
                ((Obj80402300 *)arg0)->f35C += 1.0f;
            }
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x100010) != 0;
        }
        if (var_r0 != 0) {
            fn_8015334C(arg0, 7, 0, 0.0f);
            motion = 16;
            ret = 1;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x300) != 0;
        }
        if (var_r0 != 0) {
            if (((Obj80402300 *)arg0)->f48 == 3) {
                fn_8015334C(arg0, 7, 4, 0.0f);
                motion = 18;
            } else {
                fn_8015334C(arg0, 7, 3, 0.0f);
                motion = 19;
            }
            ret = 1;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x300) != 0;
        }
        if (var_r0 != 0) {
            enum { Kind3=3, Kind4=4 };
            fn_8015334C(arg0, 7, ((Obj80402300 *)arg0)->f48 == 3 ? Kind4 : Kind3, 0.0f);
            return 1;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0xC0) != 0;
        }
        if (var_r0 != 0) {
            if (fn_801532AC(arg0) != 0) {
                fn_8015334C(arg0, 7, 2, 0.0f);
                motion = 17;
                ret = 1;
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
        }
        break;
    }
    if (confirm != 0) {
        fn_80151718(arg0);
        ((Obj80402300 *)arg0)->f4C = 2;
        ((Obj80402300 *)arg0)->f54 = 12.0f;
        fn_8016FB80(1);
        fn_8015351C(arg0, ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
        fn_801528EC((s32)arg0);
        fn_80152B84((s32)arg0);
        fn_80152EF0((s32)arg0);
        obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        current = ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
        if (current != (id = M2C_FIELD(obj, u32 *, 0x454))) {
            fn_8019C7D0(lbl_8056FF88, id, 0);
        }
    }
    if (motion >= 0) {
        fn_80165394(*((Obj80402300 *)arg0)->f60, motion, 0.0f, 0, -1, 0.0f);
    }
    return ret;
}

s32 fn_8014FE34(void *arg0);
s32 fn_8014FE34(void *arg0) {
    s32 fn_801CC084(s32);s32 fn_80188764(void);void fn_80153E4C(void*,s32);void fn_80155EC8(void*,void*);
    void fn_801663DC(void*);s32 fn_801CE0D8(s32);void fn_8019C7D0(void*,u32,s32);
    M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
    void fn_8000ECA8(void*,...);void fn_8015351C(void*,void*);void fn_8014BD4C(void*);
    void fn_801525B4(s32);M2C_UNK fn_80151E18(Obj80402300 *,s32);void fn_80151FD4(void*,s32);void fn_80152060(void*,s32);void fn_80152358(void*,s32);
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF68;
    extern void *lbl_8056FF88;
    extern const char lbl_803BFFA0[];
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r25;
    s32 var_r31;
    s32 var_r30;
    u32 temp_r3_2;
    u32 var_r0_3;
    u32 var_r29;
    S801663DC *var_r28;
    u32 var_r27;
    void *temp_r25;
    void *temp_r3;
    void *temp_r3_3;
 
    var_r31 = 0;
    var_r30 = 0;
    var_r28 = NULL;
    if (((void *) lbl_8056FF40 == NULL) || (fn_80188764() == 0)) {
        var_r0 = 0;
    } else {
        var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f90 & 8) != 0;
    }
    if (var_r0 != 0) {
        var_r31 = 1;
        var_r30 = 1;
    }
    if (((void *) lbl_8056FF40 == NULL) || (fn_80188764() == 0)) {
        var_r0_2 = 0;
    } else {
        var_r0_2 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f90 & 4) != 0;
    }
    if (var_r0_2 != 0) {
        var_r31 = 1;
        var_r30 -= 1;
    }
    if (var_r30 == 0) {
        return var_r31 != 0;
    }
    if ((s32) ((Obj80402300 *)arg0)->f48 == 2) {
        if ((void *) ((Obj80402300 *)arg0)->f354 != NULL) {
            fn_80153E4C(((Obj80402300 *)arg0)->f354,var_r30);
            temp_r3 = ((Obj80402300 *)arg0)->f354;
            var_r28 = M2C_FIELD((u8*)temp_r3+M2C_FIELD(temp_r3,s32*,0x338)*4,void**,0x1A4);
        }
    } else {
        var_r27 = ((Obj80402300 *)arg0)->f344;
        if ((u32) ((Obj80402300 *)arg0)->f348 > 1U) {
            var_r29 = 0U;
            while(var_r29 < (temp_r3_2=((Obj80402300 *)arg0)->f348)) {
                if (var_r30 == 1) {
                    var_r27 += 1;
                    if (temp_r3_2 <= var_r27) {
                        var_r27 = 0;
                    }
                } else {
                    var_r0_3 = temp_r3_2 - 1;
                    if ((s32) var_r27 != 0) {
                        var_r0_3 = var_r27 - 1;
                    }
                    var_r27 = var_r0_3;
                }
                if ((((s32) ((Obj80402300 *)arg0)->f48 != 1) || ((temp_r25 = (u8*)arg0 + (var_r27 * 4), isUnset(((T_fn_8014FE34_temp_r25 *)temp_r25)->f1B8->f94)) && (((T_fn_8014FE34_temp_r25 *)temp_r25)->f1B8->f60 & 8))) && (temp_r3_3 = M2C_FIELD((u8*)arg0+var_r27*4,void**,0x1B8), (((((TisNotReady_arg0 *)temp_r3_3)->f54 & 0x2000) == 0) == 0))) {
                    var_r28 = temp_r3_3;
                    break;
                } else {
                    var_r29 += 1;

                }
            }
        }
    }
    if (var_r28 == NULL) {
        return 0;
    }
    fn_8015351C(arg0, var_r28);
    var_r25 = 0;
    fn_8014BD4C(arg0);
    temp_r0 = ((Obj80402300 *)arg0)->f48;
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r25 = 7;
        break;
    case 1:
        if ((s32) ((Obj80402300 *)arg0)->f350 != 0) {
            fn_80155EC8(((Obj80402300 *)arg0)->f350,var_r28);
        }
        fn_801663DC(var_r28);
        break;
    case 3:
        var_r25 = 1;
        fn_801525B4((s32)arg0);
        break;
    case 4:
        var_r25 = 9;
        fn_801525B4((s32)arg0);
        break;
    }
    if (var_r25 & 1) {
        fn_80151E18(arg0, (s32)var_r28);
    }
    if (var_r25 & 2) {
        fn_80151FD4(arg0, (s32)var_r28);
    }
    if (var_r25 & 4) {
        fn_80152060(arg0, (s32)var_r28);
    }
    if (var_r25 & 8) {
        fn_80152358(arg0, (s32)var_r28);
    }
    if ((u32) var_r28->f454 != (u32) ((s32)((T_lbl_8056FF68 *)lbl_8056FF68)->f8)) {
        fn_8019C7D0(lbl_8056FF88,((u32)((S801663DC *)var_r28)->f454),0);
    }
    fn_801A1818(5, 0, 1, -1, 0.0f);
    #pragma cplusplus on
    ((SoundIface*)((u8*)arg0+0x34))->play(0x6F);
    fn_8000ECA8(((char *)lbl_803BFFA0) + 0x47, fn_801CE0D8(var_r28->f94), var_r28->f90);
    return var_r31;
}

extern "C" s32 fn_801ADCD8(s32);
extern "C" s32 fn_801A18C8(s32);

extern "C" M2C_UNK fn_80150158(void *arg0) {
    extern s32 lbl_8056FFE8;
    extern void *lbl_8056FFBC;
    
    void *obj;

    if ((lbl_8056FFE8 != 0 ? fn_801ADCD8(lbl_8056FFE8) : 0) == 0) {
        return 0;
    }
    obj = M2C_FIELD((u8 *) arg0 + ((Obj80402300 *)arg0)->f344 * 4, void **, 0x1B8);
    if ((((T_fn_80150158_obj *)obj)->fAC & 0x901) || ((T_fn_80150158_obj *)obj)->f94 == 0x271E) {
        if (fn_801A18C8(4) == 0) {
            fn_801A1818(4, 0, 1, -1, 0.0f);
        }
        return 0;
    }
    ((Obj80402300 *)arg0)->f4C = 4;
    ((T_lbl_8056FFBC *)lbl_8056FFBC)->f90 = 1;
    ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x77);
    return 1;
}
extern "C" s32 fn_80153260(void *, void *);
extern "C" void fn_8015351C(void *, void *);

extern "C" s32 fn_80150234(void *arg0) {
    s32 fn_80188764(void);
    void fn_80151718(void *);
    s32 fn_801532AC(void *);
    
    s32 fn_801532E4(const Items532E4 *);
    
    void fn_8016FB80(s32);
    M2C_UNK fn_8016F954(s32);
    
    s32 fn_8019F284(void *, s32);
    
    extern s32 lbl_8056FFE8;
    s32 fn_8019F8C0(s32);
    
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF68;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    u32 cur;
    int dir;
    s32 locked;
    u32 *list;
    s32 var_r0;
    s32 mode;
    long next;
    s32 idx;
    void *targetValue; void *&target=targetValue;
    s32 count;
    Rec8014 *r2;
    void *obj;
    struct { Rec8014 *p; } recS;
    u32 I1, I2, I3; RecTable8014 *T1, *T2; s32 O1, O2; long n; u8 *S_; s32 O3; u32 NUM;
    s32 key;

    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f78 & 0x200020) != 0;
    }
    if (var_r0) {
        if (((Obj80402300 *)arg0)->f35C < 20.0f) {
            ((Obj80402300 *)arg0)->f35C += 1.0f;
        }
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f88 & 0x200020) != 0;
    }
    if (var_r0) {
        if (((Obj80402300 *)arg0)->f35C < 12.0f) {
            ((T_lbl_8056FFBC *)lbl_8056FFBC)->f90 = 0;
            fn_80151718(arg0);
            ((Obj80402300 *)arg0)->f4C = 2;
            ((Obj80402300 *)arg0)->f54 = 12.0f;
            fn_8016FB80(1);
            fn_8015351C(arg0, ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
            obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
            if (((T_lbl_8056FF68 *)lbl_8056FF68)->f8 != (idx = ((TisNotReady_arg0 *)obj)->f454)) {
                fn_8019C7D0(lbl_8056FF88, idx, 0);
            }
            ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x78);
        }
        ((Obj80402300 *)arg0)->f35C = 0.0f;
        return 1;
    }
    if (lbl_8056FFE8 != 0) {
        mode = ((T_lbl_8056FFE8 *)lbl_8056FFE8)->f150;
    } else {
        mode = 0;
    }
    if (mode) {
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f90 = 0;
        if (mode == 2) {
            ((Obj80402300 *)arg0)->f48 = 0;
        }
        if (lbl_8056FFE8 == 0) {
            target = NULL;
        } else {
            target = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, ((T_lbl_8056FFE8 *)lbl_8056FFE8)->fD8);
        }
        fn_8015351C(arg0, target);
        switch (((Obj80402300 *)arg0)->f48) {
        case 0:
        case 3:
        case 4:
            if (fn_80153260(arg0, target) == 0) {
                fn_8015351C(arg0, ((Obj80402300 *)arg0)->f1B8);
            }
            break;
        case 1:
            if (fn_801532E4((const Items532E4 *)arg0) == 0) {
                ((Obj80402300 *)arg0)->f48 = 0;
                if (fn_80153260(arg0, target) == 0) {
                    fn_8015351C(arg0, ((Obj80402300 *)arg0)->f1B8);
                }
            }
            break;
        case 2:
            if (fn_801532AC(arg0) == 0) {
                ((Obj80402300 *)arg0)->f48 = 0;
                if (fn_80153260(arg0, target) == 0) {
                    fn_8015351C(arg0, ((Obj80402300 *)arg0)->f1B8);
                }
            }
            break;
        }
        fn_8016F954(M2C_FIELD(M2C_FIELD((u8 *)arg0 + ((Obj80402300 *)arg0)->f344 * 4, void **, 0x1B8), s32 *, 0x90));
        obj = M2C_FIELD((u8 *)arg0 + ((Obj80402300 *)arg0)->f344 * 4, void **, 0x1B8);
        if (lbl_8056FFE8 != 0 && obj != NULL) {
            ((T_lbl_8056FFE8 *)lbl_8056FFE8)->fD8 = ((TisNotReady_arg0 *)obj)->f90;
        }
        obj = M2C_FIELD((u8 *)arg0 + ((Obj80402300 *)arg0)->f344 * 4, void **, 0x1B8);
        if (((TisNotReady_arg0 *)obj)->f454 != ((T_lbl_8056FF68 *)lbl_8056FF68)->f8) {
            fn_8019C7D0(lbl_8056FF88, ((TisNotReady_arg0 *)obj)->f454, 0);
        }
        ((Obj80402300 *)arg0)->f4C = 6;
        ((Obj80402300 *)arg0)->f54 = 0.0f;
        fn_801A1818(8, 0, 1, -1, 0.0f);
        ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x79);
        return 1;
    }
    dir = 0;
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f90 & 1) != 0;
    }
    if (var_r0) {
        dir = -1;
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (((T_lbl_8056FF40 *)lbl_8056FF40)->f90 & 2) != 0;
    }
    if (var_r0 != 0) {
        dir += 1;
    }
    if (!dir) {
        return 0;
    }
    locked = 0;
    cur = ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
    key = ((T_lbl_8056FF68 *)lbl_8056FF68)->fC;
    S_ = (u8 *)lbl_8056FFBC; S_ = (u8 *)(u32)S_; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    T1 = (RecTable8014 *)((u32)((T_lbl_8056FFBC *)S_)->f50); T1 = (RecTable8014 *)(u32)T1;
    for (I1 = 0, O1 = 0; I1 < T1->num; O1 += 16, I1++) {
        if (*(s32 *)((u8 *)T1->recs + O1) == key) { recS.p = &T1->recs[I1]; goto found1; }
    }
    recS.p = 0;
found1:
    count = recS.p->count;
    T2 = M2C_FIELD(S_, RecTable8014 **, 0x50); T2 = (RecTable8014 *)(u32)T2; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    NUM = T2->num;
    for (I2 = 0, O2 = 0; I2 < NUM; O2 += 16, I2++) {
        if (*(s32 *)((u8 *)T2->recs + O2) == key) { r2 = &T2->recs[I2]; goto found2; }
    }
    r2 = 0;
found2:
    n = r2 != NULL ? r2->count : 0;
    for (I3 = 0, O3 = 0; I3 < NUM; O3 += 16, I3++) {
        if (*(s32 *)((u8 *)T2->recs + O3) == key) { r2 = &T2->recs[I3]; goto found3; }
    }
    r2 = 0;
found3:
    list = r2 != NULL ? (u32 *)r2->pad[0] : (u32 *)NULL;
    idx = findIndexU32(list, n, cur);
    if ((u32)count <= 1 || idx < 0) {
        fn_801A1818(4, 0, 1, -1, 0.0f);
        return 1;
    }
    dir = idx + dir;
    switch (fn_8019F8C0((s32)arg0 + 0x34)) {
    case 4:
        if (((T_lbl_8056FF68 *)lbl_8056FF68)->f248 == 0) {
            locked = 1;
        }
        break;
    case 18:
        count = 3;
        break;
    }
    if (dir < 0) {
        dir += count;
    } else if (dir >= count) {
        dir -= count;
    }
    next = ((s32 *)recS.p->pad[0])[dir];
    if (locked) {
        fn_801A1818(4, 0, 1, -1, 0.0f);
        return 1;
    }
    if (next == (s32)cur) {
        return 1;
    }
    fn_801A1818(5, 0, 1, -1, 0.0f);
    fn_8019C7D0(lbl_8056FF88, next, 0);
    return 1;
}

#pragma cplusplus off

void fn_80150858(s32 arg0, s32 arg1) {
    void fn_801525B4(s32);
    M2C_UNK fn_801528EC(s32);
    M2C_UNK fn_80152B84(s32);
    M2C_UNK fn_80152EF0(s32);
    extern void *lbl_8056FFBC;
    switch (arg1) {
    case 10:
        fn_801528EC(arg0);
        fn_80152B84(arg0);
        fn_80152EF0(arg0);
        break;
    case 11:
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f90 == 0) {
            fn_801525B4(arg0);
        }
        break;
    }
}

void fn_801508C0(Obj80402300 *arg0) {
s32 fn_8000D760(s32);
s32 fn_800B071C(s32,s32);
void fn_8000FB90(s32);
M2C_UNK fn_8000FC28();
s32 fn_8000FC40();
void fn_8001A7F8(void *,f32);
s32 fn_801661D0(s32);
void *fn_80166244(s32);
void fn_80150E80(Obj80402300 *);
void fn_801515D4(Obj80402300 *);
void fn_80151718(void *);
void fn_80151C38(Obj80402300 *);

 extern void *lbl_8056FFC8;
 T_fn_801508C0_mgr *mgr;
 s32 *data;
 s32 value, alloc, state, valid;
 Obj804026CC *child;
 f32 time;
 u32 flags;
 if((arg0->f4&0x40000000) || ((Obj80402300 *)arg0)->f4C==3 || (state=((volatile Obj80402300 *)arg0)->f4C)==1)return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 switch (state) {
 default: goto cleanup;
 case 0: {
 if(fn_801661D0(0)){
 mgr=fn_80166244(0);
 fn_8014B810(arg0,45,(s32)mgr,0);
 data=mgr->f54;
 if(data==NULL || mgr->f58==0)value=0;else value=*data;
 arg0->f1B4=value;
 alloc=fn_8000D760(8);
 if(alloc)alloc=fn_800B071C(alloc,arg0->f1B4);
 arg0->f1B0= (void *)(alloc);
 fn_80151C38(arg0);
 if(((volatile Obj80402300 *)arg0)->f4&1){flags=arg0->f4;arg0->f4C=6;arg0->f4=flags&~1U;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 else arg0->f4C=1;
 }
 }goto cleanup;
 case 6: {
 fn_80150E80(arg0);arg0->f4C=8;arg0->f54=5.0f;
 }goto cleanup;
 case 7: {
 fn_80150E80(arg0);arg0->f4C=8;arg0->f54=4.0f;
 }goto cleanup;
 case 8: {
 if(fn_8014BFF0(arg0)==0)return;
 if(arg0->f48==2){
 valid=0;
 if((u32)(arg0->f354->f4C-1)<=4)valid=1;
 if(!valid)return;
 }
 arg0->f4C=9;arg0->f54=0.0f;fn_801515D4(arg0);
 }goto cleanup;
 case 2: {
 if(fn_8014BFF0(arg0)){
 child=arg0->f350;
 arg0->f4C=3;arg0->f54=0.0f;
 if(child){
#pragma cplusplus on
 ((Obj803DFE00V*)child)->m800074F8();
#pragma cplusplus reset
arg0->f350=NULL;}
 child=arg0->f354;
 if(child){
#pragma cplusplus on
 ((Obj803DFE00V*)child)->m800074F8();
#pragma cplusplus reset
arg0->f354=NULL;}
 }
 }goto cleanup;
 case 4: {
 child=arg0->f350;if(child)child->f4C=3;
 child=arg0->f354;if(child)child->f4C=6;
 fn_80151718(arg0);arg0->f4C=5;arg0->f54=0.0f;
 }
 cleanup:
 child=arg0->f350;
 if(child && child->f4C==5){if(child){
#pragma cplusplus on
 ((Obj803DFE00V*)child)->m800074F8();
#pragma cplusplus reset
arg0->f350=NULL;}}
 child=arg0->f354;
 if(child && child->f4C==8){if(child){
#pragma cplusplus on
 ((Obj803DFE00V*)child)->m800074F8();
#pragma cplusplus reset
arg0->f354=NULL;}}
 if((u32)(arg0->f48-3)<=1 && (arg0->f4&2) && M2C_FIELD((u8*)arg0+4*arg0->f344,s32*,0x1b8)){
 fn_8000FC28();fn_8000FB90(1);
 if(arg0->f36C){
 if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0xed00000)==0xed00000)time=0.0f;
 else time=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 fn_8001A7F8(arg0->f36C,time);
 }
 fn_8000FC40();
 }
 }
}

void fn_80150C0C(Obj80402300 *arg0) {
M2C_UNK fn_80164E5C(void *); M2C_UNK fn_8000FC28(); void fn_8000FB90(s32); s32 fn_8000FC40();
void fn_80362BB0(void *); void fn_80362950(void *); void fn_80362968(void *); void *fn_80362980(void *); void fn_8036298C(void *,void *);
void fn_801C8D28(void *); void fn_8039E3D0(void *,void *,Vec4_150C *); void fn_8036B788(void *); void fn_8001A974(void *); void fn_8001AAF0(void *);
Vec4_150C a,b;
void *obj,*mgr,*child,*v;
u32 saved;
if ((arg0->f4&0x40000000) || *(s32 *)((u8 *)arg0+0x4C)==3 || *(volatile s32 *)((u8 *)arg0+0x4C)==1 || !((s32)arg0->f60)) return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
{
fn_8014B6A0(arg0);
if (arg0->f198) fn_80164E5C(arg0->f198);
if ((u32)(arg0->f48-3)<=1 && (arg0->f4&2)) {
s32 state=arg0->f4C;
if(state!=2 && state!=3) {
obj=M2C_FIELD((u8 *)arg0+arg0->f344*4,void **,0x1B8);
if(obj) {
fn_8000FC28(); fn_8000FB90(1);
v=arg0->f368;
if(v && ((Obj80402300_f368 *)v)->f40) {
mgr=lbl_805709A0;
saved=((S80362BB0_f120 *)((S80362BB0 *)mgr)->f120)->f42;
fn_80362BB0(mgr);
((S80362BB0_f120 *)((S80362BB0 *)mgr)->f120)->f42=6000;
fn_80362950(lbl_805709A0);
child=((T_fn_80150C0C_obj *)obj)->f46C;
if(child) { fn_801C8D28(child); v=(u8 *)child+0x150; }
else { fn_801C8D28(obj); v=(u8 *)obj+0x150; }
fn_8036298C(lbl_805709A0,v);
if(((T_fn_80150C0C_obj *)obj)->f94==6001) {
v=fn_80362980(lbl_805709A0); a=(*(const Vec4_150C *)lbl_803BFF80); a.x=-1.0f; fn_8039E3D0(v,v,&a);
}
state=((T_fn_80150C0C_obj *)obj)->f94;
if(state!=10013 && state!=10014 && state!=2001) {
v=fn_80362980(lbl_805709A0); b=(*(const Vec4_150C *)lbl_803BFF90); b.y=100.0f; fn_8039E3D0(v,v,&b);
}
fn_8036B788(arg0->f368);
fn_80362968(lbl_805709A0);
{
u32 restore=(u32)lbl_805709A0;
fn_80362BB0((void *)restore);
((S80362BB0_f120 *)((S80362BB0 *)((void *)restore))->f120)->f42=(u64)saved & 0xFFFFULL;
}
}
if(arg0->f36C) { fn_8001A974(arg0->f36C); fn_8001AAF0(arg0->f36C); }
fn_8000FC40();
}
}
}
}
}

s32 fn_80150E50(Obj80402300 *arg0) {
    s32 fn_8014B7F0(void *);

    if (arg0->f4 & 0x40000000) {
        return (s32) arg0;
    }
    if (arg0->f4C == 3) {
        return (s32) arg0;
    }
    if (((volatile Obj80402300 *)arg0)->f4C == 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return (s32) arg0;
    }
    return fn_8014B7F0(arg0);
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80150E80(Obj80402300 *arg0);
void fn_80150E80(Obj80402300 *arg0) {
 void *fn_8001787C(s32);
 void fn_801511E0(Obj80402300 *); void fn_801514D4(Obj80402300 *); void fn_80151460(Obj80402300 *); void fn_801513D4(Obj80402300 *); void fn_80151560(Obj80402300 *);
 void fn_8015189C(Obj80402300 *); void fn_801518D4(Obj80402300 *); void fn_8015190C(Obj80402300 *); void fn_80151944(Obj80402300 *); void fn_801525B4(s32); void fn_8015351C(void*,void*);
 void *fn_801558B4(void*,void*,void*,void*);
 void *fn_80153768(void*,void*,void*,void*,s32,void*);
 M2C_UNK fn_80166294(void); void fn_801663DC(void*); M2C_UNK fn_801666F4(void); M2C_UNK fn_8016F954(s32);
 void *fn_8019F2E8(void*,s32,s32);
 extern void *lbl_8056FF88; extern void *lbl_8056FFBC; extern s32 lbl_8056FFE8;
 T_fn_80150E80_scene_f8C *status;
 s32 a=0,b=0,c=0,d=0;
 void *obj,*sub,*scene;
 s32 state,busy;
 switch(arg0->f194) {
 case 1: obj=arg0->f350; if(obj)((Obj804026CC *)obj)->f4C=3; break;
 case 2: obj=arg0->f354; if(obj)((Obj804026CC *)obj)->f4C=6; break;
 }
 if(lbl_8056FF88)scene=M2C_FIELD(lbl_8056FF88,void**,0x88);else scene=0;
 status=((T_fn_80150E80_scene *)scene)->f8C;
 fn_801511E0(arg0);
 switch(arg0->f48) {
 case 0:
 fn_801514D4(arg0); a=1; fn_80151460(arg0); b=1; fn_801513D4(arg0); c=1;
 fn_80166294();
 { s32 busy=0; T_lbl_8056FFBC *mgr=lbl_8056FFBC;
 if(mgr->f4!=0 || mgr->f8!=0)busy=1;
 if(!busy)status->f4&=~0x10; }
 break;
 case 1:
 obj=arg0->f350;
 if(obj) {
 #pragma cplusplus on
 ((Obj803DFE00V*)obj)->m800074F8();
 #pragma cplusplus reset
 arg0->f350=0;
 }
 obj=fn_8001787C(0x1ec);
 if(obj) {
 sub=arg0; if(arg0)sub=(u8*)arg0+0x34;
 obj=fn_801558B4(obj,arg0,sub,M2C_FIELD((u8*)arg0+arg0->f344*4,void**,0x1b8));
 }
 arg0->f350=obj;
 fn_801663DC(M2C_FIELD((u8*)arg0+arg0->f344*4,void**,0x1b8));
 status->f4|=0x10;
 break;
 case 2:
 obj=M2C_FIELD((u8*)arg0+arg0->f344*4,void**,0x1b8);
 state=((Obj804026CC *)obj)->f94;
 if(state>=0x7d5 && ((Obj804026CC *)obj)->f94<=0x7d9) {
 fn_8015351C(arg0,fn_8019F2E8((u8*)lbl_8056FFBC+0x64,0x7d4,0));
 obj=M2C_FIELD((u8*)arg0+arg0->f344*4,void**,0x1b8);
 fn_8016F954(((Obj804026CC *)obj)->f90);
 obj=M2C_FIELD((u8*)arg0+arg0->f344*4,void**,0x1b8);
 if(lbl_8056FFE8 && obj)((T_lbl_8056FFE8 *)lbl_8056FFE8)->fD8=((Obj804026CC *)obj)->f90;
 }
 obj=arg0->f354;
 if(obj) {
 #pragma cplusplus on
 ((Obj803DFE00V*)obj)->m800074F8();
 #pragma cplusplus reset
 arg0->f354=0;
 }
 obj=fn_8001787C(0x348);
 if(obj) {
 sub=arg0; if(arg0)sub=(u8*)arg0+0x34;
 obj=fn_80153768(obj,arg0,sub,(u8*)arg0+0x1b8,((s32)arg0->f34C),M2C_FIELD((u8*)arg0+arg0->f344*4,void**,0x1b8));
 }
 arg0->f354=obj;
 fn_801666F4(); status->f4|=0x10;
 break;
 case 3: fn_801513D4(arg0); c=1; fn_801666F4(); status->f4|=0x10; break;
 case 4: fn_801513D4(arg0); c=1; fn_80151560(arg0); d=1; fn_801666F4(); status->f4|=0x10; break;
 }
 if(arg0->f194!=-1) {
 if(!c)fn_8015189C(arg0);
 if(!b)fn_801518D4(arg0);
 if(!a)fn_8015190C(arg0);
 if(!d)fn_80151944(arg0);
 }
 fn_801525B4((s32)arg0);
 arg0->f194=arg0->f48;
}
#pragma opt_propagation reset

void fn_801511E0(Obj80402300 *arg0);
void fn_801511E0(Obj80402300 *arg0) {
M2C_UNK fn_800B8A9C(void*,s32); M2C_UNK fn_80165600(void*,s32,f32);
M2C_UNK fn_8037EDD0(void*,void*,s32);

struct {s32 a; f32 b,c,d,e,f;} params;
Obj80403420 *obj;
if(arg0->f19C==1)return;
switch(arg0->f48) {
case 0:
obj=*arg0->f60;
fn_800B8A9C(obj,9);
fn_80165600(obj,9,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
case 1:
obj=*arg0->f60;
fn_800B8A9C(obj,10);
fn_80165600(obj,10,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
case 3:
obj=*arg0->f60;
fn_800B8A9C(obj,19);
fn_80165600(obj,19,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
case 4:
obj=*arg0->f60;
fn_800B8A9C(obj,18);
fn_80165600(obj,18,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
case 2:
obj=*arg0->f60;
fn_800B8A9C(obj,12);
fn_80165600(obj,12,obj->f124);
obj->f13C=(obj->f13C|1)&~2;
break;
}
obj=*arg0->f60;
obj->f128|=0x8000;
obj=*arg0->f60;
obj->f9C=-700.0f;
obj->fF0|=0x80000000;
obj=*arg0->f60;
params.e=obj->f9C;
params.b=0.0f;
params.a=1;
params.f=0.0f;
params.c=0.200000003f;
params.d=0.0f;
fn_8037EDD0((u8*)obj+0x16C,&params,0x18);
arg0->f19C=1;
}

void fn_801513D4(Obj80402300 *arg0);
void fn_801513D4(Obj80402300 *arg0) {
    void fn_8014B938(void *, void *);
    M2C_UNK fn_80151E18(Obj80402300 *, s32);
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern u8 lbl_80402168[];
    
    s32 state;
    f32 f;

    state = arg0->f1A8;
    if (state != 1) {
        if (state == -1) {
            fn_8014B938(arg0, lbl_80402168);
        } else {
            f = 0.0f;
            fn_80165394(arg0->f60[2], 4, f, 0, -1, f);
        }
        fn_80151E18(arg0, M2C_FIELD((u8 *) arg0 + arg0->f344 * 4, s32 *, 0x1B8));
        arg0->f1A8 = 1;
    }
}

void fn_80151460(Obj80402300 *arg0);
void fn_80151460(Obj80402300 *arg0) {
    void fn_80151FD4(void *, s32);
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    
    f32 f;

    if (arg0->f1A4 != 1) {
        f = 0.0f;
        fn_80165394(arg0->f60[1], 2, f, 0, -1, f);
        fn_80151FD4(arg0, M2C_FIELD((u8 *) arg0 + arg0->f344 * 4, s32 *, 0x1B8));
        arg0->f1A4 = 1;
    }
}

void fn_801514D4(Obj80402300 *arg0);
void fn_801514D4(Obj80402300 *arg0) {
    void fn_8014B938(void *, void *);
    void fn_80152060(void *, s32);
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern u8 lbl_80401D78[];
    
    s32 state;
    f32 f;

    state = arg0->f1A0;
    if (state != 1) {
        if (state == -1) {
            fn_8014B938(arg0, lbl_80401D78);
        } else {
            f = 0.0f;
            fn_80165394(arg0->f60[9], 0, f, 0, -1, f);
        }
        fn_80152060(arg0, M2C_FIELD((u8 *) arg0 + arg0->f344 * 4, s32 *, 0x1B8));
        arg0->f1A0 = 1;
    }
}

void fn_80151560(Obj80402300 *arg0);
void fn_80151560(Obj80402300 *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    void fn_80152358(void *, s32);

    if (arg0->f1AC != 1) {
        fn_80165394(((T_fn_801518D4_obj *)((void *)arg0->f60))->fB0, 0x22, 0.0f, 0, -1, 0.0f);
        fn_80152358(arg0, M2C_FIELD((u8 *) arg0 + arg0->f344 * 4, s32 *, 0x1B8));
        arg0->f1AC = 1;
    }
}

void fn_801515D4(Obj80402300 *arg0);
void fn_801515D4(Obj80402300 *arg0) {
    T_fn_801515D4_temp_r3 *temp_r3;
    T_fn_801515D4_temp_r4 *temp_r4;
    T_fn_801515D4_temp_r4_10 *temp_r4_10;
    T_fn_801515D4_temp_r4_11 *temp_r4_11;
    T_fn_801515D4_temp_r4_12 *temp_r4_12;
    T_fn_801515D4_temp_r4_2 *temp_r4_2;
    T_fn_801515D4_temp_r4_3 *temp_r4_3;
    T_fn_801515D4_temp_r4_4 *temp_r4_4;
    T_fn_801515D4_temp_r4_5 *temp_r4_5;
    T_fn_801515D4_temp_r4_6 *temp_r4_6;
    T_fn_801515D4_temp_r4_7 *temp_r4_7;
    T_fn_801515D4_temp_r4_8 *temp_r4_8;
    T_fn_801515D4_temp_r4_9 *temp_r4_9;

    if ((s32) ((T_fn_801518D4_obj *)((void *)arg0->f60))->f4->f114 == 3) {
        temp_r4 = ((T_8014EDB0_58 *)arg0->f58)->f0;
        temp_r4->fA4 = (s32) (temp_r4->fA4 | 1);
        temp_r4_2 = ((T_8014EDB0_58 *)arg0->f58)->f4;
        temp_r4_2->fA4 = (s32) (temp_r4_2->fA4 | 1);
        temp_r4_3 = ((T_8014EDB0_58 *)arg0->f58)->f8;
        temp_r4_3->fA4 = (s32) (temp_r4_3->fA4 | 1);
    }
    if ((s32) ((T_fn_801518D4_obj *)((void *)arg0->f60))->f24->f114 == 1) {
        temp_r4_4 = ((T_8014EDB0_58 *)arg0->f58)->fC;
        temp_r4_4->fA4 = (s32) (temp_r4_4->fA4 | 1);
        temp_r4_5 = ((T_8014EDB0_58 *)arg0->f58)->f10;
        temp_r4_5->fA4 = (s32) (temp_r4_5->fA4 | 1);
        temp_r4_6 = ((T_8014EDB0_58 *)arg0->f58)->f14;
        temp_r4_6->fA4 = (s32) (temp_r4_6->fA4 | 1);
        temp_r4_7 = ((T_8014EDB0_58 *)arg0->f58)->f18;
        temp_r4_7->fA4 = (s32) (temp_r4_7->fA4 | 1);
        temp_r4_8 = ((T_8014EDB0_58 *)arg0->f58)->f1C;
        temp_r4_8->fA4 = (s32) (temp_r4_8->fA4 | 1);
        temp_r4_9 = ((T_8014EDB0_58 *)arg0->f58)->f20;
        temp_r4_9->fA4 = (s32) (temp_r4_9->fA4 | 1);
        temp_r4_10 = ((T_8014EDB0_58 *)arg0->f58)->f24;
        temp_r4_10->fA4 = (s32) (temp_r4_10->fA4 | 1);
        temp_r4_11 = ((T_8014EDB0_58 *)arg0->f58)->f28;
        temp_r4_11->fA4 = (s32) (temp_r4_11->fA4 | 1);
        temp_r4_12 = ((T_8014EDB0_58 *)arg0->f58)->f2C;
        temp_r4_12->fA4 = (s32) (temp_r4_12->fA4 | 1);
    }
    if ((s32) ((T_fn_801518D4_obj *)((void *)arg0->f60))->fB0->f114 == 0x23) {
        temp_r3 = ((T_8014EDB0_58 *)arg0->f58)->f30;
        temp_r3->fA4 = (s32) (temp_r3->fA4 | 1);
    }
}

void fn_80151718(void *arg0);
void fn_80151718(void *arg0) {
    void fn_80151828(Obj80402300 *);
    void fn_8015189C(Obj80402300 *);
    void fn_801518D4(Obj80402300 *);
    void fn_8015190C(Obj80402300 *);
    void fn_80151944(Obj80402300 *);
    M2C_UNK fn_801666F4();
    M2C_UNK fn_801A1818(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    
    Obj804026CC *p;
    T_lbl_8056FFBC *mgr;
    T_fn_80151718_obj *obj;
    s32 busy;

    switch (((Obj80402300 *)arg0)->f48) {
    case 1:
        p = ((Obj80402300 *)arg0)->f350;
        if (p != NULL) {
            p->f4C = 3;
        }
        break;
    case 2:
        p = ((Obj80402300 *)arg0)->f354;
        if (p != NULL) {
            p->f4C = 6;
        }
        break;
    }
    fn_80151828(arg0);
    fn_8015189C(arg0);
    fn_801518D4(arg0);
    fn_8015190C(arg0);
    fn_80151944(arg0);
    mgr = lbl_8056FFBC;
    if (mgr->f90 == 0) {
        p = getScene88(lbl_8056FF88);
        obj = p->f8C;
        busy = (mgr->f4 != 0 || mgr->f8 != 0);
        if (!busy) {
            obj->f4 &= ~0x10;
        }
    }
    fn_801666F4();
    fn_801A1818(3, 0, 1, -1, 0.0f);
}

void fn_80151828(Obj80402300 *arg0);
void fn_80151828(Obj80402300 *arg0) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);

    struct { s32 a; f32 b; f32 c; f32 d; f32 e; f32 f; } params;
    T_fn_80151828_obj *obj;
    f32 v;

    if (arg0->f19C == 1) {
        arg0->f19C = 0;
        obj = *arg0->f60;
        v = obj->f9C;
        params.b = 0.0f;
        params.a = 1;
        params.e = v;
        params.f = -700.0f;
        params.c = 0.200000003f;
        params.d = 0.0f;
        fn_8037EDD0((u8 *) obj + 0x16C, &params, 0x18);
    }
}

void fn_8015189C(Obj80402300 *arg0);
void fn_8015189C(Obj80402300 *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    
    f32 f;

    if (arg0->f1A8 != 1) {
        return;
    }
    f = 0.0f;
    arg0->f1A8 = 0;
    fn_80165394(arg0->f60[2], 5, f, 1, -1, f);
}

void fn_801518D4(Obj80402300 *arg0);
void fn_801518D4(Obj80402300 *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    
    T_fn_801518D4_obj *obj;
    f32 f;

    if (arg0->f1A4 == 1) {
        f = 0.0f;
        arg0->f1A4 = 0;
        obj = ((void *)arg0->f60);
        fn_80165394(obj->f4, 3, f, 1, -1, f);
    }
}

void fn_8015190C(Obj80402300 *arg0);
void fn_8015190C(Obj80402300 *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    
    T_fn_801518D4_obj *obj;
    f32 f;

    if (arg0->f1A0 == 1) {
        f = 0.0f;
        arg0->f1A0 = 0;
        obj = ((void *)arg0->f60);
        fn_80165394(obj->f24, 1, f, 1, -1, f);
    }
}

void fn_80151944(Obj80402300 *arg0);
void fn_80151944(Obj80402300 *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    
    T_fn_801518D4_obj *obj;
    f32 f;

    if (arg0->f1AC == 1) {
        f = 0.0f;
        arg0->f1AC = 0;
        obj = ((void *)arg0->f60);
        fn_80165394(obj->fB0, 0x23, f, 1, -1, f);
    }
}

void fn_8015197C(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_80151B28(void*,s16*,s32,s32);
M2C_UNK fn_80165394(void*,s32,f32,s32,s32,f32);
extern const char lbl_803BFFA0[];

s16 digits[4]={0,0,0,0};
s32 base;
s16 *p;
s16 j;
s32 offset;
s32 index;
s32 shifted;
s32 off;
s32 count;
s16 i;
s32 clear=0;
switch(arg1) {
case 10: case 14: case 18: case 22: count=4;clear=1;break;
case 26: case 28: case 30: case 32: case 34: case 36: case 38: case 40: case 42: count=2;break;
case 5: case 7: count=2;clear=1;break;
default: fn_8014BF38(arg0,(s32)(lbl_803BFFA0+0x7B),arg1);return;
}
if(clear && arg2<0) {
index=arg1*4;
for(j=0,off=0;j<count;off+=4,j++) {
((M2C_UNK (*)(void*,s32,s32,s32,f32,f32))fn_80165394)(M2C_FIELD(((u8 *)((Obj80402300 *)arg0)->f60)+(off+index),void**,0),0x21,0,-1,0.0f,0.0f);
}
return;
}
if(arg2<0) {
fn_8014BF38(arg0,(s32)(lbl_803BFFA0+0xB7),arg2); return;
}
fn_80151B28(arg0,digits,count,arg2);
base=arg3 ? 0x24:0x14;
p=digits;
shifted=arg1*4;
for(i=0,offset=0;i<count;p++,offset+=4,i++) {
((M2C_UNK (*)(void*,s32,s32,s32,f32,f32))fn_80165394)(M2C_FIELD(((u8 *)((Obj80402300 *)arg0)->f60)+(offset+shifted),void**,0),base+*p,0,-1,0.0f,0.0f);
}
}
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80151B28(void *arg0, s16 *arg1, s32 arg2, s32 arg3);
void fn_80151B28(void *arg0, s16 *arg1, s32 arg2, s32 arg3) {
    f32 fn_803819B8(s32, s32);
    extern const char lbl_803BFFA0[];
    struct Count { s32 value; } count;
    s16 div;
    s32 d;
    s32 value;
    s16 *p;
    s16 i;

    if (arg1 == NULL || arg2 <= 0 || arg3 < 0) {
        return;
    }
    count = *(struct Count *)&arg2;
    div = fn_803819B8(10, arg2 - 1);
    for (i = 0, p = arg1; i < (s16)count.value; i++, p++) {
        value = (s16)arg3;
        d = div;
        *p = value / d;
        if ((u16)*p > 9) {
            fn_8014BF38(arg0, (s32)(lbl_803BFFA0 + 0xEB), i, arg1[i]);
            return;
        }
        arg3 -= (s16)(div * *p);
        div = d / 10;
    }
}
#pragma pop
void fn_80151C38(Obj80402300 *arg0);
void fn_80151C38(Obj80402300 *arg0) {
    s32 off;
    s32 i;
    s32 value;
    T_fn_80151C38_entry *entry;

    value = 0;
    for (i = 0, off = 0; i < arg0->f64; off += 4, i++) {
        switch (i) {
        case 0:
            value = 0x82;
            break;
        case 9:
            value = 0x50;
            break;
        case 1:
            value = 0x5A;
            break;
        case 2:
            value = 0x78;
            break;
        case 0x2C:
            value = 0x64;
            break;
        default:
            value++;
            break;
        }
        M2C_FIELD(*(void **) (((u8 *)arg0->f60) + off), s32 *, 0xE8) = value;
        entry = *(void **) (((u8 *)arg0->f60) + off);
        entry->fF0 |= 0x1000;
        if (i != 3 && i != 4) {
            entry = *(void **) (((u8 *)arg0->f60) + off);
            entry->f13C |= 4;
        }
    }
}

void fn_80151CFC(Obj80402300 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801685E8(s32, s32);
    M2C_UNK fn_80165234(s32, s32);
    s32 off;
    s32 saved;
    s32 cur;
    s32 next;
    s32 currentObj;
    s32 scaled;
    s32 obj;

    off = arg1 * 4;
    obj = *(s32 *)(((u8 *)arg0->f58) + off);
    saved = ((T_fn_80151CFC_obj *)obj)->fC0;
    if (arg2 >= 0) {
        ((M2C_UNK (*)(s32,s32,s32))fn_801685E8)(obj, arg0->f1B4, arg2);
        obj = *(s32 *)(((u8 *)arg0->f58) + off);
        ((T_fn_80151CFC_obj *)obj)->fA4 &= ~1;
        obj = *(s32 *)(((u8 *)arg0->f58) + off);
        ((T_fn_80151CFC_obj *)obj)->fA4 |= 0x40;
    } else {
        ((T_fn_80151CFC_obj *)obj)->fA4 |= 1;
        obj = *(s32 *)(((u8 *)arg0->f58) + off);
        ((T_fn_80151CFC_obj *)obj)->fA4 &= ~0x40;
        return;
    }
    currentObj = *(s32 *)(((u8 *)arg0->f58) + off);
    cur = ((T_fn_80151CFC_currentObj *)currentObj)->fC0;
    next = ((T_fn_80151CFC_currentObj *)currentObj)->fC4;
    if (saved < 0) {
        scaled = cur * 4;
        ((T_fn_80151CFC_currentObj *)currentObj)->fBC = *(s32 *)(((u8 *)arg0->f60) + scaled);
        if (cur != -1) {
            ((T_fn_80151CFC_currentObj *)currentObj)->fC0 = cur;
        }
        if (next != -1) {
            ((T_fn_80151CFC_currentObj *)currentObj)->fC4 = next;
        }
        fn_80165234(*(s32 *)(((u8 *)arg0->f60) + scaled), *(s32 *)(((u8 *)arg0->f58) + off));
        return;
    }
    scaled = cur * 4;
    M2C_FIELD(*(s32 *)(((u8 *)arg0->f60) + scaled), s32 *, 0x13C) |= 1;
}

#pragma cplusplus on
extern "C" s32 fn_80153568(void *, s32);
extern "C" void *fn_80163DF0(void *, s32);
extern "C" void fn_80164FE4(void *, void *);
extern "C" void fn_80151E18(Obj80402300 *arg0, void *arg1) {
    
    struct Self { u8 pad[0x60]; void **ctx; };
    Self *self = (Self *)arg0;
    s32 idx;
    void *p;

    idx = fn_80153568(arg0, (s32)arg1);
    if (idx < 0) {
        fn_8015197C(arg0, 5, -1, 0);
        fn_8015197C(arg0, 7, -1, 0);
    } else {
        fn_8015197C(arg0, 5, (s16)((s16)idx + 1), 0);
        fn_8015197C(arg0, 7, (s16)arg0->f34C, 0);
    }
    if (((S80163DF0 *)arg1)->fAC & 0x180D) {
        fn_80165394(self->ctx[3], 7, 0.0f, 0, -1, 0.0f);
    } else {
        p = self->ctx[3];
        ((T_fn_80151E18_p *)p)->fF0 &= ~0x8000;
    }
    if (((S80163DF0 *)arg1)->fA4 & 4) {
        fn_80165394(self->ctx[4], 8, 0.0f, 0, -1, 0.0f);
    } else {
        p = self->ctx[4];
        ((T_fn_80151E18_p *)p)->fF0 &= ~0x8000;
    }
    fn_80164FE4(self->ctx[2], arg0->f198);
    if (((Obj803DFE00V *)arg0->f198) != NULL) {
        delete ((Obj803DFE00V *)arg0->f198);
        arg0->f198 = 0;
    }
    arg0->f198 = (Obj804026CC *)(fn_80163DF0(arg1, 0x81));
    if (arg0->f198 != NULL) {
        fn_80164F2C(self->ctx[2], arg0->f198, ((AttachObj8014 *)self->ctx[2])->getAttach(swap32(0x534C5244)));
    }
#pragma cplusplus off
}
void fn_80151FD4(void *arg0, s32 arg1);
void fn_80151FD4(void *arg0, s32 arg1) {
    void fn_80151CFC(Obj80402300 *, s32, s32);
    s32 fn_801523E0(Obj80402300 *, s32, s32);

    fn_80151CFC(arg0, 0, fn_801523E0(arg0, arg1, 0));
    fn_80151CFC(arg0, 1, fn_801523E0(arg0, arg1, 1));
    fn_80151CFC(arg0, 2, fn_801523E0(arg0, arg1, 2));
}

void fn_80152060(void *arg0, s32 arg1);
void fn_80152060(void *arg0, s32 arg1) {
s32 fn_80169420(void*,s32);s32 fn_8016951C(void*,s32);s32 fn_80169618(void*,s32);
s32 fn_801C0B58(s32);s32 fn_801C0BD0(s32);s32 fn_801C0C48(s32);
s32 fn_801523E0(Obj80402300 *,s32,s32);
extern void *lbl_8056FFBC;
s32 value1,value2,value3;
s32 base1,sum1;
s32 flag1,flag2,flag3;
fn_8015197C(arg0,10,((S801A67E0 *)arg1)->f6E,0);
fn_8015197C(arg0,14,((S801A67E0 *)arg1)->f6C,0);
fn_8015197C(arg0,18,((S801A67E0 *)arg1)->f74,0);
fn_8015197C(arg0,22,((S801A67E0 *)arg1)->f72,0);
value1=fn_801C0B58(arg1);
flag1=value1!=0;
fn_8015197C(arg0,26,(s16)(value1+((S801A67E0 *)arg1)->f80),flag1);
fn_8015197C(arg0,28,(s16)(((S801A67E0 *)arg1)->f86+fn_80169420(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50,((S801A67E0 *)arg1)->f94)),0);
sum1=((S801A67E0 *)arg1)->f86+fn_80169420(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50,((S801A67E0 *)arg1)->f94);
base1=((S801A67E0 *)arg1)->f80;
fn_8015197C(arg0,30,(s16)(fn_801C0B58(arg1)+(base1+sum1)),flag1);
value2=fn_801C0BD0(arg1);
flag2=value2!=0;
fn_8015197C(arg0,32,(s16)(value2+((S801A67E0 *)arg1)->f82),flag2);
fn_8015197C(arg0,34,(s16)(((S801A67E0 *)arg1)->f88+fn_8016951C(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50,((S801A67E0 *)arg1)->f94)),0);
base1=((S801A67E0 *)arg1)->f88+fn_8016951C(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50,((S801A67E0 *)arg1)->f94);
sum1=((S801A67E0 *)arg1)->f82;
fn_8015197C(arg0,36,(s16)(fn_801C0BD0(arg1)+(sum1+base1)),flag2);
value3=fn_801C0C48(arg1);
flag3=value3!=0;
fn_8015197C(arg0,38,(s16)(value3+((S801A67E0 *)arg1)->f84),flag3);
fn_8015197C(arg0,40,(s16)(((S801A67E0 *)arg1)->f8A+fn_80169618(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50,((S801A67E0 *)arg1)->f94)),0);
base1=((S801A67E0 *)arg1)->f8A+fn_80169618(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50,((S801A67E0 *)arg1)->f94);
sum1=((S801A67E0 *)arg1)->f84;
fn_8015197C(arg0,42,(s16)(fn_801C0C48(arg1)+(sum1+base1)),flag3);
fn_80151CFC(arg0,3,1);
fn_80151CFC(arg0,4,2);
fn_80151CFC(arg0,5,3);
fn_80151CFC(arg0,6,4);
fn_80151CFC(arg0,7,5);
fn_80151CFC(arg0,8,6);
fn_80151CFC(arg0,9,7);
fn_80151CFC(arg0,10,8);
fn_80151CFC(arg0,11,fn_801523E0(arg0,(s32)arg1,3));
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80152358(void *arg0, s32 arg1);
void fn_80152358(void *arg0, s32 arg1) {
    void fn_80151CFC(Obj80402300 *, s32, s32);
    s32 fn_801523E0(Obj80402300 *, s32, s32);
    BOOL b;
    s32 n;
    s32 id;

    b = isNotReady(arg1);
    n = 4;
    id = fn_801523E0(arg0, arg1, b == 0 ? 5 : n);
    if (id >= 0) {
        fn_80151CFC(arg0, 0xC, id);
    } else {
        fn_80151CFC(arg0, 0xC, 9);
    }
}
#pragma opt_propagation reset

s32 fn_801523E0(Obj80402300 *arg0,s32 arg1,s32 arg2);
s32 fn_801523E0(Obj80402300 *arg0,s32 arg1,s32 arg2) {
 s32 fn_801CC1D4(s32); s32 fn_801CC084(s32);
 s32 fn_801535BC(void*,void*); s32 fn_80153604(s32,void*);
 s32 fn_800B0A58(void*,s32,s32,s32);
 s32 last=((TisNotReady_arg0 *)arg1)->f94;
 s32 first;
 s32 ordinal=fn_801CC1D4(last);
 s32 n;
 s32 found,result;
 if((u32)(arg2-4)<=1){if(fn_801535BC(arg0,(void*)arg1))return 17;if(fn_80153604((s32)arg0,(void*)arg1))return 16;}
 if(ordinal==0)return -1;
 switch(fn_801CC084(last)){
 case 0:n=ordinal;first=10;last=52;break;
 case 1:n=ordinal-7;first=52;last=88;break;
 case 2:n=ordinal-23;first=88;last=92;break;
 case 3:n=ordinal-24;first=92;last=357;break;
 case 4:n=ordinal-110;first=357;last=405;break;
 case 5:n=ordinal-134;first=405;last=479;break;
 case 6:n=ordinal-203;first=479;last=480;break;
 case 7:n=ordinal-204;first=480;last=515;break;
 default:return -1;
 }
 result=0;found=0;
 for(;first<last;first++){
 result=fn_800B0A58(arg0->f1B0,first,21,0);
 if(result==0 && --n==0){found=1;break;}
 }
 if(!found)return -1;
 while(first<last){
 if(result==arg2)return first;
 first++;
 result=fn_800B0A58(arg0->f1B0,first,21,0);
 if(result==0)break;
 }
 return -1;
}

void fn_801525B4(s32 arg0);
void fn_801525B4(s32 arg0) {
 M2C_UNK fn_801528EC(s32);
 M2C_UNK fn_80152B84(s32);
 M2C_UNK fn_80152EF0(s32);
 s32 fn_801526FC(s32);
 s32 fn_80152990(s32);
 s32 fn_80152C04(s32);
 extern void *lbl_8056FF68;
 extern void *lbl_8056FFC8;
 s32 obj;
 s32 state;
 void *p;
 obj=M2C_FIELD((u8*)arg0+((Obj80402300 *)arg0)->f344*4,s32*,0x1B8);
 fn_801528EC(arg0);fn_80152B84(arg0);fn_80152EF0(arg0);
 state=((Obj80402300 *)arg0)->f48;
 if((state==3 && (((T_fn_801525B4_obj *)obj)->f60&1))||(state==4 && (((T_fn_801525B4_obj *)obj)->f60&2))) {
 if(isNotReady(obj)) {
 if(!fn_801526FC(arg0) && !fn_80152C04(arg0)) {fn_801528EC(arg0);fn_80152EF0(arg0);}
 }else{
 if(!fn_80152990(arg0) && !fn_80152C04(arg0)) {fn_80152B84(arg0);fn_80152EF0(arg0);}
 if(((T_lbl_8056FF68 *)lbl_8056FF68)->f248!=0 && ((T_fn_801525B4_obj *)obj)->f94==0x7D1 && fn_801526FC(arg0)) {
 if(lbl_8056FFC8) p=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f6C; else p=NULL;
 ((T_fn_801525B4_p *)p)->f48|=8;
 }
 }
 }
}

s32 fn_801526FC(s32 arg0);
s32 fn_801526FC(s32 arg0) {
M2C_UNK fn_801528EC(s32);s32 fn_801535BC(void*,void*);s32 fn_80153604(s32,void*);u32 fn_801B2D10(void*,s32);s32 fn_801C0EEC(void*,s32);s32 fn_8000D760(s32);s32 fn_8036A790(s32);M2C_UNK fn_8036AE90(s32,s32);
extern void *lbl_8056FF88;
S801C0EEC *obj; s32 mode=0; void *entry; s32 *data; u32 index; void *table; void *scene; s32 result; s32 value=0;
obj=M2C_FIELD(arg0+((Obj80402300 *)arg0)->f344*4,void**,0x1B8);
fn_801528EC(arg0);
if(obj->fAC&0x190B)return 0;
if(((Obj80402300 *)arg0)->f48==3)value=fn_801C0EEC(obj,0);
else if(fn_801535BC((void*)arg0,obj))mode=3;
else if(fn_80153604(arg0,obj)){
if(obj->f21C==NULL)data=NULL;
else {
index=fn_801B2D10(obj,0x2E);
table=obj->f21C;
if(index>=((T_fn_801526FC_table *)table)->f18->f8)entry=NULL;
else entry=(u8*)((T_fn_801526FC_table *)table)->f1C+index*12;
if(entry!=NULL){if(((T_fn_801526FC_entry *)entry)->f8==0)data=NULL;else data=((T_fn_801526FC_entry *)entry)->f0;}
else data=NULL;
}
if(data)value=*data;mode=2;
}else{value=fn_801C0EEC(obj,3);mode=1;}
if(value==0 && mode!=3)return 0;
scene=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
((T_fn_801526FC_scene *)scene)->f64=mode;
result=fn_8000D760(0x150);if(result)result=fn_8036A790(result);
((Obj80402300 *)arg0)->f368= (void *)(result);if(!result)return 0;
fn_8036AE90(result,value);((Obj80402300 *)arg0)->f4|=2;
scene=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
((T_fn_801526FC_scene *)scene)->f4C|=4;return 1;
}

#pragma cplusplus on
extern "C" void fn_801528EC(Obj80402300 *arg0) {
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFC8;
    Obj803DFE00V *child;
    void *p;

    child = ((Obj803DFE00V *)arg0->f368);
    arg0->f4 &= ~2;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f368 = NULL;
    }
    if (lbl_8056FF88 != NULL) {
        p = M2C_FIELD(lbl_8056FF88, void **, 0x80);
    } else {
        p = NULL;
    }
    ((T_lbl_8056FFC8_f6C *)p)->f4C &= ~4;
    if (lbl_8056FFC8 != NULL) {
        p = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f6C;
    } else {
        p = NULL;
    }
    ((T_lbl_8056FFC8_f6C *)p)->f48 &= ~8;
}

extern "C" s32 fn_8000D760(s32);
extern "C" s32 fn_801CC084(s32);
extern "C" void fn_80152B84(void*);
extern "C" s32 fn_801535BC(void*,void*);
extern "C" s32 fn_80153604(s32,void*);
extern "C" s32 fn_80370FFC(s32,void*,s32);
extern "C" s32 fn_803718D8(s32);
extern "C" void fn_80354900(u64);
extern "C" s32 fn_8019F284(void*,s32);
extern "C" void *fn_8001787C(s32);
extern "C" void *fn_80166244(s32);
extern "C" void *fn_801550FC(void*,s32,void*);

s32 fn_80152990(s32 arg0) {
 extern void *lbl_8056FFBC;
 
 void *mgr;
 S801C0EEC *item;
 mgr=fn_80166244(0);
 item=(S801C0EEC *)(M2C_FIELD((u8*)arg0+((Obj80402300 *)arg0)->f344*4,void**,0x1B8));
 s32 stream;
 void *obj;
 void *child;
 s32 mode;
 fn_80152B84((void*)arg0);
 if(item->fAC&0x190B)return 0;
 if(((Obj80402300 *)arg0)->f48==4 && (fn_801535BC((void*)arg0,item)||fn_80153604(arg0,item)))return 0;
 {s32 test=(fn_801CC084(item->f94)==3);if(test)return 0;}
 stream=fn_8000D760(0x48);
 if(stream){
 void *p=((T_fn_80152990_mgr *)mgr)->f54;
 if(p==0 || ((T_fn_80152990_mgr *)mgr)->f58<=1)p=0;
 else p=((void *)((Obj80402300 *)p)->f4);
 stream=fn_80370FFC(stream,p,0);
 }
 ((Obj80402300 *)arg0)->f364=stream;
 if(!stream)return 0;
 while(!fn_803718D8(((Obj80402300 *)arg0)->f364))fn_80354900((u32)((*(u32*)0x800000F8/4)/1000000));
 obj=fn_8001787C(0x5C);
 if(obj){void *p=(void*)arg0;if(arg0)p=(void*)(arg0+0x34);obj=fn_801550FC(obj,arg0,p);}
 ((Obj80402300 *)arg0)->f360=obj;
 if(!obj)return 0;
 ((Obj804023C0 *)obj)->f4C=((Obj80402300 *)arg0)->f364;
 child=((Obj80402300 *)arg0)->f360;
 {s32 r=fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(item,s32*,0x90));
 ((T80152990_child *)child)->f48=r;
 if(r)((T80152990_child *)child)->f50=0.0f;}
 mode=3;if(((Obj80402300 *)arg0)->f48==3)mode=0;
 M2C_FIELD(((Obj80402300 *)arg0)->f360,s32*,0x54)=mode;
 ((Obj80402300 *)arg0)->f4|=2;return 1;
}

extern "C" void fn_80152B84(void *arg0) {
    Obj803DFE00V *child;

    child = ((Obj803DFE00V *)((Obj80402300 *)arg0)->f360);
    ((Obj80402300 *)arg0)->f4 &= ~2;
    if (child != NULL) {
        child->m800074F8();
        ((Obj80402300 *)arg0)->f360 = NULL;
    }
    child = ((Obj803DFE00V *)((Obj80402300 *)arg0)->f364);
    if (child != NULL) {
        child->m803ABC68();
        ((Obj80402300 *)arg0)->f364 = 0;
    }
}

extern "C" void fn_80152EF0(void*);
extern "C" s32 fn_801C113C(s32);

extern "C" void *fn_8001BB14(s32);
extern "C" void *fn_8001A024(void*,f32);
extern "C" void fn_8001AC78(void*,void*,u32,s32,s32,s32);
extern "C" u32 fn_8001ED38(void*);
extern "C" u32 fn_8001FEB8(void*,u32);
extern "C" s32 *fn_801C116C(void*);

extern "C" void fn_80152F54(s32,void*,u32,u32);
static inline void *UnitPosition(void *unit) {
void *child=((S_UnitPosition_8014EDB0 *)unit)->f46C;
if(child){fn_801C8D28(child);return (u8*)child+0x150;}
fn_801C8D28(unit);return (u8*)unit+0x150;
}
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 fn_80152C04(s32 arg0) {
extern void *lbl_8056FFBC; 
void *mgr,*list; s32 done; void *item,*obj;
u32 i,word,kindValue;
void *position; struct {u32 v;} kind; struct {u32 v;} high; s32 ok;
mgr=fn_80166244(0);
if(!((T_fn_80152C04_mgr *)mgr)->f4C||!((T_fn_80152C04_mgr *)mgr)->f50)list=0;
else list=**(void***)((u8*)mgr+0x4C);
done=0;
item=M2C_FIELD((u8*)arg0+((Obj80402300 *)arg0)->f344*4,void**,0x1B8);
fn_80152EF0((void*)arg0);
if(((S_UnitPosition_8014EDB0 *)item)->fAC&0x190B)return 0;
{ s32 test=fn_801C113C((s32)item)==1;
if(test && ((Obj80402300 *)arg0)->f48==4 && fn_80153604(arg0,item) && !fn_801535BC((void*)arg0,item)){
i=*fn_801C116C(item)==1?29:30;
obj=fn_8001BB14(0xD0);if(obj)obj=fn_8001A024(obj,1.0f);
((Obj80402300 *)arg0)->f36C=(Obj803E50A0 *)obj;if(!obj)return 0;
fn_8001AC78(obj,((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70,i,0,0,0);
mgr=((S_UnitPosition_8014EDB0 *)item)->f46C;
if(mgr){fn_801C8D28(mgr);position=(u8*)mgr+0x150;}else{fn_801C8D28(item);position=(u8*)item+0x150;}
fn_8039E270((u8*)((Obj80402300 *)arg0)->f36C+0x10,position);done=1;
}else{
if(!list)return 0;
for(i=0;i<fn_8001ED38(list);i++){
word=fn_8001FEB8(list,i);kindValue=(u8)(word>>16);high.v=word>>24;kind.v=kindValue;ok=0;
if((u16)word==(u16)((S_UnitPosition_8014EDB0 *)item)->f94){
switch(((Obj80402300 *)arg0)->f48){case 3:if(kind.v==0)ok=1;break;case 4:if(kind.v==2&&fn_801535BC((void*)arg0,item))ok=1;else if(kind.v==1)ok=1;break;}
if(ok){
obj=fn_8001BB14(0xD0);if(obj)obj=fn_8001A024(obj,1.0f);
((Obj80402300 *)arg0)->f36C=(Obj803E50A0 *)obj;if(!obj)return 0;
fn_8001AC78(obj,list,i,0,0,0);
fn_8039E270((u8*)((Obj80402300 *)arg0)->f36C+0x10,UnitPosition(item));
fn_80152F54(arg0,((Obj80402300 *)arg0)->f36C,kind.v,high.v);done=1;break;
}}}
}}
if(!done)return 0;((Obj80402300 *)arg0)->f4|=2;return 1;
}
#pragma pop
extern "C" void fn_80152EF0(void *arg0) {
    DelChild *child;

    child = ((DelChild *)((Obj80402300 *)arg0)->f36C);
    ((Obj80402300 *)arg0)->f4 &= ~2;
    if (child != NULL) {
        delete child;
        ((Obj80402300 *)arg0)->f36C = 0;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void fn_80152F54(s32 arg0,void *arg1,u32 arg2,u32 flags) {
 extern void *lbl_8056FF68;
 f32 matrix[12],rotated[12];
 void *obj,*child,*source,*initial,*transform;
 s32 kind,index,angle;
 obj=M2C_FIELD((u8*)arg0+((Obj80402300 *)arg0)->f344*4,void**,0x1B8);
 if(flags&1) {
 initial=((T_fn_80152F54_obj *)obj)->f46C;
 if(initial)fn_8001AEA4(arg1,((T_fn_80152F54_obj_f46C *)initial)->f1A8);
 else fn_8001AEA4(arg1,((T_fn_80152F54_obj *)obj)->f1A8);
 }
 kind=((T_fn_80152F54_obj *)obj)->f94;
 switch(kind) {
 case 2005: ((ModelPose152F*)arg1)->pose(33,1);break;
 case 2006: ((ModelPose152F*)arg1)->pose(44,1);break;
 case 2007: ((ModelPose152F*)arg1)->pose(55,1);break;
 case 2008: ((ModelPose152F*)arg1)->pose(66,1);break;
 case 2009: ((ModelPose152F*)arg1)->pose(77,1);break;
 case 1007: ((ModelPose152F*)arg1)->pose(10,1);break;
 case 1009: ((ModelPose152F*)arg1)->pose(20,1);break;
 case 1010: ((ModelPose152F*)arg1)->pose(30,1);break;
 case 4017:case 4018:case 4019:case 4020:
 child=((T_fn_80152F54_obj *)obj)->f46C;
 if(child){fn_801C8D28(child);source=(u8*)child+0x150;}
 else {fn_801C8D28(obj);source=(u8*)obj+0x150;}
 fn_8039E270(matrix,source);
 transform=((T_fn_80152F54_obj *)obj)->f184;
 if(transform)fn_8039E2A8(matrix,matrix,transform);
 fn_8039E270((u8*)arg1+0x10,matrix);
 break;
 case 5004:case 5005:
 index=((T_lbl_8056FF68 *)lbl_8056FF68)->f240;
 if(kind==5004) {
 if(index>=4&&index<=6) {index-=4;goto calculate;}
 return;
 } else {
 if(index>=1&&index<=3) {index-=1;goto calculate;}
 return;
 }
calculate:
 if(index>2)index=2;
 if(index<0)index=0;
 angle=(index+1)*0x1555;
 if(kind==5005)angle=-angle;
 child=((T_fn_80152F54_obj *)obj)->f46C;
 if(child){fn_801C8D28(child);source=(u8*)child+0x150;}
 else {fn_801C8D28(obj);source=(u8*)obj+0x150;}
 fn_8039E270(rotated,source);
 fn_8039E9C0(rotated,rotated,angle);
 fn_8039E270((u8*)arg1+0x10,rotated);
 break;
 }
}
#pragma global_optimizer reset

s32 fn_80153260(void *arg0, void *arg1) {
    s32 result;
    u32 i;
    void *item;

    result = 0;
    for (i = 0; i < ((Obj80402300 *)arg0)->f348; i++) {
        item = M2C_FIELD((u8 *) arg0 + i * 4, void **, 0x1B8);
        if ((((T_fn_80153260_item *)item)->f54 & 0x2000) && ((T_fn_80153260_item *)item)->f90 == ((T_fn_80153260_arg1 *)arg1)->f90) {
            result = 1;
            break;
        }
    }
    return result;
}

s32 fn_801532AC(void *arg0) {
    s32 fn_80153568(void *, s32);

    return fn_80153568(arg0, M2C_FIELD((u8 *) arg0 + ((Obj80402300 *)arg0)->f344 * 4, s32 *, 0x1B8)) >= 0;
}

s32 fn_801532E4(const Items532E4 *arg0) {
    void *obj;

    obj = arg0->items[arg0->index];
    if (obj == NULL) {
        return 0;
    }
    if (isUnset(((T_fn_801532E4_obj *)obj)->f94) == 0) {
        return 0;
    }
    return ((u32) ((T_fn_801532E4_obj *)obj)->f60 >> 3) & 1;
}

extern "C" void fn_8015334C(Obj80402300 *arg0,s32 arg1,s32 arg2,f32 farg0) {
Ret80153488 fn_80153488(void*,s32);

fn_801A1818(8,0,1,-1,0.0f);
arg0->f48=arg2;
arg0->f4C=arg1;
arg0->f54=farg0;
fn_80153488(arg0,arg0->f194);
switch(arg0->f48) {
case 0: ((SoundIface*)((u8*)arg0+0x34))->play(101); break;
case 1: ((SoundIface*)((u8*)arg0+0x34))->play(103); break;
case 2: ((SoundIface*)((u8*)arg0+0x34))->play(105); break;
case 3: ((SoundIface*)((u8*)arg0+0x34))->play(107); break;
case 4: ((SoundIface*)((u8*)arg0+0x34))->play(109); break;
}
}
extern "C" void fn_80153488(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x66);
        return;
    case 1:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x68);
        return;
    case 2:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x6A);
        return;
    case 3:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x6C);
        return;
    case 4:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x6E);
        return;
    }
}
#pragma cplusplus off

void fn_8015351C(void *arg0, void *arg1) {
    u32 i;
    T_fn_8015351C_elem *elem;

    if (arg1 == NULL) {
        return;
    }
    for (i = 0; i < ((Obj80402300 *)arg0)->f348; i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1B8);
        if (elem->f90 == M2C_FIELD(arg1, u32 *, 0x90)) {
            ((Obj80402300 *)arg0)->f344 = i;
            return;
        }
    }
}

s32 fn_80153568(void *arg0, s32 arg1) {
    u32 i;
    T_fn_80153568_elem *elem;

    if (arg1 == 0) {
        return -1;
    }
    for (i = 0; i < ((Obj80402300 *)arg0)->f34C; i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1B8);
        if (elem->f90 == ((T_fn_80153568_arg1 *)arg1)->f90) {
            return i;
        }
    }
    return -1;
}

s32 fn_801535BC(void *arg0, void *arg1) {
    s32 fn_801699B4(s32);
    extern void *lbl_8056FFBC;

    if (((S801C0EEC *)arg1)->f94 != 1) {
        return 0;
    }
    return fn_801699B4(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50)) == 3;
}

s32 fn_80153604(s32 arg0, void *arg1) {
    s32 fn_8019F8C0(s32);
    extern void *lbl_8056FF68;
    if ((s32) ((S801C0EEC *)arg1)->f94 != 1) {
        return 0;
    }
    if ((fn_8019F8C0(arg0 + 0x34) > 0x14) && ((s32) ((T_lbl_8056FF68 *)lbl_8056FF68)->f30 == 7)) {
        return 1;
    }
    return 0;
}

/* data (moved from auto_data/data_80402300.c) */
extern void fn_803ABC64();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_80153758();
extern void fn_8019A3D0();
extern void fn_80153760();
void *lbl_80402300[20] = {
    0, 0, &fn_8014F2FC, &fn_8014F55C,
    &fn_803ABC64, &fn_801508C0, &fn_8014B5B4, &fn_80150C0C,
    &fn_80150E50, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8014F354, 0, 0,
    &fn_80153758, &fn_8019A3D0, &fn_80153760, &fn_80150858
};

/* data (moved from auto_data/rodata_803BF608.c) */
const u32 lbl_803BFF80[4] = {
    0, 0x3F800000, 0x3F800000, 0
};
const u32 lbl_803BFF90[4] = {
    0x3F800000, 0, 0x3F800000, 0
};
const char lbl_803BFFA0[304] = "[SLG][ArmsInformation] Initialized.\0[SLG][SlgArmsInformation] Release.\0[SLG][ArmsInformation] Changed.(Name=%s, UnitId=%d)\0[SLG][SlgArmsInformation] _setNum() nSprNoNumTop error.(%d)\0[SLG][SlgArmsInformation] _setNum() nNum error.(%d)\0[SLG][SlgArmsInformation] _getBeamNum() error.(pnBeam[%d]=%d)";

/* ---- text_80153660.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

void fn_80153660(void) {
    extern u8 lbl_80401D78[1008];
    extern u8 lbl_80402168[224];
    u8 *base = lbl_80401D78;
    u8 *base2;
    u32 a, b, c, d, e, f, g, h, i, j, k;
    u32 value;
    a = 0x534C5049;
    value = __lwbrx(&a, 0);
    ((T_lbl_80401D78 *)base)->f2C = value;
    b = 0x534C5052;
    value = __lwbrx(&b, 0);
    ((T_lbl_80401D78 *)base)->f10C = value;
    c = 0x534C5141;
    value = __lwbrx(&c, 0);
    ((T_lbl_80401D78 *)base)->f1EC = value;
    d = 0x534C5149;
    value = __lwbrx(&d, 0);
    ((T_lbl_80401D78 *)base)->f294 = value;
    e = 0x534C5151;
    value = __lwbrx(&e, 0);
    ((T_lbl_80401D78 *)base)->f33C = value;
    base2 = lbl_80402168;
    f = 0x534C5245;
    value = __lwbrx(&f, 0);
    ((T_lbl_80402168 *)base2)->f2C = value;
    g = 0x534C5246;
    value = __lwbrx(&g, 0);
    ((T_lbl_80402168 *)base2)->f48 = value;
    h = 0x534C5248;
    value = __lwbrx(&h, 0);
    ((T_lbl_80402168 *)base2)->f64 = value;
    i = 0x534C5249;
    value = __lwbrx(&i, 0);
    ((T_lbl_80402168 *)base2)->f80 = value;
    j = 0x534C525A;
    value = __lwbrx(&j, 0);
    ((T_lbl_80402168 *)base2)->f9C = value;
    k = 0x534C525A;
    value = __lwbrx(&k, 0);
    ((T_lbl_80402168 *)base2)->fB8 = value;
}
/* ---- moved from auto/text_80153758.c (functions 0x80153758-0x80153768: same original file) ---- */
void fn_80153758(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8014F2FC)(arg0 - 0x34);
}

void fn_80153760(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_80150858)(arg0 - 0x34);
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B311C)(void) = fn_80153660;
