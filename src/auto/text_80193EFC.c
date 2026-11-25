/* Functions from 0x80193EFC to 0x80193FC0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_80193EFC: first parameter of fn_80197728 */
#define S_fn_80197728_80193EFC_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80193EFC { S_fn_80197728_80193EFC_MEMBERS } S_fn_80197728_80193EFC;

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

M2C_UNK IzTask_Phase1Pre();

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre();


void SlgUnitStateBase_Phase3Pre();

M2C_UNK SlgUnitStateBase_ctor();

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
extern void SlgUnitStateBase_Exit();
void *SlgUnitStateExternOperated_dtor(SlgUnitStateExternOperated *arg0, s32 arg1);
void SlgUnitStateExternOperated_dtor_thunk(s32 arg0, s32 arg1);
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateExternOperated_vtbl[22] = {
    0, 0, &SlgUnitStateExternOperated_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBase_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateBase_Kill, 0, 0,
    &SlgUnitStateExternOperated_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateBase_Exit,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405900 size 0x58 */

#ifdef TARGET_PC
void *SlgUnitStateExternOperated_ctor(SlgUnitStateExternOperated *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: state ctor args r4-r7 forwarded */
#else
void *SlgUnitStateExternOperated_ctor(SlgUnitStateExternOperated *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateBase_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateBase_ctor(arg0);
#endif
    arg0->f10 = SlgUnitStateExternOperated_vtbl;
    arg0->f34.f0 = &SlgUnitStateExternOperated_vtbl[14];
    arg0->f0 = 0x4F584553;
    return arg0;
}

void *SlgUnitStateExternOperated_dtor(SlgUnitStateExternOperated *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitStateExternOperated_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgUnitStateExternOperated_dtor(SlgUnitStateExternOperated *, s32);
    SlgUnitStateExternOperated_dtor((SlgUnitStateExternOperated *)((char *) arg0 - 0x34), arg1);
}

static void fn_80197728(S_fn_80197728_80193EFC *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

const char SlgSoundStrings[];

