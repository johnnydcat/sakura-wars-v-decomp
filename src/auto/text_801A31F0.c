/* Functions from 0x801A31F0 to 0x801A3E10, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;

typedef void Ret801BC2B8;

#include "ActorSpawnVt.h"
#include "cls/Obj804063A8.h"
#include "cls/S801CE068.h"
#include "cls/S80362BB0.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetRotFrom_801A31F0: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801A31F0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801A31F0 { S_Actor_SetRotFrom_801A31F0_MEMBERS } S_Actor_SetRotFrom_801A31F0;
/* S801A31F0: first parameter of fn_801A31F0 */
#define S801A31F0_MEMBERS \
    u8 f0; \
    u8 p1[0x3]; \
    s32 f4; \
    s32 f8; \
    void *fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    f32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0x30]; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    f32 f7C; \
    u8 p80[0x1C]; \
    s32 f9C; \
    u8 pA0[0x3C]; \
    s16 fDC; \
    s16 fDE; \
    u8 pE0[0x4]; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    f32 f104; \
    f32 f108;
typedef struct S801A31F0 { S801A31F0_MEMBERS } S801A31F0;
/* S801A3328: first parameter of fn_801A3328 */
#define S801A3328_MEMBERS \
    u8 p0[0x24]; \
    void *f24;
typedef struct S801A3328 { S801A3328_MEMBERS } S801A3328;
/* S801A33A8: first parameter of fn_801A33A8; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S801A33A8_MEMBERS \
    u8 f0; \
    u8 p1[0x23]; \
    void *f24; \
    void *f28; \
    u8 p2C[0xB8]; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    f32 fF0; \
    u8 pF4[0x10]; \
    f32 f104; \
    f32 f108;
typedef struct S801A33A8 { S801A33A8_MEMBERS } S801A33A8;
/* first declared in a C region of the file this was cut from: keeps C linkage */

void *fn_801B3780(void *, s32, s32, s32, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

M2C_UNK fn_80362BB0();

void fn_8037EEDC(void *, s32, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

M2C_UNK fn_80175CB0(s32, u8 *, s32);
s32 fn_801BDD0C();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8039E28C(s32);

extern s32 lbl_805709A0;

extern "C" M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801A31F0 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(Obj804063A8 *actor, const void *src) {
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

extern "C" M2C_UNK fn_80175CA0(s32, void *, s32, s32);

extern "C" M2C_UNK fn_8039E270(void *, s32);

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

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

#pragma cplusplus reset

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8036298C(s32,void*);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019B1C4(void);

void fn_8019B20C(void);

void fn_8019B254(void);

const char lbl_803C2BB0[];

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *fn_801A31F0(void *arg0,void *arg1,void *arg2,void *arg3) {
void fn_80174E00(void*,s32);
void fn_801CE068(void*,s32);
void fn_8039E5C8(void*,void*,void*);

s32 id;
s16 shortId;
f32 radius;
s32 h,g,f,e,d,c,b,a;
void fn_8006063C(void*,void*);
fn_80174E00((u8*)arg0+0x5C,0);
((S801A31F0 *)arg0)->f0=0;
((S801A31F0 *)arg0)->f24=0;
((S801A31F0 *)arg0)->f28=0;
((S801A31F0 *)arg0)->f108=0.0f;
fn_801CE068(arg3,(s32)((u8*)arg0+0x2C));
((S801A31F0 *)arg0)->f8=0;
((S801A31F0 *)arg0)->fC=(u8*)arg0+0x2C;
((S801A31F0 *)arg0)->f4=0;
((S801A31F0 *)arg0)->f10=0;
((S801A31F0 *)arg0)->f14=0;
((S801A31F0 *)arg0)->f18=0;
((S801A31F0 *)arg0)->f1C=1.0f;
((S801A31F0 *)arg0)->f20=3;
fn_8039E5C8((u8*)arg0+0xE4,(u8*)arg0+0x2C,(u8*)arg2+0x294);
fn_8039E5C8((u8*)arg0+0xF4,(u8*)arg0+0x2C,(u8*)arg2+0x2A4);
radius=M2C_FIELD(arg2,f32*,0x2B4)*((S801CE068 *)arg3)->f28;
((S801A31F0 *)arg0)->f104=radius;
a=((S801A31F0 *)arg0)->fE4;
b=((S801A31F0 *)arg0)->fE8;
c=((S801A31F0 *)arg0)->fEC;
d=((S801A31F0 *)arg0)->fF0;
e=((S801A31F0 *)arg0)->fF4;
f=((S801A31F0 *)arg0)->fF8;
g=((S801A31F0 *)arg0)->fFC;
h=((S801A31F0 *)arg0)->f100;
((S801A31F0 *)arg0)->f5C=a;
((S801A31F0 *)arg0)->f60=b;
((S801A31F0 *)arg0)->f64=c;
((S801A31F0 *)arg0)->f68=d;
((S801A31F0 *)arg0)->f6C=e;
((S801A31F0 *)arg0)->f70=f;
((S801A31F0 *)arg0)->f74=g;
((S801A31F0 *)arg0)->f78=h;
((S801A31F0 *)arg0)->f7C=radius;
((S801A31F0 *)arg0)->f9C=1;
fn_8006063C((u8*)arg0+0xA8,(u8*)arg0+0x5C);
id=M2C_FIELD(arg1,s32*,0x90);
((S801A31F0 *)arg0)->fDE=id;
((S801A31F0 *)arg0)->fDC=id;
shortId=id;
if(shortId<0) ((S801A31F0 *)arg0)->fDE=shortId;
return arg0;
}
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" M2C_UNK fn_80174E6C(void *, s32);
extern "C" void *fn_801A3328(void *arg0, s32 arg1) {
    ActorVt *child;

    if (arg0 != NULL) {
        child = (ActorVt *)((S801A3328 *)arg0)->f24;
        if (child != NULL) {
            child->v03();
            ((S801A3328 *)arg0)->f24 = NULL;
        }
        fn_80174E6C((u8 *) arg0 + 0x5C, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

extern "C" void *fn_8036A790(void *);
extern "C" M2C_UNK fn_8036AE90(void *, s32);
extern "C" M2C_UNK fn_8036AEF4(void *, s32);
extern "C" M2C_UNK fn_8036AF20(void *, s32);
extern "C" s32 fn_801A33A8(void *arg0, void *arg1) {
    void *var_r3;

    var_r3 = fn_8000D760(0x150);
    if (var_r3 != NULL) {
        var_r3 = fn_8036A790(var_r3);
    }
    ((S801A33A8 *)arg0)->f24 = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    fn_8036AE90(var_r3, M2C_FIELD(arg1, s32 *, 0x40));
    fn_8036AEF4(((S801A33A8 *)arg0)->f24, M2C_FIELD(arg1, s32 *, 0x48));
    fn_8036AF20(((S801A33A8 *)arg0)->f24, M2C_FIELD(arg1, s32 *, 0x44));
    ((S801A33A8 *)arg0)->f0 |= 1;
    return 1;
}

extern "C" void fn_801A3434(u8 *arg0) {
    ActorVt *child;

    child = (ActorVt *)((S801A33A8 *)arg0)->f24;
    if (child != NULL) {
        child->v03();
        ((S801A33A8 *)arg0)->f24 = NULL;
    }
    ((S801A33A8 *)arg0)->f0 = (((S801A33A8 *)arg0)->f0 & 0xFE) | 2;
}

#include "Actor801A3E10.h"
extern "C" void *fn_8000D7B8(s32);

struct Param801A3494 { u8 pad[0x4C]; u32 count; u8 *entries; };
struct Actor801A3494 : Actor801A3E10 {
    void **mItems;
    u32 mCount;
    Actor801A3494(s32 arg1, s32 arg2, s32 arg3, const Param801A3494 & arg4);
    virtual void v00();
};
Actor801A3494::Actor801A3494(s32 arg1, s32 arg2, s32 arg3, const Param801A3494 & arg4)
    : Actor801A3E10(arg1, arg2, arg3, (void *)&arg4)  {
    u32 i;
    void *obj;
    M2C_FIELD(this, u32 *, 0) = 0x544E554D;
    mItems = 0;
    mCount = arg4. count;
    mItems = (void **)fn_8000D7B8(mCount * 4);
    if (mItems != NULL) {
        fn_8037EEDC(mItems, 0, mCount * 4);
        for (i = 0; i < mCount; i++) {
            obj = fn_8000D760(0x10C);
            if (obj != NULL) obj = fn_801A31F0(obj, this, M2C_FIELD(this, void **, 0x238), arg4 . entries + i * 0x30);
            mItems[i] = obj;
            if (mItems[i] == NULL) goto fail;
        }
        return;
    }
fail:
    M2C_FIELD(this, u32 *, 4) |= 0x40000000;
}

extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" void fn_801A47CC(void *);
extern "C" void fn_801A3594(Obj804063A8 *arg0) {
    s32 zero;
    u32 i;

    ((ActorVt *) arg0)->v49();
    zero = 0;
    if (arg0->f4CC != NULL) {
        for (i = 0; i < arg0->f4D0; i++) {
            if (arg0->f4CC[i] != NULL) {
                fn_801A3328(arg0->f4CC[i], 1);
                ((s32 *)arg0->f4CC)[i] = zero;
            }
        }
        if (arg0->f4CC != NULL) {
            fn_8000D82C(arg0->f4CC);
            arg0->f4CC = (void **)NULL;
        }
    }
    arg0->f4D0 = 0;
    fn_801A47CC(arg0);
}

extern "C" f32 fn_80377D60(s32,s32,void*,void*);
extern "C" void fn_801B3054(void*,s32,s32);
extern "C" void fn_801A365C(Obj804063A8 *arg0) {

extern void *lbl_8056FFC8;
struct V4 player[2], trigger[2];
struct V4 tempPlayer,tempTrigger;
void *actor;
u8 *bounds;
s32 offset;
u32 i;
u8 *item;
f32 dt;
void *created,*audio;
fn_803ABC68();
if(arg0->f4&0x40000000) return;
if(!(arg0->f54&0x20000)) return;
actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
if(!actor) return;
fn_801C8D28(actor);
bounds=(u8*)actor+0x244;
player[0].x=M2C_FIELD(bounds,f32*,0);
player[0].y=M2C_FIELD(bounds,f32*,4);
player[0].z=M2C_FIELD(bounds,f32*,8);
player[0].w=M2C_FIELD(bounds,f32*,12);
tempPlayer=V4_Sub((struct V4*)(bounds+16),bounds);
V4_CopyFloats(&player[1],&tempPlayer);
if(!((ActorSpawnVt*)arg0)->v25()) return;
if(arg0->f454!=M2C_FIELD(actor,u32*,0x454)) return;
for(i=0,offset=0;i<arg0->f4D0;offset+=4,i++) {
item=M2C_FIELD(arg0->f4CC,u8**,offset);
if(item[0]&2) continue;
if(item[0]&1) {
if(fn_801B3688(arg0,i)) {Actor_fn_801B3A84(arg0,i);fn_801A3434(item);}
continue;
}
trigger[0].x=((S801A33A8 *)item)->fE4;
trigger[0].y=((S801A33A8 *)item)->fE8;
trigger[0].z=((S801A33A8 *)item)->fEC;
trigger[0].w=((S801A33A8 *)item)->fF0;
tempTrigger=V4_Sub((struct V4*)(item+0xf4),item+0xe4);
V4_CopyFloats(&trigger[1],&tempTrigger);
if(fn_80377D60(0,0,player,trigger)-(M2C_FIELD(bounds,f32*,0x20)+((S801A33A8 *)item)->f104)>2.0f) {
((S801A33A8 *)item)->f108 = 0.0f;
} else if(((S801A33A8 *)item)->f108<5.0f) {
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000) dt=0.0f;
else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
((S801A33A8 *)item)->f108+=dt;
} else if(fn_801A33A8(item,arg0->f1A8)) {
fn_80175CB0(M2C_FIELD(lbl_8056FFBC,s32*,0x60),item+0x5c,0);
created=fn_801B3780(arg0,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),0x1b,i,0);
((S801A33A8 *)item)->f28 = created;
if(created) {
fn_8039E270((u8*)created+0x114,(s32)(item+0x2c));
((S801B3040 *)created)->fE8|=2;
fn_801B3054(((S801A33A8 *)item)->f28,(s32)((S801A33A8 *)item)->f24,-1);
}
if(lbl_8056FF88) audio=M2C_FIELD(lbl_8056FF88,void**,0x9c);else audio=0;
fn_801A0C20(M2C_FIELD(audio,s32*,0x48),0x1f,0,1,-1,0.0f);
}
}
}

#pragma cplusplus off

void fn_801A39A0(Obj804063A8 *arg0) {
M2C_UNK fn_8001A974(s32);
void fn_8019B1C4(void);
void fn_8019B20C(void);
void fn_8019B254(void);
M2C_UNK fn_8035E06C(s32,s32,s32);
s32 fn_80362980(s32);
M2C_UNK fn_8036298C(s32,void *);
M2C_UNK fn_80362BB0(s32);
void fn_8036B730(void *);
M2C_UNK fn_8036B878(s32,void *);
M2C_UNK fn_8039E28C(s32);
extern s32 lbl_8056F518;
extern s32 lbl_8056FF78;
extern s32 lbl_805709A0;
void *head,*tail;
s32 special;
void *item;
u32 i;
void *node;
s32 ctx;
void *p;
fn_8039E28C(fn_80362980(lbl_805709A0));
special=0;head=0;tail=0;
for(i=0;i<arg0->f4D0;i++) {
p=arg0->f4CC[i];
M2C_FIELD(p,s32 *,8)=0;
node=(u8*)p+4;
if(!(M2C_FIELD(p,u8 *,0)&2)) {
if(M2C_FIELD(p,u8 *,0)&1) special=1;
else {
if(!head) head=node;
if(tail) M2C_FIELD(tail,void **,4)=node;
tail=node;
}
}
}
if(head) {
fn_8019B1C4();fn_8019B254();
if(lbl_8056FF78) {lbl_8056F518=0;fn_8001A974(lbl_8056FF78);}
fn_8036B878((s32)arg0->f1A8,head);
fn_8019B20C();
}
if(special) {
ctx=lbl_805709A0;
fn_80362BB0(ctx);
fn_8035E06C((s32)((S80362BB0 *)ctx)->f120,-1,0x800000);
for(i=0;i<arg0->f4D0;i++) {
item=arg0->f4CC[i];
if(M2C_FIELD(item,u8 *,0)&1) {
fn_8036298C(lbl_805709A0,(u8*)item+0x2c);
fn_8036B730(M2C_FIELD(item,void **,0x24));
}
}
}
}
#pragma cplusplus reset

extern "C" void fn_801A3B08(Obj804063A8 *arg0) {
    extern void *lbl_8056FFBC;
    s32 temp_r30;
    u32 i;
    u8 *entry;

    temp_r30 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x60);
    if (temp_r30 != 0 && !(arg0->fB4 & 1)) {
        for (i = 0; i < arg0->f4D0; i++) {
            entry = ((u8 **)arg0->f4CC)[i];
            if (!(*entry & 1) && !(*entry & 2)) {
                fn_80175CA0(temp_r30, entry + 0x5C, 0, (s32)arg0->f454);
            }
        }
        arg0->fB4 |= 0x21;
    }
}

extern "C" void fn_801A3BC0(Obj804063A8 *arg0) {
    extern void *lbl_8056FFBC;
    s32 temp_r30;
    u32 i;

    temp_r30 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x60);
    if (temp_r30 != 0 && (arg0->fB4 & 1)) {
        for (i = 0; i < arg0->f4D0; i++) {
            fn_80175CB0(temp_r30, ((u8 **)arg0->f4CC)[i] + 0x5C, 0);
        }
        arg0->fB4 &= ~0x21;
    }
}

extern "C" s32 fn_801BD9DC(void *, u8 *);
extern "C" s32 fn_801A3C64(Obj804063A8 *arg0, u8 *arg1) {
    s32 base;
    u8 *dst;
    u32 i;

    base = fn_801BD9DC(arg0, arg1);
    dst = arg1 + base;
    for (i = 0; i < arg0->f4D0; i++) {
        *dst++ = *((u8 **)arg0->f4CC)[i];
    }
    return (base + arg0->f4D0 + 0xF) & ~0xF;
}

#pragma cplusplus reset

s32 fn_801A3CE0(Obj804063A8 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 temp_r3;
    s32 var_r30;
    u8 *var_r29;
    u32 var_r28;
    u8 *temp_r27;
    u8 temp_r3_2;

    temp_r3 = fn_801BDD0C();
    var_r29 = (u8 *) arg1 + temp_r3;
    for (var_r28 = 0, var_r30 = 0; var_r28 < arg0->f4D0; var_r30 += 4, var_r28++, var_r29++) {
        temp_r27 = *(u8 **) ((u8 *)arg0->f4CC + var_r30);
        *temp_r27 = *var_r29;
        temp_r3_2 = *temp_r27;
        if ((temp_r3_2 & 2) || (temp_r3_2 & 1)) {
            fn_801A3434(temp_r27);
            if (arg0->fB4 & 1) {
                fn_80175CB0(M2C_FIELD(lbl_8056FFBC, s32 *, 0x60), temp_r27 + 0x5C, 0);
            }
        }
    }
    return (temp_r3 + arg0->f4D0 + 0xF) & 0xFFFFFFF0;
}

s32 fn_801A3D90(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void fn_801A3E08(s32 arg0, s32 arg1) {
    s32 fn_801A3D90(void *, s32);
    fn_801A3D90((char *) arg0 - 0x34, arg1);
}

void fn_801A54E8(void);

void fn_801A54EC(void *arg0);

void fn_801A5624(void *arg0);

void fn_801A5778(void *arg0);

void fn_801A57C0(void);

void fn_801A57C4(void *arg0);

s32 fn_801A789C(void *arg0);

s32 fn_801A78F0(void *arg0);

s32 fn_801A7A0C(void *arg0);

s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);

s32 fn_801A7C78(void *arg0);

s32 fn_801A7E28(void *arg0, void *arg1);

s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2);

s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A82DC(void *arg0);

s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2);

s32 fn_801A8578(void *arg0);

s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A8D50(void *arg0);

s32 fn_801A8DE0(void *arg0, s32 arg1);

void * fn_801A8EBC(s32 selfArg);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801B7410(void *arg0);
#pragma cplusplus reset

extern "C" s32 fn_801B9138(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);

#pragma cplusplus off
Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1);

void fn_801BC388(void *arg0, s32 arg1);

s32 fn_801BE074(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801BE0F0(void *arg0, s32 arg1);

void fn_801BF250(void *arg0);

void fn_801BFB38(void *arg0);

#pragma cplusplus on

#pragma cplusplus off
void fn_801C0258(void *arg0);
#pragma cplusplus reset

extern "C" s32 fn_801C03C4(void *arg0);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

void fn_801CE068(void *arg0, s32 arg1);

extern void fn_800F02E4();
extern void fn_800F02EC();
extern void fn_800F02F4();
extern void fn_800F0310();
extern void fn_800F0470();
extern void fn_800F0478();
extern void fn_800F054C();
extern void fn_800F0554();
extern void fn_800F055C();
extern void fn_803ABC78();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804063A8[58] = {
    0, 0, &fn_801A3D90, &fn_801A54E8,
    &fn_801A54EC, &fn_801A365C, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A3594, 0, 0,
    &fn_801A3E08, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801A39A0, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801A3B08, &fn_801A3BC0,
    &fn_801C0258, &fn_801A3C64, &fn_801A3CE0, &fn_800F02E4,
    &fn_800F054C, 0
};  /* 0x804063A8 size 0xE8 */

