/* Functions from 0x80106484 to 0x80106F00, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
struct S_fn_80106C98_arg0;
struct S_fn_80106C98_arg0;
struct S_fn_80106C98_arg0;
typedef struct S_fn_80106C98_arg0 {
    u8 p0[0x34];
    char f34[0x2AC];
    char f2E0[0x4];
} S_fn_80106C98_arg0;
struct SlgUnitKusakageLeftArmStateAtkNormal;
typedef struct S_fn_801067D8_arg0 {
    u8 p0[0x10];
    void * f10;
    u8 p14[0x20];
    void * f34;
} S_fn_801067D8_arg0;
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/S801B3040.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* T8010692C_p: object behind SlgUnitKusakageLeftArmStateAtkNormal_Phase2Pre:p (inferred from its accesses, s51) */
#define T8010692C_p_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x3D8]; \
    struct T_lbl_8056FFBC_fBB4 *f46C;
typedef struct T8010692C_p { T8010692C_p_MEMBERS } T8010692C_p;
/* SlgUnitKusakageLeftArmStateAtkNormal: vtable SlgUnitKusakageLeftArmStateAtkNormal_vtbl (auto/text_80106484.c) */
#define Obj803FAE50_MEMBERS \
    u8 p0[0x10]; \
    void * f10; \
    u8 p14[0x20]; \
    void * f34; \
    u8 p38[0x14]; \
    T8010692C_p *f4C; \
    u8 p50[0x38]; \
    s32 f88;
typedef struct SlgUnitKusakageLeftArmStateAtkNormal { Obj803FAE50_MEMBERS } SlgUnitKusakageLeftArmStateAtkNormal;
/* SlgUnitKusakageLeftArmStateLockon: vtable SlgUnitKusakageLeftArmStateLockon_vtbl (auto/text_80106484.c) */
#define Obj803FAEB0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
typedef struct SlgUnitKusakageLeftArmStateLockon { Obj803FAEB0_MEMBERS } SlgUnitKusakageLeftArmStateLockon;
#include "cls/S801C19C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x54]; \
    struct SlgFreeCursorUnit *f68; \
    u8 p6C[0xB48]; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;

typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0x90];
    s32 f90;
    u8 p94[0x10];
    u32 fA4;
    u8 pA8[0x8];
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x20];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
} T_lbl_8056FFBC_fBB4;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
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
extern const f32 lbl_80572670;
extern const f32 lbl_80572674;
extern const f32 lbl_80572678;
extern const f32 lbl_8057267C;
extern const f32 lbl_80572680;
extern const f32 lbl_80572684;
extern const f32 lbl_80572688;
extern const f32 lbl_8057268C;

extern void *SlgUnitKusakageLeftArmStateDestroy_vtbl[];
extern void *SlgUnitKusakageLeftArmStateAtkNormal_vtbl[];
extern void *SlgUnitKusakageLeftArmStateLockon_vtbl[];
extern void *SlgUnitKusakageLeftArm_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgUnitStateLockon_Slot58(void);
void SlgUnitStateLockon_OnMessageThunk(s32 arg0);
s32 SlgUnitKusakageLeftArm_CreateState(SlgUnitKusakageLeftArm *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitKusakageLeftArm_OnMessage(SlgUnitKusakageLeftArm *arg0, s32 arg1);
void SlgUnitKusakageLeftArmStateLockon_Phase2Pre(SlgUnitKusakageLeftArmStateLockon *arg0);
void SlgUnitKusakageLeftArmStateAtkNormal_Kill(SlgUnitKusakageLeftArmStateAtkNormal *arg0);
void SlgUnitKusakageLeftArmStateAtkNormal_Phase2Pre(SlgUnitKusakageLeftArmStateAtkNormal *arg0);
void SlgUnitKusakageLeftArmStateAtkNormal_OnMessage(SlgUnitKusakageLeftArmStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitKusakageLeftArmStateDestroy_Phase2Pre(SlgUnitKusakageLeftArmStateDestroy *arg0);
M2C_UNK SlgUnitKusakageLeftArm_dtor(struct S_fn_80106C98_arg0 *arg0, s32 arg1);
s32 SlgUnitKusakageLeftArmStateLockon_dtor(struct S_fn_80106C98_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitKusakageLeftArmStateAtkNormal_dtor(struct S_fn_80106C98_arg0 *arg0, s32 arg1);
s32 SlgUnitKusakageLeftArmStateDestroy_dtor(struct S_fn_80106C98_arg0 *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitKusakageLeftArm_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakageLeftArm_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitKusakageLeftArm_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakageLeftArm_OnMessageThunk(s32 arg0);
#endif
void SlgUnitKusakageLeftArmStateLockon_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitKusakageLeftArmStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakageLeftArmStateAtkNormal_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitKusakageLeftArmStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#else
void SlgUnitKusakageLeftArmStateAtkNormal_OnMessageThunk(s32 arg0);
#endif
void SlgUnitKusakageLeftArmStateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgUnitStateLockon_Kill();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
extern void SlgUnitStateLockon_Slot5C();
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
void *SlgUnitKusakageLeftArmStateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageLeftArmStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakageLeftArmStateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageLeftArmStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitKusakageLeftArmStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageLeftArmStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakageLeftArmStateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitKusakageLeftArmStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageLeftArmStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitKusakageLeftArmStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitKusakageLeftArmStateAtkNormal_OnMessage };
void *SlgUnitKusakageLeftArmStateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageLeftArmStateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakageLeftArmStateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageLeftArmStateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitStateLockon_Slot58, (void *)SlgUnitStateLockon_Slot5C };
void *SlgUnitKusakageLeftArm_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageLeftArm_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageLeftArm_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitKusakageLeftArm_OnMessageThunk, (void *)SlgUnitKusakageLeftArm_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitKusakageLeftArm_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

M2C_UNK SlgUnitSys_FlushDamage(void *,s32);

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

typedef struct UnkVec3 {
    f32 x;
    f32 y;
    f32 z;
} UnkVec3;

M2C_UNK SlgUnitStateAtkNormal_Kill();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

M2C_UNK SlgUnit_StopVibration(s32);

static inline void Actor_Call19C8(T8010692C_p *arg0, s32 arg1) {
    M2C_UNK SlgUnit_Vibrate();
    SlgUnit_Vibrate(arg0, arg1);
}

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

void IzMtx_CopyRotY(void *a, void *b, s32 c);

#ifdef TARGET_PC
void *SlgUnitKusakageLeftArm_ctor(SlgUnitKusakageLeftArm *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitKusakageLeftArm_ctor(SlgUnitKusakageLeftArm *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor();
#endif
    void IzMtx_CopyRotY(void *, void *, s32);
    
    void *temp_r3;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitKusakageLeftArm_vtbl);
    arg0->f34 = &SlgUnitKusakageLeftArm_vtbl[14];
    arg0->f4CC = -1;
    temp_r3 = arg0->f404;
    IzMtx_CopyRotY(temp_r3, temp_r3, 0x8000);
    return arg0;
}

s32 SlgUnitKusakageLeftArm_CreateState(SlgUnitKusakageLeftArm *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitKusakageLeftArmStateLockon_ctor();
    void *SlgUnitKusakageLeftArmStateAtkNormal_ctor();
    void *SlgUnitKusakageLeftArmStateDestroy_ctor();
    u32 SlgUnit_RemapResId(void *, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) arg0->f8C->f4 == (u32) arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (temp_r3 >= temp_r5->f18->f8) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (&temp_r5->f1C[temp_r3]);
                }
                if (var_r3_2 != NULL) {
                    if (var_r3_2->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3_2->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                SlgUnitAbk_AttachToUnit(result, arg0->f46C->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        var_r3 = (s32) GnkTask_New(0x70);
        if (var_r3 != 0) {
            return (s32) SlgUnitKusakageLeftArmStateLockon_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 14:
        var_r3 = (s32) GnkTask_New(0x8C);
        if (var_r3 != 0) {
            return (s32) SlgUnitKusakageLeftArmStateAtkNormal_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 21:
        var_r3 = (s32) GnkTask_New(0x7C);
        if (var_r3 != 0) {
            return (s32) SlgUnitKusakageLeftArmStateDestroy_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitKusakageLeftArm_OnMessage(SlgUnitKusakageLeftArm *arg0, s32 arg1) {
M2C_UNK SlgUnit_OnMessage();
s32 fn_801C113C(void *);
extern T_lbl_8056FFBC *gSlgWork;
SlgFreeCursorUnit *p; SlgFreeCursorUnit *q; u32 idle;
SlgUnit_OnMessage(arg0,arg1);
if (arg1 == 0x10) {
q=(SlgFreeCursorUnit *)gSlgWork->f68;
if ((arg0->fA4&0x1000000) && q && (idle = fn_801C113C(q) == 0)) {
p=arg0->f46C;
p->fBC=lbl_80572670;
p->fC0=lbl_80572674;
p->fC4=lbl_80572678;
p->fC8=lbl_8057267C;
p->fA4|=0x2000000;
p->fB0|=0x40;
q=arg0->f46C;
q->fEC=0;
q->fF0=0x8000;
q->fF4=0;
q->fA4|=0x2000000;
q->fB0|=0x40;
}
}
}
#pragma global_optimizer reset

#ifdef TARGET_PC
void * SlgUnitKusakageLeftArmStateLockon_ctor(S_fn_801067D8_arg0 *, s32, s32, s32, s32);
#else
void * SlgUnitKusakageLeftArmStateLockon_ctor(struct S_fn_801067D8_arg0 *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKusakageLeftArmStateLockon_ctor(S_fn_801067D8_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateLockon_ctor */
#else
void *SlgUnitKusakageLeftArmStateLockon_ctor(S_fn_801067D8_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateLockon_ctor();
#endif
#ifdef TARGET_PC
    SlgUnitStateLockon_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateLockon_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitKusakageLeftArmStateLockon_vtbl);
    arg0->f34 = &SlgUnitKusakageLeftArmStateLockon_vtbl[14];
    return arg0;
}

void SlgUnitKusakageLeftArmStateLockon_Phase2Pre(SlgUnitKusakageLeftArmStateLockon *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_Phase2Pre(void *);
#else
    M2C_UNK SlgUnitStateLockon_Phase2Pre();
#endif
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK IzMtx_SetIdentity(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
#ifdef TARGET_PC
    u8 sp8[0x30]; /* PC: a 3x4 matrix (IzMtx_SetIdentity writes 0x30 bytes; the original frame has the room) */
#else
    u8 sp8[0x2c];
#endif
    S801B3040 *temp_r3;

#ifdef TARGET_PC
    SlgUnitStateLockon_Phase2Pre(arg0);
#else
    SlgUnitStateLockon_Phase2Pre();
#endif
    if (!(arg0->f4 & 0x40000000)) {
        temp_r3 = (void *) SlgUnit_FindFirstAbk(arg0->f4C, 0x2A94);
        if (temp_r3 != NULL) {
            IzMtx_SetIdentity(sp8);
            IzMtx_Copy(&temp_r3->f114, sp8);
            temp_r3->fE8 = ((s32)temp_r3->fE8) | 2;
            SlgUnitAbk_AttachToUnit(temp_r3, gSlgWork->fBB4[0]->f90, -1);
        }
    }
}

#ifdef TARGET_PC
void * SlgUnitKusakageLeftArmStateAtkNormal_ctor(SlgUnitKusakageLeftArmStateAtkNormal *, s32, s32, s32, s32);
#else
void * SlgUnitKusakageLeftArmStateAtkNormal_ctor(struct SlgUnitKusakageLeftArmStateAtkNormal *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKusakageLeftArmStateAtkNormal_ctor(SlgUnitKusakageLeftArmStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateAtkNormal_ctor */
#else
void *SlgUnitKusakageLeftArmStateAtkNormal_ctor(SlgUnitKusakageLeftArmStateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitKusakageLeftArmStateAtkNormal_vtbl);
    arg0->f34 = &SlgUnitKusakageLeftArmStateAtkNormal_vtbl[14];
    arg0->f88 = -1;
    return arg0;
}

void SlgUnitKusakageLeftArmStateAtkNormal_Kill(SlgUnitKusakageLeftArmStateAtkNormal *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
    M2C_UNK SlgUnit_StopVibration(s32);

    SlgUnitStateAtkNormal_Kill(arg0);
#else
    M2C_UNK SlgUnitStateAtkNormal_Kill();
    M2C_UNK SlgUnit_StopVibration(s32);

    SlgUnitStateAtkNormal_Kill();
#endif
    if (((s32)arg0->f4C) != 0) {
        SlgUnit_StopVibration(((s32)arg0->f4C));
    }
}

void SlgUnitKusakageLeftArmStateAtkNormal_Phase2Pre(SlgUnitKusakageLeftArmStateAtkNormal *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 count;
    T8010692C_p *p;

    IzTask_Phase2Pre(arg0);
    p = arg0->f4C;
    if (p != NULL && arg0->f88 >= 0) {
        count = arg0->f88 + 1;
        arg0->f88 = count;
        switch (count) {
        case 0x1B:
            Actor_Call19C8(p, 6);
            break;
        case 0x2C:
            Actor_Call19C8(p, 6);
            break;
        case 0x67:
            Actor_Call19C8(p, 6);
            arg0->f88 = -1;
            break;
        }
    }
}

void SlgUnitKusakageLeftArmStateAtkNormal_OnMessage(SlgUnitKusakageLeftArmStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    s32 SlgUnits_FindByCharId(s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern const UnkVec3 lbl_803BC9D8;
    Vec4 q;
    UnkVec3 v;
    void *obj;
    f32 *fp;
    s32 i;
    s32 x;

    if (arg1 == 0x2C) {
        T_lbl_8056FFBC_fBB4 *a;
        T_lbl_8056FFBC_fBB4 *b;
        void *p;

        a = arg0->f4C->f46C;
        a->fBC = lbl_80572680;
        a->fC0 = lbl_80572680;
        a->fC4 = lbl_80572680;
        a->fC8 = lbl_8057267C;
        a->fA4 |= 0x02000000;
        a->fB0 |= 0x40;
        b = arg0->f4C->f46C;
        b->fEC = 0;
        b->fF0 = -0x4000;
        b->fF4 = 0;
        b->fA4 |= 0x02000000;
        b->fB0 |= 0x40;
        {
            p = gSlgWork->fBB4[0];
            q.x = lbl_80572684;
            q.y = lbl_80572688;
            q.z = lbl_80572680;
            q.w = lbl_8057267C;
            IzVec_Add(&q.x, &q.x, ((s32)arg0->f4C->f46C) + 0xBC);
            {
            T_lbl_8056FFBC_fBB4 *vT_lbl_8056FFBC_fBB4 = (T_lbl_8056FFBC_fBB4 *)p;
            vT_lbl_8056FFBC_fBB4->fBC = q.x;
            }
            {
            T_lbl_8056FFBC_fBB4 *vT_lbl_8056FFBC_fBB42 = (T_lbl_8056FFBC_fBB4 *)p;
            vT_lbl_8056FFBC_fBB42->fC0 = q.y;
            }
            {
            T_lbl_8056FFBC_fBB4 *vT_lbl_8056FFBC_fBB43 = (T_lbl_8056FFBC_fBB4 *)p;
            vT_lbl_8056FFBC_fBB43->fC4 = q.z;
            }
            {
            T_lbl_8056FFBC_fBB4 *vT_lbl_8056FFBC_fBB44 = (T_lbl_8056FFBC_fBB4 *)p;
            vT_lbl_8056FFBC_fBB44->fC8 = q.w;
            }
            {
            T_lbl_8056FFBC_fBB4 *vT_lbl_8056FFBC_fBB45 = (T_lbl_8056FFBC_fBB4 *)p;
            vT_lbl_8056FFBC_fBB45->fA4 |= 0x02000000;
            }
            {
            T_lbl_8056FFBC_fBB4 *vT_lbl_8056FFBC_fBB46 = (T_lbl_8056FFBC_fBB4 *)p;
            vT_lbl_8056FFBC_fBB46->fB0 |= 0x40;
            vT_lbl_8056FFBC_fBB46->fEC = 0;
            vT_lbl_8056FFBC_fBB46->fF0 = 0x4000;
            vT_lbl_8056FFBC_fBB46->fF4 = 0;
            vT_lbl_8056FFBC_fBB46->fF8 = x;
            vT_lbl_8056FFBC_fBB46->fA4 |= 0x02000000;
            vT_lbl_8056FFBC_fBB46->fB0 |= 0x40;
            if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D2, 0) != 0) {
                fn_801B4074((s32) arg0->f4C, 0x16, 0x14, 1);
            }
            obj = gSlgMain != 0 ? gSlgMain->f88 : NULL;
            if (obj != NULL) {
                v = lbl_803BC9D8;
                SlgUnitSys_FlushDamage(obj, 0);
                fp = (f32 *) &v;
                for (i = 0; i < 3; i++) {
                    SlgUnitSys_AddDamage(obj, arg0->f4C->f90, vT_lbl_8056FFBC_fBB46->f90, 0, 1,
                                *fp, lbl_80572680, lbl_80572680);
                    fp++;
                }
                arg0->f88 = 0;
            }
            }
        }
    }
}

#ifdef TARGET_PC
void * SlgUnitKusakageLeftArmStateDestroy_ctor(SlgUnitKusakageLeftArmStateDestroy *, s32, s32, s32, s32);
#else
void * SlgUnitKusakageLeftArmStateDestroy_ctor(SlgUnitKusakageLeftArmStateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKusakageLeftArmStateDestroy_ctor(SlgUnitKusakageLeftArmStateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateDestroy_ctor */
#else
void *SlgUnitKusakageLeftArmStateDestroy_ctor(SlgUnitKusakageLeftArmStateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif
    M2C_UNK SlgUnit_Vibrate(s32, s32, void *);

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitKusakageLeftArmStateDestroy_vtbl);
    v = lbl_80572680;
    arg0->f10 = (void *)p;
    arg0->f34.f0 = (void *)(p + 0x38);
    arg0->f74 = v;
    arg0->f78 = 0;
    SlgUnit_Vibrate((s32)arg0->f4C, 0x14, p + 0x38);
    return arg0;
}

void SlgUnitKusakageLeftArmStateDestroy_Phase2Pre(SlgUnitKusakageLeftArmStateDestroy *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    f32 var_f1;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572680;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > lbl_8057268C) {
        fn_801B2D98((arg0->f4C)->f46C, 2, 1);
        arg0->f78 = 1;
    }
}

M2C_UNK SlgUnitKusakageLeftArm_dtor(S_fn_80106C98_arg0 *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

s32 SlgUnitKusakageLeftArmStateLockon_dtor(S_fn_80106C98_arg0 *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK SlgUnitKusakageLeftArmStateAtkNormal_dtor(S_fn_80106C98_arg0 *arg0, s32 arg1) {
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

s32 SlgUnitKusakageLeftArmStateDestroy_dtor(S_fn_80106C98_arg0 *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#ifdef TARGET_PC
void SlgUnitKusakageLeftArm_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitKusakageLeftArm_dtor((struct S_fn_80106C98_arg0 *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitKusakageLeftArm_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitKusakageLeftArm_dtor();
    SlgUnitKusakageLeftArm_dtor(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void SlgUnitKusakageLeftArm_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitKusakageLeftArm_OnMessage((SlgUnitKusakageLeftArm *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitKusakageLeftArm_OnMessageThunk(s32 arg0) {
    void SlgUnitKusakageLeftArm_OnMessage();
    SlgUnitKusakageLeftArm_OnMessage(arg0 - 0x34);
}
#endif

void SlgUnitKusakageLeftArmStateLockon_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageLeftArmStateLockon_dtor(struct S_fn_80106C98_arg0 *, s32);
    SlgUnitKusakageLeftArmStateLockon_dtor((S_fn_80106C98_arg0 *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitKusakageLeftArmStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitKusakageLeftArmStateAtkNormal_dtor((struct S_fn_80106C98_arg0 *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitKusakageLeftArmStateAtkNormal_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitKusakageLeftArmStateAtkNormal_dtor();
    SlgUnitKusakageLeftArmStateAtkNormal_dtor(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void SlgUnitKusakageLeftArmStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SlgUnitKusakageLeftArmStateAtkNormal_OnMessage((SlgUnitKusakageLeftArmStateAtkNormal *)(arg0 - 0x34), arg1, arg2, arg3);
}
#else
void SlgUnitKusakageLeftArmStateAtkNormal_OnMessageThunk(s32 arg0) {
    void SlgUnitKusakageLeftArmStateAtkNormal_OnMessage();
    SlgUnitKusakageLeftArmStateAtkNormal_OnMessage(arg0 - 0x34);
}
#endif

void SlgUnitKusakageLeftArmStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageLeftArmStateDestroy_dtor(struct S_fn_80106C98_arg0 *, s32);
    SlgUnitKusakageLeftArmStateDestroy_dtor((S_fn_80106C98_arg0 *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitKusakageRightArm_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitKusakageRightArm_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitKusakageRightArm_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitKusakageRightArm_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitKusakageRightArm_ctor(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572670 = 65.0f;  /* 0x80572670 */
const f32 lbl_80572674 = -120.0f;  /* 0x80572674 */
const f32 lbl_80572678 = 200.0f;  /* 0x80572678 */
const f32 lbl_8057267C = 1.0f;  /* 0x8057267C */
const f32 lbl_80572680 = 0.0f;  /* 0x80572680 */
const f32 lbl_80572684 = -110.0f;  /* 0x80572684 */
const f32 lbl_80572688 = 79.0f;  /* 0x80572688 */
const f32 lbl_8057268C = 90.0f;  /* 0x8057268C */

/* data (moved from auto_data/rodata_803BC810.c) */
const UnkVec3 lbl_803BC9D8 = { 27.0f, 44.0f, 103.0f };
