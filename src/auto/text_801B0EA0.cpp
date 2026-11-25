/* Functions from 0x801B0EA0 to 0x801B2EB4, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/GnuMdlInfo.h"
#include "cls/S800F4BA8.h"
#include "cls/S801B0EA0.h"
#include "cls/S801B27DC.h"
#include "cls/SlgUnit.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/ScrProcess.h"
#include "cls/HyBase.h"
#include "cls/S80175A60.h"
#include "cls/S8019F284.h"
#include "cls/S80362BB0.h"
#include "cpp/SlgUnit.hpp"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_S_Actor_ListAt_801B0EA0_220: what S_Actor_ListAt_801B0EA0.f220 points to (struct conversion, step 5) */
#define T_S_Actor_ListAt_801B0EA0_220_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    s32 *f58;
typedef struct T_S_Actor_ListAt_801B0EA0_220 { T_S_Actor_ListAt_801B0EA0_220_MEMBERS } T_S_Actor_ListAt_801B0EA0_220;
/* S_Actor_ListAt_801B0EA0: first parameter of Actor_ListAt */
#define S_Actor_ListAt_801B0EA0_MEMBERS \
    u8 p0[0x220]; \
    struct T_S_Actor_ListAt_801B0EA0_220 *f220;
typedef struct S_Actor_ListAt_801B0EA0 { S_Actor_ListAt_801B0EA0_MEMBERS } S_Actor_ListAt_801B0EA0;
/* T_S_Actor_MotionRes_801B0EA0_21C: what S_Actor_MotionRes_801B0EA0.f21C points to (struct conversion, step 5) */
#define T_S_Actor_MotionRes_801B0EA0_21C_MEMBERS \
    u8 p0[0x18]; \
    struct GnuMdlInfo_f18 *f18; \
    u8 *f1C;
typedef struct T_S_Actor_MotionRes_801B0EA0_21C { T_S_Actor_MotionRes_801B0EA0_21C_MEMBERS } T_S_Actor_MotionRes_801B0EA0_21C;
/* S_Actor_MotionRes_801B0EA0: first parameter of Actor_MotionRes */
#define S_Actor_MotionRes_801B0EA0_MEMBERS \
    u8 p0[0x21C]; \
    struct T_S_Actor_MotionRes_801B0EA0_21C *f21C;
typedef struct S_Actor_MotionRes_801B0EA0 { S_Actor_MotionRes_801B0EA0_MEMBERS } S_Actor_MotionRes_801B0EA0;
/* S_Motion_Part_801B0EA0: first parameter of Motion_Part */
#define S_Motion_Part_801B0EA0_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_801B1148_entry *f4; \
    u8 p8[0x1]; \
    u8 f9;
typedef struct S_Motion_Part_801B0EA0 { S_Motion_Part_801B0EA0_MEMBERS } S_Motion_Part_801B0EA0;
/* S_Motion_Seg_801B0EA0: first parameter of Motion_Seg */
#define S_Motion_Seg_801B0EA0_MEMBERS \
    struct T_fn_801B1148_seg *f0; \
    u8 p4[0x4]; \
    u8 f8;
typedef struct S_Motion_Seg_801B0EA0 { S_Motion_Seg_801B0EA0_MEMBERS } S_Motion_Seg_801B0EA0;
#define S_Motion_SegApplyFloats_801B0EA0_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x1C]; \
    u32 fB0; \
    u8 pB4[0xCC]; \
    void *f180; \
    u8 p184[0x24]; \
    HyObject *f1A8; \
    struct T_fn_801B1148_slot *f1AC; \
    u32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    struct S_Motion_SegApplyFloats_801B0EA0_f1BC *f1BC; \
    u32 f1C0; \
    f32 f1C4; \
    f32 f1C8; \
    f32 f1CC; \
    f32 f1D0; \
    u8 p1D4[0x4]; \
    f32 f1D8; \
    s32 f1DC; \
    u8 p1E0[0x3C]; \
    u32 f21C; \
    u8 p220[0x18]; \
    u8 *f238; \
    u8 p23C[0x1B0]; \
    void *f3EC; \
    u8 p3F0[0x7C]; \
    void *f46C;
typedef struct S_Motion_SegApplyFloats_801B0EA0 { S_Motion_SegApplyFloats_801B0EA0_MEMBERS } S_Motion_SegApplyFloats_801B0EA0;
/* S801B28A4: first parameter of SlgUnit_RestoreMotion */
#define S801B28A4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0xF4]; \
    void *f1A8; \
    u8 p1AC[0x1C]; \
    f32 f1C8; \
    u8 p1CC[0x4]; \
    f32 f1D0; \
    u8 p1D4[0xC]; \
    s32 f1E0; \
    u8 p1E4[0x4]; \
    s32 f1E8;
typedef struct S801B28A4 { S801B28A4_MEMBERS } S801B28A4;
/* S801B1B48_collision: pointer type inferred from use (tinf): fn_801B1B48:collision, fn_801B1B48:hit */
#define S801B1B48_collision_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x4]; \
    f32 f24;
typedef struct S801B1B48_collision { S801B1B48_collision_MEMBERS } S801B1B48_collision;
#include "cls/S80061720.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFBC_f54 T_lbl_8056FFBC_f54;
typedef struct T_Actor_MotionRes_entry T_Actor_MotionRes_entry;
typedef struct T_fn_801B1148_seg T_fn_801B1148_seg;
typedef struct T_fn_801B1148_slot T_fn_801B1148_slot;
typedef struct T_fn_801B1148_entry T_fn_801B1148_entry;
typedef struct T_fn_801B1B48_arg1 T_fn_801B1B48_arg1;
typedef struct T_fn_801B1B48_entry T_fn_801B1B48_entry;
typedef struct T_fn_801B1B48_entry_f0 T_fn_801B1B48_entry_f0;
typedef struct T_fn_801B1B48_query T_fn_801B1B48_query;
typedef struct T_fn_801B1B48_arg2 T_fn_801B1B48_arg2;
typedef struct T_fn_801B2C3C_prev T_fn_801B2C3C_prev;
typedef struct T_fn_801B2D10_p T_fn_801B2D10_p;
typedef struct T_fn_801B2D98_p T_fn_801B2D98_p;
typedef struct T_fn_801B2E58_p T_fn_801B2E58_p;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x8]; \
    struct T_lbl_8056FFBC_f50 *f50; /* the stage data */ \
    struct T_lbl_8056FFBC_f54 *f54; \
    u8 p58[0x8]; \
    struct S80175A60 *f60; \
    S8019F284 f64;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFBC_f54_MEMBERS \
    u8 p0[0x44]; \
    u32 f44; \
    s32 *f48; \
    u8 p4C[0x350]; \
    s32 f39C; \
    s32 f3A0; \
    f32 f3A4;
struct T_lbl_8056FFBC_f54 { T_lbl_8056FFBC_f54_MEMBERS };
#define T_Actor_MotionRes_entry_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_Actor_MotionRes_entry { T_Actor_MotionRes_entry_MEMBERS };
typedef struct Model801B0EA0 { u8 p0[0x40]; u8 f40[0x2C]; /* its level-of-detail block (IzModelLod_SetDistance) */ } Model801B0EA0;
#define T_fn_801B1148_seg_MEMBERS \
    union { s32 f0; struct Model801B0EA0 *f0_m; }; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u32 f10; \
    s32 f14; \
    u8 p18[0x10];
struct T_fn_801B1148_seg { T_fn_801B1148_seg_MEMBERS };
#define T_fn_801B1148_slot_MEMBERS \
    struct HyObject *f0; \
    s32 f4; \
    s32 f8;
struct T_fn_801B1148_slot { T_fn_801B1148_slot_MEMBERS };
#define T_fn_801B1148_entry_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4];
struct T_fn_801B1148_entry { T_fn_801B1148_entry_MEMBERS };
#define T_fn_801B1B48_arg1_MEMBERS \
    u8 p0[0x20]; \
    f32 f20;
struct T_fn_801B1B48_arg1 { T_fn_801B1B48_arg1_MEMBERS };
#define T_fn_801B1B48_entry_MEMBERS \
    struct T_fn_801B1B48_entry_f0 *f0; \
    u8 p4[0x4]; \
    u8 f8; \
    u8 p9[0x33]; \
    S801B0EA0_f1F0_f3C *f3C;
struct T_fn_801B1B48_entry { T_fn_801B1B48_entry_MEMBERS };
/* S8017_StageRec: one 0x17C-byte record of the stage table S80175A60.f20 (indexed by gSlgFlag->f8); fD0: its model matrix */
typedef struct S8017_StageRec { u8 p0[0xD0]; f32 fD0[3][4]; u8 p100[0x7C]; } S8017_StageRec;
typedef struct StageType_801B0EA0 { u8 p0[0x20]; f32 f20; u8 p24[0x4]; } StageType_801B0EA0; /* a 0x28-byte record of the stage data's f40 table */
struct T_lbl_8056FFBC_f50 { u8 p0[0x20]; S8017_StageRec *f20; u8 p24[0x1C]; StageType_801B0EA0 *f40; }; /* the stage data (gSlgWork->f50) */
#define T_fn_801B1B48_entry_f0_MEMBERS \
    u32 f0;
struct T_fn_801B1B48_entry_f0 { T_fn_801B1B48_entry_f0_MEMBERS };
#define T_fn_801B1B48_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801B1B48_arg2 { T_fn_801B1B48_arg2_MEMBERS };
#define T_fn_801B2C3C_prev_MEMBERS \
    struct T_fn_801B2C3C_prev *f0; \
    s32 f4; \
    s32 f8;
struct T_fn_801B2C3C_prev { T_fn_801B2C3C_prev_MEMBERS };
#define T_fn_801B2D10_p_MEMBERS \
    struct T_fn_801B2D10_p *f0; \
    s32 f4; \
    s32 f8;
struct T_fn_801B2D10_p { T_fn_801B2D10_p_MEMBERS };
#define T_fn_801B2D98_p_MEMBERS \
    struct T_fn_801B2D98_p *f0; \
    u32 f4; \
    s32 f8;
struct T_fn_801B2D98_p { T_fn_801B2D98_p_MEMBERS };
#define T_fn_801B2E58_p_MEMBERS \
    struct T_fn_801B2E58_p *f0;
struct T_fn_801B2E58_p { T_fn_801B2E58_p_MEMBERS };

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *IzMalloc(s32, s32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

struct S_Motion_SegApplyFloats_801B0EA0;
s32 SlgUnit_RemapResId(struct S_Motion_SegApplyFloats_801B0EA0 *, s32);
static inline T_fn_801B1148_seg *Motion_Seg(S_Motion_Seg_801B0EA0 *set, u8 index) {
    if (index >= set->f8) return (T_fn_801B1148_seg *) NULL;
    return &set->f0[index];
}
static inline T_fn_801B1148_entry *Motion_Part(S_Motion_Part_801B0EA0 *set, u8 index) {
    if (index >= set->f9) return (T_fn_801B1148_entry *) NULL;
    return &set->f4[index];
}
static inline void Model_SetParam(Model801B0EA0 *model, s32 i, f32 v) {
    M2C_UNK IzModelLod_SetDistance(void *, s32, f32);
    IzModelLod_SetDistance(model->f40, i, v);
}
static inline void Motion_SegApplyFloats(S_Motion_SegApplyFloats_801B0EA0 *actor, T_fn_801B1148_seg *seg) {
    s32 off;
    s32 i;
    if (seg->f0 != 0) {
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            Model_SetParam(seg->f0_m, i, *(f32 *)(actor->f238 + off + 0x3A8));
        }
    }
}

static inline void *Actor_MotionRes(S_Actor_MotionRes_801B0EA0 *p, s32 id) {
    T_S_Actor_MotionRes_801B0EA0_21C *table;
    T_Actor_MotionRes_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId((S_Motion_SegApplyFloats_801B0EA0 *)p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = 0;
        else entry = (T_Actor_MotionRes_entry *)(table->f1C + index * 12);
        if (entry) {
            if (entry->f8 == 0) result = NULL;
            else result = entry->f0;
        } else result = NULL;
    }
    return result;
}

static inline s32 Actor_ListAt(S_Actor_ListAt_801B0EA0 *p, u32 n) {
    T_S_Actor_ListAt_801B0EA0_220 *list = p->f220;
    if ((void *)list->f58 == NULL || list->f54 <= n) return 0;
    return list->f58[n];
}

M2C_UNK HyEnv_CommitAttr(void *);

M2C_UNK HyObject_SetFrame(s32, f32);
M2C_UNK HyObject_SetMorphFrame(s32, f32);

/* SlgUnit_GetFieldData returns the actor's motion state */
typedef struct T_fn_801C116C_ret {
    u8 p0[0x13C];
    s32 f13C;
} T_fn_801C116C_ret;
T_fn_801C116C_ret *SlgUnit_GetFieldData(void *);

typedef struct ReqB ReqB;

void IzMemSet(void *, s32, s32);
void fn_801CDF04(s32, f32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
/* ReqB: the shadow shape record GnuCcol_GetShapeWorld fills (two corner points and a radius) */
struct ReqB {
    struct V4 a;
    struct V4 e;
    f32 i;
};
typedef struct V4Words { u32 w[sizeof(struct V4) / 4]; } V4Words; /* V4 as words: C++ would copy it member by member */

struct V4 IzVec_Add(const struct V4 *, s32);
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

#ifdef TARGET_PC
static inline V4Words V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); V4Words pc_r; ((void (*)(void *, const void *, f32))IzVec_Scale)(&pc_r, (const void *)(a), f); return pc_r; } /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
static inline V4Words V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); return ((V4Words (*)(const struct V4 *, f32))IzVec_Scale)(a, f); }
#endif

#ifdef TARGET_PC
static inline V4Words V4_Add(const struct V4 *a, const struct V4 *b) { V4Words pc_r; ((void (*)(void *, const void *, const void *))IzVec_Add)(&pc_r, (const void *)(a), (const void *)((s32)b)); return pc_r; } /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
static inline V4Words V4_Add(const struct V4 *a, const struct V4 *b) { return ((V4Words (*)(const struct V4 *, s32))IzVec_Add)(a, (s32)b); }
#endif
#ifdef TARGET_PC
static inline V4Words V4_Sub(const struct V4 *a, V4 *b) { V4Words pc_r; ((void (*)(void *, const void *, const void *))IzVec_Sub)(&pc_r, (const void *)(a), (const void *)(b)); return pc_r; } /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
static inline V4Words V4_Sub(const struct V4 *a, V4 *b) { return ((V4Words (*)(const void *, const void *))IzVec_Sub)(a, b); }
#endif

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

static inline void Actor_v20(Obj80406E20V *p) { p->m800F0310(); }
static inline void Actor_v19(Obj80406E20V *p) { p->m801B2B30(); } 

M2C_UNK IzFree(void *, M2C_UNK);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK GnkDelete(void *);

M2C_UNK HyEnv_SetMatrix(s32,void*);

void SlgLight_ClearLights(void);

void fn_8019B310(void);

extern const char SlgSoundStrings[];

M2C_UNK SlgCollisionObj_ctor2(void *, s32);

void *HyObject_ctor(void *);
M2C_UNK HyObject_SetModel(void *, s32);
M2C_UNK HyObject_SetMotion(void *, s32);
M2C_UNK HyObject_SetF44(void *, s32);

M2C_UNK GnkDeleteArray(void *);

M2C_UNK GnkErrorf(char *, ...);

typedef struct T_lbl_80570010 {
    u8 p0[0x58];
    u32 f58;
} T_lbl_80570010;

void fn_801B0EA0(SlgUnit *arg0) {
    extern void *SlgUnits_FindByCharId(void *, s32, s32);
    extern f32 fn_801BC04C(const void*);
    extern void *HyCamera_GetViewMatrixPtr(void *);
    extern s32 HyScreen_IsSphereVisible(s32, void *, f32 *, f32);
    extern f32 IzFAbs(f32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_80570010 *gSlgUnitSys;
    extern s32 gHyCurrentEnv;

    f32 v[5];
    S80362BB0 *r31;
    s32 b30;
    s32 b29;
    s32 t;
    SlgUnit *p;
    SlgFreeCursorUnit *c;
    StageType_801B0EA0 *st;
    T_lbl_8056FFBC_f50 *sd;
    s32 m;
    f32 d;

    r31 = (S80362BB0 *)gHyCurrentEnv;
    b30 = 0;
    b29 = 0;
    Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0;
    if (vObj80406E20V->m801C03C4() == 0) {
        return;
    }
    if (arg0->f3F8 == 0x17) {
        p = (SlgUnit *)SlgUnits_FindByCharId(&gSlgWork->f64, gSlgFlag->f288, 0);
        if (p != NULL && (p->fB0 & 1)) {
            return;
        }
    } else if (arg0->fB0 & 1) {
        return;
    }
    if (arg0->fAC & 0x108) {
        return;
    }
    if (arg0->f8C->f4 != arg0) {
        if (gSlgUnitSys != NULL) {
            m = gSlgUnitSys->f58 & 2;
        } else {
            m = 0;
        }
        if (m == 0 && (arg0->f54 & 0x8000) && !(arg0->fB0 & 8)) {
            c = arg0->f46C;
            if (c != NULL) {
                t = c->fB0;
                b30 = t & 0x100;
                b29 = t & 0x200;
            } else {
                t = r31->f28;
                if (HyScreen_IsSphereVisible(t, HyCamera_GetViewMatrixPtr((void *)r31->f24), arg0->f2CC, arg0->f2DC) == 0) {
                    b30 = 1;
                }
                v[0] = arg0->f2CC[0];
                v[1] = arg0->f2CC[1];
                v[2] = arg0->f2CC[2];
                v[3] = arg0->f2CC[3];
                sd = gSlgWork->f50;
                if (sd != NULL) {
                    t = gSlgFlag->f8 + 0xB0;
                    t = gSlgFlag->uw[t] & 0xF;
                    st = &sd->f40[t];
                } else {
                    st = 0;
                }
                d = 2.0f * arg0->f264 + IzFAbs(arg0->f258 - arg0->f248);
                v[4] = d * st->f20 + arg0->f2DC;
                t = r31->f28;
                if (HyScreen_IsSphereVisible(t, HyCamera_GetViewMatrixPtr((void *)r31->f24), v, v[4]) == 0) {
                    b29 = 1;
                }
            }
        }
    }
    if (0.0f == fn_801BC04C(arg0)) {
        return;
    }
    t = arg0->fB0 | 0x800;
    arg0->fB0 = t;
    if (t & 6) {
        return;
    }
    if ((arg0->fAC & 1) && !(arg0->f54 & 0x800) && !(t & 0x4000)) {
        return;
    }
    if (b30 == 0) {
        arg0->fB0 |= 0x400;
    }
    if (Actor_IsOne(arg0)) {
        return;
    }
    if (*(volatile u32 *)&arg0->fB0 & 0x20) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return;
    }
    if (!(gSlgWork->f60->f4 & 0x20000000)) {
        arg0->fB0 |= 0x40;
        return;
    }
    if (b29 == 0) {
        arg0->fB0 |= 0x1000;
    }
}

typedef struct S_Motion_SegApplyFloats_801B0EA0_f1BC {
    u8 p0[0x8];
    u8 f8;
    u8 f9;
} S_Motion_SegApplyFloats_801B0EA0_f1BC;
/* the motion slot at byte offset off of f1AC (the target steps a named byte offset) */
static inline T_fn_801B1148_slot *SlotAt801B(T_fn_801B1148_slot *t, s32 off) { union { u8 *b; T_fn_801B1148_slot *s; } u; u.s = t; u.b += off; return u.s; }
s32 SlgUnit_SetMdlNumber(S_Motion_SegApplyFloats_801B0EA0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SlgUnit_DeleteAbks(s32, s32);
    M2C_UNK HyObject_ClearBlend(void *);
    M2C_UNK HyObject_SetModel(void *, s32);
    M2C_UNK HyObject_SetMotion(void *, s32);
    M2C_UNK HyObject_SetMorphMotion(void *, s32);
    M2C_UNK HyObject_SetF44(void *, s32);
    M2C_UNK HyObject_SetFrame(s32, f32);
    M2C_UNK HyObject_SetMorphFrame(s32, f32);
    M2C_UNK GnuCod_Release(void *);
    M2C_UNK GnuCod_Load(void *, s32);
    M2C_UNK GnkDeleteArray(void *);
    void *GnkNewArray(s32);
    void IzMemSet(void *, s32, s32);
    void *GnkNew(s32);
    void *HyObject_ctor(void *);
    void SlgUnit_RestoreMotion(S801B28A4 *);
    void SlgUnit_SetMotion(S801B27DC *, s32);
    void *SlgUnit_CreateAbkAttached(void *, void *, s32, void *);
    M2C_UNK GnkErrorf(char *, ...);
    extern char SlgUnitSetMdlNumberStrings[];
    
    s32 sel;
    u32 id;
    s32 old;
    T_fn_801B1148_entry *entry;
    T_fn_801B1148_seg *seg;
    s32 first;
    u32 n58, n48;
    s32 t1, t2;
    s32 off;
    u32 j;
    T_fn_801B1148_slot *slot;
    u32 flags;
    HyObject *obj;
    f32 cur;
    f32 zero;

    sel = -1;
    id = SlgUnit_RemapResId(arg0, arg1);
    old = arg0->f1B4;
    arg0->f1B8 = old;
    obj = arg0->f1A8;
    arg0->f1B4 = id;
    arg0->f1DC = obj->f40;
    SlgUnit_DeleteAbks((s32)arg0, old);
    {
        S_Motion_SegApplyFloats_801B0EA0_f1BC *next; T_S_Actor_MotionRes_801B0EA0_21C *table;
        u32 index;
        arg0->f1C0 = ((u32)arg0->f1BC);
        if (!arg0->f21C) next = 0;
        else {
            index = SlgUnit_RemapResId(arg0, id);
            table = (T_S_Actor_MotionRes_801B0EA0_21C *)((void *)arg0->f21C);
            if (index >= table->f18->f8) next = 0;
            else next = (S_Motion_SegApplyFloats_801B0EA0_f1BC *)(table->f1C + index * 12);
        }
        arg0->f1BC = next;
        if (next == NULL) return 0;
    }
    zero = 0.0f;
    cur = arg0->f1D8;
    arg0->fB0 &= 0xFFFF;
    if (zero != cur) {
        HyObject_ClearBlend(arg0->f1A8);
        arg0->f1D8 = 0.0f;
    }
    first = arg3 < 0 ? 0 : arg3;
    seg = Motion_Seg((S_Motion_Seg_801B0EA0 *)(arg0->f1BC), (u8)first);
    if (seg == NULL) {
        HyObject_SetModel(arg0->f1A8, 0);
        HyObject_SetMotion(arg0->f1A8, 0);
        HyObject_SetMorphMotion(arg0->f1A8, 0);
        HyObject_SetF44(arg0->f1A8, 0);
        arg0->fB0 |= 0x80;
    } else if (((s32)arg0->f46C) == 0 || seg->f0 != 0) {
        if (seg->f4 != 0) {
            t1 = seg->f14;
            if (t1 != 0) arg0->f1C4 = *(f32 *)&t1;
            else arg0->f1C4 = 1.0f;
        }
        if (seg->f8 != 0) {
            t2 = seg->f14;
            if (t2 != 0) arg0->f1CC = *(f32 *)&t2;
            else arg0->f1CC = 1.0f;
        }
        n48 = ((u32)arg0->f1A8->f48);
        n58 = ((u32)arg0->f1A8->f58);
        HyObject_SetModel(arg0->f1A8, seg->f0);
        HyObject_SetMotion(arg0->f1A8, seg->f4);
        HyObject_SetMorphMotion(arg0->f1A8, seg->f8);
        HyObject_SetF44(arg0->f1A8, seg->fC);
        arg0->fB0 |= 0x80;
        if (n48 != ((u32)seg->f4)) {
            arg0->f1C8 = 0.0f;
            HyObject_SetFrame(((s32)arg0->f1A8), 0.0f);
        }
        if (n58 != ((u32)seg->f8)) {
            arg0->f1D0 = 0.0f;
            HyObject_SetMorphFrame(((s32)arg0->f1A8), 0.0f);
        }
        if (seg != NULL && Actor_MotionRes((S_Actor_MotionRes_801B0EA0 *)arg0, 0) != NULL
            && ((u32)seg->f0) == *(u32 *)Actor_MotionRes((S_Actor_MotionRes_801B0EA0 *)arg0, 0)) {
            if (arg0->f1DC != ((u32)seg->f0) && arg0->f3EC != NULL
                && Actor_ListAt((S_Actor_ListAt_801B0EA0 *)arg0, 0) != 0) {
                GnuCod_Release(arg0->f3EC);
                GnuCod_Load(arg0->f3EC, Actor_ListAt((S_Actor_ListAt_801B0EA0 *)arg0, 0));
            }
        } else if (Actor_MotionRes((S_Actor_MotionRes_801B0EA0 *)arg0, arg0->f1B4) != NULL
            && arg0->f1DC != ((u32)seg->f0) && arg0->f3EC != NULL
            && Actor_ListAt((S_Actor_ListAt_801B0EA0 *)arg0, 1) != 0) {
            GnuCod_Release(arg0->f3EC);
            GnuCod_Load(arg0->f3EC, Actor_ListAt((S_Actor_ListAt_801B0EA0 *)arg0, 1));
        }
        Motion_SegApplyFloats(arg0, seg);
    }
    for (j = 0, off = 0; j < arg0->f1B0; off += 0xC, j++) {
        obj = SlotAt801B(arg0->f1AC, off)->f0;
        if (obj != NULL) {
            ((GnkTaskV *)obj)->m803ABC68();
            SlotAt801B(arg0->f1AC, off)->f0 = 0;
        }
    }
    if (arg0->f1AC != NULL) {
        GnkDeleteArray(arg0->f1AC);
        arg0->f1AC = 0;
    }
    arg0->f1B0 = 0;
    if (arg3 < 0) {
        for (j = 0; j < arg0->f1BC->f8; j++) {
            seg = Motion_Seg((S_Motion_Seg_801B0EA0 *)(arg0->f1BC), (u8)j);
            if (seg->f0 == 0) {
                if (seg->f4 != 0) sel = j;
            } else if (j != 0) {
                arg0->f1B0++;
            }
        }
        if (arg0->f1B0 != 0) {
            arg0->f1AC = (T_fn_801B1148_slot *)GnkNewArray(arg0->f1B0 * 12);
            if (arg0->f1AC == NULL) goto fail;
            IzMemSet(arg0->f1AC, 0, arg0->f1B0 * 12);
            for (arg3 = 1; (u32)arg3 < arg0->f1BC->f8; arg3++) {
                seg = Motion_Seg((S_Motion_Seg_801B0EA0 *)(arg0->f1BC), (u8)arg3);
                if (seg->f0 != 0) {
                    flags = seg->f10;
                    slot = &arg0->f1AC[arg3 - 1];
                    slot->f4 = (s8)(flags >> 24);
                    slot->f8 = !(flags & 2);
                    obj = (HyObject *)GnkNew(0x150);
                    if (obj != NULL) obj = (HyObject *)HyObject_ctor(obj);
                    slot->f0 = obj;
                    if (obj == NULL) goto fail;
                    HyObject_SetModel(obj, seg->f0);
                    HyObject_SetMotion(slot->f0, seg->f4);
                    HyObject_SetMorphMotion(slot->f0, seg->f8);
                    HyObject_SetF44(slot->f0, seg->fC);
                    {
                        s32 i;
                        s32 offset;
                        if(seg->f0!=0) {
                            for(offset=0,i=0;offset<2;offset++,i+=4)
                                Model_SetParam(seg->f0_m,offset,*(f32*)(arg0->f238+i+0x3A8));
                        }
                    }
                }
            }
        }
    }
    if (arg0->f46C != NULL) {
        if (sel < 0) {
            SlgUnit_RestoreMotion((S801B28A4 *)(arg0->f46C));
        } else {
            SlgUnit_SetMotion((S801B27DC *)(arg0->f46C), Motion_Seg((S_Motion_Seg_801B0EA0 *)(arg0->f1BC), (u8)sel)->f4);
        }
    }
    for (j = 0; j < arg0->f1BC->f9; j++) {
        entry = Motion_Part((S_Motion_Part_801B0EA0 *)(arg0->f1BC), (u8)j);
        if (!(entry->f4 & 1)) {
            obj = (HyObject *)SlgUnit_CreateAbkAttached(arg0, entry, arg1, arg0);
            if (obj != NULL && arg2 != 0) {
                obj->fE8 |= 1;
            }
        }
    }
    return 1;
fail:
    GnkErrorf(SlgUnitSetMdlNumberStrings, arg0->f90, id);
    return 0;
}

void fn_801B1968(S801B0EA0 *arg0) {
f32 fn_801BC04C(const void*);

M2C_UNK HyEnv_PushAttr(s32);
M2C_UNK HyEnv_PopAttr(s32);
M2C_UNK HyAttr_SetFlags(s32,s32,s32);
M2C_UNK AbkPlayer_Draw(s32);

extern s32 gHyCurrentEnv;
extern s32 lbl_8056F518;
extern s32 lbl_8056FF78;
struct V4 color;
f32 w,z,y,x;
T_S801B0EA0_238 *src=arg0->f238;
S80362BB0 *mgr;
S80362BB0_f120 *state;
w=arg0->f1A4*(src->f398*arg0->f194);
z=arg0->f1A0*(src->f394*arg0->f190);
y=arg0->f19C*(src->f390*arg0->f18C);
x=arg0->f198*(src->f38C*arg0->f188);
color.w=w; color.y=y; color.z=z; color.x=x;
if(0.0f!=color.w) {
mgr=(S80362BB0 *)gHyCurrentEnv;
fn_801CDF04(((s32)mgr),fn_801BC04C(arg0));
HyEnv_PushAttr(((s32)mgr));
if(1.0f!=color.w) {
HyEnv_CommitAttr((void *)mgr);
HyAttr_SetFlags(((s32)mgr->f120),-1,8);
HyEnv_CommitAttr((void *)mgr);
state=mgr->f120;
state->f45=0;
state->f44=0;
state->f46=0;
}
HyEnv_CommitAttr((void *)mgr);
HyAttr_SetFlags(((s32)mgr->f120),-1,1);
HyEnv_CommitAttr((void *)mgr);
state=mgr->f120;
state->f0=color.x;
state->f4=color.y;
state->f8=color.z;
state->fC=color.w;
if(arg0->fB0&0x10) {
HyEnv_CommitAttr((void *)mgr);
HyAttr_SetFlags(((s32)mgr->f120),-1,0x10);
}
if(arg0->fB0&0x2000) {
if(lbl_8056F518) {
SlgLight_ClearLights();
if(lbl_8056FF78) {lbl_8056F518=0;AbkPlayer_Draw(lbl_8056FF78);}
}
} else if(lbl_8056F518!=1) {SlgLight_ClearLights();fn_8019B310();}
Actor_v20((Obj80406E20V *)arg0);
Actor_v19((Obj80406E20V *)arg0);
HyEnv_PopAttr(((s32)mgr));
}
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
Ret801C8D28 SlgUnit_UpdateTransform(void *);

/* lbl_8044AE5C: the static hit record (CollResult_Init builds it); fn_801B1B48 reports the ground plane hit in it */
typedef struct T_lbl_8044AE5C {
    S801B1B48_collision_MEMBERS
    u8 p28[0x64];
} T_lbl_8044AE5C;

/* the ray query object fn_801B1B48 builds on its stack (an SlgCollisionObj: SlgCollisionObj_ctor / SlgCollisionObj_ctor2) */
struct T_fn_801B1B48_query {
    V4Words f0; /* the ray's start and end */
    V4Words f10;
    u8 p20[0x20];
    s32 f40;
    u8 p44[0x8];
    u8 f4C[0x3C];
};
/* the object shifted by off bytes (its f1F0[0] is then entry off / 4 of f1F0) */
static inline S801B0EA0 *Shift801B(S801B0EA0 *p, s32 off) { union { u8 *b; S801B0EA0 *p; } u; u.p = p; u.b += off; return u.p; }

void fn_801B1B48(S801B0EA0 *arg0,T_fn_801B1B48_arg1 *arg1,T_fn_801B1B48_arg2 *arg2,void *arg3,void *arg4) {
    volatile S801B0EA0 *varg0 = arg0;
void SlgCollisionObj_ctor(void*,s32);M2C_UNK SlgCollisionObj_ctor2(void*,s32);void CollCalcBounds(void*,void*);
f32 fn_801BC04C(const void*);f32 IzFAbs(f32);s32 IzFourCC(u32);void GnuCcol_SelectGroupById(void*,s32);s32 GnuCcol_GetShapeWorld(void*,ReqB*,u32,void*);
void SlgCollision_ChangeField(void*,s32);s32 fn_80061018(void*,void*,s32,void*,void*,s32,s32);s32 fn_8006103C(void*,void*);
M2C_UNK CollResult_Init(void*);void fn_80060C20(void*,s32);void __register_global_object(void*,void*,void*);
f32 IzLinePlaneIntersect(void*,void*,void*);f32 IzVecDistance(void*,void*);void IzRender_SetModelMtx(void*);void *IzCollCache_QuerySegment(void*,void*,s32);
void IzVec4_Lerp(void*,void*,s32,f32);M2C_UNK IzVec_Cross(f32*,void*,void*);M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*);f32 IzVec_Dot(f32*,void*);
void HyPrim_AddTexVerts(void*,s32,s32);
/* TexVert801B0EA0: a 0x18-byte HyPrim_AddTexVerts vertex {position, uv, packed colour} */
typedef struct TexVert801B0EA0 { f32 x, y, z; f32 u, v; u32 color; } TexVert801B0EA0;

extern T_lbl_8044AE5C lbl_8044AE5C;
extern u8 lbl_8044AE50[];
extern struct V4 lbl_803C3430[];
extern u8 lbl_803C4948[];
extern s8 lbl_8056FFF0;
T_fn_801B1B48_query query;
TexVert801B0EA0 vertices[4];
ReqB shape;
struct V4 ray[2];
f32 sphere[8];
struct V4 test[2],plane[2],line[2];
struct V4 center,color,point,end,side,cross,diagonal1,diagonal2,vertex;
struct V4 t1C0,t1B0,t1A0,t190,t180,t170,t160,t150,t140,t130,t120,t110;
u32 tag;
f32 opacity,distance,scale,offset,width,hitDistance;
u8 *defaultHit,*defaultPlane;
u32 count;
void *matrix;
S801B0EA0 *object; S801B1B48_collision *hit; ScrProcess *resource;
u32 i;
S80175A60 *stage; void *transform; S801B0EA0_f1F0_f3C *res; T_fn_801B1B48_entry *entry; S801B1B48_collision *collision;
u32 j;
s32 previous,result;
u32 packed,rg,ba,n,index;
T_fn_801B1B48_entry_f0 *motion; T_S801B0EA0_21C *table;
s32 red,blue;struct{s32 v;}gS,aS;
opacity=fn_801BC04C(arg0);
distance=arg1->f20*(2.0f*arg0->f264+IzFAbs(arg0->f258-arg0->f248));
SlgCollisionObj_ctor(&query,0);
table=arg0->f21C;
if(!table)motion=0;else{index=SlgUnit_RemapResId((S_Motion_SegApplyFloats_801B0EA0 *)arg0,0);
table=arg0->f21C;
if(index>=table->f18->f8)entry=0;
else entry=(T_fn_801B1B48_entry *)(table->f1C+index*12);
if(entry){if(!entry->f8)motion=0;else motion=entry->f0;}else motion=0;}
if(motion){
if(!table)motion=0;else{index=SlgUnit_RemapResId((S_Motion_SegApplyFloats_801B0EA0 *)arg0,0);
table=arg0->f21C;
if(index>=table->f18->f8)entry=0;
else entry=(T_fn_801B1B48_entry *)(table->f1C+index*12);
if(entry){if(!entry->f8)motion=0;else motion=entry->f0;}else motion=0;}
n=motion->f0;
if(n==((u32)arg0->f1A8->f40))resource=arg0->f3F0;
else goto alternate;
}else{alternate:resource=arg0->f3F4;}

if(!resource){SlgCollisionObj_ctor2(&query,-1);return;}
tag=SWV_FOURCC(0x53484457);GnuCcol_SelectGroupById(resource,IzFourCC(__lwbrx(&tag,0)));
count=((u32)resource->f1C);
if(!count){SlgCollisionObj_ctor2(&query,-1);return;}
vertices[0].u=0.0f;vertices[0].v=0.0f;
vertices[1].u=0.0f;vertices[1].v=1.0f;
vertices[2].u=1.0f;vertices[2].v=0.0f;
vertices[3].u=1.0f;vertices[3].v=1.0f;
if((varg0->fB0&0x40)&&!gSlgWork->f44){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 stage=gSlgWork->f60;
 if(!stage||!(stage->f4&0x20000000)){SlgCollisionObj_ctor2(&query,-1);return;}
 sphere[0]=arg0->fBC;sphere[1]=arg0->fC0;sphere[2]=arg0->fC4;sphere[3]=arg0->fC8;sphere[4]=distance;
 arg0->f218=0;arg0->fB0&=~0x40;
 stage=gSlgWork->f60;previous=((s32)stage->f120);SlgCollision_ChangeField(stage,arg0->f454);
 stage=gSlgWork->f60;entry=(T_fn_801B1B48_entry *)arg0->f1F0[0];transform=stage;if(stage)transform=&stage->f104;
 result=fn_80061018(&stage->f48,entry,0x1F4,transform,&sphere,(s32)arg4,1);
 if(result){arg0->f218++;
 while(result&&(n=arg0->f218)<10){
 result=fn_8006103C(&gSlgWork->f60->f48,arg0->f1F0[n]);
 if(!result)break;arg0->f218++;
 }}
 SlgCollision_ChangeField(gSlgWork->f60,previous);
 if(!(s32)arg0->f218){SlgCollisionObj_ctor2(&query,-1);return;}
}
scale=arg0->f1A4*(arg0->f238->f398*arg0->f194);
i=0;if(count){matrix=arg0->f150;for(;i<count;i++){
 SlgUnit_UpdateTransform(arg0);
 if(!GnuCcol_GetShapeWorld(resource,&shape,i,matrix))continue;
 *(V4Words *)&t1C0 = V4_Add(&shape.a,&shape.e);
 *(V4Words *)&center = V4_Scale(&t1C0,0.5f);
 *(V4Words *)&t1A0 = V4_Scale((struct V4*)arg2,10.0f);
 *(V4Words *)&t1B0 = V4_Sub(&center,&t1A0);V4_CopyFloats(&ray[0],&t1B0);
 *(V4Words *)&t190 = V4_Scale((struct V4*)arg2,10.0f+distance);V4_CopyFloats(&ray[1],&t190);
 query.f0 = *(V4Words *)&ray[0];query.f10 = *(V4Words *)&ray[1];query.f40=4;CollCalcBounds(query.f4C,&query);
 hit=0;
 if(gSlgWork->f44){
 if(!(s8)lbl_8056FFF0){CollResult_Init(&lbl_8044AE5C);__register_global_object(&lbl_8044AE5C,fn_80060C20,lbl_8044AE50);lbl_8056FFF0=1;}
 if(IzLinePlaneIntersect(ray,lbl_803C3430,&lbl_8044AE5C)<0.00100000005f){
 hitDistance=IzVecDistance(&lbl_8044AE5C,&center);V4_CopyFloats((struct V4*)&lbl_8044AE5C.f10,&lbl_803C3430[1]);lbl_8044AE5C.f24=hitDistance;hit=(S801B1B48_collision *)&lbl_8044AE5C;
 }else hit=0;
 }else{
 V4_CopyFloats(&test[0],&ray[0]);*(V4Words *)&t180 = V4_Add(&ray[0],&ray[1]);V4_CopyFloats(&test[1],&t180);
 object=arg0;
 for(j=0;j<arg0->f218;object=Shift801B(object,4),j++){
 {T_lbl_8056FFBC_f50 *sd=gSlgWork->f50; S8017_StageRec *rec;
 if(sd)rec=&sd->f20[gSlgFlag->f8];else rec=0;
 if(rec){transform=rec->fD0;}else transform=0;}
 res=object->f1F0[0]->f3C;
 if(!res)collision=0;else if(!res->f3C)collision=0;
 else{IzRender_SetModelMtx(transform);collision=(S801B1B48_collision *)(IzCollCache_QuerySegment(res->f3C,test,(s32)arg4));}
 hit=collision;if(collision)break;
 }
 }
 if(!hit)continue;
 offset=hit->f24-10.0f;if(0.0f>offset)offset=0.0f;
 if(offset>distance)continue;
 IzVec4_Lerp(&color,lbl_803C4948,(s32)arg3,opacity*((distance-offset)/distance));
 color.w*=scale;
 red=(s32)(255.0f*color.x);gS.v=(s32)(255.0f*color.y);aS.v=(s32)(255.0f*color.w);blue=(s32)(255.0f*color.z);
rg=(u8)red;rg=(rg&~0xFF00)|((gS.v<<8)&0xFF00);ba=(blue<<16)&0xFF0000;ba=(aS.v<<24)|(ba&~0xFF000000);packed=rg|ba;
 *(V4Words *)&t170 = V4_Add((struct V4*)hit,(struct V4*)(&hit->f10));V4_CopyFloats(&plane[0],&t170);
{
 f32 dw,dz,dy,dx,sw,sz,sy,sx,nw;
 sx=shape.a.x;sy=shape.a.y;sz=shape.a.z;sw=shape.a.w;
 dx=arg2->f0;plane[1].x=hit->f10;
 dy=arg2->f4;plane[1].y=hit->f14;
 dz=arg2->f8;plane[1].z=hit->f18;
 dw=arg2->fC;nw=hit->f1C;plane[1].w=nw;
 line[0].x=sx;line[0].y=sy;line[0].z=sz;line[0].w=sw;
 line[1].x=dx;line[1].y=dy;line[1].z=dz;line[1].w=dw;
}
 IzLinePlaneIntersect(line,plane,&point);
 *(V4Words *)&t160 = V4_Sub(&plane[0],&point);*(V4Words *)&side = V4_Scale(&t160,2.0f);
 if(IzVec_Dot((f32*)&side,&side)<0.00100000005f){side.x=1.0f;side.y=0.0f;side.z=0.0f;side.w=1.0f;}
 *(V4Words *)&t150 = V4_Add(&point,&side);V4_CopyFloats(&end,&t150);
 IzVec_Normalize((struct Quat*)&side,(struct Quat*)&side);
 width=2.0f*(1.41421354f*shape.i);
 IzVec_Cross((f32*)&cross,&hit->f10,&side);IzVec_Normalize((struct Quat*)&cross,(struct Quat*)&cross);
 *(V4Words *)&diagonal1 = V4_Add(&side,&cross);IzVec_Normalize((struct Quat*)&diagonal1,(struct Quat*)&diagonal1);diagonal1.x*=width;diagonal1.y*=width;diagonal1.z*=width;
 *(V4Words *)&diagonal2 = V4_Sub(&side,&cross);IzVec_Normalize((struct Quat*)&diagonal2,(struct Quat*)&diagonal2);diagonal2.x*=width;diagonal2.y*=width;diagonal2.z*=width;
 *(V4Words *)&t140 = V4_Sub(&point,&diagonal2);V4_CopyFloats(&vertex,&t140);vertices[0].x=vertex.x;vertices[0].y=vertex.y;vertices[0].z=vertex.z;vertices[0].color=packed;
 *(V4Words *)&t130 = V4_Sub(&point,&diagonal1);V4_CopyFloats(&vertex,&t130);vertices[1].x=vertex.x;vertices[1].y=vertex.y;vertices[1].z=vertex.z;vertices[1].color=packed;
 *(V4Words *)&t120 = V4_Add(&end,&diagonal1);V4_CopyFloats(&vertex,&t120);vertices[2].x=vertex.x;vertices[2].y=vertex.y;vertices[2].z=vertex.z;vertices[2].color=packed;
 *(V4Words *)&t110 = V4_Add(&end,&diagonal2);V4_CopyFloats(&vertex,&t110);vertices[3].x=vertex.x;vertices[3].y=vertex.y;vertices[3].z=vertex.z;vertices[3].color=packed;
 HyPrim_AddTexVerts(vertices,4,4);
}
}
SlgCollisionObj_ctor2(&query,-1);
}

void SlgUnit_SetMotion(S801B27DC *arg0, s32 arg1);

void SlgUnit_SetMotion(S801B27DC *arg0, s32 arg1) {
    M2C_UNK HyObject_SetMotion(void *, s32);
    M2C_UNK HyObject_SetFrame(s32, f32);
    M2C_UNK HyObject_ClearBlend(void *);
    
    s32 temp_r4;
    T_S801B27DC_1A8 *temp_r5;

    temp_r5 = arg0->f1A8;
    if (temp_r5->f48 != (u32) arg1) {
        temp_r4 = arg0->fB0;
        arg0->f1E8 = temp_r4;
        arg0->fB0 = temp_r4 & 0xFFFF;
        if (0.0f != arg0->f1D8) {
            HyObject_ClearBlend(temp_r5);
            arg0->f1D8 = 0.0f;
        }
        if (arg0->f1E0 == 0) {
            arg0->f1E0 = (s32)arg0->f1A8->f48;
        }
        HyObject_SetMotion(arg0->f1A8, arg1);
        HyObject_SetFrame((s32)arg0->f1A8, 0.0f);
        arg0->f1C8 = 0.0f;
        arg0->f1D0 = 0.0f;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
}

void SlgUnit_RestoreMotion(S801B28A4 *arg0);

void SlgUnit_RestoreMotion(S801B28A4 *arg0) {
    M2C_UNK HyObject_SetMotion(void *, s32);
    M2C_UNK HyObject_SetFrame(s32, f32);
    
    s32 temp_r4;
    void *temp_r5;
    s32 flags;

    temp_r4 = arg0->f1E0;
    if (temp_r4 == 0 || (temp_r5 = arg0->f1A8) == NULL) {
        return;
    }
    arg0->fB0 = arg0->f1E8 & 0x2C000000;
    HyObject_SetMotion(temp_r5, temp_r4);
    arg0->f1E0 = 0;
    HyObject_SetFrame((s32)arg0->f1A8, 0.0f);
    flags = arg0->fB0;
    arg0->f1C8 = 0.0f;
    arg0->f1D0 = 0.0f;
    arg0->fA4 |= 0x02000000;
    arg0->fB0 = flags | 0xC0;
}

void fn_801B2934(SlgUnitTn2 *arg0, HyObject *arg1) {
 M2C_UNK HyAttr_SetFlags(s32,s32,s32);
 M2C_UNK HyObject_SetTextureSlot(void *,s32,s32,s32);
 extern s32 gHyCurrentEnv;
 extern T_lbl_8056FFBC *gSlgWork;
 
 S80362BB0 *vi = (S80362BB0 *)gHyCurrentEnv;
 s32 entry;
 u32 id;
 T_lbl_8056FFBC_f54 *p;
 s32 *table;
 f32 speed;
 if(arg1->fC8==5) {
 HyEnv_CommitAttr((void *)vi);
 HyAttr_SetFlags(((s32)vi->f120),-1,0x800000);
 return;
 }
 p=(T_lbl_8056FFBC_f54 *)arg0->f238;
 if(p->f39C==0) {
 clear:
 arg1->fC8=0; return;
 }
 if(SlgUnit_GetFieldData(arg0)->f13C<0) goto clear;
 if(arg0->f8C->f30!=0) {
 HyEnv_CommitAttr((void *)vi);
 HyAttr_SetFlags(((s32)vi->f120),-1,0x800000);
 entry=arg0->f8C->f30;
 if(entry==0) goto clear; /* goto ladder: a switch compiles to a different compare sequence */
 goto type1;
 }
 id=SlgUnit_GetFieldData(arg0)->f13C;
 p=gSlgWork->f54;
 if(p) {
 table=p->f48;
 if(!table || id>=p->f44) entry=0;
 else entry=table[id];
 } else entry=0;
 if(!entry) goto clear;
 p=(T_lbl_8056FFBC_f54 *)arg0->f238;
 switch(p->f39C) {
 case 1: type1:
 arg1->fC8=2;
 p=(T_lbl_8056FFBC_f54 *)arg0->f238;
 HyObject_SetTextureSlot(arg1,p->f3A0,entry,0);
 break;
 case 2: arg1->fC8=3;
 p=(T_lbl_8056FFBC_f54 *)arg0->f238;
 speed=p->f3A4;
 HyObject_SetTextureSlot(arg1,p->f3A0,entry,0);
 arg1->f9C=speed;
 arg1->fA0=0.0f;
 arg1->fAC=0.0f;
 arg1->fB0=0.0f;
 arg1->fB4=1.0f;
 arg1->fB8=1.0f;
 break;
 case 3: arg1->fC8=7;
 p=(T_lbl_8056FFBC_f54 *)arg0->f238;
 speed=p->f3A4;
 HyObject_SetTextureSlot(arg1,p->f3A0,entry,0);
 arg1->f9C=speed;
 arg1->fA0=0.0f;
 arg1->fAC=0.0f;
 arg1->fB0=0.0f;
 arg1->fB4=1.0f;
 arg1->fB8=1.0f;
 break;
 }
}

void SlgUnit_Draw(SlgUnitTn2 *arg0) {
void *GnuCod_GetNodeMatrix(void *, s32, s32);
void fn_801B2934(SlgUnitTn2 *, HyObject *);
M2C_UNK HyEnv_SetMatrix(s32, void *);
void *HyObject_GetNodeMatrixPtr(void *, s32);
void HyObject_Draw(void *);
extern s32 gHyCurrentEnv;
s32 offset; u32 i; SlgUnit_res *entry; s32 flag;
fn_801B2934(arg0,(HyObject *)arg0->f1A8);
HyEnv_SetMatrix(gHyCurrentEnv,&arg0->f150);
HyObject_Draw((void *)arg0->f1A8);
for(i=0,offset=0;i<(u32)arg0->f1B0;offset+=12,i++) {
entry=(SlgUnit_res *)((u8 *)arg0->f1AC+offset);
fn_801B2934(arg0,entry->f0);
flag=entry->f8;
if(flag!=0 && arg0->f3EC!=0 && entry->f4>=0)
HyEnv_SetMatrix(gHyCurrentEnv,GnuCod_GetNodeMatrix((void *)arg0->f3EC,entry->f4,0));
else if(flag==0 && entry->f4>=0)
HyEnv_SetMatrix(gHyCurrentEnv,HyObject_GetNodeMatrixPtr((void *)arg0->f1A8,entry->f4));
else HyEnv_SetMatrix(gHyCurrentEnv,&arg0->f150);
HyObject_Draw(entry->f0);
}
}

s32 SlgUnit_SetResRemap(SlgUnitYubirobo *arg0, s32 arg1, s32 arg2) {
    void *GnkNew(s32);
    M2C_UNK GnkDelete(void *);
    T_fn_801B2C3C_prev *temp_r3;
    T_fn_801B2C3C_prev *prev;
    T_fn_801B2C3C_prev *e;

    prev = (T_fn_801B2C3C_prev *)NULL;
    for (e = (T_fn_801B2C3C_prev *)(arg0->f180); e != NULL; e = e->f0) {
        if (e->f4 == arg1) {
            if (arg1 == arg2) {
                if (prev != NULL) {
                    prev->f0 = e->f0;
                } else {
                    arg0->f180 = (s32)(e->f0);
                }
                GnkDelete(e);
            } else {
                e->f8 = arg2;
            }
            return 1;
        }
        prev = e;
    }
    temp_r3 = (T_fn_801B2C3C_prev *)GnkNew(0xC);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->f0 = (T_fn_801B2C3C_prev *)(arg0->f180);
    temp_r3->f4 = arg1;
    temp_r3->f8 = arg2;
    arg0->f180 = (s32)(temp_r3);
    return 1;
}

s32 SlgUnit_RemapResId(S_Motion_SegApplyFloats_801B0EA0 *arg0, s32 arg1) {
    T_fn_801B2D10_p *p;

    p = (T_fn_801B2D10_p *)(arg0)->f180;
    while (p != NULL) {
        if (p->f4 == arg1) {
            return p->f8;
        }
        p = p->f0;
    }
    return arg1;
}

void SlgUnit_ClearResRemap(S800F4BA8 *arg0) {
    M2C_UNK GnkDelete(void *);
    void *next;
    void *e;

    e = arg0->f180;
    while (e != NULL) {
        next = *(void **) e;
        GnkDelete(e);
        e = next;
    }
    arg0->f180 = NULL;
}

s32 fn_801B2D98(SlgUnit *arg0, u32 arg1, s32 arg2) {
    void *IzMalloc(s32, s32);
    M2C_UNK HyObject_SetNodeFlag(s32, u32, s32);
    T_fn_801B2D98_p *p;

    if (arg0->f1A8 == 0) {
        return 0;
    }
    p = (T_fn_801B2D98_p *)arg0->f1EC;
    while (p != NULL) {
        if (p->f4 == arg1) {
            break;
        }
        p = p->f0;
    }
    if (p == NULL) {
        p = (T_fn_801B2D98_p *)IzMalloc(0xC, 0);
        if (p == NULL) {
            goto fail;
        }
        p->f0 = (T_fn_801B2D98_p *)arg0->f1EC;
        arg0->f1EC = p;
    }
    p->f4 = arg1;
    p->f8 = arg2;
    HyObject_SetNodeFlag(arg0->f1A8, arg1, arg2);
    return 1;
fail:
    return 0;
}

void fn_801B2E58(S800F4BA8 *arg0) {
    M2C_UNK IzFree(void *, s32);
    T_fn_801B2E58_p *next;
    T_fn_801B2E58_p *p;

    p = (T_fn_801B2E58_p *)arg0->f1EC;
    while (p != NULL) {
        next = p->f0;
        IzFree(p, 0);
        p = next;
    }
    arg0->f1EC = NULL;
}

void * SlgUnit_CreateAbkAttached(void *arg0, void *arg1, s32 arg2, void *arg3);

__declspec(section ".rodata") struct V4 lbl_803C3430[2] = { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 1.0f, 0.0f, 0.0f } };
__declspec(section ".rodata") char SlgUnitSetMdlNumberStrings[54] = "[Error][SLG] Illigal mdl number.\n  UnitId:%d MdlId:%d";

s8 lbl_8056FFF0 = 0;

u8 lbl_8044AE50[12] = {0};
T_lbl_8044AE5C lbl_8044AE5C = {0};

} /* extern "C" */
