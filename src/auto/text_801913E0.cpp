/* Functions from 0x801913E0 to 0x80191708, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgUnitStateBase.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by ScrSystem_Get (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S_Actor_MarkStarted_801913E0: first parameter of Actor_MarkStarted */
#define S_Actor_MarkStarted_801913E0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    u32 f48; \
    struct T80191518_e *f4C;
typedef struct S_Actor_MarkStarted_801913E0 { S_Actor_MarkStarted_801913E0_MEMBERS } S_Actor_MarkStarted_801913E0;
/* S_fn_80197728_801913E0: first parameter of fn_80197728 */
#define S_fn_80197728_801913E0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801913E0 { S_fn_80197728_801913E0_MEMBERS } S_fn_80197728_801913E0;
#include "cls/S801C19C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S801C19C8_f1A8 S801C19C8_f1A8;
#define S801C19C8_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct S801C19C8_f1A8 { S801C19C8_f1A8_MEMBERS };

static inline u32 CellFlags801C8958(const S_Actor_MarkStarted_801913E0 *p) { return p->f4; }

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

void *ScrSystem_Get(void);

s32 SlgUnit_IsAbkFinished(const void *, s32);
#ifdef TARGET_PC
void SlgUnitStateBeginTurn_dtor_thunk(s32, s32);
#else
void SlgUnitStateBeginTurn_dtor_thunk(s32);
#endif

M2C_UNK IzTask_Phase1Pre(void *);
void fn_801BFC14(s32);

static inline BOOL Actor_ChildFinished(SlgUnitStateBeginTurn *child) {
    BOOL result = FALSE;
    if (child->f50 == 0 || (child->f4 & 0x08000000)) result = TRUE;
    return result;
}
static inline void Actor_MarkStarted(S_Actor_MarkStarted_801913E0 *p) {
    p->f4 |= 0x20000000;
}

M2C_UNK SlgUnitStateBase_Kill(void *);
M2C_UNK SlgUnitStateBase_Phase4Pre();

static inline BOOL Actor_fn_801C113C_Is1(T80191518_e *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

void SlgUnit_Vibrate(void *,s32);


static inline void Actor_v44(Obj80406E20V *p, s32 a, s32 b, s32 c) { p->m801BE074(a, b, c); }

M2C_UNK SlgUnit_StopVibration(s32);

s32 SlgGetCharCategory(s32);

void SlgUnitStateBase_Phase3Pre(s32);

s32 SlgPadSys_IsAnyInput(void);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

#ifdef TARGET_PC
void *SlgUnitStateBeginTurn_ctor(SlgUnitStateBeginTurn *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnitStateBase_ctor */
#else
void *SlgUnitStateBeginTurn_ctor(SlgUnitStateBeginTurn *arg0) {
#endif
    extern void *SlgUnitStateBeginTurn_vtbl[];
    R_fn_800A6B60 *obj;

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    ((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
#endif
    arg0->f10 = SlgUnitStateBeginTurn_vtbl;
    arg0->f34.f0 = &SlgUnitStateBeginTurn_vtbl[14];
    arg0->f0 = 0x4E544742;
    obj = (R_fn_800A6B60 *)(ScrSystem_Get());
    obj->f18 = (s32) (obj->f18 | 0x0EF08000);
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 7, 0, -1);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x3F);
    return arg0;
}

void SlgUnitStateBeginTurn_Kill(void *arg0) {
    void *ScrSystem_Get(void);
    M2C_UNK SlgUnitStateBase_Kill(void *);
    R_fn_800A6B60 *obj;

    obj = (R_fn_800A6B60 *)ScrSystem_Get();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    SlgUnitStateBase_Kill(arg0);
}

void SlgUnitStateBeginTurn_Slot4C(SlgUnitEntStateBeginTurn *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0);
    SlgUnit_StopVibration((s32)arg0->f4C);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x40);
}

typedef struct T80191518_e {
    u8 p0[0x460];
    void* f460;
} T80191518_e;
void SlgUnitStateBeginTurn_Phase1Pre(S_Actor_MarkStarted_801913E0 *arg0) {
 s32 SlgPadSys_IsAnyInput(void);
 s32 SlgGetCharCategory(s32);

 s32 special;
 S801C19C8 *actor;
 s32 done;
 S801C19C8 *p;
 SlgUnitStateBeginTurn *child;
 u32 flags;
 s32 ready;
 IzTask_Phase1Pre(arg0);
 if (!(arg0->f48&3)) {
 if (!(CellFlags801C8958(arg0)&0x20000000)) {
 Actor_MarkStarted(arg0);
 if (Actor_fn_801C113C_Is1(arg0->f4C)) {
 p=(struct S801C19C8 *)arg0->f4C;
 p->fB0|=0x08000000;
 }
 if (!(arg0->f48&0x11)) Actor_v44((Obj80406E20V *)arg0->f4C,0,1,-1);
 if (!(arg0->f48&0x101)) SlgUnit_Vibrate(arg0->f4C,0);
 }
 if (!(arg0->f48&0x41)) {
 done=0;
 actor=(S801C19C8 *)arg0->f4C;
 special=0;
 if(SlgGetCharCategory(actor->f94)==1 || SlgGetCharCategory(actor->f94)==2) special=1;
 if(special) done=1;
 else if(SlgPadSys_IsAnyInput()) done=1;
 else {
 p=(struct S801C19C8 *)arg0->f4C;
 if(p->f1A8->f48==0) flags=1;
 else flags=p->fB0&0x80000000;
 if(flags && SlgUnit_IsAbkFinished(p,7)) {
 child=(SlgUnitStateBeginTurn *)(arg0->f4C->f460);
 if(child) {
 if(Actor_ChildFinished(child)) goto finish;
 } else {
 finish: done=1;
 }
 }
 }
 if(done) fn_801BFC14(((s32)arg0->f4C));
 }
 }
}

void SlgUnitStateBeginTurn_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre((long)arg0);
 if (arg0) return;
}

#ifdef TARGET_PC
void SlgUnitStateBeginTurn_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgUnitStateBeginTurn_dtor(void *, s32);
    SlgUnitStateBeginTurn_dtor((void *)(arg0 - offsetof(SlgUnitStateBeginTurn, f34)), arg1);
}
#else
void SlgUnitStateBeginTurn_dtor_thunk(s32 arg0) {
    M2C_UNK SlgUnitStateBeginTurn_dtor(s32);
    SlgUnitStateBeginTurn_dtor(arg0 - offsetof(SlgUnitStateBeginTurn, f34));
}
#endif

static void fn_80197728(S_fn_80197728_801913E0 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *)arg0->f4C, 0x2A94);
}

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

extern const char SlgSoundStrings[];

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

s32 fn_801C113C(void *);

/* data (moved from auto_data/data_804055EC.c) */
#ifdef TARGET_PC
    void *SlgUnitStateBeginTurn_dtor(void *, s32);
#else
    M2C_UNK SlgUnitStateBeginTurn_dtor(s32);
#endif

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();

extern void SlgUnitStateBase_CanChangeState();
void *SlgUnitStateBeginTurn_vtbl[22] = {
    0, 0, &SlgUnitStateBeginTurn_dtor, &SlgUnitStateBeginTurn_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBeginTurn_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateBeginTurn_Kill, 0, 0,
    &SlgUnitStateBeginTurn_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateBeginTurn_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};

} /* extern "C" */
