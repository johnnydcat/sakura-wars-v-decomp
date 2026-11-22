/* Functions from 0x801A9248 to 0x801AB1EC, a part of text_801A789C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_80406718[20];  /* defined below with the file's .data */

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801A9248: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801A9248_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801A9248 { S_Actor_SetPosFrom_801A9248_MEMBERS } S_Actor_SetPosFrom_801A9248;
/* S_Actor_SetRotFrom_801A9248: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801A9248_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801A9248 { S_Actor_SetRotFrom_801A9248_MEMBERS } S_Actor_SetRotFrom_801A9248;
/* Obj80406718: vtable lbl_80406718 (auto/text_801A9248.c); ctor/dtor fn_801A9248; alloc size 0x6A0; base Obj803DFE00; merged: S801AAA58 */
#define Obj80406718_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    struct T_fn_801AB030_child *f4C; \
    struct T_fn_801AB030_child *f50; \
    u8 p54[0x188]; \
    u32 f1DC; \
    struct T_fn_801AB030_child *f1E0; \
    struct T_fn_801AB030_child *f1E4; \
    struct T_fn_801AB030_child *f1E8; \
    u8 p1EC[0x188]; \
    s32 f374; \
    struct T_fn_801AB030_child *f378; \
    u8 p37C[0x188]; \
    s32 f504; \
    struct T_fn_801AB030_child *f508; \
    struct T_fn_801AB030_child *f50C; \
    u8 p510[0x188]; \
    s32 f698; \
    void *f69C; \
    u8 p6A0[0x4AC]; \
    u32 fB4C; \
    u8 pB50[0x194]; \
    u32 fCE4; \
    void **fCE8;
typedef struct Obj80406718 { Obj80406718_MEMBERS } Obj80406718;
#include "cls/S8019F284.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FF88_f88 T_lbl_8056FF88_f88;
typedef struct T_lbl_8056FF88_f88_f80 T_lbl_8056FF88_f88_f80;
typedef struct T_lbl_8056FF88_f88_f80_f1D4 T_lbl_8056FF88_f88_f80_f1D4;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_801A9504_res T_fn_801A9504_res;
typedef struct T_fn_801A9790_res T_fn_801A9790_res;
typedef struct T_fn_801AA14C_q T_fn_801AA14C_q;
typedef struct T_fn_801AA14C_entry T_fn_801AA14C_entry;
typedef struct T_fn_801AA14C_cur T_fn_801AA14C_cur;
typedef struct T_fn_801AA21C_q T_fn_801AA21C_q;
typedef struct T_fn_801AAC28_q T_fn_801AAC28_q;
typedef struct T_fn_801AB030_child T_fn_801AB030_child;
typedef struct T_fn_801AB030_result T_fn_801AB030_result;
typedef struct T_fn_801AAC28_new_var6 T_fn_801AAC28_new_var6;
typedef struct T_801A9248_21 T_801A9248_21;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88_f88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x24]; \
    s32 f90; \
    u8 p94[0xB1C]; \
    u32 fBB0; \
    u8 pBB4[0x18C]; \
    void **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    void *f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x8C]; \
    struct Obj80406718 *f8C; \
    u32 f90; \
    u8 p94[0x10]; \
    s32 fA4; \
    s32 fA8; \
    u8 pAC[0x308]; \
    s32 f3B4;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FF88_f88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f88_f80 *f80;
struct T_lbl_8056FF88_f88 { T_lbl_8056FF88_f88_MEMBERS };
#define T_lbl_8056FF88_f88_f80_MEMBERS \
    u8 p0[0x1D4]; \
    struct T_lbl_8056FF88_f88_f80_f1D4 *f1D4;
struct T_lbl_8056FF88_f88_f80 { T_lbl_8056FF88_f88_f80_MEMBERS };
#define T_lbl_8056FF88_f88_f80_f1D4_MEMBERS \
    u8 p0[0x344]; \
    s32 f344;
struct T_lbl_8056FF88_f88_f80_f1D4 { T_lbl_8056FF88_f88_f80_f1D4_MEMBERS };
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
#define T_fn_801A9504_res_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_801A9504_res { T_fn_801A9504_res_MEMBERS };
#define T_fn_801A9790_res_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_801A9790_res { T_fn_801A9790_res_MEMBERS };
#define T_fn_801AA14C_q_MEMBERS \
    u8 p0[0xB4C]; \
    u32 fB4C; \
    s32 fB50;
struct T_fn_801AA14C_q { T_fn_801AA14C_q_MEMBERS };
#define T_fn_801AA14C_entry_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x44]; \
    u32 f90; \
    u8 p94[0x1E4]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_801AA14C_entry { T_fn_801AA14C_entry_MEMBERS };
#define T_fn_801AA14C_cur_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_801AA14C_cur { T_fn_801AA14C_cur_MEMBERS };
#define T_fn_801AA21C_q_MEMBERS \
    u8 p0[0xCE4]; \
    u32 fCE4; \
    s32 *fCE8;
struct T_fn_801AA21C_q { T_fn_801AA21C_q_MEMBERS };
#define T_fn_801AAC28_q_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_801AAC28_q { T_fn_801AAC28_q_MEMBERS };
#define T_fn_801AB030_child_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x74]; \
    u32 f90; \
    u8 p94[0x44]; \
    s32 fD8;
struct T_fn_801AB030_child { T_fn_801AB030_child_MEMBERS };
#define T_fn_801AB030_result_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_801AB030_result { T_fn_801AB030_result_MEMBERS };
#define T_fn_801AAC28_new_var6_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_801AAC28_new_var6 { T_fn_801AAC28_new_var6_MEMBERS };
#define T_801A9248_21_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_801A9248_21 { T_801A9248_21_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0x68]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_3 T_lbl_8056FFBC_3;
#define T_lbl_8056FFBC_3_MEMBERS \
    u8 p0[0x68]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC_3 { T_lbl_8056FFBC_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_4 T_lbl_8056FFBC_4;
#define T_lbl_8056FFBC_4_MEMBERS \
    u8 p0[0x68]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC_4 { T_lbl_8056FFBC_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_5 T_lbl_8056FFBC_5;
#define T_lbl_8056FFBC_5_MEMBERS \
    u8 p0[0x68]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC_5 { T_lbl_8056FFBC_5_MEMBERS };

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

void *fn_8001787C(s32);

M2C_UNK fn_803ABC60();

struct V4 {
    f32 x, y, z, w;
};

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801A9248 *actor, T_Actor_SetRotFrom_src *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801A9248 *actor, T_Actor_SetPosFrom_src *src) {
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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

#pragma cplusplus on

extern "C" void fn_8019A3D0(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_8019F630(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" const char lbl_803C2BB0[];

extern "C" M2C_UNK fn_8000ED4C(char *, ...);

#pragma cplusplus reset

void *fn_801A9248(Obj80406718 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803C2F90[];
    s32 i;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_80406718;
    arg0->f34 = (u8 *)lbl_80406718 + 0x38;
    arg0->f48 = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    for (i = 0; i < 99; i++) {
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x50) = 0;
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x1E8) = 0;
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x378) = 0;
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x50C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x508) = 0;
    arg0->f698 = 0;
    arg0->f1DC = 0;
    arg0->f374 = 0;
    arg0->f504 = 0;
    M2C_FIELD(arg0, s32 *, 0x69C) = 0;
    fn_8000ECA8(lbl_803C2F90);
    arg0->f4 |= 0x20000000;
    return arg0;
}

void fn_801A9444(Obj80406718 *arg0) {
    extern M2C_UNK fn_8000ECA8(const char *, ...);
    extern void fn_801AA414(void *, s32);
    extern const char lbl_803C2F90[];

    fn_801AA414(arg0, -1);
    fn_8000ECA8(lbl_803C2F90 + 0x1F);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

void fn_801A9494(void *arg0) {
    extern void *lbl_8056FFBC;
    extern void fn_801A9504();
    void *temp;

    temp = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (temp != NULL) {
        fn_801A9504(arg0, temp);
    }
}

void fn_801A94AC(Obj80406718 *arg0, s32 arg1) {
    extern void fn_801AA414(void *, s32);

    arg0->f48 = arg1;
    if (arg1 != 0) {
        arg0->f4 = (s32) (((s32)arg0->f4) | 0x20000000);
    } else {
        fn_801AA414(arg0, -1);
        arg0->f4 = (s32) (((s32)arg0->f4) & 0xDFFFFFFF);
    }
}

void fn_801A9504(void *arg0, T_lbl_8056FFBC_f68 *arg1);

void fn_801A9504(void *arg0, T_lbl_8056FFBC_f68 *arg1) {
extern void *lbl_8056FFBC;
extern void *lbl_8056FF88;
s32 fn_8019F284(void*,s32);
void fn_801A9A14(void*,s32,s32);
void fn_801606E4(s32,void**,s32);
struct {void **p;} list;
s32 i;
struct {u32 value;} count;
s32 j,found;
void *o,*res;
s32 n;
u32 lhs,rhs;
void *sp8[99];
if(arg1->f3B4==1) {
list.p=(void**)((u8*)lbl_8056FFBC+0xbb4);
count.value=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
for(i=0;i<count.value;i++) {
if(list.p[i] && list.p[i]!=arg1) {
found=0;
for(j=0;j<99;j++) {
o=M2C_FIELD((u8*)arg0+j*4,void**,0x1e8);
if(o) {
res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,((T_fn_801AB030_child *)o)->fD8);
if(res) {
lhs=((T_fn_801A9504_res *)res)->f90;rhs=M2C_FIELD(list.p[i],u32*,0x90);
if(rhs==lhs){found=1;break;}
}
}
}
if(!found)fn_801A9A14(arg0,(s32)list.p[i],5);
}
}
for(i=0;i<99;i++) {
o=M2C_FIELD((u8*)arg0+i*4,void**,0x1e8);
if(o) {
res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,((T_fn_801AB030_child *)o)->fD8);
if(res && res!=arg1) {
found=0;
for(j=0;j<count.value;j++) {
o=list.p[j];
if(o){lhs=((T_fn_801AB030_child *)o)->f90;rhs=((T_fn_801A9504_res *)res)->f90;if(lhs==rhs){found=1;break;}}
}
if(!found) {
o=M2C_FIELD((u8*)arg0+i*4,void**,0x1e8);
if(o) {
#pragma cplusplus on
((Vt10Obj*)o)->v0B();
#pragma cplusplus reset
M2C_FIELD((u8*)arg0+i*4,void**,0x1e8)=NULL;
}
((Obj80406718 *)arg0)->f374--;
}
}
}
}
if((lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88:NULL)!=NULL) {
n=0;
for(i=0;i<99;i++) {
o=((Obj80406718 *)((u8*)arg0))->f1E8;
if(o && (res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,((T_fn_801AB030_child *)o)->fD8))!=NULL) {
sp8[n]=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,((T_fn_801AB030_child *)((Obj80406718 *)((u8*)arg0))->f1E8)->fD8);n++;
} else sp8[i]=NULL;
arg0=(u8*)arg0+4;
}
fn_801606E4(M2C_FIELD((lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88:NULL),s32*,0x90),sp8,n);
}
}
}

void fn_801A9764(void *arg0, void *arg1) {
    void fn_801A9790(void *, void *, s32);
    s32 state;

    if (((T_lbl_8056FFBC_f68 *)arg1)->fA8 & 1) {
        state = ((T_lbl_8056FFBC_f68 *)arg1)->f3B4;
        if (state == 0 || state == 3) {
            fn_801A9790(arg0, arg1, 1);
        }
    }
}

void fn_801A9790(void *arg0, void *arg1, s32 arg2);

void fn_801A9790(void *arg0, void *arg1, s32 arg2) {
extern s32 lbl_8056FF68;
void fn_801A9A14(void *, s32, s32);
u8 *base, *p, *q;
u32 i, k;
s32 j, found, valid;
void *obj, *res, *table;
s32 *entry;
if (!arg1) return;
table=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
entry=table ? (s32*)((u8*)((T_lbl_8056FFBC_f50 *)table)->f20+((T_lbl_8056FF68 *)lbl_8056FF68)->f8*0x17c) : NULL;
valid=entry ? *entry : 0;
if (!valid) return;
base=M2C_FIELD(arg1,void**,0x8c);
p=base;
for(i=0;i<((Obj80406718 *)base)->fCE4;p+=4,i++) {
void **ref=((Obj80406718 *)p)->fCE8;
if(ref && *ref!=arg1) {
q=arg0; found=0;
for(j=0;j<99;j++,q+=4) {
if(arg2==1) { obj=((Obj80406718 *)q)->f378; if(!obj)continue; res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,((T_fn_801AB030_child *)obj)->fD8); }
else { obj=((Obj80406718 *)q)->f50C; if(!obj)continue; res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,((T_fn_801AB030_child *)obj)->fD8); }
if(res && M2C_FIELD(*((Obj80406718 *)p)->fCE8,u32*,0x90)==((T_fn_801A9790_res *)res)->f90) { found=1; break; }
}
if(!found)fn_801A9A14(arg0,(s32)*((Obj80406718 *)p)->fCE8,arg2);
}
}
p=arg0;
for(j=0;j<99;j++,p+=4) {
if(arg2==1) { obj=((Obj80406718 *)p)->f378; if(!obj)continue; res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,((T_fn_801AB030_child *)obj)->fD8); }
else { obj=((Obj80406718 *)p)->f50C; if(!obj)continue; res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,((T_fn_801AB030_child *)obj)->fD8); }
if(!res || res==arg1) continue;
q=base; found=0;
for(k=0;k<((Obj80406718 *)base)->fCE4;k++,q+=4) {
void **ref=((Obj80406718 *)q)->fCE8;
if(ref && M2C_FIELD(*ref,u32*,0x90)==((T_fn_801A9790_res *)res)->f90) {found=1; break;}
}
if(!found) {
if(arg2==1) {
if(((Obj80406718 *)p)->f378) {
#pragma cplusplus on
((Vt10Obj*)((Obj80406718 *)p)->f378)->v0B();
#pragma cplusplus reset
((Obj80406718 *)p)->f378=NULL;
}
((Obj80406718 *)arg0)->f504--;
} else {
if(((Obj80406718 *)p)->f50C) {
#pragma cplusplus on
((Vt10Obj*)((Obj80406718 *)p)->f50C)->v0B();
#pragma cplusplus reset
((Obj80406718 *)p)->f50C=NULL;
}
((Obj80406718 *)arg0)->f698--;
}
}
}
}

void fn_801A9A14(void *arg0, s32 arg1, s32 arg2);

void fn_801AA14C(void *arg0);

void fn_801AA414(void *arg0,s32 arg1);

void * fn_801AAA24(void *arg0);

void fn_801AABD8(void *arg0);

void fn_801AAC28(Obj80406718 *arg0);

void fn_801AAE50(void *arg0);

void fn_801AAF1C(void *arg0);

void fn_801AB02C(void);

void fn_801AB030(Obj80406718 *arg0);

void fn_801AB0F0(void *arg0);

void * fn_801AD110(u8 *arg0);

void * fn_801AE04C(void *arg0);

void * fn_801AE7A8(void *arg0);

void * fn_801AE838(void *arg0, void *arg1);

void * fn_801AED48(void *arg0);

void * fn_801AEE0C(void *arg0, void *arg1);

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

s32 fn_801C113C();

/* ---- functions from auto/text_801A9A14.c (same original file: merged) ---- */

#pragma push

void fn_801A9A14(void *arg0, s32 arg1, s32 arg2) {
    void fn_801AA414(void *, s32);
    void *fn_801AAA24(void *);
    void *fn_801AE04C();
    void *fn_801AE7A8();
    void *fn_801AE838(void *, void *);
    void *fn_801AED48();
    void *fn_801AEE0C(void *, void *);
    void *fn_801AD110();
    M2C_UNK fn_803A1010();
    s32 fn_801C113C();
    extern const char lbl_803C2F90[];
    
    struct { void *p; } camera;
    struct {
        void *owner;
        void *base;
        void *actor;
        s32 kind;
        s32 type;
        struct V4 pos;
    } param;
    struct V4 tmp;
    struct { void *p; } object;
    T_lbl_8056FFBC_f50 *stage;
    u8 *e;
    s32 v;
    s32 found;
    u32 i;
    u32 j;
    f32 z, t, x, y;
    struct { u32 value; } id;
    void *base;
    BOOL cond;

    if (!(((Obj80406718 *)arg0)->f4 & 1)) {
        return;
    }
    param.owner = arg0;
    base = arg0;
    if (arg0 != NULL) {
        base = (u8 *)arg0 + 0x34;
    }
    param.base = base;
    param.actor = (void *)arg1;
    param.kind = ((Obj80406718 *)arg0)->f48;
    param.type = arg2;
    param.pos.x = 0.0f;
    param.pos.y = 0.0f;
    param.pos.z = 0.0f;
    param.pos.w = 1.0f;
    camera.p = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (camera.p == NULL || arg1 == 0) {
        return;
    }
    fn_801C8D28(camera.p);
    tmp.x = M2C_FIELD(camera.p, f32 *, 0x29C);
    tmp.y = M2C_FIELD(camera.p, f32 *, 0x2A0);
    tmp.z = M2C_FIELD(camera.p, f32 *, 0x2A4);
    tmp.w = M2C_FIELD(camera.p, f32 *, 0x2A8);
    switch (arg2) {
    case 0:
        fn_801AA414(arg0, arg2);
        if (M2C_FIELD(camera.p, s32 *, 0x3B4) != 0 && M2C_FIELD(camera.p, s32 *, 0x3B4) != 3) {
            break;
        }
        if (M2C_FIELD(camera.p, s32 *, 0x3B8) == 3) {
            param.pos.x = tmp.x;
            param.pos.y = tmp.y;
            param.pos.z = tmp.z;
            param.pos.w = tmp.w;
        } else if (((Obj80406718 *)arg0)->f508 != NULL) {
            fn_803A1010(&param.pos, ((u8 *)((Obj80406718 *)arg0)->f508) + 0x4C);
        } else {
            fn_803A1010(&param.pos, &tmp);
        }
        fn_803A1010(&param.pos, &tmp);
        object.p = fn_8001787C(0xEC);
        if (object.p != NULL) {
            object.p = fn_801AE04C(object.p, &param);
        }
        ((Obj80406718 *)arg0)->f4C = object.p;
        break;
    case 1:
        if (camera.p == (void *)arg1) {
            break;
        }
        cond = fn_801C113C(camera.p) == 1;
        if (!cond) {
            break;
        }
        if (((T_fn_801AA14C_entry *)arg1)->f48 == 0 || ((T_fn_801AA14C_entry *)arg1)->f48 == 2) {
            break;
        }
        if (M2C_FIELD(camera.p, s32 *, 0x3B4) != 0 && M2C_FIELD(camera.p, s32 *, 0x3B4) != 3) {
            break;
        }
        if (((u32)((Obj80406718 *)arg0)->f504) >= 99) {
            fn_8000ED4C((char *)lbl_803C2F90 + 0x3B, ((u32)((Obj80406718 *)arg0)->f504));
            break;
        }
        for (i = 0; i < 99; i++) {
            if (((void **)arg0)[0xDE + i] == NULL) {
                fn_803A1010(&param.pos, fn_801AAA24(arg0));
                object.p = fn_8001787C(0xE8);
                if (object.p != NULL) {
                    object.p = fn_801AED48(object.p, &param);
                }
                ((void **)arg0)[0xDE + i] = object.p;
                fn_8000ECA8((char *)lbl_803C2F90 + 0x73, i, ++M2C_FIELD(arg0, u32 *, 0x504));
                break;
            }
        }
        break;
    case 2:
        fn_801AA414(arg0, arg2);
        fn_803A1010(&param.pos, &tmp);
        object.p = fn_8001787C(0xE8);
        if (object.p != NULL) {
            object.p = fn_801AE838(object.p, &param);
        }
        ((Obj80406718 *)arg0)->f1E0 = object.p;
        fn_8000ECA8((char *)lbl_803C2F90 + 0xB2);
        break;
    case 3:
        fn_801AA414(arg0, arg2);
        fn_803A1010(&param.pos, &tmp);
        object.p = fn_8001787C(0xE8);
        if (object.p != NULL) {
            object.p = fn_801AE838(object.p, &param);
        }
        ((Obj80406718 *)arg0)->f1E4 = object.p;
        fn_8000ECA8((char *)lbl_803C2F90 + 0xDB);
        break;
    case 4:
        if (((Obj80406718 *)arg0)->f1DC >= 99) {
            fn_8000ED4C((char *)lbl_803C2F90 + 0x108, ((Obj80406718 *)arg0)->f1DC);
            break;
        }
        if (M2C_FIELD(camera.p, s32 *, 0x3B8) == 3) {
            param.pos.x = tmp.x;
            param.pos.y = tmp.y;
            param.pos.z = tmp.z;
            param.pos.w = tmp.w;
        } else {
            fn_803A1010(&param.pos, fn_801AAA24(arg0));
        }
        object.p = fn_8001787C(0xE8);
        if (object.p != NULL) {
            object.p = fn_801AE7A8(object.p, &param);
        }
        ((void **)arg0)[0x14 + ((Obj80406718 *)arg0)->f1DC] = object.p;
        fn_8000ECA8((char *)lbl_803C2F90 + 0x13C, ++((Obj80406718 *)arg0)->f1DC);
        break;
    case 5:
        if (((u32)((Obj80406718 *)arg0)->f374) >= 99) {
            fn_8000ED4C((char *)lbl_803C2F90 + 0x16D, ((u32)((Obj80406718 *)arg0)->f374));
            break;
        }
        for (i = 0; i < 99; i++) {
            if (((void **)arg0)[0x7A + i] == NULL) {
                cond = fn_801C113C(camera.p) == 0;
                if (cond) {
                    fn_803A1010(&param.pos, &tmp);
                } else {
                    fn_801C8D28((void *)arg1);
                    param.pos.x = ((T_fn_801AA14C_entry *)arg1)->f29C;
                    param.pos.y = ((T_fn_801AA14C_entry *)arg1)->f2A0;
                    param.pos.z = ((T_fn_801AA14C_entry *)arg1)->f2A4;
                    param.pos.w = ((T_fn_801AA14C_entry *)arg1)->f2A8;
                }
                object.p = fn_8001787C(0xE8);
                if (object.p != NULL) {
                    object.p = fn_801AE7A8(object.p, &param);
                }
                ((void **)arg0)[0x7A + i] = object.p;
                fn_8000ECA8((char *)lbl_803C2F90 + 0x1A5, ++M2C_FIELD(arg0, u32 *, 0x374));
                break;
            }
        }
        break;
    case 6:
        object.p = ((Obj80406718 *)arg0)->f508;
        if (object.p != NULL) {
#pragma cplusplus on
            ((ActorVt *)object.p)->v11();
#pragma cplusplus reset
            ((Obj80406718 *)arg0)->f508 = NULL;
        }
        fn_803A1010(&param.pos, &tmp);
        object.p = fn_8001787C(0x154);
        if (object.p != NULL) {
            object.p = fn_801AD110(object.p, &param);
        }
        ((Obj80406718 *)arg0)->f508 = object.p;
        break;
    case 7:
        stage = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
        e = stage != NULL ? stage->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C : NULL;
        v = e != NULL ? *(s32 *)e : 0;
        if (v == 0) {
            break;
        }
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f90 == 0) {
            break;
        }
        found = 0;
        for (j = 0; j < 99; j++) {
            object.p = ((void **)arg0)[0x143 + j];
            if (object.p != NULL) {
                id.value = M2C_FIELD(fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(object.p, s32 *, 0xD8)), u32 *, 0x90);
                if (id.value == M2C_FIELD(param.actor, u32 *, 0x90)) {
                found = 1;
                break;
            }
            }
        }
        if (found) {
            break;
        }
        if (((u32)((Obj80406718 *)arg0)->f698) >= 99) {
            break;
        }
        for (i = 0; i < 99; i++) {
            if (((void **)arg0)[0x143 + i] == NULL) {
                arg1 = (s32)param.actor;
                fn_801C8D28((void *)arg1);
                param.pos.x = ((T_fn_801AA14C_entry *)arg1)->f29C;
                param.pos.y = ((T_fn_801AA14C_entry *)arg1)->f2A0;
                param.pos.z = ((T_fn_801AA14C_entry *)arg1)->f2A4;
                param.pos.w = ((T_fn_801AA14C_entry *)arg1)->f2A8;
                object.p = fn_8001787C(0xE8);
                if (object.p != NULL) {
                    object.p = fn_801AED48(object.p, &param);
                }
                ((void **)arg0)[0x143 + i] = object.p;
                fn_8000ECA8((char *)lbl_803C2F90 + 0x1DA, i, ++M2C_FIELD(arg0, u32 *, 0x698));
                break;
            }
        }
        break;
    case 8:
        object.p = ((Obj80406718 *)arg0)->f69C;
        if (object.p != NULL) {
#pragma cplusplus on
            ((ActorVt *)object.p)->v11();
            ((Obj80406718 *)arg0)->f69C = NULL;
        }
        if (M2C_FIELD(camera.p, s32 *, 0x3B4) != 2) {
            break;
        }
        fn_801C8D28((void *)arg1);
        z = 0.5f * (((T_fn_801AA14C_entry *)arg1)->f280 + ((T_fn_801AA14C_entry *)arg1)->f290);
        t = ((T_fn_801AA14C_entry *)arg1)->f27C;
        t = t > ((T_fn_801AA14C_entry *)arg1)->f28C ? t : ((T_fn_801AA14C_entry *)arg1)->f28C;
        y = ((T_fn_801AA14C_entry *)arg1)->f298 + t;
        x = 0.5f * (((T_fn_801AA14C_entry *)arg1)->f278 + ((T_fn_801AA14C_entry *)arg1)->f288);
        param.pos.z = z;
        param.pos.y = y;
        param.pos.x = x;
        param.pos.w = 1.0f;
        object.p = fn_8001787C(0xE8);
        if (object.p != NULL) {
            object.p = fn_801AEE0C(object.p, &param);
        }
        ((Obj80406718 *)arg0)->f69C = object.p;
        break;
    default:
        fn_8000ED4C((char *)lbl_803C2F90 + 0x21D, arg2);
        break;
    }
}

void fn_801AA14C(void *arg0) {
    extern void *lbl_8056FFBC;
    void fn_801AA414(void *, s32);
    void fn_801A9A14(void *, s32, s32);
    void **head;
    void *value;
    void *cur;
    s32 entry;
    u8 *q;
    u8 *p;
    u32 i;

    p = (u8 *) lbl_8056FFBC + 0x64;
    head = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40;
    value = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (head != NULL) {
        cur = *head;
    } else {
        cur = NULL;
    }
    if (value == NULL || p == NULL || cur == NULL) {
        return;
    }
    if (!(((T_lbl_8056FFBC_f68 *)value)->fA4 & 0x40000000)) {
        fn_801AA414(arg0, 4);
        q = p;
        for (i = 0; i < ((T_fn_801AA14C_q *)p)->fB4C; i++) {
            entry = ((T_fn_801AA14C_q *)q)->fB50;
            if (entry != 0 && ((T_fn_801AA14C_entry *)entry)->f90 != ((T_fn_801AA14C_cur *)cur)->f90
                && i < ((T_fn_801AA14C_q *)p)->fB4C) {
                fn_801A9A14(arg0, entry, 4);
            }
            q += 4;
        }
    }
}

#pragma pop

void fn_801AA21C(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 fn_801C113C();
    void fn_801A9A14(void *, s32, s32);
    u8 *q;
    u8 *p;
    u32 i;
    s32 check;
    s32 value;

    p = (u8 *) lbl_8056FFBC + 0x64;
    value = ((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
    if (value == 0 || p == NULL) {
        return;
    }
    check = fn_801C113C(value) == 0;
    if (!check) {
        q = p;
        for (i = 0; i < ((T_fn_801AA21C_q *)p)->fCE4; i++) {
            if (((T_fn_801AA21C_q *)q)->fCE8 != NULL) {
                fn_801A9A14(arg0, *((T_fn_801AA21C_q *)q)->fCE8, 1);
            }
            q += 4;
        }
    }
}

M2C_UNK fn_801AA2C8(Obj80406718 *arg0) {
 void fn_801AA414(void *, s32);
 void fn_801A9A14(void *, s32, s32);
    extern void *lbl_8056FFBC;
 T_lbl_8056FFBC_f68 *obj; u32 id; T_fn_801AB030_child *p; u32 other;
 obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
 if (obj && obj->f3B4==1) {
 fn_801AA414(arg0,0); fn_801AA414(arg0,1); fn_801AA414(arg0,4); fn_801AA414(arg0,6); fn_801AA414(arg0,8);
 p=arg0->f1E0;
 if (!p || (other=M2C_FIELD(fn_8019F284((u8 *)lbl_8056FFBC+0x64,p->fD8),u32 *,0x90),other!=obj->f90)) {
 fn_801AA414(arg0,2); fn_801A9A14(arg0,(s32)obj,2);
 }
 if (!arg0->f1E4 || (id=M2C_FIELD(fn_8019F630((u8 *)lbl_8056FFBC+0x64,0),u32 *,0x90), (other=M2C_FIELD(fn_8019F284((u8 *)lbl_8056FFBC+0x64,((T_fn_801AB030_child *)arg0->f1E4)->fD8),u32 *,0x90),other!=id))) {
 fn_801AA414(arg0,3); fn_801A9A14(arg0,(s32)fn_8019F630((u8 *)lbl_8056FFBC+0x64,0),3);
 }
   ((M2C_UNK (*)()) fn_801A9504)(arg0,obj);
 }
}

#pragma cplusplus on
extern "C" void fn_801AA414(void *arg0,s32 arg1){
extern const char lbl_803C2F90[];
M2C_UNK fn_8000ED4C(const char*,...);
s32 i; u8 *walk; Vt10Obj *p;
switch(arg1){
case -1:
p=((Vt10Obj*)((Obj80406718 *)arg0)->f4C);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x4C)=0;}
walk=(u8*)arg0; for(i=0;i<99;i++,walk+=4){
p=((Vt10Obj*)((Obj80406718 *)walk)->f50);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x50)=0;}
p=((Vt10Obj*)((Obj80406718 *)walk)->f1E8);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x1E8)=0;}
p=((Vt10Obj*)((Obj80406718 *)walk)->f378);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x378)=0;}
p=((Vt10Obj*)((Obj80406718 *)walk)->f50C);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x50C)=0;}
}
p=((Vt10Obj*)((Obj80406718 *)arg0)->f1E0);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x1E0)=0;}
p=((Vt10Obj*)((Obj80406718 *)arg0)->f1E4);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x1E4)=0;}
p=((Vt10Obj*)((Obj80406718 *)arg0)->f508);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x508)=0;}
p=M2C_FIELD(arg0,Vt10Obj**,0x69C);if(p){p->v0B();((Obj80406718 *)arg0)->f69C=0;}
((Obj80406718 *)arg0)->f1DC=0;
((Obj80406718 *)arg0)->f374=0;
((Obj80406718 *)arg0)->f504=0;
((Obj80406718 *)arg0)->f698=0;
break;
case 0:
p=((Vt10Obj*)((Obj80406718 *)arg0)->f4C);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x4C)=0;}
break;
case 1:
walk=(u8*)arg0;for(i=0;i<99;i++,walk+=4){
p=((Vt10Obj*)((Obj80406718 *)walk)->f378);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x378)=0;}
}
((Obj80406718 *)arg0)->f504=0;
break;
case 2:
p=((Vt10Obj*)((Obj80406718 *)arg0)->f1E0);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x1E0)=0;}
break;
case 3:
p=((Vt10Obj*)((Obj80406718 *)arg0)->f1E4);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x1E4)=0;}
break;
case 4:
walk=(u8*)arg0;for(i=0;i<99;i++,walk+=4){
p=((Vt10Obj*)((Obj80406718 *)walk)->f50);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x50)=0;}
}
((Obj80406718 *)arg0)->f1DC=0;
break;
case 5:
walk=(u8*)arg0;for(i=0;i<99;i++,walk+=4){
p=((Vt10Obj*)((Obj80406718 *)walk)->f1E8);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x1E8)=0;}
}
((Obj80406718 *)arg0)->f374=0;
break;
case 6:
p=((Vt10Obj*)((Obj80406718 *)arg0)->f508);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x508)=0;}
break;
case 7:
walk=(u8*)arg0;for(i=0;i<99;i++,walk+=4){
p=((Vt10Obj*)((Obj80406718 *)walk)->f50C);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x50C)=0;}
}
((Obj80406718 *)arg0)->f698=0;
break;
case 8:
p=M2C_FIELD(arg0,Vt10Obj**,0x69C);if(p){p->v0B();((Obj80406718 *)arg0)->f69C=0;}
break;
default:fn_8000ED4C(lbl_803C2F90+0x21D,arg1);break;
}
}
#pragma cplusplus reset

void fn_801AA7DC(Obj80406718 *arg0,s32 arg1) {
u8 *p; T_fn_801AB030_child *child; s32 i;
if(arg1) {
child=arg0->f4C; if(child) child->f18|=0x0EF08000;
for(i=0;i<99;i++) {
child=M2C_FIELD((u8*)arg0+i*4,void **,0x50); if(child) child->f18|=0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x1E8); if(child) child->f18|=0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x378); if(child) child->f18|=0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x50C); if(child) child->f18|=0x0EF08000;
}
child=arg0->f1E0; if(child) child->f18|=0x0EF08000;
child=arg0->f1E4; if(child) child->f18|=0x0EF08000;
child=arg0->f508; if(child) child->f18|=0x0EF08000;
child=arg0->f69C; if(child) child->f18|=0x0EF08000;
} else {
child=arg0->f4C; if(child) child->f18&=~0x0EF08000;
for(i=0;i<99;i++) {
child=M2C_FIELD((u8*)arg0+i*4,void **,0x50); if(child) child->f18&=~0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x1E8); if(child) child->f18&=~0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x378); if(child) child->f18&=~0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x50C); if(child) child->f18&=~0x0EF08000;
}
child=arg0->f1E0; if(child) child->f18&=~0x0EF08000;
child=arg0->f1E4; if(child) child->f18&=~0x0EF08000;
child=arg0->f508; if(child) child->f18&=~0x0EF08000;
child=arg0->f69C; if(child) child->f18&=~0x0EF08000;
}
}

void *fn_801AAA24(void *arg0) {
    extern u8 lbl_8056B6A0[16];
    u8 *p;

    p = ((u8 *)((Obj80406718 *)arg0)->f4C);
    if (p != NULL) {
        return p + 0x4C;
    }
    p = ((Obj80406718 *)arg0)->f69C;
    if (p != NULL) {
        return p + 0x4C;
    }
    return lbl_8056B6A0;
}

void fn_801AAA58(Obj80406718 *arg0,T_lbl_8056FFBC_f68 *arg1) {
void fn_801A9764(void*,void*);
extern void *lbl_8056FFBC;
extern void *lbl_8056FFE8;
void *v;
if(arg0->f4&0x08000000) return;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f90!=0) {
if(lbl_8056FFE8) v=((T_lbl_8056FFE8 *)lbl_8056FFE8)->f140; else v=NULL;
fn_801A9790(arg0,v,7);
} else {
if(arg1==NULL || ((void*)arg1->f8C->f4)!=arg1) return;
fn_801A9764(arg0,arg1);
}
}

void fn_801AAAB8(void *arg0,u32 arg1) {
void fn_801AABD8(void *);
void fn_801AAC28(Obj80406718 *);
void fn_801AAE50(void *);
void fn_801AAF1C(void *);
void fn_801AB02C(void);
void fn_801AB030(Obj80406718 *);
void fn_801AB0F0(void *);
extern void *lbl_8056FFBC;
T_lbl_8056FFBC_f68 *p=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
switch(arg1) {
case 9: fn_801AABD8(arg0); break;
case 28: fn_801AAC28(arg0); break;
case 29: fn_801AAE50(arg0); break;
case 30: fn_801AAF1C(arg0); break;
case 32: fn_801AB02C(); break;
case 2: case 67: case 73: case 87: case 92: fn_801AA7DC(arg0,1); break;
case 3: case 68: case 91: case 94: fn_801AA7DC(arg0,0); break;
case 74: fn_801AA7DC(arg0,0); if(p->f3B4==1) fn_801AA2C8(arg0); break;
case 99: fn_801AA7DC(arg0,1); fn_801A9A14(arg0,(s32)p,6); break;
case 100: fn_801A9A14(arg0,(s32)p,0); fn_801AA414(arg0,6); fn_801AA414(arg0,7); fn_801AA7DC(arg0,0); break;
case 111: fn_801AB030(arg0); break;
case 114: fn_801AB0F0(arg0); break;
case 10: case 121: fn_801AA414(arg0,7); break;
}
}

void fn_801AABD8(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_801AA414(void *, s32);
    extern const char lbl_803C2F90[];

    fn_801AA414(arg0, -1);
    ((Obj80406718 *)arg0)->f4 = (s32) (((s32)((Obj80406718 *)arg0)->f4) & 0xFFFFFFFE);
    fn_8000ECA8(lbl_803C2F90 + 0x24D);
}

void fn_801AAC28(Obj80406718 *arg0)
{
  s32 fn_8019F284(void *, s32);
  s32 fn_801C113C(void *);
  s8 *new_var6;
  void fn_801A9A14(void *, s32, s32);
  void *world = ((u8 *) lbl_8056FFBC) + 0x64;
  void *entry;
  void *p;
  void **ref;
  void *actor;
  void *cur;
  void *iw;
  void *jw;
  u32 i;
  u32 j;
  s32 found;
  s32 check;
  u32 mask = 0xf10f7fff;
  actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
  if (actor)
  {
    switch (((T_lbl_8056FFBC_f68 *)M2C_FIELD(lbl_8056FFBC, void **, 0x68))->f3B4)
    {
      case 0:

      case 3:
        fn_801AA14C(arg0);
        fn_801A9764(arg0, actor);
        check = fn_801C113C(actor) == 0;
        if (!check)
      {
        iw = arg0;
        for (i = 0; i < 99; i++)
        {
          p = ((Obj80406718 *)iw)->f378;
          if (p)
          {
            entry = (void *) fn_8019F284(((u8 *) lbl_8056FFBC) + 0x64, ((T_fn_801AB030_child *)p)->fD8);
            if (entry)
            {
              found = 0;
              if (((s32)arg0->f4C))
              {
                ref = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40;
                if ((ref) ? (*ref) : (0))
                {
                  p = (ref) ? (*ref) : (0);
                  if ((((T_fn_801AB030_child *)p)->f90) == (((T_fn_801AAC28_new_var6 *)entry)->f90))
                  {
                    found = 1;
                  }
                }
              }
              if (!found)
              {
                new_var6 = entry;
                jw = arg0;
                for (j = 0; j < 99; j++)
                {
                  p = ((Obj80406718 *)((u8 *) jw))->f50;
                  if (p)
                  {
                    void *q = (void *) fn_8019F284(((u8 *) lbl_8056FFBC) + 0x64, ((T_fn_801AB030_child *)p)->fD8);
                    if ((((T_fn_801AAC28_q *)q)->f90) == (*((u32 *) (new_var6 + 0x90))))
                    {
                      found = 1;
                      break;
                    }
                  }
                  jw = ((u8 *) jw) + 4;
                }

              }
              if (found)
              {
                ((T_fn_801AB030_child *)((Obj80406718 *)iw)->f378)->f18 |= 0x0ef08000;
              }
              else
              {
                ((T_fn_801AB030_child *)((Obj80406718 *)iw)->f378)->f18 &= mask;
              }
            }
          }
          iw = ((u8 *) iw) + 4;
        }

      }
        break;

      case 1:
        fn_801AA2C8(arg0);
        break;

      case 2:
      {
        void *child = arg0->f69C;
        if (child)
        {
          ref = ((void **)((S8019F284 *)world)->fCDC);
          if (ref) cur = *ref; else cur = 0;
          if (((void *) fn_8019F284(world, ((T_fn_801AB030_child *)child)->fD8)) == cur)
          {
            goto done;
          }
        }
        ref = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40;
        fn_801A9A14(arg0, (s32) ((ref) ? (*ref) : (0)), 8);
        done:
        fn_801AA14C(arg0);

        break;
      }

    }

  }
}

void fn_801AAE50(void *arg0) {
    void fn_801AA414(void *, s32);
    s32 fn_801C113C(void *);
    extern void *lbl_8056FFBC;
    T_lbl_8056FFBC_f68 *temp;
    s32 i;
    s32 state;
    s32 check;

    fn_801AA414(arg0, 4);
    temp = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (temp != NULL) {
        state = temp->f3B4;
        if (state == 0 || state == 3) {
            check = fn_801C113C(temp) == 0;
            if (!check) {
                for (i = 0; i < 99; i++) {
                    if (((void **) arg0)[i + 0xDE] != NULL) {
                        ((T_801A9248_21 *)((void **) arg0)[i + 0xDE])->f18 &= 0xF10F7FFF;
                    }
                }
            }
        }
    }
}

void fn_801AAF1C(void *arg0) {
    extern void *lbl_8056FFBC;
    void fn_801AA414(void *, s32);
    void fn_801A9A14(void *, s32, s32);
    M2C_UNK fn_801AA2C8(Obj80406718 *);
    T_lbl_8056FFBC_f68 *obj;
    void *entry;
    s32 offset;
    u32 i;
    s32 state;

    if (((s32)((Obj80406718 *)arg0)->f4) & 1) {
        obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        if (obj != NULL) {
            state = obj->f3B4;
            switch (state) {
            case 0:
            case 3:
                fn_801AA414(arg0, -1);
                fn_801A9A14(arg0, (s32) obj, 0);
                break;
            case 1:
                fn_801AA2C8(arg0);
                break;
            case 2:
                fn_801AA414(arg0, -1);
                fn_801A9A14(arg0, (s32) obj, 8);
                if (!(obj->fA4 & 0x40000000)) {
                    i = 0;
                    offset = 0;
                    for (; i < obj->f8C->fB4C; offset += 4, i++) {
                        entry = (void *) M2C_FIELD((u8 *) obj->f8C + offset, s32 *, 0xB50);
                        if (entry != obj) {
                            fn_801A9A14(arg0, (s32) entry, 4);
                        }
                    }
                }
                break;
            }
        }
    }
}

void fn_801AB02C(void) {
    M2C_UNK fn_801AA2C8();
    fn_801AA2C8();
}

void fn_801AB030(Obj80406718 *arg0) {
    void fn_801A9A14(void *, s32, s32);
    extern void *lbl_8056FF88;
    T_lbl_8056FF88_f88 *mgr;
    T_lbl_8056FF88_f88_f80 *obj;
    T_lbl_8056FF88_f88_f80_f1D4 *owner;
    T_fn_801AB030_result *result;
    T_fn_801AB030_child *child;

    if (lbl_8056FF88 != NULL) {
        mgr = ((T_lbl_8056FF88 *)lbl_8056FF88)->f88;
    } else {
        mgr = NULL;
    }
    obj = mgr->f80;
    if (obj == NULL) {
        result = NULL;
    } else {
        owner = obj->f1D4;
        if (owner != NULL) {
            result = M2C_FIELD((u8 *) owner + owner->f344 * 4, void **, 0x1B8);
        } else {
            result = NULL;
        }
    }
    if (result != NULL) {
        if (arg0->f508 == NULL) {
            fn_801A9A14(arg0, (s32) result, 6);
        }
        child = arg0->f508;
        if (child != NULL && result != NULL) {
            child->fD8 = result->f90;
        }
    }
}

void fn_801AB0F0(void *arg0) {
    void fn_801A9A14(void *, s32, s32);
    M2C_UNK fn_801AA2C8(Obj80406718 *);
    void fn_801AA21C(void *);
    void fn_801AA14C(void *);
    extern void *lbl_8056FFBC;
    s32 *p;
    s32 v;

    ((Obj80406718 *)arg0)->f4 = (s32) (((s32)((Obj80406718 *)arg0)->f4) | 1);
    fn_801A9A14(arg0, ((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68), 0);
    fn_801AA2C8(arg0);
    p = ((s32 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40);
    if (p != NULL) {
        v = *p;
    } else {
        v = 0;
    }
    fn_801A9A14(arg0, v, 8);
    fn_801AA21C(arg0);
    fn_801AA14C(arg0);
}

void *fn_801AB174(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801AB1DC(s32 arg0, s32 arg1) {
    void *fn_801AB174(void *, s32);
    fn_801AB174((void *) (arg0 - 0x34), arg1);
}

void fn_801AB1E4(s32 arg0, u32 arg1) {
    void fn_801AAAB8(void *, u32);
    fn_801AAAB8((void *)(arg0 - 0x34), arg1);
}

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406718[20] = {
    0, 0, &fn_801AB174, &fn_803ABC60,
    &fn_803ABC64, &fn_801A9494, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A9444, 0, 0,
    &fn_801AB1DC, &fn_8019A3D0, &fn_801AB1E4, &fn_801AAAB8
};  /* 0x80406718 size 0x50 */

const char lbl_803C2F90[632] = 
    "[SLG][UnitCursor] Initialized.\0"
    "[SLG][UnitCursor] Released.\0"
    "[SLG][ERR][UnitCursor] m_uEnableFlyNum is overflow(%d).\0"
    "[SLG][LOG][UnitCursor] CursorEnableFly new.(index=%d, Num=%d).\0"
    "[SLG][LOG][UnitCursor] CursorCoopMy new.\0"
    "[SLG][LOG][UnitCursor] CursorCoopTarget new.\0"
    "[SLG][ERR][UnitCursor] m_uInvolNum is overflow(%d).\0"
    "[SLG][LOG][UnitCursor] CursorInvol new.(Num=%d).\0"
    "[SLG][ERR][UnitCursor] m_uInvolCoopNum is overflow(%d).\0"
    "[SLG][LOG][UnitCursor] CursorInvolCoop new.(Num=%d).\0"
    "[SLG][LOG][UnitCursor] CursorInfoBossParts new.(index=%d, Num=%d).\0"
    "[SLG][UnitCursor] _newCursor() nType error.(%d)\0"
    "[SLG][UnitCursor] EndUnitTurn() called\0\0\0\0";

void *lbl_8056FFE8 = 0;
