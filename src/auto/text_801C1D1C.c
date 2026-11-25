/* Functions from 0x801C1D1C to 0x801C5960, a part of text_801C1D1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitSys.h"
#include "cls/S8019F284.h"
#include "cls/GameGlobals.h"
#include "cls/S801B0EA0.h"
#include "cls/S801BECA8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_TypeEntry_801C1D1C: first parameter of Actor_TypeEntry */
/* StageUnit_801C1D1C: one 0x17C-byte unit record of the stage data (S_Actor_TypeEntry_801C1D1C.f20[id]); f0 = set */
/* StageType_801C1D1C: a 0x28-byte record of the stage data's f40 table (fn_801B1B48's second argument) */
/* T_lbl_8056FFBC_f60: the object behind gSlgWork->f60 */
struct T_lbl_8056FFBC_f60 { u8 p0[0xF4]; u32 fF4; };
typedef struct StageType_801C1D1C { u8 p0[0x20]; f32 f20; u8 p24[0x4]; } StageType_801C1D1C;
typedef struct StageUnit_801C1D1C { s32 f0; u8 p4[0x178]; } StageUnit_801C1D1C;
#define S_Actor_TypeEntry_801C1D1C_MEMBERS \
    u8 p0[0x20]; \
    StageUnit_801C1D1C *f20; \
    u8 p24[0x1C]; \
    struct StageType_801C1D1C *f40; \
    u8 p44[0x190]; \
    s32 f1D4;
typedef struct T_lbl_8056FFBC_f50 { S_Actor_TypeEntry_801C1D1C_MEMBERS } S_Actor_TypeEntry_801C1D1C; /* the stage data (gSlgWork->f50) */
/* S_Body801C4808_801C1D1C: first parameter of Body801C4808; merged: S801C2F74, S801C355C, S801C3858, S801C3E70, S801C4258, S801C43D8, S801C55D4 */
#define S_Body801C4808_801C1D1C_MEMBERS \
    u8 p0[0x48]; \
    struct S8019F284 * f48;
typedef struct S_Body801C4808_801C1D1C { S_Body801C4808_801C1D1C_MEMBERS } S_Body801C4808_801C1D1C;
/* S801C39F0_entry: pointer type inferred from use (tinf): SlgUnitSys_GenerateUnit:entry */
#define S801C39F0_entry_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct S801C39F0_entry { S801C39F0_entry_MEMBERS } S801C39F0_entry;
#include "cls/SlgUnit.h"
#include "cls/S801A67E0.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80406FD8_f50 Obj80406FD8_f50;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8044AF00 T_lbl_8044AF00;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct Obj80406FD8_f50_f1A8 Obj80406FD8_f50_f1A8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct S_Body801C4808_801C1D1C_f48_f0 S_Body801C4808_801C1D1C_f48_f0;
typedef struct S_Body801C4808_801C1D1C_f48_f0_f6C S_Body801C4808_801C1D1C_f48_f0_f6C;
typedef struct T_fn_801C220C_arg0 T_fn_801C220C_arg0;
typedef struct T_fn_801C23DC_owner T_fn_801C23DC_owner;
typedef struct T_fn_801C29B0_arg0 T_fn_801C29B0_arg0;
typedef struct T_fn_801C2AEC_arg0 T_fn_801C2AEC_arg0;
typedef struct T_fn_801C2AEC_arg1 T_fn_801C2AEC_arg1;
typedef struct T_fn_801C2B50_data T_fn_801C2B50_data;
typedef struct T_fn_801C2B50_obj T_fn_801C2B50_obj;
typedef struct T_fn_801C2B50_entry T_fn_801C2B50_entry;
typedef struct T_fn_801C2B50_actor T_fn_801C2B50_actor;
typedef struct T_fn_801C319C_other T_fn_801C319C_other;
typedef struct T_lbl_8056FFBC_f68 T_fn_801C355C_p; /* an actor; gSlgWork->f68 the current one */
typedef struct T_fn_801C355C_p_f46C T_fn_801C355C_p_f46C;
typedef struct Vec4Copy Vec4Copy;
typedef struct T_fn_801C3C78_arg4 T_fn_801C3C78_arg4;
typedef struct T_fn_801C3C78_arg2 T_fn_801C3C78_arg2;
typedef struct T_fn_801C3EDC_arg1 T_fn_801C3EDC_arg1;
typedef struct T_fn_801C410C_p T_fn_801C410C_p;
typedef struct T_fn_801C43D8_temp_r30 T_fn_801C43D8_temp_r30;
typedef struct T_fn_801C43D8_temp_r3_5 T_fn_801C43D8_temp_r3_5;
typedef struct T_fn_801C43D8_temp_r23_2 T_fn_801C43D8_temp_r23_2;
typedef struct T_Body801C4808_obj T_Body801C4808_obj;
typedef struct T_fn_801C4BD0_obj T_fn_801C4BD0_obj;
typedef struct T_fn_801C55D4_item T_fn_801C55D4_item;
typedef struct T_fn_801C548C_other T_fn_801C548C_other;
typedef struct T_801C1D1C_53 T_801C1D1C_53;
#define Obj80406FD8_f50_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0; \
    u8 pB4[0xF4]; \
    struct Obj80406FD8_f50_f1A8 *f1A8;
struct Obj80406FD8_f50 { Obj80406FD8_f50_MEMBERS };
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
#define Obj80406FD8_f50_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj80406FD8_f50_f1A8 { Obj80406FD8_f50_f1A8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define S_Body801C4808_801C1D1C_f48_f0_MEMBERS \
    u8 p0[0x24]; \
    struct T_fn_801C55D4_item **f24; \
    u8 p28[0x4]; \
    struct T_fn_801C55D4_item **f2C; \
    u8 p30[0x4]; \
    u32 f34; \
    u8 p38[0x1C]; \
    S801C39F0_entry *f54; \
    u32 f58; \
    u8 p5C[0x4]; \
    s32 f60; \
    u8 p64[0x8]; \
    struct S_Body801C4808_801C1D1C_f48_f0_f6C *f6C; \
    s32 f70; \
    s32 f74;
struct S_Body801C4808_801C1D1C_f48_f0 { S_Body801C4808_801C1D1C_f48_f0_MEMBERS };
#define S_Body801C4808_801C1D1C_f48_f0_f6C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    struct T_fn_801C55D4_item **f18;
struct S_Body801C4808_801C1D1C_f48_f0_f6C { S_Body801C4808_801C1D1C_f48_f0_f6C_MEMBERS };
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
    u8 pB4[0x300]; \
    s32 f3B4; \
    u8 p3B8[0xB4]; \
    struct T_fn_801C355C_p_f46C *f46C;
struct T_lbl_8056FFBC_f68 { T_fn_801C355C_p_MEMBERS };
#define T_fn_801C355C_p_f46C_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_801C355C_p_f46C { T_fn_801C355C_p_f46C_MEMBERS };
#define T_fn_801C39F0_arg5_MEMBERS \
    union { f32 x; u32 f0; }; \
    union { f32 y; u32 f4; }; \
    union { f32 z; u32 f8; }; \
    union { f32 w; u32 fC; };
struct Vec4Copy { T_fn_801C39F0_arg5_MEMBERS };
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
typedef struct T_fn_801C3EDC_arg1 {
    u8 p0[0x48];
    s32 f48;
    u8 p4C[0x14];
    u32 f60;
    u8 p64[0x2C];
    s32 f90;
    s32 f94;
    u8 p98[0x14];
    u32 fAC;
    u8 pB0[0x304];
    s32 f3B4;
    u8 p3B8[0x9C];
    u32 f454;
} T_fn_801C3EDC_arg1;
#define T_fn_801C410C_p_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_801C410C_p { T_fn_801C410C_p_MEMBERS };
#define T_fn_801C43D8_temp_r30_MEMBERS \
    u8 p0[0xD8]; \
    s32 fD8; \
    u8 pDC[0x1C]; \
    s32 fF8; \
    s32 fFC;
struct T_fn_801C43D8_temp_r30 { T_fn_801C43D8_temp_r30_MEMBERS };
#define T_fn_801C43D8_temp_r3_5_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct T_fn_801C43D8_temp_r3_5 { T_fn_801C43D8_temp_r3_5_MEMBERS };
#define T_fn_801C43D8_temp_r23_2_MEMBERS \
    u8 p0[0x40]; \
    u8 f40[0x84]; \
    s32 fC4; \
    u8 pC8[0x30]; \
    s32 fF8; \
    u8 pFC[0x8]; \
    s32 f104; \
    s32 f108;
struct T_fn_801C43D8_temp_r23_2 { T_fn_801C43D8_temp_r23_2_MEMBERS };
#define T_Body801C4808_obj_MEMBERS \
    u8 p0[0x84]; \
    s16 f84; \
    u8 p86[0x4]; \
    s16 f8A; \
    u8 p8C[0x8]; \
    s32 f94; \
    s32 f98;
struct T_Body801C4808_obj { T_Body801C4808_obj_MEMBERS };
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
    u8 p0[0x278]; \
    u8 f278[0x1DC]; \
    u32 f454;
struct T_fn_801C548C_other { T_fn_801C548C_other_MEMBERS };
#define T_801C1D1C_53_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_801C1D1C_53 { T_801C1D1C_53_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801C355C_q T_fn_801C355C_q;
#define T_fn_801C355C_q_MEMBERS \
    u8 p0[0xB0]; \
    volatile u32 fB0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
struct T_fn_801C355C_q { T_fn_801C355C_q_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
#include "cls/S8019C7D0.h"
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;
typedef void Ret801C3E70;

typedef void Ret801C548C;
typedef const void *Arg801C548C;

void fn_801C4808(SlgUnitSys *);

void SlgUnitCursor_SetEnable(void *, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern T_lbl_8056FF68 *gSlgFlag;
 if (!lbl_8056FF6C) gSlgFlag->w[slot]=0;
}

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);

S801A67E0 *SlgUnits_FindById(void *, s32);

s32 SlgUnit_LoadWreckModel(void *, s32);

void *GnkNew(s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

void fn_801C2DEC(SlgUnitSys *);

extern T_lbl_8056FF68 *gSlgFlag;
extern S8019C7D0 *gSlgMain;

s32 fn_801C128C(void *);

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);

void *GnkTask_New(s32);

#ifdef TARGET_PC
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }
#else
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }
#endif

#ifdef TARGET_PC
M2C_UNK HyEnv_CommitAttr(void *);
#else
M2C_UNK HyEnv_CommitAttr();
#endif


M2C_UNK fn_801BF154(u8 *);

s32 fn_801BFF68(void *, s32);

void IzMemSet(void *, s32, s32);
void fn_801CDF04(s32, f32);

static inline s32 *Actor_TypeEntry(S_Actor_TypeEntry_801C1D1C *table, s32 id) {
    return table ? &table->f20[id].f0 : 0;
}
static inline BOOL Actor_TypeIsSet(s32 id) {
    return *Actor_TypeEntry(gSlgWork->f50, id) != 0;
}

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

s32 SlgGetBattleIndex(void *);

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"
struct Pool_lbl_803C4670 {
    char s0[28];
    char s1C[46];
    char s4A[24];
    char s62[51];
    char s95[53];
    char sCA[61];
    char s107[59];
    char s142[54];
    char s178[38];
    char s19E[47];
    char s1CD[53];
    char s202[13];
    char s20F[57];
};

extern "C" Ret801C8D28 SlgUnit_UpdateTransform(void *);


struct PairVt548C {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_PairVt548C; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_PairVt548C, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_PairVt548C, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_PairVt548C, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_PairVt548C, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_PairVt548C, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_PairVt548C, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_PairVt548C, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_PairVt548C, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_PairVt548C, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_PairVt548C, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_PairVt548C, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_PairVt548C, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_PairVt548C, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_PairVt548C, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_PairVt548C, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_PairVt548C, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_PairVt548C, 0x48, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_PairVt548C, 0x4C, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_PairVt548C, 0x50, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_PairVt548C, 0x54, void (*)(void *))((void *)this); }
    void v20() { return SWV_VFN(swv_vt_PairVt548C, 0x58, void (*)(void *))((void *)this); }
    void v21() { return SWV_VFN(swv_vt_PairVt548C, 0x5C, void (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_PairVt548C, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_PairVt548C, 0x64, void (*)(void *))((void *)this); }
    void v24() { return SWV_VFN(swv_vt_PairVt548C, 0x68, void (*)(void *))((void *)this); }
    void v25() { return SWV_VFN(swv_vt_PairVt548C, 0x6C, void (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_PairVt548C, 0x70, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_PairVt548C, 0x74, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_PairVt548C, 0x78, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_PairVt548C, 0x7C, void (*)(void *))((void *)this); }
    void v30() { return SWV_VFN(swv_vt_PairVt548C, 0x80, void (*)(void *))((void *)this); }
    void v31() { return SWV_VFN(swv_vt_PairVt548C, 0x84, void (*)(void *))((void *)this); }
    void v32() { return SWV_VFN(swv_vt_PairVt548C, 0x88, void (*)(void *))((void *)this); }
    void v33() { return SWV_VFN(swv_vt_PairVt548C, 0x8C, void (*)(void *))((void *)this); }
    void v34() { return SWV_VFN(swv_vt_PairVt548C, 0x90, void (*)(void *))((void *)this); }
    void v35() { return SWV_VFN(swv_vt_PairVt548C, 0x94, void (*)(void *))((void *)this); }
    void v36() { return SWV_VFN(swv_vt_PairVt548C, 0x98, void (*)(void *))((void *)this); }
    void v37() { return SWV_VFN(swv_vt_PairVt548C, 0x9C, void (*)(void *))((void *)this); }
    void v38() { return SWV_VFN(swv_vt_PairVt548C, 0xA0, void (*)(void *))((void *)this); }
    void v39() { return SWV_VFN(swv_vt_PairVt548C, 0xA4, void (*)(void *))((void *)this); }
    void v40() { return SWV_VFN(swv_vt_PairVt548C, 0xA8, void (*)(void *))((void *)this); }
    void v41() { return SWV_VFN(swv_vt_PairVt548C, 0xAC, void (*)(void *))((void *)this); }
    void v42() { return SWV_VFN(swv_vt_PairVt548C, 0xB0, void (*)(void *))((void *)this); }
    s32 v43(void *a0) { return SWV_VFN(swv_vt_PairVt548C, 0xB4, s32 (*)(void *, void *))((void *)this, a0); }
    void v44() { return SWV_VFN(swv_vt_PairVt548C, 0xB8, void (*)(void *))((void *)this); }
    s32 v45(void *a0) { return SWV_VFN(swv_vt_PairVt548C, 0xBC, s32 (*)(void *, void *))((void *)this, a0); }
#else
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
#endif
};
extern "C" { static inline s32 PairCheck548C(PairVt548C *p, T_fn_801C548C_other *other) { return p->v43(other); } }

static inline f32 Lerp(f32 from, f32 to, f32 t) {
    return t * (to - from) + from;
}

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_DelObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj();
#endif
};

struct StateObj {
#ifdef TARGET_PC
    void *swv_vt_StateObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_StateObj, 0x8, void (*)(void *))((void *)this); }
    void SetState(s32 a0) { return SWV_VFN(swv_vt_StateObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void SetState(s32 state);
#endif
};

extern "C" M2C_UNK GnkPrintf(const char *, ...);

extern "C" void *SlgUnits_FindByCharId(void *, s32, s32);

extern "C" s32 SlgGetCharCategory(s32);

#pragma cplusplus reset
#include "cls/Variant.h"

M2C_UNK IzFree(void *, M2C_UNK);

typedef void VisibilityUpdateReturn;
#ifdef TARGET_PC
VisibilityUpdateReturn fn_801C355C(S_Body801C4808_801C1D1C *);
#else
VisibilityUpdateReturn fn_801C355C();
#endif

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK GnkDelete(void *);

M2C_UNK HyEnv_PushMatrix(s32);
M2C_UNK HyEnv_PopMatrix(s32);


void fn_801BD2D4(void *);

s32 GnuValue_GetInt(void *);
#ifdef TARGET_PC
s32 fn_801A64EC(Arg801A64EC, s32);
#else
M2C_UNK fn_801A64EC(Arg801A64EC, s32);
#endif

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void SlgLight_Push(void);

void SlgLight_Pop(void);

void fn_8019B310(void);

void SlgMain_ChangeField(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on

#pragma cplusplus off
s32 SlgUnits_FindEntryById(void *arg0, u32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void * fn_8019F630(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_8019F690(s32 arg0, void *arg1, s32 *arg2);
#pragma cplusplus reset

extern "C" const char SlgSoundStrings[];

#pragma push
#pragma cplusplus off
s32 fn_801A216C(void);

#pragma pop

extern "C" void SlgUnit_DeleteAllAbk(void*);

extern "C" void fn_801A4B90(void *arg0);

#pragma cplusplus off
s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset

extern "C" M2C_UNK GnkErrorf(char *, ...);

#pragma cplusplus off
void * Obj80406490_ctor(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

extern "C" void fn_801A6D88(void*);

extern "C" s32 fn_80169A2C(s32, s32, s32);

#pragma cplusplus off
void * SlgUnitCursor_ctor(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

#pragma push

#pragma push
#pragma cplusplus off
M2C_UNK SlgUnitSys_ProcessDamage(void *arg0);

#pragma pop
#pragma cplusplus off
void SlgUnitSys_UpdateDamageDelay(void *arg0);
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

extern "C" void SlgUnit_CalcAbk(void *arg0,s32 arg1);

#pragma cplusplus off
void * SlgMsgRouter_ctor(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" void SlgStateRequest_Process(s32 arg0);
extern "C" void SlgStateRequest_Update(void *arg0);

#pragma cplusplus off

void fn_801BE824(void *arg0, s32 arg1);

s32 fn_801BEBE8(void *);
void fn_801BE980(void *arg0);

s32 fn_801BECA8(void *arg0);

s32 fn_801C0C48(void *arg0);

#ifdef TARGET_PC
s32 fn_801C113C(void *);
#else
s32 fn_801C113C();
#endif

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitSys_Kill(SlgUnitSys *arg0);
void SlgUnitSys_Phase1Pre(SlgUnitSys *arg0);
void SlgUnitSys_Phase1Post(SlgUnitSys *arg0);
void SlgUnitSys_Phase2Pre(T_fn_801C220C_arg0 *arg0);
void SlgUnitSys_Phase2Post(SlgUnitSys *arg0);
void SlgUnitSys_Phase3Pre(SlgUnitSys *arg0);
void SlgUnitSys_Phase3Post(SlgUnitSys *arg0);
void SlgUnitSys_Phase4Pre(SlgUnitSys *arg0);
void SlgUnitSys_Procedure(void *arg0, s32 arg1);
M2C_UNK SlgUnitSys_dtor(s32 arg0, s32 arg1);
void SlgUnitSys_dtor_thunk(s32 arg0, s32 arg1);
void SlgUnitSys_Procedure_thunk(s32 arg0, s32 arg1);
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitSys_vtbl[20] = {
    0, 0, &SlgUnitSys_dtor, &SlgUnitSys_Phase1Pre,
    &SlgUnitSys_Phase1Post, &SlgUnitSys_Phase2Pre, &SlgUnitSys_Phase2Post, &SlgUnitSys_Phase3Pre,
    &SlgUnitSys_Phase3Post, &SlgUnitSys_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitSys_Kill, 0, 0,
    &SlgUnitSys_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgUnitSys_Procedure_thunk, &SlgUnitSys_Procedure
};  /* 0x80406FD8 size 0x50 */

void *SlgUnitSys_ctor(SlgUnitSys *arg0,s32 arg1,void *arg2) {
M2C_UNK GnkTask_ctor2(void *,s32);
M2C_UNK SlgMsgNode_ctor(s32,s32);
void *GnkNew(s32);
void *SlgGarden_ctor(void *);
void *SlgArmsSmallNC_ctor(void *,s32,s32);
void SlgUnitSys_Release(SlgUnitSys *);
M2C_UNK GnkPrintf(const char *,...);
M2C_UNK GnkErrorf(char *,...);

extern const struct Pool_lbl_803C4670 SlgUnitSysStrings;

extern SlgUnitSys *gSlgUnitSys;
void *p; s32 parent; s32 parent4;
GnkTask_ctor2(arg0,arg1);
SlgMsgNode_ctor((s32)&arg0->f34,(s32)arg2);
arg0->f10=SlgUnitSys_vtbl;
arg0->f34=&SlgUnitSys_vtbl[14];
arg0->f0=0x534E5553;
gSlgUnitSys=arg0;
arg0->f48=&gSlgWork->f64_s;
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
IzMemSet(arg0->f48,0,0x3020);
arg0->f48->f2F10=0;
arg0->f48->fC=1.0f;
arg0->f48->f2F58=0;
p=GnkNew(0x8C); if(p) p=SlgGarden_ctor(p);
arg0->f48->f0=PC_CAST(struct S_Body801C4808_801C1D1C_f48_f0 *) p;
if(!arg0->f48->f0) goto fail;
p=GnkNew(0x48); if(p) {parent4=(s32)arg0; if(arg0) parent4=(s32)&arg0->f34; p=SlgMsgRouter_ctor(p,parent4);}
arg0->f7C= (s32)(p); if(!p) goto fail;
p=GnkTask_New(0x34); if(p) p=(void*)GnkTask_ctor2(p,(s32)arg0);
arg0->f74= (s32)(p); if(!p) goto fail;
p=GnkTask_New(0x34); if(p) p=(void*)GnkTask_ctor2(p,(s32)arg0);
arg0->f78=PC_CAST(struct Obj80406FD8_f78 *) p; if(!p) goto fail;
p=GnkTask_New(0x6A0); if(p) {parent=(s32)arg0; if(arg0) parent=(s32)&arg0->f34; p=SlgUnitCursor_ctor(p,(s32)arg0,parent);}
arg0->f54=PC_CAST(struct Obj80406FD8_f78 *) p; if(!p) goto fail;
p=GnkTask_New(0x5C); if(p) {parent=(s32)arg0; if(arg0) parent=(s32)&arg0->f34; p=SlgArmsSmallNC_ctor(p,arg0->f74,parent);}
arg0->f94= (s32)(p); if(!p) goto fail;
p=GnkTask_New(0x108); if(p) {parent=(s32)arg0; if(arg0) parent=(s32)&arg0->f34; p=Obj80406490_ctor(p,(s32)arg0,parent);}
arg0->f98=p; if(!p) goto fail;
GnkPrintf(SlgUnitSysStrings.s0);
return arg0;
fail:
SlgUnitSys_Release(arg0);
GnkErrorf((char*)SlgUnitSysStrings.s1C);
arg0->f4|=0x40000000;
return arg0;
}
#pragma global_optimizer reset

void SlgUnitSys_Kill(SlgUnitSys *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    void SlgUnitSys_Release(SlgUnitSys *);
    extern const struct Pool_lbl_803C4670 SlgUnitSysStrings;
    extern SlgUnitSys *gSlgUnitSys;

    SlgUnitSys_Release(arg0);
    gSlgUnitSys = NULL;
    GnkPrintf(SlgUnitSysStrings.s4A);
    arg0->f18 |= 0x80000000;
}

void fn_801C1FEC(SlgUnitSys *arg0) {
void SlgArmsAreaView_PadProc(void *);
void SlgArmsCommandMenu_PadProc(void *);
void fn_801A4B90(void *);
extern SlgUnitSys *gSlgUnitSys;
s32 flag;
SlgUnit *owner;
T_801C1D1C_53 *self;
if(arg0->f4&0x20000000) {
owner=PC_CAST(SlgUnit *) arg0->f48->f4;
if(owner) {
if(arg0->f80) {
SlgArmsCommandMenu_PadProc(arg0->f80);
flag=0;
self = (T_801C1D1C_53 *)arg0->f80;
if((u32)(self->f4C-1)<=14) flag=1;
if(flag || fn_801A216C()) {
if(gSlgUnitSys) gSlgUnitSys->f58&=~1;
owner->fA8&=~1;
}
}
if(arg0->f84) SlgArmsAreaView_PadProc(arg0->f84);
if(gSlgUnitSys) flag=((u32)gSlgUnitSys->f58)&1;
else flag=0;
if(flag) {
owner->fA8|=1;
if(!fn_801C128C(owner)) fn_801A4B90(owner);
}
}
}
}

void SlgUnitSys_Phase1Pre(SlgUnitSys *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnitSys_ProcessDamage(void *);
    void SlgStateRequest_Process(s32);
    s32 fn_801C5910(SlgUnitSys *);
#ifdef TARGET_PC
          void fn_801C5D58(void);
#else
          void fn_801C5D58();
#endif
      Ret801C548C fn_801C548C(SlgUnitSys *);
    Obj80406FD8_f50 *temp_r4;
    s32 var_r0;

    if (((s32)arg0->f4) & 0x20000000) {
        SlgUnitSys_ProcessDamage(arg0);
        SlgStateRequest_Process(arg0->f7C);
        temp_r4 = PC_CAST(Obj80406FD8_f50 *) arg0->f50;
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
        if (gSlgWork->f10 == 0) {
            if (fn_801C5910(arg0) != 0) {
#ifdef TARGET_PC
                fn_801C5D58();
#else
                fn_801C5D58(arg0);
#endif
            }
            fn_801C548C(arg0);
        }
    }
}

void SlgUnitSys_Phase1Post(SlgUnitSys *arg0) {
    M2C_UNK SlgUnitSys_ProcessDamage(void *);
    void SlgStateRequest_Process(s32);
#ifdef TARGET_PC
    s32 SlgUnitSys_IsUnitStaticLoaded(SlgUnitSys *);
#else
    s32 SlgUnitSys_IsUnitStaticLoaded();
#endif
    M2C_UNK fn_801C5960(void *);
    s32 temp_r4;

    temp_r4 = ((s32)arg0->f4);
    if (temp_r4 & 0x20000000) {
#ifdef TARGET_PC
        if ((temp_r4 & 2) && (SlgUnitSys_IsUnitStaticLoaded(arg0) != 0) && !(((s32)arg0->f4) & 4)) {
#else
        if ((temp_r4 & 2) && (SlgUnitSys_IsUnitStaticLoaded() != 0) && !(((s32)arg0->f4) & 4)) {
#endif
            fn_801C5960(arg0);
        }
        SlgUnitSys_ProcessDamage(arg0);
        SlgStateRequest_Process(arg0->f7C);
    }
}

void SlgUnitSys_Phase2Pre(T_fn_801C220C_arg0 *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    extern void *lbl_8056FF7C;
    M2C_UNK AbkPlayer_Calc(void *, f32);
    f32 step;
    u32 masked;

    if (arg0->f4 & 0x20000000) {
        masked = gSlgRoot->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
        if (lbl_8056FF7C != NULL) {
            AbkPlayer_Calc(lbl_8056FF7C, step);
        }
    }
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgUnitSys_Phase2Post(SlgUnitSys *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    S8019F284 *obj; /* the stage actor manager */
    u32 n;
    void **base;
    s32 i;
    u32 j;
    T_fn_801C355C_p_f46C *self;

    if (arg0->f4 & 0x20000000) {
        obj = arg0->f48;
        base = obj->f34;
        n = obj->f1C0;
        for (i = 0; i < n; i++) {
            SlgUnit_CalcAbk(base[i], 1);
        }
        for (i = 0; i < n; i++) {
            fn_801B0EA0(PC_CAST(u8 *) base[i]);
        }
        for (i = 1; i >= 0; i--) {
            if (i != 1) {
                for (j = 0; j < n; j++) {
                    self = (T_fn_801C355C_p_f46C *)base[j];
                    if (self->fB0 & 0x800) {
                        SlgUnit_CalcAbk(base[j], i);
                    }
                }
            }
        }
        SlgUnitSys_ProcessDamage(arg0);
        if (gSlgWork->f10 == 2) {
            fn_801B05AC(arg0);
        }
    }
}
#pragma opt_lifetimes reset

void SlgUnitSys_Phase3Pre(SlgUnitSys *arg0) {
    M2C_UNK HyEnv_PushAttr(s32);
    M2C_UNK HyEnv_PushMatrix(s32);
#ifdef TARGET_PC
    M2C_UNK HyEnv_CommitAttr(void *);
#else
    M2C_UNK HyEnv_CommitAttr();
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    extern S80362BB0 *gHyCurrentEnv;
    S80362BB0 *temp_r31;
    f32 scale;

    if (((s32)arg0->f4) & 0x20000000) {
        HyEnv_PushAttr((s32)gHyCurrentEnv);
        HyEnv_PushMatrix((s32)gHyCurrentEnv);
        arg0->f4C = gHyCurrentEnv->f120->f42;
        temp_r31 = gHyCurrentEnv;
        HyEnv_CommitAttr(temp_r31);
        (temp_r31->f120)->f42 = 0x1B58;
        fn_8019B310();
        scale = gSlgWork->f40;
        fn_801CDF04((s32)gHyCurrentEnv, arg0->f48->fC * scale);
    }
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgUnitSys_Phase3Post(SlgUnitSys *arg0) {
void fn_80175364(void *,s32);
void fn_801B1B48(void *,void *,void *,void *,void *);
M2C_UNK HyLight_GetPosition(s32,void *);
M2C_UNK HyLight_GetColor(s32,void *);
M2C_UNK IzVec_Normalize(struct Quat *,struct Quat *);
M2C_UNK IzMtx_Identity(s32);
M2C_UNK HyPrim_Begin(void *);
M2C_UNK HyPrim_BeginPacket(s32,s32);
M2C_UNK HyPrim_SetTextureUnit(s32,s32);
M2C_UNK HyPrim_End(void);
M2C_UNK HyEnv_PopAttr(s32);
extern S80362BB0 *gHyCurrentEnv;
extern T_lbl_8056FF68 *gSlgFlag;
extern S8019C7D0 *gSlgMain;

s32 params[5];
struct V4 direction,position,temp;
S80362BB0 *gfx;
u32 j,count;
u32 offset;
void *camera; S801B0EA0 *p; S_Actor_TypeEntry_801C1D1C *entry; T_fn_801C23DC_owner *owner;
s32 id;
if(arg0->f4&0x20000000) {
p=PC_CAST(S801B0EA0 *) arg0->f48_v;
gfx=PC_CAST(S80362BB0 *) (void*)gHyCurrentEnv;
count=p->f1C0;
SlgLight_Push();
{
u32 i;
for(i=0;i<count;i++) {
p=PC_CAST(S801B0EA0 *) arg0->f48->f34[i];
if(p->fB0&0x400) fn_801B1968(p);
}
}
SlgLight_Pop();
camera=gfx->f180->fC;
if(camera) {
HyLight_GetPosition((s32)camera,&direction);
HyLight_GetColor((s32)camera,&temp);
position.w=temp.w;
position.x=0.0f;position.y=0.0f;position.z=0.0f;
} else {
direction.x=0.0f;direction.y=-1.0f;direction.z=0.0f;direction.w=1.0f;
position.w=1.0f;position.x=0.0f;position.y=0.0f;position.z=0.0f;
}
IzVec_Normalize((struct Quat*)&direction,(struct Quat*)&direction);
owner=0;
params[4]=0;params[0]=0;params[1]=0;params[2]=0;params[3]=0;
fn_80175364(params,5);
gSlgWork->f60->fF4&=~8;
gSlgWork->f60->fF4&=~16;
#ifdef TARGET_PC
{ s32 HyEnv_GetMatrix(void *); IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv)); }
#else
IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv));
#endif
#ifdef TARGET_PC
HyEnv_CommitAttr(gfx);
#else
HyEnv_CommitAttr((s32)gfx);
#endif
p=(S801B0EA0 *)gfx->f120;
p->f42=4000;
HyPrim_Begin(p);
HyPrim_BeginPacket(1,1);
if(gSlgMain) owner=PC_CAST(T_fn_801C23DC_owner *) gSlgMain->f7C;
p=PC_CAST(S801B0EA0 *) owner->f4C;
entry=PC_CAST(S_Actor_TypeEntry_801C1D1C *) p->f48;
if(!entry || !p->f44) id=0; else id=*(s32*)entry;
HyPrim_SetTextureUnit(id,0);
for(offset=0,j=0;offset<count;j+=4,++offset) {
p=PC_CAST(S801B0EA0 *) *(void**)((u8*)arg0->f48->f34+j);
if(p->fB0&0x1000) {
entry=gSlgWork->f50;
if(entry) { id=gSlgFlag->f8+0xB0; entry=(S_Actor_TypeEntry_801C1D1C *)&entry->f40[(u32)gSlgFlag->w[(u32)id]&15]; }
else entry=0;
fn_801B1B48(p,entry,&direction,&position,params);
}
}
HyPrim_End();
HyEnv_PopMatrix((s32)gHyCurrentEnv);
HyEnv_PopAttr((s32)gfx);
}
}
#pragma pop

void SlgUnitSys_Phase4Pre(SlgUnitSys *arg0) {
    M2C_UNK AbkPlayer_Update(s32);
    extern void *lbl_8056FF7C;
    extern T_lbl_8056FFC8 *gSlgRoot;

    f32 max;
    f32 speed;
    f32 t;
    f32 v;
    T_lbl_8056FFC8 *p;
    if (arg0->f4 & 0x20000000) {
        SlgStateRequest_Update(((void *)arg0->f7C));
        SlgUnitSys_UpdateDamageDelay(arg0);
        if (lbl_8056FF7C != 0) AbkPlayer_Update((s32)lbl_8056FF7C);
        v = 0.0f;
        if (v != arg0->fA8) {
            p = gSlgRoot;
            v = (p->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? v : p->f50;
            speed = arg0->fA8;
            max = 1.0f;
            t = speed * v + arg0->fA4;
            arg0->fA4 = t;
            if (t > max) {
                arg0->fA4 = max;
                arg0->fA8 = 0.0f;
            }
            arg0->f48->fC = Lerp(arg0->fAC, arg0->fB0, arg0->fA4);
        }
        p = gSlgRoot;
        arg0->f64 = arg0->f64 + ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : p->f50);
    }
}

s32 fn_801C2730(SlgUnitSys *arg0,s32 arg1) {
s32 SlgGarden_ResidentMemcpy(void *,s32,void **);
void *SlgArmsCommandMenu_ctor(void *,s32,void *);
void *SlgArmsAreaView_ctor(void *,s32,void *);
void *SlgArmsMainGauge_ctor(void *,s32,void *);
void *SlgArmsSimpleWindow_ctor(void *,s32,void *);
void SlgArmsCommandMenu_CreateText(void *,s32);
void SlgArmsAreaView_CreateText(void *,s32);
void SlgArmsSimpleWindow_CreateText(void *,s32);
struct Obj80406E20V *p;
void *parent;
void **data=PC_CAST(void **) arg0->f48_v;
if(!SlgGarden_ResidentMemcpy(*data,arg1,data)) goto fail;
p=PC_CAST(struct Obj80406E20V *) arg0->f80;
if(p) {
#pragma cplusplus on
(p)->m800074F8();
#pragma cplusplus reset
arg0->f80=NULL;
}
p=PC_CAST(struct Obj80406E20V *) GnkTask_New(0x1FC);
if(p) {
parent=arg0;
if(arg0) parent=&arg0->f34;
p=PC_CAST(struct Obj80406E20V *) SlgArmsCommandMenu_ctor(p,arg0->f74,parent);
}
arg0->f80=p;
if(!p) goto fail;
p=PC_CAST(struct Obj80406E20V *) arg0->f84;
if(p) {
#pragma cplusplus on
(p)->m800074F8();
#pragma cplusplus reset
arg0->f84=NULL;
}
p=PC_CAST(struct Obj80406E20V *) GnkTask_New(0x19C);
if(p) {
parent=arg0;
if(arg0) parent=&arg0->f34;
p=PC_CAST(struct Obj80406E20V *) SlgArmsAreaView_ctor(p,arg0->f74,parent);
}
arg0->f84=p;
if(!p) goto fail;
p=PC_CAST(struct Obj80406E20V *) arg0->f8C;
if(p) {
#pragma cplusplus on
(p)->m800074F8();
#pragma cplusplus reset
arg0->f8C=NULL;
}
p=PC_CAST(struct Obj80406E20V *) GnkTask_New(0x228);
if(p) {
parent=arg0;
if(arg0) parent=&arg0->f34;
p=PC_CAST(struct Obj80406E20V *) SlgArmsMainGauge_ctor(p,arg0->f74,parent);
}
arg0->f8C=p;
if(!p) goto fail;
p=PC_CAST(struct Obj80406E20V *) arg0->f90;
if(p) {
#pragma cplusplus on
(p)->m800074F8();
#pragma cplusplus reset
arg0->f90=NULL;
}
p=PC_CAST(struct Obj80406E20V *) GnkTask_New(0x1A8);
if(p) {
parent=arg0;
if(arg0) parent=&arg0->f34;
p=PC_CAST(struct Obj80406E20V *) SlgArmsSimpleWindow_ctor(p,arg0->f74,parent);
}
arg0->f90=p;
if(!p) goto fail;
SlgArmsCommandMenu_CreateText(arg0->f80,arg0->f48->f0->f60);
SlgArmsAreaView_CreateText(arg0->f84,arg0->f48->f0->f60);
SlgArmsSimpleWindow_CreateText(arg0->f90,arg0->f48->f0->f60);
return 1;
fail:
p=PC_CAST(struct Obj80406E20V *) arg0->f80;
if(p) {
#pragma cplusplus on
(p)->m800074F8();
#pragma cplusplus reset
arg0->f80=NULL;
}
p=PC_CAST(struct Obj80406E20V *) arg0->f84;
if(p) {
#pragma cplusplus on
(p)->m800074F8();
#pragma cplusplus reset
arg0->f84=NULL;
}
p=PC_CAST(struct Obj80406E20V *) arg0->f8C;
if(p) {
#pragma cplusplus on
(p)->m800074F8();
#pragma cplusplus reset
arg0->f8C=NULL;
}
p=PC_CAST(struct Obj80406E20V *) arg0->f90;
if(p) {
#pragma cplusplus on
(p)->m800074F8();
#pragma cplusplus reset
arg0->f90=NULL;
}
arg0->f4|=0x40000000;
return 0;
}

s32 fn_801C29B0(T_fn_801C29B0_arg0 *arg0, s32 arg1, s32 arg2) {
    s32 SlgGarden_solveNonResident(s32, s32, s32, s32 *);
    s32 *temp_r6;

    temp_r6 = arg0->f48;
    if (SlgGarden_solveNonResident(*temp_r6, arg1, arg2, temp_r6) != 0) {
        return 1;
    }
    arg0->f4 = (s32) (arg0->f4 | 0x40000000);
    return 0;
}

#pragma cplusplus on
extern "C" M2C_UNK SlgArmsSmallNC_Release(s32);

#ifdef TARGET_PC
extern "C" M2C_UNK SlgGarden_Release(s32, void *);
#else
extern "C" M2C_UNK SlgGarden_Release(s32);
#endif
extern "C" M2C_UNK fn_801C2A04(SlgUnitSys *arg0) {
    Obj80406E20V *a;
    Obj80406E20V *b;
    Obj80406E20V *c;
    Obj80406E20V *d;

    fn_801A6D88(arg0->f98);
    SlgUnitCursor_SetEnable(arg0->f54, 0);
    SlgArmsSmallNC_Release(arg0->f94);
    fn_801C2DEC(arg0);
    a = ((Obj80406E20V *)arg0->f80);
    if (a != NULL) {
        a->m800074F8();
        arg0->f80 = NULL;
    }
    b = ((Obj80406E20V *)arg0->f84);
    if (b != NULL) {
        b->m800074F8();
        arg0->f84 = NULL;
    }
    c = ((Obj80406E20V *)arg0->f8C);
    if (c != NULL) {
        c->m800074F8();
        arg0->f8C = NULL;
    }
    d = ((Obj80406E20V *)arg0->f90);
    if (d != NULL) {
        d->m800074F8();
        arg0->f90 = NULL;
    }
#ifdef TARGET_PC
    SlgGarden_Release(*((s32 *)arg0->f48), 0); /* PC: 2nd param is never read by the callee (asm) */
#else
    SlgGarden_Release(*((s32 *)arg0->f48));
#endif
}
#pragma cplusplus reset

void fn_801C2AEC(T_fn_801C2AEC_arg0 *arg0,const T_fn_801C2AEC_arg1 *arg1) {
    M2C_UNK SlgArmsAreaView_CreateSpr(s32, s32);
    M2C_UNK SlgArmsCommandMenu_CreateSpr(s32, s32);
    M2C_UNK SlgArmsMainGauge_CreateSpr(s32, s32);
    M2C_UNK SlgArmsSimpleWindow_CreateSpr(s32, s32);

    SlgArmsCommandMenu_CreateSpr(arg0->f80, arg1->f48);
    SlgArmsAreaView_CreateSpr(arg0->f84, arg1->f58);
    SlgArmsMainGauge_CreateSpr(arg0->f8C, arg1->f4C);
    SlgArmsSimpleWindow_CreateSpr(arg0->f90, arg1->f50);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 SlgUnitSys_MappingUnit(SlgUnitSys *arg0) {
void *SlgCreateUnitByChar(void*,void*,s32,void*,void*,s32);
extern T_lbl_8056FF68 *gSlgFlag; extern s32 lbl_8056FF6C;
extern const struct Pool_lbl_803C4670 SlgUnitSysStrings;
void fn_801C2DEC(SlgUnitSys *);
M2C_UNK ScrReadFlag(void*,s32,s32);
M2C_UNK IzFree(void*,M2C_UNK);
Variant v;
s32 stride, off; T_fn_801C2B50_data *data; u32 i; s32 value; T_fn_801C2B50_obj *obj; T_fn_801C2B50_entry *entry; void *table; S_Actor_TypeEntry_801C1D1C *resource; StageUnit_801C1D1C *unit; void *base; T_fn_801C2B50_actor *actor; S8019F284 *manager; u32 index,id;
data=PC_CAST(T_fn_801C2B50_data *) *(void**)arg0->f48;
if(!(data->f4&0x20000000)) return 0;
if(gSlgFlag->f20C>=data->f5C) {GnkErrorf((char*)SlgUnitSysStrings.s62);return 0;}
fn_801C2DEC(arg0);
arg0->f48->f1C0=data->f50[gSlgFlag->f20C];
if(arg0->f48->f1C0>99) {GnkErrorf((char*)SlgUnitSysStrings.s95,99,arg0->f48->f1C0);arg0->f48->f1C0=99;}
ScrReadFlag(&v,1,5);
if(v.type==0)i=v.value.i;else if(v.type==1)i=(s32)v.value.f;else i=0;
if((s32)&v.obj!=0){obj=PC_CAST(T_fn_801C2B50_obj *) v.obj;if(obj && --obj->f8==0)IzFree(obj,0);}
if((s32)i!=1 && lbl_8056FF6C==0)(gSlgFlag)->f38=99;
arg0->f48->f350=0;
for(i=0,stride=0,off=0;i<arg0->f48->f1C0;stride+=0x54,off+=4,i++){
table=data->f4C;index=gSlgFlag->f20C;
if(!table || !(table=((void**)table)[index]) || i>=data->f50[index])entry=NULL;else entry=(T_fn_801C2B50_entry *)((u8*)table+stride);
resource=gSlgWork->f50;id=entry->f14;
if(resource)unit=&resource->f20[id];else unit=NULL;
value=unit->f0!=0;
base=arg0;if(arg0)base=&arg0->f34;
actor=PC_CAST(T_fn_801C2B50_actor *) SlgCreateUnitByChar(arg0->f78,base,i,data,entry,value);
*(void**)((u8 *)arg0->f48->f34 + off)=actor;
manager=arg0->f48;actor=PC_CAST(T_fn_801C2B50_actor *) *(void**)((u8 *)manager->f34 + off);
if(!actor || actor->f4&0x40000000)goto fail;
manager->f1C4[manager->f350]=actor;
arg0->f48->f350++;
}
arg0->f4|=0x20000000;return 1;
fail:
fn_801C2DEC(arg0);return 0;
}
#pragma global_optimizer reset

#pragma cplusplus on

extern "C" void fn_801C2DEC(SlgUnitSys *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    s32 i;
    Obj80406E20V *p;
    void *res;
    u32 flags;

    if (gSlgFlag->f284 != 0) {
        res = SlgUnits_FindByCharId(&gSlgWork->f64_s, gSlgFlag->f284, 0);
        if (res != NULL) {
            fn_801BD2D4(res);
        }
    }
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f284 = 0;
    }
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f288 = 0;
    }
    if (arg0->f48->f1C0 != 0) {
        for (i = arg0->f48->f1C0 - 1; i >= 0; i--) {
            p = (Obj80406E20V *)arg0->f48->f34[i];
            if (p != NULL) {
                p->m800074F8();
                arg0->f48->f34[i] = 0;
            }
        }
    }
    IzMemSet(arg0->f48->f34, 0, 0x18C);
    IzMemSet(arg0->f48->f1C4, 0, 0x18C);
    arg0->f48->f1C0 = 0;
    arg0->f48->f350 = 0;
    arg0->f48->f4 = 0;
    arg0->f48->fCDC = 0;
    arg0->f48->f2F0C = 0;
    arg0->f48->f4E0 = 0;
    arg0->f48->fB4C = 0;
    arg0->f48->fCE4 = 0;
    arg0->f48->f2F5C = 0;
    arg0->f48->f2F60 = 0;
    flags = arg0->f4 & ~0x20000000;
    arg0->f50 = 0;
    arg0->f4 = flags;
}
#pragma cplusplus reset

void fn_801C2F74(S_Body801C4808_801C1D1C *arg0) {
    S8019F284 *temp_r4;

    temp_r4 = arg0->f48;
    if ((s32) temp_r4->f4 != 0) {
        temp_r4->f4 = 0;
        arg0->f48->fCDC = 0;
        arg0->f48->fB4C = 0;
        arg0->f48->fCE4 = 0;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK ScrReadFlag(void *,s32,s32);

extern "C" void SlgCameraSysSetMode(s32);
extern "C" void SlgUnitSys_SetActive(SlgUnitSys *arg0,s32 arg1,s32 arg2) {
extern const struct Pool_lbl_803C4670 SlgUnitSysStrings;
extern s32 lbl_8056FF6C;
extern T_lbl_8056FF68 *gSlgFlag;
extern S8019C7D0 *gSlgMain;

Variant v;
s32 result;
S8019F284 *manager;
S801A67E0 *p;
u32 i,count;
s32 offset;
manager=arg0->f48;
if(&manager->f1C4==NULL) {GnkErrorf((char*)SlgUnitSysStrings.sCA);return;}
S801A67E0 *obj =0;
count=manager->f1C0;
for(i=0,offset=0;i<count;i++,offset+=4) {
p=(S801A67E0 *)*(void**)((u32)manager->f34+offset);
if((u32)arg1==((u32)p->f90)){obj=p;break;}
}
if(!obj){GnkErrorf((char*)SlgUnitSysStrings.s107);return;}
if(obj->fAC&1){GnkErrorf((char*)SlgUnitSysStrings.s142);arg0->f48->f4=0;return;}
if(obj->f3F8!=3){
manager->f4_1=obj;
if(!lbl_8056FF6C) gSlgFlag->f1C=arg1;
ScrReadFlag(&v,1,5);
if(v.type==0) result=v.value.i;else if(v.type==1) result=(s32)v.value.f;else result=0;
if(&v.obj!=NULL){T_fn_801C2B50_obj *ref = (T_fn_801C2B50_obj *)v.obj;if(ref){s32 refs=ref->f8-1;ref->f8=refs;if(!refs)IzFree(ref,0);}}
if(result!=2 && (obj->f54&0x4000)){SlgMain_ChangeField(gSlgMain,obj->f454,0);SlgCameraSysSetMode(1);}
((StateObj*)(&arg0->f34))->SetState(8);
fn_801BE824(obj,arg2);
SlgUnit_RequestState(obj,3,0,0,1,0.0f);
}
}

#pragma cplusplus reset

void fn_801C319C(SlgUnitSys *arg0) {
extern T_lbl_8056FFBC *gSlgWork;
s32 off;
u32 i;
u32 count;
S801BECA8 *item;
u32 pos;
s32 posoff;
u32 j;
T_fn_801C319C_other *other;
arg0->f48->f4E0=0;
count=arg0->f48->f350;
for(i=0,off=0;i<count;off+=4,i++) {
item=PC_CAST(S801BECA8 *) arg0->f48->f1C4[i];
if(fn_801BECA8(item)) {
for(pos=0,posoff=0;pos<arg0->f48->f4E0 && (other=PC_CAST(T_fn_801C319C_other *) (void*)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f48->f354[pos]),item->f98>=other->f98);posoff+=4,pos++) {}
for(j=arg0->f48->f4E0;j>pos;j--) {
arg0->f48->f354[j]=arg0->f48->f354[j - 1];
}
arg0->f48->f354[pos]=item->f90;
arg0->f48->f4E0++;
}
}
}

#pragma cplusplus on

extern "C" M2C_UNK fn_801C6614(void *);
#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_loop_invariants off
extern "C" void SlgUnitSys_NextUnitTurn(SlgUnitSys *arg0) {

extern const struct Pool_lbl_803C4670 SlgUnitSysStrings;
extern T_lbl_8044AF00 lbl_8044AF00;
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
S801A67E0 *obj;
s32 off;
s32 first;
u32 i;
s32 count;
s32 mode;
BOOL unset;
fn_801C319C(arg0);
mode=SlgGetBattleIndex((void*)(&arg0->f34));
first=1;
for(;;) {
count=arg0->f48->f4E0;
for(i=0,off=0;i<(u32)count;off+=4,i++) {
obj=SlgUnits_FindById(&gSlgWork->f64_s,*(s32*)((u8 *)arg0->f48->f354 + off));
if(gSlgFlag->f10<=obj->f98) {
((StateObj*)(&arg0->f34))->SetState(7);
((StateObj*)(&arg0->f34))->SetState(6);
}
if(fn_801C128C(obj)) {
lbl_8044AF00.f630=0;
fn_801BF154((u8*)obj);
if(first) {
s16 value=obj->f78;
obj->f7A=value;
obj->f7C=value;
if(!fn_801C6614(obj)) {
obj->f98=fn_801BEBE8(obj);
obj->f9C++;
GnkPrintf(SlgUnitSysStrings.s178,obj->f90,obj->f94);
continue;
}
}else fn_801C6614(obj);
}
if(mode==0x15 && (unset=SlgGetCharCategory(obj->f94)==0,unset) && !SlgUnits_FindByCharId(&gSlgWork->f64_s,obj->f94+0xC350,0)) {
obj->f98=fn_801BEBE8(obj);
continue;
}
fn_801C319C(arg0);
SlgUnitSys_SetActive(arg0,obj->f90,1);
return;
}
if(first){first=0;fn_801C319C(arg0);}else break;
}
GnkErrorf((char*)SlgUnitSysStrings.s19E);
}
#pragma pop
#pragma cplusplus off
VisibilityUpdateReturn fn_801C355C(S_Body801C4808_801C1D1C *arg0);
#pragma cplusplus reset

VisibilityUpdateReturn fn_801C355C(S_Body801C4808_801C1D1C *arg0) {
 u32 n,i; void *first, *second; T_fn_801C355C_p *p; T_fn_801C355C_q *q;
 n=arg0->f48->f1C0;
 for(i=0;i<n;i++){p=(T_fn_801C355C_p *)arg0->f48->f34[i]; p->fB0|=1;}
 first=0; second=0;
 { S8019F284 *m=&gSlgWork->f64_s; if(m->f4_t->f3B4==1){
 first=fn_8019F630(m,0);
 if(arg0->f48->f2F10==1)second=fn_8019F630(&gSlgWork->f64_s,1);
 }}
 { u32 off,j,count; count=0;
 for(j=0,off=0;j<n;j++,off+=4){
 p=(T_fn_801C355C_p *)arg0->f48->f34[j];
 if(p==gSlgWork->f68){
 p->fB0&=~1;
 q=(T_fn_801C355C_q *)p->f46C;if(q)q->fB0&=~1;
 }else if(p==first||p==second)p->fB0&=~1;
 else if((p->fA4&0x1000000)&&count<15){
 p->fB0&=~1;q=(T_fn_801C355C_q *)p->f46C;
 if(q){if(q->fB0&1){count++;q->fB0&=~1;}}else count++;
 }else if(p->f54&0x20)p->fB0&=~1;
 }
 }
 for(i=0;i<n;i++){
 p=(T_fn_801C355C_p *)arg0->f48->f34[i];
 if(p->f46C&&!(p->f46C->fB0&1))p->fB0&=~1;
 }
}

#pragma cplusplus reset

M2C_UNK fn_801C3858(S_Body801C4808_801C1D1C *arg0) {
    u32 count;
    u32 i;
    T_fn_801C355C_p_f46C *p;

    count = arg0->f48->f1C0;
    for (i = 0; i < count; i++) {
        p = PC_CAST(T_fn_801C355C_p_f46C *) arg0->f48->f34[i];
        p->fB0 &= 0xFFFFFFFE;
    }
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void fn_801C3994(SlgUnitSys *arg0, f32 farg0, f32 farg1) {

    if (farg1 <= 0.00100000005f) {
        arg0->fA4 = 1.0f;
        arg0->fA8 = 0.0f;
        arg0->fAC = farg0;
        arg0->fB0 = farg0;
        arg0->f48->fC = farg0;
        return;
    }
    arg0->fAC = arg0->f48->fC;
    arg0->fB0 = farg0;
    arg0->fA4 = 0.0f;
    arg0->fA8 = 1.0f / farg1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *SlgUnitSys_GenerateUnit(SlgUnitSys *arg0, s32 arg1, u32 arg2, s32 arg3, const Vec4Copy *arg4, const Vec4Copy *arg5, s32 arg6) {

extern s32 lbl_8056FF6C;
extern T_lbl_8056FF68 *gSlgFlag;

extern const struct Pool_lbl_803C4670 SlgUnitSysStrings;
void *SlgCreateUnitByChar(void *,void *,s32,void *,void *,s32);
struct { s32 zero; u32 entry[4]; s32 id; Vec4Copy pos; u32 rot[4]; Vec4Copy scale; s32 flag; s32 tail[2]; } data;

S_Body801C4808_801C1D1C_f48_f0 *table;
S801A67E0 *resource;

S8019F284 *manager;
S8019F284 *counterManager;
void *actorBase;
S801B0EA0 *initial;
S_Actor_TypeEntry_801C1D1C *base;
T_lbl_8056FFBC *game;
S801C39F0_entry *entry;
s32 enabled;
f32 w,z,y,x;
u32 rw,rz,ry,rx;
u32 last;
s32 zero;
initial=PC_CAST(S801B0EA0 *) arg0->f48_v;
if((u32)(initial->f1C0-1)>=99) return NULL;
game=gSlgWork;
table=game->f64_s.f0;
base=(S_Actor_TypeEntry_801C1D1C *)table->f54;
if(!base || arg2>=table->f58) entry=NULL;
else entry=&table->f54[arg2];
if(!entry) { GnkErrorf((char*)SlgUnitSysStrings.s1CD,arg2); return NULL; }
base=game->f50;
if(base) resource=(S801A67E0 *)&base->f20[arg3]; else resource=NULL;
IzMemSet(((u8*)&data),0,0x54);
zero=0;
data.zero=zero;
x=arg4->x;
data.entry[0]=entry->f0;
y=arg4->y;
data.entry[1]=entry->f4;
z=arg4->z;
data.entry[2]=entry->f8;
w=arg4->w;
last=entry->fC;
rx=arg5->f0;ry=arg5->f4;rz=arg5->f8;rw=arg5->fC;
data.entry[3]=last;
data.id=arg3;
data.pos.x=x;data.pos.y=y;data.pos.z=z;data.pos.w=w;
data.rot[0]=rx;data.rot[1]=ry;data.rot[2]=rz;data.rot[3]=rw;
data.scale.x=1.0f; data.scale.y=1.0f; data.scale.z=1.0f; data.scale.w=1.0f;
data.flag=zero;
if((s32)(resource->f0!=0)==1) fn_8019F690(arg3,((u8*)&data)+24,(s32*)(((u8*)&data)+72));
if(arg6<0) {arg6=gSlgFlag->f38;if(!lbl_8056FF6C) (gSlgFlag)->f38=arg6+1;}
enabled=resource->f0!=0;
actorBase=arg0;
if(arg0) actorBase=&arg0->f34;
resource=(S801A67E0 *)(SlgCreateUnitByChar(arg0->f78,actorBase,arg6,table,((u8*)&data),enabled));
if(!resource) return NULL;
manager=arg0->f48;
manager->f34[manager->f1C0]=resource;
counterManager=arg0->f48;
counterManager->f1C0++;
manager=arg0->f48;
manager->f1C4[manager->f350]=resource;
counterManager=arg0->f48;
counterManager->f350++;
resource->f4A4=arg1;
resource->f4A8=arg2;
resource->f98=fn_801BEBE8(resource);
#pragma cplusplus on
if(fn_801BFF68(resource,1)) ((Obj80406E20V*)resource)->m801BFFF8();
#pragma cplusplus reset
return resource;
}
#pragma global_optimizer reset

f32 fn_801C3C78(void *arg0, s32 arg1, T_fn_801C3C78_arg2 *arg2, T_fn_801C3C78_arg2 *arg3, T_fn_801C3C78_arg4 *arg4, T_fn_801C3C78_arg4 *arg5, s32 arg6, s32 arg7) {
M2C_UNK fn_8016F50C(s32,s32,void *,void *,s32);
void fn_801CDD3C(void *,void *,s32,s32);
f32 HyScreen_GetFocalLength(s32);
M2C_UNK HyScreen_ProjectToVec(s32,void *,void *,void *);
f32 IzVecDistance(void *,void *);
f32 IzVec2_Length(f32,f32);
extern T_lbl_8056FFBC *gSlgWork;
extern S80362BB0 *gHyCurrentEnv;
extern T_lbl_8056FFE8 *gSlgFreeCursor;
extern S8019C7D0 *gSlgMain;
f32 matrix[12];
struct V4 eye, target;
s32 ctx, cam, obj;
f32 distance;
SlgUnit_UpdateTransform(arg2);
arg4->f0=arg2->f29C;
arg4->f4=arg2->f2A0;
arg4->f8=arg2->f2A4;
arg4->fC=arg2->f2A8;
SlgUnit_UpdateTransform(arg3);
arg5->f0=arg3->f29C;
arg5->f4=arg3->f2A0;
arg5->f8=arg3->f2A4;
arg5->fC=arg3->f2A8;
if(arg6) *(f32 *)arg6=arg2->f298;
if(arg7) *(f32 *)arg7=arg3->f298;
if(!arg1) return IzVec2_Length(arg4->f0-arg5->f0,arg4->f8-arg5->f8);
ctx=gHyCurrentEnv->f28;
if(gSlgWork->f90) {
if(gSlgFreeCursor) cam=gSlgFreeCursor->f140;
else cam=0;
} else cam=((s32)gSlgWork->f68);
if(gSlgMain) obj=((s32)gSlgMain->f8C);
else obj=0;
fn_8016F50C(obj,cam,&eye,&target,0);
fn_801CDD3C(matrix,&eye,(s32)&target,0);
HyScreen_ProjectToVec(ctx,matrix,arg4,arg4);
HyScreen_ProjectToVec(ctx,matrix,arg5,arg5);
if(arg6) {
distance=IzVecDistance(&eye,arg4);
*(f32 *)arg6*=HyScreen_GetFocalLength(ctx)/distance;
}
if(arg7) {
distance=IzVecDistance(&eye,arg5);
*(f32 *)arg7*=HyScreen_GetFocalLength(ctx)/distance;
}
return IzVecDistance(arg4,arg5);
}

Ret801C3E70 fn_801C3E70(S_Body801C4808_801C1D1C *arg0) {
    s32 fn_801C3EDC(S_Body801C4808_801C1D1C *, T_fn_801C3EDC_arg1 *, u32 *);
    S8019F284 *p;

    p = arg0->f48;
    arg0->f48->f2F0C = fn_801C3EDC(arg0, PC_CAST(T_fn_801C3EDC_arg1 *) p->f4, p->f2EF0);
    arg0->f48->f2F14 = 0;
    p = arg0->f48;
    if (p->f2F0C != 0) {
        p->f2F18 = p->f2EF0[0];
    } else {
        p->f2F18 = 0;
    }
}
s32 fn_801C3EDC(S_Body801C4808_801C1D1C *unused, T_fn_801C3EDC_arg1 *arg1, u32 *arg2);

s32 fn_801C3EDC(S_Body801C4808_801C1D1C *unused, T_fn_801C3EDC_arg1 *arg1, u32 *arg2) {
    u32 n;
    void **list;
    u32 count;
    u32 i;
    T_fn_801C3EDC_arg1 *item;
    u32 keys[8];
    u32 j;
    u32 k;
    u32 d;

    count = 0;
    if (!arg1) {
        return 0;
    }
    if (!(arg1->f60 & 8)) {
        return 0;
    }
    n = gSlgWork->f3B4;
    list = gSlgWork->f64_s.f1C4;
    for (i = 0; i < n; i++) {
        item = PC_CAST(T_fn_801C3EDC_arg1 *) *list;
        if (item != (void *)arg1
            && item->f48 == arg1->f48
            && arg1->f454 == item->f454
            && (item->f60 & 8)
            && !(item->fAC & 0x30D)) {
            d = fn_80169A2C(((s32)gSlgWork->f50), arg1->f94,
                            item->f94);
            for (j = 0; j < count && d <= keys[j]; j++) {
            }
            for (k = count; k > j; k--) {
                keys[k] = keys[k - 1];
                arg2[k] = arg2[k - 1];
            }
            keys[j] = d;
            arg2[j] = item->f90;
            count++;
        }
        list++;
    }
    return count;
}

void SlgUnitSys_LoadUnitStatic(SlgUnitSys *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 SlgGetCharCategory(s32);
char *SlgMakeUnitStaticPath(s32,s32);
void *SlgFile_ctor(void *,void *,const char *,s32);
void SlgFile_Read(void *,s32,s32);
void SlgFile_ReadSync(void *,s32,s32);
void *GnkTask_New(s32); s32 GnkGetBufferHeap(void);
extern T_lbl_8056FFBC *gSlgWork; extern const struct Pool_lbl_803C4670 SlgUnitSysStrings;
T_fn_801C410C_p *p; s32 value; void *obj; s32 check;
arg0->f9C=arg1;
arg0->fA0=arg2;
p=PC_CAST(T_fn_801C410C_p *) (void *)SlgUnits_FindEntryById(&gSlgWork->f64_s,arg1);
if(p) {
check=SlgGetCharCategory(p->f94)==0;
if(check) {
value=(s32)SlgMakeUnitStaticPath(p->f94,gSlgWork->f50->f20[arg2].f0!=0);
obj=GnkTask_New(0x58);
if(obj) obj=SlgFile_ctor(obj,arg0,SlgUnitSysStrings.s202,value);
arg0->f60=PC_CAST(struct Obj80406FD8_f60 *) obj;
if(arg3) SlgFile_ReadSync(arg0->f60,GnkGetBufferHeap(),0);
else SlgFile_Read(arg0->f60,GnkGetBufferHeap(),0);
arg0->f4|=2;
}
}
}

#pragma pop

#pragma cplusplus off
s32 SlgUnitSys_IsUnitStaticLoaded(SlgUnitSys *arg0);
#pragma cplusplus reset

s32 SlgUnitSys_IsUnitStaticLoaded(SlgUnitSys *arg0) {
    Obj80406FD8_f60 *p;
    s32 ret;

    if (!(((s32)arg0->f4) & 2)) {
        return 1;
    }
    p = arg0->f60;
    ret = 1;
    if (p != NULL && (*(u32 *)&p->f4 & 0x80000000)) {
        ret = 0;
    }
    return ret;
}

extern "C" void fn_801C4258(S_Body801C4808_801C1D1C *arg0) {
    u32 i;
    u32 count;
    Obj80406E20V *obj;

    i = 0;
    count = arg0->f48->f1C0;
    for (; i < count; i++) {
        obj = (Obj80406E20V *)arg0->f48->f34[i];
        if (obj != NULL) {
            if (fn_801BFF68(obj, 1) != 0) {
                obj->m801BFFF8();
            } else {
                obj->m801C01AC();
            }
        }
    }
}

static inline Obj80406E20V *UnitAt42F8(S8019F284 *l, u32 i) { return i >= l->f1C0 ? 0 : (Obj80406E20V *)l->f34[i]; }
extern "C" s32 fn_801C42F8(void *arg0, u8 *arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    Obj80406E20V *obj;
    s32 pos;
    u32 i;
    u32 count;

    pos = 0;
    i = 0;
    *arg1 = pos;
    pos += 0x10;
    count = gSlgWork->f64_s.f1C0;
    for (; i < count; i++) {
        obj = UnitAt42F8(&gSlgWork->f64_s, i);
        if (obj->f4A4 >= 0) {
            *arg1 += 1;
        }
        pos += (obj->m801BD9DC(arg1 + pos) + 0xF) & ~0xF;
        pos += (obj->m800F02E4(arg1 + pos) + 0xF) & ~0xF;
    }
    return pos;
}

#pragma push
#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 fn_801C43D8(SlgUnitSys *arg0, void *data) {

void fn_801CAC58(void*);
void SlgUnit_RequestState(void*,s32,s32,s32,s32,f32);
s32 fn_801C5960(void*);

s32 var_r31;
T_fn_801C43D8_temp_r30 *temp_r30;
s32 var_r29;
u32 var_r28;
u32 temp_r27;
SlgUnit *var_r26;

u8 *arg1=(u8*)data;
    s32 id2, enabled, id1;
    s32 *var_r3_3;
    s32 *var_r3_4;
    void *temp_r23;
    s32 var_r23;
    void *var_r3_5;
    u32 temp_r24;
    T_fn_801C43D8_temp_r23_2 *temp_r23_2;
    u8 temp_r26;
    Obj80406E20V *temp_r3_6;
    S8019F284 *temp_r3;
    S8019F284 *temp_r3_2;
    S8019F284 *temp_r3_3;
    S8019F284 *temp_r3_4;
    T_fn_801C43D8_temp_r3_5 *temp_r3_5;
    u32 var_r22;
    S8019F284 *temp_r3_7;
    S8019F284 *temp_r4;
    S8019F284 *temp_r4_2;
    S_Actor_TypeEntry_801C1D1C *temp_r7_2;

    arg0->f48->f350 = 0;
    var_r28 = 0U;
    var_r31 = 0;
    var_r29 = 0x10;
    temp_r27 = arg0->f48->f1C0;
    while (var_r28 < temp_r27) {
        temp_r3 = &gSlgWork->f64_s;
        if (var_r28 >= (u32) temp_r3->f1C0) {
            var_r26 = 0;
        } else {
            var_r26 = (SlgUnit *)*(void**)((u32)temp_r3->f34 + var_r31);
        }
        if (var_r26 != 0) {
            temp_r3_2 = arg0->f48;
            temp_r30 = (T_fn_801C43D8_temp_r30 *)(arg1 + var_r29);
            temp_r3_2->f1C4[temp_r3_2->f350] = var_r26;
            temp_r4 = arg0->f48;
            temp_r4->f350 = (s32) (temp_r4->f350 + 1);
            if (isUnset(var_r26->f94)) {
                if ((temp_r30->fD8 & 0x100) &&
                    Actor_TypeIsSet(temp_r30->fF8) != Actor_TypeIsSet(temp_r30->fFC)) {
                    SlgUnitSys_LoadUnitStatic(arg0, var_r26->f90, temp_r30->fFC, 1);
                    fn_801C5960((void*)arg0);
                    temp_r3_3 = &gSlgWork->f64_s;
                    if (var_r28 >= (u32) temp_r3_3->f1C0) {
                        var_r26 = 0;
                    } else {
                        var_r26 = (SlgUnit *)*(void**)((u32)temp_r3_3->f34 + var_r31);
                    }
                } else {
                    id1=temp_r30->fF8;
                    temp_r7_2 = gSlgWork->f50;
                    if (temp_r7_2 != 0) {
                        var_r3_3 = &temp_r7_2->f20[temp_r30->fF8].f0;
                    } else {
                        var_r3_3 = 0;
                    }
                    enabled=*var_r3_3 != 0;
                    id2=var_r26->f454;
                    if (temp_r7_2 != 0) {
                        var_r3_4 = &temp_r7_2->f20[id2].f0;
                    } else {
                        var_r3_4 = 0;
                    }
                    if ((s32) (*var_r3_4 != 0) != enabled) {
                        SlgUnitSys_LoadUnitStatic(arg0, var_r26->f90, id1, 1);
                        fn_801C5960((void*)arg0);
                        temp_r3_4 = &gSlgWork->f64_s;
                        if (var_r28 >= (u32) temp_r3_4->f1C0) {
                            var_r26 = 0;
                        } else {
                            var_r26 = (SlgUnit *)*(void**)((u32)temp_r3_4->f34 + var_r31);
                        }
                    }
                }
            }
            if (temp_r30->fD8 & 1) {
                temp_r3_5 = (T_fn_801C43D8_temp_r3_5 *)SlgUnit_LoadWreckModel(var_r26, 1);
                if (temp_r3_5 != 0) {
                    temp_r23 = temp_r3_5->f3C;
                    fn_801A5D48(var_r26, temp_r23, ((s32 (*)(void*))fn_801C113C)(var_r26), 1, 6);
                    SlgUnit_SetMdlNumber((s32)var_r26, 5, 0, -1);
                    if (temp_r3_5 != 0) {
                        ((Obj80406E20V*)temp_r3_5)->m800074F8();
                    }
                }
                var_r26->f4 = (s32) (((s32)var_r26->f4) | 0x08000000);
            }
            var_r29 = var_r29 + ((((Obj80406E20V*)var_r26)->m801BDD0C(temp_r30) + 0xF) & 0xFFFFFFF0);
            var_r29 = var_r29 + ((((Obj80406E20V*)var_r26)->m800F054C(arg1 + var_r29) + 0xF) & 0xFFFFFFF0);
            if (var_r26->fAC & 1) {
                SlgUnit_DeleteAllAbk(var_r26);
                temp_r4_2 = arg0->f48;
                temp_r4_2->f350 = (s32) (temp_r4_2->f350 - 1);
            }
            fn_801CAC58(var_r26);
        }
        var_r31 += 4;
        var_r28 += 1;
    }
    temp_r26 = *arg1;
    var_r22 = 0U;
    while (var_r22 < temp_r26) {
        temp_r23_2 = (T_fn_801C43D8_temp_r23_2 *)(arg1 + var_r29);
        temp_r3_6 = (Obj80406E20V *)(SlgUnitSys_GenerateUnit(arg0, temp_r23_2->f104, temp_r23_2->f108, temp_r23_2->fF8, (Vec4Copy*)temp_r23_2, (Vec4Copy*)(temp_r23_2->f40), temp_r23_2->fC4));
        if (temp_r3_6 != 0) {
            var_r29 = var_r29 + ((temp_r3_6->m801BDD0C(temp_r23_2) + 0xF) & 0xFFFFFFF0);
            var_r29 = var_r29 + ((temp_r3_6->m800F054C(arg1 + var_r29) + 0xF) & 0xFFFFFFF0);
            fn_801CAC58(temp_r3_6);
        }
        var_r22 += 1;
    }
    var_r22 = 0U;
    var_r23 = 0;
    temp_r24 = arg0->f48->f1C0;
    while (var_r22 < temp_r24) {
        temp_r3_7 = &gSlgWork->f64_s;
        if (var_r22 >= (u32) temp_r3_7->f1C0) {
            var_r3_5 = 0;
        } else {
            var_r3_5 = *(void**)((u32)temp_r3_7->f34 + var_r23);
        }
        if (var_r3_5 != 0) {
            SlgUnit_RequestState(var_r3_5,2, 0, 0, 1, 0.0f);
        }
        var_r23 += 4;
        var_r22 += 1;
    }
    return var_r29;
}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" { static inline void Body801C4808(SlgUnitSys *arg0) {
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 fn_801C0C48(void *);
    s32 GnuValue_GetInt(void *);
    s32 fn_801C128C(void *);
#ifdef TARGET_PC
    s32 fn_801A64EC(Arg801A64EC, s32);
#else
    s32 fn_801A64EC(void *, s32);
#endif
    s32 fn_801C6614(void *);
    void SlgUnitSys_SetActive(SlgUnitSys *, s32, s32);
    void fn_801C319C(SlgUnitSys *);
    s32 SlgGetBattleIndex(void *);
    S801A67E0 *SlgUnits_FindById(void *, s32);
    void *SlgUnits_FindByCharId(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    T_fn_801C319C_other *b;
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
    SlgUnit *a;
    s32 total;
    T_Body801C4808_obj *obj;
    s32 offset;
    s32 t;
    s32 cur;
    s32 st;
    S_Actor_TypeEntry_801C1D1C *cfg;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    base = arg0->f48->f354;
    min = gSlgWork->f50->f1D4;
    count = arg0->f48->f4E0;
    walk = base;
    i = 0;
    for (; i < count; walk++, i++) {
        obj = (T_Body801C4808_obj *)SlgUnits_FindById(&gSlgWork->f64_s, *walk);
        offset = obj->f8A + fn_80169618(((s32)gSlgWork->f50), obj->f94);
        height = obj->f84;
        total = fn_801C0C48(obj) + (height + offset);
        cfg = gSlgWork->f50;
        t = fn_801A64EC(obj, 3);
        cur = (cfg->f1D4 - total) - GnuValue_GetInt((void *) t);
        obj->f98 = cur;
        if (cur < min) min = cur;
    }
    while ((v = gSlgFlag->f10) <= min) {
        min -= v;
        ((StateObj *) (&arg0->f34))->SetState(6);
    }
    t = min - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count; j++) {
        obj = (T_Body801C4808_obj *)SlgUnits_FindById(&gSlgWork->f64_s, *base);
        obj->f98 -= x;
        base++;
    }
    if (lbl_8056FF6C == 0) gSlgFlag->f10 -= x;
    a = 0;
    b = 0;
    st = SlgGetBattleIndex(&arg0->f34);
    if (st == 13) {
        if (arg0->f48->f4E0 != 0) {
            a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x1388, 0);
            b = (T_fn_801C319C_other *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 1, 0);
        }
    } else if (st == 3) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x7530, 0);
        b = (T_fn_801C319C_other *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 1, 0);
    } else if (st == 16) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x4E39, 0);
        b = (T_fn_801C319C_other *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 1, 0);
    } else if (st == 21) {
        if (arg0->f48->f4E0 != 0) {
            a = (SlgUnit *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f48->f354[0]);
        }
    } else if (st == 22) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0xC351, 0);
    } else if (st == 23) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 1, 0);
    } else if (st == 25) {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x2729, 0);
        b = (T_fn_801C319C_other *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 1, 0);
    } else {
        a = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 1, 0);
    }
    if (a) a->f98 = 0;
    if (b) b->f98 = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        SlgUnitSys_SetActive(arg0, a->f90, 0);
    }
}
}
extern "C" void fn_801C4808(SlgUnitSys *arg0) { Body801C4808(arg0); }

extern "C" void *fn_801CE0D8(void);
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void SlgUnitSys_PulloutUnit(SlgUnitSys *arg0, u32 arg1) {
extern const struct Pool_lbl_803C4670 SlgUnitSysStrings;

extern s32 lbl_8056FF6C;

T_fn_801C4BD0_obj *obj;
S8019F284 *p;
s32 id;
obj=(T_fn_801C4BD0_obj *)SlgUnits_FindById(&gSlgWork->f64_s,arg1);
if(obj) {
GnkPrintf(SlgUnitSysStrings.s20F,((void*(*)(s32))fn_801CE0D8)(obj->f94),obj->f90);
SlgUnit_RequestState(obj,2,0,0,1,0.0f);
id=obj->f94;
if(!lbl_8056FF6C) gSlgFlag->f24=id;
((Obj80406E20V*)obj)->m8019A3D0(0x44);
if(obj==arg0->f48->f4){fn_801BE980(arg0->f48->f4);arg0->f48->f4=0;}
if(obj==arg0->f50)arg0->f50=0;
p=arg0->f48;
if(obj==p->f8)p->f8=0;
p=arg0->f48;
{S8019F284_rec *e=p->fCDC_r;
if(e&&e->f0==obj){p->fCDC_r=0;arg0->f48->fCE0=-1;}}
{S8019F284 *q;u32 m,k;
q=arg0->f48;m=q->fB4C;
for(k=0;k<m;k++)if(*(u32*)((u8 *)q->fB50 + (s32)(k*4))==(u32)obj)break;
if(k<m){for(;k<m-1;k++)arg0->f48->fB50[k]=arg0->f48->fB50[k + 1];arg0->f48->fB4C--;}}
{S8019F284 *q;u32 m,k;
q=arg0->f48;m=q->fCE4;
for(k=0;k<m;k++)if((u32)(*(S8019F284_rec **)((u8 *)q->fCE8 + (s32)(k*4)))->f0==(u32)obj)break;
if(k<m){for(;k<m-1;k++)arg0->f48->fCE8[k]=arg0->f48->fCE8[k + 1];arg0->f48->fCE4--;}}
{S8019F284 *q;u32 m,k;
q=arg0->f48;m=q->f2F0C;
for(k=0;k<m;k++)if(*(u32*)((u8 *)q->f2EF0 + (s32)(k*4))==arg1)break;
if(k<m){for(;k<m-1;k++)arg0->f48->f2EF0[k]=arg0->f48->f2EF0[k + 1];arg0->f48->f2F0C--;}}
{S8019F284 *q;u32 m,k;
q=arg0->f48;m=q->f4E0;
for(k=0;k<m;k++)if(*(u32*)((u8 *)q->f354 + (s32)(k*4))==arg1)break;
if(k<m){for(;k<m-1;k++)arg0->f48->f354[k]=arg0->f48->f354[k + 1];arg0->f48->f4E0--;}}
arg0->f48->f350--;
{u32 m;u32 k;S8019F284 *q;u32 j;
q=arg0->f48;m=q->f350;
for(k=0;k<m;k++)if(obj==*(void**)((u8 *)q->f1C4 + (s32)(k*4)))break;
for(j=k;j<m;j++)arg0->f48->f1C4[j]=arg0->f48->f1C4[j + 1];}
if(obj->f4A4>=0){arg0->f48->f1C0--;
{u32 m;u32 k;S8019F284 *q;u32 j;
q=arg0->f48;m=q->f1C0;
for(k=0;k<m;k++)if(obj==*(void**)((u8 *)q->f34 + (s32)(k*4)))break;
for(j=k;j<m;j++)arg0->f48->f34[j]=arg0->f48->f34[j + 1];}
if(obj)((Obj80406E20V*)obj)->m800074F8();
}}}
#pragma global_optimizer reset

#pragma global_optimizer reset

extern "C" s32 IzCollCapsuleCapsule(void *,void *);
extern "C" s32 IzCollBoxCapsule(void *,void *);
extern "C" void fn_801C548C(SlgUnitSys *arg0) {
  extern T_lbl_8056FFBC *gSlgWork;
  extern SlgUnitSys *gSlgUnitSys;
  Ret801C8D28 SlgUnit_UpdateTransform(void *);
  s32 IzCollCapsuleCapsule(void *,void *);
  s32 IzCollBoxCapsule(void *,void *);
  struct Actor {S801A67E0 *p;} actorRef;
  struct Count { s32 *p; } count; s32 *countPtr;
  void **out;
  u32 n,i; SlgUnitSys *self;
  T_fn_801C548C_other *other;
  T_lbl_8056FFBC *mgr;
  self=arg0; mgr=gSlgWork;
  actorRef=*(struct Actor *)&mgr->f68;
  if(actorRef.p && actorRef.p->f3B4==1) {
  s32 enabled=0;
  M2C_FIELD(mgr,s32 *,0xBB0)=0;
  countPtr=(s32 *)((u8 *)mgr+0xBB0); count=*(struct Count *)&countPtr;
  out=mgr->f64_s.fB50;
  if(gSlgUnitSys) enabled=((u32)gSlgUnitSys->f58)&1;
  if(enabled) {
  void **p;
  n=gSlgWork->f3B4;
  p=gSlgWork->f64_s.f1C4;
  for(i=0;i<n;i++) {
  other=(T_fn_801C548C_other *)p[i];
  if(other && (void*)other!=actorRef.p && PairCheck548C((PairVt548C *)actorRef.p,other) && actorRef.p->f454==other->f454) {
  if(Actor_IsZero(actorRef.p)) {
  SlgUnit_UpdateTransform(other);
  if(!IzCollCapsuleCapsule(self->f48->f2F24,other->f278)) continue;
  goto add;
  } else {
  SlgUnit_UpdateTransform(other);
  if(IzCollBoxCapsule(self->f48->f2F64,other->f278)) goto add;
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
    const S_Body801C4808_801C1D1C_f48_f0 *q;
    T_fn_801C55D4_item **list;
    T_fn_801C55D4_item *item;
    s32 m;
    s32 n;
    s32 i;
    s32 j;

    if (AbkData_IsResourceReady(arg0->f48->f0->f74, 0, 1) == 0) {
        return 0;
    }
    if (AbkData_IsResourceReady(arg0->f48->f0->f70, 0, 1) == 0) {
        return 0;
    }
    q = arg0->f48->f0;
    m = q->f6C->f14;
    for (i = 0, offset = 0; i < m; i++, offset += 4) {
        list = q->f6C->f18;
        if (list == NULL || (u32)i >= ((u32)q->f6C->f14)) {
            item = 0;
        } else {
            item = list[offset / 4];
        }
        if (item->f90 == 0) {
            return 0;
        }
    }
    n = ((s32)q->f34);
    for (j = 0, offset = 0; j < n; j++, offset += 4) {
        list = (arg0->f48->f0)->f2C;
        if (list == NULL || (u32)j >= arg0->f48->f0->f34) {
            item = 0;
        } else {
            item = list[offset / 4];
        }
        if (AbkData_IsResourceReady((s32)item, 0, 1) == 0) {
            return 0;
        }
        list = (arg0->f48->f0)->f24;
        if (list == NULL || (u32)j >= arg0->f48->f0->f34) {
            item = 0;
        } else {
            item = list[offset / 4];
        }
        if (GnuGro3_IsReady((s32)item) == 0) {
            return 0;
        }
    }
    return 1;
}
extern "C" void SlgUnitSys_Release(SlgUnitSys *arg0) {
 S801AF724_f88 *node; S801AF724_f88 *next; Obj80406E20V *p; DelObj *owned;
 fn_801C2A04(arg0);
 node=arg0->f88;
 while(node) {next=node->f1C; if(node) GnkDelete(node); node=next;}
 arg0->f88=0;
p=((Obj80406E20V *)arg0->f98); if(p) {p->m800074F8(); arg0->f98=0;}
p=((Obj80406E20V *)arg0->f94); if(p) {p->m800074F8(); arg0->f94=0;}
p=((Obj80406E20V *)arg0->f54); if(p) {p->m800074F8(); arg0->f54=0;}
p=((Obj80406E20V *)arg0->f78); if(p) {p->m800074F8(); arg0->f78=0;}
p=((Obj80406E20V *)arg0->f74); if(p) {p->m800074F8(); arg0->f74=0;}
owned=((DelObj *)arg0->f7C); if(owned) {SWV_VDELETE(owned); arg0->f7C=0;}
 owned=*((DelObj **)arg0->f48); if(owned) {SWV_VDELETE(owned); arg0->f48->f0=0;}
 p=((Obj80406E20V *)arg0->f60); if(p) {p->m800074F8(); arg0->f60=0;}
}

s32 fn_801C5910(SlgUnitSys *arg0);

s32 fn_801C5910(SlgUnitSys *arg0) {
    S801A67E0 *temp_r3;
    s32 v;

    if (((s32)arg0->f50) != 0) return 0;
    temp_r3 = (S801A67E0 *)arg0->f48->f4;
    if (temp_r3 == 0) return 0;
    v = temp_r3->f3F8;
    if (5 <= v && v <= 9) return 1;
    return 0;
}

extern "C" s32 fn_801C5960(void *arg0);

#pragma cplusplus off
void fn_801C5D58(void);
#pragma cplusplus reset

void fn_801CAC58(void *arg0);

extern "C" void SlgFile_ReadSync(void *arg0,s32 arg1,s32 arg2);

char * SlgMakeUnitStaticPath(s32 arg0, s32 arg1);

void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3);

void * fn_801CE0D8(void);

#pragma cplusplus off
const struct Pool_lbl_803C4670 SlgUnitSysStrings = {
    "[SLG][UnitSys] Initialized.",
    "[Error][SLG][UnitSys] Fail in initialization.",
    "[SLG][UnitSys] Release.",
    "[Error][SLG][UnitSys] Illigal unit mapping id : %d",
    "[Error][SLG][UnitSys] Unit placeing num over %d.: %d",
    "[Error][SLG][UnitSys] Cannot set active before mapping unit.",
    "[Error][SLG][UnitSys] Cannot set active to not exist unit.",
    "[Error][SLG][UnitSys] Appoint to active dead unit.:%d",
    "[SLG][Unit] Skip Unit Turn:%d Char:%d",
    "[Error][SLG][Unit] Turn target unit not found.",
    "[Error][SLG][Unit] Generate number is not found.: %d",
    "def+SLG/UNIT",
    "[SLG][UnitSys] PulloutUnit() UnitName=%s, UnitId=%d.\0\0\0\0"
};
