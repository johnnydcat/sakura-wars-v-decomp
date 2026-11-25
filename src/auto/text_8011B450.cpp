/* Functions from 0x8011B450 to 0x8011D700, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
struct S_fn_8011D5E8_arg0;
struct S_fn_8011D578_arg0;
struct S_fn_8011D508_arg0;
struct S_fn_8011D498_arg0;
struct S_fn_8011D420_arg0;
#include "cls/SlgUnitShot.h"
#include "cpp/SlgUnit.hpp"
#include "cls/S801C8D28.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T8011D3D0_arg0: object behind SlgUnitDianaStateAtkSpecial_ctor:arg0 (inferred from its accesses, s51) */
typedef struct T_fn_8011D3D0_arg0 {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x28];
    s32 f60;
    u8 p64[0x14];
    const void *f78;
} T_fn_8011D3D0_arg0;
/* S_ActorSubResFDC48_8011B450: first parameter of ActorSubResFDC48, GetActorAnimationA9B8, GetActorEffectId17888 */
#define S_ActorSubResFDC48_8011B450_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x124]; \
    struct GnuMdlInfo *f21C;
typedef struct S_ActorSubResFDC48_8011B450 { S_ActorSubResFDC48_8011B450_MEMBERS } S_ActorSubResFDC48_8011B450;
/* S8011B6F0: first parameter of SlgUnitDianaStateAtkNormal_ctor */
#define S8011B6F0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    struct T_8011B450_3 *f4C; \
    u8 p50[0x38]; \
    void *f88[6]; \
    s32 fA0; \
    u8 pA4[0xF0]; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    f32 f1A8; \
    f32 f1AC; \
    f32 f1B0; \
    f32 f1B4; \
    f32 f1B8;
typedef struct S8011B6F0 { S8011B6F0_MEMBERS } S8011B6F0;
/* SlgUnitDianaStateAtkNormal: vtable SlgUnitDianaStateAtkNormal_vtbl (auto/text_8011B450.c) */
typedef struct SlgUnitDianaStateAtkNormal {
    u8 p0[0x4];
    u8 f4[0x48];
    S_ActorSubResFDC48_8011B450 *f4C;
    u8 p50[0x10];
    u32 f60;
    u8 p64[0x24];
    union {
        struct {
            struct SlgUnitShot *f88;
            u8 p8C[0xC];
            struct SlgUnitShot *f98;
            struct SlgUnitShot *f9C;
        };
        Obj80406E20V *f88_a[6]; /* the six effects */
    };
    s32 fA0;
    f32 fA4[5][12]; /* a matrix per effect */
    f32 f194[5]; /* per-effect height offset */
    f32 f1A8[5]; /* and its speed */
    s32 f1BC;
    s32 f1C0;
} SlgUnitDianaStateAtkNormal;
/* SlgUnitDianaStateBeginTurn: vtable SlgUnitDianaStateBeginTurn_vtbl (auto/text_8011B450.c) */
#define Obj803FD560_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FD560_f4C *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct SlgUnitDianaStateBeginTurn { Obj803FD560_MEMBERS } SlgUnitDianaStateBeginTurn;
/* SlgUnitDiana: vtable SlgUnitDiana_vtbl (auto/text_8011B450.c) */
#define Obj803FD5B4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x30C]; \
    s32 f3B4;
typedef struct SlgUnitDiana { Obj803FD5B4_MEMBERS } SlgUnitDiana;
/* S8011B878_item: pointer type inferred from use (tinf): SlgUnitDianaStateAtkNormal_Phase1Pre:item */
#define S8011B878_item_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8011B878_item { S8011B878_item_MEMBERS } S8011B878_item;
/* S8011BAE4_lead: pointer type inferred from use (tinf): SlgUnitDianaStateAtkNormal_OnMessage:lead */
#define S8011BAE4_lead_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
typedef struct S8011BAE4_lead { S8011BAE4_lead_MEMBERS } S8011BAE4_lead;
/* S8011BAE4_node: pointer type inferred from use (tinf): SlgUnitDianaStateAtkNormal_OnMessage:node */
#define S8011BAE4_node_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    u8 f114[0x30]; \
    s32 f144;
typedef struct S8011BAE4_node { S8011BAE4_node_MEMBERS } S8011BAE4_node;
/* S8011CFD4_temp_r30: pointer type inferred from use (tinf): SlgUnitDianaStateAtkNormal_GetTargetOffset:temp_r30 */
#define S8011CFD4_temp_r30_MEMBERS \
    u8 p0[0x278]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    f32 f284; \
    f32 f288[4];
typedef struct S8011CFD4_temp_r30 { S8011CFD4_temp_r30_MEMBERS } S8011CFD4_temp_r30;
/* S8011D234_actor: pointer type inferred from use (tinf): SlgUnitDianaStateAtkSpecial2_OnMessage:actor */
#define S8011D234_actor_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
typedef struct S8011D234_actor { S8011D234_actor_MEMBERS } S8011D234_actor;
/* GnuMdlInfo_entry: first parameter of pointer type inferred from use (tinf): ActorSubResFDC48:entry, pointer type inferred from use (tinf): GetActorEffectId17888:entry */
/* GnuMdlInfo: pointer type inferred from use (tinf): ActorSubResFDC48:table, GetActorAnimationA9B8:data, GetActorEffectId17888:data, SlgUnitDianaStateAtkNormal_Phase1Pre:table */
/* GnuMdlInfo_f18: pointer type inferred from use (tinf): pointee of GnuMdlInfo.f18 */
/* GnuMdlInfo_entry: pointer type inferred from use (tinf): GetActorAnimationA9B8:entry */
#include "cls/S801B27DC.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FD560_f4C Obj803FD560_f4C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_8011B450_3 T_8011B450_3;
#define Obj803FD560_f4C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct Obj803FD560_f4C { Obj803FD560_f4C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0xC]; \
    f32 fC0; \
    u8 pC4[0x1D8]; \
    u8 f29C[0x1D0]; \
    struct S8011CFD4_temp_r30 *f46C;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_8011B450_3_MEMBERS \
    u8 p0[0x1A8]; \
    s32 f1A8;
struct T_8011B450_3 { T_8011B450_3_MEMBERS };
extern const u8 lbl_803BD090[32];
extern const u8 lbl_803BD0B0[176];
extern const u8 lbl_803BD160[48];
extern const f32 lbl_805728E8;
extern const f32 lbl_805728EC;
extern const f32 lbl_805728F0;
extern const f32 lbl_805728F4;
extern const f32 lbl_805728F8;
extern const f32 lbl_805728FC;
extern const f32 lbl_80572900;
extern const f32 lbl_80572904;
extern const f32 lbl_80572908;
extern const f32 lbl_8057290C;
extern const f32 lbl_80572910;
extern const f32 lbl_80572914;
extern const f32 lbl_80572918;
extern const f32 lbl_8057291C;
extern const f32 lbl_80572920;
extern const f32 lbl_80572924;
extern const f32 lbl_80572928;
extern const f32 lbl_8057292C;
extern const f32 lbl_80572930;
extern const f32 lbl_80572934;
extern const f32 lbl_80572938;

extern void *SlgUnitDianaStateAtkSpecial_vtbl[];
extern void *SlgUnitDianaStateAtkSpecial2_vtbl[];
extern void *SlgUnitDianaStateAtkNormal_vtbl[];
extern void *SlgUnitDianaStateBeginTurn_vtbl[];
extern void *SlgUnitDiana_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkSpecial_Slot7C(void);
void SlgUnitStateAtkSpecial_Slot74(void);
void SlgUnitStateAtkSpecial_Slot70(void);
void SlgUnitStateAtkSpecial_Slot6C(void);
void SlgUnitStateAtkSpecial_Slot68(void);
void SlgUnitStateAtkSpecial_Slot64(void);
void SlgUnitStateAtkSpecial_Slot60(void);
void SlgUnitStateAtkSpecial_Slot5C(void);
void SlgUnitStateAtkSpecial_Slot58(void);
void SlgUnitStateAtkSpecial_Slot54(void);
void SlgUnitStateAtkSpecial_Slot78(void);
s32 SlgUnitDiana_CreateState(void *arg0,s32 arg1,s32 arg2,s32 arg3);
void SlgUnitDiana_Slot60(SlgUnitDiana *arg0);
void SlgUnitDianaStateBeginTurn_Phase2Pre(SlgUnitDianaStateBeginTurn *arg0);
void SlgUnitDianaStateAtkNormal_Kill(SlgUnitDianaStateAtkNormal *arg0);
void SlgUnitDianaStateAtkNormal_Phase1Pre(SlgUnitDianaStateAtkNormal *arg0);
void SlgUnitDianaStateAtkNormal_OnMessage(SlgUnitDianaStateAtkNormal *self, s32 event);
void SlgUnitDianaStateAtkNormal_BeginStep(void);
void SlgUnitDianaStateAtkSpecial2_OnMessage(void *arg0, s32 arg1);
s32 SlgUnitDiana_dtor(struct S_fn_8011D420_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitDianaStateBeginTurn_dtor(struct S_fn_8011D498_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitDianaStateAtkNormal_dtor(struct S_fn_8011D508_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitDianaStateAtkSpecial2_dtor(struct S_fn_8011D578_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitDianaStateAtkSpecial_dtor(struct S_fn_8011D5E8_arg0 *arg0, s32 arg1);
void SlgUnitDiana_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDianaStateBeginTurn_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDianaStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDianaStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitDianaStateAtkSpecial2_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDianaStateAtkSpecial2_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitDianaStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);
M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
M2C_UNK SlgUnitStateBeginTurn_Slot4C(void *);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateAtkSpecial_Phase1Pre();
extern void SlgUnitStateAtkSpecial_Phase3Pre();
extern void SlgUnitStateAtkSpecial_Slot80();
extern void SlgUnitStateBeginTurn_Kill();
extern void SlgUnitStateBeginTurn_Phase1Pre();
extern void SlgUnitStateBeginTurn_Phase3Pre();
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
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDianaStateAtkSpecial_vtbl[0x22] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDianaStateAtkSpecial_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkSpecial_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDianaStateAtkSpecial_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkSpecial_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C, (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C, (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C, (void *)SlgUnitStateAtkSpecial_Slot80, (void *)0x00000000 };
void *SlgUnitDianaStateAtkSpecial2_vtbl[0x22] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDianaStateAtkSpecial2_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkSpecial_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDianaStateAtkSpecial2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitDianaStateAtkSpecial2_OnMessageThunk, (void *)SlgUnitStateAtkSpecial_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C, (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C, (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C, (void *)SlgUnitStateAtkSpecial_Slot80, (void *)SlgUnitDianaStateAtkSpecial2_OnMessage };
void *SlgUnitDianaStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDianaStateAtkNormal_dtor, (void *)SlgUnitDianaStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitDianaStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDianaStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitDianaStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitDianaStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitDianaStateAtkNormal_OnMessage };
void *SlgUnitDianaStateBeginTurn_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDianaStateBeginTurn_dtor, (void *)SlgUnitStateBeginTurn_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitDianaStateBeginTurn_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateBeginTurn_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateBeginTurn_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDianaStateBeginTurn_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateBeginTurn_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitDiana_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDiana_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDiana_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitDiana_CreateState, (void *)SlgUnitDiana_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

typedef struct EffectMatrix34 { f32 m[12]; } EffectMatrix34;
typedef struct EffectStep232D4 { void *animation; s32 effect; f32 time, rate; s32 mode; f32 scale; s32 flags; } EffectStep232D4;

f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

void SlgUnitStateAtkNormal_Phase1Pre(void *);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

s32 fn_801C113C(void *);

M2C_UNK SlgUnit_RestoreMotion(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

static inline void *GetActorAnimationA9B8(S_ActorSubResFDC48_8011B450 *owner,s32 id,s32 variant) {
if(!owner->f21C) return 0;
u32 index=SlgUnit_RemapResId(owner,id);
GnuMdlInfo *data =owner->f21C;
GnuMdlInfo_entry *entry;
if(index>=data->f18->f8) entry=0;
else entry=&data->f1C[index];
if(entry) {
if((u8)variant>=entry->f8) return 0;
return &entry->f0[(u8)variant];
}
return 0;
}

static inline s32 GetActorEffectId17888(S_ActorSubResFDC48_8011B450 *owner, s32 id, u32 n) {
    u32 index;
    GnuMdlInfo *data;
    GnuMdlInfo_entry *entry;
    if (!owner->f21C) return 0;
    index = SlgUnit_RemapResId(owner, id);
    data = owner->f21C;
    if (index >= data->f18->f8) entry = 0;
    else entry = &data->f1C[index];
    if (entry) {
        if (entry->f9 <= n) return 0;
        return entry->f4 + n * 12;
    }
    return 0;
}

static inline s32 ActorSubResFDC48(S_ActorSubResFDC48_8011B450 *owner, s32 id) {
    u32 SlgUnit_RemapResId(void *, s32);
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    u32 index;
    if (!owner->f21C) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

#ifdef TARGET_PC
void *SlgUnitStateBeginTurn_ctor(void *, s32, s32, s32, s32);
#else
void *SlgUnitStateBeginTurn_ctor(void *);
#endif

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

s32 IzIRand(s32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

void * SlgUnitShot_ctor(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void SlgUnitShot_SetSteps(void *arg0, void *arg1, s32 arg2);

void SlgUnitShot_ScatterTarget(void *arg0, f32 arg1);

/* T_fn_8011B450_arg0: what arg0 of SlgUnitDiana_ctor points to */
typedef struct T_fn_8011B450_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8011B450_arg0;
#ifdef TARGET_PC
void *SlgUnitDiana_ctor(T_fn_8011B450_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 forwarded to SlgUnit_ctor */
#else
void *SlgUnitDiana_ctor(T_fn_8011B450_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitDiana_vtbl);
    arg0->f34 = &SlgUnitDiana_vtbl[14];
    return arg0;
}

s32 SlgUnitDiana_CreateState(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
 void *GnkTask_New(s32);
#ifdef TARGET_PC
 void *SlgUnitDianaStateBeginTurn_ctor(T_fn_8011D3D0_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4); void *SlgUnitDianaStateAtkNormal_ctor(S8011B6F0 *, void *, s32, s32, s32); void *SlgUnitDianaStateAtkSpecial2_ctor(T_fn_8011D3D0_arg0 *, void *, s32, s32, s32); void *SlgUnitDianaStateAtkSpecial_ctor(T_fn_8011D3D0_arg0 *, void *, s32, s32, s32);
#else
 void *SlgUnitDianaStateBeginTurn_ctor(T_fn_8011D3D0_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4); void *SlgUnitDianaStateAtkNormal_ctor(void *, void *, s32, s32, s32); void *SlgUnitDianaStateAtkSpecial2_ctor(T_fn_8011D3D0_arg0 *, void *, s32, s32, s32); void *SlgUnitDianaStateAtkSpecial_ctor(T_fn_8011D3D0_arg0 *, void *, s32, s32, s32);
#endif
 s32 fn_801C113C(void *);
 T_fn_8011D3D0_arg0 *p;
 s32 flag;
 switch(arg1) {
 case 4:
 flag=fn_801C113C(arg0)==0;
 if(flag) {
 p=(T_fn_8011D3D0_arg0 *)(GnkTask_New(0x64));
 if(p) p=(T_fn_8011D3D0_arg0 *)(SlgUnitDianaStateBeginTurn_ctor(p,arg0,arg1,arg2,arg3));
 return (s32)p;
 }
 break;
 case 14:
 flag=fn_801C113C(arg0)==1;
 if(flag) {
 p=(T_fn_8011D3D0_arg0 *)(GnkTask_New(0x1C4));
#ifdef TARGET_PC
 if(p) p=(T_fn_8011D3D0_arg0 *)(SlgUnitDianaStateAtkNormal_ctor((S8011B6F0 *)p,arg0,arg1,arg2,arg3));
#else
 if(p) p=(T_fn_8011D3D0_arg0 *)(SlgUnitDianaStateAtkNormal_ctor(p,arg0,arg1,arg2,arg3));
#endif
 return (s32)p;
 }
 break;
 case 15:
 flag=fn_801C113C(arg0)==0;
 if(flag) {
 p=(T_fn_8011D3D0_arg0 *)(GnkTask_New(0xA4));
 if(p) p=(T_fn_8011D3D0_arg0 *)(SlgUnitDianaStateAtkSpecial2_ctor(p,arg0,arg1,arg2,arg3));
 } else {
 p=(T_fn_8011D3D0_arg0 *)(GnkTask_New(0xA4));
 if(p) p=(T_fn_8011D3D0_arg0 *)(SlgUnitDianaStateAtkSpecial_ctor(p,arg0,arg1,arg2,arg3));
 }
 return (s32)p;
 }
 return 0;
}

void SlgUnitDiana_Slot60(SlgUnitDiana *arg0) {
#ifdef TARGET_PC
    void SlgUnit_Slot60(void *);
    SlgUnit_Slot60(arg0); /* PC: r3 = arg0 */
#else
    M2C_UNK SlgUnit_Slot60();
    SlgUnit_Slot60();
#endif
    if ((s32) arg0->f3B4 == 2) {
        arg0->fA4 = (s32) (arg0->fA4 & 0xBFFFFFFF);
    }
}

void *SlgUnitDianaStateBeginTurn_ctor(T_fn_8011D3D0_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {

#ifdef TARGET_PC
    SlgUnitStateBeginTurn_ctor(arg0, (s32)unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateBeginTurn_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitDianaStateBeginTurn_vtbl);
    arg0->f34 = &SlgUnitDianaStateBeginTurn_vtbl[14];
    arg0->f60 = 0;
    return arg0;
}

void SlgUnitDianaStateBeginTurn_Phase2Pre(SlgUnitDianaStateBeginTurn *arg0) {
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 temp_r3;

    temp_r3 = SlgUnit_FindFirstAbk((s32)arg0->f4C, 7);
    if (arg0->f60 == 0 && temp_r3 != 0) {
        if (arg0->f4C->f94 == 5) {
            fn_801B4074((s32)arg0->f4C, 7, 0x64, 1);
        } else {
            fn_801B4074((s32)arg0->f4C, 7, 0x6E, 1);
        }
        arg0->f60 = 1;
    }
    IzTask_Phase2Pre(arg0);
}

#ifdef TARGET_PC
void *SlgUnitDianaStateAtkNormal_ctor(S8011B6F0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: r4-r7 forwarded */
    void *SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
void *SlgUnitDianaStateAtkNormal_ctor(S8011B6F0 *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
    M2C_UNK IzMemSet(s32, s32, s32);

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, (s32) arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = SlgUnitDianaStateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitDianaStateAtkNormal_vtbl[14];
    IzMemSet((s32) arg0->f88, 0, 0x18);
    arg0->f194 = lbl_805728E8;
    arg0->f1A8 = lbl_805728EC;
    arg0->f198 = lbl_805728E8;
    arg0->f1AC = lbl_805728EC;
    arg0->f19C = lbl_805728E8;
    arg0->f1B0 = lbl_805728EC;
    arg0->f1A0 = lbl_805728E8;
    arg0->f1B4 = lbl_805728EC;
    arg0->f1A4 = lbl_805728E8;
    arg0->f1B8 = lbl_805728EC;
    arg0->fA0 = arg0->f4C->f1A8;
    return arg0;
}

void SlgUnitDianaStateAtkNormal_Kill(SlgUnitDianaStateAtkNormal *arg0) {
    Obj80406E20V *p;
    s32 i;

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x271A);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2724);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x272E);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2738);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC350);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC35A);
    for (i = 0; i < 6; i++) {
        p = arg0->f88_a[i];
        if (p != NULL) {
            p->m800074F8();
            arg0->f88_a[i] = 0;
        }
    }
    if (arg0->f1C0 != 0) {
        SlgUnit_RestoreMotion((s32)arg0->f4C);
        arg0->f1C0 = 0;
    }
    SlgUnitStateAtkNormal_Kill(arg0);
}


typedef struct T_fn_8011B878_obj {
    u8 pad0[0x4];
    u32 f4;
    u8 pad8[0xE0];
    u32 fE8;
    u8 pEC[0x28]; u8 f114[0x3C]; u8 f150[0x4];

} T_fn_8011B878_obj;


void SlgUnitDianaStateAtkNormal_Phase1Pre(SlgUnitDianaStateAtkNormal *arg0) {
void *HyObject_GetNodeMatrixPtr(s32,s32);
M2C_UNK IzMtx_Concat(void*,void*,void*);
M2C_UNK IzMtx_Identity(void*);
M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);
M2C_UNK IzMtx_MultVec(void*,void*,void*);
M2C_UNK SlgUnit_SetMotion(void*,s32);
u8 matrix[0x30]; f32 vec[4];
void *bone; S_ActorSubResFDC48_8011B450 *owner; T_fn_8011B878_obj *obj; GnuMdlInfo *table; GnuMdlInfo_entry *entry; S8011B878_item *item;
s32 id;
SlgUnitDianaStateAtkNormal *values;
f32 (*mat)[12];
s32 i;
f32 (*mat2)[12];
SlgUnitDianaStateAtkNormal *p;
s32 j; u32 index;
p=arg0;
for(i=0;i<6;i++,p = (SlgUnitDianaStateAtkNormal *)((Obj80406E20V **)p + 1)) { /* the owner shifted by i slots: p->f88_a[0] is f88_a[i] */
obj=(T_fn_8011B878_obj *)(p->f88_a[0]);
if(obj && (obj->f4&0x08000000)) {
if(obj) {
((Obj80406E20V*)obj)->m800074F8();
p->f88_a[0]=0;
}
}
}
bone=HyObject_GetNodeMatrixPtr(arg0->fA0,1);
obj=(T_fn_8011B878_obj *)arg0->f4C;
SlgUnit_UpdateTransform(obj);
IzMtx_Concat(matrix,obj->f150,bone);
mat=arg0->fA4; values=arg0; mat2=mat;
j=0; id=0x2710; do {
obj=(T_fn_8011B878_obj *)SlgUnit_FindFirstAbk((s32)arg0->f4C,id);
if(obj) {
vec[2]=lbl_805728E8; vec[1]=lbl_805728E8; vec[0]=lbl_805728E8; vec[3]=lbl_805728F0;
IzMtx_MultVec(vec,matrix,vec);
vec[1]+=values->f194[0];
IzMtx_Identity(mat);
IzMtx_CopyTranslate(mat,mat,vec);
IzMtx_Copy(obj->f114,mat2);
obj->fE8|=2;
values->f194[0]+=values->f1A8[0];
values->f1A8[0]+=lbl_805728F4;
}
j++; id+=10; values = (SlgUnitDianaStateAtkNormal *)((f32 *)values + 1); mat++; mat2++; /* values: the owner shifted by j floats */
} while(j<5);
if(arg0->f60==4) {
if(++arg0->f1BC>75 && arg0->f1C0==0) {
owner=arg0->f4C;
if(owner->f21C==NULL) item=0;
else {
index=SlgUnit_RemapResId(owner,0x47);
table=owner->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) { if(entry->f8==0) item=0; else item=(S8011B878_item *)entry->f0; } else item=0;
}
if(item->f4) {
SlgUnit_SetMotion(arg0->f4C,item->f4);
arg0->f1C0=1;
}
}
}
SlgUnitStateAtkNormal_Phase1Pre(arg0);
}

void SlgUnitDianaStateAtkNormal_RaiseTargets(SlgUnitDianaStateAtkNormal *);
void SlgUnitDianaStateAtkNormal_GetTargetOffset(M2C_UNK,Vec4*);



void SlgUnitDianaStateAtkNormal_OnMessage(SlgUnitDianaStateAtkNormal *self, s32 event) {
M2C_UNK SlgUnit_RestartAbk(s32,s32); M2C_UNK fn_801B4074(s32,s32,s32,s32); M2C_UNK fn_801B4100(s32,s32,s32); s32 SlgUnit_FindFirstAbk(s32,s32);

M2C_UNK IzMtx_Copy(void*,void*); M2C_UNK IzMtx_SetIdentity(void*); M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);
s32 IzAtan2Idx(f32,f32); s32 IzIRand(s32); s32 SlgGetCharCategory(s32);
EffectStep232D4 descriptors[2];
EffectMatrix34 matrix;EffectStep232D4 desc2; Vec4 directionA,directionB; UnkVec4_1045 position;
SlgUnitShot *effect; S8011BAE4_lead *lead; S8011BAE4_node *node; u32 n; void **actors; SlgUnitDianaStateAtkNormal *slot; S_ActorSubResFDC48_8011B450 *owner; u32 i; u32 total;
SlgUnitShot *effect2; S_ActorSubResFDC48_8011B450 *owner2; u32 n2; SlgUnitDianaStateAtkNormal *slot2; void **actors2; u32 i2;
s32 resource,check; f32 b2,c2,d2,f2,e2,a2; f32 c,d,e,f,g,h,b,a;
if(event==44)goto case44;if(event==45)goto case45;if(event==46)goto case46;if(event==47)goto case47;if(event==48)goto case48;if(event==49)goto case49;return; /* goto ladder: a switch compiles to a different compare sequence */
case44:
resource=ActorSubResFDC48(self->f4C,0x43);
SlgUnit_CreateAbkFromDesc(self->f4C,resource,0x2710,0);
resource=ActorSubResFDC48(self->f4C,0x46);
effect=(SlgUnitShot *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,0xc35a,0);
if(effect)SlgUnitAbk_AttachToUnit(effect,self->f4C->f90,-1);
check=SlgGetCharCategory(gSlgWork->fBB4[0]->f94)==3;
if(!check)SlgUnitDianaStateAtkNormal_RaiseTargets(self);
SlgUnit_RestartAbk((s32)self->f4C,0x29cc);return;
case45:
SlgUnit_DeleteAbk((s32)self->f4C,0xc35a);
resource=GetActorEffectId17888(self->f4C,0x43,1);
SlgUnit_CreateAbkFromDesc(self->f4C,resource,0x271a,0);
fn_801B4074((s32)self->f4C,0x271a,0x19a,1);
resource=ActorSubResFDC48(self->f4C,0x46);
effect=(SlgUnitShot *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,0xc35a,0);
if(effect)SlgUnitAbk_AttachToUnit(effect,self->f4C->f90,-1);
return;
case46:
SlgUnit_DeleteAbk((s32)self->f4C,0x2710);
SlgUnit_DeleteAbk((s32)self->f4C,0x271a);
SlgUnit_DeleteAbk((s32)self->f4C,0xc35a);
resource=GetActorEffectId17888(self->f4C,0x43,2);
SlgUnit_CreateAbkFromDesc(self->f4C,resource,0x2724,0);
resource=ActorSubResFDC48(self->f4C,0x46);
effect=(SlgUnitShot *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,0xc35a,0);
if(effect)SlgUnitAbk_AttachToUnit(effect,self->f4C->f90,-1);
fn_801B4100((s32)self->f4C,0x16,0x190);
fn_801B4074((s32)self->f4C,0x16,0x1a4,1);
SlgUnit_RestartAbk((s32)self->f4C,0x29cc);return;
case47:
SlgUnit_DeleteAbk((s32)self->f4C,0xc35a);
resource=GetActorEffectId17888(self->f4C,0x43,3);
SlgUnit_CreateAbkFromDesc(self->f4C,resource,0x272e,0);
fn_801B4074((s32)self->f4C,0x272e,0x1ae,1);
resource=ActorSubResFDC48(self->f4C,0x46);
effect=(SlgUnitShot *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,0xc35a,0);
if(effect)SlgUnitAbk_AttachToUnit(effect,self->f4C->f90,-1);
return;
case48:
self->f1BC=0;self->f1C0=0;
SlgUnit_DeleteAbk((s32)self->f4C,0x2724);
SlgUnit_DeleteAbk((s32)self->f4C,0x272e);
SlgUnit_DeleteAbk((s32)self->f4C,0xc35a);
resource=GetActorEffectId17888(self->f4C,0x43,4);
SlgUnit_CreateAbkFromDesc(self->f4C,resource,0x2738,0);
resource=ActorSubResFDC48(self->f4C,0x46);
effect=(SlgUnitShot *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,0xc35a,0);
if(effect)SlgUnitAbk_AttachToUnit(effect,self->f4C->f90,-1);
SlgUnitDianaStateAtkNormal_GetTargetOffset((s32)self,&directionA);
self->f4C->fF0=IzAtan2Idx(directionA.x,directionA.z);
effect=(SlgUnitShot *)self->f4C;effect->fA4_1|=0x2000000;effect->fB0|=0x40;
IzIRand(5);
a=lbl_805728E8;slot=self;n=gSlgWork->fBB0;actors=gSlgWork->f64_s.fB50;
d=lbl_80572910;c=lbl_80572908;i=0;e=lbl_8057290C;f=lbl_80572904;b=lbl_805728F8;h=lbl_805728FC;g=lbl_80572900;
do {
descriptors[0].animation=GetActorAnimationA9B8(self->f4C,0x45,i);
descriptors[0].effect=GetActorEffectId17888(self->f4C,0x43,6);
descriptors[0].rate=a;descriptors[0].mode=1;descriptors[0].flags=2;
switch(i){case 0:descriptors[0].time=b;descriptors[0].rate=h;descriptors[0].scale=g;break;case 1:descriptors[0].time=f+IzFRand(lbl_805728F4);descriptors[0].scale=c;break;case 2:descriptors[0].time=e+IzFRand(lbl_805728F4);descriptors[0].scale=c;break;case 3:descriptors[0].time=d+IzFRand(lbl_805728F4);descriptors[0].scale=c;break;}
effect=(SlgUnitShot *)GnkTask_New(0x124);
if(effect){owner=self->f4C;resource=GetActorEffectId17888(owner,0x44,1);effect=(SlgUnitShot *)SlgUnitShot_ctor(effect,(s32)owner,actors[i%n],i+0x4e20,resource,i);}
slot->f88=effect;SlgUnitShot_SetSteps(effect,&descriptors[0],1);
slot->f88->fF8=0xc350;
effect=(SlgUnitShot *)(slot->f88);effect->f100=0x13;effect->f108=0;
SlgUnitShot_ScatterTarget(slot->f88,lbl_80572914);
effect=(SlgUnitShot *)(slot->f88);i++;effect->f50|=4;
slot->f88->f50|=8;
effect=(SlgUnitShot *)(slot->f88);slot = (SlgUnitDianaStateAtkNormal *)((Obj80406E20V **)slot + 1); /* the owner shifted by i slots: slot->f88 is f88_a[i] */effect->f104=0xb;
}while(i<4);
descriptors[0].animation=GetActorAnimationA9B8(self->f4C,0x45,4);
descriptors[0].effect=GetActorEffectId17888(self->f4C,0x43,5);
descriptors[0].time=lbl_80572918;descriptors[0].rate=lbl_805728E8;descriptors[0].mode=1;descriptors[0].scale=lbl_8057291C;descriptors[0].flags=2;
effect=(SlgUnitShot *)GnkTask_New(0x124);
if(effect){owner=self->f4C;resource=GetActorEffectId17888(owner,0x44,1);effect=(SlgUnitShot *)SlgUnitShot_ctor(effect,(s32)owner,actors[4%n],0x4e24,resource,4);}
self->f98=effect;SlgUnitShot_SetSteps(effect,&descriptors[0],1);
self->f98->fF8=0xc350;
SlgUnitShot_ScatterTarget(self->f98,lbl_80572914);
self->f98->f50|=4;self->f98->f50|=8;
descriptors[0].animation=GetActorAnimationA9B8(self->f4C,0x45,5);
descriptors[0].effect=GetActorEffectId17888(self->f4C,0x43,6);
descriptors[0].time=lbl_80572920+IzFRand(lbl_805728F4);descriptors[0].rate=lbl_805728E8;descriptors[0].mode=1;descriptors[0].scale=lbl_80572908;descriptors[0].flags=2;
effect=(SlgUnitShot *)GnkTask_New(0x124);
if(effect){owner=self->f4C;resource=GetActorEffectId17888(owner,0x44,1);effect=(SlgUnitShot *)SlgUnitShot_ctor(effect,(s32)owner,actors[4%n],0x4e24,resource,4);}
self->f9C=effect;SlgUnitShot_SetSteps(effect,&descriptors[0],1);
self->f9C->fF8=0xc350;
effect=(SlgUnitShot *)self->f9C;effect->f100=0x13;effect->f108=0;
SlgUnitShot_ScatterTarget(self->f9C,lbl_80572914);
self->f9C->f50|=4;self->f9C->f50|=8;
self->f9C->f104=0xe;
fn_801B4100((s32)self->f4C,0x16,0x190);fn_801B4100((s32)self->f4C,0x16,0x1a4);
fn_801B4074((s32)self->f4C,0x16,0x1b8,1);SlgUnit_RestartAbk((s32)self->f4C,0x29cc);return;
case49:
SlgUnit_DeleteAbk((s32)self->f4C,0x2710);SlgUnit_DeleteAbk((s32)self->f4C,0x271a);SlgUnit_DeleteAbk((s32)self->f4C,0x2724);SlgUnit_DeleteAbk((s32)self->f4C,0x272e);SlgUnit_DeleteAbk((s32)self->f4C,0xc35a);
SlgUnitDianaStateAtkNormal_GetTargetOffset((s32)self,&directionB);self->f4C->fF0=IzAtan2Idx(-directionB.x,-directionB.z);
effect2=(SlgUnitShot *)self->f4C;effect2->fA4_1|=0x2000000;effect2->fB0|=0x40;
total=self->f60+1;IzIRand(total);
a2=lbl_80572924;slot2=self;n2=gSlgWork->fBB0;actors2=gSlgWork->f64_s.fB50;
b2=lbl_80572934;i2=0;c2=lbl_80572930;d2=lbl_8057292C;e2=lbl_80572928;f2=lbl_805728FC;
for(;i2<total;){
desc2.animation=GetActorAnimationA9B8(self->f4C,0x45,i2);desc2.effect=GetActorEffectId17888(self->f4C,0x43,5);
desc2.mode=1;desc2.scale=a2;desc2.flags=2;
switch(i2){case 0:desc2.rate=e2;desc2.time=f2;break;case 1:desc2.time=d2+IzFRand(lbl_805728F4);break;case 2:desc2.time=c2+IzFRand(lbl_805728F4);break;case 3:desc2.time=b2+IzFRand(lbl_805728F4);break;}
effect2=(SlgUnitShot *)GnkTask_New(0x124);
if(effect2){owner2=self->f4C;resource=ActorSubResFDC48(owner2,0x44);effect2=(SlgUnitShot *)SlgUnitShot_ctor(effect2,(s32)owner2,actors2[i2%n2],i2+0x4e20,resource,(s32)self->f60);}
slot2->f88=effect2;SlgUnitShot_SetSteps(effect2,&desc2,1);
slot2->f88->fF8=0xc350;
effect2=slot2->f88;effect2->f100=i2+0xf;effect2->f108=0;
resource=GetActorEffectId17888(self->f4C,0x44,2);slot2->f88->fFC=resource;
SlgUnitShot_ScatterTarget(slot2->f88,lbl_80572914);
effect2=slot2->f88;i2++;effect2->f50|=4;slot2->f88->f50|=8;
effect2=slot2->f88;slot2 = (SlgUnitDianaStateAtkNormal *)((Obj80406E20V **)slot2 + 1);effect2->f104=0xb;
}
fn_801B4100((s32)self->f4C,0x16,0x190);fn_801B4100((s32)self->f4C,0x16,0x1a4);fn_801B4074((s32)self->f4C,0x16,0x1c2,1);
actors2=gSlgWork->fD40;if(actors2)lead=(S8011BAE4_lead *)(*actors2);else lead=0;
node=(S8011BAE4_node *)((void*)SlgUnit_FindFirstAbk((s32)self->f4C,0x16));
if(lead && node){
SlgUnit_UpdateTransform(lead);
position.x=lead->f29C;position.y=lead->f2A0;position.z=lead->f2A4;position.w=lead->f2A8;
owner2=self->f4C;owner2->fBC=position.x;owner2->fC0=position.y;owner2->fC4=position.z;owner2->fC8=position.w;owner2->fA4|=0x2000000;owner2->fB0|=0x40;
owner2=self->f4C;owner2->fEC=0;owner2->fF0=0;owner2->fF4=0;owner2->fA4|=0x2000000;owner2->fB0|=0x40;
IzMtx_SetIdentity(&matrix);IzMtx_CopyTranslate(&matrix,&matrix,&position);node->f144=0;IzMtx_Copy(node->f114,&matrix);node->fE8|=2;
}
SlgUnit_RestartAbk((s32)self->f4C,0x29cc);
}

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void SlgUnitDianaStateAtkNormal_GetTargetOffset(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    f32 IzPointSegmentDistance(void *, void *, void *); /* PC: returns f32 (x87 st0) */
#else
    M2C_UNK IzPointSegmentDistance(void *, void *, void *);
#endif
    M2C_UNK IzVec_Sub(void *, void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    f32 v[8];
    Vec4 m;
    Vec4 w;
    Vec4 x;
    Vec4 t;
    Vec4 o;
    T_lbl_8056FFBC_fBB4 *temp_r31;
    S8011CFD4_temp_r30 *temp_r30;

    temp_r31 = gSlgWork->fBB4[0];
    temp_r30 = (S8011CFD4_temp_r30 *)temp_r31->f46C;
    if (temp_r30 != NULL) {
        SlgUnit_UpdateTransform(temp_r30);
        v[0] = temp_r30->f278;
        v[1] = temp_r30->f27C;
        v[2] = temp_r30->f280;
        v[3] = temp_r30->f284;
        SlgUnit_UpdateTransform(temp_r30);
        SlgUnit_UpdateTransform(temp_r30);
        IzVec_Sub(&t, temp_r30->f288, &temp_r30->f278);
        *(Vec4Words *)&w = *(Vec4Words *)&t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        SlgUnit_UpdateTransform(temp_r31);
        IzPointSegmentDistance(&m, temp_r31->f29C, v);
        SlgUnit_UpdateTransform(temp_r31);
        IzVec_Sub(&o, &m, temp_r31->f29C);
        *(Vec4Words *)&x = *(Vec4Words *)&o;
        arg1->x = x.x;
        arg1->y = x.y;
        arg1->z = x.z;
        arg1->w = x.w;
    } else {
        arg1->x = lbl_805728E8;
        arg1->y = lbl_805728E8;
        arg1->z = lbl_80572924;
        arg1->w = lbl_805728F0;
    }
}

void SlgUnitDianaStateAtkNormal_RaiseTargets(SlgUnitDianaStateAtkNormal *arg0) {
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    f32 temp_f31 = lbl_80572938;
    T_lbl_8056FFBC_fBB4 **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    T_lbl_8056FFBC_fBB4 *temp_r3_2;
    T_lbl_8056FFBC_fBB4 *temp_r3_3;

    var_r29 = 0U;
    temp_r30 = gSlgWork->fBB0;
    var_r31 = gSlgWork->fBB4;
    while (var_r29 < temp_r30) {
        temp_r3 = SlgGetCharCategory((*var_r31)->f94);
        if ((temp_r3 != 0) && (temp_r3 != 3)) {
            temp_r3_2 = *var_r31;
            temp_r3_2->fC0 = (f32) (temp_r3_2->fC0 + temp_f31);
            temp_r3_3 = *var_r31;
            temp_r3_3->fA4 |= 0x02000000;
            temp_r3_3->fB0 |= 0x40;
        }
        var_r31++;
        var_r29++;
    }
}

void SlgUnitDianaStateAtkNormal_BeginStep(void) {

}

#ifdef TARGET_PC
void *SlgUnitDianaStateAtkSpecial2_ctor(T_fn_8011D3D0_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    void *SlgUnitStateAtkSpecial_ctor(void *, void *, s32, s32, s32);
    SlgUnitStateAtkSpecial_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3 = arg0 */ /* PC: r4-r7 passed through */
#else
void *SlgUnitDianaStateAtkSpecial2_ctor(T_fn_8011D3D0_arg0 *arg0) {
    M2C_UNK SlgUnitStateAtkSpecial_ctor();
    SlgUnitStateAtkSpecial_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitDianaStateAtkSpecial2_vtbl);
    arg0->f34 = &SlgUnitDianaStateAtkSpecial2_vtbl[14];
    return arg0;
}

void SlgUnitDianaStateAtkSpecial2_OnMessage(void *arg0, s32 arg1) {
    typedef struct { f32 v[44]; } Tbl803BD0B0;
    typedef struct { s32 v[11]; } Tbl803BD160;
    extern T_lbl_8056FFBC *gSlgWork;
    Tbl803BD160 b;
    Tbl803BD0B0 a;
    T_lbl_8056FFBC *mgr;
    void **list;
    s32 count;
    s32 index;
    s32 n;
    S8011D234_actor *actor;
    f32 *src;

    if (arg1 != 0x35) return;
    mgr = (T_lbl_8056FFBC *)gSlgWork;
    count = ((s32)mgr->fBB0);
    index = 0;
    a = *(const Tbl803BD0B0 *)lbl_803BD0B0;
    b = *(const Tbl803BD160 *)lbl_803BD160;
    list = (void **)&mgr->fBB4;
    for (n = count; n > 0; n--) {
        actor = (S8011D234_actor *)list[0];
        if (actor->f94 != 5 && actor->f94 != 0xC355) {
            src = a.v + index * 4;
            actor->fBC = src[0];
            actor->fC0 = src[1];
            actor->fC4 = src[2];
            actor->fC8 = src[3];
            actor->fA4 |= 0x2000000;
            actor->fB0 |= 0x40;
            actor = (S8011D234_actor *)list[0];
            actor->fEC = 0;
            actor->fF0 = b.v[index];
            actor->fF4 = 0;
            actor->fA4 |= 0x2000000;
            actor->fB0 |= 0x40;
            index += 1;
            if (count == 5 && index == 2) index += 1;
            if (index > 0xA) index = 2;
        }
        list++;
    }
}

#ifdef TARGET_PC
void *SlgUnitDianaStateAtkSpecial_ctor(T_fn_8011D3D0_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    void *SlgUnitStateAtkSpecial_ctor(void *, void *, s32, s32, s32);

    SlgUnitStateAtkSpecial_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3 = arg0 */ /* PC: r4-r7 passed through */
#else
void *SlgUnitDianaStateAtkSpecial_ctor(T_fn_8011D3D0_arg0 *arg0) {
    M2C_UNK SlgUnitStateAtkSpecial_ctor();
    
    SlgUnitStateAtkSpecial_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitDianaStateAtkSpecial_vtbl);
    arg0->f34 = &SlgUnitDianaStateAtkSpecial_vtbl[14];
    arg0->f78 = lbl_803BD090;
    return arg0;
}

typedef struct S_fn_8011D420_arg0 {
    u8 p0[0x34];
    char f34[0x2AC];
    char f2E0[0x4];
} S_fn_8011D420_arg0;
s32 SlgUnitDiana_dtor(S_fn_8011D420_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(arg0->f2E0, -1);
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

typedef struct S_fn_8011D498_arg0 {
    u8 p0[0x34];
    char f34[0x4];
} S_fn_8011D498_arg0;
M2C_UNK SlgUnitDianaStateBeginTurn_dtor(S_fn_8011D498_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

typedef struct S_fn_8011D508_arg0 {
    u8 p0[0x34];
    char f34[0x4];
} S_fn_8011D508_arg0;
M2C_UNK SlgUnitDianaStateAtkNormal_dtor(S_fn_8011D508_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

typedef struct S_fn_8011D578_arg0 {
    u8 p0[0x34];
    char f34[0x4];
} S_fn_8011D578_arg0;
M2C_UNK SlgUnitDianaStateAtkSpecial2_dtor(S_fn_8011D578_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

typedef struct S_fn_8011D5E8_arg0 {
    u8 p0[0x34];
    char f34[0x4];
} S_fn_8011D5E8_arg0;
M2C_UNK SlgUnitDianaStateAtkSpecial_dtor(S_fn_8011D5E8_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgUnitDiana_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDiana_dtor(struct S_fn_8011D420_arg0 *, s32);
    SlgUnitDiana_dtor((S_fn_8011D420_arg0 *)((char *)arg0 - offsetof(S_fn_8011D420_arg0, f34)), arg1);
}

void SlgUnitDianaStateBeginTurn_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDianaStateBeginTurn_dtor(struct S_fn_8011D498_arg0 *, s32);
    SlgUnitDianaStateBeginTurn_dtor((S_fn_8011D498_arg0 *)((void *)(arg0 - offsetof(S_fn_8011D498_arg0, f34))), arg1);
}

void SlgUnitDianaStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDianaStateAtkNormal_dtor(struct S_fn_8011D508_arg0 *, s32);
    SlgUnitDianaStateAtkNormal_dtor((S_fn_8011D508_arg0 *)((void *)(arg0 - offsetof(S_fn_8011D508_arg0, f34))), arg1);
}

void SlgUnitDianaStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitDianaStateAtkNormal_OnMessage(SlgUnitDianaStateAtkNormal *, s32);
    SlgUnitDianaStateAtkNormal_OnMessage((SlgUnitDianaStateAtkNormal *)(arg0 - offsetof(S_fn_8011D508_arg0, f34)), arg1);
}

void SlgUnitDianaStateAtkSpecial2_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDianaStateAtkSpecial2_dtor(struct S_fn_8011D578_arg0 *, s32);
    SlgUnitDianaStateAtkSpecial2_dtor((S_fn_8011D578_arg0 *)((void *)(arg0 - offsetof(S_fn_8011D578_arg0, f34))), arg1);
}

void SlgUnitDianaStateAtkSpecial2_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitDianaStateAtkSpecial2_OnMessage((void *)(arg0 - offsetof(S_fn_8011D578_arg0, f34)), arg1);
}

void SlgUnitDianaStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDianaStateAtkSpecial_dtor(struct S_fn_8011D5E8_arg0 *, s32);
    SlgUnitDianaStateAtkSpecial_dtor((S_fn_8011D5E8_arg0 *)((void *)(arg0 - offsetof(S_fn_8011D5E8_arg0, f34))), arg1);
}

#ifdef TARGET_PC
void * SlgUnitGemini_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGemini_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGemini_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitGemini_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGemini_ctor(void *arg0);

M2C_UNK IzMtx_Concat(void *a, void *b, void *c);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805728E8 = 0.0f;  /* 0x805728E8 */
extern const f32 lbl_805728EC = 12.0f;  /* 0x805728EC */
extern const f32 lbl_805728F0 = 1.0f;  /* 0x805728F0 */
extern const f32 lbl_805728F4 = 5.0f;  /* 0x805728F4 */
extern const f32 lbl_805728F8 = 81.0f;  /* 0x805728F8 */
extern const f32 lbl_805728FC = 6.0f;  /* 0x805728FC */
extern const f32 lbl_80572900 = 19.0f;  /* 0x80572900 */
extern const f32 lbl_80572904 = 85.0f;  /* 0x80572904 */
extern const f32 lbl_80572908 = 13.0f;  /* 0x80572908 */
extern const f32 lbl_8057290C = 92.0f;  /* 0x8057290C */
extern const f32 lbl_80572910 = 100.0f;  /* 0x80572910 */
extern const f32 lbl_80572914 = 35.0f;  /* 0x80572914 */
extern const f32 lbl_80572918 = 51.0f;  /* 0x80572918 */
extern const f32 lbl_8057291C = 23.0f;  /* 0x8057291C */
extern const f32 lbl_80572920 = 106.0f;  /* 0x80572920 */
extern const f32 lbl_80572924 = -1.0f;  /* 0x80572924 */
extern const f32 lbl_80572928 = 7.0f;  /* 0x80572928 */
extern const f32 lbl_8057292C = 20.0f;  /* 0x8057292C */
extern const f32 lbl_80572930 = 25.0f;  /* 0x80572930 */
extern const f32 lbl_80572934 = 30.0f;  /* 0x80572934 */
extern const f32 lbl_80572938 = 500.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
#ifdef TARGET_PC
extern const u8 lbl_803BD090[32] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x09, 0x44, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803BD090[32] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x44, 0x09, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
#endif
#ifdef TARGET_PC
extern const u8 lbl_803BD0B0[176] = { 0x00, 0x00, 0x20, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xF0, 0x41, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x42, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xF0, 0x41, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x70, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xE0, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x42, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xE0, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x70, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x70, 0x42, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0x41, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x48, 0x42, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x41, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x48, 0x42, 0x00, 0x00, 0x00, 0x00 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803BD0B0[176] = { 0xC2, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x42, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC2, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xE0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x42, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xE0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x42, 0x70, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC2, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC2, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x42, 0x48, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x42, 0x48, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
#endif
#ifdef TARGET_PC
extern const u8 lbl_803BD160[48] = { 0x71, 0x5C, 0x00, 0x00, 0x8F, 0xA3, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x1C, 0x27, 0x00, 0x00, 0xE4, 0xD8, 0xFF, 0xFF, 0x00, 0x40, 0x00, 0x00, 0x00, 0xC0, 0xFF, 0xFF, 0xC8, 0xF1, 0xFF, 0xFF, 0x38, 0x0E, 0x00, 0x00, 0x55, 0x75, 0x00, 0x00, 0xAB, 0x8A, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803BD160[48] = { 0x00, 0x00, 0x5C, 0x71, 0xFF, 0xFF, 0xA3, 0x8F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x27, 0x1C, 0xFF, 0xFF, 0xD8, 0xE4, 0x00, 0x00, 0x40, 0x00, 0xFF, 0xFF, 0xC0, 0x00, 0xFF, 0xFF, 0xF1, 0xC8, 0x00, 0x00, 0x0E, 0x38, 0x00, 0x00, 0x75, 0x55, 0xFF, 0xFF, 0x8A, 0xAB, 0x00, 0x00, 0x00, 0x00 };
#endif

} /* extern "C" */
