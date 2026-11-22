/* Functions from 0x8019E8AC to 0x8019F928, a part of text_8019E8AC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S8019F284.h"
#include "cls/S8019F2E8.h"
#include "cls/Obj80401BA0.h"
#include "cls/Obj80406178.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019E8AC: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_8019E8AC_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8019E8AC { S_Actor_SetPosFrom_8019E8AC_MEMBERS } S_Actor_SetPosFrom_8019E8AC;
/* S_Actor_SetRotFrom_8019E8AC: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_8019E8AC_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_8019E8AC { S_Actor_SetRotFrom_8019E8AC_MEMBERS } S_Actor_SetRotFrom_8019E8AC;
/* S8019EEA4: first parameter of fn_8019EEA4; merged: S8019EEBC, S8019EFE4 */
#define S8019EEA4_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
typedef struct S8019EEA4 { S8019EEA4_MEMBERS } S8019EEA4;
/* S8019F1A4: first parameter of fn_8019F1A4; merged: S8019F208 */
#define S8019F1A4_MEMBERS \
    u8 p0[0x1C0]; \
    u32 f1C0;
typedef struct S8019F1A4 { S8019F1A4_MEMBERS } S8019F1A4;
/* S8019F364: first parameter of fn_8019F364; merged: S8019F588 */
#define S8019F364_MEMBERS \
    u8 p0[0x350]; \
    u32 f350;
typedef struct S8019F364 { S8019F364_MEMBERS } S8019F364;
/* S8019F648: first parameter of fn_8019F648 */
#define S8019F648_MEMBERS \
    u8 p0[0xB4C]; \
    u32 fB4C;
typedef struct S8019F648 { S8019F648_MEMBERS } S8019F648;
/* Obj80406140: vtable lbl_80406140 (auto/text_8019E8AC.c); ctor/dtor fn_8019E8AC; alloc size 0x5C; base Obj803DFE00 */
#define Obj80406140_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    s32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58;
typedef struct Obj80406140 { Obj80406140_MEMBERS } Obj80406140;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_8019EA28_obj T_fn_8019EA28_obj;
typedef struct T_fn_8019F1A4_elem T_fn_8019F1A4_elem;
typedef struct T_fn_8019F208_elem T_fn_8019F208_elem;
typedef struct T_fn_8019F284_elem T_fn_8019F284_elem;
typedef struct T_fn_8019F2E8_arg0 T_fn_8019F2E8_arg0;
typedef struct T_fn_8019F2E8_elem T_fn_8019F2E8_elem;
typedef struct T_fn_8019F364_elem T_fn_8019F364_elem;
typedef struct T_fn_8019F3BC_elem T_fn_8019F3BC_elem;
typedef struct T_fn_8019F464_elem T_fn_8019F464_elem;
typedef struct T_fn_8019F4F0_elem T_fn_8019F4F0_elem;
typedef struct T_fn_8019F648_elem T_fn_8019F648_elem;
typedef struct T_fn_8019F690_obj T_fn_8019F690_obj;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC; \
    s32 f10;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x3F8]; \
    s32 f3F8;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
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
#define T_fn_8019EA28_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8019EA28_obj { T_fn_8019EA28_obj_MEMBERS };
#define T_fn_8019F1A4_elem_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_8019F1A4_elem { T_fn_8019F1A4_elem_MEMBERS };
#define T_fn_8019F208_elem_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_8019F208_elem { T_fn_8019F208_elem_MEMBERS };
#define T_fn_8019F284_elem_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_8019F284_elem { T_fn_8019F284_elem_MEMBERS };
#define T_fn_8019F2E8_arg0_MEMBERS \
    u8 p0[0x350]; \
    u32 f350;
struct T_fn_8019F2E8_arg0 { T_fn_8019F2E8_arg0_MEMBERS };
#define T_fn_8019F2E8_elem_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_8019F2E8_elem { T_fn_8019F2E8_elem_MEMBERS };
#define T_fn_8019F364_elem_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_8019F364_elem { T_fn_8019F364_elem_MEMBERS };
#define T_fn_8019F3BC_elem_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x54]; \
    s32 fAC;
struct T_fn_8019F3BC_elem { T_fn_8019F3BC_elem_MEMBERS };
#define T_fn_8019F464_elem_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_8019F464_elem { T_fn_8019F464_elem_MEMBERS };
#define T_fn_8019F4F0_elem_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x54]; \
    s32 fAC;
struct T_fn_8019F4F0_elem { T_fn_8019F4F0_elem_MEMBERS };
#define T_fn_8019F648_elem_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_8019F648_elem { T_fn_8019F648_elem_MEMBERS };
#define T_fn_8019F690_obj_MEMBERS \
    s32 f0; \
    u8 p4[0x68]; \
    f32 f6C;
struct T_fn_8019F690_obj { T_fn_8019F690_obj_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *fn_8037CF7C(s32, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

M2C_UNK fn_803ABC60();

void fn_8037EEDC(void *, s32, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

#pragma cplusplus on

extern "C" void fn_8039E338(void *,void *,void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_8019E8AC *actor, T_Actor_SetRotFrom_src *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_8019E8AC *actor, T_Actor_SetPosFrom_src *src) {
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

extern "C" s32 fn_80381544(f32);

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

s32 fn_801888A0(void);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

void fn_8019EE44(Obj80406140 *);

M2C_UNK fn_8000D810(void *);

void fn_8019E91C(Obj80406140 *arg0);
void fn_8019E960(Obj80406140 *arg0);
void fn_8019EA28(Obj80406140 *arg0);
void *fn_8019F038(void *arg0, s32 arg1);
void *fn_8019F0FC(Obj80406178 *arg0, s32 arg1);

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406140[14] = {
    0, 0, &fn_8019F038, &fn_803ABC60,
    &fn_803ABC64, &fn_8019E960, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_8019EA28, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019E91C
};  /* 0x80406140 size 0x38 */
void *lbl_80406178[4] = {
    0, 0, &fn_8019F0FC, 0
};  /* 0x80406178 size 0x10 */
  /* 0x80406188 size 0x38 */

void *fn_8019E8AC(Obj80406140 *arg0) {
    M2C_UNK fn_800177E8();

    fn_800177E8(arg0);
    arg0->f10 = lbl_80406140;
    arg0->f34 = 0;
    arg0->f4C = 1.0f;
    arg0->f50 = 0.0f;
    arg0->f38 = -1;
    arg0->f54 = -1;
    arg0->f58 = -1;
    arg0->f40 = 0.0f;
    arg0->f3C = 0.0f;
    arg0->f44 = -1;
    return arg0;
}

void fn_8019E91C(Obj80406140 *arg0) {
    M2C_UNK fn_80011D80();
    if ((s32) arg0->f44 >= 0) {
        fn_80011D80();
    }
    arg0->f18 = (s32) (((s32)arg0->f18) | 0x80000000);
}

void fn_8019E960(Obj80406140 *arg0) {
    M2C_UNK fn_8000FBD0();
    M2C_UNK fn_80011D50(s32, s32, s32);
    M2C_UNK fn_80011D88(s32);
    M2C_UNK fn_80011DAC();
    s32 fn_80011DB8();
    M2C_UNK fn_803B0328(s32, s32);
    M2C_UNK fn_803B0344(s32, s32);

    s32 flags;
    s32 p;

    flags = ((s32)arg0->f4);
    if (flags & 0x40000000) {
        return;
    }
    switch (arg0->f34) {
    case 1:
        if (arg0->f3C > 0.0f) {
            break;
        }
        fn_80011D50(arg0->f44, flags & 1, 0);
        fn_8000FBD0();
        fn_80011DAC();
        p = fn_80011DB8();
        if (p != 0) {
            fn_803B0344(p, 0);
        }
        arg0->f34 += 1;
        break;
    case 3:
        if (flags & 1) {
            break;
        }
        fn_80011D88(0);
        arg0->f34 += 1;
    case 4:
        fn_803B0328(fn_80011DB8(), arg0->f38);
        break;
    }
}

void fn_8019EA28(Obj80406140 *arg0) {
    s32 fn_80011D9C();
    M2C_UNK fn_80011D80();
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8019EE44(Obj80406140 *);
    u32 fn_803A0C8C(f32, s32, u32);
    extern void *lbl_8056FFC8;

    Variant v;
    T_fn_8019EA28_obj *obj;
    s32 result;
    s32 count;
    s32 flags;
    f32 dt;
    f32 val;

    flags = ((s32)arg0->f4);
    if (flags & 0x40000000) {
        return;
    }
    switch (arg0->f34) {
    case 0:
    case 1:
        if (arg0->f3C > 0.0f) {
            dt = (((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
            arg0->f3C -= dt;
        }
        break;
    case 2:
        if (fn_80011D9C() != 0) {
            if (((s32)arg0->f4) & 2) {
                fn_80011D80();
                M2C_FIELD(arg0, s32 *, 4) &= ~2;
                if (arg0->f44 >= 0) {
                    arg0->f34 = 1;
                } else {
                    arg0->f34 = 0;
                }
                break;
            }
            arg0->f34 = 3;
        }
    case 3:
        if (arg0->f40 > 0.0f) {
            dt = (((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
            arg0->f40 -= dt;
            if (arg0->f40 <= 0.0f) {
                M2C_FIELD(arg0, s32 *, 4) &= ~1;
            }
        }
        break;
    case 4:
        if (flags & 8) {
            fn_800A6B68(&v, 0, 0x10);
            if (v.type == 0) {
                result = v.value.i;
            } else if (v.type == 1) {
                result = (s32) v.value.f;
            } else {
                result = 0;
            }
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            if (result > 0 && fn_801888A0() != 0) {
                fn_8019EE44(arg0);
                break;
            }
        }
        dt = (((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        arg0->f48 += dt;
        if (!(((s32)arg0->f4) & 4) && 0.0f != arg0->f50) {
            dt = (((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
            val = arg0->f50 * dt + arg0->f4C;
            arg0->f4C = val;
            if (val < 0.0f) {
                arg0->f4C = 0.0f;
                arg0->f50 = 0.0f;
            } else if (val > 1.0f) {
                arg0->f4C = 1.0f;
                arg0->f50 = 0.0f;
            }
            arg0->f38 = fn_803A0C8C(arg0->f4C, arg0->f54, ((u32)arg0->f58));
        }
        break;
    }
}

void fn_8019ECE0(Obj80406140 *arg0, s32 arg1, s32 arg2, f32 farg0) {
    extern void fn_8019EE44(Obj80406140 *);

    switch (arg0->f34) {
    case 0:
        if (arg1 < 0) {
            return;
        }
        break;
    case 2:
        if (arg1 >= 0 && arg0->f44 != arg1) {
            arg0->f4 |= 2;
            break;
        }
        /* fallthrough */
    case 3:
        if (arg1 < 0 || arg0->f44 == arg1) {
            arg0->f4 &= ~1;
            return;
        }
        /* fallthrough */
    case 4:
        fn_8019EE44(arg0);
        break;
    }
    arg0->f40 = farg0;
    arg0->f4C = 1.0f;
    arg0->f50 = 0.0f;
    arg0->f48 = 0.0f;
    arg0->f38 = -1;
    arg0->f54 = -1;
    arg0->f58 = -1;
    arg0->f44 = arg1;
    arg0->f4 &= ~4;
    if (0.0f != farg0) {
        arg0->f4 |= 1;
    } else {
        arg0->f4 &= ~1;
    }
    if (arg2 != 0) {
        arg0->f4 |= 8;
    } else {
        arg0->f4 &= ~8;
    }
    if (!(arg0->f4 & 2)) {
        arg0->f34 = 1;
    }
}

void fn_8019EE44(Obj80406140 *arg0) {
    M2C_UNK fn_80011D80();

    if (arg0->f34 == 2) {
        M2C_FIELD(arg0, s32 *, 4) |= 2;
    } else {
        fn_80011D80();
        arg0->f34 = 0;
    }
    arg0->f44 = -1;
    arg0->f3C = 10.0f;
}

void fn_8019EEA4(S8019EEA4 *arg0) {
    M2C_UNK fn_80011D88(s32);

    if (arg0->f34 == 4) {
        fn_80011D88(1);
    }
}

void fn_8019EEBC(S8019EEA4 *arg0) {
    extern M2C_UNK fn_80011D88(M2C_UNK);

    if (arg0->f34 == 4) {
        fn_80011D88(0);
    }
}

void fn_8019EED4(Obj80406140 *arg0, f32 farg0) {

    arg0->f54 = 0xFFFFFF;
    arg0->f58 = -1;
    if (farg0 <= 0.00100000005f) {
        arg0->f50 = 0.0f;
        arg0->f4C = 1.0f;
        arg0->f38 = -1;
        return;
    }
    arg0->f50 = 1.0f / farg0;
    arg0->f4C = 0.0f;
    arg0->f38 = 0xFFFFFF;
}

void fn_8019EF2C(Obj80406140 *arg0, s32 arg1, f32 farg0) {

    s32 temp_r0;

    temp_r0 = arg0->f38;
    arg0->f54 = temp_r0;
    arg0->f58 = arg1;
    if (farg0 <= 0.00100000005f) {
        arg0->f50 = 0.0f;
        arg0->f4C = 1.0f;
        arg0->f38 = arg1;
        return;
    }
    arg0->f50 = 1.0f / farg0;
    arg0->f4C = 0.0f;
    arg0->f38 = temp_r0;
}

void fn_8019EF7C(s32 arg0) {
    M2C_UNK fn_80011D94();
    fn_80011D94();
}

void fn_8019EF80(s32 arg0) {
    M2C_UNK fn_80011D78();
    fn_80011D78();
}

s32 fn_8019EF84(Obj80406140 *arg0) {
    s32 fn_80011D9C();
    s32 var_r31;

    var_r31 = 0;
    if ((fn_80011D9C() != 0) || ((s32) arg0->f34 == 3) || ((s32) arg0->f44 < 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

s32 fn_8019EFE4(S8019EEA4 *arg0) {
    s32 fn_80011DA4();
    s32 var_r31;

    var_r31 = 0;
    if ((fn_80011DA4() != 0) || ((s32) arg0->f34 == 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

void *fn_8019F038(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8019F090(Obj80406178 *arg0) {

    extern s32 lbl_8056FFB8;
    extern void *lbl_8056FFBC;
    extern void *fn_8037CF7C(s32, s32);
    extern void fn_8037EEDC(void *, s32, s32);

    arg0->f0 = lbl_80406178;
    if (lbl_8056FFB8 == 0) {
        lbl_8056FFBC = fn_8037CF7C(0x30EC, 0);
        fn_8037EEDC(lbl_8056FFBC, 0, 0x30EC);
    }
    lbl_8056FFB8 += 1;
    return arg0;
}

void *fn_8019F0FC(Obj80406178 *arg0, s32 arg1) {

    extern s32 lbl_8056FFB8;
    extern void *lbl_8056FFBC;
    extern M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->f0 = lbl_80406178;
        lbl_8056FFB8 -= 1;
        if (lbl_8056FFB8 == 0 && lbl_8056FFBC != NULL) {
            fn_8037D0E8(lbl_8056FFBC, 0);
            lbl_8056FFBC = NULL;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8019F184(void) {
    extern void *lbl_8056FFBC;
    T_lbl_8056FFBC_f68 *temp_r3;

    temp_r3 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (temp_r3 != NULL) {
        return temp_r3->f3F8;
    }
    return 0;
}

s32 fn_8019F1A4(S8019F1A4 *arg0, u32 arg1) {
    T_fn_8019F1A4_elem *elem;
    u32 i;

    if ((u8 *) arg0 + 0x1C4 == NULL) {
        return 0;
    }
    for (i = 0; i < arg0->f1C0; i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x34);
        if (elem != NULL && arg1 == elem->f90) {
            return M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x34);
        }
    }
    return 0;
}

s32 fn_8019F208(S8019F1A4 *arg0, s32 arg1, s32 arg2) {
    T_fn_8019F208_elem *elem;
    u32 i;

    if ((u8 *) arg0 + 0x34 == NULL || arg1 == 0) {
        return 0;
    }
    for (i = 0; i < arg0->f1C0; i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x34);
        if (elem != NULL && arg1 == elem->f94) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x34);
            }
        }
    }
    return 0;
}

s32 fn_8019F284(S8019F284 *arg0, s32 arg1) {
    T_fn_8019F284_elem *elem;
    u32 i;

    if ((char *) arg0 + 0x1C4 == NULL) {
        return 0;
    }
    for (i = 0; i < arg0->f350; i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1C4);
        if (elem != NULL && (u32) arg1 == elem->f90) {
            return M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x1C4);
        }
    }
    return 0;
}

void *fn_8019F2E8(T_fn_8019F2E8_arg0 *arg0, s32 arg1, s32 arg2) {
    T_fn_8019F2E8_elem *elem;
    u32 i;

    if ((char *) arg0 + 0x1C4 == NULL || arg1 == 0) {
        return NULL;
    }
    for (i = 0; i < arg0->f350; i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1C4);
        if (elem != NULL && arg1 == elem->f94) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return M2C_FIELD((char *) arg0 + i * 4, void **, 0x1C4);
            }
        }
    }
    return NULL;
}

s32 fn_8019F364(S8019F364 *arg0, s32 arg1) {
    T_fn_8019F364_elem *elem;
    u32 i;
    s32 count;

    count = 0;
    if ((char *) arg0 + 0x1C4 == NULL || arg1 == 0) {
        return 0;
    }
    for (i = 0; i < arg0->f350; i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1C4);
        if (elem != NULL && arg1 == elem->f94) {
            count++;
        }
    }
    return count;
}

s32 fn_8019F3BC(S8019F284 *arg0, s32 arg1) {
    s32 fn_8019F284(S8019F284 *, s32);
    u32 i;
    s32 elem;

    for (i = 0; i < arg0->f4E0; i++) {
        elem = fn_8019F284(arg0, M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x354));
        if (elem != 0 && (((T_fn_8019F3BC_elem *)elem)->f54 & 0x80000) && !(((T_fn_8019F3BC_elem *)elem)->fAC & 0x800)) {
            if (arg1 != 0) {
                arg1--;
                continue;
            }
            return elem;
        }
    }
    return 0;
}

s32 fn_8019F464(void *arg0, u32 arg1) {
    s32 fn_8019F3BC(S8019F284 *, s32);
    s32 fn_8019F4F0(S8019F284 *);
    u32 count;
    u32 i;
    s32 elem;

    count = fn_8019F4F0(arg0);
    for (i = 0; i < count; i++) {
        elem = fn_8019F3BC(arg0, i);
        if (elem != 0 && arg1 == ((T_fn_8019F464_elem *)elem)->f90) {
            return i;
        }
    }
    return -1;
}

s32 fn_8019F4F0(S8019F284 *arg0);

s32 fn_8019F4F0(S8019F284 *arg0) {
    s32 fn_8019F284(S8019F284 *, s32);
    s32 count;
    u32 i;
    s32 elem;

    count = 0;
    for (i = 0; i < arg0->f4E0; i++) {
        elem = fn_8019F284(arg0, M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x354));
        if (elem != 0 && (((T_fn_8019F4F0_elem *)elem)->f54 & 0x80000) && !(((T_fn_8019F4F0_elem *)elem)->fAC & 0x800)) {
            count++;
        }
    }
    return count;
}

void fn_8019F588(s32 arg0, s32 arg1) {
    s32 fn_801BECA8();
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    u32 i;

    for (i = 0; i < ((S8019F364 *)arg0)->f350; i++) {
        if (M2C_FIELD(arg0 + i * 4, s32 *, 0x1C4) != 0 && fn_801BECA8(M2C_FIELD(arg0 + i * 4, s32 *, 0x1C4)) != 0) {
            M2C_FIELD(M2C_FIELD(arg0 + i * 4, s32 *, 0x1C4), s32 *, 0x98) += arg1;
        }
    }
    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->f10 += arg1;
    }
}

void *fn_8019F630(S8019F284 *arg0, s32 arg1) {
    M2C_UNK fn_8019F284(S8019F284 *, s32);

    if (arg1 == 0) {
        return (void *) fn_8019F284(arg0, arg0->f2F18);
    }
    return (void *) fn_8019F284(arg0, arg0->f2F1C);
}

s32 fn_8019F648(S8019F648 *arg0, u32 arg1) {
    u32 i;
    T_fn_8019F648_elem *elem;

    for (i = 0; i < arg0->fB4C; i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0xB50);
        if (elem != NULL && arg1 == elem->f90) {
            return i;
        }
    }
    return -1;
}

void fn_8019F690(s32 arg0, void *arg1, s32 *arg2) {
M2C_UNK fn_803787CC(void *,void *,void *);
M2C_UNK fn_803A1240(struct Quat *,s32,s32);
M2C_UNK fn_803A1018(f32 *,void *,void *);
M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
M2C_UNK fn_8039E414(void *,void *);
M2C_UNK fn_8039E750(void *,void *,void *);
void fn_8039E338(void *,void *,void *);
void fn_8039E5C8(void *,void *,void *);
void fn_8039EA04(void *,void *,s32);
f64 fn_8022457C(f32,f32);
s32 fn_80381544(f32);

f32 m[12];
struct V4 q;
struct V4 pos;
struct Quat copy;
struct V4 tmp;
struct Quat out;
struct Quat negcopy;
struct Quat result;
struct V4 neg1,neg2,offset;
void *manager;
u8 *obj;
s32 angle;
f32 y, x, height;
manager=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
if(manager) obj=((T_lbl_8056FFBC_f50 *)manager)->f20+arg0*0x17C; else obj=NULL;
if((s32)(((T_fn_8019F690_obj *)obj)->f0!=0)==1) {
fn_803787CC(&pos,arg1,obj+0x70);
fn_803A1240(&result,(s32)arg1,(s32)&pos);
copy=result;
fn_803A1018((f32*)&tmp,obj+0x80,&copy);
fn_803A1018((f32*)&q,&tmp,obj+0x80);
neg1.x=-q.x; neg1.y=-q.y; neg1.z=-q.z; neg1.w=q.w;
negcopy=*(struct Quat*)&neg1;
q.x=((struct V4*)&negcopy)->x; q.y=((struct V4*)&negcopy)->y; q.z=((struct V4*)&negcopy)->z; q.w=((struct V4*)&negcopy)->w;
fn_803A1100((struct Quat*)&q,(struct Quat*)&q);
neg2.x=-q.x; neg2.y=-q.y; neg2.z=-q.z; neg2.w=q.w;
out=*(struct Quat*)&neg2;
fn_8039E414(m,obj+0xA0);
fn_8039E750(&out,m,&out);
y=((struct V4*)&out)->y; x=((struct V4*)&out)->x;
angle=-fn_80381544(10430.3779f*(f32)fn_8022457C(x,y));
*arg2=angle;
fn_8039EA04(m,obj+0xA0,angle);
height=((T_fn_8019F690_obj *)obj)->f6C;
((u32*)&offset)[1]=0;((u32*)&offset)[0]=0;((u32*)&offset)[2]=0;((u32*)&offset)[3]=0;
offset.y=height;
fn_8039E338(m,m,&offset);
fn_8039E414(m,m);
fn_8039E5C8(arg1,m,arg1);
}
}

s32 fn_8019F8C0(void *arg0) {
    extern const s32 lbl_803C2988[26][2];
    extern s32 lbl_8056FF68;
    const s32 *p;
    s32 x;
    s32 y;
    s32 i;

    p = lbl_803C2988[0];
    x = ((T_lbl_8056FF68 *)lbl_8056FF68)->f0;
    y = ((T_lbl_8056FF68 *)lbl_8056FF68)->fC;
    i = 0;
    while (i < 26) {
        if (x == p[0] && y == p[1]) {
            return i;
        }
        i++;
        p += 2;
    }
    return 26;
}

const char lbl_803C2BB0[];

s32 fn_801BECA8(void *arg0);

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

extern "C" M2C_UNK fn_800A6B68(void *,s32,s32);

#pragma cplusplus off
const s32 lbl_803C2988[26][2] = { { 0, 0 }, { 0, 3 }, { 0, 1 }, { 1, 0 }, { 1, 1 }, { 2, 0 }, { 3, 0 }, { 3, 1 }, { 4, 0 }, { 4, 1 }, { 4, 2 }, { 5, 0 }, { 5, 1 }, { 5, 2 }, { 6, 0 }, { 6, 1 }, { 7, 0 }, { 8, 0 }, { 9, 0 }, { 10, 0 }, { 10, 1 }, { 11, 0 }, { 11, 1 }, { 11, 2 }, { 12, 0 }, { 13, 0 } };

s32 lbl_8056FFB8 = 0;
void *lbl_8056FFBC = 0;
