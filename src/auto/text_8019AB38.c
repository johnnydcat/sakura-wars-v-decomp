/* Functions from 0x8019AB38 to 0x8019AFF0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019AB38: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_8019AB38_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8019AB38 { S_Actor_SetPosFrom_8019AB38_MEMBERS } S_Actor_SetPosFrom_8019AB38;
/* S_Actor_SetRotFrom_8019AB38: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_8019AB38_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_8019AB38 { S_Actor_SetRotFrom_8019AB38_MEMBERS } S_Actor_SetRotFrom_8019AB38;
/* S_fn_80197728_8019AB38: first parameter of fn_80197728 */
#define S_fn_80197728_8019AB38_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8019AB38 { S_fn_80197728_8019AB38_MEMBERS } S_fn_80197728_8019AB38;
/* Obj80405E40: vtable lbl_80405E40 (auto/text_8019AB38.c); ctor/dtor fn_8019ADFC; alloc size 0x48; base Obj803DFE00 */
#define Obj80405E40_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34;
typedef struct Obj80405E40 { Obj80405E40_MEMBERS } Obj80405E40;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_Actor_SetRotFrom_src T_Actor_SetRotFrom_src;
typedef struct T_Actor_SetPosFrom_src T_Actor_SetPosFrom_src;
typedef struct T_fn_8019AB38_obj T_fn_8019AB38_obj;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0xC]; \
    s32 f18; \
    u8 p1C[0x10]; \
    s32 f2C; \
    s32 f30;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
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
#define T_fn_8019AB38_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8019AB38_obj { T_fn_8019AB38_obj_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK fn_8037EDD0(s32, s32, s32);

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

M2C_UNK fn_80362BB0();

M2C_UNK fn_803ABC60();

void fn_8037EEDC(void *, s32, s32);

#pragma cplusplus on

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_8019AB38 *actor, T_Actor_SetRotFrom_src *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_8019AB38 *actor, T_Actor_SetPosFrom_src *src) {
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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

static void fn_80197728(S_fn_80197728_8019AB38 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

s32 fn_8019AB38(void){
s32 fn_800D9798(void);
s32 fn_800D97D4(void);
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
void fn_8037EEDC(void*,s32,s32);
void fn_8019ADEC(void);
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
extern const char lbl_803C2540[120];
Variant a,b;
s32 value;
T_fn_8019AB38_obj *obj;
lbl_8056FF68=0;
lbl_8056FF68=fn_800D9798();
if(lbl_8056FF68){
fn_8000ECA8(lbl_803C2540,lbl_8056FF68,fn_800D97D4());
if(lbl_8056FF6C==0){
fn_800A6B68(&a,1,5);
if(a.type==0)value=a.value.i;
else if(a.type==1)value=(s32)a.value.f;
else value=0;
if(&a.obj!=NULL){obj=a.obj;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);}
if(value==0){
fn_8037EEDC((void*)lbl_8056FF68,0,fn_800D97D4());
if(lbl_8056FF6C==0)((T_lbl_8056FF68 *)lbl_8056FF68)->f4=-1;
if(lbl_8056FF6C==0)((T_lbl_8056FF68 *)lbl_8056FF68)->f8=-1;
if(lbl_8056FF6C==0)((T_lbl_8056FF68 *)lbl_8056FF68)->f2C=-1;
if(lbl_8056FF6C==0)((T_lbl_8056FF68 *)lbl_8056FF68)->f18=1;
if(lbl_8056FF6C==0)((T_lbl_8056FF68 *)lbl_8056FF68)->f30=0;
}else {
fn_800A6B68(&b,1,5);
if(b.type==0)value=b.value.i;
else if(b.type==1)value=(s32)b.value.f;
else value=0;
if(&b.obj!=NULL){obj=b.obj;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);}
if(value==2)fn_8019ADEC();
else fn_8000ECA8(lbl_803C2540+0x31);
}
}
return 1;
}
return 0;
}

void fn_8019AD44(void) {
    extern s32 lbl_8056FF68;
    lbl_8056FF68 = 0;
}

u8 fn_8019AD50(u32 arg0) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803C2540[120];
    extern s32 lbl_8056FF68;

    if (arg0 > 0xFFU) {
        fn_8000ED4C((char *) lbl_803C2540 + 0x4B);
        return 0;
    }
    return ((u8 *) (lbl_8056FF68 + 0x300))[arg0];
}

void fn_8019AD9C(u32 arg0, s32 arg1) {
M2C_UNK fn_8000ED4C(char *, ...);
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
extern const char lbl_803C2540[120];
u8 *p;
if(lbl_8056FF6C==0) {
if(arg0>0xFF) { fn_8000ED4C((char*)lbl_803C2540+0x4B); return; }
p=(u8*)lbl_8056FF68+arg0;
p[0x300]=p[0x300]+arg1;
}
}

void fn_8019ADDC(void) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    extern s32 lbl_8056FF68;
    fn_8037EDD0(lbl_8056FF68 + 0x4C0, lbl_8056FF68, 0x4C0);
}

void fn_8019ADEC(void);

void fn_8019ADEC(void) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    extern s32 lbl_8056FF68;
    fn_8037EDD0(lbl_8056FF68, lbl_8056FF68 + 0x4C0, 0x4C0);
}

extern void fn_800074F8();
void fn_8019AE68(s32 arg0, s32 arg1);
M2C_UNK fn_8019AF78(s32 arg0, s32 arg1);
void fn_8019AFE0(s32 arg0, s32 arg1);
void fn_8019AFE8(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405E40[20] = {
    0, 0, &fn_8019AF78, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, 0, 0,
    &fn_8019AFE0, &fn_8019A3D0, &fn_8019AFE8, &fn_8019AE68
};  /* 0x80405E40 size 0x50 */

void *fn_8019ADFC(Obj80405E40 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void fn_8019AEBC(s32);
    
    extern s32 lbl_8056FF70;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_80405E40;
    arg0->f34 = &lbl_80405E40[14];
    lbl_8056FF70 = 0;
    fn_8019AEBC(0);
    return arg0;
}

void fn_8019AE68(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FF74;

    switch (arg1) {
    case 0x57:
        lbl_8056FF74 = 1;
        break;
    case 0x5B:
        lbl_8056FF74 = 0;
        break;
    case 4:
        lbl_8056FF74 = 2;
        break;
    case 5:
        lbl_8056FF74 = 0;
        break;
    }
}

void fn_8019AEBC(s32 arg0);

void fn_8019AEBC(s32 arg0) {
    extern s32 lbl_8056FF74;
    lbl_8056FF74 = arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8019AEC4(void) {
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_80362BB0(s32);
    M2C_UNK fn_8035E06C(s32, s32, s32);
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF74;
    extern s32 lbl_805709A0;
    s32 early;
    s32 flags;
    s32 p;
    if (lbl_8056FF74 == 2) {
        early = lbl_805709A0;
        fn_80362BB0(early);
        ((S80362BB0_f120 *)((S80362BB0 *)early)->f120)->f10 |= 0x40;
    }
    if (lbl_8056FF70 != 0) {
        if (lbl_8056FF74 != 0) {
            early = lbl_805709A0;
            fn_80362BB0(early);
            ((S80362BB0_f120 *)((S80362BB0 *)early)->f120)->f10 &= ~0x40;
        } else {
            p = lbl_805709A0;
            flags = ((S80362BB0_f120 *)((S80362BB0 *)p)->f120)->f10;
            fn_8001A974(lbl_8056FF70);
            fn_80362BB0(p);
            fn_8035E06C(((s32)((S80362BB0 *)p)->f120), 0, flags | 0x40);
        }
    }
}

M2C_UNK fn_8019AF78(s32 arg0, s32 arg1) {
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

void fn_8019AFE0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019AF78(s32, s32);
    fn_8019AF78(arg0 - 0x34, arg1);
}

void fn_8019AFE8(s32 arg0, s32 arg1) {
    void fn_8019AE68(s32, s32);
    fn_8019AE68(arg0 - 0x34, arg1);
}

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

extern "C" M2C_UNK fn_8000ED4C(char *, ...);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

M2C_UNK fn_800A6B68(void *,s32,s32);

#pragma cplusplus off
const char lbl_803C2540[120] = 
    "[SLG][Flag] Initialized. Addr:0x%08X Size:0x%08X\0"
    "[SLG][Flag] Resume start.\0"
    "[Error][SLG][Flag] Over index number.\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0";

s32 lbl_8056FF68 = 0;
s32 lbl_8056FF6C = 0;
s32 lbl_8056FF70 = 0;
s32 lbl_8056FF74 = 0;
