/* Functions from 0x801DB44C to 0x801DEE7C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801DB44C_arg7: object behind fn_801DB44C:arg7 (inferred from its accesses, s51) */
#define T801DB44C_arg7_MEMBERS \
    u8 p0[0x38]; \
    struct T801DB44C_arg7_f38 *f38;
typedef struct T801DB44C_arg7 { T801DB44C_arg7_MEMBERS } T801DB44C_arg7;
/* T801DBBC8_arg0: object behind fn_801DBBC8:arg0 (inferred from its accesses, s51) */
#define T801DBBC8_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8C]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4;
typedef struct T801DBBC8_arg0 { T801DBBC8_arg0_MEMBERS } T801DBBC8_arg0;
/* T801DBBF0_arg0: object behind fn_801DBBF0:arg0, fn_801DC870:arg0 (inferred from its accesses, s51) */
#define T801DBBF0_arg0_MEMBERS \
    u8 p0[0x94]; \
    void *f94; \
    void *f98; \
    void *f9C; \
    void *fA0; \
    void *fA4;
typedef struct T801DBBF0_arg0 { T801DBBF0_arg0_MEMBERS } T801DBBF0_arg0;
/* T801DBF30_obj: object behind fn_801DBF30:obj (inferred from its accesses, s51) */
#define T801DBF30_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x2C]; \
    f32 f38; \
    f32 f3C;
typedef struct T801DBF30_obj { T801DBF30_obj_MEMBERS } T801DBF30_obj;
/* T801DC3C0_p: object behind fn_801DC3C0:p (inferred from its accesses, s51) */
#define T801DC3C0_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C;
typedef struct T801DC3C0_p { T801DC3C0_p_MEMBERS } T801DC3C0_p;
/* T801DD7E4_o: object behind fn_801DD7E4:o (inferred from its accesses, s51) */
#define T801DD7E4_o_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0x20]; \
    s32 f4C; \
    s32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C;
typedef struct T801DD7E4_o { T801DD7E4_o_MEMBERS } T801DD7E4_o;
/* T801DE220_obj: object behind fn_801DB44C:obj, fn_801DB7A0:temp_r3, fn_801DBCE0:temp_r3, fn_801DE220:obj (inferred from its accesses, s51) */
#define T801DE220_obj_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u8 p84[0x18]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x30]; \
    s32 fD4; \
    u8 pD8[0x18]; \
    s32 fF0;
typedef struct T801DE220_obj { T801DE220_obj_MEMBERS } T801DE220_obj;
/* S801DB44C: first parameter of fn_801DB44C, fn_801DB6C4 */
#define S801DB44C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x8]; \
    s32 f28; \
    u8 p2C[0x28]; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    f32 f60; \
    f32 f64; \
    T801DB44C_arg7 *f68;
typedef struct S801DB44C { S801DB44C_MEMBERS } S801DB44C;
/* Obj804083C8: vtable lbl_804083C8 (auto/text_801DB44C.c) */
#define Obj804083C8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T801DC3C0_p *f94; \
    T801DC3C0_p *f98; \
    T801DC3C0_p *f9C; \
    T801DC3C0_p *fA0; \
    T801DC3C0_p *fA4;
typedef struct Obj804083C8 { Obj804083C8_MEMBERS } Obj804083C8;
/* Obj804083E0: vtable lbl_804083E0 (auto/text_801DB44C.c) */
#define Obj804083E0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0xC]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x8]; \
    void *f68; \
    u8 p6C[0x28]; \
    void *f94; \
    u8 p98[0x4]; \
    void *f9C; \
    void *fA0; \
    u8 pA4[0x4]; \
    void *fA8; \
    s32 fAC; \
    char *fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    s32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    u8 pD0[0x50]; \
    s32 f120; \
    u32 f124; \
    u8 p128[0x4]; \
    s32 f12C; \
    f32 f130; \
    u8 p134[0x58]; \
    s32 f18C; \
    u32 f190; \
    u8 p194[0x4]; \
    s32 f198; \
    f32 f19C; \
    u8 p1A0[0x8]; \
    f32 f1A8; \
    f32 f1AC; \
    s32 f1B0;
typedef struct Obj804083E0 { Obj804083E0_MEMBERS } Obj804083E0;
/* S801DE220_p: pointer type inferred from use (tinf): fn_801DE220:p */
#define S801DE220_p_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4; \
    u8 pD8[0xC]; \
    s32 fE4; \
    s32 fE8; \
    u8 pEC[0x4]; \
    s32 fF0; \
    u8 pF4[0x4]; \
    s32 fF8; \
    u8 pFC[0x28]; \
    u32 f124; \
    s32 f128; \
    s32 f12C; \
    f32 f130; \
    f32 f134;
typedef struct S801DE220_p { S801DE220_p_MEMBERS } S801DE220_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T801DB44C_arg7_f38 T801DB44C_arg7_f38;
typedef struct T_lbl_803C5368 T_lbl_803C5368;
typedef struct Obj803DFE00_f40 Obj803DFE00_f40;
typedef struct Obj803DFE00_f38 Obj803DFE00_f38;
typedef struct T_fn_801DBB24_temp_r3 T_fn_801DBB24_temp_r3;
typedef struct T_fn_801DBCE0_temp_r3_2 T_fn_801DBCE0_temp_r3_2;
typedef struct T_fn_801DBF30_selected T_fn_801DBF30_selected;
typedef struct T_fn_801DE220_ent T_fn_801DE220_ent;
typedef struct T_801DB44C_9 T_801DB44C_9;
typedef struct T_801DB44C_10 T_801DB44C_10;
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T801DB44C_arg7_f38_MEMBERS \
    s32 f0; \
    u8 p4[0x38]; \
    s32 f3C; \
    s32 f40;
struct T801DB44C_arg7_f38 { T801DB44C_arg7_f38_MEMBERS };
#define T_lbl_803C5368_MEMBERS \
    u8 p0[0x8]; \
    char *f8;
struct T_lbl_803C5368 { T_lbl_803C5368_MEMBERS };
#define Obj803DFE00_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803DFE00_f40 { Obj803DFE00_f40_MEMBERS };
#define Obj803DFE00_f38_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct Obj803DFE00_f38 { Obj803DFE00_f38_MEMBERS };
#define T_fn_801DBB24_temp_r3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801DBB24_temp_r3 { T_fn_801DBB24_temp_r3_MEMBERS };
#define T_fn_801DBCE0_temp_r3_2_MEMBERS \
    u8 p0[0xF8]; \
    f32 fF8; \
    f32 fFC;
struct T_fn_801DBCE0_temp_r3_2 { T_fn_801DBCE0_temp_r3_2_MEMBERS };
#define T_fn_801DBF30_selected_MEMBERS \
    u8 p0[0x8]; \
    char *f8;
struct T_fn_801DBF30_selected { T_fn_801DBF30_selected_MEMBERS };
#define T_fn_801DE220_ent_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    u32 f1C;
struct T_fn_801DE220_ent { T_fn_801DE220_ent_MEMBERS };
#define T_801DB44C_9_MEMBERS \
    u8 p0[0x38]; \
    u8 *f38;
struct T_801DB44C_9 { T_801DB44C_9_MEMBERS };
#define T_801DB44C_10_MEMBERS \
    u8 p0[0x38]; \
    s32 *f38;
struct T_801DB44C_10 { T_801DB44C_10_MEMBERS };
extern void *lbl_80408070[];
extern void *lbl_80408288[];
extern void *lbl_80408388[];
extern void *lbl_804083C8[];
extern void *lbl_804083D4[];
extern void *lbl_804083E0[];

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma readonly_strings on
extern void * const lbl_803C5368[0x108] = { (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)"n", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00020000, (void *)0x00000021, (void *)0xFFFFFFFF, (void *)"u", (void *)0x00004000, (void *)0x00000000, (void *)0x00003800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000022, (void *)0xFFFFFFFF, (void *)"d", (void *)0x0000C000, (void *)0x00000000, (void *)0x0000B800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000023, (void *)0xFFFFFFFF, (void *)"l", (void *)0x00008000, (void *)0x00000000, (void *)0x00007800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000024, (void *)0xFFFFFFFF, (void *)"r", (void *)0x00000000, (void *)0x00000000, (void *)0x0000F800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000025, (void *)0x00000041, (void *)"9ru", (void *)0x00004000, (void *)0xFFFFC000, (void *)0x00004000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000026, (void *)0x00000042, (void *)"9rr", (void *)0x00000000, (void *)0xFFFFC000, (void *)0x00000000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000027, (void *)0x00000043, (void *)"9rd", (void *)0x0000C000, (void *)0xFFFFC000, (void *)0x0000C000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000028, (void *)0x00000044, (void *)"9rl", (void *)0x00008000, (void *)0xFFFFC000, (void *)0x00008000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000029, (void *)0x00000045, (void *)"9lu", (void *)0x00004000, (void *)0x00004000, (void *)0x00004000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002A, (void *)0x00000048, (void *)"9ll", (void *)0x00008000, (void *)0x00004000, (void *)0x00008000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002B, (void *)0x00000047, (void *)"9ld", (void *)0x0000C000, (void *)0x00004000, (void *)0x0000C000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002C, (void *)0x00000046, (void *)"9lr", (void *)0x00000000, (void *)0x00004000, (void *)0x00000000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002D, (void *)0x00000041, (void *)"hru", (void *)0x00004000, (void *)0xFFFF8000, (void *)0x00004000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x0000002E, (void *)0x00000042, (void *)"hrr", (void *)0x00000000, (void *)0xFFFF8000, (void *)0x00000000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x0000002F, (void *)0x00000043, (void *)"hrd", (void *)0x0000C000, (void *)0xFFFF8000, (void *)0x0000C000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x00000030, (void *)0x00000044, (void *)"hrl", (void *)0x00008000, (void *)0xFFFF8000, (void *)0x00008000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x00000031, (void *)0x00000045, (void *)"hlu", (void *)0x00004000, (void *)0x00008000, (void *)0x00004000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000032, (void *)0x00000048, (void *)"hll", (void *)0x00008000, (void *)0x00008000, (void *)0x00008000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000033, (void *)0x00000047, (void *)"hld", (void *)0x0000C000, (void *)0x00008000, (void *)0x0000C000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000034, (void *)0x00000046, (void *)"hlr", (void *)0x00000000, (void *)0x00008000, (void *)0x00000000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000035, (void *)0x00000041, (void *)"aru", (void *)0x00004000, (void *)0xFFFF1000, (void *)0x00004000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000036, (void *)0x00000042, (void *)"arr", (void *)0x00000000, (void *)0xFFFF1000, (void *)0x00000000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000037, (void *)0x00000043, (void *)"ard", (void *)0x0000C000, (void *)0xFFFF1000, (void *)0x0000C000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000038, (void *)0x00000044, (void *)"arl", (void *)0x00008000, (void *)0xFFFF1000, (void *)0x00008000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000039, (void *)0x00000045, (void *)"alu", (void *)0x00004000, (void *)0x0000F000, (void *)0x00004000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003A, (void *)0x00000048, (void *)"all", (void *)0x00008000, (void *)0x0000F000, (void *)0x00008000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003B, (void *)0x00000047, (void *)"ald", (void *)0x0000C000, (void *)0x0000F000, (void *)0x0000C000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003C, (void *)0x00000046, (void *)"alr", (void *)0x00000000, (void *)0x0000F000, (void *)0x00000000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003D, (void *)0xFFFFFFFF, (void *)"t", (void *)0x00004000, (void *)0x00000000, (void *)0x00003800, (void *)0x00001000, (void *)0x01000000, (void *)0x0000003E, (void *)0xFFFFFFFF, (void *)"y", (void *)0x00008000, (void *)0x00000000, (void *)0x00007800, (void *)0x00001000, (void *)0x01000000, (void *)0x0000003F, (void *)0xFFFFFFFF, (void *)"R", (void *)0x00000000, (void *)0xFFFF0000, (void *)0x00000000, (void *)0xFFFF0000, (void *)0x04010000, (void *)0x00000040, (void *)0xFFFFFFFF, (void *)"L", (void *)0x00000000, (void *)0x00010000, (void *)0x00000000, (void *)0x00010000, (void *)0x04010000 };
extern const u8 lbl_803C5788[0x58] = { 0x20, 0x00, 0x81, 0x40, 0x00, 0x00, 0x00, 0x53, 0x74, 0x69, 0x63, 0x6B, 0x4C, 0x69, 0x70, 0x73, 0x20, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x20, 0x54, 0x65, 0x78, 0x74, 0x00, 0x2E, 0x00, 0x7C, 0x00, 0x64, 0x65, 0x66, 0x2B, 0x41, 0x44, 0x56, 0x2F, 0x4C, 0x49, 0x50, 0x53, 0x00, 0x41, 0x44, 0x56, 0x5F, 0x53, 0x4C, 0x49, 0x50, 0x53, 0x2E, 0x42, 0x46, 0x58, 0x00, 0x46, 0x61, 0x69, 0x6C, 0x20, 0x4C, 0x6F, 0x61, 0x64, 0x20, 0x46, 0x69, 0x6C, 0x65, 0x00, 0x43, 0x68, 0x75, 0x6E, 0x6B, 0x20, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x00, 0x00, 0x00 };
void *lbl_80408070[0x86] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000020, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000004, (void *)0x00000001, (void *)0x00000050, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000041, (void *)0x00000009, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000041, (void *)0x0000000A, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x00000009, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x0000000A, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000008, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000011, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000019, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000021, (void *)0x00000009, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000021, (void *)0x0000000A, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x00000001, (void *)0x00000070, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000002, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000003, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000005, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80408288[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100C1000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
typedef struct V_TimerCompleteC8B0_p {
    u8 p0[0x38];
    f32 f38;
    f32 f3C;
} V_TimerCompleteC8B0_p;
static inline s32 TimerCompleteC8B0(void *p) { return ((V_TimerCompleteC8B0_p *)p)->f3C >= ((V_TimerCompleteC8B0_p *)p)->f38; }

typedef struct ColorVertex { f32 x, y, z; u32 color; } ColorVertex;

f32 fn_8039DF18(f32);

M2C_UNK fn_80011F78(void *);
M2C_UNK fn_800121FC(void *);

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801DB44C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, T801DB44C_arg7 *arg7)
{
  void fn_80096D40(s32, s32, f32 *);
  void fn_80096DC8(s32, s32, s32 *, s32 *);
  M2C_UNK fn_80096C94(s32);

  s32 sp24;
  s32 sp20;
  s32 sp1C;
  s32 sp18;
  s32 sp14;
  s32 sp10;
  s32 spC;
  s32 sp8;
  s32 (*tbl)[8];
  s32 (*tbl2)[8];
  T801DE220_obj *obj;
  s32 i;
  s32 zero;
  s32 start;
  s32 count;
  s32 *new_var;
  ((S801DB44C *)arg0)->f0 = arg1;
  ((S801DB44C *)arg0)->f4 = arg2;
  ((S801DB44C *)arg0)->f8 = arg3;
  ((S801DB44C *)arg0)->fC = arg4;
  ((S801DB44C *)arg0)->f10 = arg5;
  ((S801DB44C *)arg0)->f14 = arg6;
  ((S801DB44C *)arg0)->f68 = arg7;
  ((S801DB44C *)arg0)->f64 = 0.0f;
  if (arg6 != 0)
  {
    zero = 0;
    tbl = (s32 (*)[8]) ((const u8 *)lbl_803C5368);
    new_var = tbl[arg6];
    count = new_var[4];
    start = tbl[arg6][3];
    ((S801DB44C *)arg0)->f1C = start + count;
    ((S801DB44C *)arg0)->f18 = start;
    ((S801DB44C *)arg0)->f54 = ((count > 0) ? (0x80000000) : (0)) | tbl[arg6][7];
    ((S801DB44C *)arg0)->f60 = 0.0f;
    ((S801DB44C *)arg0)->f58 = 1;
    ((S801DB44C *)arg0)->f28 = zero;
    ((S801DB44C *)arg0)->f5C = zero;
    for (i = 0; i < 10; i++)
    {
      M2C_FIELD(arg0, s32 *, (0x2c + (i * 4))) = zero;
    }

    sp20 = 1;
    sp24 = tbl[((S801DB44C *)arg0)->f14][0];
    fn_80096DC8(M2C_FIELD(((((S801DB44C *)arg0)->f68)->f38), s32 *, ((((S801DB44C *)arg0)->f0) * 4)), 2, &sp24, &sp20);
    if (tbl[((S801DB44C *)arg0)->f14][1] >= 0)
    {
      sp18 = 1;
      sp1C = tbl[((S801DB44C *)arg0)->f14][1];
      fn_80096DC8(M2C_FIELD(((((S801DB44C *)arg0)->f68)->f38), s32 *, ((((S801DB44C *)arg0)->f4) * 4)), 2, &sp1C, &sp18);
      obj = (T801DE220_obj *) fn_80096C94(M2C_FIELD(((((S801DB44C *)arg0)->f68)->f38), s32 *, ((((S801DB44C *)arg0)->f4) * 4)));
      obj->f74 = ((obj->f74) & 0xFFFFFF) | 0xFF000000;
      obj->f78 = ((obj->f78) & 0xFFFFFF) | 0xFF000000;
      obj->f7C = ((obj->f7C) & 0xFFFFFF) | 0xFF000000;
      obj->f80 = ((obj->f80) & 0xFFFFFF) | 0xFF000000;
    }
    else
    {
      sp14 = 4;
      fn_80096D40(M2C_FIELD(((((S801DB44C *)arg0)->f68)->f38), s32 *, ((((S801DB44C *)arg0)->f4) * 4)), 3, (f32 *) (&sp14));
    }
  }
  else
  {
    tbl2 = (s32 (*)[8]) ((const u8 *)lbl_803C5368);
    ((S801DB44C *)arg0)->f58 = 1;
    ((S801DB44C *)arg0)->f54 = tbl2[arg6][7];
    sp10 = 4;
    fn_80096D40(M2C_FIELD((arg7->f38), s32 *, (arg1 * 4)), 3, (f32 *) (&sp10));
    spC = 4;
    fn_80096D40(M2C_FIELD(((((S801DB44C *)arg0)->f68)->f38), s32 *, ((((S801DB44C *)arg0)->f4) * 4)), 3, (f32 *) (&spC));
  }
  sp8 = 4;
  fn_80096D40(M2C_FIELD(((((S801DB44C *)arg0)->f68)->f38), s32 *, ((((S801DB44C *)arg0)->f8) * 4)), 3, (f32 *) (&sp8));
}
#pragma pop
void fn_801DB6C4(void *arg0, s32 arg1) {
    s32 fn_80096CC0(s32, s32);
    void fn_80096D40(s32, s32, f32 *);
    void fn_80096DC8(s32, s32, s32 *, s32 *);
    s32 a;
    s32 b;
    f32 v1;
    f32 v2;

    if (arg1 != 0) {
        b = 5;
        a = 3;
        fn_80096DC8(((s32 *)((S801DB44C *)arg0)->f68->f38)[((S801DB44C *)arg0)->f8], 2, &a, &b);
        v1 = 1.0f;
        fn_80096D40(((s32 *)((S801DB44C *)arg0)->f68->f38)[((S801DB44C *)arg0)->f8], 0x101, &v1);
    } else if (fn_80096CC0(((s32 *)((S801DB44C *)arg0)->f68->f38)[((S801DB44C *)arg0)->f8], 0x103) != 0) {
        v2 = -1.0f;
        fn_80096D40(((s32 *)((S801DB44C *)arg0)->f68->f38)[((S801DB44C *)arg0)->f8], 0x101, &v2);
    }
}

void fn_801DB7A0(void *arg0) {
 M2C_UNK fn_80096C94(s32);
 void fn_80096DC8(s32,s32,s32*,s32*);
 void fn_801DB6C4(void*,s32);
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r5;
    T801DE220_obj *temp_r3;

    temp_r4 = (s32) ((T_801DB44C_9 *)((Obj804083E0 *)arg0)->f68)->f38;
    temp_r5 = 0x4000-((Obj804083E0 *)arg0)->f20;
    temp_r3 = (T801DE220_obj *)fn_80096C94(*(s32*)(temp_r4 + (((Obj804083E0 *)arg0)->f8 * 4)));
    temp_r3->fD4 = (s32) temp_r5;
    temp_r3->fF0 = (s32) (temp_r3->fF0 | 0x80000000);
    if ((s32) ((Obj804083E0 *)arg0)->f58 > 0) {
        fn_801DB6C4(arg0, 0);
    } else {
        fn_801DB6C4(arg0, 1);
    }
    temp_r0 = ((Obj804083E0 *)arg0)->f5C;
    switch (temp_r0) {                              /* irregular */
    case 0:
        if (((Obj804083E0 *)arg0)->f54 & 0x40000000) {
            ((Obj804083E0 *)arg0)->f5C = 1;
            sp30 = 1;
            sp34 = ((Obj804083E0 *)arg0)->f10 + 4;
            fn_80096DC8(*(s32*)(((T_801DB44C_9 *)((Obj804083E0 *)arg0)->f68)->f38 + (((Obj804083E0 *)arg0)->fC * 4)), 2, &sp34, &sp30);
            ((Obj804083E0 *)arg0)->f2C = 0;
            ((Obj804083E0 *)arg0)->f30 = 0;
            ((Obj804083E0 *)arg0)->f34 = 0;
            ((Obj804083E0 *)arg0)->f38 = 0;
            ((Obj804083E0 *)arg0)->f3C = 0;
            ((Obj804083E0 *)arg0)->f40 = 0;
            ((Obj804083E0 *)arg0)->f44 = 0;
            ((Obj804083E0 *)arg0)->f48 = 0;
            ((Obj804083E0 *)arg0)->f4C = 0;
            ((Obj804083E0 *)arg0)->f50 = 0;
        }
        if (((Obj804083E0 *)arg0)->f54 & 0x10000000) {
            ((Obj804083E0 *)arg0)->f5C = 2;
            sp28 = 1;
            sp2C = ((Obj804083E0 *)arg0)->f10 + 5;
            fn_80096DC8(*(s32*)(((T_801DB44C_9 *)((Obj804083E0 *)arg0)->f68)->f38 + (((Obj804083E0 *)arg0)->fC * 4)), 2, &sp2C, &sp28);
            ((Obj804083E0 *)arg0)->f2C = 0;
            ((Obj804083E0 *)arg0)->f30 = 0;
            ((Obj804083E0 *)arg0)->f34 = 0;
            ((Obj804083E0 *)arg0)->f38 = 0;
            ((Obj804083E0 *)arg0)->f3C = 0;
            ((Obj804083E0 *)arg0)->f40 = 0;
            ((Obj804083E0 *)arg0)->f44 = 0;
            ((Obj804083E0 *)arg0)->f48 = 0;
            ((Obj804083E0 *)arg0)->f4C = 0;
            ((Obj804083E0 *)arg0)->f50 = 0;
        }
        break;
    case 1:
        if (!(((Obj804083E0 *)arg0)->f54 & 0x40000000)) {
            ((Obj804083E0 *)arg0)->f5C = 0;
            sp20 = 1;
            sp24 = ((Obj804083E0 *)arg0)->f10 + 1;
            fn_80096DC8(*(s32*)(((T_801DB44C_9 *)((Obj804083E0 *)arg0)->f68)->f38 + (((Obj804083E0 *)arg0)->fC * 4)), 2, &sp24, &sp20);
        }
        if (((Obj804083E0 *)arg0)->f54 & 0x10000000) {
            ((Obj804083E0 *)arg0)->f5C = 2;
            sp18 = 1;
            sp1C = ((Obj804083E0 *)arg0)->f10 + 5;
            fn_80096DC8(*(s32*)(((T_801DB44C_9 *)((Obj804083E0 *)arg0)->f68)->f38 + (((Obj804083E0 *)arg0)->fC * 4)), 2, &sp1C, &sp18);
            ((Obj804083E0 *)arg0)->f2C = 0;
            ((Obj804083E0 *)arg0)->f30 = 0;
            ((Obj804083E0 *)arg0)->f34 = 0;
            ((Obj804083E0 *)arg0)->f38 = 0;
            ((Obj804083E0 *)arg0)->f3C = 0;
            ((Obj804083E0 *)arg0)->f40 = 0;
            ((Obj804083E0 *)arg0)->f44 = 0;
            ((Obj804083E0 *)arg0)->f48 = 0;
            ((Obj804083E0 *)arg0)->f4C = 0;
            ((Obj804083E0 *)arg0)->f50 = 0;
            return;
        }
        break;
    case 2:
        temp_r3_2 = ((Obj804083E0 *)arg0)->f54;
        if (!(temp_r3_2 & 0x10000000)) {
            if (!(temp_r3_2 & 0x40000000)) {
                ((Obj804083E0 *)arg0)->f5C = 0;
                sp10 = 1;
                sp14 = ((Obj804083E0 *)arg0)->f10 + 1;
                fn_80096DC8(*(s32*)(((T_801DB44C_9 *)((Obj804083E0 *)arg0)->f68)->f38 + (((Obj804083E0 *)arg0)->fC * 4)), 2, &sp14, &sp10);
                return;
            }
            ((Obj804083E0 *)arg0)->f5C = 1;
            sp8 = 1;
            spC = ((Obj804083E0 *)arg0)->f10 + 4;
            fn_80096DC8(*(s32*)(((T_801DB44C_9 *)((Obj804083E0 *)arg0)->f68)->f38 + (((Obj804083E0 *)arg0)->fC * 4)), 2, &spC, &sp8);
            ((Obj804083E0 *)arg0)->f2C = 0;
            ((Obj804083E0 *)arg0)->f30 = 0;
            ((Obj804083E0 *)arg0)->f34 = 0;
            ((Obj804083E0 *)arg0)->f38 = 0;
            ((Obj804083E0 *)arg0)->f3C = 0;
            ((Obj804083E0 *)arg0)->f40 = 0;
            ((Obj804083E0 *)arg0)->f44 = 0;
            ((Obj804083E0 *)arg0)->f48 = 0;
            ((Obj804083E0 *)arg0)->f4C = 0;
            ((Obj804083E0 *)arg0)->f50 = 0;
        }
        break;
    }
}
void *fn_801DBAC0(Obj80408388 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801DBBC8(void *arg0);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x100C);
    arg0->f10 = ((M2C_UNK *)lbl_80408388);
    arg0->fA8 = 0;
    arg0->f1B4 = 0;
    fn_801DBBC8(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80408288));
    return arg0;
}

void *fn_801DBB24(u8 *arg0, s32 arg1) {
    M2C_UNK fn_801DBBF0(void *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    void fn_8037D0E8(void *, s32);
    void fn_80093D04(void *, s32);
    void fn_80017884(void *);
    
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        ((Obj80408388 *)arg0)->f10 = ((M2C_UNK *)lbl_80408388);
        fn_801DBBF0(arg0);
        if (arg0 + 0x1B4 != NULL) {
            DetachSound__Q34nw4r3snd11SoundHandleFv(arg0 + 0x1B4);
        }
        if ((arg0 + 0xA8 != NULL) && (((Obj80408388 *)arg0)->fA8 != NULL)) {
            temp_r3 = ((Obj80408388 *)arg0)->fA8;
            temp_r0 = ((T_fn_801DBB24_temp_r3 *)temp_r3)->f8 - 1;
            ((T_fn_801DBB24_temp_r3 *)temp_r3)->f8 = temp_r0;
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

void fn_801DBBC8(void *arg0) {
    ((T801DBBC8_arg0 *)arg0)->f94 = 0;
    ((T801DBBC8_arg0 *)arg0)->f98 = 0;
    ((T801DBBC8_arg0 *)arg0)->f9C = 0;
    ((T801DBBC8_arg0 *)arg0)->fA0 = 0;
    ((T801DBBC8_arg0 *)arg0)->fA4 = 0;
    ((T801DBBC8_arg0 *)arg0)->f4 = (s32) (((T801DBBC8_arg0 *)arg0)->f4 & 0xFFFF0000);
}

M2C_UNK fn_801DBBF0(void *arg0) {
    Obj803DFE00V *a;
    Obj803DFE00V *b;
    Obj803DFE00V *c;
    Obj803DFE00V *d;
    Obj803DFE00V *e;

    a = ((Obj803DFE00V *)((T801DBBF0_arg0 *)arg0)->f94);
    if (a != NULL) {
        a->m800074F8();
        ((T801DBBF0_arg0 *)arg0)->f94 = NULL;
    }
    b = ((Obj803DFE00V *)((T801DBBF0_arg0 *)arg0)->f98);
    if (b != NULL) {
        b->m800074F8();
        ((T801DBBF0_arg0 *)arg0)->f98 = NULL;
    }
    c = ((Obj803DFE00V *)((T801DBBF0_arg0 *)arg0)->f9C);
    if (c != NULL) {
        c->m800074F8();
        ((T801DBBF0_arg0 *)arg0)->f9C = NULL;
    }
    d = ((Obj803DFE00V *)((T801DBBF0_arg0 *)arg0)->fA0);
    if (d != NULL) {
        d->m800074F8();
        ((T801DBBF0_arg0 *)arg0)->fA0 = NULL;
    }
    e = ((Obj803DFE00V *)((T801DBBF0_arg0 *)arg0)->fA4);
    if (e != NULL) {
        e->m800074F8();
        ((T801DBBF0_arg0 *)arg0)->fA4 = NULL;
    }
    fn_80011F78((u8 *) arg0 + 0x1B4);
    fn_800121FC((void *) ((s32) arg0 + 0x1B4));
}

void fn_801DBCE0(Obj804083E0 *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    T801DE220_obj *temp_r3;
    void *temp_r3_2;
    u32 flags;

    temp_r3 = (T801DE220_obj *) fn_80096C94(((T801DB44C_arg7 *)arg0->f94)->f38->f0);
    temp_r3->f9C = farg0;
    flags = (u32) temp_r3->fF0;
    temp_r3->fA0 = farg1;
    flags = flags | 0x80000000;
    temp_r3->fF0 = (s32) flags;
    temp_r3_2 = (void *) fn_80095D1C(0x1000);
    ((T_fn_801DBCE0_temp_r3_2 *)temp_r3_2)->fF8 = farg0;
    ((T_fn_801DBCE0_temp_r3_2 *)temp_r3_2)->fFC = farg1;
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801DBD48(Obj80408388 *arg0) {
 void fn_801DBECC(void *);
    void fn_80096D40(s32,s32,f32 *);
    extern u8 lbl_8043B210[];

    s32 a,b;
    f32 old,next,v;
    if(arg0->f4&0x2000) {
        fn_801DBECC(arg0);
        next=arg0->f1AC+((f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44);
        if(arg0->f1AC<40.0f && next>=40.0f) {
            a=0;
            fn_80096D40(((T801DB44C_arg7 *)arg0->f94)->f38->f3C,3,(f32 *)&a);
        }
        if(arg0->f1AC<80.0f && next>=80.0f) {
            b=0;
            fn_80096D40(((T801DB44C_arg7 *)arg0->f94)->f38->f40,3,(f32 *)&b);
            next-=80.0f;
        }
        arg0->f1AC=next;
    }
    v=arg0->f130;
    if(v>0.0f) arg0->f130=v-((f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44);
    v=arg0->f19C;
    if(v>0.0f) arg0->f19C=v-((f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44);
}
#pragma fp_contract reset
void fn_801DBECC(void *arg0) {
    s32 fn_801DD798(Obj804083E0 *);
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_800943B0(void *, s32, s32 *);
    s32 sp8;
    s32 temp_r3;
    void *obj;

    temp_r3 = fn_801DD798((Obj804083E0 *)arg0);
    if (temp_r3 != ((Obj804083E0 *)arg0)->f1B0) {
        obj = (void *) fn_80095D1C(0x1002);
        sp8 = temp_r3;
        fn_800943B0(obj, 0x10021004, &sp8);
        ((Obj804083E0 *)arg0)->f1B0 = temp_r3;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_801DBF30(Obj804083E0 *arg0,u32 *arg1,u32 *arg2){
 void fn_8037D0E8(void*,s32);
 void *fn_803ACD98(void*,const char*,s32,s32);
 unsigned long strlen(const char*);
 s32 memcmp(const char*,const char*,s32);
 void fn_800179FC(void*,const char*,...);

 extern char *lbl_8056FC10;
 
 const u8 *entry,*selected;
 char *text,*name,*input;
 u32 j,i;
 s32 length;
 T801DBF30_obj *obj,*value,*old;
 if(arg0->fAC==0){
 obj=(T801DBF30_obj *)arg0->f9C;
 if(obj->f3C/obj->f38>0.5f){
 old=(T801DBF30_obj *)arg0->fA8;text=((char *)arg0->f3C);
 if(old&&--old->f8==0)fn_8037D0E8(old,0);
 if(text&&(s8)*text){
 length=strlen(text);
 if(!text||length<=0)value=0;else value=(T801DBF30_obj *)(fn_803ACD98((u8*)arg0+0xA8,text,length,0));
 arg0->fA8=value;
 }else arg0->fA8=0;
 value=(T801DBF30_obj *)arg0->fA8;
 arg0->fB0=value?(char*)value+12:lbl_8056FC10;
 arg0->fAC=1;
 }
 }
for(;;){
 input=arg0->fB0;
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788),1)){arg0->fB0++;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+2,2)){arg0->fB0+=2;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+5,1)){value=(T801DBF30_obj *)arg0->fA8;arg0->fB0=value?(char*)value+12:lbl_8056FC10;continue;}
 break;
 }
for(i=0,entry=((const u8 *)lbl_803C5368);i<33;i++,entry+=32){
 name=((T_lbl_803C5368 *)entry)->f8;
 if(!memcmp(name,input,strlen(name))){
 selected=((const u8 *)lbl_803C5368)+(i<<5);
 *arg1=i;
 length=strlen(((T_fn_801DBF30_selected *)selected)->f8);
 arg0->fB0+=length;break;
 }
 }
 if(i==33){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+7);return 0;}
for(;;){
 input=arg0->fB0;
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788),1)){arg0->fB0++;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+2,2)){arg0->fB0+=2;continue;}
 
 break;
 }
if(memcmp(input,(char*)((u8 *)lbl_803C5788)+0x1C,1)){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+7);return 0;}
 arg0->fB0++;
for(;;){
 input=arg0->fB0;
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788),1)){arg0->fB0++;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+2,2)){arg0->fB0+=2;continue;}
 
 break;
 }
for(j=0,entry=((const u8 *)lbl_803C5368);j<33;j++,entry+=32){
 name=((T_lbl_803C5368 *)entry)->f8;
 if(!memcmp(name,input,strlen(name))){
 selected=((const u8 *)lbl_803C5368)+(j<<5);
 *arg2=j;
 length=strlen(((T_fn_801DBF30_selected *)selected)->f8);
 arg0->fB0+=length;break;
 }
 }
 if(j==33){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+7);return 0;}
for(;;){
 input=arg0->fB0;
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788),1)){arg0->fB0++;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+2,2)){arg0->fB0+=2;continue;}
 
 break;
 }
if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+0x1E,1)){arg0->fB0++;return 1;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+5,1)){value=(T801DBF30_obj *)arg0->fA8;arg0->fB0=value?(char*)value+12:lbl_8056FC10;return 1;}
 fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+7);return 0;
}
#pragma global_optimizer reset
void fn_801DC3C0(Obj804083C8 *arg0) {
 void *fn_8001787C(s32);
 void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
 void *fn_80097004(void*,void*,s32);
 void *fn_800985C4(void*,void*,s32,s32,const char*);
 void *fn_80097D50(void*,void*,s32,s32,const char*);
 s32 fn_800A8C9C(s32,u32,s32);
 s32 fn_800A8D38(s32,u32,s32,s32);
 void fn_8009625C(void*,s32,void*,s32);
 void fn_800972B8(void*,s32,void*,s32,s32);
 void *fn_80098C14(void*,void*,void*,s32);
 void *fn_800B82D0(void*,void*,void*,void*);
 M2C_UNK fn_801DBBF0(void*);
 void fn_801DBBC8(void*);
 void *fn_801D6E34(void*,void*);
 void fn_801D6F6C(void*,void*,s32);
 void *fn_801D73BC(void*,void*);
 void fn_801D74F8(void*,s32);
 void fn_80096DC8(s32,s32,s32*,s32*);
 void fn_801DE210(s32,s32);
 s32 fn_80095D1C(s32);
 void fn_800179FC(void*,const char*,...);
 M2C_UNK fn_8009429C(void*,s32*);

 s32 fail;
 void (*cb)(s32,s32);
 void *argptr;
 s32 done;
 void *p;
 s32 spr,tex,data,res,gt,spr2,tex2;
 u32 flags;
 switch(arg0->f58) {
 case -1:
 reset:
  arg0->f58=-1;
  fn_801DBBF0(arg0);fn_801DBBC8(arg0);
  fail=-1;fn_8009429C(arg0,&fail);
  break;
 case 0:
  fn_801DBBF0(arg0);fn_801DBBC8(arg0);
  p=fn_8001787C(0x168);
  if(p)p=fn_800AEEC0(p,arg0,(char*)((u8 *)lbl_803C5788)+0x20,(char*)((u8 *)lbl_803C5788)+0x2D,1,0,0);
  arg0->f98=(T801DC3C0_p *)p;
  arg0->f58++;
 case 1:
  flags=arg0->f98->f4;
  if(flags&0x80000000)break;
  if(!(flags&0x20000000)||(flags&0x40000000)){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x3B);goto reset;}
  arg0->f58++;
 case 2:
  p=fn_8001787C(0x164);
  if(p)p=fn_80097004(p,arg0,0x13);
  arg0->f94=(T801DC3C0_p *)p;
  spr=fn_800A8C9C(arg0->f98->f48,0x48535052,arg0->f98->f4C);
  tex=fn_800A8C9C(arg0->f98->f48,0x48544558,arg0->f98->f4C);
  if(!spr||!tex){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x4A);goto reset;}
  p=fn_8001787C(0x3C);
  if(p)p=fn_800985C4(p,arg0,spr,tex,(char*)((u8 *)lbl_803C5788)+0x56);
  fn_8009625C(arg0->f94->f40,0,p,1);
  data=fn_800A8C9C(arg0->f98->f48,0x41424441,arg0->f98->f4C);
  res=fn_800A8C9C(arg0->f98->f48,0x41425253,arg0->f98->f4C);
  if(!data||!res){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x4A);goto reset;}
  p=fn_8001787C(0x3C);
  if(p)p=fn_80097D50(p,arg0,data,res,(char*)((u8 *)lbl_803C5788)+0x56);
  fn_8009625C(arg0->f94->f40,1,p,1);
  gt=fn_800A8C9C(arg0->f98->f48,0x47545041,arg0->f98->f4C);
  if(!gt){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x4A);goto reset;}
  p=fn_8001787C(0x40);
  if(p)p=fn_80098C14(p,arg0,(void*)gt,0);
  fn_8009625C(arg0->f94->f40,2,p,1);
  spr2=fn_800A8D38(arg0->f98->f48,0x48535052,1,arg0->f98->f4C);
  tex2=fn_800A8D38(arg0->f98->f48,0x48544558,1,arg0->f98->f4C);
  if(!spr2||!tex2){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x4A);goto reset;}
  p=fn_8001787C(0x5C);
  if(p)p=fn_800B82D0(p,arg0,(void*)spr2,(void*)tex2);
  arg0->fA4=(T801DC3C0_p *)p;
  arg0->f58++;
 case 3:
  if(((Obj803DFE00_f40 *)arg0->f94->f40)->f4&0x80000000)break;
  if(arg0->fA4->f4&0x80000000)break;
  p=fn_8001787C(0x4C);
  if(p)p=fn_801D6E34(p,arg0);
  arg0->fA0=(T801DC3C0_p *)p;
  fn_801D6F6C(arg0->fA0,arg0->fA4,fn_80095D1C(0x1000));
  p=arg0->f98;
  if(p){
   ((Obj803DFE00V*)p)->m800074F8();
   arg0->f98=0;
  }
  fn_800972B8(arg0->f94,0x13,((u8 *)lbl_80408070),0x50,3);
  p=fn_8001787C(0x60);
  if(p)p=fn_801D73BC(p,arg0);
  arg0->f9C=(T801DC3C0_p *)p;
  fn_801D74F8(p,((Obj803DFE00_f38 *)arg0->f94->f38)->f8);
  cb=fn_801DE210;
  argptr=arg0;
  fn_80096DC8(((Obj803DFE00_f38 *)arg0->f94->f38)->fC,0x100,(s32*)&cb,(s32*)&argptr);
  done=0;fn_8009429C(arg0,&done);
  break;
 }
}

void fn_801DC870(void *arg0) {
    M2C_UNK fn_801DBBF0(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801DBBF0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off
typedef struct V_fn_801DC8B0_arg0_f9C {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x30];
    f32 f38;
} V_fn_801DC8B0_arg0_f9C;
typedef struct V_fn_801DC8B0_arg0 {
    u8 p0[0x44];
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
} V_fn_801DC8B0_arg0;
typedef struct V_fn_801DC8B0_p {
    u8 p0[0x38];
    f32 f38;
    f32 f3C;
    u8 p40[0x4];
    f32 f44;
} V_fn_801DC8B0_p;
typedef struct V_fn_801DC8B0_timer {
    u8 p0[0x38];
    f32 f38;
    f32 f3C;
    u8 p40[0x4];
    f32 f44;
} V_fn_801DC8B0_timer;
typedef struct V_fn_801DC8B0_fn_80095D1C_0x1006 {
    u8 p0[0x4];
    u32 f4;
} V_fn_801DC8B0_fn_80095D1C_0x1006;
void fn_801DC8B0(Obj804083E0 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(void *, s32, s32 *);
    M2C_UNK fn_8009429C(void *, s32 *);
    void fn_80096D40(s32, s32, f32 *);
    void fn_8037D0E8(void *, s32);
    unsigned long strlen(const char *);
    void *fn_803ACD98(void *, const char *, s32, s32);
    extern char *lbl_8056FC10;
    
    void fn_80096DC8(s32,s32,s32*,s32*);
    s32 fn_801DD798(Obj804083E0 *);
    void fn_8000CD34(s32,void*,s32);
    
    void fn_800BDB64(s32);
    f32 fn_8039E128(f32);
    s32 fn_80096CC0(s32,s32);
    extern u8 lbl_8043B210[];
                    
    void fn_801DD7E4(void*,void*,u32,f32,f32);
    u8 fn_80092D70(s32);
    f32 fn_80092C14(s32);
    u32 fn_80092B34(u64);
    void fn_8037EDD0(void*,void*,s32);

    u32 b1,b2,b4,b8;
        
    f32 x,y,old;

    u32 out1,out0;
    s32 v0,v1,t,a,b,c,d,e,f,g,h,j,k,l,m,n,o,q;
    s32 sp74,sp70,sp6c,sp68,sp64,sp60,sp5c,sp58,sp54,sp50,sp4c,sp48,sp44,sp40,sp3c,sp38,sp34,sp30,sp2c,sp28,sp24,sp20,sp1c,sp18,sp14,sp10,spc,sp8;
    s32 i;
    void *timer;
    u32 flags;
    Obj804083E0 *p;
    char *s;
    s32 len;

    switch (arg0->f58) {
    case -1:
        arg0->f58 = -1;
        p = (Obj804083E0 *)fn_80095D1C(0x1000);
        v0 = 1;
        fn_800943B0(p, 0x10001002, &v0);
        v1 = 0;
        fn_8009429C(arg0, &v1);
        break;
    case 0:
        for (i = 0; i < 0x13; i++) {
            t = 4;
            fn_80096D40(((s32 *)((T801DB44C_arg7 *)arg0->f94)->f38)[i], 3, (f32 *)&t);
        }
        p = (Obj804083E0 *)arg0->fA8;
        s = ((char *)arg0->f38);
        if (p && --p->f8 == 0) fn_8037D0E8(p, 0);
        if (s && *s) {
            len = strlen(s);
            if (!s || len <= 0) p = 0;
            else p = (Obj804083E0 *)(fn_803ACD98((u8 *)arg0 + 0xA8, s, len, 0));
            arg0->fA8 = p;
        } else {
            arg0->fA8 = 0;
        }
        p = (Obj804083E0 *)arg0->fA8;
        arg0->fB0 = p ? (char *)p + 0xC : lbl_8056FC10;
        arg0->fAC = 0;
        arg0->fC0 = arg0->f40;
        ((V_fn_801DC8B0_arg0_f9C *)arg0->f9C)->f38 = ((V_fn_801DC8B0_arg0 *)arg0)->f44;
        ((V_fn_801DC8B0_arg0_f9C *)arg0->f9C)->f4 |= 0x4000;
        arg0->fB4 = ((V_fn_801DC8B0_arg0 *)arg0)->f48;
        arg0->fC4 = ((V_fn_801DC8B0_arg0 *)arg0)->f4C;
        arg0->fC8 = ((V_fn_801DC8B0_arg0 *)arg0)->f50;
        arg0->fCC = ((V_fn_801DC8B0_arg0 *)arg0)->f54;
        arg0->fB8 = ((V_fn_801DC8B0_arg0 *)arg0)->f48;
        arg0->fBC = 0.0f;
        arg0->f4 = (arg0->f4 | 0x1000) & ~0x8400;
        arg0->f58++;
    case 1:
        b=0; a=0;
        fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[4],2,&a,&b);
        d=0; c=7;
        fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[9],2,&c,&d);
        f=0; e=16;
        fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[10],2,&e,&f);
        g=0;
        fn_80096D40(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[14],3,(f32*)&g);
        h=0;
        fn_80096D40(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[1],3,(f32*)&h);
        p=(Obj804083E0 *)fn_80095D1C(0x1000); j=0;
        fn_800943B0(p,0x10001002,&j);
        arg0->f4|=0x4000;
        len=fn_801DD798(arg0);
        p=(Obj804083E0 *)arg0->fA0;
        arg0->f1B0=len;
        p->f48=len;
        ((V_fn_801DC8B0_p *)p)->f44=0.0f;
        p->f4|=0x6000;
        fn_8000CD34(0x4e27,0,0);
        arg0->f1A8=60.0f;
        arg0->f58++;
        break;
    case 2:
        old=arg0->f1A8;
        arg0->f1A8=old-(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
        if(old>30.0f && arg0->f1A8<=30.0f) fn_800BDB64(1);
        if(arg0->f1A8>0.0f && arg0->f1A8<=20.0f) {
            y=fn_8039E128(4.0f)-2.0f;
            x=fn_8039E128(4.0f)-2.0f;
            fn_801DBCE0(arg0,x,y);
        }
        if(arg0->f1A8>0.0f) break;
        fn_801DBCE0(arg0,0.0f,0.0f);
        arg0->f1A8=0.0f;
        l=1;k=1; fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[4],2,&k,&l);
        arg0->f4|=0x2000;
        p=(Obj804083E0 *)arg0->f9C;
        arg0->f1AC=0.0f;
        p->f4|=0xc000;
        ((V_fn_801DC8B0_p *)p)->f3C=0.0f;
        ((V_fn_801DC8B0_p *)p)->f44=0.0f;
        p->f40=0;
        if(!(((V_fn_801DC8B0_fn_80095D1C_0x1006 *)((void*)fn_80095D1C(0x1006)))->f4&0x1000)) fn_8000CD34(0x4e24,(u8*)arg0+0x1b4,0);
    case 10:
    restart:
        arg0->f58=10;
        arg0->f1A8=0.0f;
        n=0;m=10; fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[9],2,&m,&n);
        q=0;o=19; fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[10],2,&o,&q);
        arg0->f58++;
        break;
    case 11:
        arg0->f1A8+=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
        if(arg0->f1A8<=5.0f) break;
        if(!fn_801DBF30(arg0,&out0,&out1)) goto finish;
        fn_801DB44C((void *)((u8*)arg0+0xd0), (long)12, (long)5, (long)7, (long)9, (long)7, (long)out0, (T801DB44C_arg7 *)arg0->f94);
        fn_801DB44C((void *)((u8*)arg0+0x13c), (long)13, (long)6, (long)8, (long)10, (long)16, (long)out1, (T801DB44C_arg7 *)arg0->f94);
        if(arg0->f124&0x05000000) arg0->f4|=0x200;
        if(arg0->f190&0x05000000) arg0->f4|=0x200;
        arg0->f4|=0x100;
        arg0->f58++;
    case 12:
        if(!fn_80096CC0(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[9],0x103)) break;
        arg0->f4|=0x800;
        arg0->f58++;

case 13:
 timer=arg0->f9C;
 if(TimerCompleteC8B0(timer))goto finish;
 flags=arg0->f4;
 if(flags&0x8000){((V_fn_801DC8B0_timer *)timer)->f44=0.0f;((V_fn_801DC8B0_timer *)timer)->f3C=((V_fn_801DC8B0_timer *)timer)->f38;goto finish;}
 if(flags&0x200){
  if((arg0->f124&0x20000000)||(arg0->f190&0x20000000)){
   sp70=0;sp74=26;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[11],2,&sp74,&sp70);
   x=arg0->fB4+arg0->fC8;if(x>1.0f)x=1.0f;if(x<0.0f)x=0.0f; arg0->fB4=x;
   if(arg0->f124&0x20000000)arg0->f130=10.0f;
   if(arg0->f190&0x20000000)arg0->f19C=10.0f;
   fn_8000CD34(0x4e2b,0,0);
   if(1.0f==arg0->fB4)goto finish;
  }
 }else if((arg0->f124&0x20020000)&&(arg0->f190&0x20020000)){
  arg0->f130=10.0f;arg0->f19C=10.0f;arg0->f12C=3;arg0->f198=3;fn_8000CD34(0x4e2b,0,0);goto success;
 }
 switch(fn_80092D70(0)){
 case 0:case 1:
  y=fn_80092C14(0);x=fn_80092C14(1);fn_801DD7E4(arg0,(u8*)arg0+0xd0,0,x,y);
  b1=fn_80092B34(1);b2=fn_80092B34(2);b4=fn_80092B34(4);b8=fn_80092B34(8);
  if(b2==1){
   if(b4==1){x=-0.707106769f;y=x;}
   else if(b8==1){x=0.707106769f;y=-0.707106769f;}
   else{x=0.0f;y=-1.0f;}
  }else if(b1==1){
   if(b4==1){x=-0.707106769f;y=0.707106769f;}
   else if(b8==1){x=0.707106769f;y=x;}
   else{x=0.0f;y=1.0f;}
  }else if(b4==1){x=-1.0f;y=0.0f;}
  else if(b8==1){x=1.0f;y=0.0f;}
  else{x=0.0f;y=x;}
  fn_801DD7E4(arg0,(u8*)arg0+0x13c,0,x,y);break;
 case 2:
  y=fn_80092C14(2);x=fn_80092C14(3);fn_801DD7E4(arg0,(u8*)arg0+0xd0,1,x,y);
  y=fn_80092C14(4);x=fn_80092C14(5);fn_801DD7E4(arg0,(u8*)arg0+0x13c,1,x,y);break;
 }
 fn_801DB7A0((u8*)arg0+0xd0);fn_801DB7A0((u8*)arg0+0x13c);
 x=arg0->fB4-arg0->fCC;if(x>1.0f)x=1.0f;if(x<0.0f)x=0.0f; arg0->fB4=x;
 if(0.0f==arg0->fB4)goto finish;
 break;
case 30:
success:
 arg0->f58=30;arg0->f4&=~0x800;
 sp68=0;sp6c=arg0->fC0+13;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[9],2,&sp6c,&sp68);
 sp60=0;sp64=arg0->fC0+22;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[10],2,&sp64,&sp60);
 sp58=0;sp5c=arg0->fC0+26;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[11],2,&sp5c,&sp58);
 fn_801DB6C4((u8*)arg0+0xd0,0);fn_801DB6C4((u8*)arg0+0x13c,0);
 x=arg0->fB4+arg0->fC4;if(x>1.0f)x=1.0f;if(x<0.0f)x=0.0f; arg0->fB4=x;arg0->f58++;
case 31:
 fn_801DB6C4((u8*)arg0+0xd0,0);fn_801DB6C4((u8*)arg0+0x13c,0);
 fn_8037EDD0((u8*)arg0+0xfc,(u8*)arg0+0x100,0x24);arg0->f120=0;fn_8037EDD0((u8*)arg0+0x168,(u8*)arg0+0x16c,0x24);arg0->f18C=0;
 if(!fn_80096CC0(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[9],0x103))break;
 sp50=0;sp54=8;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[9],2,&sp54,&sp50);
 sp48=0;sp4c=17;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[10],2,&sp4c,&sp48);
 p=(Obj804083E0 *)arg0->f9C;
 if(TimerCompleteC8B0(p))goto finish;
 if(1.0f==arg0->fB4)goto finish;
 if(!(arg0->f4&0x8000))goto restart;
 ((V_fn_801DC8B0_p *)p)->f44=0.0f;((V_fn_801DC8B0_p *)p)->f3C=((V_fn_801DC8B0_p *)p)->f38;
case 40:
finish:
 arg0->f58=40;fn_801DBECC(arg0);
 p=(Obj804083E0 *)arg0->f9C;p->f4&=~0x8000;
 arg0->f4=(arg0->f4&~0x2800)|0x400;
 fn_80011F78((u8*)arg0+0x1b4);
 len=0x4e31-fn_801DD798(arg0);if(len==0x4e30)len=20;
 fn_8000CD34(len,0,0);
 sp40=0;sp44=33-fn_801DD798(arg0);fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[11],2,&sp44,&sp40);
 sp3c=0;fn_80096D40(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[15],0x104,(f32*)&sp3c);
 sp38=0;fn_80096D40(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[16],0x104,(f32*)&sp38);
 sp34=0;fn_80096D40(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[17],3,(f32*)&sp34);
 sp2c=5;sp30=1;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[4],2,&sp30,&sp2c);
 if(fn_801DD798(arg0)==1){sp28=0;fn_80096D40(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[18],3,(f32*)&sp28);fn_800BDB64(5);}
 arg0->f1A8=0.0f;arg0->f58++;
case 41:
 fn_8037EDD0((u8*)arg0+0xfc,(u8*)arg0+0x100,0x24);arg0->f120=0;fn_8037EDD0((u8*)arg0+0x168,(u8*)arg0+0x16c,0x24);arg0->f18C=0;
 if(fn_801DD798(arg0)==1){
  y=fn_8039E128(8.0f)-4.0f;x=fn_8039E128(8.0f)-4.0f;fn_801DBCE0(arg0,x,y);
 }
 arg0->f1A8+=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;

 if(arg0->f1A8<40.0f)arg0->fBC=fn_8039DF18(arg0->f1A8-20.0f)/20.0f;
 else if(arg0->f1A8<80.0f)arg0->fBC=fn_8039DF18(arg0->f1A8-60.0f)/20.0f;
 else if(arg0->f1A8<100.0f)arg0->fBC=fn_8039DF18(arg0->f1A8-100.0f)/20.0f;
 else{arg0->fBC=fn_8039DF18(arg0->f1A8-100.0f)/40.0f;if(arg0->fBC>1.0f)arg0->fBC=1.0f;}
 if(!fn_80096CC0(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[11],0x103))break;
 fn_801DBCE0(arg0,0.0f,0.0f);
 sp20=0;sp24=2;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[4],2,&sp24,&sp20);
 sp18=0;sp1c=9;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[9],2,&sp1c,&sp18);
 sp10=0;sp14=18;fn_80096DC8(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[10],2,&sp14,&sp10);
 p=(Obj804083E0 *)fn_80095D1C(0x1000);spc=1;fn_800943B0(p,0x10001002,&spc);
 fn_8000CD34(0x4e28,0,0);arg0->f58++;break;
case 42:
 if(!fn_80096CC0(((s32*)((T801DB44C_arg7 *)arg0->f94)->f38)[4],0x103))break;
 arg0->f4&=~0xd000;sp8=fn_801DD798(arg0);fn_8009429C(arg0,&sp8);break;

    }
}
void *lbl_80408388[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801DBB24, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_801DBD48, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_804083C8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DC3C0 };
void *lbl_804083D4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DC870 };
void *lbl_804083E0[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DC8B0, (void *)0x00000000 };

#pragma opt_common_subs reset
#pragma fp_contract reset

s32 fn_801DD798(Obj804083E0 *arg0) {

    f32 value;

    value = arg0->fB4;
    if (value <= 0.0f) {
        return 1;
    }
    if (value < 0.5f) {
        return 2;
    }
    if (value < 1.0f) {
        return 3;
    }
    return 4;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

#pragma opt_propagation off
#define SGN7E4 (~0x7FFFFFFF)
#define NW7E4(v, ok1,ok2,ok3,okA,okB, s24,s20,t,sg,u,ug, r24,r20,t2,u2,g2,w2,h2) \
    v = M2C_FIELD(o,s32*,0x20)-M2C_FIELD(o,s32*,0x24); \
    if (v > 0x8000) { \
        if ((v + 0x7FFF) / 0x10000 > 8) { \
            ok3 = 0; ok2 = 0; ok1 = 0; \
            if (v >= 0x8000) ok1 = 1; \
            if (ok1) { okA = 1; s24 = M2C_FIELD(o,s32*,0x24); s20 = M2C_FIELD(o,s32*,0x20); t = s20 - s24; sg = t & SGN7E4; if (sg == SGN7E4) { u = t - 0x8000; ug = u & SGN7E4; if (sg != ug) okA = 0; } if (okA) ok2 = 1; } \
            if (ok2) { okB = 1; r24 = M2C_FIELD(o,s32*,0x24); r20 = M2C_FIELD(o,s32*,0x20); t2 = r20 - r24; u2 = t2 - 0x8000; g2 = u2 & SGN7E4; if (g2 == 0) { w2 = t2 + 0x7FFF; h2 = w2 & SGN7E4; if (h2 != 0) okB = 0; } if (okB) ok3 = 1; } \
            if (ok3) { while (v > 0x88000) v -= 0x80000; } \
        } \
        while (v > 0x8000) v -= 0x10000; \
    } \
    while (v < -0x8000) v += 0x10000;
void fn_801DD7E4(void *arg0, void *o, u32 arg2, f32 x, f32 y) {
    s32 ok1a, ok2a, ok3a, okAa, sga, ta, s24a, s20a, ua, uga, u2a, g2a, w2a, h2a, t2a, okBa, r20a, r24a;
    s32 ok1b, ok2b, ok3b, okAb, sgb, tb, s24b, s20b, ub, ugb, u2b, g2b, w2b, h2b, t2b, okBb, r20b, r24b;
    unsigned int new_var;
    
    u16 fn_8039E0C4(f32, f32);
    void fn_8037EDD0(void *, void *, s32);
    s32 d;
    s32 d2;
    u32 fB; s32 curB; s32 loB; s32 hiA; s32 hiB;
    s32 ok;
    u32 f;
    struct {s32 value;} cur;

    if (((T801DD7E4_o *)o)->f54 & 0x20000) {
        ((T801DD7E4_o *)o)->f58 = 1;
        ((T801DD7E4_o *)o)->f5C = 0;
        return;
    }
    if (((T801DD7E4_o *)o)->f54 & 0x01000000) {
        u16 r;
        s32 lo, hi;
        if (fn_8039DF18(x) < 0.400000006f && fn_8039DF18(y) < 0.400000006f) {
            ((T801DD7E4_o *)o)->f58++;
            ((T801DD7E4_o *)o)->f54 &= ~0x10000000;
            fn_8037EDD0((u8 *)o + 0x2C, (u8 *)o + 0x30, 0x24);
            ((T801DD7E4_o *)o)->f50 = ((T801DD7E4_o *)o)->f4C;
            return;
        }
        ((T801DD7E4_o *)o)->f58 = 0;
        ((T801DD7E4_o *)o)->f24 = ((T801DD7E4_o *)o)->f20;
        r = fn_8039E0C4(y, x);
        ((T801DD7E4_o *)o)->f20 = r;
        if (!(((T801DD7E4_o *)o)->f54 & 0x08000000)) {
            ((T801DD7E4_o *)o)->f54 |= 0x08000000;
            ((T801DD7E4_o *)o)->f24 = r;
        }
        NW7E4(d, ok1a, ok2a, ok3a, okAa, okBa, s24a, s20a, ta, sga, ua, uga, r24a, r20a, t2a, u2a, g2a, w2a, h2a)
        fn_8037EDD0((u8 *)o + 0x2C, (u8 *)o + 0x30, 0x24);
        lo = (u16)(((T801DD7E4_o *)o)->f18 - 0x2000);
        hiA = (u16)(((T801DD7E4_o *)o)->f18 + 0x2000); hiA = (s32)(u32)hiA; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
        cur.value = ((T801DD7E4_o *)o)->f20;
        ((T801DD7E4_o *)o)->f50 = d;
        if ((cur.value >= lo && cur.value <= lo + 0x4000) || (cur.value >= hiA - 0x4000 && cur.value <= hiA)) {
            if (!(((T801DD7E4_o *)o)->f54 & 0x200000)) {
                ((T801DD7E4_o *)o)->f54 = (((T801DD7E4_o *)o)->f54 | 0x40A00000) & ~0x100000;
            }
            ((T801DD7E4_o *)o)->f54 = (((T801DD7E4_o *)o)->f54 | 0x80000) & ~0x10000000;
        } else {
            loB = (u16)(lo+0x8000); loB = (s32)(u32)loB; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
            fB = ((T801DD7E4_o *)o)->f54;
            ((T801DD7E4_o *)o)->f54 = fB & ~0x80000;
            hiB = (u16)(hiA+0x8000);
            curB = ((T801DD7E4_o *)o)->f20;
            if ((curB >= loB && curB <= loB + 0x4000) || (curB >= hiB - 0x4000 && curB <= hiB)) {
                if (!(((T801DD7E4_o *)o)->f54 & 0x100000)) {
                    ((T801DD7E4_o *)o)->f54 = (((T801DD7E4_o *)o)->f54 | 0x40500000) & ~0x200000;
                }
                ((T801DD7E4_o *)o)->f54 = (((T801DD7E4_o *)o)->f54 | 0x40000) & ~0x10000000;
            } else {
                ((T801DD7E4_o *)o)->f54 = ((((T801DD7E4_o *)o)->f54 & ~0x40000) | 0x10000000) & 0xBF0FFFFF;
                return;
            }
        }
        f = ((T801DD7E4_o *)o)->f54;
        if ((f & 0x800000) && (f & 0x400000)) {
            ((T801DD7E4_o *)o)->f54 = (f | 0x20000000) & ~0xC00000;
        } else {
            ((T801DD7E4_o *)o)->f54 &= ~0x20000000;
        }
        return;
    }
    if (fn_8039DF18(x) < 0.400000006f && fn_8039DF18(y) < 0.400000006f) {
        s32 n = ++((T801DD7E4_o *)o)->f58;
        if (arg2 == 1) {
            if (n > 0) {
                ((T801DD7E4_o *)o)->f54 &= 0x8FFFFFFF;
            }
        } else if (n >= 20) {
            if (!(((T801DD7E4_o *)o)->f54 & 0x20000000)) {
                ((T801DD7E4_o *)o)->f54 &= 0x8FFFFFFF;
            }
        }
        return;
    }
    {
        u16 r;
        ((T801DD7E4_o *)o)->f58 = 0;
        ((T801DD7E4_o *)o)->f24 = ((T801DD7E4_o *)o)->f20;
        r = fn_8039E0C4(y, x);
        ((T801DD7E4_o *)o)->f20 = r;
        if (!(((T801DD7E4_o *)o)->f54 & 0x08000000)) {
            ((T801DD7E4_o *)o)->f54 |= 0x08000000;
            ((T801DD7E4_o *)o)->f24 = r;
        }
    }
    f = ((T801DD7E4_o *)o)->f54;
    if (!(f & 0x40000000)) {
        if (f & 0x04000000) {
            ((T801DD7E4_o *)o)->f54 = f | 0x40000000;
            ((T801DD7E4_o *)o)->f28 = 0;
            ((T801DD7E4_o *)o)->f18 = ((T801DD7E4_o *)o)->f20;
        } else {
            s32 a18 = ((T801DD7E4_o *)o)->f18;
            u16 lo = a18 - 0x1000;
            u16 hi = a18 + 0x1000;
            s32 a18b;
            s32 curC;
            curC = ((T801DD7E4_o *)o)->f20;
            if (curC >= lo && curC <= lo + 0x2000) {
                ((T801DD7E4_o *)o)->f54 = (f | 0x40000000) & ~0x10000000;
                ((T801DD7E4_o *)o)->f28 = 0;
            }
            cur.value = ((T801DD7E4_o *)o)->f20;
            if (cur.value >= hi - 0x2000 && cur.value <= hi) {
                new_var = ((T801DD7E4_o *)o)->f54 | 0x40000000;
                ((T801DD7E4_o *)o)->f28 = 0;
                ((T801DD7E4_o *)o)->f54 = new_var & ~0x10000000;
            }
            f = ((T801DD7E4_o *)o)->f54;
            if (f & 0x01000000) {
                a18b = ((T801DD7E4_o *)o)->f18;
                lo = a18b - 0x1000;
                hi = a18b + 0x1000;
                cur.value = ((T801DD7E4_o *)o)->f20;
                if (cur.value >= lo && cur.value <= lo + 0x2000) {
                    ((T801DD7E4_o *)o)->f54 = (f | 0x40000000) & ~0x10000000;
                    ((T801DD7E4_o *)o)->f28 = 0;
                }
                cur.value = ((T801DD7E4_o *)o)->f20;
                if (cur.value >= hi - 0x2000 && cur.value <= hi) {
                    ((T801DD7E4_o *)o)->f54 = (((T801DD7E4_o *)o)->f54 | 0x40000000) & ~0x10000000;
                    ((T801DD7E4_o *)o)->f28 = 0;
                }
            }
        }
    }
    ok = 1;
    NW7E4(d2, ok1b, ok2b, ok3b, okAb, okBb, s24b, s20b, tb, sgb, ub, ugb, r24b, r20b, t2b, u2b, g2b, w2b, h2b)
    fn_8037EDD0((u8 *)o + 0x2C, (u8 *)o + 0x30, 0x24);
    f = ((T801DD7E4_o *)o)->f54;
    ((T801DD7E4_o *)o)->f50 = d2;
    if (f & 0x40000000) {
        s32 prev;
        s32 e;
        u32 sign=f & 0x80000000;
        ok = 1;
        if ((sign && d2 < 0) || (!sign && d2 > 0)) {
            ok = 0;
        }
        if (d2 == 0 && (f & 0x10000000)) {
            ok = 0;
        }
        prev = ((T801DD7E4_o *)o)->f28;
        e = ((T801DD7E4_o *)o)->f20 - ((T801DD7E4_o *)o)->f18;
        while (prev - e > 0x8000) {
            e += 0x10000;
        }
        while (prev - e < -0x8000) {
            e -= 0x10000;
        }
        if (!(f & 0x04000000)) {
            s32 range;
            ((T801DD7E4_o *)o)->f28 = e;
            if (((T801DD7E4_o *)o)->f54 & 0x80000000) {
                if (e < -0x1000) {
                    ((T801DD7E4_o *)o)->f54 &= ~0x40000000;
                } else if (e < 0) {
                    ((T801DD7E4_o *)o)->f28 = 0;
                }
                if (((T801DD7E4_o *)o)->f28 >= ((T801DD7E4_o *)o)->f1C - ((T801DD7E4_o *)o)->f18 + 0x4000) {
                    ((T801DD7E4_o *)o)->f54 &= ~0x40000000;
                }
                range = ((T801DD7E4_o *)o)->f1C - ((T801DD7E4_o *)o)->f18;
                if (((T801DD7E4_o *)o)->f28 >= range) {
                    ((T801DD7E4_o *)o)->f28 = range;
                }
            } else {
                if (e > 0x1000) {
                    ((T801DD7E4_o *)o)->f54 &= ~0x40000000;
                } else if (e > 0) {
                    ((T801DD7E4_o *)o)->f28 = 0;
                }
                if (((T801DD7E4_o *)o)->f28 <= ((T801DD7E4_o *)o)->f1C - ((T801DD7E4_o *)o)->f18 - 0x4000) {
                    ((T801DD7E4_o *)o)->f54 &= ~0x40000000;
                }
                range = ((T801DD7E4_o *)o)->f1C - ((T801DD7E4_o *)o)->f18;
                if (((T801DD7E4_o *)o)->f28 <= range) {
                    ((T801DD7E4_o *)o)->f28 = range;
                }
            }
            range = ((T801DD7E4_o *)o)->f1C - ((T801DD7E4_o *)o)->f18;
            if (range >= 0) {
                if (((T801DD7E4_o *)o)->f28 >= range && ((T801DD7E4_o *)o)->f28 <= range + 0x2000) {
                    ((T801DD7E4_o *)o)->f54 |= 0x20000000;
                } else {
                    ((T801DD7E4_o *)o)->f54 &= ~0x20000000;
                }
            } else {
                if (((T801DD7E4_o *)o)->f28 <= range && ((T801DD7E4_o *)o)->f28 >= range - 0x2000) {
                    ((T801DD7E4_o *)o)->f54 |= 0x20000000;
                } else {
                    ((T801DD7E4_o *)o)->f54 &= ~0x20000000;
                }
            }
        } else {
            s32 a = (s32)fn_8039DF18((f32)prev) / 0x10000;
            if ((s32)fn_8039DF18((f32)e) / 0x10000 > a) {
                ((T801DD7E4_o *)o)->f54 |= 0x20000000;
            } else {
                ((T801DD7E4_o *)o)->f54 &= ~0x20000000;
            }
            ((T801DD7E4_o *)o)->f28 = e;
        }
    }
    f = ((T801DD7E4_o *)o)->f54;
    if (!(f & 0x40000000) || (!(f & 0x20000000) && ok == 0)) {
        ((T801DD7E4_o *)o)->f54 = (((T801DD7E4_o *)o)->f54 | 0x10000000) & 0x9FFFFFFF;
    } else {
        ((T801DD7E4_o *)o)->f54 &= ~0x10000000;
    }
}

#pragma pop

void fn_801DE120(void *arg0, s32 *arg1, s32 *arg2, f32 x) {
    s32 fn_803A0C8C(s32, s32, f32);
    f32 t;

    if (x > 1.0f) {
        x = 1.0f;
    }
    if (x < 0.0f) {
        x = 0.0f;
    }
    if (x < 0.5f) {
        t = x / 0.5f;
        *arg1 = fn_803A0C8C(0xFFE8984B, 0xFFF6D8C1, t);
        *arg2 = fn_803A0C8C(0xFFB23817, 0xFFD7551D, t);
    } else {
        t = (x - 0.5f) / 0.5f;
        *arg1 = fn_803A0C8C(0xFFBFA4E1, 0xFFCEB9E8, t);
        *arg2 = fn_803A0C8C(0xFF2F137F, 0xFF431B9D, t);
    }
}

void fn_801DE210(s32 arg0, s32 arg1) {
    void fn_801DE220(void *, s32);
    fn_801DE220((void *)arg1, arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct V_fn_801DE220_p {
    u8 p0[0xD4];
    s32 fD4;
} V_fn_801DE220_p;
void fn_801DE220(void *arg0, s32 arg1) {
    void fn_801DEAE8(Obj804083E0 *);
    void fn_801DE7F4(void *, s32, s32, s32, f32);
    M2C_UNK fn_800B7588(s32, s32, f32, f32, f32, f32, f32, f32);
    void fn_800B75A8(s32, s32, s32, s32, s32, s32, f32);
    s32 fn_803A0C8C(s32, s32, f32);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_80096C94(s32);
    
    extern u8 lbl_8043B210[];

    u8 buf[0x20];
    u8 alpha;
    u8 *p;
    s32 i;
    const u8 *ent;
    s32 sum;
 s32 j;
    s32 color;
 s32 drawColor;
    T801DE220_obj *obj;
    f32 t;
    f32 dt;

    if (((Obj80408388 *)arg0)->f4 & 0x1000) {
        fn_801DEAE8((Obj804083E0 *)arg0);
    }
    for (i = 0, p = (unsigned char *)arg0; i < 2; i++, p += 0x6C) {
        if (i == 0) {
            fn_800B7588((s32)buf, 0x400, 243.5f, 391.5f, 46.5f, 46.5f, 35.5f, 35.5f);
        } else {
            fn_800B7588((s32)buf, 0x400, 468.5f, 391.5f, 46.5f, 46.5f, 35.5f, 35.5f);
        }
        fn_800B75A8((s32)buf, 0, 0x10000, 0xFF09141B, 0xFF09141B, 1, -0.5f);
        if (!(((Obj80408388 *)arg0)->f4 & 0x100) || (((S801DE220_p *)p)->f124 & 0x20000)) continue;
        ent = ((const u8 *)lbl_803C5368) + (((S801DE220_p *)p)->fE4 << 5);
        dt = (f32)((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
        ((S801DE220_p *)p)->f134 = ((S801DE220_p *)p)->f134 + dt;
        if (((S801DE220_p *)p)->f134 > 60.0f) {
            ((S801DE220_p *)p)->f134 = ((S801DE220_p *)p)->f134 - 60.0f;
        }
        if (((T_fn_801DE220_ent *)ent)->f1C & 0x10000) {
            fn_801DE7F4(arg0, (s32)buf, ((T_fn_801DE220_ent *)ent)->f14, ((T_fn_801DE220_ent *)ent)->f18, ((S801DE220_p *)p)->f134);
        } else if (((T_fn_801DE220_ent *)ent)->f1C & 0x01000000) {
            t = ((S801DE220_p *)p)->f134;
            if (t > 30.0f) {
                t -= 30.0f;
            }
            t = fn_8039DF18(t / 15.0f - 1.0f);
            drawColor = fn_803A0C8C(0xFF8F4730, 0xFFFFA06C, t);
            fn_800B75A8((s32)buf, ((T_fn_801DE220_ent *)ent)->f14, ((T_fn_801DE220_ent *)ent)->f14 + ((T_fn_801DE220_ent *)ent)->f18, drawColor, drawColor, 1, -0.300000012f);
            drawColor = fn_803A0C8C(0xFF8F4730, 0xFFFFA06C, 1.0f - t);
            fn_800B75A8((s32)buf, ((T_fn_801DE220_ent *)ent)->f14 + 0x8000, ((T_fn_801DE220_ent *)ent)->f14 + 0x8000 + ((T_fn_801DE220_ent *)ent)->f18, drawColor, drawColor, 1, -0.300000012f);
        } else {
            drawColor = fn_803A0C8C(0xFF8F4730, 0xFFFFA06C, fn_8039DF18(((S801DE220_p *)p)->f134 / 30.0f - 1.0f));
            fn_800B75A8((s32)buf, ((T_fn_801DE220_ent *)ent)->f14, ((T_fn_801DE220_ent *)ent)->f14 + ((T_fn_801DE220_ent *)ent)->f18, drawColor, drawColor, 1, -0.300000012f);
        }
        sum=0;
 for(j=0;j<10;j++) sum+=M2C_FIELD(p,s32*,0xFC+j*4);
        if (((S801DE220_p *)p)->f12C == 1) {
            if (((S801DE220_p *)p)->f124 & 0x01000000) {
                if (((S801DE220_p *)p)->f124 & 0x80000) {
                    fn_800B75A8((s32)buf, ((T_fn_801DE220_ent *)ent)->f14, ((T_fn_801DE220_ent *)ent)->f14 + ((T_fn_801DE220_ent *)ent)->f18, 0xFF9F7F3E, 0xFF9F7F3E, 1, -0.200000003f);
                }
                if (((S801DE220_p *)p)->f124 & 0x40000) {
                    fn_800B75A8((s32)buf, ((T_fn_801DE220_ent *)ent)->f14 + 0x8000, ((T_fn_801DE220_ent *)ent)->f14 + 0x8000 + ((T_fn_801DE220_ent *)ent)->f18, 0xFF9F7F3E, 0xFF9F7F3E, 1, -0.200000003f);
                }
            } else if (!(((S801DE220_p *)p)->f124 & 0x04000000)) {
                if (((S801DE220_p *)p)->f130 > 0.0f) {
                    drawColor = fn_803A0C8C(0xFFEBF6DF, 0xFF09141B, (10.0f - ((S801DE220_p *)p)->f130) / 10.0f);
                    fn_800B75A8((s32)buf, ((T_fn_801DE220_ent *)ent)->f14, ((T_fn_801DE220_ent *)ent)->f14 + ((T_fn_801DE220_ent *)ent)->f18, drawColor, drawColor, 1, -0.200000003f);
                } else {
                    fn_800B75A8((s32)buf, ((S801DE220_p *)p)->fE8, ((S801DE220_p *)p)->fE8 + ((S801DE220_p *)p)->fF8, 0xFF9F7F3E, 0xFF9F7F3E, 1, -0.200000003f);
                }
            }
            if (!(((S801DE220_p *)p)->f124 & 0x01000000)) {
                fn_800B75A8((s32)buf, ((S801DE220_p *)p)->fF0 - sum, ((S801DE220_p *)p)->fF0, 0xEBF6DF, 0xFFEBF6DF, 1, -0.100000001f);
            }
        }
        if (((S801DE220_p *)p)->f12C == 3) {
            if (((S801DE220_p *)p)->f130 > 0.0f) {
                color = fn_803A0C8C(0xFFEBF6DF, 0xFF09141B, (10.0f - ((S801DE220_p *)p)->f130) / 10.0f);
                alpha = (u8)(s32)(255.0f * ((10.0f - ((S801DE220_p *)p)->f130) / 10.0f));
                obj = (T801DE220_obj *)fn_80096C94(M2C_FIELD(((T_801DB44C_10 *)((Obj80408388 *)arg0)->f94)->f38, s32 *, ((V_fn_801DE220_p *)p)->fD4 * 4));
                obj->f74 &= 0xFFFFFF;
 obj->f74 |= (alpha << 24);
                obj->f78 = (obj->f78 & 0xFFFFFF) | (alpha << 24);
                obj->f7C = (obj->f7C & 0xFFFFFF) | (alpha << 24);
                obj->f80 = (obj->f80 & 0xFFFFFF) | (alpha << 24);
            } else {
                color = 0xFF000000;
                obj = (T801DE220_obj *)fn_80096C94(M2C_FIELD(((T_801DB44C_10 *)((Obj80408388 *)arg0)->f94)->f38, s32 *, ((V_fn_801DE220_p *)p)->fD4 * 4));
                obj->f74 &= 0xFFFFFF;
                obj->f78 &= 0xFFFFFF;
                obj->f7C &= 0xFFFFFF;
                obj->f80 &= 0xFFFFFF;
            }
            fn_800B75A8((s32)buf, ((T_fn_801DE220_ent *)ent)->f14, ((T_fn_801DE220_ent *)ent)->f14 + ((T_fn_801DE220_ent *)ent)->f18, color, color, 1, -0.200000003f);
        }
        if (((S801DE220_p *)p)->f12C == 2 && ((S801DE220_p *)p)->f128 == 0) {
            fn_800B75A8((s32)buf, ((S801DE220_p *)p)->fF0 - sum, ((S801DE220_p *)p)->fF0, 0x487CF2, 0xFF6FBFFF, 1, -0.100000001f);
        }
    }
}
#pragma global_optimizer reset

void fn_801DE7F4(void *arg0,s32 arg1,s32 arg2,s32 arg3,f32 phase) {
s32 fn_803A0C8C(s32,s32,f32);
void fn_800B75A8(s32,s32,s32,s32,s32,s32,f32);

s32 positions[32],colors[32];
s32 negative=0;
s32 n;

s32 alternate,t,i;
f32 pos,blend;
if((f32)arg3<0.0f){arg3=-arg3;negative=1;}
alternate=1;
t=(s32)((16384.0f*phase)/60.0f);
if(t>=0x3800){alternate=0;t-=0x3800;}
positions[0]=0;
pos=(f32)t;n=1;
while(pos<(f32)arg3) {
positions[n]=(s32)pos;
if(alternate){pos+=2048.0f;colors[n]=-0x5f94;}
else{colors[n]=0xff8f4730;pos+=14336.0f;}
alternate=!alternate;n++;
}
positions[n]=arg3;
t=(s32)((16384.0f*phase)/60.0f);
if(t<0x3800)blend=1.0f-(f32)t/14336.0f;
else blend=(f32)(t-0x3800)/2048.0f;
colors[0]=fn_803A0C8C(0xff8f4730,-0x5f94,blend);
t-=arg3;
while(t<0)t+=0x4000;
while(t>=0x4000)t-=0x4000;
if(t<0x3800)blend=1.0f-(f32)t/14336.0f;
else blend=(f32)(t-0x3800)/2048.0f;
colors[n]=fn_803A0C8C(0xff8f4730,-0x5f94,blend);
if(!negative){for(i=0;i<n;i++)fn_800B75A8(arg1,arg2+positions[i],arg2+positions[i+1],colors[i],colors[i+1],1,-0.300000012f);}
else{for(i=0;i<n;i++)fn_800B75A8(arg1,arg2-positions[i],arg2-positions[i+1],colors[i],colors[i+1],1,-0.300000012f);}
}
void fn_801DEAE8(Obj804083E0 *arg0) {
M2C_UNK fn_8036E2B0(void);
M2C_UNK fn_8036E3A4(void);
s32 fn_8036E4CC(s32,u32);
void fn_8036E734(void*,s32,s32);
s32 fn_803A0C8C(s32,s32,f32);
void fn_801DE120(void*,s32*,s32*,f32);

s32 c1, c2;
ColorVertex v[9];
f32 t;
s32 color;
f32 goal, rate, delta, cur;
rate = 0.300000012f;
goal = arg0->fB4;
cur = arg0->fB8;
delta=goal-cur;
t=rate*delta+cur;
arg0->fB8 = t;
if (t > 1.0f) t = 1.0f;
if (t < 0.0f) t = 0.0f;
fn_8036E2B0();
fn_8036E4CC(4,1);
v[0].x=v[2].x=v[4].x=322.0f;
v[1].x=v[3].x=v[6].x=357.5f;
v[5].x=v[7].x=v[8].x=393.0f;
v[0].y=v[7].y=436.0f - 78.0f * t;
v[1].y=v[3].y=v[6].y=(436.0f - 78.0f * t) - 8.0f;
v[2].y=v[4].y=v[5].y=v[8].y=436.0f;
v[0].z=v[1].z=v[2].z=v[3].z=v[4].z=v[5].z=v[6].z=v[7].z=v[8].z=0.0f;
fn_801DE120(arg0,&c1,&c2,t);
rate=arg0->fBC;
v[0].color=v[1].color=v[3].color=v[6].color=v[7].color=fn_803A0C8C(c1,0xFFDAF8FF,rate);
v[2].color=v[4].color=v[5].color=v[8].color=fn_803A0C8C(c2,0xFF65BCE5,arg0->fBC);
fn_8036E734(v,9,3);
v[0].x=v[1].x=322.0f;
v[2].x=v[3].x=357.5f;
v[4].x=v[5].x=393.0f;
v[2].y=350.0f;
v[0].y=v[4].y=358.0f;
v[1].y=v[5].y=436.0f - 78.0f * t;
v[3].y=(436.0f - 78.0f * t) - 8.0f;
v[0].z=v[1].z=v[2].z=v[3].z=v[4].z=v[5].z=0.0f;
v[1].color=v[3].color=v[5].color=v[0].color=v[2].color=v[4].color=0xFF00002A;
fn_8036E734(v,6,6);
v[0].y = v[1].y - 2.0f;
v[2].y = v[3].y - 2.0f;
v[4].y = v[5].y - 2.0f;
color = 0xFF5B5BCC;
if (arg0->f4 & 0x400) color = 0xFF1919E0;
v[0].color=v[1].color=v[2].color=v[3].color=v[4].color=v[5].color=color;
fn_8036E734(v,6,6);
fn_8036E3A4();
}

/* ---- the file's static initialiser (was auto/text_801DED7C.c) ---- */

typedef struct Vec3 {
    u32 x, y, z;
} Vec3;
typedef struct Entry801DED7C {
    u32 unk0[2];
    Vec3 pos;
} Entry801DED7C;

extern const Vec3 lbl_803C9750;

static inline u32 swap32(u32 value) {
    return __lwbrx(&value, 0);
}

/* C++ copies a float struct member by member (lfs/stfs); the game's C copies words: copy it as words */
typedef struct Vec3Words { u32 w[3]; } Vec3Words;
void fn_801DED7C(void) {
    *(u32 *) (((u8 *)lbl_80408070) + 0x9C) = swap32('SLPL');
    *(u32 *) (((u8 *)lbl_80408070) + 0xB8) = swap32('SLPR');
    *(u32 *) (((u8 *)lbl_80408070) + 0xD4) = swap32('SLPL');
    *(u32 *) (((u8 *)lbl_80408070) + 0xF0) = swap32('SLPR');
    *(u32 *) (((u8 *)lbl_80408070) + 0x160) = swap32('SLPL');
    *(u32 *) (((u8 *)lbl_80408070) + 0x17C) = swap32('SLPR');
    *(Vec3Words *)&((Entry801DED7C *)((M2C_UNK *)lbl_80408288))[0].pos = *(Vec3Words *)((u8 *)lbl_804083C8);
    *(Vec3Words *)&((Entry801DED7C *)((M2C_UNK *)lbl_80408288))[1].pos = *(Vec3Words *)((u8 *)lbl_804083D4);
    *(Vec3Words *)&((Entry801DED7C *)((M2C_UNK *)lbl_80408288))[2].pos = *(Vec3Words *)((u8 *)lbl_804083E0);
    *(Vec3Words *)&((Entry801DED7C *)((M2C_UNK *)lbl_80408288))[3].pos = *(Vec3Words *)&lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B315C)(void) = fn_801DED7C;

} /* extern "C" */
