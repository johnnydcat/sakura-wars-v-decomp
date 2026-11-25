/* Functions from 0x8019291C to 0x801929E8, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_8019291C: first parameter of fn_80197728 */
#define S_fn_80197728_8019291C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8019291C { S_fn_80197728_8019291C_MEMBERS } S_fn_80197728_8019291C;
/* SlgUnitStateCounterattacked: vtable SlgUnitStateCounterattacked_vtbl (auto/text_8019291C.c); ctor/dtor SlgUnitStateCounterattacked_ctor */
#define Obj80405780_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34;
typedef struct SlgUnitStateCounterattacked { Obj80405780_MEMBERS } SlgUnitStateCounterattacked;

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

M2C_UNK IzTask_Phase1Pre();

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre();


void SlgUnitStateBase_Phase3Pre();

M2C_UNK SlgUnitStateBase_ctor();

#ifdef TARGET_PC
void *SlgUnitStateCounterattacked_ctor(SlgUnitStateCounterattacked *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: state ctor args r4-r7 forwarded */
#else
void *SlgUnitStateCounterattacked_ctor(SlgUnitStateCounterattacked *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateBase_ctor();
#endif
    extern void *SlgUnitStateCounterattacked_vtbl[];
#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateBase_ctor();
#endif
    arg0->f10 = SlgUnitStateCounterattacked_vtbl;
    arg0->f34 = &SlgUnitStateCounterattacked_vtbl[14];
    arg0->f0 = 0x44544143;
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitStateCounterattacked_Kill(void *arg0) { /* PC: r3 forwarded (tail call) */
#else
void SlgUnitStateCounterattacked_Kill(void) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_Kill(void *);
#else
    M2C_UNK SlgUnitStateBase_Kill();
#endif
#ifdef TARGET_PC
    SlgUnitStateBase_Kill(arg0);
#else
    SlgUnitStateBase_Kill();
#endif
}

void SlgUnitStateCounterattacked_Slot4C(void) {

}

typedef struct T_fn_80192974_p {
    u8 p0[0x34];
    char f34;
} T_fn_80192974_p;
M2C_UNK SlgUnitStateCounterattacked_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    T_fn_80192974_p *p;

    p = (void *) arg0;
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

void SlgUnitStateCounterattacked_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitStateCounterattacked_dtor(s32, s32);
    SlgUnitStateCounterattacked_dtor(arg0 - 0x34, arg1);
}

static void fn_80197728(S_fn_80197728_8019291C *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

const char SlgSoundStrings[];

/* data (moved from auto_data/data_804056D0.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
void *SlgUnitStateCounterattacked_vtbl[22] = {
    0, 0, &SlgUnitStateCounterattacked_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBase_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateCounterattacked_Kill, 0, 0,
    &SlgUnitStateCounterattacked_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateCounterattacked_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};
