/* Functions from 0x80199F04 to 0x8019A0C4, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/SlgUnit.hpp"

extern "C" {

typedef const void *Arg801A64EC;

#include "ActorSpawnVt.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_80199F04: first parameter of fn_80197728 */
#define S_fn_80197728_80199F04_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80199F04 { S_fn_80197728_80199F04_MEMBERS } S_fn_80197728_80199F04;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
/* what gSlgWork->f50 points to: 0x10-byte per-unit records at 0x220 */
typedef struct T_lbl_8056FFBC_2_f50 { u8 p0[0x220]; struct { s16 f0; u8 p2[0xE]; } f220[1]; } T_lbl_8056FFBC_2_f50;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0x50]; \
    T_lbl_8056FFBC_2_f50 *f50;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC_2 *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern T_lbl_8056FF88 *gSlgMain;

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK SlgUnitStateBase_Phase4Pre();

void fn_801C02F0(void *,s32);
s32 fn_801C0B18(const void *);
void SlgUnit_Vibrate(void *,s32);
void SlgUnit_SavePosition(void *);
M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);

typedef void ActorDeltaReturn;
ActorDeltaReturn SlgUnit_ApplyPendingDeltas(Obj80406E20V *);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

static void fn_80197728(S_fn_80197728_80199F04 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
extern void SlgUnitStateYell_dtor();
void SlgUnitStateYell_Kill(void *arg0);
void SlgUnitStateYell_Slot4C(void *arg0);
void SlgUnitStateYell_Phase1Pre(void *arg0);
void SlgUnitStateYell_Phase3Pre(void *arg0);
void SlgUnitStateYell_dtor_thunk(s32 arg0);
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateYell_vtbl[22] = {
    0, 0, &SlgUnitStateYell_dtor, &SlgUnitStateYell_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateYell_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateYell_Kill, 0, 0,
    &SlgUnitStateYell_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateYell_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405D80 size 0x58 */

s32 GnuValue_GetInt(void *);
M2C_UNK fn_801A64EC(Arg801A64EC, s32);

s32 SlgUnit_CreateStatusGauge(void *);
void SlgUnitStatusGauge_Start(void *);
void *SlgUnitStateYell_ctor(SlgUnitStateYell *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    
    extern T_lbl_8056FF88 *gSlgMain;
    
    s32 value;
    s32 index;
    s32 t;
    SlgUnit *p;
    SlgUnit *actor;

    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = SlgUnitStateYell_vtbl;
    arg0->f34.f0 = &SlgUnitStateYell_vtbl[14];
    arg0->f0 = 0x4C4C4559;
    SlgUnit_CreateStatusGauge(arg0->f4C);
    actor = (SlgUnit *)arg0->f4C;
    t = fn_801A64EC(actor, 2);
    actor->f3DC += (f32) (actor->f76 + GnuValue_GetInt((void *) t));
    SlgUnit_ApplyPendingDeltas((Obj80406E20V *) arg0->f4C);
    SlgUnitStatusGauge_Start((void *)arg0->f4C->f464);
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x15, 0, -1);
    p = (SlgUnit *)arg0->f4C;
    p->fA4 |= 2;
    fn_801C02F0(arg0->f4C, 5);
    p = (SlgUnit *)(gSlgWork->f50);
    if (p == NULL) {
        value = 0;
    } else {
        value = p->f1FC;
    }
    p = (SlgUnit *)arg0->f4C;
    p->fA0 += value;
    index = fn_801C0B18(arg0->f4C);
    fn_801BFED8(arg0->f4C,
                gSlgWork->f50->f220[index].f0);
    p = (SlgUnit *)arg0->f4C;
    p->fA4 |= 2;
    if (!(arg0->f48 & 0x11)) {
        if (gSlgMain != NULL) {
            p = (SlgUnit *)(gSlgMain->f9C);
        } else {
            p = (SlgUnit *)NULL;
        }
        SlgSound_Play(p->f48, 0x15, 0, 1, -1, 0.0f);
    }
    if (!(arg0->f48 & 0x101)) {
        SlgUnit_Vibrate(arg0->f4C, 4);
    }
    SlgUnit_SavePosition(arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x21);
    return arg0;
}

extern const char SlgSoundStrings[];

} /* extern "C" */
