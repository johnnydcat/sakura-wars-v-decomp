/* Functions from 0x8014EA08 to 0x8014EDB0, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgArmsProtectsHelpMeBase.h"
#include "cpp/Sub34.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_releaseRef_ref T_releaseRef_ref;
#define T_releaseRef_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_releaseRef_ref { T_releaseRef_ref_MEMBERS };

extern "C" {

typedef enum EventMode8014 { EventModeIdle8014 = 1, EventModeActive8014 = 2 } EventMode8014;

#include "cls/Variant.h"

M2C_UNK IzFree(void *, s32);

static inline void releaseRef(void **slot) {
    T_releaseRef_ref *ref;

    if (slot != NULL) {
        ref = (T_releaseRef_ref *)(*slot);
        if (ref != NULL) {
            if (--ref->f8 == 0) {
                IzFree(ref, 0);
            }
        }
    }
}

M2C_UNK GnkErrorf(void *, ...);

void SlgArmsBase_Phase2Post(void *arg0);

void SlgArmsBase_CoordinateTexts(void *arg0);

s32 SlgArmsBase_CountDown(void *arg0);

M2C_UNK SlgUnit_RequestState(void*,s32,s32,s32,s32,f32);
M2C_UNK fn_801CC03C(void *, s32);
s32 fn_801CC49C(void *, void *);

#ifdef TARGET_PC
void *SlgArmsHelpMe_ctor(SlgArmsHelpMe *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgArmsProtectsHelpMeBase_ctor */
#else
void *SlgArmsHelpMe_ctor(SlgArmsHelpMe *arg0) {
#endif
#ifdef TARGET_PC
    void SlgArmsProtectsHelpMeBase_ctor(void *, s32, s32, s32, s32);
#else
    void SlgArmsProtectsHelpMeBase_ctor(void *);
#endif
    M2C_UNK fn_801CC03C(void *, s32);
    s32 fn_801CC49C(void *, void *);
    extern void *SlgArmsHelpMe_vtbl[];
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 buf[8];
    s32 temp_r0;

#ifdef TARGET_PC
    SlgArmsProtectsHelpMeBase_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgArmsProtectsHelpMeBase_ctor(arg0);
#endif
    arg0->f10 = ((s32 *)SlgArmsHelpMe_vtbl);
    arg0->f34 = &SlgArmsHelpMe_vtbl[14];
    arg0->f0 = 0x4D484153;
    arg0->f194 = 5;
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = -1;
    buf[3] = 8;
    buf[4] = -1;
    buf[5] = 0;
    buf[6] = -1;
    buf[7] = 4;
    fn_801CC03C(buf, 0);
    arg0->f1C4 = fn_801CC49C(arg0->f1A8, buf);
    temp_r0 = gSlgFlag->f294;
    arg0->f1A0 = temp_r0;
    if (temp_r0 == 0) {
        arg0->f19C = 1;
    }
    return arg0;
}

M2C_UNK SlgArmsHelpMe_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgArmsProtectsHelpMeBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgArmsProtectsHelpMeBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgArmsHelpMe_Phase2Pre(SlgArmsHelpMe *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsProtectsHelpMeBase_Phase2Pre(void *);
#else
    M2C_UNK SlgArmsProtectsHelpMeBase_Phase2Pre(void);
#endif
    M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
    extern T_lbl_8056FFBC *gSlgWork;

#ifdef TARGET_PC
    SlgArmsProtectsHelpMeBase_Phase2Pre(arg0); /* PC: r3 = arg0 */
#else
    SlgArmsProtectsHelpMeBase_Phase2Pre();
#endif
    if (arg0->f4C == 9 && SlgArmsBase_CountDown(arg0) != 0) {
        SlgUnit_RequestState(gSlgWork->f68, 0x19,
                    (s32)arg0->f1A8[arg0->f1C8], 0, 1, 0.0f);
        arg0->f4C = 1;
    }
}

void SlgArmsHelpMe_Slot4C(SlgArmsHelpMe *arg0) {
    extern u8 SlgArmsBaseGetTextStrings[];
    s32 idx;
    Obj80402E70_part *p;

    SlgArmsBase_CoordinateTexts(arg0);
    idx = -1 - arg0->f190;
    if (idx >= arg0->f5C) {
        GnkErrorf(SlgArmsBaseGetTextStrings);
        p = 0;
    } else {
        p = arg0->f58[idx];
    }
    p->fA4 &= ~1;
    ((Sub34V *)&arg0->f34)->m8019A3D0(0x75);
}
void SlgArmsHelpMe_Slot54(SlgArmsHelpMe *arg0) {
    ((Sub34V *)&arg0->f34)->m8019A3D0(0x76);
}

void SlgArmsHelpMe_Decide(SlgArmsHelpMe *arg0) {
    void ScrReadFlag(void *, s32, s32);
    s32 ScrWriteFlag(s32, s32, void *);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    
    Variant r;
    Variant w;
    s32 value;
    s32 id;
    s32 cur;

    if (lbl_8056FF6C == 0) {
        gSlgFlag->f294--;
    }
    {
        Obj80402E70_part *item = arg0->f1A8[arg0->f1C8];
        id = item->f94 * 16 + 8;
    }
    ScrReadFlag(&r, 1, id);
    if (r.type == 0) value = r.value.i;
    else if (r.type == 1) value = (s32)r.value.f;
    else value = 0;
    releaseRef(&r.obj);
    w.obj = NULL;
    w.value.i = value + 1;
    w.type = 0;
    ScrWriteFlag(1, id, &w);
    releaseRef(&w.obj);
    {
        Obj80402E70_part *item = arg0->f1A8[arg0->f1C8];
        cur = item->f94;
    }
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f2A0 = cur;
    }
    arg0->f4C = 9;
    arg0->f54 = 10.0f;
}

void SlgArmsProtectsHelpMeBase_Slot5C(void) {

}

void SlgArmsProtectsHelpMeBase_Slot50(void) {

}

#ifdef TARGET_PC
void SlgArmsHelpMe_dtor_thunk(s32 arg0, s32 arg1) {
    SlgArmsHelpMe_dtor((void *)(arg0 - offsetof(SlgArmsHelpMe, f34)), arg1);
}
#else
void SlgArmsHelpMe_dtor_thunk(s32 arg0) {
    M2C_UNK SlgArmsHelpMe_dtor(s32);
    SlgArmsHelpMe_dtor(arg0 - offsetof(SlgArmsHelpMe, f34));
}
#endif

/* data (moved from auto_data/data_80401CA0.c) */
extern void SlgArmsProtectsHelpMeBase_Phase1Pre();
extern void IzTask_Phase1Post();
extern void SlgArmsProtectsHelpMeBase_Phase3Pre();
extern void SlgArmsProtectsHelpMeBase_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgArmsProtectsHelpMeBase_Kill();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgMsgNode_OnMessage();

void *SlgArmsHelpMe_vtbl[24] = {
    0, 0, &SlgArmsHelpMe_dtor, &SlgArmsProtectsHelpMeBase_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsHelpMe_Phase2Pre, &SlgArmsBase_Phase2Post, &SlgArmsProtectsHelpMeBase_Phase3Pre,
    &SlgArmsProtectsHelpMeBase_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsProtectsHelpMeBase_Kill, 0, 0,
    &SlgArmsHelpMe_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgArmsHelpMe_Slot4C,
    &SlgArmsProtectsHelpMeBase_Slot50, &SlgArmsHelpMe_Slot54, &SlgArmsHelpMe_Decide, &SlgArmsProtectsHelpMeBase_Slot5C
};

} /* extern "C" */
