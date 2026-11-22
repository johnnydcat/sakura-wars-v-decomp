/* Functions from 0x8019A698 to 0x8019AB38, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80405DF0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019A698: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_8019A698_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8019A698 { S_Actor_SetPosFrom_8019A698_MEMBERS } S_Actor_SetPosFrom_8019A698;
/* S_Actor_SetRotFrom_8019A698: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_8019A698_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_8019A698 { S_Actor_SetRotFrom_8019A698_MEMBERS } S_Actor_SetRotFrom_8019A698;
/* S_fn_80197728_8019A698: first parameter of fn_80197728 */
#define S_fn_80197728_8019A698_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8019A698 { S_fn_80197728_8019A698_MEMBERS } S_fn_80197728_8019A698;

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

void fn_8019AA40(void *, s32);

M2C_UNK fn_80362BB0();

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_8019A698 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_8019A698 *actor, const void *src) {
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

static void fn_80197728(S_fn_80197728_8019A698 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

#pragma push
#pragma opt_propagation off

void fn_8019A698(Obj80405DF0 *arg0) {
 M2C_UNK fn_800BE000(s32);
 M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_803633CC(s32,s32,s32,s32);
 extern s32 lbl_805709A0;
 extern s32 lbl_8056FF68;
 extern void *lbl_8056FFBC;
 s32 ctx;
 s32 flags;
 u16 value;
 s32 ready;
 void *p;
 u32 mask;
 if(!(arg0->f4&0x40000000)) {
 ctx=lbl_805709A0;
 if(arg0->f48&4) fn_800BE000(arg0->f64);
 if(M2C_FIELD(lbl_8056FFBC,s32*,0xC)==0) {
 ready=0;
 if(arg0->f48&8) ready=1;
 else {
 p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(p) {p=(u8*)M2C_FIELD(p,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;
 if(p && M2C_FIELD(p,s32*,0)==0) ready=1;}
 }
 if(ready) {
 p=M2C_FIELD(ctx,void**,0x120); flags=M2C_FIELD(p,s32*,0x10); value=M2C_FIELD(p,u16*,0x42);
 fn_80362BB0(ctx);
 fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),-1,8);
 if(arg0->f7C) {
 fn_80362BB0(ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=0x157C;
 fn_803633CC(ctx,arg0->f50,0,1);
 }
 fn_80362BB0(ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=0x1770;
 fn_803633CC(ctx,arg0->f50,0,1);
 fn_80362BB0(ctx); mask=0xFFFF; M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=value & mask;
 fn_80362BB0(ctx);fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),0,flags);
 }
 }
 }
}
#pragma pop

#pragma cplusplus on
extern "C" M2C_UNK fn_8001BA88(s32, s32, s32);
extern "C" void fn_8019A814(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *) arg0 + i * 4, ActorVt **, 0x6C) != NULL) {
            M2C_FIELD((u8 *) arg0 + i * 4, ActorVt **, 0x6C)->v03();
            M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x6C) = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}

extern "C" s32 fn_8019A894(Obj80405DF0 *arg0) {
void *fn_8000D760(s32);
void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
s32 enabled,width,height;
void *obj;
fn_8019A814(arg0);
enabled=0; width=0; height=0;
if(arg0->f78==0) {
width=64; height=64; enabled=1;
}
obj=fn_8000D760(64);
if(obj) obj=fn_80370B34(obj,width,height,0xF3000002,0,0,0);
M2C_FIELD(arg0,void **,0x6C)=obj;
if(!obj) goto fail;
obj=fn_8000D760(64);
if(obj) obj=fn_80370B34(obj,width,height,0xF3000002,0,0,0);
M2C_FIELD(arg0,void **,0x70)=obj;
if(!obj) goto fail;
if(enabled) {
obj=fn_8000D760(64);
if(obj) obj=fn_80370B34(obj,width,height,0xF3000002,0,0,1);
M2C_FIELD(arg0,void **,0x74)=obj;
if(!obj) goto fail;
}
fn_8001BA88(arg0->f6C,arg0->f70,arg0->f74);
return 1;
fail:
fn_8019A814(arg0);
return 0;
}
extern "C" void fn_8019A9DC(Obj80405DF0 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void *temp;
    void *entry;

    switch (arg1) {
    case 4:
        fn_8019AA40(arg0, 0);
        return;
    case 5:
        fn_8019AA40(arg0, 1);
        return;
    case 0xB:
        temp = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (temp != NULL) {
            entry = (void *) (M2C_FIELD(temp, s32 *, 0x20) + (M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C));
        } else {
            entry = NULL;
        }
        arg0->f7C = M2C_FIELD(entry, s32 *, 0x158);
        return;
    }
}

extern "C" void fn_8019AA40(void *arg0, s32 arg1) {
    M2C_UNK fn_8000FC58(s32, s32);
    extern const s32 lbl_803C24D0[][4];
    s32 i;

    for (i = 0; i < 4; i++) {
        fn_8000FC58(i, lbl_803C24D0[arg1][i]);
    }
}

#pragma cplusplus reset

void fn_8019AA9C(void *arg0) {
    M2C_UNK fn_8036C3AC(void);
    M2C_UNK fn_80373900(void);

    fn_8036C3AC();
    fn_80373900();
}

M2C_UNK fn_8019AAC0(s32 arg0, s32 arg1) {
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

void fn_8019AB28(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019AAC0(s32, s32);
    fn_8019AAC0(arg0 - 0x34, arg1);
}

void fn_8019AB30(s32 arg0, s32 arg1) {
    void fn_8019A9DC(Obj80405DF0 *, s32);
    fn_8019A9DC((void *) (arg0 - 0x34), arg1);
}

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

