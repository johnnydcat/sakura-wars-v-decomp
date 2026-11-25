/* Functions from 0x801929E8 to 0x80192BB8, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateDamage.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_fn_80197728_801929E8: first parameter of fn_80197728 */
#define S_fn_80197728_801929E8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801929E8 { S_fn_80197728_801929E8_MEMBERS } S_fn_80197728_801929E8;
#include "cls/S801C0370.h"
/* pointee structs (pointer analysis, s58) */

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

s32 SlgUnit_IsAbkFinished(const void *, s32);

M2C_UNK IzTask_Phase1Pre();

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    SlgUnit_DeleteAbk((s32) arg0, arg1);
}

void SlgUnitStateBase_Phase3Pre();

void SlgUnitStateBase_RequestState(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateBase_ctor();
#endif

#ifdef TARGET_PC
void *SlgUnitStateDamage_ctor(SlgUnitStateDamage *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateBase_ctor */
    M2C_UNK SlgUnitStateBase_ctor(void *, void *, s32, s32, s32);
    extern void *SlgUnitStateDamage_vtbl[];
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4);
#else
void *SlgUnitStateDamage_ctor(SlgUnitStateDamage *arg0) {
    M2C_UNK SlgUnitStateBase_ctor();
    extern void *SlgUnitStateDamage_vtbl[];
    SlgUnitStateBase_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitStateDamage_vtbl);
    arg0->f34.f0 = &SlgUnitStateDamage_vtbl[0xE];
    arg0->f0 = 0x474D4144;
    return arg0;
}

void SlgUnitStateDamage_Kill(SlgUnitStateDamage *arg0) {
    Actor_fn_801B3A84(arg0->f4C, 3);
    SlgUnitStateBase_Kill(arg0);
}

void SlgUnitStateDamage_Slot4C(void) {

}

void SlgUnitStateDamage_Phase1Pre(SlgUnitStateDamage *arg0) {
    M2C_UNK IzTask_Phase1Pre();
    void fn_801C02F0(void *, s32);
    void SlgUnit_ResetMotionFrame(void *);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    s32 SlgUnit_IsAbkFinished();
    void SlgUnitStateBase_RequestState(void *arg0);
    
    u32 flags;

    IzTask_Phase1Pre(arg0);
    if (!(arg0->f48 & 3)) {
        if (arg0->f58 == 0) {
            SlgUnit_SetMdlNumber((s32)arg0->f4C, 3, 0, -1);
            fn_801C02F0(arg0->f4C, 5);
            SlgUnit_ResetMotionFrame(arg0->f4C);
            SlgUnit_DeleteAbk((s32)arg0->f4C,
                        arg0->f4C->f1B4);
            arg0->f58 = 1;
        }
        if (arg0->f4C->f1A8->f48 == 0) {
            flags = 1;
        } else {
            flags = arg0->f4C->fB0 & 0x80000000;
        }
        if (flags != 0 && SlgUnit_IsAbkFinished(arg0->f4C, 3) != 0) {
            if (arg0->f4C->f8C->f4
                == (u32)arg0->f4C) {
                ((void (*)(void *, s32, s32, s32, s32, f32)) SlgUnitStateBase_RequestState)(arg0, 6, 0, 0, 0, 0.0f);
            } else {
                ((void (*)(void *, s32, s32, s32, s32, f32)) SlgUnitStateBase_RequestState)(arg0, 2, 0, 0, 0, 0.0f);
            }
        }
    }
}

void SlgUnitStateDamage_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre(arg0);
 if (arg0) return;
}

#ifdef TARGET_PC
void SlgUnitStateDamage_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitStateDamage_dtor(s32, s32);
    SlgUnitStateDamage_dtor(arg0 - 0x34, arg1); /* r4 passed through */
}
#else
void SlgUnitStateDamage_dtor_thunk(s32 arg0) {
    M2C_UNK SlgUnitStateDamage_dtor(s32);
    SlgUnitStateDamage_dtor(arg0 - 0x34);
}
#endif

static void fn_80197728(S_fn_80197728_801929E8 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

const char SlgSoundStrings[];

/* data (moved from auto_data/data_804056D0.c) */
#ifdef TARGET_PC
M2C_UNK SlgUnitStateDamage_dtor(s32, s32);
#else
M2C_UNK SlgUnitStateDamage_dtor(s32);
#endif
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
void *SlgUnitStateDamage_vtbl[22] = {
    0, 0, &SlgUnitStateDamage_dtor, &SlgUnitStateDamage_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateDamage_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateDamage_Kill, 0, 0,
    &SlgUnitStateDamage_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateDamage_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};
