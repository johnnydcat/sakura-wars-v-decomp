/* Functions from 0x800F0BA0 to 0x800F0E94, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitDoukokuCStateAtkNormal: vtable SlgUnitDoukokuCStateAtkNormal_vtbl (auto/text_800F0BA0.c) */
#define Obj803F7E18_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; /* the base subobject built by SlgMsgNode_ctor */ \
    u8 p38[0x14]; \
    struct T_fn_800F0CA8_obj *f4C;
typedef struct SlgUnitDoukokuCStateAtkNormal { Obj803F7E18_MEMBERS } SlgUnitDoukokuCStateAtkNormal;
/* T_fn_800F0BA0_arg0: the object of vtable SlgUnitDoukokuC_vtbl (what arg0 of SlgUnitDoukokuC_ctor points to) */
typedef struct T_fn_800F0BA0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x2A8]; s32 f2E0; } T_fn_800F0BA0_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_800F0CA8_obj T_fn_800F0CA8_obj;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_800F0CA8_obj_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94;
struct T_fn_800F0CA8_obj { T_fn_800F0CA8_obj_MEMBERS };

extern void *SlgUnitDoukokuCStateAtkNormal_vtbl[];
extern void *SlgUnitDoukokuC_vtbl[];

s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void * SlgUnitDoukokuC_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitDoukokuCStateAtkNormal_OnMessage(SlgUnitDoukokuCStateAtkNormal *arg0, s32 arg1);
void SlgUnitStateAtkNormal_BeginStep(void);
M2C_UNK SlgUnitDoukokuC_dtor(T_fn_800F0BA0_arg0 *arg0, s32 arg1);
s32 SlgUnitDoukokuCStateAtkNormal_dtor(SlgUnitDoukokuCStateAtkNormal *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitDoukokuC_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitDoukokuC_dtorThunk(s32 arg0);
#endif
void SlgUnitDoukokuCStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDoukokuCStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDoukokuCStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuCStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuCStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitDoukokuCStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitDoukokuCStateAtkNormal_OnMessage };
void *SlgUnitDoukokuC_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuC_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuC_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitDoukokuC_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void *GnkTask_New(s32);

extern M2C_UNK gSlgMain;

#ifdef TARGET_PC
void *SlgUnitDoukokuC_ctor(T_fn_800F0BA0_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitDoukokuC_ctor(T_fn_800F0BA0_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor();
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor();
#endif
    arg0->f10 = SlgUnitDoukokuC_vtbl;
    arg0->f34 = &SlgUnitDoukokuC_vtbl[14];
    return arg0;
}

void *SlgUnitDoukokuC_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitDoukokuCStateAtkNormal_ctor();
    void *obj;

    if (arg1 == 0xE) {
        obj = GnkTask_New(0x88);
        if (obj != NULL) {
            return SlgUnitDoukokuCStateAtkNormal_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

#ifdef TARGET_PC
void * SlgUnitDoukokuCStateAtkNormal_ctor(SlgUnitDoukokuCStateAtkNormal *, s32, s32, s32, s32);
#else
void * SlgUnitDoukokuCStateAtkNormal_ctor(SlgUnitDoukokuCStateAtkNormal *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitDoukokuCStateAtkNormal_ctor(SlgUnitDoukokuCStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateAtkNormal_ctor */
#else
void *SlgUnitDoukokuCStateAtkNormal_ctor(SlgUnitDoukokuCStateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif
#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = SlgUnitDoukokuCStateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitDoukokuCStateAtkNormal_vtbl[14];
    return arg0;
}

#pragma push
#pragma cats on

void SlgUnitDoukokuCStateAtkNormal_OnMessage(SlgUnitDoukokuCStateAtkNormal *arg0, s32 arg1) {
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;

    T_lbl_8056FFBC_fBB4 *other;
    T_fn_800F0CA8_obj *obj;
    s32 type;
    T_lbl_8056FF88 *p;

    obj = arg0->f4C;
    type = obj->f94;
    if (type == 0x66) {
        if (arg1 != 0x2E) goto out;
    } else if (type == 0x6E) {
        if (arg1 != 0x30) goto out;
    }
    p = (void *) gSlgMain;
    other = gSlgWork->fBB4[0];
    if (p != NULL) {
        p = p->f88;
    } else {
        p = NULL;
    }
    if (p != NULL) {
        SlgUnitSys_AddDamage(p, obj->f90, other->f90, 0, 1,
                    95.0f, 0.0f, 0.0f);
    }
out:
    return;
}
#pragma pop

void SlgUnitStateAtkNormal_BeginStep(void) {

}

M2C_UNK SlgUnitDoukokuC_dtor(T_fn_800F0BA0_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 SlgUnitDoukokuCStateAtkNormal_dtor(SlgUnitDoukokuCStateAtkNormal *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32) arg0;
}

#ifdef TARGET_PC
void SlgUnitDoukokuC_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDoukokuC_dtor(T_fn_800F0BA0_arg0 *, s32);
    SlgUnitDoukokuC_dtor((T_fn_800F0BA0_arg0 *)(arg0 - offsetof(T_fn_800F0BA0_arg0, f34)), arg1);
}
#else
void SlgUnitDoukokuC_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitDoukokuC_dtor();
    SlgUnitDoukokuC_dtor((T_fn_800F0BA0_arg0 *)(arg0 - offsetof(T_fn_800F0BA0_arg0, f34)));
}
#endif

void SlgUnitDoukokuCStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitDoukokuCStateAtkNormal_dtor(SlgUnitDoukokuCStateAtkNormal *, s32);
    SlgUnitDoukokuCStateAtkNormal_dtor((SlgUnitDoukokuCStateAtkNormal *)((char *) arg0 - offsetof(SlgUnitDoukokuCStateAtkNormal, f34)), arg1);
}

void SlgUnitDoukokuCStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitDoukokuCStateAtkNormal_OnMessage(SlgUnitDoukokuCStateAtkNormal *, s32);
    SlgUnitDoukokuCStateAtkNormal_OnMessage((SlgUnitDoukokuCStateAtkNormal *)((char *) arg0 - offsetof(SlgUnitDoukokuCStateAtkNormal, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitDoukokuD_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitDoukokuD_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitDoukokuD_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitDoukokuD_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitDoukokuD_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

