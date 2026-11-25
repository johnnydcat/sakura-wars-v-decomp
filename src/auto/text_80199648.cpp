/* Functions from 0x80199648 to 0x80199E2C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgMain.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnitStateRecover.h"
#include "cpp/SlgUnit.hpp"
#include "cls/S801B69D8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80199718_data: object behind SlgUnitStateRecover_Phase1Pre:actor, SlgUnitStateRecover_Phase1Pre:base, SlgUnitStateRecover_Phase1Pre:current, SlgUnitStateRecover_Phase1Pre:data (+2 more) (inferred from its accesses, s51) */
#define T80199718_data_MEMBERS \
    u8 p0[0xFC]; \
    f32 fFC; \
    u8 p100[0x90]; \
    s32 f190; \
    u32 f194; \
    u8 p198[0x68]; \
    s32 f200; \
    u8 p204[0x1D4]; \
    f32 f3D8; \
    u8 p3DC[0x88]; \
    struct S801B69D8 *f464;
typedef struct T80199718_data { T80199718_data_MEMBERS } T80199718_data;
/* S80199718_list: pointer type inferred from use (tinf): SlgUnitStateRecover_Phase1Pre:list */
#define S80199718_list_MEMBERS \
    u8 p0[0xB4C]; \
    u32 fB4C; \
    void *fB50[1];
typedef struct S80199718_list { S80199718_list_MEMBERS } S80199718_list;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80199718_current T_fn_80199718_current;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_fn_80199718_f50 * f50; \
    u8 p54[0x10]; \
    S80199718_list f64;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
/* the game state words; from 0, one 16-word record per unit kind (word (u32)(kind * 16 + 3): a counter) */
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80199718_current_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x3D0]; \
    void *f464;
struct T_fn_80199718_current { T_fn_80199718_current_MEMBERS };

typedef const void *Arg801A64EC;

void SlgUnitAbk_AttachToUnit(void *, s32, s32);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern SlgMain *gSlgMain;

s32 SlgUnit_IsAbkFinished(const void *, s32);

static inline BOOL Actor_IsOne(T_Obj80405CD0_4C *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

s32 SlgUnit_RemapResId(void *, s32);

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

M2C_UNK fn_801BFED8(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Kill(void *);
#else
M2C_UNK SlgUnitStateBase_Kill();
#endif
M2C_UNK SlgUnitStateBase_Phase4Pre();

void fn_801C02F0(void *,s32);

void SlgUnit_Vibrate(void *,s32);
void SlgUnit_SavePosition(void *);
M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);

typedef void ActorDeltaReturn;
ActorDeltaReturn SlgUnit_ApplyPendingDeltas(Obj80406E20V *);

M2C_UNK SlgUnit_StopVibration(s32);

#include "cls/Variant.h"

void SlgUnitStateBase_Phase3Pre(s32);

M2C_UNK IzFree(void *, M2C_UNK);

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateBase_ctor();
#endif

static void fn_80197728(SlgUnitStateRecover *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
#ifdef TARGET_PC
M2C_UNK SlgUnitStateRecover_dtor(s32, s32);
#else
M2C_UNK SlgUnitStateRecover_dtor(s32);
#endif
#ifdef TARGET_PC
void SlgUnitStateRecover_Kill(void *arg0);
#else
void SlgUnitStateRecover_Kill(void);
#endif
void SlgUnitStateRecover_Slot4C(SlgUnitStateRecover *arg0);
void SlgUnitStateRecover_Phase1Pre(SlgUnitStateRecover *arg0);
void SlgUnitStateRecover_Phase3Pre(void *arg0);
#ifdef TARGET_PC
void SlgUnitStateRecover_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateRecover_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateRecover_vtbl[22] = {
    0, 0, &SlgUnitStateRecover_dtor, &SlgUnitStateRecover_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateRecover_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateRecover_Kill, 0, 0,
    &SlgUnitStateRecover_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateRecover_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405CD0 size 0x58 */

#ifdef TARGET_PC
void *SlgUnitStateRecover_ctor(SlgUnitStateRecover *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitStateRecover_ctor(SlgUnitStateRecover *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateBase_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateBase_ctor();
#endif
    arg0->f10 = SlgUnitStateRecover_vtbl;
    arg0->f34 = &SlgUnitStateRecover_vtbl[14];
    arg0->f0 = 0x52564352;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0.0f;
    arg0->f6C = 0;
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitStateRecover_Kill(void *arg0) {
#else
void SlgUnitStateRecover_Kill(void) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_Kill(void *);
#else
    M2C_UNK SlgUnitStateBase_Kill();
#endif

#ifdef TARGET_PC
    SlgUnitStateBase_Kill(arg0);
#else
    SlgUnitStateBase_Kill();
#endif
}

M2C_UNK SysRequestAdvSE(s32, s32, s32);
void SlgUnitStateRecover_Slot4C(SlgUnitStateRecover *arg0) {
    SlgUnit_StopVibration((s32)arg0->f4C);
    if (arg0->f64 != 0) {
        SysRequestAdvSE(0x1B, 0, 0);
    }
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x24);
}

typedef struct T_fn_80199718_f50 {
    u8 pad0[0x250];
    s16 f250;
} T_fn_80199718_f50;


void SlgUnitStateRecover_Phase1Pre(SlgUnitStateRecover *arg0) {
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    M2C_UNK fn_801A64EC(void *, s32);
    f32 GnuValue_GetFloat(s32);
    s32 SlgUnit_CreateStatusGauge(void *);
    void SlgUnitStatusGauge_Stop(void *);
    void SlgUnitStatusGauge_Start(void *);
    s32 SlgUnitStatusGauge_IsSettled(void *);
    void *SlgUnit_CreateAbkFromDesc(void *, void *, s32, s32);
    void SlgUnitAbk_AttachToUnit(void *, s32, s32);
    s32 SlgGetCooperationId(s32, s32);
    void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK ScrWriteFlag(s32, s32, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FFBC *gSlgWork;
    extern SlgMain *gSlgMain;
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    
    S80199718_list *list;
    T80199718_data *data;
    T_Obj80405CD0_4C *who;
    Obj80405F50_f9C *self;
    struct {u32 value;} i;
    T80199718_data *actor;
    T_fn_80199718_current *current;
    s32 ok;
    s32 id;
    f32 offset;
 f32 adjustment;
    Variant b, a;
    s32 base;
    s32 value;
 s32 finalValue;
    VariantObj *obj;
    BOOL inRange;

    IzTask_Phase1Pre();
    if (arg0->f48 & 3) {
        return;
    }
    data = (T80199718_data *)gSlgWork->f50;
    list = &gSlgWork->f64;
    switch (arg0->f60) {
    case 0:
        arg0->f4C->fA0 += data == NULL ? 0 : data->f200;
        SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x13, 0, -1);
        fn_801C02F0(arg0->f4C, 5);
        if (!(arg0->f48 & 0x21)) {
            offset = arg0->f4C->f70 + GnuValue_GetFloat(fn_801A64EC(arg0->f4C, 4));
            for (i.value = 0; i.value < list->fB4C; i.value++) {
                actor = (T80199718_data *)list->fB50[i.value];
                SlgUnit_CreateStatusGauge(actor);
                if (actor->f464 != NULL) {
                    SlgUnitStatusGauge_Stop(actor->f464);
                }
                actor->f3D8 += offset;
                SlgUnit_ApplyPendingDeltas((Obj80406E20V *)actor);
            }
        }
        arg0->f4C->fA4 |= 1;
        fn_801BFED8(arg0->f4C, arg0->f4C->f7E);
        adjustment = -gSlgWork->f50->f250;
 arg0->f4C->f3DC += adjustment;
        SlgUnit_ApplyPendingDeltas((Obj80406E20V *)arg0->f4C);
        SlgUnit_SavePosition(arg0->f4C);
        ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x23);
        arg0->f6C = 0;
        arg0->f60++;
    case 1:
        if (!(arg0->f48 & 0x21)) {
            current = (T_fn_80199718_current *)((list->fB50[arg0->f6C]));
            if (!(arg0->f48 & 9)) {
                s32 animId;
                who = arg0->f4C;
                if (who->f21C == NULL) {
                    animId = 0;
                } else {
                    u32 idx = SlgUnit_RemapResId(who, 0x13);
                    GnuMdlInfo *tbl = who->f21C;
                    GnuMdlInfo_entry *e;
                    if (idx >= tbl->f18->f8) {
                        e = 0;
                    } else {
                        e = &tbl->f1C[idx];
                    }
                    if (e != 0) {
                        if (e->f9 == 0) {
                            animId = 0;
                        } else {
                            animId = e->f4;
                        }
                    } else {
                        animId = 0;
                    }
                }
                actor = (T80199718_data *)SlgUnit_CreateAbkFromDesc(arg0->f4C, (void *)animId, 0x13, 0);
                if (actor != NULL) {
                    SlgUnitAbk_AttachToUnit(actor, current->f90, -1);
                    actor->fFC = 0.0f;
                }
            }
            if (current->f464 != NULL) {
                SlgUnitStatusGauge_Start(current->f464);
            }
            if (!(arg0->f48 & 0x11)) {
                SlgSound_Play((s32)(gSlgMain != NULL ? gSlgMain->f9C : (Obj80405F50_f9C *)NULL)->f48, 0x14, 0, 1, -1, 0.0f);
            }
            if (!(arg0->f48 & 0x101)) {
                SlgUnit_Vibrate(arg0->f4C, 2);
            }
            if ((void *)current == arg0->f4C) {
                ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x25);
            }
        }
        {
            T_Obj80405CD0_4C *p = arg0->f4C;
            s32 kind = p->f94;
            if (gSlgFlag->uw[(u32)(kind * 16 + 3)] < data->f194) {
                inRange = 0;
                if (2 <= kind) { if (7 > kind) inRange = 1; }
                if (inRange) {
                    s32 kind2;
                    SlgUnit *other = (SlgUnit *)((list->fB50[arg0->f6C]));
                    if ((void *)p != other) {
                        inRange = 0;
                        kind2 = other->f94;
                        if (2 <= kind2) { if (7 > kind2) inRange = 1; }
                        if (inRange) {
                            id = SlgGetCooperationId(kind, other->f94);
                            if (id >= 0) {
                                base = data->f190;
                                ScrReadFlag(&a, 1, id);
                                if (a.type == 0) value = a.value.i;
                                else if (a.type == 1) value = (s32)a.value.f;
                                else value = 0;
                                if (&a.obj != NULL) { obj = a.obj_r; if (obj && --obj->f8 == 0) IzFree(obj, 0); }
                                b.obj = NULL; b.value.i = base + value; b.type = 0;
                                ScrWriteFlag(1, id, &b);
                                if (&b.obj != NULL) { obj = b.obj_r; if (obj && --obj->f8 == 0) IzFree(obj, 0); }
                                arg0->f64 = 1;
                            }
                        }
                    }
                }
            }
        }
        arg0->f68 = 40.0f;
        arg0->f60++;
    case 2:
        arg0->f68 -= ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : gSlgRoot->f50);
        if (arg0->f68 > 0.0f) {
            return;
        }
        if (!(arg0->f48 & 0x21)) {
            if ((list->fB50[arg0->f6C]) == arg0->f4C) {
                ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x26);
            }
        }
        if (++arg0->f6C < list->fB4C) {
            arg0->f60 = 1;
            return;
        }
        arg0->f60++;
    case 3:
        {
            T_lbl_8056FF68 *stats = gSlgFlag;
            s32 kind = arg0->f4C->f94;
            if (stats->w[(u32)(kind * 16 + 3)] < data->f194) {
                inRange = 0;
                if (2 <= kind) { if (7 > kind) inRange = 1; }
                if (inRange && arg0->f64 != 0 && lbl_8056FF6C == 0) {
                    stats->w[(u32)(kind * 16 + 3)]++;
                }
            }
        }
        arg0->f60++;
    case 4:
        ok = 1;
        for (i.value = 0; i.value < list->fB4C; i.value++) {
            data = (T80199718_data *)list->fB50[i.value];
            if (data->f464 != NULL && SlgUnitStatusGauge_IsSettled(data->f464) == 0 && SlgUnit_IsAbkFinished(data, 0x13) == 0) {
                ok = 0;
                break;
            }
        }
        if (ok && SlgUnit_IsAbkFinished(arg0->f4C, 0x13)) {
            if (!Actor_IsOne(arg0->f4C)) {
                T_Obj80405CD0_4C *p = arg0->f4C;
                self = (Obj80405F50_f9C *)p->f1A8;
                if (!(self->f48 == 0 ? 1 : (p->fB0 & 0x80000000))) {
                    return;
                }
            }
            finalValue = arg0->f4C->f3B8;
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f3C = finalValue;
            }
            fn_801C04AC(arg0->f4C, 0, 0);
            fn_801BFC14((s32)arg0->f4C);
        }
        break;
    }
}

void SlgUnitStateRecover_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre((long)arg0);
 if (arg0) return;
}

#ifdef TARGET_PC
void SlgUnitStateRecover_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnitStateRecover_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateRecover_dtor(s32, s32);
#else
    M2C_UNK SlgUnitStateRecover_dtor(s32);
#endif
#ifdef TARGET_PC
    SlgUnitStateRecover_dtor(arg0 - offsetof(SlgUnitStateRecover, f34), arg1); /* PC: r4 passed through */
#else
    SlgUnitStateRecover_dtor(arg0 - offsetof(SlgUnitStateRecover, f34));
#endif
}

extern const char SlgSoundStrings[];

s32 SlgGetCooperationId(s32 arg0, s32 arg1);

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

} /* extern "C" */
