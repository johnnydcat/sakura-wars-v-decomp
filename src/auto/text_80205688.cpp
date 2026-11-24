/* Functions from 0x80205688 to 0x80209288, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/S802063A0.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803C92E8 {
    /* 0x000 */ u8 s0[0x1]; /* "" */
    /* 0x001 */ u8 s1[0x5]; /* "Face" */
    /* 0x006 */ u8 s6[0x10]; /* "def+ADV/MESSAGE" */
    /* 0x016 */ u8 s16[0x10]; /* "ADV_MESSAGE.BFX" */
    /* 0x026 */ u8 s26[0xF]; /* "Fail Load File" */
    /* 0x035 */ u8 s35[0xC]; /* "Chunk Error" */
    /* 0x041 */ u8 s41[0x13]; /* "lipsync not loaded" */
    /* 0x054 */ u8 s54[0x13]; /* "Meswin not Display" */
    /* 0x067 */ u8 s67[0xC]; /* "Meswin Lips" */
    /* 0x073 */ u8 s73[0x1A]; /* "Face Effect Id %d invalid" */
    /* 0x08D */ u8 s8D[0x20]; /* "Face Effect Id %d Interal Error" */
    /* 0x0AD */ u8 padAD[0x3];
} Str803C92E8;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_AdvMessage_Release_arg0: object behind AdvMessage_Release:arg0, AdvMessage_CmdStop:arg0 (inferred from its accesses, s51) */
/* T_AdvMessage_Phase3Pre_obj: object behind AdvMessage_SetupParts:obj, AdvMessage_Phase2Pre:obj, AdvMessage_Phase3Pre:obj (inferred from its accesses, s51) */
#define T_AdvMessage_Phase3Pre_obj_MEMBERS \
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
typedef struct T_AdvMessage_Phase3Pre_obj { T_AdvMessage_Phase3Pre_obj_MEMBERS } T_AdvMessage_Phase3Pre_obj;
/* T_AdvMessage_SetLipShape_q: object behind AdvMessage_SetLipShape:q (inferred from its accesses, s51) */
#define T_AdvMessage_SetLipShape_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u16 f8; \
    u8 pA[0x8E]; \
    u8 f98[0x2F0]; \
    s32 f388; \
    s32 f38C;
typedef struct T_AdvMessage_SetLipShape_q { T_AdvMessage_SetLipShape_q_MEMBERS } T_AdvMessage_SetLipShape_q;
/* T_AdvMessage_CmdStart_p: object behind AdvMessage_CmdStart:p (inferred from its accesses, s51) */
#define T_AdvMessage_CmdStart_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    struct T_80205688_23 *f38; \
    u8 p3C[0x4]; \
    struct T_fn_802064AC_obj *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x1CC]; \
    s32 f21C; \
    s32 f220; \
    u8 p224[0x4]; \
    u32 f228;
typedef struct T_AdvMessage_CmdStart_p { T_AdvMessage_CmdStart_p_MEMBERS } T_AdvMessage_CmdStart_p;
/* T_AdvMessage_CmdPrint_ref: object behind AdvMessage_CmdPrint:ref (inferred from its accesses, s51) */
#define T_AdvMessage_CmdPrint_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    char fC[4];
typedef struct T_AdvMessage_CmdPrint_ref { T_AdvMessage_CmdPrint_ref_MEMBERS } T_AdvMessage_CmdPrint_ref;
/* T_AdvSetFaceEffect_self: object behind AdvSetFaceEffect:self (inferred from its accesses, s51) */
#define T_AdvSetFaceEffect_self_MEMBERS \
    u8 p0[0xA4]; \
    struct T_AdvSetFaceEffect_self_fA4 *fA4; \
    u8 pA8[0x4]; \
    s32 fAC; \
    u8 pB0[0x24]; \
    s32 fD4[1]; \
    u8 pD8[0x18]; \
    s32 fF0;
typedef struct T_AdvSetFaceEffect_self { T_AdvSetFaceEffect_self_MEMBERS } T_AdvSetFaceEffect_self;
/* T8020923C_temp_r3: object behind AdvMessage_Init:s, AdvMessage_SaveHsl:obj, AdvMessage_SaveHsl:s, AdvMessage_SetLipShape:id (+12 more) (inferred from its accesses, s51) */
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
/* Obj8040A770: vtable AdvMessage_CmdStart_pmf (auto/text_80205688.c) */
#define Obj8040A770_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x50]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0x4]; \
    T_AdvMessage_CmdStart_p *fA4; \
    T_AdvMessage_CmdStart_p *fA8; \
    T_AdvMessage_CmdStart_p *fAC; \
    T_AdvMessage_CmdStart_p *fB0; \
    T_AdvMessage_CmdStart_p *fB4; \
    void *fB8; \
    void *fBC; \
    T_AdvMessage_CmdStart_p *fC0; \
    f32 fC4; \
    s32 fC8; \
    u8 pCC[0x8]; \
    s32 fD4[7]; \
    s32 fF0; \
    u8 pF4[0x4]; \
    f32 fF8; \
    f32 fFC; \
    T_AdvMessage_CmdStart_p *f100; \
    s32 f104; \
    s32 f108; \
    s32 f10C;
typedef struct Obj8040A770 { Obj8040A770_MEMBERS } Obj8040A770;
/* Obj8040A788: vtable AdvMessage_CmdLoadHsl_pmf (auto/text_80205688.c) */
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
/* Obj8040A794: vtable AdvMessage_CmdDisplay_pmf (auto/text_80205688.c) */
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
/* Obj8040A7A0: vtable AdvMessage_CmdPrint_pmf (auto/text_80205688.c) */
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
    struct T_80205688_25 *fA4; \
    u8 pA8[0x8]; \
    struct Obj8040A730_fB0 *fB0; \
    T_AdvMessage_SetLipShape_q *fB4; \
    void *fB8; \
    void *fBC; \
    u8 pC0[0x8]; \
    s32 fC8; \
    u8 fCC[0x38]; \
    GnkTask *f104; \
    GnkTask *f108; \
    s32 f10C; \
    s32 f110;
typedef struct Obj8040A7A0 { Obj8040A7A0_MEMBERS } Obj8040A7A0;
/* Obj8040A7AC: vtable AdvMessage_CmdLips_pmf (auto/text_80205688.c) */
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
    struct Obj8040A7AC_fA4 *fA4;
typedef struct Obj8040A7AC { Obj8040A7AC_MEMBERS } Obj8040A7AC;
/* Obj8040A7B8: vtable AdvMessage_CmdVoice_pmf (auto/text_80205688.c) */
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
    u8 fCC[0x40]; \
    s32 f10C; \
    s32 f110;
typedef struct Obj8040A7B8 { Obj8040A7B8_MEMBERS } Obj8040A7B8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_AdvSetFaceEffect_self_fA4 T_AdvSetFaceEffect_self_fA4;
typedef struct Obj8040A788_fB0 Obj8040A788_fB0;
typedef struct Obj8040A7AC_fA4 Obj8040A7AC_fA4;
typedef struct Obj8040A730_fA4_f38 Obj8040A730_fA4_f38;
typedef struct T_AdvSetFaceEffect_self_fA4_f38 T_AdvSetFaceEffect_self_fA4_f38;
typedef struct T_AdvMessage_SetLipShape_p_f38 T_AdvMessage_SetLipShape_p_f38;
typedef struct T_fn_802064AC_obj T_fn_802064AC_obj;
typedef struct T_AdvMessage_CmdStart_ghsl T_AdvMessage_CmdStart_ghsl;
typedef struct T_AdvMessage_CmdPrint_p30 T_AdvMessage_CmdPrint_p30;
typedef struct T_fn_8020923C_temp_r3_2 T_fn_8020923C_temp_r3_2;
typedef struct T_80205688_23 T_80205688_23;
typedef struct T_80205688_25 T_80205688_25;
#define T_AdvSetFaceEffect_self_fA4_MEMBERS \
    u8 p0[0x38]; \
    struct T_AdvSetFaceEffect_self_fA4_f38 *f38; \
    u8 p3C[0x4]; \
    s32 f40;
struct T_AdvSetFaceEffect_self_fA4 { T_AdvSetFaceEffect_self_fA4_MEMBERS };
#define Obj8040A788_fB0_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct Obj8040A788_fB0 { Obj8040A788_fB0_MEMBERS };
#define Obj8040A7AC_fA4_MEMBERS \
    u8 p0[0x38]; \
    struct S802065C0 *f38;
struct Obj8040A7AC_fA4 { Obj8040A7AC_fA4_MEMBERS };
#define Obj8040A730_fA4_f38_MEMBERS \
    s32 f0;
struct Obj8040A730_fA4_f38 { Obj8040A730_fA4_f38_MEMBERS };
/* the layout's table of part handles */
#define T_AdvSetFaceEffect_self_fA4_f38_MEMBERS \
    union { struct { u8 p0[0x1C]; s32 f1C; }; s32 h[8]; };
struct T_AdvSetFaceEffect_self_fA4_f38 { T_AdvSetFaceEffect_self_fA4_f38_MEMBERS };
#define T_AdvMessage_SetLipShape_p_f38_MEMBERS \
    u8 p0[0xB0]; \
    struct T_AdvMessage_SetLipShape_q *fB0;
struct T_AdvMessage_SetLipShape_p_f38 { T_AdvMessage_SetLipShape_p_f38_MEMBERS };
#define T_fn_802064AC_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_802064AC_obj { T_fn_802064AC_obj_MEMBERS };
#define T_AdvMessage_CmdStart_ghsl_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_AdvMessage_CmdStart_ghsl { T_AdvMessage_CmdStart_ghsl_MEMBERS };
#define T_AdvMessage_CmdPrint_p30_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C;
struct T_AdvMessage_CmdPrint_p30 { T_AdvMessage_CmdPrint_p30_MEMBERS };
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
#define T_80205688_25_MEMBERS \
    u8 p0[0x38]; \
    struct T_AdvMessage_CmdPrint_ref *f38;
struct T_80205688_25 { T_80205688_25_MEMBERS };
extern void *AdvMessage_ResSetTable[];
extern void *AdvMessage_CommandTable[];
extern void *AdvMessage_vtbl[];
extern void *AdvMessage_CmdStart_pmf[];
extern void *AdvMessage_CmdStop_pmf[];
extern void *AdvMessage_CmdLoadHsl_pmf[];
extern void *AdvMessage_CmdDisplay_pmf[];
extern void *AdvMessage_CmdPrint_pmf[];
extern void *AdvMessage_CmdLips_pmf[];
extern void *AdvMessage_CmdVoice_pmf[];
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
M2C_UNK GnkMainHeapFree(void *, s32);
M2C_UNK GnkMsStopVoice(s32);
/* a class derived from GnkTask (not identified) with a first own virtual at slot 12 */
struct ScriptObject : GnkTaskV {
    virtual void m12(void *, const u8 *);
};
extern T_lbl_8043B210 gGnkSequenceParam;

typedef union {
    u64 v;
    struct { s32 hi; s32 lo; } i;
} Word;
typedef struct { s32 hi; s32 lo; } Pair;

void AdvMessage_CmdVoice(Obj8040A7B8 *arg0);
void AdvMessage_CmdLips(Obj8040A7AC *arg0);
extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AdvMessage_ResSetTable[0x40] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000030, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000002, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0x00000060, (void *)0x00000000, (void *)0x00000101, (void *)0x00000003, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000002, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000002, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000003, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
void *AdvMessage_CommandTable[0x28] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)"loadhsl", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001001, (void *)"display", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001000, (void *)"print", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001002, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10001003, (void *)"voice", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

void *AdvMessage_ctor(AdvMessage *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
          void AdvMessage_Init(Obj8040A770 *arg0);
      M2C_UNK MrsUnit_AddCommandTable(void *, void *);

      MrsUnit_ctor(arg0, arg1, 0x1000);
      arg0->f10 = AdvMessage_vtbl;
      arg0->fB8 = 0;
      arg0->fBC = 0;
      AdvMessage_Init(((Obj8040A770 *)arg0));
      MrsUnit_AddCommandTable(arg0, AdvMessage_CommandTable);
      return arg0;
  }

typedef struct T_AdvMessage_dtor_arg0 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x8];
    M2C_UNK *f10;
    u8 p14[0x90];
    struct ScriptObject *fA4;
    struct ScriptObject *fA8;
    void *fAC;
    u8 pB0[0x4];
    struct ScriptObject *fB4;
    void *fB8;
    void *fBC;
    GnkTaskV *fC0;
    u8 pC4[0x4];
    s32 fC8;
    u8 pCC[0x34];
    struct ScriptObject *f100;
    struct ScriptObject *f104;
    struct ScriptObject *f108;
} T_AdvMessage_dtor_arg0;

typedef struct T_AdvMessage_dtor_temp_r3 {
    u8 pad0[0x8];
    s32 f8;
} T_AdvMessage_dtor_temp_r3;
  void *AdvMessage_dtor(T_AdvMessage_dtor_arg0 *arg0, s32 arg1) {
      void AdvMessage_Release(void *);
      M2C_UNK IzFree(void *, s32);
      M2C_UNK MrsUnit_dtor(void *, s32);
      M2C_UNK GnkTask_Delete(void *);
      
      s32 temp_r0;
      T_AdvMessage_dtor_temp_r3 *temp_r3;

      if (arg0 != NULL) {
          arg0->f10 = ((M2C_UNK *)AdvMessage_vtbl);
          AdvMessage_Release(arg0);
          if ((&arg0->fBC != NULL) && (arg0->fBC != NULL)) {
              temp_r3 = (T_AdvMessage_dtor_temp_r3 *)(arg0->fBC);
              temp_r0 = temp_r3->f8 - 1;
              temp_r3->f8 = temp_r0;
              if (temp_r0 == 0) {
                  IzFree(temp_r3, 0);
              }
          }
          if ((&arg0->fB8 != NULL) && (arg0->fB8 != NULL)) {
              temp_r3 = (T_AdvMessage_dtor_temp_r3 *)(arg0->fB8);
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

  #pragma opt_common_subs off
#pragma opt_propagation off
void AdvMessage_Init(Obj8040A770 *arg0) {
    M2C_UNK IzFree(void *, s32);
    void *IzStringRep_Create(void *, char *, s32, s32);
    s32 strlen(const char *);
    extern const Str803C92E8 lbl_803C92E8;
    T8020923C_temp_r3 *s;
        
    s32 len;
    char *str;

    arg0->f94 = 0.0f;
    arg0->f98 = 1.0f;
    arg0->f9C = 0.0f;
    arg0->f10C = 0;
    arg0->fF0 = -1;
    arg0->fA4 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
    arg0->fB0 = 0;
    arg0->f100 = 0;
    arg0->f108 = 0;
    arg0->fB4 = 0;
    s = (T8020923C_temp_r3 *)arg0->fB8;
    str = (char *)lbl_803C92E8.s0;
    if (s != NULL && --s->f8 == 0) {
        IzFree(s, 0);
    }
    if (str != NULL && *str != 0) {
        register len = strlen(str);
        if (str == NULL || len <= 0) {
            s = (T8020923C_temp_r3 *)NULL;
        } else {
            s = (T8020923C_temp_r3 *)IzStringRep_Create(&arg0->fB8, str, len, 0);
        }
        arg0->fB8 = s;
    } else {
        arg0->fB8 = NULL;
    }
    s = (T8020923C_temp_r3 *)arg0->fBC;
    str = (char *)lbl_803C92E8.s0;
    if (s != NULL && --s->f8 == 0) {
        IzFree(s, 0);
    }
    if (str != NULL && *str != 0) {
        register len = strlen(str);
        if (str == NULL || len <= 0) {
            s = (T8020923C_temp_r3 *)NULL;
        } else {
            s = (T8020923C_temp_r3 *)IzStringRep_Create(&arg0->fBC, str, len, 0);
        }
        arg0->fBC = s;
    } else {
        arg0->fBC = NULL;
    }
    arg0->fC0 = 0;
    arg0->fC4 = 0.0f;
    arg0->fC8 = -1;
    for (len = 0; len < 7; len++) {
        arg0->fD4[len] = 0;
    }
    arg0->fFC = 0.0f;
    arg0->fF8 = 0.0f;
    arg0->f104 = 0;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

void AdvMessage_Release(T_AdvMessage_dtor_arg0 *arg0) {
    ScriptObject *p;
    GnkTaskV *owned;
    p=arg0->fA4;
    if(p) { p->m800074F8(); arg0->fA4=0; }
    p=arg0->fA8;
    if(p) { p->m800074F8(); arg0->fA8=0; }
    p=arg0->fB4;
    if(p) { p->m800074F8(); arg0->fB4=0; }
    p=arg0->f100;
    if(p) { p->m800074F8(); arg0->f100=0; }
    p=arg0->f104;
    if(p) { p->m800074F8(); arg0->f104=0; }
    p=arg0->f108;
    if(p) { p->m800074F8(); arg0->f108=0; }
    owned=arg0->fC0;
    if(owned) { delete owned; arg0->fC0=0; }
    if(arg0->fAC) {
        GnkMainHeapFree(arg0->fAC,0);
        arg0->fAC=NULL;
    }
    if(arg0->fC8!=-1) {
        GnkMsStopVoice(arg0->fC8);
        arg0->fC8=-1;
    }
    arg0->f4&=0xFFFF0000;
}

void AdvMessage_SetupParts(Obj8040A770 *arg0) {
M2C_UNK MrsResSlot_GetParts(s32);
M2C_UNK MrsResSlot_Command1(s32,s32,s32 *);
M2C_UNK MrsResSlot_Command2(s32,s32,void *,void *);
void *MrsGetUnit(M2C_UNK);
void AdvFace_DrawCallback(void);
extern const f32 lbl_805748C8[2];
s32 a,b,c,d; void (*cb)(void); void *id; f32 value; T_AdvMessage_Phase3Pre_obj *obj;
a=0; MrsResSlot_Command1(arg0->fA4->f38->f4,3,&a);
b=4; MrsResSlot_Command1(arg0->fA4->f38->f8,3,&b);
c=0; MrsResSlot_Command1(arg0->fA4->f38->f1C,3,&c);
d=0; MrsResSlot_Command1(arg0->fA4->f38->f10,3,&d);
value=lbl_805748C8[0]-60.0f; obj=(T_AdvMessage_Phase3Pre_obj *)MrsResSlot_GetParts(arg0->fA4->f38->f10); obj->f9C=value; obj->fF0|=0x80000000;
value=lbl_805748C8[1]-60.0f; obj=(T_AdvMessage_Phase3Pre_obj *)MrsResSlot_GetParts(arg0->fA4->f38->f10); obj->fA0=value; obj->fF0|=0x80000000;
value=lbl_805748C8[0]; obj=(T_AdvMessage_Phase3Pre_obj *)MrsResSlot_GetParts(arg0->fA4->f38->f1C); obj->fAC=value; obj->fF0|=0x80000000;
value=lbl_805748C8[1]; obj=(T_AdvMessage_Phase3Pre_obj *)MrsResSlot_GetParts(arg0->fA4->f38->f1C); obj->fB0=value; obj->fF0|=0x80000000;
obj=(T_AdvMessage_Phase3Pre_obj *)MrsResSlot_GetParts(arg0->fA4->f38->fC); obj->fA0=8.0f; obj->fF0|=0x80000000;
obj=(T_AdvMessage_Phase3Pre_obj *)MrsResSlot_GetParts(arg0->fA4->f38->f14); obj->fA0=8.0f; obj->fF0|=0x80000000;
obj=(T_AdvMessage_Phase3Pre_obj *)MrsResSlot_GetParts(arg0->fA4->f38->f18); obj->fA0=8.0f; obj->fF0|=0x80000000;
id=MrsGetUnit(0x1002); cb=AdvFace_DrawCallback; MrsResSlot_Command2(arg0->fA4->f38->f20,0x100,&cb,&id); }

s32 MrsPad_IsHold(u64);
M2C_UNK MrsResSlot_GetParts(s32);
void ScrReadFlag(void *, s32, s32);
s32 IzFree(void *, s32);
#pragma opt_common_subs off
void AdvMessage_Phase2Pre(AdvMessage *arg0) {
typedef struct { union { s32 i; f32 f; } value; T_AdvMessage_Phase3Pre_obj *obj; s32 unk8, unkC, type; } Variant;

Variant v;
T_AdvMessage_Phase3Pre_obj *obj;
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
obj = (T_AdvMessage_Phase3Pre_obj *)MrsResSlot_GetParts(arg0->fA4->f38->f0);
obj->fF0 &= ~0x8000;
return;
}
active = 0;
cond = MrsPad_IsHold(0x440) != 0;
if (cond) cond = !(arg0->f4 & 0x8000);
if (cond) {
ScrReadFlag(&v, 2, 0x1b);
active = 1;
if (v.type == 0) value = v.value.i;
else if (v.type == 1) value = (s32)v.value.f;
else value = 0;
cond = value == 0;
}
if (active && &v.obj != NULL) { obj = v.obj; if (obj) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }
if (cond) arg0->f98 = arg0->f98 - (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44 / 12.0f;
else arg0->f98 = arg0->f98 + (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44 / 12.0f;
f = arg0->f98;
if (f > 1.0f) f = 1.0f;
if (f < 0.0f) f = 0.0f;
arg0->f98 = f;
}
#pragma opt_common_subs reset

void AdvMessage_Phase3Pre(AdvMessage *arg0) {
M2C_UNK MrsResSlot_GetParts(s32);
s32 __cvt_fp2unsigned(f32);

T_AdvMessage_Phase3Pre_obj *obj;
u32 alpha;
u32 flags;
if(arg0->f4&0x40){
obj=(T_AdvMessage_Phase3Pre_obj *)MrsResSlot_GetParts(arg0->fA4->f38->f0);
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
obj=(T_AdvMessage_Phase3Pre_obj *)arg0->fB4;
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

void AdvMessage_SaveHsl(AdvMessage *arg0, void *arg1, char *arg2) {
StringNode *IzHslElement_AddChild(void *);
M2C_UNK IzFree(void *,s32);
void *IzStringRep_Create(void *,char *,s32,s32);
s32 strlen(const char *);
extern const Str803C92E8 lbl_803C92E8;
StringNode *q;
T8020923C_temp_r3 *s;
s32 len;
s32 value;
StringNode *p;
T8020923C_temp_r3 *obj;
p=IzHslElement_AddChild(arg1);
p->unk4=1;
p->unk10=2;
s=(T8020923C_temp_r3 *)p->str;
if(s!=NULL && --s->f8==0) IzFree(s,0);
if(arg2!=NULL && *arg2!=0) {
len=strlen(arg2);
if(arg2==NULL || len<=0) s=0;
else s=(T8020923C_temp_r3 *)IzStringRep_Create(&p->str,arg2,len,0);
p->str=s;
} else p->str=NULL;
value=arg0->fD4;
q=IzHslElement_AddChild(p);
q->unk4=0;
q->unk10=0;
q->unkC=value;
s=(T8020923C_temp_r3 *)q->str;
if(s!=NULL && --s->f8==0) IzFree(s,0);
q->str=NULL;
obj=(T8020923C_temp_r3 *)arg0->fB0;
if(obj!=NULL) {
obj=(T8020923C_temp_r3 *)obj->f38;
((ScriptObject *)obj)->m12(p,lbl_803C92E8.s1);
}
}
void fn_802061C0(T_AdvSetFaceEffect_self *arg0) {
    M2C_UNK MrsResSlot_GetParts(s32);
    MrsResSlot_GetParts(arg0->fA4->f38->f1C);
}

void AdvMessage_SetLipShape(AdvMessage *arg0) {
    void *MrsGetUnit(M2C_UNK);
    M2C_UNK MrsScene_SetMouth(void *, s32, s32);
    void *mgr;
    Obj8040A730_fB0 *p;
    T_AdvMessage_SetLipShape_q *q;
    s32 id;
    s32 val;

    mgr = MrsGetUnit(0x105);
    p = arg0->fB0;
    if (p != NULL) {
        id = arg0->f10C;
        if (id == 0) {
            q = (T_AdvMessage_SetLipShape_q *)p->f38->fB0;
            if (q != NULL) {
                id = q->f8;
            } else {
                id = 0;
            }
        }
        if (id != -2) {
            q = (T_AdvMessage_SetLipShape_q *)arg0->fB4;
            val = q->f388;
            q->f38C = val;
            MrsScene_SetMouth(mgr, id, val);
        }
    }
}

#pragma fp_contract off
void AdvMessage_UpdateLipsync(AdvMessage *arg0) {
void *MrsGetUnit(M2C_UNK);
M2C_UNK MrsScene_SetMouth(void *, s32, s32);
s32 MrsLipsync_GetShape(void *);
void MrsLipsync_Advance(void *, s32);
void *mgr;
T_AdvMessage_SetLipShape_q *p;
s32 id, value, delta;
f32 old, next;
if (arg0->f4&8) {
mgr=MrsGetUnit(0x105);
next=arg0->fA0+(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
delta=(s32)next-(s32)(arg0)->fA0;
arg0->fA0=next;
if(delta>0) MrsLipsync_Advance(arg0->fCC,delta);
value=MrsLipsync_GetShape(arg0->fCC);
if(value==6) value=-1;
id=arg0->f10C;
if(id==0) {
p=arg0->fB0->f38->fB0;
if(p) id=p->f8; else id=0;
}
if(id!=-2) MrsScene_SetMouth(mgr,id,value);
} else {
next=arg0->fA0+(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->fA0=next;
if(next>0.0f) {
arg0->fA0=next-8.0f;
AdvMessage_SetLipShape(arg0);
}
}
}
#pragma fp_contract reset

void AdvMessage_ResetLipShape(Obj8040A7A0 *arg0) {
    void *MrsGetUnit(M2C_UNK);
    M2C_UNK MrsScene_SetMouth(void *, s32, s32);
    void *mgr;
    T_AdvMessage_SetLipShape_q *q;
    s32 id;

    mgr = MrsGetUnit(0x105);
    id = arg0->f10C;
    if (id == 0) {
        q = arg0->fB0->f38->fB0;
        if (q != NULL) {
            id = q->f8;
        } else {
            id = 0;
        }
    }
    if (id != -2) {
        MrsScene_SetMouth(mgr, id, -1);
    }
}

void AdvMessage_StopVoice(Obj8040A7A0 *arg0) {
    M2C_UNK GnkMsStopVoice(s32);
    s32 temp_r0;

    temp_r0 = arg0->fC8;
    if (temp_r0 != -1) {
        GnkMsStopVoice(temp_r0);
        arg0->fC8 = -1;
    }
}

s32 fn_80206450(void) {
    void *MrsGetUnit(M2C_UNK);
    S802065C0 *a;
    S802065C0 *b;

    a = (S802065C0 *)MrsGetUnit(0x1006);
    b = (S802065C0 *)MrsGetUnit(0x1009);
    if (a->f4 & 0x1000) {
        return 0;
    }
    return !(b->f4 & 0x200);
}

void fn_802064AC(s32 arg0,s32 *arg1,s32 *arg2) {
s32 SysIsSlgSequence(void);
s32 SysIsLongestDaySequence(void);
void *MrsScene_FindPlaneByParams(void *,u16,s32,s32);
void *MrsGetUnit(M2C_UNK);
s32 fn_801A2034(void);
s32 fn_801A20D0(void);
extern const u16 lbl_803C92BC[];
const u16 *p;
void *value;
u32 i;
T_fn_802064AC_obj *obj;
if(SysIsSlgSequence()!=0) {
*arg2=0;
if(fn_801A2034()!=0) *arg1=4;
else if(fn_801A20D0()!=0) *arg1=5;
else *arg1=4;
} else {
*arg1=0;
if(SysIsLongestDaySequence()!=0) *arg2=0;
else {
*arg2=1;
value=MrsGetUnit(0x105);
p=lbl_803C92BC;
for(i=0;i<14;i++,p++) {
obj=(T_fn_802064AC_obj *)MrsScene_FindPlaneByParams(value,*p,0,0);
if(obj!=NULL && !(obj->f4&0x40)) {
*arg2=0;
break;
}
}
}
}
}

s32 fn_802065C0(S802065C0 *arg0) {
    void *MrsGetUnit(M2C_UNK);
    S802065C0 *temp_r3;

    if (arg0->f4 & 0x80) {
        return 1;
    }
    temp_r3 = (S802065C0 *)MrsGetUnit(0x1003);
    if ((temp_r3 != NULL) && (temp_r3->f4 & 0x1000)) {
        return 1;
    }
    return 0;
}

#pragma opt_lifetimes off
void AdvMessage_CmdStart(Obj8040A770 *arg0) {
void *GnkTask_New(s32);
void *GnuFile_ctor(void*,void*,const u8*,const u8*,s32,s32,s32);
void *MrsResSet_ctor(void*,void*,s32);
void *MrsSpriteRes_ctor(void*,void*,s32,s32,const u8*);
void *MrsEffectRes_ctor(void*,void*,s32,s32,const u8*);
s32 GnuChunk_Find(s32,u32,s32);
s32 GnuChunk_FindNth(s32,u32,s32,s32);
void MrsResList_Attach(void*,s32,void*,s32);
void MrsResSet_Setup(void*,s32,void*,s32,s32);
void *GnuChunkDecoder_ctor(void*,void*,s32,s32,s32);
s32 GnuChunkDecoder_GetSize(void*);
s32 GnuChunkDecoder_GetBuffer(void*);
void *GnkMainHeapAlloc(s32,s32);
M2C_UNK IzMemCopy(void*,s32,s32);
void *GnkNew(s32);
void *GnuTextBuf_ctor(void*,s32,s32);
void GnuTextGtpaInitParam(void*,s32,s32);
void *MrsFaceRes_ctor(void*,void*,s32);
void *MrsMessage_ctor(void*,void*);
void MrsUnit_PostCommandWait5(void*,void*,s32,s32*,s32*,s32*,s32*,s32*);
void IzHslNode_Init(Pair*);
void IzHsl_Setup(Pair*,s32);
void AdvMessage_Release(void*);
M2C_UNK GnkTagErrorf(void*,const u8*,...);
M2C_UNK MrsUnit_SetResult(void*,s32*);
extern const Str803C92E8 lbl_803C92E8;

extern const char *lbl_8056F57C;
Pair pair;
s32 sp20,sp1C,sp18,sp14,sp10,spC,zero;
s32 flags, spr1, spr, tex, gt; T_AdvMessage_CmdStart_ghsl *ghsl; s32 size;
u32 w0,w1,b0,b1;
ScriptObject *p;

switch(arg0->f58){
case -1:
fail:
arg0->f58=-1;
AdvMessage_Release(arg0);
AdvMessage_Init(arg0);
sp20=-1;
MrsUnit_SetResult(arg0,&sp20);
break;
case 0:
AdvMessage_Release(arg0);
AdvMessage_Init(arg0);
p=(ScriptObject *)GnkTask_New(0x168);
if(p)p=(ScriptObject *)GnuFile_ctor(p,arg0,lbl_803C92E8.s6,lbl_803C92E8.s16,0,0,0);
arg0->fA8=(T_AdvMessage_CmdStart_p *)p;
arg0->f58++;
case 1:
flags=arg0->fA8->f4;
if(flags&0x80000000)return;
if(!(flags&0x20000000)||(flags&0x40000000)){GnkTagErrorf(arg0,lbl_803C92E8.s26);goto fail;}
p=(ScriptObject *)GnkTask_New(0x58);
if(p)p=(ScriptObject *)GnuChunkDecoder_ctor(p,arg0,arg0->fA8->f48,arg0->fA8->f4C,0);
arg0->f100=(T_AdvMessage_CmdStart_p *)p;
arg0->f58++;
case 2:
if(arg0->f100->f4&0x80000000)return;
p=(ScriptObject *)arg0->fA8;
if(p){
p->m800074F8();
arg0->fA8=0;
}
p=(ScriptObject *)GnkTask_New(0x164);
if(p)p=(ScriptObject *)MrsResSet_ctor(p,arg0,9);
arg0->fA4=(T_AdvMessage_CmdStart_p *)p;
spr1=GnuChunk_Find(GnuChunkDecoder_GetBuffer(arg0->f100),0x48535052,GnuChunkDecoder_GetSize(arg0->f100));
tex=GnuChunk_Find(GnuChunkDecoder_GetBuffer(arg0->f100),0x48544558,GnuChunkDecoder_GetSize(arg0->f100));
if(!spr1||!tex){GnkTagErrorf(arg0,lbl_803C92E8.s35);goto fail;}
p=(ScriptObject *)GnkTask_New(0x3c);
if(p)p=(ScriptObject *)MrsSpriteRes_ctor(p,arg0,spr1,tex,lbl_803C92E8.s0);
MrsResList_Attach(arg0->fA4->f40,0,p,1);
spr=GnuChunk_Find(GnuChunkDecoder_GetBuffer(arg0->f100),0x41424441,GnuChunkDecoder_GetSize(arg0->f100));
tex=GnuChunk_Find(GnuChunkDecoder_GetBuffer(arg0->f100),0x41425253,GnuChunkDecoder_GetSize(arg0->f100));
if(!spr||!tex){GnkTagErrorf(arg0,lbl_803C92E8.s35);goto fail;}
p=(ScriptObject *)GnkTask_New(0x3c);
if(p)p=(ScriptObject *)MrsEffectRes_ctor(p,arg0,spr,tex,lbl_803C92E8.s0);
MrsResList_Attach(arg0->fA4->f40,1,p,1);
spr=GnuChunk_FindNth(GnuChunkDecoder_GetBuffer(arg0->f100),0x41424441,1,GnuChunkDecoder_GetSize(arg0->f100));
tex=GnuChunk_FindNth(GnuChunkDecoder_GetBuffer(arg0->f100),0x41425253,1,GnuChunkDecoder_GetSize(arg0->f100));
if(!spr||!tex){GnkTagErrorf(arg0,lbl_803C92E8.s35);goto fail;}
p=(ScriptObject *)GnkTask_New(0x3c);
if(p)p=(ScriptObject *)MrsEffectRes_ctor(p,arg0,spr,tex,lbl_803C92E8.s0);
MrsResList_Attach(arg0->fA4->f40,2,p,1);
p=(ScriptObject *)GnkTask_New(0x3c);
if(p)p=(ScriptObject *)MrsFaceRes_ctor(p,arg0,7);
arg0->fB0=(T_AdvMessage_CmdStart_p *)p;
MrsResList_Attach(arg0->fA4->f40,3,p,1);
gt=GnuChunk_Find(GnuChunkDecoder_GetBuffer(arg0->f100),0x47545041,GnuChunkDecoder_GetSize(arg0->f100));
p=(ScriptObject *)GnkTask_New(0x390);
if(p)p=(ScriptObject *)MrsMessage_ctor(p,arg0);
arg0->fB4=(T_AdvMessage_CmdStart_p *)p;
arg0->fB4->f220=0x40;
arg0->fB4->f228|=0x1000;
arg0->fB4->f21C=3;
arg0->fB4->f228|=0x2000;
spC=gt;sp10=1;sp14=(s32)lbl_8056F57C;sp18=3;sp1C=0xF;
MrsUnit_PostCommandWait5(arg0,arg0->fB4,0x01121000,&sp1C,&sp18,&sp14,&sp10,&spC);
ghsl=(T_AdvMessage_CmdStart_ghsl *)GnuChunk_Find(GnuChunkDecoder_GetBuffer(arg0->f100),0x4748534C,GnuChunkDecoder_GetSize(arg0->f100));
w0=ghsl->f4;
w1=ghsl->f8;
b0=((w0&0xFF)<<24)|((w0&0xFF00)<<8)|((w0&0xFF0000)>>8)|((w0&0xFF000000)>>24);
b1=((w1&0xFF)<<24)|((w1&0xFF00)<<8)|((w1&0xFF0000)>>8)|((w1&0xFF000000)>>24);
size=b0+b1;
p=(ScriptObject *)GnkMainHeapAlloc(size,0);
arg0->fAC=(T_AdvMessage_CmdStart_p *)p;
IzMemCopy(p,((s32)ghsl),size);
IzHslNode_Init(&pair);
IzHsl_Setup(&pair,((s32)arg0->fAC));
arg0->f58++;
break;
case 3:
flags=arg0->fA4->f40->f4;
if(flags&0x80000000)break;
arg0->f58++;
case 4:
ghsl=(T_AdvMessage_CmdStart_ghsl *)GnuChunk_Find(GnuChunkDecoder_GetBuffer(arg0->f100),0x47545041,GnuChunkDecoder_GetSize(arg0->f100));
p=(ScriptObject *)GnkNew(0xA0);
if(p)p=(ScriptObject *)GnuTextBuf_ctor(p,1,1);
arg0->fC0=(T_AdvMessage_CmdStart_p *)p;
GnuTextGtpaInitParam(p,((s32)ghsl),1);
MrsResSet_Setup(arg0->fA4,9,AdvMessage_ResSetTable,0x30,3);
AdvMessage_SetupParts(arg0);
p=(ScriptObject *)arg0->f100;
if(p){
p->m800074F8();
arg0->f100=0;
}
arg0->f4|=0x20;
zero=0;
MrsUnit_SetResult(arg0,&zero);
break;
}
}
#pragma opt_lifetimes reset

void AdvMessage_CmdStop(void *arg0) {
    void AdvMessage_Release(void *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvMessage_Release(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

#pragma global_optimizer off
typedef struct T_AdvMessage_CmdLoadHsl_obj {
    u8 pad0[0x88];
    Word f88;
} T_AdvMessage_CmdLoadHsl_obj;
void AdvMessage_CmdLoadHsl(Obj8040A788 *arg0) {
 u64 IzHslNode_GetChild(Pair *,s32);
 u64 IzHslNode_GetValue(Word *);
 u64 IzHslNode_GetChildNamed(Pair *,const void *,s32);
 s32 IzHslNode_GetKind(Word *);
 void MrsUnit_PostCommandWait1(void *,void *,s32,void **);
 s32 AdvSetFaceEffect(T_AdvSetFaceEffect_self *,s32);
 M2C_UNK MrsUnit_SetResult(void *,s32 *);
 extern const Str803C92E8 lbl_803C92E8;
 Pair src;
 Word x;
 Word t1;
 Word t2;
 Word t3;
 Pair *p;
 s32 zero;
 Word t4;
 void *param;
 T_AdvMessage_CmdLoadHsl_obj *obj;
 if(arg0->f58==0) goto first;
 if(arg0->f58==1) goto second;
 goto done;
 first: {
 p=((Pair *)arg0->f38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=IzHslNode_GetChild(&src,0);
 x=t1;
 t2.v=IzHslNode_GetValue(&x);
 arg0->fD4=t2.i.lo;
 AdvSetFaceEffect((T_AdvSetFaceEffect_self *)arg0,0);
 t3.v=IzHslNode_GetChildNamed(&src,lbl_803C92E8.s1,0);
 x=t3;
 if(IzHslNode_GetKind(&x)!=0xC0) {
 obj=(T_AdvMessage_CmdLoadHsl_obj *)arg0->fB0->f38;
 t4=x;
 obj->f88=x;
 param=&obj->f88;
 MrsUnit_PostCommandWait1(arg0,obj,3,&param);
 }
 arg0->f58++;
 goto done;
 } second: { zero=0; MrsUnit_SetResult(arg0,&zero);
 }
 done:;
}
#pragma global_optimizer reset
void AdvMessage_CmdDisplay(Obj8040A794 *arg0) {
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    void ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, s32);
    f32 MrsGetFadeSpeed(void);
    void *MrsGetUnit(M2C_UNK);
    void MrsUnit_PostCommandWait0(void *, void *, s32);

    s32 value[5];
    s32 sp10, spC, sp8;
    T_AdvMessage_CmdPrint_ref *obj;
    f32 duration;
    f32 step;

    switch (arg0->f58) {
    case 0:
        if (arg0->f38 != 0 && (arg0->f4 & 0x40)) {
            sp10 = 0;
            MrsUnit_SetResult(arg0, &sp10);
            return;
        }
        if (arg0->f38 == 0 && !(arg0->f4 & 0x40)) {
            spC = 0;
            MrsUnit_SetResult(arg0, &spC);
            return;
        }
        arg0->f4 |= 0x40;
        if (arg0->f34 < 2) {
            ScrReadFlag(value, 2, 1);
            if (value[4] == 0) duration = (f32)value[0];
            else if (value[4] == 1) duration = *(f32 *)value;
            else duration = 0.0f;
            arg0->f3C = duration;
            if ((u32)&value[1] != 0) {
                obj = (T_AdvMessage_CmdPrint_ref *)value[1];
                if (obj != NULL && --obj->f8 == 0) IzFree(obj, 0);
            }
        }
        if (arg0->f3C < 1.0f) arg0->f3C = 1.0f;
        arg0->f9C = arg0->f3C;
        arg0->f58++;
    case 1:
        step = (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f9C -= step * MrsGetFadeSpeed();
        if (arg0->f9C < 0.0f) arg0->f9C = 0.0f;
        if (arg0->f38 != 0) {
            arg0->f94 = 1.0f - arg0->f9C / arg0->f3C;
        } else {
            arg0->f94 = arg0->f9C / arg0->f3C;
        }
        if (0.0f != arg0->f9C) return;
        if (arg0->f38 == 0) {
            MrsUnit_PostCommandWait0(arg0, MrsGetUnit(0x1002), 0x10021003);
        }
        arg0->f58++;
        return;
    case 2:
        if (arg0->f38 != 0) arg0->f4 |= 0x40;
        else arg0->f4 &= ~0x40;
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

typedef struct T_AdvMessage_CmdPrint_x105 {
    u8 pad0[0x4];
    u32 f4;
} T_AdvMessage_CmdPrint_x105;
void *MrsGetUnit(M2C_UNK);
/* the registered object with this id (MrsGetUnit returns it untyped) */
static inline T_AdvMessage_CmdPrint_x105 *GetObj_80207050(s32 id) { return (T_AdvMessage_CmdPrint_x105 *)MrsGetUnit(id); }
void AdvMessage_CmdPrint(Obj8040A7A0 *arg0) {
    void *MrsGetUnit(s32);
    void *ScrSystem_Get(void);
    void *ScrSystem_FindProcess(void *, s32);
    void ScrReadFlag(void *, s32, s32);
    s32 __cvt_fp2unsigned(f32);
    s32 MrsGetMesAutoMode(void);
    s32 MrsPad_IsTrigger(s32, u32);
    void MrsUnit_InsertCommand1(void *, u32, void *);
    M2C_UNK IzFree(void *, s32);
    void *ScrFlag_Get(void);
    s32 ScrFlag_GetMesMark(void *, void *, s32);
    void ScrWriteFlag(s32, s32, void *);
    s32 MrsIsSkip(void);
    s32 GnkMsPlayVoiceById(s32, s32, s32);
    void *MrsMemory_GetAreaAddr(s32);
    M2C_UNK GnkTagErrorf(void *, const u8 *, ...);
    s32 MrsLipsync_OpenHandle(void *, void *, s32, s32);
    s32 GnkMsIsVoicePlaying(s32);
    void MrsUnit_PostCommand5(void *, u32, void *, void *, void *, void *, void *);
    void GnkMsPauseVoice(s32, s32);
    void MrsUnit_PostCommand0(void *, u32);
    void SysRequestAdvSE(s32, s32, s32);
    M2C_UNK MrsResSlot_Command1(s32, s32, s32 *);

    extern void *gIzEmptyString;
    extern const Str803C92E8 lbl_803C92E8;
    typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;
    Variant v1, v2, v;
    void *p29; T_AdvMessage_CmdPrint_p30 *p30;
    s32 n, i28, i26, i27, i25, i24, i23, i31, value, count;
void *a24p,*a28p,*a2cp,*a30p;
    s32 blocked,disallow;
    f32 MrsGetMesPageWait(void);s32 GnkMsIsVoicePlayEnd(s32);s32 GnkGetSequenceId(void);
    s32 menuB,menuA,param;
    void *a34;
    s32 a30,a2c,a28,a24,t,event10,event20,event30,begin30,event40,endResult;
    T_AdvMessage_CmdPrint_ref *ref;
void *controller; ScriptObject *dialog;
    Variant v7,v6,v28,v10,v11,v12,v13,v20,v21,v22,v23,v30,v31,v35,v36;
    f32 fade, rate;
struct {f32 v;} elapsed;
    T_fn_802064AC_obj *menu;
    f32 MrsGetFadeSpeed(void);
void *GnkTask_New(s32);s32 GnkGetBufferHeap(void);
void *SysStartMenu_ctor(void*,void*,s32,s32,s32);s32 SysStartMenu_IsReady(void*);
void *LdBromideViewer_ctor(void*,void*);
void MrsUnit_PostCommand1(void*,u32,void*);
void *GnuWipeManager_Get(void);s32 GnkEnvGetLastIndex(void);
void *GnuWipeFade_ctor(void*,void*,s32,u32);void GnuWipeFade_SetParam(void*,f32);
void GnuWipeManager_SetWipe(void*,void*);void GnuWipeManager_SetVisible(void*,s32);
void GnuWipeManager_Start(void*);void GnuWipeManager_StartOut(void*);s32 GnuWipeManager_IsBusy(void*);
void ScrFlag_SetMesMark(void*,void*,s32);M2C_UNK MrsUnit_SetResult(void*,s32*);

    void GnuTextBuf_DisableGlyphs(void *); void GnuTextBuf_EnableGlyphs(void *);

    MrsGetUnit(0x105);
    n = arg0->f34;
    p29 = (n >= 1) ? arg0->f38 : NULL;
    p30 = (T_AdvMessage_CmdPrint_p30 *)((n >= 3) ? ScrSystem_FindProcess(ScrSystem_Get(), arg0->f40) : NULL);
    n = arg0->f34;
    i28 = (n >= 6) ? arg0->f4C : -1;
    if(p30 != NULL)i24=p30->f14;else i24=0;
    i27 = (n >= 4) ? arg0->f44 : 0;
    if (n >= 5) i23 = arg0->f48; else i23 = 0;

    ScrReadFlag(&v1, 2, 4);
    if (v1.type == 0) value = v1.value.i;
    else if (v1.type == 1) value = (s32) v1.value.f;
    else value = 0;
    i26 = 0;
    if (value == 0) {
        if ((u32)__cvt_fp2unsigned(255.0f * (arg0->f94 * arg0->f98)) == 0xff) i26 = 1;
    }
    if (&v1.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v1.obj) != NULL) {
        count = ref->f8 - 1;
        ref->f8 = count;
        if (count == 0) IzFree(ref, 0);
    }

    ScrReadFlag(&v2, 2, 5);
    if (v2.type == 0) value = v2.value.i;
    else if (v2.type == 1) value = (s32) v2.value.f;
    else value = 0;
    i25 = 0;
    if (value == 0) {
        if ((u32)__cvt_fp2unsigned(255.0f * (arg0->f94 * arg0->f98)) == 0xff) i25 = 1;
    }
    if (&v2.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v2.obj) != NULL) {
        count = ref->f8 - 1;
        ref->f8 = count;
        if (count == 0) IzFree(ref, 0);
    }

    if (MrsGetMesAutoMode() != 0 && i25 != 0 && !(arg0->f4 & 0x4000)) {
        if (((s32(*)(u64))MrsPad_IsTrigger)(0x10080) != 0
            || ((s32(*)(u64))MrsPad_IsTrigger)(0x20100) != 0
            || ((s32(*)(u64))MrsPad_IsTrigger)(0x100010) != 0
            || ((s32(*)(u64))MrsPad_IsTrigger)(0x200020) != 0
            || ((s32(*)(u64))MrsPad_IsTrigger)(0x41000) != 0
            || ((s32(*)(u64))MrsPad_IsTrigger)(0x82000) != 0) {
            arg0->f4 |= 4;
        }
    }

    i31 = MrsGetMesAutoMode() != 0 && !(arg0->f4 & 4);

    switch (arg0->f58) {
    case 0:
        arg0->f4 &= ~8;
        arg0->fC8 = -1;
        arg0->f110 = 0;
        param = 1;
        MrsUnit_InsertCommand1(arg0, 0x10001001, &param);
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        if (i28 >= 0) {
            void *mgr = ScrFlag_Get();
            if (mgr != NULL) {
                v.value.i = ScrFlag_GetMesMark(mgr, p29, i28);
                v.obj = NULL;
                v.type = 0;
                ScrWriteFlag(3, 0x12, &v);
                if (&v.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v.obj) != NULL) {
                    count = ref->f8 - 1;
                    ref->f8 = count;
                    if (count == 0) IzFree(ref, 0);
                }
            }
        }
        if (i27 > 0 && MrsIsSkip() == 0) {
            T_fn_802064AC_obj *m;
            void *r;
            arg0->fC8 = GnkMsPlayVoiceById(i27, 1, 0);
            m = (T_fn_802064AC_obj *)MrsGetUnit(0x117);
            if (m->f4 & 0x8000) r = MrsMemory_GetAreaAddr(1);
            else r = NULL;
            if (r == NULL) {
                GnkTagErrorf(arg0, lbl_803C92E8.s41);
            } else if (MrsLipsync_OpenHandle(arg0->fCC, r, i27, 0) != 0) {
                arg0->f4 |= 8;
            }
        }
        arg0->f58 = arg0->f58 + 1;
    case 2: {
        T_AdvMessage_CmdPrint_ref *q;
        if (arg0->fC8 != -1 && GnkMsIsVoicePlaying(arg0->fC8) == 0) break;
        q = (T_AdvMessage_CmdPrint_ref *)arg0->fB8;
        if (q != NULL) {
            count = q->f8 - 1;
            q->f8 = count;
            if (count == 0) IzFree(q, 0);
        }
        q = (T_AdvMessage_CmdPrint_ref *)arg0->fBC;
        if (q != NULL) q->f8++;
        arg0->fB8 = q;
        a24 = arg0->fC8 != -1;
a24p=&a24;
        a28 = i24;a28p=&a28;
        a2c = (s32)p29;a2cp=&a2c;
        a30 = 0;a30p=&a30;
        a34 = q ? q->fC : gIzEmptyString;
        MrsUnit_PostCommand5(arg0->fB4, 0x1121001, &a34, a30p, a2cp, a28p, a24p);
        arg0->f58 = arg0->f58 + 1;
    }
    case 3:
        if (arg0->fB4->f4 & 0x80000000) break;
        if (arg0->fC8 != -1) GnkMsPauseVoice(arg0->fC8, 0);
        MrsUnit_PostCommand0(arg0->fB4, 0x1121002);
        arg0->fA0 = 0.0f;
        arg0->f58 = arg0->f58 + 1;
        break;
    case 4:
        if (i23 != 0 && ((s32(*)(u64))MrsPad_IsTrigger)(0x2000000) != 0) {
            arg0->f110 = 1;
            goto finish;
        }
        if (arg0->fC8 == -1) {
            if (!(arg0->fB4->f4 & 0x80000000)) {
                AdvMessage_ResetLipShape(arg0);
                goto nextState;
            }
            if ((((s32(*)(u64))MrsPad_IsTrigger)(0x1000000) != 0 || MrsPad_IsHold(0x2000000) != 0
                || (arg0->f4 & 4)) && i26 != 0) {
                arg0->fB4->f4 |= 0x4000;
                AdvMessage_ResetLipShape(arg0);
                goto nextState;
            }
        } else {
            if (!(arg0->fB4->f4 & 0x80000000)) {
                AdvMessage_UpdateLipsync((AdvMessage *)arg0);
                goto nextState;
            }
            if (((s32(*)(u64))MrsPad_IsTrigger)(0x2000000) != 0 && i26 != 0) {
                arg0->fB4->f4 |= 0x4000;
                AdvMessage_StopVoice(arg0);
                AdvMessage_ResetLipShape(arg0);
                goto nextState;
            }
            if ((((s32(*)(u64))MrsPad_IsTrigger)(0x1000000) != 0 || (arg0->f4 & 4)) && i26 != 0) {
                arg0->fB4->f4 |= 0x4000;
                AdvMessage_UpdateLipsync((AdvMessage *)arg0);
                goto nextState;
            }
            if (MrsIsSkip() != 0 && i26 != 0) {
                AdvMessage_StopVoice(arg0);
            }
        }
        AdvMessage_UpdateLipsync((AdvMessage *)arg0);break;
    case 5:
nextState:
        arg0->f9C = 0.0f;
        arg0->f58 = 6;
        break;
    case 6:
resetState:
        arg0->f58 = 6;
        if (arg0->fB4->f4 & 0x80000000) break;
        if (!(arg0->f4 & 2) && i25 != 0 && i31 == 0) {
            t = 0;
            MrsResSlot_Command1(arg0->fA4->f38->f8, 3, &t);
            arg0->f4 |= 2;
        }
        if (((s32(*)(u64))MrsPad_IsTrigger)(0x1000000) != 0 && i25 != 0) {
            SysRequestAdvSE(0xE, 0, 0);
            goto finish;
        }

if(arg0->fC8!=-1){
if(((((s32(*)(u64))MrsPad_IsTrigger)(0x2000000)||MrsIsSkip())&&i26)||GnkMsIsVoicePlayEnd(arg0->fC8)){AdvMessage_StopVoice(arg0);AdvMessage_ResetLipShape(arg0);}else AdvMessage_UpdateLipsync((AdvMessage *)arg0);
}
if((i31||MrsIsSkip())&&arg0->fC8==-1){
elapsed.v=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->f9C+=elapsed.v;
if(arg0->f9C>MrsGetMesPageWait() && (u32)__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98))==0xFF)goto finish;
goto checkFinish;
}
if(((s32(*)(u64))MrsPad_IsTrigger)(0x82000)&&(u32)__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98))==0xFF){
ScrReadFlag(&v7,2,7);if(v7.type==0)value=v7.value.i;else if(v7.type==1)value=(s32)v7.value.f;else value=0;
blocked=1;disallow=0;
if(value||(arg0->f4&0x2000))disallow=1;
if(!disallow&&((s32(*)(void*))fn_80206450)(arg0))blocked=0;
if (&v7.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v7.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}
if(!blocked)goto menu10;
SysRequestAdvSE(3,0,0);
}
if(((s32(*)(u64))MrsPad_IsTrigger)(0x41000)&&(u32)__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98))==0xFF){
ScrReadFlag(&v6,2,6);if(v6.type==0)value=v6.value.i;else if(v6.type==1)value=(s32)v6.value.f;else value=0;
blocked=1;if(value==0&&((s32(*)(void*))fn_80206450)(arg0))blocked=0;
if (&v6.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v6.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}
if(!blocked)goto menu20;
SysRequestAdvSE(3,0,0);
}
if(((s32(*)(u64))MrsPad_IsTrigger)(0x20100)&&(u32)__cvt_fp2unsigned(255.0f*(arg0->f94*arg0->f98))==0xFF){
ScrReadFlag(&v28,2,0x1C);if(v28.type==0)value=v28.value.i;else if(v28.type==1)value=(s32)v28.value.f;else value=0;
disallow=1;blocked=0;if(value||!((s32(*)(void*))fn_80206450)(arg0))blocked=1;
if(!blocked&&GnkGetSequenceId()/1000!=2)disallow=0;
if (&v28.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v28.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}
if(!disallow)goto menu30;
SysRequestAdvSE(3,0,0);
}
checkFinish:
if(i23&&((s32(*)(u64))MrsPad_IsTrigger)(0x2000000)){arg0->f110=1;goto finish;}
break;

case 10:
menu10:
arg0->f58=10;
AdvMessage_StopVoice(arg0);AdvMessage_ResetLipShape(arg0);
event10=3;MrsResSlot_Command1(arg0->fA4->f38->f8,3,&event10);
arg0->f4=(arg0->f4&~2)|0xC000;
MrsUnit_PostCommand0(MrsGetUnit(0x1003),1);
ScrReadFlag(&v10,2,1);if(v10.type==0) fade=(f32)v10.value.i;else if(v10.type==1) fade=v10.value.f;else fade=0.0f;
arg0->f9C=fade;if (&v10.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v10.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}
arg0->f58++;break;
case 11:
rate=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->f9C-=rate*MrsGetFadeSpeed();
if(arg0->f9C<0.0f)arg0->f9C=0.0f;
ScrReadFlag(&v11,2,1);if(v11.type==0) fade=(f32)v11.value.i;else if(v11.type==1) fade=v11.value.f;else fade=0.0f;
arg0->f94=arg0->f9C/fade;if (&v11.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v11.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}
if(0.0f==arg0->f9C){
GnuTextBuf_DisableGlyphs(arg0->fB4->f98);
MrsUnit_PostCommand0(MrsGetUnit(0x1003),0x10031000);
arg0->f58++;}
break;
case 12:
menu=(T_fn_802064AC_obj *)MrsGetUnit(0x1003);
if(menu->f4&0x1000){
GetObj_80207050(0x105)->f4|=0x8000;
arg0->f4|=0x80;
}else{
GetObj_80207050(0x105)->f4&=~0x8000;
arg0->f4&=~0x80;
}
if(menu->f4&0x80000000)break;
ScrReadFlag(&v12,2,1);if(v12.type==0) fade=(f32)v12.value.i;else if(v12.type==1) fade=v12.value.f;else fade=0.0f;
arg0->f9C=fade;if (&v12.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v12.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}
GnuTextBuf_EnableGlyphs(arg0->fB4->f98);
arg0->f58++;break;
case 13:
rate=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->f9C-=rate*MrsGetFadeSpeed();
if(arg0->f9C<0.0f)arg0->f9C=0.0f;
ScrReadFlag(&v13,2,1);if(v13.type==0) fade=(f32)v13.value.i;else if(v13.type==1) fade=v13.value.f;else fade=0.0f;
arg0->f94=1.0f-arg0->f9C/fade;if (&v13.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v13.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}
if(0.0f==arg0->f9C)arg0->f58++;
break;
case 14:
arg0->f4&=~0xC000;
MrsUnit_PostCommand0(MrsGetUnit(0x1003),2);
goto resetState;

case 20:
menu20:
arg0->f58=20;AdvMessage_StopVoice(arg0);AdvMessage_ResetLipShape(arg0);event20=3;MrsResSlot_Command1(arg0->fA4->f38->f8,3,&event20);
arg0->f4=(arg0->f4&~2)|0x4000;
fn_802064AC((s32)arg0,&menuA,&menuB);
dialog=(ScriptObject *)GnkTask_New(0xCC);if(dialog)dialog=(ScriptObject *)SysStartMenu_ctor(dialog,arg0,GnkGetBufferHeap(),menuA,menuB);
arg0->f104=(GnkTask *)dialog;
ScrReadFlag(&v20,2,1);if(v20.type==0) fade=(f32)v20.value.i;else if(v20.type==1) fade=v20.value.f;else fade=0.0f; arg0->f9C=fade;if (&v20.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v20.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}arg0->f58++;break;
case 21:rate=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;arg0->f9C-=rate*MrsGetFadeSpeed();if(arg0->f9C<0.0f)arg0->f9C=0.0f;ScrReadFlag(&v21,2,1);if(v21.type==0) fade=(f32)v21.value.i;else if(v21.type==1) fade=v21.value.f;else fade=0.0f; arg0->f94=arg0->f9C/fade;if (&v21.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v21.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}if(0.0f!=arg0->f9C)break;arg0->f58++;
case 22:
if(SysStartMenu_IsReady(arg0->f104)&&!(arg0->f104->f4&0x8000000)){GetObj_80207050(0x105)->f4|=0x8000;arg0->f4|=0x80;}else{GetObj_80207050(0x105)->f4&=~0x8000;arg0->f4&=~0x80;}
if(!(arg0->f104->f4&0x8000000))break;
dialog=(ScriptObject *)arg0->f104;if(dialog){dialog->m800074F8();arg0->f104=0;}ScrReadFlag(&v22,2,1);if(v22.type==0) fade=(f32)v22.value.i;else if(v22.type==1) fade=v22.value.f;else fade=0.0f; arg0->f9C=fade;if (&v22.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v22.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}arg0->f58++;
case 23:rate=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;arg0->f9C-=rate*MrsGetFadeSpeed();if(arg0->f9C<0.0f)arg0->f9C=0.0f;ScrReadFlag(&v23,2,1);if(v23.type==0) fade=(f32)v23.value.i;else if(v23.type==1) fade=v23.value.f;else fade=0.0f; arg0->f94=1.0f-arg0->f9C/fade;if (&v23.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v23.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}if(0.0f!=arg0->f9C)break;arg0->f58++;
case 24:
arg0->f4&=~0x4000;
goto resetState;
case 30:
menu30:
arg0->f58=30;AdvMessage_StopVoice(arg0);AdvMessage_ResetLipShape(arg0);event30=3;MrsResSlot_Command1(arg0->fA4->f38->f8,3,&event30);
arg0->f4=(arg0->f4&~2)|0x4000;
ScrReadFlag(&v30,2,1);if(v30.type==0) fade=(f32)v30.value.i;else if(v30.type==1) fade=v30.value.f;else fade=0.0f; arg0->f9C=fade;if (&v30.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v30.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}
dialog=(ScriptObject *)GnkTask_New(0x544);if(dialog)dialog=(ScriptObject *)LdBromideViewer_ctor(dialog,arg0);
arg0->f108=(GnkTask *)dialog;begin30=1;MrsUnit_PostCommand1(dialog,0x20001000,&begin30);
arg0->f58++;break;
case 31:rate=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;arg0->f9C-=rate*MrsGetFadeSpeed();if(arg0->f9C<0.0f)arg0->f9C=0.0f;ScrReadFlag(&v31,2,1);if(v31.type==0) fade=(f32)v31.value.i;else if(v31.type==1) fade=v31.value.f;else fade=0.0f; arg0->f94=arg0->f9C/fade;if (&v31.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v31.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}if(0.0f!=arg0->f9C)break;arg0->f58++;break;
case 32:controller=GnuWipeManager_Get();dialog=(ScriptObject *)GnkTask_New(0x84);if(dialog)dialog=(ScriptObject *)GnuWipeFade_ctor(dialog,controller,GnkEnvGetLastIndex(),0xFFFF);GnuWipeFade_SetParam(dialog,12.0f);GnuWipeManager_SetWipe(controller,dialog);
GnuWipeManager_SetVisible(controller,1);GnuWipeManager_Start(controller);arg0->f58++;
case 33:
if(GnuWipeManager_IsBusy(GnuWipeManager_Get()))break;
GetObj_80207050(0x105)->f4|=0x8000;arg0->f4|=0x80;
MrsUnit_PostCommand0(arg0->f108,0x20001001);
arg0->f58++;break;
case 34:
if(arg0->f108->f4&0x80000000)break;
dialog=(ScriptObject *)arg0->f108;if(dialog){dialog->m800074F8();arg0->f108=0;}GetObj_80207050(0x105)->f4&=~0x8000;arg0->f4&=~0x80;
controller=GnuWipeManager_Get();dialog=(ScriptObject *)GnkTask_New(0x84);if(dialog)dialog=(ScriptObject *)GnuWipeFade_ctor(dialog,controller,GnkEnvGetLastIndex(),0xFFFF);GnuWipeFade_SetParam(dialog,12.0f);GnuWipeManager_SetWipe(controller,dialog);GnuWipeManager_Start(controller);GnuWipeManager_StartOut(controller);arg0->f58++;break;
case 35:
if(GnuWipeManager_IsBusy(GnuWipeManager_Get()))break;
ScrReadFlag(&v35,2,1);if(v35.type==0) fade=(f32)v35.value.i;else if(v35.type==1) fade=v35.value.f;else fade=0.0f; arg0->f9C=fade;if (&v35.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v35.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}arg0->f58++;
case 36:rate=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;arg0->f9C-=rate*MrsGetFadeSpeed();if(arg0->f9C<0.0f)arg0->f9C=0.0f;ScrReadFlag(&v36,2,1);if(v36.type==0) fade=(f32)v36.value.i;else if(v36.type==1) fade=v36.value.f;else fade=0.0f; arg0->f94=1.0f-arg0->f9C/fade;if (&v36.obj != NULL && (ref=(T_AdvMessage_CmdPrint_ref *)v36.obj) != NULL) {count=ref->f8-1;ref->f8=count;if(count==0)IzFree(ref,0);}if(0.0f!=arg0->f9C)break;arg0->f58++;
case 37:
arg0->f4&=~0x4000;
goto resetState;
case 40:
finish:
arg0->f58=40;
arg0->fB4->f4|=0x4000;
AdvMessage_ResetLipShape(arg0);AdvMessage_StopVoice(arg0);arg0->f58++;
case 41:
if(arg0->fB4->f4&0x80000000)break;
MrsUnit_PostCommand0(arg0->fB4,0x1121003);
event40=3;MrsResSlot_Command1(arg0->fA4->f38->f8,3,&event40);
if(p30)p30->f1C--;
arg0->f10C=0;
if(i28>=0){menu=(T_fn_802064AC_obj *)ScrFlag_Get();if(menu)ScrFlag_SetMesMark(menu,p29,i28);}
arg0->f4&=~6;
endResult=arg0->f110;MrsUnit_SetResult(arg0,&endResult);
break;
    default:
        break;
    }
    (void) p29; (void) i28; (void) i24; (void) i27; (void) i23; (void) i26; (void) i31;
}
void *AdvMessage_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvMessage_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvMessage_Phase2Pre, (void *)IzTask_Phase2Post, (void *)AdvMessage_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)AdvMessage_SaveHsl, (void *)MrsUnit_PrintStatus };
void *AdvMessage_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvMessage_CmdStart };
void *AdvMessage_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvMessage_CmdStop };
void *AdvMessage_CmdLoadHsl_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvMessage_CmdLoadHsl };
void *AdvMessage_CmdDisplay_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvMessage_CmdDisplay };
void *AdvMessage_CmdPrint_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvMessage_CmdPrint };
void *AdvMessage_CmdLips_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvMessage_CmdLips };
void *AdvMessage_CmdVoice_pmf[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvMessage_CmdVoice, (void *)0x00000000 };

void AdvMessage_CmdVoice(Obj8040A7B8 *arg0) {
 s32 GnkMsPlayVoiceById(s32,s32,s32); void GnkMsPauseVoice(s32,s32); s32 GnkMsIsVoicePlaying(s32); s32 GnkMsIsVoicePlayEnd(s32);
 s32 MrsLipsync_OpenHandle(void*,void*,s32,s32); void *MrsMemory_GetAreaAddr(s32);
 M2C_UNK MrsUnit_SetResult(void*,s32*); void *MrsGetUnit(s32);
 void *ScrSystem_Get(void); void *ScrSystem_FindProcess(void*,s32);
 void GnuTextBuf_Clear(s32); void GnuTextBuf_Print(s32,s32);
 void AdvMessage_StopVoice(void*); void AdvMessage_ResetLipShape(void*); void AdvMessage_UpdateLipsync(AdvMessage *);
 s32 zero; s32 id=arg0->f38; T_AdvSetFaceEffect_self_fA4_f38 *obj; void *actor; s32 flag=0;
 if(arg0->f34>=2 && arg0->f3C!=0) flag=1;
 if(flag) obj=(T_AdvSetFaceEffect_self_fA4_f38 *)ScrSystem_FindProcess(ScrSystem_Get(),arg0->f3C); else obj=0;
 switch(arg0->f58) {
 case 0:
 arg0->f4&=~8;
 arg0->fC8=-1;
 arg0->f110=0;
 arg0->fC8=GnkMsPlayVoiceById(id,1,0);
 if(GetObj_80207050(0x117)->f4&0x8000) actor=MrsMemory_GetAreaAddr(1); else actor=0;
 if(actor && MrsLipsync_OpenHandle(arg0->fCC,actor,id,0)) arg0->f4|=8;
 arg0->f58++;
 case 1:
 if(GnkMsIsVoicePlaying(arg0->fC8)) {
 if(arg0->fC8!=-1) GnkMsPauseVoice(arg0->fC8,0);
 if(arg0->f34>=3) {
 GnuTextBuf_Clear(arg0->fC0); GnuTextBuf_Print(arg0->fC0,arg0->f40);
 arg0->f4|=1;
 }
 arg0->fA0=0.0f;
 arg0->f58++;
 } break;
 case 2:
 if(GnkMsIsVoicePlayEnd(arg0->fC8)) {AdvMessage_StopVoice(arg0);AdvMessage_ResetLipShape(arg0);}
 else {AdvMessage_UpdateLipsync((AdvMessage *)arg0);break;}
 case 30:
 arg0->f58=30;
 if(obj) obj->f1C--;
 arg0->f4&=~1;
 arg0->f10C=0;
 zero=0; MrsUnit_SetResult(arg0,&zero);
 break;
 }
}

#pragma fp_contract off
void AdvMessage_CmdLips(Obj8040A7AC *arg0) {
M2C_UNK GnkTagErrorf(void *,const u8 *,...);
M2C_UNK MrsUnit_SetResult(void *,s32 *);
M2C_UNK MrsResSlot_Command1(s32,s32,s32 *);
extern const Str803C92E8 lbl_803C92E8;

s32 a,b,c,d,e,f,g,h;
s32 flags,bit;
f32 value;
switch(arg0->f58) {
case 0:
flags=arg0->f4;
if(!(flags&0x40)) {GnkTagErrorf(arg0,lbl_803C92E8.s54);a=-1;MrsUnit_SetResult(arg0,&a);return;}
bit=flags&0x10;
if(bit && arg0->f38==0) {GnkTagErrorf(arg0,lbl_803C92E8.s67);b=-1;MrsUnit_SetResult(arg0,&b);return;}
if(!bit && arg0->f38!=0) {GnkTagErrorf(arg0,lbl_803C92E8.s67);c=-1;MrsUnit_SetResult(arg0,&c);return;}
arg0->f58++;
case 1:
if(arg0->f38!=0) {
d=0;MrsResSlot_Command1(arg0->fA4->f38->f4,2,&d);
e=0;MrsResSlot_Command1(arg0->fA4->f38->f4,3,&e);
arg0->f9C=20.0f;
} else {
f=2;MrsResSlot_Command1(arg0->fA4->f38->f4,2,&f);
g=0;MrsResSlot_Command1(arg0->fA4->f38->f4,3,&g);
arg0->f9C=20.0f;
}
arg0->f58++;return;
case 2:
value=arg0->f9C-(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->f9C=value;
if(!(value>0.0f)) {
if(arg0->f38) arg0->f4&=~0x10;
else arg0->f4|=0x10;
h=0;MrsUnit_SetResult(arg0,&h);
}
return;
 }
 }


typedef struct T_AdvSetFaceEffect_f40 {
    u8 pad0[0x38];
    void* f38;
} T_AdvSetFaceEffect_f40;
s32 AdvSetFaceEffect(T_AdvSetFaceEffect_self *arg0,s32 arg1) {
 M2C_UNK GnkTagErrorf(void*,const u8*,...);
 s32 AbkData_GetChunkCount(s32); u32 AbkData_GetChunkId(s32,s32);
 T_AdvSetFaceEffect_f40 *MrsResList_FindResource(s32,s32); s32 MrsResSlot_Command0(s32,s32);
 M2C_UNK MrsResSlot_Command1(s32,s32,s32*);
 void IzHslNode_Init(Pair*); void IzHsl_GetRoot(Pair*,s32);
 s32 IzHslNode_GetKind(Word*); u64 IzHslNode_GetChildNamed(Pair*,const void*,s32);
 u64 IzHslNode_GetNextNamed(Word*,const void*); u64 IzHslNode_GetAttr(Word*,const void*);
 extern const Str803C92E8 lbl_803C92E8;
 extern const s32 lbl_803C92D8[4];
 extern const char *lbl_8056F568;
 extern const char *lbl_8056F56C;
 extern const char *lbl_8056F570;
 extern const char *lbl_8056F574;
 extern const char *lbl_8056F578;
 u32 kind;
 s32 zero;
 T_AdvSetFaceEffect_self *self;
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
 self->fF0=(self->fD4[arg1]);
 IzHslNode_Init(&src);
 IzHsl_GetRoot(&src,self->fAC);
 t1.v=IzHslNode_GetChildNamed(&src,lbl_8056F568,0); x=t1;
 while(IzHslNode_GetKind(&x)!=0xc0) {
 t2.v=IzHslNode_GetAttr(&x,lbl_8056F570);
 if(t2.i.lo==self->fF0)break;
 t3.v=IzHslNode_GetNextNamed(&x,lbl_8056F568);x=t3;
 }
 if(IzHslNode_GetKind(&x)==0xc0) {GnkTagErrorf(self,lbl_803C92E8.s73,self->fF0);return 0;}
 zero=0;
 active[1]=zero;active[2]=zero;active[3]=zero;
 t4.v=IzHslNode_GetChildNamed((Pair*)&x,lbl_8056F56C,0);x=t4;
 while(IzHslNode_GetKind(&x)!=0xc0) {
 t5.v=IzHslNode_GetAttr(&x,lbl_8056F570);id=t5.i.lo;
 t6.v=IzHslNode_GetAttr(&x,lbl_8056F574);kind=t6.i.lo;
 IzHslNode_GetAttr(&x,lbl_8056F578);
 if(kind-1>2) {GnkTagErrorf(self,lbl_803C92E8.s8D,self->fF0);return 0;}
 p=(T8020923C_temp_r3 *)MrsResList_FindResource(self->fA4->f40,2)->f38;
 if(p->f4&0x20000000)script=p->f34;else script=0;
 count=AbkData_GetChunkCount(script);
 for(i=0;i<count;i++)if(id==AbkData_GetChunkId(script,i))break;
 if(i==count)GnkTagErrorf(self,lbl_803C92E8.s8D,self->fF0);
 else {
 change=1;
 if(MrsResSlot_Command0(self->fA4->f38->h[lbl_803C92D8[kind]],0x105)==0 &&
 i==MrsResSlot_Command0(self->fA4->f38->h[lbl_803C92D8[kind]],0x106))change=0;
 if(change) {
 a=i;MrsResSlot_Command1(self->fA4->f38->h[lbl_803C92D8[kind]],2,&a);
 b=zero;MrsResSlot_Command1(self->fA4->f38->h[lbl_803C92D8[kind]],3,&b);
 }
 }
 active[kind]=1;
 t7.v=IzHslNode_GetNextNamed(&x,lbl_8056F56C);x=t7;
 }
 for(j=1,ap=&active[1];j<4;ap++,j++)if(*ap==0) {
 c=3;MrsResSlot_Command1(self->fA4->f38->h[lbl_803C92D8[j]],3,&c);
 }
 return 1;
}

void fn_80209170(T_AdvSetFaceEffect_self *arg0) {
    extern const s32 lbl_803C92D8[4];
    M2C_UNK MrsResSlot_Command1(s32, s32, s32 *);
    s32 sp8;
    u32 i;

    for (i = 1; i < 4; i++) {
        sp8 = 3;
        MrsResSlot_Command1(arg0->fA4->f38->h[lbl_803C92D8[i]], 3, &sp8);
    }
    arg0->fF0 = -1;
}

void AdvMessage_SetLipChara(S802063A0 *arg0, s32 arg1) {
    void AdvMessage_ResetLipShape(void *);
    AdvMessage_ResetLipShape(arg0);
    arg0->f10C = arg1;
}

s32 fn_8020923C(void) {
    void *MrsGetUnit(M2C_UNK);
    T8020923C_temp_r3 *temp_r3;
    T_fn_8020923C_temp_r3_2 *temp_r3_2;

    temp_r3_2 = (T_fn_8020923C_temp_r3_2 *)MrsGetUnit(0x1000);
    if (temp_r3_2 == NULL) {
        return 0;
    }
    temp_r3 = (T8020923C_temp_r3 *)temp_r3_2->fB4;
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



typedef struct Vec3Words { u32 w[sizeof(Vec3) / 4]; } Vec3Words; /* Vec3 as words: C++ would copy it member by member */
extern Vec3Words lbl_803C9750;
void AdvMessage_SInit(void) {
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)AdvMessage_CommandTable))[0].pos = *(Vec3Words *)((u8 *)AdvMessage_CmdStart_pmf);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)AdvMessage_CommandTable))[1].pos = *(Vec3Words *)((u8 *)AdvMessage_CmdStop_pmf);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)AdvMessage_CommandTable))[2].pos = *(Vec3Words *)((u8 *)AdvMessage_CmdLoadHsl_pmf);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)AdvMessage_CommandTable))[3].pos = *(Vec3Words *)((u8 *)AdvMessage_CmdDisplay_pmf);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)AdvMessage_CommandTable))[4].pos = *(Vec3Words *)((u8 *)AdvMessage_CmdPrint_pmf);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)AdvMessage_CommandTable))[5].pos = *(Vec3Words *)((u8 *)AdvMessage_CmdLips_pmf);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)AdvMessage_CommandTable))[6].pos = *(Vec3Words *)((u8 *)AdvMessage_CmdVoice_pmf);
    *(Vec3Words *)&((Entry80209288 *)((M2C_UNK *)AdvMessage_CommandTable))[7].pos = *&lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B318C)(void) = AdvMessage_SInit;
#pragma force_active reset

extern const u16 lbl_803C92BC[14] = { 2007, 2008, 2009, 2010, 2011, 2012, 2501, 2502, 2503, 2504, 2505, 2506, 2507, 2508 };
extern const s32 lbl_803C92D8[4] = { -1, 3, 5, 6 };
extern const Str803C92E8 lbl_803C92E8 = {
    "",
    "Face",
    "def+ADV/MESSAGE",
    "ADV_MESSAGE.BFX",
    "Fail Load File",
    "Chunk Error",
    "lipsync not loaded",
    "Meswin not Display",
    "Meswin Lips",
    "Face Effect Id %d invalid",
    "Face Effect Id %d Interal Error"
};

} /* extern "C" */
