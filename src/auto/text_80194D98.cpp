/* Functions from 0x80194D98 to 0x80195064, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_80194D98: first parameter of fn_80197728 */
#define S_fn_80197728_80194D98_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80194D98 { S_fn_80197728_80194D98_MEMBERS } S_fn_80197728_80194D98;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
typedef struct T_lbl_8056FFBC_2 {
    u8 p0[0x50];
    struct T80194D98_a *f50;
} T_lbl_8056FFBC_2;

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC_2 *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgUnit_IsAbkFinished(const void *, s32);

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

M2C_UNK fn_801BFED8(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Kill(void *);
#else
M2C_UNK SlgUnitStateBase_Kill();
#endif
M2C_UNK SlgUnitStateBase_Phase4Pre();

void fn_801C02F0(void *,s32);
s32 fn_801C0B18(const void *);
void SlgUnit_Vibrate(void *,s32);
void SlgUnit_SavePosition(void *);
M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);


M2C_UNK SlgUnit_StopVibration(s32);

void SlgUnitStateBase_Phase3Pre(s32);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
#ifdef TARGET_PC
void SlgUnitStateGuard_Kill(void *arg0);
#else
void SlgUnitStateGuard_Kill(void);
#endif
void SlgUnitStateGuard_Slot4C(SlgUnitStateGuard *arg0);
void SlgUnitStateGuard_Phase1Pre(SlgUnitStateGuard *arg0);
void SlgUnitStateGuard_Phase3Pre(void *arg0);
M2C_UNK SlgUnitStateGuard_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitStateGuard_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateGuard_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateGuard_vtbl[22] = {
    0, 0, &SlgUnitStateGuard_dtor, &SlgUnitStateGuard_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateGuard_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateGuard_Kill, 0, 0,
    &SlgUnitStateGuard_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateGuard_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405A08 size 0x58 */

typedef struct T80194D98_a_elem {
    u8 p0[0x2];
    s16 f2;
    u8 p4[0xC];
} T80194D98_a_elem;
typedef struct T80194D98_a {
    u8 p0[0x220];
    T80194D98_a_elem f220[1];
} T80194D98_a;
void *SlgUnitStateGuard_ctor(SlgUnitStateGuard *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {

extern T_lbl_8056FFBC_2 *gSlgWork;
extern T_lbl_8056FF88 *gSlgMain;

s32 value; SlgUnit *p; s32 index;
SlgUnitStateBase_ctor(arg0,arg1,arg2,arg3,arg4);
arg0->f10 = SlgUnitStateGuard_vtbl;
arg0->f34.f0 = &SlgUnitStateGuard_vtbl[14];
arg0->f0=0x44525547;
p=(SlgUnit *)(gSlgWork->f50);
if(p==NULL) value=0; else value=p->f1F8;
p=(SlgUnit *)arg0->f4C;
p->fA0+=value;
SlgUnit_SetMdlNumber((s32)arg0->f4C,20,0,-1);
fn_801C02F0(arg0->f4C,5);
p=(SlgUnit *)arg0->f4C;
p->fA4|=4;
index=fn_801C0B18(arg0->f4C);
fn_801BFED8(arg0->f4C,gSlgWork->f50->f220[index].f2);
if(!(arg0->f48&0x11)) {
if(gSlgMain) p=(SlgUnit *)(gSlgMain->f9C); else p=(SlgUnit *)NULL;
SlgSound_Play(p->f48,23,0,1,-1,0.0f);
}
if(!(arg0->f48&0x101)) SlgUnit_Vibrate(arg0->f4C,3);
SlgUnit_SavePosition(arg0->f4C);
((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x27);
return arg0;
}

#ifdef TARGET_PC
void SlgUnitStateGuard_Kill(void *arg0) {
#else
void SlgUnitStateGuard_Kill(void) {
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

void SlgUnitStateGuard_Slot4C(SlgUnitStateGuard *arg0) {
    SlgUnit_StopVibration((s32)arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x28);
}

void SlgUnitStateGuard_Phase1Pre(SlgUnitStateGuard *arg0) {
    M2C_UNK IzTask_Phase1Pre();
    s32 SlgUnit_IsAbkFinished(const void *, s32);
    void fn_801BFC14(s32);
    s32 fn_801C113C(void *);
    s32 var_r0;
    SlgFreeCursorUnit *temp_r4;
    s32 temp;

    IzTask_Phase1Pre();
    if (!((s32)arg0->f48 & 3) && SlgUnit_IsAbkFinished((const void *)arg0->f4C, (long)0x14) != 0) {
        temp = fn_801C113C(arg0->f4C) == 1;
        if (temp == 0) {
            temp_r4 = arg0->f4C;
            if (temp_r4->f1A8->f48 == 0) {
                var_r0 = 1;
            } else {
                var_r0 = (s32)temp_r4->fB0 & 0x80000000;
            }
            if (var_r0 == 0) {
                return;
            }
        }
        fn_801BFC14((s32)arg0->f4C);
    }
}

void SlgUnitStateGuard_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre((long)arg0);
 if (arg0) return;
}

M2C_UNK SlgUnitStateGuard_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void SlgUnitStateGuard_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnitStateGuard_dtor_thunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitStateGuard_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitStateGuard_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitStateGuard_dtor)(arg0 - 0x34);
#endif
}

static void fn_80197728(S_fn_80197728_80194D98 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

extern const char SlgSoundStrings[];

} /* extern "C" */
