/* Functions from 0x801B0EA0 to 0x801B2EB4, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S800F4BA8.h"
#include "cls/S801B0EA0.h"
#include "cls/S801B27DC.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj803EBFBC.h"
#include "cls/Obj80438A40.h"
#include "cls/S80175A60.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj80406E20.hpp"
#include "cpp/Obj803DFE00.hpp"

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
    struct T_S_Actor_MotionRes_801B0EA0_21C_f18 *f18; \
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
    u8 *f4; \
    u8 p8[0x1]; \
    u8 f9;
typedef struct S_Motion_Part_801B0EA0 { S_Motion_Part_801B0EA0_MEMBERS } S_Motion_Part_801B0EA0;
/* S_Motion_Seg_801B0EA0: first parameter of Motion_Seg */
#define S_Motion_Seg_801B0EA0_MEMBERS \
    u8 *f0; \
    u8 p4[0x4]; \
    u8 f8;
typedef struct S_Motion_Seg_801B0EA0 { S_Motion_Seg_801B0EA0_MEMBERS } S_Motion_Seg_801B0EA0;
/* S_Motion_SegApplyFloats_801B0EA0: first parameter of Motion_SegApplyFloats */
#define S_Motion_SegApplyFloats_801B0EA0_MEMBERS \
    u8 p0[0x238]; \
    u8 *f238;
typedef struct S_Motion_SegApplyFloats_801B0EA0 { S_Motion_SegApplyFloats_801B0EA0_MEMBERS } S_Motion_SegApplyFloats_801B0EA0;
/* S801B28A4: first parameter of fn_801B28A4 */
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
typedef struct T_S_Actor_MotionRes_801B0EA0_21C_f18 T_S_Actor_MotionRes_801B0EA0_21C_f18;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803FBC00_f8C Obj803FBC00_f8C;
typedef struct T_lbl_8056FFBC_f54 T_lbl_8056FFBC_f54;
typedef struct T_Actor_MotionRes_entry T_Actor_MotionRes_entry;
typedef struct T_fn_801B1148_seg T_fn_801B1148_seg;
typedef struct T_fn_801B1148_slot T_fn_801B1148_slot;
typedef struct T_fn_801B1148_entry T_fn_801B1148_entry;
typedef struct T_fn_801B1968_state T_fn_801B1968_state;
typedef struct T_fn_801B1B48_arg1 T_fn_801B1B48_arg1;
typedef struct T_fn_801B1B48_entry T_fn_801B1B48_entry;
typedef struct T_fn_801B1B48_entry_f0 T_fn_801B1B48_entry_f0;
typedef struct T_fn_801B1B48_query T_fn_801B1B48_query;
typedef struct T_fn_801B1B48_entry_f3C T_fn_801B1B48_entry_f3C;
typedef struct T_fn_801B1B48_arg2 T_fn_801B1B48_arg2;
typedef struct T_fn_801B2B30_entry T_fn_801B2B30_entry;
typedef struct T_fn_801B2C3C_prev T_fn_801B2C3C_prev;
typedef struct T_fn_801B2C3C_temp_r3 T_fn_801B2C3C_temp_r3;
typedef struct T_fn_801B2D10_p T_fn_801B2D10_p;
typedef struct T_fn_801B2D98_p T_fn_801B2D98_p;
typedef struct T_fn_801B2E58_p T_fn_801B2E58_p;
#define T_S_Actor_MotionRes_801B0EA0_21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_S_Actor_MotionRes_801B0EA0_21C_f18 { T_S_Actor_MotionRes_801B0EA0_21C_f18_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x8]; \
    struct S80175A60 *f50; \
    struct T_lbl_8056FFBC_f54 *f54; \
    u8 p58[0x8]; \
    struct S80175A60 *f60;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803FBC00_f8C_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
struct Obj803FBC00_f8C { Obj803FBC00_f8C_MEMBERS };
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
#define T_fn_801B1148_seg_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u32 f10; \
    s32 f14;
struct T_fn_801B1148_seg { T_fn_801B1148_seg_MEMBERS };
#define T_fn_801B1148_slot_MEMBERS \
    struct Obj80439240 *f0; \
    s32 f4; \
    s32 f8;
struct T_fn_801B1148_slot { T_fn_801B1148_slot_MEMBERS };
#define T_fn_801B1148_entry_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801B1148_entry { T_fn_801B1148_entry_MEMBERS };
#define T_fn_801B1968_state_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x34]; \
    u8 f44; \
    u8 f45; \
    u8 f46;
struct T_fn_801B1968_state { T_fn_801B1968_state_MEMBERS };
#define T_fn_801B1B48_arg1_MEMBERS \
    u8 p0[0x20]; \
    f32 f20;
struct T_fn_801B1B48_arg1 { T_fn_801B1B48_arg1_MEMBERS };
#define T_fn_801B1B48_entry_MEMBERS \
    struct T_fn_801B1B48_entry_f0 *f0; \
    u8 p4[0x4]; \
    u8 f8; \
    u8 p9[0x33]; \
    struct T_fn_801B1B48_entry_f3C *f3C;
struct T_fn_801B1B48_entry { T_fn_801B1B48_entry_MEMBERS };
#define T_fn_801B1B48_entry_f0_MEMBERS \
    u32 f0;
struct T_fn_801B1B48_entry_f0 { T_fn_801B1B48_entry_f0_MEMBERS };
#define T_fn_801B1B48_query_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct T_fn_801B1B48_query { T_fn_801B1B48_query_MEMBERS };
#define T_fn_801B1B48_entry_f3C_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct T_fn_801B1B48_entry_f3C { T_fn_801B1B48_entry_f3C_MEMBERS };
#define T_fn_801B1B48_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801B1B48_arg2 { T_fn_801B1B48_arg2_MEMBERS };
#define T_fn_801B2B30_entry_MEMBERS \
    struct Obj80439240 *f0; \
    s32 f4; \
    s32 f8;
struct T_fn_801B2B30_entry { T_fn_801B2B30_entry_MEMBERS };
#define T_fn_801B2C3C_prev_MEMBERS \
    struct T_fn_801B2C3C_prev *f0; \
    s32 f4; \
    s32 f8;
struct T_fn_801B2C3C_prev { T_fn_801B2C3C_prev_MEMBERS };
#define T_fn_801B2C3C_temp_r3_MEMBERS \
    struct T_fn_801B2C3C_prev *f0; \
    s32 f4; \
    s32 f8;
struct T_fn_801B2C3C_temp_r3 { T_fn_801B2C3C_temp_r3_MEMBERS };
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

void *fn_8037CF7C(s32, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

s32 fn_801B2D10(void *, s32);
static inline u8 *Motion_Seg(S_Motion_Seg_801B0EA0 *set, u8 index) {
    if (index >= set->f8) return (u8 *) NULL;
    return set->f0 + index * 0x28;
}
static inline u8 *Motion_Part(S_Motion_Part_801B0EA0 *set, u8 index) {
    if (index >= set->f9) return (u8 *) NULL;
    return set->f4 + index * 12;
}
static inline void Model_SetParam(u8 *model, s32 i, f32 v) {
    M2C_UNK fn_8038DC5C(void *, s32, f32);
    fn_8038DC5C(model + 0x40, i, v);
}
static inline void Motion_SegApplyFloats(S_Motion_SegApplyFloats_801B0EA0 *actor, const void *seg) {
    s32 off;
    s32 i;
    if (((T_fn_801B1148_seg *)seg)->f0 != 0) {
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            Model_SetParam(*(u8 **)seg, i, *(f32 *)(actor->f238 + off + 0x3A8));
        }
    }
}

static inline void *Actor_MotionRes(S_Actor_MotionRes_801B0EA0 *p, s32 id) {
    T_S_Actor_MotionRes_801B0EA0_21C *table;
    void *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = NULL;
        else entry = table->f1C + index * 12;
        if (entry) {
            if (((T_Actor_MotionRes_entry *)entry)->f8 == 0) result = NULL;
            else result = ((T_Actor_MotionRes_entry *)entry)->f0;
        } else result = NULL;
    }
    return result;
}

static inline s32 Actor_ListAt(S_Actor_ListAt_801B0EA0 *p, u32 n) {
    T_S_Actor_ListAt_801B0EA0_220 *list = p->f220;
    if ((void *)list->f58 == NULL || list->f54 <= n) return 0;
    return list->f58[n];
}

M2C_UNK fn_80362BB0(void *);

M2C_UNK fn_8036AF3C(s32, f32);
M2C_UNK fn_8036AF68(s32, f32);

s32 *fn_801C116C(void *);

typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;

void fn_8037EEDC(void *, s32, s32);
void fn_801CDF04(s32, f32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[sizeof(struct V4) / 4]; } V4Words; /* V4 as words: C++ would copy it member by member */

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline V4Words V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((V4Words (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline V4Words V4_Add(const struct V4 *a, const struct V4 *b) { return ((V4Words (*)(const struct V4 *, s32))fn_803A11D0)(a, (s32)b); }
static inline V4Words V4_Sub(const struct V4 *a, const void *b) { return ((V4Words (*)(const void *, const void *))fn_803A1240)(a, b); }

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

static inline void Actor_v20(void *p) { ((Obj80406E20V *)p)->m800F0310(); }
static inline void Actor_v19(void *p) { ((Obj80406E20V *)p)->m801B2B30(); } 

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8036298C(s32,void*);

void fn_8019B254(void);

void fn_8019B310(void);

extern const char lbl_803C2BB0[];

M2C_UNK fn_80174E6C(void *, s32);

void *fn_8036A790(void *);
M2C_UNK fn_8036AE90(void *, s32);
M2C_UNK fn_8036AEF4(void *, s32);
M2C_UNK fn_8036AF20(void *, s32);

M2C_UNK fn_8000D82C(void *);

M2C_UNK fn_8000ED4C(char *, ...);

void fn_801B0EA0(u8 *arg0) {
    extern void *fn_8019F2E8(void *, s32, s32);
    extern f32 fn_801BC04C(const void*);
    extern void *fn_8035EB38(void *);
    extern s32 fn_8036EF40(s32, void *, f32 *, f32);
    extern f32 fn_8039DF18(f32);
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    extern void *lbl_80570010;
    extern s32 lbl_805709A0;

    f32 v[5];
    u8 *r31;
    s32 b30;
    s32 b29;
    s32 t;
    u8 *p;
    s32 m;
    f32 d;

    r31 = (u8 *)lbl_805709A0;
    b30 = 0;
    b29 = 0;
    if (((Obj80406E20V *)arg0)->m801C03C4() == 0) {
        return;
    }
    if (*(s32 *)(arg0 + 0x3F8) == 0x17) {
        p = (u8 *)fn_8019F2E8((u8 *)lbl_8056FFBC + 0x64, *(s32 *)((u8 *)lbl_8056FF68 + 0x288), 0);
        if (p != NULL && (*(u32 *)(p + 0xB0) & 1)) {
            return;
        }
    } else if (*(u32 *)(arg0 + 0xB0) & 1) {
        return;
    }
    if (*(u32 *)(arg0 + 0xAC) & 0x108) {
        return;
    }
    if (*(u8 **)(*(u8 **)(arg0 + 0x8C) + 4) != arg0) {
        if (lbl_80570010 != NULL) {
            m = *(u32 *)((u8 *)lbl_80570010 + 0x58) & 2;
        } else {
            m = 0;
        }
        if (m == 0 && (*(u32 *)(arg0 + 0x54) & 0x8000) && !(*(u32 *)(arg0 + 0xB0) & 8)) {
            p = *(u8 **)(arg0 + 0x46C);
            if (p != NULL) {
                t = *(u32 *)(p + 0xB0);
                b30 = t & 0x100;
                b29 = t & 0x200;
            } else {
                t = *(s32 *)(r31 + 0x28);
                if (fn_8036EF40(t, fn_8035EB38(*(void **)(r31 + 0x24)), (f32 *)(arg0 + 0x2CC), *(f32 *)(arg0 + 0x2DC)) == 0) {
                    b30 = 1;
                }
                v[0] = *(f32 *)(arg0 + 0x2CC);
                v[1] = *(f32 *)(arg0 + 0x2D0);
                v[2] = *(f32 *)(arg0 + 0x2D4);
                v[3] = *(f32 *)(arg0 + 0x2D8);
                p = *(u8 **)((u8 *)lbl_8056FFBC + 0x50);
                if (p != NULL) {
                    t = *(s32 *)((u8 *)lbl_8056FF68 + 8) + 0xB0;
                    t = ((u32 *)lbl_8056FF68)[t] & 0xF;
                    p = *(u8 **)(p + 0x40) + t * 0x28;
                } else {
                    p = (u8 *)NULL;
                }
                d = 2.0f * *(f32 *)(arg0 + 0x264) + fn_8039DF18(*(f32 *)(arg0 + 0x258) - *(f32 *)(arg0 + 0x248));
                v[4] = d * *(f32 *)(p + 0x20) + *(f32 *)(arg0 + 0x2DC);
                t = *(s32 *)(r31 + 0x28);
                if (fn_8036EF40(t, fn_8035EB38(*(void **)(r31 + 0x24)), v, v[4]) == 0) {
                    b29 = 1;
                }
            }
        }
    }
    if (0.0f == fn_801BC04C(arg0)) {
        return;
    }
    t = *(u32 *)(arg0 + 0xB0) | 0x800;
    *(u32 *)(arg0 + 0xB0) = t;
    if (t & 6) {
        return;
    }
    if ((*(u32 *)(arg0 + 0xAC) & 1) && !(*(u32 *)(arg0 + 0x54) & 0x800) && !(t & 0x4000)) {
        return;
    }
    if (b30 == 0) {
        *(u32 *)(arg0 + 0xB0) |= 0x400;
    }
    if (Actor_IsOne(arg0)) {
        return;
    }
    if (*(volatile u32 *)(arg0 + 0xB0) & 0x20) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return;
    }
    if (!(*(u32 *)(*(u8 **)((u8 *)lbl_8056FFBC + 0x60) + 4) & 0x20000000)) {
        *(u32 *)(arg0 + 0xB0) |= 0x40;
        return;
    }
    if (b29 == 0) {
        *(u32 *)(arg0 + 0xB0) |= 0x1000;
    }
}

s32 fn_801B1148(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B39C0(s32, s32);
    M2C_UNK fn_8036B3BC(void *);
    M2C_UNK fn_8036AE90(void *, s32);
    M2C_UNK fn_8036AEF4(void *, s32);
    M2C_UNK fn_8036AF2C(void *, s32);
    M2C_UNK fn_8036AF20(void *, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_8036AF68(s32, f32);
    M2C_UNK fn_800AA45C(void *);
    M2C_UNK fn_800AA110(void *, s32);
    M2C_UNK fn_8000D82C(void *);
    void *fn_8000D7B8(s32);
    void fn_8037EEDC(void *, s32, s32);
    void *fn_8000D760(s32);
    void *fn_8036A790(void *);
    void fn_801B28A4(S801B28A4 *);
    void fn_801B27DC(S801B27DC *, s32);
    void *fn_801B38B0(void *, void *, s32, void *);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern char lbl_803C3450[];
    
    s32 sel;
    u32 id;
    s32 old;
    u8 *entry;
    u8 *seg;
    s32 first;
    u32 n58, n48;
    s32 t1, t2;
    s32 off;
    u32 j;
    u8 *slot;
    u32 flags;
    Obj80439240 *obj;
    f32 cur;
    f32 zero;

    sel = -1;
    id = fn_801B2D10((void *)arg0, arg1);
    old = M2C_FIELD(arg0, s32 *, 0x1B4);
    M2C_FIELD(arg0, s32 *, 0x1B8) = old;
    obj = (Obj80439240 *)M2C_FIELD(arg0, void **, 0x1A8);
    M2C_FIELD(arg0, u32 *, 0x1B4) = id;
    M2C_FIELD(arg0, s32 *, 0x1DC) = obj->f40;
    fn_801B39C0((s32)arg0, old);
    {
        void *table, *next;
        u32 index;
        M2C_FIELD(arg0, u32 *, 0x1C0) = M2C_FIELD(arg0, u32 *, 0x1BC);
        if (!M2C_FIELD(arg0, u32 *, 0x21C)) next = NULL;
        else {
            index = fn_801B2D10((void *)arg0, id);
            table = M2C_FIELD(arg0, void **, 0x21C);
            if (index >= ((T_S_Actor_MotionRes_801B0EA0_21C *)table)->f18->f8) next = NULL;
            else next = ((T_S_Actor_MotionRes_801B0EA0_21C *)table)->f1C + index * 12;
        }
        M2C_FIELD(arg0, void **, 0x1BC) = next;
        if (next == NULL) return 0;
    }
    zero = 0.0f;
    cur = M2C_FIELD(arg0, f32 *, 0x1D8);
    M2C_FIELD(arg0, u32 *, 0xB0) &= 0xFFFF;
    if (zero != cur) {
        fn_8036B3BC(M2C_FIELD(arg0, void **, 0x1A8));
        M2C_FIELD(arg0, f32 *, 0x1D8) = 0.0f;
    }
    first = arg3 < 0 ? 0 : arg3;
    seg = Motion_Seg((S_Motion_Seg_801B0EA0 *)(M2C_FIELD(arg0, void **, 0x1BC)), (u8)first);
    if (seg == NULL) {
        fn_8036AE90(M2C_FIELD(arg0, void **, 0x1A8), 0);
        fn_8036AEF4(M2C_FIELD(arg0, void **, 0x1A8), 0);
        fn_8036AF2C(M2C_FIELD(arg0, void **, 0x1A8), 0);
        fn_8036AF20(M2C_FIELD(arg0, void **, 0x1A8), 0);
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x80;
    } else if (M2C_FIELD(arg0, s32 *, 0x46C) == 0 || ((T_fn_801B1148_seg *)seg)->f0 != 0) {
        if (((T_fn_801B1148_seg *)seg)->f4 != 0) {
            t1 = ((T_fn_801B1148_seg *)seg)->f14;
            if (t1 != 0) M2C_FIELD(arg0, f32 *, 0x1C4) = *(f32 *)&t1;
            else M2C_FIELD(arg0, f32 *, 0x1C4) = 1.0f;
        }
        if (((T_fn_801B1148_seg *)seg)->f8 != 0) {
            t2 = ((T_fn_801B1148_seg *)seg)->f14;
            if (t2 != 0) M2C_FIELD(arg0, f32 *, 0x1CC) = *(f32 *)&t2;
            else M2C_FIELD(arg0, f32 *, 0x1CC) = 1.0f;
        }
        n48 = ((u32)((Obj80439240 *)M2C_FIELD(arg0, void **, 0x1A8))->f48);
        n58 = ((u32)((Obj80439240 *)M2C_FIELD(arg0, void **, 0x1A8))->f58);
        fn_8036AE90(M2C_FIELD(arg0, void **, 0x1A8), ((T_fn_801B1148_seg *)seg)->f0);
        fn_8036AEF4(M2C_FIELD(arg0, void **, 0x1A8), ((T_fn_801B1148_seg *)seg)->f4);
        fn_8036AF2C(M2C_FIELD(arg0, void **, 0x1A8), ((T_fn_801B1148_seg *)seg)->f8);
        fn_8036AF20(M2C_FIELD(arg0, void **, 0x1A8), ((T_fn_801B1148_seg *)seg)->fC);
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x80;
        if (n48 != ((u32)((T_fn_801B1148_seg *)seg)->f4)) {
            M2C_FIELD(arg0, f32 *, 0x1C8) = 0.0f;
            fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x1A8), 0.0f);
        }
        if (n58 != ((u32)((T_fn_801B1148_seg *)seg)->f8)) {
            M2C_FIELD(arg0, f32 *, 0x1D0) = 0.0f;
            fn_8036AF68(M2C_FIELD(arg0, s32 *, 0x1A8), 0.0f);
        }
        if (seg != NULL && Actor_MotionRes((S_Actor_MotionRes_801B0EA0 *)arg0, 0) != NULL
            && ((u32)((T_fn_801B1148_seg *)seg)->f0) == *(u32 *)Actor_MotionRes((S_Actor_MotionRes_801B0EA0 *)arg0, 0)) {
            if (M2C_FIELD(arg0, u32 *, 0x1DC) != ((u32)((T_fn_801B1148_seg *)seg)->f0) && M2C_FIELD(arg0, void **, 0x3EC) != NULL
                && Actor_ListAt((S_Actor_ListAt_801B0EA0 *)arg0, 0) != 0) {
                fn_800AA45C(M2C_FIELD(arg0, void **, 0x3EC));
                fn_800AA110(M2C_FIELD(arg0, void **, 0x3EC), Actor_ListAt((S_Actor_ListAt_801B0EA0 *)arg0, 0));
            }
        } else if (Actor_MotionRes((S_Actor_MotionRes_801B0EA0 *)arg0, M2C_FIELD(arg0, s32 *, 0x1B4)) != NULL
            && M2C_FIELD(arg0, u32 *, 0x1DC) != ((u32)((T_fn_801B1148_seg *)seg)->f0) && M2C_FIELD(arg0, void **, 0x3EC) != NULL
            && Actor_ListAt((S_Actor_ListAt_801B0EA0 *)arg0, 1) != 0) {
            fn_800AA45C(M2C_FIELD(arg0, void **, 0x3EC));
            fn_800AA110(M2C_FIELD(arg0, void **, 0x3EC), Actor_ListAt((S_Actor_ListAt_801B0EA0 *)arg0, 1));
        }
        Motion_SegApplyFloats((S_Motion_SegApplyFloats_801B0EA0 *)arg0, (const void *)seg);
    }
    for (j = 0, off = 0; j < M2C_FIELD(arg0, u32 *, 0x1B0); off += 0xC, j++) {
        obj = (Obj80439240 *)*(void **)(M2C_FIELD(arg0, u8 **, 0x1AC) + off);
        if (obj != NULL) {
            ((Obj803DFE00V *)obj)->m803ABC68();
            *(void **)(M2C_FIELD(arg0, u8 **, 0x1AC) + off) = NULL;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x1AC) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x1AC));
        M2C_FIELD(arg0, void **, 0x1AC) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x1B0) = 0;
    if (arg3 < 0) {
        for (j = 0; j < M2C_FIELD(M2C_FIELD(arg0, void **, 0x1BC), u8 *, 8); j++) {
            seg = Motion_Seg((S_Motion_Seg_801B0EA0 *)(M2C_FIELD(arg0, void **, 0x1BC)), (u8)j);
            if (((T_fn_801B1148_seg *)seg)->f0 == 0) {
                if (((T_fn_801B1148_seg *)seg)->f4 != 0) sel = j;
            } else if (j != 0) {
                M2C_FIELD(arg0, u32 *, 0x1B0)++;
            }
        }
        if (M2C_FIELD(arg0, u32 *, 0x1B0) != 0) {
            M2C_FIELD(arg0, void **, 0x1AC) = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0x1B0) * 12);
            if (M2C_FIELD(arg0, void **, 0x1AC) == NULL) goto fail;
            fn_8037EEDC(M2C_FIELD(arg0, void **, 0x1AC), 0, M2C_FIELD(arg0, u32 *, 0x1B0) * 12);
            for (arg3 = 1; (u32)arg3 < M2C_FIELD(M2C_FIELD(arg0, void **, 0x1BC), u8 *, 8); arg3++) {
                seg = Motion_Seg((S_Motion_Seg_801B0EA0 *)(M2C_FIELD(arg0, void **, 0x1BC)), (u8)arg3);
                if (((T_fn_801B1148_seg *)seg)->f0 != 0) {
                    flags = ((T_fn_801B1148_seg *)seg)->f10;
                    slot = M2C_FIELD(arg0, u8 **, 0x1AC) + (arg3 - 1) * 12;
                    ((T_fn_801B1148_slot *)slot)->f4 = (s8)(flags >> 24);
                    ((T_fn_801B1148_slot *)slot)->f8 = !(flags & 2);
                    obj = (Obj80439240 *)fn_8000D760(0x150);
                    if (obj != NULL) obj = (Obj80439240 *)fn_8036A790(obj);
                    ((T_fn_801B1148_slot *)slot)->f0 = obj;
                    if (obj == NULL) goto fail;
                    fn_8036AE90(obj, ((T_fn_801B1148_seg *)seg)->f0);
                    fn_8036AEF4(((T_fn_801B1148_slot *)slot)->f0, ((T_fn_801B1148_seg *)seg)->f4);
                    fn_8036AF2C(((T_fn_801B1148_slot *)slot)->f0, ((T_fn_801B1148_seg *)seg)->f8);
                    fn_8036AF20(((T_fn_801B1148_slot *)slot)->f0, ((T_fn_801B1148_seg *)seg)->fC);
                    {
                        s32 i;
                        s32 offset;
                        if(((T_fn_801B1148_seg *)seg)->f0!=0) {
                            for(offset=0,i=0;offset<2;offset++,i+=4)
                                Model_SetParam(*(u8**)seg,offset,*(f32*)(((S_Motion_SegApplyFloats_801B0EA0 *)arg0)->f238+i+0x3A8));
                        }
                    }
                }
            }
        }
    }
    if (M2C_FIELD(arg0, void **, 0x46C) != NULL) {
        if (sel < 0) {
            fn_801B28A4((S801B28A4 *)(M2C_FIELD(arg0, void **, 0x46C)));
        } else {
            fn_801B27DC((S801B27DC *)(M2C_FIELD(arg0, void **, 0x46C)), ((T_fn_801B1148_seg *)Motion_Seg((S_Motion_Seg_801B0EA0 *)(M2C_FIELD(arg0, void **, 0x1BC)), (u8)sel))->f4);
        }
    }
    for (j = 0; j < M2C_FIELD(M2C_FIELD(arg0, void **, 0x1BC), u8 *, 9); j++) {
        entry = Motion_Part((S_Motion_Part_801B0EA0 *)(M2C_FIELD(arg0, void **, 0x1BC)), (u8)j);
        if (!(((T_fn_801B1148_entry *)entry)->f4 & 1)) {
            obj = (Obj80439240 *)fn_801B38B0((void *)arg0, entry, arg1, (void *)arg0);
            if (obj != NULL && arg2 != 0) {
                obj->fE8 |= 1;
            }
        }
    }
    return 1;
fail:
    fn_8000ED4C(lbl_803C3450, M2C_FIELD(arg0, s32 *, 0x90), id);
    return 0;
}

void fn_801B1968(S801B0EA0 *arg0) {
f32 fn_801BC04C(const void*);

M2C_UNK fn_80363004(s32);
M2C_UNK fn_80363074(s32);
M2C_UNK fn_8035E06C(s32,s32,s32);
M2C_UNK fn_8001A974(s32);

extern s32 lbl_805709A0;
extern s32 lbl_8056F518;
extern s32 lbl_8056FF78;
struct V4 color;
f32 w,z,y,x;
T_S801B0EA0_238 *src=arg0->f238;
s32 mgr;
T_fn_801B1968_state *state;
w=arg0->f1A4*(src->f398*arg0->f194);
z=arg0->f1A0*(src->f394*arg0->f190);
y=arg0->f19C*(src->f390*arg0->f18C);
x=arg0->f198*(src->f38C*arg0->f188);
color.w=w; color.y=y; color.z=z; color.x=x;
if(0.0f!=color.w) {
mgr=lbl_805709A0;
fn_801CDF04(mgr,fn_801BC04C(arg0));
fn_80363004(mgr);
if(1.0f!=color.w) {
fn_80362BB0((void *)mgr);
fn_8035E06C(((s32)((S80362BB0 *)mgr)->f120),-1,8);
fn_80362BB0((void *)mgr);
state=(T_fn_801B1968_state *)((S80362BB0 *)mgr)->f120;
state->f45=0;
state->f44=0;
state->f46=0;
}
fn_80362BB0((void *)mgr);
fn_8035E06C(((s32)((S80362BB0 *)mgr)->f120),-1,1);
fn_80362BB0((void *)mgr);
state=(T_fn_801B1968_state *)((S80362BB0 *)mgr)->f120;
state->f0=color.x;
state->f4=color.y;
state->f8=color.z;
state->fC=color.w;
if(arg0->fB0&0x10) {
fn_80362BB0((void *)mgr);
fn_8035E06C(((s32)((S80362BB0 *)mgr)->f120),-1,0x10);
}
if(arg0->fB0&0x2000) {
if(lbl_8056F518) {
fn_8019B254();
if(lbl_8056FF78) {lbl_8056F518=0;fn_8001A974(lbl_8056FF78);}
}
} else if(lbl_8056F518!=1) {fn_8019B254();fn_8019B310();}
Actor_v20(arg0);
Actor_v19(arg0);
fn_80363074(mgr);
}
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
Ret801C8D28 fn_801C8D28(void *);

void fn_801B1B48(S801B0EA0 *arg0,T_fn_801B1B48_arg1 *arg1,T_fn_801B1B48_arg2 *arg2,void *arg3,void *arg4) {
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_8006063C(void*,void*);
f32 fn_801BC04C(const void*);f32 fn_8039DF18(f32);s32 fn_8037EF34(u32);void fn_800A89D4(void*,s32);s32 fn_800A8AD0(void*,ReqB*,u32,void*);
void fn_80175A60(void*,s32);s32 fn_80061018(void*,void*,s32,void*,void*,s32,s32);s32 fn_8006103C(void*,void*);
M2C_UNK fn_80061720(void*);void fn_80060C20(void*,s32);void __register_global_object(void*,void*,void*);
f32 fn_80377A4C(void*,void*,void*);f32 fn_80377728(void*,void*);void fn_8039FE84(void*);void *fn_80383AF0(void*,void*,s32);
void fn_803A0ED0(void*,void*,s32,f32);M2C_UNK fn_803A1018(f32*,void*,void*);M2C_UNK fn_803A1100(struct Quat*,struct Quat*);f32 fn_803A10FC(f32*,void*);
void fn_8036E6F8(void*,s32,s32);

extern u8 lbl_8044AE5C[];
extern u8 lbl_8044AE50[];
extern u8 lbl_803C3430[];
extern u8 lbl_803C4948[];
extern s8 lbl_8056FFF0;
u8 query[0x88];
f32 vertices[24];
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
void *object; S801B1B48_collision *hit; void *resource;
u32 i;
void *stage; S80175A60 *transform; void *entry,*res; S801B1B48_collision *collision;
u32 j;
s32 previous,result;
u32 packed,rg,ba,n,index;
void *table,*motion;
s32 red,blue;struct{s32 v;}gS,aS;
opacity=fn_801BC04C(arg0);
distance=arg1->f20*(2.0f*arg0->f264+fn_8039DF18(arg0->f258-arg0->f248));
fn_80174E00(query,0);
table=arg0->f21C;
if(!table)motion=0;else{index=fn_801B2D10(arg0,0);
table=arg0->f21C;
if(index>=((T_S801B0EA0_21C *)table)->f18->f8)entry=0;
else entry=((T_S801B0EA0_21C *)table)->f1C+index*12;
if(entry){if(!((T_fn_801B1B48_entry *)entry)->f8)motion=0;else motion=((T_fn_801B1B48_entry *)entry)->f0;}else motion=0;}
if(motion){
if(!table)motion=0;else{index=fn_801B2D10(arg0,0);
table=arg0->f21C;
if(index>=((T_S801B0EA0_21C *)table)->f18->f8)entry=0;
else entry=((T_S801B0EA0_21C *)table)->f1C+index*12;
if(entry){if(!((T_fn_801B1B48_entry *)entry)->f8)motion=0;else motion=((T_fn_801B1B48_entry *)entry)->f0;}else motion=0;}
n=((T_fn_801B1B48_entry_f0 *)motion)->f0;
if(n==((u32)((Obj80439240 *)arg0->f1A8)->f40))resource=arg0->f3F0;
else goto alternate;
}else{alternate:resource=arg0->f3F4;}

if(!resource){fn_80174E6C(query,-1);return;}
tag=0x53484457;fn_800A89D4(resource,fn_8037EF34(__lwbrx(&tag,0)));
count=((u32)((Obj803EBFBC *)resource)->f1C);
if(!count){fn_80174E6C(query,-1);return;}
vertices[3]=0.0f;vertices[4]=0.0f;
vertices[9]=0.0f;vertices[10]=1.0f;
vertices[15]=1.0f;vertices[16]=0.0f;
vertices[21]=1.0f;vertices[22]=1.0f;
if((((volatile S801B0EA0 *)arg0)->fB0&0x40)&&!((T_lbl_8056FFBC *)lbl_8056FFBC)->f44){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 stage=((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;
 if(!stage||!(((S80175A60 *)stage)->f4&0x20000000)){fn_80174E6C(query,-1);return;}
 sphere[0]=arg0->fBC;sphere[1]=arg0->fC0;sphere[2]=arg0->fC4;sphere[3]=arg0->fC8;sphere[4]=distance;
 arg0->f218=0;arg0->fB0&=~0x40;
 stage=((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;previous=((s32)((S80175A60 *)stage)->f120);fn_80175A60(stage,arg0->f454);
 stage=((T_lbl_8056FFBC *)lbl_8056FFBC)->f60;entry=arg0->f1F0;transform=(S80175A60 *)stage;if(stage)transform=(S80175A60 *)((u8*)stage+0x104);
 result=fn_80061018((u8*)stage+0x48,entry,0x1F4,transform,&sphere,(s32)arg4,1);
 if(result){arg0->f218++;
 while(result&&(n=arg0->f218)<10){
 result=fn_8006103C(((u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f60)+0x48,((void**)arg0)[0x7C+n]);
 if(!result)break;arg0->f218++;
 }}
 fn_80175A60(((T_lbl_8056FFBC *)lbl_8056FFBC)->f60,previous);
 if(!(s32)arg0->f218){fn_80174E6C(query,-1);return;}
}
scale=arg0->f1A4*(arg0->f238->f398*arg0->f194);
i=0;if(count){matrix=(u8*)arg0+0x150;for(;i<count;i++){
 fn_801C8D28(arg0);
 if(!fn_800A8AD0(resource,&shape,i,matrix))continue;
 *(V4Words *)&t1C0 = V4_Add((struct V4*)&shape,(struct V4*)&shape.e);
 *(V4Words *)&center = V4_Scale(&t1C0,0.5f);
 *(V4Words *)&t1A0 = V4_Scale((struct V4*)arg2,10.0f);
 *(V4Words *)&t1B0 = V4_Sub(&center,&t1A0);V4_CopyFloats(&ray[0],&t1B0);
 *(V4Words *)&t190 = V4_Scale((struct V4*)arg2,10.0f+distance);V4_CopyFloats(&ray[1],&t190);
 *(V4Words *)query = *(V4Words *)&ray[0];*(V4Words *)(query+16) = *(V4Words *)&ray[1];((T_fn_801B1B48_query *)query)->f40=4;fn_8006063C(query+0x4C,query);
 hit=0;
 if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f44){
 if(!(s8)lbl_8056FFF0){fn_80061720(lbl_8044AE5C);__register_global_object(lbl_8044AE5C,fn_80060C20,lbl_8044AE50);lbl_8056FFF0=1;}
 if(fn_80377A4C(ray,lbl_803C3430,lbl_8044AE5C)<0.00100000005f){
 hitDistance=fn_80377728(lbl_8044AE5C,&center);V4_CopyFloats((struct V4*)(lbl_8044AE5C+0x10),(struct V4*)(lbl_803C3430+0x10));M2C_FIELD(lbl_8044AE5C,f32*,0x24)=hitDistance;hit=(S801B1B48_collision *)lbl_8044AE5C;
 }else hit=0;
 }else{
 V4_CopyFloats(&test[0],&ray[0]);*(V4Words *)&t180 = V4_Add(&ray[0],&ray[1]);V4_CopyFloats(&test[1],&t180);
 object=arg0;
 for(j=0;j<arg0->f218;object=(u8*)object+4,j++){
 stage=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
 if(stage)entry=((S80175A60 *)stage)->f20+((T_lbl_8056FF68 *)((void*)lbl_8056FF68))->f8*0x17C;else entry=0;
 if(entry)transform=(S80175A60 *)((u8*)entry+0xD0);else transform=0;
 res=((T_fn_801B1B48_entry *)((S801B0EA0 *)object)->f1F0)->f3C;
 if(!res)collision=0;else if(!((T_fn_801B1B48_entry_f3C *)res)->f3C)collision=0;
 else{fn_8039FE84(transform);collision=(S801B1B48_collision *)(fn_80383AF0(((T_fn_801B1B48_entry_f3C *)res)->f3C,test,(s32)arg4));}
 hit=collision;if(collision)break;
 }
 }
 if(!hit)continue;
 offset=hit->f24-10.0f;if(0.0f>offset)offset=0.0f;
 if(offset>distance)continue;
 fn_803A0ED0(&color,lbl_803C4948,(s32)arg3,opacity*((distance-offset)/distance));
 color.w*=scale;
 red=(s32)(255.0f*color.x);gS.v=(s32)(255.0f*color.y);aS.v=(s32)(255.0f*color.w);blue=(s32)(255.0f*color.z);
rg=(u8)red;rg=(rg&~0xFF00)|((gS.v<<8)&0xFF00);ba=(blue<<16)&0xFF0000;ba=(aS.v<<24)|(ba&~0xFF000000);packed=rg|ba;
 *(V4Words *)&t170 = V4_Add((struct V4*)hit,(struct V4*)((u8*)hit+0x10));V4_CopyFloats(&plane[0],&t170);
{
 f32 dw,dz,dy,dx,sw,sz,sy,sx,nw;
 sx=M2C_FIELD(&shape,f32*,0);sy=M2C_FIELD(&shape,f32*,4);sz=M2C_FIELD(&shape,f32*,8);sw=M2C_FIELD(&shape,f32*,12);
 dx=arg2->f0;plane[1].x=hit->f10;
 dy=arg2->f4;plane[1].y=hit->f14;
 dz=arg2->f8;plane[1].z=hit->f18;
 dw=arg2->fC;nw=hit->f1C;plane[1].w=nw;
 line[0].x=sx;line[0].y=sy;line[0].z=sz;line[0].w=sw;
 line[1].x=dx;line[1].y=dy;line[1].z=dz;line[1].w=dw;
}
 fn_80377A4C(line,plane,&point);
 *(V4Words *)&t160 = V4_Sub(&plane[0],&point);*(V4Words *)&side = V4_Scale(&t160,2.0f);
 if(fn_803A10FC((f32*)&side,&side)<0.00100000005f){side.x=1.0f;side.y=0.0f;side.z=0.0f;side.w=1.0f;}
 *(V4Words *)&t150 = V4_Add(&point,&side);V4_CopyFloats(&end,&t150);
 fn_803A1100((struct Quat*)&side,(struct Quat*)&side);
 width=2.0f*(1.41421354f*shape.i);
 fn_803A1018((f32*)&cross,(u8*)hit+0x10,&side);fn_803A1100((struct Quat*)&cross,(struct Quat*)&cross);
 *(V4Words *)&diagonal1 = V4_Add(&side,&cross);fn_803A1100((struct Quat*)&diagonal1,(struct Quat*)&diagonal1);diagonal1.x*=width;diagonal1.y*=width;diagonal1.z*=width;
 *(V4Words *)&diagonal2 = V4_Sub(&side,&cross);fn_803A1100((struct Quat*)&diagonal2,(struct Quat*)&diagonal2);diagonal2.x*=width;diagonal2.y*=width;diagonal2.z*=width;
 *(V4Words *)&t140 = V4_Sub(&point,&diagonal2);V4_CopyFloats(&vertex,&t140);vertices[0]=vertex.x;vertices[1]=vertex.y;vertices[2]=vertex.z;((u32*)vertices)[5]=packed;
 *(V4Words *)&t130 = V4_Sub(&point,&diagonal1);V4_CopyFloats(&vertex,&t130);vertices[6]=vertex.x;vertices[7]=vertex.y;vertices[8]=vertex.z;((u32*)vertices)[11]=packed;
 *(V4Words *)&t120 = V4_Add(&end,&diagonal1);V4_CopyFloats(&vertex,&t120);vertices[12]=vertex.x;vertices[13]=vertex.y;vertices[14]=vertex.z;((u32*)vertices)[17]=packed;
 *(V4Words *)&t110 = V4_Add(&end,&diagonal2);V4_CopyFloats(&vertex,&t110);vertices[18]=vertex.x;vertices[19]=vertex.y;vertices[20]=vertex.z;((u32*)vertices)[23]=packed;
 fn_8036E6F8(vertices,4,4);
}
}
fn_80174E6C(query,-1);
}

void fn_801B27DC(S801B27DC *arg0, s32 arg1);

void fn_801B27DC(S801B27DC *arg0, s32 arg1) {
    M2C_UNK fn_8036AEF4(void *, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_8036B3BC(void *);
    
    s32 temp_r4;
    T_S801B27DC_1A8 *temp_r5;

    temp_r5 = arg0->f1A8;
    if (temp_r5->f48 != (u32) arg1) {
        temp_r4 = arg0->fB0;
        arg0->f1E8 = temp_r4;
        arg0->fB0 = temp_r4 & 0xFFFF;
        if (0.0f != arg0->f1D8) {
            fn_8036B3BC(temp_r5);
            arg0->f1D8 = 0.0f;
        }
        if (arg0->f1E0 == 0) {
            arg0->f1E0 = (s32)arg0->f1A8->f48;
        }
        fn_8036AEF4(arg0->f1A8, arg1);
        fn_8036AF3C((s32)arg0->f1A8, 0.0f);
        arg0->f1C8 = 0.0f;
        arg0->f1D0 = 0.0f;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
}

void fn_801B28A4(S801B28A4 *arg0);

void fn_801B28A4(S801B28A4 *arg0) {
    M2C_UNK fn_8036AEF4(void *, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    
    s32 temp_r4;
    void *temp_r5;
    s32 flags;

    temp_r4 = arg0->f1E0;
    if (temp_r4 == 0 || (temp_r5 = arg0->f1A8) == NULL) {
        return;
    }
    arg0->fB0 = arg0->f1E8 & 0x2C000000;
    fn_8036AEF4(temp_r5, temp_r4);
    arg0->f1E0 = 0;
    fn_8036AF3C((s32)arg0->f1A8, 0.0f);
    flags = arg0->fB0;
    arg0->f1C8 = 0.0f;
    arg0->f1D0 = 0.0f;
    arg0->fA4 |= 0x02000000;
    arg0->fB0 = flags | 0xC0;
}

void fn_801B2934(Obj803FBC00 *arg0, void *arg1) {
 M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_8036AFA8(void *,s32,s32,s32);
 extern s32 lbl_805709A0;
 extern void *lbl_8056FFBC;
 
 s32 vi=lbl_805709A0;
 s32 entry;
 u32 id;
 void *p;
 s32 *table;
 f32 speed;
 if(M2C_FIELD(arg1,s32*,0xC8)==5) {
 fn_80362BB0((void *)vi);
 fn_8035E06C(((s32)((S80362BB0 *)vi)->f120),-1,0x800000);
 return;
 }
 if(((T_lbl_8056FFBC_f54 *)arg0->f238)->f39C==0) {
 clear:
 M2C_FIELD(arg1,s32*,0xC8)=0; return;
 }
 if(M2C_FIELD(fn_801C116C(arg0),s32*,0x13C)<0) goto clear;
 if(((Obj803FBC00_f8C *)arg0->f8C)->f30!=0) {
 fn_80362BB0((void *)vi);
 fn_8035E06C(((s32)((S80362BB0 *)vi)->f120),-1,0x800000);
 entry=((Obj803FBC00_f8C *)arg0->f8C)->f30;
 if(entry==0) goto clear; /* goto ladder: a switch compiles to a different compare sequence */
 goto type1;
 }
 id=M2C_FIELD(fn_801C116C(arg0),u32*,0x13C);
 p=((T_lbl_8056FFBC *)lbl_8056FFBC)->f54;
 if(p) {
 table=((T_lbl_8056FFBC_f54 *)p)->f48;
 if(!table || id>=((T_lbl_8056FFBC_f54 *)p)->f44) entry=0;
 else entry=table[id];
 } else entry=0;
 if(!entry) goto clear;
 switch(((T_lbl_8056FFBC_f54 *)arg0->f238)->f39C) {
 case 1: type1:
 M2C_FIELD(arg1,s32*,0xC8)=2;
 fn_8036AFA8(arg1,((T_lbl_8056FFBC_f54 *)arg0->f238)->f3A0,entry,0);
 break;
 case 2: M2C_FIELD(arg1,s32*,0xC8)=3;
 p=arg0->f238;
 speed=((T_lbl_8056FFBC_f54 *)p)->f3A4;
 fn_8036AFA8(arg1,((T_lbl_8056FFBC_f54 *)p)->f3A0,entry,0);
 ((Obj80439240 *)arg1)->f9C=speed;
 ((Obj80439240 *)arg1)->fA0=0.0f;
 ((Obj80439240 *)arg1)->fAC=0.0f;
 ((Obj80439240 *)arg1)->fB0=0.0f;
 ((Obj80439240 *)arg1)->fB4=1.0f;
 ((Obj80439240 *)arg1)->fB8=1.0f;
 break;
 case 3: M2C_FIELD(arg1,s32*,0xC8)=7;
 p=arg0->f238;
 speed=((T_lbl_8056FFBC_f54 *)p)->f3A4;
 fn_8036AFA8(arg1,((T_lbl_8056FFBC_f54 *)p)->f3A0,entry,0);
 ((Obj80439240 *)arg1)->f9C=speed;
 ((Obj80439240 *)arg1)->fA0=0.0f;
 ((Obj80439240 *)arg1)->fAC=0.0f;
 ((Obj80439240 *)arg1)->fB0=0.0f;
 ((Obj80439240 *)arg1)->fB4=1.0f;
 ((Obj80439240 *)arg1)->fB8=1.0f;
 break;
 }
}

void fn_801B2B30(Obj803FBC00 *arg0) {
void *fn_800AA4B4(void *, s32, s32);
void fn_801B2934(Obj803FBC00 *, void *);
M2C_UNK fn_8036298C(s32, void *);
void *fn_8036B098(void *, s32);
void fn_8036B730(void *);
extern s32 lbl_805709A0;
s32 offset; u32 i; u8 *entry; s32 flag;
fn_801B2934(arg0,(void *)arg0->f1A8);
fn_8036298C(lbl_805709A0,(u8*)arg0+0x150);
fn_8036B730((void *)arg0->f1A8);
for(i=0,offset=0;i<(u32)arg0->f1B0;offset+=12,i++) {
entry=(u8 *)arg0->f1AC+offset;
fn_801B2934(arg0,((T_fn_801B2B30_entry *)entry)->f0);
flag=((T_fn_801B2B30_entry *)entry)->f8;
if(flag!=0 && (void *)arg0->f3EC!=0 && ((T_fn_801B2B30_entry *)entry)->f4>=0)
fn_8036298C(lbl_805709A0,fn_800AA4B4((void *)arg0->f3EC,((T_fn_801B2B30_entry *)entry)->f4,0));
else if(flag==0 && ((T_fn_801B2B30_entry *)entry)->f4>=0)
fn_8036298C(lbl_805709A0,fn_8036B098((void *)arg0->f1A8,((T_fn_801B2B30_entry *)entry)->f4));
else fn_8036298C(lbl_805709A0,(u8*)arg0+0x150);
fn_8036B730(((T_fn_801B2B30_entry *)entry)->f0);
}
}

s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8000D810(void *);
    T_fn_801B2C3C_temp_r3 *temp_r3;
    T_fn_801B2C3C_prev *prev;
    T_fn_801B2C3C_prev *e;

    prev = (T_fn_801B2C3C_prev *)NULL;
    for (e = (T_fn_801B2C3C_prev *)((void *)((Obj803FB980 *)arg0)->f180); e != NULL; e = e->f0) {
        if (e->f4 == arg1) {
            if (arg1 == arg2) {
                if (prev != NULL) {
                    prev->f0 = e->f0;
                } else {
                    ((Obj803FB980 *)arg0)->f180 = (s32)(e->f0);
                }
                fn_8000D810(e);
            } else {
                e->f8 = arg2;
            }
            return 1;
        }
        prev = e;
    }
    temp_r3 = (T_fn_801B2C3C_temp_r3 *)fn_8000D760(0xC);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->f0 = (T_fn_801B2C3C_prev *)((void *)((Obj803FB980 *)arg0)->f180);
    temp_r3->f4 = arg1;
    temp_r3->f8 = arg2;
    ((Obj803FB980 *)arg0)->f180 = (s32)(temp_r3);
    return 1;
}

s32 fn_801B2D10(void *arg0, s32 arg1) {
    T_fn_801B2D10_p *p;

    p = (T_fn_801B2D10_p *)M2C_FIELD(arg0, void **, 0x180);
    while (p != NULL) {
        if (p->f4 == arg1) {
            return p->f8;
        }
        p = p->f0;
    }
    return arg1;
}

void fn_801B2D40(S800F4BA8 *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = arg0->f180;
    while (e != NULL) {
        next = *(void **) e;
        fn_8000D810(e);
        e = next;
    }
    arg0->f180 = NULL;
}

s32 fn_801B2D98(Obj80406E20 *arg0, u32 arg1, s32 arg2) {
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8036BD48(s32, u32, s32);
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
        p = (T_fn_801B2D98_p *)fn_8037CF7C(0xC, 0);
        if (p == NULL) {
            goto fail;
        }
        p->f0 = (T_fn_801B2D98_p *)arg0->f1EC;
        arg0->f1EC = p;
    }
    p->f4 = arg1;
    p->f8 = arg2;
    fn_8036BD48(arg0->f1A8, arg1, arg2);
    return 1;
fail:
    return 0;
}

void fn_801B2E58(S800F4BA8 *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *next;
    T_fn_801B2E58_p *p;

    p = (T_fn_801B2E58_p *)arg0->f1EC;
    while (p != NULL) {
        next = p->f0;
        fn_8037D0E8(p, 0);
        p = (T_fn_801B2E58_p *)next;
    }
    arg0->f1EC = NULL;
}

void * fn_801B38B0(void *arg0, void *arg1, s32 arg2, void *arg3);

__declspec(section ".rodata") u8 lbl_803C3430[32] = 
    "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
    "?\200\0\0\0\0\0\0\0\0\0";
__declspec(section ".rodata") char lbl_803C3450[54] = "[Error][SLG] Illigal mdl number.\n  UnitId:%d MdlId:%d";

s8 lbl_8056FFF0 = 0;

u8 lbl_8044AE50[12] = {0};
u8 lbl_8044AE5C[140] = {0};

} /* extern "C" */
