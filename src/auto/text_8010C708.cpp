/* Functions from 0x8010C708 to 0x8010EDAC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnitTn2Thinker.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
#include "cls/S801C1BB8.h"
#include "cls/S8019F2E8.h"
#include "cpp/SlgUnit.hpp"

typedef struct Str803BCBA0 {
    /* 0x000 */ char s0[0x20]; /* "[SLG][Think] Start Tn2 zugazen." */
    /* 0x020 */ char s20[0x1E]; /* "[SLG][Think] End Tn2 zugazen." */
    /* 0x03E */ char s3E[0x22]; /* "[SLG][Think] Start Tn2 zugatakai." */
    /* 0x060 */ char s60[0x20]; /* "[SLG][Think] End Tn2 zugatakai." */
} Str803BCBA0;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_GetActorResourceA9B8_8010C708: first parameter of GetActorResourceA9B8 */
#define S_GetActorResourceA9B8_8010C708_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_GetActorResourceA9B8_8010C708 { S_GetActorResourceA9B8_8010C708_MEMBERS } S_GetActorResourceA9B8_8010C708;
/* S8010C890: first parameter of SlgThinkTn2Zugatakai_SnapToGround */
#define S8010C890_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x16C]; \
    s32 f238; \
    u8 p23C[0x218]; \
    s32 f454; \
    u8 p458[0x4]; \
    s32 f45C;
typedef struct S8010C890 { S8010C890_MEMBERS } S8010C890;
/* SlgThinkTn2Zugazen: vtable SlgThinkTn2Zugazen_vtbl (auto/text_8010C708.c); ctor/dtor SlgThinkTn2Zugazen_dtor */
#define Obj803FBAF0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    u8 *f10; \
    u8 *f14; \
    u8 p18[0x14]; \
    Obj80406E20V *f2C; \
    u8 p30[0x4]; \
    s32 f34; \
    f32 f38;
typedef struct SlgThinkTn2Zugazen { Obj803FBAF0_MEMBERS } SlgThinkTn2Zugazen;
/* SlgUnitTn2StateAtkSpecial: vtable SlgUnitTn2StateAtkSpecial_vtbl (auto/text_8010C708.c); ctor/dtor SlgUnitTn2StateAtkSpecial_ctor */
#define Obj803FBB1C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    SlgUnitChar30004 *f4C; \
    u8 p50[0x54]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC;
typedef struct SlgUnitTn2StateAtkSpecial { Obj803FBB1C_MEMBERS } SlgUnitTn2StateAtkSpecial;
#include "cls/GnuMdlInfo.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/S8019C7D0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FBBA0_f4C Obj803FBBA0_f4C;
typedef struct T_lbl_803C4918 T_lbl_803C4918;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f6C T_lbl_8056FFBC_f6C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_fBB4_f46C T_lbl_8056FFBC_fBB4_f46C;
typedef struct T_lbl_8056FFBC_fD40 T_lbl_8056FFBC_fD40;
typedef struct T_lbl_8056FFBC_f5C T_lbl_8056FFBC_f5C;
typedef struct T_fn_8010C708_obj2 T_fn_8010C708_obj2;
typedef struct T_fn_8010C9A0_value T_fn_8010C9A0_value;
typedef struct T_fn_8010CC1C_eff T_fn_8010CC1C_eff;
typedef struct T_fn_8010D838_actor T_fn_8010D838_actor;
typedef struct T_fn_8010DC68_temp_r28 T_fn_8010DC68_temp_r28;
typedef struct T_fn_8010DD08_obj T_fn_8010DD08_obj;
typedef struct T_fn_8010DEF8_temp_r3 T_fn_8010DEF8_temp_r3;
typedef struct T_fn_8010DFFC_actor T_fn_8010DFFC_actor;
typedef struct T_fn_8010E650_entry T_fn_8010E650_entry;
typedef struct T_fn_8010E650_entry_f0 T_fn_8010E650_entry_f0;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x30]; \
    s32 f44; \
    u8 p48[0x8]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFBC_f5C *f5C; \
    u8 p60[0x4]; \
    union { \
        S8019F2E8 f64; /* the flag set (SlgUnits_FindByCharId) */ \
        struct { \
            u8 p64[0x4]; \
            struct T_fn_8010D63C_f68 *f68; \
            struct T_lbl_8056FFBC_f6C *f6C; \
            u8 p70[0x1B8]; \
            void * f228; \
            u8 p22C[0x188]; \
            u32 f3B4; \
        }; \
    }; \
    u8 p3B8[0x7F8]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4; \
    u8 pBB8[0x188]; \
    struct T_lbl_8056FFBC_fD40 *fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FBBA0_f4C_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    u8 f114[0x108]; /* embedded object */ \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x194]; \
    s32 f3B4; \
    u8 p3B8[0xB4]; \
    void *f46C;
struct Obj803FBBA0_f4C { Obj803FBBA0_f4C_MEMBERS };
#define T_lbl_803C4918_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_lbl_803C4918 { T_lbl_803C4918_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f6C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_lbl_8056FFBC_f6C { T_lbl_8056FFBC_f6C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1C]; \
    s32 fB4; \
    u8 pB8[0x3B4]; \
    struct T_lbl_8056FFBC_fBB4_f46C *f46C;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_lbl_8056FFBC_fBB4_f46C_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    u8 fBC[0xC]; /* embedded object */ \
    f32 fC8;
struct T_lbl_8056FFBC_fBB4_f46C { T_lbl_8056FFBC_fBB4_f46C_MEMBERS };
#define T_lbl_8056FFBC_fD40_MEMBERS \
    void *f0;
struct T_lbl_8056FFBC_fD40 { T_lbl_8056FFBC_fD40_MEMBERS };
#define T_lbl_8056FFBC_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFBC_f5C { T_lbl_8056FFBC_f5C_MEMBERS };
#define T_fn_8010C708_obj2_MEMBERS \
    u8 p0[0x94]; \
    f32 f94;
struct T_fn_8010C708_obj2 { T_fn_8010C708_obj2_MEMBERS };
#define T_fn_8010C9A0_value_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC;
struct T_fn_8010C9A0_value { T_fn_8010C9A0_value_MEMBERS };
#define T_fn_8010CC1C_eff_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_8010CC1C_eff { T_fn_8010CC1C_eff_MEMBERS };
#define T_fn_8010D838_actor_MEMBERS \
    u8 p0[0x238]; \
    void *f238;
struct T_fn_8010D838_actor { T_fn_8010D838_actor_MEMBERS };
#define T_fn_8010DC68_temp_r28_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x18]; \
    s32 fB0;
struct T_fn_8010DC68_temp_r28 { T_fn_8010DC68_temp_r28_MEMBERS };
#define T_fn_8010DD08_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x18]; \
    u32 fB0;
struct T_fn_8010DD08_obj { T_fn_8010DD08_obj_MEMBERS };
#define T_fn_8010DEF8_temp_r3_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0; \
    u8 pB4[0x34]; \
    s32 fE8; \
    u8 pEC[0x18]; \
    s32 f104;
struct T_fn_8010DEF8_temp_r3 { T_fn_8010DEF8_temp_r3_MEMBERS };
#define T_fn_8010DFFC_actor_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u32 fB4; \
    u8 pB8[0x4]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
struct T_fn_8010DFFC_actor { T_fn_8010DFFC_actor_MEMBERS };
#define T_fn_8010E650_entry_MEMBERS \
    struct T_fn_8010E650_entry_f0 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_8010E650_entry { T_fn_8010E650_entry_MEMBERS };
#define T_fn_8010E650_entry_f0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8010E650_entry_f0 { T_fn_8010E650_entry_f0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0x50]; \
    T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x18]; \
    struct T_lbl_8056FFBC_f6C *f6C;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern const f32 lbl_80572780;
extern const f32 lbl_80572784;
extern const f32 lbl_80572788;
extern const f32 lbl_8057278C;
extern const f32 lbl_80572790;
extern const f32 lbl_80572794;
extern const f32 lbl_80572798;
extern const f32 lbl_8057279C;
extern const f32 lbl_805727A0;
extern const f32 lbl_805727A4;
extern const f32 lbl_805727A8;
extern const f32 lbl_805727AC;
extern const f32 lbl_805727B0;

typedef struct Data803BCB88 {
    s32 v[6];
} Data803BCB88;

extern T_lbl_8056FFBC *gSlgWork;

static inline f32 ActorAddOffsetD63C(f32 base, f32 offset) {
    return base + offset;
}

s32 SlgGetCharCategory(s32);

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFBC *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

typedef struct UnkOffsetEntry {
    s32 id;
    f32 y;
} UnkOffsetEntry;

extern const UnkOffsetEntry lbl_803BCB28[12];

u32 SlgUnit_RemapResId(void *, s32);

typedef struct UnkVec3 {
    f32 x;
    f32 y;
    f32 z;
} UnkVec3;

static inline void UnkVec3_Set(UnkVec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
struct UnkSelection {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};
static inline void SelectionSet(UnkSelectionOwner *obj, s32 value) {
    obj->selection.v03(value, 1);
}

struct Unk4CC {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg); virtual void v07();
    virtual void v08(s32 arg);
};

M2C_UNK SlgUnit_Kill(s32);
M2C_UNK GnkPrintf(const void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_RestoreMotion(s32);
M2C_UNK SlgVoiceMan_Stop(s32, s32);

M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);

M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);
s32 fn_8010DA0C(void);
M2C_UNK SlgUnit_ResumeAbk(s32, s32);
M2C_UNK SlgUnit_PauseAbk(s32, s32);
static inline void *GetActorResourceA9B8(S_GetActorResourceA9B8_8010C708 *owner,s32 id) {
if(!owner->f21C) return 0;
u32 index=SlgUnit_RemapResId(owner,id);
GnuMdlInfo *data = (GnuMdlInfo *)(owner->f21C);
if(index>=data->f18->f8) return 0;
return &data->f1C[index];
}

static inline void *FindObject(s32 id) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnits_FindByCharId(void*,s32,s32);
    return (void *) SlgUnits_FindByCharId(&gSlgWork->f64, id, 0);
}

extern S8019C7D0 *gSlgMain;

static inline s32 GetFieldA8(void) {
    return (void *) gSlgMain != NULL ? ((s32)gSlgMain->fA8) : 0;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

extern void *SlgThinkTn2Zugazen_vtbl[];

extern const Str803BCBA0 SlgThinkTn2_strings;

void SlgMsgNode_OnMessage(void);

void SlgThinkBase_Phase4(void);

void SlgThinkBase_Phase3(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

M2C_UNK SlgUnit_CheckMdlNumber(s32, s32, s32, s32);

s32 SlgUnitStateLockon_IsRangeVisible(void);

void SlgUnitStateLockon_OnMessageThunk(s32 arg0);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

M2C_UNK SlgUnit_ctor(void *a);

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

extern const s32 lbl_803BCA40[];

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

static inline u8 *GetSlot_8010C708(u32 n) {
    extern T_lbl_8056FFBC *gSlgWork;
    return (u8 *) ((T_lbl_8056FFBC_2 *)((void *) gSlgWork))->f50->f20 + n * 0x17C;
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgThinkTn2Zugatakai_ShiftUnits(SlgThinkTn2Zugatakai *arg0) {
    s32 fn_801CC49C(void *, void *);
    void fn_801C16CC(void *, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK SlgUnit_SaveTurnStartPos(s32);
    void SlgThinkTn2Zugatakai_SnapToGround(S8010C890 *);
    extern const f32 lbl_80572780;
    extern const f32 lbl_80572784;
    struct {
        void *items[8];
        s32 spec[8];
    } buf;
    f32 f31, f30, x, z, y, f3, xs;
    T_fn_8010C708_obj2 *obj2;
    T_fn_8010C708_obj2 *obj1;
    u32 count;
    unsigned i;
    S8010C890 *p;
    u32 state, t;
    s32 neg, zero;

    zero = 0;
    neg = -1;
    buf.spec[0] = zero;
    buf.spec[1] = zero;
    buf.spec[3] = 8;
    buf.spec[4] = neg;
    buf.spec[5] = zero;
    buf.spec[6] = neg;
    buf.spec[7] = 4;
    buf.spec[2] = zero;
    count = fn_801CC49C(buf.items, buf.spec);
    f30 = lbl_80572780;
    f31 = lbl_80572784;
    for (i = 0; i < count; i++) {
        p = (S8010C890 *)buf.items[i];
        state = ((s32)p->f454);
        switch (state) { case 0: t=1; break; case 1: t=2; break; default: continue; }
        obj1 = (T_fn_8010C708_obj2 *)GetSlot_8010C708(state);
        obj2 = (T_fn_8010C708_obj2 *)GetSlot_8010C708(t);
        fn_801C16CC(p, t);
        f3 = obj2->f94;
        y = obj1->f94;
        f3 -= y;
        x = p->fBC;
        y = p->fC0;
        z = p->fC4;
        xs = x + f30;
        p->fBC = xs;
        y += f3;
        p->fC0 = y;
        p->fC4 = z + f30;
        p->fC8 = f31;
        p->fA4 |= 0x02000000;
        p->fB0 |= 0x40;
        SlgUnit_UpdateTransform(p);
        fn_801CAC58(p);
        p->fA4 |= 0x02000000;
        p->fB0 |= 0x40;
        SlgThinkTn2Zugatakai_SnapToGround(p);
        SlgUnit_UpdateTransform(p);
        SlgUnit_SaveTurnStartPos((s32) p);
    }
}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgThinkTn2Zugatakai_SnapToGround(S8010C890 *arg0) {
    s32 SlgMapSys_GetFieldGrid(void *, s32);
    s32 SlgGrid_FindFreePos(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    M2C_UNK SlgMain_ChangeField(void*,u32,s32);
    M2C_UNK fn_801CAC58(void *);
    extern S8019C7D0 *gSlgMain;
    extern T_lbl_8056FF68 *gSlgFlag;
    f32 sp8[4];
    s32 ret;
    u32 saved;

    ret = SlgMapSys_GetFieldGrid((void *) (gSlgMain != 0 ? ((s32)gSlgMain->f80) : 0), arg0->f454);
    if (ret != 0) {
        saved = gSlgFlag->f8;
        if (saved != (u32) arg0->f454) {
            SlgMain_ChangeField((void *) gSlgMain, arg0->f454, 0);
        }
        ret = ((s32 (*)(s32, f32 *, s32, Vec4 *, s32, s32, f32)) SlgGrid_FindFreePos)(ret, sp8, arg0->f238 + 0x294, (Vec4 *) (&arg0->fBC), 0, arg0->f45C, lbl_80572788);
        if (saved != (u32) arg0->f454) {
            SlgMain_ChangeField((void *) gSlgMain, saved, 0);
        }
        if (ret != 0) {
            arg0->fBC = sp8[0];
            arg0->fC0 = sp8[1];
            arg0->fC4 = sp8[2];
            arg0->fC8 = sp8[3];
            arg0->fA4 |= 0x02000000;
            arg0->fB0 |= 0x40;
            fn_801CAC58(arg0);
        }
    }
}
#pragma global_optimizer reset

s32 SlgUnitTn2_ctor(SlgUnitTn2 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
M2C_UNK SlgUnit_ctor(void *a); u32 SlgUnit_RemapResId(void *,s32);
s32 GnkNew(s32); s32 HyObject_ctor4(s32,s32,s32);
extern void *SlgUnitTn2_vtbl[];GnuMdlInfo *table; u32 index; GnuMdlInfo_entry *entry; T_fn_8010C9A0_value *value; void *obj;
SlgUnit_ctor(arg0);
arg0->f10=SlgUnitTn2_vtbl;
arg0->f34=&SlgUnitTn2_vtbl[14];
arg0->f4CC=0;
arg0->f4D0=lbl_8057278C;
arg0->f4D4=0;
arg0->f4D8=0;
if(arg0->f21C==NULL) value=0;
else {
index=SlgUnit_RemapResId(arg0,1);
table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry!=NULL) {
if(entry->f8<=1) value=0;
else value=(T_fn_8010C9A0_value *)&entry->f0[1];
} else value=0;
}
obj=(void *)GnkNew(0x150);
if(obj!=NULL) obj=(void *)HyObject_ctor4((s32)obj,value->f0,value->fC);
arg0->f4CC=(s32)obj;
return (s32)arg0;
}

void SlgUnitTn2_Kill(SlgUnit *arg0) {
    Obj80406E20V *child;

    SlgUnit_DeleteAbk((s32) arg0, 0x186A3);
    SlgUnit_DeleteAbk((s32) arg0, 0x186A0);
    child = (Obj80406E20V *)arg0->f4CC;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f4CC = 0;
    }
    SlgUnit_Kill((s32) arg0);
}

void SlgUnitTn2_Phase2Pre(SlgUnitTn2 *arg0) {
    extern T_lbl_8056FFBC *gSlgRoot;
    f32 dec;
    T_lbl_8056FFBC *p;

    IzTask_Phase2Pre(arg0);
    if (!(arg0->f4 & 0x40000000)) {
        if (arg0->f4D0 >= lbl_80572780) {
            p = gSlgRoot;
            if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                dec = lbl_80572780;
            } else {
                dec = p->f50;
            }
            arg0->f4D0 = arg0->f4D0 - dec;
            if (arg0->f4D0 <= lbl_80572780) {
                arg0->f4D0 = lbl_8057278C;
                if (arg0->f4CC != 0) {
                    HyObject_SetNodeFlag(arg0->f4CC, arg0->f4D4, 1);
                    HyObject_SetNodeFlag(arg0->f4CC, arg0->f4D8, 0);
                }
            }
        }
        if (((s32 (*)(void *)) fn_8010DA0C)(arg0) != 0) {
            SlgUnit_ResumeAbk((s32) arg0, 0x186A0);
            SlgUnit_ResumeAbk((s32) arg0, 0x1ADB2);
        } else {
            SlgUnit_PauseAbk((s32) arg0, 0x186A0);
            SlgUnit_PauseAbk((s32) arg0, 0x1ADB2);
        }
    }
}

void *SlgUnitTn2StateLockon_ctor(SlgUnitTn2StateLockon *);
void *SlgUnitTn2StateAtkSpecial_ctor(SlgUnitTn2StateAtkSpecial *);
s32 SlgUnitTn2_CreateState(SlgUnitTn2 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef void *(*CtorFn)(void *, void *, s32, s32, s32);
    void *p;
    SlgUnit *q;
    S801B3040 *eff;
    GnuMdlInfo *tbl;
    GnuMdlInfo_entry *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg0->f8C->f4 == arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (SlgUnit_FindFirstAbk((s32)arg0, 0x186A3) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = SlgUnit_RemapResId(arg0, 0x43);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = (GnuMdlInfo_entry *)NULL;
                    } else {
                        ent = &tbl->f1C[idx];
                    }
                    if (ent != NULL) {
                        if (ent->f9 <= 2) {
                            val = 0;
                        } else {
                            val = ent->f4 + 0x18;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0, val, 0x186A3, 1);
                if (eff != NULL) {
                    q = (SlgUnit *)arg0->f46C;
                    if (q != NULL) {
                        SlgUnit_UpdateTransform(q);
                        pos = q->f150;
                    } else {
                        SlgUnit_UpdateTransform(arg0);
                        pos = arg0->f150;
                    }
                    IzMtx_Copy(&eff->f114, pos);
                    eff->fE8 |= 2;
                }
            }
        } else {
            SlgUnit_DeleteAbk((s32)arg0, 0x186A3);
        }
    } else {
        SlgUnit_DeleteAbk((s32)arg0, 0x186A3);
    }
    switch (arg1) {
    case 9:
        p = GnkTask_New(0x70);
        if (p) p = ((CtorFn)SlgUnitTn2StateLockon_ctor)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 15:
        p = GnkTask_New(0xB0);
        if (p) p = ((CtorFn)SlgUnitTn2StateAtkSpecial_ctor)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}

void *SlgUnitTn2_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    extern void *SlgUnitTn2Thinker_vtbl[];
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = SlgUnitTn2Thinker_vtbl;
        temp_r3->f34 = &SlgUnitTn2Thinker_vtbl[14];
    }
    return temp_r3;
}

void SlgUnitTn2_PreDraw(SlgUnitTn2 *arg0) {
    s32 GnuCod_GetNodeMatrix(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_801B2934(void *, s32);
    M2C_UNK HyEnv_PushMatrix(s32);
    M2C_UNK HyEnv_PopMatrix(s32);
    M2C_UNK HyEnv_SetMatrix(s32, s32);
    M2C_UNK HyObject_Draw(s32);
    extern s32 gHyCurrentEnv;
    s32 temp_r3;

    if ((s32) arg0->f4CC != 0) {
        temp_r3 = GnuCod_GetNodeMatrix(arg0->f3EC, 1, 0);
        if (temp_r3 != 0) {
            fn_801B2934(arg0, arg0->f4CC);
            HyEnv_PushMatrix(gHyCurrentEnv);
            HyEnv_SetMatrix(gHyCurrentEnv, temp_r3);
            HyObject_Draw(arg0->f4CC);
            HyEnv_PopMatrix(gHyCurrentEnv);
        }
    }
}

void SlgUnitTn2_OnMessage(SlgUnitTn2 *arg0, s32 arg1) {
    void SlgUnitTn2_OnMsg00(SlgUnitTn2 *);
    void SlgUnitTn2_OnMsg43(void *);
    void SlgUnitTn2_OnMsg14(SlgUnitTn2 *);
    void SlgUnitTn2_OnMsg15(s32);
    void SlgUnitTn2_OnMsg10(SlgUnitTn2 *arg0);
    void SlgUnitTn2_OnMsg11(SlgUnitTn2 *);
    M2C_UNK SlgUnit_OnMessage(void *, s32);

    switch (arg1) {
    case 0x0:
        SlgUnitTn2_OnMsg00(arg0);
        break;
    case 0x10:
        SlgUnit_DeleteAbk((s32) arg0, 100000);
        if (arg0->f8C->f4 == arg0) {
            return;
        }
        break;
    case 0x11:
        SlgUnitTn2_OnMsg11(arg0);
        break;
    case 0x43:
        SlgUnitTn2_OnMsg43(arg0);
        break;
    case 0x14:
        SlgUnitTn2_OnMsg14(arg0);
        break;
    case 0x15:
        SlgUnitTn2_OnMsg15((s32) arg0);
        break;
    }
    SlgUnit_OnMessage(arg0, arg1);
    if (arg1 == 0x10) {
        SlgUnitTn2_OnMsg10(arg0);
    }
}

void SlgUnitTn2_OnMsg00(SlgUnitTn2 *arg0) {
    M2C_UNK SlgUnits_FindByCharId(void*,s32,s32);
    M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    void SlgUnitTn2_OnMsg11(SlgUnitTn2 *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    GnuMdlInfo_entry *entry;
    GnuMdlInfo *table;
    S801B3040 *obj;
    s32 value;
    u32 index;

    if (arg0->f4CC != 0) {
        if (SlgUnits_FindByCharId(&gSlgWork->f64, 0x1B5F, 0) != 0) {
            HyObject_SetNodeFlag(arg0->f4CC, 6, 1);
            HyObject_SetNodeFlag(arg0->f4CC, 5, 0);
        } else {
            HyObject_SetNodeFlag(arg0->f4CC, 5, 1);
            HyObject_SetNodeFlag(arg0->f4CC, 6, 0);
        }
        if (SlgUnits_FindByCharId(&gSlgWork->f64, 0x1B60, 0) != 0) {
            HyObject_SetNodeFlag(arg0->f4CC, 8, 1);
            HyObject_SetNodeFlag(arg0->f4CC, 7, 0);
        } else {
            HyObject_SetNodeFlag(arg0->f4CC, 7, 1);
            HyObject_SetNodeFlag(arg0->f4CC, 8, 0);
        }
        if (SlgUnits_FindByCharId(&gSlgWork->f64, 0x1B61, 0) != 0) {
            HyObject_SetNodeFlag(arg0->f4CC, 4, 1);
            HyObject_SetNodeFlag(arg0->f4CC, 3, 0);
        } else {
            HyObject_SetNodeFlag(arg0->f4CC, 3, 1);
            HyObject_SetNodeFlag(arg0->f4CC, 4, 0);
        }
        if (SlgUnits_FindByCharId(&gSlgWork->f64, 0x1B62, 0) != 0) {
            HyObject_SetNodeFlag(arg0->f4CC, 2, 1);
            HyObject_SetNodeFlag(arg0->f4CC, 1, 0);
        } else {
            HyObject_SetNodeFlag(arg0->f4CC, 1, 1);
            HyObject_SetNodeFlag(arg0->f4CC, 2, 0);
        }
    }
    if (gSlgFlag->f244 != 0) {
        if (arg0->f21C == NULL) {
            value = 0;
        } else {
            index = SlgUnit_RemapResId(arg0, 0x47);
            table = arg0->f21C;
            if (index >= table->f18->f8) {
                entry = 0;
            } else {
                entry = &table->f1C[index];
            }
            if (entry != NULL) {
                if (entry->f9 == 0) {
                    value = 0;
                } else {
                    value = entry->f4;
                }
            } else {
                value = 0;
            }
        }
        obj = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0, value, 0x1ADB2, 0);
        if (obj != NULL) {
            SlgUnit_UpdateTransform(arg0);
            IzMtx_Copy(&obj->f114, &arg0->f150);
            obj->fE8 |= 2;
        }
    }
    SlgUnit_DeleteAbk((s32)arg0, 0x186A0);
    SlgUnitTn2_OnMsg11(arg0);
}

void SlgUnitTn2_OnMsg43(SlgUnitTn2 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f6C *other;

    other = gSlgWork->f6C;
    if (other != NULL) {
        switch (other->f94) {
        case 0x1B5F:
            arg0->f4D0 = lbl_80572790;
            arg0->f4D4 = 5;
            arg0->f4D8 = 6;
            break;
        case 0x1B60:
            arg0->f4D0 = lbl_80572790;
            arg0->f4D4 = 7;
            arg0->f4D8 = 8;
            break;
        case 0x1B61:
            arg0->f4D0 = lbl_80572790;
            arg0->f4D4 = 3;
            arg0->f4D8 = 4;
            break;
        case 0x1B62:
            arg0->f4D0 = lbl_80572790;
            arg0->f4D4 = 1;
            arg0->f4D8 = 2;
            break;
        }
    }
}

typedef struct T_lbl_8056FFBC_6 {
    u8 pad0[0x6C];
    void* f6C;
} T_lbl_8056FFBC_6;
void SlgUnitTn2_OnMsg14(SlgUnitTn2 *arg0) {
u32 SlgUnit_RemapResId(void *,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
M2C_UNK SlgUnit_UpdateTransform(void *);
M2C_UNK IzMtx_Copy(void *,void *);
M2C_UNK SlgUnits_FindByCharId(void*,s32,s32);
M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_6 *lbl_8056FFBC_s = (T_lbl_8056FFBC_6 *)gSlgWork;
GnuMdlInfo_entry *entry; S801B3040 *effect; GnuMdlInfo *table;
u32 index;
s32 value;
if (lbl_8056FFBC_s->f6C == arg0) {
if (!arg0->f21C) value = 0;
else {
index = SlgUnit_RemapResId(arg0,0x43);
table = arg0->f21C;
if (index >= table->f18->f8) entry = 0;
else entry = &table->f1C[index];
if (entry) { if (entry->f9 == 0) value = 0; else value = entry->f4; }
else value = 0;
}
effect = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0,value,0x186A2,1);
SlgUnit_UpdateTransform(arg0);
IzMtx_Copy(&effect->f114,&arg0->f150);
effect->fE8 |= 2;
if (!arg0->f21C) value = 0;
else {
index = SlgUnit_RemapResId(arg0,0x44);
table = arg0->f21C;
if (index >= table->f18->f8) entry = 0;
else entry = &table->f1C[index];
if (entry) { if (entry->f9 == 0) value = 0; else value = entry->f4; }
else value = 0;
}
effect = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0,value,0x186A1,0);
SlgUnitAbk_AttachToUnit(effect,arg0->f90,-1);
if (SlgUnits_FindByCharId(&gSlgWork->f64,0x1b5f,0)) ((V4*)&effect->f14)->v03(0x1450,1);
if (SlgUnits_FindByCharId(&gSlgWork->f64,0x1b60,0)) ((V4*)&effect->f14)->v03(0x13ec,1);
if (SlgUnits_FindByCharId(&gSlgWork->f64,0x1b61,0)) ((V4*)&effect->f14)->v03(0x1518,1);
if (SlgUnits_FindByCharId(&gSlgWork->f64,0x1b62,0)) ((V4*)&effect->f14)->v03(0x14b4,1);
if (SlgUnits_FindByCharId(&gSlgWork->f64,0x1b63,0)) ((V4*)&effect->f14)->v03(0x15e0,1);
if (SlgUnits_FindByCharId(&gSlgWork->f64,0x1b64,0)) ((V4*)&effect->f14)->v03(0x157c,1);
SlgSePlay(0x4f,0,1,-1,lbl_80572780);
}
}

void SlgUnitTn2_OnMsg15(s32 arg0) {
    extern T_lbl_8056FFBC *gSlgWork;

    if ((u32) ((s32)gSlgWork->f6C) == (u32) arg0) {
        SlgUnit_DeleteAbk(arg0, 0x186A2);
        SlgUnit_DeleteAbk(arg0, 0x186A1);
    }
}

typedef struct T_fn_8010D63C_f68 {
    u8 pad0[0x3B4];
    s32 f3B4;
} T_fn_8010D63C_f68;
void SlgUnitTn2_OnMsg10(SlgUnitTn2 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    const UnkOffsetEntry *entry;
    T_lbl_8056FFBC_fBB4 *other;
    T_lbl_8056FFBC_fBB4_f46C *obj;
    UnkVec3 *pos;
    f32 y;
    s32 i;

    if (gSlgWork->f68->f3B4 == 0) {
        entry = lbl_803BCB28;
        other = gSlgWork->fBB4;
        for (i = 0; i < 12; i++, entry++) {
            if (entry->id == other->f94) {
                obj = other->f46C;
                obj = (T_lbl_8056FFBC_fBB4_f46C *)(obj != NULL ? ((void *)obj) : other);
                pos = (UnkVec3 *) (&obj->fBC);
                y = ActorAddOffsetD63C(pos->y, entry->y);
                UnkVec3_Set(pos, pos->x + lbl_80572780, y, pos->z + lbl_80572780);
                obj->fC8 = lbl_80572784;
                obj->fA4 |= 0x02000000;
                obj->fB0 |= 0x40;
                return;
            }
        }
    }
}

void SlgUnitTn2_OnMsg11(SlgUnitTn2 *arg0) {
    s32 SlgUnitTn2_AttachPartEffect(SlgUnitTn2 *, s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    extern const Data803BCB88 lbl_803BCB88;
    Data803BCB88 tbl = lbl_803BCB88;
    s32 count;
    UnkSelectionOwner *obj;
    s32 idx;

    count = 0;
    if (SlgUnitTn2_AttachPartEffect(arg0, 0x1B5F) != 0) {
        count = 1;
    }
    if (SlgUnitTn2_AttachPartEffect(arg0, 0x1B60) != 0) {
        count++;
    }
    if (SlgUnitTn2_AttachPartEffect(arg0, 0x1B61) != 0) {
        count++;
    }
    if (SlgUnitTn2_AttachPartEffect(arg0, 0x1B62) != 0) {
        count++;
    }
    if (SlgUnitTn2_AttachPartEffect(arg0, 0x1B63) != 0) {
        count++;
    }
    if (SlgUnitTn2_AttachPartEffect(arg0, 0x1B64) != 0) {
        count++;
    }
    obj = (UnkSelectionOwner *) SlgUnit_FindFirstAbk((s32)arg0, 0x186A0);
    if (obj != NULL) {
        if (count != 0) {
            idx = count - 1;
            obj->selection.v03(tbl.v[idx], 1);
        } else {
            SlgUnit_DeleteAbk((s32)arg0, 0x186A0);
        }
    }
}

s32 SlgUnitTn2_AttachPartEffect(SlgUnitTn2 *arg0,s32 arg1) {
s32 SlgUnitTn2_GetPartIndex(s32,s32);
s32 SlgUnits_FindByCharId(void*,s32,s32);
s32 SlgUnit_FindFirstAbk(s32,s32);
u32 SlgUnit_RemapResId(void *,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
u32 GnuValue_GetInt(void *);
extern T_lbl_8056FFBC *gSlgWork;
UnkSelectionOwner *p; GnuMdlInfo_entry *entry; T_fn_8010D838_actor *actor; GnuMdlInfo *table;
u32 index;
s32 value;
if((u32)SlgUnitTn2_GetPartIndex((s32)arg0,arg1)>5) return 0;
actor=(T_fn_8010D838_actor *)SlgUnits_FindByCharId(&gSlgWork->f64, arg1, 0);
if(!actor) return 0;
p=(UnkSelectionOwner *)SlgUnit_FindFirstAbk((s32)arg0,0x186A0);
if(!p) {
if(!arg0->f21C) value=0;
else {
index=SlgUnit_RemapResId(arg0,0x44);
table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {
if(entry->f9<=1U) value=0;
else value=entry->f4+12;
} else value=0;
}
p=(UnkSelectionOwner *)SlgUnit_CreateAbkFromDesc(arg0,value,0x186A0,0);
SlgUnitAbk_AttachToUnit(p,arg0->f90,-1);
}
if(!p) return 0;
SelectionSet(p,GnuValue_GetInt((u8*)actor->f238+0x7AC));
return 1;
}

s32 SlgUnitTn2_GetPartIndex(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0x1B5F:
        return 0;
    case 0x1B60:
        return 1;
    case 0x1B61:
        return 2;
    case 0x1B62:
        return 3;
    case 0x1B63:
        return 4;
    case 0x1B64:
        return 5;
    default:
        return -1;
    }
}

s32 fn_8010DA0C(void) {
    s32 fn_801C1BB8(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    S801C1BB8 *p;

    if (gSlgWork->f44 != 0) {
        return 0;
    }
    p = (S801C1BB8 *)gSlgWork->f68;
    if (p != NULL && p->f94 == 0x1B66) {
        if (p->f3F8 == 0x1A) {
            return 0;
        }
        if (fn_801C1BB8(p) == 0xA) {
            return 0;
        }
    }
    return 1;
}

void *SlgUnitTn2StateLockon_ctor(SlgUnitTn2StateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_ctor(void *);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    extern void *SlgUnitTn2StateLockon_vtbl[];
    GnuMdlInfo *table;
    u32 index;
    s32 value;
    GnuMdlInfo_entry *entry;
    Obj803FBBA0_f4C *obj;
    SlgUnit *actor;
    SlgUnit *owner;
    void *pos;

    SlgUnitStateLockon_ctor(arg0);
    arg0->f10 = SlgUnitTn2StateLockon_vtbl;
    arg0->f34 = &SlgUnitTn2StateLockon_vtbl[14];
    obj = (Obj803FBBA0_f4C *)arg0->f4C;
    if (obj->f3B4 != 3) {
        return arg0;
    }
    SlgUnit_DeleteAbk((s32) obj, 0x2B);
    obj = (Obj803FBBA0_f4C *)arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(obj, 0x2B);
        table = obj->f21C;
        if (index >= table->f18->f8) {
            entry = 0;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                value = 0;
            } else {
                value = entry->f4;
            }
        } else {
            value = 0;
        }
    }
    obj = (Obj803FBBA0_f4C *)SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x1ADB1, 0);
    actor = (SlgUnit *)arg0->f4C;
    owner = (SlgUnit *)actor->f46C;
    if (owner != NULL) {
        SlgUnit_UpdateTransform(owner);
        pos = owner->f150;
    } else {
        SlgUnit_UpdateTransform(actor);
        pos = actor->f150;
    }
    IzMtx_Copy(&obj->f114, pos);
    obj->fE8 |= 2;
    return arg0;
}

void SlgUnitTn2StateLockon_Kill(SlgUnitStateLockon *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateLockon_Kill(void *);

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x1ADB1);
    SlgUnitStateLockon_Kill(arg0);
}

void *SlgUnitTn2StateAtkSpecial_ctor(SlgUnitTn2StateAtkSpecial *arg0) {
    M2C_UNK SlgUnitStateAtkSpecial_ctor();
    extern void *SlgUnitTn2StateAtkSpecial_vtbl[];

    SlgUnitStateAtkSpecial_ctor();
    arg0->f10 = SlgUnitTn2StateAtkSpecial_vtbl;
    arg0->f34 = &SlgUnitTn2StateAtkSpecial_vtbl[14];
    arg0->fA4 = 0;
    arg0->fA8 = lbl_80572780;
    arg0->fAC = lbl_8057278C;
    return arg0;
}

void SlgUnitTn2StateAtkSpecial_Exit(void) {
    M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
    s32 fn_801CC724(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    void **var_r31;
    u32 temp_r30;
    u32 var_r29;
    T_fn_8010DC68_temp_r28 *temp_r28;
    T_lbl_8056FFBC_fBB4 *temp_r3;

    ((M2C_UNK (*)(void))SlgUnitStateAtkSpecial_Slot4C)();
    var_r29 = 0;
    temp_r30 = gSlgWork->f3B4;
    var_r31 = &gSlgWork->f228;
    while (var_r29 < temp_r30) {
        temp_r28 = (T_fn_8010DC68_temp_r28 *)(*var_r31);
        if (fn_801CC724(temp_r28->f94) == 6) {
            temp_r28->fB0 &= ~4;
        }
        var_r31++;
        var_r29++;
    }
    temp_r3 = gSlgWork->fBB4;
    if (temp_r3 != NULL) {
        temp_r3->fB4 &= ~2;
    }
}

void SlgUnitTn2StateAtkSpecial_Phase1Pre(SlgUnitTn2StateAtkSpecial *arg0) {
    void SlgUnitStateAtkSpecial_Phase1Pre(void);
    void fn_8010DFFC(volatile SlgUnitTn2StateAtkSpecial *);
    s32 fn_801CC724(s32);
    void SlgMapSys_StartFade(s32, f32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FFBC *gSlgRoot;
    extern S8019C7D0 *gSlgMain;
    extern const f32 lbl_80572780;
    extern const f32 lbl_8057278C;
    extern const f32 lbl_80572794;
    extern const f32 lbl_80572798;
    extern const f32 lbl_8057279C;
    extern const f32 lbl_805727A0;
    u32 count;
    void **base;
    f32 f1, f2;

    SlgUnitStateAtkSpecial_Phase1Pre();
    if (!(arg0->f4 & 0x40000000)) {
        if (arg0->fA4 == 1) {
            f1 = arg0->fA8;
            count = gSlgWork->f3B4;
            base = (void **) (&gSlgWork->f228);
            if (f1 >= lbl_80572794) {
                u32 i;
                for (i = 0; i < count; i++) {
                    T_fn_8010DD08_obj *obj = (T_fn_8010DD08_obj *)base[i];
                    if (fn_801CC724(obj->f94) == 6) {
                        obj->fB0 &= ~4;
                    }
                }
            } else if (f1 >= lbl_80572798) {
                T_fn_8010DD08_obj *obj;
                u32 i;
                for (i = 0; i < count; i++) {
                    obj = (T_fn_8010DD08_obj *)base[i];
                    if (fn_801CC724(obj->f94) == 6) {
                        obj->fB0 |= 4;
                    }
                }
            }
            if (!(arg0->fA8 < lbl_8057279C)) {
                fn_8010DFFC(arg0);
                arg0->fA4++;
            }
        }
        if (lbl_8057278C != arg0->fAC) {
            if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                f2 = lbl_80572780;
            } else {
                f2 = gSlgRoot->f50;
            }
            f1 = arg0->fAC - f2;
            arg0->fAC = f1;
            if (f1 < lbl_80572780) {
                arg0->fAC = lbl_8057278C;
                SlgMapSys_StartFade((void *) gSlgMain != NULL ? ((s32)gSlgMain->f80) : 0, lbl_80572780, lbl_805727A0);
            }
        }
    }
}

void SlgUnitTn2StateAtkSpecial_Phase4Pre(SlgUnitTn2StateAtkSpecial *arg0) {
    M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
    extern T_lbl_8056FFBC *gSlgRoot;
    f32 v;
    T_lbl_8056FFBC *p;

    SlgUnitStateAtkSpecial_Phase4Pre(arg0);
    p = gSlgRoot;
    if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80572780;
    } else {
        v = p->f50;
    }
    arg0->fA8 = arg0->fA8 + v;
}

typedef struct T_fn_8010DEF8_deref_var_r30 {
    u8 pad0[0x94];
    s32 f94;
} T_fn_8010DEF8_deref_var_r30;
void SlgUnitTn2StateAtkSpecial_Slot78(SlgUnitTn2StateAtkSpecial *arg0) {
    s32 SlgGetCharCategory(s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    void *SlgUnit_FindNextAbk(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    void **var_r30;
    u32 temp_r29;
    u32 var_r28;
    s32 flag;
    T_fn_8010DEF8_temp_r3 *temp_r3;

    var_r28 = 0;
    temp_r29 = ((s32)gSlgWork->f3B4);
    var_r30 = &gSlgWork->f228;
    while (var_r28 < temp_r29) {
        flag = SlgGetCharCategory(((T_fn_8010DEF8_deref_var_r30 *)(*var_r30))->f94) == 0;
        if (flag || ((T_fn_8010DEF8_deref_var_r30 *)(*var_r30))->f94 == 0x271A) {
            temp_r3 = (T_fn_8010DEF8_temp_r3 *)(*var_r30);
            temp_r3->fB0 |= 1;
        }
        var_r30++;
        var_r28++;
    }
    temp_r3 = (T_fn_8010DEF8_temp_r3 *)SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x21);
    if (temp_r3 != NULL) {
        if (temp_r3->f104 == 1) {
            temp_r3->fE8 |= 0x80;
        } else {
            temp_r3 = (T_fn_8010DEF8_temp_r3 *)SlgUnit_FindNextAbk((s32)arg0->f4C);
            if (temp_r3->f104 == 1) {
                temp_r3->fE8 |= 0x80;
            }
        }
    }
    arg0->fA8 = lbl_80572780;
    arg0->fA4 = 1;
    arg0->fAC = lbl_805727A4;
}

void fn_8010DFFC(volatile SlgUnitTn2StateAtkSpecial *arg0) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_80572780;
    extern const f32 lbl_80572784;
    extern const T_lbl_803C4918 lbl_803C4918;
    SlgUnitChar30004 *q;
    T_lbl_8056FFBC_fD40 *t;
    void *cur;
    T_fn_8010DFFC_actor *actor;
    u32 count;
    void **p;
    u32 i;
    f32 c3, c2, c1, c0;

    if (!(arg0->f4 & 1)) {
        q = arg0->f4C;
        arg0->f4 |= 1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        q->fB0 |= 4;
        q = arg0->f4C;
        q->fB0 |= 0x80000000;
        q = arg0->f4C;
        q->fBC = lbl_80572780;
        q->fC0 = lbl_80572780;
        q->fC4 = lbl_80572780;
        q->fC8 = lbl_80572784;
        q->fA4 |= 0x2000000;
        q->fB0 |= 0x40;
        SlgUnit_UpdateTransform(arg0->f4C);
        count = gSlgWork->fBB0;
        p = (void **) (&gSlgWork->fBB4);
        c0 = lbl_803C4918.f0;
        c1 = lbl_803C4918.f4;
        c2 = lbl_803C4918.f8;
        c3 = lbl_803C4918.fC;
        for (i = 0; i < count; p++, i++) {
            t = gSlgWork->fD40;
            if (t != NULL) {
                cur = t->f0;
            } else {
                cur = NULL;
            }
            actor = (T_fn_8010DFFC_actor *)(*p);
            if (cur != actor) {
                actor->fB0 |= 1;
            } else {
                actor->fB0 &= ~1;
                actor = (T_fn_8010DFFC_actor *)(*p);
                actor->fB4 |= 2;
                actor = (T_fn_8010DFFC_actor *)(*p);
                actor->fBC = c0;
                actor->fC0 = c1;
                actor->fC4 = c2;
                actor->fC8 = c3;
                actor->fA4 |= 0x2000000;
                actor->fB0 |= 0x40;
                actor = (T_fn_8010DFFC_actor *)(*p);
                actor->fEC = 0;
                actor->fF0 = 0x8000;
                actor->fF4 = 0;
                actor->fF8 = count;
                actor->fA4 |= 0x2000000;
                actor->fB0 |= 0x40;
                SlgUnit_UpdateTransform(*p);
            }
        }
    }
}

s32 SlgUnitTn2Thinker_IsThinkEnabled(SlgUnitTn2Thinker *arg0, s32 arg1) {
    s32 SlgUnit_FindFirstAbk(s32, s32);
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

    switch (arg1) {
    case 10:
        if (SlgUnit_FindFirstAbk(arg0->f4C, 0x1ADB2) != 0) {
            return 0;
        }
        return arg0->f8C == 0;
    case 11:
        if (SlgUnit_FindFirstAbk(arg0->f4C, 0x1ADB2) == 0) {
            return 0;
        }
        return arg0->f88 == 0;
    default:
        return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
    }
}

#pragma push
/* SlgThinkTn2Zugazen_ctor is a C++ constructor (compiled as __ct__12Task8010E278FPvl, aliased to SlgThinkTn2Zugazen_ctor in ldscript.tpl;
   SlgUnitTn2Thinker_CreateThink creates it with `new`): base constructor SlgThinkBase_ctor, then the compiler's two vtable stores
   (SlgThinkTn2Zugazen_vtbl at 0x10, +0xC at 0x14), then the body. */
struct TaskA801474CC {
    u8 pad00[0x10];
    virtual void a00();
};
struct TaskB801474CC {
    virtual ~TaskB801474CC();
};
struct Task801474CC : TaskA801474CC, TaskB801474CC {
    u8 pad18[0x2C - 0x18];
    void *unk2C;
    u8 pad30[0x34 - 0x30];
    Task801474CC(void *arg1, s32 kind, s32 arg2);
};
struct Task8010E278 : Task801474CC {
    s32 unk34;
    f32 unk38;
    Task8010E278(void *arg1, s32 arg2);
    virtual void a00();
};
extern T_lbl_8056FF68 *gSlgFlag;
typedef struct T_Task8010E278__Task8010E278_obj {
    u8 pad0[0x7E];
    s16 f7E;
    u8 pad80[0x19C];
    void * f21C;
} T_Task8010E278__Task8010E278_obj;



typedef struct T_Task8010E278__Task8010E278_p {
    u8 p0[0x14];
    u8 f14[0xD4];
    u32 fE8;
} T_Task8010E278__Task8010E278_p;

Task8010E278::Task8010E278(void *arg1, s32 arg2) : Task801474CC(arg1, 0xA, arg2) {    Obj80406E20V *unk2C_s;

    GnuMdlInfo *table;
    u32 index;
    s32 value;
    GnuMdlInfo_entry *entry;
    T_Task8010E278__Task8010E278_obj *obj;
    S801B3040 *p;
    SlgUnit *actor;

    unk34 = 0;
    unk38 = lbl_80572780;
    SlgUnit_DeleteAbk((s32) unk2C, 0x1ADB2);
    obj = (T_Task8010E278__Task8010E278_obj *)unk2C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(obj, 0x47);
        table = (GnuMdlInfo *)obj->f21C;
        if (index >= table->f18->f8) {
            entry = 0;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                value = 0;
            } else {
                value = entry->f4;
            }
        } else {
            value = 0;
        }
    }
    p = (S801B3040 *)SlgUnit_CreateAbkFromDesc(unk2C, value, 0x1ADB2, 0);
    ((V4 *)&p->f14)->v03(0x7D0, 1);
    actor = (SlgUnit *)unk2C;
    SlgUnit_UpdateTransform(actor);
    IzMtx_Copy(&p->f114, actor->f150);
    p->fE8 |= 2;
    obj = (T_Task8010E278__Task8010E278_obj *)unk2C;
    fn_801BFED8(obj, obj->f7E);
    unk2C_s = (Obj80406E20V *)unk2C;
    unk2C_s->m801BE074(0x19, 1, -1);
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f244 = 1;
    }
    GnkPrintf((SlgThinkTn2_strings.s0));
}
#pragma pop

M2C_UNK SlgThinkTn2Zugazen_dtor(SlgThinkTn2Zugazen *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(const void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkTn2Zugazen_vtbl);
        arg0->f14 = (u8 *)&SlgThinkTn2Zugazen_vtbl[3];
        GnkPrintf((SlgThinkTn2_strings.s0) + 0x20, SlgThinkTn2_strings.s0, SlgThinkTn2Zugazen_vtbl);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgThinkTn2Zugazen_Execute(SlgThinkTn2Zugazen *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern const f32 lbl_80572780;
    extern const f32 lbl_805727A0;
    extern const f32 lbl_805727A8;
    f32 dt;
    s32 flag;
    T_lbl_8056FFBC *p;
    S801B3040 *obj;

    switch (arg0->f34) {
    case 0:
        if (lbl_805727A0 <= arg0->f38) {
            if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
                flag = 0;
            } else {
                flag = (gSlgPadSys->f80 & 0x200020) != 0;
            }
            if (flag) {
                obj = (S801B3040 *) SlgUnit_FindFirstAbk((s32) arg0->f2C, 0x1ADB2);
                ((Unk4CC *) &obj->f14)->v06(0x7D0);
                arg0->f34++;
                break;
            }
        }
        if (arg0->f38 < lbl_805727A8) {
            break;
        }
        arg0->f34++;
    case 1:
        arg0->f2C->m801BE0F0(0x19);
        if (lbl_8056FF6C == 0) {
            gSlgFlag->f240 = 1;
        }
        arg0->f34++;
        break;
    case 2:
        if (lbl_8056FF6C == 0) {
            gSlgFlag->f240 = 0;
        }
        p = (T_lbl_8056FFBC *)gSlgWork;
        flag = 0;
        if (p->f4 != 0
            || p->f8 != 0) {
            flag = 1;
        }
        if (flag == 0) {
            arg0->f4 |= 0x08000000;
        }
        break;
    }
    p = gSlgRoot;
    if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        dt = lbl_80572780;
    } else {
        dt = p->f50;
    }
    arg0->f38 += dt;
}

s32 SlgThinkTn2Zugatakai_ctor(SlgThinkTn2Zugatakai *self, void *arg1, s32 arg2) {
    extern void *SlgThinkTn2Zugatakai_vtbl[];
    extern T_lbl_8056FF68 *gSlgFlag;
    M2C_UNK SlgUnit_SetMotion(void *, s32);
    M2C_UNK SlgVoiceMan_Play(s32, s32, s32, f32);
    T_fn_8010E650_entry *entry;
    T_fn_8010E650_entry_f0 *p;
    void *res;
    s32 obj;

    SlgThinkBase_ctor(self, (s32) arg1, 0xB, arg2);
    obj = (s32)self->f2C;
    self->f10 = SlgThinkTn2Zugatakai_vtbl;
    self->f14 = &SlgThinkTn2Zugatakai_vtbl[3];
    self->f34 = 0;
    self->f38 = lbl_80572780;
    SlgUnit_CheckMdlNumber(obj, 0x45, 0, -1);
    res = FindObject(0x1B65);
    if (res != NULL) {
        entry = (T_fn_8010E650_entry *)GetActorResourceA9B8((S_GetActorResourceA9B8_8010C708 *)self->f2C, 0x46);
        if (entry->f8 == 0) {
            p = 0;
        } else {
            p = entry->f0;
        }
        SlgUnit_SetMotion(res, p->f4);
    }
    SlgUnit_DeleteAbk((s32)self->f2C, 0x1ADB2);
    SlgUnit_PauseAbk((s32)self->f2C, 0x186A0);
    ((Obj80406E20V *)self->f2C)->m801BE074(0x1A, 1, -1);
    SlgVoiceMan_Play(GetFieldA8(),
                self->f2C->f238_p->f5E4, 0,
                self->f2C->f238_p->f5E8);
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f244 = 0;
    }
    GnkPrintf((SlgThinkTn2_strings.s0) + 0x3E);
    return (s32) self;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
M2C_UNK SlgThinkTn2Zugatakai_dtor(SlgThinkTn2Zugatakai *arg0, s32 arg1) {
    extern void *SlgThinkTn2Zugatakai_vtbl[];
    extern const Str803BCBA0 SlgThinkTn2_strings;
    S8019C7D0 *g;
    s32 p;

    if (arg0 != NULL) {
        arg0->f10 = SlgThinkTn2Zugatakai_vtbl;
        arg0->f14 = &SlgThinkTn2Zugatakai_vtbl[3];
        p = (s32) FindObject(0x1B65);
        if (p != 0) {
            SlgUnit_RestoreMotion(p);
        }
        SlgUnit_ResumeAbk((s32)arg0->f2C, 0x186A0);
        ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x1A);
        g = gSlgMain;
        if ((g ? ((s32)g->fA8) : 0) != 0) {
            SlgVoiceMan_Stop(g ? ((s32)gSlgMain->fA8) : 0,
                        arg0->f2C->f238_p->f5E4);
        }
        GnkPrintf(((u8 *)(SlgThinkTn2_strings.s0)) + 0x60);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgThinkTn2Zugatakai_Execute(SlgThinkTn2Zugatakai *arg0) {
void SlgThinkTn2Zugatakai_RunOnce(SlgThinkTn2Zugatakai *);
extern const f32 lbl_80572780;
extern const f32 lbl_805727A0;
extern const f32 lbl_805727AC;
extern const f32 lbl_805727B0;
f32 dt; s32 flag; SlgFreeCursorUnit *p;
switch(arg0->f34){
case 0:
p=arg0->f2C;
fn_801BFED8(p,p->f7E);
arg0->f38=lbl_80572780;
arg0->f34++;
case 1:
if(lbl_805727A0<=arg0->f38){
if(!gSlgPadSys || !SlgPadSys_IsInputEnabled()) flag=0;
else flag=(gSlgPadSys->f80&0x200020)!=0;
if(flag){
SlgThinkTn2Zugatakai_RunOnce(arg0);
arg0->f34++;
break;
}}
if(arg0->f38>=lbl_805727AC) SlgThinkTn2Zugatakai_RunOnce(arg0);
if(arg0->f38<lbl_805727B0) break;
arg0->f34++;
case 2:
arg0->f4|=0x08000000;
break;
}
if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000U) dt=lbl_80572780;
else dt=gSlgRoot->f50;
arg0->f38+=dt;
}
void SlgThinkTn2Zugatakai_RunOnce(SlgThinkTn2Zugatakai *arg0) {
    if (arg0->f4 & 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return;
    }
    arg0->f4 |= 1;
    SlgThinkTn2Zugatakai_ShiftUnits(arg0);
}

s32 SlgUnitTn2Thinker_GetThinkCost(void *arg0, s32 arg1) {
    s32 SlgThinkCtrl_GetThinkCost(void *, s32);

    switch (arg1) {
    case 10:
        return 0;
    case 11:
        return 0;
    default:
        return SlgThinkCtrl_GetThinkCost(arg0, arg1);
    }
}

s32 SlgUnitTn2Thinker_CreateThink(SlgUnitTn2Thinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    s32 SlgThinkTn2Zugazen_ctor(s32, void *, s32);
    SlgThinkTn2Zugatakai *p;
    void *q;

    switch (arg1) {
    case 10:
        p = (SlgThinkTn2Zugatakai *)(GnkNew(0x3C));
        if (p != 0) {
            q = arg0;
            if (arg0 != NULL) {
                q = &arg0->f34;
            }
            p = (SlgThinkTn2Zugatakai *)(SlgThinkTn2Zugazen_ctor((s32)p, q, arg0->f4C));
        }
        return (s32)p;
    case 11:
        p = (SlgThinkTn2Zugatakai *)(GnkNew(0x3C));
        if (p != 0) {
            q = arg0;
            if (arg0 != NULL) {
                q = &arg0->f34;
            }
            p = (SlgThinkTn2Zugatakai *)(SlgThinkTn2Zugatakai_ctor(p, q, arg0->f4C));
        }
        return (s32)p;
    }
    return 0;
}

M2C_UNK SlgUnitTn2_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTn2StateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTn2StateAtkSpecial_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTn2Thinker_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitStateBase *p;

    p = arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(&p->f34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgUnitTn2_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn2_dtor(SlgUnit *, s32);
    SlgUnitTn2_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

void SlgUnitTn2_OnMessageThunk(s32 arg0) {
    void SlgUnitTn2_OnMessage(SlgUnitTn2 *arg0, s32 arg1);
    ((void (*)(s32))SlgUnitTn2_OnMessage)(arg0 - 0x34);
}

void SlgUnitTn2StateLockon_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitTn2StateLockon_dtor(SlgUnitStateBase *, s32);
    ((M2C_UNK (*)(s32))SlgUnitTn2StateLockon_dtor)(arg0 - 0x34);
}

void SlgUnitTn2StateAtkSpecial_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitTn2StateAtkSpecial_dtor(SlgUnitStateBase *, s32);
    ((M2C_UNK (*)(s32))SlgUnitTn2StateAtkSpecial_dtor)(arg0 - 0x34);
}

void SlgThinkTn2Zugazen_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkTn2Zugazen_dtor(SlgThinkTn2Zugazen *, s32);
    SlgThinkTn2Zugazen_dtor((SlgThinkTn2Zugazen *)(arg0 - 0x14), arg1);
}

void SlgThinkTn2Zugatakai_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkTn2Zugatakai_dtor(SlgThinkTn2Zugatakai *, s32);
    SlgThinkTn2Zugatakai_dtor((SlgThinkTn2Zugatakai *)(arg0 - 0x14), arg1);
}

void SlgUnitTn2Thinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTn2Thinker_dtor(SlgUnitStateBase *, s32);
    SlgUnitTn2Thinker_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgUnitTn2Arm_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitTn2Arm_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitTn2Arm_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * SlgUnitTn2Arm_ctor(void *arg0);

M2C_UNK SlgVoiceMan_Play(s32, s32, s32, f32);

void *SlgUnit_FindNextAbk(s32 a);

M2C_UNK fn_801B7410(void *);

s32 SlgGrid_FindFreePos(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* data (moved from auto_data/data_803FBA68.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void SlgThinkCtrl_Phase2Pre();
extern void IzTask_Phase2Post();
extern void SlgThinkCtrl_Phase3Pre();
extern void IzTask_Phase3Post();
extern void SlgThinkCtrl_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgThinkCtrl_Kill();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgThinkCtrl_EvaluateTarget();

extern void SlgUnitStateAtkSpecial_Phase3Pre();
extern void SlgUnitStateAtkSpecial_Slot80();
extern void SlgUnitStateLockon_Phase2Pre();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Procedure();
extern void SlgUnitStateLockon_Slot5C();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();

extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void IzTask_Phase4Pre();
extern void SlgUnit_Phase4Post();

extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_Draw();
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
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void fn_801C0258();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
void *SlgUnitTn2Thinker_vtbl[23] = {
    0, 0, &SlgUnitTn2Thinker_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgThinkCtrl_Phase2Pre, &IzTask_Phase2Post, &SlgThinkCtrl_Phase3Pre,
    &IzTask_Phase3Post, &SlgThinkCtrl_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgThinkCtrl_Kill, 0, 0,
    &SlgUnitTn2Thinker_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitTn2Thinker_CreateThink,
    &SlgUnitTn2Thinker_IsThinkEnabled, &SlgUnitTn2Thinker_GetThinkCost, &SlgThinkCtrl_EvaluateTarget
};
void *SlgThinkTn2Zugatakai_vtbl[11] = {
    0, 0, &SlgThinkTn2Zugatakai_dtor, 0,
    0, &SlgThinkTn2Zugatakai_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage,
    &SlgThinkTn2Zugatakai_Execute, &SlgThinkBase_Phase3, &SlgThinkBase_Phase4
};
void *SlgThinkTn2Zugazen_vtbl[11] = {
    0, 0, &SlgThinkTn2Zugazen_dtor, 0,
    0, &SlgThinkTn2Zugazen_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage,
    &SlgThinkTn2Zugazen_Execute, &SlgThinkBase_Phase3, &SlgThinkBase_Phase4
};
void *SlgUnitTn2StateAtkSpecial_vtbl[33] = {
    0, 0, &SlgUnitTn2StateAtkSpecial_dtor, &SlgUnitTn2StateAtkSpecial_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkSpecial_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitTn2StateAtkSpecial_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateAtkSpecial_Kill, 0, 0,
    &SlgUnitTn2StateAtkSpecial_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitTn2StateAtkSpecial_Exit,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkSpecial_Slot54, &SlgUnitStateAtkSpecial_Slot58, &SlgUnitStateAtkSpecial_Slot5C,
    &SlgUnitStateAtkSpecial_Slot60, &SlgUnitStateAtkSpecial_Slot64, &SlgUnitStateAtkSpecial_Slot68, &SlgUnitStateAtkSpecial_Slot6C,
    &SlgUnitStateAtkSpecial_Slot70, &SlgUnitStateAtkSpecial_Slot74, &SlgUnitTn2StateAtkSpecial_Slot78, &SlgUnitStateAtkSpecial_Slot7C,
    &SlgUnitStateAtkSpecial_Slot80
};
void *SlgUnitTn2StateLockon_vtbl[24] = {
    0, 0, &SlgUnitTn2StateLockon_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateLockon_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateLockon_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateLockon_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitTn2StateLockon_Kill, 0, 0,
    &SlgUnitTn2StateLockon_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitStateLockon_OnMessageThunk, &SlgUnitStateLockon_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateLockon_Procedure, &SlgUnitStateLockon_IsRangeVisible, &SlgUnitStateLockon_Slot5C
};
void *SlgUnitTn2_vtbl[58] = {
    0, 0, &SlgUnitTn2_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgUnitTn2_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitTn2_Kill, 0, 0,
    &SlgUnitTn2_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnitTn2_OnMessageThunk, &SlgUnitTn2_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnitTn2_PreDraw, &SlgUnitTn2_CreateState,
    &fn_801BF250, &fn_801BFB38, &SlgUnit_IsTurnSide, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnitTn2_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &fn_801C0258, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_80572780 = 0.0f;  /* 0x80572780 */
extern const f32 lbl_80572784 = 1.0f;  /* 0x80572784 */
extern const f32 lbl_80572788 = 1.10000002f;  /* 0x80572788 */
extern const f32 lbl_8057278C = -1.0f;  /* 0x8057278C */
extern const f32 lbl_80572790 = 88.0f;  /* 0x80572790 */
extern const f32 lbl_80572794 = 210.0f;  /* 0x80572794 */
extern const f32 lbl_80572798 = 120.0f;  /* 0x80572798 */
extern const f32 lbl_8057279C = 350.0f;  /* 0x8057279C */
extern const f32 lbl_805727A0 = 10.0f;  /* 0x805727A0 */
extern const f32 lbl_805727A4 = 40.0f;  /* 0x805727A4 */
extern const f32 lbl_805727A8 = 130.0f;  /* 0x805727A8 */
extern const f32 lbl_805727AC = 300.0f;  /* 0x805727AC */
extern const f32 lbl_805727B0 = 400.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const UnkOffsetEntry lbl_803BCB28[12] = { { 7000, 400.0f }, { 7009, 400.0f }, { 7010, 400.0f }, { 7011, 1700.0f }, { 7012, 1700.0f }, { 7001, 700.0f }, { 7004, 700.0f }, { 7002, 700.0f }, { 7005, 700.0f }, { 7003, 700.0f }, { 7006, 700.0f }, { 7013, 1700.0f } };
extern const Data803BCB88 lbl_803BCB88 = { { 1100, 1200, 1300, 1400, 1500, 1600 } };
extern const Str803BCBA0 SlgThinkTn2_strings = {
    "[SLG][Think] Start Tn2 zugazen.",
    "[SLG][Think] End Tn2 zugazen.",
    "[SLG][Think] Start Tn2 zugatakai.",
    "[SLG][Think] End Tn2 zugatakai."
};

} /* extern "C" */
