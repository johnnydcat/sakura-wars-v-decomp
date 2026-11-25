/* Functions from 0x80108338 to 0x80108880, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitKusakageScale: vtable SlgUnitKusakageScale_vtbl (auto/text_80108338.c) */
#define Obj803FB3F4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct SlgUnitKusakageScale { Obj803FB3F4_MEMBERS } SlgUnitKusakageScale;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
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
extern const f32 lbl_805726C8;
extern const f32 lbl_805726CC;

extern void *SlgUnitKusakageScaleStateDestroy_vtbl[];
extern void *SlgUnitKusakageScale_vtbl[];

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
s32 SlgUnitKusakageScale_CreateState(SlgUnitKusakageScale *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitKusakageScaleStateDestroy_Phase2Pre(SlgUnitKusakageScaleStateDestroy *arg0);
M2C_UNK SlgUnitKusakageScale_dtor(SlgUnit *arg0, s32 arg1);
s32 SlgUnitKusakageScaleStateDestroy_dtor(SlgUnitKusakageScaleStateDestroy *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitKusakageScale_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakageScale_dtorThunk(s32 arg0);
#endif
void SlgUnitKusakageScaleStateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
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
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitKusakageScaleStateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageScaleStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakageScaleStateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageScaleStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitKusakageScale_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageScale_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageScale_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitKusakageScale_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FFC8 *gSlgRoot;

void *GnkTask_New(s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

/* T_fn_80108338_arg0: what arg0 of SlgUnitKusakageScale_ctor points to */
typedef struct T_fn_80108338_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80108338_arg0;
#ifdef TARGET_PC
void *SlgUnitKusakageScale_ctor(T_fn_80108338_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
void *SlgUnitKusakageScale_ctor(T_fn_80108338_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitKusakageScale_vtbl);
    arg0->f34 = &SlgUnitKusakageScale_vtbl[14];
    return arg0;
}

s32 SlgUnitKusakageScale_CreateState(SlgUnitKusakageScale *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitKusakageScaleStateDestroy_ctor(SlgUnitKusakageScaleStateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
    void *SlgUnitKusakageScaleStateDestroy_ctor();
#endif
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = GnkTask_New(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitKusakageScaleStateDestroy_ctor(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

#ifdef TARGET_PC
void * SlgUnitKusakageScaleStateDestroy_ctor(SlgUnitKusakageScaleStateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
void * SlgUnitKusakageScaleStateDestroy_ctor(SlgUnitKusakageScaleStateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKusakageScaleStateDestroy_ctor(SlgUnitKusakageScaleStateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitKusakageScaleStateDestroy_ctor(SlgUnitKusakageScaleStateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif
    M2C_UNK SlgUnit_Vibrate(s32, s32, void *);

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitKusakageScaleStateDestroy_vtbl);
    v = lbl_805726C8;
    arg0->f10 = p;
    arg0->f34.f0 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    SlgUnit_Vibrate((s32)arg0->f4C, 0x14, p + 0x38);
    return arg0;
}

void SlgUnitKusakageScaleStateDestroy_Phase2Pre(SlgUnitKusakageScaleStateDestroy *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    void IzModel_SetNodeFlags(s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FFC8 *gSlgRoot;
    f32 var_f1;
    void *t;
    SlgUnit *obj;
    Obj80406E20_f398 *p;
    HyObject *q;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805726C8;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    arg0->f74 = arg0->f74 + var_f1;
    t = (void *)arg0->f4C->f46C;
    obj = (void *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D4, 0);
    if (t == NULL || obj == NULL) {
        return;
    }
    if (arg0->f78 == 0 && arg0->f74 > lbl_805726CC) {
        switch (arg0->f4C->f94) {
        case 0x7D5:
            fn_801B2D98((s32)t, 0x6B, 1);
            fn_801B2D98((s32)t, 0x6C, 1);
            fn_801B2D98((s32)t, 0x6D, 0);
            break;
        case 0x7D6:
            fn_801B2D98((s32)t, 0x63, 1);
            fn_801B2D98((s32)t, 0x64, 1);
            fn_801B2D98((s32)t, 0x65, 0);
            break;
        case 0x7D7:
            fn_801B2D98((s32)t, 0x5B, 1);
            fn_801B2D98((s32)t, 0x5C, 1);
            fn_801B2D98((s32)t, 0x5D, 0);
            break;
        case 0x7D8:
            fn_801B2D98((s32)t, 0x53, 1);
            fn_801B2D98((s32)t, 0x54, 1);
            fn_801B2D98((s32)t, 0x55, 0);
            break;
        case 0x7D9:
            fn_801B2D98((s32)t, 0x4B, 1);
            fn_801B2D98((s32)t, 0x4C, 1);
            fn_801B2D98((s32)t, 0x4D, 0);
            break;
        }
        p = obj->f398_p;
        if (p != NULL) {
            q = p->f0_obj;
            if (q != NULL) {
                switch (arg0->f4C->f94) {
                case 0x7D5:
                    IzModel_SetNodeFlags((s32)&q->f40, 0, 4);
                    break;
                case 0x7D6:
                    IzModel_SetNodeFlags((s32)&q->f40, 1, 4);
                    break;
                case 0x7D7:
                    IzModel_SetNodeFlags((s32)&q->f40, 2, 4);
                    break;
                case 0x7D8:
                    IzModel_SetNodeFlags((s32)&q->f40, 3, 4);
                    break;
                case 0x7D9:
                    IzModel_SetNodeFlags((s32)&q->f40, 4, 4);
                    break;
                }
                arg0->f78 = 1;
            }
        }
    }
}

M2C_UNK SlgUnitKusakageScale_dtor(SlgUnit *arg0, s32 arg1) {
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

s32 SlgUnitKusakageScaleStateDestroy_dtor(SlgUnitKusakageScaleStateDestroy *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#ifdef TARGET_PC
void SlgUnitKusakageScale_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitKusakageScale_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1); /* PC: PPC passed r4 through */
#else
void SlgUnitKusakageScale_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitKusakageScale_dtor();
    SlgUnitKusakageScale_dtor(arg0 - offsetof(SlgUnit, f34));
#endif
}

void SlgUnitKusakageScaleStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageScaleStateDestroy_dtor(SlgUnitKusakageScaleStateDestroy *, s32);
    SlgUnitKusakageScaleStateDestroy_dtor((SlgUnitKusakageScaleStateDestroy *)(arg0 - offsetof(SlgUnitKusakageScaleStateDestroy, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitKusakageTail_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitKusakageTail_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitKusakageTail_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitKusakageTail_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitKusakageTail_ctor(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805726C8 = 0.0f;  /* 0x805726C8 */
const f32 lbl_805726CC = 90.0f;  /* 0x805726CC */
