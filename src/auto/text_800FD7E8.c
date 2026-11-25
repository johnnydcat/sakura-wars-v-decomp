/* Functions from 0x800FD7E8 to 0x800FE48C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ActorSubResFDC48_800FD7E8: first parameter of ActorSubResFDC48 */
#define S_ActorSubResFDC48_800FD7E8_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_ActorSubResFDC48_800FD7E8 { S_ActorSubResFDC48_800FD7E8_MEMBERS } S_ActorSubResFDC48_800FD7E8;
/* SlgUnitGaran1002StateAtkNormal: vtable SlgUnitGaran1002StateAtkNormal_vtbl (auto/text_800FD7E8.c) */
#define Obj803F9BE0_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803F9B88_f4C *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct SlgUnitGaran1002StateAtkNormal { Obj803F9BE0_MEMBERS } SlgUnitGaran1002StateAtkNormal;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F9C40_f46C Obj803F9C40_f46C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803F9B88_f4C Obj803F9B88_f4C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_800FDA78_actor T_fn_800FDA78_actor;
typedef struct T_fn_800FDC48_actor T_fn_800FDC48_actor;
#define Obj803F9C40_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803F9C40_f46C { Obj803F9C40_f46C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803F9B88_f4C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
struct Obj803F9B88_f4C { Obj803F9B88_f4C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_800FDA78_actor_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_800FDA78_actor { T_fn_800FDA78_actor_MEMBERS };
#define T_fn_800FDC48_actor_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_800FDC48_actor { T_fn_800FDC48_actor_MEMBERS };

extern void *SlgUnitGaran1002StateDestroy_vtbl[];
extern void *SlgUnitGaran1002StateAtkNormal_vtbl[];
extern void *SlgUnitGaran1002_vtbl[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

/* The pooled .rodata blob SlgUnitGeminiStateAtkSpecial_ctor points four actor tables into. */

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
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgUnitGaran1002_CreateState(SlgUnitGaran1002 *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitGaran1002StateAtkNormal_Phase2Pre(SlgUnitGaran1002StateAtkNormal *arg0);
void SlgUnitGaran1002StateAtkNormal_OnMessage(SlgUnitGaran1002StateAtkNormal *arg0, s32 arg1);
void SlgUnitGaran1002StateDestroy_Phase2Pre(SlgUnitGaran1002StateDestroy *arg0);
typedef struct T_fn_800FE2A4_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_800FE2A4_arg0;
s32 SlgUnitGaran1002_dtor(void *arg0, s32 arg1);
typedef struct T_fn_800FE31C_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_800FE31C_arg0;
M2C_UNK SlgUnitGaran1002StateAtkNormal_dtor(T_fn_800FE31C_arg0 *arg0, s32 arg1);
typedef struct T_fn_800FE38C_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_800FE38C_arg0;
s32 SlgUnitGaran1002StateDestroy_dtor(T_fn_800FE38C_arg0 *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitGaran1002_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGaran1002_dtorThunk(s32 arg0);
#endif
void SlgUnitGaran1002StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitGaran1002StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGaran1002StateAtkNormal_OnMessageThunk(s32 arg0);
#endif
void SlgUnitGaran1002StateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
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
void *SlgUnitGaran1002StateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1002StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitGaran1002StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1002StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitGaran1002StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1002StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitGaran1002StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1002StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitGaran1002StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitGaran1002StateAtkNormal_OnMessage };
void *SlgUnitGaran1002_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1002_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1002_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGaran1002_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_FlushDamage(void *,s32);

typedef struct { f32 v[4]; } Vec4f_ED64;

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

static inline s32 ActorSubResFDC48(S_ActorSubResFDC48_800FD7E8 *owner, s32 id) {
    u32 SlgUnit_RemapResId(void *, s32);
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    u32 index;
    if (!owner->f21C) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}

static inline s32 ActorSubResRefFDC48(void *const *owner, s32 id) { return ActorSubResFDC48((S_ActorSubResFDC48_800FD7E8 *)(*owner), id); }

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
void *SlgUnitGaran1002_ctor(SlgUnitGaran1002 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);

    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3..r7 forwarded */
#else
void *SlgUnitGaran1002_ctor(SlgUnitGaran1002 *arg0) {
    M2C_UNK SlgUnit_ctor(void *);

    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitGaran1002_vtbl);
    arg0->f34 = &SlgUnitGaran1002_vtbl[14];
    arg0->f4CC = -1;
    arg0->fA4 = (s32) (arg0->fA4 | 0x200000);
    return arg0;
}

typedef struct T_fn_800FDA28_arg0 {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x10];
    s32 f48;
} T_fn_800FDA28_arg0;
s32 SlgUnitGaran1002_CreateState(SlgUnitGaran1002 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnitGaran1002StateAtkNormal_ctor();
#ifdef TARGET_PC
    void *SlgUnitGaran1002StateDestroy_ctor(SlgUnitGaran1002StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
    void *SlgUnitGaran1002StateDestroy_ctor();
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) arg0->f8C->f4 == (u32) arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (temp_r3 >= temp_r5->f18->f8) {
                    var_r3_2 = 0;
                } else {
                    var_r3_2 = (&temp_r5->f1C[temp_r3]);
                }
                if (var_r3_2 != NULL) {
                    if (var_r3_2->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3_2->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                SlgUnitAbk_AttachToUnit(result, arg0->f46C->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 0xE:
        var_r3 = (s32) GnkTask_New(0x88);
        if (var_r3 != 0) {
            return (s32) SlgUnitGaran1002StateAtkNormal_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) GnkTask_New(0x7C);
        if (var_r3 != 0) {
            return (s32) SlgUnitGaran1002StateDestroy_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

#ifdef TARGET_PC
void * SlgUnitGaran1002StateAtkNormal_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitGaran1002StateAtkNormal_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    T_fn_800FDA28_arg0 *self = (T_fn_800FDA28_arg0 *)arg0;
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);

    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3..r7 forwarded */
#else
void * SlgUnitGaran1002StateAtkNormal_ctor(void *arg0);
void *SlgUnitGaran1002StateAtkNormal_ctor(void *arg0) {
    T_fn_800FDA28_arg0 *self = (T_fn_800FDA28_arg0 *)arg0;
    M2C_UNK SlgUnitStateAtkNormal_ctor();

    SlgUnitStateAtkNormal_ctor();
#endif
    self->f10 = ((u8 *)SlgUnitGaran1002StateAtkNormal_vtbl);
    self->f34 = &SlgUnitGaran1002StateAtkNormal_vtbl[14];
    self->f48 = self->f48 | 8;
    return arg0;
}

void SlgUnitGaran1002StateAtkNormal_Phase2Pre(SlgUnitGaran1002StateAtkNormal *arg0) {
    f32 IzVecDistance(void *, void *);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    M2C_UNK IzTask_Phase2Pre(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern const Vec4 lbl_803BC840;

    Vec4 q, tmp, result;
    void **list;
    u32 j;
    void **cursor;
    T_fn_800FDA78_actor *actor;
    u32 count;
    s32 bestIndex;
    u32 i;
    f32 limit, best, d;

    q = lbl_803BC840;
    best = -1.0f;
    count = gSlgWork->fBB0;
    IzVec_Add(&q.x, &q.x, arg0->f4C->f46C + 0xBC);
    limit = 0.0f;
    list = (void **) ((s32)&gSlgWork->fBB4);
    for (i = 0, cursor = list; i < count; cursor++, i++) {
        actor = *cursor;
        tmp.x = actor->fBC;
        tmp.y = actor->fC0;
        tmp.z = actor->fC4;
        tmp.w = actor->fC8;
        d = IzVecDistance(&tmp, &q);
        if (d < best || best < limit) {
            best = d;
            bestIndex = i;
        }
    }
    actor = list[bestIndex];
    tmp.x = actor->fBC;
    tmp.y = actor->fC0;
    tmp.z = actor->fC4;
    tmp.w = actor->fC8;
    IzVec_Sub(&result, &q, &tmp);
    for (j = 0; j < count; j++) {
        actor = list[j];
        tmp.x = actor->fBC;
        tmp.y = actor->fC0;
        tmp.z = actor->fC4;
        tmp.w = actor->fC8;
        IzVec_Add(&tmp.x, &tmp.x, (s32) &result);
        actor = list[j];
        actor->fBC = tmp.x;
        actor->fC0 = tmp.y;
        actor->fC4 = tmp.z;
        actor->fC8 = tmp.w;
        actor->fA4 |= 0x2000000;
        actor->fB0 |= 0x40;
    }
    IzTask_Phase2Pre(arg0);
}

void SlgUnitGaran1002StateAtkNormal_OnMessage(SlgUnitGaran1002StateAtkNormal *arg0, s32 arg1)
{
  extern T_lbl_8056FF88 *gSlgMain;
  extern T_lbl_8056FFBC *gSlgWork;
  extern T_lbl_8056FF68 *gSlgFlag;

  s32 res;

  M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
  void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
  M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
  M2C_UNK fn_801B444C(void *, s32, s32, f32);
  M2C_UNK fn_801B4100(s32, s32, s32);
  M2C_UNK fn_801B4074(s32, s32, s32, s32);
  s32 SlgUnit_FindFirstAbk(s32, s32);
  M2C_UNK IzMtx_SetIdentity(void *);
  M2C_UNK IzMtx_CopyRotZ(void *, void *, s32);
  M2C_UNK IzMtx_Copy(void *, void *);
  u8 mtxA[0x30];
  u8 mtxB[0x30];
  Vec4f_ED64 saved;
  u32 count;
  u32 i;
  void **actors;
  S801B3040 *eff;
  T_fn_800FDC48_actor *actor;
  f32 value;
  count = gSlgWork->fBB0;
  SlgUnitSys_FlushDamage((((void *) gSlgMain) != NULL) ? (gSlgMain->f88) : (NULL), 0);
  switch (arg1)
  {
    case 0x2C:
      actors = (void **)arg0->f4C;
      res = ActorSubResRefFDC48((void *const *)&actors, (arg0->f60) + 0x1B);
      actors = (void **) ((s32)&gSlgWork->fBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = actor->fBC;
      saved.v[1] = actor->fC0;
      saved.v[2] = actor->fC4;
      saved.v[3] = actor->fC8;
      value = 64.0f + ((1750.0f - saved.v[1]) / 100.0f);
      if (gSlgFlag->f0 >= 6)
      {
        value += 6.0f;
      }
      eff = SlgUnit_CreateAbkFromDesc(arg0->f4C, res, (arg0->f60) + 0x2774, 0);
      eff->fFC = value;
      {
      Obj803F9C40_f46C *vObj803F9C40_f46C = (Obj803F9C40_f46C *)*actors;
      SlgUnitAbk_AttachToUnit(eff, vObj803F9C40_f46C->f90, -1);
      }
      eff = *actors;
      eff->fBC = saved.v[0];
      eff->fC0 = saved.v[1];
      eff->fC4 = saved.v[2];
      eff->fC8 = saved.v[3];
      eff->fA4 |= 0x02000000;
      eff->fB0 |= 0x40;
    }

      break;

    case 0x2D:
      actors = (void **)arg0->f4C;
      res = ActorSubResFDC48((S_ActorSubResFDC48_800FD7E8 *)actors, (arg0->f60) + 0x1B);
      actors = (void **) ((s32)&gSlgWork->fBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = actor->fBC;
      saved.v[1] = actor->fC0;
      saved.v[2] = actor->fC4;
      saved.v[3] = actor->fC8;
      value = 57.0f + ((1750.0f - saved.v[1]) / 80.0f);
      if (gSlgFlag->f0 >= 6)
      {
        value += 8.0f;
      }
      ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(actor, (arg0->f60) + 0x2773, value);
      eff = SlgUnit_CreateAbkFromDesc(arg0->f4C, res, (arg0->f60) + 0x2774, 0);
      eff->fFC = value;
      {
      Obj803F9C40_f46C *vObj803F9C40_f46C2 = (Obj803F9C40_f46C *)*actors;
      SlgUnitAbk_AttachToUnit(eff, vObj803F9C40_f46C2->f90, -1);
      }
      IzMtx_SetIdentity(mtxA);
      IzMtx_CopyRotZ(mtxA, mtxA, -0x238E);
      IzMtx_Copy(eff->f114, mtxA);
      eff->fE8 |= 2;
    }

      fn_801B4100((s32)arg0->f4C, 0x1B, -1);
      fn_801B4074((s32)arg0->f4C, 0x1C, -1, 1);
      eff = (void *) SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x17);
      eff->fFC = 0.0f;
      break;

    case 0x2E:
      actors = (void **)arg0->f4C;
      res = ActorSubResFDC48((S_ActorSubResFDC48_800FD7E8 *)actors, (arg0->f60) + 0x1B);
      actors = (void **) ((s32)&gSlgWork->fBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = actor->fBC;
      saved.v[1] = actor->fC0;
      saved.v[2] = actor->fC4;
      saved.v[3] = actor->fC8;
      value = 58.0f + ((1750.0f - saved.v[1]) / 90.0f);
      if (gSlgFlag->f0 >= 6)
      {
        value += 6.0f;
      }
      ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(actor, (arg0->f60) + 0x2773, value);
      eff = SlgUnit_CreateAbkFromDesc(arg0->f4C, res, (arg0->f60) + 0x2774, 0);
      eff->fFC = value;
      {
      Obj803F9C40_f46C *vObj803F9C40_f46C3 = (Obj803F9C40_f46C *)*actors;
      SlgUnitAbk_AttachToUnit(eff, vObj803F9C40_f46C3->f90, -1);
      }
      IzMtx_SetIdentity(mtxB);
      IzMtx_CopyRotZ(mtxB, mtxB, 0x2888);
      IzMtx_Copy(eff->f114, mtxB);
      eff->fE8 |= 2;
    }

      fn_801B4100((s32)arg0->f4C, 0x1C, -1);
      fn_801B4074((s32)arg0->f4C, 0x1D, -1, 1);
      eff = (void *) SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x18);
      eff->fFC = 0.0f;
      break;

  }

}

#ifdef TARGET_PC
void * SlgUnitGaran1002StateDestroy_ctor(SlgUnitGaran1002StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
void * SlgUnitGaran1002StateDestroy_ctor(SlgUnitGaran1002StateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitGaran1002StateDestroy_ctor(SlgUnitGaran1002StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitGaran1002StateDestroy_ctor(SlgUnitGaran1002StateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitGaran1002StateDestroy_vtbl);
    v = 0.0f;
    arg0->f10 = (void *)p;
    arg0->f34.f0 = (void *)(p + 0x38);
    arg0->f74 = v;
    arg0->f78 = 0;
    return arg0;
}

void SlgUnitGaran1002StateDestroy_Phase2Pre(SlgUnitGaran1002StateDestroy *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;

    f32 var_f1;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = 0.0f;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > 90.0f) {
        fn_801B2D98(arg0->f4C->f46C, 0x49, 1);
        fn_801B2D98(arg0->f4C->f46C, 0x3B, 1);
        fn_801B2D98(arg0->f4C->f46C, 0x3D, 1);
        arg0->f78 = 1;
    }
}

s32 SlgUnitGaran1002_dtor(void *arg0, s32 arg1) {
    T_fn_800FE2A4_arg0 *self = (T_fn_800FE2A4_arg0 *)arg0;
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&self->f2E0, -1);
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK SlgUnitGaran1002StateAtkNormal_dtor(T_fn_800FE31C_arg0 *arg0, s32 arg1) {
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

s32 SlgUnitGaran1002StateDestroy_dtor(T_fn_800FE38C_arg0 *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#ifdef TARGET_PC
void SlgUnitGaran1002_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitGaran1002_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitGaran1002_dtor(void *, s32);
#else
    M2C_UNK SlgUnitGaran1002_dtor();
#endif
#ifdef TARGET_PC
    SlgUnitGaran1002_dtor((void *)(arg0 - 0x34), arg1);
#else
    SlgUnitGaran1002_dtor(arg0 - 0x34);
#endif
}

void SlgUnitGaran1002StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1002StateAtkNormal_dtor(T_fn_800FE31C_arg0 *, s32);
    SlgUnitGaran1002StateAtkNormal_dtor((void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitGaran1002StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitGaran1002StateAtkNormal_OnMessageThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    void SlgUnitGaran1002StateAtkNormal_OnMessage(SlgUnitGaran1002StateAtkNormal *, s32);
#else
    void SlgUnitGaran1002StateAtkNormal_OnMessage();
#endif
#ifdef TARGET_PC
    SlgUnitGaran1002StateAtkNormal_OnMessage((SlgUnitGaran1002StateAtkNormal *)(arg0 - 0x34), arg1);
#else
    SlgUnitGaran1002StateAtkNormal_OnMessage(arg0 - 0x34);
#endif
}

void SlgUnitGaran1002StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1002StateDestroy_dtor(T_fn_800FE38C_arg0 *, s32);
    SlgUnitGaran1002StateDestroy_dtor((T_fn_800FE38C_arg0 *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitGaranLeftArm2_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaranLeftArm2_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGaranLeftArm2_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4EC);
    if (temp_r3 != NULL) {
        SlgUnitGaranLeftArm2_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGaranLeftArm2_ctor(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

const Vec4 lbl_803BC840 = { -879.0f, 640.0f, 896.0f, 0.0f };
