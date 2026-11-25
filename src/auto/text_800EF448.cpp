/* Functions from 0x800EF448 to 0x800F0508, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/Obj80409F88.h"
#include "cls/SlgUnit.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/SlgThinkBase.h"
#include "cpp/SlgUnit.hpp"

typedef struct Str803BC218 {
    /* 0x000 */ char s0[0x27]; /* "[SLG][Think] Start Doukoku I Custom 1." */
    /* 0x027 */ char s27[0x25]; /* "[SLG][Think] End Doukoku I Custom 1." */
    /* 0x04C */ u8 pad4C[0x4];
} Str803BC218;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelectionIsInactive_800EF448: first parameter of SelectionIsInactive */
typedef struct S_SelectionIsInactive_800EF448 {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x3C];
    s32 f94;
    u8 p98[0x24];
    u8 fBC[0x1A8];
    f32 f264;
    u8 p268[0x1EC];
    u32 f454;
} S_SelectionIsInactive_800EF448;
/* SlgUnitDoukoku1Custom1Thinker: vtable SlgUnitDoukoku1Custom1Thinker_vtbl (auto/text_800EF448.c) */
typedef struct SlgUnitDoukoku1Custom1Thinker {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
} SlgUnitDoukoku1Custom1Thinker;
/* SlgUnitDoukoku1Custom1: vtable SlgUnitDoukoku1Custom1_vtbl (auto/text_800EF448.c) */
typedef struct SlgUnitDoukoku1Custom1 {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x4C];
    s32 f54;
    u8 p58[0x38];
    s32 f90;
    u8 p94[0x10];
    s32 fA4;
    u8 pA8[0x4];
    s32 fAC;
    u8 pB0[0xC];
    u8 fBC[0xE8];
    f32 f1A4;
    u8 p1A8[0x4];
    u8 *f1AC;
    s32 f1B0;
    u8 p1B4[0x14];
    f32 f1C8;
    u8 p1CC[0x50];
    struct GnuMdlInfo *f21C;
    u8 p220[0x24];
    u8 f244[0x20];
    f32 f264;
    u8 p268[0x1EC];
    u32 f454;
    u8 p458[0x74];
    s32 f4CC;
    s32 f4D0;
    SlgFreeCursorUnit *f4D4;
} SlgUnitDoukoku1Custom1;
#include "cls/SlgFreeCursorUnit.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_800EFDBC_temp_r27_2 T_fn_800EFDBC_temp_r27_2;
typedef struct T_fn_800F0188_temp_r3 T_fn_800F0188_temp_r3;
typedef struct T_fn_800F0230_arg0 T_fn_800F0230_arg0;
typedef struct T_fn_800F02F4_arg0 T_fn_800F02F4_arg0;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x4];
    s32 f4;
    s32 f8;
    u8 pC[0x4];
    s32 f10;
    u8 p14[0x3C];
    struct T_lbl_8056FFBC_f50 *f50;
    u8 p54[0x10];
    u8 f64[0x4];
    struct SlgFreeCursorUnit *f68;
    u8 p6C[0x1BC];
    u8 f228[0x18C];
    s32 f3B4;
} T_lbl_8056FFBC;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    s32 f88; \
    u8 p8C[0x10]; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
/* UnitRec17C_800EF448: a 0x17C-byte record of the stage's unit table (T_lbl_8056FFBC_f50.f20) */
typedef struct UnitRec17C_800EF448 { u8 p0[0xD0]; u8 fD0[0x3C]; /* collision capsule (GnuCcol_GetShapeWorld) */ u8 p10C[0x70]; } UnitRec17C_800EF448;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct UnitRec17C_800EF448 *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
typedef struct T_fn_800EFDBC_temp_r27_2 {
    u8 p0[0x14];
    u8 f14[0x1C];
    u32 f30;
} T_fn_800EFDBC_temp_r27_2;
#define T_fn_800F0188_temp_r3_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_800F0188_temp_r3 { T_fn_800F0188_temp_r3_MEMBERS };
#define T_fn_800F0230_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_800F0230_arg0 { T_fn_800F0230_arg0_MEMBERS };
#define T_fn_800F02F4_arg0_MEMBERS \
    u8 p0[0x454]; \
    s32 f454;
struct T_fn_800F02F4_arg0 { T_fn_800F02F4_arg0_MEMBERS };
extern const void *const LdViewerCreateTable[];
extern const Str803BC218 SlgThinkDoukoku1Custom1_strings;

extern void *SlgUnitDoukoku1Custom1Thinker_vtbl[];
extern void *SlgThinkDoukoku1Custom1_vtbl[];
extern void *SlgUnitDoukoku1Custom1StateDestroy_vtbl[];
extern void *SlgUnitDoukoku1Custom1_vtbl[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

/* The pooled .rodata blob SlgUnitGeminiStateAtkSpecial_ctor points four actor tables into. */

void *SlgUnitDoukoku1Custom1_CreateThinker(s32 arg0);
void *SlgUnitDoukoku1Custom1_CreateState(SlgUnitDoukoku1Custom1 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 SlgUnitDoukoku1Custom1_ResumeChar(SlgUnitDoukoku1Custom1 *arg0);
void SlgUnitDoukoku1Custom1_Phase2Pre(SlgUnitDoukoku1Custom1 *arg0);
void SlgUnitDoukoku1Custom1_Phase3Pre(SlgUnitDoukoku1Custom1 *arg0);
void *SlgThinkDoukoku1Custom1_dtor(SlgThinkDoukoku1Custom1 *arg0, s32 arg1);
void SlgThinkDoukoku1Custom1_Phase2(T_fn_800F0230_arg0 *arg0);
void SlgMsgNode_OnMessage(void);
s32 SlgUnitDoukoku1Custom1Thinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitDoukoku1Custom1Thinker_IsThinkEnabled(s32 arg0, s32 arg1);
s32 SlgUnitDoukoku1Custom1Thinker_CreateThink(SlgUnitDoukoku1Custom1Thinker *arg0, s32 arg1);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(T_fn_800F02F4_arg0 *arg0);
void SlgUnit_PreDraw(void);
s32 SlgUnitDoukoku1Custom1_dtor(SlgUnit *arg0, s32 arg1);
s32 SlgUnitDoukoku1Custom1StateDestroy_dtor(SlgUnitDoukoku1Custom1StateDestroy *arg0, s32 arg1);
void *SlgUnitDoukoku1Custom1Thinker_dtor(SlgUnitDoukoku1Custom1Thinker *arg0, s32 arg1);
void SlgUnitDoukoku1Custom1_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnit_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnit_BroadcastMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
#endif
void SlgUnitDoukoku1Custom1StateDestroy_dtorThunk(s32 arg0, s32 arg1);
void SlgThinkDoukoku1Custom1_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDoukoku1Custom1Thinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnit_OnMessage(s32, s32);
M2C_UNK SlgUnit_BroadcastMessage(s32, s32);
#else
M2C_UNK SlgUnit_OnMessage(s32);
M2C_UNK SlgUnit_BroadcastMessage(s32);
#endif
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
extern void SlgThinkCtrl_Kill();
extern void SlgThinkCtrl_Phase2Pre();
extern void SlgThinkCtrl_Phase3Pre();
extern void SlgThinkCtrl_Phase4Pre();
extern void SlgThinkCtrl_EvaluateTarget();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDoukoku1Custom1Thinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukoku1Custom1Thinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukoku1Custom1Thinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitDoukoku1Custom1Thinker_CreateThink, (void *)SlgUnitDoukoku1Custom1Thinker_IsThinkEnabled, (void *)SlgUnitDoukoku1Custom1Thinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkDoukoku1Custom1_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkDoukoku1Custom1_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkDoukoku1Custom1_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkDoukoku1Custom1_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitDoukoku1Custom1StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukoku1Custom1StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukoku1Custom1StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitDoukoku1Custom1_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukoku1Custom1_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitDoukoku1Custom1_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnitDoukoku1Custom1_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukoku1Custom1_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitDoukoku1Custom1_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitDoukoku1Custom1_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnitDoukoku1Custom1_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

s32 SlgGetCharCategory(s32);

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

s32 GnkNew(s32);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

static inline bool SelectionIsInactive(S_SelectionIsInactive_800EF448 *obj) {
    return SlgGetCharCategory(obj->f94) == 0;
}

M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

#ifdef TARGET_PC
void * LdEbg_Create(s32 arg0) {
#else
void LdEbg_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK LdEbg_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x5A8);
    if (temp_r3 != 0) {
        LdEbg_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * LdPhotoViewer_Create(s32 arg0) {
#else
void LdPhotoViewer_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK LdPhotoViewer_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x274);
    if (temp_r3 != 0) {
        LdPhotoViewer_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * LdBromideViewer_Create(s32 arg0) {
#else
void LdBromideViewer_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK LdBromideViewer_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x544);
    if (temp_r3 != 0) {
        LdBromideViewer_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * LdSoundViewer_Create(s32 arg0) {
#else
void LdSoundViewer_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK LdSoundViewer_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x6F8);
    if (temp_r3 != 0) {
        LdSoundViewer_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * LdMovieViewer_Create(s32 arg0) {
#else
void LdMovieViewer_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK LdMovieViewer_ctor(void *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x330);
    if (temp_r3 != 0) {
        LdMovieViewer_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#ifdef TARGET_PC
void * LdPotMenu_Create(s32 arg0) {
#else
void LdPotMenu_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK LdPotMenu_ctor(void *, s32);
    void *obj;

    obj = GnkTask_New(0x9C);
    if (obj != NULL) {
        LdPotMenu_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

s32 LdCreateViewer(void *arg0, s32 arg1) {
    typedef struct {
        s32 id;
        s32 (*func)(void *, s32);
    } MsgEntry;

    const MsgEntry *entry;

    for (entry = ((const MsgEntry *)LdViewerCreateTable); entry->id != -1; entry++) {
        if (entry->id == arg1) {
            return entry->func(arg0, arg1);
        }
    }
    return 0;
}

#ifdef TARGET_PC
void * SlgUnitDoukoku1Custom1_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitDoukoku1Custom1_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitDoukoku1Custom1_ctor(struct SlgUnit *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *GnkTask_New(s32);
    SlgUnit *temp_r3;

    temp_r3 = (SlgUnit *)GnkTask_New(0x4D8);
    if (temp_r3 != NULL) {
        SlgUnitDoukoku1Custom1_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void *SlgUnitDoukoku1Custom1_ctor(SlgUnit *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);

    SlgUnit_ctor(arg0, (s32)unused1, unused2, unused3, (void *)unused4); /* PC: r4-r7 passed through per asm */
#else
    M2C_UNK SlgUnit_ctor(void *a);

    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitDoukoku1Custom1_vtbl);
    arg0->f34 = &SlgUnitDoukoku1Custom1_vtbl[14];
    arg0->f4CC = 0;
    arg0->f4D0 = 0;
    return arg0;
}

void *SlgUnit_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgCollisionObj_ctor2(&arg0->f2E0, -1);
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SlgUnitDoukoku1Custom1_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);

    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitDoukoku1Custom1Thinker_vtbl);
        temp_r3->f34 = (u8 *)&SlgUnitDoukoku1Custom1Thinker_vtbl[14];
    }
    return temp_r3;
}

void *SlgThinkCtrl_dtor(SlgThinkCtrl *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f34_node, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SlgUnitDoukoku1Custom1_CreateState(SlgUnitDoukoku1Custom1 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitDoukoku1Custom1StateDestroy_ctor(SlgUnitDoukoku1Custom1StateDestroy *, void *, s32, s32, s32);
    SlgUnitDoukoku1Custom1StateDestroy *obj;

    if (arg1 == 0x15) {
        if (arg0->f4CC == 0) {
            arg0->f4CC = 4;
        }
        obj = (SlgUnitDoukoku1Custom1StateDestroy *)(GnkTask_New(0x74));
        if (obj != NULL) {
            obj = (SlgUnitDoukoku1Custom1StateDestroy *)(SlgUnitDoukoku1Custom1StateDestroy_ctor(obj, (void *)arg0, arg1, arg2, arg3));
        }
        return obj;
    }
    return NULL;
}

s32 SlgUnitDoukoku1Custom1_ResumeChar(SlgUnitDoukoku1Custom1 *arg0) {
    if (arg0->fAC & 1) {
        arg0->f4CC = 4;
        arg0->f4D4 = 0;
    }
    return 0;
}

void SlgUnitDoukoku1Custom1_Phase2Pre(SlgUnitDoukoku1Custom1 *arg0) {
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);
void fn_801BFED8(void *,s16);
M2C_UNK fn_801CAC58(void *);
M2C_UNK SlgUnit_SavePosition(s32);
u32 SlgUnit_RemapResId(void *,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
s32 SlgMapSys_GetFieldGrid(void *,s32);
s32 SlgGrid_FindFreePos(void *,Vec4 *,void *,s32,s32,s32,s32,s32,s32,s32,f32);
M2C_UNK SlgUnit_RequestState(void *,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);

M2C_UNK SlgUnitSys_AddKill(s32,s32,s32,f32);
M2C_UNK HyObject_SetFrame(s32,f32);
void *fn_800EFDBC(SlgUnitDoukoku1Custom1 *);
extern T_lbl_8056FF68 *gSlgFlag;

f32 vec[4];
void *effect;
s32 projection;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r31;
    s32 var_r29_2;
    s32 var_r3;
    T_lbl_8056FFBC *manager;
    s32 var_r3_3;
    s32 var_r4;
    u32 temp_r3_2;
    s32 var_r29;
    SlgFreeCursorUnit *temp_r29;
    SlgFreeCursorUnit *temp_r31;
    SlgFreeCursorUnit *temp_r3;
    T_lbl_8056FF88_f9C *temp_r3_3;
    SlgFreeCursorUnit *temp_r3_4;
    SlgFreeCursorUnit *temp_r3_5;
    SlgFreeCursorUnit *temp_r3_6;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r3_2; Obj80406E20V *obj = (Obj80406E20V *)arg0;

    IzTask_Phase2Pre(arg0);
    if (!(arg0->f4 & 0x40000000) && ((s32) arg0->f4CC != 4)) {
        var_r31 = 0U;
        var_r29 = 0;
        while (var_r31 < (u32) arg0->f1B0) {
            HyObject_SetFrame(*(s32 *)(arg0->f1AC + var_r29), arg0->f1C8);
            var_r29 += 0xC;
            var_r31 += 1;
        }
        temp_r0 = arg0->f4CC;
        temp_r31 = gSlgWork->f68;
        switch (temp_r0) {                          /* irregular */
        case 0:
            if ((temp_r31 != NULL) && ((s32) temp_r31->f3F8 == 7) && (temp_r3 = (SlgFreeCursorUnit *)fn_800EFDBC(arg0), arg0->f4D4 = temp_r3, ((temp_r3 == NULL) == 0))) {
                manager = (T_lbl_8056FFBC *)gSlgWork;
                var_r3 = 0;
                if (((s32) manager->f4 != 0) || ((s32) manager->f8 != 0)) {
                    var_r3 = 1;
                }
                if (var_r3 == 0) {
                    manager->f8 = 1;
                    arg0->f4CC = 1;
                case 1:
                    if ((void *) arg0->f21C == NULL) {
                        var_r4 = 0;
                    } else {
                        temp_r3_2 = SlgUnit_RemapResId(arg0, 0x44);
                        temp_r5 = arg0->f21C;
                        if (temp_r3_2 >= (u32) temp_r5->f18->f8) {
                            var_r3_2 = 0;
                        } else {
                            var_r3_2 = (&temp_r5->f1C[temp_r3_2]);
                        }
                        if (var_r3_2 != NULL) {
                            if ((s32) var_r3_2->f9 == 0) {
                                var_r4 = 0;
                            } else {
                                var_r4 = var_r3_2->f4;
                            }
                        } else {
                            var_r4 = 0;
                        }
                    }
                    if ((effect=SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x4E20, 0)) != 0) {
                        SlgUnitAbk_AttachToUnit(effect,arg0->f90, -1);
                        arg0->f4CC = 2;
                        arg0->f4D0 = 0;
                        temp_r3_3 = gSlgMain->f9C;
                        if (temp_r3_3 != NULL) {
                            SlgSound_Play(temp_r3_3->f48, 0x35, 1, 1, -1, 0.0f);
                        }
                    case 2:
                        temp_r0_2 = arg0->f4D0 + 1;
                        arg0->f4D0 = temp_r0_2;
                        if (temp_r0_2 == 0xA) {
obj->m8019A3D0(0xC);
                            arg0->f1A4 = (f32) 0.0f;
                            if ((void *) gSlgMain != NULL) {
                                var_r29_2 = gSlgMain->f88;
                            } else {
                                var_r29_2 = 0;
                            }
                            temp_r4 = arg0->f90;
                            SlgUnitSys_AddKill(var_r29_2, temp_r4, temp_r4, 0.0f);
                            arg0->fA4 = (s32) (arg0->fA4 | 0x8000);
                            SlgUnitSys_AddDamage((void*)var_r29_2, arg0->f90, arg0->f4D4->f90, 0, 1, 0.0f, fn_801AFD10((void*)var_r29_2, arg0, arg0->f4D4, 0, 0, 1), 0.0f);
                            temp_r3_4 = arg0->f4D4;
                            temp_r3_4->fA4 = (s32) (temp_r3_4->fA4 | 0x8000);
                            temp_r4_2 = arg0->f4D4->f94;
                            if (temp_r4_2 == 0x4E26) {
                                if ((s32) lbl_8056FF6C == 0) {
                                    gSlgFlag->f240 = 0;
                                }
                            } else {
                                if ((s32) lbl_8056FF6C == 0) {
                                    gSlgFlag->f240 = temp_r4_2;
                                }
                                if (arg0->f4D4->fAC & 0x400) {
                                    arg0->f54 = (s32) (arg0->f54 & 0xFFFEFFFF);
obj->m801C01AC();
                                    if ((void *) gSlgMain != NULL) {
                                        var_r3_3 = gSlgMain->f80;
                                    } else {
                                        var_r3_3 = 0;
                                    }
                                    temp_r29 = arg0->f4D4;
                                    projection=SlgMapSys_GetFieldGrid((void*)var_r3_3, temp_r29->f454);
#ifdef TARGET_PC
                                    ((s32 (*)(s32,void*,s32,void*,s32,s32,s32,s32,s32,s32,f32))SlgGrid_FindFreePos)(projection,vec, temp_r29->f238 + 0x294, arg0->fBC, 0, 0, 0, 0, 0, 0 /* arg6..arg9 unused by callee */, 1.10000002f);
#else
                                    ((s32 (*)(s32,void*,s32,void*,s32,s32,f32))SlgGrid_FindFreePos)(projection,vec, temp_r29->f238 + 0x294, arg0->fBC, 0, 0, 1.10000002f);
#endif
                                    temp_r3_5 = arg0->f4D4;
                                    temp_r3_5->fBC = vec[0];
                                    temp_r3_5->fC0 = vec[1];
                                    temp_r3_5->fC4 = vec[2];
                                    temp_r3_5->fC8 = vec[3];
                                    temp_r3_5->fA4 = (s32) (temp_r3_5->fA4 | 0x02000000);
                                    temp_r3_5->fB0 = (s32) (temp_r3_5->fB0 | 0x40);
                                    fn_801CAC58(arg0->f4D4);
                                    temp_r3_6 = arg0->f4D4;
                                    temp_r3_6->fDC = (f32) temp_r3_6->fBC;
                                    temp_r3_6->fE0 = (f32) temp_r3_6->fC0;
                                    temp_r3_6->fE4 = (f32) temp_r3_6->fC4;
                                    temp_r3_6->fE8 = (f32) temp_r3_6->fC8;
                                    SlgUnit_SavePosition((s32)arg0->f4D4);
                                }
                            }
                            if ((s32) lbl_8056FF6C == 0) {
                                gSlgFlag->f3C = 0;
                            }
                            fn_801BFED8(temp_r31, 0);
                            SlgUnit_SavePosition((s32)temp_r31);
                        }
                        if ((s32) arg0->f4D0 > 0x3C) {
                            arg0->f4CC = 3;
                            gSlgWork->f8 = 0;
                            if (temp_r31 != NULL) {
                                SlgUnit_RequestState(temp_r31, 6, 0, 0, 1, 0.0f);
                            }
obj->m8019A3D0(0xD);
obj->m8019A3D0(0xE);
                            return;
                        }
                    }
                }
            }
            break;
        case 3:
            if ((s32) gSlgWork->f10 != 2) {
                arg0->f4CC = 4;
                arg0->f4D4 = 0;
            }
            break;
        }
    }
}

void SlgUnitDoukoku1Custom1_Phase3Pre(SlgUnitDoukoku1Custom1 *arg0) {
    M2C_UNK SlgUnit_Phase3Pre(void *);
    M2C_UNK HyObject_SetFrame(s32, f32);
    s32 off;
    u32 i;

    if (!(((u32)arg0->f4) & 0x40000000)) {
        for (i = 0, off = 0; i < ((u32)arg0->f1B0); off += 0xC, i++) {
            HyObject_SetFrame(*(s32 *) (arg0->f1AC + off), arg0->f1C8);
        }
        SlgUnit_Phase3Pre(arg0);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_800EFDBC(SlgUnitDoukoku1Custom1 *arg0) {
    s32 GnuCcol_GetShapeAttr(void *,u32);
s32 GnuCcol_GetShapeWorld(void *,void *,u32,s32);
void *SlgMapSys_GetFieldCollision(s32,s32);
M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);
s32 SlgGetCharCategory(s32);
s32 IzCollCapsuleCapsule(void *,s32);
f32 IzVecDistance(void *,void *);
extern T_lbl_8056FFBC *gSlgWork;extern T_lbl_8056FF88 *gSlgMain; extern T_lbl_8056FF68 *gSlgFlag;

    u8 sp8[0x28];
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    s32 var_r3;
    s32 inactive;
    UnitRec17C_800EF448 *var_r6;
    void *var_r6_2;
    S_SelectionIsInactive_800EF448 *temp_r27;
    u32 var_r26;
    u32 temp_r25;
    T_fn_800EFDBC_temp_r27_2 *temp_r27_2;
    s32 var_r25;
    SlgFreeCursorUnit *temp_r31;
    void **var_r30;
    s32 temp_r29;
    T_lbl_8056FFBC_f50 *temp_r4;

    temp_r31 = gSlgWork->f68;
    var_r30 = (void **)gSlgWork->f228;
    temp_r29 = gSlgWork->f3B4;
    if ((void *) gSlgMain != 0) {
        var_r3 = (s32) ((void *)gSlgMain->f80);
    } else {
        var_r3 = 0;
    }
    temp_r27_2 = (T_fn_800EFDBC_temp_r27_2 *)SlgMapSys_GetFieldCollision(var_r3, 0);
    temp_r25 = temp_r27_2->f30;
    var_r26 = 0U;
for (;var_r26<temp_r25;var_r26++) {
    if (GnuCcol_GetShapeAttr(temp_r27_2->f14, var_r26) & 0x02000000) {
        temp_r4 = gSlgWork->f50;
        if (temp_r4 != 0) {
            var_r6 = &temp_r4->f20[gSlgFlag->f8];
        } else {
            var_r6 = 0;
        }
        if (GnuCcol_GetShapeWorld((u8*)&temp_r27_2->f14, &sp8, var_r26, (s32)(var_r6 ? var_r6->fD0 : 0)) != 0) {
            SlgUnit_UpdateTransform(arg0);
            if (IzCollCapsuleCapsule(arg0->f244, (s32)&sp8) != 0) {
                return (void*)SlgUnits_FindByCharId(gSlgWork->f64, 0x4E26, 0);
            }
        }

    }
}
        temp_f31 = 1.20000005f;
        var_r25 = 0;
for (; var_r25 < temp_r29; var_r30++, var_r25++) {
        temp_r27 = (S_SelectionIsInactive_800EF448 *)*var_r30;
        if (((u32) temp_r27->f454 == (u32) arg0->f454) && ((inactive = SelectionIsInactive(temp_r27)) != 0 || ((s32) temp_r27->f94 == 0x4E25)) && (((u32) (SlgGetCharCategory(temp_r27->f94) == 0) != 1) || (temp_r27 == (void *)temp_r31) || (arg0 == (void *)temp_r31)) && (((s32) temp_r31->f94 != 0x75) || (arg0 == (void *)temp_r31)) && (temp_r27->f54 & 0x10000)) {
            SlgUnit_UpdateTransform(temp_r27);
            SlgUnit_UpdateTransform(arg0);
            temp_f1 = arg0->f264;
            temp_f30 = temp_f1 + temp_r27->f264;
            if (IzVecDistance((u8*)&arg0->fBC, temp_r27->fBC) < (temp_f31 + temp_f30)) {
                return temp_r27;
            }
        }
}
return 0;

}
#pragma global_optimizer reset
void *SlgUnitDoukoku1Custom1StateDestroy_ctor(SlgUnitDoukoku1Custom1StateDestroy *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);

    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = ((u8 *)SlgUnitDoukoku1Custom1StateDestroy_vtbl);
    arg0->f34.f0 = &SlgUnitDoukoku1Custom1StateDestroy_vtbl[14];
    if (arg0->f4C->fAC & 0x40) {
        arg0->f48 |= 0x18;
    }
    return arg0;
}

void *SlgUnitStateDestroy_dtor(SlgUnitStateDestroy *arg0, s32 arg1) {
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

void *SlgUnitStateBase_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct T_fn_800F0104_fn_800A6B60 {
    u8 pad0[0x18];
    s32 f18;
} T_fn_800F0104_fn_800A6B60;
M2C_UNK SlgThinkDoukoku1Custom1_ctor(SlgThinkDoukoku1Custom1 *arg0, void *arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(void *, ...);
    T_fn_800F0104_fn_800A6B60 *ScrSystem_Get();

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkDoukoku1Custom1_vtbl);
    arg0->f14 = &SlgThinkDoukoku1Custom1_vtbl[3];
    arg0->f0 = 0x4349445A;
    arg0->f34 = 0;
    ScrSystem_Get()->f18 |= 0x0EF08000;
    GnkPrintf((void *)SlgThinkDoukoku1Custom1_strings.s0);
    return (M2C_UNK) arg0;
}

void *SlgThinkDoukoku1Custom1_dtor(SlgThinkDoukoku1Custom1 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    T_fn_800F0104_fn_800A6B60 *ScrSystem_Get();
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    T_fn_800F0188_temp_r3 *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkDoukoku1Custom1_vtbl);
        arg0->f14 = &SlgThinkDoukoku1Custom1_vtbl[3];
        SlgUnit_DeleteAbk(((s32)arg0->f2C), 0x4E20);
        temp_r3 = (T_fn_800F0188_temp_r3 *)ScrSystem_Get();
        temp_r3->f18 &= 0xF10F7FFF;
        GnkPrintf((char *)SlgThinkDoukoku1Custom1_strings.s27);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgThinkDoukoku1Custom1_Phase2(T_fn_800F0230_arg0 *arg0) {
    arg0->f4 = (s32) (arg0->f4 | 0x08000000);
}

void SlgMsgNode_OnMessage(void) {

}

s32 SlgUnitDoukoku1Custom1Thinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: tail call, r3/r4 passed through */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitDoukoku1Custom1Thinker_IsThinkEnabled(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_IsThinkEnabled();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1); /* PC: tail call, r3/r4 passed through */
#else
    return SlgThinkCtrl_IsThinkEnabled();
#endif
}

s32 SlgUnitDoukoku1Custom1Thinker_CreateThink(SlgUnitDoukoku1Custom1Thinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    M2C_UNK SlgThinkDoukoku1Custom1_ctor(SlgThinkDoukoku1Custom1 *, void *, s32);
    SlgThinkDoukoku1Custom1 *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkDoukoku1Custom1 *)GnkNew(0x38);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return SlgThinkDoukoku1Custom1_ctor(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

void SlgThinkBase_Phase4(void) {

}

void SlgThinkBase_Phase3(void) {

}

s32 SlgUnitStateBase_CanChangeState(void) {
    return 1;
}

s32 SlgUnit_SuspendChar(void) {
    return 0;
}

s32 SlgUnit_ScriptCommand(void) {
    return 0;
}

s32 SlgUnit_IsTurnSide(T_fn_800F02F4_arg0 *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    return arg0->f454 == gSlgFlag->f8;
}

void SlgUnit_PreDraw(void) {

}

s32 SlgUnitDoukoku1Custom1_dtor(SlgUnit *arg0, s32 arg1) {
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

s32 SlgUnitDoukoku1Custom1StateDestroy_dtor(SlgUnitDoukoku1Custom1StateDestroy *arg0, s32 arg1) {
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

void *SlgUnitDoukoku1Custom1Thinker_dtor(SlgUnitDoukoku1Custom1Thinker *arg0, s32 arg1) {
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
void SlgUnitDoukoku1Custom1_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDoukoku1Custom1_dtor(SlgUnit *, s32);
    SlgUnitDoukoku1Custom1_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
/* PC: r4 (message) passes through the thunks */
void SlgUnit_OnMessageThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage(s32, s32);
    SlgUnit_OnMessage(arg0 - 0x34, arg1);
}

void SlgUnit_BroadcastMessageThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnit_BroadcastMessage(s32, s32);
    SlgUnit_BroadcastMessage(arg0 - 0x34, arg1);
}
#else
void SlgUnit_OnMessageThunk(s32 arg0) {
    M2C_UNK SlgUnit_OnMessage(s32);
    SlgUnit_OnMessage(arg0 - 0x34);
}

void SlgUnit_BroadcastMessageThunk(s32 arg0) {
    M2C_UNK SlgUnit_BroadcastMessage(s32);
    SlgUnit_BroadcastMessage(arg0 - 0x34);
}
#endif

void SlgUnitDoukoku1Custom1StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitDoukoku1Custom1StateDestroy_dtor(SlgUnitDoukoku1Custom1StateDestroy *, s32);
    SlgUnitDoukoku1Custom1StateDestroy_dtor((SlgUnitDoukoku1Custom1StateDestroy *)(arg0 - 0x34), arg1);
}

void SlgThinkDoukoku1Custom1_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgThinkDoukoku1Custom1_dtor(SlgThinkDoukoku1Custom1 *, s32);
    SlgThinkDoukoku1Custom1_dtor((SlgThinkDoukoku1Custom1 *)((char *) arg0 - 0x14), arg1);
}

void SlgUnitDoukoku1Custom1Thinker_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitDoukoku1Custom1Thinker_dtor(SlgUnitDoukoku1Custom1Thinker *, s32);
    SlgUnitDoukoku1Custom1Thinker_dtor((SlgUnitDoukoku1Custom1Thinker *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitDoukokuA_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitDoukokuA_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitDoukokuA_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitDoukokuA_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitDoukokuA_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

M2C_UNK SlgUnitSys_AddKill(s32, s32, s32, f32);
/* M2C_UNK SlgUnit_Vibrate(void *, s32); */

M2C_UNK HyObject_SetFrame(s32, f32);

s32 SlgGrid_FindFreePos(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* .rodata 803BC1E0-803BC268 */
extern const void *const LdViewerCreateTable[14] = {
    0, &LdEbg_Create, (void *)1, &LdPhotoViewer_Create,
    (void *)2, &LdBromideViewer_Create, (void *)3, &LdSoundViewer_Create,
    (void *)4, &LdMovieViewer_Create, (void *)5, &LdPotMenu_Create,
    (void *)0xFFFFFFFF, 0
};
extern const Str803BC218 SlgThinkDoukoku1Custom1_strings = {
    "[SLG][Think] Start Doukoku I Custom 1.",
    "[SLG][Think] End Doukoku I Custom 1."
};

} /* extern "C" */
