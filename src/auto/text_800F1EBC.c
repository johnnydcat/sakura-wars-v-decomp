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
s32 SlgUnitDoukokuH_CanAttack(SlgUnitDoukokuH *arg0, SlgUnitDoukokuH *arg1);
M2C_UNK SlgUnitDoukokuH_dtor(SlgUnit *arg0, s32 arg1);
void SlgUnitDoukokuH_dtorThunk(s32 arg0);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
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
extern void SlgUnit_Draw();
extern void fn_801B9138();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDoukokuH_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuH_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuH_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnit_CreateState, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)SlgUnit_IsTurnSide, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)SlgUnitDoukokuH_CanAttack, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)fn_801C0258, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

/* T_fn_800F1EBC_arg0: what arg0 of SlgUnitDoukokuH_ctor points to */
typedef struct T_fn_800F1EBC_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_800F1EBC_arg0;
void *SlgUnitDoukokuH_ctor(T_fn_800F1EBC_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    SlgUnit_ctor();
    arg0->f10 = ((u8 *)SlgUnitDoukokuH_vtbl);
    arg0->f34 = &SlgUnitDoukokuH_vtbl[14];
    return arg0;
}

s32 SlgUnitDoukokuH_CanAttack(SlgUnitDoukokuH *arg0, SlgUnitDoukokuH *arg1) {
    s32 fn_801A7E28(s32, s32);
    s32 temp_r0;

    if (arg0->f94 == 0x73) {
        temp_r0 = arg1->f94;
        if (0x4E3B <= temp_r0 && 0x4E3E >= temp_r0) {
            return 0;
        }
    }
    return fn_801A7E28((s32)arg0, (s32)arg1);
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

void SlgUnitDoukokuH_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitDoukokuH_dtor();
    SlgUnitDoukokuH_dtor(arg0 - 0x34);
}

void SlgUnitDoukokuI_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitDoukokuI_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitDoukokuI_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * SlgUnitDoukokuI_ctor(void *arg0);

M2C_UNK SlgUnit_ctor(void *a);

const s32 lbl_803BCA40[];

