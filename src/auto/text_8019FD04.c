/* Functions from 0x8019FD04 to 0x801A0478, a part of text_8019FB7C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019FD04: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_8019FD04_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_8019FD04 { S_Actor_SetPosFrom_8019FD04_MEMBERS } S_Actor_SetPosFrom_8019FD04;
/* T_Obj804061C0_78: what Obj804061C0.f78 points to (struct conversion, step 5) */
#define T_Obj804061C0_78_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    u32 f3C; \
    s32 f40;
typedef struct T_Obj804061C0_78 { T_Obj804061C0_78_MEMBERS } T_Obj804061C0_78;
/* T_Obj804061C0_68: what Obj804061C0.f68 points to (struct conversion, step 5) */
#define T_Obj804061C0_68_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
typedef struct T_Obj804061C0_68 { T_Obj804061C0_68_MEMBERS } T_Obj804061C0_68;
/* Obj804061C0: vtable lbl_804061C0 (auto/text_8019FD04.c); ctor/dtor fn_8019FD64; alloc size 0x7C; base Obj803DFE00 */
#define Obj804061C0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    u32 f4C; \
    f32 f50; \
    s32 f54; \
    void *f58; \
    void *f5C; \
    s32 f60; \
    void *f64; \
    struct T_Obj804061C0_68 *f68; \
    void *f6C; \
    void *f70; \
    s32 f74; \
    struct T_Obj804061C0_78 *f78;
typedef struct Obj804061C0 { Obj804061C0_MEMBERS } Obj804061C0;

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *lbl_8056FF88;

void *fn_8001787C(s32);

#pragma cplusplus on
extern "C" void *fn_80095D1C(s32);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_8019FD04 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_8019FD04 *actor, const void *src) {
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

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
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

void * fn_80187CF0(void *arg0,void *arg1,void *arg2);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void * fn_8019A444(void *arg0, void *arg1, void *arg2);

s32 fn_8019AB38(void);

void fn_8019AD44(void);

void * fn_8019B438(void *arg0,void *arg1,void *arg2);

s32 fn_8019D96C(void);

void fn_8019DB58(void);

s32 fn_8019DFF8(void);

void * fn_8019E8AC(void *arg0);

M2C_UNK fn_8019FD04(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_8019FD64(void *, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_8056FFC8;
    extern const char lbl_803C2A58[];
    void *obj;

    obj = fn_8001787C(0x7C);
    if (obj != NULL) {
        obj = fn_8019FD64(obj, arg0);
    }
    lbl_8056FFC8 = obj;
    fn_8000ECA8(lbl_803C2A58);
    return (M2C_UNK) lbl_8056FFC8;
}

void * fn_8019FD64(void *arg0, s32 arg1);

void fn_8019FE9C(void *arg0);

void fn_8019FEE4(Obj804061C0 *arg0);

void fn_801A0048(void *arg0);

void fn_801A00E8(void);

void fn_801A010C(Obj804061C0 *arg0);

void fn_801A030C(void);

void fn_801A0330(Obj804061C0 *arg0);

void fn_801A03D4(void);

void fn_801A0400(void);

void fn_801A0404(void);

M2C_UNK fn_801A0408(s32 arg0, s32 arg1);

void fn_801A0470(s32 arg0, s32 arg1);

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

#pragma cplusplus off
void * fn_801A1A18(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

extern "C" M2C_UNK fn_8000FB90(M2C_UNK);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

/* ---- functions from auto/text_8019FD64.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */
#pragma cplusplus off

/* first declared in a C region of the file this was cut from: keeps C linkage */

static void fn_80197728_B(Obj804061C0 *arg0) {

    arg0->f60 = 1;
    ((M2C_UNK (*)(s32, M2C_UNK))fn_801B3A84)((s32)arg0->f4C, 0x2A94);
}

#pragma global_optimizer off

extern void fn_800F0240();

extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804061C0[20] = {
    0, 0, &fn_801A0408, &fn_801A0048,
    &fn_801A00E8, &fn_801A010C, &fn_801A030C, &fn_801A0330,
    &fn_801A03D4, &fn_801A0400, &fn_801A0404, &fn_803ABC80,
    &fn_803ABC88, &fn_8019FE9C, 0, 0,
    &fn_801A0470, &fn_8019A3D0, &fn_800F0240, 0
};  /* 0x804061C0 size 0x50 */

void *fn_8019FD64(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8038C2A4(void);
    void *fn_8019A444(void *, void *, void *);
    void *fn_80187CF0(void *, void *, void *);
    void *fn_800E15CC(void *, s32, s32);
    M2C_UNK fn_8019AB38(void);
    M2C_UNK fn_8019D96C(void);
    
    extern void *lbl_8044AE00[];
    extern s32 lbl_8056FF6C;
    
    void *p;
    u8 *base;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32)arg0 + 0x34, 0);
    ((Obj804061C0 *)arg0)->f10 = lbl_804061C0;
    ((Obj804061C0 *)arg0)->f34 = lbl_804061C0 + 14;
    ((Obj804061C0 *)arg0)->f0 = 0x544F5253;
    fn_8038C2A4();
    ((Obj804061C0 *)arg0)->f48 = 0;
    ((Obj804061C0 *)arg0)->f4C = 0;
    ((Obj804061C0 *)arg0)->f50 = 1.0f;
    ((Obj804061C0 *)arg0)->f54 = 0;
    ((Obj804061C0 *)arg0)->f58 = (void *)0;
    ((Obj804061C0 *)arg0)->f5C = (void *)0;
    ((Obj804061C0 *)arg0)->f60 = 0;
    ((Obj804061C0 *)arg0)->f64 = (void *)0;
    ((Obj804061C0 *)arg0)->f68 = (struct T_Obj804061C0_68 *)0;
    ((Obj804061C0 *)arg0)->f6C = (void *)0;
    ((Obj804061C0 *)arg0)->f70 = (void *)0;
    ((Obj804061C0 *)arg0)->f74 = 0;
    ((Obj804061C0 *)arg0)->f78 = (struct T_Obj804061C0_78 *)0;
    p = fn_8001787C(0x80);
    if (p) {
        base = arg0;
        if (arg0) base = (u8 *)arg0 + 0x34;
        p = fn_8019A444(p, arg0, base);
    }
    ((Obj804061C0 *)arg0)->f6C = p;
    p = fn_8001787C(0x98);
    if (p) {
        base = arg0;
        if (arg0) base = (u8 *)arg0 + 0x34;
        p = fn_80187CF0(p, arg0, base);
    }
    ((Obj804061C0 *)arg0)->f70 = p;
    p = fn_8001787C(0x54);
    if (p) {
        p = fn_800E15CC(p, arg1, 1);
    }
    ((Obj804061C0 *)arg0)->f78 = p;
    lbl_8044AE00[0] = p;
    lbl_8056FF6C = 0;
    fn_8019AB38();
    fn_8019D96C();
    return arg0;
}
#pragma global_optimizer reset

void fn_8019FE9C(void *arg0) {
    void fn_8019FEE4(Obj804061C0 *);
    M2C_UNK fn_80372EEC(const char *);
    extern const char lbl_803C4968[];

    fn_8019FEE4(arg0);
    fn_8019AD44();
    fn_80372EEC(lbl_803C4968);
    ((Obj804061C0 *)arg0)->f18 |= 0x80000000;
}

#pragma cplusplus on
extern "C" void fn_8019FEE4(Obj804061C0 *arg0) {
extern void *lbl_8044AE00[];
ActorVt *p;
DelObj *owned;
p=(ActorVt*)arg0->f74;
if(p) { p->v11(); arg0->f74 = (s32)0; }
p=(ActorVt*)arg0->f70;
if(p) { p->v11(); arg0->f70=0; }
p=(ActorVt*)arg0->f6C;
if(p) { p->v11(); arg0->f6C=0; }
p=(ActorVt*)arg0->f5C;
if(p) { p->v11(); arg0->f5C=0; }
p=(ActorVt*)arg0->f58;
if(p) { p->v11(); arg0->f58=0; }
p=(ActorVt*)arg0->f64;
if(p) { p->v11(); arg0->f64=0; }
p=(ActorVt*)arg0->f68;
if(p) { p->v11(); arg0->f68=0; }
owned=(DelObj*)arg0->f78;
if(owned) { delete owned; arg0->f78=0; }
lbl_8044AE00[0]=0;
fn_8019DB58();
}
#pragma cplusplus reset

void fn_801A0048(void *arg0) {
    M2C_UNK fn_8000FB90(M2C_UNK);
    M2C_UNK fn_8000FC28();
    void *fn_80095D1C(M2C_UNK);
    s32 fn_802065C0();
    M2C_UNK fn_80360E18(M2C_UNK);
    M2C_UNK fn_80360E3C();
    void *temp_r31;
    void *temp_r3;

    fn_8000FC28();
    fn_8000FB90(1);
    fn_80360E3C();
    fn_80360E18(0xC);
    temp_r31 = fn_80095D1C(0x1003);
    temp_r3 = fn_80095D1C(0x1000);
    if (((temp_r31 != NULL) && (M2C_FIELD(temp_r31, s32 *, 4) & 0x1000)) || ((temp_r3 != NULL) && (fn_802065C0() != 0))) {
        ((Obj804061C0 *)arg0)->f18 = (s32) (((s32)((Obj804061C0 *)arg0)->f18) | 0xF00000);
        return;
    }
    ((Obj804061C0 *)arg0)->f18 = (s32) (((s32)((Obj804061C0 *)arg0)->f18) & 0xFF0FFFFF);
}

void fn_801A00E8(void) {
    M2C_UNK fn_80360EA0(void);
    M2C_UNK fn_8000FC40(void);

    fn_80360EA0();
    fn_8000FC40();
}

void fn_801A010C(Obj804061C0 *arg0) {
M2C_UNK fn_8000FB90(s32);
M2C_UNK fn_8000FC28(void);
M2C_UNK fn_80360E3C(void);
M2C_UNK fn_80360E18(s32);
s32 fn_8008F638(void);
void *fn_8001787C(s32);
M2C_UNK fn_800177E8(void *,s32);
void *fn_801A1A18(void *,s32,s32);
void *fn_8019B438(void *,void *,void *);
void *fn_8019E8AC();
s32 state;
void *obj,*sub,*child,*owner;
u32 value;
fn_8000FC28();fn_8000FB90(1);fn_80360E3C();fn_80360E18(12);
state=arg0->f54;
if(state==-1)goto idle;
if(state==0)goto start;
if(state==1)goto wait;
if(state==2)goto advance;
if(state==3)goto create;
if(state==4)goto ready;
if(state==5)goto update;
return;
idle:arg0->f54=-1;return;
start:fn_8019DFF8();arg0->f54++;
wait:if(fn_8008F638()!=0)return;
arg0->f54++;
advance:arg0->f54++;
create:
obj=fn_8001787C(0x50);
if(obj){sub=arg0;if(arg0)sub=(u8*)arg0+0x34;obj=fn_801A1A18(obj,(s32)arg0,(s32)sub);}
arg0->f68=obj;
obj=fn_8001787C(0x34);
if(obj)obj=(void*)fn_800177E8(obj,(s32)arg0);
arg0->f58=obj;
obj=fn_8001787C(0xBC);
if(obj){sub=arg0;if(arg0)sub=(u8*)arg0+0x34;obj=fn_8019B438(obj,arg0->f58,sub);}
arg0->f5C=obj;
obj=fn_8001787C(0x5C);
if(obj)obj=fn_8019E8AC(obj,arg0);
arg0->f64=obj;
arg0->f54++;
ready:
if(!(M2C_FIELD(arg0->f5C,u32*,4)&0x20000000))return;
child=arg0->f78;
((T_Obj804061C0_78 *)child)->f4|=0x10000000;
arg0->f54++;
update:
child=arg0->f78;
value=((T_Obj804061C0_78 *)child)->f3C;
if(value==1 && ((T_Obj804061C0_78 *)child)->f40==0){
owner=arg0->f68;
((T_Obj804061C0_68 *)owner)->f18|=0x0EF08000;
arg0->f78->f40=1;
}else if(value==0 && (u32)((T_Obj804061C0_78 *)child)->f40==1){
owner=arg0->f68;
((T_Obj804061C0_68 *)owner)->f18&=0xF10F7FFF;
arg0->f78->f40=0;
}
}

void fn_801A030C(void) {
    M2C_UNK fn_80360EA0(void);
    M2C_UNK fn_8000FC40(void);

    fn_80360EA0();
    fn_8000FC40();
}

void fn_801A0330(Obj804061C0 *arg0) {
    s32 fn_8000F1B8();
    M2C_UNK fn_8000FB90(M2C_UNK);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_80360E18(M2C_UNK);
    M2C_UNK fn_80360E3C();
    M2C_UNK fn_80363004(s32);
    void fn_8039F0F0(f32, f32, const char *, ...);
    extern const char lbl_803C2A58[];
    extern s32 lbl_805709A0;

    u32 temp_r0;

    fn_8000FC28();
    fn_8000FB90(1);
    fn_80363004(lbl_805709A0);
    fn_80360E3C();
    fn_80360E18(0xC);
    if ((fn_8000F1B8() != 0) && (arg0->f48 != 0)) {
        temp_r0 = arg0->f4C + 1;
        arg0->f4C = temp_r0;
        if (temp_r0 < 0x1E) {
            fn_8039F0F0(24.0f, 420.0f, lbl_803C2A58 + 0x2E);
        } else if (temp_r0 > 0x3C) {
            arg0->f4C = 0;
        }
    }
}

void fn_801A03D4(void) {
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80360EA0();
    M2C_UNK fn_80363074(s32);
    extern s32 lbl_805709A0;

    fn_80360EA0();
    fn_80363074(lbl_805709A0);
    fn_8000FC40();
}

void fn_801A0400(void) {

}

void fn_801A0404(void) {

}

M2C_UNK fn_801A0408(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_801A0470(s32 arg0, s32 arg1) {
    M2C_UNK fn_801A0408(s32, s32);
    fn_801A0408(arg0 - 0x34, arg1);
}

const char lbl_803C2A58[56] = 
    "[SLG][Root] Initialized.\0"
    "[SLG][Root] Release.\0"
    "PAUSE\0"
    "\0"
    "\0"
    "\0";

void *lbl_8056FFC8 = 0;
