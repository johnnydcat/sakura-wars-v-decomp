/* Functions from 0x801B5E54 to 0x801B7410, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801B69D8.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801B5E54: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801B5E54_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801B5E54 { S_Actor_SetPosFrom_801B5E54_MEMBERS } S_Actor_SetPosFrom_801B5E54;
/* S_Actor_SetRotFrom_801B5E54: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801B5E54_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801B5E54 { S_Actor_SetRotFrom_801B5E54_MEMBERS } S_Actor_SetRotFrom_801B5E54;
/* S_SetBar801B618C_801B5E54: first parameter of SetBar801B618C */
#define S_SetBar801B618C_801B5E54_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u8 p1C[0x4]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x4]; \
    f32 f30; \
    f32 f34; \
    f32 f38;
typedef struct S_SetBar801B618C_801B5E54 { S_SetBar801B618C_801B5E54_MEMBERS } S_SetBar801B618C_801B5E54;
/* S_fn_80197728_801B5E54: first parameter of fn_80197728 */
#define S_fn_80197728_801B5E54_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801B5E54 { S_fn_80197728_801B5E54_MEMBERS } S_fn_80197728_801B5E54;
/* S801B6AAC: first parameter of fn_801B6AAC; merged: S801B6AC4 */
#define S801B6AAC_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
typedef struct S801B6AAC { S801B6AAC_MEMBERS } S801B6AAC;
/* S801B6AB8: first parameter of fn_801B6AB8; merged: S801B6AD0 */
#define S801B6AB8_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
typedef struct S801B6AB8 { S801B6AB8_MEMBERS } S801B6AB8;
/* Obj80406B44: vtable lbl_80406B44 (auto/text_801B5E54.c); ctor/dtor fn_801B5E54; alloc size 0xB4; base Obj803DFE00 */
#define Obj80406B44_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    struct Obj80406B44_f48 *f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s16 f60; \
    u8 p62[0x2]; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s16 f78; \
    u8 p7A[0x2]; \
    s32 f7C; \
    s32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    u8 p90[0x4]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    s32 fA4; \
    u32 fA8; \
    s32 fAC; \
    s32 fB0;
typedef struct Obj80406B44 { Obj80406B44_MEMBERS } Obj80406B44;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj80406B44_f48 Obj80406B44_f48;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FF88_f88 T_lbl_8056FF88_f88;
typedef struct T_lbl_8056FF88_f88_f80 T_lbl_8056FF88_f88_f80;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f68_f8C T_lbl_8056FFBC_f68_f8C;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_801B5FE4_p T_fn_801B5FE4_p;
typedef struct T_fn_801B618C_ctx T_fn_801B618C_ctx;
typedef struct T_fn_801B618C_ctx_f120 T_fn_801B618C_ctx_f120;
typedef struct T_fn_801B69D8_p T_fn_801B69D8_p;
typedef struct T_fn_801B6ADC_p T_fn_801B6ADC_p;
typedef struct T_fn_801B6D88_p T_fn_801B6D88_p;
typedef struct T_fn_801B7178_camera T_fn_801B7178_camera;
typedef struct T_fn_801B7178_other T_fn_801B7178_other;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88_f88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x18]; \
    s32 f84;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC; \
    u8 p10[0x2C]; \
    s32 f3C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj80406B44_f48_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x2]; \
    s16 f72; \
    s16 f74; \
    u8 p76[0x16]; \
    void **f8C;
struct Obj80406B44_f48 { Obj80406B44_f48_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xA8]; \
    f32 fA8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FF88_f88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f88_f80 *f80;
struct T_lbl_8056FF88_f88 { T_lbl_8056FF88_f88_MEMBERS };
#define T_lbl_8056FF88_f88_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF88_f88_f80 { T_lbl_8056FF88_f88_f80_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x40]; \
    struct T_lbl_8056FFBC_f68_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u8 pB0[0x1C8]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    u8 p29C[0x118]; \
    s32 f3B4; \
    u8 p3B8[0x40]; \
    s32 f3F8; \
    s32 f3FC; \
    u8 p400[0x54]; \
    u32 f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_f68_f8C_MEMBERS \
    u8 p0[0x350]; \
    u32 f350;
struct T_lbl_8056FFBC_f68_f8C { T_lbl_8056FFBC_f68_f8C_MEMBERS };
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
#define T_fn_801B5FE4_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_fn_801B5FE4_p { T_fn_801B5FE4_p_MEMBERS };
#define T_fn_801B618C_ctx_MEMBERS \
    u8 p0[0x120]; \
    struct T_fn_801B618C_ctx_f120 *f120;
struct T_fn_801B618C_ctx { T_fn_801B618C_ctx_MEMBERS };
#define T_fn_801B618C_ctx_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct T_fn_801B618C_ctx_f120 { T_fn_801B618C_ctx_f120_MEMBERS };
#define T_fn_801B69D8_p_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8;
struct T_fn_801B69D8_p { T_fn_801B69D8_p_MEMBERS };
#define T_fn_801B6ADC_p_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C;
struct T_fn_801B6ADC_p { T_fn_801B6ADC_p_MEMBERS };
#define T_fn_801B6D88_p_MEMBERS \
    u8 p0[0x74]; \
    s32 f74;
struct T_fn_801B6D88_p { T_fn_801B6D88_p_MEMBERS };
#define T_fn_801B7178_camera_MEMBERS \
    u8 p0[0x24]; \
    void *f24; \
    void *f28;
struct T_fn_801B7178_camera { T_fn_801B7178_camera_MEMBERS };
#define T_fn_801B7178_other_MEMBERS \
    u8 p0[0x464]; \
    s32 f464;
struct T_fn_801B7178_other { T_fn_801B7178_other_MEMBERS };
extern const f32 lbl_805736C0[1];
extern const f32 lbl_805736C4[1];
extern const f32 lbl_805736C8[1];
extern const f32 lbl_805736CC[1];
extern const f32 lbl_805736D0[1];
extern const f32 lbl_805736D4[1];
extern const u32 lbl_805736D8[1];
extern const u32 lbl_805736DC[1];
extern const f32 lbl_805736E0[1];
extern const f32 lbl_805736E4[1];
extern const f32 lbl_805736E8[1];
extern const f32 lbl_805736EC[1];
extern const f32 lbl_805736F8[1];
extern const f32 lbl_805736FC[1];
extern const f32 lbl_80573700[1];
extern const f32 lbl_80573704[1];
extern const f32 lbl_80573708[1];
extern const f32 lbl_8057370C[1];
extern const f32 lbl_80573710[1];
extern const f32 lbl_80573714[1];
extern const f32 lbl_80573718[1];
extern const f32 lbl_8057371C[1];
extern const f32 lbl_80573720[1];
extern const f32 lbl_80573724[1];
extern const f32 lbl_80573728[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_805736C0[1] = {0.0f};
const f32 lbl_805736C4[1] = {-1.0f};
const f32 lbl_805736C8[1] = {15.0f};
const f32 lbl_805736CC[1] = {0.0010000000474974513f};
const f32 lbl_805736D0[1] = {0.20000000298023224f};
const f32 lbl_805736D4[1] = {1.0f};
const u32 lbl_805736D8[1] = {0xFF16291C};
const u32 lbl_805736DC[1] = {0xFF1B1B3E};
const f32 lbl_805736E0[1] = {8.0f};
const f32 lbl_805736E4[1] = {2.0f};
const f32 lbl_805736E8[1] = {10.0f};
const f32 lbl_805736EC[1] = {64.0f};

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

f32 fn_80381560(s32);

M2C_UNK fn_80362BB0();

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_SetPoint(Vec4Copy *v, f32 x, f32 y, f32 z) {
v->x=x; v->y=y; v->z=z; v->w=lbl_805736D4[0];
}

typedef struct DrawQuad { u32 words[16]; } DrawQuad;

M2C_UNK fn_803ABC60();

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" s32 fn_80362980(s32);

extern "C" void fn_8039E338(void *,void *,void *);

extern "C" void fn_8039E2A8(s32,s32,void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801B5E54 *actor, T_Actor_SetRotFrom_src *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801B5E54 *actor, T_Actor_SetPosFrom_src *src) {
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

M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);

static void fn_80197728(S_fn_80197728_801B5E54 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

#pragma cplusplus on

extern "C" M2C_UNK fn_8000FB90(M2C_UNK);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

void *fn_801B5E54(Obj80406B44 *arg0, Obj80406B44_f48 *arg1) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
void fn_8036FD1C(s32,s32);
extern void *lbl_80406B44[];
f32 a,b,divisor;
s32 src=(s32)arg1;
s32 p,q;
fn_800177E8(arg0,(s32)arg1);
src=(s32)arg1;
if(arg1) src=(s32)arg1+0x34;
fn_8019A248((s32)arg0+0x34,src);
arg0->f10=lbl_80406B44;
arg0->f34=(u8 *)lbl_80406B44+0x38;
arg0->f48=arg1;
arg0->f9C=lbl_805736C0[0];
arg0->f94=lbl_805736C4[0];
arg0->f98=lbl_805736C8[0];
arg0->fA4=1;
arg0->fA8=6;
arg0->fAC=1;
arg0->fB0=1;
arg0->f7C=0;
arg0->f80=0;
p=M2C_FIELD(*arg1->f8C,s32*,0x7C);
arg0->f7C=p;
q=M2C_FIELD(*arg1->f8C,s32*,0x84);
arg0->f80=q;
if(p && q) {
fn_8036FD1C(p,0);
a=lbl_805736C0[0];
arg0->f58=a;
if(arg1->f6C<=0) { a=lbl_805736C0[0]; } else {
divisor=fn_80381560(arg1->f6C);
a=fn_80381560(arg1->f6E)/divisor;
}
b=lbl_805736C0[0];
arg0->f50=arg0->f54=arg0->f4C=a;
arg0->f5C=b;
arg0->f60=0;
arg0->f70=b;
if(arg1->f72<=0) { b=lbl_805736C0[0]; } else {
divisor=fn_80381560(arg1->f72);
b=fn_80381560(arg1->f74)/divisor;
}
a=lbl_805736C0[0];
arg0->f68=arg0->f6C=arg0->f64=b;
arg0->f74=a;
arg0->f78=0;
return arg0;
}
arg0->f4|=0x40000000;
return arg0;
}

void fn_801B5FE4(Obj80406B44 *arg0) {
extern void *lbl_8056FFC8;
f32 fn_8039DF18(f32);
f32 limit, rate, threshold, zero, dt, start, value, end, current, progress;
u8 *p;
s32 i;
if (!(arg0->f4&0x40000000) && arg0->fAC!=0) {
current=arg0->f94;
zero=lbl_805736C0[0];
if(current>zero) {
zero=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? zero : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50);
arg0->f94-=zero;
return;
}
rate=lbl_805736D0[0];
p=(u8*)arg0+0x4C;
limit=lbl_805736D4[0];
i=0;
threshold=lbl_805736CC[0];
do {
if(!(fn_8039DF18(((T_fn_801B5FE4_p *)p)->f0-((T_fn_801B5FE4_p *)p)->f8)<threshold)) {
if(((T_fn_801B5FE4_p *)p)->f10>zero) {
dt=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? zero : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50);
((T_fn_801B5FE4_p *)p)->f10-=dt;
} else {
dt=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? zero : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50);
value=rate*dt+((T_fn_801B5FE4_p *)p)->fC;
((T_fn_801B5FE4_p *)p)->fC=value;
if(value>limit) ((T_fn_801B5FE4_p *)p)->f0=((T_fn_801B5FE4_p *)p)->f8;
else {
end=((T_fn_801B5FE4_p *)p)->f8;
start=((T_fn_801B5FE4_p *)p)->f4;
progress=((T_fn_801B5FE4_p *)p)->fC;
((T_fn_801B5FE4_p *)p)->f0=progress*(end-start)+start;
}
}
}
i++;p+=0x18;
}while(i<2);
}
}

s32 fn_801B6EE0(Obj80406B44 *);
void fn_801B7178(Obj80406B44 *);
void fn_801B6D88(Obj80406B44 *,u32,s32,s32);
static inline void SetBar801B618C(DrawQuad *v, f32 x0, f32 y0, f32 x1, f32 y1, f32 z, u32 c0, u32 c1) {
((S_SetBar801B618C_801B5E54 *)v)->f0=x0;((S_SetBar801B618C_801B5E54 *)v)->f4=y0;((S_SetBar801B618C_801B5E54 *)v)->f8=z;v->words[3]=c0;
((S_SetBar801B618C_801B5E54 *)v)->f10=x0;((S_SetBar801B618C_801B5E54 *)v)->f14=y1;((S_SetBar801B618C_801B5E54 *)v)->f18=z;v->words[7]=c0;
((S_SetBar801B618C_801B5E54 *)v)->f20=x1;((S_SetBar801B618C_801B5E54 *)v)->f24=y0;((S_SetBar801B618C_801B5E54 *)v)->f28=z;v->words[11]=c1;
((S_SetBar801B618C_801B5E54 *)v)->f30=x1;((S_SetBar801B618C_801B5E54 *)v)->f34=y1;((S_SetBar801B618C_801B5E54 *)v)->f38=z;v->words[15]=c1;
}
u32 lbl_80406AF0[6] = { 0xFF4F7D23, 0xFFFAFFA1, 0xFF2481D5, 0xFF94FDFE, 0xFF4D438D, 0xFF9985FE };
u32 lbl_80406B08[6] = { 0xFFA54C5E, 0xFFFF98BC, 0xFF9A4177, 0xFFFF82EE, 0xFF752B7C, 0xFFD06BDA };

void fn_801B618C(Obj80406B44 *arg0) {
extern u32 lbl_80406AF0[];
extern u32 lbl_80406B08[];
extern s32 lbl_805709A0;
extern void *lbl_8056FFC8;
M2C_UNK fn_8000FC28(); M2C_UNK fn_8000FC40(); M2C_UNK fn_8000FB90(s32);
void *fn_8000FBB0(s32);
void fn_80362410(void*,s32,s32);
M2C_UNK fn_80362950(s32); M2C_UNK fn_80362968(s32);
void fn_8036FED8(s32,s32);
DrawQuad v;
u32 colors[2];
u32 a,b,c,d,e,f,g,h,j,k,l,m;
u32 *table,*color;
s32 i,n;
void *ctx,*mat,*other;
f32 left,top,z,y0,y1,dt,zz;
f32 width;
f32 right[1];
u32 ca,cb,tag;
if((arg0->f4&0x40000000)||!fn_801B6EE0(arg0)||!arg0->fB0||arg0->f94>lbl_805736C0[0])return;
fn_801B7178(arg0);fn_8000FC28();fn_8000FB90(2);ctx=fn_8000FBB0(2);
fn_80362BB0((s32)ctx);((T_fn_801B618C_ctx *)ctx)->f120->f42=127;
fn_80362950(lbl_805709A0);mat=(void*)fn_80362980(lbl_805709A0);fn_8039E338(mat,mat,(u8*)arg0+0x84);
fn_8036FED8(arg0->f7C,1);fn_80362968(lbl_805709A0);
left=lbl_805736E0[0]+arg0->f84;
top=lbl_805736E4[0]+arg0->f88;
right[0]=lbl_805736EC[0]+left;
colors[0]=lbl_805736D8[0];colors[1]=lbl_805736DC[0];
color=colors;i=0;
do {
z=arg0->fA0;y0=lbl_805736E8[0]*(f32)i+top;y1=lbl_805736E8[0]*(f32)i+(lbl_805736E0[0]+top);
M2C_FIELD(&v,f32*,0)=left;M2C_FIELD(&v,f32*,4)=y0;M2C_FIELD(&v,f32*,8)=z;v.words[3]=*color;
M2C_FIELD(&v,f32*,16)=left;M2C_FIELD(&v,f32*,20)=y1;M2C_FIELD(&v,f32*,24)=z;v.words[7]=*color;
M2C_FIELD(&v,f32*,32)=right[0];M2C_FIELD(&v,f32*,36)=y0;M2C_FIELD(&v,f32*,40)=z;v.words[11]=*color;
M2C_FIELD(&v,f32*,48)=right[0];M2C_FIELD(&v,f32*,52)=y1;M2C_FIELD(&v,f32*,56)=z;v.words[15]=*color;
fn_80362410(&v,4,0);i++;color++;
}while(i<2);
other=arg0->f48;
if(!((T_lbl_8056FFBC_f68 *)other)->f48||((T_lbl_8056FFBC_f68 *)other)->f94==0x4E26)table=lbl_80406AF0;else table=lbl_80406B08;
width=lbl_805736EC[0]*arg0->f4C;
if(width>lbl_805736EC[0]*((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->fA8){ca=table[0];cb=table[1];}else{ca=table[2];cb=table[3];}
zz=lbl_805736D4[0]+arg0->fA0;
SetBar801B618C(&v,left,top,left+width,lbl_805736E0[0]+top,zz,ca,cb);
fn_80362410(&v,4,0);
width=lbl_805736EC[0]*arg0->f64;y0=lbl_805736E8[0]+top;y1=lbl_805736E8[0]+(lbl_805736E0[0]+top);ca=table[4];cb=table[5];
SetBar801B618C(&v,left,y0,left+width,y1,zz,ca,cb);
fn_80362410(&v,4,0);
fn_80362950(lbl_805709A0);mat=(void*)fn_80362980(lbl_805709A0);fn_8039E338(mat,mat,(u8*)arg0+0x84);
other=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(((T_lbl_8056FFBC_f68 *)arg0->f48)->f3F8!=12&&(!other||((T_lbl_8056FFBC_f68 *)other)->f3F8!=12)&&((n=arg0->f60)!=0||arg0->f78==0)){
switch(arg0->fA4){
case 0: n-=n*2;
case 1:
a=0x44544141;tag=__lwbrx(&a,0);fn_801B6D88(arg0,M2C_FIELD(arg0,u32*,0xA4),n%10,tag);
break;
case 2: n-=n*2;
case 3:
b=0x44544241;tag=__lwbrx(&b,0);fn_801B6D88(arg0,M2C_FIELD(arg0,u32*,0xA4),n%10,tag);
c=0x44544242;tag=__lwbrx(&c,0);fn_801B6D88(arg0,M2C_FIELD(arg0,u32*,0xA4),(n%100)/10,tag);
break;
case 4: n-=n*2;
case 5:
if(n>999)n=999;else if(n<0)n=0;
d=0x44544341;tag=__lwbrx(&d,0);fn_801B6D88(arg0,M2C_FIELD(arg0,u32*,0xA4),n%10,tag);
e=0x44544342;tag=__lwbrx(&e,0);fn_801B6D88(arg0,M2C_FIELD(arg0,u32*,0xA4),(n%100)/10,tag);
f=0x44544343;tag=__lwbrx(&f,0);fn_801B6D88(arg0,M2C_FIELD(arg0,u32*,0xA4),n/100,tag);
break;

}}
if(arg0->f60==0){
n=arg0->f78;
if(n>0){switch(M2C_FIELD(arg0,s32*,0xA8)){
case 6:
g=0x444b4141;tag=__lwbrx(&g,0);fn_801B6D88(arg0,arg0->fA8,n%10,tag);
break;
case 7:
h=0x444b4241;tag=__lwbrx(&h,0);fn_801B6D88(arg0,arg0->fA8,n%10,tag);
j=0x444b4242;tag=__lwbrx(&j,0);fn_801B6D88(arg0,arg0->fA8,(n%100)/10,tag);
break;
case 8:
if(n>999)n=999;else if(n<0)n=0;
k=0x444b4341;tag=__lwbrx(&k,0);fn_801B6D88(arg0,arg0->fA8,n%10,tag);
l=0x444b4342;tag=__lwbrx(&l,0);fn_801B6D88(arg0,arg0->fA8,(n%100)/10,tag);
m=0x444b4343;tag=__lwbrx(&m,0);fn_801B6D88(arg0,arg0->fA8,n/100,tag);
break;

}}}
fn_80362968(lbl_805709A0);
if(arg0->fAC){
dt=(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000?lbl_805736C0[0]:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
arg0->f9C+=dt;
}
if(arg0->f9C>lbl_805736E8[0]){
arg0->f9C=lbl_805736E8[0];
dt=(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000?lbl_805736C0[0]:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
arg0->f98-=dt;
if(arg0->f98<lbl_805736C0[0]){arg0->f60=0;arg0->f78=0;}
}
fn_8000FC40();
}
/* float constants named at their pool position */
const f32 lbl_805736F8[1] = {20.0f};
const f32 lbl_805736FC[1] = {3.0f};
const f32 lbl_80573700[1] = {0.5899999737739563f};
const f32 lbl_80573704[1] = {0.5f};
const f32 lbl_80573708[1] = {0.38999998569488525f};
const f32 lbl_8057370C[1] = {0.7799999713897705f};
const f32 lbl_80573710[1] = {-3.0f};
const f32 lbl_80573714[1] = {40.0f};
const f32 lbl_80573718[1] = {24.0f};
const f32 lbl_8057371C[1] = {559.0f};
const f32 lbl_80573720[1] = {50.0f};
const f32 lbl_80573724[1] = {300.0f};
const f32 lbl_80573728[1] = {400.0f};

s32 fn_801B69D8(S801B69D8 *arg0) {
    s32 fn_801B6EE0();
    f32 fn_8039DF18(f32);
    u8 *p;
    s32 i;
    f32 limit;

    if (fn_801B6EE0(arg0) == 0) {
        return 1;
    }
    limit = lbl_805736CC[0];
    p = (u8 *) arg0 + 0x4C;
    for (i = 0; i < 2; i++) {
        if (fn_8039DF18(((T_fn_801B69D8_p *)p)->f0 - ((T_fn_801B69D8_p *)p)->f8) > limit) {
            return 0;
        }
        p += 0x18;
    }
    return arg0->f98 < lbl_805736C0[0];
}

s32 fn_801B6A84(Obj80406B44 *arg0) {
    if (((s16) arg0->f60 == 0) && ((s16) arg0->f78 == 0)) {
        return 0;
    }
    return 1;
}

void fn_801B6AAC(S801B6AAC *arg0) {
    arg0->fAC = 0;
}

void fn_801B6AB8(S801B6AB8 *arg0) {
    arg0->fB0 = 0;
}

void fn_801B6AC4(S801B6AAC *arg0) {
    arg0->fAC = 1;
}

void fn_801B6AD0(S801B6AB8 *arg0) {
    arg0->fB0 = 1;
}

void fn_801B6ADC(void *arg0, s32 arg1, f32 farg0) {
    u8 *p;
    f32 zero;

    p = (u8 *) arg0 + (arg1 * 0x18);
    if (((T_fn_801B6ADC_p *)p)->f54 != farg0) {
        ((T_fn_801B6ADC_p *)p)->f50 = ((T_fn_801B6ADC_p *)p)->f4C;
        zero = lbl_805736C0[0];
        ((T_fn_801B6ADC_p *)p)->f54 = farg0;
        ((T_fn_801B6ADC_p *)p)->f58 = zero;
        if (zero == ((T_fn_801B6ADC_p *)p)->f5C) {
            ((T_fn_801B6ADC_p *)p)->f5C = lbl_805736E4[0];
        }
    }
}

void fn_801B6B1C(Obj80406B44 *arg0, s32 arg1, s32 arg2) {
 f32 divisor, ratio;
 T_lbl_8056FFBC_f68 *p;
 s32 a,b,c;
 s32 value;
 if(arg2 != 0 || arg0->f60==0) {
 arg0->f60=arg2;
 switch(arg2) { case 100 ... 2147483647: arg0->fA4=5; break; case 10 ... 99: arg0->fA4=3; break; case 1 ... 9: arg0->fA4=1; break; case (-2147483647-1) ... -100: arg0->fA4=4; break; case -99 ... -10: arg0->fA4=2; break; default: arg0->fA4=0; break; }
 p=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
 if(p && arg2==0) { a=p->f3F8; b=p->f3FC;
 if(a==11) arg0->fA4=1;
 if(b==15 && a==6) {c=p->f94; if(c==5 || c==0xC355) arg0->fA4=1;}
 }
 value=arg0->f48->f6C;
 if(value<=0) ratio=lbl_805736C0[0];
 else { divisor=fn_80381560(value); ratio=fn_80381560(arg0->f48->f6E)/divisor; }
 if(arg2>0) arg0->f94=lbl_805736F8[0]; else arg0->f94=lbl_805736FC[0];
 fn_801B6ADC(arg0,0,ratio);
 }
}

void fn_801B6CA4(Obj80406B44 *arg0, s32 arg1, s32 arg2) {
    
    f32 fn_80381560(s32);
    f32 divisor;
    f32 ratio;

    if (arg2 != 0) {
        arg0->f78 = arg2;
        if (arg2 > 0x63) {
            arg0->fA8 = 8;
        } else if (arg2 > 9) {
            arg0->fA8 = 7;
        } else {
            arg0->fA8 = 6;
        }
        if (arg0->f48->f72 <= 0) {
            ratio = lbl_805736C0[0];
        } else {
            divisor = fn_80381560(arg0->f48->f72);
            ratio = fn_80381560(arg0->f48->f74) / divisor;
        }
        if (arg0->f60 == 0) {
            if (arg2 > 0) {
                arg0->f94 = lbl_805736F8[0];
            } else {
                arg0->f94 = lbl_805736FC[0];
            }
        }
        fn_801B6ADC(arg0, 1, ratio);
    }
}

void fn_801B6D88(Obj80406B44 *arg0,u32 arg1,s32 arg2,s32 arg3) {
    void fn_8036FD1C(s32,s32);
    void fn_8036FDD4(s32,f32);
    s32 fn_8036FEC8(s32,u32,s32);
    s32 fn_8036FE6C(s32,s32);
    void fn_8039759C(void*,s32);
    void fn_803A0C68(void*,void*);
    s32 fn_80362950(s32);
    s32 fn_80362980(s32);
    void fn_8039E2A8(s32,s32,void*);
    void fn_8036FED8(s32,s32);
    s32 fn_80362968(s32);
    extern s32 lbl_805709A0;
    f32 vec[4];
    f32 mat[12];
    s32 p;
    fn_8036FD1C(arg0->f80,arg1);
    fn_8036FDD4(arg0->f80,arg0->f9C);
    p=fn_8036FEC8(arg0->f80,arg1,arg3);
    switch(arg1) {
    case 0:case 2:case 4:
        vec[3]=lbl_805736D4[0];vec[0]=lbl_805736D4[0];vec[1]=lbl_80573700[0];vec[2]=lbl_80573704[0];break;
    case 1:case 3:case 5:
        vec[3]=lbl_805736D4[0];vec[0]=lbl_80573708[0];vec[1]=lbl_805736D4[0];vec[2]=lbl_80573704[0];break;
    case 6:case 7:case 8:
        vec[3]=lbl_805736D4[0];vec[0]=lbl_80573704[0];vec[1]=lbl_8057370C[0];vec[2]=lbl_805736D4[0];break;
    }
    fn_8039759C(mat,fn_8036FE6C(arg0->f80,p));
    fn_8036FD1C(arg0->f80,arg2+9);
    p=arg0->f80;
    ((T_fn_801B6D88_p *)p)->f74=1;
    fn_803A0C68((u8*)p+0x5C,vec);
    fn_80362950(lbl_805709A0);
    p=fn_80362980(lbl_805709A0);
    fn_8039E2A8(p,p,mat);
    fn_8036FED8(arg0->f80,1);
    fn_80362968(lbl_805709A0);
}

s32 fn_801B6EE0(Obj80406B44 *arg0) {
 void *context; s32 mode;
 s32 kind; s32 valid; s16 a; void *p;
 s16 b; s32 state; s32 flag; s32 id; void *q; s32 x; s32 bits; void *manager; s32 other;
 manager=lbl_8056FFBC;
 p=((T_lbl_8056FFBC *)manager)->f68;
 if(!p)return 1;
 context=(void*)lbl_8056FF68;
 state=((T_lbl_8056FFBC_f68 *)p)->f3F8; other=((T_lbl_8056FFBC_f68 *)p)->f3FC;
 if ((((T_lbl_8056FF68 *)context)->f3C!=3 || ((T_lbl_8056FFBC *)manager)->f10!=2)
 && ((kind=((T_lbl_8056FF68 *)context)->f0,kind!=1)||((T_lbl_8056FF68 *)context)->fC!=1)
 && (kind!=9||((T_lbl_8056FF68 *)context)->fC!=0)
 && (((T_lbl_8056FFBC_f68 *)p)->f94!=0x1B65||((T_lbl_8056FFBC *)manager)->f10!=2)
 && ((T_lbl_8056FFBC_f68 *)p)->f454!=((T_lbl_8056FFBC_f68 *)arg0->f48)->f454)return 0;
 mode=((T_lbl_8056FFBC *)manager)->f10;
 if(mode==1)return 0;
 if(mode==3 && arg0->f60==0 && arg0->f78==0)return 0;
 valid=0;
 if((u32)(((T_lbl_8056FF88 *)lbl_8056FF88)->f88->f80->f4C-1)<=14)valid=1;
 if(valid)return 0;
 if(other!=15 || state!=6 || ((id=((T_lbl_8056FFBC_f68 *)p)->f94,id!=5)&&id!=0xC355)){
 a=arg0->f60;
 if(a==0){
 b=arg0->f78;
 if(b==0){
 if(state==3||state==4||state==9)return 0;
 flag=((T_lbl_8056FFBC_f68 *)p)->f3B4;
 if(flag==1&&mode!=2){x=((T_lbl_8056FFBC_f68 *)p)->f3F8; if(x!=11&&x!=12)return 0;}
 if(state!=11&&a==0&&state!=12&&b==0&&(p==arg0->f48||flag==2))return 0;
 }}}
 q=arg0->f48; bits=((T_lbl_8056FFBC_f68 *)q)->fAC;
 if((bits&1)||(bits&0x100)||((bits&8)&&!(((T_lbl_8056FFBC_f68 *)q)->fA4&0x1000000))){
 arg0->f98=lbl_805736C4[0];return 0;}
 if(state==11&&arg0->f60==0&&arg0->f78==0){arg0->f98=lbl_805736C4[0];return 0;}
 if(state==12&&arg0->f78==0){if(arg0->f60==0)arg0->f98=lbl_805736C4[0];return 0;}
 if(mode!=2&&((T_lbl_8056FFBC *)manager)->f84!=0)return 0;
 return 1;
}

void fn_801B7178(Obj80406B44 *arg0) {
void *fn_8000FBB0(s32);
f32 fn_80377728(void *,void *);
Ret801C8D28 fn_801C8D28(void *);
void *fn_8035EB38(void *);
M2C_UNK fn_8036EEEC(s32,void *,void *,void *);
Vec4Copy pos;
T_fn_801B7178_camera *camera;
void *context;
s32 offset;
u32 count;
void *eye;
u32 i;
void *manager,*actor,*other,*owner;
f32 distance;

f32 y0,z,y,x,y1;
f32 sum,scale,zero;
camera=fn_8000FBB0(1);
arg0->fA0=lbl_80573710[0];
actor=arg0->f48;
manager=((T_lbl_8056FFBC_f68 *)actor)->f8C;
eye=(u8*)camera->f24+0xC0;
count=((T_lbl_8056FFBC_f68_f8C *)manager)->f350;
distance=fn_80377728((u8*)actor+0xBC,eye);
i=0; offset=0;
while(i<count) {
owner=arg0->f48;
other=M2C_FIELD((u8*)((T_lbl_8056FFBC_f68 *)owner)->f8C+offset,void**,0x1C4);
if(((T_fn_801B7178_other *)other)->f464 && other!=owner && fn_80377728((u8*)other+0xBC,eye)<distance) arg0->fA0-=lbl_805736FC[0];
offset+=4; i++;
}
actor=arg0->f48;
fn_801C8D28(actor);
Vec4Copy_SetPoint(&pos,
lbl_80573704[0]*(((T_lbl_8056FFBC_f68 *)actor)->f278+((T_lbl_8056FFBC_f68 *)actor)->f288),
((T_lbl_8056FFBC_f68 *)actor)->f298+(((T_lbl_8056FFBC_f68 *)actor)->f27C>((T_lbl_8056FFBC_f68 *)actor)->f28C?((T_lbl_8056FFBC_f68 *)actor)->f27C:((T_lbl_8056FFBC_f68 *)actor)->f28C),
lbl_80573704[0]*(((T_lbl_8056FFBC_f68 *)actor)->f280+((T_lbl_8056FFBC_f68 *)actor)->f290));
context=camera->f28;
fn_8036EEEC((s32)context,fn_8035EB38(camera->f24),&pos,(u8*)arg0+0x84);
{
f32 minimum, depth;
f32 depthOffset, baseDepth, yOffset, yValue, xOffset, xValue;
f32 vertical, horizontal;
xValue=arg0->f84;
xOffset=lbl_80573714[0];
yValue=arg0->f88;
horizontal=xValue-xOffset;
yOffset=lbl_80573718[0];
minimum=lbl_805736C0[0];
vertical=yValue-yOffset;
baseDepth=lbl_805736E4[0];
depthOffset=arg0->fA0;
arg0->f84=horizontal;
depth=baseDepth+depthOffset;
arg0->f88=vertical;
arg0->f8C=depth;
if(horizontal<minimum) arg0->f84=minimum;
}
if(arg0->f84>lbl_8057371C[0]) arg0->f84=lbl_8057371C[0];
if(arg0->f88<lbl_80573720[0]) arg0->f88=lbl_80573720[0];
if(((T_lbl_8056FFBC_f68 *)arg0->f48)->f94==0x4E26 && ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10==2) {
if(arg0->f88>lbl_80573724[0]) arg0->f88=lbl_80573724[0];
} else if(arg0->f88>lbl_80573728[0]) arg0->f88=lbl_80573728[0];
}

M2C_UNK fn_801B73A0(s32 arg0, s32 arg1) {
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

void fn_801B7408(s32 arg0, s32 arg1) {
    M2C_UNK fn_801B73A0(s32, s32);
    fn_801B73A0(arg0 - 0x34, arg1);
}

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

extern void *lbl_80406B44[];

#pragma cplusplus off
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_800F0240();
void * lbl_80406B44[19] = { 0x0, 0x0, (void *)fn_801B73A0, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801B5FE4, (void *)fn_803ABC6C, (void *)fn_801B618C, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, 0x0, 0x0, (void *)fn_801B7408, (void *)fn_8019A3D0, (void *)fn_800F0240 };
