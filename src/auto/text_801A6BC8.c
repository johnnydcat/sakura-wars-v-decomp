/* Functions from 0x801A6BC8 to 0x801A789C, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406490.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801A6BC8: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801A6BC8_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801A6BC8 { S_Actor_SetPosFrom_801A6BC8_MEMBERS } S_Actor_SetPosFrom_801A6BC8;
/* S_Actor_SetRotFrom_801A6BC8: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801A6BC8_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801A6BC8 { S_Actor_SetRotFrom_801A6BC8_MEMBERS } S_Actor_SetRotFrom_801A6BC8;
/* S_fn_80197728_801A6BC8: first parameter of fn_80197728 */
#define S_fn_80197728_801A6BC8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801A6BC8 { S_fn_80197728_801A6BC8_MEMBERS } S_fn_80197728_801A6BC8;
/* S_fn_801A73DC_SwapDepth_801A6BC8: first parameter of fn_801A73DC_SwapDepth */
#define S_fn_801A73DC_SwapDepth_801A6BC8_MEMBERS \
    u8 p0[0x120]; \
    void *f120;
typedef struct S_fn_801A73DC_SwapDepth_801A6BC8 { S_fn_801A73DC_SwapDepth_801A6BC8_MEMBERS } S_fn_801A73DC_SwapDepth_801A6BC8;

/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 fn_8001BB14(s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

M2C_UNK fn_80362BB0();

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on

extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8039E28C(s32);
extern "C" void fn_8039E338(void *,void *,void *);
extern "C" M2C_UNK fn_8039E3D0(s32,s32,void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801A6BC8 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801A6BC8 *actor, const void *src) {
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

struct ChildVt {
    u8 pad[4];
    virtual void s0();
    virtual void s1(s32 arg);
    virtual void s2();
    virtual void s3(s32 arg0, s32 arg1);
    virtual void s4();
    virtual void s5();
    virtual void s6(s32 arg);
};

extern "C" M2C_UNK fn_8039E270(void *, s32);

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

struct TrackObj {
    u8 pad[4];
    virtual ~TrackObj();
    virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg);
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
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B(); void v0D(); virtual void v0E(); virtual void v0F();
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

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);

M2C_UNK fn_8036298C(s32,void*);
M2C_UNK fn_8036B788(s32);

static void fn_80197728(S_fn_80197728_801A6BC8 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

void *fn_8036A790(void *);
M2C_UNK fn_8036AE90(void *, s32);

#pragma cplusplus on

extern "C" s32 fn_8001A024(void*,f32);
extern "C" void fn_8001AC78(void*,s32,s32,s32,s32,s32);

extern "C" void fn_801A6D88(Obj80406490 *);
#pragma global_optimizer off
extern "C" void fn_801A6BC8(Obj80406490 *arg0,s32 arg1) {
extern void *lbl_8056FFBC;

u8 *p;
s32 offset;
u32 i;
void *obj,*res,*list,*actor;
s32 resource,value;
BOOL check;
void *other,*entries;
fn_801A6D88(arg0);
actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
if(actor) {
check=Actor_IsZero(actor);
if(check) arg0->f54=0;
else arg0->f54=1;
arg0->f50=arg1==0;
if(!arg0->f54) {
p=(u8*)arg0;i=0;offset=0;
do {
obj=(void*)fn_8001BB14(0xD0);
if(obj) obj=(void*)fn_8001A024(obj,1.0f);
M2C_FIELD(p,void**,0x5C)=obj;
if(obj) {
fn_8001AC78(obj,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),i+2,0,0,0);
M2C_FIELD(p,ChildVt**,0x5C)->s3(arg0->f50,1);
obj=fn_8000D760(0x150);
if(obj) obj=fn_8036A790(obj);
M2C_FIELD(p,void**,0x68)=obj;
if(obj) {
res=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),void**,0x6C);
list=M2C_FIELD(res,void**,0x18);
if(!list || i+5>=M2C_FIELD(res,u32*,0x14)) resource=0;
else resource=M2C_FIELD((u8*)list+offset,s32*,0x14);
fn_8036AE90(obj,resource);
}
}
i++;p+=4;offset+=4;
}while(i<3);
} else {
other=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),void**,0x6C);
if(other) {
entries=M2C_FIELD(other,void**,0x48);
if(!entries || !M2C_FIELD(other,s32*,0x44)) value=0; else value=*(s32*)entries;
arg0->f48=value;
}
arg0->f104=0.0f;
}
M2C_FIELD(arg0,s32*,0x4C)=1;
}
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A6D88(Obj80406490 *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, TrackObj **, 0x5C) != NULL) {
            delete M2C_FIELD(p, TrackObj **, 0x5C);
            M2C_FIELD(p, s32 *, 0x5C) = zero;
        }
        if (M2C_FIELD(p, ActorVt **, 0x68) != NULL) {
            M2C_FIELD(p, ActorVt **, 0x68)->v03();
            M2C_FIELD(p, s32 *, 0x68) = zero;
        }
        p += 4;
    }
    arg0->f4C = 0;
    arg0->f48 = 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A6E38(Obj80406490 *arg0, s32 arg1) {
    u8 *p;
    s32 prev;
    u32 i;

    p = (u8 *) arg0;
    prev = arg0->f50;
    arg0->f50 = arg1 == 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, TrackObj **, 0x5C) != NULL) {
            M2C_FIELD(p, TrackObj **, 0x5C)->v06(prev);
            M2C_FIELD(p, TrackObj **, 0x5C)->v03(arg0->f50, 1);
        }
        p += 4;
    }
}

extern "C" void fn_801A6EDC(Obj80406490 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    void *temp;

    switch (arg1) {
    case 0x1E:
        temp = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        if (temp != NULL && arg0->f4C != 0 && M2C_FIELD(temp, s32 *, 0x3B4) != 1) {
            fn_801A6D88(arg0);
        }
        break;
    case 9:
        fn_801A6D88(arg0);
        break;
    }
}

#pragma cplusplus reset

s32 fn_801A6F24(void) {
    extern void *lbl_8056FFBC;
    void *sys;
    void *list;
    void *temp_r31;

    sys = lbl_8056FFBC;
    list = (u8 *) sys + 0x64;
    if (M2C_FIELD(sys, s32 *, 0x2F84) != 0) {
        temp_r31 = M2C_FIELD(sys, void **, 0x50);
        if (M2C_FIELD(fn_8019F630(list, 0), s16 *, 0x74) >= M2C_FIELD(temp_r31, s16 *, 0xBE)) {
            return 1;
        }
    }
    return 0;
}

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);

void fn_801A6F84(Obj80406490 *arg0) {
M2C_UNK fn_8001A7F8(void*,f32);
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
M2C_UNK fn_8039E270(void*,s32);
M2C_UNK fn_8039E28C(s32);
void fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039E3D0(s32,s32,void*);
M2C_UNK fn_8039E544(s32,void*);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
f32 fn_803A1194(struct Quat*);
M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);

extern void *lbl_8056FFBC;
extern void *lbl_8056FFC8;
f32 mat[12];
struct Quat direction,center;
s32 rot[4];
struct Quat offset,t0,t1,t2;
struct Quat trans1,scale1,trans2,scale2,scale3;
f32 length,radius,alpha;
void *base;
u8 *part;
struct AngleRef {f32 *p;} angles;
f32 *angleAddr;
void *m;
base=lbl_8056FFBC;
part=(u8*)base+0x2f88;
angleAddr=(f32*)((u8*)base+0x2fac);
angles=*(struct AngleRef*)&angleAddr;

fn_803A1240(&t0,(s32)part+0x10,(s32)part);
direction=t0;
length=fn_803A1194(&direction);
radius=M2C_FIELD(part,f32*,0x20);
fn_803A1100(&direction,&direction);
fn_803A12B0(&t1,&direction,0.5f*length);
offset=t1;
((void(*)(void*,void*,void*))fn_803A11D0)(&t2,part,&offset);
center=t2;
fn_800B3EF0(rot,angles.p[0],angles.p[1],angles.p[2]);
fn_8039E28C((s32)mat);fn_8039E544((s32)mat,&center);
fn_8039EA48((s32)mat,(s32)mat,rot[0],rot[1],rot[2]);
m=(u8*)arg0+0xa4;
trans1.v[2]=0;trans1.v[0]=0;trans1.v[1]=0;trans1.v[3]=0;
M2C_FIELD(&trans1,f32*,8)=0.5f*length;
fn_8039E338(m,mat,&trans1);
scale1.v[0]=0;scale1.v[1]=0;scale1.v[2]=0;scale1.v[3]=0;
M2C_FIELD(&scale1,f32*,0)=radius;M2C_FIELD(&scale1,f32*,4)=radius;M2C_FIELD(&scale1,f32*,8)=radius;
fn_8039E3D0((s32)m,(s32)m,&scale1);
fn_8039E270((u8*)arg0->f60+0x10,(s32)m);
alpha=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
fn_8001A7F8(arg0->f60,alpha);
m=(u8*)arg0+0xd4;
trans2.v[2]=0;trans2.v[0]=0;trans2.v[1]=0;trans2.v[3]=0;
M2C_FIELD(&trans2,f32*,8)=0.5f*(-length);
fn_8039E338(m,mat,&trans2);
scale2.v[0]=0;scale2.v[1]=0;scale2.v[2]=0;scale2.v[3]=0;
M2C_FIELD(&scale2,f32*,0)=radius;M2C_FIELD(&scale2,f32*,4)=radius;M2C_FIELD(&scale2,f32*,8)=radius;
fn_8039E3D0((s32)m,(s32)m,&scale2);
fn_8039E270((u8*)arg0->f64+0x10,(s32)m);
alpha=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
fn_8001A7F8(arg0->f64,alpha);
m=(u8*)arg0+0x74;
scale3.v[0]=0;scale3.v[1]=0;scale3.v[2]=0;scale3.v[3]=0;
M2C_FIELD(&scale3,f32*,0)=radius;M2C_FIELD(&scale3,f32*,4)=radius;M2C_FIELD(&scale3,f32*,8)=0.5f*length;
fn_8039E3D0((s32)m,(s32)mat,&scale3);
fn_8039E270((u8*)arg0->f5C+0x10,(s32)m);
alpha=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
fn_8001A7F8(arg0->f5C,alpha);
}

void fn_801A7298(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, void *);
    M2C_UNK fn_8036B788(s32);
    u32 i;
    s8 *mtx;
    void *temp_r31;
    void *temp_r4;
    s8 *p;
    u64 temp_r30;
    u32 j;
    s8 *base;

    i = 0;
    base = arg0;
    p = base;
    do {
        if (M2C_FIELD(p, s32 *, 0x5C) != 0) {
            fn_8001A974(M2C_FIELD(p, s32 *, 0x5C));
        }
        i++;
        p += 4;
    } while (i < 3);
    temp_r31 = (void *) lbl_805709A0;
    temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
    temp_r30 = M2C_FIELD(temp_r4, u16 *, 0x42);
    fn_80362BB0(temp_r31, temp_r4);
    M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1770;
    fn_80362950(lbl_805709A0);
    mtx = base + 0x74;
    j = 0;
    do {
        if (M2C_FIELD(base, s32 *, 0x68) != 0) {
            fn_8036298C(lbl_805709A0, mtx);
            fn_8036B788(M2C_FIELD(base, s32 *, 0x68));
        }
        j++;
        base += 4;
        mtx += 0x30;
    } while (j < 3);
    fn_80362968(lbl_805709A0);
    temp_r31 = (void *) lbl_805709A0;
    fn_80362BB0(temp_r31);
    M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
}

M2C_UNK fn_801A738C(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < 3; i++) {
        fn_8001AAF0(M2C_FIELD(p, s32 *, 0x5C));
        p += 4;
    }
}

void fn_801A73D8(void) {

}

static inline u16 fn_801A73DC_SwapDepth(S_fn_801A73DC_SwapDepth_801A6BC8 *vi, u16 value) {
    u16 old = M2C_FIELD(vi->f120, u16 *, 0x42);
    fn_80362BB0((s32)vi);
    M2C_FIELD(vi->f120, u16 *, 0x42) = value;
    return old;
}

void fn_801A73DC(Obj80406490 *arg0) {

extern const u32 lbl_803C2F30[6][4];
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
M2C_UNK fn_8036E2B0(void*);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,s32);
void fn_8036E664(s32);
void fn_8036E93C(s32);
void fn_8036E950(void);
void fn_8036E958(u32,f32,f32,f32,f32,f32);
void fn_8036E95C(u32,void*,f32,f32,f32,f32,f32);
u32 fn_803A0C8C(f32,s32,u32);
u64 saved;
void *normal;
u32 color1;
u32 color2;
void *vertices;
s32 i;
u32 color;
u32 index;
void *v;
f32 offset;
f32 depth;
f32 increment;
f32 one;
f32 step;
f32 right;
f32 left;
f32 spacing;
f32 width;
f32 delta;
f32 pos;
f32 z;
f32 t;
f32 alpha;
void *base;
if(arg0->f48) {
if(Actor_fn_801C113C_Is0(M2C_FIELD(lbl_8056FFBC,void**,0x68))) {
base=(u8*)lbl_8056FFBC+0x64;
width=M2C_FIELD(M2C_FIELD(base,void**,0x2F58),f32*,0x10);
} else {
base=(u8*)lbl_8056FFBC+0x64;
width=M2C_FIELD(M2C_FIELD(base,void**,0x2F58),f32*,0x14);
}
one=1.0f;
increment=(one-M2C_FIELD(base,f32*,0x2FEC))/15.0f;
arg0->f58=increment;
offset=increment-arg0->f104;
pos=offset+M2C_FIELD(lbl_8056FFBC,f32*,0x3050);
normal=(u8*)lbl_8056FFBC+0x3054;
depth=M2C_FIELD(lbl_8056FFBC,f32*,0x304C);
spacing=M2C_FIELD(lbl_8056FFBC,f32*,0x3048);
delta=increment*depth;
t=one-pos;
z=t*depth;
if(((s32 (*)(void*))fn_801A6F24)(arg0)){color1=0xFFFF8000;color2=0x72FF8000;}else{color1=0xFFBFBFBF;color2=color1;}
alpha=0.0f;
saved=fn_801A73DC_SwapDepth((void*)lbl_805709A0,7000);
fn_80362950(lbl_805709A0);
fn_8039E28C(fn_80362980(lbl_805709A0));
((void (*)(void))fn_8036E2B0)();
fn_8036E4CC(1,1);
fn_8036E4D0(arg0->f48,0);
fn_8036E664(4);fn_8036E93C(4);
vertices=(u8*)lbl_8056FFBC+0x2FC8;
for(i=0;i<6;i++){
{index=lbl_803C2F30[i][0]; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,M2C_FIELD(v,f32*,0),M2C_FIELD(v,f32*,4),M2C_FIELD(v,f32*,8),0.0f,0.0f);}
{index=lbl_803C2F30[i][1]; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,M2C_FIELD(v,f32*,0),M2C_FIELD(v,f32*,4),M2C_FIELD(v,f32*,8),0.0f,1.0f);}
{index=lbl_803C2F30[i][2]; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,M2C_FIELD(v,f32*,0),M2C_FIELD(v,f32*,4),M2C_FIELD(v,f32*,8),1.0f,0.0f);}
{index=lbl_803C2F30[i][3]; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,M2C_FIELD(v,f32*,0),M2C_FIELD(v,f32*,4),M2C_FIELD(v,f32*,8),1.0f,1.0f);}
}fn_8036E950();fn_8036E3A4();
((void (*)(void))fn_8036E2B0)();fn_8036E4CC(1,1);
fn_8036E4D0(arg0->f48,1);
fn_8036E664(4);fn_8036E93C(4);
right=spacing+width;left=-spacing-width;step=0.06666667f;
for(i=0;i<15;i++){
color=fn_803A0C8C(alpha,color1,color2);
fn_8036E95C(color,normal,pos*left,width,z,0.0f,0.0f);
fn_8036E95C(color,normal,pos*left,-width,z,0.0f,1.0f);
fn_8036E95C(color,normal,pos*right,width,z,1.0f,0.0f);
fn_8036E95C(color,normal,pos*right,-width,z,1.0f,1.0f);
z-=delta;pos+=arg0->f58;alpha+=step;
}
fn_8036E950();fn_8036E3A4();
fn_80362968(lbl_805709A0);
{void *restore=(void*)lbl_805709A0;
fn_80362BB0((s32)restore);
M2C_FIELD(M2C_FIELD(restore,void**,0x120),u16*,0x42)=saved&0xFFFF;}
}
}

M2C_UNK fn_801A77C0(Obj80406490 *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;

    u32 masked;
    f32 step;
    f32 value;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F84) != 0) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        value = 0.00459f * step + arg0->f104;
        arg0->f104 = value;
        if (value >= arg0->f58) {
            arg0->f104 = 0.0f;
        }
    }
}

void *fn_801A7824(void *arg0, s32 arg1) {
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

void fn_801A788C(s32 arg0, s32 arg1) {
    void *fn_801A7824(void *, s32);
    fn_801A7824((void *) (arg0 - 0x34), arg1);
}

void fn_801A7894(s32 arg0, s32 arg1) {
    void fn_801A6EDC(Obj80406490 *, s32);
    fn_801A6EDC((void *) (arg0 - 0x34), arg1);
}

f32 fn_803A1194(struct Quat *);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C();

#pragma cplusplus off
const u32 lbl_803C2F30[6][4] = { { 0, 3, 1, 2 }, { 0, 1, 4, 5 }, { 1, 2, 5, 6 }, { 2, 3, 6, 7 }, { 0, 3, 4, 7 }, { 4, 5, 7, 6 } };
