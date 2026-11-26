/* Functions from 0x801006E8 to 0x8010106C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
struct S_fn_80100EFC_arg0;
typedef struct S_fn_80100EFC_arg0 {
    u8 p0[0x34];
    char f34[0x2AC];
    char f2E0[0x4];
} S_fn_80100EFC_arg0;
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801A67E0.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitGaran1005StateAtkNormal: vtable SlgUnitGaran1005StateAtkNormal_vtbl (auto/text_801006E8.c); ctor/dtor SlgUnitGaran1005StateAtkNormal_ctor; alloc size 0x104 */
#define Obj803FA0F0_MEMBERS \
    u8 p0[0x10]; \
    void **f10; \
    u8 p14[0x20]; \
    void **f34; \
    u8 p38[0x10]; \
    u32 f48; \
    struct Obj803FA0F0_f4C *f4C; \
    u8 p50[0x38]; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    u8 p98[0x60]; \
    f32 fF8; \
    f32 fFC; \
    s32 f100;
typedef struct SlgUnitGaran1005StateAtkNormal { Obj803FA0F0_MEMBERS } SlgUnitGaran1005StateAtkNormal;
/* SlgUnitGaran1005: vtable SlgUnitGaran1005_vtbl (auto/text_801006E8.c) */
#define Obj803FA14C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x84]; \
    struct Obj803FA14C_f8C *f8C; \
    u8 p90[0x14]; \
    u32 fA4; \
    u8 pA8[0x174]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x24C]; \
    struct Obj803FA14C_f46C *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct SlgUnitGaran1005 { Obj803FA14C_MEMBERS } SlgUnitGaran1005;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FA14C_f8C Obj803FA14C_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FA14C_f46C Obj803FA14C_f46C;
typedef struct Obj803FA0F0_f4C Obj803FA0F0_f4C;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_80100944_vec T_fn_80100944_vec;
typedef struct T_fn_80100944_temp_r3_2 T_fn_80100944_temp_r3_2;
typedef struct T_fn_80100C9C_p T_fn_80100C9C_p;
typedef struct T_fn_80100C9C_obj T_fn_80100C9C_obj;
typedef struct T_fn_80100D98_work T_fn_80100D98_work;
#define Obj803FA14C_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FA14C_f8C { Obj803FA14C_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x4C]; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 f64[0x4]; /* an embedded object (its first word) */ \
    void *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FA14C_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FA14C_f46C { Obj803FA14C_f46C_MEMBERS };
#define Obj803FA0F0_f4C_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x18]; \
    struct S801A67E0_f238 *f238;
struct Obj803FA0F0_f4C { Obj803FA0F0_f4C_MEMBERS };
typedef struct T_lbl_8056FFBC_f60 {
    u8 p0[0x48];
    u8 f48[0xAC];
    u32 fF4;
    u8 pF8[0xC];
    u8 f104[0xC]; /* the transform CollQuery_Begin takes */
} T_lbl_8056FFBC_f60;
#define T_fn_80100944_vec_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80100944_vec { T_fn_80100944_vec_MEMBERS };
#define T_fn_80100944_temp_r3_2_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u8 pB0[0xC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_80100944_temp_r3_2 { T_fn_80100944_temp_r3_2_MEMBERS };
#define T_fn_80100C9C_p_MEMBERS \
    u8 p0[0x10]; \
    u8 f10[0x7C]; \
    f32 f8C;
struct T_fn_80100C9C_p { T_fn_80100C9C_p_MEMBERS };
#define T_fn_80100C9C_obj_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_80100C9C_obj { T_fn_80100C9C_obj_MEMBERS };
#define T_fn_80100D98_work_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x8]; \
    u8 f28[0x34]; /* the bounds (CollCalcBounds) */ \
    s16 f5C; \
    s16 f5E; \
    u8 p60[0x4];
struct T_fn_80100D98_work { T_fn_80100D98_work_MEMBERS };

extern void *SlgUnitGaran1005StateAtkNormal_vtbl[];
extern void *SlgUnitGaran1005_vtbl[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

/* The pooled .rodata blob SlgUnitGeminiStateAtkSpecial_ctor points four actor tables into. */

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgUnitGaran1005_CreateState(SlgUnitGaran1005 *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitGaran1005_OnMessage(SlgUnitGaran1005 *arg0, s32 arg1);
void SlgUnitGaran1005StateAtkNormal_Kill(void *arg0);
void SlgUnitGaran1005StateAtkNormal_Phase2Pre(SlgUnitGaran1005StateAtkNormal *arg0);
s32 SlgUnitGaran1005_dtor(struct S_fn_80100EFC_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitGaran1005StateAtkNormal_dtor(struct S_fn_80100EFC_arg0 *arg0, s32 arg1);
void SlgUnitGaran1005_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitGaran1005_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitGaran1005StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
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
void *SlgUnitGaran1005StateAtkNormal_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1005StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitGaran1005StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitGaran1005StateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1005StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58 };
void *SlgUnitGaran1005_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1005_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1005_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitGaran1005_OnMessageThunk, (void *)SlgUnitGaran1005_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGaran1005_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMemCopy(s32, s32, s32);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
} Blob24;

#ifdef TARGET_PC
struct Obj80406E20_f240;
void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

/* T_fn_801006E8_arg0: what arg0 of SlgUnitGaran1005_ctor points to */
typedef struct T_fn_801006E8_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_801006E8_arg0;
#ifdef TARGET_PC
void *SlgUnitGaran1005_ctor(T_fn_801006E8_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, struct Obj80406E20_f240 *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitGaran1005_ctor(T_fn_801006E8_arg0 *arg0) {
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
    arg0->f10 = ((u8 *)SlgUnitGaran1005_vtbl);
    arg0->f34 = (u8 *)&SlgUnitGaran1005_vtbl[14];
    arg0->f4CC = -1;
    return arg0;
}

s32 SlgUnitGaran1005_CreateState(SlgUnitGaran1005 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *gSlgWork;
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    void *GnkTask_New(s32);
    M2C_UNK SlgUnitGaran1005StateAtkNormal_ctor(SlgUnitGaran1005StateAtkNormal *, SlgUnitGaran1005 *, s32, s32, s32);
    s32 old, value;
    u32 index;
    void *p; GnuMdlInfo_entry *entry; GnuMdlInfo *table;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    old = arg0->f4CC;
    if (arg0->f8C->f4 == arg0
        && gSlgWork->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (old != arg0->f4CC) {
        if (old >= 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                value = 0;
            } else {
                index = SlgUnit_RemapResId(arg0, 0x43);
                table = arg0->f21C;
                if (index >= table->f18->f8) {
                    entry = NULL;
                } else {
                    entry = &table->f1C[index];
                }
                if (entry != NULL) {
                    if (entry->f9 == 0) {
                        value = 0;
                    } else {
                        value = entry->f4;
                    }
                } else {
                    value = 0;
                }
            }
            p = SlgUnit_CreateAbkFromDesc(arg0, value, 0x2B5C, 1);
            if (p != NULL) {
                SlgUnitAbk_AttachToUnit(p, arg0->f46C->f90, -1);
            }
        }
    }
    if (arg1 == 0xE) {
        void *q = GnkTask_New(0x104);
        if (q != NULL) {
            return (s32) SlgUnitGaran1005StateAtkNormal_ctor(q, arg0, arg1, arg2, arg3);
        }
        return (s32) q;
    }
    return 0;
}

void SlgUnitGaran1005_OnMessage(SlgUnitGaran1005 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage();
    extern T_lbl_8056FFBC *gSlgWork;

    SlgUnit_OnMessage(arg0, arg1);
    if (arg1 == 0x1C && gSlgWork->f68 == arg0) {
        arg0->fA4 &= ~0x08000000;
    }
}

M2C_UNK SlgUnitGaran1005StateAtkNormal_ctor(SlgUnitGaran1005StateAtkNormal *arg0, SlgUnitGaran1005 *arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK SlgUnitGaran1005StateAtkNormal_ctor(SlgUnitGaran1005StateAtkNormal *arg0, SlgUnitGaran1005 *arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif
    f32 GnuValue_GetFloat(s32);
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);

    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_80572568;    extern const f32 lbl_8057256C;    extern const f32 lbl_80572570;
    Obj803FA0F0_f4C *temp_r30;
    s32 var_r4;
    s32 var_r30;
    s32 i;
    u32 temp_r3;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r3;
    T_fn_80100944_temp_r3_2 *temp_r3_2;
    f32 *p;
    f32 temp_f2;
    f32 one;
    f32 minusone;
    f32 vec[4];
    T_fn_80100944_vec *vecT = (T_fn_80100944_vec *)vec;

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, (s32)arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    temp_r30 = arg0->f4C;
    arg0->f10 = SlgUnitGaran1005StateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitGaran1005StateAtkNormal_vtbl[14];
    if (temp_r30->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(temp_r30, 0x16);
        temp_r5 = temp_r30->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = &temp_r5->f1C[temp_r3];
        }
        if (var_r3 != NULL) {
            if (var_r3->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = var_r3->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r4, -1, 0);
    arg0->fF8 = GnuValue_GetFloat((s32)arg0->f4C->f238->f7AC[0]);
    temp_f2 = arg0->fF8;
    arg0->fFC = temp_f2 / lbl_80572568;
    arg0->f100 = 0;
    one = lbl_80572570;
    minusone = lbl_8057256C;
    vecT->f4 = 0;
    vecT->f0 = 0;
    vecT->f8 = 0;
    vecT->fC = 0;
    vec[1] = temp_f2;
    i = 0;
    var_r30 = 0;
    while (i < 7) {
        temp_r3_2 = (void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, i + 1, 0);
        if (temp_r3_2 == NULL || !(temp_r3_2->fA4 & 0x01000000) || (temp_r3_2->fAC & 8)) {
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) = minusone;
        } else {
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x88) = temp_r3_2->fBC;
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) = temp_r3_2->fC0;
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x90) = temp_r3_2->fC4;
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x94) = temp_r3_2->fC8;
            p = (f32 *) ((u8 *) arg0 + var_r30 + 0x88);
            IzVec_Add(p, p, (s32) vec);
            if (*(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) > one) {
                *(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) = one;
            }
        }
        i++;
        var_r30 += 0x10;
    }
    arg0->f48 |= 0x20;
    return (M2C_UNK) arg0;
}

void SlgUnitGaran1005StateAtkNormal_Kill(void *arg0) {
    s32 SlgUnitGaran1005_CheckCollision();
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    M2C_UNK SlgUnit_UpdateTransform();
    M2C_UNK SlgUnit_SavePosition();
    M2C_UNK fn_801CAC58();
    extern T_lbl_8056FFBC *gSlgWork;
    extern f32 lbl_80572574;    extern f32 lbl_80572578;    extern f32 lbl_8057257C;
    f32 z, y, x;
    SlgUnitGaran1005StateAtkNormal *p;
    SlgFreeCursorUnit *obj;
    s32 n;
    s32 i;

    SlgUnitStateAtkNormal_Kill(arg0);
    x = lbl_80572574;
    p = arg0;
    y = lbl_80572578;
    n = 0;
    z = lbl_8057257C;
    i = 0;
    do {
        if (!(p->f8C < x)) {
            obj = (void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, i + 1, 0);
            if (obj != NULL) {
                obj->fBC = p->f88;
                obj->fC0 = p->f8C;
                obj->fC4 = p->f90;
                obj->fC8 = p->f94;
                obj->fA4 |= 0x02000000;
                obj->fB0 |= 0x40;
                while (SlgUnitGaran1005_CheckCollision(arg0, obj) != 0) {
                    n++;
                    {
                        f32 t = obj->fC4;
                        f32 nx = obj->fBC + x;
                        f32 ny = obj->fC0 + y;
                        obj->fBC = nx;
                        obj->fC0 = ny;
                        obj->fC4 = t + x;
                    }
                    obj->fC8 = z;
                    obj->fA4 |= 0x02000000;
                    obj->fB0 |= 0x40;
                    if (n > 0x64) {
                        break;
                    }
                }
                SlgUnit_UpdateTransform(obj);
                SlgUnit_SavePosition(obj);
                fn_801CAC58(obj);
            }
        }
        i++;
        p = (SlgUnitGaran1005StateAtkNormal *)&p->f10;
    } while (i < 7);
}

void SlgUnitGaran1005StateAtkNormal_Phase2Pre(SlgUnitGaran1005StateAtkNormal *arg0){
extern T_lbl_8056FFBC *gSlgWork;
extern f32 lbl_80572574;extern f32 lbl_8057257C;
M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
f32 one,zero;
T_fn_80100C9C_p *p;
s32 i;
T_fn_80100C9C_obj *obj;
IzTask_Phase2Pre(arg0);
if(++arg0->f100>10){
zero=lbl_80572574;
p=(T_fn_80100C9C_p *)arg0;
one=lbl_8057257C;
for(i=0;i<7;i++,p = (T_fn_80100C9C_p *)(p->f10)){
if(!(p->f8C<zero)){
obj=(void *)SlgUnits_FindByCharId((s32)gSlgWork->f64,i+1,0);
if(obj){
f32 dy=arg0->fFC;
f32 x=obj->fBC+zero;
f32 z=obj->fC4+zero;
f32 y=obj->fC0+dy;
obj->fBC=x;
obj->fC0=y;
obj->fC4=z;
obj->fC8=one;
obj->fA4|=0x2000000;
obj->fB0|=0x40;
}
}
}
}
}

s32 SlgUnitGaran1005_CheckCollision(void *arg0, SlgFreeCursorUnit *arg1);
s32 SlgUnitGaran1005_CheckCollision(void *arg0, SlgFreeCursorUnit *arg1) {
    M2C_UNK SlgCollisionObj_ctor();
    M2C_UNK fn_80175364();
    M2C_UNK SlgUnit_UpdateTransform();
    M2C_UNK IzMemCopy();
    M2C_UNK CollCalcBounds();
    s32 CollQuery_Begin();
    M2C_UNK SlgCollisionObj_ctor2();
    extern T_lbl_8056FFBC *gSlgWork;
    s32 sp8[5];
#ifdef TARGET_PC
    struct { Blob24 info; T_fn_80100D98_work work; } swv_obj; /* PC: the SlgCollisionObj spans info and work (adjacent in the PPC frame); the ctor/dtor and queries use all 0x88 bytes */
#define info swv_obj.info
#define work swv_obj.work
#else
    Blob24 info;
#endif
    Blob24 tmp;
#ifndef TARGET_PC
    T_fn_80100D98_work work;
#endif
    T_lbl_8056FFBC_f60 *obj;
    void *var;

    if (arg1 == NULL) {
        return 0;
    }
    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    SlgCollisionObj_ctor(&info, 0);
    fn_80175364(sp8, 6);
    SlgUnit_UpdateTransform(arg1);
    IzMemCopy(&tmp, &arg1->f244, 0x24);
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    work.f1C = 1;
    CollCalcBounds(work.f28, &info);
    { s32 limit = work.f5E; s32 value = arg1->f90; work.f5C = value; value = (s16)value; if (limit < 0) work.f5E = value; } /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    gSlgWork->f60->fF4 &= 0xFFFFFFEF;
    obj = gSlgWork->f60;
    var = obj;
    if (obj != NULL) {
        var = obj->f104;
    }
    if (CollQuery_Begin(obj->f48, var, &info, sp8, 0) != 0) {
        SlgCollisionObj_ctor2(&info, -1);
        return 1;
    }
    SlgCollisionObj_ctor2(&info, -1);
    return 0;
#ifdef TARGET_PC
#undef info
#undef work
#endif
}

s32 SlgUnitGaran1005_dtor(S_fn_80100EFC_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(arg0->f2E0, -1);
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK SlgUnitGaran1005StateAtkNormal_dtor(S_fn_80100EFC_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgUnitGaran1005_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1005_dtor(struct S_fn_80100EFC_arg0 *, s32);
    SlgUnitGaran1005_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitGaran1005_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitGaran1005_OnMessage(SlgUnitGaran1005 *, s32);
    SlgUnitGaran1005_OnMessage((void *)(arg0 - 0x34), arg1);
}

void SlgUnitGaran1005StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1005StateAtkNormal_dtor(struct S_fn_80100EFC_arg0 *, s32);
    SlgUnitGaran1005StateAtkNormal_dtor((void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitGaranRevolve_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaranRevolve_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGaranRevolve_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D4);
    if (temp_r3 != NULL) {
        SlgUnitGaranRevolve_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGaranRevolve_ctor(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindByCharId(s32, s32, s32);

f32 GnuValue_GetFloat(s32);

/* .sdata2 80572568-80572580 */
#pragma explicit_zero_data on
const f32 lbl_80572568 = 150.0f;
const f32 lbl_8057256C = -1.0f;
const f32 lbl_80572570 = 2750.0f;
__declspec(section ".sdata2") f32 lbl_80572574 = 0.0f;
__declspec(section ".sdata2") f32 lbl_80572578 = -20.0f;
__declspec(section ".sdata2") f32 lbl_8057257C = 1.0f;
