/* Functions from 0x80192BB8 to 0x80193AF0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80192BB8: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_80192BB8_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80192BB8 { S_Actor_SetPosFrom_80192BB8_MEMBERS } S_Actor_SetPosFrom_80192BB8;
/* S_Actor_SetRotFrom_80192BB8: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_80192BB8_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_80192BB8 { S_Actor_SetRotFrom_80192BB8_MEMBERS } S_Actor_SetRotFrom_80192BB8;
/* S_UnitHpRatio_80192DD4_80192BB8: first parameter of UnitHpRatio_80192DD4 */
#define S_UnitHpRatio_80192DD4_80192BB8_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S_UnitHpRatio_80192DD4_80192BB8 { S_UnitHpRatio_80192DD4_80192BB8_MEMBERS } S_UnitHpRatio_80192DD4_80192BB8;
/* S_UnitSlotValue_80192DD4_80192BB8: first parameter of UnitSlotValue_80192DD4 */
#define S_UnitSlotValue_80192DD4_80192BB8_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_UnitSlotValue_80192DD4_80192BB8 { S_UnitSlotValue_80192DD4_80192BB8_MEMBERS } S_UnitSlotValue_80192DD4_80192BB8;
/* S80193834: first parameter of fn_80193834 */
#define S80193834_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S80193834 { S80193834_MEMBERS } S80193834;
/* S80193AB0: first parameter of fn_80193AB0 */
#define S80193AB0_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x4C]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC;
typedef struct S80193AB0 { S80193AB0_MEMBERS } S80193AB0;

typedef void Ret801C8D28;


typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);
s32 fn_801CCFB4(void *, u32);
void *fn_8037CF7C(s32, s32);
M2C_UNK fn_8037EDD0(s32, s32, s32);
void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);
void fn_801B3040(void *, s32, s32);
s32 fn_8019F208(void *, s32, s32);
s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3630(void *, s32);
s32 fn_801A2CF0(void *, s32, s32, f32);
void fn_801A2FA0(void *, s32);
void fn_80193AB0(void *);
void fn_80193834(S80193834 *, s32, s32, s32);
s32 fn_801C1A50(void *, s32);
s32 fn_801CC724(s32);
void fn_801A2270(s32);
void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);

void *fn_8001787C(s32);

f32 fn_80381560(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

struct Quat {
    s32 v[4];
};

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

void *fn_801B4334(void *, s32);
void *fn_801B437C(void *);

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E28C(s32);
extern "C" void fn_8039E338(void *,void *,void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_80192BB8 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_80192BB8 *actor, const void *src) {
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
    virtual void v21(); virtual void v22(); virtual v24(); virtual void v25(); virtual void v26(); virtual void v27();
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

void fn_801BE33C();

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

M2C_UNK fn_801BE204();

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void *fn_80192BB8(Obj80405854 *arg0) {
extern void *lbl_80405854[];
extern s32 lbl_8056FF48;
extern const f32 lbl_80573420;
void *obj;
ActorVt *child;
fn_801BE204(arg0);
M2C_FIELD(arg0,u8**,0x10)=(u8 *)lbl_80405854;
M2C_FIELD(arg0,u8**,0x34)=(u8 *)lbl_80405854+0x38;
arg0->f0=0x59525344;
M2C_FIELD(arg0,s32*,4)|=0x80000000;
lbl_8056FF48=(s32)arg0;
arg0->f60=0;
arg0->f64=0;
M2C_FIELD(arg0,s32*,0x68)=0;
arg0->f70=lbl_80573420;
M2C_FIELD(arg0,s32*,0x6C)=0;
fn_801B1148(M2C_FIELD(arg0,s32*,0x4C),2,0,-1);
Actor_fn_801B3A84(arg0->f4C,0x283C);
obj=arg0->f4C;
child=M2C_FIELD(obj,ActorVt**,0x468);
if(child!=0) { child->v11(); M2C_FIELD(obj,s32*,0x468)=0; }
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0x43);
return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_80192CA0(void *arg0) {
    void fn_80192CE0(void *);
    M2C_UNK fn_801BE2D0(void *);
    extern s32 lbl_8056FF48;

    fn_80192CE0(arg0);
    lbl_8056FF48 = 0;
    fn_801BE2D0(arg0);
}

void fn_80192CDC(void) {

}

#pragma cplusplus on

extern "C" M2C_UNK fn_8001169C(void *);
extern "C" void fn_80192CE0(void *arg0) {
    DelObj *owned;
    DelObj4 *owned4;
    ActorVt *child;

    Actor_fn_801B3A84(((Obj80405854 *)arg0)->f4C, 4);
    owned = M2C_FIELD(((Obj80405854 *)arg0)->f4C, DelObj **, 0x228);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(((Obj80405854 *)arg0)->f4C, void **, 0x228) = NULL;
    }
    owned4 = M2C_FIELD(((Obj80405854 *)arg0)->f4C, DelObj4 **, 0x234);
    if (owned4 != NULL) {
        delete owned4;
        M2C_FIELD(((Obj80405854 *)arg0)->f4C, void **, 0x234) = NULL;
    }
    if (((Obj80405854 *)arg0)->f68 != NULL) {
        fn_8037D0E8(((Obj80405854 *)arg0)->f68, 0);
        ((Obj80405854 *)arg0)->f68 = NULL;
    }
    if (((Obj80405854 *)arg0)->f6C != NULL) {
        fn_8001169C(((Obj80405854 *)arg0)->f6C);
        ((Obj80405854 *)arg0)->f6C = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x64);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
}

extern "C" void fn_801BE51C(void *);
static inline f32 UnitHpRatio_80192DD4(void *p) {
    extern const f32 lbl_80573420;
    extern const f32 lbl_8057342C;
    f32 r;
    f32 d;
    s32 t;
    if (((S_UnitHpRatio_80192DD4_80192BB8 *)p)->f6C <= 0) {
        r = lbl_80573420;
    } else {
        t = ((S_UnitHpRatio_80192DD4_80192BB8 *)p)->f6E;
        d = fn_80381560(((S_UnitHpRatio_80192DD4_80192BB8 *)p)->f6C);
        r = fn_80381560(t) / d;
        if (r > lbl_8057342C) {
            r = lbl_8057342C;
        }
        if (r < lbl_80573420) {
            r = lbl_80573420;
        }
    }
    return r;
}
static inline s32 UnitSlotValue_80192DD4(void *unit) {
    u32 i;
    void *tbl;
    u8 *ent;
    if (((S_UnitSlotValue_80192DD4_80192BB8 *)unit)->f21C == 0) {
        return 0;
    }
    i = fn_801B2D10(unit, 4);
    tbl = ((S_UnitSlotValue_80192DD4_80192BB8 *)unit)->f21C;
    ent = i >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8) ? 0 : M2C_FIELD(tbl, u8 **, 0x1C) + i * 0xC;
    if (ent != 0) {
        return M2C_FIELD(ent, u8 *, 9) == 0 ? 0 : M2C_FIELD(ent, s32 *, 4);
    }
    return 0;
}

static inline void UnitPlayBgm_80192DD4(s32 *pos) {
    if ((lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0) != 0) {
        fn_801A2CF0(lbl_8056FF88 != 0 ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0xA8) : 0, pos[0], 0, ((f32 *)pos)[1]);
    }
}

extern "C" void fn_80192DD4(void *arg0) {
    extern s32 lbl_8056FF6C;
    extern const char lbl_803C24A0[];
    extern const f32 lbl_80573420;
    extern const f32 lbl_80573424;
    extern const f32 lbl_80573428;
    extern const f32 lbl_8057342C;
    extern const f32 lbl_80573430;
    u8 mtx[0x30];
    struct Quat q;
    void *p;
    void *e;
    void *a;
    s32 v;
    s32 k;
    s32 kind;
    s32 t;
    s32 res;
    void *m;
    void *tmp;
    f32 r;
    f32 snd;
    s32 *position;
    BOOL cond;
    s32 flag;
    s32 obj3c;
    s32 idx;

    fn_803ABC60();
    if (M2C_FIELD(arg0, u32 *, 0x48) & 3) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x60);
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    if (v == 4) goto c4;
    if (v == 5) goto c5;
    if (v == 6) goto c6;
    return;
c0:
    M2C_FIELD(arg0, s32 *, 0x60) = v + 1;
c1:
    p = (void *)fn_801CD344((Arg801CD344)M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x21C), 5);
    if (p == 0 || *(s8 *)p == 0) goto c3;
    e = fn_8001787C(0x58);
    if (e != 0) {
        e = fn_801CC8E8(e, arg0, lbl_803C24A0, (s32)p);
    }
    M2C_FIELD(arg0, void **, 0x64) = e;
    if (e == 0) {
        return;
    }
    fn_801CCE20(M2C_FIELD(arg0, void **, 0x64), fn_800116AC(), 0);
    M2C_FIELD(arg0, s32 *, 0x60)++;
c2:
    e = M2C_FIELD(arg0, void **, 0x64);
    if (M2C_FIELD(e, u32 *, 4) & 0x80000000) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x228) != 0 || M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x234) != 0) {
        t = M2C_FIELD(e, s32 *, 0x3C);
        if (fn_800B065C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x228)) == 0) {
            return;
        }
        if (fn_80020690(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x234), (s32)fn_800BE474((void *)t, 3), 0) == 0) {
            return;
        }
        fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 5, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x228));
        fn_800B4614(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 5, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x234));
        goto close2;
    }
    obj3c = M2C_FIELD(e, s32 *, 0x3C);
    res = fn_801CCFB4((void *)obj3c, 1);
    M2C_FIELD(arg0, void **, 0x68) = fn_8037CF7C(res, 0);
    fn_8037EDD0((s32)M2C_FIELD(arg0, void **, 0x68), obj3c, res);
    m = fn_8000D760(0x7C);
    if (m != 0) {
        tmp = fn_800BE474((void *)obj3c, 2);
        m = fn_800AF588(m, fn_800BE474(M2C_FIELD(arg0, void **, 0x68), 0), tmp);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x228) = m;
    m = (void *)fn_8001BB14(0x3C);
    if (m != 0) {
        m = fn_8001E1F0(m, fn_800BE474(M2C_FIELD(arg0, void **, 0x68), 1));
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x234) = m;
    fn_8001FB40(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x234), (s32)fn_800BE474((void *)obj3c, 3), 0);
    return;
close2:
    if (M2C_FIELD(arg0, void **, 0x64) != 0) {
        M2C_FIELD(arg0, Vt10Obj **, 0x64)->v0B();
        M2C_FIELD(arg0, void **, 0x64) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60)++;
c3:
    M2C_FIELD(arg0, s32 *, 0x60) = 3;
    e = (void *)fn_801C1A50(M2C_FIELD(arg0, void **, 0x4C), 0);
    M2C_FIELD(arg0, void **, 0x64) = e;
    if (e == 0) goto c5;
    M2C_FIELD(arg0, u32 *, 4) |= 2;
    M2C_FIELD(arg0, s32 *, 0x60)++;
c4:
    e = M2C_FIELD(arg0, void **, 0x64);
    if (M2C_FIELD(e, u32 *, 4) & 0x80000000) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(e, s32 *, 0x3C);
    M2C_FIELD(e, s32 *, 0x50) = 1;
    if (M2C_FIELD(arg0, void **, 0x64) != 0) {
        M2C_FIELD(arg0, Vt10Obj **, 0x64)->v0B();
        M2C_FIELD(arg0, void **, 0x64) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60)++;
c5:
    M2C_FIELD(arg0, s32 *, 0x60) = 5;
    M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_80573420;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 4, 0, -1);
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 9)) {
        flag = 0;
        if (UnitSlotValue_80192DD4(M2C_FIELD(arg0, void **, 0x4C)) == 0) {
            t = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
            if ((0x271D <= t && 0x271F >= t) || t == 0x2718) {
                kind = 0x1F;
                flag = 1;
            } else {
                kind = fn_801CC084(t) == 5 ? 0x1A : 0xB;
            }
            e = fn_801B3780(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x70), kind, 4, 0);
            if (e != 0) {
                a = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(a, u32 *, 0xAC) & 2) {
                    fn_8039E28C((s32)mtx);
                    q.v[1] = 0;
                    q.v[0] = 0;
                    q.v[2] = 0;
                    q.v[3] = 0;
                    ((f32 *)q.v)[1] = lbl_80573424;
                    fn_8039E338(mtx, mtx, &q);
                    fn_8039E270((u8 *)e + 0x114, (s32)mtx);
                    M2C_FIELD(e, u32 *, 0xE8) |= 2;
                } else if (M2C_FIELD(a, void **, 0x46C) != 0) {
                    a = M2C_FIELD(a, void **, 0x46C);
                }
                fn_801B3040(e, M2C_FIELD(a, s32 *, 0x90), -1);
                fn_801B3630(e, (s32)fn_80193834);
                M2C_FIELD(e, u32 *, 0xE8) |= 1;
            }
        } else {
            for (e = fn_801B4334(M2C_FIELD(arg0, void **, 0x4C), 4); e != 0; e = fn_801B437C(M2C_FIELD(arg0, void **, 0x4C))) {
                fn_801B3630(e, (s32)fn_80193834);
                M2C_FIELD(e, u32 *, 0xE8) |= 1;
            }
        }
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11)) {
            snd = lbl_80573420;
            k = -1;
            if (flag != 0) {
                k = 0x20;
            } else {
                t = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94));
                if ((u32)(t - 1) <= 1) goto s12;
                if (t == 0) goto s0;
                if (t == 3) goto s3;
                switch(t) { case 7: goto sdone; default: goto sdef; }
            s0:
                snd = lbl_80573428;
                k = 0x21;
                goto sdone;
            s12:
                if (*(s32 *)lbl_8056FF68 == 1 && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xAC) & 0x40)) goto sdone;
                snd = lbl_80573428;
                k = 0x1F;
                goto sdone;
            s3:
                t = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
                if (t == 0xBB8) goto sdone;
                if (fn_801CC724(t) == 5) {
                    k = 0x1F;
                } else {
                    k = 0x20;
                }
                goto sdone;
            sdef:
                k = 0x1F;
            }
        sdone:
            if (k >= 0) {
                fn_801A0C20(M2C_FIELD(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : 0, s32 *, 0x48), k, 0, 1, -1, snd);
            }
        }
    }
    p = (void *)fn_8019F208((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s32 *, 0x800), 0);
    a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238);
    if (p != 0 && a != 0) {
        r = UnitHpRatio_80192DD4(p);
        if (r >= lbl_80573430) {
            position = (s32 *)((u8 *)a + 0x5D4);
        } else {
            position = (s32 *)((u8 *)a + 0x5DC);
        }
        UnitPlayBgm_80192DD4(position);
    }
    M2C_FIELD(arg0, u32 *, 4) |= 1;
    M2C_FIELD(arg0, s32 *, 0x60)++;
    return;
c6:
    if ((M2C_FIELD(arg0, u32 *, 4) & 1) && fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), 4) == 0) {
        return;
    }
    p = (void *)fn_8019F208((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s32 *, 0x800), 0);
    a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238);
    if (p != 0 && a != 0) {
        r = UnitHpRatio_80192DD4(p);
        if (r >= lbl_80573430) {
            position = (s32 *)((u8 *)a + 0x5D4);
        } else {
            position = (s32 *)((u8 *)a + 0x5DC);
        }
        if ((lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0) != 0) {
            fn_801A2FA0(lbl_8056FF88 != 0 ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0xA8) : 0, position[0]);
        }
    }
    fn_80192CE0(arg0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xB0) &= ~0x4000;
    fn_80193AB0(M2C_FIELD(arg0, void **, 0x4C));
    t = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
    if (fn_801CC084(t) == 0 && t != 1) {
        fn_801A2270(t);
    }
    e = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x4C0));
    cond = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 3;
    if (cond) goto count;
    {
        void *unit = M2C_FIELD(arg0, void **, 0x4C);
        struct {bool value;} isKind = {false};
        if (fn_801CC084(M2C_FIELD(unit, s32 *, 0x94)) == 1 || fn_801CC084(M2C_FIELD(unit, s32 *, 0x94)) == 2) isKind.value = true;
        if (isKind.value) goto count;
    }
    cond = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 4;
    if (!cond) goto done6;
count:
    if (e != 0) {
        cond = fn_801CC084(M2C_FIELD(e, s32 *, 0x94)) == 0;
        if (cond) {
            t = M2C_FIELD(e, s32 *, 0x94);
            if (lbl_8056FF6C == 0) {
                idx = t * 16;
                ((s32 *)lbl_8056FF68)[idx]++;
            }
            if (lbl_8056FF6C == 0) {
                idx = t * 16 + 1;
                ((s32 *)lbl_8056FF68)[idx]++;
            }
            if (lbl_8056FF6C == 0) {
                idx = t * 16 + 2;
                ((s32 *)lbl_8056FF68)[idx]++;
            }
        }
    }
done6:
    fn_801BE51C(M2C_FIELD(arg0, void **, 0x4C));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 4) |= 0x08000000;
    M2C_FIELD(arg0, s32 *, 0x60)++;
}

#pragma cplusplus off
void fn_8019379C(s32 arg0);
#pragma cplusplus reset
void fn_8019379C(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }
#pragma cplusplus reset

void fn_801937C8(void *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573420;
    f32 v;
    void *p;

    fn_801BE340();
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) == 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80573420;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x70) + v;
    }
}

void fn_80193834(S80193834 *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_801C113C(void *);
s32 fn_8019F284(void *,s32);
s32 fn_801B2D10(void *,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
void fn_80193AB0(void *);
void fn_801CAC58(void *);
Ret801C8D28 fn_801C8D28(void *);
s32 fn_801A5D48(void *,void *,s32,s32,s32);
M2C_UNK fn_8001169C(void *);
s32 fn_801B2D98(void *,u32,s32);
void fn_8019FC44(s32,s32,f32);
extern s32 lbl_8056FF48;
extern s32 lbl_805738F4;
extern s32 lbl_805738F8;
extern const f32 lbl_80573420;
void *obj; void **cursor; u32 count,i; u32 index; void *table,*entry; s32 value;
obj=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->fF0);
if(obj) switch(arg2) {
case -1:
 if(!M2C_FIELD(obj,void**,0x21C)) value=0;
 else { index=fn_801B2D10(obj,5); table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry) { if(M2C_FIELD(entry,u8*,8)==0) value=0; else value=M2C_FIELD(entry,s32*,0); } else value=0;
 }
 if(value) {
 if(M2C_FIELD(lbl_8056FF48,u32*,4)&2) {
 fn_801A5D48(obj,M2C_FIELD(lbl_8056FF48,void**,0x6C),fn_801C113C(obj),1,6);
 fn_8001169C(M2C_FIELD(lbl_8056FF48,void**,0x6C));
 M2C_FIELD(lbl_8056FF48,s32*,0x6C)=0;
 }
 fn_801B1148((s32)obj,5,0,-1);
 } else {
 M2C_FIELD(obj,u32*,0xB0)|=0x4002;
 fn_80193AB0(obj);
 if(Actor_IsZero(obj)) {
 fn_801C8D28(obj);
 count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
 cursor=(void**)((u8*)lbl_8056FFBC+0x228);
 for(i=0;i<count;cursor++,i++) {
 void *other=*cursor;
 if(obj!=other && M2C_FIELD(other,u32*,0x4C8)==M2C_FIELD(obj,u32*,0x90)) fn_801CAC58(other);
 }
 }
 }
 M2C_FIELD(M2C_FIELD(obj,void**,0x1A8),s32*,0xC8)=0;
 break;
case 1: M2C_FIELD(obj,u32*,0xB0)|=0x20; break;
case 2: case 4:
 if(arg3>=0) { if(arg2==2 && M2C_FIELD(obj,void**,0x46C)) obj=M2C_FIELD(obj,void**,0x46C); fn_801B2D98(obj,arg3,1); } break;
case 3: case 5:
 if(arg3>=0) { if(arg2==3 && M2C_FIELD(obj,void**,0x46C)) obj=M2C_FIELD(obj,void**,0x46C); fn_801B2D98(obj,arg3,0); } break;
case 6: fn_8019FC44(lbl_805738F4,1,lbl_80573420); break;
case 7: fn_8019FC44(lbl_805738F8,1,lbl_80573420); break;
}
}

#pragma cplusplus on
extern "C" void fn_80193AB0(void *arg0) {
    ((S80193AB0 *)arg0)->fA4 &= 0xFEFFFFFF;
    ((S80193AB0 *)arg0)->fAC |= 1;
    if ((((S80193AB0 *)arg0)->f54 & 0x1000) == 0) {
        ((ActorVt *) arg0)->v49();
    }
}
#pragma cplusplus reset

void fn_80193AE8(s32 arg0) {
    M2C_UNK fn_800F0030(s32);
    fn_800F0030(arg0 - 0x34);
}

static void fn_80197728(Obj80405854 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);

const char lbl_803C2BB0[];


s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

void fn_801CAC58(void *arg0);

/* .sdata2 pool of this file (0x80573420-0x80573438), named: other units reference these labels */
#ifdef __cplusplus
extern "C" {
#endif
extern const f32 lbl_80573420 = 0.0f;
extern const f32 lbl_80573424 = 20.0f;
extern const f32 lbl_80573428 = 10.0f;
extern const f32 lbl_8057342C = 1.0f;
extern const f32 lbl_80573430 = 0.3f;
#ifdef __cplusplus
}
#endif

/* dm2-tail-begin */
/* .data tail 0x80405854-0x804058A8 (fn_80192BB8's vtable) */
#pragma cplusplus off
extern void fn_800F0240();
extern void fn_800F02DC();

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
M2C_UNK fn_800F0030(s32);  /* as declared above */
void *lbl_80405854[21] = {
    0, 0, &fn_800F0030, &fn_80192DD4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8019379C,
    &fn_803ABC74, &fn_801937C8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80192CA0, 0, 0,
    &fn_80193AE8, &fn_8019A3D0, &fn_800F0240, &fn_80192CDC,
    &fn_800F02DC
};  /* 0x80405854 size 0x54 */
/* dm2-tail-end */

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C24A0[16] = "def+SLG/UNIT";

s32 lbl_8056FF48 = 0;
