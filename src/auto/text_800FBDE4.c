/* Functions from 0x800FBDE4 to 0x800FBF54, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnit.h"

extern void *SlgUnitGaran1013_vtbl[];

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnit_CreateState(void);
s32 SlgUnitGaran1013_dtor(SlgUnitGaran1013 *arg0, s32 arg1);
void SlgUnitGaran1013_dtorThunk(s32 arg0, s32 arg1);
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
void *SlgUnitGaran1013_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1013_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1013_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnit_CreateState, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)SlgUnit_IsTurnSide, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)fn_801C0258, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

void *GnkTask_New(s32);

void *SlgUnitGaran1013_ctor(SlgUnitGaran1013 *arg0) {
    M2C_UNK SlgUnit_ctor(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    void IzMtx_CopyRotY(void *, void *, s32);
    
    void *temp_r3;

    SlgUnit_ctor(arg0);
    arg0->f10 = ((u8 *)SlgUnitGaran1013_vtbl);
    arg0->f34 = &SlgUnitGaran1013_vtbl[14];
    fn_801C1B48(arg0, ((u8 *)SlgUnitGaran1013_vtbl));
    temp_r3 = arg0->f184;
    if (temp_r3 != NULL) {
        IzMtx_CopyRotY(temp_r3, temp_r3, 0x8000);
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
    return arg0;
}

s32 SlgUnitGaran1013_dtor(SlgUnitGaran1013 *arg0, s32 arg1) {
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
    return (s32)arg0;
}

void SlgUnitGaran1013_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1013_dtor(SlgUnitGaran1013 *, s32);
    SlgUnitGaran1013_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitGaran1007_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitGaran1007_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D4);
    if (temp_r3 != NULL) {
        SlgUnitGaran1007_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
}

M2C_UNK SlgUnit_ctor(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);
void IzMtx_CopyRotY(void *a, void *b, s32 c);
void * SlgUnitGaran1007_ctor(void *arg0);

const s32 lbl_803BCA40[];

