/* Functions from 0x801341DC to 0x801353AC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801B3040.h"
#include "local/offsetof.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/GameGlobals.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnitChar10015StateEndTurn.h"
#include "cls/SlgUnitChar10015StateLockon.h"
#include "cls/SlgUnitStateEndTurn.h"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80134CB0_actor: object behind SlgUnitChar10015StateAtkNormal_Slot58:actor (inferred from its accesses, s51) */
#define T80134CB0_actor_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x28]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4;
typedef struct T80134CB0_actor { T80134CB0_actor_MEMBERS } T80134CB0_actor;
/* S_SelValue8013AC4C_801341DC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801341DC_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_801341DC { S_SelValue8013AC4C_801341DC_MEMBERS } S_SelValue8013AC4C_801341DC;
/* SlgUnitChar10015StateAtkNormal: vtable SlgUnitChar10015StateAtkNormal_vtbl (auto/text_801341DC.c) */
#define Obj803FF8A0_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FF8A0_f4C *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct SlgUnitChar10015StateAtkNormal { Obj803FF8A0_MEMBERS } SlgUnitChar10015StateAtkNormal;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;

typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803FF8A0_f4C Obj803FF8A0_f4C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct Obj803FF8A0_f4C_f21C Obj803FF8A0_f4C_f21C;
typedef struct T_fn_80134CB0_obj T_fn_80134CB0_obj;
typedef struct T_fn_80134CB0_ctx T_fn_80134CB0_ctx;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };

#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    u8 p8C[0x10]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803FF8A0_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x28]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x154]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x18]; \
    struct S801A67E0_f238 *f238; /* the unit's parameter block */
struct Obj803FF8A0_f4C { Obj803FF8A0_f4C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define Obj803FF8A0_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct GnuMdlInfo_f18 *f18; \
    void *f1C; \
    u8 p20[0x390]; \
    s32 f3B0; \
    u8 p3B4[0x4]; \
    s32 f3B8;
struct Obj803FF8A0_f4C_f21C { Obj803FF8A0_f4C_f21C_MEMBERS };
#define T_fn_80134CB0_obj_MEMBERS \
    u8 p0[0xFC]; \
    f32 fFC;
struct T_fn_80134CB0_obj { T_fn_80134CB0_obj_MEMBERS };
#define T_fn_80134CB0_ctx_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_80134CB0_ctx { T_fn_80134CB0_ctx_MEMBERS };

extern void *SlgUnitChar10015StateEndTurn_vtbl[];
extern void *SlgUnitChar10015StateAtkNormal_vtbl[];
extern void *SlgUnitChar10015StateLockon_vtbl[];
extern void *SlgUnitChar10015_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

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
void SlgUnitStateAtkNormal_BeginStep(void);
void SlgUnitStateLockon_OnMessageThunk(s32 arg0);

M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateEndTurn_Kill();
extern void SlgUnitStateEndTurn_Phase3Pre();
extern void SlgUnitStateEndTurn_Phase4Pre();
extern void SlgUnitStateLockon_Kill();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase2Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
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
extern void SlgUnit_Slot60();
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

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK SlgUnitSys_FlushDamage(void *,s32);

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

extern const f32 lbl_80572CCC;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

struct ActorVt {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_ActorVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ActorVt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ActorVt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ActorVt, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_ActorVt, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_ActorVt, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ActorVt, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_ActorVt, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_ActorVt, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_ActorVt, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_ActorVt, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_ActorVt, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_ActorVt, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_ActorVt, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_ActorVt, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_ActorVt, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_ActorVt, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_ActorVt, 0x48, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_ActorVt, 0x4C, void (*)(void *))((void *)this); }
    s32 v18(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0x50, s32 (*)(void *, s32))((void *)this, a0); }
    void v19() { return SWV_VFN(swv_vt_ActorVt, 0x54, void (*)(void *))((void *)this); }
    s32 v20() { return SWV_VFN(swv_vt_ActorVt, 0x58, s32 (*)(void *))((void *)this); }
    s32 v21() { return SWV_VFN(swv_vt_ActorVt, 0x5C, s32 (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_ActorVt, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_ActorVt, 0x64, void (*)(void *))((void *)this); }
    s32 v24() { return SWV_VFN(swv_vt_ActorVt, 0x68, s32 (*)(void *))((void *)this); }
    s32 v25() { return SWV_VFN(swv_vt_ActorVt, 0x6C, s32 (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_ActorVt, 0x70, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_ActorVt, 0x74, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_ActorVt, 0x78, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_ActorVt, 0x7C, void (*)(void *))((void *)this); }
    void v30() { return SWV_VFN(swv_vt_ActorVt, 0x80, void (*)(void *))((void *)this); }
    void v31() { return SWV_VFN(swv_vt_ActorVt, 0x84, void (*)(void *))((void *)this); }
    void v32() { return SWV_VFN(swv_vt_ActorVt, 0x88, void (*)(void *))((void *)this); }
    void v33() { return SWV_VFN(swv_vt_ActorVt, 0x8C, void (*)(void *))((void *)this); }
    void v34() { return SWV_VFN(swv_vt_ActorVt, 0x90, void (*)(void *))((void *)this); }
    void v35() { return SWV_VFN(swv_vt_ActorVt, 0x94, void (*)(void *))((void *)this); }
    void v36() { return SWV_VFN(swv_vt_ActorVt, 0x98, void (*)(void *))((void *)this); }
    void v37() { return SWV_VFN(swv_vt_ActorVt, 0x9C, void (*)(void *))((void *)this); }
    void v38() { return SWV_VFN(swv_vt_ActorVt, 0xA0, void (*)(void *))((void *)this); }
    void v39() { return SWV_VFN(swv_vt_ActorVt, 0xA4, void (*)(void *))((void *)this); }
    s32 v40(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0xA8, s32 (*)(void *, s32))((void *)this, a0); }
    void v41() { return SWV_VFN(swv_vt_ActorVt, 0xAC, void (*)(void *))((void *)this); }
    void v42() { return SWV_VFN(swv_vt_ActorVt, 0xB0, void (*)(void *))((void *)this); }
    void v43() { return SWV_VFN(swv_vt_ActorVt, 0xB4, void (*)(void *))((void *)this); }
    s32 v44(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0xB8, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v45(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0xBC, s32 (*)(void *, s32))((void *)this, a0); }
    void v46() { return SWV_VFN(swv_vt_ActorVt, 0xC0, void (*)(void *))((void *)this); }
    void v47(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ActorVt, 0xC4, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v48() { return SWV_VFN(swv_vt_ActorVt, 0xC8, void (*)(void *))((void *)this); }
    void v49() { return SWV_VFN(swv_vt_ActorVt, 0xCC, void (*)(void *))((void *)this); }
    void v50() { return SWV_VFN(swv_vt_ActorVt, 0xD0, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
#endif
};
static inline void ActorVt_v44_19(ActorVt *obj) { obj->v44(0x19, 1, -1); }

static inline s32 ActorVt_v21(ActorVt *obj) { return obj->v21(); }
static inline void ActorVt_v45(ActorVt *obj, s32 arg) { obj->v45(arg); }

s32 fn_801C113C(void *);

struct UnkSelection {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_UnkSelection; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_UnkSelection, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_UnkSelection, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_UnkSelection, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_UnkSelection, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_UnkSelection, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_UnkSelection, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_UnkSelection, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
#endif
};
static inline void SelectionSet(S801B3040 *obj, s32 value) {
    ((UnkSelection *)&obj->f14)->v03(value, 1);
}

extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

M2C_UNK fn_801C1B48(void *a, u8 *b);
void IzMtx_CopyRotY(void *a, void *b, s32 c);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

/* data (moved from auto_data/sdata2_80572CB0.c) */
extern const f32 lbl_80572CC0 = 1.0f;
extern const f32 lbl_80572CC4 = 0.001f;
extern const f32 lbl_80572CC8 = 18.204445f;
extern const f32 lbl_80572CCC = 0.0f;

s32 fn_801341DC(SlgUnit *arg0, s32 arg1, s32 *arg2, f32 *arg3) {
    f32 GnuValue_GetFloat(s32);
    f32 IzItoF(s32);
    s32 IzFtoI(f32);
    s32 HyObject_SetNodeOverride(s32, s32, s32, s32);
    void IzMtx_CopyRotY(void *, void *, s32);
    f32 IzFAbs(f32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_80572CC0;    extern const f32 lbl_80572CC4;    extern const f32 lbl_80572CC8;    extern const f32 lbl_80572CCC;
    f32 var_f31;
    f32 speed;
    s32 value;
    s32 p;

    var_f31 = GnuValue_GetFloat((s32)arg0->f238_p->f7AC[0]);
    if (var_f31 <= lbl_80572CC4) {
        var_f31 = lbl_80572CC0;
    }
    value = IzFtoI(IzItoF(arg1) / var_f31);
    p = HyObject_SetNodeOverride(arg0->f1A8, 2, 0, 0);
    IzMtx_CopyRotY((void *) p, (void *) p, value);
    *arg2 += value;
    if (arg0->f184 != NULL) {
        IzMtx_CopyRotY(arg0->f184, arg0->f184, value);
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
    value = IzFtoI(lbl_80572CC8);
    if (IzItoF((s32) IzFAbs((f32) (arg1 - *arg2))) < (f32) value) {
        return 1;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000U) {
        speed = lbl_80572CCC;
    } else {
        speed = gSlgRoot->f50;
    }
    *arg3 += speed;
    if (*arg3 >= var_f31) {
        return 1;
    }
    return 0;
}

s32 SlgUnitChar10015_AngleToUnit(SlgUnit *arg0, SlgUnit *arg1) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    f64 atan2(f64, f64);
#else
    f64 asin(f32, f32);
#endif
    s32 IzFtoI(f32);
    
    f32 dy;
    f32 dx;

    SlgUnit_UpdateTransform(arg1);
    SlgUnit_UpdateTransform(arg0);
    dy = arg1->f2A4 - arg0->f2A4;
    dx = arg1->f29C - arg0->f29C;
#ifdef TARGET_PC
    return IzFtoI(10430.378f * (f32) atan2(dx, dy));
#else
    return IzFtoI(10430.378f * (f32) asin(dx, dy));
#endif
}

/* T_fn_801343E4_arg0: what arg0 of SlgUnitChar10015_ctor points to */
typedef struct T_fn_801343E4_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_801343E4_arg0;
#ifdef TARGET_PC
void *SlgUnitChar10015_ctor(T_fn_801343E4_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitChar10015_ctor(T_fn_801343E4_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor(void *);
#endif
    M2C_UNK fn_801C1B48(void *, u8 *);
    
    void **vt;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
    SlgUnit_ctor(arg0);
#endif
    vt = SlgUnitChar10015_vtbl;
    arg0->f10 = vt;
    arg0->f34 = &vt[14];
    arg0->f4CC = 0;
    fn_801C1B48(arg0, (u8 *)&vt[14]);
    return arg0;
}

#ifdef TARGET_PC
struct T_fn_80134B8C_arg0;
#else
#endif
s32 SlgUnitChar10015_CreateState(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void *GnkTask_New(s32);
void *SlgUnitChar10015StateLockon_ctor(SlgUnitChar10015StateLockon *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
void *SlgUnitChar10015StateAtkNormal_ctor(struct T_fn_80134B8C_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
  void *SlgUnitChar10015StateEndTurn_ctor(SlgUnitChar10015StateEndTurn *, void *, s32, s32, s32);
SlgUnitChar10015StateLockon *p;
switch(arg1) {
case 9: p=(SlgUnitChar10015StateLockon *)(GnkTask_New(0x84)); if(p) p=(SlgUnitChar10015StateLockon *)(SlgUnitChar10015StateLockon_ctor(p, arg0, arg1, arg2, arg3)); return (s32)p;
case 14: p=(SlgUnitChar10015StateLockon *)(GnkTask_New(0x88)); if(p) p=(SlgUnitChar10015StateLockon *)(SlgUnitChar10015StateAtkNormal_ctor((T_fn_80134B8C_arg0 *)p,arg0,arg1,arg2,arg3)); return (s32)p;
case 5: p=(SlgUnitChar10015StateLockon *)(GnkTask_New(0x74)); if(p) p=(SlgUnitChar10015StateLockon *)(SlgUnitChar10015StateEndTurn_ctor((SlgUnitChar10015StateEndTurn *)p, arg0, arg1, arg2, arg3)); return (s32)p;
}
return 0;
}

s32 SlgUnitChar10015_SlotB4(SlgUnit *arg0, SlgUnit *arg1) {
#ifdef TARGET_PC
    s32 SlgUnit_SlotB4(void *, void *);
#else
    s32 SlgUnit_SlotB4();
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    s32 ret;
    void **p;
    SlgUnit *obj;
    s32 a;
    s32 b;

#ifdef TARGET_PC
    ret = SlgUnit_SlotB4(arg0, arg1); /* PC: PPC passed r3/r4 through */
#else
    ret = SlgUnit_SlotB4();
#endif
    if (ret == 0) {
        return 0;
    }
    p = gSlgWork->fD40;
    if (p != NULL) {
        obj = (SlgUnit *)(*p);
    } else {
        obj = 0;
    }
    if (obj == NULL) {
        return ret;
    }
    a = SlgUnitChar10015_AngleToUnit(arg0, obj);
    b = SlgUnitChar10015_AngleToUnit(arg0, arg1);
    if ((a < 0 && b >= 0) || (a >= 0 && b < 0)) {
        return 0;
    }
    return 1;
}

void *SlgUnitChar10015StateLockon_ctor(SlgUnitChar10015StateLockon *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
void *SlgUnitStateLockon_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateLockon_ctor();
#endif
s32 SlgUnitChar10015_AngleToUnit(SlgUnit *,SlgUnit *);
M2C_UNK SlgUnit_SetResRemap(s32,s32,s32);
u32 SlgUnit_RemapResId(void *,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
M2C_UNK SlgUnit_DeleteAbk(s32,s32);
s32 IzFtoI(f32);
f32 IzItoF(s32);
f32 IzFAbs(f32);
M2C_UNK IzMtx_Copy(void *,void *);

extern const f32 lbl_80572CCC;
extern T_lbl_8056FFBC *gSlgWork;
void **p;
SlgUnit *owner; GnuMdlInfo *table; GnuMdlInfo_entry *entry; S801B3040 *effect; SlgUnit *other;
s32 direction,threshold,id;
u32 index;
#ifdef TARGET_PC
SlgUnitStateLockon_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: PPC passed r3..r7 through */
#else
SlgUnitStateLockon_ctor();
#endif
arg0->f10=((u8 *)SlgUnitChar10015StateLockon_vtbl);
arg0->f34.f0=&SlgUnitChar10015StateLockon_vtbl[14];
arg0->f70=0;
arg0->f74=0;
arg0->f78=0;
arg0->f7C=lbl_80572CCC;
arg0->f80=lbl_80572CCC;
owner=arg0->f4C;
p=gSlgWork->fD40;
other=(SlgUnit *)(p?*p:0);
direction=SlgUnitChar10015_AngleToUnit(owner, other);
if(direction<0) arg0->f78=-0x2000;
else arg0->f78=0x2000;
owner=arg0->f4C;
threshold=IzFtoI(182.04445f);
if(IzItoF((s32)IzFAbs((f32)(arg0->f78-owner->f4CC)))<(f32)threshold) arg0->f70=1;
else {
SlgUnit_DeleteAbk((s32)arg0->f4C,0x2A94);
owner=arg0->f4C;
if(!owner->f21C) id=0;
else {
index=SlgUnit_RemapResId(owner,0x28);
table=owner->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) { if(!entry->f9) id=0; else id=entry->f4; } else id=0;
}
effect=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,id,0x2A94,0);
IzMtx_Copy(effect->f114,arg0->f4C->f368);
effect->fE8|=0xA;
if(direction<0) {
SelectionSet(effect,0x64);
SlgUnit_SetResRemap((s32)arg0->f4C,0x16,0x43);
} else {
SelectionSet(effect,0x65);
SlgUnit_SetResRemap((s32)arg0->f4C,0x16,0x44);
}
ActorVt_v44_19((ActorVt *)arg0->f4C);
}
arg0->f4|=0x20000000;
arg0->f48|=4;
return arg0;
}

void SlgUnitChar10015StateLockon_Phase1Pre(SlgUnitChar10015StateLockon *arg0) {
    M2C_UNK IzTask_Phase1Pre();
    s32 fn_801341DC(SlgUnit *, s32, s32 *, f32 *);
    f32 GnuValue_GetFloat(s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    void HyObject_GetNodeMatrix(s32, void *, s32);
    M2C_UNK IzMtx_ClearRot(void *);
    M2C_UNK IzMtx_Concat(void *, void *, void *);
    extern const f32 lbl_80572CCC;
    f32 sp38[12];
    f32 sp8[12];
    f32 f1;
    S801B3040 *obj;

    IzTask_Phase1Pre();
    switch (arg0->f70) {
    case 0:
        if (fn_801341DC(arg0->f4C, arg0->f78,
                        &arg0->f4C->f4CC, &arg0->f7C) != 0) {
            ActorVt_v45((ActorVt *)arg0->f4C, 0x19);
            arg0->f4 &= 0xDFFFFFFF;
            arg0->f70 = 1;
            arg0->f80 = lbl_80572CCC;
        }
        break;
    case 1:
        SlgUnit *owner = arg0->f4C;
        if (!(arg0->f80
              < GnuValue_GetFloat((s32)owner->f238_p->f7AC[1]))) {
            arg0->f74 = 1;
        }
        break;
    }
    obj = (S801B3040 *)(s32) SlgUnit_FindFirstAbk((s32) arg0->f4C, 0x2A94);
    if (obj != NULL) {
        IzMtx_Copy(sp38, arg0->f4C->f368);
        SlgUnit *owner2 = arg0->f4C;
        HyObject_GetNodeMatrix(owner2->f1A8, sp8, 2);
        IzMtx_ClearRot(sp8);
        IzMtx_Concat(sp38, sp38, sp8);
        IzMtx_Copy(obj->f114, sp38);
        obj->fE8 |= 2;
    }
    if (ActorVt_v21((ActorVt *)arg0) != 0) {
        arg0->f4 |= 0x08000000;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        f1 = lbl_80572CCC;
    } else {
        f1 = gSlgRoot->f50;
    }
    arg0->f80 = arg0->f80 + f1;
}

void SlgUnitChar10015StateLockon_Phase3Pre(SlgUnitChar10015StateLockon *arg0) {
    SlgUnit *self;
    struct Vec4_801349E4 { f32 x, y, z, w; };
    struct Vec4_801349E4Words { u32 w[4]; }; /* C++ would copy Vec4_801349E4 member by member */
    extern const u32 lbl_803BF2D0[];
    extern s32 gHyCurrentEnv;
    
    M2C_UNK SlgUnitStateLockon_Phase3Pre(void *);
    s32 fn_801C113C(void *);
    M2C_UNK HyEnv_PushMatrix(s32);
    M2C_UNK HyEnv_PopMatrix(s32);
    M2C_UNK HyEnv_GetMatrix(s32);
    M2C_UNK HyEnv_SetMatrix(s32, s32);
    M2C_UNK HyEnv_CommitAttr(void *);
    void HyObject_GetNodeMatrix(s32, void *, s32);
    M2C_UNK HyObject_DrawFx(s32);
    M2C_UNK IzMtx_Concat(void *, void *, void *);
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);
    struct Vec4_801349E4 v;
    f32 mtx[3][4];
    u64 saved;
    S80362BB0 *gfx;
    s32 mat;
    BOOL check;

    SlgUnitStateLockon_Phase3Pre(arg0);
    if (arg0->f68 && ((struct ActorVt *)arg0)->v20()) {
        gfx = (S80362BB0 *)gHyCurrentEnv;
        saved = gfx->f120->f42;
        HyEnv_CommitAttr((void *)gfx);
        gfx->f120->f42 = 6000;
        HyEnv_PushMatrix(gHyCurrentEnv);
        HyEnv_SetMatrix(gHyCurrentEnv, (s32)arg0->f4C->f368);
    self = arg0->f4C;
        HyObject_GetNodeMatrix(self->f1A8, mtx, 2);
        mat = HyEnv_GetMatrix(gHyCurrentEnv);
        IzMtx_Concat((void *)mat, (void *)mat, mtx);
        check = fn_801C113C(arg0->f4C) == 0;
        if (check) {
            mat = HyEnv_GetMatrix(gHyCurrentEnv);
            *(struct Vec4_801349E4Words *)&v = *(struct Vec4_801349E4Words *)lbl_803BF2D0;
            v.y = 100.0f;
            IzMtx_CopyScale(mat, mat, &v);
        }
        HyObject_DrawFx(arg0->f68);
        HyEnv_PopMatrix(gHyCurrentEnv);
        gfx = (S80362BB0 *)gHyCurrentEnv;
        HyEnv_CommitAttr((void *)gfx);
        gfx->f120->f42 = saved & 0xffff;
    }
}

s32 SlgUnitChar10015StateLockon_Slot58(SlgUnitChar10015StateLockon *arg0) {
    return (arg0->f70 - 1) == 0;
}

s32 SlgUnitChar10015StateLockon_Slot5C(SlgUnitChar10015StateLockon *arg0) {
#ifdef TARGET_PC
    s32 SlgUnitStateLockon_Slot5C(void *);
#else
    s32 SlgUnitStateLockon_Slot5C();
#endif
    s32 var_r31;

    var_r31 = 0;
#ifdef TARGET_PC
    if (((s32) arg0->f74 != 0) && (SlgUnitStateLockon_Slot5C(arg0) != 0)) { /* PC: PPC passed arg0 in r3 */
#else
    if (((s32) arg0->f74 != 0) && (SlgUnitStateLockon_Slot5C() != 0)) {
#endif
        var_r31 = 1;
    }
    return var_r31;
}

/* T_fn_80134B8C_arg0: what arg0 of SlgUnitChar10015StateAtkNormal_ctor points to */
typedef struct T_fn_80134B8C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; } T_fn_80134B8C_arg0;
void *SlgUnitChar10015StateAtkNormal_ctor(T_fn_80134B8C_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    void *SlgUnitStateAtkNormal_ctor(void *, void *, s32, s32, s32);

    SlgUnitStateAtkNormal_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: PPC passed r3..r7 through */
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();

    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitChar10015StateAtkNormal_vtbl);
    arg0->f34 = &SlgUnitChar10015StateAtkNormal_vtbl[14];
    arg0->f48 = arg0->f48 | 0x20;
    return arg0;
}

void *SlgUnit_FindNextAbk(s32 a);

M2C_UNK IzMtx_Concat(void *a, void *b, void *c);

/* T_fn_80134BDC_arg0: what arg0 of SlgUnitChar10015StateAtkNormal_OnMessage points to */
typedef struct T_fn_80134BDC_arg0 { u8 p0[0x4C]; union { s32 f4C; SlgUnit *f4C_1; }; } T_fn_80134BDC_arg0;
void SlgUnitChar10015StateAtkNormal_OnMessage(T_fn_80134BDC_arg0 *arg0, s32 arg1) {
    u8 mtx[0x30];
    S801B3040 *owner;
    S801B3040 *obj;
    SlgUnit *cam;
    void *p;
    s32 t;

    if (arg1 == 0x2C) {
        owner = (S801B3040 *)SlgUnit_FindFirstAbk(arg0->f4C, 0x16);
        t = IzIRand(2);
        ((UnkSelection *)&owner->f14)->v03(t + 100000, 1);
        obj = (S801B3040 *)SlgUnit_FindNextAbk(arg0->f4C);
        cam = arg0->f4C_1;
        SlgUnit_UpdateTransform(cam);
        IzMtx_Copy(mtx, cam->f150);
        p = arg0->f4C_1->f184;
        if (p != 0) {
            IzMtx_Concat(mtx, mtx, p);
        }
        IzMtx_Copy(obj->f114, mtx);
        obj->fE8 |= 2;
    }
}

void SlgUnitChar10015StateAtkNormal_Slot58(SlgUnitChar10015StateAtkNormal *arg0)
{
  u32 SlgUnit_RemapResId(void *, s32);
  M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
  M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
  f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
  f32 IzVec2_Length(f32, f32);
  void *SlgUnit_CreateAbkAttached(void *, s32, s32, void *);
  M2C_UNK SlgSound_Play(s32, s32, s32, s32, s32, f32);
  extern T_lbl_8056FFBC *gSlgWork;
  extern T_lbl_8056FF88 *gSlgMain;
  
  extern const f32 lbl_80572CCC;
  void **list;
  u32 count;
  void *owner;
  Obj803FF8A0_f4C *src;
  s32 handle;
  u32 i;
  u32 index;
  T80134CB0_actor *actor;
  S801A67E0_f238_se *snd;
  GnuMdlInfo *table;
  GnuMdlInfo_entry *entry;
  T_fn_80134CB0_obj *obj;
  T_fn_80134CB0_ctx *ctx;
  s32 offset;
  f32 scale;
  f32 distance;
  count = gSlgWork->fBB0;
  list = gSlgWork->f64_s.fB50;
  if (gSlgMain)
  {
    owner = gSlgMain->f88;
  }
  else
  {
    owner = 0;
  }
  if (owner)
  {
    SlgUnitSys_FlushDamage(owner, 0);
    src = arg0->f4C;
    offset = (arg0->f60) + 0x1B;
    if (!(src->f21C))
    {
      handle = 0;
    }
    else
    {
      index = SlgUnit_RemapResId(src, offset);
      table = src->f21C;
      if (index >= ((table->f18)->f8))
      {
        entry = 0;
      }
      else
      {
        entry = &table->f1C[index];
      }
      if (entry)
      {
        if (!(entry->f9))
        {
          handle = 0;
        }
        else
        {
          handle = entry->f4;
        }
      }
      else
      {
        handle = 0;
      }
    }
    for (i = 0; i < count; list++, i++)
    {
      f32 angle;
      f32 heading;
      actor = (T80134CB0_actor *)(*list);
      src = arg0->f4C;
      angle = IzVec2_Length((src->fBC) - (actor->fBC), (src->fC4) - (actor->fC4));
      distance = fn_801AFD10(owner, arg0->f4C, actor, 0, arg0->f60, 1);
      heading = 0.01f * angle;
      SlgUnitSys_AddDamage(owner, (arg0->f4C)->f90, actor->f90, 0, 1, heading, distance, lbl_80572CCC);
      obj = (T_fn_80134CB0_obj *)SlgUnit_CreateAbkAttached(arg0->f4C, handle, (arg0->f60) + 0x2774, actor);
      if (obj)
      {
        obj->fFC = heading;
      }
      offset = (arg0->f60) + 15;
      snd = &arg0->f4C->f238->f3B0[offset];
      if ((snd->f0) >= 0)
      {
        ctx = (T_fn_80134CB0_ctx *)((gSlgMain) ? (gSlgMain->f9C) : (0));
        SlgSound_Play(ctx->f4C, snd->f0, snd->f8, 0, -1, heading);
      }
    }

  }
}
void *SlgUnitChar10015StateEndTurn_ctor(SlgUnitChar10015StateEndTurn *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateEndTurn_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateEndTurn_ctor(void *);
#endif
    s32 IzFtoI(f32);
    f32 IzItoF(s32);
    f32 IzFAbs(f32);
    void **vt;
    SlgUnit *actor;
    s32 n;

#ifdef TARGET_PC
    SlgUnitStateEndTurn_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
    SlgUnitStateEndTurn_ctor(arg0);
#endif
    vt = SlgUnitChar10015StateEndTurn_vtbl;
    arg0->f10 = (u8 *)vt;
    arg0->f34.f0 = &vt[14];
    arg0->f68 = 0;
    actor = arg0->f4C;
    arg0->f6C = -actor->f4CC;
    arg0->f70 = lbl_80572CCC;
    n = IzFtoI(182.04445f);
    if (IzItoF((s32) IzFAbs((f32) (arg0->f6C - actor->f4CC))) < (f32) n) {
        arg0->f68 = 1;
    } else {
        ((ActorVt *)arg0->f4C)->v44(0x19, 1, -1);
    }
    return arg0;
}

void *SlgUnitStateEndTurn_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitChar10015StateEndTurn_Exit(SlgUnitChar10015StateEndTurn *arg0) {
    M2C_UNK SlgUnitStateEndTurn_Slot4C(void *);
    M2C_UNK IzMtx_Identity(void *);
    SlgUnit *actor;
    struct SlgUnitStateStay *child;

    actor = arg0->f4C;
    child = actor->f184;
    if (child != NULL) {
        IzMtx_Identity(child);
        actor = arg0->f4C;
        actor->fA4 |= 0x02000000;
        actor->fB0 |= 0x40;
    }
    SlgUnitStateEndTurn_Slot4C(arg0);
}

M2C_UNK SlgUnitStateEndTurn_Phase1Pre(void *);
void SlgUnitChar10015StateEndTurn_Phase1Pre(SlgUnitChar10015StateEndTurn *arg0) {
    SlgUnit *p;

    switch (arg0->f68) {
    case 0:
        p = arg0->f4C;
        if (fn_801341DC(p, arg0->f6C, &p->f4CC, &arg0->f70) != 0) {
            ((ActorVt *)arg0->f4C)->v45(0x19);
            arg0->f68 = 1;
        }
        break;
    case 1:
        SlgUnitStateEndTurn_Phase1Pre(arg0);
        break;
    }
}
M2C_UNK SlgUnit_SlotB0(void *);
void SlgUnitChar10015_SlotB0(ActorVt *arg0) {
    arg0->v22();
    SlgUnit_SlotB0(arg0);
}

M2C_UNK SlgUnitChar10015_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar10015StateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar10015StateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar10015StateEndTurn_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

#ifdef TARGET_PC
void SlgUnitChar10015_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitChar10015_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1); /* PC: PPC passed r4 through */
#else
void SlgUnitChar10015_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar10015_dtor(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgUnitChar10015_dtor)(arg0 - offsetof(SlgUnit, f34));
#endif
}

void SlgUnitChar10015StateLockon_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    SlgUnitChar10015StateLockon_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitChar10015StateLockon, f34)), arg1);
#else
    M2C_UNK SlgUnitChar10015StateLockon_dtor(void *, s32);
    SlgUnitChar10015StateLockon_dtor((void *)(arg0 - offsetof(SlgUnitChar10015StateLockon, f34)), arg1);
#endif
}

void SlgUnitChar10015StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    SlgUnitChar10015StateAtkNormal_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#else
    M2C_UNK SlgUnitChar10015StateAtkNormal_dtor(void *, s32);
    SlgUnitChar10015StateAtkNormal_dtor((void *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#endif
}

void SlgUnitChar10015StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar10015StateAtkNormal_OnMessage(T_fn_80134BDC_arg0 *, s32);
    SlgUnitChar10015StateAtkNormal_OnMessage((T_fn_80134BDC_arg0 *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitChar10015StateEndTurn_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    SlgUnitChar10015StateEndTurn_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitChar10015StateEndTurn, f34)), arg1);
#else
    M2C_UNK SlgUnitChar10015StateEndTurn_dtor(void *, s32);
    SlgUnitChar10015StateEndTurn_dtor((void *)(arg0 - offsetof(SlgUnitChar10015StateEndTurn, f34)), arg1);
#endif
}

#ifdef TARGET_PC
void * SlgUnitGene_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGene_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGene_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x514);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitGene_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGene_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801341DC *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

void *SlgUnitChar10015StateEndTurn_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10015StateEndTurn_dtor, (void *)SlgUnitChar10015StateEndTurn_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateEndTurn_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateEndTurn_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateEndTurn_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10015StateEndTurn_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitChar10015StateEndTurn_Exit, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitChar10015StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10015StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10015StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitChar10015StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitChar10015StateAtkNormal_Slot58, (void *)SlgUnitChar10015StateAtkNormal_OnMessage };
void *SlgUnitChar10015StateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10015StateLockon_dtor, (void *)SlgUnitChar10015StateLockon_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitChar10015StateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10015StateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitChar10015StateLockon_Slot58, (void *)SlgUnitChar10015StateLockon_Slot5C };
void *SlgUnitChar10015_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10015_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10015_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar10015_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnitChar10015_SlotB0, (void *)SlgUnitChar10015_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

/* data (moved from auto_data/rodata_803BEFD0.c) */
extern const u32 lbl_803BF2D0[4] = {
    0x3F800000, 0, 0x3F800000, 0
};

} /* extern "C" */
