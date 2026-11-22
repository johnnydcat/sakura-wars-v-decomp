/* Functions from 0x801978CC to 0x80198840, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406E20.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_ResetMove_801978CC_f4C: object pointed to by S_Actor_ResetMove_801978CC.f4C (pointee struct, s52) */
#define S_Actor_ResetMove_801978CC_f4C_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    s32 fF4;
typedef struct S_Actor_ResetMove_801978CC_f4C { S_Actor_ResetMove_801978CC_f4C_MEMBERS } S_Actor_ResetMove_801978CC_f4C;
/* S_Actor_ResetMove_801978CC: first parameter of Actor_ResetMove */
#define S_Actor_ResetMove_801978CC_MEMBERS \
    u8 p0[0x4C]; \
    struct S_Actor_ResetMove_801978CC_f4C *f4C;
typedef struct S_Actor_ResetMove_801978CC { S_Actor_ResetMove_801978CC_MEMBERS } S_Actor_ResetMove_801978CC;
/* S_Actor_SetPosFrom_801978CC: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_801978CC_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_801978CC { S_Actor_SetPosFrom_801978CC_MEMBERS } S_Actor_SetPosFrom_801978CC;
/* S80198684: first parameter of fn_80198684 */
#define S80198684_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S80198684 { S80198684_MEMBERS } S80198684;

#define SWCALL_801C9A28 fn_801C9A28

void fn_801B3040(void *, s32, s32);

s32 fn_8019F284(void *, s32);

void fn_801B3630(void *, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

s32 fn_801C128C(void *);

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

s32 *fn_801C116C(void *);

s32 fn_80188764(void);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

void *fn_801B4334(void *, s32);
void *fn_801B437C(void *);

static inline void Actor_ResetMove(void *arg0) {
    S_Actor_ResetMove_801978CC_f4C *actor = ((S_Actor_ResetMove_801978CC *)arg0)->f4C;

    actor->fEC = 0;
    actor->fF4 = 0;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}

#pragma cplusplus on

extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" void fn_8039E2A8(s32,s32,void *);

extern "C" void fn_801C02F0(void *,s32);

struct ReadyActor {
    u8 pad[0x10];
virtual void v01(); virtual void v02(); virtual void v03();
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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_801978CC *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801978CC *actor, const void *src) {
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

extern "C" s32 fn_80381544(f32);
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

void fn_801BE33C();

s32 fn_801887C4(void);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204();

extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_800F252C(s32);
void fn_80197A08(Obj80406F80 *arg0);
void *fn_80197A58(void *arg0);
void fn_80197B48(void *arg0);
void fn_8019862C(void *arg0);
void fn_80198658(s32 arg0);
void fn_80198838(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405BC8[22] = {
    0, 0, &fn_800F252C, &fn_80197B48,
    &fn_803ABC64, &fn_8019862C, &fn_803ABC6C, &fn_80198658,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80197A08, 0, 0,
    &fn_80198838, &fn_8019A3D0, &fn_800F0240, &fn_80197A58,
    &fn_800F02DC, 0
};  /* 0x80405BC8 size 0x58 */

#pragma cplusplus on
typedef void *Arg80198684;
extern "C" void fn_80198684(S80198684 *, Arg80198684, void *, s32);
extern "C" void *fn_801978CC(Obj80405BC8 *arg0) {
M2C_UNK fn_801B1148(s32,s32,s32,s32);
void fn_801C02F0(void *,s32);
void fn_801B3630(void *,s32);

extern s32 lbl_8056FF50;
void *p;
void *obj;
fn_801BE204(arg0);
arg0->f10=lbl_80405BC8;
arg0->f34=&lbl_80405BC8[14];
arg0->f0 = 0x45564F4D;
lbl_8056FF50=(s32)arg0;
arg0->f60=0;
Actor_fn_801B3A84(arg0->f4C,10);
Actor_fn_801B3A84(arg0->f4C,12);
fn_801B1148((s32)arg0->f4C,10,0,-1);
p=arg0->f4C;
((Obj80406E20 *)p)->fB0|=0x08000000;
p=arg0->f4C;
if(((Obj80406E20 *)p)->f3FC==24) ((Obj80406E20 *)p)->fB0&=~0x10000000;
else fn_801C02F0(p,5);
obj=fn_801B4334(arg0->f4C,10);
if(obj) fn_801B3630(obj,(s32)fn_80198684);
if(Actor_fn_801C113C_Is1(arg0->f4C) && !(arg0->f48&0x11))
((ActorVt *)arg0->f4C)->v44(3,1,-1);
((ActorVt *)arg0->f4C)->v18(0x29);
return arg0;
}
#pragma cplusplus reset

void fn_80197A08(Obj80406F80 *arg0) {
    M2C_UNK fn_801B39C0(s32, s32);
    extern s32 lbl_8056FF50;

    lbl_8056FF50 = 0;
    fn_801B39C0((s32)arg0->f4C, 0xA);
    fn_801B39C0((s32)arg0->f4C, 0xC);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void *fn_80197A58(void *arg0) {
    
    void *temp_r3;
    f32 temp_f31;

    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(3);
    fn_801B43D8(M2C_FIELD(arg0, void **, 0x4C), 0xC8);
    fn_801B43D8(M2C_FIELD(arg0, void **, 0x4C), 0xD2);
    if (Actor_fn_801C113C_Is1(M2C_FIELD(arg0, void **, 0x4C)) && isUnset(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94))) {
        temp_r3 = fn_801B4334(M2C_FIELD(arg0, void **, 0x4C), 0xA);
        temp_f31 = 20.0f;
        while (temp_r3 != 0) {
            M2C_FIELD(temp_r3, f32 *, 0x100) = temp_f31 + M2C_FIELD(temp_r3, f32 *, 0xF8);
            temp_r3 = fn_801B437C(M2C_FIELD(arg0, void **, 0x4C));
        }
    }
    Actor_ResetMove(arg0);
    return temp_r3;
}

extern "C" void fn_80197B48(void *arg0) {

    extern void *lbl_8056FFC8;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF40;
    
    f32 fn_80377728(void*,void*);
    s32 fn_801C8C84(void*,s32);
    M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
    s32 fn_801CAD48(s32,struct V4*,s32,s32,s32);
    s32 fn_801C9A28(void*,void*,void*);
    s32 fn_801CA56C(void*,struct V4*,struct Quat*);
    s32 fn_801BF10C(void*);
    void fn_801C92AC(void*,void*);
    void *cfg;
    ActorVt *self;
    s32 pressed;
    f32 speed,distance;
    M2C_UNK fn_803A1018(f32*,void*,void*);
    M2C_UNK fn_8039E9C0(s32,s32,s32);
    M2C_UNK fn_8039E414(void*,void*);
    M2C_UNK fn_8039E750(void*,void*,void*);
    f32 fn_8039DF18(f32);
    s32 fn_8039E0C4(f32,f32);
    
    extern const struct Quat lbl_803C4928;
    f32 matrix[12],matrix2[12];
    struct V4 direction,pos,next,cross,axis,local,axis2,local2;
    struct V4 tScale,tSub,tAdd,tDelta,tNeg,tNeg2;
    s32 mode,yaw,pitch,roll;
    void *item;
    void *a;
    self = (ActorVt *)arg0;
    fn_803ABC60();
    if (M2C_FIELD(self, u32 *, 0x48) & 3) return;
    a = M2C_FIELD(self, void **, 0x4C);
    if (!(M2C_FIELD(a, u32 *, 0xA8) & 1)) return;
    if (!((((SelectVt*)a)->v27() && (fn_801C128C(M2C_FIELD(self, void **, 0x4C)) || fn_801887C4()))
          || (M2C_FIELD(M2C_FIELD(self, void **, 0x4C), u32 *, 0xAC) & 0x400))) {
        fn_801BFC14((s32)M2C_FIELD(self, void **, 0x4C));
        return;
    }
#define ACT M2C_FIELD(self, void **, 0x4C)
#define F(p,o) M2C_FIELD(p,f32*,o)
#define P(p,o) ((u8*)(p)+(o))
#define DT (((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?0.0f:F(lbl_8056FFC8,0x50))
    cfg = M2C_FIELD(ACT,void**,0x238);
    s32 active=1; s32 running=0; s32 positive;
    if (!fn_801C128C(ACT)) {
        if(F(lbl_8056FFBC,0x30A4)>F(M2C_FIELD(lbl_8056FFBC,void**,0x50),0xB84)) running=1;
        F(ACT,0x1C4)=F(lbl_8056FFBC,0x30A4);
        F(ACT,0x1CC)=F(lbl_8056FFBC,0x30A4);
        if(M2C_FIELD(ACT,s32*,0x1B4)==10) speed=F(cfg,0x2DC); else speed=F(cfg,0x2E0);
        tScale=V4_Scale((struct V4*)P(lbl_8056FFBC,0x30AC),speed*DT); V4_CopyFloats(&direction,&tScale);
    } else {
        if(!lbl_8056FF40 || !fn_80188764()) pressed=0; else pressed=((u64)M2C_FIELD(lbl_8056FF40,u32*,0x7C)&0x200020ULL)!=0;
        if(pressed){
            running=1; speed=F(M2C_FIELD(lbl_8056FFBC,void**,0x50),0x1D0);
        } else speed=1.0f;
        F(ACT,0x1C4)=speed; F(ACT,0x1CC)=speed;
        distance=fn_80377728(P(ACT,0x474),P(ACT,0xBC));
        speed=F(cfg,0x2DC)*speed;
        if(speed>distance){
            if(fn_801C8C84(M2C_FIELD(ACT,void**,0x468),(s32)&next)){
                a=ACT;F(a,0x474)=next.x;F(a,0x478)=next.y;F(a,0x47C)=next.z;F(a,0x480)=next.w;
                fn_80377728(P(ACT,0x474),P(ACT,0xBC));
            }else{speed=speed<distance?speed:distance;active=0;}
        }
        speed*=DT;
        tSub=V4_Sub((struct V4*)P(ACT,0x474),P(ACT,0xBC)); V4_CopyFloats(&direction,&tSub);
        fn_803A1100((struct Quat*)&direction,(struct Quat*)&direction);
        direction.x*=speed; direction.y*=speed; direction.z*=speed;
    }
    tAdd=V4_Add((struct V4*)P(ACT,0xBC),&direction); V4_CopyFloats(&pos,&tAdd);
    fn_801CAD48((s32)ACT,&pos,(s32)ACT+0x444,(s32)ACT+0x434,(s32)ACT+0x404);
    if(!fn_801C128C(ACT) && *fn_801C116C(ACT)==0 && F(lbl_8056FFBC,0x30A4)>=F(M2C_FIELD(lbl_8056FFBC,void**,0x50),0xB88)){
        if((M2C_FIELD(ACT,u32*,0x58)&1) && SWCALL_801C9A28(ACT,&pos,&direction)){
            ((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(self,8,0,0,0,0.0f);return;
        }
        if((M2C_FIELD(ACT,u32*,0x58)&2) && fn_801CA56C(ACT,&pos,(struct Quat*)&direction)){
            ((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(self,8,0,1,0,0.0f);return;
        }
    }
    if(*fn_801C116C(ACT)==0){
        a=ACT; f32 z=pos.z-F(a,0xC4),x=pos.x-F(a,0xBC); F(a,0x3BC)=x;F(a,0x3C0)=0.0f;F(a,0x3C4)=z;F(a,0x3C8)=1.0f;
    }else{
        struct V4 *dst;
        tDelta=V4_Sub(&pos,P(ACT,0xBC));
        dst=(struct V4*)P(ACT,0x3BC); dst->x=tDelta.x; dst->y=tDelta.y; dst->z=tDelta.z; dst->w=tDelta.w;
    }
    if(fn_801C128C(ACT) && !((s32(*)(void*,void*))fn_801BF10C)(ACT,&pos)) M2C_FIELD(self,u32*,4)|=0x08000000;
    fn_801C92AC(ACT,(struct V4*)P(ACT,0x3BC));

#define I(p,o) M2C_FIELD(p,s32*,o)
#define U(p,o) M2C_FIELD(p,u32*,o)
#define DIRTY(p) U(p,0xA4)|=0x02000000; U(p,0xB0)|=0x40;
    mode=*fn_801C116C(ACT);
    if(mode==0){
        positive=I(ACT,0xF4); yaw=fn_8039E0C4(direction.x,direction.z);
        a=ACT;I(a,0xF0)=yaw;I(a,0xF4)=positive;DIRTY(a)
    }else if(mode==1 || fn_801C128C(ACT)){
        fn_803A1018((f32*)&cross,&direction,P(ACT,0x434));
        if(fn_8039DF18(cross.y)<0.001f) yaw=I(ACT,0xF0);
        else{
            positive=cross.y>=0.0f;
            fn_803A1018((f32*)&axis,P(ACT,0x434),(void*)&lbl_803C4928);
            if(!positive) {tNeg=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&tNeg);}
            yaw=fn_8039E0C4(axis.x,axis.z);
        }
        fn_8039E28C((s32)matrix);fn_8039E9C0((s32)matrix,(s32)matrix,yaw);fn_8039E414(matrix,matrix);
        fn_8039E750(&local,matrix,&direction);fn_803A1100((struct Quat*)&local,(struct Quat*)&local);
        cfg=M2C_FIELD(ACT,void**,0x238);
        if(mode==1){
            pitch=fn_80381544(182.04445f*(local.y*-F(cfg,0x2E4)));
            roll=fn_80381544(182.04445f*((local.z*F(cfg,0x2E8))*(positive?-1.0f:1.0f)));
        }else{pitch=fn_80381544(182.04445f*(local.z*F(cfg,0x2E4)));roll=0;}
        a=ACT;I(a,0xEC)=pitch;I(a,0xF0)=yaw;I(a,0xF4)=roll;M2C_FIELD(a,void**,0xF8)=self;DIRTY(a)
    }else if(mode==2){
        axis2=*(struct V4*)P(fn_801C116C(ACT),0x80);
        if(I(fn_801C116C(ACT),0x100)){tNeg2=V4_NegateXYZ(&axis2);V4_CopyFloats(&axis2,&tNeg2);}
        s32 axisYaw=fn_8039E0C4(axis2.x,axis2.z);
        fn_8039E28C((s32)matrix2);fn_8039E9C0((s32)matrix2,(s32)matrix2,axisYaw);fn_8039E414(matrix2,matrix2);
        fn_8039E750(&local2,matrix2,&direction);fn_803A1100((struct Quat*)&local2,(struct Quat*)&local2);
        pitch=fn_80381544(182.04445f*(local2.y*-F(M2C_FIELD(ACT,void**,0x238),0x2E4)));
        a=ACT;I(a,0xEC)=pitch;I(a,0xF0)=axisYaw;I(a,0xF4)=0;DIRTY(a)
    }
    if(*fn_801C116C(ACT)==0 && !(U(ACT,0xB0)&0x10000000)){
        if(running){
            void *actor;
            if(!I(self,0x60)){
                ((ActorVt*)ACT)->v18(0x2B);
            }
            actor=ACT;
            I(self,0x60)=1;
            if(I(actor,0x1B4)!=fn_801B2D10(actor,12)){
                fn_801B1148((s32)actor,12,0,-1);
                U(ACT,0xB0)|=0x08000000;fn_801C02F0(ACT,5);
                item=fn_801B4334(ACT,12);
                for(;item;item=fn_801B437C(ACT)){fn_801B3630(item,(s32)fn_80198684);}
                fn_801B43D8(ACT,200);
                if(!(U(self,0x48)&0x11))((ActorVt*)ACT)->v44(3,1,-1);
            }
        }else{
            if(I(self,0x60)){
                ((ActorVt*)ACT)->v18(0x2A);
            }
            I(self,0x60)=0;
            if(I(ACT,0x1B4)!=10){
                fn_801B1148((s32)ACT,10,0,-1);
                U(ACT,0xB0)|=0x08000000;fn_801C02F0(ACT,5);
                item=fn_801B4334(ACT,10);
                while(item){fn_801B3630(item,(s32)fn_80198684);item=fn_801B437C(ACT);}
                fn_801B43D8(ACT,210);
                ((ActorVt*)ACT)->v45(3);
            }
        }
    }
    a=ACT;DIRTY(a)
    if(!active) U(self,4)|=0x08000000;
#undef DIRTY
#undef I
#undef U

#undef ACT
#undef F
#undef P
#undef DT

}

extern "C" void fn_8019862C(void *arg0) {
 fn_803ABC68(arg0);
 if (arg0) return;
}

#pragma cplusplus reset

void fn_80198658(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_lifetimes off

void fn_80198684(S80198684 *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    M2C_UNK fn_8036AFF0(void *, void *, s32);
    M2C_UNK fn_8039E414(void *, void *);
    extern s32 lbl_8056FF50;
    void *mtx2;
    f32 sp8[12];
    void *entry;
    void *table;
    void *child;
    u32 index;
    s32 id;
    s32 type;
    Obj80406E20 *temp;

    mtx2 = arg2;

    temp = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->fF0);
    if (temp == NULL || (type = temp->f94) == 6 || type == 0xC356) {
        return;
    }
    id = M2C_FIELD(lbl_8056FF50, s32 *, 0x60) != 0 ? 0xD : 0xB;
    if (temp->f21C == NULL) {
        arg1 = NULL;
    } else {
        index = fn_801B2D10(temp, id);
        table = temp->f21C;
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 0xC;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) {
                arg1 = NULL;
            } else {
                arg1 = (void *) M2C_FIELD(entry, s32 *, 4);
            }
        } else {
            arg1 = NULL;
        }
    }
    child = (void *)temp->f1A8;
    if (child != NULL) {
        fn_8036AFF0(child, sp8, arg3);
        fn_8039E414(sp8, sp8);
        fn_8039E2A8((s32) sp8, (s32) sp8, mtx2);
    } else {
        fn_8039E28C((s32) sp8);
    }
    #pragma cplusplus on
    if (!(M2C_FIELD(lbl_8056FF50, u32 *, 0x48) & 0x11)) {
        ((ActorVt *) temp)->v44(2, 1, -1);
    }
    arg1 = fn_801B3700(temp, arg1, -1, 0);
    if (arg1 == NULL) {
        return;
    }
    fn_801B3040(arg1, temp->f90, arg3);
    fn_8039E270((u8 *) arg1 + 0x114, (s32) sp8);
    ((S801B3040 *)arg1)->fE8 |= 3;
}
#pragma pop

void fn_80198838(s32 arg0) {
    M2C_UNK fn_800F252C(s32);
    fn_800F252C(arg0 - 0x34);
}

const char lbl_803C2BB0[];

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" void fn_801B39C0(void *arg0, s32 arg1);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

s32 fn_801BF10C(void *arg0);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

s32 fn_801C8C84(void *arg0, s32 arg1);

void fn_801C92AC(void *actor,void *movement);

s32 fn_801C9A28(void *actor, void *pointArg, void *dirArg);

s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

s32 lbl_8056FF50 = 0;
