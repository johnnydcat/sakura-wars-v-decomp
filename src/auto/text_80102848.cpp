/* Functions from 0x80102848 to 0x80102CBC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitIwaAStateAtkNormal: vtable SlgUnitIwaAStateAtkNormal_vtbl (auto/text_80102848.c) */
#define Obj803FA5A8_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FA5A8_f4C *f4C;
typedef struct SlgUnitIwaAStateAtkNormal { Obj803FA5A8_MEMBERS } SlgUnitIwaAStateAtkNormal;
/* SlgUnitIwaA: vtable SlgUnitIwaA_vtbl (auto/text_80102848.c) */
#define Obj803FA608_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct SlgUnitIwaA { Obj803FA608_MEMBERS } SlgUnitIwaA;
/* Obj803FA5A8_f4C: pointer type inferred from use (tinf): pointee of SlgUnitIwaAStateAtkNormal.f4C */
#define Obj803FA5A8_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
typedef struct Obj803FA5A8_f4C { Obj803FA5A8_f4C_MEMBERS } Obj803FA5A8_f4C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };

extern void *SlgUnitIwaAStateAtkNormal_vtbl[];
extern void *SlgUnitIwaA_vtbl[];

s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgUnitIwaA_CreateState(SlgUnitIwaA *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitIwaAStateAtkNormal_OnMessage(SlgUnitIwaAStateAtkNormal *arg0, s32 arg1);
typedef struct T_fn_80102B4C_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_80102B4C_arg0;
s32 SlgUnitIwaA_dtor(T_fn_80102B4C_arg0 *arg0, s32 arg1);
typedef struct T_fn_80102BC4_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_80102BC4_arg0;
M2C_UNK SlgUnitIwaAStateAtkNormal_dtor(T_fn_80102BC4_arg0 *arg0, s32 arg1);
void SlgUnitIwaA_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitIwaAStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitIwaAStateAtkNormal_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitIwaAStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitIwaAStateAtkNormal_OnMessageThunk(s32 arg0);
#endif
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
void *SlgUnitIwaAStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaAStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaAStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitIwaAStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitIwaAStateAtkNormal_OnMessage };
void *SlgUnitIwaA_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaA_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitIwaA_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitIwaA_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void *GnkTask_New(s32);

extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

/* T_fn_80102848_arg0: what arg0 of SlgUnitIwaA_ctor points to */
typedef struct T_fn_80102848_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80102848_arg0;
#ifdef TARGET_PC
void *SlgUnitIwaA_ctor(T_fn_80102848_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 forwarded to SlgUnit_ctor */
#else
void *SlgUnitIwaA_ctor(T_fn_80102848_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitIwaA_vtbl);
    arg0->f34 = &SlgUnitIwaA_vtbl[14];
    return arg0;
}

#ifdef TARGET_PC
typedef struct T_fn_80102920_arg0 T_fn_80102920_arg0; /* PC: C++ would make the 'struct' below a block-local type */
#endif
s32 SlgUnitIwaA_CreateState(SlgUnitIwaA *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitIwaAStateAtkNormal_ctor(struct T_fn_80102920_arg0 *arg0, SlgUnitIwaA *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0xE) {
        temp_r3 = GnkTask_New(0x88);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitIwaAStateAtkNormal_ctor((T_fn_80102920_arg0 *)temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

/* T_fn_80102920_arg0: what arg0 of SlgUnitIwaAStateAtkNormal_ctor points to */
typedef struct T_fn_80102920_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80102920_arg0;
void *SlgUnitIwaAStateAtkNormal_ctor(T_fn_80102920_arg0 *arg0, SlgUnitIwaA *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    void *SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
    SlgUnitStateAtkNormal_ctor(arg0, (s32) unused1, unused2, unused3, unused4); /* PC: r3-r7 forwarded */
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitIwaAStateAtkNormal_vtbl);
    arg0->f34 = &SlgUnitIwaAStateAtkNormal_vtbl[14];
    return arg0;
}

#pragma push
void SlgUnitIwaAStateAtkNormal_OnMessage(SlgUnitIwaAStateAtkNormal *arg0, s32 arg1) {
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
                                    
    void *owner;
    u32 n;
    void **objs;

    owner = gSlgMain != 0 ? gSlgMain->f88 : NULL;
    n = gSlgWork->fBB0;
    objs = gSlgWork->f64_s.fB50;
    switch (arg1) {
    case 0x2C:
    case 0x2D:
        { Obj803FA5A8_f4C *obj;
        for (u32 i = 0; i < n; ++i) {
            obj = (Obj803FA5A8_f4C *)(*objs);
            SlgUnitSys_AddDamage(owner, arg0->f4C->f90, obj->f90, 0, 1, 1.0f, 0.0f, 0.0f);
            SlgUnitSys_AddDamage(owner, arg0->f4C->f90, obj->f90, 0, 1, 8.0f, 0.0f, 0.0f);
            ++objs;
        }
        }
        break;
    case 0x2E:
        { u32 i; Obj803FA5A8_f4C *obj;
        for (i = 0; i < n; ++i) {
            obj = (Obj803FA5A8_f4C *)(*objs);
            SlgUnitSys_AddDamage(owner, arg0->f4C->f90, obj->f90, 0, 1, 16.0f, 0.0f, 0.0f);
            SlgUnitSys_AddDamage(owner, arg0->f4C->f90, obj->f90, 0, 1, 23.0f, 0.0f, 0.0f);
            SlgUnitSys_AddDamage(owner, arg0->f4C->f90, obj->f90, 0, 1, 30.0f, 0.0f, 0.0f);
            SlgUnitSys_AddDamage(owner, arg0->f4C->f90, obj->f90, 0, 1, 37.0f, 0.0f, 0.0f);
            SlgUnitSys_AddDamage(owner, arg0->f4C->f90, obj->f90, 0, 1, 44.0f, 0.0f, 0.0f);
            SlgUnitSys_AddDamage(owner, arg0->f4C->f90, obj->f90, 0, 1, 51.0f, 0.0f, 0.0f);
            ++objs;
        }
        }
        break;
    }
}
#pragma pop

s32 SlgUnitIwaA_dtor(T_fn_80102B4C_arg0 *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK SlgUnitIwaAStateAtkNormal_dtor(T_fn_80102BC4_arg0 *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

void SlgUnitIwaA_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitIwaA_dtor(T_fn_80102B4C_arg0 *, s32);
    SlgUnitIwaA_dtor((T_fn_80102B4C_arg0 *)((void *)(arg0 - 0x34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitIwaAStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitIwaAStateAtkNormal_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitIwaAStateAtkNormal_dtor(T_fn_80102BC4_arg0 *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitIwaAStateAtkNormal_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitIwaAStateAtkNormal_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitIwaAStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitIwaAStateAtkNormal_OnMessageThunk(s32 arg0) {
#endif
    void SlgUnitIwaAStateAtkNormal_OnMessage(SlgUnitIwaAStateAtkNormal *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void (*)(s32, s32))SlgUnitIwaAStateAtkNormal_OnMessage)(arg0 - 0x34, arg1);
#else
    ((void (*)(s32))SlgUnitIwaAStateAtkNormal_OnMessage)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitIwaB_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitIwaB_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitIwaB_ctor(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x5A8);
    if (temp_r3 != NULL) {
        SlgUnitIwaB_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitIwaB_ctor(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

} /* extern "C" */
