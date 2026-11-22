/* Functions from 0x80193FC0 to 0x80194B70, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80407188.h"
#include "cls/S801B3068.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj803F8594.h"
#include "cls/Obj80405F50.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S_Actor_SubResource_80193FC0_f21C: object pointed to by S_Actor_SubResource_80193FC0.f21C (pointee struct, s52) */
#define S_Actor_SubResource_80193FC0_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_Actor_SubResource_80193FC0_f21C { S_Actor_SubResource_80193FC0_f21C_MEMBERS } S_Actor_SubResource_80193FC0_f21C;
/* S_Actor_RoundHealth_80193FC0: first parameter of Actor_RoundHealth */
#define S_Actor_RoundHealth_80193FC0_MEMBERS \
    u8 p0[0x7A]; \
    s16 f7A; \
    u8 p7C[0x2]; \
    s16 f7E;
typedef struct S_Actor_RoundHealth_80193FC0 { S_Actor_RoundHealth_80193FC0_MEMBERS } S_Actor_RoundHealth_80193FC0;
/* S_Actor_SetPosFrom_80193FC0: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_80193FC0_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_80193FC0 { S_Actor_SetPosFrom_80193FC0_MEMBERS } S_Actor_SetPosFrom_80193FC0;
/* S_Actor_SubResource_80193FC0: first parameter of Actor_SubResource */
#define S_Actor_SubResource_80193FC0_MEMBERS \
    u8 p0[0x21C]; \
    struct S_Actor_SubResource_80193FC0_f21C *f21C;
typedef struct S_Actor_SubResource_80193FC0 { S_Actor_SubResource_80193FC0_MEMBERS } S_Actor_SubResource_80193FC0;

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);

void *fn_801B3780(void *, s32, s32, s32, s32);

s32 fn_801A2CF0(void *, s32, s32, f32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

void fn_801A0DC8(s32,s32);

void fn_8019CE94(void *,f32,f32);
void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

s32 fn_801B2D10(void *, s32);

static inline void Actor_RoundHealth(S_Actor_RoundHealth_80193FC0 *p) {
 M2C_UNK fn_801BFED8(void*,s32);
 s16 divisor,hp,rem;
 divisor=p->f7E;
 hp=p->f7A;
 rem=hp%divisor;
 rem=(s16)(hp+(divisor-(rem?rem:divisor)));
 rem=rem/divisor;
 fn_801BFED8(p,(s16)(p->f7E*rem));
}
static inline void *Actor_SubResource(S_Actor_SubResource_80193FC0 *p, s32 id) {
    S_Actor_SubResource_80193FC0_f21C *table;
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

M2C_UNK fn_803ABC60();

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

s32 fn_80188764(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

void *fn_801B4334(void *, s32);

#pragma cplusplus on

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_80193FC0 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_80193FC0 *actor, const void *src) {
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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_801BE204();

extern void fn_800F0240();
extern void fn_800F02DC();
void fn_80194068(void *arg0);
void fn_801942DC(Obj80405958 *arg0);
void fn_801943A4(Obj80405958 *arg0);
void fn_80194A90(Obj80405958 *arg0);
M2C_UNK fn_80194AFC(s32 arg0, s32 arg1);
void fn_80194B68(s32 arg0, s32 arg1);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405958[22] = {
    0, 0, &fn_80194AFC, &fn_801943A4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_80194A90, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80194068, 0, 0,
    &fn_80194B68, &fn_8019A3D0, &fn_800F0240, &fn_801942DC,
    &fn_800F02DC, 0
};  /* 0x80405958 size 0x58 */

#pragma cplusplus on
extern "C" void *fn_80193FC0(Obj80405958 *arg0) {
    
    extern void *lbl_8056FFBC;
    void *obj;
    s32 val;
    u8 *vt;
    f32 f;

    fn_801BE204(arg0);
    vt = (u8 *)lbl_80405958;
    f = 0.0f;
    arg0->f10 = vt;
    vt += 0x38;
    arg0->f34 = vt;
    arg0->f0 = 0x54435246;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = f;
    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    val = obj == NULL ? 0 : M2C_FIELD(obj, s32 *, 0x204);
    ((Obj80406808 *)arg0->f4C)->fA0 += val;
    ((ActorVt *)arg0->f4C)->v18(0x52);
    return arg0;
}
#pragma cplusplus reset

void fn_80194068(void *arg0) {
    void fn_801940B4(Obj80405958 *);
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    R_fn_800A6B60 *obj;

    fn_801940B4(arg0);
    obj = fn_800A6B60();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

void fn_801940B4(Obj80405958 *arg0);
void fn_801940B4(Obj80405958 *arg0) {
Obj80407188 *p; void *handle;
if(arg0->f60==3) {
p=arg0->f64;
if(p) {
handle=(void *)p->f3C;
if(((Obj80406E20 *)arg0->f4C)->f228)
while(!fn_800B065C(((Obj80406E20 *)arg0->f4C)->f228))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
if(handle && ((Obj80406E20 *)arg0->f4C)->f234)
while(!fn_80020690(((Obj80406E20 *)arg0->f4C)->f234,(s32)fn_800BE474(handle,3),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
}
Actor_fn_801B3A84(arg0->f4C,0x2A30);
Actor_fn_801B3A84(arg0->f4C,0x33);
Actor_fn_801B3A84(arg0->f4C,0x32);
fn_800B4568(((Obj80406808 *)arg0->f4C)->f21C,4);
fn_800B469C(((Obj80406808 *)arg0->f4C)->f21C,4);
p=(void *)((Obj80406E20 *)arg0->f4C)->f228;
if(p) {
#pragma cplusplus on
delete (DelObj*)p;
#pragma cplusplus reset
((Obj80406E20 *)arg0->f4C)->f228 = 0;
}
p=(void *)((Obj80406E20 *)arg0->f4C)->f234;
if(p) {
#pragma cplusplus on
delete (DelObj4*)p;
#pragma cplusplus reset
((Obj80406E20 *)arg0->f4C)->f234 = 0;
}
p=arg0->f64;
if(p) {
#pragma cplusplus on
((Vt10Obj*)p)->v0B();
#pragma cplusplus reset
arg0->f64 = 0;
}
}

#pragma cplusplus on
extern "C" void fn_801A5B18(void *, s32, s32, s32, s32, f32);

extern "C" void fn_801942DC(Obj80405958 *arg0) {

    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *obj;

    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (isUnset(((Obj803F8594 *)obj)->f94)) {
        fn_801A5B18(obj, 6, 0, 0, 1, 0.0f);
    } else {
        fn_801A5B18(obj, 5, 0, 0, 1, 0.0f);
    }
    fn_8019CE94(lbl_8056FF88, 1.0f, 0.0f);
    ((ActorVt *)arg0->f4C)->v18(0x53);
    ((ActorVt *)arg0->f4C)->v18(0xD);
}

#pragma push
#pragma cplusplus reset
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801943A4(Obj80405958 *arg0) {
M2C_UNK fn_803ABC60();s32 fn_80188764(void);
void fn_801940B4(Obj80405958 *);void fn_801A5B18(void*,s32,s32,s32,s32,f32);
void *fn_801B3780(void*,s32,s32,s32,s32);M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
s32 fn_801CD344(Arg801CD344,s32);void *fn_801CC8E8(void*,void*,const char*,s32);
s32 fn_800116AC(void);void fn_801CCE20(void*,s32,s32);
void *fn_8000D760(s32);void *fn_800AF588(void*,void*,void*);s32 fn_8001BB14(s32);
void *fn_8001E1F0(void*,void*);M2C_UNK fn_8001FB40(s32,s32,s32);
void fn_800B43DC(void*,s32,void*);void fn_800B4614(void*,s32,void*);
void fn_801CBC9C(void*,const void*);void *fn_801B3700(void*,void*,s32,s32);
s32 fn_801A2CF0(void*,s32,s32,f32);M2C_UNK fn_801B1148(s32,s32,s32,s32);void *fn_801B4334(void*,s32);void fn_801B3068(void*,s32);void fn_801C0CC0(void*);
extern const char lbl_803C24B0[];
S801B3068 *p; void *part; void *created; s32 textId;void *handle,*resource,*loaderObj,*camera; s32 pressed,mode; s16 divisor,rem,adjust,hp;
fn_803ABC60();if(arg0->f48&3)return;
if(!lbl_8056FF40 || !fn_80188764())pressed=0;else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(pressed){Actor_RoundHealth(M2C_FIELD(lbl_8056FFBC,void**,0x68));fn_8019CE94(lbl_8056FF88,1.0f,0.0f);
fn_801A0DC8(M2C_FIELD(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL,s32*,0x48),0x22);fn_801A0DC8(M2C_FIELD(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL,s32*,0x48),0x23);fn_801A0DC8(M2C_FIELD(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL,s32*,0x48),0x24);
fn_801A5B18(arg0->f4C,2,0,0,1,0.0f);fn_801940B4(arg0);return;}
mode=arg0->f60;if(mode==0)goto stage0;if(mode==1)goto stage1;if(mode==2)goto stage2;if(mode==3)goto stage3;if(mode==4)goto stage4;if(mode==5)goto stage5;if(mode==6)goto stage6;goto end;{
stage0:
p=fn_801B3780(arg0->f4C,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),15,0x2A30,0);if(p)p->f10C = 2;
p=fn_801B3780(arg0->f4C,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),16,0x2A30,0);if(p)p->f10C = 2;
fn_801A0C20(M2C_FIELD(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL,s32*,0x48),0x22,0,1,-1,0.0f);
camera=M2C_FIELD(lbl_8056FFBC,void**,0x50);fn_8019CE94(lbl_8056FF88,M2C_FIELD(camera,f32*,0x1B8),M2C_FIELD(camera,f32*,0x1BC));arg0->f60++;
stage1:
textId=fn_801CD344((Arg801CD344)(s32)((Obj80406808 *)arg0->f4C)->f21C,4);
if(!textId || !*(s8*)textId)goto loaded;
loaderObj=fn_8001787C(0x58);if(loaderObj)loaderObj=fn_801CC8E8(loaderObj,arg0,lbl_803C24B0,textId);
arg0->f64=loaderObj;if(!loaderObj)goto end;
fn_801CCE20(arg0->f64,fn_800116AC(),0);
mode=arg0->f60+1;arg0->f68=0.0f;arg0->f60=mode;
stage2:
if(arg0->f64->f4&0x80000000)goto end;
if(arg0->f68<5.0f)goto end;
Actor_fn_801B3A84(arg0->f4C,0x2A30);
handle=(void *)arg0->f64->f3C;
created=fn_8000D760(0x7C);if(created){part=fn_800BE474(handle,2);created=fn_800AF588(created,fn_800BE474(handle,0),part);}
((Obj80406E20 *)arg0->f4C)->f228 = (s32)created;
created=(void*)fn_8001BB14(0x3C);if(created)created=fn_8001E1F0(created,fn_800BE474(handle,1));
((Obj80406E20 *)arg0->f4C)->f234 = (s32)created;
fn_8001FB40(((Obj80406E20 *)arg0->f4C)->f234,(s32)fn_800BE474(handle,3),0);
fn_800B43DC(((Obj80406808 *)arg0->f4C)->f21C,4,(void *)((Obj80406E20 *)arg0->f4C)->f228);
fn_800B4614(((Obj80406808 *)arg0->f4C)->f21C,4,(void *)((Obj80406E20 *)arg0->f4C)->f234);arg0->f60++;
stage3:
arg0->f60=3;handle=(void *)arg0->f64->f3C;
if(!fn_800B065C(((Obj80406E20 *)arg0->f4C)->f228))goto end;
if(!fn_80020690(((Obj80406E20 *)arg0->f4C)->f234,(s32)fn_800BE474(handle,3),0))goto end;
loaded:
arg0->f60=3;
if(((Obj80406808 *)arg0->f4C)->f54&4)fn_801CBC9C(arg0->f4C,(u8*)M2C_FIELD(lbl_8056FFBC,void**,0x68)+0xBC);
resource=Actor_SubResource(arg0->f4C,0x32);
p=fn_801B3700(arg0->f4C,resource,0x32,0);if(p)p->f10C = 2;
fn_801A0C20(M2C_FIELD(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL,s32*,0x48),0x23,1,1,-1,0.0f);
p=(void *)((Obj80406808 *)arg0->f4C)->f238;
fn_801A2CF0(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->fA8:NULL,p->f584,0,p->f588);arg0->f60++;
stage4:
if(!fn_801B3688(arg0->f4C,0x32))goto end;arg0->f60++;
stage5:
fn_801B1148((s32)arg0->f4C,0x33,0,-1);p=fn_801B4334(arg0->f4C,0x33);if(p)fn_801B3068(p,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x68),s32*,0x90));
fn_801A0DC8(M2C_FIELD(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL,s32*,0x48),0x23);fn_801A0C20(M2C_FIELD(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL,s32*,0x48),0x24,0,1,-1,0.0f);
Actor_RoundHealth(M2C_FIELD(lbl_8056FFBC,void**,0x68));fn_8019CE94(lbl_8056FF88,1.0f,0.0f);arg0->f60++;
stage6:
if(!fn_801B3688(arg0->f4C,0x33))goto end;
fn_801C0CC0(arg0->f4C);fn_801A5B18(arg0->f4C,2,0,0,1,0.0f);fn_801940B4(arg0);arg0->f60++;
}
end:;
}
#pragma pop

#pragma cplusplus reset

void fn_80194A90(Obj80405958 *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    
    f32 v;
    void *p;

    fn_801BE340();
    if ((arg0->f48 & 3) == 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        arg0->f68 = arg0->f68 + v;
    }
}

M2C_UNK fn_80194AFC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_80194B68(s32 arg0, s32 arg1) {
    M2C_UNK fn_80194AFC(s32, s32);
    fn_80194AFC(arg0 - 0x34, arg1);
}

static void fn_80197728(Obj80405958 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

void fn_801B3068(void *arg0, s32 arg1);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

void fn_801C0CC0(void *arg0);

#pragma cplusplus off

void fn_801CBC9C(void *arg0, const void *arg1);

const char lbl_803C24B0[13] = "def+SLG/UNIT";
