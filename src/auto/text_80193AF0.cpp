/* Functions from 0x80193AF0 to 0x80193EFC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitChar10015StateEndTurn.h"
#include "cls/SlgUnitStateEndTurn.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80193BB0_obj: object behind SlgUnitStateEndTurn_Phase1Pre:obj (inferred from its accesses, s51) */
#define T80193BB0_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC;
typedef struct T80193BB0_obj { T80193BB0_obj_MEMBERS } T80193BB0_obj;
/* S_StageHasPending193BB0_80193AF0: first parameter of StageHasPending193BB0 */
#define S_StageHasPending193BB0_80193AF0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
typedef struct S_StageHasPending193BB0_80193AF0 { S_StageHasPending193BB0_80193AF0_MEMBERS } S_StageHasPending193BB0_80193AF0;
#include "cls/SlgUnitStateBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj80406F80_f4C Obj80406F80_f4C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80193BA8_arg0 T_fn_80193BA8_arg0;
typedef struct T_fn_80193E88_arg0 T_fn_80193E88_arg0;
typedef struct T_80193AF0_8 T_80193AF0_8;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj80406F80_f4C_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4;
struct Obj80406F80_f4C { Obj80406F80_f4C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80193BA8_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_80193BA8_arg0 { T_fn_80193BA8_arg0_MEMBERS };
#define T_fn_80193E88_arg0_MEMBERS \
    u8 p0[0x48]; \
    u32 f48; \
    u8 p4C[0x18]; \
    f32 f64;
struct T_fn_80193E88_arg0 { T_fn_80193E88_arg0_MEMBERS };
#define T_80193AF0_8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_80193AF0_8 { T_80193AF0_8_MEMBERS };

typedef struct Obj80193AF0 { s32 id; u8 pad04[12]; u8 *vptr; u8 pad14[32]; u8 *stateVptr; u8 pad38[40]; s32 timer; f32 elapsed; } Obj80193AF0;

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
static inline s32 StageHasPending193BB0(S_StageHasPending193BB0_80193AF0 *stage) {
    s32 active=0;
    if(stage->f4!=0 || stage->f8!=0)active=1;
    return active;
}

extern S_StageHasPending193BB0_80193AF0 *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgUnit_IsAbkFinished(const void *, s32);

M2C_UNK IzTask_Phase1Pre(void *);

M2C_UNK SlgUnitStateBase_Kill(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif

static inline void Actor_fn_801B3A84(Obj80406F80_f4C *arg0, s32 arg1) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    SlgUnit_DeleteAbk(PC_CAST(void *)(s32) arg0, arg1);
}

void fn_801C02F0(void *,s32);

void SlgUnit_Vibrate(void *,s32);


M2C_UNK SlgUnit_StopVibration(s32);

struct StateObj {
#ifdef TARGET_PC
    void *swv_vt_StateObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_StateObj, 0x8, void (*)(void *))((void *)this); }
    void SetState(s32 a0) { return SWV_VFN(swv_vt_StateObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void SetState(s32 state);
#endif
};

s32 SlgGetCharCategory(s32);

void SlgUnitStateBase_Phase3Pre(s32);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
#ifdef TARGET_PC
M2C_UNK SlgUnitStateEndTurn_dtor(s32, s32);
#else
M2C_UNK SlgUnitStateEndTurn_dtor(s32);
#endif
void SlgUnitStateEndTurn_Kill(SlgUnitStateBase *arg0);
void SlgUnitStateEndTurn_Slot4C(T_fn_80193BA8_arg0 *arg0);
void SlgUnitStateEndTurn_Phase1Pre(SlgUnitStateEndTurn *arg0);
void SlgUnitStateEndTurn_Phase3Pre(void *arg0);
void SlgUnitStateEndTurn_Phase4Pre(T_fn_80193E88_arg0 *arg0);
#ifdef TARGET_PC
void SlgUnitStateEndTurn_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateEndTurn_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateEndTurn_vtbl[22] = {
    0, 0, &SlgUnitStateEndTurn_dtor, &SlgUnitStateEndTurn_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateEndTurn_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateEndTurn_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateEndTurn_Kill, 0, 0,
    &SlgUnitStateEndTurn_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateEndTurn_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x804058A8 size 0x58 */

#ifdef TARGET_PC
void *SlgUnitStateEndTurn_ctor(Obj80193AF0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitStateEndTurn_ctor(Obj80193AF0 *arg0) {
#endif
 
 Obj80193AF0 *obj = arg0;
 u8 *p;
 f32 v;
#ifdef TARGET_PC
 SlgUnitStateBase_ctor(arg0, (s32)arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
 ((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
#endif
 p=(u8 *)SlgUnitStateEndTurn_vtbl;
 v=0.0f;
 obj->vptr=p;
 obj->stateVptr=p+0x38;
 obj->id=0x4E544445;
 obj->timer=0;
 obj->elapsed=v;
 ((StateObj *)(&arg0->stateVptr))->SetState(0x56);
 return arg0;
}

void SlgUnitStateEndTurn_Kill(SlgUnitStateBase *arg0) {
    M2C_UNK SlgUnitStateBase_Kill(void *);
    Obj80406F80_f4C *p;

    p = (Obj80406F80_f4C *)arg0->f4C;
    Actor_fn_801B3A84(p, p->f1B4);
    SlgUnitStateBase_Kill(arg0);
}

void SlgUnitStateEndTurn_Slot4C(T_fn_80193BA8_arg0 *arg0) {
    M2C_UNK SlgUnit_StopVibration(s32);
    SlgUnit_StopVibration(arg0->f4C);
}

typedef struct Obj804058A8_f4C {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0x14];
    u32 fAC;
    u8 pB0[0x34C];
    s32 f3FC;
} Obj804058A8_f4C;
typedef struct T80193BB0_p {
    u8 p0[0xB0];
    u32 fB0;
    u8 pB4[0xF4];
    struct T_80193AF0_8 *f1A8;
} T80193BB0_p;
void SlgUnitStateEndTurn_Phase1Pre(SlgUnitStateEndTurn *arg0) {
    M2C_UNK IzTask_Phase1Pre(void *);
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    s32 SlgUnit_IsAbkFinished(const void *, s32);
    void fn_801C0CC0(void *arg0);
    void fn_801BE980(void *);
    void fn_801C2F74(void *);
    void SlgUnitSys_NextUnitTurn(void *);
    s32 SlgGetCharCategory(s32);
    extern S_StageHasPending193BB0_80193AF0 *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;

    s32 kind;
    T80193BB0_obj *obj;
    s32 flag;
    s32 value;
    T80193BB0_p *p;
    s32 state;

    IzTask_Phase1Pre(arg0);
    if ((arg0->f48 & 3) != 0) {
        return;
    }
    switch (arg0->f60) {
    case 0:
        if (arg0->f4C->fAC & 9) {
            arg0->f60 = 3;
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fallthrough */
    case 1:
        SlgUnit_SetMdlNumber(((s32)arg0->f4C), 8, 0, -1);
        if (arg0->f4C->f3FC != 0x18
            && arg0->f4C->f3FC != 4) {
            fn_801C02F0(arg0->f4C, 5);
        }
        if ((arg0->f48 & 0x11) == 0) {
            ((Obj80406E20V *) arg0->f4C)->m801BE074(1, 1, -1);
        }
        if ((arg0->f48 & 0x101) == 0) {
            SlgUnit_Vibrate(arg0->f4C, 1);
        }
        state = arg0->f60 + 1;
        arg0->f64 = 0.0f;
        arg0->f60 = state;
        /* fallthrough */
    case 2:
        obj = (T80193BB0_obj *)arg0->f4C;
        flag = 0;
        if (obj->fAC & 0x100) {
            flag = 1;
        } else {
            kind = 0;
            if (SlgGetCharCategory(obj->f94) == 1
                || SlgGetCharCategory(obj->f94) == 2) {
                kind = 1;
            }
            if (kind != 0) {
                if (arg0->f64 >= 4.0f
                    && SlgUnit_IsAbkFinished(arg0->f4C, 8) != 0) {
                    flag = 1;
                }
            } else {
                p = (T80193BB0_p *)arg0->f4C;
                if (p->f1A8->f48 == 0) {
                    value = 1;
                } else {
                    value = p->fB0 & 0x80000000;
                }
                if (value != 0 && SlgUnit_IsAbkFinished(arg0->f4C, 8) != 0) {
                    flag = 1;
                }
            }
        }
        if (flag == 0) {
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fallthrough */
    case 3:
        fn_801BE980(arg0->f4C);
        if (arg0->f4C->f94 != 0xBBC
            && arg0->f4C->f94 != 0x2718) {
            arg0->f60 = arg0->f60 + 1;
            break;
        }
        goto block_43;
    case 4:
        value=StageHasPending193BB0(gSlgWork);
        if (value != 0) {
            fn_801C0CC0(arg0->f4C);
            break;
        }
    block_43:
        value = gSlgMain != NULL ? gSlgMain->f88 : 0;
        fn_801C2F74((void *) value);
        value = gSlgMain != NULL ? gSlgMain->f88 : 0;
        SlgUnitSys_NextUnitTurn((void *) value);
        arg0->f60 = arg0->f60 + 1;
        break;
    }
}

void SlgUnitStateEndTurn_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre((long)arg0);
 if (arg0) return;
}

void SlgUnitStateEndTurn_Phase4Pre(T_fn_80193E88_arg0 *arg0) {
#ifndef TARGET_PC
    M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    f32 v;
    T_lbl_8056FFC8 *p;

#ifdef TARGET_PC
    SlgUnitStateBase_Phase4Pre(arg0); /* PC: PPC passed arg0 in r3 */
#else
    SlgUnitStateBase_Phase4Pre();
#endif
    if ((arg0->f48 & 3) == 0) {
        p = gSlgRoot;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = p->f50;
        }
        arg0->f64 = arg0->f64 + v;
    }
}

#ifdef TARGET_PC
void SlgUnitStateEndTurn_dtor_thunk(s32 arg0, s32 arg1) {
    SlgUnitStateEndTurn_dtor(arg0 - 0x34, arg1); /* PC: PPC passed r4 through */
#else
void SlgUnitStateEndTurn_dtor_thunk(s32 arg0) {
    M2C_UNK SlgUnitStateEndTurn_dtor(s32);
    SlgUnitStateEndTurn_dtor(arg0 - 0x34);
#endif
}

static void fn_80197728(SlgUnitStateEndTurn *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *)((s32)arg0->f4C), 0x2A94);
}

extern const char SlgSoundStrings[];

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

void fn_801BE980(void *arg0);

void fn_801C0CC0(void *arg0);

void fn_801C2F74(void *arg0);

void SlgUnitSys_NextUnitTurn(void *arg0);

} /* extern "C" */
