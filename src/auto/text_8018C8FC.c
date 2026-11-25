/* Functions from 0x8018C8FC to 0x8018C9F0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_8018C8FC: first parameter of fn_80197728 */
#define S_fn_80197728_8018C8FC_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8018C8FC { S_fn_80197728_8018C8FC_MEMBERS } S_fn_80197728_8018C8FC;

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

M2C_UNK IzTask_Phase1Pre();

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre();


void SlgUnitStateBase_Phase3Pre();

#ifdef TARGET_PC
void *SlgUnitStateAtkCooped_ctor(SlgUnitStateAtkCooped *arg0, void *owner, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded */
#else
void *SlgUnitStateAtkCooped_ctor(SlgUnitStateAtkCooped *arg0) {
#endif
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    M2C_UNK SlgUnitStateBase_ctor();
    extern void *SlgUnitStateAtkCooped_vtbl[];

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, owner, arg2, arg3, arg4); /* PC: r4-r7 passed through per asm */
#else
    SlgUnitStateBase_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitStateAtkCooped_vtbl);
    arg0->f34.f0 = &SlgUnitStateAtkCooped_vtbl[14];
    arg0->f0 = 0x434B5441;
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x24, 0, -1);
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitStateAtkCooped_Kill(void *arg0) {
    M2C_UNK SlgUnitStateBase_Kill();
    SlgUnitStateBase_Kill(arg0); /* PC: tail call, r3 = arg0 */
}
#else
void SlgUnitStateAtkCooped_Kill(void) {
    M2C_UNK SlgUnitStateBase_Kill();
    SlgUnitStateBase_Kill();
}
#endif

void SlgUnitStateAtkCooped_Slot4C(s32 arg0) {
    void SlgUnitStateBase_RequestState(void *arg0);

    ((void (*)(s32, s32, s32, s32, s32, f32)) SlgUnitStateBase_RequestState)(arg0, 2, 0, 0, 0, 0.0f);
}

M2C_UNK SlgUnitStateAtkCooped_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitStateAtkCooped *p;

    p = (SlgUnitStateAtkCooped *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(&p->f34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}

void SlgUnitStateAtkCooped_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitStateAtkCooped_dtor(s32, s32);
    SlgUnitStateAtkCooped_dtor(arg0 - 0x34, arg1);
}

void SlgUnitStateBase_RequestState(void *arg0);

M2C_UNK SlgUnitStateBase_ctor();

static void fn_80197728(S_fn_80197728_8018C8FC *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

const char SlgSoundStrings[];

/* data (moved from auto_data/data_804053F0.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
void *SlgUnitStateAtkCooped_vtbl[22] = {
    0, 0, &SlgUnitStateAtkCooped_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBase_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateAtkCooped_Kill, 0, 0,
    &SlgUnitStateAtkCooped_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateAtkCooped_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};
