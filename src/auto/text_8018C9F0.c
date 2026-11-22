/* Functions from 0x8018C9F0 to 0x8018D934, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FF070.h"

#include "ActorSpawnVt.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8018C9F0: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_8018C9F0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8018C9F0 { S_Actor_SetPosFrom_8018C9F0_MEMBERS } S_Actor_SetPosFrom_8018C9F0;
/* S_Actor_SetRotFrom_8018C9F0: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_8018C9F0_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_8018C9F0 { S_Actor_SetRotFrom_8018C9F0_MEMBERS } S_Actor_SetRotFrom_8018C9F0;

s32 fn_801A2CF0(void *, s32, s32, f32);
void fn_801A2FA0(void *, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

s32 fn_801C128C(void *);

void fn_801AF97C(void *,s32);

void *fn_800A6B60(void);

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();

s32 fn_80188764(void);

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);

#pragma cplusplus on

extern ;;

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_8018C9F0 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_8018C9F0 *actor, const void *src) {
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

extern "C" M2C_UNK fn_801C19FC(s32);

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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

void *fn_8018C9F0(Obj804054A0 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
M2C_UNK fn_801BE204();
void fn_801A5B18(void *,s32,s32,s32,s32,f32);
extern void *lbl_804054A0[];

extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
void *other; void **list; u32 count,i; void *actor; void *p; s32 value; f32 zero; u8 *vtable;
fn_801BE204(arg0,arg1,arg2);
vtable=((u8 *)lbl_804054A0);
zero=0.0f;
M2C_FIELD(arg0,u8 **,0x10)=vtable;
M2C_FIELD(arg0,u8 **,0x34)=vtable+0x38;
M2C_FIELD(arg0,u32 *,0)=0x4E4B5441;
arg0->f60=0;
arg0->f64=zero;
M2C_FIELD(arg0,s32 *,0x6C)=M2C_FIELD(arg0->f4C,s32 *,0x238)+0x324;
arg0->f74=0;
M2C_FIELD(arg0,s32 *,0x70)=arg3;
arg0->f78=0;
arg0->f7C=arg4;
M2C_FIELD(arg0,s32 *,0x80)=0;
arg0->f84=0;
p=fn_800A6B60(); M2C_FIELD(p,u32 *,0x18)|=0x0EF08000;
if(!M2C_FIELD(lbl_8056FF68,s32 *,0x284)) {
count=M2C_FIELD(lbl_8056FFBC,u32 *,0x3B4);
list=(void **)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<count;list++,i++) {
actor=*list;
#pragma cplusplus on
other=((ActorVt*)actor)->v41();
#pragma cplusplus reset
if(other) {
fn_801A5B18(actor,0x13,0,0,1,0.0f);
value=M2C_FIELD(actor,s32 *,0x94);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x280)=value;
value=M2C_FIELD(other,s32 *,0x94);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x29C)=value;
M2C_FIELD(arg0,void **,0x78)=actor; break;
}
}
}
p=M2C_FIELD(lbl_8056FFBC,void **,0x50);
if(p==NULL) value=0; else value=M2C_FIELD(p,s32 *,0x1E4);
p=arg0->f4C;
M2C_FIELD(p,s32 *,0xA0)+=value;
fn_801CBE8C(arg0->f4C);
value=M2C_FIELD(arg0->f4C,s32 *,0x3B8);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x3C)=value;
#pragma cplusplus on
M2C_FIELD(arg0,ActorVt **,0x4C)->v18(12);
#pragma cplusplus reset
if(M2C_FIELD(arg0,void **,0x78)) {
fn_801A5B18(arg0->f4C,0x1C,0,0,1,0.0f);
return arg0;
}
actor=arg0->f4C;
#pragma cplusplus on
if(M2C_FIELD(actor,u32 *,0xA4)&0x80000000) ((ActorVt*)actor)->v18(16);
#pragma cplusplus reset
value=M2C_FIELD(lbl_8056FF68,s32 *,0x284);
if(value) fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,value,0),0x17,0,0,1,0.0f);
return arg0;
}

void fn_8018CC3C(void *arg0) {
    void *fn_800A6B60();
    M2C_UNK fn_801B3A84();
    M2C_UNK fn_801BE2D0();
    M2C_UNK fn_801C19FC();
    s32 fn_801C1A10();
    s32 fn_801CC084(s32);
    BOOL flag;
    BOOL zero;
    s32 base;
    s32 i;
    void *p;

    if (((Obj803FF070 *)arg0)->f78 == 0) {
        flag = TRUE;
        zero = fn_801CC084(M2C_FIELD(((Obj803FF070 *)arg0)->f4C, s32 *, 0x94)) == 0;
        if (zero && fn_801C1A10(((Obj803FF070 *)arg0)->f4C) == 2) {
            flag = FALSE;
        }
        base = flag ? 0x16 : 0x3D;
        for (i = 0; i < 5; i++) {
            fn_801B3A84(((Obj803FF070 *)arg0)->f4C, base + i);
            fn_801B3A84(((Obj803FF070 *)arg0)->f4C, i + 0x2774);
        }
        if (M2C_FIELD(arg0, u32 *, 0x60) < M2C_FIELD(((Obj803FF070 *)arg0)->f6C, u32 *, 4)) {
            Actor_v45(((Obj803FF070 *)arg0)->f4C, M2C_FIELD(arg0, u32 *, 0x60) + 0xA);
        }
        fn_801C19FC(((Obj803FF070 *)arg0)->f4C);
        p = fn_800A6B60();
        M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
    }
    fn_801BE2D0(arg0);
}

#pragma global_optimizer off

void fn_8018CD3C(Obj803FF070 *arg0) {

void fn_801A2FA0(void *,s32);
void fn_801A5B18(void *,s32,s32,s32,s32,f32);
void fn_801AF97C(void *, s32);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;

void *p; void *mgr; s32 *q;
if (arg0->f78==0) {
p=arg0->f4C;
Actor_v45(p,arg0->f60+10);
fn_801C19FC(M2C_FIELD(arg0,s32*,0x4C));
if(arg0->f7C==0) fn_801AF97C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):0,1);
p=arg0->f4C;
if(M2C_FIELD(p,u32*,0xA4)&0x80000000) Actor_v18(p,17);
p=arg0->f4C;
Actor_v18(p,13);
if(arg0->f7C==0) {
p=arg0->f4C;
Actor_v18(p,14);
}
if(M2C_FIELD(lbl_8056FF68,s32*,0x284)) fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x284),0),2,0,0,1,0.0f);
}
q=arg0->f80;
if(q) {
mgr=lbl_8056FF88;
if((mgr?M2C_FIELD(lbl_8056FF88,void**,0xA8):0)) fn_801A2FA0(mgr?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,*q);
}
}

void fn_8018CEA4(Obj803FF070 *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_80188764(void);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801BFED8(void *, s32);
    void fn_801AFCEC(void *);
    f32 fn_800B4758(s32);
    M2C_UNK fn_801B43D8(void *, s32);
    void fn_801BE378(void *);
    M2C_UNK fn_8016CD18(void *, s32);
    s32 fn_801C1A10();
    s32 fn_801C113C(void *);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 fn_8039E1C8(s32);
    void fn_801B42C4(void *, s32, s32, s32, s32);
    void fn_8018D7CC();
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;

    s32 active;
    s32 ok;
    u32 i;
    s32 base;
    s32 tbl;
    s32 key;
    u32 n;
    BOOL cond;
    void *unit;

    fn_803ABC60();
    if (arg0->f48 & 3) {
        return;
    }
    if (arg0->f4 & 0x20000000) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
        }
        if (active != 0 && fn_801C128C(arg0->f4C) != 0) {
#pragma cplusplus on
            if (!(arg0->f48 & 0x11)) {
                M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v2D(arg0->f60 + 10);
            }
            for (i = 0; i < arg0->f70; i++) {
                arg0->f60++;
                ((VtStageUnit *)arg0)->v14();
            }
#pragma cplusplus reset
            fn_801BFED8(arg0->f4C, (s16)((s16)arg0->f70 * M2C_FIELD(arg0->f4C, s16 *, 0x7E)));
            arg0->f70 = 0;
            goto finish;
        }
        if (arg0->f64 >= arg0->f68) {
            ok = 1;
            if (arg0->f74 == 0 && M2C_FIELD(arg0, u32 *, 0x60) < M2C_FIELD(arg0->f6C, u32 *, 4) - 1) {
#pragma cplusplus on
                if (M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v20(1, 1) != 0) {
#pragma cplusplus reset
                    if (fn_801C128C(arg0->f4C) != 0 && arg0->f70 != 0) {
                        goto release;
                    }
                    if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                        active = 0;
                    } else {
                        active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x100010) != 0;
                    }
                    if (active != 0) {
                    release:
                        ok = 0;
                        arg0->f4 &= ~0x20000000;
                        goto check;
                    }
                }
                cond = fn_801CC084(M2C_FIELD(arg0->f4C, s32 *, 0x94)) == 0;
                if (cond) {
                    cond = fn_801C113C(arg0->f4C) == 1;
                    if (cond && arg0->f74 == 0) {
                        arg0->f64 = 0.0f;
                        arg0->f74 = 1;
                        arg0->f68 = *M2C_FIELD(arg0, f32 **, 0x6C);
                        fn_801AFCEC(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
#pragma cplusplus on
                        M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v12(0x31);
#pragma cplusplus reset
                        ok = 0;
                    }
                }
            }
        check:
            if (ok != 0) {
                if (arg0->f84 == 0 && M2C_FIELD(arg0->f4C, s32 *, 0x94) >= 100 && M2C_FIELD(arg0->f4C, s32 *, 0x94) <= 115) {
                    arg0->f84 = 1;
                    arg0->f68 += fn_800B4758(M2C_FIELD(arg0->f4C, s32 *, 0x238) + 0x7AC);
                    return;
                }
            finish:
                fn_801B43D8(arg0->f4C, arg0->f60 * 10 + 300);
                ((void (*)(void *, s32, s32, s32, s32, f32))fn_801BE378)(arg0, 6, 0, 0, 0, 0.0f);
                return;
            }
        } else {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
            }
#pragma cplusplus on
            if (active != 0 && M2C_FIELD(arg0, u32 *, 0x60) < M2C_FIELD(arg0->f6C, u32 *, 4) - 1
                && fn_801C128C(arg0->f4C) == 0 && arg0->f74 == 0
                && 0.0f != arg0->f64
                && M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v20(1, 1) != 0
                && arg0->f64 >= M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0xAC)) {
                if (!(arg0->f48 & 0x11)) {
                    M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v2D(arg0->f60 + 10);
                }
                arg0->f4 &= ~0x20000000;
            }
#pragma cplusplus reset
        }
        if (arg0->f4 & 0x20000000) {
            return;
        }
        fn_801B43D8(arg0->f4C, arg0->f60 * 10 + 300);
        arg0->f60++;
    }
    fn_801C128C(arg0->f4C);
#pragma cplusplus on
    ((VtStageUnit *)arg0)->v13();
#pragma cplusplus reset
    arg0->f64 = 0.0f;
    arg0->f68 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C) + arg0->f60 * 4, f32 *, 8);
    unit = arg0->f4C;
    if (M2C_FIELD(unit, u32 *, 0xAC) & 4) {
        key = M2C_FIELD(unit, s32 *, 0x94) + 50000;
        tbl = fn_8016CD18(M2C_FIELD(lbl_8056FFBC, void **, 0x64), key);
        if (tbl != 0) {
            arg0->f68 = M2C_FIELD((u8 *)tbl + arg0->f60 * 4, f32 *, 0x32C);
        }
    }
    if (arg0->f70 != 0) {
        arg0->f70--;
    }
    cond = fn_801CC084(M2C_FIELD(arg0->f4C, s32 *, 0x94)) == 0;
    if (!cond || fn_801C1A10(arg0->f4C) != 2) {
        base = 0x16;
    } else {
        base = 0x3D;
    }
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), base + arg0->f60, 1, -1);
    n = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C) + arg0->f60, u8 *, 0x1C);
    if (n > 1) {
        fn_801B42C4(arg0->f4C, -1, -1, 700, fn_8039E1C8(n));
    }
    fn_801BFED8(arg0->f4C, M2C_FIELD(arg0->f4C, s16 *, 0x7E));
#pragma cplusplus on
    ((VtStageUnit *)arg0)->v14();
#pragma cplusplus reset
    cond = fn_801CC084(M2C_FIELD(arg0->f4C, s32 *, 0x94)) == 0;
    if (cond) {
        cond = fn_801C113C(arg0->f4C) == 1;
        if (cond && M2C_FIELD(arg0, u32 *, 0x60) == 4) {
            fn_801AFCEC(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
        }
    }
    fn_8018D7CC(arg0);
    if (!(arg0->f48 & 0x101)) {
        fn_801C19C8(arg0->f4C, arg0->f60 + 5);
    }
#pragma cplusplus on
    if (!(arg0->f48 & 0x11)) {
        M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v2C(arg0->f60 + 10, 1, -1);
    }
    M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v12(arg0->f60 + 0x2C);
#pragma cplusplus reset
    arg0->f4 |= 0x20000000;
}

void fn_8018D4E0(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_8018D50C(void *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;

    f32 v;
    void *p;

    fn_801BE340();
    if ((((Obj803FF070 *)arg0)->f48 & 3) == 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        ((Obj803FF070 *)arg0)->f64 = ((Obj803FF070 *)arg0)->f64 + v;
    }
}

void fn_8018D578(Obj804054A0 *arg0){
void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
s32 fn_801B2D10(void*,s32);
void *fn_801B38B0(void*,void*,s32,void*);
void fn_801B444C(void*,s32,f32);
s32 fn_801C113C(void*);
s32 fn_801CC084(s32);
f32 fn_80381588(u32);
extern void *lbl_8056FF88;

void **list; u32 count; s32 manager; void *resource; u32 i;
void *owner; void *actor; void *world; void *p; void *table; u32 index;
s32 mode,enabled,check,id; f32 scale,amount;
if(!(arg0->f48&0x21)){
world=lbl_8056FFBC;
count=M2C_FIELD(world,u32*,0xbb0);
list=(void**)((u8*)world+0xbb4);
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x88):0;
if(manager){
owner=arg0->f4C;
index=arg0->f60+0x1b;
if(!M2C_FIELD(owner,void**,0x21c)) resource=0;
else {
index=fn_801B2D10(owner,index);
table=M2C_FIELD(owner,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) p=0;
else p=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(p) { if(!M2C_FIELD(p,u8*,9)) resource=0; else resource=M2C_FIELD(p,void**,4); } else resource=0;
}
((void(*)(void*,s32))fn_801AF97C)((void*)manager,0);
for(i=0;i<count;list++,i++) {
actor=*list;
p=M2C_FIELD(arg0->f4C,void**,0x1bc);
if(M2C_FIELD(p,u8*,8)==0) p=0; else p=M2C_FIELD(p,void**,0);
if(p) scale=fn_80381588(M2C_FIELD(p,u32*,0x1c)>>16); else scale=0.0f;
mode=0; enabled=1;
check=fn_801CC084(M2C_FIELD(arg0->f4C,s32*,0x94))==0;
if(check) {
check=fn_801C113C(arg0->f4C)==1;
if(check) { mode=1; enabled=0; }
}
if(arg0->f7C) enabled=0;
fn_801C128C(arg0->f4C);
amount=fn_801AFD10(manager,arg0->f4C,actor,0,arg0->f60,1);
fn_801AF724(manager,M2C_FIELD(arg0->f4C,s32*,0x90),M2C_FIELD(actor,s32*,0x90),mode,enabled,scale,amount,0.0f);
if(!(arg0->f48&0x81)) {
id=arg0->f60;
if(id) fn_801B444C(arg0->f4C,id+0x2773,scale);
}
if(!(arg0->f48&9) && resource) {
p=fn_801B38B0(arg0->f4C,resource,arg0->f60+0x2774,actor);
if(p) M2C_FIELD(p,f32*,0xfc)=scale;
}
}
}
}
}

void fn_8018D7CC(Obj804054A0 *self);
void fn_8018D7CC(Obj804054A0 *self) {
    void fn_801A2FA0(void*,s32);
    s32 fn_801A2CF0(void*,s32,s32,f32);
    f32 fn_8039E128(s32);
    extern void *lbl_8056FF88;
    
    void *b;
    void *a;
    u8 *data;
    void *obj;
    s32 first,second;
    unsigned mode;
    void *old;
    void *selected;
    selected=0;
    obj=self->f4C;
    data=M2C_FIELD(obj,u8**,0x238);
    if (!(M2C_FIELD(obj,u32*,0xAC)&4)) {
        mode=M2C_FIELD(self,u32*,0x60);
        if (mode==0) goto zero;
        if (mode==2) goto two;
        if (mode==4) goto four;
        goto chosen;
        zero: selected=data+0x554; goto chosen;
        two: first=1; second=2; goto choose;
        four: first=3; second=4;
        {
        choose:
            a=data+first*8+0x554;
            b=data+second*8+0x554;
            if (M2C_FIELD(a,s32*,0)>=0) {
                if (M2C_FIELD(b,s32*,0)>=0) {
                    a=((f32 (*)(f32))fn_8039E128)(1.0f)<0.5f ? a:b;
                    selected=a;
                } else selected=a;
            } else if (M2C_FIELD(b,s32*,0)>=0) selected=b;
        }
        chosen:
        if (selected) {
            old=M2C_FIELD(self,void**,0x80);
            if (old) fn_801A2FA0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,M2C_FIELD(old,s32*,0));
            fn_801A2CF0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,M2C_FIELD(selected,s32*,0),0,M2C_FIELD(selected,f32*,4));
            M2C_FIELD(self,void**,0x80)=selected;
        }
    }
}

void fn_8018D92C(s32 arg0) {
    M2C_UNK fn_800F0778(s32);
    fn_800F0778(arg0 - 0x34);
}

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204();

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(Obj804054A0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

void fn_8019A3D0(void *arg0, s32 arg1);

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

#include "ActorSpawnVt.h"

extern "C" f32 fn_8039E128(f32);

#pragma cplusplus reset

void * fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void fn_801AFCEC(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_801B38B0(void *arg0, void *arg1, s32 arg2, void *arg3);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

void fn_801B42C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_801B444C(void *arg0, s32 arg1, f32 farg0);

f32 fn_80381588(u32);

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

s32 fn_801C113C(void *);

s32 fn_801C1A10(void *arg0);

/* data (moved from auto_data/data_804053F0.c) */
M2C_UNK fn_800F0778(s32);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();
extern void fn_800F02DC();
extern void fn_800F0D20();
void *lbl_804054A0[24] = {
    0, 0, &fn_800F0778, &fn_8018CEA4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018CC3C, 0, 0,
    &fn_8018D92C, &fn_8019A3D0, &fn_800F0240, &fn_8018CD3C,
    &fn_800F02DC, &fn_800F0D20, &fn_8018D578, 0
};
