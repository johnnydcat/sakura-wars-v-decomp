/* Functions from 0x80199E2C to 0x80199F04, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateStay.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_80199E2C: first parameter of fn_80197728 */
#define S_fn_80197728_80199E2C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80199E2C { S_fn_80197728_80199E2C_MEMBERS } S_fn_80197728_80199E2C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80199E84_arg0 T_fn_80199E84_arg0;
typedef struct T_fn_80199E84_arg0_f4C T_fn_80199E84_arg0_f4C;
#define T_fn_80199E84_arg0_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    struct T_fn_80199E84_arg0_f4C *f4C;
struct T_fn_80199E84_arg0 { T_fn_80199E84_arg0_MEMBERS };
#define T_fn_80199E84_arg0_f4C_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
struct T_fn_80199E84_arg0_f4C { T_fn_80199E84_arg0_f4C_MEMBERS };

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

typedef void ActorUpdateReturn;

M2C_UNK IzTask_Phase1Pre();

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre();


void SlgUnitStateBase_Phase3Pre();

M2C_UNK SlgUnitStateBase_ctor();

static void fn_80197728(S_fn_80197728_80199E2C *arg0) {
    void SlgUnit_DeleteAbk(void *arg0, s32 arg1);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((void *)arg0->f4C, 0x2A94);
}

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
M2C_UNK SlgUnitStateStay_dtor(s32);
void SlgUnitStateStay_Kill(void);
void SlgUnitStateStay_Slot4C(void);
void SlgUnitStateStay_Phase2Pre(T_fn_80199E84_arg0 *arg0);
void SlgUnitStateStay_Phase3Pre(void *arg0);
void SlgUnitStateStay_dtor_thunk(s32 arg0);
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateStay_vtbl[22] = {
    0, 0, &SlgUnitStateStay_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateStay_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateStay_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateStay_Kill, 0, 0,
    &SlgUnitStateStay_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateStay_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405D28 size 0x58 */

void *SlgUnitStateStay_ctor(SlgUnitStateStay *arg0) {
    M2C_UNK SlgUnitStateBase_ctor();

    SlgUnitStateBase_ctor();
    arg0->f10 = SlgUnitStateStay_vtbl;
    arg0->f34.f0 = &SlgUnitStateStay_vtbl[14];
    arg0->f0 = 0x59415453;
    return arg0;
}

void SlgUnitStateStay_Kill(void) {
    M2C_UNK SlgUnitStateBase_Kill();
    SlgUnitStateBase_Kill();
}

void SlgUnitStateStay_Slot4C(void) {

}

void SlgUnitStateStay_Phase2Pre(T_fn_80199E84_arg0 *arg0) {
    ActorUpdateReturn fn_801C0CC0();
    M2C_UNK IzTask_Phase2Pre();
    IzTask_Phase2Pre();
    if (!(arg0->f48 & 3) && !(arg0->f4C->fAC & 1)) {
        fn_801C0CC0();
    }
}

void SlgUnitStateStay_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre(arg0);
 if (arg0) return;
}

void SlgUnitStateStay_dtor_thunk(s32 arg0) {
    M2C_UNK SlgUnitStateStay_dtor(s32);
    SlgUnitStateStay_dtor(arg0 - 0x34);
}

const char SlgSoundStrings[];

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

void fn_801C0CC0(void *arg0);

