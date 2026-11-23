/* Functions from 0x801DB44C to 0x801DEE7C, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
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
    s32 f2C[10]; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    f32 f60; \
    f32 f64; \
    struct T801DB44C_arg7 *f68;
typedef struct S801DB44C { S801DB44C_MEMBERS } S801DB44C;
/* Obj804083E0: vtable AdvStickLips_vtbl (auto/text_801DB44C.cpp); ctor/dtor AdvStickLips_ctor, AdvStickLips_dtor; alloc size 0x1B8; base MrsUnit (as in cls/MrsUnit.h; member types as this unit uses them) */
typedef struct Obj804083E0 {
    s32 f0;
    union { u32 f4; s32 f4_1; };
    s32 f8;
    union { s32 fC; void *fC_1; };
    union { s32 f10; void *f10_1; };
    s32 f14;
    u32 f18;
    s32 f1C;
    union { s32 f20; f32 f20_1; };
    void *f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    union { s32 f38; f32 f38_1; };
    union { s32 f3C; f32 f3C_1; };
    s32 f40;
    union { s32 f44; f32 f44_1; };
    union { s32 f48; f32 f48_1; u32 f48_2; };
    union { s32 f4C; f32 f4C_1; u32 f4C_2; };
    union { s32 f50; f32 f50_1; u32 f50_2; };
    union { s32 f54; f32 f54_1; u32 f54_2; };
    s32 f58;
    s32 f5C;
    u8 *f60;
    u8 *f64;
    union { struct T801DB44C_arg7 *f68; void *f68_1; };
    void *f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    void *f7C;
    s32 f80;
    u16 f84;
    u8 p86[0xA];
    u8 f90;
    u8 p91[0x3];
    union { struct T801DB44C_arg7 *f94; struct T_AdvStickLips_CmdStart_p *f94_1; struct Obj803DFE00V *f94_1_1; };
    union { struct T_AdvStickLips_CmdStart_p *f98; struct Obj803DFE00V *f98_1; };
    union { struct Obj804083E0 *f9C; struct T_AdvStickLips_CmdStart_p *f9C_1; struct Obj803DFE00V *f9C_1_1; };
    union { struct Obj804083E0 *fA0; struct T_AdvStickLips_CmdStart_p *fA0_1; struct Obj803DFE00V *fA0_1_1; };
    union { struct T_AdvStickLips_CmdStart_p *fA4; struct Obj803DFE00V *fA4_1; };
    union { struct T_AdvStickLips_ParseText_obj *fA8; void *fA8_1; };
    s32 fAC;
    char *fB0;
    f32 fB4;
    f32 fB8;
    f32 fBC;
    s32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    S801DB44C fD0;
    S801DB44C f13C;
    f32 f1A8;
    f32 f1AC;
    s32 f1B0;
    s32 f1B4;
} Obj804083E0;
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801DB44C_arg7: object behind fn_801DB44C:arg7 (inferred from its accesses, s51) */
#define T801DB44C_arg7_MEMBERS \
    u8 p0[0x38]; \
    struct T801DB44C_arg7_f38 *f38;
typedef struct T801DB44C_arg7 { T801DB44C_arg7_MEMBERS } T801DB44C_arg7;
/* Obj804083E0: object behind AdvStickLips_Init:arg0 (inferred from its accesses, s51) */
/* Obj804083E0: object behind AdvStickLips_Release:arg0, AdvStickLips_CmdStop:arg0 (inferred from its accesses, s51) */
/* T_AdvStickLips_ParseText_obj: object behind AdvStickLips_ParseText:obj (inferred from its accesses, s51) */
#define T_AdvStickLips_ParseText_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    char fC[0x2C]; /* text */ \
    f32 f38; \
    f32 f3C;
typedef struct T_AdvStickLips_ParseText_obj { T_AdvStickLips_ParseText_obj_MEMBERS } T_AdvStickLips_ParseText_obj;
/* T_AdvStickLips_CmdStart_p: object behind AdvStickLips_CmdStart:p (inferred from its accesses, s51) */
typedef struct T_AdvStickLips_CmdStart_p {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x30];
    struct Obj803DFE00_f38 *f38;
    u8 p3C[0x4];
    struct Obj803DFE00_f40 *f40;
    u8 p44[0x4];
    s32 f48;
    s32 f4C;
} T_AdvStickLips_CmdStart_p;
/* T801DD7E4_o: object behind fn_801DD7E4:o (inferred from its accesses, s51) */
typedef struct T801DD7E4_o {
    u8 p0[0x18];
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C[8];
    s32 f4C;
    s32 f50;
    u32 f54;
    s32 f58;
    s32 f5C;
} T801DD7E4_o;
/* T_AdvStickLips_Draw_obj: object behind fn_801DB44C:obj, fn_801DB7A0:temp_r3, AdvStickLips_SetShakeOffset:temp_r3, AdvStickLips_Draw:obj (inferred from its accesses, s51) */
#define T_AdvStickLips_Draw_obj_MEMBERS \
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
typedef struct T_AdvStickLips_Draw_obj { T_AdvStickLips_Draw_obj_MEMBERS } T_AdvStickLips_Draw_obj;
/* Obj804083E0: vtable lbl_804083C8 (auto/text_801DB44C.c) */
/* Obj804083E0: vtable lbl_804083E0 (auto/text_801DB44C.c) */
/* S801DE220_p: pointer type inferred from use (tinf): AdvStickLips_Draw:p */
#define S801DE220_p_MEMBERS \
    u8 p0[0x6C]; \
    u8 f6C[0x68]; \
    s32 fD4; \
    u8 pD8[0xC]; \
    s32 fE4; \
    s32 fE8; \
    u8 pEC[0x4]; \
    s32 fF0; \
    u8 pF4[0x4]; \
    s32 fF8; \
    s32 fFC[10]; \
    u32 f124; \
    s32 f128; \
    s32 f12C; \
    f32 f130; \
    f32 f134;
typedef struct S801DE220_p { S801DE220_p_MEMBERS } S801DE220_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T801DB44C_arg7_f38 T801DB44C_arg7_f38;
typedef struct T_lbl_803C5368 T_lbl_803C5368;
typedef struct Obj803DFE00_f40 Obj803DFE00_f40;
typedef struct Obj803DFE00_f38 Obj803DFE00_f38;
typedef struct T_AdvStickLips_dtor_temp_r3 T_AdvStickLips_dtor_temp_r3;
typedef struct T_AdvStickLips_SetShakeOffset_temp_r3_2 T_AdvStickLips_SetShakeOffset_temp_r3_2;
typedef struct T_AdvStickLips_Draw_ent T_AdvStickLips_Draw_ent;
#define T801DB44C_arg7_f38_MEMBERS \
    s32 h[17]; /* handles */
struct T801DB44C_arg7_f38 { T801DB44C_arg7_f38_MEMBERS };
#define T_lbl_803C5368_MEMBERS \
    u8 p0[0x8]; \
    char *f8; \
    u8 pC[0x14];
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
#define T_AdvStickLips_dtor_temp_r3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_AdvStickLips_dtor_temp_r3 { T_AdvStickLips_dtor_temp_r3_MEMBERS };
#define T_AdvStickLips_SetShakeOffset_temp_r3_2_MEMBERS \
    u8 p0[0xF8]; \
    f32 fF8; \
    f32 fFC;
struct T_AdvStickLips_SetShakeOffset_temp_r3_2 { T_AdvStickLips_SetShakeOffset_temp_r3_2_MEMBERS };
#define T_AdvStickLips_Draw_ent_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    u32 f1C;
struct T_AdvStickLips_Draw_ent { T_AdvStickLips_Draw_ent_MEMBERS };
extern void *AdvStickLips_vtbl[];
extern void *lbl_804083C8[];
extern void *lbl_804083D4[];
extern void *lbl_804083E0[];

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
#pragma readonly_strings on
extern void * const lbl_803C5368[0x108] = { (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)"n", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00020000, (void *)0x00000021, (void *)0xFFFFFFFF, (void *)"u", (void *)0x00004000, (void *)0x00000000, (void *)0x00003800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000022, (void *)0xFFFFFFFF, (void *)"d", (void *)0x0000C000, (void *)0x00000000, (void *)0x0000B800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000023, (void *)0xFFFFFFFF, (void *)"l", (void *)0x00008000, (void *)0x00000000, (void *)0x00007800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000024, (void *)0xFFFFFFFF, (void *)"r", (void *)0x00000000, (void *)0x00000000, (void *)0x0000F800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000025, (void *)0x00000041, (void *)"9ru", (void *)0x00004000, (void *)0xFFFFC000, (void *)0x00004000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000026, (void *)0x00000042, (void *)"9rr", (void *)0x00000000, (void *)0xFFFFC000, (void *)0x00000000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000027, (void *)0x00000043, (void *)"9rd", (void *)0x0000C000, (void *)0xFFFFC000, (void *)0x0000C000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000028, (void *)0x00000044, (void *)"9rl", (void *)0x00008000, (void *)0xFFFFC000, (void *)0x00008000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000029, (void *)0x00000045, (void *)"9lu", (void *)0x00004000, (void *)0x00004000, (void *)0x00004000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002A, (void *)0x00000048, (void *)"9ll", (void *)0x00008000, (void *)0x00004000, (void *)0x00008000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002B, (void *)0x00000047, (void *)"9ld", (void *)0x0000C000, (void *)0x00004000, (void *)0x0000C000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002C, (void *)0x00000046, (void *)"9lr", (void *)0x00000000, (void *)0x00004000, (void *)0x00000000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002D, (void *)0x00000041, (void *)"hru", (void *)0x00004000, (void *)0xFFFF8000, (void *)0x00004000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x0000002E, (void *)0x00000042, (void *)"hrr", (void *)0x00000000, (void *)0xFFFF8000, (void *)0x00000000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x0000002F, (void *)0x00000043, (void *)"hrd", (void *)0x0000C000, (void *)0xFFFF8000, (void *)0x0000C000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x00000030, (void *)0x00000044, (void *)"hrl", (void *)0x00008000, (void *)0xFFFF8000, (void *)0x00008000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x00000031, (void *)0x00000045, (void *)"hlu", (void *)0x00004000, (void *)0x00008000, (void *)0x00004000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000032, (void *)0x00000048, (void *)"hll", (void *)0x00008000, (void *)0x00008000, (void *)0x00008000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000033, (void *)0x00000047, (void *)"hld", (void *)0x0000C000, (void *)0x00008000, (void *)0x0000C000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000034, (void *)0x00000046, (void *)"hlr", (void *)0x00000000, (void *)0x00008000, (void *)0x00000000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000035, (void *)0x00000041, (void *)"aru", (void *)0x00004000, (void *)0xFFFF1000, (void *)0x00004000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000036, (void *)0x00000042, (void *)"arr", (void *)0x00000000, (void *)0xFFFF1000, (void *)0x00000000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000037, (void *)0x00000043, (void *)"ard", (void *)0x0000C000, (void *)0xFFFF1000, (void *)0x0000C000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000038, (void *)0x00000044, (void *)"arl", (void *)0x00008000, (void *)0xFFFF1000, (void *)0x00008000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000039, (void *)0x00000045, (void *)"alu", (void *)0x00004000, (void *)0x0000F000, (void *)0x00004000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003A, (void *)0x00000048, (void *)"all", (void *)0x00008000, (void *)0x0000F000, (void *)0x00008000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003B, (void *)0x00000047, (void *)"ald", (void *)0x0000C000, (void *)0x0000F000, (void *)0x0000C000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003C, (void *)0x00000046, (void *)"alr", (void *)0x00000000, (void *)0x0000F000, (void *)0x00000000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003D, (void *)0xFFFFFFFF, (void *)"t", (void *)0x00004000, (void *)0x00000000, (void *)0x00003800, (void *)0x00001000, (void *)0x01000000, (void *)0x0000003E, (void *)0xFFFFFFFF, (void *)"y", (void *)0x00008000, (void *)0x00000000, (void *)0x00007800, (void *)0x00001000, (void *)0x01000000, (void *)0x0000003F, (void *)0xFFFFFFFF, (void *)"R", (void *)0x00000000, (void *)0xFFFF0000, (void *)0x00000000, (void *)0xFFFF0000, (void *)0x04010000, (void *)0x00000040, (void *)0xFFFFFFFF, (void *)"L", (void *)0x00000000, (void *)0x00010000, (void *)0x00000000, (void *)0x00010000, (void *)0x04010000 };
struct Pool_lbl_803C5788 {
    char s0[2];
    char s2[3];
    char s5[2];
    char s7[21];
    char s1C[2];
    char s1E[2];
    char s20[13];
    char s2D[14];
    char s3B[15];
    char s4A[12];
    char s56[2];
};
extern const struct Pool_lbl_803C5788 lbl_803C5788 = {
    " ",
    "\201@",
    "\0",
    "StickLips Error Text",
    ".",
    "|",
    "def+ADV/LIPS",
    "ADV_SLIPS.BFX",
    "Fail Load File",
    "Chunk Error",
    "\0"
};
/* AdvStickLips_PartTable: 19 part records (7 words) read by MrsResSet_Setup; the static initialiser stores the part codes (f10) */
typedef struct Part801DB44C { s32 f0; s32 f4; s32 f8; s32 fC; u32 f10; s32 f14; s32 f18; } Part801DB44C;
typedef struct PartTable801DB44C { Part801DB44C parts[19]; u32 end; } PartTable801DB44C;
PartTable801DB44C AdvStickLips_PartTable = { {
    { 5, -1, 0, -1, -1, 0x20, 0 },
    { 2, 1, 4, 0, -1, -1, 0 },
    { 5, -1, 0, 4, 1, 0x50, 0 },
    { 5, -1, 0, 4, 1, -1, 0 },
    { 1, 0, 1, 0, -1, -1, 0 },
    { 1, 0, 0x41, 9, 0, -1, 0 },
    { 1, 0, 0x41, 0xa, 0, -1, 0 },
    { 1, 0, 4, 9, 0, -1, 0 },
    { 1, 0, 4, 0xa, 0, -1, 0 },
    { 1, 0, 8, 0, -1, -1, 0 },
    { 1, 0, 0x11, 0, -1, -1, 0 },
    { 1, 0, 0x19, 0, -1, -1, 0 },
    { 1, 0, 0x21, 9, 0, -1, 0 },
    { 1, 0, 0x21, 0xa, 0, -1, 0 },
    { 2, 1, 0, 4, 1, 0x70, 0 },
    { 2, 1, 1, 4, 1, -1, 0 },
    { 2, 1, 2, 4, 1, -1, 0 },
    { 2, 1, 3, 4, 1, -1, 0 },
    { 2, 1, 5, 4, 1, -1, 0 }
}, 0 };
/* AdvStickLips_CommandTable: command table {id, name, member function} passed to MrsUnit_AddCommandTable; the PTMFs are filled by the
   static initialiser (C++ copies a float struct member by member (lfs/stfs); the game's C copies words) */
typedef struct Vec3Words { u32 w[3]; } Vec3Words;
typedef struct Cmd801DB44C { u32 id; const char *name; Vec3Words pmf; } Cmd801DB44C;
Cmd801DB44C AdvStickLips_CommandTable[4] = {
    { 1, "start", { 0, 0, 0 } },
    { 2, "stop", { 0, 0, 0 } },
    { 0x100C1000, "lips", { 0, 0, 0 } },
    { 0, "", { 0, 0, 0 } }
};
static inline s32 TimerCompleteC8B0(Obj804083E0 *p) { return p->f3C_1 >= p->f38_1; }

typedef struct ColorVertex { f32 x, y, z; u32 color; } ColorVertex;

f32 IzFAbs(f32);

M2C_UNK GnkMsStopSound(void *);
M2C_UNK GnkMsReleaseSoundHandle(void *);

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801DB44C(S801DB44C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, T801DB44C_arg7 *arg7)
{
  void MrsResSlot_Command1(s32, s32, f32 *);
  void MrsResSlot_Command2(s32, s32, s32 *, s32 *);
  M2C_UNK MrsResSlot_GetParts(s32);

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
  T_AdvStickLips_Draw_obj *obj;
  s32 i;
  s32 zero;
  s32 start;
  s32 count;
  s32 *new_var;
  arg0->f0 = arg1;
  arg0->f4 = arg2;
  arg0->f8 = arg3;
  arg0->fC = arg4;
  arg0->f10 = arg5;
  arg0->f14 = arg6;
  arg0->f68 = arg7;
  arg0->f64 = 0.0f;
  if (arg6 != 0)
  {
    zero = 0;
    tbl = (s32 (*)[8]) ((const u8 *)lbl_803C5368);
    new_var = tbl[arg6];
    count = new_var[4];
    start = tbl[arg6][3];
    arg0->f1C = start + count;
    arg0->f18 = start;
    arg0->f54 = ((count > 0) ? (0x80000000) : (0)) | tbl[arg6][7];
    arg0->f60 = 0.0f;
    arg0->f58 = 1;
    arg0->f28 = zero;
    arg0->f5C = zero;
    for (i = 0; i < 10; i++)
    {
      arg0->f2C[i] = zero;
    }

    sp20 = 1;
    sp24 = tbl[arg0->f14][0];
    MrsResSlot_Command2(arg0->f68->f38->h[arg0->f0], 2, &sp24, &sp20);
    if (tbl[arg0->f14][1] >= 0)
    {
      sp18 = 1;
      sp1C = tbl[arg0->f14][1];
      MrsResSlot_Command2(arg0->f68->f38->h[arg0->f4], 2, &sp1C, &sp18);
      obj = (T_AdvStickLips_Draw_obj *) MrsResSlot_GetParts(arg0->f68->f38->h[arg0->f4]);
      obj->f74 = ((obj->f74) & 0xFFFFFF) | 0xFF000000;
      obj->f78 = ((obj->f78) & 0xFFFFFF) | 0xFF000000;
      obj->f7C = ((obj->f7C) & 0xFFFFFF) | 0xFF000000;
      obj->f80 = ((obj->f80) & 0xFFFFFF) | 0xFF000000;
    }
    else
    {
      sp14 = 4;
      MrsResSlot_Command1(arg0->f68->f38->h[arg0->f4], 3, (f32 *) (&sp14));
    }
  }
  else
  {
    tbl2 = (s32 (*)[8]) ((const u8 *)lbl_803C5368);
    arg0->f58 = 1;
    arg0->f54 = tbl2[arg6][7];
    sp10 = 4;
    MrsResSlot_Command1(arg7->f38->h[arg1], 3, (f32 *) (&sp10));
    spC = 4;
    MrsResSlot_Command1(arg0->f68->f38->h[arg0->f4], 3, (f32 *) (&spC));
  }
  sp8 = 4;
  MrsResSlot_Command1(arg0->f68->f38->h[arg0->f8], 3, (f32 *) (&sp8));
}
#pragma pop
void fn_801DB6C4(Obj804083E0 *arg0, s32 arg1) {
    s32 MrsResSlot_Command0(s32, s32);
    void MrsResSlot_Command1(s32, s32, f32 *);
    void MrsResSlot_Command2(s32, s32, s32 *, s32 *);
    s32 a;
    s32 b;
    f32 v1;
    f32 v2;

    if (arg1 != 0) {
        b = 5;
        a = 3;
        MrsResSlot_Command2(arg0->f68->f38->h[arg0->f8], 2, &a, &b);
        v1 = 1.0f;
        MrsResSlot_Command1(arg0->f68->f38->h[arg0->f8], 0x101, &v1);
    } else if (MrsResSlot_Command0(arg0->f68->f38->h[arg0->f8], 0x103) != 0) {
        v2 = -1.0f;
        MrsResSlot_Command1(arg0->f68->f38->h[arg0->f8], 0x101, &v2);
    }
}

void fn_801DB7A0(Obj804083E0 *arg0) {
 M2C_UNK MrsResSlot_GetParts(s32);
 void MrsResSlot_Command2(s32,s32,s32*,s32*);
 void fn_801DB6C4(Obj804083E0 *,s32);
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
    T801DB44C_arg7_f38 *temp_r4;
    s32 temp_r5;
    T_AdvStickLips_Draw_obj *temp_r3;

    temp_r4 = arg0->f68->f38;
    temp_r5 = 0x4000-arg0->f20;
    temp_r3 = (T_AdvStickLips_Draw_obj *)MrsResSlot_GetParts(temp_r4->h[arg0->f8]);
    temp_r3->fD4 = (s32) temp_r5;
    temp_r3->fF0 = (s32) (temp_r3->fF0 | 0x80000000);
    if ((s32) arg0->f58 > 0) {
        fn_801DB6C4(arg0, 0);
    } else {
        fn_801DB6C4(arg0, 1);
    }
    temp_r0 = arg0->f5C;
    switch (temp_r0) {                              /* irregular */
    case 0:
        if (arg0->f54 & 0x40000000) {
            arg0->f5C = 1;
            sp30 = 1;
            sp34 = arg0->f10 + 4;
            MrsResSlot_Command2(arg0->f68->f38->h[arg0->fC], 2, &sp34, &sp30);
            arg0->f2C = 0;
            arg0->f30 = 0;
            arg0->f34 = 0;
            arg0->f38 = 0;
            arg0->f3C = 0;
            arg0->f40 = 0;
            arg0->f44 = 0;
            arg0->f48 = 0;
            arg0->f4C = 0;
            arg0->f50 = 0;
        }
        if (arg0->f54 & 0x10000000) {
            arg0->f5C = 2;
            sp28 = 1;
            sp2C = arg0->f10 + 5;
            MrsResSlot_Command2(arg0->f68->f38->h[arg0->fC], 2, &sp2C, &sp28);
            arg0->f2C = 0;
            arg0->f30 = 0;
            arg0->f34 = 0;
            arg0->f38 = 0;
            arg0->f3C = 0;
            arg0->f40 = 0;
            arg0->f44 = 0;
            arg0->f48 = 0;
            arg0->f4C = 0;
            arg0->f50 = 0;
        }
        break;
    case 1:
        if (!(arg0->f54 & 0x40000000)) {
            arg0->f5C = 0;
            sp20 = 1;
            sp24 = arg0->f10 + 1;
            MrsResSlot_Command2(arg0->f68->f38->h[arg0->fC], 2, &sp24, &sp20);
        }
        if (arg0->f54 & 0x10000000) {
            arg0->f5C = 2;
            sp18 = 1;
            sp1C = arg0->f10 + 5;
            MrsResSlot_Command2(arg0->f68->f38->h[arg0->fC], 2, &sp1C, &sp18);
            arg0->f2C = 0;
            arg0->f30 = 0;
            arg0->f34 = 0;
            arg0->f38 = 0;
            arg0->f3C = 0;
            arg0->f40 = 0;
            arg0->f44 = 0;
            arg0->f48 = 0;
            arg0->f4C = 0;
            arg0->f50 = 0;
            return;
        }
        break;
    case 2:
        temp_r3_2 = arg0->f54;
        if (!(temp_r3_2 & 0x10000000)) {
            if (!(temp_r3_2 & 0x40000000)) {
                arg0->f5C = 0;
                sp10 = 1;
                sp14 = arg0->f10 + 1;
                MrsResSlot_Command2(arg0->f68->f38->h[arg0->fC], 2, &sp14, &sp10);
                return;
            }
            arg0->f5C = 1;
            sp8 = 1;
            spC = arg0->f10 + 4;
            MrsResSlot_Command2(arg0->f68->f38->h[arg0->fC], 2, &spC, &sp8);
            arg0->f2C = 0;
            arg0->f30 = 0;
            arg0->f34 = 0;
            arg0->f38 = 0;
            arg0->f3C = 0;
            arg0->f40 = 0;
            arg0->f44 = 0;
            arg0->f48 = 0;
            arg0->f4C = 0;
            arg0->f50 = 0;
        }
        break;
    }
}
void *AdvStickLips_ctor(Obj804083E0 *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvStickLips_Init(Obj804083E0 *arg0);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x100C);
    arg0->f10_1 = ((M2C_UNK *)AdvStickLips_vtbl);
    arg0->fA8_1 = 0;
    arg0->f1B4 = 0;
    AdvStickLips_Init(arg0);
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)AdvStickLips_CommandTable));
    return arg0;
}

void *AdvStickLips_dtor(Obj804083E0 *arg0, s32 arg1) {
    M2C_UNK AdvStickLips_Release(Obj804083E0 *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    void IzFree(void *, s32);
    void MrsUnit_dtor(void *, s32);
    void GnkTask_Delete(void *);
    
    s32 temp_r0;
    T_AdvStickLips_dtor_temp_r3 *temp_r3;

    if (arg0 != NULL) {
        arg0->f10_1 = ((M2C_UNK *)AdvStickLips_vtbl);
        AdvStickLips_Release(arg0);
        if (&arg0->f1B4 != NULL) {
            DetachSound__Q34nw4r3snd11SoundHandleFv((u8 *)&arg0->f1B4);
        }
        if ((&arg0->fA8 != NULL) && (arg0->fA8_1 != NULL)) {
            temp_r3 = (T_AdvStickLips_dtor_temp_r3 *)(arg0->fA8_1);
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvStickLips_Init(Obj804083E0 *arg0) {
    arg0->f94_1 = 0;
    arg0->f98 = 0;
    arg0->f9C_1 = 0;
    arg0->fA0_1 = 0;
    arg0->fA4 = 0;
    arg0->f4_1 = (s32) (arg0->f4_1 & 0xFFFF0000);
}

M2C_UNK AdvStickLips_Release(Obj804083E0 *arg0) {
    Obj803DFE00V *a;
    Obj803DFE00V *b;
    Obj803DFE00V *c;
    Obj803DFE00V *d;
    Obj803DFE00V *e;

    a = arg0->f94_1_1;
    if (a != NULL) {
        a->m800074F8();
        arg0->f94_1_1 = 0;
    }
    b = arg0->f98_1;
    if (b != NULL) {
        b->m800074F8();
        arg0->f98_1 = 0;
    }
    c = arg0->f9C_1_1;
    if (c != NULL) {
        c->m800074F8();
        arg0->f9C_1_1 = 0;
    }
    d = arg0->fA0_1_1;
    if (d != NULL) {
        d->m800074F8();
        arg0->fA0_1_1 = 0;
    }
    e = arg0->fA4_1;
    if (e != NULL) {
        e->m800074F8();
        arg0->fA4_1 = 0;
    }
    GnkMsStopSound((u8 *)&arg0->f1B4);
    GnkMsReleaseSoundHandle((void *) ((s32) arg0 + 0x1B4));
}

void AdvStickLips_SetShakeOffset(Obj804083E0 *arg0, f32 farg0, f32 farg1) {
    M2C_UNK MrsResSlot_GetParts(s32);
    M2C_UNK MrsGetUnit(s32);
    T_AdvStickLips_Draw_obj *temp_r3;
    T_AdvStickLips_SetShakeOffset_temp_r3_2 *temp_r3_2;
    u32 flags;

    temp_r3 = (T_AdvStickLips_Draw_obj *) MrsResSlot_GetParts(arg0->f94->f38->h[0]);
    temp_r3->f9C = farg0;
    flags = (u32) temp_r3->fF0;
    temp_r3->fA0 = farg1;
    flags = flags | 0x80000000;
    temp_r3->fF0 = (s32) flags;
    temp_r3_2 = (T_AdvStickLips_SetShakeOffset_temp_r3_2 *)MrsGetUnit(0x1000);
    temp_r3_2->fF8 = farg0;
    temp_r3_2->fFC = farg1;
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
void AdvStickLips_Phase2Pre(Obj804083E0 *arg0) {
 void fn_801DBECC(Obj804083E0 *);
    void MrsResSlot_Command1(s32,s32,f32 *);
    extern T_lbl_8043B210 gGnkSequenceParam;

    s32 a,b;
    f32 old,next,v;
    if(arg0->f4&0x2000) {
        fn_801DBECC(arg0);
        next=arg0->f1AC+((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
        if(arg0->f1AC<40.0f && next>=40.0f) {
            a=0;
            MrsResSlot_Command1(arg0->f94->f38->h[15],3,(f32 *)&a);
        }
        if(arg0->f1AC<80.0f && next>=80.0f) {
            b=0;
            MrsResSlot_Command1(arg0->f94->f38->h[16],3,(f32 *)&b);
            next-=80.0f;
        }
        arg0->f1AC=next;
    }
    v=arg0->fD0.f60;
    if(v>0.0f) arg0->fD0.f60=v-((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
    v=arg0->f13C.f60;
    if(v>0.0f) arg0->f13C.f60=v-((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
}
#pragma fp_contract reset
void fn_801DBECC(Obj804083E0 *arg0) {
    s32 fn_801DD798(Obj804083E0 *);
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(void *, s32, s32 *);
    s32 sp8;
    s32 temp_r3;
    void *obj;

    temp_r3 = fn_801DD798(arg0);
    if (temp_r3 != arg0->f1B0) {
        obj = (void *) MrsGetUnit(0x1002);
        sp8 = temp_r3;
        MrsUnit_PostCommand1(obj, 0x10021004, &sp8);
        arg0->f1B0 = temp_r3;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 AdvStickLips_ParseText(Obj804083E0 *arg0,u32 *arg1,u32 *arg2){
 void IzFree(void*,s32);
 void *IzStringRep_Create(void*,const char*,s32,s32);
 unsigned long strlen(const char*);
 s32 memcmp(const char*,const char*,s32);
 void GnkTagErrorf(void*,const char*,...);

 extern char *gIzEmptyString;
 
 const T_lbl_803C5368 *entry; T_lbl_803C5368 *selected;
 char *text,*name,*input;
 u32 j,i;
 s32 length;
 T_AdvStickLips_ParseText_obj *obj,*value,*old;
 if(arg0->fAC==0){
 obj=(T_AdvStickLips_ParseText_obj *)arg0->f9C;
 if(obj->f3C/obj->f38>0.5f){
 old=arg0->fA8;text=((char *)arg0->f3C);
 if(old&&--old->f8==0)IzFree(old,0);
 if(text&&(s8)*text){
 length=strlen(text);
 if(!text||length<=0)value=0;else value=(T_AdvStickLips_ParseText_obj *)(IzStringRep_Create((u8*)&arg0->fA8,text,length,0));
 arg0->fA8=value;
 }else arg0->fA8=0;
 value=arg0->fA8;
 arg0->fB0=value?value->fC:gIzEmptyString;
 arg0->fAC=1;
 }
 }
for(;;){
 input=arg0->fB0;
 if(!memcmp(input,lbl_803C5788.s0,1)){arg0->fB0++;continue;}
 if(!memcmp(input,lbl_803C5788.s2,2)){arg0->fB0+=2;continue;}
 if(!memcmp(input,lbl_803C5788.s5,1)){value=arg0->fA8;arg0->fB0=value?value->fC:gIzEmptyString;continue;}
 break;
 }
for(i=0,entry=(T_lbl_803C5368 *)(((const u8 *)lbl_803C5368));i<33;i++,entry++){
 name=entry->f8;
 if(!memcmp(name,input,strlen(name))){
 selected=(T_lbl_803C5368 *)(((const u8 *)lbl_803C5368)+(i<<5));
 *arg1=i;
 length=strlen(selected->f8);
 arg0->fB0+=length;break;
 }
 }
 if(i==33){GnkTagErrorf(arg0,lbl_803C5788.s7);return 0;}
for(;;){
 input=arg0->fB0;
 if(!memcmp(input,lbl_803C5788.s0,1)){arg0->fB0++;continue;}
 if(!memcmp(input,lbl_803C5788.s2,2)){arg0->fB0+=2;continue;}
 
 break;
 }
if(memcmp(input,lbl_803C5788.s1C,1)){GnkTagErrorf(arg0,lbl_803C5788.s7);return 0;}
 arg0->fB0++;
for(;;){
 input=arg0->fB0;
 if(!memcmp(input,lbl_803C5788.s0,1)){arg0->fB0++;continue;}
 if(!memcmp(input,lbl_803C5788.s2,2)){arg0->fB0+=2;continue;}
 
 break;
 }
for(j=0,entry=(T_lbl_803C5368 *)(((const u8 *)lbl_803C5368));j<33;j++,entry++){
 name=entry->f8;
 if(!memcmp(name,input,strlen(name))){
 selected=(T_lbl_803C5368 *)(((const u8 *)lbl_803C5368)+(j<<5));
 *arg2=j;
 length=strlen(selected->f8);
 arg0->fB0+=length;break;
 }
 }
 if(j==33){GnkTagErrorf(arg0,lbl_803C5788.s7);return 0;}
for(;;){
 input=arg0->fB0;
 if(!memcmp(input,lbl_803C5788.s0,1)){arg0->fB0++;continue;}
 if(!memcmp(input,lbl_803C5788.s2,2)){arg0->fB0+=2;continue;}
 
 break;
 }
if(!memcmp(input,lbl_803C5788.s1E,1)){arg0->fB0++;return 1;}
 if(!memcmp(input,lbl_803C5788.s5,1)){value=arg0->fA8;arg0->fB0=value?value->fC:gIzEmptyString;return 1;}
 GnkTagErrorf(arg0,lbl_803C5788.s7);return 0;
}
#pragma global_optimizer reset
void AdvStickLips_CmdStart(Obj804083E0 *arg0) {
 void *GnkTask_New(s32);
 void *GnuFile_ctor(void*,void*,const char*,const char*,s32,s32,s32);
 void *MrsResSet_ctor(void*,void*,s32);
 void *MrsSpriteRes_ctor(void*,void*,s32,s32,const char*);
 void *MrsEffectRes_ctor(void*,void*,s32,s32,const char*);
 s32 GnuChunk_Find(s32,u32,s32);
 s32 GnuChunk_FindNth(s32,u32,s32,s32);
 void MrsResList_Attach(void*,s32,void*,s32);
 void MrsResSet_Setup(void*,s32,void*,s32,s32);
 void *MrsTextRes_ctor(void*,void*,void*,s32);
 void *GnuSprite_ctor2(void*,void*,void*,void*);
 M2C_UNK AdvStickLips_Release(Obj804083E0 *);
 void AdvStickLips_Init(Obj804083E0 *);
 void *fn_801D6E34(void*,void*);
 void fn_801D6F6C(void*,void*,s32);
 void *fn_801D73BC(void*,void*);
 void fn_801D74F8(void*,s32);
 void MrsResSlot_Command2(s32,s32,s32*,s32*);
 void AdvStickLips_DrawCallback(s32,s32);
 s32 MrsGetUnit(s32);
 void GnkTagErrorf(void*,const char*,...);
 M2C_UNK MrsUnit_SetResult(void*,s32*);

 s32 fail;
 void (*cb)(s32,s32);
 Obj804083E0 *argptr;
 s32 done;
 Obj803DFE00V *p;
 s32 spr,tex,data,res,gt,spr2,tex2;
 u32 flags;
 switch(arg0->f58) {
 case -1:
 reset:
  arg0->f58=-1;
  AdvStickLips_Release(arg0);AdvStickLips_Init(arg0);
  fail=-1;MrsUnit_SetResult(arg0,&fail);
  break;
 case 0:
  AdvStickLips_Release(arg0);AdvStickLips_Init(arg0);
  p=(Obj803DFE00V *)(GnkTask_New(0x168));
  if(p)p=(Obj803DFE00V *)(GnuFile_ctor(p,arg0,lbl_803C5788.s20,lbl_803C5788.s2D,1,0,0));
  arg0->f98=(T_AdvStickLips_CmdStart_p *)p;
  arg0->f58++;
 case 1:
  flags=arg0->f98->f4;
  if(flags&0x80000000)break;
  if(!(flags&0x20000000)||(flags&0x40000000)){GnkTagErrorf(arg0,lbl_803C5788.s3B);goto reset;}
  arg0->f58++;
 case 2:
  p=(Obj803DFE00V *)(GnkTask_New(0x164));
  if(p)p=(Obj803DFE00V *)(MrsResSet_ctor(p,arg0,0x13));
  arg0->f94_1=(T_AdvStickLips_CmdStart_p *)p;
  spr=GnuChunk_Find(arg0->f98->f48,0x48535052,arg0->f98->f4C);
  tex=GnuChunk_Find(arg0->f98->f48,0x48544558,arg0->f98->f4C);
  if(!spr||!tex){GnkTagErrorf(arg0,lbl_803C5788.s4A);goto reset;}
  p=(Obj803DFE00V *)(GnkTask_New(0x3C));
  if(p)p=(Obj803DFE00V *)(MrsSpriteRes_ctor(p,arg0,spr,tex,lbl_803C5788.s56));
  MrsResList_Attach(arg0->f94_1->f40,0,p,1);
  data=GnuChunk_Find(arg0->f98->f48,0x41424441,arg0->f98->f4C);
  res=GnuChunk_Find(arg0->f98->f48,0x41425253,arg0->f98->f4C);
  if(!data||!res){GnkTagErrorf(arg0,lbl_803C5788.s4A);goto reset;}
  p=(Obj803DFE00V *)(GnkTask_New(0x3C));
  if(p)p=(Obj803DFE00V *)(MrsEffectRes_ctor(p,arg0,data,res,lbl_803C5788.s56));
  MrsResList_Attach(arg0->f94_1->f40,1,p,1);
  gt=GnuChunk_Find(arg0->f98->f48,0x47545041,arg0->f98->f4C);
  if(!gt){GnkTagErrorf(arg0,lbl_803C5788.s4A);goto reset;}
  p=(Obj803DFE00V *)(GnkTask_New(0x40));
  if(p)p=(Obj803DFE00V *)(MrsTextRes_ctor(p,arg0,(void*)gt,0));
  MrsResList_Attach(arg0->f94_1->f40,2,p,1);
  spr2=GnuChunk_FindNth(arg0->f98->f48,0x48535052,1,arg0->f98->f4C);
  tex2=GnuChunk_FindNth(arg0->f98->f48,0x48544558,1,arg0->f98->f4C);
  if(!spr2||!tex2){GnkTagErrorf(arg0,lbl_803C5788.s4A);goto reset;}
  p=(Obj803DFE00V *)(GnkTask_New(0x5C));
  if(p)p=(Obj803DFE00V *)(GnuSprite_ctor2(p,arg0,(void*)spr2,(void*)tex2));
  arg0->fA4=(T_AdvStickLips_CmdStart_p *)p;
  arg0->f58++;
 case 3:
  if(arg0->f94_1->f40->f4&0x80000000)break;
  if(arg0->fA4->f4&0x80000000)break;
  p=(Obj803DFE00V *)(GnkTask_New(0x4C));
  if(p)p=(Obj803DFE00V *)(fn_801D6E34(p,arg0));
  arg0->fA0_1=(T_AdvStickLips_CmdStart_p *)p;
  fn_801D6F6C(arg0->fA0_1,arg0->fA4,MrsGetUnit(0x1000));
  p=(Obj803DFE00V *)arg0->f98;
  if(p){
   p->m800074F8();
   arg0->f98=0;
  }
  MrsResSet_Setup(arg0->f94_1,0x13,AdvStickLips_PartTable.parts,0x50,3);
  p=(Obj803DFE00V *)(GnkTask_New(0x60));
  if(p)p=(Obj803DFE00V *)(fn_801D73BC(p,arg0));
  arg0->f9C_1=(T_AdvStickLips_CmdStart_p *)p;
  fn_801D74F8(p,arg0->f94_1->f38->f8);
  cb=AdvStickLips_DrawCallback;
  argptr=arg0;
  MrsResSlot_Command2(arg0->f94_1->f38->fC,0x100,(s32*)&cb,(s32*)&argptr);
  done=0;MrsUnit_SetResult(arg0,&done);
  break;
 }
}

void AdvStickLips_CmdStop(Obj804083E0 *arg0) {
    M2C_UNK AdvStickLips_Release(Obj804083E0 *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvStickLips_Release(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off
void AdvStickLips_CmdLips(Obj804083E0 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(void *, s32, s32 *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    void MrsResSlot_Command1(s32, s32, f32 *);
    void IzFree(void *, s32);
    unsigned long strlen(const char *);
    void *IzStringRep_Create(void *, const char *, s32, s32);
    extern char *gIzEmptyString;
    
    void MrsResSlot_Command2(s32,s32,s32*,s32*);
    s32 fn_801DD798(Obj804083E0 *);
    void SysRequestAdvSE(s32,void*,s32);
    
    void GnuVibPlay(s32);
    f32 IzFRand(f32);
    s32 MrsResSlot_Command0(s32,s32);
    extern T_lbl_8043B210 gGnkSequenceParam;
                    
    void fn_801DD7E4(Obj804083E0 *,T801DD7E4_o *,u32,f32,f32);
    u8 MrsPad_GetDeviceType(s32);
    f32 MrsPad_GetAxis(s32);
    u32 MrsPad_IsHold(u64);
    void IzMemCopy(void*,void*,s32);

    u32 b1,b2,b4,b8;
        
    f32 x,y,old;

    u32 out1,out0;
    s32 v0,v1,t,a,b,c,d,e,f,g,h,j,k,l,m,n,o,q;
    s32 sp74,sp70,sp6c,sp68,sp64,sp60,sp5c,sp58,sp54,sp50,sp4c,sp48,sp44,sp40,sp3c,sp38,sp34,sp30,sp2c,sp28,sp24,sp20,sp1c,sp18,sp14,sp10,spc,sp8;
    s32 i;
    Obj804083E0 *timer;
    u32 flags;
    Obj804083E0 *p;
    T_AdvStickLips_ParseText_obj *str;
    char *s;
    s32 len;

    switch (arg0->f58) {
    case -1:
        arg0->f58 = -1;
        p = (Obj804083E0 *)MrsGetUnit(0x1000);
        v0 = 1;
        MrsUnit_PostCommand1(p, 0x10001002, &v0);
        v1 = 0;
        MrsUnit_SetResult(arg0, &v1);
        break;
    case 0:
        for (i = 0; i < 0x13; i++) {
            t = 4;
            MrsResSlot_Command1(((s32 *)(arg0->f94)->f38)[i], 3, (f32 *)&t);
        }
        str = arg0->fA8;
        s = ((char *)arg0->f38);
        if (str && --str->f8 == 0) IzFree(str, 0);
        if (s && *s) {
            len = strlen(s);
            if (!s || len <= 0) str = 0;
            else str = (T_AdvStickLips_ParseText_obj *)(IzStringRep_Create((u8 *)&arg0->fA8, s, len, 0));
            arg0->fA8 = str;
        } else {
            arg0->fA8 = 0;
        }
        str = arg0->fA8;
        arg0->fB0 = str ? str->fC : gIzEmptyString;
        arg0->fAC = 0;
        arg0->fC0 = arg0->f40;
        arg0->f9C->f38_1 = arg0->f44_1;
        arg0->f9C->f4 |= 0x4000;
        arg0->fB4 = arg0->f48_1;
        arg0->fC4 = arg0->f4C_1;
        arg0->fC8 = arg0->f50_1;
        arg0->fCC = arg0->f54_1;
        arg0->fB8 = arg0->f48_1;
        arg0->fBC = 0.0f;
        arg0->f4 = (arg0->f4 | 0x1000) & ~0x8400;
        arg0->f58++;
    case 1:
        b=0; a=0;
        MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[4],2,&a,&b);
        d=0; c=7;
        MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[9],2,&c,&d);
        f=0; e=16;
        MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[10],2,&e,&f);
        g=0;
        MrsResSlot_Command1(((s32*)(arg0->f94)->f38)[14],3,(f32*)&g);
        h=0;
        MrsResSlot_Command1(((s32*)(arg0->f94)->f38)[1],3,(f32*)&h);
        p=(Obj804083E0 *)MrsGetUnit(0x1000); j=0;
        MrsUnit_PostCommand1(p,0x10001002,&j);
        arg0->f4|=0x4000;
        len=fn_801DD798(arg0);
        p=arg0->fA0;
        arg0->f1B0=len;
        p->f48=len;
        p->f44_1=0.0f;
        p->f4|=0x6000;
        SysRequestAdvSE(0x4e27,0,0);
        arg0->f1A8=60.0f;
        arg0->f58++;
        break;
    case 2:
        old=arg0->f1A8;
        arg0->f1A8=old-(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
        if(old>30.0f && arg0->f1A8<=30.0f) GnuVibPlay(1);
        if(arg0->f1A8>0.0f && arg0->f1A8<=20.0f) {
            y=IzFRand(4.0f)-2.0f;
            x=IzFRand(4.0f)-2.0f;
            AdvStickLips_SetShakeOffset(arg0,x,y);
        }
        if(arg0->f1A8>0.0f) break;
        AdvStickLips_SetShakeOffset(arg0,0.0f,0.0f);
        arg0->f1A8=0.0f;
        l=1;k=1; MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[4],2,&k,&l);
        arg0->f4|=0x2000;
        p=arg0->f9C;
        arg0->f1AC=0.0f;
        p->f4|=0xc000;
        p->f3C_1=0.0f;
        p->f44_1=0.0f;
        p->f40=0;
        p=(Obj804083E0 *)MrsGetUnit(0x1006); if(!(p->f4&0x1000)) SysRequestAdvSE(0x4e24,(u8*)&arg0->f1B4,0);
    case 10:
    restart:
        arg0->f58=10;
        arg0->f1A8=0.0f;
        n=0;m=10; MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[9],2,&m,&n);
        q=0;o=19; MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[10],2,&o,&q);
        arg0->f58++;
        break;
    case 11:
        arg0->f1A8+=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
        if(arg0->f1A8<=5.0f) break;
        if(!AdvStickLips_ParseText(arg0,&out0,&out1)) goto finish;
        fn_801DB44C(&arg0->fD0, (long)12, (long)5, (long)7, (long)9, (long)7, (long)out0, arg0->f94);
        fn_801DB44C(&arg0->f13C, (long)13, (long)6, (long)8, (long)10, (long)16, (long)out1, arg0->f94);
        if(arg0->fD0.f54&0x05000000) arg0->f4|=0x200;
        if(arg0->f13C.f54&0x05000000) arg0->f4|=0x200;
        arg0->f4|=0x100;
        arg0->f58++;
    case 12:
        if(!MrsResSlot_Command0(((s32*)(arg0->f94)->f38)[9],0x103)) break;
        arg0->f4|=0x800;
        arg0->f58++;

case 13:
 timer=arg0->f9C;
 if(TimerCompleteC8B0(timer))goto finish;
 flags=arg0->f4;
 if(flags&0x8000){timer->f44_1=0.0f;timer->f3C_1=timer->f38_1;goto finish;}
 if(flags&0x200){
  if((arg0->fD0.f54&0x20000000)||(arg0->f13C.f54&0x20000000)){
   sp70=0;sp74=26;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[11],2,&sp74,&sp70);
   x=arg0->fB4+arg0->fC8;if(x>1.0f)x=1.0f;if(x<0.0f)x=0.0f; arg0->fB4=x;
   if(arg0->fD0.f54&0x20000000)arg0->fD0.f60=10.0f;
   if(arg0->f13C.f54&0x20000000)arg0->f13C.f60=10.0f;
   SysRequestAdvSE(0x4e2b,0,0);
   if(1.0f==arg0->fB4)goto finish;
  }
 }else if((arg0->fD0.f54&0x20020000)&&(arg0->f13C.f54&0x20020000)){
  arg0->fD0.f60=10.0f;arg0->f13C.f60=10.0f;arg0->fD0.f5C=3;arg0->f13C.f5C=3;SysRequestAdvSE(0x4e2b,0,0);goto success;
 }
 switch(MrsPad_GetDeviceType(0)){
 case 0:case 1:
  y=MrsPad_GetAxis(0);x=MrsPad_GetAxis(1);fn_801DD7E4(arg0,(T801DD7E4_o *)&arg0->fD0,0,x,y);
  b1=MrsPad_IsHold(1);b2=MrsPad_IsHold(2);b4=MrsPad_IsHold(4);b8=MrsPad_IsHold(8);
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
  fn_801DD7E4(arg0,(T801DD7E4_o *)&arg0->f13C,0,x,y);break;
 case 2:
  y=MrsPad_GetAxis(2);x=MrsPad_GetAxis(3);fn_801DD7E4(arg0,(T801DD7E4_o *)&arg0->fD0,1,x,y);
  y=MrsPad_GetAxis(4);x=MrsPad_GetAxis(5);fn_801DD7E4(arg0,(T801DD7E4_o *)&arg0->f13C,1,x,y);break;
 }
 fn_801DB7A0((Obj804083E0 *)&arg0->fD0);fn_801DB7A0((Obj804083E0 *)&arg0->f13C);
 x=arg0->fB4-arg0->fCC;if(x>1.0f)x=1.0f;if(x<0.0f)x=0.0f; arg0->fB4=x;
 if(0.0f==arg0->fB4)goto finish;
 break;
case 30:
success:
 arg0->f58=30;arg0->f4&=~0x800;
 sp68=0;sp6c=arg0->fC0+13;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[9],2,&sp6c,&sp68);
 sp60=0;sp64=arg0->fC0+22;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[10],2,&sp64,&sp60);
 sp58=0;sp5c=arg0->fC0+26;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[11],2,&sp5c,&sp58);
 fn_801DB6C4((Obj804083E0 *)&arg0->fD0,0);fn_801DB6C4((Obj804083E0 *)&arg0->f13C,0);
 x=arg0->fB4+arg0->fC4;if(x>1.0f)x=1.0f;if(x<0.0f)x=0.0f; arg0->fB4=x;arg0->f58++;
case 31:
 fn_801DB6C4((Obj804083E0 *)&arg0->fD0,0);fn_801DB6C4((Obj804083E0 *)&arg0->f13C,0);
 IzMemCopy(arg0->fD0.f2C,&arg0->fD0.f2C[1],0x24);arg0->fD0.f2C[9]=0;IzMemCopy(arg0->f13C.f2C,&arg0->f13C.f2C[1],0x24);arg0->f13C.f2C[9]=0;
 if(!MrsResSlot_Command0(((s32*)(arg0->f94)->f38)[9],0x103))break;
 sp50=0;sp54=8;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[9],2,&sp54,&sp50);
 sp48=0;sp4c=17;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[10],2,&sp4c,&sp48);
 p=arg0->f9C;
 if(TimerCompleteC8B0(p))goto finish;
 if(1.0f==arg0->fB4)goto finish;
 if(!(arg0->f4&0x8000))goto restart;
 p->f44_1=0.0f;p->f3C_1=p->f38_1;
case 40:
finish:
 arg0->f58=40;fn_801DBECC(arg0);
 p=arg0->f9C;p->f4&=~0x8000;
 arg0->f4=(arg0->f4&~0x2800)|0x400;
 GnkMsStopSound((u8*)&arg0->f1B4);
 len=0x4e31-fn_801DD798(arg0);if(len==0x4e30)len=20;
 SysRequestAdvSE(len,0,0);
 sp40=0;sp44=33-fn_801DD798(arg0);MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[11],2,&sp44,&sp40);
 sp3c=0;MrsResSlot_Command1(((s32*)(arg0->f94)->f38)[15],0x104,(f32*)&sp3c);
 sp38=0;MrsResSlot_Command1(((s32*)(arg0->f94)->f38)[16],0x104,(f32*)&sp38);
 sp34=0;MrsResSlot_Command1(((s32*)(arg0->f94)->f38)[17],3,(f32*)&sp34);
 sp2c=5;sp30=1;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[4],2,&sp30,&sp2c);
 if(fn_801DD798(arg0)==1){sp28=0;MrsResSlot_Command1(((s32*)(arg0->f94)->f38)[18],3,(f32*)&sp28);GnuVibPlay(5);}
 arg0->f1A8=0.0f;arg0->f58++;
case 41:
 IzMemCopy(arg0->fD0.f2C,&arg0->fD0.f2C[1],0x24);arg0->fD0.f2C[9]=0;IzMemCopy(arg0->f13C.f2C,&arg0->f13C.f2C[1],0x24);arg0->f13C.f2C[9]=0;
 if(fn_801DD798(arg0)==1){
  y=IzFRand(8.0f)-4.0f;x=IzFRand(8.0f)-4.0f;AdvStickLips_SetShakeOffset(arg0,x,y);
 }
 arg0->f1A8+=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;

 if(arg0->f1A8<40.0f)arg0->fBC=IzFAbs(arg0->f1A8-20.0f)/20.0f;
 else if(arg0->f1A8<80.0f)arg0->fBC=IzFAbs(arg0->f1A8-60.0f)/20.0f;
 else if(arg0->f1A8<100.0f)arg0->fBC=IzFAbs(arg0->f1A8-100.0f)/20.0f;
 else{arg0->fBC=IzFAbs(arg0->f1A8-100.0f)/40.0f;if(arg0->fBC>1.0f)arg0->fBC=1.0f;}
 if(!MrsResSlot_Command0(((s32*)(arg0->f94)->f38)[11],0x103))break;
 AdvStickLips_SetShakeOffset(arg0,0.0f,0.0f);
 sp20=0;sp24=2;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[4],2,&sp24,&sp20);
 sp18=0;sp1c=9;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[9],2,&sp1c,&sp18);
 sp10=0;sp14=18;MrsResSlot_Command2(((s32*)(arg0->f94)->f38)[10],2,&sp14,&sp10);
 p=(Obj804083E0 *)MrsGetUnit(0x1000);spc=1;MrsUnit_PostCommand1(p,0x10001002,&spc);
 SysRequestAdvSE(0x4e28,0,0);arg0->f58++;break;
case 42:
 if(!MrsResSlot_Command0(((s32*)(arg0->f94)->f38)[4],0x103))break;
 arg0->f4&=~0xd000;sp8=fn_801DD798(arg0);MrsUnit_SetResult(arg0,&sp8);break;

    }
}
void *AdvStickLips_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvStickLips_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvStickLips_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
void *lbl_804083C8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvStickLips_CmdStart };
void *lbl_804083D4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvStickLips_CmdStop };
void *lbl_804083E0[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvStickLips_CmdLips, (void *)0x00000000 };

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
    v = o->f20-o->f24; \
    if (v > 0x8000) { \
        if ((v + 0x7FFF) / 0x10000 > 8) { \
            ok3 = 0; ok2 = 0; ok1 = 0; \
            if (v >= 0x8000) ok1 = 1; \
            if (ok1) { okA = 1; s24 = o->f24; s20 = o->f20; t = s20 - s24; sg = t & SGN7E4; if (sg == SGN7E4) { u = t - 0x8000; ug = u & SGN7E4; if (sg != ug) okA = 0; } if (okA) ok2 = 1; } \
            if (ok2) { okB = 1; r24 = o->f24; r20 = o->f20; t2 = r20 - r24; u2 = t2 - 0x8000; g2 = u2 & SGN7E4; if (g2 == 0) { w2 = t2 + 0x7FFF; h2 = w2 & SGN7E4; if (h2 != 0) okB = 0; } if (okB) ok3 = 1; } \
            if (ok3) { while (v > 0x88000) v -= 0x80000; } \
        } \
        while (v > 0x8000) v -= 0x10000; \
    } \
    while (v < -0x8000) v += 0x10000;
void fn_801DD7E4(Obj804083E0 *arg0, T801DD7E4_o *o, u32 arg2, f32 x, f32 y) {
    s32 ok1a, ok2a, ok3a, okAa, sga, ta, s24a, s20a, ua, uga, u2a, g2a, w2a, h2a, t2a, okBa, r20a, r24a;
    s32 ok1b, ok2b, ok3b, okAb, sgb, tb, s24b, s20b, ub, ugb, u2b, g2b, w2b, h2b, t2b, okBb, r20b, r24b;
    unsigned int new_var;
    
    u16 IzAtan2Idx(f32, f32);
    void IzMemCopy(void *, void *, s32);
    s32 d;
    s32 d2;
    u32 fB; s32 curB; s32 loB; s32 hiA; s32 hiB;
    s32 ok;
    u32 f;
    struct {s32 value;} cur;

    if (o->f54 & 0x20000) {
        o->f58 = 1;
        o->f5C = 0;
        return;
    }
    if (o->f54 & 0x01000000) {
        u16 r;
        s32 lo, hi;
        if (IzFAbs(x) < 0.400000006f && IzFAbs(y) < 0.400000006f) {
            o->f58++;
            o->f54 &= ~0x10000000;
            IzMemCopy(o->f2C, &o->f2C[1], 0x24);
            o->f50 = o->f4C;
            return;
        }
        o->f58 = 0;
        o->f24 = o->f20;
        r = IzAtan2Idx(y, x);
        o->f20 = r;
        if (!(o->f54 & 0x08000000)) {
            o->f54 |= 0x08000000;
            o->f24 = r;
        }
        NW7E4(d, ok1a, ok2a, ok3a, okAa, okBa, s24a, s20a, ta, sga, ua, uga, r24a, r20a, t2a, u2a, g2a, w2a, h2a)
        IzMemCopy((u8 *)&o->f2C, &o->f2C[1], 0x24);
        lo = (u16)(o->f18 - 0x2000);
        hiA = (u16)(o->f18 + 0x2000); hiA = (s32)(u32)hiA; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
        cur.value = o->f20;
        o->f50 = d;
        if ((cur.value >= lo && cur.value <= lo + 0x4000) || (cur.value >= hiA - 0x4000 && cur.value <= hiA)) {
            if (!(o->f54 & 0x200000)) {
                o->f54 = (o->f54 | 0x40A00000) & ~0x100000;
            }
            o->f54 = (o->f54 | 0x80000) & ~0x10000000;
        } else {
            loB = (u16)(lo+0x8000); loB = (s32)(u32)loB; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
            fB = o->f54;
            o->f54 = fB & ~0x80000;
            hiB = (u16)(hiA+0x8000);
            curB = o->f20;
            if ((curB >= loB && curB <= loB + 0x4000) || (curB >= hiB - 0x4000 && curB <= hiB)) {
                if (!(o->f54 & 0x100000)) {
                    o->f54 = (o->f54 | 0x40500000) & ~0x200000;
                }
                o->f54 = (o->f54 | 0x40000) & ~0x10000000;
            } else {
                o->f54 = ((o->f54 & ~0x40000) | 0x10000000) & 0xBF0FFFFF;
                return;
            }
        }
        f = o->f54;
        if ((f & 0x800000) && (f & 0x400000)) {
            o->f54 = (f | 0x20000000) & ~0xC00000;
        } else {
            o->f54 &= ~0x20000000;
        }
        return;
    }
    if (IzFAbs(x) < 0.400000006f && IzFAbs(y) < 0.400000006f) {
        s32 n = ++o->f58;
        if (arg2 == 1) {
            if (n > 0) {
                o->f54 &= 0x8FFFFFFF;
            }
        } else if (n >= 20) {
            if (!(o->f54 & 0x20000000)) {
                o->f54 &= 0x8FFFFFFF;
            }
        }
        return;
    }
    {
        u16 r;
        o->f58 = 0;
        o->f24 = o->f20;
        r = IzAtan2Idx(y, x);
        o->f20 = r;
        if (!(o->f54 & 0x08000000)) {
            o->f54 |= 0x08000000;
            o->f24 = r;
        }
    }
    f = o->f54;
    if (!(f & 0x40000000)) {
        if (f & 0x04000000) {
            o->f54 = f | 0x40000000;
            o->f28 = 0;
            o->f18 = o->f20;
        } else {
            s32 a18 = o->f18;
            u16 lo = a18 - 0x1000;
            u16 hi = a18 + 0x1000;
            s32 a18b;
            s32 curC;
            curC = o->f20;
            if (curC >= lo && curC <= lo + 0x2000) {
                o->f54 = (f | 0x40000000) & ~0x10000000;
                o->f28 = 0;
            }
            cur.value = o->f20;
            if (cur.value >= hi - 0x2000 && cur.value <= hi) {
                new_var = o->f54 | 0x40000000;
                o->f28 = 0;
                o->f54 = new_var & ~0x10000000;
            }
            f = o->f54;
            if (f & 0x01000000) {
                a18b = o->f18;
                lo = a18b - 0x1000;
                hi = a18b + 0x1000;
                cur.value = o->f20;
                if (cur.value >= lo && cur.value <= lo + 0x2000) {
                    o->f54 = (f | 0x40000000) & ~0x10000000;
                    o->f28 = 0;
                }
                cur.value = o->f20;
                if (cur.value >= hi - 0x2000 && cur.value <= hi) {
                    o->f54 = (o->f54 | 0x40000000) & ~0x10000000;
                    o->f28 = 0;
                }
            }
        }
    }
    ok = 1;
    NW7E4(d2, ok1b, ok2b, ok3b, okAb, okBb, s24b, s20b, tb, sgb, ub, ugb, r24b, r20b, t2b, u2b, g2b, w2b, h2b)
    IzMemCopy((u8 *)&o->f2C, &o->f2C[1], 0x24);
    f = o->f54;
    o->f50 = d2;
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
        prev = o->f28;
        e = o->f20 - o->f18;
        while (prev - e > 0x8000) {
            e += 0x10000;
        }
        while (prev - e < -0x8000) {
            e -= 0x10000;
        }
        if (!(f & 0x04000000)) {
            s32 range;
            o->f28 = e;
            if (o->f54 & 0x80000000) {
                if (e < -0x1000) {
                    o->f54 &= ~0x40000000;
                } else if (e < 0) {
                    o->f28 = 0;
                }
                if (o->f28 >= o->f1C - o->f18 + 0x4000) {
                    o->f54 &= ~0x40000000;
                }
                range = o->f1C - o->f18;
                if (o->f28 >= range) {
                    o->f28 = range;
                }
            } else {
                if (e > 0x1000) {
                    o->f54 &= ~0x40000000;
                } else if (e > 0) {
                    o->f28 = 0;
                }
                if (o->f28 <= o->f1C - o->f18 - 0x4000) {
                    o->f54 &= ~0x40000000;
                }
                range = o->f1C - o->f18;
                if (o->f28 <= range) {
                    o->f28 = range;
                }
            }
            range = o->f1C - o->f18;
            if (range >= 0) {
                if (o->f28 >= range && o->f28 <= range + 0x2000) {
                    o->f54 |= 0x20000000;
                } else {
                    o->f54 &= ~0x20000000;
                }
            } else {
                if (o->f28 <= range && o->f28 >= range - 0x2000) {
                    o->f54 |= 0x20000000;
                } else {
                    o->f54 &= ~0x20000000;
                }
            }
        } else {
            s32 a = (s32)IzFAbs((f32)prev) / 0x10000;
            if ((s32)IzFAbs((f32)e) / 0x10000 > a) {
                o->f54 |= 0x20000000;
            } else {
                o->f54 &= ~0x20000000;
            }
            o->f28 = e;
        }
    }
    f = o->f54;
    if (!(f & 0x40000000) || (!(f & 0x20000000) && ok == 0)) {
        o->f54 = (o->f54 | 0x10000000) & 0x9FFFFFFF;
    } else {
        o->f54 &= ~0x10000000;
    }
}

#pragma pop

void fn_801DE120(Obj804083E0 *arg0, s32 *arg1, s32 *arg2, f32 x) {
    s32 IzColor_Lerp(s32, s32, f32);
    f32 t;

    if (x > 1.0f) {
        x = 1.0f;
    }
    if (x < 0.0f) {
        x = 0.0f;
    }
    if (x < 0.5f) {
        t = x / 0.5f;
        *arg1 = IzColor_Lerp(0xFFE8984B, 0xFFF6D8C1, t);
        *arg2 = IzColor_Lerp(0xFFB23817, 0xFFD7551D, t);
    } else {
        t = (x - 0.5f) / 0.5f;
        *arg1 = IzColor_Lerp(0xFFBFA4E1, 0xFFCEB9E8, t);
        *arg2 = IzColor_Lerp(0xFF2F137F, 0xFF431B9D, t);
    }
}

void AdvStickLips_DrawCallback(s32 arg0, s32 arg1) {
    void AdvStickLips_Draw(Obj804083E0 *, s32);
    AdvStickLips_Draw((Obj804083E0 *)arg1, arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AdvStickLips_Draw(Obj804083E0 *arg0, s32 arg1) {
    void fn_801DEAE8(Obj804083E0 *);
    void fn_801DE7F4(Obj804083E0 *, s32, s32, s32, f32);
    M2C_UNK GnuArcParam_Set(s32, s32, f32, f32, f32, f32, f32, f32);
    void GnuDrawArc(s32, s32, s32, s32, s32, s32, f32);
    s32 IzColor_Lerp(s32, s32, f32);
    f32 IzFAbs(f32);
    M2C_UNK MrsResSlot_GetParts(s32);
    
    extern T_lbl_8043B210 gGnkSequenceParam;

    u8 buf[0x20];
    u8 alpha;
    S801DE220_p *p;
    s32 i;
    T_AdvStickLips_Draw_ent *ent;
    s32 sum;
 s32 j;
    s32 color;
 s32 drawColor;
    T_AdvStickLips_Draw_obj *obj;
    f32 t;
    f32 dt;

    if (arg0->f4 & 0x1000) {
        fn_801DEAE8(arg0);
    }
    for (i = 0, p = (S801DE220_p *)arg0; i < 2; i++, p = (S801DE220_p *)(p->f6C)) {
        if (i == 0) {
            GnuArcParam_Set((s32)buf, 0x400, 243.5f, 391.5f, 46.5f, 46.5f, 35.5f, 35.5f);
        } else {
            GnuArcParam_Set((s32)buf, 0x400, 468.5f, 391.5f, 46.5f, 46.5f, 35.5f, 35.5f);
        }
        GnuDrawArc((s32)buf, 0, 0x10000, 0xFF09141B, 0xFF09141B, 1, -0.5f);
        if (!(arg0->f4 & 0x100) || (p->f124 & 0x20000)) continue;
        ent = (T_AdvStickLips_Draw_ent *)(((const u8 *)lbl_803C5368) + (p->fE4 << 5));
        dt = (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        p->f134 = p->f134 + dt;
        if (p->f134 > 60.0f) {
            p->f134 = p->f134 - 60.0f;
        }
        if (ent->f1C & 0x10000) {
            fn_801DE7F4(arg0, (s32)buf, ent->f14, ent->f18, p->f134);
        } else if (ent->f1C & 0x01000000) {
            t = p->f134;
            if (t > 30.0f) {
                t -= 30.0f;
            }
            t = IzFAbs(t / 15.0f - 1.0f);
            drawColor = IzColor_Lerp(0xFF8F4730, 0xFFFFA06C, t);
            GnuDrawArc((s32)buf, ent->f14, ent->f14 + ent->f18, drawColor, drawColor, 1, -0.300000012f);
            drawColor = IzColor_Lerp(0xFF8F4730, 0xFFFFA06C, 1.0f - t);
            GnuDrawArc((s32)buf, ent->f14 + 0x8000, ent->f14 + 0x8000 + ent->f18, drawColor, drawColor, 1, -0.300000012f);
        } else {
            drawColor = IzColor_Lerp(0xFF8F4730, 0xFFFFA06C, IzFAbs(p->f134 / 30.0f - 1.0f));
            GnuDrawArc((s32)buf, ent->f14, ent->f14 + ent->f18, drawColor, drawColor, 1, -0.300000012f);
        }
        sum=0;
 for(j=0;j<10;j++) sum+=p->fFC[j];
        if (p->f12C == 1) {
            if (p->f124 & 0x01000000) {
                if (p->f124 & 0x80000) {
                    GnuDrawArc((s32)buf, ent->f14, ent->f14 + ent->f18, 0xFF9F7F3E, 0xFF9F7F3E, 1, -0.200000003f);
                }
                if (p->f124 & 0x40000) {
                    GnuDrawArc((s32)buf, ent->f14 + 0x8000, ent->f14 + 0x8000 + ent->f18, 0xFF9F7F3E, 0xFF9F7F3E, 1, -0.200000003f);
                }
            } else if (!(p->f124 & 0x04000000)) {
                if (p->f130 > 0.0f) {
                    drawColor = IzColor_Lerp(0xFFEBF6DF, 0xFF09141B, (10.0f - p->f130) / 10.0f);
                    GnuDrawArc((s32)buf, ent->f14, ent->f14 + ent->f18, drawColor, drawColor, 1, -0.200000003f);
                } else {
                    GnuDrawArc((s32)buf, p->fE8, p->fE8 + p->fF8, 0xFF9F7F3E, 0xFF9F7F3E, 1, -0.200000003f);
                }
            }
            if (!(p->f124 & 0x01000000)) {
                GnuDrawArc((s32)buf, p->fF0 - sum, p->fF0, 0xEBF6DF, 0xFFEBF6DF, 1, -0.100000001f);
            }
        }
        if (p->f12C == 3) {
            if (p->f130 > 0.0f) {
                color = IzColor_Lerp(0xFFEBF6DF, 0xFF09141B, (10.0f - p->f130) / 10.0f);
                alpha = (u8)(s32)(255.0f * ((10.0f - p->f130) / 10.0f));
                obj = (T_AdvStickLips_Draw_obj *)MrsResSlot_GetParts(arg0->f94->f38->h[p->fD4]);
                obj->f74 &= 0xFFFFFF;
 obj->f74 |= (alpha << 24);
                obj->f78 = (obj->f78 & 0xFFFFFF) | (alpha << 24);
                obj->f7C = (obj->f7C & 0xFFFFFF) | (alpha << 24);
                obj->f80 = (obj->f80 & 0xFFFFFF) | (alpha << 24);
            } else {
                color = 0xFF000000;
                obj = (T_AdvStickLips_Draw_obj *)MrsResSlot_GetParts(arg0->f94->f38->h[p->fD4]);
                obj->f74 &= 0xFFFFFF;
                obj->f78 &= 0xFFFFFF;
                obj->f7C &= 0xFFFFFF;
                obj->f80 &= 0xFFFFFF;
            }
            GnuDrawArc((s32)buf, ent->f14, ent->f14 + ent->f18, color, color, 1, -0.200000003f);
        }
        if (p->f12C == 2 && p->f128 == 0) {
            GnuDrawArc((s32)buf, p->fF0 - sum, p->fF0, 0x487CF2, 0xFF6FBFFF, 1, -0.100000001f);
        }
    }
}
#pragma global_optimizer reset

void fn_801DE7F4(Obj804083E0 *arg0,s32 arg1,s32 arg2,s32 arg3,f32 phase) {
s32 IzColor_Lerp(s32,s32,f32);
void GnuDrawArc(s32,s32,s32,s32,s32,s32,f32);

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
colors[0]=IzColor_Lerp(0xff8f4730,-0x5f94,blend);
t-=arg3;
while(t<0)t+=0x4000;
while(t>=0x4000)t-=0x4000;
if(t<0x3800)blend=1.0f-(f32)t/14336.0f;
else blend=(f32)(t-0x3800)/2048.0f;
colors[n]=IzColor_Lerp(0xff8f4730,-0x5f94,blend);
if(!negative){for(i=0;i<n;i++)GnuDrawArc(arg1,arg2+positions[i],arg2+positions[i+1],colors[i],colors[i+1],1,-0.300000012f);}
else{for(i=0;i<n;i++)GnuDrawArc(arg1,arg2-positions[i],arg2-positions[i+1],colors[i],colors[i+1],1,-0.300000012f);}
}
void fn_801DEAE8(Obj804083E0 *arg0) {
M2C_UNK HyPrim_Begin(void);
M2C_UNK HyPrim_End(void);
s32 HyPrim_BeginPacket(s32,u32);
void HyPrim_AddColorVerts(void*,s32,s32);
s32 IzColor_Lerp(s32,s32,f32);
void fn_801DE120(Obj804083E0 *,s32*,s32*,f32);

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
HyPrim_Begin();
HyPrim_BeginPacket(4,1);
v[0].x=v[2].x=v[4].x=322.0f;
v[1].x=v[3].x=v[6].x=357.5f;
v[5].x=v[7].x=v[8].x=393.0f;
v[0].y=v[7].y=436.0f - 78.0f * t;
v[1].y=v[3].y=v[6].y=(436.0f - 78.0f * t) - 8.0f;
v[2].y=v[4].y=v[5].y=v[8].y=436.0f;
v[0].z=v[1].z=v[2].z=v[3].z=v[4].z=v[5].z=v[6].z=v[7].z=v[8].z=0.0f;
fn_801DE120(arg0,&c1,&c2,t);
rate=arg0->fBC;
v[0].color=v[1].color=v[3].color=v[6].color=v[7].color=IzColor_Lerp(c1,0xFFDAF8FF,rate);
v[2].color=v[4].color=v[5].color=v[8].color=IzColor_Lerp(c2,0xFF65BCE5,arg0->fBC);
HyPrim_AddColorVerts(v,9,3);
v[0].x=v[1].x=322.0f;
v[2].x=v[3].x=357.5f;
v[4].x=v[5].x=393.0f;
v[2].y=350.0f;
v[0].y=v[4].y=358.0f;
v[1].y=v[5].y=436.0f - 78.0f * t;
v[3].y=(436.0f - 78.0f * t) - 8.0f;
v[0].z=v[1].z=v[2].z=v[3].z=v[4].z=v[5].z=0.0f;
v[1].color=v[3].color=v[5].color=v[0].color=v[2].color=v[4].color=0xFF00002A;
HyPrim_AddColorVerts(v,6,6);
v[0].y = v[1].y - 2.0f;
v[2].y = v[3].y - 2.0f;
v[4].y = v[5].y - 2.0f;
color = 0xFF5B5BCC;
if (arg0->f4 & 0x400) color = 0xFF1919E0;
v[0].color=v[1].color=v[2].color=v[3].color=v[4].color=v[5].color=color;
HyPrim_AddColorVerts(v,6,6);
HyPrim_End();
}

/* ---- the file's static initialiser (was auto/text_801DED7C.c) ---- */




static inline u32 swap32(u32 value) {
    return __lwbrx(&value, 0);
}

extern const Vec3Words lbl_803C9750;
void AdvStickLips_SInit(void) {
    AdvStickLips_PartTable.parts[5].f10 = swap32('SLPL');
    AdvStickLips_PartTable.parts[6].f10 = swap32('SLPR');
    AdvStickLips_PartTable.parts[7].f10 = swap32('SLPL');
    AdvStickLips_PartTable.parts[8].f10 = swap32('SLPR');
    AdvStickLips_PartTable.parts[12].f10 = swap32('SLPL');
    AdvStickLips_PartTable.parts[13].f10 = swap32('SLPR');
    AdvStickLips_CommandTable[0].pmf = *(Vec3Words *)lbl_804083C8;
    AdvStickLips_CommandTable[1].pmf = *(Vec3Words *)lbl_804083D4;
    AdvStickLips_CommandTable[2].pmf = *(Vec3Words *)lbl_804083E0;
    AdvStickLips_CommandTable[3].pmf = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B315C)(void) = AdvStickLips_SInit;

} /* extern "C" */
