/* Functions from 0x80104418 to 0x801045C4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitIwaC: vtable SlgUnitIwaC_vtbl (auto/text_80104418.c) */
#define Obj803FA8C0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x464]; \
    struct Obj803FA8C0_f46C *f46C;
typedef struct SlgUnitIwaC { Obj803FA8C0_MEMBERS } SlgUnitIwaC;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FA8C0_f46C Obj803FA8C0_f46C;
#define Obj803FA8C0_f46C_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct Obj803FA8C0_f46C { Obj803FA8C0_f46C_MEMBERS };

extern void *SlgUnitIwaC_vtbl[];

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnitIwaC_CreateState(SlgUnitIwaC *arg0, s32 arg1);
s32 SlgUnitIwaC_dtor(SlgUnit *arg0, s32 arg1);
void SlgUnitIwaC_dtorThunk(s32 arg0, s32 arg1);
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
void *SlgUnitIwaC_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaC_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaC_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitIwaC_CreateState, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)SlgUnit_IsTurnSide, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)fn_801C0258, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK SlgUnit_ctor(void *a);

/* T_fn_80104418_arg0: what arg0 of SlgUnitIwaC_ctor points to */
typedef struct T_fn_80104418_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80104418_arg0;
void *SlgUnitIwaC_ctor(T_fn_80104418_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor(void *a);
    SlgUnit_ctor(arg0);
    arg0->f10 = ((u8 *)SlgUnitIwaC_vtbl);
    arg0->f34 = ((u8 *)SlgUnitIwaC_vtbl) + 0x38;
    return arg0;
}

s32 SlgUnitIwaC_CreateState(SlgUnitIwaC *arg0, s32 arg1) {
    Obj803FA8C0_f46C *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 9:
        temp_r3 = arg0->f46C;
        temp_r3->fB0 &= 0xF7FFFFFF;
        break;
    case 14:
        ((Obj80406E20V *) arg0)->m801BE074(0x19, 1, -1);
        break;
    }
    return 0;
}

s32 SlgUnitIwaC_dtor(SlgUnit *arg0, s32 arg1) {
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

void SlgUnitIwaC_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitIwaC_dtor(SlgUnit *, s32);
    SlgUnitIwaC_dtor((SlgUnit *)((char *)arg0 - 0x34), arg1);
}

void SlgUnitIwaCan_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitIwaCan_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitIwaCan_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * SlgUnitIwaCan_ctor(void *arg0);

extern const s32 lbl_803BCA40[];

} /* extern "C" */
