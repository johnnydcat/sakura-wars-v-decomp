/* Functions from 0x80188938 to 0x80189FE0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80407188.h"
#include "cls/S801B3040.h"
#include "cls/Obj80406FD8.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* Obj80406E20_f3D4: object pointed to by Obj80406E20.f3D4 (pointee struct, s52) */
#define Obj80406E20_f3D4_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    u8 p6C[0x4]; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0x4]; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94;
typedef struct Obj80406E20_f3D4 { Obj80406E20_f3D4_MEMBERS } Obj80406E20_f3D4;
/* S_ActorHasFlag10_80188938: first parameter of ActorHasFlag10 */
#define S_ActorHasFlag10_80188938_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
typedef struct S_ActorHasFlag10_80188938 { S_ActorHasFlag10_80188938_MEMBERS } S_ActorHasFlag10_80188938;
/* S_Actor_SetPosFrom_80188938: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_80188938_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_80188938 { S_Actor_SetPosFrom_80188938_MEMBERS } S_Actor_SetPosFrom_80188938;

typedef void Ret801C8D28;
typedef void Ret801C3E70;

void fn_801C2FA8(void *, s32, s32);

void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);

void *fn_801B3780(void *, s32, s32, s32, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

void fn_801A67E0(void *);
void fn_801B417C(void *, s32);

s32 fn_80188764(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

s32 fn_8019F8C0(void *);

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

#pragma cplusplus on

extern "C" s32 fn_801A60F4(void *);

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" void fn_801C19C8(void *,s32);
extern "C" void fn_801CBE8C(void *);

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

extern "C" { static inline void Actor_SetRotFrom(void *actor, const void *src) {
    ((S_Actor_SetPosFrom_80188938 *)actor)->fBC = M2C_FIELD(src, f32 *, 0);
    ((S_Actor_SetPosFrom_80188938 *)actor)->fC0 = M2C_FIELD(src, f32 *, 4);
    ((S_Actor_SetPosFrom_80188938 *)actor)->fC4 = M2C_FIELD(src, f32 *, 8);
    ((S_Actor_SetPosFrom_80188938 *)actor)->fC8 = M2C_FIELD(src, f32 *, 0xC);
    ((S_Actor_SetPosFrom_80188938 *)actor)->fA4 |= 0x02000000;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(void *actor, const void *src) {
    ((S_Actor_SetPosFrom_80188938 *)actor)->fEC = M2C_FIELD(src, s32 *, 0);
    ((S_Actor_SetPosFrom_80188938 *)actor)->fF0 = M2C_FIELD(src, s32 *, 4);
    ((S_Actor_SetPosFrom_80188938 *)actor)->fF4 = M2C_FIELD(src, s32 *, 8);
    ((S_Actor_SetPosFrom_80188938 *)actor)->fF8 = M2C_FIELD(src, s32 *, 0xC);
    ((S_Actor_SetPosFrom_80188938 *)actor)->fA4 |= 0x02000000;
    ((S_Actor_SetPosFrom_80188938 *)actor)->fB0 |= 0x40;
} }
struct FrameActor : ActorVt {
    u8 pad14[0x7A - 0x14];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
};

extern "C" void fn_801C16CC(ActorVt *arg0, s32 arg1);

static inline s32 ActorHasFlag10(const void *arg0) {
    return M2C_FIELD(arg0, const s32 *, 0xAC) & 0x10;
}

extern "C" M2C_UNK fn_8039E270(void *, s32);

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

struct TrackObj {
    u8 pad[4];
    virtual ~TrackObj();
    virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg);
};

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
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v1D(); virtual void v1E(); virtual void v1F();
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

void fn_801BE33C();

void *fn_80188938(Obj80405360 *arg0) {
    extern void *lbl_80405360[];
    M2C_UNK fn_801BE204();
    void *fn_800A6B60(void);
    s32 fn_801A672C(void *);
    void fn_801B417C(void *, s32);
    Obj80406E20 *obj;

    fn_801BE204(arg0);
    arg0->f10 = ((u8 *)lbl_80405360);
    arg0->f34 = ((u8 *)lbl_80405360) + 0x38;
    arg0->f0 = 0x41455241;
    arg0->f60 = 0;
    obj = arg0->f4C;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f70 = 0;
    arg0->f78 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    obj->fA4 |= 0x20;
    obj = fn_800A6B60();
    obj->f18 |= 0x0EF08000;
    if (isUnset(((Obj80406808 *)arg0->f4C)->f94)) {
        fn_801B417C(arg0->f4C, 0x29CC);
    }
    if ((s32)((Obj80406808 *)arg0->f4C)->fAC & 0x20) {
        fn_801A672C(arg0->f4C);
    }
    return arg0;
}

void fn_80188A04(void *arg0) {
    void fn_80188A50(Obj80405360 *);
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    R_fn_800A6B60 *obj;

    fn_80188A50(arg0);
    obj = fn_800A6B60();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void fn_80188A50(Obj80405360 *arg0) {
    DelObj *owned;
    DelObj4 *owned4;

    Actor_fn_801B3A84(arg0->f4C, 0x39);
    Actor_fn_801B3A84(arg0->f4C, 0x3B);
    Actor_fn_801B3A84(arg0->f4C, 0x3A);
    Actor_fn_801B3A84(arg0->f4C, 0x3C);
    fn_800B4568(((Obj80406808 *)arg0->f4C)->f21C, 8);
    fn_800B469C(((Obj80406808 *)arg0->f4C)->f21C, 8);
    owned = (DelObj *)((Obj80406E20 *)arg0->f4C)->f228;
    if (owned != NULL) {
        delete owned;
        ((Obj80406E20 *)arg0->f4C)->f228 = (s32)NULL;
    }
    owned4 = (DelObj4 *)((Obj80406E20 *)arg0->f4C)->f234;
    if (owned4 != NULL) {
        delete owned4;
        ((Obj80406E20 *)arg0->f4C)->f234 = (s32)NULL;
    }
    fn_801B417C(arg0->f4C, 0x29CC);
    fn_801A67E0(arg0->f4C);
}

extern "C" void fn_80188B44(Obj80405360 *arg0) {
void fn_801C04AC(void*,s32,s32);
ActorVt *p;
s32 zero;
((ActorVt *)arg0->f4C)->v45(0x17);
((ActorVt *)arg0->f4C)->v45(0x18);
if(!arg0->f80) {
if(!arg0->f88) ((Obj80406808 *)arg0->f4C)->fAC&=~0x20;
p=(ActorVt *)arg0->f4C;
if(((Obj80406E20 *)p)->f3B4==1 && !p->v35(0,0)) fn_801C04AC(arg0->f4C,0,1);
((Obj80406E20 *)arg0->f4C)->f3D4 = 0;
p=(ActorVt *)arg0->f4C;
if(ActorHasFlag10(p)) {
((Obj80406E20 *)p)->fAC&=~0x10;
((ActorVt *)arg0->f4C)->v18(14);
}
}
zero=isUnset(((Obj80406808 *)arg0->f4C)->f94);
if(zero) fn_801B417C(arg0->f4C,0x29CC);
}

#pragma cplusplus reset

s32 fn_801A6850();
#pragma cplusplus on
extern "C" void fn_80188C68(Obj80405360 *arg0) {
    s32 fn_801A60F4();
    void fn_80189340(Obj80405360 *);
    void fn_80189900(Obj80405360 *);
    void fn_80189BD0(Obj80405360 *);
    void fn_80189C38(Obj80405360 *);
    void fn_80189EBC(Obj80405360 *);
    s32 fn_80188764();
    s32 fn_801B3688(void *, s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    void fn_801BE1A8(void *, s32, f32, f32);
    void fn_801BE378(void *, s32, s32, s32, s32, f32);
    void fn_801BE6E0(void *);
    void fn_801BE980(void *);
    void fn_801BFC14(void *);
    void fn_801C2F74(void *);
    void fn_801C2FA8(void *, s32, s32);
    Ret801C3E70 fn_801C3E70(void *);
    s32 fn_801C4220(void *);
    void fn_801CAC58(void *);
    void fn_801CBE8C(void *);
    void fn_8019FC44(s32, s32, f32);
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF88;
    extern void *lbl_80570010;
    extern const f32 lbl_80573320;
    extern const f32 lbl_80573324;
    extern const f32 lbl_80573328;
    extern const f32 lbl_8057332C;
    extern const f32 lbl_80573330;
    extern s32 lbl_805738F8;
    void *r3;
    void *r31;
    s32 r0;

    fn_803ABC60();
    if (!(arg0->f48 & 3)) {
        switch (arg0->f60) {
        case 0:
            if (((Obj80406E20 *)arg0->f4C)->f3D4 == 0) {
                ((Obj80406E20 *)arg0->f4C)->f3D4 = fn_801A60F4();
                if (((Obj80406E20 *)arg0->f4C)->f3D4 == 0) {
                    fn_801BE378(arg0, 5, 0, 0, 0, lbl_80573320);
                    return;
                }
            }
            if (fn_801A6850() != 0) {
                fn_80189340(arg0);
                r3 = arg0->f4C;
                if (M2C_FIELD(r3, u32 *, 0xAC) & 0x20) {
                    arg0->f60 = 3;
                    return;
                }
                arg0->f60 = arg0->f60 + 1;
            } else break;
            /* fall through */
        case 1:
            fn_80189900(arg0);
            arg0->f60 = arg0->f60 + 1;
            /* fall through */
        case 2:
            if (arg0->f84 == 0 && !(arg0->f48 & 0x11) &&
                arg0->f64 == 1) {
                r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                if (((Obj80406FD8 *)r3)->f64 >= lbl_80573324) {
                    fn_801BE1A8(arg0->f4C, 0x17, lbl_80573320, lbl_80573328);
                    arg0->f84 = 1;
                }
            }
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                r0 = 0;
            } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (r0 != 0) {
                fn_80189BD0(arg0);
                fn_801BE1A8(arg0->f4C, 0x17, lbl_80573320, lbl_80573328);
                if (arg0->f64 == 0) {
                    r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                    ((Obj80406FD8 *)r3)->f64 = lbl_8057332C;
                } else {
                    r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                    ((Obj80406FD8 *)r3)->f64 = lbl_80573330;
                }
                if (arg0->f88 != 0) {
                    fn_801BE6E0(arg0->f4C);
                    arg0->f60 = 5;
                    return;
                }
                if ((void *)arg0->f80 != 0) {
                    arg0->f60 = 5;
                    return;
                }
                if (arg0->f64 != arg0->f68) {
                    fn_8019FC44(lbl_805738F8, 1, lbl_80573320);
                    arg0->f60 = 6;
                    return;
                }
                fn_8019FC44(lbl_805738F8, 1, lbl_80573320);
                arg0->f60 = 3;
                return;
            }
            if (fn_801B3688(arg0->f4C, arg0->f6C) != 0) {
                fn_80189BD0(arg0);
                if (arg0->f88 != 0) {
                    fn_801BE6E0(arg0->f4C);
                    arg0->f60 = 5;
                    return;
                }
                if ((void *)arg0->f80 != 0) {
                    arg0->f60 = 5;
                    return;
                }
                fn_8019FC44(lbl_805738F8, 1, lbl_80573320);
                if (arg0->f64 == arg0->f68) {
                    arg0->f60 = 3;
                    return;
                }
                arg0->f60 = 6;
                return;
            }
            break;
        case 3:
            if (arg0->f78 >= 0) {
                if (arg0->f64 == 0) {
                    r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                    if (((Obj80406FD8 *)r3)->f64 < lbl_8057332C) break;
                    goto advance3;
                } else {
                    r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                    if (((Obj80406FD8 *)r3)->f64 < lbl_80573330) break;
                }
            }
advance3:
            fn_80189C38(arg0);
            arg0->f60 = arg0->f60 + 1;
            /* fall through */
        case 4:
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                r0 = 0;
            } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (r0 != 0) {
                fn_80189EBC(arg0);
                arg0->f60 = 5;
                return;
            }
            if (fn_801B3688(arg0->f4C, arg0->f74) != 0) {
                fn_80189EBC(arg0);
                arg0->f60 = arg0->f60 + 1;
            } else break;
            /* fall through */
        case 5:
            r31 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
            if ((void *)arg0->f80 == 0 && arg0->f88 == 0) {
                r3 = arg0->f4C;
                ((Obj80406FD8 *)r3)->fBC = ((Obj80406FD8 *)r3)->f474;
                ((Obj80406FD8 *)r3)->fC0 = ((Obj80406FD8 *)r3)->f478;
                ((Obj80406FD8 *)r3)->fC4 = ((Obj80406FD8 *)r3)->f47C;
                ((Obj80406FD8 *)r3)->fC8 = ((Obj80406FD8 *)r3)->f480;
                M2C_FIELD(r3, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(r3, u32 *, 0xB0) |= 0x40;
                r3 = arg0->f4C;
                ((Obj80406FD8 *)r3)->fEC = ((Obj80406FD8 *)r3)->f484;
                ((Obj80406FD8 *)r3)->fF0 = ((Obj80406FD8 *)r3)->f488;
                ((Obj80406FD8 *)r3)->fF4 = ((Obj80406FD8 *)r3)->f48C;
                ((Obj80406FD8 *)r3)->fF8 = ((Obj80406FD8 *)r3)->f490;
                M2C_FIELD(r3, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(r3, u32 *, 0xB0) |= 0x40;
                fn_801CAC58(arg0->f4C);
                fn_801CBE8C(arg0->f4C);
            }
            fn_801C3E70(r31);
            ((ActorVt *)arg0->f4C)->v18(0x4A);
            if (lbl_80570010 != 0) M2C_FIELD(lbl_80570010, u32 *, 0x58) &= ~2;
            fn_801B3A84((s32) arg0->f4C, arg0->f6C);
            fn_801B3A84((s32) arg0->f4C, arg0->f74);
            if ((void *)arg0->f80 != 0) {
                r3 = arg0->f4C;
                M2C_FIELD(r3, u32 *, 0xAC) |= 0x10;
                r3 = arg0->f4C;
                M2C_FIELD(r3, u32 *, 0xAC) |= 0x20;
                if (lbl_80570010 != 0) M2C_FIELD(lbl_80570010, u32 *, 0x58) |= 8;
                fn_801BE980(arg0->f4C);
                fn_801C2F74(r31);
                r3 = (void *)arg0->f80;
                fn_801C2FA8(r31, ((s32)((Obj80406FD8 *)r3)->f90), 0);
            } else if ((void *)arg0->f80 == 0 && (((Obj80406808 *)arg0->f4C)->fAC & 0x10)) {
                fn_801BE378(arg0, 6, 0, 0, 0, lbl_80573320);
            } else if (arg0->f88 != 0) {
                fn_801BE378(arg0, 5, 0, 0, 0, lbl_80573320);
            } else {
                fn_801BFC14(arg0->f4C);
            }
            break;
        case 6:
            r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
            if (fn_801C4220(r3) != 0 && fn_801B3688(arg0->f4C, arg0->f6C) != 0) {
                r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                ((Obj80406FD8 *)r3)->f4 &= 0xFFFFFFFB;
            }
            break;
        }
    }
}

#pragma cplusplus reset

void fn_801892E8(s32 arg0) {
    fn_801BE33C(arg0);
    if (arg0) return;
}

void fn_80189314(void *arg0) {
 fn_801BE340(arg0);
 if (arg0) return;
}

void fn_80189340(Obj80405360 *arg0);
void fn_80189340(Obj80405360 *arg0) {
    s32 fn_801C113C(void *);
    s32 fn_8019F8C0(void *);
    void *fn_80189F14(void *, s32, u32, s32);
    M2C_UNK fn_801BFED8(void *, s32);
    void fn_801CBE8C(void *);
    s32 fn_800B065C(s32);
    s32 fn_80020690(s32, s32, s32);
    void fn_80354900(s64);
    void *fn_8000D760(s32);
    void *fn_800AF588(void *, void *, void *);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    void fn_800B43DC(void *, s32, void *);
    void fn_800B4614(void *, s32, void *);
    extern void *lbl_8056FFBC;
    extern void *lbl_80570010;
    void *a;
    void *p;
void *q;
    void *handle;
    u8 *table;
    s32 v;
    s32 r0;
    s32 r4v;

    arg0->f64 = fn_801C113C(arg0->f4C);
    table = (u8 *) M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), void **, 0x20);
    arg0->f68 = M2C_FIELD(table + ((Obj80406E20_f3D4 *)((Obj80406E20 *)arg0->f4C)->f3D4)->f84 * 0x17C, s32 *, 0) != 0;
    handle = (void *)((Obj80407188 *)((Obj80406E20 *)arg0->f4C)->f4BC)->f3C;
    p = fn_8000D760(0x7C);
    if (p != 0) {
        p = fn_800AF588(p, fn_800BE474(handle, 0), fn_800BE474(handle, 2));
    }
    ((Obj80406E20 *)arg0->f4C)->f228 = (s32)p;
    while (fn_800B065C(((Obj80406E20 *)arg0->f4C)->f228) == 0) {
        fn_80354900((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    q = (void *) fn_8001BB14(0x3C);
    if (q != 0) {
        q = fn_8001E1F0(q, fn_800BE474(handle, 1));
    }
    ((Obj80406E20 *)arg0->f4C)->f234 = (s32)q;
    fn_8001FB40(((Obj80406E20 *)arg0->f4C)->f234, (s32) fn_800BE474(handle, 3), 0);
    while (fn_80020690(((Obj80406E20 *)arg0->f4C)->f234, (s32) fn_800BE474(handle, 1), 0) == 0) {
        fn_80354900((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    fn_800B43DC(((Obj80406808 *)arg0->f4C)->f21C, 8, (void *)((Obj80406E20 *)arg0->f4C)->f228);
    fn_800B4614(((Obj80406808 *)arg0->f4C)->f21C, 8, (void *)((Obj80406E20 *)arg0->f4C)->f234);
    if ((((Obj80406808 *)arg0->f4C)->fAC & 0x20) == 0) {
        if (M2C_FIELD(lbl_8056FFBC, void **, 0x50) == 0) {
            v = 0;
        } else {
            v = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1F4);
        }
        ((Obj80406808 *)arg0->f4C)->fA0 += v;
        fn_801BFED8(arg0->f4C, 0);
    }
    fn_801CBE8C(arg0->f4C);
    if (lbl_80570010 != 0) {
        M2C_FIELD(lbl_80570010, u32 *, 0x58) |= 2;
    }
#pragma cplusplus on
((ActorVt *)arg0->f4C)->v18(0x49);
#pragma cplusplus reset
    v = fn_8019F8C0((u8 *) arg0 + 0x34);
    r0 = ((Obj80406E20_f3D4 *)((Obj80406E20 *)arg0->f4C)->f3D4)->f80;
    r4v = ((Obj80406E20_f3D4 *)((Obj80406E20 *)arg0->f4C)->f3D4)->f84;
    if (v == 4) {
        if (r0 == 3 && r4v == 4) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        } else if (r0 == 4 && r4v == 3) {
            arg0->f70 = -1;
        }
    } else if (v == 8) {
        if (r0 == 0 && r4v == 1) {
            arg0->f70 = 0;
        } else if (r0 == 1 && r4v == 0) {
            arg0->f78 = 0;
        }
    } else if (v == 18) {
        if (r0 == 0 && r4v == 2) {
            arg0->f70 = -1;
        } else if (r0 == 1 && r4v == 2) {
            arg0->f70 = -1;
        } else if (r0 == 2 && r4v == 0) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        } else if (r0 == 2 && r4v == 1) {
            arg0->f70 = 2;
            arg0->f78 = -1;
        } else if (r0 == 3 && r4v == 0) {
            arg0->f70 = -1;
        } else if (r0 == 3 && r4v == 1) {
            arg0->f70 = -1;
        }
        if (r4v == 3) {
            arg0->f88 = 1;
        }
    } else if (v == 24) {
        if (r0 == 0 && r4v == 1) {
            arg0->f78 = -1;
        } else if (r0 == 1 && r4v == 0) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        } else if (r0 == 1 && r4v == 2) {
            arg0->f78 = -1;
        } else if (r0 == 2 && r4v == 1) {
            arg0->f70 = 1;
            arg0->f78 = -1;
        }
    }
    if ((((Obj80406808 *)arg0->f4C)->fAC & 0x20) == 0 && v == 6) {
        if ((r0 == 0 && r4v == 1) || (r0 == 1 && r4v == 0)) {
            arg0->f80 = (s32) fn_80189F14(arg0, 0x2718, 3, 0);
        } else if ((r0 == 1 && r4v == 5) || (r0 == 5 && r4v == 1)) {
            arg0->f80 = (s32) fn_80189F14(arg0, 0x2718, 4, 0);
        } else if ((r0 == 2 && r4v == 3) || (r0 == 3 && r4v == 2)) {
            arg0->f80 = (s32) fn_80189F14(arg0, 0x2718, 0, 0);
        } else if ((r0 == 3 && r4v == 4) || (r0 == 4 && r4v == 3)) {
            arg0->f80 = (s32) fn_80189F14(arg0, 0x2718, 1, 0);
        } else if (M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x240) == 0) {
            if ((r0 == 0 && r4v == 2) || (r0 == 2 && r4v == 0) ) {
                arg0->f80 = (s32) fn_80189F14(arg0, 0xBBC, 5, 0);
            } else if ((r0 == 1 && r4v == 3) || (r0 == 3 && r4v == 1)) {
arg0->f80=(s32)fn_80189F14(arg0,0xBBC,5,0);
}
        }
    }
}

#pragma cplusplus on
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void fn_80189900(Obj80405360 *arg0) {
void *fn_801B3780(void*,s32,s32,s32,s32);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
void fn_801B4074(void*,s32,s32,s32);
void fn_8019FC44(s32,s32,f32);
void fn_801C410C(void*,s32,s32,s32);
extern s32 lbl_805738F8;
extern const f32 lbl_80573320;
u8 mtx[0x30];
void *obj,*data,*created,*camera,*actor;
s32 kind,idx,v;
f32 value;
if(arg0->f70<0)fn_8019FC44(lbl_805738F8,1,lbl_80573320);
else {
if(!arg0->f88){
Actor_SetRotFrom(arg0->f4C,(u8 *)((Obj80406E20 *)arg0->f4C)->f3D4+0x10);
Actor_SetPosFrom(arg0->f4C,(u8 *)((Obj80406E20 *)arg0->f4C)->f3D4+0x40);
}
if(!arg0->f64){arg0->f6C=0x39;kind=0x12;}
else {arg0->f6C=0x3B;kind=0x14;}
created=fn_801B3780(arg0->f4C,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),kind,arg0->f6C,1);
if(created){
idx=((Obj80406E20_f3D4 *)((Obj80406E20 *)arg0->f4C)->f3D4)->f88;
if(idx>=0)((TrackObj*)((u8*)created+0x14))->v03(idx,1);
((S801B3040 *)created)->f110 = 0x2328;
obj=arg0->f4C;fn_801C8D28(obj);
data=(void *)((Obj80406E20 *)arg0->f4C)->f3D4;
fn_8039EA48((s32)mtx,(s32)obj+0x150,((Obj80406E20_f3D4 *)data)->f60,((Obj80406E20_f3D4 *)data)->f64,((Obj80406E20_f3D4 *)data)->f68);
fn_8039E270((u8*)created+0x114,(s32)mtx);
((S801B3040 *)created)->fE8|=2;
}
fn_801B1148((s32)arg0->f4C,arg0->f6C,0,arg0->f70);
v=((Obj80406E20_f3D4 *)((Obj80406E20 *)arg0->f4C)->f3D4)->f90;
if(v>=0)fn_801B4074(arg0->f4C,arg0->f6C,v,1);
if(!(arg0->f48&0x11))Actor_v44(arg0->f4C,0x17,1,-1);
if(!(arg0->f48&0x101))fn_801C19C8(arg0->f4C,0x12);
}
fn_801B417C(arg0->f4C,0x29CC);
if(arg0->f64!=arg0->f68 && !arg0->f88){
camera=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
actor=arg0->f4C;
fn_801C410C(camera,((Obj80406808 *)actor)->f90,((Obj80406E20_f3D4 *)((Obj80406E20 *)actor)->f3D4)->f84,0);
camera=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
((Obj80406FD8 *)camera)->f4|=4;
}
if(!(((Obj80406808 *)arg0->f4C)->fAC&0x20)){
value=lbl_80573320;
camera=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
((Obj80406FD8 *)camera)->f64=value;
}
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801BE14C(void *, s32, f32);
extern "C" void fn_80189BD0(Obj80405360 *arg0) {
    extern const f32 lbl_80573334;

    fn_801BE14C(arg0->f4C, 0x17, lbl_80573334);
    if (arg0->f64 == 1) {
        ((ActorVt *)arg0->f4C)->v45(0x17);
    }
    Actor_fn_801B3A84(arg0->f4C, arg0->f6C);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void fn_80189C38(Obj80405360 *arg0) {
struct Sub14Vt { u8 pad[4]; virtual void v00()=0; virtual void v01()=0; virtual void v02()=0; virtual void v03(s32,s32)=0; };
void fn_8019C7D0(void *, s32, s32);
s32 fn_801A62EC(void *, void *);
M2C_UNK fn_801BE754(s32);
void *fn_801B3780(void *,s32,s32,s32,s32);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);
void fn_801B4074(void *, s32, s32, s32);
void fn_801B417C(void *, s32);
void fn_8019FC44(s32, s32, f32);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
extern const s32 lbl_805738F0;
extern const f32 lbl_80573320;
extern const f32 lbl_80573338;
u8 mtx[0x30];
void *obj;
void *data;
void *created;
s32 kind;
s32 v;
s32 idx;
fn_8019C7D0(lbl_8056FF88,((Obj80406E20_f3D4 *)((Obj80406E20 *)arg0->f4C)->f3D4)->f84,0);
fn_801A62EC(arg0->f4C,(void *)((Obj80406E20 *)arg0->f4C)->f3D4);
if(((Obj80406808 *)arg0->f4C)->fAC&0x100) fn_801BE754((s32)arg0->f4C);
else fn_801C16CC((ActorVt *)arg0->f4C,((Obj80406E20_f3D4 *)((Obj80406E20 *)arg0->f4C)->f3D4)->f84);
Actor_SetRotFrom(arg0->f4C,(u8 *)((Obj80406E20 *)arg0->f4C)->f3D4+0x20);
Actor_SetPosFrom(arg0->f4C,(u8 *)((Obj80406E20 *)arg0->f4C)->f3D4+0x50);
fn_801CBE8C(arg0->f4C);
if(arg0->f78<0) {
fn_8019FC44(lbl_805738F0,1,lbl_80573338);
return;
}
if(arg0->f68==0) { arg0->f74=0x3A; kind=0x13; }
else { arg0->f74=0x3C; kind=0x15; }
created=fn_801B3780(arg0->f4C,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),kind,arg0->f74,1);
if(created) {
idx=((Obj80406E20_f3D4 *)((Obj80406E20 *)arg0->f4C)->f3D4)->f8C;
if(idx>=0) ((Sub14Vt*)((u8*)created+0x14))->v03(idx,1);
((S801B3040 *)created)->f110 = 0x2328;
obj=arg0->f4C;
fn_801C8D28(obj);
data=(void *)((Obj80406E20 *)arg0->f4C)->f3D4;
fn_8039EA48((s32)mtx,(s32)obj+0x150,((Obj80406E20_f3D4 *)data)->f70,((Obj80406E20_f3D4 *)data)->f74,((Obj80406E20_f3D4 *)data)->f78);
fn_8039E270((u8*)created+0x114,(s32)mtx);
((S801B3040 *)created)->fE8|=2;
}
fn_801B1148((s32)arg0->f4C,arg0->f74,0,arg0->f78);
v=((Obj80406E20_f3D4 *)((Obj80406E20 *)arg0->f4C)->f3D4)->f94;
if(v>=0) fn_801B4074(arg0->f4C,arg0->f74,v,1);
if(!(arg0->f48&0x11)) Actor_v44(arg0->f4C,0x18,1,-1);
if(!(arg0->f48&0x101)) fn_801C19C8(arg0->f4C,0x13);
fn_801B417C(arg0->f4C,0x29CC);
fn_8019FC44(lbl_805738F0,1,lbl_80573320);
}
#pragma global_optimizer reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80189EBC(Obj80405360 *arg0) {
    if (arg0->f68 == 1) {
        ((ActorVt *)arg0->f4C)->v45(0x18);
    }
    Actor_fn_801B3A84(arg0->f4C, arg0->f74);
}

extern "C" void *fn_80189F14(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    extern void *lbl_8056FFBC;
    void **p;
    void *e;
    u32 i;

    p = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    for (i = 0; i < M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4); i++, p++) {
        e = *p;
        if (arg1 == M2C_FIELD(e, s32 *, 0x94) && arg2 == M2C_FIELD(e, u32 *, 0x454)) {
            if (arg3 != 0) {
                arg3--;
            } else {
                return e;
            }
        }
    }
    return NULL;
}

#pragma cplusplus reset

M2C_UNK fn_80189F6C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if ((void *) arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824((void *) arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_80189FD8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80189F6C(s32, s32);
    fn_80189F6C(arg0 - 0x34, arg1);
}

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
extern "C" void fn_801BE378(void *arg0);

#pragma cplusplus reset

M2C_UNK fn_801BE204();

static void fn_80197728(Obj80405360 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);

const char lbl_803C2BB0[];

Ret801C3E70 fn_801C3E70(void *);

s32 fn_801A62EC(void *__restrict arg0, void *__restrict arg1);

s32 fn_801A672C(void *arg0);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" void fn_801B4074(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801BE1A8(void *arg0, s32 arg1, f32 farg0, f32 farg1);

extern "C" void fn_801BE6E0(ActorVt *arg0);

extern "C" void fn_801BE754(ActorVt *arg0);

extern "C" void fn_801BE980(void *arg0);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

void fn_801C2F74(void *arg0);

#pragma cplusplus off

void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801C4220(void *arg0);

void fn_801CAC58(void *arg0);

/* data (moved from auto_data/data_8040530C.c) */

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
void *lbl_80405360[22] = {
    0, 0, &fn_80189F6C, &fn_80188C68,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801892E8,
    &fn_803ABC74, &fn_80189314, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80188A04, 0, 0,
    &fn_80189FD8, &fn_8019A3D0, &fn_800F0240, &fn_80188B44,
    &fn_800F02DC, 0
};

/* data (moved from auto_data/sdata2_805732F0.c) */
const f32 lbl_80573320 = 0.0f;
const f32 lbl_80573324 = 55.0f;
const f32 lbl_80573328 = 0.33333334f;
const f32 lbl_8057332C = 145.0f;
const f32 lbl_80573330 = 120.0f;
const f32 lbl_80573334 = 1.0f;
const f32 lbl_80573338 = 10.0f;
