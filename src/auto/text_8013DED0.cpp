/* Functions from 0x8013DED0 to 0x8013E184, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgUnit.h"
#include "cls/GnuMdlInfo.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013DED0: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013DED0_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8013DED0 { S_SelValue8013AC4C_8013DED0_MEMBERS } S_SelValue8013AC4C_8013DED0;
/* SlgUnitChar20006: vtable SlgUnitChar20006_vtbl (auto/text_8013DED0.c) */
#define Obj80400AA4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct SlgUnitChar20006 { Obj80400AA4_MEMBERS } SlgUnitChar20006;
/* pointee structs (pointer analysis, s58) */

extern void *SlgUnitChar20006StateDestroy_vtbl[];
extern void *SlgUnitChar20006_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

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
s32 SlgUnitChar20006_CreateState(SlgUnitChar20006 *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK SlgUnitChar20006_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar20006StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar20006_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar20006_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitChar20006StateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar20006StateDestroy_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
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
void *SlgUnitChar20006StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20006StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20006StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitChar20006_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20006_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20006_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar20006_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *GnkTask_New(s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013DED0 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

/* T_fn_8013DED0_arg0: what arg0 of SlgUnitChar20006_ctor points to */
typedef struct T_fn_8013DED0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x78]; s32 fB0; } T_fn_8013DED0_arg0;
#ifdef TARGET_PC
void *SlgUnitChar20006_ctor(T_fn_8013DED0_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 forwarded to SlgUnit_ctor */
#else
void *SlgUnitChar20006_ctor(T_fn_8013DED0_arg0 *arg0) {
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
    arg0->f10 = ((u8 *)SlgUnitChar20006_vtbl);
    arg0->f34 = ((u8 *)SlgUnitChar20006_vtbl) + 0x38;
    arg0->fB0 = arg0->fB0 | 0x2000;
    return arg0;
}

#ifdef TARGET_PC
typedef struct T_fn_8013DFB4_arg0 T_fn_8013DFB4_arg0; /* PC: C++ would make the 'struct' below a block-local type */
#endif
s32 SlgUnitChar20006_CreateState(SlgUnitChar20006 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitChar20006StateDestroy_ctor(struct T_fn_8013DFB4_arg0 *arg0, SlgUnitChar20006 *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = GnkTask_New(0x74);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitChar20006StateDestroy_ctor((T_fn_8013DFB4_arg0 *)temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

/* T_fn_8013DFB4_arg0: what arg0 of SlgUnitChar20006StateDestroy_ctor points to */
typedef struct T_fn_8013DFB4_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; } T_fn_8013DFB4_arg0;
void *SlgUnitChar20006StateDestroy_ctor(T_fn_8013DFB4_arg0 *arg0, SlgUnitChar20006 *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    void *SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor();
#endif
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3 = arg0 */
#else
    SlgUnitStateDestroy_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitChar20006StateDestroy_vtbl);
    arg0->f34 = ((u8 *)SlgUnitChar20006StateDestroy_vtbl) + 0x38;
    arg0->f48 |= 0x10;
    SlgSePlay(0x4D, 0, 1, -1, 5.0f);
    return arg0;
}

M2C_UNK SlgUnitChar20006_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar20006StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

#ifdef TARGET_PC
void SlgUnitChar20006_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitChar20006_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitChar20006_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitChar20006_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitChar20006_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitChar20006StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitChar20006StateDestroy_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitChar20006StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitChar20006StateDestroy_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitChar20006StateDestroy_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitChar20032_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar20032_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar20032_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitChar20032_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar20032_ctor(void *arg0);

} /* extern "C" */
