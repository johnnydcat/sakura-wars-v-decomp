/* Functions from 0x800F0508 to 0x800F0654, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnit.h"

extern void *SlgUnitDoukokuA_vtbl[];

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnit_CreateState(void);
M2C_UNK SlgUnitDoukokuA_dtor(SlgUnit *, s32);
#ifdef TARGET_PC
void SlgUnitDoukokuA_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitDoukokuA_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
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
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDoukokuA_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuA_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuA_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnit_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

void *GnkTask_New(s32);

/* T_fn_800F0508_arg0: what arg0 of SlgUnitDoukokuA_ctor points to */
typedef struct T_fn_800F0508_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_800F0508_arg0;
#ifdef TARGET_PC
void *SlgUnitDoukokuA_ctor(T_fn_800F0508_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitDoukokuA_ctor(T_fn_800F0508_arg0 *arg0) {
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
    arg0->f10 = ((u8 *)SlgUnitDoukokuA_vtbl);
    arg0->f34 = &SlgUnitDoukokuA_vtbl[14];
    return arg0;
}

s32 SlgUnit_ResumeChar(void) {
    return 0;
}

s32 SlgUnit_CreateThinker(void) {
    return 0;
}

s32 SlgUnit_CreateState(void) {
    return 0;
}

M2C_UNK SlgUnitDoukokuA_dtor(SlgUnit *arg0, s32 arg1) {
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

#ifdef TARGET_PC
void SlgUnitDoukokuA_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDoukokuA_dtor(SlgUnit *, s32);
    SlgUnitDoukokuA_dtor(PC_CAST(SlgUnit *) (arg0 - 0x34), arg1);
#else
void SlgUnitDoukokuA_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitDoukokuA_dtor();
    SlgUnitDoukokuA_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitDoukokuB_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitDoukokuB_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitDoukokuB_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitDoukokuB_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitDoukokuB_ctor(void *arg0);

#ifdef TARGET_PC
void *SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

