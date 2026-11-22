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
    void *f18; \
    u8 *f1C;
typedef struct T_S_Actor_MotionRes_801B0EA0_21C { T_S_Actor_MotionRes_801B0EA0_21C_MEMBERS } T_S_Actor_MotionRes_801B0EA0_21C;
/* S_Actor_MotionRes_801B0EA0: first parameter of Actor_MotionRes */
#define S_Actor_MotionRes_801B0EA0_MEMBERS \
    u8 p0[0x21C]; \
    struct T_S_Actor_MotionRes_801B0EA0_21C *f21C;
typedef struct S_Actor_MotionRes_801B0EA0 { S_Actor_MotionRes_801B0EA0_MEMBERS } S_Actor_MotionRes_801B0EA0;
/* S_Actor_SetPosFrom_801B0EA0: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_801B0EA0_MEMBERS \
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
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801B0EA0 { S_Actor_SetPosFrom_801B0EA0_MEMBERS } S_Actor_SetPosFrom_801B0EA0;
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

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *fn_8037CF7C(s32, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }

s32 fn_801B2D10(void *, s32);
static inline u8 *Motion_Seg(S_Motion_Seg_801B0EA0 *set, u8 index) {
    if (index >= set->f8) return NULL;
    return set->f0 + index * 0x28;
}
static inline u8 *Motion_Part(S_Motion_Part_801B0EA0 *set, u8 index) {
    if (index >= set->f9) return NULL;
    return set->f4 + index * 12;
}
static inline void Model_SetParam(u8 *model, s32 i, f32 v) {
    M2C_UNK fn_8038DC5C(void *, s32, f32);
    fn_8038DC5C(model + 0x40, i, v);
}
static inline void Motion_SegApplyFloats(S_Motion_SegApplyFloats_801B0EA0 *actor, const void *seg) {
    s32 off;
    s32 i;
    if (M2C_FIELD(seg, s32 *, 0) != 0) {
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
        if (index >= M2C_FIELD(table->f18, u32 *, 8)) entry = NULL;
        else entry = table->f1C + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 8) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 0);
        } else result = NULL;
    }
    return result;
}

static inline s32 Actor_ListAt(S_Actor_ListAt_801B0EA0 *p, u32 n) {
    T_S_Actor_ListAt_801B0EA0_220 *list = p->f220;
    if ((void *)list->f58 == NULL || list->f54 <= n) return 0;
    return list->f58[n];
}

M2C_UNK fn_80362BB0();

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

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern s32 lbl_805709A0;

struct ReadyActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 IsReady();
};
extern "C" { static inline s32 ReadyActor_IsReady(void *p) { return ((ReadyActor *)p)->IsReady(); } }
struct ActorVt;

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
};

extern "C" { static inline void ActorCommand951B4(void *p,s32 command) { ((ActorVt*)p)->v18(command); } }
extern "C" { static inline void ActorFinish951B4(void *p) { ((ActorVt*)p)->v42(); } }
extern "C" { static inline void ActorUpdate22(void *p) { ((ActorVt*)p)->v22(); } }
extern "C" { static inline void ActorUpdate23(void *p) { ((ActorVt*)p)->v23(); } }
extern "C" { static inline s32 ActorCheck25(void *p) { return ((ActorVt*)p)->v25(); } }
extern "C" { static inline s32 ActorCheck31(void *p) { return ((ActorVt*)p)->v31(); } }
extern "C" { static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } }
struct SelectVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual s32 v27(); virtual s32 v28(); virtual s32 v29(); virtual s32 v30(s32 arg0, s32 arg1);
    virtual s32 v31(); virtual s32 v32(s32 arg0, s32 arg1);
    virtual s32 v33(s32 arg0, s32 arg1, s32 arg2);
virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
virtual void v42(); virtual s32 v43(void *);
};

struct PartnerVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual s32 CanPair(void *other, s32 a, s32 b);
};
extern "C" { static inline s32 Actor_CanPair(void *p, void *other) { return ((PartnerVt *) p)->CanPair(other, 0, 0); } }
struct PairVt548C {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual s32 v43(void *other);
    virtual void v44(); virtual s32 v45(void *other);
};
extern "C" { static inline s32 PairCheck548C(void *p, void *other) { return ((PairVt548C *)p)->v43(other); } }

extern "C" { static inline void Actor_v44(void *p, s32 a, s32 b, s32 c) { ((ActorVt *) p)->v44(a, b, c); }
static inline void Actor_v50(void *p) { ((ActorVt *) p)->v50(); }
static inline void Actor_v45(void *p, s32 arg) { ((ActorVt *) p)->v45(arg); }
static inline s32 Actor_v20(void *p) { return ((ActorVt *)p)->v20(); }
static inline void Actor_v19(void *p) { ((ActorVt *)p)->v19(); } }
extern "C" { static inline void Actor_v18(void *p, s32 arg) { ((ActorVt *) p)->v18(arg); } }
extern "C" { static inline s32 Actor_v39(void *p) { return ((ActorVt *) p)->v39(); } }
extern "C" { static inline s32 Actor_v36(void *p) { return ((ActorVt *) p)->v36(); } }

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_801B0EA0 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801B0EA0 *actor, const void *src) {
    actor->fEC = M2C_FIELD(src, s32 *, 0);
    actor->fF0 = M2C_FIELD(src, s32 *, 4);
    actor->fF4 = M2C_FIELD(src, s32 *, 8);
    actor->fF8 = M2C_FIELD(src, s32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
} }
struct FrameActor : ActorVt {
    u8 pad14[0x7A - 0x14];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
};

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" void *fn_8019F2E8(void *, s32, s32);

struct Vt10Obj {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

struct VtStageUnit {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
};

struct LoaderStageActor : VtStageUnit { virtual void *v2E(); };
extern "C" {
static inline void LoaderSetState191A08(void *p,s32 state) { ((StateHolder*)p)->state.SetState(state); }
static inline void LoaderDestroy191A08(void *p) { ((Vt10Obj*)p)->v0B(); }
static inline void LoaderNotify191A08(void *p,s32 state) { ((VtStageUnit*)p)->v12(state); }
static inline void LoaderStart191A08(void *p) { ((VtStageUnit*)p)->v2A(); }
static inline u32 &ActorTargetCountRef96AF4(void *p) { return M2C_FIELD(p,u32*,0xBB0); }
static inline void ActorBegin96AF4(void *p) { ((VtStageUnit*)p)->v16(); }
static inline void ActorDelete96AF4(void *p) { ((Vt10Obj*)p)->v03(); }
static inline void *LoaderChild191A08(void *p) { return ((LoaderStageActor*)p)->v2E(); }
}
struct VtHitActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A();
    virtual s32 CanHit(void *other);
};

extern "C" { static inline s32 Actor_CanHit(void *self, void *other) { return ((VtHitActor *)self)->CanHit(other); } }

struct FlagObj {
    u8 pad[4];
    u32 flag31 : 1;
    u32 flag30 : 1;
    u32 flag29 : 1;
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8036298C(s32,void*);

void fn_8019B254(void);

void fn_8019B310(void);

const char lbl_803C2BB0[];

M2C_UNK fn_80174E6C(void *, s32);

void *fn_8036A790(void *);
M2C_UNK fn_8036AE90(void *, s32);
M2C_UNK fn_8036AEF4(void *, s32);
M2C_UNK fn_8036AF20(void *, s32);

M2C_UNK fn_8000D82C(void *);


M2C_UNK fn_8000ED4C(char *, ...);

void fn_801B0EA0(u8 *arg0) {
    extern void *fn_8019F2E8(void *, s32, s32);
    extern f32 fn_801BC04C();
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
#pragma cplusplus on
    if (((ActorVt *)arg0)->v25() == 0) {
        return;
    }
#pragma cplusplus reset
    if (*(s32 *)(arg0 + 0x3F8) == 0x17) {
        p = fn_8019F2E8((u8 *)lbl_8056FFBC + 0x64, *(s32 *)((u8 *)lbl_8056FF68 + 0x288), 0);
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
                    p = NULL;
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
    obj = M2C_FIELD(arg0, void **, 0x1A8);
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
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) next = NULL;
            else next = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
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
    seg = Motion_Seg(M2C_FIELD(arg0, void **, 0x1BC), first);
    if (seg == NULL) {
        fn_8036AE90(M2C_FIELD(arg0, void **, 0x1A8), 0);
        fn_8036AEF4(M2C_FIELD(arg0, void **, 0x1A8), 0);
        fn_8036AF2C(M2C_FIELD(arg0, void **, 0x1A8), 0);
        fn_8036AF20(M2C_FIELD(arg0, void **, 0x1A8), 0);
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x80;
    } else if (M2C_FIELD(arg0, s32 *, 0x46C) == 0 || M2C_FIELD(seg, s32 *, 0) != 0) {
        if (M2C_FIELD(seg, s32 *, 4) != 0) {
            t1 = M2C_FIELD(seg, s32 *, 0x14);
            if (t1 != 0) M2C_FIELD(arg0, f32 *, 0x1C4) = *(f32 *)&t1;
            else M2C_FIELD(arg0, f32 *, 0x1C4) = 1.0f;
        }
        if (M2C_FIELD(seg, s32 *, 8) != 0) {
            t2 = M2C_FIELD(seg, s32 *, 0x14);
            if (t2 != 0) M2C_FIELD(arg0, f32 *, 0x1CC) = *(f32 *)&t2;
            else M2C_FIELD(arg0, f32 *, 0x1CC) = 1.0f;
        }
        n48 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A8), u32 *, 0x48);
        n58 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A8), u32 *, 0x58);
        fn_8036AE90(M2C_FIELD(arg0, void **, 0x1A8), M2C_FIELD(seg, s32 *, 0));
        fn_8036AEF4(M2C_FIELD(arg0, void **, 0x1A8), M2C_FIELD(seg, s32 *, 4));
        fn_8036AF2C(M2C_FIELD(arg0, void **, 0x1A8), M2C_FIELD(seg, s32 *, 8));
        fn_8036AF20(M2C_FIELD(arg0, void **, 0x1A8), M2C_FIELD(seg, s32 *, 0xC));
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x80;
        if (n48 != M2C_FIELD(seg, u32 *, 4)) {
            M2C_FIELD(arg0, f32 *, 0x1C8) = 0.0f;
            fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x1A8), 0.0f);
        }
        if (n58 != M2C_FIELD(seg, u32 *, 8)) {
            M2C_FIELD(arg0, f32 *, 0x1D0) = 0.0f;
            fn_8036AF68(M2C_FIELD(arg0, s32 *, 0x1A8), 0.0f);
        }
        if (seg != NULL && Actor_MotionRes((void *)arg0, 0) != NULL
            && M2C_FIELD(seg, u32 *, 0) == *(u32 *)Actor_MotionRes((void *)arg0, 0)) {
            if (M2C_FIELD(arg0, u32 *, 0x1DC) != M2C_FIELD(seg, u32 *, 0) && M2C_FIELD(arg0, void **, 0x3EC) != NULL
                && Actor_ListAt((void *)arg0, 0) != 0) {
                fn_800AA45C(M2C_FIELD(arg0, void **, 0x3EC));
                fn_800AA110(M2C_FIELD(arg0, void **, 0x3EC), Actor_ListAt((void *)arg0, 0));
            }
        } else if (Actor_MotionRes((void *)arg0, M2C_FIELD(arg0, s32 *, 0x1B4)) != NULL
            && M2C_FIELD(arg0, u32 *, 0x1DC) != M2C_FIELD(seg, u32 *, 0) && M2C_FIELD(arg0, void **, 0x3EC) != NULL
            && Actor_ListAt((void *)arg0, 1) != 0) {
            fn_800AA45C(M2C_FIELD(arg0, void **, 0x3EC));
            fn_800AA110(M2C_FIELD(arg0, void **, 0x3EC), Actor_ListAt((void *)arg0, 1));
        }
        Motion_SegApplyFloats((void *)arg0, seg);
    }
    for (j = 0, off = 0; j < M2C_FIELD(arg0, u32 *, 0x1B0); off += 0xC, j++) {
        obj = *(void **)(M2C_FIELD(arg0, u8 **, 0x1AC) + off);
        if (obj != NULL) {
#pragma cplusplus on
            ((Vt10Obj *)obj)->v03();
#pragma cplusplus reset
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
            seg = Motion_Seg(M2C_FIELD(arg0, void **, 0x1BC), j);
            if (M2C_FIELD(seg, s32 *, 0) == 0) {
                if (M2C_FIELD(seg, s32 *, 4) != 0) sel = j;
            } else if (j != 0) {
                M2C_FIELD(arg0, u32 *, 0x1B0)++;
            }
        }
        if (M2C_FIELD(arg0, u32 *, 0x1B0) != 0) {
            M2C_FIELD(arg0, void **, 0x1AC) = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0x1B0) * 12);
            if (M2C_FIELD(arg0, void **, 0x1AC) == NULL) goto fail;
            fn_8037EEDC(M2C_FIELD(arg0, void **, 0x1AC), 0, M2C_FIELD(arg0, u32 *, 0x1B0) * 12);
            for (arg3 = 1; (u32)arg3 < M2C_FIELD(M2C_FIELD(arg0, void **, 0x1BC), u8 *, 8); arg3++) {
                seg = Motion_Seg(M2C_FIELD(arg0, void **, 0x1BC), arg3);
                if (M2C_FIELD(seg, s32 *, 0) != 0) {
                    flags = M2C_FIELD(seg, u32 *, 0x10);
                    slot = M2C_FIELD(arg0, u8 **, 0x1AC) + (arg3 - 1) * 12;
                    M2C_FIELD(slot, s32 *, 4) = (s8)(flags >> 24);
                    M2C_FIELD(slot, s32 *, 8) = !(flags & 2);
                    obj = fn_8000D760(0x150);
                    if (obj != NULL) obj = fn_8036A790(obj);
                    M2C_FIELD(slot, void **, 0) = obj;
                    if (obj == NULL) goto fail;
                    fn_8036AE90(obj, M2C_FIELD(seg, s32 *, 0));
                    fn_8036AEF4(M2C_FIELD(slot, void **, 0), M2C_FIELD(seg, s32 *, 4));
                    fn_8036AF2C(M2C_FIELD(slot, void **, 0), M2C_FIELD(seg, s32 *, 8));
                    fn_8036AF20(M2C_FIELD(slot, void **, 0), M2C_FIELD(seg, s32 *, 0xC));
                    {
                        s32 i;
                        s32 offset;
                        if(M2C_FIELD(seg,s32*,0)!=0) {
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
            fn_801B28A4(M2C_FIELD(arg0, void **, 0x46C));
        } else {
            fn_801B27DC(M2C_FIELD(arg0, void **, 0x46C), M2C_FIELD(Motion_Seg(M2C_FIELD(arg0, void **, 0x1BC), sel), s32 *, 4));
        }
    }
    for (j = 0; j < M2C_FIELD(M2C_FIELD(arg0, void **, 0x1BC), u8 *, 9); j++) {
        entry = Motion_Part(M2C_FIELD(arg0, void **, 0x1BC), j);
        if (!(M2C_FIELD(entry, u32 *, 4) & 1)) {
            obj = fn_801B38B0((void *)arg0, entry, arg1, (void *)arg0);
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
f32 fn_801BC04C();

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
void *state;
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
fn_80362BB0(mgr);
fn_8035E06C(((s32)((S80362BB0 *)mgr)->f120),-1,8);
fn_80362BB0(mgr);
state=((S80362BB0 *)mgr)->f120;
M2C_FIELD(state,u8 *,0x45)=0;
M2C_FIELD(state,u8 *,0x44)=0;
M2C_FIELD(state,u8 *,0x46)=0;
}
fn_80362BB0(mgr);
fn_8035E06C(((s32)((S80362BB0 *)mgr)->f120),-1,1);
fn_80362BB0(mgr);
state=((S80362BB0 *)mgr)->f120;
M2C_FIELD(state,f32 *,0)=color.x;
M2C_FIELD(state,f32 *,4)=color.y;
M2C_FIELD(state,f32 *,8)=color.z;
M2C_FIELD(state,f32 *,12)=color.w;
if(arg0->fB0&0x10) {
fn_80362BB0(mgr);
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

void fn_801B1B48(S801B0EA0 *arg0,void *arg1,void *arg2,void *arg3,void *arg4) {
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
void *object,*hit,*resource;
u32 i;
void *stage,*transform,*entry,*res,*collision;
u32 j;
s32 previous,result;
u32 packed,rg,ba,n,index;
void *table,*motion;
s32 red,blue;struct{s32 v;}gS,aS;
opacity=fn_801BC04C(arg0);
distance=M2C_FIELD(arg1,f32*,0x20)*(2.0f*arg0->f264+fn_8039DF18(arg0->f258-arg0->f248));
fn_80174E00(query,0);
table=arg0->f21C;
if(!table)motion=0;else{index=fn_801B2D10(arg0,0);
table=arg0->f21C;
if(index>=((T_S801B0EA0_21C *)table)->f18->f8)entry=0;
else entry=((T_S801B0EA0_21C *)table)->f1C+index*12;
if(entry){if(!M2C_FIELD(entry,u8*,8))motion=0;else motion=M2C_FIELD(entry,void**,0);}else motion=0;}
if(motion){
if(!table)motion=0;else{index=fn_801B2D10(arg0,0);
table=arg0->f21C;
if(index>=((T_S801B0EA0_21C *)table)->f18->f8)entry=0;
else entry=((T_S801B0EA0_21C *)table)->f1C+index*12;
if(entry){if(!M2C_FIELD(entry,u8*,8))motion=0;else motion=M2C_FIELD(entry,void**,0);}else motion=0;}
n=M2C_FIELD(motion,u32*,0);
if(n==M2C_FIELD(arg0->f1A8,u32*,0x40))resource=arg0->f3F0;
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
if((((volatile S801B0EA0 *)arg0)->fB0&0x40)&&!M2C_FIELD(lbl_8056FFBC,s32*,0x44)){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 stage=M2C_FIELD(lbl_8056FFBC,void**,0x60);
 if(!stage||!(((S80175A60 *)stage)->f4&0x20000000)){fn_80174E6C(query,-1);return;}
 sphere[0]=arg0->fBC;sphere[1]=arg0->fC0;sphere[2]=arg0->fC4;sphere[3]=arg0->fC8;sphere[4]=distance;
 arg0->f218=0;arg0->fB0&=~0x40;
 stage=M2C_FIELD(lbl_8056FFBC,void**,0x60);previous=((s32)((S80175A60 *)stage)->f120);fn_80175A60(stage,arg0->f454);
 stage=M2C_FIELD(lbl_8056FFBC,void**,0x60);entry=arg0->f1F0;transform=stage;if(stage)transform=(u8*)stage+0x104;
 result=fn_80061018((u8*)stage+0x48,entry,0x1F4,transform,&sphere,(s32)arg4,1);
 if(result){arg0->f218++;
 while(result&&(n=arg0->f218)<10){
 result=fn_8006103C(M2C_FIELD(lbl_8056FFBC,u8**,0x60)+0x48,((void**)arg0)[0x7C+n]);
 if(!result)break;arg0->f218++;
 }}
 fn_80175A60(M2C_FIELD(lbl_8056FFBC,void**,0x60),previous);
 if(!(s32)arg0->f218){fn_80174E6C(query,-1);return;}
}
scale=arg0->f1A4*(arg0->f238->f398*arg0->f194);
i=0;if(count){matrix=(u8*)arg0+0x150;for(;i<count;i++){
 fn_801C8D28(arg0);
 if(!fn_800A8AD0(resource,&shape,i,matrix))continue;
 t1C0=V4_Add((struct V4*)&shape,(struct V4*)&shape.e);
 center=V4_Scale(&t1C0,0.5f);
 t1A0=V4_Scale((struct V4*)arg2,10.0f);
 t1B0=V4_Sub(&center,&t1A0);V4_CopyFloats(&ray[0],&t1B0);
 t190=V4_Scale((struct V4*)arg2,10.0f+distance);V4_CopyFloats(&ray[1],&t190);
 *(struct V4*)query=ray[0];*(struct V4*)(query+16)=ray[1];M2C_FIELD(query,s32*,0x40)=4;fn_8006063C(query+0x4C,query);
 hit=0;
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x44)){
 if(!(s8)lbl_8056FFF0){fn_80061720(lbl_8044AE5C);__register_global_object(lbl_8044AE5C,fn_80060C20,lbl_8044AE50);lbl_8056FFF0=1;}
 if(fn_80377A4C(ray,lbl_803C3430,lbl_8044AE5C)<0.00100000005f){
 hitDistance=fn_80377728(lbl_8044AE5C,&center);V4_CopyFloats((struct V4*)(lbl_8044AE5C+0x10),(struct V4*)(lbl_803C3430+0x10));M2C_FIELD(lbl_8044AE5C,f32*,0x24)=hitDistance;hit=lbl_8044AE5C;
 }else hit=0;
 }else{
 V4_CopyFloats(&test[0],&ray[0]);t180=V4_Add(&ray[0],&ray[1]);V4_CopyFloats(&test[1],&t180);
 object=arg0;
 for(j=0;j<arg0->f218;object=(u8*)object+4,j++){
 stage=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(stage)entry=((S80175A60 *)stage)->f20+M2C_FIELD((void*)lbl_8056FF68,s32*,8)*0x17C;else entry=0;
 if(entry)transform=(u8*)entry+0xD0;else transform=0;
 res=M2C_FIELD(((S801B0EA0 *)object)->f1F0,void**,0x3C);
 if(!res)collision=0;else if(!M2C_FIELD(res,void**,0x3C))collision=0;
 else{fn_8039FE84(transform);collision=fn_80383AF0(M2C_FIELD(res,void**,0x3C),test,(s32)arg4);}
 hit=collision;if(collision)break;
 }
 }
 if(!hit)continue;
 offset=M2C_FIELD(hit,f32*,0x24)-10.0f;if(0.0f>offset)offset=0.0f;
 if(offset>distance)continue;
 fn_803A0ED0(&color,lbl_803C4948,(s32)arg3,opacity*((distance-offset)/distance));
 color.w*=scale;
 red=(s32)(255.0f*color.x);gS.v=(s32)(255.0f*color.y);aS.v=(s32)(255.0f*color.w);blue=(s32)(255.0f*color.z);
rg=(u8)red;rg=(rg&~0xFF00)|((gS.v<<8)&0xFF00);ba=(blue<<16)&0xFF0000;ba=(aS.v<<24)|(ba&~0xFF000000);packed=rg|ba;
 t170=V4_Add((struct V4*)hit,(struct V4*)((u8*)hit+0x10));V4_CopyFloats(&plane[0],&t170);
{
 f32 dw,dz,dy,dx,sw,sz,sy,sx,nw;
 sx=M2C_FIELD(&shape,f32*,0);sy=M2C_FIELD(&shape,f32*,4);sz=M2C_FIELD(&shape,f32*,8);sw=M2C_FIELD(&shape,f32*,12);
 dx=M2C_FIELD(arg2,f32*,0);plane[1].x=M2C_FIELD(hit,f32*,0x10);
 dy=M2C_FIELD(arg2,f32*,4);plane[1].y=M2C_FIELD(hit,f32*,0x14);
 dz=M2C_FIELD(arg2,f32*,8);plane[1].z=M2C_FIELD(hit,f32*,0x18);
 dw=M2C_FIELD(arg2,f32*,12);nw=M2C_FIELD(hit,f32*,0x1C);plane[1].w=nw;
 line[0].x=sx;line[0].y=sy;line[0].z=sz;line[0].w=sw;
 line[1].x=dx;line[1].y=dy;line[1].z=dz;line[1].w=dw;
}
 fn_80377A4C(line,plane,&point);
 t160=V4_Sub(&plane[0],&point);side=V4_Scale(&t160,2.0f);
 if(fn_803A10FC((f32*)&side,&side)<0.00100000005f){side.x=1.0f;side.y=0.0f;side.z=0.0f;side.w=1.0f;}
 t150=V4_Add(&point,&side);V4_CopyFloats(&end,&t150);
 fn_803A1100((struct Quat*)&side,(struct Quat*)&side);
 width=2.0f*(1.41421354f*shape.i);
 fn_803A1018((f32*)&cross,(u8*)hit+0x10,&side);fn_803A1100((struct Quat*)&cross,(struct Quat*)&cross);
 diagonal1=V4_Add(&side,&cross);fn_803A1100((struct Quat*)&diagonal1,(struct Quat*)&diagonal1);diagonal1.x*=width;diagonal1.y*=width;diagonal1.z*=width;
 diagonal2=V4_Sub(&side,&cross);fn_803A1100((struct Quat*)&diagonal2,(struct Quat*)&diagonal2);diagonal2.x*=width;diagonal2.y*=width;diagonal2.z*=width;
 t140=V4_Sub(&point,&diagonal2);V4_CopyFloats(&vertex,&t140);vertices[0]=vertex.x;vertices[1]=vertex.y;vertices[2]=vertex.z;((u32*)vertices)[5]=packed;
 t130=V4_Sub(&point,&diagonal1);V4_CopyFloats(&vertex,&t130);vertices[6]=vertex.x;vertices[7]=vertex.y;vertices[8]=vertex.z;((u32*)vertices)[11]=packed;
 t120=V4_Add(&end,&diagonal1);V4_CopyFloats(&vertex,&t120);vertices[12]=vertex.x;vertices[13]=vertex.y;vertices[14]=vertex.z;((u32*)vertices)[17]=packed;
 t110=V4_Add(&end,&diagonal2);V4_CopyFloats(&vertex,&t110);vertices[18]=vertex.x;vertices[19]=vertex.y;vertices[20]=vertex.z;((u32*)vertices)[23]=packed;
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
 fn_80362BB0(vi);
 fn_8035E06C(((s32)((S80362BB0 *)vi)->f120),-1,0x800000);
 return;
 }
 if(M2C_FIELD(arg0->f238,s32*,0x39C)==0) {
 clear:
 M2C_FIELD(arg1,s32*,0xC8)=0; return;
 }
 if(M2C_FIELD(fn_801C116C(arg0),s32*,0x13C)<0) goto clear;
 if(M2C_FIELD(arg0->f8C,s32*,0x30)!=0) {
 fn_80362BB0(vi);
 fn_8035E06C(((s32)((S80362BB0 *)vi)->f120),-1,0x800000);
 entry=M2C_FIELD(arg0->f8C,s32*,0x30);
 if(entry==0) goto clear; /* goto ladder: a switch compiles to a different compare sequence */
 goto type1;
 }
 id=M2C_FIELD(fn_801C116C(arg0),u32*,0x13C);
 p=M2C_FIELD(lbl_8056FFBC,void**,0x54);
 if(p) {
 table=M2C_FIELD(p,s32**,0x48);
 if(!table || id>=M2C_FIELD(p,u32*,0x44)) entry=0;
 else entry=table[id];
 } else entry=0;
 if(!entry) goto clear;
 switch(M2C_FIELD(arg0->f238,s32*,0x39C)) {
 case 1: type1:
 M2C_FIELD(arg1,s32*,0xC8)=2;
 fn_8036AFA8(arg1,M2C_FIELD(arg0->f238,s32*,0x3A0),entry,0);
 break;
 case 2: M2C_FIELD(arg1,s32*,0xC8)=3;
 p=arg0->f238;
 speed=M2C_FIELD(p,f32*,0x3A4);
 fn_8036AFA8(arg1,M2C_FIELD(p,s32*,0x3A0),entry,0);
 M2C_FIELD(arg1,f32*,0x9C)=speed;
 M2C_FIELD(arg1,f32*,0xA0)=0.0f;
 M2C_FIELD(arg1,f32*,0xAC)=0.0f;
 M2C_FIELD(arg1,f32*,0xB0)=0.0f;
 M2C_FIELD(arg1,f32*,0xB4)=1.0f;
 M2C_FIELD(arg1,f32*,0xB8)=1.0f;
 break;
 case 3: M2C_FIELD(arg1,s32*,0xC8)=7;
 p=arg0->f238;
 speed=M2C_FIELD(p,f32*,0x3A4);
 fn_8036AFA8(arg1,M2C_FIELD(p,s32*,0x3A0),entry,0);
 M2C_FIELD(arg1,f32*,0x9C)=speed;
 M2C_FIELD(arg1,f32*,0xA0)=0.0f;
 M2C_FIELD(arg1,f32*,0xAC)=0.0f;
 M2C_FIELD(arg1,f32*,0xB0)=0.0f;
 M2C_FIELD(arg1,f32*,0xB4)=1.0f;
 M2C_FIELD(arg1,f32*,0xB8)=1.0f;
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
fn_801B2934(arg0,M2C_FIELD(entry,void **,0));
flag=M2C_FIELD(entry,s32 *,8);
if(flag!=0 && (void *)arg0->f3EC!=0 && M2C_FIELD(entry,s32 *,4)>=0)
fn_8036298C(lbl_805709A0,fn_800AA4B4((void *)arg0->f3EC,M2C_FIELD(entry,s32 *,4),0));
else if(flag==0 && M2C_FIELD(entry,s32 *,4)>=0)
fn_8036298C(lbl_805709A0,fn_8036B098((void *)arg0->f1A8,M2C_FIELD(entry,s32 *,4)));
else fn_8036298C(lbl_805709A0,(u8*)arg0+0x150);
fn_8036B730(M2C_FIELD(entry,void **,0));
}
}

s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8000D810(void *);
    void *temp_r3;
    void *prev;
    void *e;

    prev = NULL;
    for (e = ((void *)((Obj803FB980 *)arg0)->f180); e != NULL; e = M2C_FIELD(e, void **, 0)) {
        if (M2C_FIELD(e, s32 *, 4) == arg1) {
            if (arg1 == arg2) {
                if (prev != NULL) {
                    M2C_FIELD(prev, void **, 0) = M2C_FIELD(e, void **, 0);
                } else {
                    ((Obj803FB980 *)arg0)->f180 = (s32)(M2C_FIELD(e, void **, 0));
                }
                fn_8000D810(e);
            } else {
                M2C_FIELD(e, s32 *, 8) = arg2;
            }
            return 1;
        }
        prev = e;
    }
    temp_r3 = fn_8000D760(0xC);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, void **, 0) = ((void *)((Obj803FB980 *)arg0)->f180);
    M2C_FIELD(temp_r3, s32 *, 4) = arg1;
    M2C_FIELD(temp_r3, s32 *, 8) = arg2;
    ((Obj803FB980 *)arg0)->f180 = (s32)(temp_r3);
    return 1;
}

s32 fn_801B2D10(void *arg0, s32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x180);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 4) == arg1) {
            return M2C_FIELD(p, s32 *, 8);
        }
        p = M2C_FIELD(p, void **, 0);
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
    void *p;

    if (arg0->f1A8 == 0) {
        return 0;
    }
    p = arg0->f1EC;
    while (p != NULL) {
        if (M2C_FIELD(p, u32 *, 4) == arg1) {
            break;
        }
        p = M2C_FIELD(p, void **, 0);
    }
    if (p == NULL) {
        p = fn_8037CF7C(0xC, 0);
        if (p == NULL) {
            goto fail;
        }
        M2C_FIELD(p, void **, 0) = arg0->f1EC;
        arg0->f1EC = p;
    }
    M2C_FIELD(p, u32 *, 4) = arg1;
    M2C_FIELD(p, s32 *, 8) = arg2;
    fn_8036BD48(arg0->f1A8, arg1, arg2);
    return 1;
fail:
    return 0;
}

void fn_801B2E58(S800F4BA8 *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *next;
    void *p;

    p = arg0->f1EC;
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0);
        fn_8037D0E8(p, 0);
        p = next;
    }
    arg0->f1EC = NULL;
}

void * fn_801B38B0(void *arg0, void *arg1, s32 arg2, void *arg3);

#pragma cplusplus on

extern "C" void fn_801B39C0(void *arg0, s32 arg1);

f32 fn_801BC04C(const void *arg0);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C();

__declspec(section ".rodata") u8 lbl_803C3430[32] = 
    "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0"
    "?\200\0\0\0\0\0\0\0\0\0";
__declspec(section ".rodata") char lbl_803C3450[54] = "[Error][SLG] Illigal mdl number.\n  UnitId:%d MdlId:%d";

s8 lbl_8056FFF0 = 0;

u8 lbl_8044AE50[12] = {0};
u8 lbl_8044AE5C[140] = {0};
