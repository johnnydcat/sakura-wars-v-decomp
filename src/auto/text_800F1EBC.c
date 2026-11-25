/* Functions from 0x800F1EBC to 0x800F2020, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitDoukokuH: vtable SlgUnitDoukokuH_vtbl (auto/text_800F1EBC.c) */
#define Obj803F83B0_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct SlgUnitDoukokuH { Obj803F83B0_MEMBERS } SlgUnitDoukokuH;
/* pointee structs (pointer analysis, s58) */

extern void *SlgUnitDoukokuH_vtbl[];

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnit_CreateState(void);
s32 SlgUnitDoukokuH_SlotB4(SlgUnitDoukokuH *arg0, SlgUnitDoukokuH *arg1);
M2C_UNK SlgUnitDoukokuH_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
M2C_UNK SlgUnitDoukokuH_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitDoukokuH_dtorThunk(s32 arg0);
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
void *SlgUnitDoukokuH_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuH_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuH_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnit_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnitDoukokuH_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

/* T_fn_800F1EBC_arg0: what arg0 of SlgUnitDoukokuH_ctor points to */
typedef struct T_fn_800F1EBC_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_800F1EBC_arg0;
#ifdef TARGET_PC
void *SlgUnitDoukokuH_ctor(T_fn_800F1EBC_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
void *SlgUnitDoukokuH_ctor(T_fn_800F1EBC_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitDoukokuH_vtbl);
    arg0->f34 = &SlgUnitDoukokuH_vtbl[14];
    return arg0;
}

s32 SlgUnitDoukokuH_SlotB4(SlgUnitDoukokuH *arg0, SlgUnitDoukokuH *arg1) {
    s32 SlgUnit_SlotB4(s32, s32);
    s32 temp_r0;

    if (arg0->f94 == 0x73) {
        temp_r0 = arg1->f94;
        if (0x4E3B <= temp_r0 && 0x4E3E >= temp_r0) {
            return 0;
        }
    }
    return SlgUnit_SlotB4((s32)arg0, (s32)arg1);
}

M2C_UNK SlgUnitDoukokuH_dtor(SlgUnit *arg0, s32 arg1) {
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
M2C_UNK SlgUnitDoukokuH_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDoukokuH_dtor(SlgUnit *, s32);
    return SlgUnitDoukokuH_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitDoukokuH_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitDoukokuH_dtor();
    SlgUnitDoukokuH_dtor(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void * SlgUnitDoukokuI_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitDoukokuI_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitDoukokuI_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitDoukokuI_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitDoukokuI_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

