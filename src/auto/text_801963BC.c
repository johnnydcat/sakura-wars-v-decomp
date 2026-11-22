/* Functions from 0x801963BC to 0x801978CC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FF900.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80438A40.h"
#include "cls/S80362BB0.h"
#include "cls/Obj80406E20.h"
#include "cls/S801CBC9C.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj80406E20_f398: object pointed to by Obj80406E20.f398 (pointee struct, s52) */
#define Obj80406E20_f398_MEMBERS \
    s32 f0;
typedef struct Obj80406E20_f398 { Obj80406E20_f398_MEMBERS } Obj80406E20_f398;
/* R_fn_801B4334: object returned by fn_801B4334 (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x58]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* S_GetCount977C8_801963BC_f64: object pointed to by S_GetCount977C8_801963BC.f64 (pointee struct, s52) */
#define S_GetCount977C8_801963BC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
typedef struct S_GetCount977C8_801963BC_f64 { S_GetCount977C8_801963BC_f64_MEMBERS } S_GetCount977C8_801963BC_f64;
/* S80362BB0_f120: object pointed to by S80362BB0.f120 (pointee struct, s52) */
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    u8 p40[0x2]; \
    u16 f42;
typedef struct S80362BB0_f120 { S80362BB0_f120_MEMBERS } S80362BB0_f120;
/* S_Actor_SubResource_801963BC_f21C: object pointed to by S_Actor_SubResource_801963BC.f21C (pointee struct, s52) */
#define S_Actor_SubResource_801963BC_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_Actor_SubResource_801963BC_f21C { S_Actor_SubResource_801963BC_f21C_MEMBERS } S_Actor_SubResource_801963BC_f21C;
/* S_Actor_MarkStarted_801963BC: first parameter of Actor_MarkStarted */
#define S_Actor_MarkStarted_801963BC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_Actor_MarkStarted_801963BC { S_Actor_MarkStarted_801963BC_MEMBERS } S_Actor_MarkStarted_801963BC;
/* S_Actor_SetPosFrom_801963BC: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_801963BC_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_801963BC { S_Actor_SetPosFrom_801963BC_MEMBERS } S_Actor_SetPosFrom_801963BC;
/* S_Actor_SubResource_801963BC: first parameter of Actor_SubResource */
#define S_Actor_SubResource_801963BC_MEMBERS \
    u8 p0[0x21C]; \
    struct S_Actor_SubResource_801963BC_f21C *f21C;
typedef struct S_Actor_SubResource_801963BC { S_Actor_SubResource_801963BC_MEMBERS } S_Actor_SubResource_801963BC;
/* S_GetCount977C8_801963BC: first parameter of GetCount977C8 */
#define S_GetCount977C8_801963BC_MEMBERS \
    u8 p0[0x50]; \
    struct Obj80439240 *f50; \
    u8 p54[0x10]; \
    struct S_GetCount977C8_801963BC_f64 *f64; \
    u8 p68[0x34C]; \
    u32 f3B4; \
    u8 p3B8[0x7F8]; \
    u32 fBB0; \
    u8 pBB4[0x18C]; \
    u32 fD40;
typedef struct S_GetCount977C8_801963BC { S_GetCount977C8_801963BC_MEMBERS } S_GetCount977C8_801963BC;

typedef void Ret801C8D28;

void *fn_801B3780(void *, s32, s32, s32, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);
void fn_801A0DC8(s32,s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

static inline void *Actor_SubResource(S_Actor_SubResource_801963BC *p, s32 id) {
    S_Actor_SubResource_801963BC_f21C *table;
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

M2C_UNK fn_80362BB0();

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Init(Vec4Copy *v, f32 x, f32 y, f32 z) {
((u32 *)v)[0]=0; ((u32 *)v)[1]=0; ((u32 *)v)[2]=0; ((u32 *)v)[3]=0;
v->x=x; v->y=y; v->z=z;
}

M2C_UNK fn_803ABC60();

s32 *fn_801C116C(void *);

static inline void Actor_MarkStarted(void *p) {
    ((S_Actor_MarkStarted_801963BC *)p)->f4 |= 0x20000000;
}

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);

struct V4 {
    f32 x, y, z, w;
};

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

void *fn_801B4334(void *, s32);

#pragma cplusplus on

extern "C" s32 fn_801B8264(void *,s32,void *);
extern "C" Ret801C8D28 fn_801C8D28(void *);
extern "C" void fn_8035F194(s32);
extern "C" void fn_8035F18C(s32);

extern "C" s32 fn_80362980(s32);

extern "C" void fn_8039E338(void *,void *,void *);
extern "C" M2C_UNK fn_8039E3D0(s32,s32,void *);
extern "C" void fn_8039E2A8(s32,s32,void *);

extern s32 lbl_805709A0;

extern "C" void fn_801C02F0(void *,s32);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_801963BC *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801963BC *actor, const void *src) {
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

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
}

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" void *fn_8019F2E8(void *, s32, s32);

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

#pragma push

#pragma cplusplus on

#pragma cplusplus on

#pragma pop

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

void fn_8019EE44(void *);

M2C_UNK fn_8039E270();

#pragma cplusplus reset

extern "C" void fn_8019ECE0(void *, s32, s32, f32);

#pragma cplusplus reset

M2C_UNK fn_801BE204();

extern void fn_800F02DC();
M2C_UNK fn_800F5A4C(s32);
extern void fn_800F6B98();
extern void fn_800F6E6C();
void fn_80196500(Obj80405B68 *arg0);
void fn_801965AC(Obj803F8AD8 *arg0);
void fn_8019667C(Obj80405B68 *arg0);
void fn_80196964(Obj803FF900 *arg0);
void fn_80196A94(struct ActorVt *arg0);
void fn_80197718(void *arg0, s32 arg1);
s32 fn_8019773C(void *arg0);
void fn_801978C4(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405B68[24] = {
    0, 0, &fn_800F5A4C, &fn_803ABC60,
    &fn_803ABC64, &fn_8019667C, &fn_803ABC6C, &fn_80196964,
    &fn_803ABC74, &fn_80196A94, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80196500, 0, 0,
    &fn_801978C4, &fn_8019A3D0, &fn_800F6E6C, &fn_801965AC,
    &fn_800F02DC, &fn_80197718, &fn_800F6B98, &fn_8019773C
};  /* 0x80405B68 size 0x60 */

#pragma cplusplus on
extern "C" void fn_80196AF4(Obj80405B68 *,s32);
extern "C" void fn_801974BC(Obj80405B68 *);
extern "C" void fn_801BD3B4(void *,s32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void *fn_801963BC(Obj80405B68 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {

ActorVt *obj;
s32 state,kind;
fn_801BE204(arg0,arg1,arg2,arg3,arg4);
arg0->f10 = lbl_80405B68;
arg0->f34 = &lbl_80405B68[14];
arg0->f0=0x4E4F434C;
arg0->f60=0;
arg0->f64=0;
arg0->f68 = 0;
arg0->f6C=0;
((Obj80406808 *)arg0->f4C)->fF4 = 0;
obj=(ActorVt *)arg0->f4C;
((Obj80406E20 *)obj)->fA4|=0x02000000;
((Obj80406E20 *)obj)->fB0|=0x40;
state=((Obj80406E20 *)arg0->f4C)->f3B4;
if((u32)(state-2)<=1 || state==0) goto normal; /* goto ladder: a switch compiles to a different compare sequence */
if(state==1) goto special;
goto after;
normal: fn_80196AF4(arg0,arg4); goto after;
special: fn_801974BC(arg0);
after:;
obj=(ActorVt *)arg0->f4C;
kind=((Obj80406E20 *)obj)->f3FC;
if((kind>=14 && kind<=17)||kind==19||kind==24) ((Obj80406E20 *)obj)->fB0&=~0x10000000;
else fn_801C02F0(obj,5);
((ActorVt *)arg0->f4C)->v18(0x1C);
fn_801BD3B4(arg0->f4C,arg3);
return arg0;
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void fn_80196500(Obj80405B68 *arg0) {
    extern void *lbl_8056FFC8;
    ActorVt *obj;

    obj = (ActorVt *)arg0->f68;
    if (obj != NULL) {
        obj->v03();
        arg0->f68 = NULL;
    }
    Actor_fn_801B3A84(arg0->f4C, 0x10);
    Actor_fn_801B3A84(arg0->f4C, 0x2A94);
    fn_801B43D8(arg0->f4C, 0x1F4);
    if (((Obj80406E20 *)arg0->f4C)->f3F8 != 0xF && arg0->f64 != 0 &&
        M2C_FIELD(lbl_8056FFC8, void **, 0x64) != NULL) {
        fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    }
    fn_801BE2D0(arg0);
}

extern "C" void fn_801965AC(Obj803F8AD8 *arg0) {
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *obj;
    s32 state;

    ((ActorVt *)arg0->f4C)->v45(6);
    fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x1C);
    obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x4C) &= ~4;
    }
    state = ((Obj80406E20 *)arg0->f4C)->f3F8;
    if ((u32) (state - 0xE) > 3 && state != 0xB) {
        ((S_GetCount977C8_801963BC *)lbl_8056FFBC)->fBB0 = 0;
    }
    ((ActorVt *)arg0->f4C)->v18(0x1D);
}

extern "C" void fn_801BD6F0(void *);
extern "C" void fn_8019667C(Obj80405B68 *arg0) {
extern s32 lbl_8056FF68;

u8 mat[0x30]; Vec4Copy v;
void *p,*q; s32 kind,type,valid; u32 flags;
fn_803ABC68();
flags=arg0->f48;
if(!(flags&3)){
if(!(((volatile Obj80405B68 *)arg0)->f4&0x20000000)){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
Actor_MarkStarted(arg0);
if(!(flags&0x11)){
((ActorVt *)arg0->f4C)->v44(6,1,-1);
p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL;
fn_801A0C20(((Obj80406E20 *)p)->f48,8,0,1,-1,0.0f);
}
}
p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
if(p){
type=((Obj80406808 *)arg0->f4C)->f3B8;valid=1;
if(type==0)goto k0;if(type==1)goto k1;if(type==2)goto k2;if(type==3)goto k3;if(type==4)goto k4; /* goto ladder: a switch compiles to a different compare sequence */
goto kinvalid;
k0:kind=0;goto kdone;k1:kind=1;goto kdone;k2:kind=2;goto kdone;k3:kind=3;goto kdone;k4:kind=6;goto kdone;
kinvalid:valid=0;
kdone:if(valid){((Obj80406E20 *)p)->f4C|=4;((Obj80406E20 *)p)->f64=kind;}
}
type=((Obj80406E20 *)arg0->f4C)->f3B4;
if((u32)(type-2)<=1 || type==0)goto normal; /* goto ladder: a switch compiles to a different compare sequence */
if(type==1)goto special;
goto after;
normal:
if(arg0->f60 || ((S_GetCount977C8_801963BC *)lbl_8056FFBC)->fD40!=(u32)arg0->f58){
fn_80196AF4(arg0,arg0->f58);
((ActorVt *)arg0->f4C)->v18(0x1D);
((ActorVt *)arg0->f4C)->v18(0x1C);
arg0->f60=0;
}goto after;
special:fn_801974BC(arg0);
after:
valid=((ActorVt*)arg0)->v20();
if(valid){
q=fn_801B4334(arg0->f4C,0x2A94);
if(M2C_FIELD(lbl_8056FF68,s32*,0)==9 && Actor_fn_801C113C_Is1(arg0->f4C)){
p=arg0->f4C;
if(((Obj80406E20 *)p)->f3B8==2){
fn_8039E270(mat,(s32)((u8*)p+0x368));
Vec4Copy_Init(&v,1.75f,1.75f,1.0f);
fn_8039E3D0((s32)mat,(s32)mat,&v);
fn_8039E270((u8*)q+0x114,(s32)mat);
((R_fn_801B4334 *)q)->fE8|=2;
}}
if(q)((R_fn_801B4334 *)q)->fE8&=~8;
}
type=M2C_FIELD(lbl_8056FF68,s32*,0x284);
if(type){p=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,type,0);if(p)fn_801BD6F0(p);}
}
}
extern "C" M2C_UNK fn_80362950(s32);
extern "C" M2C_UNK fn_80362968(s32);

extern "C" M2C_UNK fn_8036298C(s32,void*);
extern "C" M2C_UNK fn_8036B788(s32);

extern "C" void fn_80196964(Obj803FF900 *arg0) {
extern s32 lbl_805709A0;
extern const struct V4 lbl_803C24C0;

struct V4 v;
s32 gfx;
u64 saved;
s32 mat;
BOOL check;
((void (*)(s32))fn_801BE33C)((s32)arg0);
if(!(arg0->f48&5) && arg0->f68 && ((ActorVt*)arg0)->v20()) {
gfx=lbl_805709A0;
saved=((S80362BB0_f120 *)((S80362BB0 *)gfx)->f120)->f42;
((M2C_UNK (*)(s32))fn_80362BB0)(gfx);
((S80362BB0_f120 *)((S80362BB0 *)gfx)->f120)->f42 = 6000;
fn_80362950(lbl_805709A0);
fn_8036298C(lbl_805709A0,(u8*)arg0->f4C+0x368);
check=Actor_IsZero(arg0->f4C);
if(check) {
mat=fn_80362980(lbl_805709A0);
v=lbl_803C24C0;
v.y=100.0f;
fn_8039E3D0(mat,mat,&v);
}
fn_8036B788(arg0->f68);
fn_80362968(lbl_805709A0);
gfx=lbl_805709A0;
fn_80362BB0(gfx);
((S80362BB0_f120 *)((S80362BB0 *)gfx)->f120)->f42 = saved&0xffff;
}
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80196A94(ActorVt *arg0) {
    fn_801BE340();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && arg0->v21() != 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
    }
}

#pragma cplusplus off

void fn_80196AF4(Obj80405B68 *arg0,s32 arg1) {
void fn_801977C8(void);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
Ret801C8D28 fn_801C8D28(void*); void fn_801CBC9C(void*,const void*);
void fn_801B8538(void*); s32 fn_801CC084(s32);
s32 fn_8035F198(void); s32 fn_8035F190(void);
void fn_8035F194(s32); void fn_8035F18C(s32);
void fn_8039E2A8(s32,s32,void*); 
void fn_8039E338(void*,void*,void*);
s32 fn_801B8264(void*,s32,void*); s32 fn_8039E1C8(s32);
 void *fn_801B3700(void*,void*,s32,s32);
void *fn_801B3780(void*,s32,s32,s32,s32);
s32 *fn_801C116C(void*); s32 fn_801699B4(void*);
void fn_8019ECE0(void*,s32,s32,f32);
void *fn_8000D760(s32); void *fn_8036A790(void*); M2C_UNK fn_8036AE90(void*,s32);
extern void *lbl_8056FFC8;

Vec4Copy vec; f32 matrix[12];
void **target=(void**)arg1;
void *p,*resource,*entry,*table;
u32 index,choice; s32 mode; BOOL test;
u32 limit,n;void **walk;u32 *count;void *stage;void **list;s32 special,old0,old1;u32 i;void *candidate;
s16 sound;
fn_801977C8();
p=arg0->f4C;
switch(((Obj80439240 *)p)->f3B4){case 0:fn_801B1148((s32)p,16,0,-1);break;case 3:fn_801B1148((s32)p,17,0,-1);break;case 2:fn_801B1148((s32)p,18,0,-1);break;}
if(Actor_IsOne(arg0->f4C))((Obj80406808 *)arg0->f4C)->fB0|=0x08000000;
stage=lbl_8056FFBC;
count=(u32*)((u8*)stage+0xBB4); *--count=0; list=(void**)stage; list+=0x2ED;
((S_GetCount977C8_801963BC *)lbl_8056FFBC)->fD40 = arg1;
if(!target)return;
p=arg0->f4C;
if(*target!=p && (((u32)((Obj80439240 *)p)->f54)&4) && (Actor_IsZero(p)||((Obj80406808 *)arg0->f4C)->f45C!=2)){
candidate=*target;fn_801C8D28(candidate);fn_801CBC9C(arg0->f4C,(u8*)candidate+0x29C);}
ActorBegin96AF4(arg0->f4C);fn_801B8538(arg0->f4C);
p=*target;special=-1;((Obj80439240 *)p)->fA4|=0x01000000;
*list=*target;(*count)++;
test=fn_801CC084(M2C_FIELD(*target,s32*,0x94))==3;if(test)special=0;
p=arg0->f4C;if(!((Obj80439240 *)p)->f398 && ((Obj80439240 *)p)->f3B8!=3)return;
old0=fn_8035F198();old1=fn_8035F190();limit=99;
if(((Obj80406808 *)arg0->f4C)->fA4&0x40000000)limit=1;
i=0;n=((S_GetCount977C8_801963BC *)lbl_8056FFBC)->f3B4;walk=(void**)((u8*)lbl_8056FFBC+0x228);
for(;i<n;walk++,i++){
void *candidate=*walk;
if(*target==candidate || *count>=limit)continue;
if(!Actor_CanHit(arg0->f4C,candidate))continue;
p=arg0->f4C;
if(((Obj80439240 *)p)->f398){
if(((Obj80439240 *)p)->f184)fn_8039E2A8((s32)matrix,(s32)p+0x368,((void *)((Obj80439240 *)p)->f184));else fn_8039E270(matrix,(u8*)p+0x368);
p=arg0->f4C;if(((Obj80439240 *)p)->f3B4==3 && ((Obj80439240 *)p)->f94==5 && Actor_IsZero(p)){
((u32*)&vec)[0]=0;((u32*)&vec)[1]=0;((u32*)&vec)[2]=0;((u32*)&vec)[3]=0;vec.x=1.0f;fn_8039E338(matrix,matrix,&vec);}
if(!fn_801B8264(candidate,((Obj80406E20_f398 *)((Obj80406E20 *)arg0->f4C)->f398)->f0,matrix))continue;
}
((S801CBC9C *)candidate)->fA4|=0x01000000;
if(special<0){test=fn_801CC084(((S801CBC9C *)candidate)->f94)==3;if(test)special=*count;}
list[*count]=candidate;(*count)++;
}
fn_8035F194(old0);fn_8035F18C(old1);
if(((Obj80406808 *)arg0->f4C)->f94==6 && Actor_IsOne(arg0->f4C) && ((Obj80406808 *)arg0->f4C)->f3B8==1 && *count>3){
{void **walk;u32 i;for(walk=list+1,i=1;i<*count-1;walk++,i++){index=i+fn_8039E1C8(*count-i-1)+1;p=*walk;*walk=list[index];list[index]=p;}
}
{void **walk;u32 i;for(walk=list+3,i=3;i<*count;walk++,i++)M2C_FIELD(*walk,u32*,0xA4)&=~0x01000000;
}
*count=3;special=-1;{void **walk;u32 i;for(walk=list,i=0;i<*count;walk++,i++){test=fn_801CC084(M2C_FIELD(*walk,s32*,0x94))==3;if(test){special=i;break;}}
}
}
if(special>0){p=*list;*list=list[special];list[special]=p;}
p=((S_GetCount977C8_801963BC *)lbl_8056FFBC)->f50;if(p)p=(u8*)((void *)((Obj80439240 *)p)->f20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;else p=NULL;
mode=p?((Obj80439240 *)p)->f0:0;
if(mode!=2){u32 i;void *candidate;for(i=0;i<*count;list++,i++){candidate=*list;p=arg0->f4C;if(p!=candidate && (((S801CBC9C *)candidate)->f54&4)){fn_801C8D28(p);fn_801CBC9C(candidate,(u8*)p+0x29C);}}
}
{u32 choice;void *candidate;
Actor_fn_801B3A84(arg0->f4C,0x2A94);p=arg0->f4C;candidate=0;
switch(((Obj80439240 *)p)->f3B8){
case 0:resource=Actor_SubResource(p,0x28);if(resource && M2C_FIELD(resource,s32*,0))candidate=fn_801B3700(arg0->f4C,resource,0x2A94,0);break;
case 1:resource=Actor_SubResource(p,0x2B);if(resource && M2C_FIELD(resource,s32*,0))candidate=fn_801B3700(arg0->f4C,resource,0x2A94,0);break;
case 2:
if(*fn_801C116C(p)==0)candidate=fn_801B3780(arg0->f4C,(((S_GetCount977C8_801963BC *)lbl_8056FFBC)->f64)->f70,0x16,0x2A94,0);
else if(*fn_801C116C(arg0->f4C)==1)candidate=fn_801B3780(arg0->f4C,(((S_GetCount977C8_801963BC *)lbl_8056FFBC)->f64)->f70,0x1D,0x2A94,0);
else candidate=fn_801B3780(arg0->f4C,(((S_GetCount977C8_801963BC *)lbl_8056FFBC)->f64)->f70,0x1E,0x2A94,0);break;
case 3:if(!((Obj80439240 *)p)->f21C)resource=0;else{index=fn_801B2D10(p,0x2B);table=((Obj80439240 *)p)->f21C;if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;if(entry){if(1U>=M2C_FIELD(entry,u8*,9))resource=0;else resource=(u8*)M2C_FIELD(entry,void**,4)+(1U)*12;}else resource=0;}if(resource && M2C_FIELD(resource,s32*,0) && Actor_IsOne(arg0->f4C))candidate=fn_801B3700(arg0->f4C,resource,0x2A94,0);break;
case 4:choice=0;if(((Obj80439240 *)p)->f94==1 && fn_801699B4(((S_GetCount977C8_801963BC *)lbl_8056FFBC)->f50)>=2)choice=1;p=arg0->f4C;if(!((Obj80439240 *)p)->f21C)resource=0;else{index=fn_801B2D10(p,0x30);table=((Obj80439240 *)p)->f21C;if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;if(entry){if(choice>=M2C_FIELD(entry,u8*,9))resource=0;else resource=(u8*)M2C_FIELD(entry,void**,4)+(choice)*12;}else resource=0;}if(resource && M2C_FIELD(resource,s32*,0))candidate=fn_801B3700(arg0->f4C,resource,0x2A94,0);break;
}
if(candidate){((S801CBC9C *)candidate)->fE8|=0x20;fn_8039E270((u8*)candidate+0x114,(u8*)arg0->f4C+0x368);((S801CBC9C *)candidate)->fE8|=0xA;}
}
p=arg0->f4C;
if(((Obj80439240 *)p)->f3B4==3 && M2C_FIELD(lbl_8056FFC8,void**,0x64) && !arg0->f64){
if(M2C_FIELD(p,u32*,0xAC)&4)sound=-1;else if(((Obj80439240 *)p)->f3B8==3)sound=0x992;else sound=M2C_FIELD(((Obj80439240 *)p)->f238,s16*,0x278);
if(sound>=0){fn_8019ECE0(M2C_FIELD(lbl_8056FFC8,void**,0x64),sound,0,-1.0f);arg0->f64=1;}}
if((void *)((Obj80406E20 *)arg0->f4C)->f39C){
p=arg0->f68;if(p){ActorDelete96AF4(p);arg0->f68=0;}
p=fn_8000D760(0x150);if(p)p=fn_8036A790(p);arg0->f68=p;
if(p){resource=(void *)((Obj80406E20 *)arg0->f4C)->f39C;if(resource)fn_8036AE90(p,M2C_FIELD(resource,s32*,0));}
}
}
#pragma cplusplus reset

extern "C" void fn_801974BC(Obj80405B68 *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void fn_801977C8(void);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    void fn_801B8538(s32);
    Ret801C8D28 fn_801C8D28(void *);
    s32 *fn_801C116C(void *);
    void fn_801CBC9C(void *, const void *);
    s32 fn_803767F0(void *, void *);
    s32 fn_80377264(void *, void *);
    u32 n;
    void **list;
    u32 i;
    void *e;
    void **list2;
    u32 m;
    u32 j;
    void *t;
    void *world;
    Obj80439240 *mgr;
    u8 *p;
    s32 state;

    fn_801977C8();
    fn_801B1148((s32)arg0->f4C, 0x10, 0, -1);
    if (Actor_fn_801C113C_Is1(arg0->f4C)) {
        ((Obj80406808 *)arg0->f4C)->fB0 |= 0x08000000;
    }
    if (arg0->f68 != NULL) {
        ((ActorVt *) arg0->f68)->v03();
        arg0->f68 = NULL;
    }
    ((S_GetCount977C8_801963BC *)lbl_8056FFBC)->fBB0 = 0;
    ((S_GetCount977C8_801963BC *)lbl_8056FFBC)->fD40 = 0;
    fn_801B8538((s32)arg0->f4C);
    n = ((S_GetCount977C8_801963BC *)lbl_8056FFBC)->f3B4;
    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    for (i = 0; i < n; list++, i++) {
        e = *list;
        if (((S_GetCount977C8_801963BC *)lbl_8056FFBC)->fBB0 < 0x63) {
            if (((Obj80406808 *)arg0->f4C)->f454 == M2C_FIELD(e, u32 *, 0x454)) {
                goto selected;
            }
            if (M2C_FIELD(e, s32 *, 0x94) == 0x7D0) {
                goto selected;
            }
            if (M2C_FIELD(e, s32 *, 0x94) != 0x7D1) {
                continue;
            }
selected:
            if (((ActorVt *) arg0->f4C)->v43(e) == 0) {
                continue;
            }
            if (Actor_fn_801C113C_Is0(arg0->f4C)) {
                fn_801C8D28(e);
                if (fn_803767F0((u8 *) ((Obj80406808 *)arg0->f4C)->f8C + 0x2F24, (u8 *) e + 0x278) == 0) {
                    continue;
                }
            } else {
                fn_801C8D28(e);
                if (fn_80377264((u8 *) lbl_8056FFBC + 0x2FC8, (u8 *) e + 0x278) == 0) {
                    continue;
                }
            }
            M2C_FIELD(e, u32 *, 0xA4) |= 0x01000000;
            world = (u8 *) lbl_8056FFBC + 0x64;
            ((void **) ((u8 *) world + 0xB50))[M2C_FIELD(world, u32 *, 0xB4C)] = e;
            ((S_GetCount977C8_801963BC *)lbl_8056FFBC)->fBB0++;
        }
    }
    mgr = ((S_GetCount977C8_801963BC *)lbl_8056FFBC)->f50;
    list2 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
    m = ((S_GetCount977C8_801963BC *)lbl_8056FFBC)->fBB0;
    p = mgr != NULL ? (u8 *) (void *)mgr->f20 + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C : (u8 *) 0;
    state = p != NULL ? M2C_FIELD(p, s32 *, 0) : 0;
    if (state != 2) {
        for (j = 0; j < m; list2++, j++) {
            t = *list2;
            if (arg0->f4C != t
                && (((S801CBC9C *)t)->f54 & 4)
                && M2C_FIELD(fn_801C116C(t), u32 *, 0) <= 2) {
                fn_801CBC9C(t, (u8 *) arg0->f4C + 0xBC);
            }
        }
    }
}

#pragma cplusplus reset

static void fn_80197728(Obj80405B68 *arg0);

void fn_80197718(void *arg0, s32 arg1) {
    if (arg1 == 0x1E) {
        fn_80197728(arg0);
    }
}

static void fn_80197728(Obj80405B68 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

s32 fn_8019773C(void *arg0) {
    s32 fn_801C128C(void *);
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_801BD820(void *);
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;

    if (fn_801C128C(M2C_FIELD(arg0, void **, 0x4C)) == 0) {
        return 1;
    }
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0x284) != 0) {
        if (fn_801BD820(fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x284), 0)) == 0) {
            return 0;
        }
    }
    return M2C_FIELD(arg0, f32 *, 0x5C) >= 20.0f;
}

static inline u32 GetCount977C8(S_GetCount977C8_801963BC *mgr) {
    return mgr->f3B4;
}
void fn_801977C8(void);
void fn_801977C8(void) {
    extern void *lbl_8056FFBC;
    u32 n;
    void **list;
    u32 i;

    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    n = GetCount977C8(lbl_8056FFBC);
    for (i = 0; i < n; i++) {
        M2C_FIELD(list[i], u32 *, 0xA4) &= ~0x01000000;
    }
}

void fn_801978C4(s32 arg0) {
    M2C_UNK fn_800F5A4C(s32);
    fn_800F5A4C(arg0 - 0x34);
}

void fn_801B8538(s32);

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

extern "C" void *fn_8036A790(void *);
extern "C" M2C_UNK fn_8036AE90(void *, s32);

extern "C" s32 fn_801699B4(s32);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_801B3A84(void *arg0, s32 arg1);

s32 fn_801BD820(void *arg0);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

extern "C" s32 fn_803767F0(void *,void *);
extern "C" s32 fn_80377264(void *,void *);

void fn_801CBC9C(void *arg0, const void *arg1);

#pragma cplusplus off
const struct V4 lbl_803C24C0 = { 1.0f, 0.0f, 1.0f, 0.0f };
