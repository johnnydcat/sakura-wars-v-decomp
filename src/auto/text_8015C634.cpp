/* Functions from 0x8015C634 to 0x8015D690, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/IzBase.h"
#include "cls/SlgArmsPrimitiveGauge.h"
#include "cpp/GnkTask.hpp"

extern "C" {
void IzMtx_Identity(void *);
/* structs of this unit (struct conversion, hgen) */
/* T8015CD40_g: object behind SlgArmsPrimitiveGauge_Draw:g (inferred from its accesses, s51) */
typedef struct T8015CD40_g {
    u8 p0[0x120];
    struct T_8015C634_4 *f120;
} T8015CD40_g;
/* T8015D1F0_arg2: object behind SlgArmsPrimitiveGauge_SetupHp:arg2, SlgArmsPrimitiveGauge_SetHpColor:arg1, fn_8015D498:arg2, fn_8015D550:arg1 (+1 more) (inferred from its accesses, s51) */
#define T8015D1F0_arg2_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x20]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x24]; \
    s32 f94;
typedef struct T8015D1F0_arg2 { T8015D1F0_arg2_MEMBERS } T8015D1F0_arg2;
/* S8015CF24: first parameter of SlgArmsPrimitiveGauge_Coordinate */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_8015C634_4 T_8015C634_4;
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
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xA8]; \
    f32 fA8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_8015C634_4_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    u8 p44[0x8]; \
    s8 f4C;
struct T_8015C634_4 { T_8015C634_4_MEMBERS };

            

f32 IzItoF(s32);

 
extern T_lbl_8056FFBC *gSlgWork;

typedef struct Rot4 {
    union {
        s32 i;
        f32 f;
    } v[4];
} Rot4;

M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);

static inline void rotateX(void *mtx, f32 angle) {
    Rot4 rot;

    rot.v[0].i = 0;
    rot.v[1].i = 0;
    rot.v[2].i = 0;
    rot.v[3].i = 0;
    rot.v[0].f = angle;
    IzMtx_CopyTranslate(mtx, mtx, &rot);
}

static inline void rotateY(void *mtx, f32 angle) {
    Rot4 rot;

    rot.v[0].i = 0;
    rot.v[1].i = 0;
    rot.v[2].i = 0;
    rot.v[3].i = 0;
    rot.v[1].f = angle;
    IzMtx_CopyTranslate(mtx, mtx, &rot);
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
    u32 IzColor_Lerp(u32, u32, f32);
    tw->t += tw->speed;
    if (Tween_IsDone(tw)) {
        tw->active = 0;
        return tw->to.c;
    }
    {
        f32 t = tw->t;
        return IzColor_Lerp(tw->from.c, tw->to.c, t);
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
    
    extern T_lbl_8056FFC8 *gSlgRoot;
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        return 0.0f;
    }
    return gSlgRoot->f50;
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

M2C_UNK GnkDeleteArray(void *);
void SlgArmsPrimitiveGauge_releaseRect(SlgArmsPrimitiveGauge *);

struct ModelBase {
    u8 pad[0x10];
};

struct Model : ModelBase {
#ifdef TARGET_PC
    void *swv_vt_Model; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Model, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Model, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Model, 0x10, void (*)(void *))((void *)this); }
    s32 find(u32 a0) { return SWV_VFN(swv_vt_Model, 0x14, s32 (*)(void *, u32))((void *)this, a0); }
    void update() { return SWV_VFN(swv_vt_Model, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_Model, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Model, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Model, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Model, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_Model, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_Model, 0x30, void (*)(void *))((void *)this); }
    void slot11() { return SWV_VFN(swv_vt_Model, 0x34, void (*)(void *))((void *)this); }
    void slot12() { return SWV_VFN(swv_vt_Model, 0x38, void (*)(void *))((void *)this); }
    void slot13() { return SWV_VFN(swv_vt_Model, 0x3C, void (*)(void *))((void *)this); }
    void slot14() { return SWV_VFN(swv_vt_Model, 0x40, void (*)(void *))((void *)this); }
    void slot15() { return SWV_VFN(swv_vt_Model, 0x44, void (*)(void *))((void *)this); }
    void slot16() { return SWV_VFN(swv_vt_Model, 0x48, void (*)(void *))((void *)this); }
    void slot17() { return SWV_VFN(swv_vt_Model, 0x4C, void (*)(void *))((void *)this); }
    void slot18() { return SWV_VFN(swv_vt_Model, 0x50, void (*)(void *))((void *)this); }
    void slot19() { return SWV_VFN(swv_vt_Model, 0x54, void (*)(void *))((void *)this); }
    void slot20() { return SWV_VFN(swv_vt_Model, 0x58, void (*)(void *))((void *)this); }
    void slot21() { return SWV_VFN(swv_vt_Model, 0x5C, void (*)(void *))((void *)this); }
    void slot22() { return SWV_VFN(swv_vt_Model, 0x60, void (*)(void *))((void *)this); }
    void slot23() { return SWV_VFN(swv_vt_Model, 0x64, void (*)(void *))((void *)this); }
    void slot24() { return SWV_VFN(swv_vt_Model, 0x68, void (*)(void *))((void *)this); }
    void slot25() { return SWV_VFN(swv_vt_Model, 0x6C, void (*)(void *))((void *)this); }
    void slot26() { return SWV_VFN(swv_vt_Model, 0x70, void (*)(void *))((void *)this); }
    void slot27() { return SWV_VFN(swv_vt_Model, 0x74, void (*)(void *))((void *)this); }
    void slot28() { return SWV_VFN(swv_vt_Model, 0x78, void (*)(void *))((void *)this); }
    void slot29() { return SWV_VFN(swv_vt_Model, 0x7C, void (*)(void *))((void *)this); }
    void slot30() { return SWV_VFN(swv_vt_Model, 0x80, void (*)(void *))((void *)this); }
    void slot31() { return SWV_VFN(swv_vt_Model, 0x84, void (*)(void *))((void *)this); }
    void slot32() { return SWV_VFN(swv_vt_Model, 0x88, void (*)(void *))((void *)this); }
    void slot33() { return SWV_VFN(swv_vt_Model, 0x8C, void (*)(void *))((void *)this); }
    void slot34() { return SWV_VFN(swv_vt_Model, 0x90, void (*)(void *))((void *)this); }
    void slot35() { return SWV_VFN(swv_vt_Model, 0x94, void (*)(void *))((void *)this); }
    void slot36() { return SWV_VFN(swv_vt_Model, 0x98, void (*)(void *))((void *)this); }
    void slot37() { return SWV_VFN(swv_vt_Model, 0x9C, void (*)(void *))((void *)this); }
    s32 slot38(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_Model, 0xA0, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void slot39() { return SWV_VFN(swv_vt_Model, 0xA4, void (*)(void *))((void *)this); }
    s32 check(s32 a0) { return SWV_VFN(swv_vt_Model, 0xA8, s32 (*)(void *, s32))((void *)this, a0); }
#else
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
#endif
    u8 p14[0x30];
    f32 f44[12]; /* the world matrix */
};

struct Mtx34 {
    u8 m[0x30];
    void rotX(f32 angle) { rotateX(this, angle); }
    void rotY(f32 angle) { rotateY(this, angle); }
};

#define S8015CF24_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x18]; \
    Mtx34 mtx; \
    u8 p50[0x8]; \
    Model *model; \
    s32 unk5C; \
    f32 rotX; \
    f32 rotY;
typedef struct S8015CF24 { S8015CF24_MEMBERS } S8015CF24;

void SlgArmsPrimitiveGauge_createRect(SlgArmsPrimitiveGauge *, u32);
void SlgArmsPrimitiveGauge_SetHpColor(SlgArmsPrimitiveGauge *, T8015D1F0_arg2 *);

void fn_80158A6C(void *arg0, s32 arg1);

void fn_8015A98C(void *arg0, s32 arg1);

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1);

void *SlgArmsPrimitiveRect_ctor(SlgArmsPrimitiveRect *arg0) {
    extern void *SlgArmsPrimitiveRect_vtbl[];

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)SlgArmsPrimitiveRect_vtbl);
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

void SlgArmsPrimitiveRect_Update(SlgArmsPrimitiveRect *arg0) {
    s32 SlgArmsTimer_Update(void *);
    Tween8015 *tw;

    tw = (Tween8015 *) &arg0->f20;
    if (SlgArmsTimer_Update(tw)) {
        arg0->f1C = Tween_StepF(tw);
    }
    if (!(arg0->f4 & 1)) {
        tw = (Tween8015 *) &arg0->f50;
        if (SlgArmsTimer_Update(tw)) {
            arg0->f38 = Tween_StepColor(tw);
        }
        tw = (Tween8015 *) &arg0->f68;
        if (SlgArmsTimer_Update(tw)) {
            arg0->f3C = Tween_StepColor(tw);
        }
    } else {
        tw = (Tween8015 *) &arg0->f50;
        if (SlgArmsTimer_Update(tw)) {
            arg0->f38 = Tween_StepColor(tw);
            if (Tween_IsDone(tw) && (!(arg0->f4 & 2) || arg0->f38 == arg0->f44)) {
                Tween_StartColor(tw, arg0->f38,
                    arg0->f38 == arg0->f40 ? arg0->f44 : arg0->f40,
                    tw->speed);
            }
        }
        tw = (Tween8015 *) &arg0->f68;
        if (SlgArmsTimer_Update(tw)) {
            arg0->f3C = Tween_StepColor(tw);
            if (Tween_IsDone(tw) && (!(arg0->f4 & 2) || arg0->f38 == arg0->f44)) {
                Tween_StartColor(tw, arg0->f3C,
                    arg0->f3C == arg0->f48 ? arg0->f4C : arg0->f48,
                    tw->speed);
            }
        }
    }
    if (arg0->f80 != 0) {
        UpdateScroll8015(&arg0->f84, &arg0->f88, &arg0->f94, &arg0->f1C);
        UpdateScroll8015(&arg0->f8C, &arg0->f90, &arg0->f98, &arg0->f1C);
    }
}

void *SlgArmsPrimitiveGauge_ctor(SlgArmsPrimitiveGauge *arg0) {
    extern void *SlgArmsPrimitiveGauge_vtbl[];

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)SlgArmsPrimitiveGauge_vtbl);
    arg0->f0 = 0x47504153;
    arg0->f18 = 0;
    arg0->f1C = 0;
    IzMtx_Identity((u8 *)&arg0->f20);
    arg0->f14 = 0;
    SlgArmsPrimitiveGauge_createRect(arg0, 1);
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0.0f;
    arg0->f64 = 0.0f;
    arg0->f68 = 0;
    return arg0;
}

void *SlgArmsPrimitiveGauge_dtor(SlgArmsPrimitiveGauge *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern void *SlgArmsPrimitiveGauge_vtbl[];
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgArmsPrimitiveGauge_vtbl);
        SlgArmsPrimitiveGauge_releaseRect(arg0);
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgArmsPrimitiveGauge_Update(SlgArmsPrimitiveGauge *arg0) {
    s32 off;
    u32 i;
    s32 flags;

    flags = arg0->f4;
    if (!(flags & 0x40000000) && !(flags & 1)) {
        for (i = 0, off = 0; i < arg0->f54; off += 4, i++) {
            SlgArmsPrimitiveRect *child = (SlgArmsPrimitiveRect *)(*(void **)(arg0->f50 + off));
            if (child != NULL) {
                SlgArmsPrimitiveRect_Update(child);
            }
        }
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgArmsPrimitiveGauge_Draw(SlgArmsPrimitiveGauge *arg0) {
extern T8015CD40_g *gHyCurrentEnv;
#ifdef TARGET_PC
/* PC: the definition is (obj, s32, s32, s32, ptr, f32, f32, f32); PPC passed ints in r3..r7 and floats in f1..f3
   independently, so the decomp's interleaved order is re-sorted here (decl and calls alike) */
#define Obj803EC4A8_DrawRange(a, f0, f1, b, c, d, e, f2) Obj803EC4A8_DrawRange(a, b, c, d, e, f0, f1, f2)
#endif
void Obj803EC4A8_DrawRange(s32, f32, f32, s32, s32, s32, void *, f32);
void HyEnv_PushMatrix(void *);
void HyEnv_PopMatrix(void *);
void HyEnv_SetMatrix(void *, void *);
void HyEnv_CommitAttr(void *);
SlgArmsPrimitiveGauge *self =arg0;
s32 mode;
u32 mask;
s32 old;
s32 tmp;
SlgArmsPrimitiveRect *e;
s32 flags;
f32 zero;
flags = self->f4;
if (!(flags & 0x40000000) && !(flags & 1) && self->f1C != 0) {
s32 saved;
s32 off;
T8015CD40_g *g;
u32 i;
g = gHyCurrentEnv;
saved = g->f120->f42;
HyEnv_PushMatrix(g);
HyEnv_SetMatrix(gHyCurrentEnv, &self->f20);
zero = 0.0f;
for (i = 0, off = 0; i < self->f54; off += 4, i++) {
e = (SlgArmsPrimitiveRect *)*(void **)(self->f50 + off);
if ((s32)e == 0) continue;
if (e->f18 >= e->f1C) continue;
if (e->f1C <= zero) continue;
mask=0x10000;
tmp = e->f14;
HyEnv_CommitAttr(g);
g->f120->f42 = tmp & (mask-1);
if (e->f80 == 0) {
Obj803EC4A8_DrawRange(self->f1C, e->f18, e->f1C, e->f38, e->f3C, 1, NULL, 0.0f);
} else {
mode=4;
old = g->f120->f4C;
HyEnv_CommitAttr(g);
g->f120->f4C = mode;
Obj803EC4A8_DrawRange(self->f1C, e->f18, e->f1C, e->f38, e->f3C, 1, (u8 *)&e->f80, 0.0f);
HyEnv_CommitAttr(g);
g->f120->f4C = old;
}
}
HyEnv_CommitAttr(g);
mask=0x10000;
g->f120->f42 = saved & (mask-1);
HyEnv_PopMatrix(gHyCurrentEnv);
}
}

void SlgArmsPrimitiveGauge_resetRect(SlgArmsPrimitiveGauge *arg0, s32 arg1) {
    SlgArmsPrimitiveGauge_releaseRect(arg0);
    SlgArmsPrimitiveGauge_createRect(arg0, (unsigned long)arg1);
}

#pragma push
s32 GnuSpriteParts_GetNode(void *, s32);
M2C_UNK IzMtx_FromAffine2(void *, s32);
M2C_UNK IzMtx_Concat(void *, void *, void *);
void SlgArmsPrimitiveGauge_Coordinate(S8015CF24 *arg0) {
    u8 mtx[0x30];
    Model *obj;

    if (!(arg0->f4 & 0x40000000)) {
        obj = arg0->model;
        if (obj != NULL) {
            obj->update();
            IzMtx_FromAffine2(mtx, GnuSpriteParts_GetNode(arg0->model, arg0->unk5C));
            IzMtx_Concat(&arg0->mtx, obj->f44, mtx);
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

void SlgArmsPrimitiveGauge_createRect(SlgArmsPrimitiveGauge *arg0, u32 arg1) {
    void *GnkNewArray(s32);
    void *GnkNew(s32);
    M2C_UNK GnkErrorf(const char *, ...);
    extern const char SlgArmsPrimitiveGaugeStrings[];
    s32 off;
    u32 i;
    SlgArmsPrimitiveRect *obj;

    arg0->f54 = arg1;
    arg0->f50 = (s32)GnkNewArray(arg1 * 4);
    if (((void *)arg0->f50) != NULL) {
        for (i = 0, off = 0; i < arg0->f54; off += 4, i++) {
            obj = (SlgArmsPrimitiveRect *)GnkNew(0x9C);
            if (obj != NULL) {
                obj = (SlgArmsPrimitiveRect *)SlgArmsPrimitiveRect_ctor(obj);
            }
            *(void **) (arg0->f50 + off) = obj;
            if (*(void **) (arg0->f50 + off) == NULL) {
                goto fail;
            }
        }
        return;
    }
fail:
    SlgArmsPrimitiveGauge_releaseRect(arg0);
    GnkErrorf(SlgArmsPrimitiveGaugeStrings);
    arg0->f4 |= 0x40000000;
}

void SlgArmsPrimitiveGauge_releaseRect(SlgArmsPrimitiveGauge *arg0) {
    s32 zero;
    s32 off;
    u32 i;

    zero = 0;
    for (i = 0, off = 0; i < arg0->f54; off += 4, i++) {
        if (*(GnkTaskV **)(arg0->f50 + off) != NULL) {
            SWV_VDELETE(*(GnkTaskV **)(arg0->f50 + off));
            *(s32 *)(arg0->f50 + off) = zero;
        }
    }
    if (((void *)arg0->f50) != NULL) {
        GnkDeleteArray(((void *)arg0->f50));
        arg0->f50 = (s32)NULL;
    }
    arg0->f54 = 0;
}

void *SlgArmsPrimitiveRect_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}


s32 SlgArmsPrimitiveGauge_SetupHp(SlgArmsPrimitiveGauge *arg0, s32 arg1, s32 arg2, f32 farg0) {
    SlgArmsPrimitiveRect **list;
    SlgArmsPrimitiveRect *a;
    SlgArmsPrimitiveRect *b;
    SlgArmsPrimitiveRect *c;

    arg0->f18 = (void *)1;
    arg0->f68 = arg2;
    SlgArmsPrimitiveGauge_resetRect(arg0, 3);
    list = arg0->f50_a;
    a = list[0];
    b = list[1];
    c = list[2];
    SlgArmsPrimitiveGauge_SetHpColor(arg0, (T8015D1F0_arg2 *)arg2);
    a->f14 = arg1;
    b->f14 = arg1 + 1;
    c->f14 = arg1 + 2;
    b->f18 = 0.0f;
    b->f1C = farg0;
    c->f18 = 0.0f;
    c->f1C = 0.0f;
    return 3;
}

void SlgArmsPrimitiveGauge_SetHpColor(SlgArmsPrimitiveGauge *arg0, T8015D1F0_arg2 *arg1) {
#ifdef TARGET_PC
s32 SlgArmsPrimitiveGauge_IsAlly(SlgArmsPrimitiveGauge *, T8015D1F0_arg2 *);
#else
s32 SlgArmsPrimitiveGauge_IsAlly(SlgArmsPrimitiveGauge *,void *);
#endif

SlgArmsPrimitiveRect *a,*b,*c;
SlgArmsPrimitiveRect **base=arg0->f50_a;
a=base[0];
b=base[1];
c=base[2];
if(arg1!=0 && ((s32)arg0->f18)==1) {
if(SlgArmsPrimitiveGauge_IsAlly(arg0,PC_CAST(T8015D1F0_arg2 *)(void *)arg1)) {
a->f38=0xFF16291C;
a->f3C=0xFF16291C;
{s32 low;
s32 maximum=arg1->f6C;
if(maximum<1) low=0;
else {
s32 current=arg1->f6E;
f32 denom=IzItoF(maximum);
f32 ratio=IzItoF(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
low=ratio<=gSlgWork->f50->fA8;
}
if(low) {
b->f38=0xFF2481D5;
b->f3C=0xFF94FDFE;
} else {
b->f38=0xFF4F7D23;
b->f3C=0xFFFAFFA1;
}}
} else {
a->f38=0xFF442228;
a->f3C=0xFF442228;
{s32 low;
s32 maximum=arg1->f6C;
if(maximum<1) low=0;
else {
s32 current=arg1->f6E;
f32 denom=IzItoF(maximum);
f32 ratio=IzItoF(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
low=ratio<=gSlgWork->f50->fA8;
}
if(low) {
b->f38=0xFF9A4177;
b->f3C=0xFFFF82EE;
} else {
b->f38=0xFFA54C5E;
b->f3C=0xFFFF98BC;
}}
}
c->f38=0x80000000;
c->f3C=0x80000000;
}
}

s32 fn_8015D498(SlgArmsPrimitiveGauge *arg0, s32 arg1, s32 arg2, f32 arg3) {
    void fn_8015D550(SlgArmsPrimitiveGauge *, s32);
    
    SlgArmsPrimitiveRect **p;
    SlgArmsPrimitiveRect *a;
    SlgArmsPrimitiveRect *b;
    SlgArmsPrimitiveRect *c;
    SlgArmsPrimitiveRect *d;

    arg0->f18 = (void *)2;
    SlgArmsPrimitiveGauge_resetRect(arg0, 4);
    p = arg0->f50_a;
    a = p[0];
    b = p[1];
    c = p[2];
    d = p[3];
    fn_8015D550(arg0, arg2);
    a->f14 = arg1;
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

void fn_8015D550(SlgArmsPrimitiveGauge *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 SlgArmsPrimitiveGauge_IsAlly(SlgArmsPrimitiveGauge *, T8015D1F0_arg2 *);
#else
    s32 SlgArmsPrimitiveGauge_IsAlly(SlgArmsPrimitiveGauge *, void *);
#endif
    SlgArmsPrimitiveRect *c;
    SlgArmsPrimitiveRect *d;
    SlgArmsPrimitiveRect *a;
    SlgArmsPrimitiveRect *b;
    SlgArmsPrimitiveRect **base;

    base = arg0->f50_a;
    a = base[0];
    b = base[1];
    c = base[2];
    d = base[3];
    if (arg1 != 0 && ((s32)arg0->f18) == 2) {
        if (SlgArmsPrimitiveGauge_IsAlly(arg0, PC_CAST(T8015D1F0_arg2 *)(void *) arg1) != 0) {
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

s32 SlgArmsPrimitiveGauge_IsAlly(SlgArmsPrimitiveGauge *arg0, T8015D1F0_arg2 *arg1) {
    s32 SlgGetCharCategory(s32);
    s32 none;

    none = SlgGetCharCategory(arg1->f94) == 0;
    if (none || arg1->f48 == 0 || arg1->f94 == 0x4E26) {
        return 1;
    }
    return 0;
}

void *GnkNew(s32);

void *GnkNewArray(s32);

/* data (moved from auto_data/data_80402D54.c) */
void *SlgArmsPrimitiveGauge_vtbl[3] = {
    0, 0, &SlgArmsPrimitiveGauge_dtor
};
void *SlgArmsPrimitiveRect_vtbl[3] = {
    0, 0, &SlgArmsPrimitiveRect_dtor
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char SlgArmsPrimitiveGaugeStrings[69] = "[SLG][SlgArmsPrimitiveGauge] _createRect() A memory is insufficient.";

} /* extern "C" */
