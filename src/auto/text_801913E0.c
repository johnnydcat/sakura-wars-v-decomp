/* Functions from 0x801913E0 to 0x80191708, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_ChildFinished_801913E0: first parameter of Actor_ChildFinished */
#define S_Actor_ChildFinished_801913E0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x48]; \
    s32 f50;
typedef struct S_Actor_ChildFinished_801913E0 { S_Actor_ChildFinished_801913E0_MEMBERS } S_Actor_ChildFinished_801913E0;
/* S_Actor_MarkStarted_801913E0: first parameter of Actor_MarkStarted */
#define S_Actor_MarkStarted_801913E0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_Actor_MarkStarted_801913E0 { S_Actor_MarkStarted_801913E0_MEMBERS } S_Actor_MarkStarted_801913E0;
/* S_Actor_SetPosFrom_801913E0: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801913E0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801913E0 { S_Actor_SetPosFrom_801913E0_MEMBERS } S_Actor_SetPosFrom_801913E0;
/* S_Actor_SetRotFrom_801913E0: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801913E0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801913E0 { S_Actor_SetRotFrom_801913E0_MEMBERS } S_Actor_SetRotFrom_801913E0;
/* S_fn_80197728_801913E0: first parameter of fn_80197728 */
#define S_fn_80197728_801913E0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801913E0 { S_fn_80197728_801913E0_MEMBERS } S_fn_80197728_801913E0;

static inline u32 CellFlags801C8958(const void *p) { return *(const u32 *)((const u8 *)p + 4); }

M2C_UNK fn_801B1148(s32, s32, s32, s32);

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);
void fn_80191700(s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

static inline BOOL Actor_ChildFinished(void *child) {
    BOOL result = FALSE;
    if (((S_Actor_ChildFinished_801913E0 *)child)->f50 == 0 || (((S_Actor_ChildFinished_801913E0 *)child)->f4 & 0x08000000)) result = TRUE;
    return result;
}
static inline void Actor_MarkStarted(void *p) {
    ((S_Actor_MarkStarted_801913E0 *)p)->f4 |= 0x20000000;
}

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

#pragma cplusplus on

extern "C" void fn_801C19C8(void *,s32);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801913E0 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801913E0 *actor, const void *src) {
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

extern "C" M2C_UNK fn_801C19FC(s32);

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

s32 fn_80188810(void);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_801BE204();
#pragma cplusplus on

extern "C" void *fn_801913E0(Obj80405648 *arg0) {
    extern void *lbl_80405648[];
    void *obj;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80405648);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_80405648) + 0x38;
    arg0->f0 = 0x4E544742;
    obj = fn_800A6B60();
    M2C_FIELD(obj, s32 *, 0x18) = (s32) (M2C_FIELD(obj, s32 *, 0x18) | 0x0EF08000);
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 7, 0, -1);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x3F);
    return arg0;
}
#pragma cplusplus reset

void fn_80191470(void *arg0) {
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    void *obj;

    obj = fn_800A6B60();
    M2C_FIELD(obj, s32 *, 0x18) = (s32) (M2C_FIELD(obj, s32 *, 0x18) & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void fn_801914B8(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0);
    fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x40);
}

extern "C" void fn_80191518(void *arg0) {
 s32 fn_80188810(void);
 s32 fn_801CC084(s32);

 s32 special;
 void *actor;
 s32 done;
 void *p;
 void *child;
 u32 flags;
 s32 ready;
 fn_803ABC60(arg0);
 if (!(M2C_FIELD(arg0,u32*,0x48)&3)) {
 if (!(CellFlags801C8958(arg0)&0x20000000)) {
 Actor_MarkStarted(arg0);
 if (Actor_fn_801C113C_Is1(M2C_FIELD(arg0,void**,0x4C))) {
 p=M2C_FIELD(arg0,void**,0x4C);
 M2C_FIELD(p,u32*,0xB0)|=0x08000000;
 }
 if (!(M2C_FIELD(arg0,u32*,0x48)&0x11)) Actor_v44(M2C_FIELD(arg0,void**,0x4C),0,1,-1);
 if (!(M2C_FIELD(arg0,u32*,0x48)&0x101)) fn_801C19C8(M2C_FIELD(arg0,void**,0x4C),0);
 }
 if (!(M2C_FIELD(arg0,u32*,0x48)&0x41)) {
 done=0;
 actor=M2C_FIELD(arg0,void**,0x4C);
 special=0;
 if(fn_801CC084(M2C_FIELD(actor,s32*,0x94))==1 || fn_801CC084(M2C_FIELD(actor,s32*,0x94))==2) special=1;
 if(special) done=1;
 else if(fn_80188810()) done=1;
 else {
 p=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(M2C_FIELD(p,void**,0x1A8),s32*,0x48)==0) flags=1;
 else flags=M2C_FIELD(p,u32*,0xB0)&0x80000000;
 if(flags && fn_801B3688(p,7)) {
 child=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x460);
 if(child) {
 if(Actor_ChildFinished(child)) goto finish;
 } else {
 finish: done=1;
 }
 }
 }
 if(done) fn_801BFC14(M2C_FIELD(arg0,s32*,0x4C));
 }
 }
}

#pragma cplusplus off

void fn_801916D4(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

#pragma cplusplus reset

void fn_80191700(s32 arg0) {
#pragma cplusplus reset
    M2C_UNK fn_800F40EC(s32);
    fn_800F40EC(arg0 - 0x34);
}

static void fn_80197728(S_fn_80197728_801913E0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

#pragma cplusplus off

/* data (moved from auto_data/data_804055EC.c) */
    M2C_UNK fn_800F40EC(s32);

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
void *lbl_80405648[22] = {
    0, 0, &fn_800F40EC, &fn_80191518,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801916D4,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80191470, 0, 0,
    &fn_80191700, &fn_8019A3D0, &fn_800F0240, &fn_801914B8,
    &fn_800F02DC, 0
};
