/* Functions from 0x801B7410 to 0x801B9B68, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406B90.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801B7410: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801B7410_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801B7410 { S_Actor_SetPosFrom_801B7410_MEMBERS } S_Actor_SetPosFrom_801B7410;
/* S_Actor_SetRotFrom_801B7410: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801B7410_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801B7410 { S_Actor_SetRotFrom_801B7410_MEMBERS } S_Actor_SetRotFrom_801B7410;
/* S801B7A40: first parameter of fn_801B7A40, fn_801B8144 */
#define S801B7A40_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C; \
    u8 p90[0x324]; \
    s32 f3B4;
typedef struct S801B7A40 { S801B7A40_MEMBERS } S801B7A40;

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *lbl_8056FFBC;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

s32 *fn_801C116C(void *);

void fn_8037EEDC(void *, s32, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

s32 fn_8019F8C0(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);
extern "C" void fn_8035F194(s32);
extern "C" void fn_8035F18C(s32);
extern "C" s32 fn_8035F1AC(s32,void *,void *,void *);

extern "C" M2C_UNK fn_8039E28C(s32);
extern "C" void fn_8039E338(void *,void *,void *);

extern "C" void fn_8039E2A8(s32,s32,void *);
extern "C" void fn_8039E6D0(void *,void *,void *,s32);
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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801B7410 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801B7410 *actor, const void *src) {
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

extern "C" M2C_UNK fn_8039E270(void *, s32);

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

struct Vt10Obj {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

extern "C" s32 fn_801CC084(s32);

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

s32 fn_801887C4(void);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

f32 fn_80377D60(s32,s32,void*,void*);

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);

s32 fn_80169A2C(s32, s32, s32);

f32 fn_803A1194(struct Quat *);

void fn_801AAA58(void *arg0,void *arg1);

typedef struct SortEntry801B7410 { u8 pad[0x38]; s32 order; } SortEntry801B7410;
#pragma push
#pragma opt_propagation off
void fn_801B7410(void *arg0) {
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    M2C_UNK fn_8036EEEC(s32, void *, void *, void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    f32 fn_80377D60(s32, s32, void *, void *);
    void fn_801AAA58(void *, void *);
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    extern void *lbl_8056FF88;

    extern const f32 lbl_803C4938[4];
    u32 count;
    void **list;
    struct {u8 *value;} elem;
    u32 n; s32 zero; s32 t4; u32 i, j; s32 t3; void *q278; s32 w3, w2, w1, w0; u32 k; struct {u8 *v;} oo; struct {u8 *v;} pp; struct {u32 v;} off;
    void *item;
    u8 *other;
    u8 *o;
    u8 *p;
    s32 ctx;
    u8 eye[0x10], at[0x10];
    struct V4 box, pos, neg2, q2, neg, q;
    struct V4 pos2[2];
    struct V4 seg[2];
    u8 mtx[0x30];
    f32 dist;

    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
    elem.value = (u8 *) M2C_FIELD(arg0, void **, 0x8C) + 0xE74;
    ctx = M2C_FIELD((void *) lbl_805709A0, s32 *, 0x28);
    fn_801C8D28(arg0);
    box.x = M2C_FIELD(arg0, f32 *, 0x29C);
    box.y = M2C_FIELD(arg0, f32 *, 0x2A0);
    box.z = M2C_FIELD(arg0, f32 *, 0x2A4);
    box.w = M2C_FIELD(arg0, f32 *, 0x2A8);
    if (Actor_fn_801C113C_Is0(arg0)) {
        box.y = 0.0f;
    } else {
        fn_8016F50C((s32) (lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x8C) : NULL), (s32) arg0, eye, at, 0);
        fn_801CDD3C(mtx, eye, (s32) at, 0);
        fn_8036EEEC(ctx, mtx, &box, &box);
    }
    n = 0;
    for (i = 0, zero = 0; i < count; list++, i++) {
        item = *list;
        #pragma cplusplus on
if (((PartnerVt *)arg0)->CanPair(item,0,(s32)&dist) != 0) {
            fn_801C8D28(item);
            w0 = M2C_FIELD(item, s32 *, 0x29C); w1 = M2C_FIELD(item, s32 *, 0x2A0); w2 = M2C_FIELD(item, s32 *, 0x2A4); w3 = M2C_FIELD(item, s32 *, 0x2A8);
 ((s32 *)&pos)[0] = w0; ((s32 *)&pos)[1] = w1; ((s32 *)&pos)[2] = w2; ((s32 *)&pos)[3] = w3;
            M2C_FIELD(elem.value, f32 *, 0x44) = dist;
            M2C_FIELD(elem.value, void **, 0) = item;
            if (item == arg0) {
                neg.x = -lbl_803C4938[0];
                neg.y = -lbl_803C4938[1];
                neg.z = -lbl_803C4938[2];
                neg.w = lbl_803C4938[3];
                neg2 = neg;
                M2C_FIELD(elem.value, f32 *, 4) = neg2.x;
                M2C_FIELD(elem.value, f32 *, 8) = neg2.y;
                M2C_FIELD(elem.value, f32 *, 0xC) = neg2.z;
                M2C_FIELD(elem.value, f32 *, 0x10) = neg2.w;
            } else if (Actor_fn_801C113C_Is0(arg0)) {
                Vec4Copy_Set((Vec4Copy *)(elem.value+4),pos.x-box.x,0.0f,pos.z-box.z,1.0f);
            } else {
                Vec4Copy_Set((Vec4Copy *)(elem.value+4),pos.x-box.x,0.0f,pos.y-box.y,1.0f);
            }
            fn_800B3EF0((s32 *) (elem.value + 0x14), M2C_FIELD(elem.value, f32 *, 4), M2C_FIELD(elem.value, f32 *, 8), M2C_FIELD(elem.value, f32 *, 0xC));
            fn_801C8D28(item);
            q278 = (void *) ((u8 *) item + 0x278);
 M2C_FIELD(elem.value, void **, 0x48) = q278;
            n++;
            M2C_FIELD(elem.value, f32 *, 0x24) = M2C_FIELD(elem.value, f32 *, 4);
            M2C_FIELD(elem.value, f32 *, 0x28) = M2C_FIELD(elem.value, f32 *, 8);
            M2C_FIELD(elem.value, f32 *, 0x2C) = M2C_FIELD(elem.value, f32 *, 0xC);
            M2C_FIELD(elem.value, f32 *, 0x30) = M2C_FIELD(elem.value, f32 *, 0x10);
            M2C_FIELD(elem.value, s32 *, 0x34) = M2C_FIELD(elem.value, s32 *, 0x14);
            M2C_FIELD(elem.value, s32 *, 0x38) = M2C_FIELD(elem.value, s32 *, 0x18);
            t3 = M2C_FIELD(elem.value, s32 *, 0x1C);
            M2C_FIELD(elem.value, s32 *, 0x3C) = t3;
            t4 = M2C_FIELD(elem.value, s32 *, 0x20);
            M2C_FIELD(elem.value, s32 *, 0x40) = t4;
            M2C_FIELD(elem.value, s32 *, 0x50) = zero;
            elem.value += 0x54;
        }
    }
    fn_801C8D28(arg0);
    pos2[0].x = M2C_FIELD(arg0, f32 *, 0x29C);
    pos2[0].y = M2C_FIELD(arg0, f32 *, 0x2A0);
    pos2[0].z = M2C_FIELD(arg0, f32 *, 0x2A4);
    pos2[0].w = M2C_FIELD(arg0, f32 *, 0x2A8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4) = 0;
    for (k = 0, off.v = 0; k < n; off.v += 0x54, k++) {
        other = (u8 *) M2C_FIELD(arg0, void **, 0x8C) + off.v;
        elem.value = other + 0xE74;
        if (M2C_FIELD(other, s32 *, 0xEC4) == 0) {
            pos2[1].x = M2C_FIELD(elem.value, f32 *, 4);
            pos2[1].y = M2C_FIELD(elem.value, f32 *, 8);
            pos2[1].z = M2C_FIELD(elem.value, f32 *, 0xC);
            pos2[1].w = M2C_FIELD(elem.value, f32 *, 0x10);
            if (Actor_fn_801C113C_Is0(arg0)) {
                for (j = k + 1; j < n; j++) {
                    oo.v = (u8 *) M2C_FIELD(arg0, void **, 0x8C) + j * 0x54;
                    if (M2C_FIELD(oo.v, void **, 0xE74) != arg0 && M2C_FIELD(oo.v, s32 *, 0xEC4) == 0) {
                        pp.v = (u8 *) M2C_FIELD(oo.v, void **, 0xEBC);
                        seg[0].x = M2C_FIELD(pp.v, f32 *, 0);
                        seg[0].y = M2C_FIELD(pp.v, f32 *, 4);
                        seg[0].z = M2C_FIELD(pp.v, f32 *, 8);
                        seg[0].w = M2C_FIELD(pp.v, f32 *, 0xC);
                        fn_803A1240((struct Quat *) &q, (s32) M2C_FIELD(oo.v, u8 **, 0xEBC) + 0x10, (s32) M2C_FIELD(oo.v, u8 **, 0xEBC));
                        q2 = q;
                        seg[1].x = q2.x;
                        seg[1].y = q2.y;
                        seg[1].z = q2.z;
                        seg[1].w = q2.w;
                        if (!(fn_80377D60(0, 0, pos2, seg) > M2C_FIELD(M2C_FIELD(oo.v, u8 **, 0xEBC), f32 *, 0x20))) {
                            if (M2C_FIELD(oo.v, f32 *, 0xEB8) > 0.00100000005f + M2C_FIELD(elem.value, f32 *, 0x44)) {
                                M2C_FIELD(oo.v, s32 *, 0xEC4) = 1;
                            } else {
                                M2C_FIELD(elem.value, s32 *, 0x50) = 1;
                                break;
                            }
                        }
                    }
                }
                if (M2C_FIELD(elem.value, s32 *, 0x50) != 0) continue;
            }
            {
                ((void **)((u8 *)M2C_FIELD(arg0,void **,0x8C) + M2C_FIELD(M2C_FIELD(arg0,void **,0x8C),u32 *,0xCE4)*4))[0xCE8/4] = elem.value;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4) + 1;
            }
        }
    }
    {
        u8 *w = (u8 *) M2C_FIELD(arg0, void **, 0x8C);
        u8 *rhs, *lhs;
        u8 **pa, **pb;
        u32 cnt;
        u8 **arr;
        u32 a, b;
        arr = (u8 **) (w + 0xCE8);
        cnt = M2C_FIELD(w, u32 *, 0xCE4);
        for (a = 0, pa=arr; a < cnt; pa++,a++) {
            for (b = a + 1,pb=arr+b; b < cnt; pb++,b++) {
                s32 d;
                rhs=*pb;
                lhs=*pa;
                d = M2C_FIELD(rhs, s32 *, 0x38) - M2C_FIELD(lhs, s32 *, 0x38);
                { s32 sign=d; d=(u16)d | 0xFFFF0000; if(sign>=0)d=(u16)sign; }
                if (d < 0x12) {
                    { f32 t = (f32) ((SortEntry801B7410 *)rhs)->order; t += 36.0f; ((SortEntry801B7410 *)rhs)->order = (s32) t; }
                }
            }
        }
        { u8 *prev,*curr; u32 pass, index;
        for (pass = 0; pass < cnt; pass++) {
            for (index = cnt - 1; index > pass; index--) {
                curr=arr[index]; prev=arr[index-1];
                if (M2C_FIELD(prev, s32 *, 0x38) > M2C_FIELD(curr, s32 *, 0x38)) {
                    arr[index - 1] = curr;
                    arr[index] = prev;
                }
            }
        }
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0xCE0) = -1;
    item = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
    fn_801AAA58(M2C_FIELD(item, void **, 0x54), arg0);
}
#pragma pop

s32 fn_801B7A40(S801B7A40 *arg0,s32 arg1) {
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
M2C_UNK fn_8039E414(void*,void*);
M2C_UNK fn_8039E750(void*,void*,void*);
s32 fn_801C113C(void*);
extern const f32 lbl_803C4938[4];
f32 mat[12]; f32 pos[4]; s32 out[4];
void *world; void *p; void **list;
u32 count,i; s32 j,check;
if(!M2C_FIELD(arg0->f8C,s32*,0xce4)) return 0;
fn_8039E750(pos,(u8*)arg0+0x150,(void*)lbl_803C4938);
check=fn_801C113C(arg0)==0;
if(check) fn_800B3EF0(out,pos[0],pos[1],pos[2]);
else {
p=M2C_FIELD(arg0->f8C,void**,0xcdc);
if(p) { out[0]=M2C_FIELD(p,s32*,0x34); out[1]=M2C_FIELD(p,s32*,0x38); out[2]=M2C_FIELD(p,s32*,0x3c); out[3]=M2C_FIELD(p,s32*,0x40); }
else { fn_8039E414(mat,(u8*)arg0+0x404); fn_8039E750(pos,mat,pos); fn_800B3EF0(out,pos[0],0.0f,pos[1]); }
}
world=arg0->f8C;
count=M2C_FIELD(world,u32*,0xce4);
list=(void**)((u8*)world+0xce8);
if(arg1) {
if(M2C_FIELD(world,s32*,0xce0)<0) {
for(i=0;i<count;i++) {
p=list[i];
if(M2C_FIELD(world,void**,0xcdc)!=p && out[1]<M2C_FIELD(p,s32*,0x38)) { M2C_FIELD(world,s32*,0xce0)=i; return (s32)list[i]; }
}
M2C_FIELD(world,s32*,0xce0)=0; return (s32)list[0];
}
M2C_FIELD(world,s32*,0xce0)++;
M2C_FIELD(arg0->f8C,s32*,0xce0)%=count;
return (s32)list[M2C_FIELD(arg0->f8C,s32*,0xce0)];
}
if(M2C_FIELD(world,s32*,0xce0)<0) {
for(j=count-1;j>=0;j--) {
p=list[j];
if(M2C_FIELD(world,void**,0xcdc)!=p && out[1]>M2C_FIELD(p,s32*,0x38)) { M2C_FIELD(world,s32*,0xce0)=j; return (s32)list[j]; }
}
M2C_FIELD(world,s32*,0xce0)=count-1; return (s32)list[M2C_FIELD(world,s32*,0xce0)];
}
M2C_FIELD(world,s32*,0xce0)=M2C_FIELD(world,s32*,0xce0)+count-1;
M2C_FIELD(arg0->f8C,s32*,0xce0)%=count;
return (s32)list[M2C_FIELD(arg0->f8C,s32*,0xce0)];
}

static inline void Vec4Set_801B7C8C(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0]=x; v[1]=y; v[2]=z; v[3]=w; }

#pragma opt_common_subs off

void fn_801B7C8C(s32 arg) {
    typedef struct { f32 v[9]; } Sph;
    s32 fn_801887C4(void);
    s32 fn_801C128C(void *);
    Ret801C8D28 fn_801C8D28(void *);
    void fn_8039E5C8(void *, void *, void *);
    f32 fn_80377728(void *, void *);
    f32 fn_8036EC88(s32);
    s32 fn_803767F0(void *, void *);
    M2C_UNK fn_8036EEEC(s32, void *, void *, void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    S3_801AE0DC fn_80371F58(void *);
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    
    u8 mtx[0x30];
    u8 m2[0x30];
    Sph me;
    Sph other;
    f32 box[4];
    u8 eye[0x10];
    u8 at[0x10];
    S3_801AE0DC off;
    f32 pos[4];
    s32 ctx;
    void **p;
    void *saved;
    void *found;
    void **list;
    u32 n, i;
    void *e, *act, *m, *d, *g;
    void *arg0 = (void *)arg;

    saved = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCDC);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCDC) = NULL;
    if (ActorCheck31(arg0) == 0) return;
    if (M2C_FIELD(arg0, s32 *, 0x3B4) == 2 && fn_801887C4() != 0) return;
    if (M2C_FIELD(arg0, s32 *, 0x3B8) == 3 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4) >= 1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCDC) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCE8);
        return;
    }
    found = NULL;
    ctx = M2C_FIELD((void *)lbl_805709A0, s32 *, 0x28);
    if (Actor_IsZero(arg0)) {
        d = M2C_FIELD(arg0, void **, 0x238);
        Vec4Set_801B7C8C(box, 0.0f, 0.5f * (M2C_FIELD(d, f32 *, 0x2BC) + M2C_FIELD(d, f32 *, 0x2CC)), M2C_FIELD(arg0, f32 *, 0x3A4), 1.0f);
        fn_8039E5C8(box, (u8 *)arg0 + 0x150, box);
    } else {
        g = (void *)lbl_8056FF88;
        d = M2C_FIELD(arg0, void **, 0x238);
        m = g != NULL ? M2C_FIELD(g, void **, 0x8C) : NULL;
        Vec4Set_801B7C8C(box, 0.0f, 0.5f * (M2C_FIELD(d, f32 *, 0x2BC) + M2C_FIELD(d, f32 *, 0x2CC)), M2C_FIELD(arg0, f32 *, 0x3A4) * ((f32 *)((u8 *)M2C_FIELD(m, void **, 0x54) + 0xD8))[M2C_FIELD(arg0, s32 *, 0x45C)], 1.0f);
        fn_8016F50C((s32)(g != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x8C) : NULL), (s32)arg0, eye, at, 0);
        fn_801CDD3C(mtx, eye, (s32)at, 0);
        if (fn_801C128C(arg0) == 0 && M2C_FIELD(arg0, s32 *, 0x3F8) == 7) {
            off = fn_80371F58((u8 *)lbl_8056FFBC + 0x30AC);
            fn_8039E28C((s32)m2);
            fn_8039E544((s32)m2, (u8 *)arg0 + 0xBC);
            fn_8039EA48((s32)m2, (s32)m2, M2C_FIELD(&off, s32 *, 0), M2C_FIELD(&off, s32 *, 4), M2C_FIELD(&off, s32 *, 8));
            fn_8039E5C8(box, m2, box);
        } else {
            fn_8039E5C8(box, (u8 *)arg0 + 0x150, box);
        }
    }
    fn_801C8D28(arg0);
    me.v[0] = M2C_FIELD(arg0, f32 *, 0x29C);
    me.v[1] = M2C_FIELD(arg0, f32 *, 0x2A0);
    me.v[2] = M2C_FIELD(arg0, f32 *, 0x2A4);
    me.v[3] = M2C_FIELD(arg0, f32 *, 0x2A8);
    me.v[4] = box[0];
    me.v[5] = box[1];
    me.v[6] = box[2];
    me.v[7] = box[3];
    me.v[8] = M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), f32 *, 0x320);
    if (Actor_IsZero(arg0)) {
        me.v[1] = 0.0f;
        me.v[5] = 0.0f;
    } else {
        fn_8036EEEC(ctx, mtx, &me.v[0], &me.v[0]);
        fn_8036EEEC(ctx, mtx, &me.v[4], &me.v[4]);
        if (M2C_FIELD(arg0, s32 *, 0x3B4) == 2) {
            me.v[8] *= 5.0f;
        }
    }
    list = (void **)((u8 *)M2C_FIELD(arg0, void **, 0x8C) + 0xCE8);
    n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4);
    p = list;
    for (i = 0; i < n; p++, i++) {
        e = *p;
        act = M2C_FIELD(e, void **, 0);
        if (arg0 == act) {
            found = e;
            continue;
        }
        other = *M2C_FIELD(e, Sph **, 0x48);
        if (Actor_IsZero(arg0)) {
            other.v[1] = 0.0f;
            other.v[5] = 0.0f;
            if (fn_803767F0(&me, &other)) {
                found = e;
                break;
            }
        } else {
            fn_8036EEEC(ctx, mtx, &other.v[0], &other.v[0]);
            fn_8036EEEC(ctx, mtx, &other.v[4], &other.v[4]);
            fn_801C8D28(act);
            pos[0] = M2C_FIELD(act, f32 *, 0x29C);
            pos[1] = M2C_FIELD(act, f32 *, 0x2A0);
            pos[2] = M2C_FIELD(act, f32 *, 0x2A4);
            pos[3] = M2C_FIELD(act, f32 *, 0x2A8);
            {
                f32 d = fn_80377728(eye, pos);
                other.v[8] *= fn_8036EC88(ctx) / d;
            }
            if (fn_803767F0(&me, &other)) {
                found = e;
                break;
            }
        }
    }
    if (saved != NULL && Actor_IsOne(arg0)) {
        for (i = 0; i < n; i++) {
            if (saved == list[i]) {
                found = list[i];
                break;
            }
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCDC) = found;
}

#pragma global_optimizer off

s32 fn_801B8144(S801B7A40 *arg0, s32 arg1) {
    s32 fn_801B7A40();
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    
    s32 ret;
    s32 sel;
    u8 *a;
    u8 *b;
    u8 *c;

    ret = 0;
    if (arg0->f3B4 == 1) {
        if (arg1 != 0) {
            a = M2C_FIELD(arg0, u8 **, 0x8C);
            if (M2C_FIELD(a, u32 *, 0x2F14) != 0) {
                M2C_FIELD(a, u32 *, 0x2F14)--;
            } else {
                M2C_FIELD(a, u32 *, 0x2F14) = M2C_FIELD(a, u32 *, 0x2F0C) - 1;
            }
        } else {
            b = M2C_FIELD(arg0, u8 **, 0x8C);
            if (M2C_FIELD(b, u32 *, 0x2F14) < M2C_FIELD(b, u32 *, 0x2F0C) - 1) {
                M2C_FIELD(b, u32 *, 0x2F14)++;
            } else {
                M2C_FIELD(b, u32 *, 0x2F14) = 0;
            }
        }
        c = M2C_FIELD(arg0, u8 **, 0x8C);
        if (M2C_FIELD(c, u32 *, 0x2F0C) > 1) {
            ret = 1;
            M2C_FIELD(c, s32 *, 0x2F18) = M2C_FIELD(c + M2C_FIELD(c, u32 *, 0x2F14) * 4, s32 *, 0x2EF0);
        }
    } else {
        sel = fn_801B7A40(arg0);
        if (sel != 0) {
            fn_801A5B18(arg0, 9, 0, sel, 1, 0.0f);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s32 *, 0xCDC) != 0 && M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), u32 *, 0xCDC) != (u32)sel) {
                ret = 1;
            }
        }
    }
    return ret;
}

s32 fn_801B8264(void *arg0, s32 arg1, void *arg2) {
    s32 fn_8035F27C(s32, void *, void *, void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    extern s8 lbl_80570000;
    extern u8 lbl_8044AEE8[];
    
    f32 box[12];
    struct V4 p1;
    struct V4 p0;
    struct Quat n;
    struct V4 v2;
    struct V4 s2;
    struct Quat q;
    struct V4 s;
    struct V4 t;
    struct V4 *part;
    s32 result;

    if (arg1 == 0) {
        return 0;
    }
    if (lbl_80570000 == 0) {
        M2C_FIELD(lbl_8044AEE8, s32 *, 0x10) = 0;
        M2C_FIELD(lbl_8044AEE8, s32 *, 0x0) = 0;
        M2C_FIELD(lbl_8044AEE8, s32 *, 0x4) = 0;
        M2C_FIELD(lbl_8044AEE8, s32 *, 0x8) = 0;
        M2C_FIELD(lbl_8044AEE8, s32 *, 0xC) = 0;
        lbl_80570000 = 1;
    }
    fn_801C8D28(arg0);
    part = (struct V4 *)((u8 *)arg0 + 0x278);
    box[0] = part[0].x;
    box[1] = part[0].y;
    box[2] = part[0].z;
    box[3] = part[0].w;
    box[4] = part[1].x;
    box[5] = part[1].y;
    box[6] = part[1].z;
    box[7] = part[1].w;
    box[8] = part[2].x;
    fn_8035F194(0);
    fn_8035F18C(1);
    result = fn_8035F27C(arg1, arg2, box, lbl_8044AEE8);
    if (result != 0) {
        return result;
    }
    fn_803A1240((struct Quat *)&q, (s32)((u8 *)part + 0x10), (s32)part);
    n = q;
    fn_803A1100((struct Quat *)&n, (struct Quat *)&n);
    if (0.0f == ((struct V4 *)&n)->x && 0.0f == ((struct V4 *)&n)->y
        && 0.0f == ((struct V4 *)&n)->z) {
        ((struct V4 *)&n)->y = 1.0f;
    }
    p0.x = part[0].x;
    p0.y = part[0].y;
    p0.z = part[0].z;
    p0.w = part[0].w;
    fn_803A12B0((struct Quat *)&s, (struct Quat *)&n, 10000.0f);
    s2 = s;
    t = ((struct V4 (*)(const struct V4 *, s32))fn_803A11D0)((struct V4 *)part, (s32)&s2);
    v2 = t;
    p1.x = v2.x;
    p1.y = v2.y;
    p1.z = v2.z;
    p1.w = v2.w;
    fn_8035F194(0);
    fn_8035F18C(0);
    result = fn_8035F1AC(arg1, arg2, &p0, lbl_8044AEE8);
    if (result != 0 && (M2C_FIELD((void *)result, u32 *, 0x20) & 1)) {
        return result;
    }
    p0.x += 0.00100000005f;
    p0.y += 0.00100000005f;
    p0.z += 0.00100000005f;
    p1.x += 0.00100000005f;
    p1.y += 0.00100000005f;
    p1.z += 0.00100000005f;
    result = fn_8035F1AC(arg1, arg2, &p0, lbl_8044AEE8);
    if (result != 0 && (M2C_FIELD((void *)result, u32 *, 0x20) & 1)) {
        return result;
    }
    return 0;
}

void fn_801B8538(s32 arg0) {
    Ret801C8D28 fn_801C8D28(void *);
    s32 fn_801C113C(void *);
    void *fn_8019F630(void *, s32);
    s32 fn_80169A2C(s32, s32, s32);
    s32 fn_801CC084(s32);
    s32 *fn_801C116C(void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    M2C_UNK fn_8039E270(void *, s32);
    M2C_UNK fn_8039E28C(s32);
    void fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    void fn_8039E6D0(void *, void *, void *, s32);
    M2C_UNK fn_8039EBD0(s32, s32, s32);
    M2C_UNK fn_803A1018(f32 *, void *, void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    f32 fn_803A1194(struct Quat *);
    S3_801AE0DC fn_80371F58(void *);
    f32 fn_80377728(void *, void *);
    f32 fn_80377790(void *, void *, f32 *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    extern s32 lbl_8056FF68;
    
    void *posQ;
    void *p;
    void *x29;
    void *self;
    void *q;
    S3_801AE0DC anglesA;
    struct V4 worldPos;
    struct V4 dir;
    struct V4 inv;
    s32 rot[4];
    struct V4 rel;
    S3_801AE0DC anglesB;
    struct V4 pos;
    struct V4 seg;
    struct V4 axis;
    struct V4 closest;
    struct V4 delta;
    struct V4 addv;
    struct V4 scaled;
    struct V4 sum;
    struct V4 offset;
    struct V4 sep;
    struct V4 result0, neg, litA, result1, litB, result2, result3, result4, result5, result6, result7, result8;
    void *stage;
    void *entry;

    void *manager;
    void *other;
     void *t398; struct { void *p; } t8c, t8d;
    
     void *stage2; void *mgr3;
    void *src;
    u32 flags, mask, flags2, mask2;
    s32 state;
    s32 cond;
    f32 f0, f1, f30, f31; f32 fa, fb;
    f32 A, X, one, zero, Y, Z, W, fd, f10;

    if (M2C_FIELD(lbl_8056FFBC, void **, 0x68) != (void *) arg0) {
        return;
    }
    self = (void *) arg0;
    state = M2C_FIELD((void*)arg0, s32 *, 0x3B4);
    if ((u32) (state - 2) <= 1) {
        goto blockA;
    }
    if (state == 0) {
        goto blockA;
    }
    if (state == 1) {
        goto blockB;
    }
    return;

blockA:
    if (M2C_FIELD((void*)arg0, s32 *, 0x3B8) == 3) {
        fn_801C8D28(self);
        fn_8039E270((u8 *) self + 0x368, (s32) ((u8 *) self + 0x150));
        return;
    }
    other = M2C_FIELD(M2C_FIELD((void*)arg0, void **, 0x8C), void **, 0xCDC);
    if ((s32) other != 0) {
        p = M2C_FIELD(other, void **, 0);
        cond = fn_801C113C(self) == 0;
        if (cond) {
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x8C), void **, 0xCDC), void **, 0) == self
                || ((mask = (flags = M2C_FIELD(self, u32 *, 0xA4)) & 0x20000000) && !(M2C_FIELD(self, u32 *, 0x54) & 4))) {
                if (M2C_FIELD(self, s32 *, 0x94) == 0x44C) {
                    q = M2C_FIELD(self, void **, 0x46C);
                    if ((s32) q != 0) {
                        fn_801C8D28(q);
                        src = (u8 *) q + 0x150;
                    } else {
                        fn_801C8D28(self);
                        src = (u8 *) self + 0x150;
                    }
                    fn_8039E270((u8 *) self + 0x368, (s32) src);
                    return;
                }
                fn_8039E28C((s32) ((u8 *) self + 0x368));
                fn_801C8D28(self);
                fn_8039E544((s32) ((u8 *) self + 0x368), (u8 *) self + 0x29C);
                fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368),
                            M2C_FIELD(self, s32 *, 0xEC), M2C_FIELD(self, s32 *, 0xF0), M2C_FIELD(self, s32 *, 0xF4));
                return;
            } else if ((flags & 0x40000000) || !mask) {
                fn_8039E28C((s32) ((u8 *) self + 0x368));
                anglesA = fn_80371F58((u8 *) M2C_FIELD(M2C_FIELD(self, void **, 0x8C), void **, 0xCDC) + 4);
                fn_801C8D28(p);
                fn_8039E544((s32) ((u8 *) self + 0x368), (u8 *) p + 0x29C);
                fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368), anglesA.a, anglesA.b, anglesA.c);
                return;
            } else {
                q = M2C_FIELD(self, void **, 0x46C);
                if ((s32) q != 0) {
                    fn_801C8D28(q);
                    src = (u8 *) q + 0x150;
                } else {
                    fn_801C8D28(self);
                    src = (u8 *) self + 0x150;
                }
                fn_8039E270((u8 *) self + 0x368, (s32) src);
                return;
            }
        }
        cond = (fn_801C113C(self) - 1) == 0;
        if (cond && M2C_FIELD(self, s32 *, 0x3B8) == 2) {
            t398 = M2C_FIELD(self, void **, 0x398);
            if ((s32) t398 != 0 && M2C_FIELD(t398, s32 *, 0) != 0) {
                if (M2C_FIELD(fn_801C116C(self), s32 *, 0) == 1) {
                    src = (u8 *) fn_801C116C(self) + 0xD0;
                } else {
                    src = (u8 *) fn_801C116C(self) + 0xA0;
                }
                fn_8039E270((u8 *) self + 0x368, (s32) src);
                fn_8039E544((s32) ((u8 *) self + 0x368), (u8 *) self + 0x444);
                return;
            }
        }
        fn_8016F50C((s32) (lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x8C) : NULL), (s32) self, &worldPos, NULL, 0);
        fn_801C8D28(p);
        ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result0, &worldPos, (u8 *) p + 0x29C);
        dir = result0;
        fn_803A1100((struct Quat *) &dir, (struct Quat *) &dir);
        neg.x=-dir.x; neg.y=-dir.y; neg.z=-dir.z; neg.w=dir.w;
        inv=neg;
        fn_800B3EF0((s32 *) &rot, inv.x, inv.y, inv.z);
        cond = (fn_801CC084(M2C_FIELD(self, s32 *, 0x94)) - 3) == 0;
        if (cond && (M2C_FIELD(self, u32 *, 0xA4) & 0x20000000)) {
            q = M2C_FIELD(self, void **, 0x46C);
            if ((s32) q != 0) {
                fn_801C8D28(q);
                src = (u8 *) q + 0x150;
            } else {
                fn_801C8D28(self);
                src = (u8 *) self + 0x150;
            }
            fn_8039E270((u8 *) self + 0x368, (s32) src);
            return;
        }
        flags2 = M2C_FIELD(self, u32 *, 0xA4);
        if (flags2 & 0x10000000) {
            fn_801C8D28(self);
            fn_8039E270((u8 *) self + 0x368, (s32) ((u8 *) self + 0x404));
            return;
        }
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x8C), void **, 0xCDC), void **, 0) == self
            || ((mask2 = flags2 & 0x20000000) && !(M2C_FIELD(self, u32 *, 0x54) & 4))) {
            fn_8039E28C((s32) ((u8 *) self + 0x368));
            fn_801C8D28(self);
            fn_8039E544((s32) ((u8 *) self + 0x368), (u8 *) self + 0x29C);
            fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368), rot[0], rot[1], rot[2]);
            return;
        }
        if ((flags2 & 0x40000000) || !mask2) {

            fn_8039E28C((s32) ((u8 *) self + 0x368));
            fn_801C8D28(p);
            fn_8039E544((s32) ((u8 *) self + 0x368), (u8 *) p + 0x29C);
            fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368), rot[0], rot[1], rot[2]);
            
            fa = -M2C_FIELD(p, f32 *, 0x298);
            M2C_FIELD(&litA, s32 *, 0) = 0;
            M2C_FIELD(&litA, s32 *, 4) = 0;
            M2C_FIELD(&litA, s32 *, 8) = 0;
            M2C_FIELD(&litA, s32 *, 0xC) = 0;
            M2C_FIELD(&litA, f32 *, 8) = fa;
            fn_8039E338((u8 *) self + 0x368, (u8 *) self + 0x368, &litA);
            return;
        }
        if (M2C_FIELD(self, s32 *, 0x45C) == 0) {
            q = M2C_FIELD(self, void **, 0x46C);
            if ((s32) q != 0) {
                fn_801C8D28(q);
                src = (u8 *) q + 0x150;
            } else {
                fn_801C8D28(self);
                src = (u8 *) self + 0x150;
            }
            fn_8039E270((u8 *) self + 0x368, (s32) src);
            return;
        }
        fn_801C8D28(self);
        fn_801C8D28(p);
        ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result1, (struct V4 *) ((u8 *) p + 0x29C), (u8 *) self + 0x4AC);
        rel = result1;
        anglesB = fn_80371F58(&rel);
        fn_8039E28C((s32) ((u8 *) self + 0x368));
        fn_801C8D28(self);
        fn_8039E544((s32) ((u8 *) self + 0x368), (u8 *) self + 0x4AC);
        fn_8039EA48((s32) ((u8 *) self + 0x368), (s32) ((u8 *) self + 0x368), anglesB.a, anglesB.b, anglesB.c);
        return;
    }
    if (M2C_FIELD((void *) arg0, u32 *, 0xA4) & 0x20000000) {
        q = M2C_FIELD((void *) arg0, void **, 0x46C);
        if ((s32) q != 0) {
            fn_801C8D28(q);
            src = (u8 *) q + 0x150;
        } else {
            fn_801C8D28(self);
            src = (u8 *) self + 0x150;
        }
        fn_8039E270((u8 *) self + 0x368, (s32) src);
        return;
    }
    q = M2C_FIELD((void *) arg0, void **, 0x46C);
    if ((s32) q != 0) {
        fn_801C8D28(q);
        src = (u8 *) q + 0x150;
    } else {
        fn_801C8D28(self);
        src = (u8 *) self + 0x150;
    }
    fn_8039E270((u8 *) self + 0x368, (s32) src);
    {

        fb = M2C_FIELD(self, f32 *, 0x3A4);
        M2C_FIELD(&litB, s32 *, 0) = 0;
        M2C_FIELD(&litB, s32 *, 4) = 0;
        M2C_FIELD(&litB, s32 *, 8) = 0;
        M2C_FIELD(&litB, s32 *, 0xC) = 0;
        M2C_FIELD(&litB, f32 *, 8) = fb;
        fn_8039E338((u8 *) self + 0x368, (u8 *) self + 0x368, &litB);
    }
    return;

blockB:
    p = fn_8019F630(M2C_FIELD((void *) arg0, void **, 0x8C), 0);
    if ((s32) p != 0) {
        p = fn_8019F630(M2C_FIELD(self, void **, 0x8C), 0);
        x29 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        M2C_FIELD(M2C_FIELD(self, void **, 0x8C), void **, 0x2F58) =
            (u8 *) x29 + fn_80169A2C((s32) x29, M2C_FIELD(self, s32 *, 0x94), M2C_FIELD(p, s32 *, 0x94)) * 0x24 + 0xC8;
    }
    p = fn_8019F630(M2C_FIELD(self, void **, 0x8C), 0);
    if ((s32) p == 0) {
        return;
    }
    fn_801C8D28(p);
    fn_801C8D28(self);
    ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result2, (struct V4 *) ((u8 *) self + 0x29C), (u8 *) p + 0x29C);
        delta = result2;
    t8c.p = M2C_FIELD(self, void **, 0x8C);
    M2C_FIELD(t8c.p, f32 *, 0x2F48) = delta.x;
    M2C_FIELD(t8c.p, f32 *, 0x2F4C) = delta.y;
    M2C_FIELD(t8c.p, f32 *, 0x2F50) = delta.z;
    M2C_FIELD(t8c.p, f32 *, 0x2F54) = delta.w;
    f31 = fn_803A1194((struct Quat *) ((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F48));
    cond = fn_801C113C(self) == 0;
    if (cond) {
        f30 = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x2FBC), f32 *, 8);
    } else {
        f30 = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x2FBC), f32 *, 0xC);
    }
    if (f31 <= f30) {
        M2C_FIELD(M2C_FIELD(self, void **, 0x8C), s32 *, 0x2F20) = 1;
    } else {
        f31 = f30;
        M2C_FIELD(M2C_FIELD(self, void **, 0x8C), s32 *, 0x2F20) = 0;
    }
    fn_803A1100((struct Quat *) ((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F48),
                (struct Quat *) ((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F48));
    x29 = M2C_FIELD(self, void **, 0x8C);
    fn_801C8D28(p);
    M2C_FIELD(x29, f32 *, 0x2F24) = M2C_FIELD(p, f32 *, 0x29C);
    M2C_FIELD(x29, f32 *, 0x2F28) = M2C_FIELD(p, f32 *, 0x2A0);
    M2C_FIELD(x29, f32 *, 0x2F2C) = M2C_FIELD(p, f32 *, 0x2A4);
    M2C_FIELD(x29, f32 *, 0x2F30) = M2C_FIELD(p, f32 *, 0x2A8);
    ((void (*)(struct V4 *, const void *, f32))fn_803A12B0)(&result3, (struct V4 *) ((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F48), f31);
        scaled = result3;
    ((void (*)(struct V4 *, const void *, const void *))fn_803A11D0)(&result4, (struct V4 *) ((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F24), &scaled);
        addv = result4;
    t8d.p = M2C_FIELD(self, void **, 0x8C);
    M2C_FIELD(t8d.p, f32 *, 0x2F34) = addv.x;
    M2C_FIELD(t8d.p, f32 *, 0x2F38) = addv.y;
    M2C_FIELD(t8d.p, f32 *, 0x2F3C) = addv.z;
    M2C_FIELD(t8d.p, f32 *, 0x2F40) = addv.w;
    cond = fn_801C113C(self) == 0;
    if (cond) {
        f0 = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x2FBC), f32 *, 0x10);
    } else {
        f0 = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x2FBC), f32 *, 0x14);
    }
    M2C_FIELD(M2C_FIELD(self,void**,0x8C), f32 *, 0x2F44) = f0;
    cond = (fn_801C113C(self) - 1) == 0;
    if (cond) {

        x29 = (u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F64;
        q = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        fn_801C8D28(q);
        posQ=(u8*)q+0x29C;
        p = fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0);
        fn_801C8D28(p);
        p=(u8*)p+0x29C;
        f30 = f30 < fn_80377728((u8*)q+0x29C,p) ? f30 : fn_80377728(posQ,p);
        M2C_FIELD(M2C_FIELD(self, void **, 0x8C), f32 *, 0x2FE4) = 0.5f * f30;
        ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result5, (struct V4 *) (posQ), p);
        pos = result5;
        fn_803A1100((struct Quat *) &pos, (struct Quat *) &pos);
        ((void (*)(struct V4 *, const void *, f32))fn_803A12B0)(&result6, &pos, M2C_FIELD(M2C_FIELD(self, void **, 0x8C), f32 *, 0x2FE4));
        offset = result6;
        ((void (*)(struct V4 *, const void *, const void *))fn_803A11D0)(&result7, (struct V4 *) (p), &offset);
        sum = result7;
        pos.x=sum.x; pos.y=sum.y; pos.z=sum.z; pos.w=sum.w;
        manager=lbl_8056FFBC;
        stage=M2C_FIELD(manager,void**,0x50);
        entry=stage ? M2C_FIELD(stage,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL;
        f30=M2C_FIELD(entry,f32*,0x6C);
        stage2=M2C_FIELD(manager,void**,0x50);
        f31 = fn_80377790(&pos, (u8 *) (stage2 ? M2C_FIELD(stage2,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL) + 0x70, (f32 *) &closest);
        closest.x = closest.x - pos.x;
        closest.y = closest.y - pos.y;
        closest.z = closest.z - pos.z;
        fn_803A1100((struct Quat *) &closest, (struct Quat *) &closest);
        ((void (*)(struct V4 *, const void *, const void *))fn_803A1240)(&result8, (struct V4 *) (posQ), p);
        sep = result8;
        seg.x=sep.x; seg.y=sep.y; seg.z=sep.z; seg.w=sep.w;
        fn_803A1100((struct Quat *) &seg, (struct Quat *) &seg);
        fn_803A1018((f32 *) &axis, &closest, &seg);
        M2C_FIELD(M2C_FIELD(self, void **, 0x8C), f32 *, 0x2FE8) = 0.5f * f30 + f31;
        f1 = f31 / M2C_FIELD(M2C_FIELD(self, void **, 0x8C), f32 *, 0x2FE8);
        M2C_FIELD(M2C_FIELD(self, void **, 0x8C), f32 *, 0x2FEC) = 1.0f - f1;
        fn_8039EBD0((s32) ((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2FF0), 0, (s32) &seg);
        fn_8039EBD0((s32) ((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2FF0), 1, (s32) &axis);
        fn_8039EBD0((s32) ((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2FF0), 2, (s32) &closest);
        fn_8039E544((s32) ((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2FF0), &pos);
        cond = fn_801C113C(self) == 0;
        if (cond) {
            mgr3=lbl_8056FFBC;
            fd = M2C_FIELD(M2C_FIELD(mgr3, void **, 0x2FBC), f32 *, 0x10);
        } else {
            mgr3=lbl_8056FFBC;
            fd = M2C_FIELD(M2C_FIELD(mgr3, void **, 0x2FBC), f32 *, 0x14);
        }
        {
            X = M2C_FIELD(mgr3, f32 *, 0x3048);
            A = -fd;
            Z = M2C_FIELD(mgr3, f32 *, 0x3050);
            Y = -X;
            zero=0.0f;
            X = X + fd;
            one=1.0f;
            Y = Y - fd;
            W = Z * X;
            Z = Z * Y;
            f10 = f31;

            M2C_FIELD(x29, f32 *, 0) = Y;
            M2C_FIELD(x29, f32 *, 4) = fd;
            M2C_FIELD(x29, f32 *, 8) = zero;
            M2C_FIELD(x29, f32 *, 0xC) = one;
            M2C_FIELD(x29, f32 *, 0x10) = X;
            M2C_FIELD(x29, f32 *, 0x14) = fd;
            M2C_FIELD(x29, f32 *, 0x18) = zero;
            M2C_FIELD(x29, f32 *, 0x1C) = one;
            M2C_FIELD(x29, f32 *, 0x20) = X;
            M2C_FIELD(x29, f32 *, 0x24) = A;
            M2C_FIELD(x29, f32 *, 0x28) = zero;
            M2C_FIELD(x29, f32 *, 0x2C) = one;
            M2C_FIELD(x29, f32 *, 0x30) = Y;
            M2C_FIELD(x29, f32 *, 0x34) = A;
            M2C_FIELD(x29, f32 *, 0x38) = zero;
            M2C_FIELD(x29, f32 *, 0x3C) = one;
            M2C_FIELD(x29, f32 *, 0x40) = Z;
            M2C_FIELD(x29, f32 *, 0x44) = fd;
            M2C_FIELD(x29, f32 *, 0x48) = f10;
            M2C_FIELD(x29, f32 *, 0x4C) = one;
            M2C_FIELD(x29, f32 *, 0x50) = W;
            M2C_FIELD(x29, f32 *, 0x54) = fd;
            M2C_FIELD(x29, f32 *, 0x58) = f10;
            M2C_FIELD(x29, f32 *, 0x5C) = one;
            M2C_FIELD(x29, f32 *, 0x60) = W;
            M2C_FIELD(x29, f32 *, 0x64) = A;
            M2C_FIELD(x29, f32 *, 0x68) = f10;
            M2C_FIELD(x29, f32 *, 0x6C) = one;
            M2C_FIELD(x29, f32 *, 0x70) = Z;
            M2C_FIELD(x29, f32 *, 0x74) = A;
            M2C_FIELD(x29, f32 *, 0x78) = f10;
            M2C_FIELD(x29, f32 *, 0x7C) = one;
        }
        fn_8039E6D0(x29, (u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2FF0, x29, 8);
    }
}

#pragma cplusplus on
extern "C" s32 fn_801B9138(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3) {
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    void fn_801CAC58(void *);
    Ret801C8D28 fn_801C8D28(void *);
    s32 fn_801C113C(void *);
    s32 fn_801C1198(void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    M2C_UNK fn_8036EEEC(s32, void *, void *, void *);
    f32 fn_8036EC88(s32);
    f32 fn_80377728(void *, void *);
    f32 fn_80377790(void *, void *, f32 *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_8039E270(void *, s32);
    M2C_UNK fn_8039E544(s32, void *);
    void fn_8039E2A8(s32, s32, void *);
    f32 fn_803A10FC(f32 *, void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    extern s32 lbl_805709A0;
    extern void *lbl_8056FF88;
    
    u8 sp1E8[0x30];
    u8 sp1B8[0x30];
    u8 sp188[0x30];
    struct V4 seg[2];
    struct V4 box[2];
    struct V4 saved;
    struct V4 sp128;
    u8 sp118[0x10];
    struct V4 pos;
    struct V4 top;
    struct V4 bot;
    struct V4 tpos;
    struct V4 mid;
    struct V4 near;
    struct V4 tgt;
    struct V4 hit;
    struct V4 n1, n2, cs, cd, rsub, rscale, radd, rs1, rs2;
    f32 f30, f29, f31, f1;
    f32 h, g, f, e, d, c, b, a;
    f32 lo, hi, z, y;
    s32 ctx;
    u8 *r30;
    void *m;
    void *obj;
    BOOL cond;
    s32 result;

    result = 0;
    if (arg2) {
        a = M2C_FIELD(arg0, f32 *, 0xBC);
        b = M2C_FIELD(arg0, f32 *, 0xC0);
        c = M2C_FIELD(arg0, f32 *, 0xC4);
        d = M2C_FIELD(arg0, f32 *, 0xC8);
        e = arg2->x;
        f = arg2->y;
        g = arg2->z;
        h = arg2->w;
        saved.x = a; saved.y = b; saved.z = c; saved.w = d;
        M2C_FIELD(arg0, f32 *, 0xBC) = e;
        M2C_FIELD(arg0, f32 *, 0xC0) = f;
        M2C_FIELD(arg0, f32 *, 0xC4) = g;
        M2C_FIELD(arg0, f32 *, 0xC8) = h;
        M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
        fn_801CAC58(arg0);
    }
    ctx = M2C_FIELD(lbl_805709A0, s32 *, 0x28);
    fn_801C8D28(arg0);
    pos.x = M2C_FIELD(arg0, f32 *, 0x29C);
    pos.y = M2C_FIELD(arg0, f32 *, 0x2A0);
    pos.z = M2C_FIELD(arg0, f32 *, 0x2A4);
    pos.w = M2C_FIELD(arg0, f32 *, 0x2A8);
    cond = fn_801C113C(arg0) == 0;
    if (cond) {
        pos.y = 0.0f;
    } else {
        fn_8016F50C(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x8C) : 0, (s32)arg0, &sp128, sp118, 0);
        fn_801CDD3C(sp1E8, &sp128, (s32)sp118, 0);
        fn_8036EEEC(ctx, sp1E8, &pos, &pos);
    }
    if (M2C_FIELD(arg0, s32 *, 0x3B4) != 2) {
        if (arg0 == arg1) goto end;
    }
    if (((VtHitActor*)arg0)->CanHit(arg1) == 0) goto end;
    if (M2C_FIELD(arg0, s32 *, 0x3B8) == 3) {
        result = 1;
        goto end;
    }
    cond = fn_801C113C(arg0) == 0;
    if (cond) {
        if (M2C_FIELD(arg0, f32 *, 0x3A8) >= 0.0f) {
            fn_801C8D28(arg1);
            fn_801C8D28(arg1);
            top.x = M2C_FIELD(arg1, f32 *, 0x29C);
            top.y = M2C_FIELD(arg1, f32 *, 0x2A0);
            top.z = M2C_FIELD(arg1, f32 *, 0x2A4);
            top.w = M2C_FIELD(arg1, f32 *, 0x2A8);
            lo = M2C_FIELD(arg1, f32 *, 0x27C) < M2C_FIELD(arg1, f32 *, 0x28C) ? M2C_FIELD(arg1, f32 *, 0x27C) : M2C_FIELD(arg1, f32 *, 0x28C);
            top.y = lo - M2C_FIELD(arg1, f32 *, 0x298);
            if (top.y - M2C_FIELD(arg0, f32 *, 0xC0) > M2C_FIELD(arg0, f32 *, 0x3A8)) goto end;
        }
        if (M2C_FIELD(arg0, f32 *, 0x3AC) >= 0.0f) {
            fn_801C8D28(arg1);
            z = 0.5f * (M2C_FIELD(arg1, f32 *, 0x280) + M2C_FIELD(arg1, f32 *, 0x290));
            hi = M2C_FIELD(arg1, f32 *, 0x27C) > M2C_FIELD(arg1, f32 *, 0x28C) ? M2C_FIELD(arg1, f32 *, 0x27C) : M2C_FIELD(arg1, f32 *, 0x28C);
            y = M2C_FIELD(arg1, f32 *, 0x298) + hi;
            bot.y = y;
            bot.z = z;
            bot.x = 0.5f * (M2C_FIELD(arg1, f32 *, 0x278) + M2C_FIELD(arg1, f32 *, 0x288));
            bot.w = 1.0f;
            if (M2C_FIELD(arg0, f32 *, 0xC0) - bot.y > M2C_FIELD(arg0, f32 *, 0x3AC)) goto end;
        }
    }
    fn_801C8D28(arg1);
    tpos = *(struct V4 *)((u8 *)arg1 + 0x29C);
    fn_801C8D28(arg1);
    r30 = (u8 *)arg1 + 0x278;
    cond = fn_801C113C(arg0) == 1;
    if (cond && M2C_FIELD(arg0, s32 *, 0x3B8) == 2 && M2C_FIELD(arg0, s32 **, 0x398) && *M2C_FIELD(arg0, s32 **, 0x398) != 0) {
        if (*fn_801C116C(arg0) == 1) {
            m = (u8 *)fn_801C116C(arg0) + 0xD0;
        } else {
            m = (u8 *)fn_801C116C(arg0) + 0xA0;
        }
        fn_8039E270(sp1B8, (s32)m);
        fn_8039E544((s32)sp1B8, (u8 *)arg0 + 0x444);
        if (fn_801B8264(arg1, *M2C_FIELD(arg0, s32 **, 0x398), sp1B8) == 0) goto end;
        goto ok;
    } else if ((M2C_FIELD(arg0, u32 *, 0xA4) & 0x20000000) && !(M2C_FIELD(arg0, u32 *, 0x54) & 4) && M2C_FIELD(arg0, s32 **, 0x398) && *M2C_FIELD(arg0, s32 **, 0x398) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x184) != 0 && M2C_FIELD(arg0, s32 *, 0x94) != 0x3F5) {
            obj = M2C_FIELD(arg0, void **, 0x46C);
            if (obj) {
                fn_801C8D28(obj);
                m = (u8 *)obj + 0x150;
            } else {
                fn_801C8D28(arg0);
                m = (u8 *)arg0 + 0x150;
            }
            fn_8039E2A8((s32)sp188, (s32)m, M2C_FIELD(arg0, void **, 0x184));
        } else {
            obj = M2C_FIELD(arg0, void **, 0x46C);
            if (obj) {
                fn_801C8D28(obj);
                m = (u8 *)obj + 0x150;
            } else {
                fn_801C8D28(arg0);
                m = (u8 *)arg0 + 0x150;
            }
            fn_8039E270(sp188, (s32)m);
        }
        if (fn_801B8264(arg1, *M2C_FIELD(arg0, s32 **, 0x398), sp188) == 0) goto end;
        goto ok;
    }
    cond = fn_801C113C(arg0) == 0;
    if (cond || ((M2C_FIELD(arg0, u32 *, 0xA4) & 0x20000000) && !(M2C_FIELD(arg0, u32 *, 0x54) & 4))) {
        fn_801C8D28(arg1);
        f29 = M2C_FIELD(arg1, f32 *, 0x298);
        fn_801C8D28(arg1);
        rsub = ((struct V4 (*)(const void *, const void *))fn_803A1240)((struct V4 *)((u8 *)arg1 + 0x29C), &pos);
        cd = rsub;
        rscale = ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(&cd, 2.0f);
        cs = rscale;
        radd = fn_803A11D0(&cs, (s32)&pos);
        mid = radd;
        mid.y = 0.0f;
        fn_801C8D28(arg1);
        seg[0] = *(struct V4 *)((u8 *)arg1 + 0x2AC);
        seg[1] = *(struct V4 *)((u8 *)arg1 + 0x2BC);
        seg[0].y = 0.0f;
        seg[1].y = 0.0f;
        f31 = ((f32 (*)(void *, void *, void *))fn_803787CC)(NULL, &pos, seg);
        fn_803787CC(&near, &mid, seg);
        f1 = fn_80377728(&pos, &near);
        if (f31 - f29 > M2C_FIELD(arg0, f32 *, 0x3A4)) goto end;
        if (f1 + f29 < M2C_FIELD(arg0, f32 *, 0x3A0)) goto end;
        if (arg3) *arg3 = f31;
        goto ok;
    } else {
        fn_801C8D28(arg1);
        tgt.x = M2C_FIELD(arg1, f32 *, 0x29C);
        tgt.y = M2C_FIELD(arg1, f32 *, 0x2A0);
        tgt.z = M2C_FIELD(arg1, f32 *, 0x2A4);
        tgt.w = M2C_FIELD(arg1, f32 *, 0x2A8);
        if (M2C_FIELD(arg0, u32 *, 0xA4) & 0x10000000) {
            fn_801C8D28(arg0);
            box[0].x = M2C_FIELD(arg0, f32 *, 0x4AC);
            box[0].y = M2C_FIELD(arg0, f32 *, 0x4B0);
            box[0].z = M2C_FIELD(arg0, f32 *, 0x4B4);
            box[0].w = M2C_FIELD(arg0, f32 *, 0x4B8);
            box[1].x = M2C_FIELD(arg0, f32 *, 0x434);
            box[1].y = M2C_FIELD(arg0, f32 *, 0x438);
            box[1].z = M2C_FIELD(arg0, f32 *, 0x43C);
            box[1].w = M2C_FIELD(arg0, f32 *, 0x440);
            f30 = M2C_FIELD(r30, f32 *, 0x20);
            f29 = fn_80377790(&tgt, box, (f32*)0);
        } else {
            fn_8036EEEC(ctx, sp1E8, r30, &seg[0]);
            fn_8036EEEC(ctx, sp1E8, r30 + 0x10, &seg[1]);
            seg[1].x = seg[1].x - seg[0].x;
            seg[1].y = seg[1].y - seg[0].y;
            seg[1].z = seg[1].z - seg[0].z;
            f31 = fn_80377728(&sp128, &tgt);
            f30 = M2C_FIELD(r30, f32 *, 0x20);
            f30 = f30 * (fn_8036EC88(ctx) / f31);
            f29 = ((f32 (*)(void *, void *, void *))fn_803787CC)(&tpos, &pos, seg);
        }
        if (fn_8019F8C0((u8 *)arg0 + 0x34) != 4) {
            if (M2C_FIELD(arg0, s32 *, 0x45C) == 2) {
                fn_801C8D28(arg0);
                f31 = fn_80377728(&tgt, (u8 *)arg0 + 0x4AC);
                if (f31 - M2C_FIELD(r30, f32 *, 0x20) > M2C_FIELD(fn_801C1198(arg0), f32 *, 0x20)) goto end;
            } else if (M2C_FIELD(arg0, s32 *, 0x45C) == 1) {
                fn_803787CC(&hit, (u8 *)arg0 + 0xBC, (u8 *)fn_801C116C(arg0) + 0x70);
                rs1 = ((struct V4 (*)(const void *, const void *))fn_803A1240)((struct V4 *)((u8 *)arg0 + 0xBC), &hit);
                n1 = rs1;
                fn_803A1100((struct Quat *)&n1, (struct Quat *)&n1);
                rs2 = ((struct V4 (*)(const void *, const void *))fn_803A1240)(&tgt, (u8 *)arg1 + 0x444);
                n2 = rs2;
                fn_803A1100((struct Quat *)&n2, (struct Quat *)&n2);
                if (fn_803A10FC((f32 *)&n1, &n2) < 0.0f) goto end;
            }
        }
        if (f29 - f30 > M2C_FIELD(arg0, f32 *, 0x3A4)) goto end;
        if (f29 + f30 < M2C_FIELD(arg0, f32 *, 0x3A0)) goto end;
        if (arg3) *arg3 = f29;
    }
ok:
    result = 1;
end:
    if (arg2) {
        M2C_FIELD(arg0, f32 *, 0xBC) = saved.x;
        M2C_FIELD(arg0, f32 *, 0xC0) = saved.y;
        M2C_FIELD(arg0, f32 *, 0xC4) = saved.z;
        M2C_FIELD(arg0, f32 *, 0xC8) = saved.w;
        M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
        fn_801CAC58(arg0);
    }
    return result;
}
#pragma cplusplus reset
#pragma global_optimizer reset

extern void fn_800F0240();
void *fn_801B9A90(Obj80406B90 *arg0, s32 arg1);
void fn_801B9E30(s32 arg0, s32 arg1);
void *lbl_80406B90[8] = {
    0, 0, &fn_801B9A90, 0,
    0, &fn_801B9E30, &fn_8019A3D0, &fn_800F0240
};  /* 0x80406B90 size 0x20 */

void *fn_801B99F0(Obj80406B90 *arg0, s32 arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_803DF4E0[16];
    
    extern s32 lbl_80570008;
    extern const char lbl_803C3518[];
    M2C_UNK fn_8000ECA8(const char *, ...);

    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
    arg0->f0 = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    fn_8019A248((s32) arg0 + 0x14, arg1);
    arg0->f10 = lbl_80406B90;
    arg0->f14 = lbl_80406B90 + 3;
    arg0->f0 = 0x524D5553;
    lbl_80570008 = (s32) arg0;
    fn_8037EEDC((u8 *) arg0 + 0x28, 0, 0x20);
    fn_8000ECA8(lbl_803C3518);
    return arg0;
}

void *fn_801B9A90(Obj80406B90 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern s32 lbl_80570008;
    extern const char lbl_803C3518[];
    
    extern u8 lbl_803DF4E0[];
    void *next;
    void *node;

    if (arg0 != NULL) {
        node = M2C_FIELD(arg0, void **, 0x44);
        arg0->f10 = lbl_80406B90;
        arg0->f14 = lbl_80406B90 + 3;
        while (node != NULL) {
            next = M2C_FIELD(node, void **, 0x1C);
            fn_8000D810(node);
            node = next;
        }
        lbl_80570008 = 0;
        M2C_FIELD(arg0, void **, 0x44) = NULL;
        fn_8000ECA8(lbl_803C3518 + 0x1E);
        fn_8019A2F0((void *) ((s32) arg0 + 0x14), 0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C();

s32 fn_801C1198(void *arg0);

extern "C" s32 fn_803767F0(void *,void *);

void fn_801CAC58(void *arg0);

void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
const char lbl_803C3518[56] = 
    "[SLG][MsgRouter] Initialized.\0"
    "[SLG][MsgRouter] Release.";

s8 lbl_80570000 = 0;
/* 8-aligned: another original file's .sbss/.bss starts here (this unit holds several files) */
s32 lbl_80570008 __attribute__((aligned(8))) = 0;

u8 lbl_8044AEE8[24] = {0};
