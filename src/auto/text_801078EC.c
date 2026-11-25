/* Functions from 0x801078EC to 0x80108338, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
/* SlgUnitKusakage2004StateAtkNormal: vtable SlgUnitKusakage2004StateAtkNormal_vtbl (auto/text_801078EC.c) */
#define Obj803FB1F8_MEMBERS \
    u8 p0[0x10]; \
    void **f10; /* vtable */ \
    u8 p14[0x20]; \
    void **f34; /* the second base (vtable SlgUnitKusakage2004StateAtkNormal_vtbl + 0x38) */ \
    u8 p38[0x14]; \
    SlgFreeCursorUnit *f4C;
typedef struct SlgUnitKusakage2004StateAtkNormal { Obj803FB1F8_MEMBERS } SlgUnitKusakage2004StateAtkNormal;
/* SlgUnitKusakage2004: vtable SlgUnitKusakage2004_vtbl (auto/text_801078EC.c) */
#define Obj803FB2B8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    void **f34; /* the second base */ \
    u8 p38[0x54]; \
    struct Obj803FB2B8_f8C *f8C; \
    u8 p90[0x1C]; \
    u32 fAC; \
    u8 pB0[0x16C]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0xC0]; \
    u8 f2E0[0xB8]; /* sub-object (SlgCollisionObj_ctor2) */ \
    s32 *f398; \
    u8 p39C[0xD0]; \
    struct Obj803FB2B8_f46C *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct SlgUnitKusakage2004 { Obj803FB2B8_MEMBERS } SlgUnitKusakage2004;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FB2B8_f8C Obj803FB2B8_f8C;
typedef struct Obj803FB2B8_f46C Obj803FB2B8_f46C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
#define Obj803FB2B8_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803FB2B8_f8C { Obj803FB2B8_f8C_MEMBERS };
#define Obj803FB2B8_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FB2B8_f46C { Obj803FB2B8_f46C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x54]; \
    void *f68; \
    u8 p6C[0xB44]; \
    s32 fBB0;

#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
extern const f32 lbl_805726B8;
extern const f32 lbl_805726BC;
extern const f32 lbl_805726C0;

extern void *SlgUnitKusakage2004StateAtkNormal_vtbl[];
extern void *SlgUnitKusakage2004StateLockon_vtbl[];
extern void *SlgUnitKusakage2004_vtbl[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

/* The pooled .rodata blob SlgUnitGeminiStateAtkSpecial_ctor points four actor tables into. */

s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgUnitStateLockon_Slot58(void);
void SlgUnitStateLockon_OnMessageThunk(s32 arg0);
s32 SlgUnitKusakage2004_CreateState(SlgUnitKusakage2004 *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK SlgUnitKusakage2004_OnMessage(SlgUnitKusakage2004 *arg0, s32 arg1);
void SlgUnitKusakage2004StateLockon_Phase2Pre(SlgUnitKusakage2004StateLockon *arg0);
void SlgUnitKusakage2004StateAtkNormal_Phase2Pre(void);
void SlgUnitKusakage2004StateAtkNormal_OnMessage(SlgUnitKusakage2004StateAtkNormal *arg0,s32 arg1);
M2C_UNK SlgUnitKusakage2004_dtor(SlgUnitKusakage2004 *arg0, s32 arg1);
M2C_UNK SlgUnitKusakage2004StateLockon_dtor(SlgUnitKusakage2004StateLockon *arg0, s32 arg1);
s32 SlgUnitKusakage2004StateAtkNormal_dtor(SlgUnitKusakage2004StateAtkNormal *arg0, s32 arg1);
#ifdef TARGET_PC
M2C_UNK SlgUnitKusakage2004_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakage2004_dtorThunk(s32 arg0);
#endif
void SlgUnitKusakage2004_OnMessageThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
M2C_UNK SlgUnitKusakage2004StateLockon_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakage2004StateLockon_dtorThunk(s32 arg0);
#endif
void SlgUnitKusakage2004StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitKusakage2004StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateLockon_Kill();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
extern void SlgUnitStateLockon_Slot5C();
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
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitKusakage2004StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakage2004StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakage2004StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakage2004StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitKusakage2004StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitKusakage2004StateAtkNormal_OnMessage };
void *SlgUnitKusakage2004StateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakage2004StateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakage2004StateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakage2004StateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitStateLockon_Slot58, (void *)SlgUnitStateLockon_Slot5C };
void *SlgUnitKusakage2004_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakage2004_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakage2004_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitKusakage2004_OnMessageThunk, (void *)SlgUnitKusakage2004_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitKusakage2004_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

M2C_UNK SlgUnitSys_FlushDamage(void *,s32);

u32 SlgUnit_RemapResId(void *, s32);


void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

s32 fn_801C113C(void *);

static inline BOOL SelectionStateIs(Obj803FB2B8_f46C *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK SlgUnit_DeleteAbk(s32, s32);


extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
struct Obj80406E20_f240;
void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

/* T_fn_801078EC_arg0: what arg0 of SlgUnitKusakage2004_ctor points to */
typedef struct T_fn_801078EC_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_801078EC_arg0;
#ifdef TARGET_PC
void *SlgUnitKusakage2004_ctor(T_fn_801078EC_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, struct Obj80406E20_f240 *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitKusakage2004_ctor(T_fn_801078EC_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
    M2C_UNK SlgUnit_ctor();
#endif

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitKusakage2004_vtbl);
    arg0->f34 = &SlgUnitKusakage2004_vtbl[14];
    arg0->f4CC = -1;
    return arg0;
}

s32 SlgUnitKusakage2004_CreateState(SlgUnitKusakage2004 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void SlgUnitKusakage2004_UpdatePartNodes(SlgUnitKusakage2004 *);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnitKusakage2004StateLockon_ctor();
    void *SlgUnitKusakage2004StateAtkNormal_ctor();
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
                    var_r3_2 = NULL;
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
    case 4:
 if((SlgUnitKusakage2004 *)gSlgWork->f68==arg0) SlgUnitKusakage2004_UpdatePartNodes(arg0);
 break;
case 9:
        var_r3 = (s32) GnkTask_New(0x74);
        if (var_r3 != 0) {
            return (s32) SlgUnitKusakage2004StateLockon_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 14:
        var_r3 = (s32) GnkTask_New(0x88);
        if (var_r3 != 0) {
            return (s32) SlgUnitKusakage2004StateAtkNormal_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        break;
    }
 return 0;
}

M2C_UNK SlgUnitKusakage2004_OnMessage(SlgUnitKusakage2004 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;

    SlgUnit_OnMessage((void *) arg0, arg1);
    if (arg1 == 0xF
        && SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D5, 0) == 0
        && SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D6, 0) == 0
        && SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D7, 0) == 0
        && SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D8, 0) == 0
        && SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D9, 0) == 0) {
        arg0->fAC |= 0x200;
    }
}

void SlgUnitKusakage2004_UpdatePartNodes(SlgUnitKusakage2004 *arg0);
void SlgUnitKusakage2004_UpdatePartNodes(SlgUnitKusakage2004 *arg0) {
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    void IzModel_SetNodeFlags(s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 obj;

    obj = *arg0->f398;
    if (obj != 0) {
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D5, 0) == 0) {
            IzModel_SetNodeFlags(obj + 0x40, 0, 4);
        }
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D6, 0) == 0) {
            IzModel_SetNodeFlags(obj + 0x40, 1, 4);
        }
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D7, 0) == 0) {
            IzModel_SetNodeFlags(obj + 0x40, 2, 4);
        }
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D8, 0) == 0) {
            IzModel_SetNodeFlags(obj + 0x40, 3, 4);
        }
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x7D9, 0) == 0) {
            IzModel_SetNodeFlags(obj + 0x40, 4, 4);
        }
    }
}

#ifdef TARGET_PC
void * SlgUnitKusakage2004StateLockon_ctor(SlgUnitKusakage2004StateLockon *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitKusakage2004StateLockon_ctor(SlgUnitKusakage2004StateLockon *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnitStateLockon_ctor(void *, s32, s32, s32, s32);

    SlgUnitStateLockon_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
void * SlgUnitKusakage2004StateLockon_ctor(SlgUnitKusakage2004StateLockon *arg0);
void *SlgUnitKusakage2004StateLockon_ctor(SlgUnitKusakage2004StateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_ctor(void *);

    SlgUnitStateLockon_ctor(arg0);
#endif
    arg0->f10 = SlgUnitKusakage2004StateLockon_vtbl;
    arg0->f34.f0 = &SlgUnitKusakage2004StateLockon_vtbl[14];
    arg0->f70 = 0;
    return arg0;
}

void SlgUnitKusakage2004StateLockon_Phase2Pre(SlgUnitKusakage2004StateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_Phase2Pre();
    s32 SlgUnit_FindFirstAbk(s32, s32);
    s32 SlgUnits_FindByCharId(s32, s32, s32);
    M2C_UNK fn_801B4074(s32,s32,s32,s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 result;
    SlgUnitStateLockon_Phase2Pre(arg0);
    result = SlgUnit_FindFirstAbk((s32)arg0->f4C,0x2A94);
    if (arg0->f70==0 && result != 0) {
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,0x7D5,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x21,1);
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,0x7D6,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x2C,1);
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,0x7D7,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x37,1);
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,0x7D8,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x42,1);
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,0x7D9,0)) fn_801B4074((s32)arg0->f4C,0x2A94,0x4D,1);
        arg0->f70=1;
    }
}

#ifdef TARGET_PC
void * SlgUnitKusakage2004StateAtkNormal_ctor(SlgUnitKusakage2004StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitKusakage2004StateAtkNormal_ctor(SlgUnitKusakage2004StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);

    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
void * SlgUnitKusakage2004StateAtkNormal_ctor(SlgUnitKusakage2004StateAtkNormal *arg0);
void *SlgUnitKusakage2004StateAtkNormal_ctor(SlgUnitKusakage2004StateAtkNormal *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = SlgUnitKusakage2004StateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitKusakage2004StateAtkNormal_vtbl[14];
    return arg0;
}

void SlgUnitKusakage2004StateAtkNormal_Phase2Pre(void) {
#ifdef TARGET_PC
    M2C_UNK IzTask_Phase2Pre(void *);
#else
    M2C_UNK IzTask_Phase2Pre();
#endif

#ifdef TARGET_PC
    IzTask_Phase2Pre(0); /* PC: the callee is empty and ignores its this */
#else
    IzTask_Phase2Pre();
#endif
}

void SlgUnitKusakage2004StateAtkNormal_OnMessage(SlgUnitKusakage2004StateAtkNormal *arg0,s32 arg1) {
 M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
 M2C_UNK fn_801B4074(s32,s32,s32,s32);
 M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
 M2C_UNK SlgUnitSys_FlushDamage(void *,s32);
 extern T_lbl_8056FFBC *gSlgWork; extern T_lbl_8056FF88 *gSlgMain;
 void *obj;
 void **list;
 Obj803FB2B8_f46C *actor;
 s32 count;
 s32 i;
 T_lbl_8056FFBC *state;
 if(arg1==44) {
if(SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,2001,0)) fn_801B4074((s32)arg0->f4C,22,10,1);
if(SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,2002,0)) fn_801B4074((s32)arg0->f4C,22,20,1);
if(SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,2005,0)) fn_801B4074((s32)arg0->f4C,22,30,1);
if(SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,2006,0)) fn_801B4074((s32)arg0->f4C,22,40,1);
if(SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,2007,0)) fn_801B4074((s32)arg0->f4C,22,50,1);
if(SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,2008,0)) fn_801B4074((s32)arg0->f4C,22,60,1);
if(SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,2009,0)) fn_801B4074((s32)arg0->f4C,22,70,1);
state=(T_lbl_8056FFBC *)gSlgWork;
 count=state->fBB0;
 list=(void**)state->fBB4;
 obj=gSlgMain ? gSlgMain->f88:0;
 if(obj) {
 SlgUnitSys_FlushDamage(obj,0);
 for(i=0;i<count;list++,i++) {
 actor=*list;
 if(SelectionStateIs(actor,0)) SlgUnitSys_AddDamage(obj,arg0->f4C->f90,actor->f90,0,1,lbl_805726B8,lbl_805726BC,lbl_805726BC);
 else SlgUnitSys_AddDamage(obj,arg0->f4C->f90,actor->f90,0,1,lbl_805726C0,lbl_805726BC,lbl_805726BC);
 }
 }
 }
}

M2C_UNK SlgUnitKusakage2004_dtor(SlgUnitKusakage2004 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitKusakage2004StateLockon_dtor(SlgUnitKusakage2004StateLockon *arg0, s32 arg1) {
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

s32 SlgUnitKusakage2004StateAtkNormal_dtor(SlgUnitKusakage2004StateAtkNormal *arg0, s32 arg1) {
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
M2C_UNK SlgUnitKusakage2004_dtorThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards arg1 and the result */
#else
void SlgUnitKusakage2004_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitKusakage2004_dtor(SlgUnitKusakage2004 *, s32);
#else
    M2C_UNK SlgUnitKusakage2004_dtor();
#endif
#ifdef TARGET_PC
    return SlgUnitKusakage2004_dtor((SlgUnitKusakage2004 *)(arg0 - 0x34), arg1);
#else
    SlgUnitKusakage2004_dtor(arg0 - 0x34);
#endif
}

void SlgUnitKusakage2004_OnMessageThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakage2004_OnMessage(SlgUnitKusakage2004 *, s32);
    SlgUnitKusakage2004_OnMessage((SlgUnitKusakage2004 *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
M2C_UNK SlgUnitKusakage2004StateLockon_dtorThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards arg1 and the result */
#else
void SlgUnitKusakage2004StateLockon_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitKusakage2004StateLockon_dtor(SlgUnitKusakage2004StateLockon *, s32);
#else
    M2C_UNK SlgUnitKusakage2004StateLockon_dtor();
#endif
#ifdef TARGET_PC
    return SlgUnitKusakage2004StateLockon_dtor((SlgUnitKusakage2004StateLockon *)(arg0 - 0x34), arg1);
#else
    SlgUnitKusakage2004StateLockon_dtor(arg0 - 0x34);
#endif
}

void SlgUnitKusakage2004StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakage2004StateAtkNormal_dtor(SlgUnitKusakage2004StateAtkNormal *, s32);
    SlgUnitKusakage2004StateAtkNormal_dtor((SlgUnitKusakage2004StateAtkNormal *)((char *)arg0 - 0x34), arg1);
}

void SlgUnitKusakage2004StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitKusakage2004StateAtkNormal_OnMessage(SlgUnitKusakage2004StateAtkNormal *, s32);
    SlgUnitKusakage2004StateAtkNormal_OnMessage((SlgUnitKusakage2004StateAtkNormal *)((u8 *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitKusakageScale_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitKusakageScale_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitKusakageScale_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitKusakageScale_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitKusakageScale_ctor(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindByCharId(s32, s32, s32);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805726B8 = 31.0f;  /* 0x805726B8 */
const f32 lbl_805726BC = 0.0f;  /* 0x805726BC */
const f32 lbl_805726C0 = 35.0f;
