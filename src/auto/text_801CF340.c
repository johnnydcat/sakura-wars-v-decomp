/* Functions from 0x801CF340 to 0x801D0128, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801CF340: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801CF340_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801CF340 { S_Actor_SetPosFrom_801CF340_MEMBERS } S_Actor_SetPosFrom_801CF340;
/* S_Actor_SetRotFrom_801CF340: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801CF340_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801CF340 { S_Actor_SetRotFrom_801CF340_MEMBERS } S_Actor_SetRotFrom_801CF340;
/* S801CFFEC: first parameter of fn_801CFFEC */
#define S801CFFEC_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C;
typedef struct S801CFFEC { S801CFFEC_MEMBERS } S801CFFEC;
/* Obj80407358: vtable lbl_80407358 (auto/text_801CF340.c); ctor/dtor fn_801CF340, fn_801CF410; alloc size 0x94; base Obj803DFE00 */
#define Obj80407358_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    void *f38; \
    void *f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90;
typedef struct Obj80407358 { Obj80407358_MEMBERS } Obj80407358;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803DFE00_f40 Obj803DFE00_f40;
typedef struct Obj803DFE00_f38 Obj803DFE00_f38;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_801CF5A4_m T_fn_801CF5A4_m;
typedef struct T_fn_801CFAAC_m T_fn_801CFAAC_m;
typedef struct T_fn_801CFFEC_arg1 T_fn_801CFFEC_arg1;
#define Obj803DFE00_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803DFE00_f40 { Obj803DFE00_f40_MEMBERS };
#define Obj803DFE00_f38_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1C]; \
    void *f24;
struct Obj803DFE00_f38 { Obj803DFE00_f38_MEMBERS };
#define T_Actor_SetRotFrom_src_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_Actor_SetRotFrom_src { T_Actor_SetRotFrom_src_MEMBERS };
#define T_Actor_SetPosFrom_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_Actor_SetPosFrom_src { T_Actor_SetPosFrom_src_MEMBERS };
#define T_fn_801CF5A4_m_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
struct T_fn_801CF5A4_m { T_fn_801CF5A4_m_MEMBERS };
#define T_fn_801CFAAC_m_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    u8 pA0[0x50]; \
    u32 fF0;
struct T_fn_801CFAAC_m { T_fn_801CFAAC_m_MEMBERS };
#define T_fn_801CFFEC_arg1_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_fn_801CFFEC_arg1 { T_fn_801CFFEC_arg1_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK fn_8037EDD0(s32, s32, s32);

extern void *lbl_8056FF88;

void *fn_800BE474(void *,u32);

void *fn_8001787C(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Init(Vec4Copy *v, f32 x, f32 y, f32 z) {
((u32 *)v)[0]=0; ((u32 *)v)[1]=0; ((u32 *)v)[2]=0; ((u32 *)v)[3]=0;
v->x=x; v->y=y; v->z=z;
}

typedef struct DrawQuad { u32 words[16]; } DrawQuad;

extern const DrawQuad lbl_803C4DF0;

M2C_UNK fn_803ABC60();

#pragma cplusplus on

extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8039E28C(s32);
extern "C" void fn_8039E338(void *,void *,void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801CF340 *actor, T_Actor_SetRotFrom_src *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801CF340 *actor, T_Actor_SetPosFrom_src *src) {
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

static void fn_80197728(Obj80407358 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

M2C_UNK fn_80010E90(s32, s32);

s32 fn_800AC080(void);
s32 fn_80010E2C(s32, s32);
s32 fn_800AC05C(void *);

extern void fn_800074F8();
void *fn_801CF410(Obj80407358 *arg0, s32 arg1);
void fn_801CF53C(Obj80407358 *arg0);
void fn_801CFC7C(Obj80407358 *arg0);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
u32 lbl_80407240[70] = {
    5, 0xFFFFFFFF, 0, 0xFFFFFFFF, 0xFFFFFFFF, 3, 0, 5,
    0xFFFFFFFF, 0, 0, 0xFFFFFFFF, 2, 0, 1, 0,
    0, 0, 0xFFFFFFFF, 3, 0, 1, 0, 3,
    0, 0xFFFFFFFF, 0xFFFFFFFF, 0, 1, 0, 6, 0,
    0xFFFFFFFF, 0xFFFFFFFF, 0, 1, 0, 9, 0, 0xFFFFFFFF,
    0xFFFFFFFF, 0, 1, 0, 0x0000000C, 0, 0xFFFFFFFF, 0xFFFFFFFF,
    0, 1, 0, 0x0000000F, 0, 0xFFFFFFFF, 0xFFFFFFFF, 0,
    1, 0, 0x00000012, 0, 0xFFFFFFFF, 0xFFFFFFFF, 0, 1,
    0, 1, 0, 0xFFFFFFFF, 0xFFFFFFFF, 0
};  /* 0x80407240 size 0x118 */
void *lbl_80407358[14] = {
    0, 0, &fn_801CF410, &fn_803ABC60,
    &fn_803ABC64, &fn_801CF53C, &fn_803ABC6C, &fn_801CFC7C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80407358 size 0x38 */

void *fn_801CF340(Obj80407358 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_80407358;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    arg0->f40 = arg2;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f50 = 0.0f;
    arg0->f54 = 0.0f;
    arg0->f58 = 0.0f;
    arg0->f5C = 0.0f;
    arg0->f4C = 1.0f;
    arg0->f60 = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    arg0->f64 = 0;
    arg0->f7C = 0;
    arg0->f68 = 0;
    arg0->f80 = 0;
    arg0->f6C = 0;
    arg0->f84 = 0;
    arg0->f70 = 0;
    arg0->f88 = 0;
    arg0->f74 = 0;
    arg0->f8C = 0;
    arg0->f78 = 0;
    arg0->f90 = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    arg0->f0 = 0x46494341;
    return arg0;
}

void *fn_801CF410(Obj80407358 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801CF47C(Obj80407358 *, void *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_80407358;
        fn_801CF47C(arg0, lbl_80407358);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_801CF47C(Obj80407358 *arg0, void *arg1) {
    ActorVt *child;

    child = M2C_FIELD(arg0, ActorVt **, 0x34);
    if (child != NULL) {
        child->v11();
        arg0->f34 = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x38);
    if (child != NULL) {
        child->v11();
        arg0->f38 = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x3C);
    if (child != NULL) {
        child->v11();
        arg0->f3C = NULL;
    }
    if (arg0->f44 != 0) {
        fn_80010E90(arg0->f44, 0);
        arg0->f44 = 0;
    }
    arg0->f4 &= 0xFFFF0000;
}
#pragma cplusplus reset

void fn_801CF53C(Obj80407358 *arg0) {
    void fn_801CF5A4();
    void fn_801CFAAC(Obj80407358 *);
    if (!(((s32)arg0->f4) & 0x20000000)) {
        fn_801CF5A4();
    }
    if (((s32)arg0->f4) & 0x20000000) {
        fn_801CFAAC(arg0);
    }
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f78 = 0;
}

void fn_801CF5A4(Obj80407358 *arg0);

void fn_801CF5A4(Obj80407358 *arg0) {
void *fn_80097004(void*,void*,s32);void *fn_800985C4(void*,void*,s32,s32,const char*);void *fn_80097D50(void*,void*,s32,s32,const char*);
void fn_8009625C(void*,s32,void*,s32);
void *fn_800ABAC8(void*,void*,s32,s32,s32);
s32 fn_800A8C9C(s32,s32,s32);
M2C_UNK fn_800179FC(void*,const char*,...);
s32 fn_800AC080();s32 fn_800AC05C(void*);s32 fn_80010E2C(s32,s32);M2C_UNK fn_80010E90(s32,s32);M2C_UNK fn_8037EDD0(s32,s32,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
M2C_UNK fn_80096D40(s32,M2C_UNK,s32*);void fn_80096DC8(void*,s32,s32*,s32*);void *fn_80096C94(void*);
s32 fn_800BE374(s32,s32,s32);void *fn_800BC7FC(void*,void*,s32);
extern const char lbl_803C4E30[];extern const s32 lbl_803C4D90[6][4];
void fn_801CFFDC(s32,s32);
s32 mode,callback,self;f32 alpha;
s32 size;const s32 (*table)[4];u32 j;s32 offset,i;void *p,*m; s32 a,a2,a3,a4,b,b2;
s32 state=arg0->f48;
if(state==-1)goto fail;
else if(state==0)goto state0;
else if(state==1)goto state1;
else if(state==2)goto state2;
else if(state==3)goto state3;
else if(state==4)goto state4;
return;
fail:
arg0->f48=-1;
((void (*)(void*))fn_801CF47C)(arg0);
arg0->f4=(arg0->f4&0x7fffffff)|0x40000000;
arg0->f18|=0x0ef08000;
return;
state0:
p=fn_8001787C(0x164);if(p)p=fn_80097004(p,arg0,10);arg0->f34=p;
a=fn_800A8C9C(arg0->f40,0x48535052,0);b=fn_800A8C9C(arg0->f40,0x48544558,0);
if(!a||!b){fn_800179FC(arg0,lbl_803C4E30);goto fail;}
p=fn_8001787C(0x3c);if(p)p=fn_800985C4(p,arg0,a,b,lbl_803C4E30+12);
fn_8009625C(M2C_FIELD(arg0->f34,void**,0x40),0,p,1);
a2=fn_800A8C9C(arg0->f40,0x41424441,0);b2=fn_800A8C9C(arg0->f40,0x41425253,0);
if(!a2||!b2){fn_800179FC(arg0,lbl_803C4E30);goto fail;}
p=fn_8001787C(0x3c);if(p)p=fn_80097D50(p,arg0,a2,b2,lbl_803C4E30+12);
fn_8009625C(M2C_FIELD(arg0->f34,void**,0x40),1,p,1);
a3=fn_800A8C9C(arg0->f40,0x434d4247,0);
if(!a3){fn_800179FC(arg0,lbl_803C4E30);goto fail;}
p=fn_8001787C(0x58);if(p)p=fn_800ABAC8(p,arg0,a3,0,0);arg0->f3C=p;arg0->f48++;
state1:
p=arg0->f3C;
if(((Obj803DFE00 *)p)->f4&0x80000000)return;
if((((Obj803DFE00 *)p)->f4&0x40000000)||!(((Obj803DFE00 *)p)->f4&0x20000000)){fn_800179FC(arg0,lbl_803C4E30+13);goto fail;}
arg0->f44=fn_80010E2C(fn_800AC080(p),0);
size=fn_800AC080(arg0->f3C);
fn_8037EDD0(arg0->f44,fn_800AC05C(arg0->f3C),size);
p=arg0->f3C;
if(p){
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f3C=0;
}
arg0->f48++;
state2:
p=arg0->f34;
if(((Obj803DFE00_f40 *)M2C_FIELD(p,void**,0x40))->f4&0x80000000)return;
fn_800972B8(p,10,lbl_80407240,3,3);
i=0;offset=0;do{mode=3;fn_80096D40(M2C_FIELD(M2C_FIELD(arg0->f34,void**,0x38),s32*,offset),3,&mode);i++;offset+=4;}while(i<10);
self=(s32)arg0;callback=(s32)fn_801CFFDC;
fn_80096DC8(((Obj803DFE00_f38 *)M2C_FIELD(arg0->f34,void**,0x38))->f4,0x100,&callback,&self);
m=fn_80096C94(((Obj803DFE00_f38 *)M2C_FIELD(arg0->f34,void**,0x38))->f24);((T_fn_801CF5A4_m *)m)->f9C=319.0f;((T_fn_801CF5A4_m *)m)->fF0|=0x80000000;
m=fn_80096C94(((Obj803DFE00_f38 *)M2C_FIELD(arg0->f34,void**,0x38))->f24);((T_fn_801CF5A4_m *)m)->fA0=225.0f;((T_fn_801CF5A4_m *)m)->fF0|=0x80000000;
table=lbl_803C4D90;j=0;do{alpha=2.0f;fn_80096D40(M2C_FIELD(arg0->f34,s32**,0x38)[(*table)[1]],0x101,(s32*)&alpha);j++;table++;}while(j<6);
arg0->f4&=0x7fffffff;arg0->f48++;return;
state3:
if(arg0->f60<0)return;
a4=fn_800BE374(arg0->f44,arg0->f60,0);if(!a4)a4=(s32)fn_800BE474(((void*)arg0->f44),0);
if(!a4){fn_800179FC(arg0,lbl_803C4E30);goto fail;}
p=fn_8001787C(0x48);if(p)p=fn_800BC7FC(p,arg0,a4);arg0->f38=p;arg0->f48++;return;
state4:
if(((Obj803DFE00 *)arg0->f38)->f4&0x80000000)return;
fn_80010E90(arg0->f44,0);arg0->f44=0;arg0->f4|=0x20000000;
}
void fn_801CFAAC(Obj80407358 *arg0);

void fn_801CFAAC(Obj80407358 *arg0) {
    void *fn_80096C94(void *);
    void fn_80096DC8(void *, s32, s32 *, s32 *);
    extern const s32 lbl_803C4D90[6][4];
    
    const s32 (*e)[4];
    u32 i;
    f32 v;
    T_fn_801CFAAC_m *m;
    s32 a, b, c, d;
    if (arg0->f4 & 0x8000) {
        if (arg0->f4 & 0x1000) {
            if (arg0->f4 & 0x80) {
                v = 4.0f * arg0->f50 + 319.0f;
                m = fn_80096C94(((Obj803DFE00_f38 *)M2C_FIELD(arg0->f34, void **, 0x38))->f24);
                m->f9C = v;
                m->fF0 |= 0x80000000;
                arg0->f4 &= ~0x80;
            } else {
                v = -(4.0f * arg0->f50 - 319.0f);
                m = fn_80096C94(((Obj803DFE00_f38 *)M2C_FIELD(arg0->f34, void **, 0x38))->f24);
                m->f9C = v;
                m->fF0 |= 0x80000000;
                arg0->f4 |= 0x80;
            }
        }
        for (i = 0, e = lbl_803C4D90; i < 6; i++, e++) {
            if ((arg0->f4 & 0x2000) && ((s32 *)arg0 + (*e)[0])[0x19] != 0 && ((s32 *)arg0 + (*e)[0])[0x1F] == 0) {
                ((s32 *)arg0 + (*e)[0])[0x1F] = 1;
                b = 0;
                a = (*e)[2];
                fn_80096DC8(M2C_FIELD(arg0->f34, void ***, 0x38)[(*e)[1]], 2, &a, &b);
            }
            if (!(arg0->f4 & 0x2000) || ((s32 *)arg0 + (*e)[0])[0x19] == 0) {
                if (((s32 *)arg0 + (*e)[0])[0x1F] != 0) {
                    ((s32 *)arg0 + (*e)[0])[0x1F] = 0;
                    d = 0;
                    c = (*e)[3];
                    fn_80096DC8(M2C_FIELD(arg0->f34, void ***, 0x38)[(*e)[1]], 2, &c, &d);
                }
            }
        }
    }
}

void fn_801CFC7C(Obj80407358 *arg0)
{
  M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
  M2C_UNK fn_800AEDE4(void *, s32);
  M2C_UNK fn_803629A8(void *, s32, s32);
  void fn_80362428(void *, s32, s32);
  extern s32 lbl_805709A0;

  s8 *new_var;

  typedef struct TexVert
  {
    f32 x;
    f32 y;
    f32 z;
    f32 u;
    f32 v;
    u32 color;
  } TexVert;
  TexVert vtx[4];
  u32 state[6];
  Vec4Copy vec;
  s32 ctx;
  void *mat;
  Obj803DFE00 *sub;
  f32 s2;
  f32 s1;
  f32 k;
  s32 val;
  u32 flags;
  flags = arg0->f4;
  if (!(flags & 0x20000000) || !(flags & 0x8000))
  {
    return;
  }
    fn_800AED0C(state, 3, 0, 1, 1);
    ctx = lbl_805709A0;
    fn_8039E28C(fn_80362980(ctx));
    s1 = ((arg0->f58) / 100.0f) * (*((f32 *) (new_var = ((s8 *) arg0) + 0x4C)));
    s2 = ((arg0->f54) / 100.0f) * (*((f32 *) (new_var = ((s8 *) arg0) + 0x4C)));
    mat = (void *) fn_80362980(ctx);
    Vec4Copy_Init(&vec, s2, s1, 0.0f);
    fn_8039E338(mat, mat, &vec);
    sub = arg0->f38;
    val = ((sub->f4) & 0x20000000) ? (M2C_FIELD(sub, s32 *, 0x3C)) : (0);
    fn_803629A8((void *) ctx, val, 0);
    k = 32.0f * (arg0->f4C);
    if (k < 0.0f)
    {
      k = 0.0f;
    }
    vtx[0].x = -k;
    vtx[0].y = -k;
    vtx[0].z = 0.0f;
    vtx[0].u = 0.0f;
    vtx[0].v = 0.0f;
    vtx[0].color = 0xFFFFFFFF;
    vtx[1].x = -k;
    vtx[1].y = 480.0f + k;
    vtx[1].z = 0.0f;
    vtx[1].u = 0.0f;
    vtx[1].v = 1.0f;
    vtx[1].color = 0xFFFFFFFF;
    vtx[2].x = 640.0f + k;
    vtx[2].y = -k;
    vtx[2].z = 0.0f;
    vtx[2].u = 1.0f;
    vtx[2].v = 0.0f;
    vtx[2].color = 0xFFFFFFFF;
    vtx[3].x = 640.0f + k;
    vtx[3].y = 480.0f + k;
    vtx[3].z = 0.0f;
    vtx[3].u = 1.0f;
    vtx[3].v = 1.0f;
    vtx[3].color = 0xFFFFFFFF;
    fn_80362428(vtx, 4, 1);
    fn_800AEDE4(state, -1);
}

void fn_801CFE44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80096D40(s32, M2C_UNK, s32 *);
    struct Obj34 { s32 pad0; u32 flags; u8 pad8[0x2C]; s32 **sub; } *obj = (struct Obj34 *)arg0;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 v;

    if (arg1 != 0) {
        obj->flags |= 0x8000;
        v = 0;
        sp1C = v;
        fn_80096D40(((s32 *)obj->sub[0xE])[0], 3, &sp1C);
        sp18 = v;
        fn_80096D40(((s32 *)obj->sub[0xE])[2], 3, &sp18);
    } else {
        obj->flags &= ~0x8000;
        v = 3;
        sp14 = v;
        fn_80096D40(((s32 *)obj->sub[0xE])[0], 3, &sp14);
        sp10 = v;
        fn_80096D40(((s32 *)obj->sub[0xE])[2], 3, &sp10);
    }
    if (arg2 != 0) {
        obj->flags |= 0x1000;
        spC = 0;
        fn_80096D40(((s32 *)obj->sub[0xE])[9], 3, &spC);
    } else {
        obj->flags &= ~0x1000;
        sp8 = 3;
        fn_80096D40(((s32 *)obj->sub[0xE])[9], 3, &sp8);
    }
    if (arg3 != 0) {
        obj->flags |= 0x2000;
    } else {
        obj->flags &= ~0x2000;
    }
}

void fn_801CFFB0(Obj80407358 *arg0, s32 arg1, f32 farg0) {
    arg0->f50 = farg0;
    if (arg1 != 0) {
        arg0->f4 = (s32) (((s32)arg0->f4) | 0x4000);
        return;
    }
    arg0->f4 = (s32) (((s32)arg0->f4) & 0xFFFFBFFF);
}

void fn_801CFFDC(s32 arg0, s32 arg1);

void fn_801CFFDC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801CFFEC(s32, s32);
    fn_801CFFEC(arg1, arg0);
}

M2C_UNK fn_801CFFEC(s32 arg0,s32 arg1);

M2C_UNK fn_801CFFEC(s32 arg0,s32 arg1) {
s32 __cvt_fp2unsigned(f32);
void fn_80362410(void *,s32,s32);

DrawQuad v;
u32 color, tint, a,r,g,b;
if(((S801CFFEC *)arg0)->f5C>0.0f) {
tint=(__cvt_fp2unsigned(255.0f*((S801CFFEC *)arg0)->f5C)<<24)|0x208020;
color=((T_fn_801CFFEC_arg1 *)arg1)->f84;
b=(tint&255)*(color&255);
g=((tint>>8)&255)*((color>>8)&255);
r=((tint>>16)&255)*((color>>16)&255);
a=(tint>>24)*(color>>24);
color=((b+255)>>8)|((g+255)&0xffffff00)|((((a+255)<<16)&0xff000000)|(((r+255)<<8)&0xffff0000));
v=lbl_803C4DF0;
v.words[3]=color;v.words[7]=color;v.words[11]=color;v.words[15]=color;
fn_80362410(&v,4,1);
}
}

const s32 lbl_803C4D90[6][4] = { { 0, 3, 2, 4 }, { 1, 4, 5, 7 }, { 2, 5, 8, 10 }, { 3, 6, 11, 13 }, { 4, 7, 14, 16 }, { 5, 8, 17, 19 } };
const DrawQuad lbl_803C4DF0 = { { 0x433F0000, 0x43010000, 0, 0, 0x433F0000, 0x43A08000, 0, 0, 0x43DF8000, 0x43010000, 0, 0, 0x43DF8000, 0x43A08000, 0, 0 } };
const char lbl_803C4E30[24] = 
    "Chunk Error\0\0"
    "Fail melt\0";
