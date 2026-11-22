/* Functions from 0x80189FE0 to 0x8018C8FC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80407188.h"
#include "cls/S801CBC9C.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* Obj80406E20_f21C: object pointed to by Obj80406E20.f21C (pointee struct, s52); merged with 2 other structs of this unit with a compatible layout (s52) */
#define Obj80406E20_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct Obj80406E20_f21C { Obj80406E20_f21C_MEMBERS } Obj80406E20_f21C;
/* Obj804053F0_f8C: object pointed to by Obj804053F0.f8C (pointee struct, s52) */
#define Obj804053F0_f8C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1A0]; \
    u8 *f238;
typedef struct Obj804053F0_f8C { Obj804053F0_f8C_MEMBERS } Obj804053F0_f8C;
/* Obj804053F0_f88: object pointed to by Obj804053F0.f88 (pointee struct, s52) */
#define Obj804053F0_f88_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1A0]; \
    u8 *f238;
typedef struct Obj804053F0_f88 { Obj804053F0_f88_MEMBERS } Obj804053F0_f88;
/* Obj804053F0_f6C: object pointed to by Obj804053F0.f6C (pointee struct, s52) */
#define Obj804053F0_f6C_MEMBERS \
    s16 f0; \
    s16 f2; \
    f32 f4; \
    f32 f8;
typedef struct Obj804053F0_f6C { Obj804053F0_f6C_MEMBERS } Obj804053F0_f6C;
/* Obj804053F0_f70: object pointed to by Obj804053F0.f70 (pointee struct, s52) */
#define Obj804053F0_f70_MEMBERS \
    u8 p0[0x1A]; \
    s16 f1A; \
    s16 f1C;
typedef struct Obj804053F0_f70 { Obj804053F0_f70_MEMBERS } Obj804053F0_f70;
/* Obj804053F0_f90: object pointed to by Obj804053F0.f90 (pointee struct, s52) */
#define Obj804053F0_f90_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x1A0]; \
    struct Obj80439240 *f238;
typedef struct Obj804053F0_f90 { Obj804053F0_f90_MEMBERS } Obj804053F0_f90;
/* S_Actor_PartRes_80189FE0: first parameter of Actor_PartRes; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_PartRes_80189FE0_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj80406E20_f21C *f21C;
typedef struct S_Actor_PartRes_80189FE0 { S_Actor_PartRes_80189FE0_MEMBERS } S_Actor_PartRes_80189FE0;
/* S_Actor_SetPosFrom_80189FE0: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_80189FE0_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_80189FE0 { S_Actor_SetPosFrom_80189FE0_MEMBERS } S_Actor_SetPosFrom_80189FE0;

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

s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);

s32 fn_801A2CF0(void *, s32, s32, f32);

s32 fn_801CC724(s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern void *lbl_804053F0[];

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

void fn_801A0DC8(s32,s32);
void fn_801A30D0(void *);
void fn_801AF97C(void *,s32);
void fn_8019CE94(void *,f32,f32);
void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

static inline BOOL IsKind2To6(s32 kind) { BOOL r = 0; if (kind >= 2) { if (kind < 7) { r = 1; } } return r; }
static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

static inline void *Actor_SubResource(S_Actor_PartRes_80189FE0 *p, s32 id) {
    Obj80406E20_f21C *table;
    void *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = p->f21C;
        if (index >= M2C_FIELD(table->f18, u32 *, 8)) entry = NULL;
        else entry = (u8 *)table->f1C + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 4);
        } else result = NULL;
    }
    return result;
}
static inline void *Actor_PartRes(S_Actor_PartRes_80189FE0 *p, s32 id, u8 idx) {
    Obj80406E20_f21C *table;
    void *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = p->f21C;
        if (index >= M2C_FIELD(table->f18, u32 *, 8)) entry = NULL;
        else entry = (u8 *)table->f1C + index * 12;
        if (entry) {
            if (idx >= M2C_FIELD(entry, u8 *, 9)) result = NULL;
            else result = M2C_FIELD(entry, u8 **, 4) + idx * 12;
        }
        else result = NULL;
    }
    return result;
}

M2C_UNK fn_8036AF3C(s32, f32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

s32 fn_80188764(void);

void fn_8037EEDC(void *, s32, s32);

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

struct Quat {
    s32 v[4];
};

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E28C(s32);
extern "C" void fn_8039E338(void *,void *,void *);

extern "C" void fn_8039E2A8(s32,s32,void *);

extern "C" void fn_801CBE8C(void *);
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
typedef void ActorDeltaReturn;
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *);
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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_80189FE0 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_80189FE0 *actor, const void *src) {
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

struct ClipObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg0);
};

extern "C" M2C_UNK fn_8039E270(void *, s32);

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
}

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

extern "C" void fn_801B4214(void *, s32);

struct Vt10Obj {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

struct Vt10Actor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D();
    virtual s32 v1E(s32 arg0, s32 arg1);
    virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual s32 v21(s32 arg0, s32 arg1, s32 arg2);
    virtual void v22();
    virtual s32 v23(s32 arg0, s32 arg1);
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
typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

static inline void VariantRelease(void **slot) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
if(slot) {
void *obj=*slot;
if(obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0);
}
}

void fn_801BE33C();

#pragma push
#pragma global_optimizer off

void *fn_80189FE0(Obj804053F0 *arg0) {
    M2C_UNK fn_801BE204();
    void *fn_8019F630(void *, s32);
    s32 fn_801C3EDC(void *, s32, void *);
    s32 fn_801A23B4(s32, s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_804053F0[];
    extern s32 lbl_8056FF6C;
    s32 ids[8];
    Variant b, a;
    s32 result;
    s32 base;
    s32 value;
    s32 kind;
    s32 first;
    s32 idx;
    s32 last;
    s32 add;
    void *stage;
    void *stage2;
    R_fn_800A6B60 *obj;
    void *actor;
    void *sel;
    void *released;
    Obj804053F0_f8C *actorB;
    Obj804053F0_f88 *actorA;
    Obj80406E20 *body;
    Obj804053F0_f6C *motion;
    s32 *list;
    u32 count;
    u32 i;

    fn_801BE204(arg0);
    arg0->f10 = ((u8 *)lbl_804053F0);
    arg0->f34 = ((u8 *)lbl_804053F0) + 0x38;
    arg0->f0 = 0x434B5441;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f6C = (u8 *) M2C_FIELD(lbl_8056FFBC, void **, 0x50) + 0xBC;
    arg0->f70 = (void *)(M2C_FIELD(lbl_8056FFBC, s32 *, 0x2FBC));
    arg0->f74 = 0;
    arg0->f78 = 0;
    fn_8037EEDC((u8 *) arg0 + 0x7C, 0, 0xC);
    fn_8037EEDC((u8 *) arg0 + 0x88, 0, 0xC);
    fn_8037EEDC((u8 *) arg0 + 0x94, 0, 0xC);
    obj = fn_800A6B60();
    obj->f18 |= 0x0EF08000;
    arg0->f88 = arg0->f4C;
    arg0->f8C = fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0);
    arg0->f90 = 0;
#pragma cplusplus on
    ((ActorVt *)arg0->f4C)->v18(0xC);
#pragma cplusplus reset
    first = ((Obj804053F0_f8C *)arg0->f8C)->f94;
    if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x28C) = first;
    if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x290) = 0;
    actorA = arg0->f88;
    kind = actorA->f94;
    if (IsKind2To6(kind)) {
        actorB = arg0->f8C;
        kind = actorB->f94;
        if (IsKind2To6(kind)) {
            result = fn_801A23B4(actorA->f94, actorB->f94);
            stage = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
            if (result >= 0
                && (u32) M2C_FIELD(lbl_8056FF68, s32 *, ((M2C_FIELD(arg0->f4C, s32 *, 0x94) * 16) + 4) * 4)
                       < (u32) M2C_FIELD(stage, s32 *, 0x180)) {
                M2C_FIELD(lbl_8056FFBC, s32 *, 0x2FC0) = 1;
                base = M2C_FIELD(stage, s32 *, 0x17C);
                fn_800A6B68(&a, 1, result);
                if (a.type == 0) value = a.value.i; else if (a.type == 1) value = (s32) a.value.f; else value = 0;
                if (&a.obj != 0) { released = a.obj; if (released && --M2C_FIELD(released, s32 *, 8) == 0) fn_8037D0E8(released, 0); }
                b.obj = 0; b.value.i = base + value; b.type = 0;
                fn_800A6BDC(1, result, &b);
                if (&b.obj != 0) { released = b.obj; if (released && --M2C_FIELD(released, s32 *, 8) == 0) fn_8037D0E8(released, 0); }
                idx = ((Obj80406808 *)arg0->f4C)->f94;
                if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, ((idx * 16) + 4) * 4)++;
            }
        }
    }
    count = fn_801C3EDC(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0,
                        (s32)arg0->f8C, ids);
    list = ids;
    for (i = 0; i < count; list++, i++) {
        actor = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *list);
        if (actor && Actor_v36(actor)) {
            arg0->f74 = 1;
            arg0->f90 = actor;
            break;
        }
    }
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F74) = 0;
    ((Obj80406808 *)arg0->f4C)->fA4 |= 8;
    stage2 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (!stage2) add = 0; else add = M2C_FIELD(stage2, s32 *, 0x1F0);
    ((Obj80406808 *)arg0->f4C)->fA0 += add;
    body = arg0->f4C;
    motion = arg0->f6C;
    body->f3DC += (f32) (-motion->f0);
    fn_801C0774(arg0->f4C);
    sel = fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0);
    ((Obj80406E20 *)sel)->f3DC += (f32) (-((Obj804053F0_f6C *)arg0->f6C)->f2);
    fn_801C0774(sel);
    fn_801BFED8(arg0->f4C,
                (s16) (((Obj804053F0_f70 *)arg0->f70)->f1A * ((Obj80406808 *)arg0->f4C)->f7E));
    fn_801CBE8C(arg0->f4C);
    last = ((Obj80406808 *)arg0->f4C)->f3B8;
    if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = last;
#pragma cplusplus on
    ((ActorVt *)arg0->f4C)->v18(0x39);
    return arg0;
}
#pragma pop

void fn_8018A458(void *arg0) {
    void fn_8018A680(Obj804053F0 *);
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    R_fn_800A6B60 *obj;

    fn_8018A680(arg0);
    obj = fn_800A6B60();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void fn_8018A4A4(Obj804053F0 *arg0) {
extern void *lbl_8056FF88;

u8 *p;
s32 i;
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x25);
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x26);
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x2F);
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x2C);
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x27);
fn_801A30D0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0);
p=(u8*)arg0;i=0;
do {void *obj=M2C_FIELD(p,void**,0x88);if(obj)fn_801B4214(obj,0x283C);i++;p+=4;}while(i<3);
fn_801AF97C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):0,1);
fn_8019CE94(lbl_8056FF88,1.0f,0.0f);
((ActorVt *)arg0->f4C)->v18(0x3C);
if(arg0->f78) {
ActorVt *obj=(ActorVt *)arg0->f4C;
if(((Obj80406E20 *)obj)->fA4&0x80000000)obj->v18(0x11);
}
((ActorVt *)arg0->f4C)->v18(0xD);
((ActorVt *)arg0->f4C)->v18(0xE);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;
extern "C" void fn_8018A820(Obj804053F0 *);
extern "C" void fn_8018C740(Obj804053F0 *, s32);
extern "C" M2C_UNK fn_801A2748(void *);
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

extern "C" void fn_8018A680(Obj804053F0 *arg0) {
    void *var_r30;
    s32 var_r29;
    void *temp_r28;

    fn_8018A820(arg0);
    {
        void *g = lbl_8056FF88;
        s32 v = g ? M2C_FIELD(g, s32 *, 0xB4) : 0;
        if (v) {
            s32 q = lbl_8056FFD0;
            if (q) {
                fn_801A2748((void *) q);
            }
        }
    }
    switch (arg0->f60) {
    case 2:
        fn_8018C740(arg0, 0);
        break;
    case 5:
        fn_8018C740(arg0, 1);
        break;
    case 8:
        fn_8018C740(arg0, 2);
        break;
    }
    var_r30 = arg0;
    var_r29 = 0;
    do {
        temp_r28 = M2C_FIELD(var_r30, void **, 0x88);
        if (temp_r28) {
            void *p21 = M2C_FIELD(temp_r28, void **, 0x21C);
            if (p21) {
                fn_800B4568(p21, 3);
                fn_800B469C(M2C_FIELD(temp_r28, void **, 0x21C), 3);
            }
            {
                DelObj *p228 = M2C_FIELD(temp_r28, DelObj **, 0x228);
                if (p228) {
                    delete p228;
                    M2C_FIELD(temp_r28, void **, 0x228) = NULL;
                }
            }
            {
                DelObj4 *p234 = M2C_FIELD(temp_r28, DelObj4 **, 0x234);
                if (p234) {
                    delete p234;
                    M2C_FIELD(temp_r28, void **, 0x234) = NULL;
                }
            }
            {
                void *p7c = M2C_FIELD(var_r30, void **, 0x7C);
                if (p7c) {
                    fn_8037D0E8(p7c, 0);
                    M2C_FIELD(var_r30, void **, 0x7C) = NULL;
                }
            }
            {
                Vt10Obj *p94 = M2C_FIELD(var_r30, Vt10Obj **, 0x94);
                if (p94) {
                    p94->v03();
                    M2C_FIELD(var_r30, void **, 0x94) = NULL;
                }
            }
            M2C_FIELD(var_r30, void **, 0x88) = NULL;
        }
        var_r29++;
        var_r30 = (u8 *) var_r30 + 4;
    } while (var_r29 < 3);
    {
        Vt10Actor *p64 = (Vt10Actor *)arg0->f64;
        if (p64) {
            p64->v0B();
            arg0->f64 = NULL;
        }
    }
}
#pragma cplusplus reset

void fn_8018A820(Obj804053F0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;

    temp_r31 = (s32)arg0->f88;
    if (temp_r31 != 0) {
        fn_801B3A84(temp_r31, 0x28A0);
        fn_801B3A84(temp_r31, 0x28A1);
        fn_801B3A84(temp_r31, 0x28A2);
        fn_801B3A84(temp_r31, 0x28A3);
        fn_801B3A84(temp_r31, 0x24);
    }
    temp_r31_2 = (s32)arg0->f8C;
    if (temp_r31_2 != 0) {
        fn_801B3A84(temp_r31_2, 0x28A2);
        fn_801B3A84(temp_r31_2, 0x24);
    }
    temp_r31_3 = (s32)arg0->f90;
    if (temp_r31_3 != 0) {
        fn_801B3A84(temp_r31_3, 0x28A2);
        fn_801B3A84(temp_r31_3, 0x24);
    }
}

void fn_8018A8E0(void *arg0) {
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void fn_801C04AC(void *, s32, s32);
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    s32 fn_8018C2FC(Obj804053F0 *, s32);
    s32 fn_8018C398(Obj804053F0 *, s32);
    s32 fn_8018C560(Obj804053F0 *, s32);
    void *fn_801B3700(void *, void *, s32, s32);
    s32 fn_801A23B4(s32, s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);

    extern s32 lbl_8056FFD0;
    void *fn_8000D760(s32); void *fn_8036A790(void *);
    M2C_UNK fn_8036AE90(void *,s32); M2C_UNK fn_8036AEF4(void *,s32);
    M2C_UNK fn_8036AFF0(void *,void *,s32);
    M2C_UNK fn_8039E28C(s32); M2C_UNK fn_8039E544(s32,void *);
    M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
    S3_801AE0DC fn_80371F58(void *);
    f32 fn_8018C6A8();
    void fn_8018A820(Obj804053F0 *);
    void fn_801B41DC(void *,s32);
    void fn_801C0CC0();
    void fn_801A2734(void *,s32,f32); void fn_801AFCEC(void *);
    f32 matBase[12], matEffect[12], matFinal[12], matAnim[12], matOffset[12];
    Variant b, a, d, c;
    struct {void **slot;} reference;
    f32 facing[4];
    S3_801AE0DC angles;
    f32 offset1[4],offset2[4],offset3[4];
    s32 i, index, ready;
    void *actor, *linked, *transform, *entry, *resource, *effect;
    void *actor13;
    u8 *cursor;
    u8 *cursor2;
    s32 i13;
    void *stage;
    s32 base, value, count, kind, idx3;
    s32 okv0,okv1,okv2,okv3; s32 ty0,ty1,ty2,ty3;
    void *mgr; void *v; void *actorA; void *p; Obj804053F0_f90 *actorB; Obj804053F0_f90 *actorB2;
    fn_803ABC60();
    if (((Obj804053F0 *)arg0)->f48 & 3) return;
    if (lbl_8056FF40 == 0 || fn_80188764() == 0) kind=0;
    else kind = ((u64)M2C_FIELD(lbl_8056FF40, u32 *, 0x84) & 0x200020ULL) > 0ULL;
    if (kind) {
        fn_801A5B18(((Obj804053F0 *)arg0)->f8C, 2, 0, 0, 1, 0.0f);
        if (((Obj804053F0 *)arg0)->f90) fn_801A5B18(((Obj804053F0 *)arg0)->f90, 2, 0, 0, 1, 0.0f);
        value = ((Obj80406808 *)((Obj804053F0 *)arg0)->f4C)->f3B8;
        if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = value;
        fn_801C04AC(((Obj804053F0 *)arg0)->f4C, 0, 0);
        fn_801BFC14((s32) ((Obj804053F0 *)arg0)->f4C);
        return;
    }
    switch ((u32)((Obj804053F0 *)arg0)->f60) {
    case 0:
        v = fn_801B3780(((Obj804053F0 *)arg0)->f4C, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x70), 0xE, 0x28A0, 0);
        if (v) M2C_FIELD(v, s32 *, 0x10C) = 2;
        if (!(((Obj804053F0 *)arg0)->f48 & 0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x25, 0, 1, -1, 0.0f);
        ((Obj804053F0 *)arg0)->f68 = 0.0f;
        Actor_v19(arg0);
        ((Obj804053F0 *)arg0)->f60++;
    case 1:
        if (!fn_8018C2FC(arg0, 0)) break;
        ((Obj804053F0 *)arg0)->f60++;
    case 2:
        if (((Obj80407188 *)((Obj804053F0 *)arg0)->f64)->f4 & 0x80000000) break;
        if (!fn_8018C398(arg0, 0)) break;
        if (((Obj804053F0 *)arg0)->f64) {
            LoaderDestroy191A08(((Obj804053F0 *)arg0)->f64);
            ((Obj804053F0 *)arg0)->f64 = NULL;
        }
        ((Obj804053F0 *)arg0)->f60++;
    case 3:
        if (((Obj804053F0 *)arg0)->f68 < 13.0f) break;
        if (!fn_8018C560(arg0, 0)) break;
        if (((Obj804053F0_f70 *)((Obj804053F0 *)arg0)->f70)->f1C == 0)
            p = ((Obj804053F0_f88 *)((Obj804053F0 *)arg0)->f88)->f238 + 0x5BC;
        else {
            idx3 = ((Obj804053F0_f8C *)((Obj804053F0 *)arg0)->f8C)->f94; idx3 = (s32)(u32)idx3;
            p = ((Obj804053F0_f88 *)((Obj804053F0 *)arg0)->f88)->f238 + 0x6D4 + (idx3 - 1) * 8;
        }
        fn_801A2CF0(Manager951B4(0xA8), M2C_FIELD(p, s32 *, 0), 0, M2C_FIELD(p, f32 *, 4));
        if (!(((Obj804053F0 *)arg0)->f48 & 0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x26, 0, 1, -1, 0.0f);
        fn_8019CE94(lbl_8056FF88, ((Obj804053F0_f6C *)((Obj804053F0 *)arg0)->f6C)->f4, ((Obj804053F0_f6C *)((Obj804053F0 *)arg0)->f6C)->f8);
        ((Obj804053F0 *)arg0)->f68 = 0.0f;
        ((Obj804053F0 *)arg0)->f60++;
    case 4:
        if (!fn_8018C2FC(arg0, 1)) break;
        ((Obj804053F0 *)arg0)->f60++;
    case 5:
        if (((Obj80407188 *)((Obj804053F0 *)arg0)->f64)->f4 & 0x80000000) break;
        if (!fn_8018C398(arg0, 1)) break;
        if (((Obj804053F0 *)arg0)->f64) {
            LoaderDestroy191A08(((Obj804053F0 *)arg0)->f64);
            ((Obj804053F0 *)arg0)->f64 = NULL;
        }
        ((Obj804053F0 *)arg0)->f60++;
    case 6:
        if (((Obj804053F0 *)arg0)->f68 < 40.0f) break;
        if (!fn_8018C560(arg0, 1)) break;
        if (((Obj804053F0_f70 *)((Obj804053F0 *)arg0)->f70)->f1C == 0)
            p = ((Obj804053F0_f8C *)((Obj804053F0 *)arg0)->f8C)->f238 + 0x5C4;
        else {
            idx3 = ((Obj804053F0_f88 *)((Obj804053F0 *)arg0)->f88)->f94; idx3 = (s32)(u32)idx3;
            p = ((Obj804053F0_f8C *)((Obj804053F0 *)arg0)->f8C)->f238 + 0x704 + (idx3 - 1) * 8;
        }
        fn_801A2CF0(Manager951B4(0xA8), M2C_FIELD(p, s32 *, 0), 0, M2C_FIELD(p, f32 *, 4));
        if (!(((Obj804053F0 *)arg0)->f48 & 0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x26, 0, 1, -1, 0.0f);
        if (!((Obj804053F0 *)arg0)->f74) goto L_case10;
        ((Obj804053F0 *)arg0)->f60++;
    case 7:
        if (!fn_8018C2FC(arg0, 2)) break;
        ((Obj804053F0 *)arg0)->f60++;
    case 8:
        if (((Obj80407188 *)((Obj804053F0 *)arg0)->f64)->f4 & 0x80000000) break;
        if (!fn_8018C398(arg0, 2)) break;
        if (((Obj804053F0 *)arg0)->f64) {
            LoaderDestroy191A08(((Obj804053F0 *)arg0)->f64);
            ((Obj804053F0 *)arg0)->f64 = NULL;
        }
        ((Obj804053F0 *)arg0)->f60++;
    case 9: {
        void *stage9;
        s32 count9;
        s32 kind9a, base9a, value9a, kind9b, base9b, value9b;
        ((Obj804053F0 *)arg0)->f60 = 9;
        if (!(((Obj804053F0 *)arg0)->f4 & 4) && ((Obj804053F0 *)arg0)->f68 >= 100.0f) {
            v = fn_801B3700(((Obj804053F0 *)arg0)->f4C, Actor_SubResource(((Obj804053F0 *)arg0)->f4C, 0x23), 0x28A1, 0);
            if (v) {
                M2C_FIELD(v, s32 *, 0x10C) = 2;
#pragma cplusplus on
                ((ClipObj*)((u8*)v+0x14))->v03(2,1);
#pragma cplusplus reset
                M2C_FIELD(v, u32 *, 0xE8) |= 0x40;
                ((Obj804053F0 *)arg0)->f4 |= 4;
            }
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F74) = 1;
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F80) = ((Obj804053F0_f90 *)((Obj804053F0 *)arg0)->f90)->f90;
            value=((Obj804053F0_f90 *)((Obj804053F0 *)arg0)->f90)->f94;
            if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x290) = value;
            actorA = ((Obj804053F0 *)arg0)->f8C;
            count9 = 0;
            stage9 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
            okv0=0; if ((ty0 = M2C_FIELD(actorA, s32 *, 0x94)) >= 2 && ty0 < 7) okv0=1; if (okv0) {
                actorB=((Obj804053F0 *)arg0)->f90;
                okv1=0; if ((ty1 = actorB->f94) >= 2 && ty1 < 7) okv1=1; if (okv1) {
                    kind9a = fn_801A23B4(M2C_FIELD(actorA, s32 *, 0x94), actorB->f94);
                    if (kind9a >= 0
                        && (u32) M2C_FIELD(lbl_8056FF68, s32 *, ((M2C_FIELD(((Obj804053F0 *)arg0)->f4C, s32 *, 0x94) * 16) + 5) * 4) < (u32) M2C_FIELD(stage9, s32 *, 0x188)) {
                        count9 = 1;
                        base9a = M2C_FIELD(stage9, s32 *, 0x184);
                        fn_800A6B68(&a, 1, kind9a);
                        if (a.type == 0) value9a = a.value.i; else if (a.type == 1) value9a = (s32)a.value.f; else value9a = 0;
                        reference.slot=&a.obj;VariantRelease(reference.slot);
                        b.obj = 0; b.value.i = base9a + value9a; b.type = 0;
                        fn_800A6BDC(1, kind9a, &b);
                        reference.slot=&b.obj;VariantRelease(reference.slot);
                    }
                }
            }
            actorA = ((Obj804053F0 *)arg0)->f88;
            okv2=0; if ((ty2 = M2C_FIELD(actorA, s32 *, 0x94)) >= 2 && ty2 < 7) okv2=1; if (okv2) {
                actorB2=((Obj804053F0 *)arg0)->f90;
                okv3=0; if ((ty3 = actorB2->f94) >= 2 && ty3 < 7) okv3=1; if (okv3) {
                    kind9b = fn_801A23B4(actorB2->f94, M2C_FIELD(actorA, s32 *, 0x94));
                    if (kind9b >= 0
                        && (u32) M2C_FIELD(lbl_8056FF68, s32 *, ((M2C_FIELD(((Obj804053F0 *)arg0)->f4C, s32 *, 0x94) * 16) + 5) * 4) < (u32) M2C_FIELD(stage9, s32 *, 0x188)) {
                        count9 = 1;
                        base9b = M2C_FIELD(stage9, s32 *, 0x184);
                        fn_800A6B68(&c, 1, kind9b);
                        if (c.type == 0) value9b = c.value.i; else if (c.type == 1) value9b = (s32)c.value.f; else value9b = 0;
                        reference.slot=&c.obj;VariantRelease(reference.slot);
                        d.obj = 0; d.value.i = base9b + value9b; d.type = 0;
                        fn_800A6BDC(1, kind9b, &d);
                        reference.slot=&d.obj;VariantRelease(reference.slot);
                    }
                }
            }
            if (count9) {
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x2FC0) = 1;
            value=((Obj80406808 *)((Obj804053F0 *)arg0)->f4C)->f94;
            if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, (value*16+5)*4)++;
            }
            LoaderSetState191A08(arg0,0x3A);
        }
        if (((Obj804053F0 *)arg0)->f68 < 100.0f) break;
        if (!fn_8018C560(arg0, 2)) break;
        p=((Obj804053F0_f90 *)((Obj804053F0 *)arg0)->f90)->f238;
        fn_801A2CF0(Manager951B4(0xA8), M2C_FIELD(p,s32*,0x5CC), 0, M2C_FIELD(p,f32*,0x5D0));
        if (!(((Obj804053F0 *)arg0)->f48 & 0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x25, 0, 1, -1, 0.0f);
        goto L_case11;
    }
    case 10:
    L_case10: {void *mgr10;
        ((Obj804053F0 *)arg0)->f60 = 10;
        if (!(((Obj804053F0 *)arg0)->f4 & 1) && ((Obj804053F0 *)arg0)->f68 >= 90.0f) {
            mgr10 = ((Obj804053F0 *)arg0)->f4C;
            v = fn_801B3700(((Obj804053F0 *)arg0)->f4C, Actor_SubResource(mgr10, 0x23), 0x28A1, 0);
            if (v) {
                M2C_FIELD(v, s32 *, 0x10C) = 2;
#pragma cplusplus on
                ((ClipObj*)((u8*)v+0x14))->v03(0,1);
#pragma cplusplus reset
                M2C_FIELD(v, u32 *, 0xE8) |= 0x40;
                ((Obj804053F0 *)arg0)->f4 |= 1;
            }
            if (!(((Obj804053F0 *)arg0)->f48 & 0x11))
                fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x2F, 0, 1, -1, 0.0f);
        }
        if (((Obj804053F0 *)arg0)->f68 >= 110.0f) goto L_case12;
        break;
    }
    case 11:
    L_case11: {void *mgr;
        ((Obj804053F0 *)arg0)->f60 = 11;
        if (!(((Obj804053F0 *)arg0)->f4 & 1) && ((Obj804053F0 *)arg0)->f68 >= 140.0f) {
            mgr = ((Obj804053F0 *)arg0)->f4C;
            v = fn_801B3700(((Obj804053F0 *)arg0)->f4C, Actor_SubResource(mgr, 0x23), 0x28A1, 0);
            if (v) {
                M2C_FIELD(v, s32 *, 0x10C) = 2;
#pragma cplusplus on
                ((ClipObj*)((u8*)v+0x14))->v03(0,1);
#pragma cplusplus reset
                M2C_FIELD(v, u32 *, 0xE8) |= 0x40;
                ((Obj804053F0 *)arg0)->f4 |= 1;
            }
            if (!(((Obj804053F0 *)arg0)->f48 & 0x11))
                fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x2F, 0, 1, -1, 0.0f);
        }
        if (!(((Obj804053F0 *)arg0)->f68 >= 140.0f)) break;

    }
    case 12:
    L_case12: {
        void *mgr, *actor;
        u8 *cursor;
        s32 i, i2;
        Obj80406E20 *actor2;
        s32 index;
        void *resource; void *mgr3; Obj80406808 *actor3; void *linked; void *transform; void *mgr4; Obj80406808 *actor4; void *linked4; void *transform4;
        s32 ready;
        void *entry; S801CBC9C *effect;
        s32 ready2;
        u8 *effect2;
        ((Obj804053F0 *)arg0)->f60=12;
        if (!(((Obj804053F0 *)arg0)->f4&2)) {
            ready=0;
            if (!M2C_FIELD(lbl_8056FFBC,s32*,0x2F74)) {
                if(((Obj804053F0 *)arg0)->f68>=100.0f) ready=1;
            } else if(((Obj804053F0 *)arg0)->f68>=150.0f) ready=1;
            if(ready) {
                mgr=((Obj804053F0 *)arg0)->f4C;
                v=fn_801B3700(((Obj804053F0 *)arg0)->f4C,Actor_SubResource(mgr,0x23),0x28A1,0);
                if(v) {
                    M2C_FIELD(v,s32*,0x10C)=2;
#pragma cplusplus on
                ((ClipObj*)((u8*)v+0x14))->v03(1,1);
#pragma cplusplus reset
                    M2C_FIELD(v,u32*,0xE8)|=0x40;
                    ((Obj804053F0 *)arg0)->f4|=2;
                }
            }
        }
        if(!((Obj804053F0 *)arg0)->f74) {
            if(((Obj804053F0 *)arg0)->f68<115.0f) break;
        } else if(((Obj804053F0 *)arg0)->f68<165.0f) break;
        mgr=((Obj804053F0 *)arg0)->f4C;
        ActorCommand951B4(mgr,0x3B);
        fn_8019CE94(lbl_8056FF88,1.0f,0.0f);
        fn_8018A820(arg0);
        mgr=((Obj804053F0 *)arg0)->f4C;
        if(M2C_FIELD(mgr,u32*,0xA4)&0x80000000) {
            ActorCommand951B4(mgr,0x10);
            ((Obj804053F0 *)arg0)->f78=1;
        }
        if(Actor_IsOne(((Obj804053F0 *)arg0)->f4C)) {
            actor=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
            facing[0]=((Obj80406808 *)((Obj804053F0 *)arg0)->f4C)->f434;
            facing[1]=((Obj80406808 *)((Obj804053F0 *)arg0)->f4C)->f438;
            facing[2]=((Obj80406808 *)((Obj804053F0 *)arg0)->f4C)->f43C;
            {f32 t0=-facing[0];f32 t2=-facing[2];facing[0]=t0;facing[1]=0.0f;facing[2]=t2;}facing[3]=1.0f;
            angles=fn_80371F58(facing);
            fn_8039E28C((s32)matBase);
            fn_8039E544((s32)matBase,(u8*)actor+0xBC);
            fn_8039EA48((s32)matBase,(s32)matBase,angles.a,angles.b,angles.c);
            for(cursor=arg0,i=0;i<3;i++,cursor+=4) {
                actor=M2C_FIELD(cursor,void**,0x88);
                if(actor) fn_8039E270((u8*)actor+0x150,(s32)matBase);
            }
        }
        for(cursor2=arg0,i2=0;i2<3;i2++,cursor2+=4) {
            actor2=M2C_FIELD(cursor2,void**,0x88);
            if(actor2) {
                fn_801B41DC(actor2,0x283C);
                if(i2==0) fn_801B1148((s32)actor2,0x24,0,-1);
                else fn_801A5B18(actor2,0x12,0,0,1,0.0f);
                if(Actor_IsOne(((Obj804053F0 *)arg0)->f4C)) {
                    p=fn_8000D760(0x150);if(p)p=fn_8036A790(p);
                    M2C_FIELD(cursor2,void**,0x94)=p;
                    if(p) {
                        index=i2+(((Obj804053F0 *)arg0)->f74?3:0);
                        if (!actor2->f21C) resource = NULL;
                        else {
                            Obj80406E20_f21C *table;
                            u32 slot;
                            slot = fn_801B2D10(actor2, 0x25);
                            table = actor2->f21C;
                            if (slot >= M2C_FIELD(table->f18, u32 *, 8)) entry = NULL;
                            else entry = (u8 *)table->f1C + slot * 12;
                            if (entry) {
                                if ((u8)index >= M2C_FIELD(entry, u8 *, 8)) resource = NULL;
                                else resource = M2C_FIELD(entry, u8 **, 0) + (u8)index * 0x28;
                            }
                            else resource = NULL;
                        }
                        fn_8036AE90(M2C_FIELD(cursor2,void**,0x94),M2C_FIELD(resource,s32*,0));
                        fn_8036AEF4(M2C_FIELD(cursor2,void**,0x94),M2C_FIELD(resource,s32*,4));
                        fn_8036AF3C(M2C_FIELD(cursor2,s32*,0x94),0.0f);
                    }
                }
            }
        }
        if(Actor_IsOne(((Obj804053F0 *)arg0)->f4C)) {
            index=(M2C_FIELD(lbl_8056FFBC,s32*,0x2F74)==0)?1:2;
            mgr3=((Obj804053F0 *)arg0)->f4C;
            resource=Actor_PartRes(mgr3,0x25,(u8)index);
            effect=fn_801B3700(((Obj804053F0 *)arg0)->f4C,resource,0x28A3,1);
            if(effect) {
                actor3=((Obj804053F0 *)arg0)->f4C;linked=(void *)actor3->f46C;
                if(linked){fn_801C8D28(linked);transform=(u8*)linked+0x150;}
                else {fn_801C8D28(actor3);transform=(u8*)actor3+0x150;}
                {f32 h=fn_8018C6A8(arg0);
                M2C_FIELD(offset1,u32*,0)=0;M2C_FIELD(offset1,u32*,4)=0;M2C_FIELD(offset1,u32*,8)=0;M2C_FIELD(offset1,u32*,12)=0;offset1[1]=h;}
                fn_8039E338(matEffect,transform,offset1);
                fn_8039E270((u8*)effect+0x114,(s32)matEffect);
                effect->fE8|=2;
            }
            if(!(((Obj804053F0 *)arg0)->f48&0x11)) {
                if(!M2C_FIELD(lbl_8056FFBC,s32*,0x2F74))
                    fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x2C,0,1,-1,0.0f);
                else fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x30,0,1,-1,0.0f);
            }
        } else if(!(((Obj804053F0 *)arg0)->f48&0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x27,0,1,-1,0.0f);
        mgr4=((Obj804053F0 *)arg0)->f4C;
        effect2=(u8*)fn_801B3700(((Obj804053F0 *)arg0)->f4C,Actor_SubResource(mgr4,0x25),0x28A3,0); effect2 = (u8 *)(u32)effect2;
        p=(void*)Manager951B4(0xB4);
        ready2=M2C_FIELD(lbl_8056FFBC,s32*,0x2F74)==0;
        if(p && lbl_8056FFD0) fn_801A2734((void*)lbl_8056FFD0,0x5E,30.0f);
        if(effect2 && Actor_IsOne(((Obj804053F0 *)arg0)->f4C)) {
            actor4=((Obj804053F0 *)arg0)->f4C;linked4=(void *)actor4->f46C;
            if(linked4){fn_801C8D28(linked4);transform4=(u8*)linked4+0x150;}
            else {fn_801C8D28(actor4);transform4=(u8*)actor4+0x150;}
            {f32 h=fn_8018C6A8(arg0);
            M2C_FIELD(offset2,u32*,0)=0;M2C_FIELD(offset2,u32*,4)=0;M2C_FIELD(offset2,u32*,8)=0;M2C_FIELD(offset2,u32*,12)=0;offset2[1]=h;}
            fn_8039E338(matFinal,transform4,offset2);
            fn_8039E270((u8*)effect2+0x114,(s32)matFinal);
            M2C_FIELD(effect2,u32*,0xE8)|=2;
            if(ready2) {
#pragma cplusplus on
                ((ClipObj*)((u8*)effect2+0x14))->v03(0x58,1);
#pragma cplusplus reset
                if(lbl_8056FFD0)fn_801A2734((void*)lbl_8056FFD0,0x5E,70.0f);
            } else {
#pragma cplusplus on
                ((ClipObj*)((u8*)effect2+0x14))->v03(0x63,1);
#pragma cplusplus reset
                if(lbl_8056FFD0)fn_801A2734((void*)lbl_8056FFD0,0x5E,92.0f);
            }
        }
        fn_801AFCEC(Manager951B4(0x88));
        ((Obj804053F0 *)arg0)->f68=0.0f;
        ((Obj804053F0 *)arg0)->f60++;
    }
    case 13: {void *transform,*p;u8 *cursor13;void *linked;s32 i13;void *actor13;u32 flags;
        if(Actor_IsOne(((Obj804053F0 *)arg0)->f4C)) {
            for(cursor13=arg0,i13=0;i13<3;i13++,cursor13+=4) {
                actor13=M2C_FIELD(cursor13,void**,0x88);
                if(actor13 && M2C_FIELD(cursor13,void**,0x94)) {
                    fn_8036AFF0(M2C_FIELD(cursor13,void**,0x94),matAnim,0);
                    p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);linked=M2C_FIELD(p,void**,0x46C);
                    if(linked){fn_801C8D28(linked);transform=(u8*)linked+0x150;}
                    else{fn_801C8D28(p);transform=(u8*)p+0x150;}
                    {f32 h=fn_8018C6A8(arg0);
                    M2C_FIELD(offset3,u32*,0)=0;M2C_FIELD(offset3,u32*,4)=0;M2C_FIELD(offset3,u32*,8)=0;M2C_FIELD(offset3,u32*,12)=0;offset3[1]=h;}
                    fn_8039E338(matOffset,transform,offset3);
                    fn_8039E2A8((s32)matAnim,(s32)matOffset,matAnim);
                    fn_8039E270((u8*)actor13+0x150,(s32)matAnim);
                }
            }
            if(M2C_FIELD(lbl_8056FFBC,s32*,0x2F74)==1 && !(((Obj804053F0 *)arg0)->f48&0x11)) {
                flags=((Obj804053F0 *)arg0)->f4;
                if(!(flags&8) && ((Obj804053F0 *)arg0)->f68>=30.0f) {
                    fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x31,0,1,-1,0.0f);
                    ((Obj804053F0 *)arg0)->f4|=8;
                } else if(!(flags&16) && ((Obj804053F0 *)arg0)->f68>=60.0f) {
                    fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x32,0,1,-1,0.0f);
                    ((Obj804053F0 *)arg0)->f4|=16;
                } else if(!(flags&32) && ((Obj804053F0 *)arg0)->f68>=91.0f) {
                    fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x33,0,1,-1,0.0f);
                    ((Obj804053F0 *)arg0)->f4|=32;
                }
            }
        }
        if(Actor_IsZero(((Obj804053F0 *)arg0)->f4C)) {
            mgr=((Obj804053F0 *)arg0)->f4C;
            if(M2C_FIELD(M2C_FIELD(mgr,void**,0x1A8),s32*,0x48)==0) ready=1;
            else ready=M2C_FIELD(mgr,u32*,0xB0)&0x80000000;
            if(!ready)break;
        }
        if(!fn_801B3688(((Obj804053F0 *)arg0)->f4C,0x28A3))break;
        fn_801C0CC0(((Obj804053F0 *)arg0)->f8C);
        fn_801A5B18(((Obj804053F0 *)arg0)->f8C,2,0,0,1,0.0f);
        if(((Obj804053F0 *)arg0)->f90) {
            fn_801C0CC0(((Obj804053F0 *)arg0)->f90);
            fn_801A5B18(((Obj804053F0 *)arg0)->f90,2,0,0,1,0.0f);
        }
        value=((Obj80406808 *)((Obj804053F0 *)arg0)->f4C)->f3B8;
        if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x3C)=value;
        fn_801C04AC(((Obj804053F0 *)arg0)->f4C,0,0);
        fn_801BFC14((s32)((Obj804053F0 *)arg0)->f4C);
        break;
    }
    }
}

void fn_8018C00C(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_8018C038(void *arg0) {
extern void *lbl_8056FFC8;

s32 fn_8036AF70(s32);
register f32 base;
f32 delta;
f32 current;
f32 value;
f32 step;
f32 elapsed;
u8 *p;
s32 i;
void *obj;
fn_801BE340(arg0);
if (!(((Obj804053F0 *)arg0)->f48&3)) {
if (((Obj804053F0 *)arg0)->f60==13 && Actor_fn_801C113C_Is1(((Obj804053F0 *)arg0)->f4C)) {
base=1.0f;
p=arg0;
i=0;
do {
obj=M2C_FIELD(p,void**,0x94);
if(obj) {
if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) delta=0.0f; else delta=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
current=M2C_FIELD(obj,f32*,0x4C);
if(current+delta < ((f32 (*)(s32))fn_8036AF70)((s32)obj)-base) {
step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
value=M2C_FIELD(M2C_FIELD(p,void**,0x94),f32*,0x4C);
value+=step;
} else value=((f32 (*)(s32))fn_8036AF70)(M2C_FIELD(p,s32*,0x94))-base;
fn_8036AF3C(M2C_FIELD(p,s32*,0x94),value);
}
i++; p+=4;
} while(i<3);
}
elapsed=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
((Obj804053F0 *)arg0)->f68+=elapsed;
}
}

extern const f32 lbl_80573388[2];
const f32 lbl_80573388[2] = {40.0f, 73.0f};

void fn_8018C1BC(Obj804053F0 *arg0) {
void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void *,void *,s32,s32,s32);
f32 fn_80377728(void *,void *);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
struct Quat pos;
f32 scale,base,distance;
void **list;
u32 count;
s32 obj;
u32 i;
void *actor;
void *world;
if(!(arg0->f48&0x21)) {
world=lbl_8056FFBC;
count=M2C_FIELD(world,u32 *,0xBB0);
list=(void **)((u8*)world+0xBB4);
if(lbl_8056FF88) obj=M2C_FIELD(lbl_8056FF88,s32 *,0x88);
else obj=0;
if(obj) {
base=lbl_80573388[M2C_FIELD(world,s32 *,0x2F74)];
pos=*(struct Quat*)((u8*)M2C_FIELD(world,void **,0xBB4)+0xBC);
scale=0.04f;
for(i=0;i<count;list++,i++) {
actor=*list;
distance=scale*fn_80377728(&pos,(u8*)actor+0xBC)+base;
fn_801AF724(obj,((Obj80406808 *)arg0->f4C)->f90,M2C_FIELD(actor,s32 *,0x90),1,1,distance,fn_801AFD10(obj,arg0->f4C,actor,5,0,1),0.0f);
}
}
}
}
s32 fn_8018C2FC(Obj804053F0 *arg0, s32 arg1);
s32 fn_8018C2FC(Obj804053F0 *arg0, s32 arg1) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_801CD344();
    extern const char lbl_803C2210[];
    s32 temp_r31;
    void *var_r3;

    temp_r31 = fn_801CD344(M2C_FIELD(((void **)((u8 *)arg0 + 0x88))[arg1], s32 *, 0x21C), 3);
    var_r3 = fn_8001787C(0x58);
    if (var_r3 != NULL) {
        var_r3 = fn_801CC8E8(var_r3, arg0, lbl_803C2210, temp_r31);
    }
    arg0->f64 = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    fn_801CCE20(arg0->f64, fn_800116AC(), 0);
    return 1;
}

#pragma global_optimizer off
s32 fn_8018C398(Obj804053F0 *arg0, s32 arg1);
s32 fn_8018C398(Obj804053F0 *arg0, s32 arg1) {
s32 fn_801CCFB4(void *,u32);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
void *fn_8000D760(s32);
void *fn_800AF588(void *,void *,void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *,void *);
M2C_UNK fn_8001FB40(s32,s32,s32);
void fn_800B43DC(void *,s32,void *);
void fn_800B4614(void *,s32,void *);
s32 size;
void *slot;
void *p;
s32 offset;
void *obj;
void *handle;
s32 ready;
offset=arg1*4;
obj=M2C_FIELD((u8 *)arg0+offset,void **,0x88);
ready=0;
handle=(void *)((Obj80407188 *)arg0->f64)->f3C;
if(M2C_FIELD(obj,s32 *,0x228)) {
if(!fn_800B065C(M2C_FIELD(obj,s32 *,0x228))) return 0;
ready=1;
}
if(M2C_FIELD(obj,s32 *,0x234)) {
if(!fn_80020690(M2C_FIELD(obj,s32 *,0x234),(s32)fn_800BE474(handle,3),0)) return 0;
ready=1;
}
if(ready) return 1;
size=fn_801CCFB4(handle,1);
slot=(u8 *)arg0+offset;
p=fn_8037CF7C(size,0);
M2C_FIELD(slot,void **,0x7C)=p;
if(!p) return 0;
fn_8037EDD0((s32)p,(s32)handle,size);
p=fn_8000D760(0x7C);
if(p) p=fn_800AF588(p,fn_800BE474(M2C_FIELD(slot,void **,0x7C),0),fn_800BE474(handle,2));
M2C_FIELD(obj,void **,0x228)=p;
if(!p) return 0;
p=(void *)fn_8001BB14(0x3C);
if(p) p=fn_8001E1F0(p,fn_800BE474(M2C_FIELD(slot,void **,0x7C),1));
M2C_FIELD(obj,void **,0x234)=p;
if(!p) return 0;
fn_8001FB40(M2C_FIELD(obj,s32 *,0x234),(s32)fn_800BE474(handle,3),0);
fn_800B43DC(M2C_FIELD(obj,void **,0x21C),3,M2C_FIELD(obj,void **,0x228));
fn_800B4614(M2C_FIELD(obj,void **,0x21C),3,M2C_FIELD(obj,void **,0x234));
return 0;
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" s32 fn_8018C560(Obj804053F0 *arg0,s32 arg1) {
s32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,void *,s32,s32);
void *obj=M2C_FIELD((u8*)arg0+arg1*4,void **,0x88);
void *p,*data;
u32 index;
s32 resource;
if(!M2C_FIELD(obj,void **,0x21c)) resource=0;
else {
index=fn_801B2D10(obj,0x23);
data=M2C_FIELD(obj,void **,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(data,void **,0x18),u32 *,8)) p=0;
else p=(u8*)M2C_FIELD(data,void **,0x1c)+index*12;
if(p) {
if(M2C_FIELD(p,u8 *,9)<=1) resource=0;
else resource=M2C_FIELD(p,s32 *,4)+12;
} else resource=0;
}
p=fn_801B3700(obj,(void*)resource,0x28a2,0);
if(p) {
M2C_FIELD(p,s32 *,0x10c)=2;
if(arg1!=2) {
s32 frame=arg1*2;
s32 enabled=arg0->f74!=0;
((ClipObj *)((u8*)p+0x14))->v03(frame+enabled,1);
} else {
((ClipObj *)((u8*)p+0x14))->v03(arg1*2,1);
}
M2C_FIELD(p,u32 *,0xe8)|=0x40;
}
return 1;
}
#pragma cplusplus reset
f32 fn_8018C6A8(void);
f32 fn_8018C6A8(void) {
    s32 fn_801C113C(void *);
    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    extern void *lbl_8056FFBC;

    void *temp_r31;
    s32 check;

    temp_r31 = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
    check = fn_801C113C(temp_r31) == 0;
    if (check) {
        return 0.0f;
    }
    check = fn_801CC084(M2C_FIELD(temp_r31, s32 *, 0x94)) == 3;
    if (check) {
        switch (fn_801CC724(M2C_FIELD(temp_r31, s32 *, 0x94))) {
        case 1:
            return -380.0f;
        case 6:
            return -520.0f;
        default:
            return 0.0f;
        }
    }
    return -520.0f;
}

void fn_8018C740(Obj804053F0 *arg0, s32 arg1) {
 s32 fn_80020690(s32,s32,s32);
 s32 fn_800B065C(s32);
 void *fn_800BE474(void *,u32);
 void fn_80354900(s64);
 void *p = M2C_FIELD((u8 *)arg0 + arg1*4, void **, 0x88);
 Obj80407188 *q;
 void *handle;
 if(p) {
 q=arg0->f64;
 if(!(q->f4&0x80000000)) {
 handle=(void *)q->f3C;
 if(M2C_FIELD(p,s32 *,0x228))
 while(!fn_800B065C(M2C_FIELD(p,s32 *,0x228)))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 if(M2C_FIELD(p,s32 *,0x234))
 while(!fn_80020690(M2C_FIELD(p,s32 *,0x234),(s32)fn_800BE474(handle,3),0))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 }
}

void *fn_8018C888(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8018C8F4(s32 arg0, s32 arg1) {
    void *fn_8018C888(void *, s32);
    fn_8018C888((char *) arg0 - 0x34, arg1);
}

void fn_801B41DC(void *arg0, s32 arg1);

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_801BE204();

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

s32 fn_801A23B4(s32 arg0, s32 arg1);

void fn_801A2734(void *arg0, s32 arg1, f32 farg0);

void *fn_8036A790(void *);
M2C_UNK fn_8036AE90(void *, s32);
M2C_UNK fn_8036AEF4(void *, s32);

void * fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void fn_801AFCEC(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

void fn_801C0CC0(void *arg0);

s32 fn_801C113C(void *);

M2C_UNK fn_800A6B68(void *,s32,s32);

s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2);

/* data (moved from auto_data/data_804053F0.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
void *lbl_804053F0[22] = {
    0, 0, &fn_8018C888, &fn_8018A8E0,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018C00C,
    &fn_803ABC74, &fn_8018C038, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018A458, 0, 0,
    &fn_8018C8F4, &fn_8019A3D0, &fn_800F0240, &fn_8018A4A4,
    &fn_800F02DC, &fn_8018C1BC
};

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C2210[16] = "def+SLG/UNIT";
