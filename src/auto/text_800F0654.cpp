/* Functions from 0x800F0654 to 0x800F0BA0, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgMain.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitDoukokuB.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitDoukokuBStateAtkNormal: vtable SlgUnitDoukokuBStateAtkNormal_vtbl (auto/text_800F0654.c) */
#define Obj803F7CD8_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    struct SlgUnit *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct SlgUnitDoukokuBStateAtkNormal { Obj803F7CD8_MEMBERS } SlgUnitDoukokuBStateAtkNormal;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
extern const char lbl_803BC268[];
extern const f32 lbl_803BC278[];
extern const f32 lbl_803BC288[];

extern void *SlgUnitDoukokuBStateAtkNormal_vtbl[];
extern void *SlgUnitDoukokuB_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void * SlgUnitDoukokuB_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitDoukokuB_SlotD0(void *arg0);
void SlgUnitDoukokuBStateAtkNormal_Slot58(SlgUnitDoukokuBStateAtkNormal *arg0);
void SlgUnitDoukokuBStateAtkNormal_BeginStep(SlgUnitDoukokuBStateAtkNormal *arg0);
s32 SlgUnitDoukokuB_dtor(SlgUnit *arg0, s32 arg1);
s32 SlgUnitDoukokuBStateAtkNormal_dtor(SlgUnitDoukokuBStateAtkNormal *arg0, s32 arg1);
void SlgUnitDoukokuB_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDoukokuBStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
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
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDoukokuBStateAtkNormal_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuBStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuBStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitDoukokuBStateAtkNormal_BeginStep, (void *)SlgUnitDoukokuBStateAtkNormal_Slot58 };
void *SlgUnitDoukokuB_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuB_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuB_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitDoukokuB_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnitDoukokuB_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK SlgUnitSys_FlushDamage(void *,s32);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern SlgMain *gSlgMain;

#ifdef TARGET_PC
void *SlgUnitDoukokuB_ctor(SlgUnit *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 passed through to SlgUnit_ctor */
#else
void *SlgUnitDoukokuB_ctor(SlgUnit *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitDoukokuB_vtbl);
    arg0->f34 = &SlgUnitDoukokuB_vtbl[14];
    return arg0;
}

void *SlgUnitDoukokuB_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitDoukokuBStateAtkNormal_ctor(SlgUnitDoukokuBStateAtkNormal *, s32, s32, s32, s32);
    SlgUnitDoukokuBStateAtkNormal *obj;

    if (arg1 == 0xE) {
        obj = (SlgUnitDoukokuBStateAtkNormal *)(GnkTask_New(0x88));
        if (obj != NULL) {
            return SlgUnitDoukokuBStateAtkNormal_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void SlgUnitDoukokuB_SlotD0(void *arg0) {
    M2C_UNK fn_801BD908(void *, const char *, f32);

    extern const f32 lbl_805723A8;
    fn_801BD908(arg0, lbl_803BC268, lbl_805723A8);
}

void *SlgUnitDoukokuBStateAtkNormal_ctor(SlgUnitDoukokuBStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through per asm */
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitDoukokuBStateAtkNormal_vtbl);
    arg0->f34 = &SlgUnitDoukokuBStateAtkNormal_vtbl[14];
    arg0->f48 = arg0->f48 | 0x20;
    return arg0;
}

void *SlgUnitStateAtkNormal_dtor(SlgUnitStateAtkNormal *arg0, s32 arg1) {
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
    return arg0;
}

void SlgUnitDoukokuBStateAtkNormal_Slot58(SlgUnitDoukokuBStateAtkNormal *arg0) {
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
    f32 IzVecDistance(void *, void *);
    extern SlgMain *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;

    extern const f32 lbl_805723AC;    extern const f32 lbl_805723B0;
    void *obj;
    u32 count;
    void **list;
    const f32 *arr;
    u32 i;
    S801A67E0 *actor;
    u32 j;
    f32 height;
    f32 distance;
    f32 y;

    count = gSlgWork->fBB0;
    list = (void **)&gSlgWork->fBB4;
    if ((void *) gSlgMain != NULL) {
        obj = gSlgMain->f88;
    } else {
        obj = NULL;
    }
    if (obj != NULL) {
        SlgUnitSys_FlushDamage(obj, 0);
        for (i = 0; i < count; i++) {
            actor = (S801A67E0 *)list[i];
            height = actor->f264;
            height = IzVecDistance(gSlgWork->f64_s.f4EC[0], &actor->fBC) - height;
            distance = fn_801AFD10(obj, arg0->f4C, actor, 0, arg0->f60, 1);
            if ((arg0->f4C->f94 == 0x65 &&
                 (u32) arg0->f60 <= 1) ||
                (arg0->f4C->f94 == 0x6D &&
                 (u32) arg0->f60 <= 3)) {
                SlgUnitSys_AddDamage(obj, arg0->f4C->f90, actor->f90, 0, 1,
                    lbl_803BC278[arg0->f60] + lbl_805723AC * height, distance, lbl_805723B0);
            } else {
                height = lbl_805723AC * height;
                arr = lbl_803BC288;
                for (j = 0; j < 6; j++, arr++) {
                    y = *arr + height;
                    if (!j) {
                        SlgUnitSys_AddDamage(obj, arg0->f4C->f90, actor->f90, 0, 1,
                            y, distance, lbl_805723B0);
                    } else {
                        SlgUnitSys_AddDamage(obj, arg0->f4C->f90, actor->f90, 0, 1,
                            y, lbl_805723B0, lbl_805723B0);
                    }
                }
            }
        }
    }
}

void SlgUnitDoukokuBStateAtkNormal_BeginStep(SlgUnitDoukokuBStateAtkNormal *arg0) {
    u32 temp_r4;

    temp_r4 = (u32)arg0->f60;
    arg0->f48 |= 0x10;
    if (temp_r4 >= 2U) {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(temp_r4 + 8);
    }
    ((Obj80406E20V *)arg0->f4C)->m801BE074((u32)arg0->f60 + 0xA, 1, -1);
}

s32 SlgUnitDoukokuB_dtor(SlgUnit *arg0, s32 arg1) {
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
    return (s32) arg0;
}

s32 SlgUnitDoukokuBStateAtkNormal_dtor(SlgUnitDoukokuBStateAtkNormal *arg0, s32 arg1) {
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

void SlgUnitDoukokuB_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitDoukokuB_dtor(SlgUnit *, s32);
    SlgUnitDoukokuB_dtor((SlgUnit *)((char *) arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgUnitDoukokuBStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitDoukokuBStateAtkNormal_dtor(SlgUnitDoukokuBStateAtkNormal *, s32);
    SlgUnitDoukokuBStateAtkNormal_dtor((SlgUnitDoukokuBStateAtkNormal *)((char *) arg0 - offsetof(SlgUnitDoukokuBStateAtkNormal, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitDoukokuC_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitDoukokuC_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitDoukokuC_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitDoukokuC_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitDoukokuC_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

/* .rodata 803BC268-803BC2A0 */
#ifdef TARGET_PC
/* PC: a big-endian f32 vector kept as bytes; little-endian byte order here */
extern const char lbl_803BC268[16] = "\0\0\0\0\0\0\0\0\0\0\x12" "C"; /* {0, 0, 146.0f, 0} */
#else
extern const char lbl_803BC268[16] = "\0\0\0\0\0\0\0\0" "C\x12";
#endif
extern const f32 lbl_803BC278[4] = {
    20.0f, 21.0f, 20.0f, 21.0f
};
extern const f32 lbl_803BC288[6] = {
    16.0f, 26.0f, 35.0f, 46.0f, 55.0f, 77.0f
};

/* .sdata2 805723A8-805723B8 */
extern const f32 lbl_805723A8 = 70.0f;
extern const f32 lbl_805723AC = 0.200000003f;
extern const f32 lbl_805723B0 = 0.0f;

} /* extern "C" */
