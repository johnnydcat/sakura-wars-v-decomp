/* Functions from 0x8015C634 to 0x8015D690, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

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
extern "C" void fn_8015D0DC(void *);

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

void fn_8015D018(void *, u32);
void fn_8015D2A8(void *, s32);

void fn_80158A6C(void *arg0, s32 arg1);

void fn_8015A98C(void *arg0, s32 arg1);

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1);

/* fn_8015B674 is built with dont_inline on (its callees stay calls), so these are macros. */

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

void *fn_8015C634(void *arg0) {
    extern void *lbl_80402D64[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80402D64);
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0) = 0x52504153;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x7F;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x98) = 0.0f;
    return arg0;
}

void fn_8015C6F0(void *arg0) {
    s32 fn_8014B3B8(void *);
    Tween8015 *tw;

    tw = (Tween8015 *) ((u8 *) arg0 + 0x20);
    if (fn_8014B3B8(tw)) {
        M2C_FIELD(arg0, f32 *, 0x1C) = Tween_StepF(tw);
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 1)) {
        tw = (Tween8015 *) ((u8 *) arg0 + 0x50);
        if (fn_8014B3B8(tw)) {
            M2C_FIELD(arg0, u32 *, 0x38) = Tween_StepColor(tw);
        }
        tw = (Tween8015 *) ((u8 *) arg0 + 0x68);
        if (fn_8014B3B8(tw)) {
            M2C_FIELD(arg0, u32 *, 0x3C) = Tween_StepColor(tw);
        }
    } else {
        tw = (Tween8015 *) ((u8 *) arg0 + 0x50);
        if (fn_8014B3B8(tw)) {
            M2C_FIELD(arg0, u32 *, 0x38) = Tween_StepColor(tw);
            if (Tween_IsDone(tw) && (!(M2C_FIELD(arg0, u32 *, 4) & 2) || M2C_FIELD(arg0, u32 *, 0x38) == M2C_FIELD(arg0, u32 *, 0x44))) {
                Tween_StartColor(tw, M2C_FIELD(arg0, u32 *, 0x38),
                    M2C_FIELD(arg0, u32 *, 0x38) == M2C_FIELD(arg0, u32 *, 0x40) ? M2C_FIELD(arg0, u32 *, 0x44) : M2C_FIELD(arg0, u32 *, 0x40),
                    tw->speed);
            }
        }
        tw = (Tween8015 *) ((u8 *) arg0 + 0x68);
        if (fn_8014B3B8(tw)) {
            M2C_FIELD(arg0, u32 *, 0x3C) = Tween_StepColor(tw);
            if (Tween_IsDone(tw) && (!(M2C_FIELD(arg0, u32 *, 4) & 2) || M2C_FIELD(arg0, u32 *, 0x38) == M2C_FIELD(arg0, u32 *, 0x44))) {
                Tween_StartColor(tw, M2C_FIELD(arg0, u32 *, 0x3C),
                    M2C_FIELD(arg0, u32 *, 0x3C) == M2C_FIELD(arg0, u32 *, 0x48) ? M2C_FIELD(arg0, u32 *, 0x4C) : M2C_FIELD(arg0, u32 *, 0x48),
                    tw->speed);
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        UpdateScroll8015((f32 *) ((u8 *) arg0 + 0x84), (f32 *) ((u8 *) arg0 + 0x88), (f32 *) ((u8 *) arg0 + 0x94), (f32 *) ((u8 *) arg0 + 0x1C));
        UpdateScroll8015((f32 *) ((u8 *) arg0 + 0x8C), (f32 *) ((u8 *) arg0 + 0x90), (f32 *) ((u8 *) arg0 + 0x98), (f32 *) ((u8 *) arg0 + 0x1C));
    }
}

void *fn_8015CBAC(void *arg0) {
    extern void *lbl_80402D58[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80402D58);
    M2C_FIELD(arg0, s32 *, 0) = 0x47504153;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    fn_8039E28C((u8 *) arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    fn_8015D018(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return arg0;
}

void *fn_8015CC40(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_80402D58[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80402D58);
        fn_8015D0DC(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8015CCC0(void *arg0) {
    s32 off;
    u32 i;
    s32 flags;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (!(flags & 0x40000000) && !(flags & 1)) {
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x54); off += 4, i++) {
            void *child = *(void **)(M2C_FIELD(arg0, u8 **, 0x50) + off);
            if (child != NULL) {
                fn_8015C6F0(child);
            }
        }
    }
}

#pragma opt_propagation off
#pragma opt_common_subs off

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
void *e;
s32 flags;
f32 zero;
flags = M2C_FIELD(self, s32 *, 4);
if (!(flags & 0x40000000) && !(flags & 1) && M2C_FIELD(self, s32 *, 0x1C) != 0) {
s32 saved;
s32 off;
void *g;
u32 i;
g = lbl_805709A0;
saved = M2C_FIELD(M2C_FIELD(g, void **, 0x120), u16 *, 0x42);
fn_80362950(g);
fn_8036298C(lbl_805709A0, (u8 *)self + 0x20);
zero = 0.0f;
for (i = 0, off = 0; i < M2C_FIELD(self, u32 *, 0x54); off += 4, i++) {
e = *(void **)(M2C_FIELD(self, u8 **, 0x50) + off);
if ((s32)e == 0) continue;
if (M2C_FIELD(e, f32 *, 0x18) >= M2C_FIELD(e, f32 *, 0x1C)) continue;
if (M2C_FIELD(e, f32 *, 0x1C) <= zero) continue;
mask=0x10000;
tmp = M2C_FIELD(e, s32 *, 0x14);
fn_80362BB0(g);
M2C_FIELD(M2C_FIELD(g, void **, 0x120), u16 *, 0x42) = tmp & (mask-1);
if (M2C_FIELD(e, s32 *, 0x80) == 0) {
fn_800B7CC8(M2C_FIELD(self, s32 *, 0x1C), M2C_FIELD(e, f32 *, 0x18), M2C_FIELD(e, f32 *, 0x1C), M2C_FIELD(e, s32 *, 0x38), M2C_FIELD(e, s32 *, 0x3C), 1, NULL, 0.0f);
} else {
mode=4;
old = M2C_FIELD(M2C_FIELD(g, void **, 0x120), s8 *, 0x4C);
fn_80362BB0(g);
M2C_FIELD(M2C_FIELD(g, void **, 0x120), s8 *, 0x4C) = mode;
fn_800B7CC8(M2C_FIELD(self, s32 *, 0x1C), M2C_FIELD(e, f32 *, 0x18), M2C_FIELD(e, f32 *, 0x1C), M2C_FIELD(e, s32 *, 0x38), M2C_FIELD(e, s32 *, 0x3C), 1, (u8 *)e + 0x80, 0.0f);
fn_80362BB0(g);
M2C_FIELD(M2C_FIELD(g, void **, 0x120), s8 *, 0x4C) = old;
}
}
fn_80362BB0(g);
mask=0x10000;
M2C_FIELD(M2C_FIELD(g, void **, 0x120), u16 *, 0x42) = saved & (mask-1);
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

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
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

void fn_8015D018(void *arg0, u32 arg1) {
    void *fn_8000D7B8(s32);
    void *fn_8000D760(s32);
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern const char lbl_803C04D8[];
    s32 off;
    u32 i;
    void *obj;

    M2C_FIELD(arg0, u32 *, 0x54) = arg1;
    M2C_FIELD(arg0, void **, 0x50) = fn_8000D7B8(arg1 * 4);
    if (M2C_FIELD(arg0, void **, 0x50) != NULL) {
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x54); off += 4, i++) {
            obj = fn_8000D760(0x9C);
            if (obj != NULL) {
                obj = fn_8015C634(obj);
            }
            *(void **) (M2C_FIELD(arg0, u8 **, 0x50) + off) = obj;
            if (*(void **) (M2C_FIELD(arg0, u8 **, 0x50) + off) == NULL) {
                goto fail;
            }
        }
        return;
    }
fail:
    fn_8015D0DC(arg0);
    fn_8000ED4C(lbl_803C04D8);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
}

#pragma cplusplus on
extern "C" void fn_8015D0DC(void *arg0) {
    s32 zero;
    s32 off;
    u32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x54); off += 4, i++) {
        if (*(DelObj8015 **)(M2C_FIELD(arg0, u8 **, 0x50) + off) != NULL) {
            delete *(DelObj8015 **)(M2C_FIELD(arg0, u8 **, 0x50) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x50) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x50));
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x54) = 0;
}
#pragma cplusplus off

void *fn_8015D190(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8015D1F0(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    void **list;
    void *a;
    void *b;
    void *c;

    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    fn_8015CEE0(arg0, 3);
    list = M2C_FIELD(arg0, void ***, 0x50);
    a = list[0];
    b = list[1];
    c = list[2];
    fn_8015D2A8(arg0, arg2);
    M2C_FIELD(a, s32 *, 0x14) = arg1;
    M2C_FIELD(b, s32 *, 0x14) = arg1 + 1;
    M2C_FIELD(c, s32 *, 0x14) = arg1 + 2;
    M2C_FIELD(b, f32 *, 0x18) = 0.0f;
    M2C_FIELD(b, f32 *, 0x1C) = farg0;
    M2C_FIELD(c, f32 *, 0x18) = 0.0f;
    M2C_FIELD(c, f32 *, 0x1C) = 0.0f;
    return 3;
}

void fn_8015D2A8(void *arg0, s32 arg1) {
s32 fn_8015D630(void *,void *);

void *a,*b,*c;
void *base=M2C_FIELD(arg0,void **,0x50);
a=M2C_FIELD(base,void **,0);
b=M2C_FIELD(base,void **,4);
c=M2C_FIELD(base,void **,8);
if(arg1!=0 && M2C_FIELD(arg0,s32 *,0x18)==1) {
if(fn_8015D630(arg0,(void *)arg1)) {
M2C_FIELD(a,u32 *,0x38)=0xFF16291C;
M2C_FIELD(a,u32 *,0x3C)=0xFF16291C;
{s32 low;
s32 maximum=M2C_FIELD(arg1,s16 *,0x6C);
if(maximum<1) low=0;
else {
s32 current=M2C_FIELD(arg1,s16 *,0x6E);
f32 denom=fn_80381560(maximum);
f32 ratio=fn_80381560(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
low=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),f32 *,0xA8);
}
if(low) {
M2C_FIELD(b,u32 *,0x38)=0xFF2481D5;
M2C_FIELD(b,u32 *,0x3C)=0xFF94FDFE;
} else {
M2C_FIELD(b,u32 *,0x38)=0xFF4F7D23;
M2C_FIELD(b,u32 *,0x3C)=0xFFFAFFA1;
}}
} else {
M2C_FIELD(a,u32 *,0x38)=0xFF442228;
M2C_FIELD(a,u32 *,0x3C)=0xFF442228;
{s32 low;
s32 maximum=M2C_FIELD(arg1,s16 *,0x6C);
if(maximum<1) low=0;
else {
s32 current=M2C_FIELD(arg1,s16 *,0x6E);
f32 denom=fn_80381560(maximum);
f32 ratio=fn_80381560(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
low=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),f32 *,0xA8);
}
if(low) {
M2C_FIELD(b,u32 *,0x38)=0xFF9A4177;
M2C_FIELD(b,u32 *,0x3C)=0xFFFF82EE;
} else {
M2C_FIELD(b,u32 *,0x38)=0xFFA54C5E;
M2C_FIELD(b,u32 *,0x3C)=0xFFFF98BC;
}}
}
M2C_FIELD(c,u32 *,0x38)=0x80000000;
M2C_FIELD(c,u32 *,0x3C)=0x80000000;
}
}

s32 fn_8015D498(void *arg0, s32 arg1, s32 arg2, f32 arg3) {
    void fn_8015D550(void *, s32);
    
    void **p;
    void *a;
    void *b;
    void *c;
    void *d;

    M2C_FIELD(arg0, s32 *, 0x18) = 2;
    fn_8015CEE0(arg0, 4);
    p = M2C_FIELD(arg0, void ***, 0x50);
    a = p[0];
    b = p[1];
    c = p[2];
    d = p[3];
    fn_8015D550(arg0, arg2);
    M2C_FIELD(a, s32 *, 0x14) = arg1;
    M2C_FIELD(b, s32 *, 0x14) = arg1 + 1;
    M2C_FIELD(c, s32 *, 0x14) = arg1 + 2;
    M2C_FIELD(d, s32 *, 0x14) = arg1 + 3;
    M2C_FIELD(b, f32 *, 0x18) = 0.0f;
    M2C_FIELD(b, f32 *, 0x1C) = arg3;
    M2C_FIELD(c, f32 *, 0x18) = 0.0f;
    M2C_FIELD(c, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(d, f32 *, 0x18) = 0.0f;
    M2C_FIELD(d, f32 *, 0x1C) = 0.0f;
    return 4;
}

void fn_8015D550(void *arg0, s32 arg1);
void fn_8015D550(void *arg0, s32 arg1) {
    s32 fn_8015D630(void *, void *);
    void *c;
    void *d;
    void *a;
    void *b;
    void *base;

    base = M2C_FIELD(arg0, void **, 0x50);
    a = M2C_FIELD(base, void **, 0);
    b = M2C_FIELD(base, void **, 4);
    c = M2C_FIELD(base, void **, 8);
    d = M2C_FIELD(base, void **, 0xC);
    if (arg1 != 0 && M2C_FIELD(arg0, s32 *, 0x18) == 2) {
        if (fn_8015D630(arg0, (void *) arg1) != 0) {
            M2C_FIELD(a, s32 *, 0x38) = 0xFF1B1B3E;
            M2C_FIELD(a, s32 *, 0x3C) = 0xFF1B1B3E;
            M2C_FIELD(b, s32 *, 0x38) = 0xFF4D438D;
            M2C_FIELD(b, s32 *, 0x3C) = 0xFF9985FE;
        } else {
            M2C_FIELD(a, s32 *, 0x38) = 0xFF351039;
            M2C_FIELD(a, s32 *, 0x3C) = 0xFF351039;
            M2C_FIELD(b, s32 *, 0x38) = 0xFF752B7C;
            M2C_FIELD(b, s32 *, 0x3C) = 0xFFD06BDA;
        }
        M2C_FIELD(c, s32 *, 0x38) = 0xFFD8F7FF;
        M2C_FIELD(c, s32 *, 0x3C) = 0xFFD8F7FF;
        M2C_FIELD(d, s32 *, 0x38) = 0x80000000;
        M2C_FIELD(d, s32 *, 0x3C) = 0x80000000;
    }
}

s32 fn_8015D630(void *arg0, void *arg1);
s32 fn_8015D630(void *arg0, void *arg1) {
    s32 fn_801CC084(s32);
    s32 none;

    none = fn_801CC084(M2C_FIELD(arg1, s32 *, 0x94)) == 0;
    if (none || M2C_FIELD(arg1, s32 *, 0x48) == 0 || M2C_FIELD(arg1, s32 *, 0x94) == 0x4E26) {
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
