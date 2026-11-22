/* Functions from 0x8015C634 to 0x8015D690, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80402D58.h"
/* structs of this unit (struct conversion, hgen) */
/* T8015CD40_e: object behind fn_8015CD40:e (inferred from its accesses, s51) */
#define T8015CD40_e_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x18]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x40]; \
    s32 f80;
typedef struct T8015CD40_e { T8015CD40_e_MEMBERS } T8015CD40_e;
/* T8015CD40_g: object behind fn_8015CD40:g (inferred from its accesses, s51) */
#define T8015CD40_g_MEMBERS \
    u8 p0[0x120]; \
    void *f120;
typedef struct T8015CD40_g { T8015CD40_g_MEMBERS } T8015CD40_g;
/* T8015CD40_self: object behind fn_8015CD40:arg0, fn_8015CD40:self (inferred from its accesses, s51) */
#define T8015CD40_self_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x14]; \
    s32 f1C; \
    u8 p20[0x30]; \
    u8 *f50; \
    u32 f54;
typedef struct T8015CD40_self { T8015CD40_self_MEMBERS } T8015CD40_self;
/* T8015D1F0_arg2: object behind fn_8015D1F0:arg2, fn_8015D2A8:arg1, fn_8015D498:arg2, fn_8015D550:arg1 (+1 more) (inferred from its accesses, s51) */
#define T8015D1F0_arg2_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x20]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x24]; \
    s32 f94;
typedef struct T8015D1F0_arg2 { T8015D1F0_arg2_MEMBERS } T8015D1F0_arg2;
/* T8015D1F0_b: object behind fn_8015D1F0:b (inferred from its accesses, s51) */
#define T8015D1F0_b_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct T8015D1F0_b { T8015D1F0_b_MEMBERS } T8015D1F0_b;
/* T8015D1F0_c: object behind fn_8015D1F0:c (inferred from its accesses, s51) */
#define T8015D1F0_c_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct T8015D1F0_c { T8015D1F0_c_MEMBERS } T8015D1F0_c;
/* T8015D2A8_base: object behind fn_8015D2A8:base (inferred from its accesses, s51) */
#define T8015D2A8_base_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8;
typedef struct T8015D2A8_base { T8015D2A8_base_MEMBERS } T8015D2A8_base;
/* T8015D498_b: object behind fn_8015D498:b (inferred from its accesses, s51) */
#define T8015D498_b_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct T8015D498_b { T8015D498_b_MEMBERS } T8015D498_b;
/* T8015D498_c: object behind fn_8015D498:c (inferred from its accesses, s51) */
#define T8015D498_c_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct T8015D498_c { T8015D498_c_MEMBERS } T8015D498_c;
/* T8015D498_d: object behind fn_8015D498:d (inferred from its accesses, s51) */
#define T8015D498_d_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct T8015D498_d { T8015D498_d_MEMBERS } T8015D498_d;
/* T8015D550_base: object behind fn_8015D550:base (inferred from its accesses, s51) */
#define T8015D550_base_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8; \
    void *fC;
typedef struct T8015D550_base { T8015D550_base_MEMBERS } T8015D550_base;
/* T8015D550_d: object behind fn_8015CD40:flags, fn_8015CD40:old, fn_8015CD40:saved, fn_8015CD40:tmp (+9 more) (inferred from its accesses, s51) */
#define T8015D550_d_MEMBERS \
    u8 p0[0x38]; \
    u32 f38; \
    u32 f3C;
typedef struct T8015D550_d { T8015D550_d_MEMBERS } T8015D550_d;
/* S8015CF24: first parameter of fn_8015CF24 */
#define S8015CF24_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8015CF24 { S8015CF24_MEMBERS } S8015CF24;
/* Obj80402D64: vtable lbl_80402D64 (auto/text_8015C634.c); ctor/dtor fn_8015C634; alloc size 0x9C */
#define Obj80402D64_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    u32 f38; \
    u32 f3C; \
    u32 f40; \
    u32 f44; \
    u32 f48; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s32 f60; \
    u8 p64[0x4]; \
    s32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s32 f78; \
    u8 p7C[0x4]; \
    s32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98;
typedef struct Obj80402D64 { Obj80402D64_MEMBERS } Obj80402D64;

#pragma cplusplus on
extern "C" {
s32 fn_8019F284(s32,s32);
f32 fn_80381560(s32);
M2C_UNK fn_8037EDD0(void*,void*,u32);
void fn_80158A6C(void*,s32);
void fn_8015A98C(void*,s32);
M2C_UNK fn_8015AAB8(void*,s32);
s32 fn_801A18C8(s32);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
}
#pragma cplusplus reset
extern s32 lbl_8056FFBC;

typedef struct Rot4 {
    union {
        s32 i;
        f32 f;
    } v[4];
} Rot4;

M2C_UNK fn_8039E338(void *, void *, void *);

static inline void rotateX(void *mtx, f32 angle) {
    Rot4 rot;

    rot.v[0].i = 0;
    rot.v[1].i = 0;
    rot.v[2].i = 0;
    rot.v[3].i = 0;
    rot.v[0].f = angle;
    fn_8039E338(mtx, mtx, &rot);
}

static inline void rotateY(void *mtx, f32 angle) {
    Rot4 rot;

    rot.v[0].i = 0;
    rot.v[1].i = 0;
    rot.v[2].i = 0;
    rot.v[3].i = 0;
    rot.v[1].f = angle;
    fn_8039E338(mtx, mtx, &rot);
}

typedef struct Tween8015 {
    s32 active;
    f32 t, speed, unkC;
    union { f32 f; u32 c; } from, to;
} Tween8015;

static inline BOOL Tween_IsDone(Tween8015 *tw) {
    
    if (tw->t >= 1.0f || tw->t <= -1.0f) {
        return 1;
    }
    return 0;
}

static inline f32 Tween_StepF(Tween8015 *tw) {
    tw->t += tw->speed;
    if (Tween_IsDone(tw)) {
        tw->active = 0;
        return tw->to.f;
    }
    {
        f32 b = tw->to.f;
        f32 a = tw->from.f;
        f32 t = tw->t;
        return t * (b - a) + a;
    }
}

static inline u32 Tween_StepColor(Tween8015 *tw) {
    u32 fn_803A0C8C(u32, u32, f32);
    tw->t += tw->speed;
    if (Tween_IsDone(tw)) {
        tw->active = 0;
        return tw->to.c;
    }
    {
        f32 t = tw->t;
        return fn_803A0C8C(tw->from.c, tw->to.c, t);
    }
}

static inline void Tween_StartColor(Tween8015 *tw, u32 from, u32 to, f32 speed) {
    
    tw->t = 0.0f;
    tw->active = 1;
    tw->from.c = from;
    tw->to.c = to;
    tw->speed = speed;
    tw->unkC = 0.0f;
}

static inline f32 GetFrameDelta8015(void) {
    
    extern void *lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        return 0.0f;
    }
    return M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
}

static inline f32 GetFrameStep8015(f32 *period) {
    
    return -1.0f / *period * GetFrameDelta8015();
}

static inline void UpdateScroll8015(f32 *pos, f32 *out, f32 *period, f32 *base) {
    
    f32 p;
    if (0.0f != *period) {
        *pos += GetFrameStep8015(period);
        if (*pos < -1.0f) {
            *pos += 1.0f;
        }
        p = *pos;
        *out = *base + p;
    }
}

#pragma cplusplus on

struct DelObj8015 {
    u8 pad[0x10];
    virtual ~DelObj8015();
};
extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" void fn_8015D0DC(Obj80402D58 *);

struct ModelBase {
    u8 pad[0x10];
};

struct Model : ModelBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual s32 find(u32 tag);
    virtual void update();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual s32 slot38(s32, s32, s32);
    virtual void slot39();
    virtual s32 check(s32);
};

struct Mtx34 {
    u8 m[0x30];
    void rotX(f32 angle) { rotateX(this, angle); }
    void rotY(f32 angle) { rotateY(this, angle); }
};

struct Node {
    u8 pad[0x20];
    Mtx34 mtx;
    u8 pad50[0x8];
    Model *model;
    s32 unk5C;
    f32 rotX;
    f32 rotY;
};

extern "C" {
void fn_8014BEA0(void *);
void fn_8014B938(void *,void *);
M2C_UNK fn_801652EC(void *,void *,s32);
void fn_80148020(void *,s32);
void *fn_80148070(void *);
}
#pragma cplusplus off

void fn_8015D018(Obj80402D58 *, u32);
void fn_8015D2A8(Obj80402D58 *, s32);

void fn_80158A6C(void *arg0, s32 arg1);

void fn_8015A98C(void *arg0, s32 arg1);

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1);

#pragma cplusplus on
struct ActorBase {
    u8 pad[0x10];
};

struct Actor : ActorBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
};

extern "C" M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
extern "C" {
static inline void Actor_Slot19(void *actor) {
    ((Actor *) actor)->slot19();
}
}
#pragma cplusplus off

void *fn_8015C634(Obj80402D64 *arg0) {
    extern void *lbl_80402D64[];

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)lbl_80402D64);
    arg0->f84 = 0.0f;
    arg0->f88 = 1.0f;
    arg0->f8C = 0.0f;
    arg0->f90 = 1.0f;
    arg0->f0 = 0x52504153;
    arg0->f14 = 0x7F;
    arg0->f18 = 0.0f;
    arg0->f1C = 1.0f;
    arg0->f20 = 0;
    arg0->f24 = 0.0f;
    arg0->f28 = 0.0f;
    arg0->f2C = 0.0f;
    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f38 = -1;
    arg0->f3C = -1;
    arg0->f50 = 0;
    arg0->f54 = 0.0f;
    arg0->f58 = 0.0f;
    arg0->f5C = 0.0f;
    arg0->f60 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0.0f;
    arg0->f70 = 0.0f;
    arg0->f74 = 0.0f;
    arg0->f78 = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f80 = 0;
    arg0->f94 = 0.0f;
    arg0->f98 = 0.0f;
    return arg0;
}

void fn_8015C6F0(Obj80402D64 *arg0) {
    s32 fn_8014B3B8(void *);
    Tween8015 *tw;

    tw = (Tween8015 *) ((u8 *) arg0 + 0x20);
    if (fn_8014B3B8(tw)) {
        arg0->f1C = Tween_StepF(tw);
    }
    if (!(arg0->f4 & 1)) {
        tw = (Tween8015 *) ((u8 *) arg0 + 0x50);
        if (fn_8014B3B8(tw)) {
            arg0->f38 = Tween_StepColor(tw);
        }
        tw = (Tween8015 *) ((u8 *) arg0 + 0x68);
        if (fn_8014B3B8(tw)) {
            arg0->f3C = Tween_StepColor(tw);
        }
    } else {
        tw = (Tween8015 *) ((u8 *) arg0 + 0x50);
        if (fn_8014B3B8(tw)) {
            arg0->f38 = Tween_StepColor(tw);
            if (Tween_IsDone(tw) && (!(arg0->f4 & 2) || arg0->f38 == arg0->f44)) {
                Tween_StartColor(tw, arg0->f38,
                    arg0->f38 == arg0->f40 ? arg0->f44 : arg0->f40,
                    tw->speed);
            }
        }
        tw = (Tween8015 *) ((u8 *) arg0 + 0x68);
        if (fn_8014B3B8(tw)) {
            arg0->f3C = Tween_StepColor(tw);
            if (Tween_IsDone(tw) && (!(arg0->f4 & 2) || arg0->f38 == arg0->f44)) {
                Tween_StartColor(tw, arg0->f3C,
                    arg0->f3C == arg0->f48 ? arg0->f4C : arg0->f48,
                    tw->speed);
            }
        }
    }
    if (arg0->f80 != 0) {
        UpdateScroll8015((f32 *) ((u8 *) arg0 + 0x84), (f32 *) ((u8 *) arg0 + 0x88), (f32 *) ((u8 *) arg0 + 0x94), (f32 *) ((u8 *) arg0 + 0x1C));
        UpdateScroll8015((f32 *) ((u8 *) arg0 + 0x8C), (f32 *) ((u8 *) arg0 + 0x90), (f32 *) ((u8 *) arg0 + 0x98), (f32 *) ((u8 *) arg0 + 0x1C));
    }
}

void *fn_8015CBAC(Obj80402D58 *arg0) {
    extern void *lbl_80402D58[];

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)lbl_80402D58);
    arg0->f0 = 0x47504153;
    arg0->f18 = 0;
    arg0->f1C = 0;
    fn_8039E28C((u8 *) arg0 + 0x20);
    arg0->f14 = 0;
    fn_8015D018(arg0, 1);
    arg0->f58 = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
    arg0->f64 = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return arg0;
}

void *fn_8015CC40(Obj80402D58 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_80402D58[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80402D58);
        fn_8015D0DC(arg0);
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8015CCC0(Obj80402D58 *arg0) {
    s32 off;
    u32 i;
    s32 flags;

    flags = arg0->f4;
    if (!(flags & 0x40000000) && !(flags & 1)) {
        for (i = 0, off = 0; i < arg0->f54; off += 4, i++) {
            void *child = *(void **)(arg0->f50 + off);
            if (child != NULL) {
                fn_8015C6F0(child);
            }
        }
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8015CD40(void *arg0) {
extern void *lbl_805709A0;
void fn_800B7CC8(s32, f32, f32, s32, s32, s32, void *, f32);
void fn_80362950(void *);
void fn_80362968(void *);
void fn_8036298C(void *, void *);
void fn_80362BB0(void *);
u32 self=(u32)arg0;
s32 mode;
u32 mask;
s32 old;
s32 tmp;
T8015CD40_e *e;
s32 flags;
f32 zero;
flags = ((T8015CD40_self *)self)->f4;
if (!(flags & 0x40000000) && !(flags & 1) && ((T8015CD40_self *)self)->f1C != 0) {
s32 saved;
s32 off;
T8015CD40_g *g;
u32 i;
g = lbl_805709A0;
saved = M2C_FIELD(g->f120, u16 *, 0x42);
fn_80362950(g);
fn_8036298C(lbl_805709A0, (u8 *)self + 0x20);
zero = 0.0f;
for (i = 0, off = 0; i < ((T8015CD40_self *)self)->f54; off += 4, i++) {
e = *(void **)(((T8015CD40_self *)self)->f50 + off);
if ((s32)e == 0) continue;
if (e->f18 >= e->f1C) continue;
if (e->f1C <= zero) continue;
mask=0x10000;
tmp = e->f14;
fn_80362BB0(g);
M2C_FIELD(g->f120, u16 *, 0x42) = tmp & (mask-1);
if (e->f80 == 0) {
fn_800B7CC8(((T8015CD40_self *)self)->f1C, e->f18, e->f1C, e->f38, e->f3C, 1, NULL, 0.0f);
} else {
mode=4;
old = M2C_FIELD(g->f120, s8 *, 0x4C);
fn_80362BB0(g);
M2C_FIELD(g->f120, s8 *, 0x4C) = mode;
fn_800B7CC8(((T8015CD40_self *)self)->f1C, e->f18, e->f1C, e->f38, e->f3C, 1, (u8 *)e + 0x80, 0.0f);
fn_80362BB0(g);
M2C_FIELD(g->f120, s8 *, 0x4C) = old;
}
}
fn_80362BB0(g);
mask=0x10000;
M2C_FIELD(g->f120, u16 *, 0x42) = saved & (mask-1);
fn_80362968(lbl_805709A0);
}
}

void fn_8015CEE0(void *arg0, s32 arg1) {
    fn_8015D0DC(arg0);
    fn_8015D018(arg0, arg1);
}

#pragma push
#pragma cplusplus on
extern "C" s32 fn_800B8BF4(void *, s32);
extern "C" M2C_UNK fn_8039759C(void *, s32);
extern "C" M2C_UNK fn_8039E2A8(void *, void *, void *);
extern "C" void fn_8015CF24(Node *arg0) {
    u8 mtx[0x30];
    Model *obj;

    if (!(((S8015CF24 *)arg0)->f4 & 0x40000000)) {
        obj = arg0->model;
        if (obj != NULL) {
            obj->update();
            fn_8039759C(mtx, fn_800B8BF4(arg0->model, arg0->unk5C));
            fn_8039E2A8(&arg0->mtx, (u8 *) obj + 0x44, mtx);
            if (0.0f != arg0->rotX) {
                arg0->mtx.rotX(arg0->rotX);
            }
            if (0.0f != arg0->rotY) {
                arg0->mtx.rotY(arg0->rotY);
            }
        }
    }
}
#pragma pop

void fn_8015D018(Obj80402D58 *arg0, u32 arg1) {
    void *fn_8000D7B8(s32);
    void *fn_8000D760(s32);
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern const char lbl_803C04D8[];
    s32 off;
    u32 i;
    void *obj;

    arg0->f54 = arg1;
    arg0->f50 = (s32)fn_8000D7B8(arg1 * 4);
    if (((void *)arg0->f50) != NULL) {
        for (i = 0, off = 0; i < arg0->f54; off += 4, i++) {
            obj = fn_8000D760(0x9C);
            if (obj != NULL) {
                obj = fn_8015C634(obj);
            }
            *(void **) (arg0->f50 + off) = obj;
            if (*(void **) (arg0->f50 + off) == NULL) {
                goto fail;
            }
        }
        return;
    }
fail:
    fn_8015D0DC(arg0);
    fn_8000ED4C(lbl_803C04D8);
    arg0->f4 |= 0x40000000;
}

#pragma cplusplus on
extern "C" void fn_8015D0DC(Obj80402D58 *arg0) {
    s32 zero;
    s32 off;
    u32 i;

    zero = 0;
    for (i = 0, off = 0; i < arg0->f54; off += 4, i++) {
        if (*(DelObj8015 **)(arg0->f50 + off) != NULL) {
            delete *(DelObj8015 **)(arg0->f50 + off);
            *(s32 *)(arg0->f50 + off) = zero;
        }
    }
    if (((void *)arg0->f50) != NULL) {
        fn_8000D82C(((void *)arg0->f50));
        arg0->f50 = (s32)NULL;
    }
    arg0->f54 = 0;
}
#pragma cplusplus off

void *fn_8015D190(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8015D1F0(Obj80402D58 *arg0, s32 arg1, s32 arg2, f32 farg0) {
    void **list;
    void *a;
    T8015D1F0_b *b;
    T8015D1F0_c *c;

    arg0->f18 = (void *)1;
    M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    fn_8015CEE0(arg0, 3);
    list = ((void **)arg0->f50);
    a = list[0];
    b = list[1];
    c = list[2];
    fn_8015D2A8(arg0, arg2);
    M2C_FIELD(a, s32 *, 0x14) = arg1;
    b->f14 = arg1 + 1;
    c->f14 = arg1 + 2;
    b->f18 = 0.0f;
    b->f1C = farg0;
    c->f18 = 0.0f;
    c->f1C = 0.0f;
    return 3;
}

void fn_8015D2A8(Obj80402D58 *arg0, s32 arg1) {
s32 fn_8015D630(void *,void *);

T8015D550_d *a,*b,*c;
T8015D2A8_base *base=((void *)arg0->f50);
a=base->f0;
b=base->f4;
c=base->f8;
if(arg1!=0 && ((s32)arg0->f18)==1) {
if(fn_8015D630(arg0,(void *)arg1)) {
a->f38=0xFF16291C;
a->f3C=0xFF16291C;
{s32 low;
s32 maximum=((T8015D1F0_arg2 *)arg1)->f6C;
if(maximum<1) low=0;
else {
s32 current=((T8015D1F0_arg2 *)arg1)->f6E;
f32 denom=fn_80381560(maximum);
f32 ratio=fn_80381560(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
low=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),f32 *,0xA8);
}
if(low) {
((T8015D550_d *)b)->f38=0xFF2481D5;
((T8015D550_d *)b)->f3C=0xFF94FDFE;
} else {
((T8015D550_d *)b)->f38=0xFF4F7D23;
((T8015D550_d *)b)->f3C=0xFFFAFFA1;
}}
} else {
a->f38=0xFF442228;
a->f3C=0xFF442228;
{s32 low;
s32 maximum=((T8015D1F0_arg2 *)arg1)->f6C;
if(maximum<1) low=0;
else {
s32 current=((T8015D1F0_arg2 *)arg1)->f6E;
f32 denom=fn_80381560(maximum);
f32 ratio=fn_80381560(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
low=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),f32 *,0xA8);
}
if(low) {
((T8015D550_d *)b)->f38=0xFF9A4177;
((T8015D550_d *)b)->f3C=0xFFFF82EE;
} else {
((T8015D550_d *)b)->f38=0xFFA54C5E;
((T8015D550_d *)b)->f3C=0xFFFF98BC;
}}
}
((T8015D550_d *)c)->f38=0x80000000;
((T8015D550_d *)c)->f3C=0x80000000;
}
}

s32 fn_8015D498(Obj80402D58 *arg0, s32 arg1, s32 arg2, f32 arg3) {
    void fn_8015D550(Obj80402D58 *, s32);
    
    void **p;
    void *a;
    T8015D498_b *b;
    T8015D498_c *c;
    T8015D498_d *d;

    arg0->f18 = (void *)2;
    fn_8015CEE0(arg0, 4);
    p = ((void **)arg0->f50);
    a = p[0];
    b = p[1];
    c = p[2];
    d = p[3];
    fn_8015D550(arg0, arg2);
    M2C_FIELD(a, s32 *, 0x14) = arg1;
    b->f14 = arg1 + 1;
    c->f14 = arg1 + 2;
    d->f14 = arg1 + 3;
    b->f18 = 0.0f;
    b->f1C = arg3;
    c->f18 = 0.0f;
    c->f1C = 0.0f;
    d->f18 = 0.0f;
    d->f1C = 0.0f;
    return 4;
}

void fn_8015D550(Obj80402D58 *arg0, s32 arg1);
void fn_8015D550(Obj80402D58 *arg0, s32 arg1) {
    s32 fn_8015D630(void *, void *);
    T8015D550_d *c;
    T8015D550_d *d;
    T8015D550_d *a;
    T8015D550_d *b;
    T8015D550_base *base;

    base = ((void *)arg0->f50);
    a = base->f0;
    b = base->f4;
    c = base->f8;
    d = base->fC;
    if (arg1 != 0 && ((s32)arg0->f18) == 2) {
        if (fn_8015D630(arg0, (void *) arg1) != 0) {
            a->f38 = 0xFF1B1B3E;
            a->f3C = 0xFF1B1B3E;
            b->f38 = 0xFF4D438D;
            b->f3C = 0xFF9985FE;
        } else {
            a->f38 = 0xFF351039;
            a->f3C = 0xFF351039;
            b->f38 = 0xFF752B7C;
            b->f3C = 0xFFD06BDA;
        }
        c->f38 = 0xFFD8F7FF;
        c->f3C = 0xFFD8F7FF;
        d->f38 = 0x80000000;
        d->f3C = 0x80000000;
    }
}

s32 fn_8015D630(void *arg0, void *arg1);
s32 fn_8015D630(void *arg0, void *arg1) {
    s32 fn_801CC084(s32);
    s32 none;

    none = fn_801CC084(((T8015D1F0_arg2 *)arg1)->f94) == 0;
    if (none || ((T8015D1F0_arg2 *)arg1)->f48 == 0 || ((T8015D1F0_arg2 *)arg1)->f94 == 0x4E26) {
        return 1;
    }
    return 0;
}

void *fn_8000D760(s32);

void *fn_8000D7B8(s32);

/* data (moved from auto_data/data_80402D54.c) */
void *lbl_80402D58[3] = {
    0, 0, &fn_8015CC40
};
void *lbl_80402D64[3] = {
    0, 0, &fn_8015D190
};

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C04D8[69] = "[SLG][SlgArmsPrimitiveGauge] _createRect() A memory is insufficient.";
