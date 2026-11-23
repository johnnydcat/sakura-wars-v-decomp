/* Functions from 0x800F0508 to 0x800F0654, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"

extern void *SlgUnitDoukokuA_vtbl[];

s32 SlgUnit_SuspendChar(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnit_CreateState(void);
M2C_UNK SlgUnitDoukokuA_dtor(Obj80406E20 *, s32);
void SlgUnitDoukokuA_dtorThunk(s32 arg0);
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
extern void fn_801A7E28();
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
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDoukokuA_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuA_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuA_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)SlgUnit_CreateState, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)SlgUnit_CreateThinker, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

void *GnkTask_New(s32);

/* T_fn_800F0508_arg0: what arg0 of SlgUnitDoukokuA_ctor points to */
typedef struct T_fn_800F0508_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_800F0508_arg0;
void *SlgUnitDoukokuA_ctor(T_fn_800F0508_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    SlgUnit_ctor();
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

M2C_UNK SlgUnitDoukokuA_dtor(Obj80406E20 *arg0, s32 arg1) {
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

void SlgUnitDoukokuA_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitDoukokuA_dtor();
    SlgUnitDoukokuA_dtor(arg0 - 0x34);
}

void SlgUnitDoukokuB_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitDoukokuB_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitDoukokuB_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * SlgUnitDoukokuB_ctor(void *arg0);

M2C_UNK SlgUnit_ctor(void *a);

const s32 lbl_803BCA40[];

