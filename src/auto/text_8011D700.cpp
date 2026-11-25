/* Functions from 0x8011D700 to 0x8011F83C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnitGeminiStateAtkSpecial.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgUnitStateDamage.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801AF724.h"
#include "cls/S801B3040.h"
/* T_fn_8011DEB4_other: first parameter of fn_801B444C (as in cls/T_fn_8011DEB4_other.h; member types as this unit uses them) */
typedef struct T_fn_8011DEB4_other {
    u8 p0[0x90];
    s32 f90;
    s32 f94;
    u8 p98[0x24];
    u8 fBC[0x1A8];
    f32 f264;
    u8 p268[0x34];
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0x134];
    void *f3E0;
    u8 p3E4[0x88];
    void *f46C;
} T_fn_8011DEB4_other;
#include "cls/S801C0370.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_IsKind_8011D700: first parameter of Actor_IsKind */
#define S_Actor_IsKind_8011D700_MEMBERS \
    u8 p0[0x4C]; \
    Obj80406E20V *f4C;
typedef struct S_Actor_IsKind_8011D700 { S_Actor_IsKind_8011D700_MEMBERS } S_Actor_IsKind_8011D700;
/* S_GetAnim_8011DEB4_8011D700: first parameter of GetAnim_8011DEB4 */
typedef struct S_GetAnim_8011DEB4_8011D700 {
    u8 p0[0x21C];
    struct GnuMdlInfo *f21C;
} S_GetAnim_8011DEB4_8011D700;
/* S_GetRes_8011DEB4_8011D700: first parameter of GetRes_8011DEB4 */
/* SlgUnitGeminiStateAtkNormal2: vtable SlgUnitGeminiStateAtkNormal2_vtbl (auto/text_8011D700.c) */
typedef struct SlgUnitGeminiStateAtkNormal2 {
    u8 p0[0x4C];
    struct Obj803FD780_f4C *f4C;
} SlgUnitGeminiStateAtkNormal2;
/* SlgUnitGeminiStateMove: vtable SlgUnitGeminiStateMove_vtbl (auto/text_8011D700.c) */
typedef struct SlgUnitGeminiStateMove {
    u8 p0[0x4C];
    struct Obj803FD7E0_f4C *f4C;
} SlgUnitGeminiStateMove;
/* SlgUnitGeminiStateDamage: vtable SlgUnitGeminiStateDamage_vtbl (auto/text_8011D700.c) */
#define Obj803FD834_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    S801C0370 *f4C; \
    u8 p50[0x8]; \
    s32 f58;
typedef struct SlgUnitGeminiStateDamage { Obj803FD834_MEMBERS } SlgUnitGeminiStateDamage;
#include "cls/GnkTask.h"
#include "cls/SlgUnitShot.h"
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FD7E0_f4C Obj803FD7E0_f4C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FD780_f4C Obj803FD780_f4C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_fD40 T_lbl_8056FFBC_fD40;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_fBB4_f46C T_lbl_8056FFBC_fBB4_f46C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_GetAnim_8011DEB4_entry T_GetAnim_8011DEB4_entry;
typedef struct T_GetRes_8011DEB4_entry T_GetRes_8011DEB4_entry;
typedef struct T_fn_8011DEB4_effect_3 T_fn_8011DEB4_effect_3;
typedef struct T_fn_8011DEB4_slot1 T_fn_8011DEB4_slot1;
typedef struct S801B3040 S801B3040;
typedef struct T_fn_8011EE10_temp_r3_2 T_fn_8011EE10_temp_r3_2;
typedef struct S801B3040 S801B3040;
typedef struct T_fn_8011EFA0_obj T_fn_8011EFA0_obj;
typedef struct T_fn_8011EFA0_obj_f46C T_fn_8011EFA0_obj_f46C;
typedef struct T_fn_8011F1A8_item T_fn_8011F1A8_item;
typedef struct T_fn_8011F1A8_item_f46C T_fn_8011F1A8_item_f46C;
#define Obj803FD7E0_f4C_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4; \
    u8 p1B8[0xC]; \
    f32 f1C4; \
    u8 p1C8[0x70]; \
    struct S801A67E0_f238 *f238;
struct Obj803FD7E0_f4C { Obj803FD7E0_f4C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4[99]; /* the actors */ \
    struct T_lbl_8056FFBC_fD40 *fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FD780_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FD780_f4C { Obj803FD780_f4C_MEMBERS };
typedef struct T_lbl_8056FF88 {
    u8 p0[0x88];
    S801AF724 *f88;
} T_lbl_8056FF88;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
typedef struct T_lbl_8056FFBC_fD40 {
    struct T_fn_8011DEB4_other *f0;
} T_lbl_8056FFBC_fD40;
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0x90];
    s32 f90;
    s32 f94;
    u8 p98[0xC];
    u32 fA4;
    u8 pA8[0x8];
    u32 fB0;
    u8 pB4[0xC];
    f32 fC0;
    u8 pC4[0x1D8];
    u8 f29C[0x1D0];
    struct T_lbl_8056FFBC_fBB4_f46C *f46C;
} T_lbl_8056FFBC_fBB4;
#define T_lbl_8056FFBC_fBB4_f46C_MEMBERS \
    u8 p0[0x278]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    f32 f284; \
    f32 f288[4];
struct T_lbl_8056FFBC_fBB4_f46C { T_lbl_8056FFBC_fBB4_f46C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_GetAnim_8011DEB4_entry_MEMBERS \
    u8 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_GetAnim_8011DEB4_entry { T_GetAnim_8011DEB4_entry_MEMBERS };
#define T_GetRes_8011DEB4_entry_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_GetRes_8011DEB4_entry { T_GetRes_8011DEB4_entry_MEMBERS };
typedef struct T_fn_8011DEB4_effect_3 {
    u8 p0[0x14];
    u8 f14[0xD4];
    u32 fE8;
} T_fn_8011DEB4_effect_3;
typedef struct T_fn_8011DEB4_slot1 {
    u8 p0[0x4];
    u8 f4[0x84];
    union { struct SlgUnitShot *f88; void *f88_1; };
} T_fn_8011DEB4_slot1;
#define T_fn_8011EE10_temp_r3_2_MEMBERS \
    u8 p0[0xC0]; \
    f32 fC0;
struct T_fn_8011EE10_temp_r3_2 { T_fn_8011EE10_temp_r3_2_MEMBERS };
#define T_fn_8011EFA0_obj_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0; \
    u8 pB4[0x3B8]; \
    struct T_fn_8011EFA0_obj_f46C *f46C;
struct T_fn_8011EFA0_obj { T_fn_8011EFA0_obj_MEMBERS };
#define T_fn_8011EFA0_obj_f46C_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_8011EFA0_obj_f46C { T_fn_8011EFA0_obj_f46C_MEMBERS };
#define T_fn_8011F1A8_item_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x3B8]; \
    struct T_fn_8011F1A8_item_f46C *f46C;
struct T_fn_8011F1A8_item { T_fn_8011F1A8_item_MEMBERS };
#define T_fn_8011F1A8_item_f46C_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_8011F1A8_item_f46C { T_fn_8011F1A8_item_f46C_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* SlgUnitGemini: vtable SlgUnitGemini_vtbl (auto/text_8011D700.c) */
#define Obj803FD888_MEMBERS

extern T_lbl_8056FFBC *gSlgWork;

typedef struct EffectStep232D4 { void *animation; s32 effect; f32 time, rate; s32 mode; f32 scale; s32 flags; } EffectStep232D4;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return SlgGetCharCategory(type) == category;
}

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnitStateMove_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateMove_ctor();
#endif
void SlgUnitStateAtkNormal_Phase1Pre(void *);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

s32 fn_801C113C(void *);

static inline bool SelectionStateIs(SlgFreeCursorUnit *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
M2C_UNK SlgUnitStateMove_Kill(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnit_DeleteAbk(void *, s32);
#else
M2C_UNK SlgUnit_DeleteAbk(s32, s32);
#endif
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);

extern T_lbl_8056FF88 *gSlgMain;

static inline BOOL Actor_IsKind(S_Actor_IsKind_8011D700 *arg0, s32 kind) {
    return fn_801C113C(arg0->f4C) == kind;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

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

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

#ifdef TARGET_PC
struct Obj80406E20_f240;
void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

void SlgUnitStateAtkSpecial_Slot7C(void);

void SlgUnitStateAtkSpecial_Slot74(void);

void SlgUnitStateAtkSpecial_Slot70(void);

void SlgUnitStateAtkSpecial_Slot6C(void);

void SlgUnitStateAtkSpecial_Slot68(void);

void SlgUnitStateAtkSpecial_Slot64(void);

void SlgUnitStateAtkSpecial_Slot60(void);

void SlgUnitStateAtkSpecial_Slot5C(void);

void SlgUnitStateAtkSpecial_Slot58(void);

void SlgUnitStateAtkSpecial_Slot54(void);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

void * SlgUnitShot_ctor(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void SlgUnitShot_SetSteps(void *arg0, void *arg1, s32 arg2);

void SlgUnitShot_ScatterTarget(void *arg0, f32 arg1);

extern void *SlgUnitGemini_vtbl[];

/* T_fn_8011D700_arg0: what arg0 of SlgUnitGemini_ctor points to */
typedef struct T_fn_8011D700_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8011D700_arg0;
#ifdef TARGET_PC
void *SlgUnitGemini_ctor(T_fn_8011D700_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, struct Obj80406E20_f240 *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitGemini_ctor(T_fn_8011D700_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitGemini_vtbl);
    arg0->f34 = &SlgUnitGemini_vtbl[0xE];
    return arg0;
}

void SlgUnitGemini_Kill(s32 arg0) {
    SlgUnit_Kill(arg0);
}

void SlgUnitGemini_Phase2Pre(void) {
    M2C_UNK IzTask_Phase2Pre(void *);
    ((M2C_UNK (*)(void))IzTask_Phase2Pre)();
}

void SlgUnitGemini_Phase3Pre(void *arg0) {
    void SlgUnit_Phase3Pre(void *);
    SlgUnit_Phase3Pre(arg0);
}

void SlgUnitGemini_Phase4Pre(void) {
    M2C_UNK IzTask_Phase4Pre();
    IzTask_Phase4Pre();
}

s32 SlgUnitGemini_CreateState(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitGeminiStateDamage_ctor(SlgUnitStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
#ifdef TARGET_PC
    void *SlgUnitGeminiStateMove_ctor(struct T_fn_8011D700_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
    void *SlgUnitGeminiStateAtkNormal2_ctor(struct T_fn_8011D700_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#else
    void *SlgUnitGeminiStateMove_ctor(struct T_fn_8011D700_arg0 *arg0);
    void *SlgUnitGeminiStateAtkNormal2_ctor(struct T_fn_8011D700_arg0 *arg0);
#endif
    void *SlgUnitGeminiStateAtkNormal_ctor(SlgUnitGeminiStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
#ifdef TARGET_PC
    void *SlgUnitGeminiStateAtkSpecial_ctor(void *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
    void *SlgUnitGeminiStateAtkSpecial_ctor(void *arg0);
#endif
    s32 flag;
    SlgUnitStateAtkNormal *p;

    switch (arg1) {
    case 7:
        p = (SlgUnitStateAtkNormal *)(GnkTask_New(0x64));
        if (p != NULL) {
            p = (SlgUnitStateAtkNormal *)((void * (*)(void *, void *, s32, s32, s32))SlgUnitGeminiStateMove_ctor)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = (SlgUnitStateAtkNormal *)(GnkTask_New(0x88));
            if (p != NULL) {
                p = (SlgUnitStateAtkNormal *)((void * (*)(void *, void *, s32, s32, s32))SlgUnitGeminiStateAtkNormal2_ctor)(p, arg0, arg1, arg2, arg3);
            }
        } else {
            p = (SlgUnitStateAtkNormal *)(GnkTask_New(0x9C));
            if (p != NULL) {
                p = (SlgUnitStateAtkNormal *)(SlgUnitGeminiStateAtkNormal_ctor((SlgUnitGeminiStateAtkNormal *)p, arg0, arg1, arg2, arg3));
            }
        }
        return (s32) p;
    case 15:
        p = (SlgUnitStateAtkNormal *)(GnkTask_New(0xB4));
        if (p != NULL) {
            p = (SlgUnitStateAtkNormal *)((void * (*)(void *, void *, s32, s32, s32))SlgUnitGeminiStateAtkSpecial_ctor)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 20:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = (SlgUnitStateAtkNormal *)(GnkTask_New(0x64));
            if (p != NULL) {
                p = (SlgUnitStateAtkNormal *)(SlgUnitGeminiStateDamage_ctor(p, arg0, arg1, arg2, arg3));
            }
            return (s32) p;
        }
        break;
    }
    return 0;
}

void *SlgUnitGeminiStateDamage_ctor(SlgUnitStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDamage_ctor(void *, void *, s32, s32, s32);
    extern void *SlgUnitGeminiStateDamage_vtbl[];
    SlgUnitStateDamage_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3 = arg0 */
#else
    M2C_UNK SlgUnitStateDamage_ctor();
    extern void *SlgUnitGeminiStateDamage_vtbl[];
    SlgUnitStateDamage_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitGeminiStateDamage_vtbl);
    arg0->f34.f0 = &SlgUnitGeminiStateDamage_vtbl[0xE];
    arg0->f48 = arg0->f48 | 2;
    return arg0;
}

void *SlgUnitStateDamage_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

void SlgUnitGeminiStateDamage_Phase1Pre(SlgUnitGeminiStateDamage *arg0) {
    void SlgUnitStateDamage_Phase1Pre(void *);
    M2C_UNK fn_801C02F0(s32, s32);
    M2C_UNK SlgUnit_ResetMotionFrame(s32);
    M2C_UNK SlgUnit_IsAbkFinished(s32, s32);
    void SlgUnitStateBase_RequestState(void *arg0);
    
    S801C0370 *obj;
    u32 flags;

    SlgUnitStateDamage_Phase1Pre(arg0);
    switch (((u32)arg0->f58)) {
    case 0:
        SlgUnit_SetMdlNumber((s32)arg0->f4C, 3, 0, -1);
        fn_801C02F0((s32)arg0->f4C, 5);
        SlgUnit_ResetMotionFrame((s32)arg0->f4C);
#ifdef TARGET_PC
        SlgUnit_DeleteAbk(arg0->f4C,
#else
        SlgUnit_DeleteAbk((s32)arg0->f4C,
#endif
                    arg0->f4C->f1B4);
        arg0->f58++;
        /* fallthrough */
    case 1:
        obj = arg0->f4C;
        if (obj->f1A8->f48 == 0) {
            flags = 1;
        } else {
            flags = obj->fB0 & 0x80000000;
        }
        if (flags != 0 && SlgUnit_IsAbkFinished((s32) obj, obj->f1B4) != 0) {
            SlgUnit_SetMdlNumber((s32)arg0->f4C, 2, 0, -1);
            arg0->f4C->fB0 |= 0x20000000;
            fn_801C02F0((s32)arg0->f4C, 0xB);
            arg0->f58++;
        } else {
            break;
        }
        /* fallthrough */
    case 2:
        if (arg0->f4C->fB0 & 0x02000000) {
            ((void (*)(void *, s32, s32, s32, s32, f32)) SlgUnitStateBase_RequestState)(arg0, 2, 0, 0, 0, 0.0f);
        }
        break;
    }
}

void SlgUnitGeminiStateDamage_Kill(SlgUnitGeminiStateDamage *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDamage_Kill(void *);
    arg0->f48 = (s32) (arg0->f48 & 0xFFFFFFFD);
    SlgUnitStateDamage_Kill(arg0); /* PC: r3 = arg0 (tail call) */
#else
    M2C_UNK SlgUnitStateDamage_Kill();
    arg0->f48 = (s32) (arg0->f48 & 0xFFFFFFFD);
    SlgUnitStateDamage_Kill();
#endif
}

extern void *SlgUnitGeminiStateMove_vtbl[];
#ifdef TARGET_PC
void *SlgUnitGeminiStateMove_ctor(T_fn_8011D700_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnitStateMove_ctor(void *, void *, s32, s32, s32);
    SlgUnitStateMove_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3..r7 forwarded */
#else
void *SlgUnitGeminiStateMove_ctor(T_fn_8011D700_arg0 *arg0) {
    M2C_UNK SlgUnitStateMove_ctor();
    SlgUnitStateMove_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitGeminiStateMove_vtbl);
    arg0->f34 = &SlgUnitGeminiStateMove_vtbl[0xE];
    return arg0;
}

void SlgUnitGeminiStateMove_Phase2Pre(SlgUnitGeminiStateMove *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateMove_Phase2Pre(void *);
#else
    M2C_UNK SlgUnitStateMove_Phase2Pre();
#endif
    S801A67E0_f238 *temp_r3;
    Obj803FD7E0_f4C *temp_r4;

#ifdef TARGET_PC
    SlgUnitStateMove_Phase2Pre(arg0); /* PC: r3 = arg0 */
#else
    SlgUnitStateMove_Phase2Pre();
#endif
    temp_r4 = arg0->f4C;
    if ((s32) temp_r4->f1B4 == 0xC) {
        temp_r3 = temp_r4->f238;
        temp_r4->f1C4 = (f32) (temp_r4->f1C4 * (temp_r3->f2E0 / temp_r3->f2DC));
    }
}

extern void *SlgUnitGeminiStateAtkNormal2_vtbl[];
#ifdef TARGET_PC
void *SlgUnitGeminiStateAtkNormal2_ctor(T_fn_8011D700_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, void *, s32, s32, s32);
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3..r7 forwarded */
#else
void *SlgUnitGeminiStateAtkNormal2_ctor(T_fn_8011D700_arg0 *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitGeminiStateAtkNormal2_vtbl);
    arg0->f34 = &SlgUnitGeminiStateAtkNormal2_vtbl[0xE];
    return arg0;
}

void SlgUnitGeminiStateAtkNormal2_Kill(void *arg0) {
    SlgUnitStateAtkNormal_Kill(arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitGeminiStateAtkNormal2_OnMessage(SlgUnitGeminiStateAtkNormal2 *arg0,s32 arg1) {
M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF88 *gSlgMain;

T_lbl_8056FFBC_fBB4 *other; T_lbl_8056FF88 *owner;
if(arg1==0x30){
owner=gSlgMain;
other=gSlgWork->fBB4[0];
if(owner) owner=(T_lbl_8056FF88 *)owner->f88; else owner=0;
SlgUnitSys_AddDamage(owner,arg0->f4C->f90,other->f90,0,1,33.0f,0.0f,0.0f);
if(gSlgMain) owner=(T_lbl_8056FF88 *)gSlgMain->f88; else owner=0;
SlgUnitSys_AddDamage(owner,arg0->f4C->f90,other->f90,0,1,38.0f,0.0f,0.0f);
if(gSlgMain) owner=(T_lbl_8056FF88 *)gSlgMain->f88; else owner=0;
SlgUnitSys_AddDamage(owner,arg0->f4C->f90,other->f90,0,1,42.0f,0.0f,0.0f);
if(gSlgMain) owner=(T_lbl_8056FF88 *)gSlgMain->f88; else owner=0;
SlgUnitSys_AddDamage(owner,arg0->f4C->f90,other->f90,0,1,45.0f,0.0f,0.0f);
if(gSlgMain) owner=(T_lbl_8056FF88 *)gSlgMain->f88; else owner=0;
SlgUnitSys_AddDamage(owner,arg0->f4C->f90,other->f90,0,1,96.0f,0.0f,0.0f);
}
}
#pragma global_optimizer reset
void *SlgUnitGeminiStateAtkNormal_ctor(SlgUnitGeminiStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, void *, s32, s32, s32);
    M2C_UNK IzMemSet(s32, s32, s32);
    extern void *SlgUnitGeminiStateAtkNormal_vtbl[];

    SlgUnitStateAtkNormal_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3..r7 forwarded */
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
    M2C_UNK IzMemSet(s32, s32, s32);
    extern void *SlgUnitGeminiStateAtkNormal_vtbl[];

    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = (void *)SlgUnitGeminiStateAtkNormal_vtbl;
    arg0->f34 = (void *)(&SlgUnitGeminiStateAtkNormal_vtbl[0xE]);
    IzMemSet((s32) arg0->f88, 0, sizeof(arg0->f88));
    return arg0;
}

void SlgUnitGeminiStateAtkNormal_Kill(SlgUnitGeminiStateAtkNormal *arg0) {
    s32 i;

#ifdef TARGET_PC
    SlgUnit_DeleteAbk((arg0->f4C), 0x2710);
    SlgUnit_DeleteAbk((arg0->f4C), 0x271A);
    SlgUnit_DeleteAbk((arg0->f4C), 0x2724);
    SlgUnit_DeleteAbk((arg0->f4C), 0x272E);
    SlgUnit_DeleteAbk((arg0->f4C), 0x2738);
    SlgUnit_DeleteAbk((arg0->f4C), 0xC350);
#else
    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x2710);
    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x271A);
    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x2724);
    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x272E);
    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x2738);
    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0xC350);
#endif
    for (i = 0; i < 5; i++) {
        if (arg0->f88[i] != 0) {
            Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f88[i];
            vObj80406E20V->m800074F8();
            arg0->f88[i] = 0;
        }
    }
    SlgUnitStateAtkNormal_Kill(arg0);
}
void SlgUnitGeminiStateAtkNormal_Phase1Pre(SlgUnitGeminiStateAtkNormal *arg0) {
    Obj80406E20V *p;
    s32 i;

    for (i = 0; i < 5; i++) {
        p = (Obj80406E20V *)arg0->f88[i];
        if (p != NULL && (p->f4 & 0x08000000)) {
            if (p != NULL) {
                p->m800074F8();
                arg0->f88[i] = 0;
            }
        }
    }
    SlgUnitStateAtkNormal_Phase1Pre(arg0);
}

static inline void *GetAnim_8011DEB4(S_GetAnim_8011DEB4_8011D700 *owner,s32 id,s32 variant) {
    u32 index;
    GnuMdlInfo *data;
    T_GetAnim_8011DEB4_entry *entry;
    if(!owner->f21C) return 0;
    index=SlgUnit_RemapResId(owner,id);
    data=owner->f21C;
    if(index>=data->f18->f8) entry=0;
    else entry=(T_GetAnim_8011DEB4_entry *)&data->f1C[index];
    if(entry) {
        if((u8)variant>=entry->f8) return 0;
        return entry->f0+(u8)variant*40;
    }
    return 0;
}
static inline s32 GetRes_8011DEB4(S_GetAnim_8011DEB4_8011D700 *owner,s32 id,u32 k) {
    u32 index;
    GnuMdlInfo *data;
    T_GetRes_8011DEB4_entry *entry;
    if(!owner->f21C) return 0;
    index=SlgUnit_RemapResId(owner,id);
    data=owner->f21C;
    if(index>=data->f18->f8) entry=0;
    else entry=(T_GetRes_8011DEB4_entry *)&data->f1C[index];
    if(entry) {
        if(entry->f9<=k) return 0;
        return (s32)(entry->f4+k*12);
    }
    return 0;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
M2C_UNK SlgUnitGeminiStateAtkNormal_OnMessage(SlgUnitGeminiStateAtkNormal *arg0,s32 event) {
void *GnkTask_New(s32);
s32 AbkPlayer_SendMessage(void*,s32,s32,s32,s32);
u32 SlgUnit_RemapResId(void*,s32);
s32 SlgUnitAbk_AttachToUnit(void*,s32,s32);
void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
s32 SlgUnit_DeleteAbk(void*,s32);
s32 fn_801B4074(void*,s32,s32,s32);
s32 fn_801B4100(void*,s32,s32);
void *SlgUnit_FindFirstAbk(void*,s32);
s32 SlgGetCharCategory(s32);
void SlgUnitGeminiStateAtkNormal_RaiseTargets(void);
void SlgUnitGeminiStateAtkNormal_GetTargetOffset(SlgUnitGeminiStateAtkNormal *,Vec4*);
s32 IzAtan2Idx(f32,f32);
f32 IzFRand(f32);
s32 IzIRand(s32);
extern const s32 lbl_8057297C;
extern const s32 lbl_80572980;

void *SlgUnitShot_ctor(void*,s32,void*,s32,s32,s32);
void SlgUnitShot_SetSteps(void*,void*,s32);
void SlgUnitShot_ScatterTarget(void*,f32);
s32 SlgUnit_UpdateTransform(void*);
s32 IzMtx_SetIdentity(void*);
s32 IzMtx_CopyTranslate(void*,void*,void*);
s32 IzMtx_Copy(void*,void*);
EffectStep232D4 steps[2],step;
f32 matrix[12],direction[4],reverse[4],position[4];
void *data; void *entry; T_fn_8011DEB4_other *other; SlgUnitShot *L; SlgUnitShot *oA; Obj80406E20V *oC; T_lbl_8056FFBC_fD40 *oF; SlgUnitShot *oG; SlgUnitShot *oH;
u32 selected;
void *effect1; void *effect2; T_fn_8011DEB4_slot1 *slot1; u32 anim2; u32 next1; SlgUnitShot *own1e; T_fn_8011DEB4_slot1 *slot2; u32 anim1; S_GetAnim_8011DEB4_8011D700 *owner2; u32 n1; u32 n2; void **actors1; u32 count2; u32 i1; void **actors2; S_GetAnim_8011DEB4_8011D700 *owner1; u32 i2;
f32 value;
u32 index;
s32 resource,check;
SlgUnitGeminiStateAtkNormal *self =arg0;
S_GetAnim_8011DEB4_8011D700 *owner_1; S_GetAnim_8011DEB4_8011D700 *owner_2; S_GetAnim_8011DEB4_8011D700 *owner_3; S_GetAnim_8011DEB4_8011D700 *owner_4; S_GetAnim_8011DEB4_8011D700 *owner_5;
void *effect_1; S801B3040 *effect_2; T_fn_8011DEB4_effect_3 *effect_3; void *effect_4; S801B3040 *effect_5; T_fn_8011DEB4_effect_3 *effect_6; void *effect_7; S801B3040 *effect_8;
switch(event) {
case 44:
owner_1=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
resource=GetRes_8011DEB4(owner_1,67,0);
effect_1=SlgUnit_CreateAbkFromDesc(self->f4C,resource,10000,0);
if(effect_1){SlgUnitAbk_AttachToUnit(effect_1,self->f4C->f90_1,-1);}
owner_2=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
resource=GetRes_8011DEB4(owner_2,67,1);
effect_2=(S801B3040 *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,10010,0);
if(effect_2){SlgUnitAbk_AttachToUnit(effect_2,self->f4C->f90_1,-1);effect_2->fE8|=0x10;}
check=(SlgGetCharCategory(gSlgWork->fBB4[0]->f94)-3)==0;
if(check) break;
((void(*)(s32))SlgUnitGeminiStateAtkNormal_RaiseTargets)((s32)arg0);
break;
case 45:
effect_3=(T_fn_8011DEB4_effect_3 *)SlgUnit_FindFirstAbk(self->f4C,10010);if(effect_3){effect_3->fE8&=~0x10;AbkPlayer_SendMessage(effect_3->f14,-1,0,2,lbl_8057297C);fn_801B4074(self->f4C,10010,410,1);}break;
case 46:
SlgUnit_DeleteAbk(self->f4C,10000);SlgUnit_DeleteAbk(self->f4C,10010);
owner_3=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
resource=GetRes_8011DEB4(owner_3,67,2);
effect_4=SlgUnit_CreateAbkFromDesc(self->f4C,resource,10020,0);
if(effect_4){SlgUnitAbk_AttachToUnit(effect_4,self->f4C->f90_1,-1);}
owner_4=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
resource=GetRes_8011DEB4(owner_4,67,3);
effect_5=(S801B3040 *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,10030,0);
if(effect_5){SlgUnitAbk_AttachToUnit(effect_5,self->f4C->f90_1,-1);effect_5->fE8|=0x10;}
fn_801B4100(self->f4C,0x16,0x190);fn_801B4074(self->f4C,0x16,0x1A4,1);break;
case 47:
effect_6=(T_fn_8011DEB4_effect_3 *)SlgUnit_FindFirstAbk(self->f4C,10030);if(effect_6){effect_6->fE8&=~0x10;AbkPlayer_SendMessage(effect_6->f14,-1,0,2,lbl_80572980);fn_801B4074(self->f4C,10030,430,1);}break;

case 48:
SlgUnit_DeleteAbk(self->f4C,10020);
SlgUnit_DeleteAbk(self->f4C,10030);
owner_5=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
resource=GetRes_8011DEB4(owner_5,67,4);
effect_7=SlgUnit_CreateAbkFromDesc(self->f4C,resource,10000,0);
if(effect_7) SlgUnitAbk_AttachToUnit(effect_7,self->f4C->f90_1,-1);
SlgUnitGeminiStateAtkNormal_GetTargetOffset(arg0,(Vec4*)direction);
self->f4C->fF0=IzAtan2Idx(direction[0],direction[2]);
oA=self->f4C;
oA->fA4_1|=0x02000000;oA->fB0_1|=0x40;
selected=IzIRand(4);
n1=gSlgWork->fBB0;
actors1=(void**)gSlgWork->fBB4;
slot1=(T_fn_8011DEB4_slot1 *)self;
i1=0;anim1=0;
do {
next1=anim1+1;
owner1=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
steps[0].animation=GetAnim_8011DEB4(owner1,69,anim1);
owner1=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
steps[0].effect=GetRes_8011DEB4(owner1,67,6);
steps[0].time=0.0f;steps[0].rate=0.0f;steps[0].mode=0;steps[0].scale=60.0f;steps[0].flags=1;
owner1=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
steps[1].animation=GetAnim_8011DEB4(owner1,69,next1);
owner1=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
steps[1].effect=GetRes_8011DEB4(owner1,67,7);
if(i1==selected) value=0.0f; else value=IzFRand(5.0f);
steps[1].time=value;
steps[1].rate=0.0f;steps[1].mode=1;steps[1].scale=-1.0f;steps[1].flags=1;
effect1=GnkTask_New(0x124);
if(effect1){
own1e=self->f4C;
if(!own1e->f21C) resource=0;
else {
u32 index_=SlgUnit_RemapResId(own1e,68);
GnuMdlInfo *data_ = (GnuMdlInfo *)own1e->f21C;
T_GetRes_8011DEB4_entry *entry_;
if(index_>=data_->f18->f8) entry_=0;
else entry_=(T_GetRes_8011DEB4_entry *)&data_->f1C[index_];
if(entry_) {
if(entry_->f9<=0) resource=0;
else resource=(s32)(entry_->f4+0*12);
} else resource=0;
}
effect1=SlgUnitShot_ctor(effect1,(s32)own1e,actors1[i1%n1],i1+0x4E20,resource,i1);
}
slot1->f88_1=effect1;
SlgUnitShot_SetSteps(effect1,steps,2);
slot1->f88->fF8=50000;
L=slot1->f88;L->f100=15;L->f108=0;
SlgUnitShot_ScatterTarget(slot1->f88,35.0f);
L=slot1->f88;++i1;anim1+=2;L->f50|=4;slot1 = (T_fn_8011DEB4_slot1 *)slot1->f4;
}while(i1<4);
oC=(Obj80406E20V *)self->f4C;
oC->m801BE074(0x1A,1,-1);
self->f88[selected]->f104=14;
fn_801B4100(self->f4C,0x16,0x190);
fn_801B4100(self->f4C,0x16,0x1A4);
fn_801B4074(self->f4C,0x16,0x1B8,1);
break;
case 49:
SlgUnit_DeleteAbk(self->f4C,10000);
SlgUnit_DeleteAbk(self->f4C,10010);
SlgUnit_DeleteAbk(self->f4C,10020);
SlgUnit_DeleteAbk(self->f4C,10030);
SlgUnitGeminiStateAtkNormal_GetTargetOffset(arg0,(Vec4*)reverse);
self->f4C->fF0=IzAtan2Idx(-reverse[0],-reverse[2]);
L=self->f4C;L->fA4_1|=0x02000000;L->fB0|=0x40;
count2=((u32)self->f60)+1;
selected=IzIRand(count2);
n2=gSlgWork->fBB0;
actors2=(void**)gSlgWork->fBB4;
slot2=(T_fn_8011DEB4_slot1 *)self;
i2=0;anim2=1;
while(i2<count2){
owner2=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
step.animation=GetAnim_8011DEB4(owner2,69,anim2);
owner2=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
step.effect=GetRes_8011DEB4(owner2,67,5);
if(i2==selected) value=0.0f; else value=IzFRand(5.0f);
step.time=value;
step.rate=0.0f;step.mode=1;step.scale=41.0f;step.flags=1;
effect2=GnkTask_New(0x124);
if(effect2){
owner2=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
if(!owner2->f21C) resource=0;
else {
u32 index_=SlgUnit_RemapResId(owner2,68);
GnuMdlInfo *data_ = owner2->f21C;
T_GetRes_8011DEB4_entry *entry_;
if(index_>=data_->f18->f8) entry_=0;
else entry_=(T_GetRes_8011DEB4_entry *)&data_->f1C[index_];
if(entry_) {
if(entry_->f9<=0) resource=0;
else resource=(s32)(entry_->f4+0*12);
} else resource=0;
}
effect2=SlgUnitShot_ctor(effect2,(s32)owner2,actors2[i2%n2],i2+0x4E20,resource,self->f60);
}
slot2->f88_1=effect2;SlgUnitShot_SetSteps(effect2,&step,1);
slot2->f88->fF8=50000;
owner2=(S_GetAnim_8011DEB4_8011D700 *)self->f4C;
resource=GetRes_8011DEB4(owner2,68,1);
slot2->f88->fFC=resource;
L=slot2->f88;L->f100=15;L->f108=0;
SlgUnitShot_ScatterTarget(slot2->f88,35.0f);
L=slot2->f88;anim2+=2;++i2;L->f50|=4;
slot2->f88->f8C=1.0f;slot2 = (T_fn_8011DEB4_slot1 *)&slot2->f4;
}
self->f88[selected]->f104=count2+9;
fn_801B4100(self->f4C,0x16,0x190);
fn_801B4100(self->f4C,0x16,0x1A4);
fn_801B4074(self->f4C,0x16,0x1C2,1);
oF=gSlgWork->fD40;if(oF) other=oF->f0;else other=0;
effect_8=(S801B3040 *)SlgUnit_FindFirstAbk(self->f4C,0x16);
if(other && effect_8){
SlgUnit_UpdateTransform(other);
position[0]=other->f29C;position[1]=other->f2A0;position[2]=other->f2A4;position[3]=other->f2A8;
oG=self->f4C;
oG->fBC_1=position[0];oG->fC0=position[1];oG->fC4=position[2];oG->fC8=position[3];
oG->fA4_1|=0x02000000;oG->fB0|=0x40;
oH=self->f4C;
oH->fEC_1=0;oH->fF0=0;oH->fF4=0;
oH->fA4_1|=0x02000000;oH->fB0|=0x40;
IzMtx_SetIdentity(matrix);IzMtx_CopyTranslate(matrix,matrix,position);
effect_8->f144=0;
IzMtx_Copy(effect_8->f114,matrix);
effect_8->fE8|=2;
}
break;
}
}
#pragma opt_lifetimes reset

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void SlgUnitGeminiStateAtkNormal_GetTargetOffset(SlgUnitGeminiStateAtkNormal *arg0, Vec4 *arg1) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    f32 IzPointSegmentDistance(void *, void *, void *); /* PC: returns f32 (x87 st0) */
#else
    M2C_UNK IzPointSegmentDistance(void *, void *, void *);
#endif
    M2C_UNK IzVec_Sub(void *, void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;

    f32 v[8];
    Vec4 m;
    Vec4 w;
    Vec4 x;
    Vec4 t;
    Vec4 o;
    T_lbl_8056FFBC_fBB4 *temp_r31;
    T_lbl_8056FFBC_fBB4_f46C *temp_r30;

    temp_r31 = gSlgWork->fBB4[0];
    temp_r30 = temp_r31->f46C;
    if (temp_r30 != NULL) {
        SlgUnit_UpdateTransform(temp_r30);
        v[0] = temp_r30->f278;
        v[1] = temp_r30->f27C;
        v[2] = temp_r30->f280;
        v[3] = temp_r30->f284;
        SlgUnit_UpdateTransform(temp_r30);
        SlgUnit_UpdateTransform(temp_r30);
        IzVec_Sub(&t, (void *) ((u32)temp_r30->f288), (void *) ((u32)&temp_r30->f278));
        *(Vec4Words *)&w = *(Vec4Words *)&t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        SlgUnit_UpdateTransform(temp_r31);
        IzPointSegmentDistance(&m, (char *)temp_r31->f29C, v);
        SlgUnit_UpdateTransform(temp_r31);
        IzVec_Sub(&o, &m, (void *) ((u32)&temp_r31->f29C));
        *(Vec4Words *)&x = *(Vec4Words *)&o;
        arg1->x = x.x;
        arg1->y = x.y;
        arg1->z = x.z;
        arg1->w = x.w;
    } else {
        arg1->x = 0.0f;
        arg1->y = 0.0f;
        arg1->z = -1.0f;
        arg1->w = 1.0f;
    }
}

void SlgUnitGeminiStateAtkNormal_RaiseTargets(void) {
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    if (!IsTypeCategory(gSlgWork->fBB4[0]->f94, 3)) {
        f32 temp_f31;
        T_lbl_8056FFBC_fBB4 **var_r31;
        s32 temp_r3;
        u32 temp_r30;
        u32 var_r29;
        T_fn_8011EE10_temp_r3_2 *temp_r3_2;
        S801B3040 *temp_r3_3;
        var_r29 = 0U;
        temp_f31 = 530.0f;
        temp_r30 = gSlgWork->fBB0;
        var_r31 = gSlgWork->fBB4;
        while (var_r29 < temp_r30) {
            temp_r3 = SlgGetCharCategory((*var_r31)->f94);
            if ((temp_r3 != 0) && (temp_r3 != 3)) {
                temp_r3_2 = (T_fn_8011EE10_temp_r3_2 *)(*var_r31);
                temp_r3_2->fC0 = (f32) (temp_r3_2->fC0 + temp_f31);
                temp_r3_3 = (S801B3040 *)(*var_r31);
                temp_r3_3->fA4 |= 0x02000000;
                temp_r3_3->fB0 |= 0x40;
            }
            var_r31++;
            var_r29++;
        }
    }
}

void SlgUnitGeminiStateAtkNormal_BeginStep(void) {

}

#ifdef TARGET_PC
void * SlgUnitGeminiStateAtkSpecial_ctor(void *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
void * SlgUnitGeminiStateAtkSpecial_ctor(void *arg0);
#endif
typedef struct { s32 id; s32 flag; f32 x, y, z; s32 a; s32 b; } Ent8011EEE8;
#ifdef TARGET_PC
void *SlgUnitGeminiStateAtkSpecial_ctor(void *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitGeminiStateAtkSpecial_ctor(void *arg0) {
#endif
    static const Ent8011EEE8 lbl_8011EEE8_A[2] = {
        {1000, 0, 0.0f, 0.0f, 550.0f, 0, 0},
        {7000, 0, 0.0f, -300.0f, 600.0f, 0, 0},
    };
    static const Ent8011EEE8 lbl_8011EEE8_B[24] = {
        {1002, 1, 30.0f, -60.0f, -17.0f, 0, 0},
        {1003, 1, 20.0f, -10.0f, -17.0f, 0, -10922},
        {1001, 1, 0.0f, 12.5f, 80.0f, 0, 3640},
        {1004, 1, 13.0f, 20.0f, -50.0f, 0, 16384},
        {1008, 1, 0.0f, 15.0f, 5.0f, 0, 0},
        {1005, 1, 0.0f, -40.0f, 17.0f, 0, -7281},
        {1007, 1, 0.0f, -1.0f, 61.0f, 0, 3640},
        {1010, 1, -35.0f, 30.0f, -4.0f, 0, 3640},
        {1009, 1, 35.0f, 30.0f, -4.0f, 0, 1820},
        {1013, 1, 0.0f, 15.0f, 0.0f, 0, 34588},
        {7000, 1, 0.0f, 0.0f, 0.0f, 0, 0},
        {7004, 1, -10.0f, 0.0f, -45.0f, 0, -7281},
        {7005, 1, -30.0f, -30.0f, -5.0f, 0, 2730},
        {7006, 1, 50.0f, -10.0f, -15.0f, 0, 2730},
        {7001, 1, 10.0f, 0.0f, -45.0f, 0, 1820},
        {7002, 1, 30.0f, -30.0f, -5.0f, 0, 1820},
        {7003, 1, -50.0f, -10.0f, -15.0f, 0, 2730},
        {7008, 1, 5.0f, -75.0f, 0.0f, 0, 0},
        {7007, 1, -5.0f, -75.0f, 0.0f, 0, 3640},
        {7010, 1, 45.0f, 5.0f, -25.0f, 0, 0},
        {7009, 1, -45.0f, 5.0f, -25.0f, 0, -3640},
        {7012, 1, 0.0f, 30.0f, 0.0f, 0, 0},
        {7011, 1, 0.0f, 30.0f, 0.0f, 0, 3640},
        {7013, 1, 0.0f, 100.0f, 100.0f, 0, 8192},
    };
    static const Ent8011EEE8 lbl_8011EEE8_C[1] = {
        {0, 0, 0.0f, 0.0f, 550.0f, 0, 0},
    };
    static const Ent8011EEE8 lbl_8011EEE8_D[1] = {
        {0, 0, 0.0f, -10.0f, 0.0f, 0, 0},
    };
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor();
#endif
    extern void *SlgUnitGeminiStateAtkSpecial_vtbl[]; SlgUnitGeminiStateAtkSpecial *obj = (SlgUnitGeminiStateAtkSpecial *)arg0;

#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r3 = arg0 */ /* PC: r4-r7 passed through */
#else
    SlgUnitStateAtkSpecial_ctor();
#endif
    obj->f10 = ((u8 *)SlgUnitGeminiStateAtkSpecial_vtbl);
    obj->f34.f0 = &SlgUnitGeminiStateAtkSpecial_vtbl[0xE];
    obj->fA4 = 0;
    obj->fA8 = 0;
    obj->fAC = 0;
    obj->fB0 = 0.0f;
    if (Actor_IsKind((S_Actor_IsKind_8011D700 *)arg0, 1)) {
        obj->f68 = (void *)lbl_8011EEE8_A;
        obj->f6C = 2;
        obj->f70 = (void *)lbl_8011EEE8_B;
        obj->f74 = 0x18;
        obj->f78 = (void *)lbl_8011EEE8_C;
        obj->f7C = (void *)lbl_8011EEE8_D;
    }
    return arg0;
}

void SlgUnitGeminiStateAtkSpecial_Kill(void *arg0) {
    SlgUnitStateAtkSpecial_Kill(arg0);
}

void SlgUnitGeminiStateAtkSpecial_Exit(S_Actor_IsKind_8011D700 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    u32 i;
    u32 n;
    void **list;
    T_fn_8011EFA0_obj_f46C *sub;
    T_fn_8011EFA0_obj *obj;

    if (Actor_IsKind(arg0, 1)) {
        arg0->f4C->m801BE0F0(0x19);
    } else {
        n = gSlgWork->fBB0;
        list = (void **) ((s32)&gSlgWork->fBB4);
        for (i = 0; i < n; i++) {
            obj = (T_fn_8011EFA0_obj *)(*list);
            sub = obj->f46C;
            if (sub != NULL) {
                sub->fB0 &= ~4;
            }
            list++;
            obj->fB0 &= ~4;
        }
    }
    SlgUnitStateAtkSpecial_Slot4C(arg0);
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgUnitGeminiStateAtkSpecial_Slot80(SlgUnitGeminiStateAtkSpecial *arg0) {
s32 fn_801C113C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Slot80(void *);
M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
f32 IzVecDistance(void *,void *);
extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;

extern const u8 lbl_803BD4A0[];
f32 base,scale,height,distance;
void **list;
s32 obj;
u32 count,i;
T_fn_8011DEB4_other *actor; S_Actor_IsKind_8011D700 *self = (S_Actor_IsKind_8011D700 *)arg0;
if(Actor_IsKind(self,0)) arg0->f48|=0x20;
SlgUnitStateAtkSpecial_Slot80(arg0);
if(!Actor_IsKind(self,1)) {
if(gSlgMain) obj=((s32)gSlgMain->f88); else obj=0;
count=gSlgWork->fBB0;
list=(void**)((s32)&gSlgWork->fBB4);
scale=0.150000006f;
base=21.0f;
for(i=0;i<count;list++,i++) {
actor=(T_fn_8011DEB4_other *)*list;
distance=fn_801AFD10((void*)obj,arg0->f4C,actor,1,0,1);
height=actor->f264;
SlgUnitSys_AddDamage((void*)obj,arg0->f4C->f90,actor->f90,1,1,base+scale*(IzVecDistance((void*)lbl_803BD4A0,actor->fBC)-height),distance,0.0f);
}
}
}

void SlgUnitGeminiStateAtkSpecial_Phase2Pre(SlgUnitGeminiStateAtkSpecial *arg0) {
 M2C_UNK SlgUnit_IsAbkFinished(s32,s32);
 M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);
 SlgFreeCursorUnit *obj; GnuMdlInfo *table; GnuMdlInfo_entry *entry; void *result;
 void **items;
 T_fn_8011F1A8_item_f46C *child; T_fn_8011F1A8_item *item;
 T_fn_8011F1A8_item_f46C *child2; T_fn_8011F1A8_item *item2;
 u32 count,index,i;
 s32 value,state;
 IzTask_Phase2Pre(arg0);
 if(SelectionStateIs(arg0->f4C,0)) {
 state=arg0->fA8;
 if(state==0 && arg0->f60==14) {
 arg0->f90=1;
 count=gSlgWork->fBB0;
 items=(void**)gSlgWork->fBB4;
 for(i=0;i<count;i++,items++) {
 item=(T_fn_8011F1A8_item *)(*items);
 child=item->f46C;
 if(child) child->fB0 |=4;
 item->fB0 |=4;
 }
 arg0->fA8=1;
 } else if(state!=0 && arg0->fAC==0 && SlgUnit_IsAbkFinished(((s32)arg0->f4C),0x21)) {
 obj=arg0->f4C;
 if(obj->f21C==NULL) value=0;
 else {
 index=SlgUnit_RemapResId(obj,0x21);
 table=obj->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=&table->f1C[index];
 if(entry) {
 if(entry->f9<=1) value=0;
 else value=entry->f4+12;
 } else value=0;
 }
 if(value) {
 obj=arg0->f4C;
 if(obj->f21C==NULL) value=0;
 else {
 index=SlgUnit_RemapResId(obj,0x21);
 table=obj->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=&table->f1C[index];
 if(entry) {
 if(entry->f9<=1) value=0;
 else value=entry->f4+12;
 } else value=0;
 }
 result=SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0x21,0);
 if(result) SlgUnitAbk_AttachToUnit(result,arg0->f4C->f90,-1);
 }
 count=gSlgWork->fBB0;
 items=(void**)gSlgWork->fBB4;
 for(i=0;i<count;i++,items++) {
 item2=(T_fn_8011F1A8_item *)(*items);
 child2=item2->f46C;
 if(child2) child2->fB0 &=~4U;
 item2->fB0 &=~4U;
 }
 arg0->f90=0;
 arg0->fAC=1;
 }
 }
}

void SlgUnitGeminiStateAtkSpecial_Phase4Pre(SlgUnitGeminiStateAtkSpecial *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    f32 v;
    T_lbl_8056FFC8 *p;

    SlgUnitStateAtkSpecial_Phase4Pre(arg0);
    if (Actor_IsKind((S_Actor_IsKind_8011D700 *)arg0, 0) && arg0->fAC != 0) {
        p = gSlgRoot;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = p->f50;
        }
        arg0->fB0 = arg0->fB0 + v;
    }
}

void SlgUnitGeminiStateAtkSpecial_Slot78(S_Actor_IsKind_8011D700 *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        arg0->f4C->m801BE074(0x19, 1, -1);
    }
}

s32 SlgUnitGemini_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitGeminiStateDamage_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitGeminiStateMove_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitGeminiStateAtkNormal2_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitGeminiStateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitGeminiStateAtkSpecial_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

void SlgUnitGemini_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 SlgUnitGemini_dtor(SlgUnit *, s32);
#else
    M2C_UNK SlgUnitGemini_dtor(void *, s32);
#endif
#ifdef TARGET_PC
    SlgUnitGemini_dtor((SlgUnit *)((char *)arg0 - offsetof(SlgUnit, f34)), arg1);
#else
    SlgUnitGemini_dtor((char *)arg0 - offsetof(SlgUnit, f34), arg1);
#endif
}

void SlgUnitGeminiStateDamage_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitGeminiStateDamage_dtor(SlgUnitStateBase *arg0, s32 arg1);
#else
    M2C_UNK SlgUnitGeminiStateDamage_dtor(void *arg0, s32 arg1);
#endif
#ifdef TARGET_PC
    SlgUnitGeminiStateDamage_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#else
    SlgUnitGeminiStateDamage_dtor((void *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#endif
}

void SlgUnitGeminiStateMove_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitGeminiStateMove_dtor(SlgUnitStateBase *, s32);
#else
    M2C_UNK SlgUnitGeminiStateMove_dtor(void *, s32);
#endif
#ifdef TARGET_PC
    SlgUnitGeminiStateMove_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#else
    SlgUnitGeminiStateMove_dtor((void *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#endif
}

void SlgUnitGeminiStateAtkNormal2_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitGeminiStateAtkNormal2_dtor(SlgUnitStateBase *, s32);
#else
    M2C_UNK SlgUnitGeminiStateAtkNormal2_dtor(void *, s32);
#endif
#ifdef TARGET_PC
    SlgUnitGeminiStateAtkNormal2_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#else
    SlgUnitGeminiStateAtkNormal2_dtor((void *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#endif
}

void SlgUnitGeminiStateAtkNormal2_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitGeminiStateAtkNormal2_OnMessage(SlgUnitGeminiStateAtkNormal2 *arg0,s32 arg1);
    SlgUnitGeminiStateAtkNormal2_OnMessage((SlgUnitGeminiStateAtkNormal2 *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitGeminiStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitGeminiStateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1);
#else
    M2C_UNK SlgUnitGeminiStateAtkNormal_dtor(void *arg0, s32 arg1);
#endif
#ifdef TARGET_PC
    SlgUnitGeminiStateAtkNormal_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitGeminiStateAtkNormal, f34)), arg1);
#else
    SlgUnitGeminiStateAtkNormal_dtor((void *)(arg0 - offsetof(SlgUnitGeminiStateAtkNormal, f34)), arg1);
#endif
}

void SlgUnitGeminiStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    ((M2C_UNK (*)(s32, s32))SlgUnitGeminiStateAtkNormal_OnMessage)(arg0 - offsetof(SlgUnitGeminiStateAtkNormal, f34), arg1);
}

void SlgUnitGeminiStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitGeminiStateAtkSpecial_dtor(SlgUnitStateBase *arg0, s32 arg1);
#else
    M2C_UNK SlgUnitGeminiStateAtkSpecial_dtor(void *arg0, s32 arg1);
#endif
#ifdef TARGET_PC
    SlgUnitGeminiStateAtkSpecial_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitGeminiStateAtkSpecial, f34)), arg1);
#else
    SlgUnitGeminiStateAtkSpecial_dtor((void *)(arg0 - offsetof(SlgUnitGeminiStateAtkSpecial, f34)), arg1);
#endif
}

#ifdef TARGET_PC
void * SlgUnitRatchet_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitRatchet_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK SlgUnitRatchet_ctor(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4DC);
    if (temp_r3 != NULL) {
        SlgUnitRatchet_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

M2C_UNK SlgUnitRatchet_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK SlgUnit_SlotB0(void *);

/* Two separate 1.7f words at the end of this file's .sdata2 pool, passed by value in a GPR. */
extern const s32 lbl_8057297C = 0x3FD9999A;
extern const s32 lbl_80572980 = 0x3FD9999A;

/* data (moved from auto_data/data_803FD698.c) */
extern void SlgUnitStateAtkSpecial_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void SlgUnitStateAtkSpecial_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgMsgNode_BroadcastMessage();

extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();

extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateMove_Phase1Pre();
extern void SlgUnitStateMove_Phase3Pre();
extern void SlgUnitStateBase_Phase4Pre();
extern void SlgUnitStateMove_Slot4C();
extern void SlgUnitStateDamage_Phase3Pre();
extern void SlgUnitStateDamage_Slot4C();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_Slot6C();
extern void SlgUnit_Slot70();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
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
extern void SlgUnit_SlotB4();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
void *SlgUnitGeminiStateAtkSpecial_vtbl[34] = {
    0, 0, &SlgUnitGeminiStateAtkSpecial_dtor, &SlgUnitStateAtkSpecial_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitGeminiStateAtkSpecial_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkSpecial_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitGeminiStateAtkSpecial_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitGeminiStateAtkSpecial_Kill, 0, 0,
    &SlgUnitGeminiStateAtkSpecial_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitGeminiStateAtkSpecial_Exit,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkSpecial_Slot54, &SlgUnitStateAtkSpecial_Slot58, &SlgUnitStateAtkSpecial_Slot5C,
    &SlgUnitStateAtkSpecial_Slot60, &SlgUnitStateAtkSpecial_Slot64, &SlgUnitStateAtkSpecial_Slot68, &SlgUnitStateAtkSpecial_Slot6C,
    &SlgUnitStateAtkSpecial_Slot70, &SlgUnitStateAtkSpecial_Slot74, &SlgUnitGeminiStateAtkSpecial_Slot78, &SlgUnitStateAtkSpecial_Slot7C,
    &SlgUnitGeminiStateAtkSpecial_Slot80, 0
};
void *SlgUnitGeminiStateAtkNormal_vtbl[24] = {
    0, 0, &SlgUnitGeminiStateAtkNormal_dtor, &SlgUnitGeminiStateAtkNormal_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkNormal_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkNormal_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitGeminiStateAtkNormal_Kill, 0, 0,
    &SlgUnitGeminiStateAtkNormal_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitGeminiStateAtkNormal_OnMessageThunk, &SlgUnitStateAtkNormal_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitGeminiStateAtkNormal_BeginStep, &SlgUnitStateAtkNormal_Slot58, &SlgUnitGeminiStateAtkNormal_OnMessage
};
void *SlgUnitGeminiStateAtkNormal2_vtbl[24] = {
    0, 0, &SlgUnitGeminiStateAtkNormal2_dtor, &SlgUnitStateAtkNormal_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkNormal_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkNormal_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitGeminiStateAtkNormal2_Kill, 0, 0,
    &SlgUnitGeminiStateAtkNormal2_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitGeminiStateAtkNormal2_OnMessageThunk, &SlgUnitStateAtkNormal_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkNormal_BeginStep, &SlgUnitStateAtkNormal_Slot58, &SlgUnitGeminiStateAtkNormal2_OnMessage
};
void *SlgUnitGeminiStateMove_vtbl[21] = {
    0, 0, &SlgUnitGeminiStateMove_dtor, &SlgUnitStateMove_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitGeminiStateMove_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateMove_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateMove_Kill, 0, 0,
    &SlgUnitGeminiStateMove_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateMove_Slot4C,
    &SlgUnitStateBase_CanChangeState
};
void *SlgUnitGeminiStateDamage_vtbl[21] = {
    0, 0, &SlgUnitGeminiStateDamage_dtor, &SlgUnitGeminiStateDamage_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateDamage_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitGeminiStateDamage_Kill, 0, 0,
    &SlgUnitGeminiStateDamage_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateDamage_Slot4C,
    &SlgUnitStateBase_CanChangeState
};
void *SlgUnitGemini_vtbl[58] = {
    0, 0, &SlgUnitGemini_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgUnitGemini_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnitGemini_Phase3Pre,
    &SlgUnit_Phase3Post, &SlgUnitGemini_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitGemini_Kill, 0, 0,
    &SlgUnitGemini_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnitGemini_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};

/* data (moved from auto_data/rodata_803BD4A0.c) */
#ifdef TARGET_PC
extern const u8 lbl_803BD4A0[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x80, 0xA7, 0x43, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803BD4A0[16] = {
    0, 0, 0, 0, 0, 0, 0, 0,
    0x43, 0xA7, 0x80, 0, 0, 0, 0, 0
};
#endif

} /* extern "C" */
