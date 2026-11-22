/* Functions from 0x801CCFB4 to 0x801CD6E4, a part of text_801C8D28.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
#include "cls/S801A67E0.h"
#include "cls/S801B447C.h"
#include "cls/S801C8D28.h"
#include "cls/S801CBC9C.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80406808.h"
#include "cls/Obj804071F8.h"
#include "cls/Obj80407188.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801C8D28: first parameter of Actor_SetPosFrom, Actor_SetRotFrom, fn_801C9A28, fn_801CA40C, fn_801CA56C (merged: same object) */
#define S_Actor_SetPosFrom_801C8D28_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u32 f58; \
    u8 p5C[0x1E]; \
    s16 f7A; \
    u8 p7C[0x14]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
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
    s32 fF8; \
    u8 pFC[0x13C]; \
    void *f238; \
    u8 p23C[0x28]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    s32 f454;
typedef struct S_Actor_SetPosFrom_801C8D28 { S_Actor_SetPosFrom_801C8D28_MEMBERS } S_Actor_SetPosFrom_801C8D28;
/* S_fn_80197728_801C8D28: first parameter of fn_80197728 */
#define S_fn_80197728_801C8D28_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801C8D28 { S_fn_80197728_801C8D28_MEMBERS } S_fn_80197728_801C8D28;
/* S801CD344: first parameter of fn_801CD344 */
#define S801CD344_MEMBERS \
    u8 p0[0x18]; \
    void *f18;
typedef struct S801CD344 { S801CD344_MEMBERS } S801CD344;

typedef const void *Arg801CD344;

s32 fn_801CC724(s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

void *fn_800BE474(void *,u32);

f32 fn_80381560(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;
typedef struct RayCA56C { Vec4Copy start, delta; } RayCA56C;
typedef struct CapsuleCA56C { RayCA56C ray; f32 radius; } CapsuleCA56C;

typedef struct Pair8 {
    u32 unk0;
    u32 unk4;
} Pair8;

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

s32 *fn_801C116C(void *);

void fn_801B417C(void *, s32);

s32 fn_801BFF68(void *, s32);

void fn_8037EEDC(void *, s32, s32);

M2C_UNK fn_801BFED8(void *, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
typedef struct SphereC92AC { struct V4 center; f32 radius; } SphereC92AC;

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

static inline s32 WrapAngleSplit(s32 v) {
    s32 a = (v >= 0) ? (s32)(u16)v : (s32)((u16)v | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}

#pragma cplusplus on

extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" M2C_UNK fn_8039E3D0(s32,s32,void *);
extern "C" void fn_8039E2A8(s32,s32,void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_801C8D28 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801C8D28 *actor, const void *src) {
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

struct ObjBaseC {
    u8 pad[0xC];
};

struct DelObjC : ObjBaseC {
    virtual ~DelObjC();
};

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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

M2C_UNK fn_801C8F18(S801C8D28 *);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

M2C_UNK fn_8000D810(void *);

void fn_80197728(S_fn_80197728_801C8D28 *arg0);

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

void fn_801B8538(s32);
void fn_801B7C8C(s32);

const char lbl_803C2BB0[];

M2C_UNK fn_80174E6C(void *, s32);

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

u64 fn_803AD5E0(s32, s32);

s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);

s16 fn_801BEDF0(void *arg0, f32 *arg1);

#pragma cplusplus on

extern "C" M2C_UNK fn_801CC50C(void *,s32,s32 *);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

s32 fn_801C113C();

s32 fn_801C1198(void *arg0);

#pragma push
#pragma opt_common_subs off

Ret801C8D28 fn_801C8D28(void *arg0);

M2C_UNK fn_801C8F18(S801C8D28 *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

void fn_801C92AC(Obj80406808 *actor,void *movement);

#pragma pop
s32 fn_801C9A28(S_Actor_SetPosFrom_801C8D28 *actor, const struct V4 *pointArg, void *dirArg);
s32 fn_801CA40C(const void *arg0, const f32 *arg1);

s32 fn_801CA40C(const void *arg0, const f32 *arg1);

#pragma push
#pragma global_optimizer off

s32 fn_801CA56C(S_Actor_SetPosFrom_801C8D28 *actor,struct V4 *point,struct Quat *direction);

void fn_801CAC58(void *arg0);

void fn_801CAC58(void *arg0);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

#pragma pop

#pragma push
#pragma global_optimizer off

s32 fn_801CB5FC(S801B447C *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);
#pragma pop

#pragma opt_common_subs off

void fn_801CBC9C(S801CBC9C *arg0, const void *arg1);

void fn_801CBD98(S801A67E0 *arg0);

#pragma opt_common_subs reset

#pragma cplusplus on

extern "C" void fn_801CBE8C(Obj80406808 *arg0);
#pragma cplusplus reset

void fn_801CBF44(S801A67E0 *arg0);

void fn_801CBFB4(S801A67E0 *arg0);

void fn_801CC03C(Obj804071F8 *arg0, s32 arg1);

s32 fn_801CC084(s32 arg0);

s32 fn_801CC1D4(s32 arg0);

void fn_801CC49C(void *arg0, s32 *arg1);

M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_801CC6C0(s32 arg0);

s32 fn_801CC724(s32 arg0);

s32 fn_801CC804(s32 arg0);

s32 fn_801CC868(s32 arg0, s32 arg1);

void fn_801CC9F0(Obj80407188 *arg0);
s32 fn_801CCA8C(Obj80407188 *arg0);
void fn_801CCB74(Obj80407188 *arg0);
void *fn_801CCF5C(void *arg0, s32 arg1);
M2C_UNK fn_801CD74C(Obj803DF4E0 *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC88();
extern unsigned char lbl_803C4AB0[];
extern unsigned char lbl_803C4AC8[];
extern unsigned char lbl_803C4AD8[];
extern unsigned char lbl_803C4AF0[];
extern const char lbl_80573900[];
extern const char lbl_80573904[];
extern const char lbl_80573908[];
extern const char lbl_8057390C[];
extern const char lbl_80573910[];
extern const char lbl_80573914[];
extern const char lbl_80573918[];
extern const char lbl_8057391C[];
extern void *lbl_80407188[14];  /* 0x80407188 size 0x38 */
void *lbl_804071C0[6] = {
    0, 0, &lbl_803C4AB0, &lbl_803C4AC8,
    &lbl_803C4AD8, &lbl_803C4AF0
};  /* 0x804071C0 size 0x18 */
const char *lbl_804071D8[8] = {
    lbl_80573900, lbl_80573904, lbl_80573908, lbl_8057390C,
    lbl_80573910, lbl_80573914, lbl_80573918, lbl_8057391C
};  /* 0x804071D8 size 0x20 */
extern void *lbl_804071F8[4];  /* 0x804071F8 size 0x10 */

void * fn_801CC8E8(Obj80407188 *arg0, void *arg1, const char *arg2, s32 arg3);

#pragma cplusplus on
extern "C" void fn_801CC9F0(Obj80407188 *arg0);

extern "C" s32 fn_801CCA8C(Obj80407188 *arg0);

extern "C" void fn_801CCB74(Obj80407188 *arg0);

#pragma cplusplus reset

void fn_801CCE20(Obj80407188 *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" s32 fn_8037A394(void *);
extern "C" void fn_8037A420(void *);
extern "C" void fn_8037A444(void *,s32,s32,s32);
extern "C" s32 fn_8037A468(void *);
extern "C" s32 fn_8037D194(void *,s32);
extern "C" s32 fn_8037D2CC(s32,s32,s32);
extern "C" void fn_801CCE4C(Obj80407188 *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset

void * fn_801CCF5C(void *arg0, s32 arg1);

s32 fn_801CCFB4(void *arg0, u32 arg1);

s32 fn_801CCFB4(void *arg0, u32 arg1) {
    void *fn_800BE474(void *, u32);
    u32 b;
    u8 *p;
    u32 a;
    u32 i;
    s32 result;

    a = M2C_FIELD((unsigned)arg0, u32 *, 8);
    i = 0;
    result = ((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000));
    for (; i <= arg1; i++) {
        if (fn_800BE474(arg0, i) != NULL) {
            p = fn_800BE474(arg0, i);
            a = M2C_FIELD(p, u32 *, 4);
            b = M2C_FIELD(p, u32 *, 8);
            result = ((p - (u8 *) arg0) + (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
                      + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))) + 0xF) & ~0xF;
        }
    }
    return result;
}

#pragma cplusplus off
char * fn_801CD08C(s32 arg0);
#pragma cplusplus reset
char *fn_801CD08C(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B538[256];

    fn_8021AD08(lbl_8044B538, 0xFF, lbl_803C4B0C, lbl_803C4B0C + 9, arg0);
    return lbl_8044B538;
}

#pragma cplusplus off
char * fn_801CD0D8(u32 arg0);
#pragma cplusplus reset
char *fn_801CD0D8(u32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B538[256];

    switch (arg0) {
    case 3:
        arg0 = 2;
        break;
    case 8:
        arg0 = 7;
        break;
    case 10:
        arg0 = 9;
        break;
    case 11:
        arg0 = 9;
        break;
    case 12:
        arg0 = 9;
        break;
    case 13:
        arg0 = 9;
        break;
    }
    fn_8021AD08(lbl_8044B538, 0xFF, lbl_803C4B0C + 0x11, lbl_803C4B0C + 9, arg0);
    return lbl_8044B538;
}

#pragma cplusplus off
char * fn_801CD188(s32 arg0);
#pragma cplusplus reset
char *fn_801CD188(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x1C, arg0);
    return lbl_8044B638;
}

#pragma cplusplus off
char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char *fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];

    switch (arg2) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x2D, arg0, arg1);
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x43, arg0, arg1);
        return lbl_8044B738;
    }
    return NULL;
}

#pragma cplusplus off
char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char *fn_801CD270(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];

    switch (arg2) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x59, arg0, arg1);
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x72, arg0, arg1);
        return lbl_8044B738;
    case 2:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x8B, arg0, arg1);
        return lbl_8044B738;
    }
    return NULL;
}

#pragma cplusplus off
s32 fn_801CD344(Arg801CD344 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801CD344(Arg801CD344 arg0, s32 arg1) {
    void strncpy(s32,s32,s32);
    M2C_UNK fn_8021AD08(char*,s32,const char*,...);
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];
    extern const char lbl_803C4B0C[];
    s32 name;
    void *table;
    char *p;
    table=((S801CD344 *)arg0)->f18;
    if (table==0 || (u8)arg1>=M2C_FIELD(table,u8*,0xC)) name=0;
    else name=M2C_FIELD(table,s32**,0)[(u8)arg1];
    strncpy((s32)lbl_8044B738,name,0xFF);
    if ((s8)lbl_8044B738[0]==0) {
        table=((S801CD344 *)arg0)->f18;
        if (table==0 || (u8)arg1>=M2C_FIELD(table,u8*,0xC)) name=0;
        else name=M2C_FIELD(table,s32**,4)[(u8)arg1];
        strncpy((s32)lbl_8044B738,name,0xFF);
    }
    if ((s8)lbl_8044B738[0]==0) {
        lbl_8044B638[0]=0;
        return 0;
    }
    p=lbl_8044B738;
    while ((s8)*p!='.' && (s8)*p!=0) ++p;
    *p=0;
    fn_8021AD08(lbl_8044B638,0xFF,lbl_803C4B0C+0xA4,lbl_8044B738);
    return (s32)lbl_8044B638;
}

#pragma cplusplus off
char * fn_801CD488(s32 arg0);
#pragma cplusplus reset
char *fn_801CD488(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    
    extern s32 lbl_8056FF68;

    switch (arg0) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xAB, M2C_FIELD(lbl_8056FF68, s32 *, 0));
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xC3, M2C_FIELD(lbl_8056FF68, s32 *, 0), M2C_FIELD(lbl_8056FF68, s32 *, 0x200));
        return lbl_8044B638;
    default:
        return lbl_804071C0[arg0];
    }
}

#pragma cplusplus off
char * fn_801CD534(s32 arg0, s32 arg1);
#pragma cplusplus reset
char *fn_801CD534(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xDF, arg0, arg1);
    return lbl_8044B638;
}

#pragma cplusplus off
char * fn_801CD584(s32 arg0);
#pragma cplusplus reset
char *fn_801CD584(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xFA, arg0 + 1);
    return lbl_8044B638;
}

#pragma cplusplus off
s32 fn_801CD5D4(void);
#pragma cplusplus reset
s32 fn_801CD5D4(void) {
    extern s32 lbl_8056F528;
    return lbl_8056F528;
}

#pragma cplusplus off
char * fn_801CD5DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
char *fn_801CD5DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    s32 fn_801CC084(s32);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    
    extern s32 lbl_8056FF68;

    if (fn_801CC084(arg0) != 0) {
        return NULL;
    }
    if (arg1 == 0) {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x107, lbl_804071D8[arg0]);
    } else if (arg0 == 6 && M2C_FIELD(lbl_8056FF68, s32 *, 0) == 1) {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x11C, lbl_804071D8[arg0]);
    } else {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x134, lbl_804071D8[arg0]);
    }
    return lbl_8044B638;
}

void * fn_801CD6E4(Obj804071F8 *arg0);

M2C_UNK fn_801CD74C(Obj803DF4E0 *arg0, s32 arg1);

M2C_UNK fn_801CD7AC(void *arg0);

u64 fn_801CD824(void *arg0, const void *arg1);

u64 fn_801CD824(void *arg0, const void *arg1);

s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2);

s32 fn_801CD99C(void *arg0);

f32 fn_801CD9C0(void *arg0);

void fn_801CD9E8(void *arg0, f32 *arg1);

void fn_801CDF8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK fn_803AD26C(void *);

#pragma push
#pragma explicit_zero_data on
const u32 lbl_805738F0 = 0;  /* 0x805738F0: colour constants (no user in this file) */
const u32 lbl_805738F4 = 0xFFFFFFFF;  /* 0x805738F4 */
const u32 lbl_805738F8[2] = { 0xFF000000, 0 };  /* 0x805738F8 */
const char lbl_80573900[1] = "";  /* 0x80573900 */
const char lbl_80573904[3] = "tg";  /* 0x80573904 */
const char lbl_80573908[3] = "jm";  /* 0x80573908 */
const char lbl_8057390C[3] = "sg";  /* 0x8057390C */
const char lbl_80573910[3] = "rk";  /* 0x80573910 */
const char lbl_80573914[3] = "da";  /* 0x80573914 */
const char lbl_80573918[3] = "sb";  /* 0x80573918 */
const char lbl_8057391C[3] = "rc";  /* 0x8057391C */
#pragma pop

__declspec(section ".rodata") unsigned char lbl_803C4AB0[17] = "slg_protects.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AC8[16] = "slg_tactics.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AD8[23] = "slg_tactics_effect.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AF0[15] = "slg_helpme.arm";
const char lbl_803C4B00[12] = "sabhelp.adx";  /* 0x803C4B00 */  /* no declaration in owner */
const char lbl_803C4B0C[332] = 
    "%s/S%02d\0"
    "def+SLG\0"
    "%s/S%02d/E\0"
    "slg_bs1_%02d.bs1\0"
    "slg_map_%02d_%02d.g3r\0"
    "slg_map_%02d_%02d.g3n\0"
    "slg_garden_%02d_%02d.gdr\0"
    "slg_garden_%02d_%02d.gdn\0"
    "slg_garden_%02d_%02d.gde\0"
    "%s.urs\0"
    "slg_infomation_%02d.arm\0"
    "slg_situation_%02d_%02d.arm\0"
    "slg_small_nc_%02d_%02d.arm\0"
    "sabcom%d.adx\0"
    "slg_st_%s_static.urs\0"
    "slg_st_%s_fy_static.urs\0"
    "slg_st_%s_f_static.urs\0";

char lbl_8044B538[256] = {0};
char lbl_8044B638[256] = {0};
char lbl_8044B738[256] = {0};

s32 lbl_8056F528 = (s32)&lbl_803C4B00;
