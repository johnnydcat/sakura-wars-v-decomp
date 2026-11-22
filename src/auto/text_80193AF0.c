/* Functions from 0x80193AF0 to 0x80193EFC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FF848.h"
#include "cls/Obj804058A8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80193AF0: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_80193AF0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80193AF0 { S_Actor_SetPosFrom_80193AF0_MEMBERS } S_Actor_SetPosFrom_80193AF0;
/* S_Actor_SetRotFrom_80193AF0: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_80193AF0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_80193AF0 { S_Actor_SetRotFrom_80193AF0_MEMBERS } S_Actor_SetRotFrom_80193AF0;
/* S_StageHasPending193BB0_80193AF0: first parameter of StageHasPending193BB0 */
#define S_StageHasPending193BB0_80193AF0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
typedef struct S_StageHasPending193BB0_80193AF0 { S_StageHasPending193BB0_80193AF0_MEMBERS } S_StageHasPending193BB0_80193AF0;
#include "cls/Obj80406F80.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj80406F80_f4C Obj80406F80_f4C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_80193BA8_arg0 T_fn_80193BA8_arg0;
typedef struct T_fn_80193E88_arg0 T_fn_80193E88_arg0;
typedef struct T_80193AF0_8 T_80193AF0_8;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj80406F80_f4C_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4;
struct Obj80406F80_f4C { Obj80406F80_f4C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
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
#define T_fn_80193BA8_arg0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_80193BA8_arg0 { T_fn_80193BA8_arg0_MEMBERS };
#define T_fn_80193E88_arg0_MEMBERS \
    u8 p0[0x48]; \
    u32 f48; \
    u8 p4C[0x18]; \
    f32 f64;
struct T_fn_80193E88_arg0 { T_fn_80193E88_arg0_MEMBERS };
#define T_80193AF0_8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_80193AF0_8 { T_80193AF0_8_MEMBERS };

typedef struct Obj80193AF0 { s32 id; u8 pad04[12]; u8 *vptr; u8 pad14[32]; u8 *stateVptr; u8 pad38[40]; s32 timer; f32 elapsed; } Obj80193AF0;


M2C_UNK fn_801B1148(s32, s32, s32, s32);
static inline s32 StageHasPending193BB0(void *stage) {
    s32 active=0;
    if(((S_StageHasPending193BB0_80193AF0 *)stage)->f4!=0 || ((S_StageHasPending193BB0_80193AF0 *)stage)->f8!=0)active=1;
    return active;
}

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

#pragma cplusplus on

extern "C" void fn_801C02F0(void *,s32);

extern "C" void fn_801C19C8(void *,s32);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_80193AF0 *actor, T_Actor_SetRotFrom_src *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_80193AF0 *actor, T_Actor_SetPosFrom_src *src) {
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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_801BE204();

extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_80134FBC(s32);
void fn_80193B68(Obj80406F80 *arg0);
void fn_80193BA8(T_fn_80193BA8_arg0 *arg0);
void fn_80193BB0(Obj804058A8 *arg0);
void fn_80193E5C(void *arg0);
void fn_80193E88(T_fn_80193E88_arg0 *arg0);
void fn_80193EF4(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804058A8[22] = {
    0, 0, &fn_80134FBC, &fn_80193BB0,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80193E5C,
    &fn_803ABC74, &fn_80193E88, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80193B68, 0, 0,
    &fn_80193EF4, &fn_8019A3D0, &fn_800F0240, &fn_80193BA8,
    &fn_800F02DC, 0
};  /* 0x804058A8 size 0x58 */

#pragma cplusplus on
extern "C" void *fn_80193AF0(void *arg0) {
 
 Obj80193AF0 *obj = (Obj80193AF0 *)arg0;
 u8 *p;
 f32 v;
 fn_801BE204(arg0);
 p=(u8 *)lbl_804058A8;
 v=0.0f;
 obj->vptr=p;
 obj->stateVptr=p+0x38;
 obj->id=0x4E544445;
 obj->timer=0;
 obj->elapsed=v;
 ((StateObj *)((u8*)arg0+0x34))->SetState(0x56);
 return arg0;
}
#pragma cplusplus reset

void fn_80193B68(Obj80406F80 *arg0) {
    M2C_UNK fn_801BE2D0(void *);
    Obj80406F80_f4C *p;

    p = arg0->f4C;
    Actor_fn_801B3A84(p, p->f1B4);
    fn_801BE2D0(arg0);
}

void fn_80193BA8(T_fn_80193BA8_arg0 *arg0) {
    M2C_UNK fn_801C19FC(s32);
    fn_801C19FC(arg0->f4C);
}

void fn_80193BB0(Obj804058A8 *arg0) {
    M2C_UNK fn_803ABC60();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 fn_801B3688(const void *, s32);
    void fn_801C0CC0();
    void fn_801BE980(void *);
    void fn_801C2F74(void *);
    void fn_801C3378(void *);
    s32 fn_801CC084(s32);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;

    s32 kind;
    void *obj;
    s32 flag;
    s32 value;
    void *p;
    s32 state;

    fn_803ABC60(arg0);
    if ((arg0->f48 & 3) != 0) {
        return;
    }
    switch (arg0->f60) {
    case 0:
        if (M2C_FIELD(arg0->f4C, u32 *, 0xAC) & 9) {
            arg0->f60 = 3;
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fallthrough */
    case 1:
        fn_801B1148(((s32)arg0->f4C), 8, 0, -1);
        if (M2C_FIELD(arg0->f4C, s32 *, 0x3FC) != 0x18
            && M2C_FIELD(arg0->f4C, s32 *, 0x3FC) != 4) {
            fn_801C02F0(arg0->f4C, 5);
        }
        if ((arg0->f48 & 0x11) == 0) {
#pragma cplusplus on
            ((ActorVt *) arg0->f4C)->v44(1, 1, -1);
#pragma cplusplus reset
        }
        if ((arg0->f48 & 0x101) == 0) {
            fn_801C19C8(arg0->f4C, 1);
        }
        state = arg0->f60 + 1;
        arg0->f64 = 0.0f;
        arg0->f60 = state;
        /* fallthrough */
    case 2:
        obj = arg0->f4C;
        flag = 0;
        if (M2C_FIELD(obj, u32 *, 0xAC) & 0x100) {
            flag = 1;
        } else {
            kind = 0;
            if (fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 1
                || fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 2) {
                kind = 1;
            }
            if (kind != 0) {
                if (arg0->f64 >= 4.0f
                    && fn_801B3688(arg0->f4C, 8) != 0) {
                    flag = 1;
                }
            } else {
                p = arg0->f4C;
                if (((T_80193AF0_8 *)M2C_FIELD(p, void **, 0x1A8))->f48 == 0) {
                    value = 1;
                } else {
                    value = M2C_FIELD(p, u32 *, 0xB0) & 0x80000000;
                }
                if (value != 0 && fn_801B3688(arg0->f4C, 8) != 0) {
                    flag = 1;
                }
            }
        }
        if (flag == 0) {
            break;
        }
        arg0->f60 = arg0->f60 + 1;
        /* fallthrough */
    case 3:
        fn_801BE980(arg0->f4C);
        if (M2C_FIELD(arg0->f4C, s32 *, 0x94) != 0xBBC
            && M2C_FIELD(arg0->f4C, s32 *, 0x94) != 0x2718) {
            arg0->f60 = arg0->f60 + 1;
            break;
        }
        goto block_43;
    case 4:
        value=StageHasPending193BB0(lbl_8056FFBC);
        if (value != 0) {
            fn_801C0CC0(arg0->f4C);
            break;
        }
    block_43:
        value = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0;
        fn_801C2F74((void *) value);
        value = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0;
        fn_801C3378((void *) value);
        arg0->f60 = arg0->f60 + 1;
        break;
    }
}

void fn_80193E5C(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_80193E88(T_fn_80193E88_arg0 *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    
    f32 v;
    T_lbl_8056FFC8 *p;

    fn_801BE340();
    if ((arg0->f48 & 3) == 0) {
        p = lbl_8056FFC8;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = p->f50;
        }
        arg0->f64 = arg0->f64 + v;
    }
}

void fn_80193EF4(s32 arg0) {
    M2C_UNK fn_80134FBC(s32);
    fn_80134FBC(arg0 - 0x34);
}

static void fn_80197728(Obj804058A8 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(((s32)arg0->f4C), 0x2A94);
}

const char lbl_803C2BB0[];


#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

void fn_801BE980(void *arg0);

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

void fn_801C0CC0(void *arg0);

void fn_801C2F74(void *arg0);

void fn_801C3378(void *arg0);

