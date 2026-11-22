/* Functions from 0x801CE104 to 0x801CF340, a part of text_801CDD3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80407208.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801CE104: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801CE104_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801CE104 { S_Actor_SetPosFrom_801CE104_MEMBERS } S_Actor_SetPosFrom_801CE104;
/* S_Actor_SetRotFrom_801CE104: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801CE104_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801CE104 { S_Actor_SetRotFrom_801CE104_MEMBERS } S_Actor_SetRotFrom_801CE104;
/* S_fn_80197728_801CE104: first parameter of fn_80197728 */
#define S_fn_80197728_801CE104_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801CE104 { S_fn_80197728_801CE104_MEMBERS } S_fn_80197728_801CE104;
/* S801CE254_next: pointer type inferred from use (tinf): fn_801CE254:next, fn_801CE254:p, fn_801CE2F8:current, fn_801CE2F8:obj, fn_801CE2F8:prev, fn_801CE2F8:src, fn_801CE4B4:p, fn_801CE4DC:p, fn_801CE564:temp_r3, fn_801CED8C:item, fn_801CED8C:node, fn_801C */
#define S801CE254_next_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x10]; \
    s32 f24; \
    u8 p28[0x12C]; \
    s32 f154; \
    struct S801CE254_next *f158;
typedef struct S801CE254_next { S801CE254_next_MEMBERS } S801CE254_next;
/* S_Actor_SetPosFrom_p1: pointer type inferred from use (tinf): Actor_SetPosFrom:src */
#define S_Actor_SetPosFrom_p1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S_Actor_SetPosFrom_p1 { S_Actor_SetPosFrom_p1_MEMBERS } S_Actor_SetPosFrom_p1;
/* S_Actor_SetRotFrom_p1: pointer type inferred from use (tinf): Actor_SetRotFrom:src */
#define S_Actor_SetRotFrom_p1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S_Actor_SetRotFrom_p1 { S_Actor_SetRotFrom_p1_MEMBERS } S_Actor_SetRotFrom_p1;

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK fn_8037EDD0(s32, s32, s32);

void *fn_8000D760(s32);

typedef union Word801CE { s64 v; struct { s32 hi, lo; } i; } Word801CE;
typedef struct Pose801CE { f32 x, y, z, w; s32 flag; } Pose801CE;
s64 fn_803ADAB8(void *, s32);
extern const char lbl_803C4D3C[];
static inline s32 Match801CE(Word801CE *w, s32 a, s32 b, Word801CE *t3, Word801CE *t4) {
    s32 found = 0;
    t3->v = fn_803ADAB8((void *)w, (s32)(lbl_803C4D3C + 0x37));
    if (a == t3->i.lo) {
        t4->v = fn_803ADAB8((void *)w, (s32)(lbl_803C4D3C + 0x3B));
        if (b == t4->i.lo) {
            found = 1;
        }
    }
    return found;
}

extern void *lbl_8056FF88;

void *fn_8001787C(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Init(Vec4Copy *v, f32 x, f32 y, f32 z) {
((u32 *)v)[0]=0; ((u32 *)v)[1]=0; ((u32 *)v)[2]=0; ((u32 *)v)[3]=0;
v->x=x; v->y=y; v->z=z;
}
static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

typedef struct DrawQuad { u32 words[16]; } DrawQuad;

M2C_UNK fn_803ABC60();

#pragma cplusplus on
extern "C" void *fn_80095D1C(s32);

extern "C" void *fn_8007F9D4(void *,s32);
extern "C" void *fn_8007FA0C(void *,void *,s32);
extern "C" void *fn_801CE4B4(Obj80407208 *,u32);
extern "C" void *fn_801CE4DC(Obj80407208 *,s32);
extern "C" s32 fn_801CE60C(Obj80407208 *,s32,s32,void *);
extern "C" void *fn_8007F8AC(void *,s32);
extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8039E28C(s32);
extern "C" void fn_8039E338(void *,void *,void *);
extern "C" M2C_UNK fn_8039E3D0(s32,s32,void *);
extern "C" void fn_8039E2A8(s32,s32,void *);
extern "C" void fn_8039E6D0(void *,void *,void *,s32);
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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801CE104 *actor, S_Actor_SetRotFrom_p1 *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801CE104 *actor, S_Actor_SetPosFrom_p1 *src) {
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

M2C_UNK fn_8000D810(void *);

static void fn_80197728(S_fn_80197728_801CE104 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

const char lbl_803C2BB0[];

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

u64 fn_803AD5E0(s32, s32);

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

f32 fn_801CE0E4(f32 farg0, f32 farg1);

f32 fn_801CE0F4(f32 farg0, f32 farg1);

extern void fn_800074F8();
void *fn_801CE1C4(Obj80407208 *arg0, s32 arg1);
void fn_801CEC60(Obj80407208 *arg0);
void fn_801CED8C(Obj80407208 *arg0);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80407208[14] = {
    0, 0, &fn_801CE1C4, &fn_803ABC60,
    &fn_803ABC64, &fn_801CEC60, &fn_803ABC6C, &fn_801CED8C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80407208 size 0x38 */

void *fn_801CE104(Obj80407208 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    s32 fn_800A8C9C(s32, s32, s32);
    void *fn_800ABAC8(void *, void *, s32, s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_801CE230(Obj80407208 *);

    void *p;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_80407208;
    fn_801CE230(arg0);
    arg2 = fn_800A8C9C(arg2, 0x4748534C, 0);
    p = fn_8001787C(0x58);
    if (p != NULL) {
        p = fn_800ABAC8(p, arg0, arg2, 0, 0);
    }
    arg0->f4C = p;
    fn_8037EDD0((s32)arg0 + 0x3C, arg3, 0x10);
    arg0->f5C = 0;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *fn_801CE1C4(Obj80407208 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801CE254(Obj80407208 *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_80407208;
        fn_801CE254(arg0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801CE230(Obj80407208 *arg0);

void fn_801CE230(Obj80407208 *arg0) {

    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    arg0->f38 = 0;
    arg0->f50 = 0.0f;
    arg0->f54 = 0;
    arg0->f58 = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80010E90(s32, s32);
extern "C" void fn_801CE254(Obj80407208 *arg0) {
    void *p;
    void *next;
    ActorVt *child;

    p = arg0->f34;
    arg0->f34 = NULL;
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0x158);
        fn_8000D810(p);
        p = next;
    }
    if (arg0->f38 != 0) {
        fn_80010E90(arg0->f38, 0);
        arg0->f38 = 0;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x4C);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    arg0->f4 &= 0xFFFF0000;
}

extern "C" M2C_UNK fn_801CE2F8(Obj80407208 *arg0) {
void *fn_8007F9D4(void *,s32); void *fn_8007FA0C(void *,void *,s32);
void *fn_801CE4B4(Obj80407208 *,u32);void *fn_801CE4DC(Obj80407208 *,s32);
extern f32 lbl_8056F530;
extern f32 lbl_8056F534;
void *prev;
void *mgr,*node,*obj,*src;
u8 *current;
mgr=fn_80095D1C(0x105);
node=fn_8007F9D4(mgr,-1);
while(node){
if(!fn_801CE4B4(arg0,M2C_FIELD(node,u32*,0xA0))){
obj=fn_8000D760(0x15C); M2C_FIELD(obj,s32*,0)=M2C_FIELD(node,s32*,0xA0);
fn_801CE60C(arg0,M2C_FIELD(node,s32*,0x94),M2C_FIELD(node,s32*,0x98),(u8 *)obj+0x14);
src=fn_801CE4DC(arg0,M2C_FIELD(node,s32*,0x94));
if(src){
M2C_FIELD(obj,f32*,4)=M2C_FIELD(src,f32*,4);
M2C_FIELD(obj,f32*,8)=M2C_FIELD(src,f32*,8);
M2C_FIELD(obj,f32*,12)=M2C_FIELD(src,f32*,12);
M2C_FIELD(obj,f32*,16)=M2C_FIELD(src,f32*,16);
M2C_FIELD(obj,s32*,0x154)=M2C_FIELD(src,s32*,0x154);
}else{
M2C_FIELD(obj,f32*,4)=0.0f;M2C_FIELD(obj,f32*,8)=0.0f;M2C_FIELD(obj,f32*,16)=1.0f;
if(M2C_FIELD(node,s32*,0x9C)==0){M2C_FIELD(obj,f32*,12)=lbl_8056F530;M2C_FIELD(obj,s32*,0x154)=0xF0;}
else{M2C_FIELD(obj,f32*,12)=lbl_8056F534;M2C_FIELD(obj,s32*,0x154)=0x40;}
}
M2C_FIELD(obj,void **,0x158)=arg0->f34; arg0->f34=obj;
}
node=fn_8007FA0C(mgr,node,-1);
}
current=(u8 *)arg0->f34;prev=0;
while(current){
if(!fn_8007F8AC(mgr,M2C_FIELD(current,s32*,0))){
if(prev){M2C_FIELD(prev,void **,0x158)=M2C_FIELD(current,void **,0x158);fn_8000D810(current);current=(u8 *)M2C_FIELD(prev,void **,0x158);}
else{arg0->f34=M2C_FIELD(current,void **,0x158);fn_8000D810(current);current=(u8 *)arg0->f34;}
}else{prev=current;current=(u8 *)M2C_FIELD(current,void **,0x158);}
}
}

#pragma cplusplus reset

void *fn_801CE4B4(Obj80407208 *arg0, u32 arg1) {
    S801CE254_next *p;

    p = arg0->f34;
    while (p != NULL) {
        if ((u32)p->f0 == arg1) {
            return p;
        }
        p = p->f158;
    }
    return NULL;
}

void *fn_801CE4DC(Obj80407208 *arg0, s32 arg1) {
    void *fn_8007F8AC(void *, s32);
    void *fn_80095D1C(M2C_UNK);
    void *id;
    S801CE254_next *p;
    void *temp_r3;

    id = fn_80095D1C(0x105);
    p = arg0->f34;
    while (p != NULL) {
        temp_r3 = fn_8007F8AC(id, p->f0);
        if (temp_r3 != NULL && arg1 == M2C_FIELD(temp_r3, s32 *, 0x94)) {
            return p;
        }
        p = p->f158;
    }
    return NULL;
}

void fn_801CE564(void *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_801CE2F8(Obj80407208 *);
    void *fn_801CE4B4(Obj80407208 *, u32);
    extern const char lbl_803C4D3C[];
    S801CE254_next *temp_r3;

    fn_801CE2F8(arg0);
    temp_r3 = fn_801CE4B4(arg0, arg1);
    if (temp_r3 == NULL) {
        fn_800179FC(arg0, lbl_803C4D3C, arg1);
    } else {
        temp_r3->f4 = farg0;
        temp_r3->f8 = farg1;
        temp_r3->fC = farg2;
        temp_r3->f10 = farg3;
        temp_r3->f154 = arg2;
    }
}

s32 fn_801CE60C(Obj80407208 *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *fn_803AF2EC(void *, s32, s32);
    s32 fn_803AF1FC(void *, s32);
    void *fn_803AF2B4(void *, s32);
    void *fn_803AF3A8(void *);
    void *fn_803AF3B0(void *, s32);
    void *fn_803AF4B4(void *, s32);
    s32 fn_803AECAC(void *);
    M2C_UNK fn_803AD26C(void *);
    s32 fn_803AD31C(void *, s32);
    s32 fn_803AD36C(void *);
    u64 fn_803AD394(void *);
    u64 fn_803AD6E0(void *, s32, s32);
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803AD7F8(void *);
    u64 fn_803AD888(void *, s32);
    s32 fn_803AD524(void *, s32);

    Word801CE w, x, y, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15;
    Pose801CE *pose;
    s32 count;
    s32 i, j;
    void *node, *item, *v;
    f32 fBottom, fTop;

    pose = (Pose801CE *)arg3;
    fTop = 100.0f;
    fBottom = 200.0f;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            pose->x = fTop;
            pose->y = fTop;
            pose->z = fBottom;
            pose->w = fBottom;
            pose->flag = 0;
            pose++;
        }
    }
    if (arg0->f5C != 0) {
        node = fn_803AF2EC((void *)arg0->f5C, (s32)(lbl_803C4D3C + 0x21), 0);
        if (node != NULL) {
            node = fn_803AF2EC(node, (s32)(lbl_803C4D3C + 0x31), 0);
            while (node != NULL) {
                if (fn_803AECAC(fn_803AF4B4(node, (s32)(lbl_803C4D3C + 0x37))) == arg1 &&
                    fn_803AECAC(fn_803AF4B4(node, (s32)(lbl_803C4D3C + 0x3B))) == arg2) {
                    break;
                }
                node = fn_803AF3B0(node, (s32)(lbl_803C4D3C + 0x31));
            }
            if (node != NULL) {
                count = fn_803AF1FC(node, (s32)(lbl_803C4D3C + 0x3F));
                j = 0;
                while (j < count) {
                    item = fn_803AF2EC(node, (s32)(lbl_803C4D3C + 0x3F), j);
                    v = fn_803AF2B4(item, 0);
                    pose = (Pose801CE *)((u8 *)arg3 + fn_803AECAC(fn_803AF4B4(item, (s32)(lbl_803C4D3C + 0x49))) * 0x14);
                    pose->x = (f32)fn_803AECAC((u8 *)v + 8);
                    v = fn_803AF3A8(v);
                    pose->y = (f32)fn_803AECAC((u8 *)v + 8);
                    v = fn_803AF3A8(v);
                    pose->z = (f32)fn_803AECAC((u8 *)v + 8);
                    v = fn_803AF3A8(v);
                    pose->w = (f32)fn_803AECAC((u8 *)v + 8);
                    pose->flag = 1;
                    j++;
                }
                return count;
            }
        }
        return 0;
    }
    if (arg0->f38 != 0) {
        fn_803AD26C((void *)&w);
        fn_803AD31C((void *)&w, (s32)arg0->f38);
        t1.v = (s64)fn_803AD6E0((void *)&w, (s32)(lbl_803C4D3C + 0x21), 0);
        w = t1;
        if (fn_803AD36C((void *)&w) == 0) {
            t2.v = (s64)fn_803AD6E0((void *)&w, (s32)(lbl_803C4D3C + 0x31), 0);
            w = t2;
            while (fn_803AD36C((void *)&w) == 0) {
                if (Match801CE(&w, arg1, arg2, &t3, &t4)) {
                    break;
                }
                t5.v = (s64)fn_803AD888((void *)&w, (s32)(lbl_803C4D3C + 0x31));
                w = t5;
            }
            if (fn_803AD36C((void *)&w) == 0) {
                s32 n, k;
                n = fn_803AD524((void *)&w, (s32)(lbl_803C4D3C + 0x3F));
                k = 0;
                while (k < n) {
                    t6.v = (s64)fn_803AD6E0((void *)&w, (s32)(lbl_803C4D3C + 0x3F), k);
                    x = t6;
                    t7.v = (s64)fn_803AD5E0((s32)&x, 0);
                    y = t7;
                    t8.v = fn_803ADAB8((void *)&x, (s32)(lbl_803C4D3C + 0x49));
                    t9.v = (s64)fn_803AD394((void *)&y);
                    M2C_FIELD((u8 *)arg3 + t8.i.lo * 0x14, f32 *, 0) = (f32)t9.i.lo;
                    pose = (Pose801CE *)((u8 *)arg3 + t8.i.lo * 0x14);
                    t10.v = (s64)fn_803AD7F8((void *)&y);
                    y = t10;
                    t11.v = (s64)fn_803AD394((void *)&y);
                    pose->y = (f32)t11.i.lo;
                    t12.v = (s64)fn_803AD7F8((void *)&y);
                    y = t12;
                    t13.v = (s64)fn_803AD394((void *)&y);
                    pose->z = (f32)t13.i.lo;
                    t14.v = (s64)fn_803AD7F8((void *)&y);
                    y = t14;
                    t15.v = (s64)fn_803AD394((void *)&y);
                    pose->w = (f32)t15.i.lo;
                    pose->flag = 1;
                    k++;
                }
                return n;
            }
        }
    }
    return 0;
}

f32 fn_801CEB3C(s32 arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4) {
f32 fn_801CE0E4(f32,f32); f32 fn_801CE0F4(f32,f32);
f32 rect[4];
f32 area=(arg1[2]-arg1[0])*(arg1[3]-arg1[1]);
f32 *p;
s32 inverse;
s32 i;
if(!arg4) area=-area;
inverse=!arg4;
p=arg2;
for(i=0;i<arg3;p+=4,i++) {
rect[0]=fn_801CE0F4(arg1[0],p[0]);
rect[1]=fn_801CE0F4(arg1[1],p[1]);
rect[2]=fn_801CE0E4(arg1[2],p[2]);
rect[3]=fn_801CE0E4(arg1[3],p[3]);
if(rect[0]<rect[2] && rect[1]<rect[3])
area+=fn_801CEB3C(arg0,rect,arg2+(i+1)*4,arg3-i-1,inverse);
}
return area;
}

#pragma cplusplus on
extern "C" s32 fn_800AC080(void);
extern "C" s32 fn_80010E2C(s32, s32);
extern "C" s32 fn_800AC05C(void *);

extern "C" M2C_UNK fn_803AD26C(void *);
extern "C" M2C_UNK fn_803AD27C(void *, s32);

extern "C" void fn_801CEC60(Obj80407208 *arg0) {
    struct V {
        u8 pad[0x10];
        virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
        virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
        virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
    };
    extern u8 lbl_8043B210[];

    u8 sp8[8];
    s32 size;
    V *obj;
    f32 step;

    if (arg0->f4 & 0x80000000) {
        if (M2C_FIELD(arg0->f4C, u32 *, 4) & 0x80000000) {
            return;
        }
        size = fn_800AC080();
        arg0->f38 = fn_80010E2C(size, 0);
        fn_8037EDD0(arg0->f38, fn_800AC05C(arg0->f4C), size);
        fn_803AD26C(sp8);
        fn_803AD27C(sp8, arg0->f38);
        obj = M2C_FIELD(arg0, V **, 0x4C);
        if (obj != NULL) {
            obj->v11();
            arg0->f4C = NULL;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    }
    if (arg0->f4 & 0x8000) {
        step = M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        arg0->f50 += step;
        while (arg0->f50 > 60.0f) {
            arg0->f50 -= 60.0f;
        }
        fn_801CE2F8(arg0);
    }
}

#pragma cplusplus reset

void fn_801CED8C(Obj80407208 *arg0) {
M2C_UNK fn_800AED0C(void *,s32,s32,s32,s32);
M2C_UNK fn_800AEDE4(void *,s32);
void fn_801CEF94(Obj80407208 *,f32 *,const f32 *,s32);
f32 fn_801CF128(Obj80407208 *,u32,s32);
f32 fn_8039DF18(f32);
M2C_UNK fn_80360E3C(void);
M2C_UNK fn_80360E18(s32);
M2C_UNK fn_80360EA0(void);
void fn_80362410(void *,s32,s32);
M2C_UNK fn_8039F0F0(const char *,...);

extern const u32 lbl_803C4D00[];
extern const char lbl_803C4D3C[];
DrawQuad quad;
u8 state[24];
f32 rect[4];
u32 alpha;
S801CE254_next *item;
f32 *bounds;
const u32 *colors;
S801CE254_next *node;
s32 i;
u32 color;
f32 value,offset,z;
f32 x0,y0,y1,x1;
if(arg0->f4&0x8000) {
fn_800AED0C(state,3,0xFFFA,1,1);
alpha=(s32)(192.0f*fn_8039DF18((30.0f-arg0->f50)/30.0f))<<24;
node=(S801CE254_next *)arg0->f34;
z=0.0f;
while(node) {
item=node; bounds=(f32*)((u8*)node+0x14); colors=lbl_803C4D00; i=0;
do {
if(item->f24) {
fn_801CEF94(arg0,rect,bounds,node->f0);
color=*colors;
if((u32)node->f0==(u32)arg0->f54 && i==arg0->f58) color=(color&0xFFFFFF)|alpha;
y0=rect[1]; x0=rect[0]; y1=rect[3]; x1=rect[2];
M2C_FIELD(&quad,f32*,0)=x0; M2C_FIELD(&quad,f32*,4)=y0; M2C_FIELD(&quad,f32*,8)=z; quad.words[3]=color;
M2C_FIELD(&quad,f32*,16)=x0; M2C_FIELD(&quad,f32*,20)=y1; M2C_FIELD(&quad,f32*,24)=z; quad.words[7]=color;
M2C_FIELD(&quad,f32*,32)=x1; M2C_FIELD(&quad,f32*,36)=y0; M2C_FIELD(&quad,f32*,40)=z; quad.words[11]=color;
M2C_FIELD(&quad,f32*,48)=x1; M2C_FIELD(&quad,f32*,52)=y1; M2C_FIELD(&quad,f32*,56)=z; quad.words[15]=color;
fn_80362410(&quad,4,1);
value=fn_801CF128(arg0,(u32)node->f0,i);
fn_80360E3C(); fn_80360E18(12);
fn_8039F0F0(lbl_803C4D3C+0x4C,5.0f+rect[0],5.0f+rect[1],i,(s32)value);
fn_80360EA0();
}
i++; item=(S801CE254_next *)((u8*)item+20); bounds+=5; colors++;
}while(i<16);
node=node->f158;
}
fn_800AEDE4(state,-1);
}
}
#pragma cplusplus on

extern "C" void fn_801CEF94(Obj80407208 *arg0, f32 *arg1, const f32 *arg2, s32 arg3) {
f32 w,z,x0,y0,x1,y1;
f32 mat[12]; Vec4Copy points[2]; Vec4Copy trans,scale;
void *obj=fn_8007F8AC(fn_80095D1C(0x105),arg3);
if(obj){
fn_8039E28C(fn_80362980(lbl_805709A0));fn_8039E28C((s32)mat);
Vec4Copy_Init(&trans,arg0->f3C,arg0->f40,0.0f);
fn_8039E338(mat,mat,&trans);
Vec4Copy_Init(&scale,(arg0->f44-arg0->f3C)/640.0f,(arg0->f48-arg0->f40)/480.0f,0.0f);
fn_8039E3D0((s32)mat,(s32)mat,&scale);
obj=M2C_FIELD(obj,void **,0xB8);
((Vt10Obj *)obj)->v04();
fn_8039E2A8((s32)mat,(s32)mat,(u8 *)obj+0x44);
z=0.0f;w=1.0f;y0=arg2[1];x0=arg2[0];y1=arg2[3];x1=arg2[2];
Vec4Copy_Set(&points[0],x0,y0,z,w);
Vec4Copy_Set(&points[1],x1,y1,z,w);
fn_8039E6D0(points,mat,points,2);
arg1[0]=points[0].x;arg1[1]=points[0].y;arg1[2]=points[1].x;arg1[3]=points[1].y;
}
}

extern "C" f32 fn_801CF128(Obj80407208 *arg0,u32 arg1,s32 arg2){

f32 others[16][4];
f32 rect[4];
f32 *out;
S801CE254_next *entry;
f32 *bounds;
S801CE254_next *found;
s32 count;
S801CE254_next *node;
s32 i;
void *selected;
f32 area;
fn_801CE2F8(arg0);
found=(S801CE254_next *)arg0->f34;
while(found){
if((u32)found->f0==arg1)break;
found=found->f158;
}
if(!found)return 0.0f;
selected=(u8*)found+arg2*0x14;
if(!M2C_FIELD(selected,s32*,0x24))return 0.0f;
fn_801CEF94(arg0,rect,(f32*)((u8*)selected+0x14),found->f0);
node=(S801CE254_next *)arg0->f34;
out=others[0];
count=0;
while(node){
if(node->fC<found->fC){
entry=node;
bounds=(f32*)((u8*)node+0x14);
for(i=0;i<16;i++){
if(entry->f24){
fn_801CEF94(arg0,out,bounds,node->f0);
out+=4;
count++;
}
entry=(S801CE254_next *)((u8*)entry+0x14);
bounds+=5;
}
}
node=node->f158;
}
if(rect[2]<=arg0->f3C)return 0.0f;
if(rect[0]>=arg0->f44)return 0.0f;
if(rect[3]<=arg0->f40)return 0.0f;
if(rect[1]>=arg0->f48)return 0.0f;
area=(rect[2]-rect[0])*(rect[3]-rect[1]);
if(rect[0]<=arg0->f3C)rect[0]=arg0->f3C;
if(rect[2]>=arg0->f44)rect[2]=arg0->f44;
if(rect[1]<=arg0->f40)rect[1]=arg0->f40;
if(rect[3]>=arg0->f48)rect[3]=arg0->f48;
return 100.0f*(fn_801CEB3C((s32)arg0,rect,others[0],count,1)/area);
}

#pragma cplusplus off
const u32 lbl_803C4D00[15] = { 0x40FF0000, 0x400000FF, 0x40FF00FF, 0x4000FF00, 0x40FFFF00, 0x4000FFFF, 0x40770000, 0x40000077, 0x40770077, 0x40007700, 0x40777700, 0x40007777, 0x40FFFFFF, 0x40777777, 0x40000000 };
const char lbl_803C4D3C[84] = 
    "AddInfo Fail. Plane %d not Found\0"
    "CameraCollision\0"
    "Plane\0"
    "id1\0"
    "id2\0"
    "Collision\0"
    "id\0"
    "%d:%d\0\0";

f32 lbl_8056F530 = 3000.0f;
f32 lbl_8056F534 = 450.0f;
