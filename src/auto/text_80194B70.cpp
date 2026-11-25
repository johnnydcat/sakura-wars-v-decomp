/* Functions from 0x80194B70 to 0x80194D98, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cpp/SlgUnit.hpp"
/* structs of this unit (struct conversion, hgen) */

extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x210]; \
    s32 f210;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();


s32 SlgUnit_IsAbkFinished(const void *, s32);

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

static inline BOOL Game_IsBusy(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    BOOL busy = FALSE;

    if (gSlgWork->f4 != 0 || gSlgWork->f8 != 0) {
        busy = TRUE;
    }
    return busy;
}

M2C_UNK fn_801BFED8(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Kill(void *);
#else
M2C_UNK SlgUnitStateBase_Kill();
#endif
M2C_UNK SlgUnitStateBase_Phase4Pre();

void SlgUnit_SavePosition(void *);


static inline void Actor_v18(Obj80406E20V *p, s32 arg) { p->m8019A3D0(arg); } 

void SlgUnitStateBase_Phase3Pre(s32);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
#ifdef TARGET_PC
M2C_UNK SlgUnitStateGenerate_dtor(s32, s32);
#else
M2C_UNK SlgUnitStateGenerate_dtor(s32);
#endif
#ifdef TARGET_PC
void SlgUnitStateGenerate_Kill(void *arg0);
#else
void SlgUnitStateGenerate_Kill(void);
#endif
void SlgUnitStateGenerate_Slot4C(void);
void SlgUnitStateGenerate_Phase1Pre(SlgUnitStateGenerate *arg0);
void SlgUnitStateGenerate_Phase3Pre(void *arg0);
#ifdef TARGET_PC
void SlgUnitStateGenerate_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateGenerate_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateGenerate_vtbl[22] = {
    0, 0, &SlgUnitStateGenerate_dtor, &SlgUnitStateGenerate_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateGenerate_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateGenerate_Kill, 0, 0,
    &SlgUnitStateGenerate_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateGenerate_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x804059B0 size 0x58 */

#ifdef TARGET_PC
void *SlgUnitStateGenerate_ctor(SlgUnitStateGenerate *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitStateGenerate_ctor(SlgUnitStateGenerate *arg0) {
#endif
    
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f50 *obj;
    s32 val;

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4); /* r4..r7 passed through per asm */
#else
    ((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
#endif
    arg0->f10 = SlgUnitStateGenerate_vtbl;
    arg0->f34.f0 = &SlgUnitStateGenerate_vtbl[14];
    arg0->f0 = 0x454E4547;
    arg0->f60 = 0;
    obj = gSlgWork->f50;
    val = obj == NULL ? 0 : obj->f210;
    arg0->f4C->fA0 += val;
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x42, 0, -1);
    fn_801BFED8(arg0->f4C, arg0->f4C->f7E);
    SlgUnit_SavePosition(arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x50);
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitStateGenerate_Kill(void *arg0) {
#else
void SlgUnitStateGenerate_Kill(void) {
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

void SlgUnitStateGenerate_Slot4C(void) {

}

void SlgUnitStateGenerate_Phase1Pre(SlgUnitStateGenerate *arg0) {
    M2C_UNK IzTask_Phase1Pre();
    s32 SlgUnit_IsAbkFinished(const void *, s32);
    void fn_801BFC14(s32);
    s32 fn_801C113C(void *);
    s32 var_r0;
    SlgFreeCursorUnit *temp_r4;
    s32 temp;

    IzTask_Phase1Pre();
    if ((s32)arg0->f48 & 3) {
        return;
    }
    switch (arg0->f60) {
    case 0:
        arg0->f60 += 1;
    case 1:
        if (SlgUnit_IsAbkFinished((const void *)arg0->f4C, (long)0x42) != 0) {
            temp = fn_801C113C(arg0->f4C) == 1;
            if (temp == 0) {
                temp_r4 = arg0->f4C;
                if (temp_r4->f1A8->f48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = (s32)temp_r4->fB0 & 0x80000000;
                }
                if (var_r0 == 0) {
                    break;
                }
            }
            Actor_v18((Obj80406E20V *)arg0->f4C, 0x51);
            arg0->f60 += 1;
        }
        break;
    case 2:
        if (Game_IsBusy()) {
            break;
        }
        arg0->f60 += 1;
    case 3:
        fn_801BFC14((s32)arg0->f4C);
        break;
    }
}

void SlgUnitStateGenerate_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre((long)arg0);
 if (arg0) return;
}

#ifdef TARGET_PC
void SlgUnitStateGenerate_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnitStateGenerate_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateGenerate_dtor(s32, s32);
#else
    M2C_UNK SlgUnitStateGenerate_dtor(s32);
#endif
#ifdef TARGET_PC
    SlgUnitStateGenerate_dtor(arg0 - offsetof(SlgUnitStateGenerate, f34), arg1); /* PC: r4 passed through */
#else
    SlgUnitStateGenerate_dtor(arg0 - offsetof(SlgUnitStateGenerate, f34));
#endif
}

static void fn_80197728(SlgUnitStateGenerate *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

extern const char SlgSoundStrings[];

} /* extern "C" */
