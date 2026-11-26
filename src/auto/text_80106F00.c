/* Functions from 0x80106F00 to 0x801078EC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8019F284.h"
struct S_fn_8010768C_arg0;
struct S_fn_8010768C_arg0;
struct S_fn_8010768C_arg0;
typedef struct S_fn_8010768C_arg0 {
    u8 p0[0x34];
    char f34[0x2AC];
    char f2E0[0x4];
} S_fn_8010768C_arg0;
struct SlgUnitKusakageRightArmStateAtkNormal;
struct T_fn_80106F00_arg0;
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
#include "cls/SlgUnit.h"
/* SlgUnitKusakageRightArmStateAtkNormal: vtable SlgUnitKusakageRightArmStateAtkNormal_vtbl (auto/text_80106F00.c) */
#define Obj803FB050_MEMBERS \
    u8 p0[0x10]; \
    void * f10; \
    u8 p14[0x20]; \
    void * f34; \
    u8 p38[0x14]; \
    SlgFreeCursorUnit *f4C; \
    u8 p50[0x38]; \
    s32 f88;
typedef struct SlgUnitKusakageRightArmStateAtkNormal { Obj803FB050_MEMBERS } SlgUnitKusakageRightArmStateAtkNormal;
/* SlgUnitKusakageRightArmStateLockon: vtable SlgUnitKusakageRightArmStateLockon_vtbl (auto/text_80106F00.c) */
#define Obj803FB0B0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
typedef struct SlgUnitKusakageRightArmStateLockon { Obj803FB0B0_MEMBERS } SlgUnitKusakageRightArmStateLockon;
/* SlgUnitKusakageRightArm: vtable SlgUnitKusakageRightArm_vtbl (auto/text_80106F00.c) */
#define Obj803FB110_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    struct Obj803FB110_f8C *f8C; \
    u8 p90[0x18C]; \
    GnuMdlInfo *f21C; \
    u8 p220[0x24C]; \
    struct Obj803FB110_f46C *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct SlgUnitKusakageRightArm { Obj803FB110_MEMBERS } SlgUnitKusakageRightArm;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FB110_f8C Obj803FB110_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FB110_f46C Obj803FB110_f46C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define Obj803FB110_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803FB110_f8C { Obj803FB110_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x50]; \
    union { \
        S8019F284 f64_s; /* the stage actor manager */ \
        struct { u8 p64[0xB50]; struct SlgUnit *fBB4; }; /* f64_s.fB50[0] */ \
    };
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FB110_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FB110_f46C { Obj803FB110_f46C_MEMBERS };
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
extern const f32 lbl_80572690;
extern const f32 lbl_80572694;
extern const f32 lbl_80572698;
extern const f32 lbl_8057269C;
extern const f32 lbl_805726A0;
extern const f32 lbl_805726A4;
extern const f32 lbl_805726A8;
extern const f32 lbl_805726AC;
extern const f32 lbl_805726B0;
extern const f32 lbl_805726B4;

extern void *SlgUnitKusakageRightArmStateDestroy_vtbl[];
extern void *SlgUnitKusakageRightArmStateAtkNormal_vtbl[];
extern void *SlgUnitKusakageRightArmStateLockon_vtbl[];
extern void *SlgUnitKusakageRightArm_vtbl[];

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
s32 SlgUnitStateLockon_Slot58(void);
void SlgUnitStateLockon_OnMessageThunk(s32 arg0);
s32 SlgUnitKusakageRightArm_CreateState(SlgUnitKusakageRightArm *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitKusakageRightArmStateLockon_Phase2Pre(SlgUnitKusakageRightArmStateLockon *arg0);
void SlgUnitKusakageRightArmStateAtkNormal_Kill(SlgUnitKusakageRightArmStateAtkNormal *arg0);
void SlgUnitKusakageRightArmStateAtkNormal_Phase2Pre(SlgUnitKusakageRightArmStateAtkNormal *arg0);
void SlgUnitKusakageRightArmStateAtkNormal_OnMessage(SlgUnitKusakageRightArmStateAtkNormal *arg0, s32 arg1);
void SlgUnitKusakageRightArmStateDestroy_Phase2Pre(SlgUnitKusakageRightArmStateDestroy *arg0);
M2C_UNK SlgUnitKusakageRightArm_dtor(struct S_fn_8010768C_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitKusakageRightArmStateLockon_dtor(struct S_fn_8010768C_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitKusakageRightArmStateAtkNormal_dtor(struct S_fn_8010768C_arg0 *arg0, s32 arg1);
s32 SlgUnitKusakageRightArmStateDestroy_dtor(struct S_fn_8010768C_arg0 *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitKusakageRightArm_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakageRightArm_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitKusakageRightArmStateLockon_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakageRightArmStateLockon_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitKusakageRightArmStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakageRightArmStateAtkNormal_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitKusakageRightArmStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakageRightArmStateAtkNormal_OnMessageThunk(s32 arg0);
#endif
void SlgUnitKusakageRightArmStateDestroy_dtorThunk(s32 arg0, s32 arg1);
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
void *SlgUnitKusakageRightArmStateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageRightArmStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakageRightArmStateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageRightArmStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitKusakageRightArmStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageRightArmStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakageRightArmStateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitKusakageRightArmStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageRightArmStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitKusakageRightArmStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitKusakageRightArmStateAtkNormal_OnMessage };
void *SlgUnitKusakageRightArmStateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageRightArmStateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakageRightArmStateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageRightArmStateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitStateLockon_Slot58, (void *)SlgUnitStateLockon_Slot5C };
void *SlgUnitKusakageRightArm_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageRightArm_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageRightArm_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitKusakageRightArm_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

s32 fn_801C113C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

M2C_UNK SlgUnit_StopVibration(s32);

static inline void Actor_Call19C8(void *arg0, s32 arg1) {
    M2C_UNK SlgUnit_Vibrate();
    SlgUnit_Vibrate(arg0, arg1);
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

#ifdef TARGET_PC
void *SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

/* T_fn_80106F00_arg0: what arg0 of SlgUnitKusakageRightArm_ctor points to */
typedef struct T_fn_80106F00_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_80106F00_arg0;
#ifdef TARGET_PC
void *SlgUnitKusakageRightArm_ctor(T_fn_80106F00_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitKusakageRightArm_ctor(T_fn_80106F00_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor();
#endif
    
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitKusakageRightArm_vtbl);
    arg0->f34 = &SlgUnitKusakageRightArm_vtbl[0xE];
    arg0->f4CC = -1;
    return arg0;
}

s32 SlgUnitKusakageRightArm_CreateState(SlgUnitKusakageRightArm *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitKusakageRightArmStateLockon_ctor();
    void *SlgUnitKusakageRightArmStateAtkNormal_ctor();
    void *SlgUnitKusakageRightArmStateDestroy_ctor();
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
            return (s32) SlgUnitKusakageRightArmStateLockon_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 14:
        var_r3 = (s32) GnkTask_New(0x8C);
        if (var_r3 != 0) {
            return (s32) SlgUnitKusakageRightArmStateAtkNormal_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 21:
        var_r3 = (s32) GnkTask_New(0x7C);
        if (var_r3 != 0) {
            return (s32) SlgUnitKusakageRightArmStateDestroy_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

#ifdef TARGET_PC
void * SlgUnitKusakageRightArmStateLockon_ctor(struct T_fn_80106F00_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitKusakageRightArmStateLockon_ctor(struct T_fn_80106F00_arg0 *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKusakageRightArmStateLockon_ctor(T_fn_80106F00_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitKusakageRightArmStateLockon_ctor(T_fn_80106F00_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnitStateLockon_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateLockon_ctor();
#endif
#ifdef TARGET_PC
    SlgUnitStateLockon_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateLockon_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitKusakageRightArmStateLockon_vtbl);
    arg0->f34 = &SlgUnitKusakageRightArmStateLockon_vtbl[0xE];
    return arg0;
}

void SlgUnitKusakageRightArmStateLockon_Phase2Pre(SlgUnitKusakageRightArmStateLockon *arg0) {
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
            temp_r3->fE8 = (s32)temp_r3->fE8 | 2;
            SlgUnitAbk_AttachToUnit(temp_r3, gSlgWork->fBB4->f90, -1);
        }
    }
}

#ifdef TARGET_PC
void * SlgUnitKusakageRightArmStateAtkNormal_ctor(struct SlgUnitKusakageRightArmStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitKusakageRightArmStateAtkNormal_ctor(struct SlgUnitKusakageRightArmStateAtkNormal *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKusakageRightArmStateAtkNormal_ctor(SlgUnitKusakageRightArmStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitKusakageRightArmStateAtkNormal_ctor(SlgUnitKusakageRightArmStateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitKusakageRightArmStateAtkNormal_vtbl);
    arg0->f34 = &SlgUnitKusakageRightArmStateAtkNormal_vtbl[0xE];
    arg0->f88 = -1;
    return arg0;
}

void SlgUnitKusakageRightArmStateAtkNormal_Kill(SlgUnitKusakageRightArmStateAtkNormal *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
#else
    M2C_UNK SlgUnitStateAtkNormal_Kill();
#endif
    M2C_UNK SlgUnit_StopVibration(s32);

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_Kill(arg0);
#else
    SlgUnitStateAtkNormal_Kill();
#endif
    if (arg0->f4C != 0) {
        SlgUnit_StopVibration((s32)arg0->f4C);
    }
}

void SlgUnitKusakageRightArmStateAtkNormal_Phase2Pre(SlgUnitKusakageRightArmStateAtkNormal *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 count;
    void *p;

    IzTask_Phase2Pre(arg0);
    p = (void *)arg0->f4C;
    if (p != NULL && arg0->f88 >= 0) {
        count = arg0->f88 + 1;
        arg0->f88 = count;
        switch (count) {
        case 0x2C:
            Actor_Call19C8(p, 0x15);
            break;
        case 0x49:
            Actor_Call19C8(p, 6);
            break;
        case 0x6F:
            Actor_Call19C8(p, 7);
            break;
        case 0xA1:
            Actor_Call19C8(p, 8);
            break;
        case 0x134:
            Actor_Call19C8(p, 9);
            arg0->f88 = -1;
            break;
        }
    }
}

void SlgUnitKusakageRightArmStateAtkNormal_OnMessage(SlgUnitKusakageRightArmStateAtkNormal *arg0, s32 arg1) {
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    s32 SlgUnits_FindByCharId(s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    Vec4 q, tmp, b;
    SlgUnit *obj;
    BOOL one;
    T_lbl_8056FFBC *base;
    s32 e, f, g;

    if (arg1 != 0x2C) return;
    base = gSlgWork;
    one = fn_801C113C(base->fBB4) == 1;
    if (one) {
        q.x = lbl_80572690;
        q.y = lbl_80572694;
        q.z = lbl_80572698;
        q.w = lbl_8057269C;
        e = 0; f = 0xC000; g = 0;
        fn_801B4074((s32)arg0->f4C, 0x16, 0xB, 1);
    } else {
        b.x = lbl_805726A0;
        b.y = lbl_805726A4;
        b.z = lbl_805726A8;
        b.w = lbl_8057269C;
        q.x = lbl_805726AC;
        q.y = lbl_805726B0;
        q.z = lbl_80572694;
        q.w = lbl_8057269C;
        fn_801B4074((s32)arg0->f4C, 0x16, 0x16, 1);
        obj = (void *)arg0->f4C->f46C;
        tmp.x = obj->fBC;
        tmp.y = obj->fC0;
        tmp.z = obj->fC4;
        tmp.w = obj->fC8;
        IzVec_Add(&tmp.x, &tmp.x, (s32)&b);
        e = 0; f = 0x4000; g = 0;
        obj = (void *)arg0->f4C->f46C;
        obj->fBC = tmp.x;
        obj->fC0 = tmp.y;
        obj->fC4 = tmp.z;
        obj->fC8 = tmp.w;
        obj->fA4 |= 0x02000000;
        obj->fB0 |= 0x40;
    }
    IzVec_Add(&q.x, &q.x, arg0->f4C->f46C + 0xBC);
    obj = base->fBB4;
    obj->fBC = q.x;
    obj->fC0 = q.y;
    obj->fC4 = q.z;
    obj->fC8 = q.w;
    obj->fA4 |= 0x02000000;
    obj->fB0 |= 0x40;
    obj = base->fBB4;
    obj->fEC = e;
    obj->fF0 = f;
    obj->fF4 = g;
    obj->fF8 = (s32)arg0;
    obj->fA4 |= 0x02000000;
    obj->fB0 |= 0x40;
    if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D1, 0)) {
        fn_801B4074((s32)arg0->f4C, 0x16, 0xA, 1);
    }
    arg0->f88 = 0;
}

#ifdef TARGET_PC
void * SlgUnitKusakageRightArmStateDestroy_ctor(SlgUnitKusakageRightArmStateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitKusakageRightArmStateDestroy_ctor(SlgUnitKusakageRightArmStateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKusakageRightArmStateDestroy_ctor(SlgUnitKusakageRightArmStateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitKusakageRightArmStateDestroy_ctor(SlgUnitKusakageRightArmStateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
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
    p = ((u8 *)SlgUnitKusakageRightArmStateDestroy_vtbl);
    v = lbl_805726A8;
    arg0->f10 = p;
    arg0->f34.f0 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    SlgUnit_Vibrate((s32)arg0->f4C, 0x14, p + 0x38);
    return arg0;
}

void SlgUnitKusakageRightArmStateDestroy_Phase2Pre(SlgUnitKusakageRightArmStateDestroy *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    f32 var_f1;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805726A8;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > lbl_805726B4) {
        fn_801B2D98(arg0->f4C->f46C, 1, 1);
        arg0->f78 = 1;
    }
}

M2C_UNK SlgUnitKusakageRightArm_dtor(S_fn_8010768C_arg0 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitKusakageRightArmStateLockon_dtor(S_fn_8010768C_arg0 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitKusakageRightArmStateAtkNormal_dtor(S_fn_8010768C_arg0 *arg0, s32 arg1) {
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

s32 SlgUnitKusakageRightArmStateDestroy_dtor(S_fn_8010768C_arg0 *arg0, s32 arg1) {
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
void SlgUnitKusakageRightArm_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageRightArm_dtor(S_fn_8010768C_arg0 *, s32);
    SlgUnitKusakageRightArm_dtor(PC_CAST(S_fn_8010768C_arg0 *) (arg0 - 0x34), arg1);
#else
void SlgUnitKusakageRightArm_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitKusakageRightArm_dtor();
    SlgUnitKusakageRightArm_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitKusakageRightArmStateLockon_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageRightArmStateLockon_dtor(S_fn_8010768C_arg0 *, s32);
    SlgUnitKusakageRightArmStateLockon_dtor(PC_CAST(S_fn_8010768C_arg0 *) (arg0 - 0x34), arg1);
#else
void SlgUnitKusakageRightArmStateLockon_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitKusakageRightArmStateLockon_dtor();
    SlgUnitKusakageRightArmStateLockon_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitKusakageRightArmStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageRightArmStateAtkNormal_dtor(S_fn_8010768C_arg0 *, s32);
    SlgUnitKusakageRightArmStateAtkNormal_dtor(PC_CAST(S_fn_8010768C_arg0 *) (arg0 - 0x34), arg1);
#else
void SlgUnitKusakageRightArmStateAtkNormal_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitKusakageRightArmStateAtkNormal_dtor();
    SlgUnitKusakageRightArmStateAtkNormal_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitKusakageRightArmStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitKusakageRightArmStateAtkNormal_OnMessage(SlgUnitKusakageRightArmStateAtkNormal *, s32);
    SlgUnitKusakageRightArmStateAtkNormal_OnMessage(PC_CAST(SlgUnitKusakageRightArmStateAtkNormal *) (arg0 - 0x34), arg1);
#else
void SlgUnitKusakageRightArmStateAtkNormal_OnMessageThunk(s32 arg0) {
    void SlgUnitKusakageRightArmStateAtkNormal_OnMessage();
    SlgUnitKusakageRightArmStateAtkNormal_OnMessage(arg0 - 0x34);
#endif
}

void SlgUnitKusakageRightArmStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageRightArmStateDestroy_dtor(struct S_fn_8010768C_arg0 *, s32);
    SlgUnitKusakageRightArmStateDestroy_dtor((S_fn_8010768C_arg0 *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitKusakage2004_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitKusakage2004_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitKusakage2004_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitKusakage2004_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitKusakage2004_ctor(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572690 = -100.0f;  /* 0x80572690 */
const f32 lbl_80572694 = 100.0f;  /* 0x80572694 */
const f32 lbl_80572698 = -35.0f;  /* 0x80572698 */
const f32 lbl_8057269C = 1.0f;  /* 0x8057269C */
const f32 lbl_805726A0 = 25.0f;  /* 0x805726A0 */
const f32 lbl_805726A4 = -15.0f;  /* 0x805726A4 */
const f32 lbl_805726A8 = 0.0f;  /* 0x805726A8 */
const f32 lbl_805726AC = -5.0f;  /* 0x805726AC */
const f32 lbl_805726B0 = 79.0f;  /* 0x805726B0 */
const f32 lbl_805726B4 = 90.0f;  /* 0x805726B4 */
