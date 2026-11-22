/* Functions from 0x8018D934 to 0x8018F848, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FD698.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj804050C8.h"
#include "cls/S801C0370.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S8018DF0C_f9C: object pointed to by S8018DF0C.f9C (pointee struct, s52) */
#define S8018DF0C_f9C_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30;
typedef struct S8018DF0C_f9C { S8018DF0C_f9C_MEMBERS } S8018DF0C_f9C;
/* S_Actor_SubResource_8018D934_f21C: object pointed to by S_Actor_SubResource_8018D934.f21C (pointee struct, s52) */
#define S_Actor_SubResource_8018D934_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_Actor_SubResource_8018D934_f21C { S_Actor_SubResource_8018D934_f21C_MEMBERS } S_Actor_SubResource_8018D934_f21C;
/* Obj80405540_f9C: object pointed to by Obj80405540.f9C (pointee struct, s52) */
#define Obj80405540_f9C_MEMBERS \
    u8 p0[0x34]; \
    f32 f34;
typedef struct Obj80405540_f9C { Obj80405540_f9C_MEMBERS } Obj80405540_f9C;
/* Obj80405540_f80: object pointed to by Obj80405540.f80 (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj80405540_f80_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x10]; \
    s32 f18;
typedef struct Obj80405540_f80 { Obj80405540_f80_MEMBERS } Obj80405540_f80;
/* S_Actor_SetPosFrom_8018D934: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_8018D934_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_8018D934 { S_Actor_SetPosFrom_8018D934_MEMBERS } S_Actor_SetPosFrom_8018D934;
/* S_Actor_SubResource_8018D934: first parameter of Actor_SubResource */
#define S_Actor_SubResource_8018D934_MEMBERS \
    u8 p0[0x21C]; \
    struct S_Actor_SubResource_8018D934_f21C *f21C;
typedef struct S_Actor_SubResource_8018D934 { S_Actor_SubResource_8018D934_MEMBERS } S_Actor_SubResource_8018D934;
/* S8018DF0C: first parameter of fn_8018F1B4, fn_8018F7D4 */
#define S8018DF0C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    struct Obj804053F0 *f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    f32 f64; \
    u8 *f68; \
    u32 f6C; \
    u8 *f70; \
    u32 f74; \
    u8 p78[0x8]; \
    u8 *f80; \
    u8 *f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    struct S8018DF0C_f9C *f9C; \
    f32 *fA0;
typedef struct S8018DF0C { S8018DF0C_MEMBERS } S8018DF0C;

typedef void Ret801C8D28;

void fn_801B3040(void *, s32, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

typedef struct ActionState8EA3C { u8 pad0[0x48]; u32 flags; } ActionState8EA3C;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

void fn_801A0DC8(s32,s32);

void fn_801AF97C(void *,s32);

void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);

f32 fn_80381560(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

static inline void *Actor_SubResource(void *p, s32 id) {
    S_Actor_SubResource_8018D934_f21C *table;
    void *entry;
    void *result;
    u32 index;
    if (!((S_Actor_SubResource_8018D934 *)p)->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = ((S_Actor_SubResource_8018D934 *)p)->f21C;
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

s32 *fn_801C116C(void *);

s32 fn_80188764(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 fn_801CC084(s32); return fn_801CC084(arg0) == 3; }

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" void fn_8039E338(void *,void *,void *);

extern "C" void fn_8039E2A8(s32,s32,void *);

extern "C" void fn_801C19C8(void *,s32);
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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_8018D934 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_8018D934 *actor, const void *src) {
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
extern "C" M2C_UNK fn_801C19FC(s32);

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

extern "C" void fn_801B4214(void *, s32);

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
void fn_8019EF7C();

void fn_80186400(void *arg0, f32 farg0, f32 farg1);

#pragma push

#pragma cplusplus on

#pragma cplusplus on

#pragma pop

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

void *fn_8018D934(Obj80405540 *arg0) {
extern void *lbl_80405540[];

extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
void fn_800194AC(void);
M2C_UNK fn_801BE204();
void fn_801CBE8C(void *);
void fn_801A5B18(void *,s32,s32,s32,s32,f32);
Obj80406808 *p; s32 value; f32 h;
fn_801BE204(arg0);
arg0->f34=((u8 *)lbl_80405540)+0x38;
arg0->f10=((u8 *)lbl_80405540);
arg0->f0 = 0x534B5441;
arg0->f60=0;
arg0->f68 = 0;
arg0->f6C=0;
arg0->f70 = 0;
arg0->f74=0;
arg0->f78 = 0;
arg0->f7C = 0;
arg0->f80 = 0;
arg0->f84 = 0;
arg0->f9C=(u8*)M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x68),void**,0x238)+0x348;
arg0->fA0=(u8*)M2C_FIELD(lbl_8056FFBC,void**,0x50)+0xB4;
arg0->f64=0.0f;
arg0->f88=-1;
arg0->f8C=0;
arg0->f90=0;
arg0->f94=0;
fn_800194AC();
p=fn_800A6B60(); p->f18|=0x0EF08000;
if (Actor_IsZero(arg0->f4C)) {
p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p==NULL) value=0; else value=p->f1E8;
p=arg0->f4C; p->fA0+=value;
} else {
p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p==NULL) value=0; else value=p->f1EC;
p=arg0->f4C; p->fA0+=value;
}
p=arg0->f4C; fn_801BFED8(p,p->f7E);
h=-M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x252);
((Obj80406E20 *)arg0->f4C)->f3DC+=h;
#pragma cplusplus on
fn_801C0774((ActorVt*)arg0->f4C);
#pragma cplusplus reset
p=arg0->f4C; p->fA4|=0x10;
p=arg0->f4C;
if(p->f3B8==3) { arg0->f88=0x992; arg0->f8C=1; }
else arg0->f88=M2C_FIELD((void *)p->f238, s16*, 0x278);
if(arg0->f88<0 || (((Obj80406808 *)arg0->f4C)->fAC&4)) { arg0->f60=5; arg0->f88=-1; }
else if(arg0->f8C) arg0->f60=0;
else arg0->f60=4;
fn_801CBE8C(arg0->f4C);
value=((Obj80406808 *)arg0->f4C)->f3B8;
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x3C)=value;
#pragma cplusplus on
((ActorVt*)arg0->f4C)->v18(12);
((ActorVt*)arg0->f4C)->v18(50);
#pragma cplusplus reset
value=M2C_FIELD(lbl_8056FF68,s32*,0x284);
if(value) fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,value,0),0x17,0,0,1,0.0f);
return arg0;
}

void fn_8018DBE0(Obj80406F80 *arg0) {
    void fn_80011F1C(s32, f32);
    M2C_UNK fn_80019464(void);
    void *fn_800A6B60(void);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_UNK fn_801BE2D0(void *);
    extern void *lbl_8056FFBC;
    
    R_fn_800A6B60 *obj;

    fn_801B3A84((s32)arg0->f4C, 0x21);
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C) != -1) {
        fn_80011F1C(M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C), 1.0f);
    }
    fn_80019464();
    obj = fn_800A6B60();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void fn_8019EE44(void *);
extern "C" void fn_8019EF80(s32);
extern "C" void fn_801C3994(void *, f32, f32);
extern "C" void fn_8019EED4(void *, f32);
extern "C" void fn_8018DC50(void *arg0) {
extern void *lbl_8056FFC8;
extern s32 lbl_8056FF68;
extern const char lbl_803C2220[];

void fn_8019EE44(void*); void fn_8019EF80(s32); void fn_801A302C(void*,s32);
void fn_801C3994(void*,f32,f32); M2C_UNK fn_801C3858(void*);
void fn_801A5B18(void*,s32,s32,s32,s32,f32);
void fn_80011F34(s32,f32,f32);
void fn_801B4214(void*,s32);
void *p,*q; bool ready;
fn_8019EE44(M2C_FIELD(lbl_8056FFC8,void**,0x64));
fn_8019EF80(M2C_FIELD(lbl_8056FFC8,s32*,0x64));
if(((Obj803FDD68 *)arg0)->f8C)fn_801A302C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):NULL,(s32)lbl_803C2220);
ready=Actor_IsOne(((Obj803FDD68 *)arg0)->f4C);
if(ready) fn_801A0DC8(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x2B);
else fn_801A0DC8(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x18);
((ActorVt *)((Obj803FDD68 *)arg0)->f4C)->v45(0x15);
if(M2C_FIELD(lbl_8056FFBC,s32*,0x3C)!=-1)fn_80011F34(M2C_FIELD(lbl_8056FFBC,s32*,0x3C),1.0f,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x994));
fn_801C19FC(((s32)((Obj803FDD68 *)arg0)->f4C));
fn_80186400(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL,1.0f,0.0f);
fn_801C3994(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,1.0f,0.0f);
fn_801B4214(((Obj803FDD68 *)arg0)->f4C,0x283C);
M2C_FIELD(((Obj803FDD68 *)arg0)->f4C,u32*,0xB4)&=~2;
fn_801AF97C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,1);
p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
ready=Actor_IsOne(((Obj803FDD68 *)arg0)->f4C);
if(ready && Actor_IsType3(M2C_FIELD(p,s32*,0x94))) {
p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);q=M2C_FIELD(p,void**,0x46C);
if(q)p=q;
M2C_FIELD(p,u32*,0xB0)&=~0x4000000;
}
((ActorVt *)((Obj803FDD68 *)arg0)->f4C)->v18(0x36);
p=((Obj803FDD68 *)arg0)->f4C;
if(M2C_FIELD(p,u32*,0xA4)&0x80000000)((ActorVt*)p)->v18(0x11);
fn_801C3858(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL);
((ActorVt *)((Obj803FDD68 *)arg0)->f4C)->v18(0xD);
((ActorVt *)((Obj803FDD68 *)arg0)->f4C)->v18(0xE);
if(M2C_FIELD((void*)lbl_8056FF68,s32*,0x284))fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD((void*)lbl_8056FF68,s32*,0x284),0),2,0,0,1,0.0f);
}

extern "C" s32 fn_8019EF84(void *);
extern "C" s32 fn_8019EFE4(void *);
extern "C" s32 fn_801A2E48(void *, const char *, s32, f32);
extern "C" s32 fn_80011CD0(s32);
extern "C" M2C_UNK fn_80011CAC(s32, s32);
extern "C" void fn_8018EA3C(void *);
extern "C" void fn_8018ED6C(void *);
extern "C" void fn_8018EE18(void *);
extern "C" void fn_8018EE88(void *);
extern "C" void fn_8018EE94(void *);
extern "C" void fn_8018F0FC(void *);
extern "C" void fn_8018F108(void *);
extern "C" void fn_8018F1B4(S8018DF0C *);
extern "C" void fn_8018F1C8(void *);
extern "C" void fn_8018F7D4(S8018DF0C *);
extern "C" void fn_8018E880(void *, s32);
extern "C" s32 fn_801C13A8(void *);
extern "C" void fn_8018DF0C(S8018DF0C *arg0) {
    extern void *lbl_8056FFC8;

    extern const char lbl_803C2220[];
    s32 r0;
    s32 r30;
    void *r3;

    fn_803ABC60();
    if ((u32)arg0->f48 & 3) {
        return;
    }
    switch ((u32)arg0->f60) {
    case 0:
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : 0;
        fn_80186400(r3, 0.0f, arg0->fA0[0]);
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
        fn_801C3994(r3, 0.0f, arg0->fA0[0]);
        arg0->f64 = 0.0f;
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 1:
        if (fn_8019EF84(M2C_FIELD(lbl_8056FFC8, void **, 0x64)) == 0) {
            break;
        }
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0;
        arg0->f98 = fn_801A2E48(r3, lbl_803C2220, 1, 0.0f);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 2:
        if (arg0->f64 < arg0->fA0[0]) {
            break;
        }
        if (fn_80011CD0(arg0->f98) == 0) {
            break;
        }
        fn_8018EA3C(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 3:
        r30 = 0;
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            r30 = 1;
            fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
        }
        if (fn_8019EFE4(M2C_FIELD(lbl_8056FFC8, void **, 0x64)) != 0 ||
            arg0->f64 >= arg0->fA0[1]) {
            r30 = 1;
        }
        if (r30 == 0) {
            break;
        }
        fn_8018ED6C(arg0);
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : 0;
        fn_80186400(r3, 1.0f, 0.0f);
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
        fn_801C3994(r3, 1.0f, 0.0f);
        fn_8018F1C8(arg0);
        fn_80011CAC(arg0->f98, 0);
        arg0->f60 = 0xE;
        goto skip;
    case 4:
        if (fn_8019EF84(M2C_FIELD(lbl_8056FFC8, void **, 0x64)) == 0) {
            break;
        }
        fn_8019EF7C(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 5:
        fn_8018EA3C(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 6:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        if (arg0->f94 == 0 && arg0->f64 >= arg0->f9C->f20 &&
            arg0->f88 >= 0 && arg0->f8C == 0) {
            fn_8019EF80(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
            fn_8019EED4(M2C_FIELD(lbl_8056FFC8, void **, 0x64), arg0->f9C->f30);
            arg0->f94 = 1;
        }
        if (arg0->f64 < arg0->f9C->f20 + arg0->f9C->f30) {
            break;
        }
        fn_8018ED6C(arg0);
        if (arg0->f88 < 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 7:
        fn_8018EE18(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 8:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        r3 = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
        if (M2C_FIELD(r3, f32 *, 0x48) < arg0->f9C->f24 && fn_8019EFE4(r3) == 0) {
            break;
        }
        fn_8018EE88(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 9:
        fn_8018EE94(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 10:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        if (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x64), f32 *, 0x48) < arg0->f9C->f28) {
            break;
        }
        fn_8018F0FC(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 11:
        fn_8018F108(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 12:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (arg0->f90 != 0) {
            break;
        }
        r3 = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
        if (M2C_FIELD(r3, f32 *, 0x48) < arg0->f9C->f2C && fn_8019EFE4(r3) == 0) {
            break;
        }
        fn_8018F1B4(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 13:
        fn_8018F1C8(arg0);
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 14:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
        if (r0 != 0 && fn_801C13A8(arg0->f4C) != 0) {
            fn_8018E880(arg0, 0xF);
            break;
        }
    skip:
        if (arg0->f90 != 0) {
            break;
        }
        r3 = arg0->f4C;
        if (M2C_FIELD(M2C_FIELD(r3, void **, 0x1A8), s32 *, 0x48) == 0) {
            r0 = 1;
        } else {
            r0 = ((Obj804050C8 *)r3)->fB0 & 0x80000000;
        }
        if (r0 == 0) {
            break;
        }
        if (fn_801B3688(r3, 0x21) == 0) {
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fall through */
    case 15:
        fn_8018F7D4(arg0);
        break;
    }
}

#pragma cplusplus reset

void fn_8018E5D4(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }

void fn_8018E600(Obj803FD698 *arg0) {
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
        arg0->f64 = arg0->f64 + v;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8018E66C(Obj803FDD68 *arg0){
void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
s32 fn_801B2D10(void*,s32); void *fn_801B3700(void*,void*,s32,s32); void fn_801B3040(void*,s32,s32); f32 fn_80381588(u32);
extern void *lbl_8056FF88; 
s32 mode; f32 amount,scale; void **list; u32 count; s32 manager; void *resource; u32 i,index; void *actor; void *p; void *table; Obj80406E20 *source; void *world;
if(!(arg0->f48&0x21)){
world=lbl_8056FFBC;
count=M2C_FIELD(world,u32*,0xBB0);list=(void**)((u8*)world+0xBB4);
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x88):0;
if(manager){
actor=arg0->f4C;
if(!M2C_FIELD(actor,void**,0x21C))resource=0;
else{index=fn_801B2D10(actor,0x22);table=M2C_FIELD(actor,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))p=0;
else p=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(p){if(M2C_FIELD(p,u8*,9)==0)resource=0;else resource=M2C_FIELD(p,void**,4);}else resource=0;}
for(i=0;i<count;list++,i++){
actor=*list;p=(void *)((Obj80406E20 *)arg0->f4C)->f1BC;
if(M2C_FIELD(p,u8*,8)==0)p=0;else p=M2C_FIELD(p,void**,0);
if(p)scale=fn_80381588(M2C_FIELD(p,u32*,0x1C)>>16);else scale=5.0f;
source=arg0->f4C;mode=1;
if(source->f94==5){
if(M2C_FIELD(actor,u32*,0x54)&0x10)amount=-fn_80381560(M2C_FIELD(actor,s16*,0x6E));
else{amount=fn_80381560(M2C_FIELD(actor,s16*,0x6C)-M2C_FIELD(actor,s16*,0x6E));mode=0;}
}else amount=fn_801AFD10(manager,source,actor,source->f3B8,0,1);
fn_801AF724(manager,((Obj80406808 *)arg0->f4C)->f90,M2C_FIELD(actor,s32*,0x90),1,mode,scale,amount,0.0f);
if(!(arg0->f48&9)&&resource){
p=fn_801B3700(arg0->f4C,resource,0x21,0);
if(p){M2C_FIELD(p,f32*,0xFC)=scale;fn_801B3040(p,M2C_FIELD(actor,s32*,0x90),-1);}
}
}
}
}
}
#pragma global_optimizer reset

void fn_8018E880(void *arg0, s32 arg1) {
    void fn_801A0DC8(s32, s32);
    void fn_801A0EB0(s32);
    void fn_8019EE44(void *);
    void fn_8019EF80(s32);
    void fn_8018ED6C(void *);
    void fn_8018EE18(void *);
    void fn_8018EE88();
    void fn_8018EE94(void *);
    void fn_8018F0FC();
    void fn_8018F108(void *);
    void fn_8018F1B4(S8018DF0C *);
    void fn_8018F1C8(void *);
    extern void *lbl_8056FFC8;

    if (arg1 >= 6) {
        if (((Obj80405540 *)arg0)->f60 <= 6) {
            if (!(((S8018DF0C *)arg0)->f48 & 0x11)) {
                fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x2B);
                fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x18);
            }
            fn_8018ED6C(arg0);
            fn_8018EE18(arg0);
        }
        if (arg1 >= 8) {
            if (((Obj80405540 *)arg0)->f60 <= 8) {
                ((void (*)(void *)) fn_8018EE88)(arg0);
                if (Actor_IsOne(((Obj80405540 *)arg0)->f4C)) {
                    fn_8018EE94(arg0);
                }
            }
            if (arg1 >= 0xA) {
                if (((Obj80405540 *)arg0)->f60 <= 0xA && Actor_IsOne(((Obj80405540 *)arg0)->f4C)) {
                    ((void (*)(void *)) fn_8018F0FC)(arg0);
                    fn_8018F108(arg0);
                }
                if (arg1 >= 0xC) {
                    if (((Obj80405540 *)arg0)->f60 <= 0xC) {
                        if (!(((S8018DF0C *)arg0)->f48 & 0x11)) {
                            fn_801A0EB0(M2C_FIELD(GetUnk9C(), s32 *, 0x4C));
                        }
                        if (Actor_IsOne(((Obj80405540 *)arg0)->f4C)) {
                            fn_8018F1B4(arg0);
                        }
                    }
                    if (arg1 >= 0xD && ((Obj80405540 *)arg0)->f60 <= 0xD) {
                        fn_8018F1C8(arg0);
                    }
                }
            }
        }
    }
    fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    fn_8019EF80(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
    ((Obj80405540 *)arg0)->f60 = arg1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma cplusplus on
extern "C" void fn_8018EA3C(void *arg0) {
 void fn_80011F34(s32,f32,f32);
 void fn_8019ECE0(void *,s32,s32,f32);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void fn_801C3994(void *,f32,f32);
 extern void *lbl_8056FFC8;
 
 void *group;
 u8 *entry;
 void *p,*q;
 u8 *table;
 u8 *entry2,*table2;
 s32 id2;
 u32 j,count2;
 s32 id;
 u32 i,count;
 BOOL ready;
 ((ActorVt*)arg0)->v19();
 ((Obj80405540 *)arg0)->f64=0.0f;
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x3c)!=-1){
 p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 fn_80011F34(M2C_FIELD(lbl_8056FFBC,s32*,0x3c),M2C_FIELD(p,f32*,0x990),M2C_FIELD(p,f32*,0x994));
 }
 if(((Obj80405540 *)arg0)->f88>=0)fn_8019ECE0(M2C_FIELD(lbl_8056FFC8,void**,0x64),((Obj80405540 *)arg0)->f88,0,0.0f);
 if(((Obj80405540 *)arg0)->f8C==0){
 fn_8019EF7C(M2C_FIELD(lbl_8056FFC8,s32*,0x64));
 ready=Actor_IsZero(((Obj80405540 *)arg0)->f4C);
 if(ready)fn_801B1148((s32)((S8018DF0C *)arg0)->f4C,32,0,-1);
 ((Obj80406E20 *)((Obj80405540 *)arg0)->f4C)->fB4|=2;
 fn_801C3994(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,0.0f,((Obj80405540_f9C *)((Obj80405540 *)arg0)->f9C)->f34);
 fn_80186400(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL,0.0f,((Obj80405540_f9C *)((Obj80405540 *)arg0)->f9C)->f34);
 ready=Actor_IsOne(((Obj80405540 *)arg0)->f4C);
 if(ready){
 if(!(((ActionState8EA3C*)arg0)->flags&0x11)){
 fn_801A0C20(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9c):NULL,s32*,0x48),0x2b,0,1,-1,0.0f);
 }
 }else if(!(((ActionState8EA3C*)arg0)->flags&0x11)){
 fn_801A0C20(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9c):NULL,s32*,0x48),0x18,0,1,-1,0.0f);
 }
 if(!(((ActionState8EA3C*)arg0)->flags&0x101))fn_801C19C8(((Obj80405540 *)arg0)->f4C,15);
 ready=isUnset(((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94);
 if(ready){
 ready=Actor_IsOne(((Obj80405540 *)arg0)->f4C);
 if(ready){
 group=M2C_FIELD(lbl_8056FFBC,void**,0xbb4);
 ready=Actor_IsType3(M2C_FIELD(group,s32*,0x94));
 if(ready){
 table=((S8018DF0C *)arg0)->f68;
 if(table){
 id=M2C_FIELD(group,void**,0x46c)?M2C_FIELD(M2C_FIELD(group,void**,0x46c),s32*,0x94):M2C_FIELD(group,s32*,0x94);
 count=((S8018DF0C *)arg0)->f6C;
 entry=table;
 for(i=0;i<count;entry+=28,i++){if(id==M2C_FIELD(entry,s32*,0)){((Obj80405540 *)arg0)->f80=table+i*28;break;}}
 }
 table2=((S8018DF0C *)arg0)->f70;
 if(table2){
 count2=((S8018DF0C *)arg0)->f74;entry2=table2;id2=M2C_FIELD(group,s32*,0x94);
 for(j=0;j<count2;entry2+=28,j++){if(id2==M2C_FIELD(entry2,s32*,0)){((Obj80405540 *)arg0)->f84=table2+j*28;break;}}
 }
 }else{
 if(((Obj80405540 *)arg0)->f78)((Obj80405540 *)arg0)->f80=((Obj80405540 *)arg0)->f78;
 if(((Obj80405540 *)arg0)->f7C)((Obj80405540 *)arg0)->f84=((Obj80405540 *)arg0)->f7C;
 }
 }
 }
 }
 ((ActorVt *)((S8018DF0C *)arg0)->f4C)->v18(0x33);
 ((ActorVt*)arg0)->v20();
}
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on

extern "C" void fn_8018ED6C(void *arg0) {
    extern void *lbl_8056FFC8;
    
    ActorVt *obj;

    if (((Obj80405540 *)arg0)->f8C == 0 && ((Obj80405540 *)arg0)->f88 >= 0) {
        if (!(((S8018DF0C *)arg0)->f48 & 0x101)) {
            fn_801C19FC((s32)((S8018DF0C *)arg0)->f4C);
        }
        fn_8019EF80(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
        fn_8019EED4(M2C_FIELD(lbl_8056FFC8, void **, 0x64), 0.0f);
    }
    ((ActorVt *)((S8018DF0C *)arg0)->f4C)->v18(0x34);
    obj = (ActorVt *)((S8018DF0C *)arg0)->f4C;
    if (M2C_FIELD(obj, u32 *, 0xA4) & 0x80000000) {
        obj->v18(0x10);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801B41DC(void *arg0, s32 arg1);
extern "C" void fn_8018EE18(void *arg0) {

    ((Obj80405540 *)arg0)->f64 = 0.0f;
    ((ActorVt *) arg0)->v21();
    fn_801B41DC(((Obj80405540 *)arg0)->f4C, 0x283C);
    ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fB0 |= 1;
    ((ActorVt *) arg0)->v22();
}
#pragma cplusplus reset

typedef void VisibilityUpdateReturn;
VisibilityUpdateReturn fn_801C355C();
M2C_UNK fn_801C8F18(void *);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

void fn_8018EE88(void *arg0) {
    extern void *lbl_8056FFC8;
    fn_8019EF7C(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
}

#pragma cplusplus on
extern "C" void fn_8018EE94(void *arg0) {
    typedef struct { s32 v[4]; } Q4;

    extern void *lbl_8056FF88;
    extern s32 lbl_8056FF68;
    u8 *obj;
    u8 *q;
    Q4 d;
    Q4 b;
    Q4 a;
    Q4 c;
    bool inactive;
    bool ready;

    ((Obj80405540 *)arg0)->f64 = 0.0f;
    ((ActorVt *) arg0)->v23();
    if (*(s32 *)fn_801C116C(((Obj80405540 *)arg0)->f4C) != 2 || ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94 == 0x7D0 || *(s32 *)lbl_8056FF68 == 9) {
        fn_80186400(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL, 1.0f, 0.0f);
    }
    fn_801C3994(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, 1.0f, 0.0f);
    ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fB0 &= ~1;
    fn_801C355C(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL);
    fn_801B1148((s32)((S8018DF0C *)arg0)->f4C, 0x20, 0, -1);
    inactive = fn_801CC084(((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94) == 0;
    if (inactive) {
        ready = Actor_fn_801C113C_Is1(((Obj80405540 *)arg0)->f4C);
        if (ready) {
            u8 *src;
            q = M2C_FIELD(lbl_8056FFBC, u8 **, 0xBB4);
            obj = M2C_FIELD(q, u8 **, 0x46C) != NULL ? M2C_FIELD(q, u8 **, 0x46C) : q;
            fn_801C8D28(obj);
            src = obj + 0x150;
            if (M2C_FIELD(obj, s32 *, 0x184) != 0) {
                fn_8039E2A8((s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), (s32)src, M2C_FIELD(obj, void **, 0x184));
            } else {
                fn_8039E270((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (s32) src);
            }
            if (((Obj80405540 *)arg0)->f80 == NULL || ((Obj80405540_f80 *)((Obj80405540 *)arg0)->f80)->f4 != 0) {
                u8 *m = M2C_FIELD(obj, u8 **, 0x238);
                ((void (*)(void *, void *, void *))fn_803A11D0)(&a, m + 0x2B8, m + 0x2C8);
                b = a;
                ((void (*)(void *, void *, f32))fn_803A12B0)(&c, &b, 0.5f);
                d = c;
                fn_8039E338((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (u8 *)((S8018DF0C *)arg0)->f4C + 0x150, &d);
            }
            if (((Obj80405540 *)arg0)->f80 != NULL) {
                fn_8039E338((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (u8 *)((S8018DF0C *)arg0)->f4C + 0x150, ((S8018DF0C *)arg0)->f80 + 8);
                fn_8039E9C0((s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), (s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), ((Obj80405540_f80 *)((Obj80405540 *)arg0)->f80)->f18);
                fn_801C8F18(((Obj80405540 *)arg0)->f4C);
            }
        }
    }
    ((ActorVt *) arg0)->v24();
#pragma cplusplus reset
}

void fn_8018F0FC(void *arg0) {
    extern void *lbl_8056FFC8;
    void fn_8019EF80(s32);

    fn_8019EF80(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
}

#pragma cplusplus on

extern "C" void fn_8018F108(void *arg0) {
    
    extern void *lbl_8056FF88;

    ((Obj80405540 *)arg0)->f64 = 0.0f;
    ((ActorVt *) arg0)->v25();
    fn_80186400(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL, 0.0f, 0.0f);
    fn_801C3994(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, 0.0f, 0.0f);
    ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fB0 |= 1;
    ((ActorVt *) arg0)->v26();
}
#pragma cplusplus reset

void fn_8018F1B4(S8018DF0C *arg0) {
    Obj804053F0 *temp_r3;

    temp_r3 = arg0->f4C;
    temp_r3->fB0 = (s32) (temp_r3->fB0 & 0xFFFFFFFE);
}

#pragma cplusplus on
typedef struct { s32 v[4]; } Q4;
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void fn_8018F1C8(void *arg0) {
    s32 fn_801CC084(s32);
    s32 fn_801C113C(void *);
    void fn_8039E2A8(s32, s32, void *);
    M2C_UNK fn_8039E270(void *, s32);
    void fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E9C0(s32, s32, s32);
    M2C_UNK fn_801C8F18(void *);
    s32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    void fn_801C0370(void *);
    void fn_801C3994(void *, f32, f32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 *fn_801C116C(void *);
    void fn_80186400(void *, f32, f32);
    void fn_801C19C8(void *, s32);
    void fn_801AFCEC(void *);
    extern void *lbl_8056FFC8;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    extern s32 lbl_8056FF68;

    u8 *r28;
    u8 *r30;
    u8 *r31;
    u8 *r3;
    s32 r4;
    s32 r5;
    u8 *obj;
    u8 *src;
    u8 *m;
    Q4 d, b, a, c;
    u32 cond;

    ((Obj80405540 *)arg0)->f64 = 0.0f;
    ((ActorVt *)arg0)->v27();
    ((ActorVt *)((S8018DF0C *)arg0)->f4C)->v18(0x35);
    ((void (*)(void *))fn_8019EF7C)(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    if ((cond = (u32)__cntlzw(fn_801CC084(((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94)) >> 5) &&
        (cond = (u32)__cntlzw(fn_801C113C(((Obj80405540 *)arg0)->f4C) - 1) >> 5)) {
        r28 = M2C_FIELD(lbl_8056FFBC, u8 **, 0xBB4);
        r31 = M2C_FIELD(r28, u8 **, 0x46C);
        if (r31 != 0) {
            fn_801C8D28(r31);
            src = r31 + 0x150;
        } else {
            fn_801C8D28(r28);
            src = r28 + 0x150;
        }
        if (M2C_FIELD(r28, s32 *, 0x184) != 0) {
            fn_8039E2A8((s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), (s32)src, M2C_FIELD(r28, void **, 0x184));
        } else {
            fn_8039E270((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (s32)src);
        }
        if (((Obj80405540 *)arg0)->f84 == 0 || ((Obj80405540_f80 *)((Obj80405540 *)arg0)->f84)->f4 != 0) {
            m = M2C_FIELD(r28, u8 **, 0x238);
            ((void (*)(void *, void *, void *))fn_803A11D0)(&a, m + 0x2B8, m + 0x2C8);
            b = a;
            ((void (*)(void *, void *, f32))fn_803A12B0)(&c, &b, 0.5f);
            d = c;
            fn_8039E338((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (u8 *)((S8018DF0C *)arg0)->f4C + 0x150, &d);
        }
        if (((Obj80405540 *)arg0)->f84 != 0) {
            fn_8039E338((u8 *)((S8018DF0C *)arg0)->f4C + 0x150, (u8 *)((S8018DF0C *)arg0)->f4C + 0x150, ((S8018DF0C *)arg0)->f84 + 8);
            fn_8039E9C0((s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), (s32)((u8 *)((S8018DF0C *)arg0)->f4C + 0x150), ((Obj80405540_f80 *)((Obj80405540 *)arg0)->f84)->f18);
            fn_801C8F18(((Obj80405540 *)arg0)->f4C);
        }
        ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fA4 &= 0xFDFFFFFF;
    }
    if ((cond = (u32)__cntlzw(fn_801C113C(((Obj80405540 *)arg0)->f4C) - 1) >> 5)) {
        r3 = (u8 *)((S8018DF0C *)arg0)->f4C;
        r31 = M2C_FIELD(r3, u8 **, 0x46C);
        r28 = M2C_FIELD(lbl_8056FFBC, u8 **, 0xBB4);
        r31 = r31 != 0 ? r31 : r3;
        if (!(cond = (u32)__cntlzw(fn_801CC084(((S801C0370 *)r28)->f94) - 3) >> 5) ||
            (((S801C0370 *)r28)->f94 >= 0x7D0 && ((S801C0370 *)r28)->f94 < 0x7DA)) {
            r30 = (u8 *)fn_801B3700(((Obj80405540 *)arg0)->f4C, Actor_SubResource(((Obj80405540 *)arg0)->f4C, 0x21), 0x21, 1);
            r3 = (u8 *)((S8018DF0C *)arg0)->f4C;
            if (M2C_FIELD(r3, void **, 0x21C) == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if ((u32)r5 >= M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
                else r4 = (s32)(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), u8 **, 0x1C) + r5 * 0xC);
                if (r4 != 0) {
                    if (M2C_FIELD((void *)r4, u8 *, 9) <= 1) r4 = 0;
                    else r4 = M2C_FIELD((void *)r4, s32 *, 4) + 0xC;
                } else r4 = 0;
            }
            r28 = (u8 *)fn_801B3700(((Obj80405540 *)arg0)->f4C, (void *)r4, 0x21, 0);
        } else {
            ((S801C0370 *)r28)->fB0 |= 0x04000000;
            fn_801C0370(r28);
            r3 = (u8 *)((S8018DF0C *)arg0)->f4C;
            if (M2C_FIELD(r3, void **, 0x21C) == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if ((u32)r5 >= M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
                else r4 = (s32)(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), u8 **, 0x1C) + r5 * 0xC);
                if (r4 != 0) {
                    if (M2C_FIELD((void *)r4, u8 *, 9) <= 2) r4 = 0;
                    else r4 = M2C_FIELD((void *)r4, s32 *, 4) + 0x18;
                } else r4 = 0;
            }
            r30 = (u8 *)fn_801B3700(((Obj80405540 *)arg0)->f4C, (void *)r4, 0x21, 1);
            r3 = (u8 *)((S8018DF0C *)arg0)->f4C;
            if (M2C_FIELD(r3, void **, 0x21C) == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if ((u32)r5 >= M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
                else r4 = (s32)(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), u8 **, 0x1C) + r5 * 0xC);
                if (r4 != 0) {
                    if (M2C_FIELD((void *)r4, u8 *, 9) <= 3) r4 = 0;
                    else r4 = M2C_FIELD((void *)r4, s32 *, 4) + 0x24;
                } else r4 = 0;
            }
            r28 = (u8 *)fn_801B3700(((Obj80405540 *)arg0)->f4C, (void *)r4, 0x21, 0);
        }
        if (r30 != 0) fn_801B3040(r30, (s32)M2C_FIELD(r31, void **, 0x90), -1);
        if (r28 != 0) fn_801B3040(r28, (s32)M2C_FIELD(r31, void **, 0x90), -1);
    }
    fn_801C3994(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0, 1.0f, 0.0f);
    ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->fB0 &= ~1;
    fn_801B1148((s32)((Obj80405540 *)arg0)->f4C, 0x21, 0, -1);
    ((void (*)(void *))fn_801C355C)(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
    if (*fn_801C116C(((Obj80405540 *)arg0)->f4C) != 2 ||
        ((Obj80406808 *)((Obj80405540 *)arg0)->f4C)->f94 == 0x7D0 ||
        M2C_FIELD((void*)lbl_8056FF68,s32*,0) == 9) {
        fn_80186400(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : 0, 1.0f, 0.0f);
    }
    if (!(((Obj80405540 *)arg0)->f48 & 0x11) && ((Obj80405540 *)arg0)->f8C == 0) {
        ((ActorVt *)((Obj80405540 *)arg0)->f4C)->v44(0x15, 1, -1);
    }
    if (!(((Obj80405540 *)arg0)->f48 & 0x101)) {
        fn_801C19C8(((Obj80405540 *)arg0)->f4C, 0x10);
    }
    ((ActorVt *)arg0)->v30();
    fn_801AFCEC(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
    ((ActorVt *)arg0)->v28();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801C12AC(void *arg0);
extern "C" void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
extern "C" void fn_801BE378(void *arg0);
extern "C" void fn_8018F7D4(S8018DF0C *arg0) {

    ((ActorVt *) arg0)->v29();
    fn_801C12AC(arg0->f4C);
    fn_801C04AC(arg0->f4C, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 6, 0, 0, 0, 0.0f);
}
#pragma cplusplus reset

void fn_8018F840(s32 arg0) {
    M2C_UNK fn_80103E70(s32);
    fn_80103E70(arg0 - 0x34);
}

#pragma cplusplus reset

extern "C" void fn_8019ECE0(void *, s32, s32, f32);
extern "C" void fn_80011F34(s32, f32, f32);

#pragma cplusplus reset

M2C_UNK fn_801BE204();

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(Obj80405540 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_801A0EB0(s32);

const char lbl_803C2BB0[];

void fn_801A302C(void *arg0, s32 arg1);

void * fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void fn_801AFCEC(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

f32 fn_80381588(u32);

void fn_801C0370(void *arg0);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

#pragma cplusplus off

M2C_UNK fn_801C3858(void *arg0);

/* data (moved from auto_data/data_80405540.c) */
M2C_UNK fn_80103E70(s32);

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
extern void fn_80104224();
extern void fn_80104220();
extern void fn_8010421C();
extern void fn_80104218();
extern void fn_80104214();
extern void fn_80104210();
extern void fn_8010420C();
extern void fn_80104208();
extern void fn_80104204();
extern void fn_80106168();
extern void fn_80104200();
void *lbl_80405540[34] = {
    0, 0, &fn_80103E70, &fn_8018DF0C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018E5D4,
    &fn_803ABC74, &fn_8018E600, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018DBE0, 0, 0,
    &fn_8018F840, &fn_8019A3D0, &fn_800F0240, &fn_8018DC50,
    &fn_800F02DC, &fn_80104224, &fn_80104220, &fn_8010421C,
    &fn_80104218, &fn_80104214, &fn_80104210, &fn_8010420C,
    &fn_80104208, &fn_80104204, &fn_80106168, &fn_80104200,
    &fn_8018E66C, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C2220[16] = "sabs3_q2.adx";
