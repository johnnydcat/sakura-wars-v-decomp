/* Functions from 0x801CDD3C to 0x801CE104, a part of text_801CDD3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
#include "cls/S801CE068.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801CDD3C: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801CDD3C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801CDD3C { S_Actor_SetPosFrom_801CDD3C_MEMBERS } S_Actor_SetPosFrom_801CDD3C;
/* S_Actor_SetRotFrom_801CDD3C: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801CDD3C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801CDD3C { S_Actor_SetRotFrom_801CDD3C_MEMBERS } S_Actor_SetRotFrom_801CDD3C;
/* S_fn_80197728_801CDD3C: first parameter of fn_80197728 */
#define S_fn_80197728_801CDD3C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801CDD3C { S_fn_80197728_801CDD3C_MEMBERS } S_fn_80197728_801CDD3C;
/* S801CDF04: first parameter of fn_801CDF04 */
#define S801CDF04_MEMBERS \
    u8 p0[0x120]; \
    struct S801CDF04_f120 *f120;
typedef struct S801CDF04 { S801CDF04_MEMBERS } S801CDF04;
/* S801CE010: first parameter of fn_801CE010 */
#define S801CE010_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S801CE010 { S801CE010_MEMBERS } S801CE010;
/* S801CDD3C_p10: first parameter of pointer type inferred from use (tinf): fn_801CDD3C:p10, pointer type inferred from use (tinf): fn_801CDD3C:p20, pointer type inferred from use (tinf): Actor_SetRotFrom:src */
#define S801CDD3C_p10_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S801CDD3C_p10 { S801CDD3C_p10_MEMBERS } S801CDD3C_p10;
/* S801CDF04_f120: pointer type inferred from use (tinf): pointee of S801CDF04.f120 */
#define S801CDF04_f120_MEMBERS \
    u8 p0[0x34]; \
    u32 f34; \
    u8 p38[0x4]; \
    f32 f3C;
typedef struct S801CDF04_f120 { S801CDF04_f120_MEMBERS } S801CDF04_f120;
/* S_Actor_SetPosFrom_p1: pointer type inferred from use (tinf): Actor_SetPosFrom:src */
#define S_Actor_SetPosFrom_p1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S_Actor_SetPosFrom_p1 { S_Actor_SetPosFrom_p1_MEMBERS } S_Actor_SetPosFrom_p1;

extern void *lbl_8056FF88;

M2C_UNK fn_80362BB0();

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

#pragma cplusplus on

extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" M2C_UNK fn_8039E3D0(s32,s32,void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801CDD3C *actor, S801CDD3C_p10 *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801CDD3C *actor, S_Actor_SetPosFrom_p1 *src) {
    actor->fEC = src->f0;
    actor->fF0 = src->f4;
    actor->fF4 = src->f8;
    actor->fF8 = src->fC;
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

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

static void fn_80197728(S_fn_80197728_801CDD3C *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    f32 fn_803A10FC(f32 *, void *);
    M2C_UNK fn_803A1018(f32 *, void *, void *);
    void fn_8039E508(void *, void *);
    M2C_UNK fn_8039E544(s32, void *);
    void fn_8039EA04(void *, void *, s32);
    extern const struct Quat lbl_803C4928;
    extern const f32 lbl_80573928;
    S801CDD3C_p10 *p10;
    S801CDD3C_p10 *p20;
    struct V4 out;
    struct Quat cp1;
    struct Quat cp2;
    struct Quat cp0;
    struct Quat tmp1;
    struct Quat tmp2;
    struct Quat tmp3;

    p10 = (S801CDD3C_p10 *)((u8 *) arg0 + 0x10);
    p20 = (S801CDD3C_p10 *)((u8 *) arg0 + 0x20);
    fn_803A1240(&tmp1, (s32) arg1, arg2);
    cp1 = tmp1;
    p20->f0 = ((struct V4 *) &cp1)->x;
    p20->f4 = ((struct V4 *) &cp1)->y;
    p20->f8 = ((struct V4 *) &cp1)->z;
    p20->fC = ((struct V4 *) &cp1)->w;
    fn_803A1100((struct Quat *) p20, (struct Quat *) p20);
    fn_803A12B0(&tmp2, (struct Quat *) p20, fn_803A10FC((f32 *) p20, (void *) &lbl_803C4928));
    cp0 = tmp2;
    fn_803A1240(&tmp3, (s32) &lbl_803C4928, (s32) &cp0);
    cp2 = tmp3;
    p10->f0 = ((struct V4 *) &cp2)->x;
    p10->f4 = ((struct V4 *) &cp2)->y;
    p10->f8 = ((struct V4 *) &cp2)->z;
    p10->fC = ((struct V4 *) &cp2)->w;
    fn_803A1100((struct Quat *) p10, (struct Quat *) p10);
    fn_803A1018((f32 *) arg0, p10, p20);
    Vec4Copy_Set((Vec4Copy *) &out,
                 -fn_803A10FC((f32 *) arg0, arg1),
                 -fn_803A10FC((f32 *) p10, arg1),
                 -fn_803A10FC((f32 *) p20, arg1),
                 lbl_80573928);
    fn_8039E508(arg0, arg0);
    fn_8039E544((s32) arg0, &out);
    fn_8039EA04(arg0, arg0, arg3);
}

void fn_801CDF04(s32 arg0, f32 arg1) {
    M2C_UNK fn_80362BB0();
    u32 fn_803A0C8C(f32, s32, u32);
    u32 temp;

    if (arg1 != ((S801CDF04 *)arg0)->f120->f3C) {
        fn_80362BB0(arg0);
        ((S801CDF04 *)arg0)->f120->f3C = arg1;
        temp = fn_803A0C8C(arg1, 0, ((S801CDF04 *)arg0)->f120->f34);
        fn_80362BB0(arg0);
        ((S801CDF04 *)arg0)->f120->f34 = temp;
    }
}

void fn_801CDF8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK fn_8039EBD0(s32, s32, s32);
    M2C_UNK fn_8039E544(s32, void *);

    fn_8039EBD0(arg0, 0, arg1);
    fn_8039EBD0(arg0, 1, arg2);
    fn_8039EBD0(arg0, 2, arg3);
    fn_8039E544(arg0, arg4);
}

void fn_801CE010(S801CE010 *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039E9C0(s32, s32, s32);
    fn_8039E28C(arg1);
    fn_8039E544(arg1, arg0);
    fn_8039E9C0(arg1, arg1, arg0->f10);
}

void fn_801CE068(S801CE068 *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    fn_8039E28C(arg1);
    fn_8039E544(arg1, arg0);
    fn_8039EA48(arg1, arg1, arg0->f10, arg0->f14, arg0->f18);
    fn_8039E3D0(arg1, arg1, (u8 *)arg0 + 0x20);
}

void *fn_801CE0D8(void) {
    extern u8 lbl_803C4CF8[];

    return &lbl_803C4CF8;
}

f32 fn_801CE0E4(f32 farg0, f32 farg1) {
    if (!(farg0 < farg1)) {
        return farg1;
    }
    return farg0;
}

f32 fn_801CE0F4(f32 farg0, f32 farg1) {
    if (!(farg0 > farg1)) {
        return farg1;
    }
    return farg0;
}

const f32 lbl_80573928 = 1.0f;  /* 0x80573928 (+4 pad) */

__declspec(section ".rodata") u8 lbl_803C4CF8[8] = { 0 };
