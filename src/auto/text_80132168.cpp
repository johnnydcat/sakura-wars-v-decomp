/* Functions from 0x80132168 to 0x80132A84, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
#include "cls/GnuMdlInfo.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80132168_f21C: object pointed to by S_SelValue8013AC4C_80132168.f21C (pointee struct, s52) */
typedef struct S_SelValue8013AC4C_80132168_f21C {
    u8 p0[0x18];
    struct GnuMdlInfo_f18 *f18;
    GnuMdlInfo_entry *f1C;
} S_SelValue8013AC4C_80132168_f21C;
/* S_SelValue8013AC4C_80132168: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80132168_MEMBERS \
    u8 p0[0x21C]; \
    S_SelValue8013AC4C_80132168_f21C *f21C;
typedef struct S_SelValue8013AC4C_80132168 { S_SelValue8013AC4C_80132168_MEMBERS } S_SelValue8013AC4C_80132168;
/* SlgUnitChar10001: vtable SlgUnitChar10001_vtbl (auto/text_80132168.c) */
#define Obj803FF460_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0; \
    u8 pB4[0xF4]; \
    s32 f1A8; \
    u8 p1AC[0x320]; \
    s32 f4CC;
typedef struct SlgUnitChar10001 { Obj803FF460_MEMBERS } SlgUnitChar10001;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FF88_f8C T_lbl_8056FF88_f8C;
typedef struct T_fn_80132330_target T_fn_80132330_target;
typedef struct T_fn_8013273C_temp_r26 T_fn_8013273C_temp_r26;
typedef struct T_fn_8013273C_entry T_fn_8013273C_entry;
typedef struct T_fn_8013273C_ctx T_fn_8013273C_ctx;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x8C]; \
    struct T_lbl_8056FF88_f8C *f8C; \
    u8 p90[0xC]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x3E4]; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
typedef struct T_lbl_8056FF88_f8C {
    u8 p0[0x30];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    union { struct T_lbl_8056FF88_f8C *f50; f32 f50_1; };
    f32 f54;
    f32 f58;
    f32 f5C;
    u8 p60[0xC];
    s32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    u8 pA0[0xC];
    s32 fAC;
} T_lbl_8056FF88_f8C;
#define T_fn_80132330_target_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    u8 p2A0[0x4]; \
    f32 f2A4;
struct T_fn_80132330_target { T_fn_80132330_target_MEMBERS };
#define T_fn_8013273C_temp_r26_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_8013273C_temp_r26 { T_fn_8013273C_temp_r26_MEMBERS };
#define T_fn_8013273C_entry_MEMBERS \
    u8 p0[0x3B0]; \
    s32 f3B0; \
    u8 p3B4[0x4]; \
    s32 f3B8;
struct T_fn_8013273C_entry { T_fn_8013273C_entry_MEMBERS };
#define T_fn_8013273C_ctx_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_8013273C_ctx { T_fn_8013273C_ctx_MEMBERS };
/* pointee structs (pointer analysis, s58) */

extern void *SlgUnitChar10001StateAtkNormal_vtbl[];
extern void *SlgUnitChar10001StateLockon_vtbl[];
extern void *SlgUnitChar10001_vtbl[];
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
s32 SlgUnitChar10001_CreateState(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitChar10001_Phase2Post(SlgUnitChar10001 *arg0);
void SlgUnitChar10001StateLockon_Phase2Pre(SlgUnitChar10001StateLockon *arg0);
s32 SlgUnitChar10001StateLockon_Slot58(SlgUnitChar10001StateLockon *arg0);
s32 SlgUnitChar10001StateLockon_Slot5C(SlgUnitChar10001StateLockon *arg0);
void SlgUnitChar10001StateAtkNormal_Phase2Pre(SlgUnitChar10001StateAtkNormal *arg0);
void SlgUnitChar10001StateAtkNormal_Slot58(SlgUnitChar10001StateAtkNormal *arg0);
M2C_UNK SlgUnitChar10001_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar10001StateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitChar10001StateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar10001_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10001_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitChar10001StateLockon_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10001StateLockon_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitChar10001StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar10001StateAtkNormal_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateLockon_Kill();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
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
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar10001StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10001StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitChar10001StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10001StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitChar10001StateAtkNormal_Slot58, (void *)0x00000000 };
void *SlgUnitChar10001StateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10001StateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitChar10001StateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10001StateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitChar10001StateLockon_Slot58, (void *)SlgUnitChar10001StateLockon_Slot5C };
void *SlgUnitChar10001_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10001_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnitChar10001_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10001_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar10001_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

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

static inline s32 ActorVt_v21(ActorVt *obj) { return obj->v21(); }

extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

void IzMtx_CopyRotY(void *a, void *b, s32 c);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

/* T_fn_80132168_arg0: what arg0 of SlgUnitChar10001_ctor points to */
typedef struct T_fn_80132168_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_80132168_arg0;
#ifdef TARGET_PC
void *SlgUnitChar10001_ctor(T_fn_80132168_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);

    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
void *SlgUnitChar10001_ctor(T_fn_80132168_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor(void *a);

    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitChar10001_vtbl);
    arg0->f34 = &SlgUnitChar10001_vtbl[14];
    arg0->f4CC = 0;
    return arg0;
}

s32 SlgUnitChar10001_CreateState(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitChar10001StateLockon_ctor(SlgUnitChar10001StateLockon *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *SlgUnitChar10001StateAtkNormal_ctor(SlgUnitChar10001StateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *temp_r3;

    switch (arg1) {
    case 9:
        temp_r3 = GnkTask_New(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitChar10001StateLockon_ctor((SlgUnitChar10001StateLockon *)temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    case 14:
        temp_r3 = GnkTask_New(0xAC);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitChar10001StateAtkNormal_ctor((SlgUnitChar10001StateAtkNormal *)temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void SlgUnitChar10001_Phase2Post(SlgUnitChar10001 *arg0) {
    M2C_UNK SlgUnit_Phase2Post(s32);
    void *HyObject_GetNodeMatrixPtr(s32, s32);
    M2C_UNK HyObject_SetNodeMatrix(s32, s32, void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    f32 mtx[12];
    s32 temp_r4;

    temp_r4 = arg0->f1A8;
    if ((temp_r4 != 0) && (arg0->fB0 & 0x80)) {
        IzMtx_CopyRotY(mtx, HyObject_GetNodeMatrixPtr(temp_r4, 2), arg0->f4CC);
        HyObject_SetNodeMatrix(arg0->f1A8, 2, mtx);
    }
    SlgUnit_Phase2Post((s32) arg0);
}

void *SlgUnitChar10001StateLockon_ctor(SlgUnitChar10001StateLockon *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_ctor(void *, void *, s32, s32, s32);

    SlgUnitStateLockon_ctor(arg0, unused1, unused2, unused3, unused4); /* r4..r7 passed through */
#else
    M2C_UNK SlgUnitStateLockon_ctor(void *);

    SlgUnitStateLockon_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitChar10001StateLockon_vtbl);
    arg0->f34.f0 = &SlgUnitChar10001StateLockon_vtbl[14];
    arg0->f70 = 0;
    arg0->f74 = 0.0f;
    return arg0;
}

void SlgUnitChar10001StateLockon_Phase2Pre(SlgUnitChar10001StateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_Phase2Pre(void *);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    s32 IzAtan2Idx(f32, f32);
    void *HyObject_GetNodeMatrixPtr(s32, s32);
    void IzMtx_CopyRotY(void *, void *, s32);
    M2C_UNK HyObject_SetNodeMatrix(s32, s32, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    M2C_UNK sp8[12];
    SlgFreeCursorUnit *actor2;
    SlgFreeCursorUnit *actor;
    s32 base;
    T_fn_80132330_target *target;
    void **target_ptr;
    s32 angle, diff, delta, step;
    f32 dt;

    SlgUnitStateLockon_Phase2Pre(arg0);
    if (arg0->f70 == 0) {
        actor = arg0->f4C;
        target_ptr = gSlgWork->fD40;
        base = actor->f4CC + actor->fF0;
        target = (T_fn_80132330_target *)(*target_ptr);
        SlgUnit_UpdateTransform(target);
        actor2 = arg0->f4C;
        SlgUnit_UpdateTransform(actor2);
        angle = IzAtan2Idx(target->f29C - actor2->f29C,
                            target->f2A4 - actor2->f2A4);
        delta = angle - base;
        diff = (u16) delta | 0xFFFF0000;
        if (delta >= 0) diff = (u16) delta;
        if (diff >= 0x8000) diff -= 0xFFFF;
        else if (diff < -0x8000) diff += 0xFFFF;
        if ((((diff >> 31) ^ diff) - (diff >> 31)) < 0x444) {
            arg0->f70 = 1;
            base = angle;
            step = diff;
        } else {
            step = -0x444;
            if (diff > 0) step = 0x444;
            base += step;
        }
        actor->f4CC = base - actor->fF0;
        IzMtx_CopyRotY(sp8, HyObject_GetNodeMatrixPtr(((s32)actor->f1A8), 2), step);
        HyObject_SetNodeMatrix(((s32)actor->f1A8), 2, sp8);
    } else {
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) dt = 0.0f;
        else dt = gSlgRoot->f50;
        arg0->f74 += dt;
    }
    if (ActorVt_v21((ActorVt *)arg0)) arg0->f4 |= 0x08000000;
}

s32 SlgUnitChar10001StateLockon_Slot58(SlgUnitChar10001StateLockon *arg0) {
    return arg0->f70;
}

s32 SlgUnitChar10001StateLockon_Slot5C(SlgUnitChar10001StateLockon *arg0) {
#ifdef TARGET_PC
    s32 SlgUnitStateLockon_Slot5C(void *);
    s32 var_r31;

    var_r31 = 0;
    if (((s32) arg0->f70 != 0) && (SlgUnitStateLockon_Slot5C(arg0) != 0)) {
#else
    s32 SlgUnitStateLockon_Slot5C();
    s32 var_r31;

    var_r31 = 0;
    if (((s32) arg0->f70 != 0) && (SlgUnitStateLockon_Slot5C() != 0)) {
#endif
        var_r31 = 1;
    }
    return var_r31;
}

void *SlgUnitChar10001StateAtkNormal_ctor(SlgUnitChar10001StateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
M2C_UNK SlgUnitStateAtkNormal_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
M2C_UNK SlgUnit_UpdateTransform(void *);
f32 IzVec2_Length(f32, f32);

extern T_lbl_8056FFBC *gSlgWork;

T_lbl_8056FFBC_fBB4 *obj; SlgFreeCursorUnit *p; f32 d; f32 base;
#ifdef TARGET_PC
SlgUnitStateAtkNormal_ctor(arg0, unused1, unused2, unused3, unused4); /* r4..r7 passed through */
#else
SlgUnitStateAtkNormal_ctor(arg0);
#endif
arg0->f10=((u8 *)SlgUnitChar10001StateAtkNormal_vtbl);
arg0->f34.f0=&SlgUnitChar10001StateAtkNormal_vtbl[14];
p=arg0->f4C;
arg0->f48|=8;
obj=gSlgWork->fBB4[0];
arg0->f8C=p->fBC;
arg0->f90=p->fC0;
arg0->f94=p->fC4;
arg0->f98=p->fC8;
if(p->f94==0x2711) arg0->f90+=150.0f;
else if(p->f94==0x271C) arg0->f90+=250.0f;
SlgUnit_UpdateTransform(obj);
arg0->f9C=obj->f4AC;
p=arg0->f4C;
arg0->fA0=obj->f4B0;
arg0->fA4=obj->f4B4;
arg0->fA8=obj->f4B8;
d=IzVec2_Length(obj->fBC-p->fBC,obj->fC4-p->fC4);
p=arg0->f4C;
base=p->f264;
arg0->f88=4.0f*(d/(p->f3A4-base))+1.0f;
return arg0;
}

void SlgUnitChar10001StateAtkNormal_Phase2Pre(SlgUnitChar10001StateAtkNormal *arg0) {
    extern T_lbl_8056FF88 *gSlgMain;
    T_lbl_8056FF88_f8C *temp_r4;

    if (!(arg0->f5C >= arg0->f88)) {
        return;
    }
    if ((void *) gSlgMain != NULL) {
        temp_r4 = gSlgMain->f8C;
    } else {
        temp_r4 = (T_lbl_8056FF88_f8C *)NULL;
    }
    temp_r4 = temp_r4->f50;
    temp_r4->f30 = (f32) arg0->f8C;
    temp_r4->f34 = (f32) arg0->f90;
    temp_r4->f38 = (f32) arg0->f94;
    temp_r4->f3C = (f32) arg0->f98;
    temp_r4->f50_1 = (f32) arg0->f8C;
    temp_r4->f54 = (f32) arg0->f90;
    temp_r4->f58 = (f32) arg0->f94;
    temp_r4->f5C = (f32) arg0->f98;
    temp_r4->f40 = (f32) arg0->f8C;
    temp_r4->f44 = (f32) arg0->f90;
    temp_r4->f48 = (f32) arg0->f94;
    temp_r4->f4C = (f32) arg0->f98;
    temp_r4->f6C = 1;
    temp_r4->f70 = (f32) arg0->f9C;
    temp_r4->f74 = (f32) arg0->fA0;
    temp_r4->f78 = (f32) arg0->fA4;
    temp_r4->f7C = (f32) arg0->fA8;
    temp_r4->f90 = (f32) arg0->f9C;
    temp_r4->f94 = (f32) arg0->fA0;
    temp_r4->f98 = (f32) arg0->fA4;
    temp_r4->f9C = (f32) arg0->fA8;
    temp_r4->f80 = (f32) arg0->f9C;
    temp_r4->f84 = (f32) arg0->fA0;
    temp_r4->f88 = (f32) arg0->fA4;
    temp_r4->f8C = (f32) arg0->fA8;
    temp_r4->fAC = 1;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgUnitChar10001StateAtkNormal_Slot58(SlgUnitChar10001StateAtkNormal *arg0) {
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgSound_Play(s32, s32, s32, s32, s32, f32);
    M2C_UNK SlgUnitStateAtkNormal_Slot58(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    SlgFreeCursorUnit *temp_r30;
    void **var_r30;
    s32 var_r29;
    u32 temp_r28;
    u32 i;
    T_fn_8013273C_temp_r26 *temp_r26;
    GnuMdlInfo_entry *var_r3;
    GnuMdlInfo *temp_r5;
    T_fn_8013273C_ctx *ctx;
    S801B3040 *obj;
    u32 temp_r3;
    s32 offset;
    T_fn_8013273C_entry *entry;
    f32 argf;

    temp_r30 = arg0->f4C;
    offset = arg0->f60 + 0x1B;
    if (temp_r30->f21C == NULL) {
        var_r29 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(temp_r30, offset);
        temp_r5 = temp_r30->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = 0;
        } else {
            var_r3 = &temp_r5->f1C[temp_r3];
        }
        if (var_r3 != NULL) {
            if (var_r3->f9 == 0) {
                var_r29 = 0;
            } else {
                var_r29 = var_r3->f4;
            }
        } else {
            var_r29 = 0;
        }
    }
    if (var_r29 != 0) {
        i = 0;
        temp_r28 = gSlgWork->fBB0;
        var_r30 = (void **) &gSlgWork->fBB4;
        while (i < temp_r28) {
            temp_r26 = (T_fn_8013273C_temp_r26 *)(*var_r30);
            obj = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r29, arg0->f60 + 0x2774, 0);
            if (obj != NULL) {
                obj->fFC = arg0->f88;
                SlgUnitAbk_AttachToUnit(obj, temp_r26->f90, -1);
            }
            var_r30++;
            i++;
        }
        offset = arg0->f60;
        entry = (T_fn_8013273C_entry *)((u8 *) arg0->f4C->f238 + (offset + 0xF) * 0xC);
        if (entry->f3B0 >= 0) {
            ctx = (T_fn_8013273C_ctx *)((T_fn_8013273C_ctx *)gSlgMain != NULL ? gSlgMain->f9C : NULL);
            argf = arg0->f88;
            SlgSound_Play(ctx->f4C, entry->f3B0, entry->f3B8, 0, -1, argf);
        }
    }
    SlgUnitStateAtkNormal_Slot58(arg0);
}

M2C_UNK SlgUnitChar10001_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar10001StateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar10001StateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
void SlgUnitChar10001_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitChar10001_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitChar10001_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitChar10001_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitChar10001_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitChar10001StateLockon_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitChar10001StateLockon_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitChar10001StateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitChar10001StateLockon_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitChar10001StateLockon_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitChar10001StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitChar10001StateAtkNormal_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitChar10001StateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitChar10001StateAtkNormal_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitChar10001StateAtkNormal_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitChar10019_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar10019_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar10019_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4F8);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, s32, s32, s32, s32))SlgUnitChar10019_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar10019_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80132168 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    S_SelValue8013AC4C_80132168_f21C *table;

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

} /* extern "C" */
