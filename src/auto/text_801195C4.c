/* Functions from 0x801195C4 to 0x80119E18, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
struct S_fn_80119C30_arg0;
struct S_fn_80119C30_arg0;
typedef struct S_fn_80119C30_arg0 {
    u8 p0[0x34];
    char f34[0x2AC];
    char f2E0[0x4];
} S_fn_80119C30_arg0;
struct SlgUnitUkikumo4002StateAtkNormal;
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/S801AF724.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitUkikumo4002StateAtkNormal: vtable SlgUnitUkikumo4002StateAtkNormal_vtbl (auto/text_801195C4.c) */
#define Obj803FD120_MEMBERS \
    u8 p0[0x10]; \
    void * f10; \
    u8 p14[0x20]; \
    void * f34; \
    u8 p38[0x14]; \
    struct S8011988C_p *f4C; \
    u8 p50[0x38]; \
    s32 f88;
typedef struct SlgUnitUkikumo4002StateAtkNormal { Obj803FD120_MEMBERS } SlgUnitUkikumo4002StateAtkNormal;
/* S8011988C_p: pointer type inferred from use (tinf): SlgUnitUkikumo4002StateAtkNormal_Phase2Pre:p */
#define S8011988C_p_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x3D8]; \
    struct Obj803FD180_f46C *f46C;
typedef struct S8011988C_p { S8011988C_p_MEMBERS } S8011988C_p;
#include "cls/S801C19C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FD180_f46C Obj803FD180_f46C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80119944_p T_fn_80119944_p;
typedef struct T_fn_80119B6C_obj T_fn_80119B6C_obj;
#define Obj803FD180_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x28]; \
    f32 fBC[4];
struct Obj803FD180_f46C { Obj803FD180_f46C_MEMBERS };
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
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80119944_p_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC;
struct T_fn_80119944_p { T_fn_80119944_p_MEMBERS };
#define T_fn_80119B6C_obj_MEMBERS \
    u8 p0[0x104]; \
    s32 f104;
struct T_fn_80119B6C_obj { T_fn_80119B6C_obj_MEMBERS };
extern const f32 lbl_805728C0;
extern const f32 lbl_805728C4;

extern void *SlgUnitUkikumo4002StateDestroy_vtbl[];
extern void *SlgUnitUkikumo4002StateAtkNormal_vtbl[];
extern void *SlgUnitUkikumo4002_vtbl[];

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
s32 SlgUnitUkikumo4002_CreateState(SlgUnitUkikumo4002 *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitUkikumo4002StateAtkNormal_Kill(SlgUnitUkikumo4002StateAtkNormal *arg0);
void SlgUnitUkikumo4002StateAtkNormal_Phase2Pre(SlgUnitUkikumo4002StateAtkNormal *arg0);
void SlgUnitUkikumo4002StateAtkNormal_OnMessage(SlgUnitUkikumo4002StateAtkNormal *arg0, s32 arg1);
void SlgUnitUkikumo4002StateDestroy_Phase2Pre(SlgUnitUkikumo4002StateDestroy *arg0);
M2C_UNK SlgUnitUkikumo4002_dtor(struct S_fn_80119C30_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4002StateAtkNormal_dtor(struct S_fn_80119C30_arg0 *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4002StateDestroy_dtor(struct S_fn_80119C30_arg0 *arg0, s32 arg1);
void SlgUnitUkikumo4002_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitUkikumo4002StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitUkikumo4002StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4002StateAtkNormal_OnMessageThunk(s32 arg0);
#endif
void SlgUnitUkikumo4002StateDestroy_dtorThunk(s32 arg0, s32 arg1);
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
void *SlgUnitUkikumo4002StateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4002StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumo4002StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4002StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitUkikumo4002StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4002StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumo4002StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitUkikumo4002StateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4002StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitUkikumo4002StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitUkikumo4002StateAtkNormal_OnMessage };
void *SlgUnitUkikumo4002_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4002_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4002_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitUkikumo4002_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

M2C_UNK SlgUnitSys_FlushDamage(void *,s32);

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

M2C_UNK SlgUnit_StopVibration(s32);

static inline void Actor_Call19C8(S8011988C_p *arg0, s32 arg1) {
    M2C_UNK SlgUnit_Vibrate(void *, s32);
    SlgUnit_Vibrate(arg0, arg1);
}

extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
void *SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

M2C_UNK SlgUnit_Vibrate(void *, s32);

#ifdef TARGET_PC
void *SlgUnitUkikumo4002_ctor(SlgUnitUkikumo4002 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitUkikumo4002_ctor(SlgUnitUkikumo4002 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitUkikumo4002_vtbl;
    arg0->f34 = &SlgUnitUkikumo4002_vtbl[14];
    arg0->f4CC = -1;
    arg0->fA4 = (s32) (arg0->fA4 | 0x200000);
    return arg0;
}

s32 SlgUnitUkikumo4002_CreateState(SlgUnitUkikumo4002 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnitUkikumo4002StateAtkNormal_ctor();
    void *SlgUnitUkikumo4002StateDestroy_ctor();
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
    case 0xE:
        var_r3 = (s32) GnkTask_New(0x8C);
        if (var_r3 != 0) {
            return (s32) SlgUnitUkikumo4002StateAtkNormal_ctor(var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) GnkTask_New(0x80);
        if (var_r3 != 0) {
            return (s32) SlgUnitUkikumo4002StateDestroy_ctor(var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4002StateAtkNormal_ctor(struct SlgUnitUkikumo4002StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitUkikumo4002StateAtkNormal_ctor(struct SlgUnitUkikumo4002StateAtkNormal *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitUkikumo4002StateAtkNormal_ctor(SlgUnitUkikumo4002StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitUkikumo4002StateAtkNormal_ctor(SlgUnitUkikumo4002StateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = SlgUnitUkikumo4002StateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitUkikumo4002StateAtkNormal_vtbl[14];
    arg0->f88 = -1;
    return arg0;
}

void SlgUnitUkikumo4002StateAtkNormal_Kill(SlgUnitUkikumo4002StateAtkNormal *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
#else
    M2C_UNK SlgUnitStateAtkNormal_Kill();
#endif
    M2C_UNK SlgUnit_StopVibration(s32);

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_Kill(arg0);
#else
    SlgUnitStateAtkNormal_Kill();
#endif
    if (((s32)arg0->f4C) != 0) {
        SlgUnit_StopVibration(((s32)arg0->f4C));
    }
}

void SlgUnitUkikumo4002StateAtkNormal_Phase2Pre(SlgUnitUkikumo4002StateAtkNormal *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 count;
    S8011988C_p *p;

    IzTask_Phase2Pre(arg0);
    p = arg0->f4C;
    if (p != NULL && arg0->f88 >= 0) {
        count = arg0->f88 + 1;
        arg0->f88 = count;
        switch (count) {
        case 0x3C:
            Actor_Call19C8(p, 6);
            break;
        case 0x71:
            Actor_Call19C8(p, 6);
            break;
        case 0x9E:
            Actor_Call19C8(p, 6);
            break;
        case 0xDB:
            Actor_Call19C8(p, 7);
            break;
        case 0x13B:
            Actor_Call19C8(p, 8);
            arg0->f88 = -1;
            break;
        }
    }
}

/* SlgUnitUkikumo4002StateAtkNormal_OnMessage's table types (file scope: its tables are defined at the end of the file) */
typedef struct Vec4f {
    f32 x, y, z, w;
} Vec4f;
typedef struct F5 {
    f32 v[5];
} F5;
typedef struct V5 {
    Vec4f v[5];
} V5;
void SlgUnitUkikumo4002StateAtkNormal_OnMessage(SlgUnitUkikumo4002StateAtkNormal *arg0, s32 arg1) {
    extern const F5 lbl_803BD028;
    extern const V5 lbl_803BD040;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK IzStdMemcpy(void *, void *, s32);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    S801AF724 *owner;
    Vec4f *bp;
    void **objs;
    f32 *ap;
    u32 i;
    s32 j;
    T_fn_80119944_p *p;
    Vec4f q;
    Vec4f out;
    F5 a;
    V5 b;

    a = lbl_803BD028;
    b = lbl_803BD040;
    SlgUnitSys_FlushDamage(gSlgMain != 0 ? gSlgMain->f88 : NULL, 0);
    if (arg1 == 0x2C) {
        owner = gSlgMain != 0 ? gSlgMain->f88 : NULL;
        IzStdMemcpy(&q, arg0->f4C->f46C->fBC, 0x10);
        bp = b.v;
        objs = gSlgWork->f64_s.fB50;
        for (i = 0; i < gSlgWork->fBB0; i++) {
            IzVec_Add(&out.x, &q.x, (s32)bp);
            p = *objs;
            p->fBC = out.x;
            p->fC0 = out.y;
            p->fC4 = out.z;
            p->fC8 = out.w;
            p->fA4 |= 0x02000000;
            p->fB0 |= 0x40;
            p = *objs;
            p->fEC = 0;
            p->fA4 |= 0x02000000;
            p->fB0 |= 0x40;
            ap = a.v;
            for (j = 0; j < 5; j++) {
                {
                Obj803FD180_f46C *vObj803FD180_f46C = (Obj803FD180_f46C *)(*objs);
                SlgUnitSys_AddDamage(owner, arg0->f4C->f90,
                            vObj803FD180_f46C->f90, 0, 1, *ap, lbl_805728C0, lbl_805728C0);
                }
                ap++;
            }
            bp++;
            objs++;
        }
        arg0->f88 = 0;
    }
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4002StateDestroy_ctor(SlgUnitUkikumo4002StateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitUkikumo4002StateDestroy_ctor(SlgUnitUkikumo4002StateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitUkikumo4002StateDestroy_ctor(SlgUnitUkikumo4002StateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitUkikumo4002StateDestroy_ctor(SlgUnitUkikumo4002StateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitUkikumo4002StateDestroy_vtbl);
    v = lbl_805728C0;
    arg0->f10 = p;
    arg0->f34.f0 = (void *)(p + 0x38);
    arg0->f74 = v;
    arg0->f7C = 0;
    arg0->f78 = 0;
    return arg0;
}

void SlgUnitUkikumo4002StateDestroy_Phase2Pre(SlgUnitUkikumo4002StateDestroy *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    f32 var_f1;
    T_fn_80119B6C_obj *obj;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805728C0;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f7C == 0) {
        obj = (void *) SlgUnit_FindFirstAbk((s32)arg0->f4C, 4);
        if (obj != NULL) {
            obj->f104 = 1;
            arg0->f7C = 1;
        }
    }
    if (arg0->f78 == 0 && arg0->f74 > lbl_805728C4) {
        fn_801B2D98(arg0->f4C->f46C, 1, 1);
        arg0->f78 = 1;
    }
}

M2C_UNK SlgUnitUkikumo4002_dtor(S_fn_80119C30_arg0 *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitUkikumo4002StateAtkNormal_dtor(S_fn_80119C30_arg0 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitUkikumo4002StateDestroy_dtor(S_fn_80119C30_arg0 *arg0, s32 arg1) {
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

void SlgUnitUkikumo4002_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumo4002_dtor(struct S_fn_80119C30_arg0 *, s32);
    SlgUnitUkikumo4002_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitUkikumo4002StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumo4002StateAtkNormal_dtor(struct S_fn_80119C30_arg0 *, s32);
    SlgUnitUkikumo4002StateAtkNormal_dtor((void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitUkikumo4002StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitUkikumo4002StateAtkNormal_OnMessage(SlgUnitUkikumo4002StateAtkNormal *, s32);
    SlgUnitUkikumo4002StateAtkNormal_OnMessage(PC_CAST(SlgUnitUkikumo4002StateAtkNormal *) (arg0 - 0x34), arg1);
#else
void SlgUnitUkikumo4002StateAtkNormal_OnMessageThunk(s32 arg0) {
    void SlgUnitUkikumo4002StateAtkNormal_OnMessage();
    SlgUnitUkikumo4002StateAtkNormal_OnMessage(arg0 - 0x34);
#endif
}

void SlgUnitUkikumo4002StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumo4002StateDestroy_dtor(struct S_fn_80119C30_arg0 *, s32);
    SlgUnitUkikumo4002StateDestroy_dtor((void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitUkikumo4003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitUkikumo4003_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitUkikumo4003_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitUkikumo4003_ctor(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805728C0 = 0.0f;  /* 0x805728C0 */
const f32 lbl_805728C4 = 90.0f;  /* 0x805728C4 */

/* data (moved from auto_data/rodata_803BC810.c) */
const F5 lbl_803BD028 = { { 60.0f, 116.0f, 158.0f, 219.0f, 315.0f } };
const V5 lbl_803BD040 = { { { 0.0f, 560.0f, 770.0f, 0.0f }, { 280.0f, 540.0f, 640.0f, 0.0f }, { -225.0f, 550.0f, 690.0f, 0.0f }, { -85.0f, 575.0f, 650.0f, 0.0f }, { 135.0f, 580.0f, 700.0f, 0.0f } } };
