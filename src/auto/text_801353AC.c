/* Functions from 0x801353AC to 0x8013743C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "local/offsetof.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/IzBase.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnit.h"
#include "cls/S801CBC9C.h"
#include "cls/S8019C7D0.h"
#include "cls/Obj803EC830.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_8016CD18: object returned by SlgGarden_FindUnitEntry (s52) */
typedef struct R_fn_8016CD18 R_fn_8016CD18;
/* Obj803FFAA4_f4C: object pointed to by SlgUnitGeneStateGenerate.f4C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803FFAA4_f4C_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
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
/* S801361F0: first parameter of SlgUnitGene_charThink, SlgUnitGene_FindGardenDefinition, fn_80136CB0, fn_80137004 */
#define S801361F0_MEMBERS \
    u8 p0[0x14]; \
    struct Obj803EC830 *f14; \
    u8 p18[0x1C]; \
    void *f34; /* the secondary vtable (the SlgUnit interface SlgGetBattleIndex takes) */ \
    u8 p38[0x14]; \
    S801361F0_f4C *f4C;
typedef struct S801361F0 { S801361F0_MEMBERS } S801361F0;
/* SlgUnitGeneThinker: vtable SlgUnitGeneThinker_vtbl (auto/text_801353AC.c) */
#define Obj803FFA48_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34;
typedef struct SlgUnitGeneThinker { Obj803FFA48_MEMBERS } SlgUnitGeneThinker;
/* SlgUnitGeneStateGenerate: vtable SlgUnitGeneStateGenerate_vtbl (auto/text_801353AC.c); ctor/dtor SlgUnitGeneStateGenerate_ctor; alloc size 0x78 */
#define Obj803FFAA4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    Obj803FFAA4_f4C *f4C; \
    u8 p50[0x14]; \
    s32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74;
typedef struct SlgUnitGeneStateGenerate { Obj803FFAA4_MEMBERS } SlgUnitGeneStateGenerate;
/* SlgUnitGene: vtable SlgUnitGene_vtbl (auto/text_801353AC.c); ctor/dtor SlgUnitGene_ctor; alloc size 0x514 */
#define Obj803FFBA0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x5C]; \
    s32 f94; \
    u8 p98[0x434]; \
    u8 f4CC[0x48]; /* the generation state (T_fn_801361F0_state), cleared by the ctor */
typedef struct SlgUnitGene { Obj803FFBA0_MEMBERS } SlgUnitGene;
#include "cls/SlgHsl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801361F0_state T_fn_801361F0_state;
typedef struct T_fn_80136CB0_other T_fn_80136CB0_other;
typedef struct T_fn_80137004_tmp T_fn_80137004_tmp;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct T_lbl_8056FFBC_f50 *f50;
    u8 p54[0x10];
    struct SlgGarden *f64;
    u8 p68[0x1C0];
    u8 f228[0x18C];
    u32 f3B4;
} T_lbl_8056FFBC;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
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
    struct GardenRow_801353AC *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
typedef struct T_fn_80136CB0_other {
    u8 p0[0x244];
    u8 f244[0x210];
    u32 f454;
} T_fn_80136CB0_other;
#define T_fn_80137004_tmp_MEMBERS \
    volatile f32 f0; \
    f32 f4; \
    f32 f8; \
    volatile f32 fC;
struct T_fn_80137004_tmp { T_fn_80137004_tmp_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
#pragma readonly_strings on
#pragma pool_strings on

extern void *SlgUnitGeneThinker_vtbl[];
extern void *SlgUnitGeneStateGenerate_vtbl[];
extern void *SlgUnitGeneStateGenerate2_vtbl[];
extern void *SlgUnitGeneStateGenerate3_vtbl[];
extern void *SlgUnitGene_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);
s32 SlgUnits_FindByCharId(s32, s32, s32);

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgThinkCtrl_CreateThink(void);
s32 SlgUnitGene_CreateState(SlgUnitGene *arg0, s32 arg1, s32 arg2, s32 arg3);
void * SlgUnitGene_CreateThinker(s32 arg0);
M2C_UNK SlgUnitGeneStateGenerate3_dtor(SlgUnitGeneStateGenerate3 *arg0, s32 arg1);
void SlgUnitGeneStateGenerate2_Kill(SlgUnitGeneStateGenerate2 *arg0);
void SlgUnitGeneStateGenerate2_Phase1Pre(SlgUnitGeneStateGenerate2 *arg0);
void SlgUnitGeneStateGenerate_Exit(s32 arg0);
void SlgUnitGeneStateGenerate_Kill(SlgUnitGeneStateGenerate *arg0);
void SlgUnitGeneStateGenerate_Phase1Pre(SlgUnitGeneStateGenerate *arg0);
s32 SlgUnitGeneThinker_IsThinkEnabled(s32 arg0, s32 arg1);
M2C_UNK SlgUnitGene_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitGeneStateGenerate2_dtor(SlgUnitGeneStateGenerate2 *arg0, s32 arg1);
M2C_UNK SlgUnitGeneStateGenerate_dtor(SlgUnitGeneStateGenerate *arg0, s32 arg1);
M2C_UNK SlgUnitGeneThinker_dtor(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitGene_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGene_dtorThunk(s32 arg0);
#endif
void SlgUnitGeneStateGenerate3_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitGeneStateGenerate2_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGeneStateGenerate2_dtorThunk(s32 arg0);
#endif
void SlgUnitGeneStateGenerate_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitGeneThinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateGenerate_Kill(void *);
M2C_UNK SlgUnitStateGenerate_Slot4C(s32);
M2C_UNK SlgUnitStateGenerate_Phase1Pre(void*);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateGenerate_Phase3Pre();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnitStateBase_Phase4Pre();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void SlgThinkCtrl_Kill();
extern void SlgThinkCtrl_Phase2Pre();
extern void SlgThinkCtrl_Phase3Pre();
extern void SlgThinkCtrl_Phase4Pre();
extern void SlgThinkCtrl_EvaluateTarget();
extern void SlgThinkCtrl_GetThinkCost();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitGeneThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGeneThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGeneThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgUnitGeneThinker_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgUnitGeneStateGenerate_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGeneStateGenerate_dtor, (void *)SlgUnitGeneStateGenerate_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateGenerate_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitGeneStateGenerate_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGeneStateGenerate_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitGeneStateGenerate_Exit, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitGeneStateGenerate2_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGeneStateGenerate2_dtor, (void *)SlgUnitGeneStateGenerate2_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateGenerate_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitGeneStateGenerate2_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGeneStateGenerate2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateGenerate_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitGeneStateGenerate3_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGeneStateGenerate3_dtor, (void *)SlgUnitStateGenerate_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateGenerate_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateGenerate_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGeneStateGenerate3_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateGenerate_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitGene_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGene_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGene_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGene_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitGene_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;
typedef struct SelEntry_801353AC { u32 f0; u32 ids[3]; } SelEntry_801353AC;
static inline void *SelectionEntry36434(u32 index,u32 variant) {
 SelEntry_801353AC *list;
 SlgGarden *data=gSlgWork->f64;
 SelEntry_801353AC *entry;
 u32 id;
 list=(SelEntry_801353AC *)data->f54;
 if(!list || index>=((u32)data->f58)) entry=0;
 else entry=&list[index];
 if(!entry)return 0;
 id=entry->ids[variant];
 if(!(data->f38) || id>=data->f3C)return 0;
 return ((void**)data->f38)[id];
}
static inline void SelectionVec36434(S_SelectionVec36434_801353AC *p,f32 x,f32 y,f32 z,f32 w) {
 p->f0=x;p->f4=y;p->f8=z;p->fC=w;
}

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);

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
    union { u8 f24[0x20]; Vec4i_ED64 f24_1; Vec4i_ED64 f24_v[2]; };
    f32 f44;
} T_fn_801361F0_state;
typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;
typedef struct { UnkVec4_1045 a, b; f32 offset; } Bounds80136CB0;
typedef struct GardenSlot_801353AC { u8 p0[0x20]; f32 f20; } GardenSlot_801353AC;
typedef struct GardenRow_801353AC { u8 p0[0x4]; GardenSlot_801353AC slots[3]; UnkVec4_1045 f70; UnkVec4_1045 f80; u8 p90[0xEC]; } GardenRow_801353AC;
typedef struct S801361F0_f4C_f238 { u8 p0[0x7AC]; u8 f7AC[0x8]; u8 f7B4[0x8]; } S801361F0_f4C_f238;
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
    S801361F0_f4C_f238 *f238;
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
u32 SlgUnit_RemapResId(void *, s32);

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"

extern "C" void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
extern "C" M2C_UNK SlgUnit_UpdateTransform(void *);

extern "C" M2C_UNK IzMtx_Copy(void *, void *);

extern "C" void *SlgUnit_GetFieldData(void);

extern "C" s32 fn_801C113C(void *);

static inline bool SelectionStateIs(SlgFreeCursorUnit *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

extern "C" M2C_UNK GnkPrintf(const void *, ...);

extern "C" M2C_UNK SlgUnit_DeleteAbk(s32, s32);

#pragma cplusplus reset

extern S8019C7D0 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

s32 SlgUnits_FindById(s32, s32);

M2C_UNK fn_801BFC14(s32);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
struct Obj80406E20_f240;
void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

s32 IzIRand(s32);
#ifdef TARGET_PC
extern const s32 lbl_803BCA40[];
#else
const s32 lbl_803BCA40[];
#endif

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateGenerate_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateGenerate_ctor(void *);
#endif

f32 GnuValue_GetFloat(s32);

#ifdef TARGET_PC
void *SlgUnitGene_ctor(SlgUnitGene *arg0, s32 arg1, s32 arg2, s32 arg3, struct Obj80406E20_f240 *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitGene_ctor(SlgUnitGene *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
    M2C_UNK SlgUnit_ctor();
#endif
    M2C_UNK IzMemSet(void *, s32, s32);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitGene_vtbl);
    arg0->f34 = &SlgUnitGene_vtbl[14];
    IzMemSet(arg0->f4CC, 0, 0x48);
    return arg0;
}

s32 SlgUnitGene_CreateState(SlgUnitGene *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitGeneStateGenerate2_ctor(SlgUnitGeneStateGenerate3 *, SlgUnitGene *, s32, s32, s32);
#ifdef TARGET_PC
    void *SlgUnitGeneStateGenerate_ctor(SlgUnitGeneStateGenerate *, SlgUnitGene *owner, s32 type, s32 arg2, s32 arg3);
#else
    void *SlgUnitGeneStateGenerate_ctor();
#endif
    void *obj;
    s32 id;
    if (arg0->f4 & 0x40000000) return 0;
    if (arg1 == 0x1A) {
        id = arg0->f94;
        if (0x2720 <= id && id <= 0x2721) goto make_a;
        switch (id) {
        case 0x2714:
    make_a:
        obj = GnkTask_New(0x74);
        if (obj != NULL) obj = SlgUnitGeneStateGenerate2_ctor(PC_CAST(SlgUnitGeneStateGenerate3 *) obj, arg0, arg1, arg2, arg3);
        return (s32)obj;
        case 0x2728:
        obj = GnkTask_New(0x78);
#ifdef TARGET_PC
        if (obj != NULL) obj = SlgUnitGeneStateGenerate_ctor((SlgUnitGeneStateGenerate *)obj, arg0, arg1, arg2, arg3);
#else
        if (obj != NULL) obj = SlgUnitGeneStateGenerate_ctor(obj, arg0, arg1, arg2, arg3);
#endif
        return (s32)obj;
        }
    }
    return 0;
}

void *SlgUnitGene_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = PC_CAST(SlgThinkCtrl *) GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitGeneThinker_vtbl);
        temp_r3->f34 = &SlgUnitGeneThinker_vtbl[14];
    }
    return temp_r3;
}

#ifdef TARGET_PC
M2C_UNK SlgUnitGeneStateGenerate3_ctor(SlgUnitGeneStateGenerate3 *arg0, SlgUnitGene *owner, s32 type, s32 arg2, s32 arg3) { /* PC: ctor args forwarded to the base ctor */
#else
M2C_UNK SlgUnitGeneStateGenerate3_ctor(SlgUnitGeneStateGenerate3 *arg0) {
#endif
    s32 SlgUnitGene_GenerateUnit(SlgUnitGeneStateGenerate3 *, void *);
    s32 fn_801C113C(void *);
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateGenerate_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateGenerate_ctor(void *);
#endif

    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    SlgFreeCursorUnit *mgr;
    s32 tmp;
    BOOL idle;

#ifdef TARGET_PC
    SlgUnitStateGenerate_ctor(arg0, owner, type, arg2, arg3);
#else
    SlgUnitStateGenerate_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitGeneStateGenerate3_vtbl);
    arg0->f34.f0 = &SlgUnitGeneStateGenerate3_vtbl[14];
    arg0->f64 = 0;
    arg0->f68 = 0.0f;
    arg0->f6C = 0;
    tmp = SlgUnitGene_GenerateUnit(arg0, &SlgUnitGeneStateGenerate3_vtbl[14]);
    arg0->f70 = tmp;
    mgr = arg0->f4C;
    if (mgr->f94 == 0x2728 && tmp != 0) {
        idle = fn_801C113C(mgr) == 0;
        if (idle) {
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f248 = 1;
            }
        } else if (lbl_8056FF6C == 0) {
            gSlgFlag->f24C = 1;
        }
    }
    return (M2C_UNK) arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 SlgUnitGene_GenerateUnit(SlgUnitGeneStateGenerate3 *arg0, void *arg1);
s32 SlgUnitGene_GenerateUnit(SlgUnitGeneStateGenerate3 *arg0, void *arg1) {
extern S8019C7D0 *gSlgMain;

void *SlgUnitSys_GenerateUnit(s32,s32,s32,s32,void*,void*,s32);
M2C_UNK fn_801CAC58(void*);
s32 fn_801C113C(void*);
M2C_UNK fn_8016A040(s32,void*,void*);
s32 SlgGetBattleIndex(s32);
M2C_UNK SlgUnit_SavePosition(s32);
s32 fn_801CE0D8(s32);
M2C_UNK GnkPrintf(const void*,...);
M2C_UNK IzVec_Sub(void*,void*,void*);
#ifdef TARGET_PC
f64 atan2(f64, f64);
#else
f64 asin(f32,f32);
#endif
s32 IzFtoI(f32);

s32 rot[4]; Vec4f_ED64 v,t;
s32 flag;
f32 dx,dz;
    s32 temp_r3_2;
    SlgFreeCursorUnit *temp_r4;
    s32 var_r3;
    SlgFreeCursorUnit *temp_r29;
    SlgFreeCursorUnit *temp_r3;
    s32 temp_r29_2;

    temp_r29 = arg0->f4C;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    if ((void *) gSlgMain != 0) {
        var_r3 = ((s32)gSlgMain->f88);
    } else {
        var_r3 = 0;
    }
    temp_r3 = PC_CAST(SlgFreeCursorUnit *) SlgUnitSys_GenerateUnit(var_r3, arg0->f4C->f90, temp_r29->f4D0_1, (s32)temp_r29->f4D4, &temp_r29->f4DC, &rot[0], -1);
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
            IzVec_Sub(&t.v[0], &temp_r4->fBC, (u8*)&temp_r3->fBC);
            v=t;
            dx=v.v[0]; dz=v.v[2];
#ifdef TARGET_PC
            rot[1] = IzFtoI(10430.378f * (f32) atan2(dx, dz));
#else
            rot[1] = IzFtoI(10430.378f * (f32) ((f64 (*)(f64,f64))asin)(dx, dz));
#endif
            temp_r3->fEC = rot[0];
            temp_r3->fF0 = rot[1];
            temp_r3->fF4 = rot[2];
            temp_r3->fF8 = rot[3];
            temp_r3->fA4 = (s32) ((s32)temp_r3->fA4 | 0x02000000);
            temp_r3->fB0 = (s32) ((s32)temp_r3->fB0 | 0x40);
        }
    } else {
        var_r3=(s32)((void *(*)(void *))SlgUnit_GetFieldData)(temp_r3);
        fn_8016A040(var_r3,&rot[0], (u8*)&temp_r3->fBC);
        if (SlgGetBattleIndex((s32)&arg0->f34) == 0x12) {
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
    SlgUnit_SavePosition((s32)temp_r3);
    SlgUnit_UpdateTransform(temp_r3);
    temp_r3->fB0 = (s32) ((s32)temp_r3->fB0 | 4);
    arg0->f6C = (s32) temp_r3->f90;
    temp_r29_2 = temp_r3->f94;
    GnkPrintf("[SLG][Gene] Generate ok.(CharId=%d, Name=%s, UnitId=%d).", temp_r29_2, fn_801CE0D8(temp_r29_2), arg0->f6C);
    return 1;
}
#pragma global_optimizer reset

#pragma cplusplus on

extern "C" void *SlgUnitGeneStateGenerate2_ctor(SlgUnitGeneStateGenerate3 *arg0, SlgUnitGene *owner, s32 type, s32 arg2, s32 arg3) {

#ifdef TARGET_PC
    SlgUnitGeneStateGenerate3_ctor(arg0, owner, type, arg2, arg3); /* PC: r4-r7 still hold these */
#else
    SlgUnitGeneStateGenerate3_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitGeneStateGenerate2_vtbl);
    arg0->f34.f0 = &SlgUnitGeneStateGenerate2_vtbl[14];
    arg0->f64 = 0;
    if (arg0->f70 != 0) {
        {
        Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
        vObj80406E20V->m801BE074(0x19, 1, -1);
        }
    } else {
        arg0->f64 = 3;
    }
    arg0->f48 |= 2;
    return arg0;
}
#pragma cplusplus reset

M2C_UNK SlgUnitGeneStateGenerate3_dtor(SlgUnitGeneStateGenerate3 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on

extern "C" void SlgUnitGeneStateGenerate2_Kill(SlgUnitGeneStateGenerate2 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r3;

    {
    Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
    vObj80406E20V->m801BE0F0(0x1A);
    }
    if (arg0->f70 != 0) {
        temp_r3 = SlgUnits_FindById((s32)&gSlgWork->f64, arg0->f6C);
        if (temp_r3 != 0) {
            SlgUnit_DeleteAbk(temp_r3, 0x2C24);
        }
    }
    SlgUnitStateGenerate_Kill(arg0);
}

#pragma cplusplus reset

void SlgUnitGeneStateGenerate2_Phase1Pre(SlgUnitGeneStateGenerate2 *arg0){
M2C_UNK SlgUnitStateGenerate_Phase1Pre(void*);s32 SlgUnits_FindById(s32,s32);
M2C_UNK SlgUnit_IsAbkFinished(s32,s32);M2C_UNK SlgUnit_DeleteAbk(s32,s32);
M2C_UNK SlgCameraSysSetMode(s32);M2C_UNK SlgCameraSysSetTargetUnit(s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK SlgMain_ChangeField(void*,u32,s32);
extern T_lbl_8056FF68 *gSlgFlag;extern S8019C7D0 *gSlgMain;

SlgUnit *target; SlgFreeCursorUnit *actor; GnuMdlInfo_entry *entry; GnuMdlInfo *table; S801CBC9C *effect; SlgFreeCursorUnit *parent; void *position;u32 n;s32 data,pressed;f32 delta;
SlgUnitStateGenerate_Phase1Pre(arg0);
if(arg0->f4&0x40000000)return;
target=PC_CAST(SlgUnit *)(void*)SlgUnits_FindById((s32)&gSlgWork->f64,arg0->f6C);
switch(arg0->f64){
case 0:
if(SlgUnit_IsAbkFinished((s32)arg0->f4C,0x42)==0){
if(gSlgPadSys==0 || SlgPadSys_IsInputEnabled()==0) pressed=0;else pressed=(gSlgPadSys->f80&0x200020)!=0;
if(!pressed)break;
if(!(arg0->f68>=10.0f))break;
}
SlgUnit_DeleteAbk((s32)arg0->f4C,0x42);
actor=arg0->f4C;
if(actor->f21C==0)data=0;
else{
n=SlgUnit_RemapResId(actor,0x42);table=actor->f21C;
if(n>=table->f18->f8)entry=0;
else entry=&table->f1C[n];
if(entry){if(entry->f9<=1)data=0;else data=entry->f4+12;}else data=0;
}
effect=PC_CAST(S801CBC9C *) SlgUnit_CreateAbkFromDesc(target,data,0x2C24,0);
parent=target->f46C;
if(parent){SlgUnit_UpdateTransform(parent);position=&parent->f150;}
else{SlgUnit_UpdateTransform(target);position=&target->f150;}
IzMtx_Copy(effect->f114,position);
effect->fE8|=2;
#ifdef TARGET_PC
/* PC: same calls; the cplusplus pragmas are kept out of pc_xform (it cannot leave extern "C" inside a function) */
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
{
Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
vObj80406E20V->m801BE074(0x1A,1,-1);
}
#else
#pragma cplusplus on
((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
{
Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
vObj80406E20V->m801BE074(0x1A,1,-1);
}
#pragma cplusplus reset
#endif
if(gSlgFlag->f8!=(u32)target->f454)SlgMain_ChangeField((void*)gSlgMain,(u32)target->f454,0);
SlgCameraSysSetMode(2);SlgCameraSysSetTargetUnit(arg0->f6C);
arg0->f68=0.0f;arg0->f64++;break;
case 1:
if(gSlgPadSys==0 || SlgPadSys_IsInputEnabled()==0) pressed=0;else pressed=(gSlgPadSys->f80&0x200020)!=0;
if(pressed){arg0->f64=3;break;}
if(arg0->f68<5.0f)break;
target->fB0&=~4;
arg0->f68=0.0f;arg0->f64++;break;
case 2:
if(gSlgPadSys==0 || SlgPadSys_IsInputEnabled()==0) pressed=0;else pressed=(gSlgPadSys->f80&0x200020)!=0;
if(pressed){arg0->f64=3;break;}
if(arg0->f68<60.0f)break;
arg0->f68=0.0f;arg0->f64++;
case 3:
target->fB0&=~4;
fn_801BFC14((s32)arg0->f4C);break;
}
if((gSlgRoot->f5C->f18&0xED00000)==0xED00000)delta=0.0f;
else delta=gSlgRoot->f50;
arg0->f68+=delta;
}

#ifdef TARGET_PC
void * SlgUnitGeneStateGenerate_ctor(SlgUnitGeneStateGenerate *arg0, SlgUnitGene *owner, s32 type, s32 arg2, s32 arg3);
#else
void * SlgUnitGeneStateGenerate_ctor(SlgUnitGeneStateGenerate *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitGeneStateGenerate_ctor(SlgUnitGeneStateGenerate *arg0, SlgUnitGene *owner, s32 type, s32 arg2, s32 arg3) { /* PC: ctor args forwarded to the base ctor */
#else
void *SlgUnitGeneStateGenerate_ctor(SlgUnitGeneStateGenerate *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitGeneStateGenerate3_ctor(SlgUnitGeneStateGenerate3 *, SlgUnitGene *owner, s32 type, s32 arg2, s32 arg3);
#else
    M2C_UNK SlgUnitGeneStateGenerate3_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitGeneStateGenerate3_ctor((SlgUnitGeneStateGenerate3 *)arg0, owner, type, arg2, arg3);
#else
    SlgUnitGeneStateGenerate3_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitGeneStateGenerate_vtbl);
    arg0->f34 = &SlgUnitGeneStateGenerate_vtbl[14];
    arg0->f64 = 0;
    arg0->f74 = 0;
    if (arg0->f70 == 0) {
        arg0->f64 = 4;
    }
    return arg0;
}

void SlgUnitGeneStateGenerate_Exit(s32 arg0) {
    M2C_UNK SlgCameraSysSetMode(M2C_UNK);
    M2C_UNK SlgUnitStateGenerate_Slot4C(s32);
    SlgCameraSysSetMode(1);
    SlgUnitStateGenerate_Slot4C(arg0);
}

#pragma cplusplus on
extern "C" void SlgUnitGeneStateGenerate_Kill(SlgUnitGeneStateGenerate *arg0) {
    {
    Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
    vObj80406E20V->m801BE0F0(0x1A);
    }
    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x2C24);
    SlgUnitStateGenerate_Kill(arg0);
}

void SlgUnitGeneStateGenerate_Phase1Pre(SlgUnitGeneStateGenerate *arg0) {
 M2C_UNK SlgCameraSysSetMode(s32); M2C_UNK SlgCameraSysSetTargetUnit(s32); M2C_UNK SlgUnitStateGenerate_Phase1Pre(void*);
 M2C_UNK SlgMain_ChangeField(void*,u32,s32); s32 SlgUnits_FindById(s32,s32); u32 SlgUnit_RemapResId(void*,s32);
 extern T_lbl_8056FF68 *gSlgFlag; extern S8019C7D0 *gSlgMain;
    
 SlgUnit *target; Obj803FFAA4_f4C *owner; GnuMdlInfo *table; GnuMdlInfo_entry *entry; S801CBC9C *effect;
 u32 index;
 s32 value,pressed;
 f32 step;
 if(arg0->f4&0x40000000)return;
 target=(SlgUnit *)SlgUnits_FindById((s32)&gSlgWork->f64,arg0->f6C);
 switch(arg0->f64) {
 case 0:
 if(gSlgFlag->f8!=(u32)target->f454) {
 SlgMain_ChangeField((void*)gSlgMain,(u32)target->f454,0);
 arg0->f74=1;
 }
 SlgCameraSysSetMode(2);SlgCameraSysSetTargetUnit(arg0->f6C);
 arg0->f64++;
 case 1:
 if(arg0->f68<10.0f)break;
 owner=arg0->f4C;
 if(!owner->f21C)value=0;
 else {
 index=SlgUnit_RemapResId(owner,0x43);table=owner->f21C;
 if(index>=table->f18->f8)entry=0;
 else entry=&table->f1C[index];
 if(entry) {
 if(!entry->f9)value=0;else value=entry->f4;
 }else value=0;
 }
 effect=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0x2c24,0);
 SlgUnit_UpdateTransform(target);IzMtx_Copy((u8*)&effect->f114,&target->f150);
 effect->fE8|=2;
 {
 Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
 vObj80406E20V->m801BE074(0x1a,1,-1);
 }
 arg0->f68=0.0f;
 arg0->f64++;
 case 2:
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())pressed=0;
 else pressed=(gSlgPadSys->f80&0x200020)!=0;
 if(pressed && arg0->f68>=10.0f) {
 arg0->f64=4;break;
 }
 if(arg0->f68<5.0f)break;
 target->fB0&=~4;
 arg0->f68=0.0f;
 arg0->f64++;
 case 3:
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())pressed=0;
 else pressed=(gSlgPadSys->f80&0x200020)!=0;
 if(pressed){arg0->f64=4;break;}
 if(arg0->f68<60.0f)break;
 arg0->f64++;
 case 4:
 target->fB0&=~4;
 SlgUnitStateGenerate_Phase1Pre(arg0);break;
 }
 if(arg0->f74 && (gSlgMain->f4&0x20000000)) {
 arg0->f74=0;
 SlgCameraSysSetMode(2);SlgCameraSysSetTargetUnit(arg0->f6C);
 }
 if((gSlgRoot->f5C->f18&0x0ed00000)==0x0ed00000)step=0.0f;
 else step=gSlgRoot->f50;
 arg0->f68+=step;
}

#pragma cplusplus reset

s32 SlgUnitGeneThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 SlgUnitGene_charThink(S801361F0 *);
#else
    s32 SlgUnitGene_charThink();
#endif
#ifdef TARGET_PC
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
#else
    s32 SlgThinkCtrl_IsThinkEnabled();
#endif

#ifdef TARGET_PC
    if ((arg1 == 9) && (SlgUnitGene_charThink((S801361F0 *)arg0) == 0)) {
#else
    if ((arg1 == 9) && (SlgUnitGene_charThink() == 0)) {
#endif
        return 0;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
#else
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
#endif
}

s32 SlgUnitGene_charThink(S801361F0 *arg0);
s32 SlgUnitGene_charThink(S801361F0 *arg0) {
 u32 GnuValue_GetInt(void *); u32 fn_801CC50C(void*,s32,void*);
 s32 SlgUnitGene_FindGardenDefinition(S801361F0 *,T_fn_801361F0_state *); s32 fn_80137004(S801361F0 *);
 void *SlgGarden_FindUnitEntry(void*,s32); s32 SlgMapSys_GetFieldGrid(void*,s32);
   s32 fn_801CC868(s32,s32); M2C_UNK SlgMain_ChangeField(void*,u32,s32);
 M2C_UNK IzMemSet(void *,s32,s32);
 s32 SlgGrid_FindFreePos(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
extern T_lbl_8056FFBC *gSlgWork; extern S8019C7D0 *gSlgMain;
 extern T_lbl_8056FF68 *gSlgFlag; 
 void *objects[100]; s32 params[8];
 T_fn_801361F0_state *state; S801361F0_f4C *actor; R_fn_8016CD18 *obj; void *manager; u32 count,old; s32 result;
 params[0]=0; params[1]=0; params[2]=-1; params[3]=8;
 params[4]=-1; params[5]=0; params[6]=-1; params[7]=4;
 actor=arg0->f4C;
 state=(T_fn_801361F0_state *)&actor->f4CC;
 params[6]=actor->f90;
 count=fn_801CC50C(objects,99,params);
 if(GnuValue_GetInt(arg0->f4C->f238->f7AC)<=count) {
 GnkPrintf("[SLG][Gene] It is over maximum(=%d).",GnuValue_GetInt(arg0->f4C->f238->f7AC));
 return 0; }
 IzMemSet(state,0,0x48);
 state->f8=arg0->f4C->f454;
 state->fC=fn_801C113C(arg0->f4C);
 if(SlgUnitGene_FindGardenDefinition(arg0,state)==0) {GnkPrintf("[SLG][Gene] _charThink() pass.(UnitId=%d)",arg0->f14); return 0;}
 obj=PC_CAST(R_fn_8016CD18 *) SlgGarden_FindUnitEntry(gSlgWork->f64,state->f0);
 if(!obj) return 0;
 state->f24_1=obj->f294;
 state->f24_v[1]=obj->f2A4;
 state->f44=obj->f2B4;
 manager=gSlgMain ? gSlgMain->f80:0;
 result=SlgMapSys_GetFieldGrid(manager,state->f8);
 if(result) {
 old=gSlgFlag->f8;
   if(((u32)state->f8)!=old) SlgMain_ChangeField((void*)gSlgMain,((u32)state->f8),0);
#ifdef TARGET_PC
  result=((s32 (*)(s32,void*,void*,void*,s32,s32,s32,s32,s32,s32,f32))SlgGrid_FindFreePos)(result,state->f10,state->f24,state->f10,1,fn_801CC868(((s32)state->fC),state->f0),0,0,0,0,1.1f); /* PC: arg6..arg9 (r9/r10/stack) are unused by the callee (asm reads r3..r8, f1); the f32 must land in the 11th slot */
#else
  result=((s32 (*)(s32,void*,void*,void*,s32,s32,f32))SlgGrid_FindFreePos)(result,state->f10,state->f24,state->f10,1,fn_801CC868(((s32)state->fC),state->f0),1.1f);
#endif
  if(((u32)state->f8)!=old) SlgMain_ChangeField((void*)gSlgMain,old,0);
 } else result=fn_80137004(arg0);
 return result;
}

s32 SlgUnitGene_FindGardenDefinition(S801361F0 *arg0,T_fn_801361F0_state *arg1) {

extern const f32 lbl_803BF2E0[];
s32 SlgGetBattleIndex(s32);s32 SlgUnits_CountByCharId(s32,s32);s32 SlgUnits_FindByCharId(s32,s32,s32);s32 IzIRand(s32);
u32 GnuValue_GetInt(void*);u32 fn_801CC50C(void*,s32,void*);s32 fn_801C113C(void*);s32 fn_801CC49C(void*,void*);s32 fn_801CE0D8(s32);
M2C_UNK GnkErrorf(char*,...);
M2C_UNK IzVec_Sub(void*,void*,void*);M2C_UNK IzVec_Normalize(void*,void*);void IzVec_Scale(void*,void*,f32);M2C_UNK IzVec_Add(f32*,f32*,s32);
s32 items2[100],spec2[8],items[8],spec[8];
Vec4i_ED64 direction,position,scaled,tmp1,tmp2,tmp3;
f32 chance,weight;
u32 total,count,i,variant,left,index;
s32 required;
S801361F0_f4C *p;
chance=IzFRand(1.0f);
total=((u32)gSlgWork->f64->f58);
arg1->f0=0;
if(!total){GnkErrorf((char*)"[SLG][Gene] There is 0 definition in garden.");return 0;}
required=1;
switch(SlgGetBattleIndex((s32)&arg0->f34)){
case 11:
 count=SlgUnits_CountByCharId((s32)&gSlgWork->f64,0x74);
 if(count>=4){if(chance<=0.1f)(arg1)->f0=0x74;}
 else if(count>=2){if(chance<=0.5f)(arg1)->f0=0x74;}
 else arg1->f0=0x74;
 if(!arg1->f0){
 count=SlgUnits_CountByCharId((s32)&gSlgWork->f64,0x68);
 if(count>=4){if(chance<=0.3f)(arg1)->f0=0x68;}
 else if(chance<=0.7f)(arg1)->f0=0x68;
 }break;
case 14:
 weight=0.0f;
 p=PC_CAST(S801361F0_f4C *)(void*)SlgUnits_FindByCharId((s32)&gSlgWork->f64,3,0);if(p && !(p->fAC&0x1000))weight+=1.0f;
p=PC_CAST(S801361F0_f4C *)(void*)SlgUnits_FindByCharId((s32)&gSlgWork->f64,4,0);if(p && !(p->fAC&0x1000))weight+=1.0f;
p=PC_CAST(S801361F0_f4C *)(void*)SlgUnits_FindByCharId((s32)&gSlgWork->f64,5,0);if(p && !(p->fAC&0x1000))weight+=1.0f;
p=PC_CAST(S801361F0_f4C *)(void*)SlgUnits_FindByCharId((s32)&gSlgWork->f64,6,0);if(p && !(p->fAC&0x1000))weight+=1.0f;
 if(chance<=0.1f*weight+0.2f){
 variant=arg1->fC;index=IzIRand(total);
 p=PC_CAST(S801361F0_f4C *) SelectionEntry36434(index,variant);arg1->f0=p->f1C;
 }break;
case 17:
 count=SlgUnits_CountByCharId((s32)&gSlgWork->f64,0x75);left=count;
 for(i=0;i<count;i++){p=PC_CAST(S801361F0_f4C *)(void*)SlgUnits_FindByCharId((s32)&gSlgWork->f64,0x75,i);if(p->f454)left--;}
 if(left<=3)(arg1)->f0=0x75;
 else if(chance<=0.4f)(arg1)->f0=0x75;
 else if(chance<=0.7f)(arg1)->f0=0x70;
 arg1->f8=0;
 arg1->f20=SlgUnits_FindByCharId((s32)&gSlgWork->f64,0x4e26,0);
 index=IzIRand(4);
 CopyVec80136CB0((f32*)&arg1->f10,lbl_803BF2E0+index*4);
 break;
case 18:
 count=GnuValue_GetInt(arg0->f4C->f238->f7B4);
 spec2[0]=0;spec2[1]=0;spec2[2]=-1;spec2[3]=8;spec2[4]=-1;spec2[5]=0;spec2[6]=-1;spec2[7]=4;
 p=arg0->f4C;spec2[4]=p->f454;spec2[1]=p->f94;spec2[7]=1;
 if(fn_801CC50C(items2,99,spec2)>count && chance>0.6f)break;
 arg1->f20=0;required=0;
 if((u32)__cntlzw(fn_801C113C(arg0->f4C))>>5){
 arg1->f0=0x70;
 SelectionVec36434((S_SelectionVec36434_801353AC *)&arg1->f10,0.0f,0.0f,250.0f,1.0f);
 }else{
 arg1->f0=IzFRand(1.0f)<=0.6?0x2727:0x73;
 if(!arg0->f4C->f454)
 SelectionVec36434((S_SelectionVec36434_801353AC *)&arg1->f10,400.0f,0.0f,500.0f,1.0f);
 else SelectionVec36434((S_SelectionVec36434_801353AC *)&arg1->f10,(-400.0f),0.0f,500.0f,1.0f);
 }
 if(!IzIRand(2))(arg1)->f18=-arg1->f18;
 break;
case 19:
 if(chance<=0.1f)(arg1)->f0=0x6f;
 else if(chance<=0.3f)(arg1)->f0=0x70;
 break;
default:
 variant=arg1->fC;index=IzIRand(total);
 p=PC_CAST(S801361F0_f4C *) SelectionEntry36434(index,variant);arg1->f0=p->f1C;
}
if(!arg1->f0)return 0;
p=0;
for(i=0;i<total;i++){
 p=PC_CAST(S801361F0_f4C *) SelectionEntry36434(i,arg1->fC);
 if(p){if(p->f1C==arg1->f0){arg1->f4=i;break;}p=0;}
}
if(!p){s32 name=fn_801CE0D8(arg1->f0);GnkErrorf((char*)"[SLG][Gene] There is no definition in garden(Name=%s, CharId=%d).",name,arg1->f0);return 0;}
if(!arg1->f20){
spec[0]=0;spec[1]=0;spec[2]=-1;spec[3]=8;spec[4]=-1;spec[5]=0;spec[6]=-1;spec[7]=4;
spec[4]=arg1->f8;
count=fn_801CC49C(items,spec);if(count)(arg1)->f20=items[IzIRand(count)];
}
if(required && !arg1->f20)return 0;
p=arg0->f4C;
if(p->f94==0x2720 || p->f94==0x2714){
S801361F0_f4C *target=((S801361F0_f4C*)arg1->f20);
if(target){
IzVec_Sub(&tmp1,target->fBC,p->fBC);direction=tmp1;
IzVec_Normalize(&direction,&direction);
IzVec_Scale(&tmp2,&direction,15.0f);scaled=tmp2;
IzVec_Add((f32*)&tmp3,(f32*)&arg0->f4C->fBC,(s32)&scaled);position=tmp3;
CopyVec80136CB0((f32*)&arg1->f10,(f32*)&position);
}}
return 1;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80136CB0(S801361F0 *arg0, T_fn_80137004_tmp *out, f32 *in) {
 M2C_UNK SlgUnit_UpdateTransform(void*);s32 SlgGetCharCategory(s32);s32 IzCollCapsuleCapsule(void*,s32);
#ifdef TARGET_PC
 f32 IzPointSegmentDistance(void*,void*,void*); /* PC: returns f32 (x87 st0) */
#else
 M2C_UNK IzPointSegmentDistance(void*,void*,void*);
#endif
 M2C_UNK IzVec_Sub(void*,void*,void*);
 M2C_UNK IzVec_Cross(f32*,f32*,f32*);
 M2C_UNK IzVec_Normalize(void*,void*);
 void IzVec_Scale(void*,void*,f32);
 Bounds80136CB0 box;
 UnkVec4_1045 origin,normal,delta,cross,shift,neg,result,scaled,t1,t2,t3,t4,t5;
 S801361F0_f4C *actor=arg0->f4C;
 u32 kind=actor->f4D4;
 GardenRow_801353AC *row; u32 count;
 void **list; u32 i;
 T_fn_80136CB0_other *other;
 s32 type,slot;
 f32 w,z,y,x;
 x=in[0];y=in[1];z=in[2];w=in[3];
 out->f0=x; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 out->f4=y;
 out->f8=z;
 out->fC=w;
 if(actor->f4D8==1){
 row=&gSlgWork->f50->f20[kind];
 IzPointSegmentDistance(&origin,in,&row->f70);
 IzVec_Sub(&t1,in,&origin);delta=t1;
 IzVec_Cross((f32*)&cross,(f32*)&row->f80,(f32*)&delta);
 IzVec_Cross((f32*)&normal,(f32*)&cross,(f32*)&row->f80);
 t2.x=-normal.x;t2.y=-normal.y;t2.z=-normal.z;t2.w=normal.w;
 neg=t2;normal.x=neg.x;normal.y=neg.y;normal.z=neg.z;normal.w=neg.w;
 IzVec_Normalize(&normal,&normal);
 type=SlgGetCharCategory(actor->f4CC);
 if((u32)(type-1)<=1)goto category_one;
 if(type==0 || type==8)goto category_two; /* goto ladder: a switch compiles to a different compare sequence */
 if(type==4)goto category_one;
 goto category_zero;
category_two: slot=2;goto category_done;
category_one: slot=1;goto category_done;
category_zero: slot=0;
category_done:
 IzVec_Scale(&t3,&normal,row->slots[slot].f20);scaled=t3;
 IzVec_Sub(&t4,&origin,&scaled);result=t4;
 out->f0=result.x;out->f4=result.y;out->f8=result.z;out->fC=result.w;
 }
 box=actor->f4F0;
 IzVec_Sub(&t5,out,&box);shift=t5;
 box.a.x+=shift.x;box.a.z+=shift.z;box.b.x+=shift.x;box.b.z+=shift.z;
 box.a.y+=shift.y;box.b.y+=shift.y;
 box.a.y+=box.offset;box.b.y+=box.offset;
 list=(void**)gSlgWork->f228;count=gSlgWork->f3B4;
 for(i=0;i<count;list++,i++){
 other=PC_CAST(T_fn_80136CB0_other *) *list;
 if(kind==other->f454){
 SlgUnit_UpdateTransform(other);
 if(IzCollCapsuleCapsule(other->f244,(s32)&box))return 0;
 }
 }
 return 1;
}
#pragma pop
s32 fn_80137004(S801361F0 *arg0) {
    s32 fn_80136CB0(S801361F0 *, T_fn_80137004_tmp *, f32 *);
    f32 IzUtoF(u32);
    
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
    if (fn_80136CB0(arg0, (T_fn_80137004_tmp *)tmp, vec) == 0) {
        if (obj->f4CC != 0x2715) {
            step = 50.0f;
            for (i = 0; i < 5; i++) {
                dist = IzUtoF(i);
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[0] -= step * dist;
                if (fn_80136CB0(arg0, (T_fn_80137004_tmp *)tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[0] += step * dist;
                if (fn_80136CB0(arg0, (T_fn_80137004_tmp *)tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[2] -= step * dist;
                if (fn_80136CB0(arg0, (T_fn_80137004_tmp *)tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                v[2] += step * dist;
                if (fn_80136CB0(arg0, (T_fn_80137004_tmp *)tmp, v) != 0) goto writeback;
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

M2C_UNK SlgUnitGene_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitGeneStateGenerate2_dtor(SlgUnitGeneStateGenerate2 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                if (arg0 != NULL) {
                    SlgMsgNode_dtor(&arg0->f34, 0);
                    GnkTask_dtor(arg0, 0);
                }
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitGeneStateGenerate_dtor(SlgUnitGeneStateGenerate *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                if (arg0 != NULL) {
                    SlgMsgNode_dtor(&arg0->f34, 0);
                    GnkTask_dtor(arg0, 0);
                }
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitGeneThinker_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitGeneThinker *p;

    p = (SlgUnitGeneThinker *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(&p->f34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitGene_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitGene_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitGene_dtor)(arg0 - offsetof(SlgUnitGene, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitGene_dtor)(arg0 - offsetof(SlgUnitGene, f34));
#endif
}

void SlgUnitGeneStateGenerate3_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitGeneStateGenerate3_dtor((SlgUnitGeneStateGenerate3 *)(arg0 - offsetof(SlgUnitGeneStateGenerate3, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitGeneStateGenerate2_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitGeneStateGenerate2_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitGeneStateGenerate2_dtor)(arg0 - offsetof(SlgUnitGeneStateGenerate2, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitGeneStateGenerate2_dtor)(arg0 - offsetof(SlgUnitGeneStateGenerate2, f34));
#endif
}

void SlgUnitGeneStateGenerate_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitGeneStateGenerate_dtor((SlgUnitGeneStateGenerate *)(arg0 - offsetof(SlgUnitGeneStateGenerate, f34)), arg1);
}

void SlgUnitGeneThinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGeneThinker_dtor(s32, s32);
    SlgUnitGeneThinker_dtor(arg0 - offsetof(SlgUnitGeneThinker, f34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitChar10007_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar10007_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
#ifdef TARGET_PC
    void *SlgUnitChar10007_ctor(void *, void *, s32, s32, s32);
#else
    void *SlgUnitChar10007_ctor();
#endif
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitChar10007_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

#ifdef TARGET_PC
void *SlgUnitChar10007_ctor(void *, void *, s32, s32, s32);
#else
void * SlgUnitChar10007_ctor(void *arg0);
#endif

static inline s32 SelValue8013AC4C(Obj803FFAA4_f4C *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = PC_CAST(GnuMdlInfo_entry *) NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return (s32)&entry->f4_p[1]; /* the second record */
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

/* data (moved from auto_data/rodata_803BEFD0.c) */
const f32 lbl_803BF2E0[16] = {
    200.0f, 0.0f, 50.0f, 0.0f, -100.0f, 0.0f, 150.0f, 0.0f,
    -140.0f, 0.0f, -80.0f, 0.0f, 50.0f, 0.0f, -150.0f, 0.0f
};
