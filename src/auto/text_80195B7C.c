/* Functions from 0x80195B7C to 0x80195D74, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_80195B7C: first parameter of fn_80197728 */
#define S_fn_80197728_80195B7C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80195B7C { S_fn_80197728_80195B7C_MEMBERS } S_fn_80197728_80195B7C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80195C2C_obj T_fn_80195C2C_obj;
#define T_fn_80195C2C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80195C2C_obj { T_fn_80195C2C_obj_MEMBERS };

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

M2C_UNK IzTask_Phase1Pre();

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre();

#include "cpp/SlgUnit.hpp"

 static inline void *Manager951B4(s32 offset) { return gSlgMain ? ((void **)gSlgMain)[offset / 4]:0; } 

#include "cls/Variant.h"

void SlgUnitStateBase_Phase3Pre();

M2C_UNK IzFree(void *, M2C_UNK);

void SlgUnitStateBase_RequestState(void *arg0);

M2C_UNK SlgUnitStateBase_ctor();

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
#ifdef TARGET_PC
void Obj80405AB8_Kill(void *);
#else
void Obj80405AB8_Kill(void);
#endif
void Obj80405AB8_Slot4C(void);
void Obj80405AB8_Phase1Pre(Obj80405AB8 *arg0);
M2C_UNK Obj80405AB8_dtor(void *arg0, s32 arg1);
#ifdef TARGET_PC
M2C_UNK Obj80405AB8_dtor_thunk(s32 arg0, s32 arg1);
#else
void Obj80405AB8_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *Obj80405AB8_vtbl[22] = {
    0, 0, &Obj80405AB8_dtor, &Obj80405AB8_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBase_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &Obj80405AB8_Kill, 0, 0,
    &Obj80405AB8_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &Obj80405AB8_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405AB8 size 0x58 */

#ifdef TARGET_PC
void *Obj80405AB8_ctor(Obj80405AB8 *arg0, void *owner, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded */
#else
void *Obj80405AB8_ctor(Obj80405AB8 *arg0) {
#endif
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    M2C_UNK SlgUnitStateBase_ctor();
#ifdef TARGET_PC
    f32 HyObject_GetFrameCount(s32); /* PC: both return f32 (f1 -> IzFRand f1 per asm; text_8036A5C0.c) */
    f32 HyObject_GetMorphFrameCount(s32);
    f32 IzFRand(f32);
#else
    s32 HyObject_GetFrameCount(s32);
    s32 HyObject_GetMorphFrameCount(s32);
    f32 IzFRand(s32);
#endif

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, owner, arg2, arg3, arg4); /* PC: r4-r7 passed through per asm */
#else
    SlgUnitStateBase_ctor(arg0);
#endif
    arg0->f10 = Obj80405AB8_vtbl;
    arg0->f34.f0 = &Obj80405AB8_vtbl[14];
    arg0->f0 = 0x59415453;
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 0, 0, -1);
    if (1.0f == arg0->f4C->f238_p->f794) {
        arg0->f4C->f1C8 = IzFRand(HyObject_GetFrameCount((s32)arg0->f4C->f1A8));
        arg0->f4C->f1D0 = IzFRand(HyObject_GetMorphFrameCount((s32)arg0->f4C->f1A8));
    }
    return arg0;
}

#ifdef TARGET_PC
void Obj80405AB8_Kill(void *arg0) {
    M2C_UNK SlgUnitStateBase_Kill();

    SlgUnitStateBase_Kill(arg0); /* PC: tail call, r3 = arg0 */
}
#else
void Obj80405AB8_Kill(void) {
    M2C_UNK SlgUnitStateBase_Kill();

    SlgUnitStateBase_Kill();
}
#endif

void Obj80405AB8_Slot4C(void) {

}

void Obj80405AB8_Phase1Pre(Obj80405AB8 *arg0) {
    M2C_UNK IzTask_Phase1Pre();
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    void SlgUnitStateBase_RequestState(void *arg0);
    
    Variant v;
    T_fn_80195C2C_obj *obj;
    s32 result;
    s32 count;

    IzTask_Phase1Pre();
    if (((s32)arg0->f48 & 3) == 0) {
        ScrReadFlag(&v, 1, 5);
        if (v.type == 0) {
            result = v.value.i;
        } else if (v.type == 1) {
            result = (s32) v.value.f;
        } else {
            result = 0;
        }
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        if (result == 0) {
            ((void (*)(void *, s32, s32, s32, s32, f32)) SlgUnitStateBase_RequestState)(arg0, 2, 0, 0, 0, 0.0f);
        }
    }
}

M2C_UNK Obj80405AB8_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    Obj80405AB8 *self = arg0;
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
M2C_UNK Obj80405AB8_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK Obj80405AB8_dtor(void *, s32);
    return Obj80405AB8_dtor((void *)(arg0 - 0x34), arg1);
}
#else
void Obj80405AB8_dtor_thunk(s32 arg0) {
    M2C_UNK Obj80405AB8_dtor();
    Obj80405AB8_dtor(arg0 - 0x34);
}
#endif

static void fn_80197728(S_fn_80197728_80195B7C *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

