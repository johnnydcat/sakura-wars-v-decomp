/* Functions from 0x80101978 to 0x80102848, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cpp/SlgUnit.hpp"
#include "cls/S801B69D8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80101E0C_r: first parameter of object behind SlgUnitGaran1004_CreateState:r, SlgUnitGaran1004StateRecover_ctor:arg0, SlgUnitGaran1004StateRecover_Phase1Pre:temp_r3, SlgUnitGaran1004StateRecover_Phase1Pre:temp_r3_11 (+2 more) (inferred from its accesses, s51), object behind fn_801024F8:arg1 (inferred from its accesses, s51) */
#define T80101E0C_r_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    u8 p6E[0x26]; \
    s32 f94; \
    u8 p98[0xEC]; \
    s32 f184; \
    u8 p188[0x250]; \
    f32 f3D8; \
    u8 p3DC[0x88]; \
    S801B69D8 *f464;
typedef struct T80101E0C_r { T80101E0C_r_MEMBERS } T80101E0C_r;
/* S80101978: first parameter of SlgUnitGaran1004_PickLowerHp */
#define S80101978_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S80101978 { S80101978_MEMBERS } S80101978;
/* SlgUnitGaran1004StateRecover: vtable SlgUnitGaran1004StateRecover_vtbl (auto/text_80101978.c) */
#define Obj803FA46C_MEMBERS \
    u8 p0[0x4C]; \
    SlgFreeCursorUnit *f4C; \
    u8 p50[0x20]; \
    T80101E0C_r *f70; \
    s32 f74; \
    s32 f78;
typedef struct SlgUnitGaran1004StateRecover { Obj803FA46C_MEMBERS } SlgUnitGaran1004StateRecover;
/* SlgUnitGaran1004: vtable SlgUnitGaran1004_vtbl (auto/text_80101978.c) */
#define Obj803FA4C0_MEMBERS \
    u8 p0[0x8C]; \
    struct Obj803FA4C0_f8C *f8C; \
    u8 p90[0x14]; \
    u32 fA4; \
    u8 pA8[0x174]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x24C]; \
    struct Obj803FA4C0_f46C *f46C; \
    u8 p470[0x5C]; \
    s32 f4CC;
typedef struct SlgUnitGaran1004 { Obj803FA4C0_MEMBERS } SlgUnitGaran1004;
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FA4C0_f8C Obj803FA4C0_f8C;
typedef struct Obj803FA4C0_f46C Obj803FA4C0_f46C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
#define Obj803FA4C0_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FA4C0_f8C { Obj803FA4C0_f8C_MEMBERS };
#define Obj803FA4C0_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FA4C0_f46C { Obj803FA4C0_f46C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x200]; \
    s32 f200; \
    u8 p204[0x4C]; \
    s16 f250;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };

extern void *SlgUnitGaran1004Thinker_vtbl[];
extern void *SlgUnitGaran1004StateRecover_vtbl[];
extern void *SlgUnitGaran1004_vtbl[];

extern T_lbl_8056FFBC *gSlgWork;

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

extern T_lbl_8056FF88 *gSlgMain;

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

M2C_UNK fn_801BFC14(s32);

s32 SlgThinkCtrl_CreateThink(void);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

void *SlgUnitGaran1004_PickLowerHp(S80101978 *arg0, S80101978 *arg1) {
    f32 IzItoF(s32);
            
    f32 f30;
    f32 f29;
    f32 f31;
    s16 t;

    f30 = -1.0f;
    f29 = f30;
    if (arg0 != NULL) {
        if (arg0->f6C <= 0) {
            f30 = 0.0f;
        } else {
            t = arg0->f6E;
            f31 = IzItoF(arg0->f6C);
            f30 = IzItoF(t) / f31;
            if (f30 > 1.0f) {
                f30 = 1.0f;
            }
            if (f30 < 0.0f) {
                f30 = 0.0f;
            }
        }
    }
    if (arg1 != NULL) {
        if (arg1->f6C <= 0) {
            f29 = 0.0f;
        } else {
            t = arg1->f6E;
            f31 = IzItoF(arg1->f6C);
            f29 = IzItoF(t) / f31;
            if (f29 > 1.0f) {
                f29 = 1.0f;
            }
            if (f29 < 0.0f) {
                f29 = 0.0f;
            }
        }
    }
    if (f30 > 0.0f && f29 > 0.0f) {
        if (f30 < f29) {
            return arg0;
        }
        return arg1;
    }
    if (f30 > 0.0f && f29 < 0.0f) {
        return arg0;
    }
    if (f29 > 0.0f && f30 < 0.0f) {
        return arg1;
    }
    return NULL;
}

s32 SlgUnitGaran1004_SelectRecoverTarget(void) {
    s32 SlgUnits_FindByCharId(s32, s32, s32);
    f32 IzItoF(s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
            
    f32 ratio;
    f32 denom;
    s16 t;
    void *obj;
    S80101978 *actor;

    if (gSlgFlag->f0 == 0) {
        actor = (S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3F0, 0);
        if (actor == NULL) {
            actor = (S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3E8, 0);
        }
    } else {
        actor = (S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3F5, 0);
        if (actor != NULL) {
            if (actor->f6C <= 0) {
                ratio = 0.0f;
            } else {
                t = actor->f6E;
                denom = IzItoF(actor->f6C);
                ratio = IzItoF(t) / denom;
                if (ratio > 1.0f) {
                    ratio = 1.0f;
                }
                if (ratio < 0.0f) {
                    ratio = 0.0f;
                }
            }
        }
        obj = SlgUnitGaran1004_PickLowerHp(actor, (S80101978 *)NULL);
        obj = SlgUnitGaran1004_PickLowerHp((S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3F0, 0), (S80101978 *)obj);
        obj = SlgUnitGaran1004_PickLowerHp((S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3EA, 0), (S80101978 *)obj);
        obj = SlgUnitGaran1004_PickLowerHp((S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3F3, 0), (S80101978 *)obj);
        obj = SlgUnitGaran1004_PickLowerHp((S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3EF, 0), (S80101978 *)obj);
        obj = SlgUnitGaran1004_PickLowerHp((S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3F1, 0), (S80101978 *)obj);
        obj = SlgUnitGaran1004_PickLowerHp((S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3F2, 0), (S80101978 *)obj);
        obj = SlgUnitGaran1004_PickLowerHp((S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3E9, 0), (S80101978 *)obj);
        actor = (S80101978 *)SlgUnitGaran1004_PickLowerHp((S80101978 *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3EC, 0), (S80101978 *)obj);
    }
    if (actor->f6C <= 0) {
        ratio = 0.0f;
    } else {
        t = actor->f6E;
        denom = IzItoF(actor->f6C);
        ratio = IzItoF(t) / denom;
        if (ratio > 1.0f) {
            ratio = 1.0f;
        }
        if (ratio < 0.0f) {
            ratio = 0.0f;
        }
    }
    if (ratio > 0.949999988f) {
        actor = (S80101978 *)NULL;
    }
    return (s32) actor;
}

/* T_fn_80101D5C_arg0: what arg0 of SlgUnitGaran1004_ctor points to */
typedef struct T_fn_80101D5C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_80101D5C_arg0;
#ifdef TARGET_PC
void *SlgUnitGaran1004_ctor(T_fn_80101D5C_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 passed through to SlgUnit_ctor */
#else
void *SlgUnitGaran1004_ctor(T_fn_80101D5C_arg0 *arg0) {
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
    arg0->f10 = SlgUnitGaran1004_vtbl;
    arg0->f34 = &SlgUnitGaran1004_vtbl[14];
    arg0->f4CC = -1;
    return arg0;
}

void *SlgUnitGaran1004_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = SlgUnitGaran1004Thinker_vtbl;
        temp_r3->f34 = &SlgUnitGaran1004Thinker_vtbl[14];
    }
    return temp_r3;
}

#ifdef TARGET_PC
struct T_fn_80101FCC_arg0;
#endif
s32 SlgUnitGaran1004_CreateState(SlgUnitGaran1004 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *gSlgWork;
    void *GnkTask_New(s32);
    void *SlgUnitGaran1004StateRecover_ctor(struct T_fn_80101FCC_arg0 *, SlgUnitGaran1004 *, s32, s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    s32 old;
    s32 var_r4;
    u32 idx;
    GnuMdlInfo *tbl;
    GnuMdlInfo_entry *entry;
    T_fn_80101FCC_arg0 *r;

    old = arg0->f4CC;
    if (arg0->f8C->f4 == arg0 && gSlgWork->f10 != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9 || arg1 == 11) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (old != arg0->f4CC) {
        if (old >= 0) {
            SlgUnit_DeleteAbk((s32)arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                idx = SlgUnit_RemapResId(arg0, 0x43);
                tbl = arg0->f21C;
                if (idx >= tbl->f18->f8) {
                    entry = 0;
                } else {
                    entry = &tbl->f1C[idx];
                }
                if (entry != NULL) {
                    if (entry->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = entry->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            r = (T_fn_80101FCC_arg0 *)SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2B5C, 1);
            if (r != NULL) {
                SlgUnitAbk_AttachToUnit(r, arg0->f46C->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 11:
        r = (T_fn_80101FCC_arg0 *)GnkTask_New(0x7C);
        if (r != NULL) {
            return (s32) SlgUnitGaran1004StateRecover_ctor(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    case 5:
        arg0->fA4 &= ~3;
        break;
    }
    return 0;
}

/* T_fn_80101FCC_arg0: what arg0 of SlgUnitGaran1004StateRecover_ctor points to */
typedef struct T_fn_80101FCC_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; u8 p4C[0x24]; s32 f70; s32 f74; s32 f78; } T_fn_80101FCC_arg0;
void *SlgUnitGaran1004StateRecover_ctor(T_fn_80101FCC_arg0 *arg0, SlgUnitGaran1004 *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateRecover_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateRecover_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnitStateRecover_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through per asm */
#else
    SlgUnitStateRecover_ctor(arg0);
#endif
    arg0->f10 = SlgUnitGaran1004StateRecover_vtbl;
    arg0->f34 = &SlgUnitGaran1004StateRecover_vtbl[14];
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f78 = 0;
    arg0->f48 |= 0x22;
    return arg0;
}

void SlgUnitGaran1004StateRecover_Kill(SlgUnitGaran1004StateRecover *arg0) {
    M2C_UNK SlgUnitStateRecover_Kill(void *);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x4E20);
    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x4E21);
    SlgUnitStateRecover_Kill(arg0);
}

#ifdef TARGET_PC
struct T_fn_80102468_arg1;
#endif
void SlgUnitGaran1004StateRecover_Phase1Pre(SlgUnitGaran1004StateRecover *arg0) {
#ifdef TARGET_PC
M2C_UNK SlgUnits_FindByCharId(s32, s32, s32); M2C_UNK fn_801B4074(s32,s32,s32,s32); s32 fn_80102468(s32,struct T_fn_80102468_arg1*); s32 fn_801024F8(s32,T80101E0C_r*); f32 IzItoF(s32);
#else
M2C_UNK SlgUnits_FindByCharId(s32, s32, s32); M2C_UNK fn_801B4074(s32,s32,s32,s32); s32 fn_80102468(s32,void*); s32 fn_801024F8(s32,void*); f32 IzItoF(s32);
#endif
void SlgUnitStateRecover_Phase1Pre(void*); void SlgUnit_CreateStatusGauge(void*);void SlgUnit_ApplyPendingDeltas(void*);void SlgUnitStatusGauge_Start(void*);
s32 SlgUnitStatusGauge_IsSettled(void*);void fn_801C04AC(void*,s32,s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32); M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);
void SlgUnit_DeleteStatusGauge(void*);

extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FF68 *gSlgFlag;
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    SlgFreeCursorUnit *temp_r29;
    SlgFreeCursorUnit *temp_r29_2;
    Obj803FA4C0_f46C *temp_r30;
    T80101E0C_r *temp_r3;
    Obj80406E20V *temp_r3_10;
    T80101E0C_r *temp_r3_11;
    Obj80406E20V *temp_r3_12;
    SlgFreeCursorUnit *temp_r3_4;
    T_lbl_8056FFBC_f50 *temp_r3_5;
    SlgFreeCursorUnit *temp_r3_6;
    T80101E0C_r *temp_r3_7;
    SlgFreeCursorUnit *temp_r3_8;
    SlgFreeCursorUnit *temp_r3_9;
    T_lbl_8056FFBC_f50 *temp_r4;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo *temp_r5_2;
    GnuMdlInfo_entry *var_r3;
    GnuMdlInfo_entry *var_r3_2;
    T_lbl_8056FF88_f9C *var_r3_3;

    SlgUnitStateRecover_Phase1Pre(arg0);
    temp_r30 = (Obj803FA4C0_f46C *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x3E8, 0);
    temp_r0 = arg0->f74;
    switch (temp_r0) {                              /* irregular */
    case 0:
        temp_r3 = (T80101E0C_r *)SlgUnitGaran1004_SelectRecoverTarget();
        arg0->f70 = temp_r3;
        if (temp_r3 != NULL) {
            arg0->f74 = 1;
        } else { arg0->f74=3; return; }
        case 1:
            temp_r29 = arg0->f4C;
            if (temp_r29->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3_2 = SlgUnit_RemapResId(temp_r29, 0x13);
                temp_r5 = (GnuMdlInfo *)temp_r29->f21C;
                if (temp_r3_2 >= (u32) temp_r5->f18->f8) {
                    var_r3 = 0;
                } else {
                    var_r3 = &temp_r5->f1C[temp_r3_2];
                }
                if (var_r3 != NULL) {
                    if ((s32) var_r3->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            if (var_r4 != 0) {
                if ((temp_r3 = (T80101E0C_r *)SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r4, 0x4E20, 0)) != 0) {
                    SlgUnitAbk_AttachToUnit(temp_r3, temp_r30->f90, -1);
                    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2B5C);
                    temp_r29_2 = arg0->f4C;
                    if (temp_r29_2->f21C == NULL) {
                        var_r4_2 = 0;
                    } else {
                        temp_r3_3 = SlgUnit_RemapResId(temp_r29_2, 0x44);
                        temp_r5_2 = (GnuMdlInfo *)temp_r29_2->f21C;
                        if (temp_r3_3 >= (u32) temp_r5_2->f18->f8) {
                            var_r3_2 = 0;
                        } else {
                            var_r3_2 = &temp_r5_2->f1C[temp_r3_3];
                        }
                        if (var_r3_2 != NULL) {
                            if ((s32) var_r3_2->f9 == 0) {
                                var_r4_2 = 0;
                            } else {
                                var_r4_2 = var_r3_2->f4;
                            }
                        } else {
                            var_r4_2 = 0;
                        }
                    }
                    temp_r3 = (T80101E0C_r *)SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r4_2, 0x4E21, 1);
                    SlgUnitAbk_AttachToUnit(temp_r3, temp_r30->f90, -1);
#ifdef TARGET_PC
                    fn_801B4074((s32)arg0->f4C, 0x4E20, fn_80102468((s32)arg0, (struct T_fn_80102468_arg1 *)arg0->f70), 1);
#else
                    fn_801B4074((s32)arg0->f4C, 0x4E20, fn_80102468((s32)arg0, arg0->f70), 1);
#endif
                    fn_801B4074((s32)arg0->f4C, 0x4E21, fn_801024F8((s32)arg0, arg0->f70), 1);
                    temp_r3_4 = arg0->f4C;
                    fn_801BFED8(temp_r3_4, temp_r3_4->f7E);
                    if (gSlgMain != NULL) {
                        var_r3_3 = gSlgMain->f9C;
                    } else {
                        var_r3_3 = 0;
                    }
                    SlgSound_Play(var_r3_3->f48, 0x14, 0, 1, -1, 0.0f);
                    arg0->f74 = 2;
                    arg0->f78 = 0;
                }
            case 2:
                temp_r0_2 = arg0->f78 + 1;
                arg0->f78 = temp_r0_2;
                if (temp_r0_2 > 0x14) {
                    temp_r3_5 = gSlgWork->f50;
                    if (temp_r3_5 == NULL) {
                        var_r4_3 = 0;
                    } else {
                        var_r4_3 = temp_r3_5->f200;
                    }
                    temp_r3_6 = arg0->f4C;
                    temp_r3_6->fA0 += var_r4_3;
                    temp_f31 = IzItoF(arg0->f70->f6C);
 temp_f31 *= 0.25f;
                    SlgUnit_CreateStatusGauge(arg0->f70);
                    temp_r3_7 = arg0->f70;
                    temp_r3_7->f3D8 = (f32) (temp_r3_7->f3D8 + temp_f31);
                    SlgUnit_ApplyPendingDeltas(arg0->f70);
                    SlgUnitStatusGauge_Start(arg0->f70->f464);
                    arg0->f74 = 3;
                    temp_r3_8 = arg0->f4C;
                    temp_r3_8->fA4 = (s32) (temp_r3_8->fA4 | 1);
                    temp_r3_9 = arg0->f4C;
                    temp_r4 = gSlgWork->f50;
                    temp_f1 = (f32) -temp_r4->f250;
                    temp_r3_9->f3DC += temp_f1;
                    SlgUnit_ApplyPendingDeltas(arg0->f4C);
                    temp_r3_10 = (Obj80406E20V *)arg0->f4C;
                    
temp_r3_10->m8019A3D0(0x23);

                case 3:
                    temp_r3_11 = arg0->f70;
                    if (temp_r3_11 != NULL) {
                        if (((s32) temp_r3_11->f464 == 0) || (SlgUnitStatusGauge_IsSettled(temp_r3_11->f464) != 0)) {
                            SlgUnit_DeleteStatusGauge(arg0->f70);
                            goto block_43;
                        }
                    } else {
block_43:
                        temp_r3_12 = (Obj80406E20V *)arg0->f4C;
                        
temp_r3_12->m8019A3D0(0x24);

                        temp_r0 = arg0->f4C->f3B8;
                        if ((s32) lbl_8056FF6C == 0) {
                            gSlgFlag->f3C = temp_r0;
                        }
                        fn_801C04AC(arg0->f4C, 0, 0);
                        fn_801BFC14((s32)arg0->f4C);
                        arg0->f74 = 4;
                    }
                }
            }
            return;

    }
}

typedef struct T_fn_80102468_arg1 {
    u8 pad0[0x94];
    s32 f94;
} T_fn_80102468_arg1;
s32 fn_80102468(s32 arg0, T_fn_80102468_arg1 *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    switch (arg1->f94) {
    case 1000:
    case 1008:
        return 700;
    case 1002:
        return 710;
    case 1003:
    case 1011:
        return 720;
    case 1005:
        return 730;
    case 1007:
        return 740;
    case 1009:
        return 750;
    case 1010:
        return 760;
    case 1001:
        return 770;
    case 1004:
        return 780;
    case 1013:
        return 790;
    default:
        return 0;
    }
}

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
s32 fn_801024F8(s32 arg0, T80101E0C_r *arg1) {
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    extern const Vec4 lbl_803BC950;

    Vec4 q;

    if (arg1 == NULL) {
        return 0;
    }
    *(Vec4Words *)&q = *(Vec4Words *)&lbl_803BC950;
    if (arg1->f184 != 0) {
        IzMtx_MultVecRot(&q, ((void *)arg1->f184), &q);
    }
    switch (arg1->f94) {
    case 1000:
    case 1008:
        return 0x2BC;
    case 1002:
        return 0x2C6;
    case 1003:
    case 1011:
        return 0x2D0;
    case 1005:
        return 0x2DA;
    case 1001:
        return 0x302;
    case 1004:
        return 0x30C;
    case 1007:
    case 1009:
    case 1010:
    case 1013:
        if (arg1->f184 == 0 || q.z > 0.800000012f) {
            return 0x2E4;
        }
        if (q.x > 0.800000012f) {
            return 0x2EE;
        }
        if (q.x < -0.800000012f) {
            return 0x2F8;
        }
        return 0x316;
    default:
        return 0x30C;
    }
}

s32 SlgUnitGaran1004Thinker_EvaluateTarget(s32 arg0, s32 arg1, s32 arg2);
s32 SlgUnitGaran1004_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitGaran1004StateRecover_dtor(SlgUnit *arg0, s32 arg1);
void * SlgUnitGaran1004Thinker_dtor(SlgUnit *arg0, s32 arg1);
void SlgUnitGaran1004_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitGaran1004StateRecover_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGaran1004StateRecover_dtorThunk(s32 arg0);
#endif
void SlgUnitGaran1004Thinker_dtorThunk(s32 arg0, s32 arg1);

M2C_UNK SlgUnit_SlotB0(void *);

extern void SlgUnitStateRecover_Slot4C();
extern void SlgUnitStateRecover_Phase3Pre();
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
extern void SlgUnitStateBase_Phase4Pre();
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
extern void SlgThinkCtrl_GetThinkCost();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitGaran1004Thinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1004Thinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1004Thinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgThinkCtrl_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgUnitGaran1004Thinker_EvaluateTarget };
void *SlgUnitGaran1004StateRecover_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1004StateRecover_dtor, (void *)SlgUnitGaran1004StateRecover_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateRecover_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitGaran1004StateRecover_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1004StateRecover_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateRecover_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitGaran1004_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1004_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1004_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGaran1004_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitGaran1004_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

s32 SlgUnitGaran1004Thinker_EvaluateTarget(s32 arg0, s32 arg1, s32 arg2) {
    s32 SlgUnitGaran1004_SelectRecoverTarget();
#ifdef TARGET_PC
    s32 SlgThinkCtrl_EvaluateTarget(s32, s32, s32);
#else
    s32 SlgThinkCtrl_EvaluateTarget();
#endif
    s32 temp_r3;

    if (arg2 == 0) {
        temp_r3 = SlgUnitGaran1004_SelectRecoverTarget();
        return ((s32) ~((temp_r3 - arg1) | (arg1 - temp_r3)) >> 0x1F) & 0x64;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_EvaluateTarget(arg0, arg1, arg2); /* PC: r3-r5 passed through per asm */
#else
    return SlgThinkCtrl_EvaluateTarget();
#endif
}

s32 SlgUnitGaran1004_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitGaran1004StateRecover_dtor(SlgUnit *arg0, s32 arg1) {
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

void *SlgUnitGaran1004Thinker_dtor(SlgUnit *arg0, s32 arg1) {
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

void SlgUnitGaran1004_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1004_dtor(SlgUnit *, s32);
    SlgUnitGaran1004_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitGaran1004StateRecover_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitGaran1004StateRecover_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitGaran1004StateRecover_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitGaran1004StateRecover_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitGaran1004StateRecover_dtor)(arg0 - 0x34);
#endif
}

void SlgUnitGaran1004Thinker_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitGaran1004Thinker_dtor(SlgUnit *, s32);
    SlgUnitGaran1004Thinker_dtor((SlgUnit *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitIwaA_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitIwaA_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitIwaA_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitIwaA_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitIwaA_ctor(void *arg0);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindByCharId(s32, s32, s32);

extern const Vec4 lbl_803BC950 = { 0.0f, 0.0f, 1.0f, 0.0f };

} /* extern "C" */
