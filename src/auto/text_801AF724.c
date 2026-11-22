/* Functions from 0x801AF724 to 0x801B0EA0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801AF724.h"
#include "cls/Obj80406FD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801AF724: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801AF724_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801AF724 { S_Actor_SetPosFrom_801AF724_MEMBERS } S_Actor_SetPosFrom_801AF724;
/* S_Actor_SetRotFrom_801AF724: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801AF724_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801AF724 { S_Actor_SetRotFrom_801AF724_MEMBERS } S_Actor_SetRotFrom_801AF724;
/* S_fn_80197728_801AF724: first parameter of fn_80197728 */
#define S_fn_80197728_801AF724_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801AF724 { S_fn_80197728_801AF724_MEMBERS } S_fn_80197728_801AF724;
/* S801AF86C: first parameter of fn_801AF86C */
#define S801AF86C_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
typedef struct S801AF86C { S801AF86C_MEMBERS } S801AF86C;
/* S801AF97C: first parameter of fn_801AF97C */
#define S801AF97C_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
typedef struct S801AF97C { S801AF97C_MEMBERS } S801AF97C;
/* S801AFCEC: first parameter of fn_801AFCEC */
#define S801AFCEC_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
typedef struct S801AFCEC { S801AFCEC_MEMBERS } S801AFCEC;

typedef const void *Arg801A64EC;

void fn_801C319C(void *);

/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 fn_8019F284(void *, s32);

s32 fn_801A2CF0(void *, s32, s32, f32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

f32 fn_80381560(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }

s32 fn_8019F8C0(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on

extern "C" s32 fn_801C0B18(const void *);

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
typedef void ActorDeltaReturn;
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *);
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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801AF724 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801AF724 *actor, const void *src) {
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

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_8000D810(void *);

static void fn_80197728(S_fn_80197728_801AF724 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

void fn_801BD2D4(void *);

M2C_UNK fn_8000CD34(s32, s32, s32);

M2C_UNK fn_801A64EC(Arg801A64EC, s32);

s32 fn_801C11E8(void *);
void fn_801B6AC4(void *);

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on

#pragma cplusplus off
void * fn_8019F630(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" const char lbl_803C2BB0[];

#pragma cplusplus off
s32 fn_801A23B4(s32 arg0, s32 arg1);
#pragma cplusplus reset

extern "C" f32 fn_8039E128(f32);

extern "C" s32 fn_80169A2C(s32, s32, s32);

#pragma cplusplus reset

void *fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8000D810(void *);
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    void *q;
    p = fn_8000D760(0x20);
    if (p != 0) {
        M2C_FIELD(p,s32*,4)=arg1;
        M2C_FIELD(p,s32*,0)=arg2;
        M2C_FIELD(p,f32*,0xC)=farg0;
        M2C_FIELD(p,f32*,0x10)=farg1;
        M2C_FIELD(p,f32*,0x14)=farg2;
        M2C_FIELD(p,u32*,0x18)=0;
        M2C_FIELD(p,s32*,8)=0;
        q=(void *)fn_8019F284((u8*)lbl_8056FFBC+0x64,arg1);
        if(q) M2C_FIELD(p,s32*,8)=M2C_FIELD(q,s32*,0x94);
        if(arg3) M2C_FIELD(p,u32*,0x18)|=1;
        else M2C_FIELD(p,u32*,0x18)&=~1;
        if(arg4) M2C_FIELD(p,u32*,0x18)|=2;
        else M2C_FIELD(p,u32*,0x18)&=~2;
        M2C_FIELD(p,void**,0x1C)=((S801AF724 *)arg0)->f88;
        ((S801AF724 *)arg0)->f88=p;
        q=(void *)fn_8019F284((u8*)lbl_8056FFBC+0x64,arg2);
        M2C_FIELD(q,u32*,0xA4)|=0x8000;
        if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x2AC)=arg1;
        return p;
    }
    if(p) fn_8000D810(p);
    return 0;
}

void *fn_801AF86C(S801AF86C *arg0, s32 arg1, s32 arg2, f32 farg0) {
    void *fn_8000D760(s32);
    s32 fn_8019F284(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    void *q;

    p = fn_8000D760(0x20);
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 4) = arg1;
        M2C_FIELD(p, s32 *, 0) = arg2;
        M2C_FIELD(p, f32 *, 0xC) = farg0;
        M2C_FIELD(p, f32 *, 0x10) = 0.0f;
        M2C_FIELD(p, f32 *, 0x14) = 0.0f;
        M2C_FIELD(p, u32 *, 0x18) = 0;
        M2C_FIELD(p, s32 *, 8) = 0;
        q = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg1);
        if (q != NULL) {
            M2C_FIELD(p, s32 *, 8) = M2C_FIELD(q, s32 *, 0x94);
        }
        M2C_FIELD(p, u32 *, 0x18) |= 4;
        M2C_FIELD(p, void **, 0x1C) = arg0->f88;
        arg0->f88 = p;
        q = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg2);
        M2C_FIELD(q, u32 *, 0xA4) |= 0x8000;
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x2AC) = arg1;
        }
        return p;
    }
    if (p) {
        fn_8000D810(p);
    }
    return 0;
}

void fn_801AF97C(S801AF97C *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FFBC;
    void *node;
    void *prev;
    void *next;
    void *obj;
    f32 dx;
    f32 dy;

    node = arg0->f88;
    prev = NULL;
    while (node != NULL) {
        next = M2C_FIELD(node, void **, 0x1C);
        if (arg1 != 0 || !(M2C_FIELD(node, u32 *, 0x18) & 1)) {
            obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(node, s32 *, 0));
            if (obj != NULL) {
                dx = M2C_FIELD(node, f32 *, 0x10);
                M2C_FIELD(obj, f32 *, 0x3D8) += dx;
                dy = M2C_FIELD(node, f32 *, 0x14);
                M2C_FIELD(obj, f32 *, 0x3DC) += dy;
                M2C_FIELD(obj, s32 *, 0x4C0) = M2C_FIELD(node, s32 *, 4);
                M2C_FIELD(obj, s32 *, 0x4C4) = M2C_FIELD(node, s32 *, 8);
            }
            if (prev == NULL) {
                arg0->f88 = next;
            }
            if (node != NULL) {
                fn_8000D810(node);
                node = NULL;
            }
        }
        prev = node;
        node = next;
    }
}

#pragma push
#pragma opt_lifetimes off

M2C_UNK fn_801AFA4C(Obj80406FD8 *arg0){
M2C_UNK fn_8000D810(void*);void fn_801B4074(void*,s32,s32,s32);extern s32 lbl_8056FF68;
void *first,*second,*node,*prev,*next,*actor,*p;f32 damage,change;
prev=0;node=arg0->f88;
first=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x284),0);
p=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x288),0);

second=p;
while(node){
next=M2C_FIELD(node,void**,0x1C);
if(!(M2C_FIELD(node,u32*,0x18)&1)){
if(M2C_FIELD(node,f32*,0xC)<=0.0f){
actor=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(node,s32*,0));
if(actor){
if(M2C_FIELD(node,u32*,0x18)&4){
damage=(f32)-M2C_FIELD(actor,s16*,0x6E);
M2C_FIELD(actor,f32*,0x3D8)=M2C_FIELD(actor,f32*,0x3D8)+damage;
M2C_FIELD(actor,u32*,0xAC)|=0x40;
M2C_FIELD(actor,s32*,0x4C0)=M2C_FIELD(node,s32*,4);
M2C_FIELD(actor,s32*,0x4C4)=M2C_FIELD(node,s32*,8);
fn_801A5B18(actor,0x15,0,0,2,0.0f);
}else{
change=M2C_FIELD(node,f32*,0x10);
M2C_FIELD(actor,f32*,0x3D8)=M2C_FIELD(actor,f32*,0x3D8)+change;
change=M2C_FIELD(node,f32*,0x14);
M2C_FIELD(actor,f32*,0x3DC)=M2C_FIELD(actor,f32*,0x3DC)+change;
M2C_FIELD(actor,s32*,0x4C0)=M2C_FIELD(node,s32*,4);
M2C_FIELD(actor,s32*,0x4C4)=M2C_FIELD(node,s32*,8);
if((M2C_FIELD(node,u32*,0x18)&2)&&M2C_FIELD(node,f32*,0x10)<=0.0f){
if(second==actor){
p=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x284),0);
if(p)fn_801B4074(p,M2C_FIELD(p,s32*,0x1B4),999,1);
}
if(actor!=first&&actor!=second){
if(M2C_FIELD(actor,void**,0x46C))actor=M2C_FIELD(actor,void**,0x46C);
fn_801A5B18(actor,0x14,0,0,2,0.0f);
}
}
}
}
if(node==arg0->f88)arg0->f88=next;
if(prev)M2C_FIELD(prev,void**,0x1C)=next;
if(node)fn_8000D810(node);
}else prev=node;
}
node=next;
}
}
#pragma pop

void fn_801AFC94(Obj80406FD8 *arg0) {
    extern void *lbl_8056FFC8;
    
    void *var_r5;
    f32 step;
    u32 masked;

    var_r5 = arg0->f88;
    while (var_r5 != NULL) {
        if (!(M2C_FIELD(var_r5, u32 *, 0x18) & 1)) {
            masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
            step = masked == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            M2C_FIELD(var_r5, f32 *, 0xC) -= step;
        }
        var_r5 = M2C_FIELD(var_r5, void **, 0x1C);
    }
}

void fn_801AFCEC(S801AFCEC *arg0) {
    void *var_r3;

    var_r3 = arg0->f88;
    while (var_r3 != NULL) {
        M2C_FIELD(var_r3, u32 *, 0x18) &= ~1;
        var_r3 = M2C_FIELD(var_r3, void **, 0x1C);
    }
}

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;

    s32 fn_8019F8C0(void *);
    f32 fn_800B4758(s32);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801A64EC(Arg801A64EC, s32);
    s32 fn_8016951C(s32, s32);
    s32 fn_80169420(s32, s32);
    s32 fn_801C0BD0(void *);
    s32 fn_801C0B58(void *);
    f32 fn_80381560(s32);
    f32 fn_8039E128(f32);
    s32 fn_801C0B18(const void *);
    s32 fn_8016CD18(void *, s32);
    void *fn_8019F2E8(void *, s32, s32);
    void *fn_8019F630(void *, s32);
    s32 fn_80169A2C(s32, s32, s32);
    
    void *temp_r30;
    void *temp_r29;
    u32 temp_r25_8;
    
    s32 temp_r5;
    s32 temp_r3;
    s32 temp_r29_3;
    s32 temp_r25_2;
 s32 attack;
    s32 temp_r24_2;
    s32 temp_r24_8;
    s32 temp_r24_6;
    s32 temp_r24_5;
    s32 temp_r24_4;
    s32 temp_r25;
    s32 temp_r24_13;
    s32 temp_r24_12;
    s32 temp_r24_10;
    s32 temp_r23_9;
    s32 temp_r23_8;
    s32 temp_r23_7;
    s32 temp_r23_6;
    s32 temp_r23_5;
    s32 temp_r23_4;
    s32 temp_r23_3;
    s32 temp_r23_2;
    s32 temp_r4;
 s32 sum;
 s32 baseValue;
 s32 extraValue;
 s32 lookupOffset;
 void *lookupBase;
    s32 temp_r29_2;
    s32 temp_r25_7;
    s32 temp_r25_6;
    void *temp_r3_3;
    void *temp_r3_2;
    s32 temp_r25_5;
    s32 temp_r25_4;
    s32 temp_r25_3;
    s32 temp_r24_9;
    s32 temp_r24_7;
    s32 temp_r24_3;
    s32 temp_r24_11;
    s32 temp_r23;
    s32 temp_r22_2;
    s32 var_r22;
    s32 temp_r22;
 s32 var_r29;
 void *temp_r3_4;
    f32 var_f31;
    f32 var_f30_4;
    f32 var_f30_3;
    f32 var_f30_2;
    f32 var_f30;
    f32 var_f29_4;
    f32 var_f29_3;
    f32 var_f29_2;
    f32 var_f29;
    f32 temp_f30_2;
    f32 var_f28;
    f32 var_f1_5;
    f32 var_f1_4;
    f32 var_f1_3;
    f32 var_f1_2;
    f32 var_f1;
    f32 temp_f30_3;

    f32 temp_f30;
    f32 temp_f29_7;
    f32 temp_f29_6;
    f32 temp_f29_5;
    f32 temp_f29_4;
    f32 temp_f29_3;
    f32 temp_f29_2;
    f32 temp_f29;
    f32 temp_f1;
    f32 temp_f0_6;
    f32 temp_f0_5;
    f32 temp_f0_4;
    f32 temp_f0_3;
    f32 temp_f0_2;
    f32 temp_f0;
    f32 temp_f2;

    temp_r3 = fn_8019F8C0((u8 *) arg0 + 0x34);
    temp_r5 = M2C_FIELD(arg2, s32 *, 0x94);
    if (temp_r3 == 9 && (u32) (temp_r5 - 0xFA0) <= 0x16U) {
        return 0.0f;
    }
    if (M2C_FIELD(arg2, u32 *, 0xAC) & 0x2000) {
        return 0.0f;
    }
    fn_801C128C(arg1);
    temp_f1 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x238), f32 *, 0x7FC);
    if (temp_f1 >= 0.0f) {
        return -temp_f1;
    }
    temp_r5 = (s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    temp_r30 = (void *) (temp_r5 + 0x4C);
    temp_f0 = M2C_FIELD(temp_r30, f32 *, 0x48) + fn_800B4758(fn_801A64EC(arg2, 5));
    if (M2C_FIELD(arg2, u32 *, 0xA4) & 4) {
        var_f31 = 0.0f;
        var_f31 = var_f31 > temp_f0 ? var_f31 : temp_f0;
    } else {
        var_f31 = 1.0f;
    }
    switch (arg3) {
    case 0:
        temp_r25 = M2C_FIELD(arg2, s16 *, 0x88) + fn_8016951C((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg2, s32 *, 0x94));
        temp_r24_2 = M2C_FIELD(arg2, s16 *, 0x82);
        attack = fn_801C0BD0(arg2) + (temp_r24_2 + temp_r25);
        temp_r25_2 = M2C_FIELD(arg1, s16 *, 0x86) + fn_80169420((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg1, s32 *, 0x94));
        temp_r23 = M2C_FIELD(arg1, s16 *, 0x80);
        temp_f29 = fn_80381560(fn_801C0B58(arg1) + (temp_r23 + temp_r25_2));
        temp_f0_2 = -((0.5f * fn_80381560(attack)) - temp_f29);
        var_f30 = 1.0f;
        var_f30 = var_f30 > temp_f0_2 ? var_f30 : temp_f0_2;
        if ((s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0x238), s32 *, 0x328) == 1) {
            var_f29_2 = M2C_FIELD(temp_r30, f32 *, 0x14);
        } else {
            var_f29_2 = *(f32 *) ((u8 *) temp_r30 + (arg4 * 4));
        }
        if (arg5 != 0) {
            var_f1 = fn_8039E128(M2C_FIELD(temp_r30, f32 *, 0x34));
        } else if (fn_801C128C(arg1) != 0) {
            var_f1 = M2C_FIELD(temp_r30, f32 *, 0x34);
        } else {
            var_f1 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f30 * var_f29_2)) + var_f1;
        temp_f2 = M2C_FIELD(M2C_FIELD(arg2, void **, 0x238), f32 *, 0x380);
        var_f29 = temp_f2 * temp_f0;
        var_f29 = -var_f29;
        break;
    case 1:
        temp_r23_2 = M2C_FIELD(arg2, s16 *, 0x88) + fn_8016951C((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg2, s32 *, 0x94));
        temp_r24_3 = M2C_FIELD(arg2, s16 *, 0x82);
        temp_r23_3 = fn_801C0BD0(arg2) + (temp_r24_3 + temp_r23_2);
        temp_r24_4 = M2C_FIELD(arg1, s16 *, 0x86) + fn_80169420((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg1, s32 *, 0x94));
        temp_r25_3 = M2C_FIELD(arg1, s16 *, 0x80);
        temp_f29_2 = fn_80381560(fn_801C0B58(arg1) + (temp_r25_3 + temp_r24_4));
        temp_f0_3 = -((0.5f * fn_80381560(temp_r23_3)) - temp_f29_2);
        var_f30_2 = 1.0f;
        var_f30_2 = var_f30_2 > temp_f0_3 ? var_f30_2 : temp_f0_3;
        var_f29 = M2C_FIELD(temp_r30, f32 *, 0x18);
        if (arg5 != 0) {
            var_f1_2 = fn_8039E128(M2C_FIELD(temp_r30, f32 *, 0x38));
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_2 = M2C_FIELD(temp_r30, f32 *, 0x38);
        } else {
            var_f1_2 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f30_2 * var_f29)) + var_f1_2;
        temp_f2 = M2C_FIELD(M2C_FIELD(arg2, void **, 0x238), f32 *, 0x384);
        var_f29 = temp_f2 * temp_f0;
        var_f29 = -var_f29;
        break;
    case 2:
        if ((s32) M2C_FIELD(arg1, s32 *, 0x94) == 1) {
            temp_r22 = M2C_FIELD(lbl_8056FF68, s32 *, 0x30);
            if (temp_r22 == 7) {
                temp_r29 = (void *) fn_8016CD18(M2C_FIELD(lbl_8056FFBC, void **, 0x64), temp_r22);
                temp_r4 = fn_80169420((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), temp_r22);
                baseValue=M2C_FIELD(temp_r29,s16*,0x64);
 extraValue=M2C_FIELD(temp_r29,s16*,0x6A);
 sum=baseValue+extraValue;
 var_r29=temp_r4+sum;
                if (fn_8019F8C0((u8 *) arg0 + 0x34) > 2) {
                    lookupOffset=fn_801C0B18(arg1);
 lookupBase=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 var_r29 += M2C_FIELD((u8*)lookupBase+lookupOffset*16,s32*,0x224);
                }
            } else {
                temp_r3_2 = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, temp_r22, 0);
                temp_r24_5 = M2C_FIELD(temp_r3_2, s16 *, 0x86) + fn_80169420((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(temp_r3_2, s32 *, 0x94));
                temp_r25_4 = M2C_FIELD(temp_r3_2, s16 *, 0x80);
                var_r29 = fn_801C0B58(temp_r3_2) + (temp_r25_4 + temp_r24_5);
            }
        } else {
            temp_r3_3 = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
            temp_r24_6 = M2C_FIELD(temp_r3_3, s16 *, 0x86) + fn_80169420((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(temp_r3_3, s32 *, 0x94));
            temp_r25_5 = M2C_FIELD(temp_r3_3, s16 *, 0x80);
            var_r29 = fn_801C0B58(temp_r3_3) + (temp_r25_5 + temp_r24_6);
        }
        temp_r23_4 = M2C_FIELD(arg1, s16 *, 0x86) + fn_80169420((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg1, s32 *, 0x94));
        temp_r24_7 = M2C_FIELD(arg1, s16 *, 0x80);
        temp_r23_5 = fn_801C0B58(arg1) + (temp_r24_7 + temp_r23_4);
        temp_r24_8 = M2C_FIELD(arg2, s16 *, 0x88) + fn_8016951C((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg2, s32 *, 0x94));
        temp_r25_6 = M2C_FIELD(arg2, s16 *, 0x82);
        temp_f30 = fn_80381560(fn_801C0BD0(arg2) + (temp_r25_6 + temp_r24_8));
        temp_f29_4 = fn_80381560(var_r29);
        temp_f1=fn_80381560(temp_r23_5);
        temp_f0_4 = (temp_f1 + temp_f29_4) - temp_f30;
        var_f29_3 = 1.0f;
        var_f29_3 = var_f29_3 > temp_f0_4 ? var_f29_3 : temp_f0_4;
        temp_f30_2 = M2C_FIELD(temp_r30, f32 *, 0x1C);
        if (arg5 != 0) {
            var_f1_3 = fn_8039E128(M2C_FIELD(temp_r30, f32 *, 0x40));
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_3 = M2C_FIELD(temp_r30, f32 *, 0x40);
        } else {
            var_f1_3 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f29_3 * temp_f30_2)) + var_f1_3;
        var_f29 = -temp_f0;
        break;
    case 3:
        temp_r23_6 = M2C_FIELD(arg2, s16 *, 0x88) + fn_8016951C((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg2, s32 *, 0x94));
        temp_r24_9 = M2C_FIELD(arg2, s16 *, 0x82);
        temp_r23_7 = fn_801C0BD0(arg2) + (temp_r24_9 + temp_r23_6);
        temp_r24_10 = M2C_FIELD(arg1, s16 *, 0x86) + fn_80169420((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg1, s32 *, 0x94));
        temp_r25_7 = M2C_FIELD(arg1, s16 *, 0x80);
        temp_f29_5 = fn_80381560(fn_801C0B58(arg1) + (temp_r25_7 + temp_r24_10));
        temp_f0_5 = -((0.5f * fn_80381560(temp_r23_7)) - temp_f29_5);
        var_f30_3 = 1.0f;
        var_f30_3 = var_f30_3 > temp_f0_5 ? var_f30_3 : temp_f0_5;
        var_f29 = M2C_FIELD(temp_r30, f32 *, 0x20);
        if (arg5 != 0) {
            var_f1_4 = fn_8039E128(M2C_FIELD(temp_r30, f32 *, 0x44));
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_4 = M2C_FIELD(temp_r30, f32 *, 0x44);
        } else {
            var_f1_4 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f30_3 * var_f29)) + var_f1_4;
        var_f29 = -temp_f0;
        break;
    case 5:
        temp_r3_4 = fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0);
        temp_r25_8 = fn_80169A2C((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg1, s32 *, 0x94), M2C_FIELD(temp_r3_4, s32 *, 0x94));
        temp_r23_8 = M2C_FIELD(temp_r3_4, s16 *, 0x86) + fn_80169420((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(temp_r3_4, s32 *, 0x94));
        temp_r24_11 = M2C_FIELD(temp_r3_4, s16 *, 0x80);
        temp_r23_9 = fn_801C0B58(temp_r3_4) + (temp_r24_11 + temp_r23_8);
        temp_r24_12 = M2C_FIELD(arg1, s16 *, 0x86) + fn_80169420((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg1, s32 *, 0x94));
        temp_r29_2 = M2C_FIELD(arg1, s16 *, 0x80);
        temp_r24_13 = fn_801C0B58(arg1) + (temp_r29_2 + temp_r24_12);
        temp_r29_3 = M2C_FIELD(arg2, s16 *, 0x88) + fn_8016951C((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x50), M2C_FIELD(arg2, s32 *, 0x94));
        temp_r22_2 = M2C_FIELD(arg2, s16 *, 0x82);
        temp_f29_7 = fn_80381560(fn_801C0BD0(arg2) + (temp_r22_2 + temp_r29_3));
        temp_f30_3 = fn_80381560(temp_r23_9);
        temp_f1=fn_80381560(temp_r24_13);
        temp_f0_6 = (temp_f1 + temp_f30_3) - temp_f29_7;
        var_f30_4 = 1.0f;
        var_f30_4 = var_f30_4 > temp_f0_6 ? var_f30_4 : temp_f0_6;
        if (temp_r25_8 <= 1U) {
            var_f28 = M2C_FIELD(temp_r30, f32 *, 0x24);
        } else if (temp_r25_8 <= 3U) {
            var_f28 = M2C_FIELD(temp_r30, f32 *, 0x28);
        } else {
            var_f28 = M2C_FIELD(temp_r30, f32 *, 0x2C);
        }
        if ((s32) M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F74) == 0) {
            var_f29 = 1.0f;
        } else {
            var_f29 = M2C_FIELD(temp_r30, f32 *, 0x30);
        }
        if (arg5 != 0) {
            var_f1_5 = fn_8039E128(M2C_FIELD(temp_r30, f32 *, 0x3C));
        } else if (fn_801C128C(arg1) != 0) {
            var_f1_5 = M2C_FIELD(temp_r30, f32 *, 0x3C);
        } else {
            var_f1_5 = 0.0f;
        }
        temp_f0 = (var_f31 * (var_f29 * (var_f30_4 * var_f28))) + var_f1_5;
        temp_f2 = M2C_FIELD(M2C_FIELD(arg2, void **, 0x238), f32 *, 0x388);
        var_f29 = temp_f2 * temp_f0;
        var_f29 = -var_f29;
        break;
    }
    if (temp_r3 == 0x18 && (s32) M2C_FIELD(arg2, s32 *, 0x94) == 0x1B58) {
        var_r22 = 0;
        if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1B5F, 0) != NULL) {
            var_r22 = 1;
        }
        if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1B60, 0) != NULL) {
            var_r22 += 1;
        }
        if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1B61, 0) != NULL) {
            var_r22 += 1;
        }
        if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1B62, 0) != NULL) {
            var_r22 += 1;
        }
        if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1B63, 0) != NULL) {
            var_r22 += 1;
        }
        if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1B64, 0) != NULL) {
            var_r22 += 1;
        }
        switch (var_r22) {
        case 6:
            var_f29 *= 0.100000001f;
            break;
        case 5:
            var_f29 *= 0.300000012f;
            break;
        case 4:
            var_f29 *= 0.400000006f;
            break;
        case 3:
            var_f29 *= 0.5f;
            break;
        case 2:
            var_f29 *= 0.600000024f;
            break;
        case 1:
            var_f29 *= 0.699999988f;
            break;
        }
    }
    return var_f29;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_801B05AC(Obj80406FD8 *arg0) {
s32 fn_801CC084(s32); void fn_8016FB80(s32);void fn_8016F954(s32);
void fn_8019C7D0(void*,s32,s32);M2C_UNK fn_8000CD34(s32,s32,s32);
s32 fn_801C11E8(void*);void fn_801B6AAC(void*);void fn_801B6AB8(void*);
s32 fn_801A2CF0(void*,s32,s32,f32);
void fn_801B6AC4(void*);void fn_801B6AD0(void*);s32 fn_801B69D8(void*);
void fn_801C319C(void*);void fn_801C3378(void*);void fn_801BD2D4(void*);
M2C_UNK fn_801C123C(void*);s32 fn_801A23B4(s32,s32);void fn_801C4BD0(void*,u32);
M2C_UNK fn_800A6B68(void*,s32,s32);M2C_UNK fn_800A6BDC(s32,s32,void*);M2C_UNK fn_8037D0E8(void*,s32);
extern s32 lbl_8056FF6C;

extern void *lbl_8056FF30;
extern void *lbl_8056FFC8;
Variant b,a;
u32 offset,count;
s32 pass;
u32 i;
void *actor,*stage,*other,*released,*cam;
u8 *selected;
s32 ok,id,amount,value,actorId,nextState,lookupId;
BOOL busy,busy2;
void *deadOther,*manager,*loopHolder,*manager2;
void *actorWait,*actorDead,*stageDead;
f32 dt,zero,threshold;
void *waitHolder,*timeState;
void **entries;
u32 remaining;
void *entry;
switch(arg0->f70) {
case 0:
M2C_FIELD(arg0->f48,s32*,8)=0;arg0->f68=0;arg0->f70++;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x24)=0;
case 1:
busy=0;manager=lbl_8056FFBC;if(M2C_FIELD(manager,s32*,4)||M2C_FIELD(manager,s32*,8))busy=1;if(busy)break;
M2C_FIELD(arg0->f48,s32*,8)=0;
count=M2C_FIELD(arg0->f48,u32*,0x350);
for(pass=0;pass<7;pass++){
for(i=0,offset=0;i<count;offset+=4,i++){
actor=M2C_FIELD((u8*)arg0->f48+offset,void**,0x1C4);
if(M2C_FIELD(actor,u32*,0xA4)&0x8000){
ok=0;
if(pass==0)goto type0;
if(pass==1)goto type1;
if(pass==2)goto type2;
if(pass==3)goto type3;
if(pass==4)goto type4;
if(pass==5)goto type5;
if(pass==6)goto type6;
goto selected_type;
type0:ok=M2C_FIELD(actor,s32*,0x94)>=2&&M2C_FIELD(actor,s32*,0x94)<8;
goto selected_type;
type1:ok=M2C_FIELD(actor,s32*,0x94)==1;
goto selected_type;
type2:ok=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==7;
goto selected_type;
type3:ok=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==3;
goto selected_type;
type4:ok=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==1||fn_801CC084(M2C_FIELD(actor,s32*,0x94))==2;
goto selected_type;
type5:ok=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==4;
goto selected_type;
type6:ok=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==5;goto selected_type;
selected_type:;
if(ok){M2C_FIELD(arg0->f48,void**,8)=actor;arg0->f68=M2C_FIELD(actor,s32*,0x90);M2C_FIELD(actor,u32*,0xA4)&=~0x8000;break;}
}}
loopHolder=arg0->f48;if(M2C_FIELD(loopHolder,void**,8))break;
}
if(!M2C_FIELD(loopHolder,void**,8)){
other=M2C_FIELD(loopHolder,void**,4);
if(other&&M2C_FIELD(lbl_8056FF68,u32*,8)!=M2C_FIELD(other,u32*,0x454))fn_8019C7D0(lbl_8056FF88,M2C_FIELD(other,s32*,0x454),0);
fn_8016FB80(1);
other=arg0->f48;
if(M2C_FIELD(other,void**,4)&&M2C_FIELD(lbl_8056FF68,s32*,0x3C)==5&&(M2C_FIELD(other,s32*,0x2F5C)||M2C_FIELD(other,s32*,0x2F60)))fn_8000CD34(0x1B,0,0);
arg0->f70=8;((StateHolder*)arg0)->state.SetState(15);break;
}
arg0->f70++;
case 2:
actor=M2C_FIELD(arg0->f48,void**,8);stage=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(!(M2C_FIELD(actor,u32*,0xAC)&0x40)){id=fn_801C11E8(actor);if(id){fn_801B6AAC((void*)id);fn_801B6AB8((void*)id);}}
other=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x284),0);
selected=(u8*)fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x288),0);
if(actor==other||actor==selected){zero=0.0f;M2C_FIELD(actor,f32*,0x3D8)=zero;M2C_FIELD(actor,f32*,0x3DC)=zero;}
if(!(M2C_FIELD(actor,u32*,0xAC)&4)&&(M2C_FIELD(actor,f32*,0x3D8)<0.0f||(0.0f==M2C_FIELD(actor,f32*,0x3D8)&&M2C_FIELD(actor,f32*,0x3DC)<0.0f))){
ok=1;if(M2C_FIELD(actor,s16*,0x6C)!=0&&-M2C_FIELD(actor,f32*,0x3D8)>M2C_FIELD(stage,f32*,0xA8)*fn_80381560(M2C_FIELD(actor,s16*,0x6C)))ok=0;
if(ok)selected=(u8*)M2C_FIELD(actor,void**,0x238)+0x58C;else selected=(u8*)M2C_FIELD(actor,void**,0x238)+0x594;
fn_801A2CF0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,M2C_FIELD(selected,s32*,0),0,M2C_FIELD(selected,f32*,4));
}
fn_801C0774((ActorVt*)actor);
if(M2C_FIELD(actor,u32*,0xAC)&0x40)goto state6;
((StateHolder*)arg0)->state.SetState(20);
if(M2C_FIELD(lbl_8056FF68,u32*,8)!=M2C_FIELD(actor,u32*,0x454)){
fn_8019C7D0(lbl_8056FF88,M2C_FIELD(actor,s32*,0x454),0);
ok=Actor_IsOne(actor);if(ok&&lbl_8056FF30)M2C_FIELD(lbl_8056FF30,s32*,0x70)=0;
}
fn_8016FB80(2);fn_8016F954(M2C_FIELD(actor,s32*,0x90));
nextState=arg0->f70;arg0->f5C=0.0f;arg0->f70=nextState+1;
case 3:
waitHolder=arg0->f48;timeState=lbl_8056FFC8;actorWait=M2C_FIELD(waitHolder,void**,8);
dt=(M2C_FIELD(M2C_FIELD(timeState,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000?0.0f:M2C_FIELD(timeState,f32*,0x50);
arg0->f5C+=dt;
if(arg0->f5C<3.0f+(f32)M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FF88,void**,0x8C),void**,0x54),u32*,4))break;
if(!(M2C_FIELD(lbl_8056FF88,u32*,4)&0x20000000))break;
fn_801B6AC4(M2C_FIELD(actorWait,void**,0x464));fn_801B6AD0(M2C_FIELD(actorWait,void**,0x464));arg0->f70++;
case 4:
actorWait=M2C_FIELD(arg0->f48,void**,8);
if(M2C_FIELD(actorWait,void**,0x464)&&!fn_801B69D8(M2C_FIELD(actorWait,void**,0x464)))break;
fn_801C123C(actorWait);
actorId=M2C_FIELD(actorWait,s32*,0x90);if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x2A4)=actorId;
((StateHolder*)arg0)->state.SetState(21);
if(M2C_FIELD(actorWait,s16*,0x6E)>0){arg0->f70=1;break;}
arg0->f70++;
case 5:
busy2=0;manager2=lbl_8056FFBC;if(M2C_FIELD(manager2,s32*,4)||M2C_FIELD(manager2,s32*,8))busy2=1;if(busy2)break;
fn_801A5B18(M2C_FIELD(arg0->f48,void**,8),21,0,0,2,0.0f);
arg0->f70++;
state6:
case 6:
arg0->f70=6;
actorDead=M2C_FIELD(arg0->f48,void**,8);
if(!(M2C_FIELD(actorDead,u32*,4)&0x08000000))break;
deadOther=M2C_FIELD(arg0->f48,void**,4);
if(deadOther&&M2C_FIELD(deadOther,s32*,0x48)==0&&M2C_FIELD(actorDead,s32*,0x48)==1&&M2C_FIELD(lbl_8056FF68,s32*,0x3C)==5){
selected=(u8*)fn_8019F630((u8*)lbl_8056FFBC+0x64,0);
id=fn_801A23B4(M2C_FIELD(M2C_FIELD(arg0->f48,void**,4),s32*,0x94),M2C_FIELD(selected,s32*,0x94));
stageDead=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(id>=0&&M2C_FIELD(arg0->f48,s32*,0x2F5C)){
M2C_FIELD(arg0->f48,s32*,0x2F60)=1;
amount=M2C_FIELD(stageDead,s32*,0x18C);fn_800A6B68(&a,1,id);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){released=a.obj;if(released&&--M2C_FIELD(released,s32*,8)==0)fn_8037D0E8(released,0);}
b.obj=0;b.value.i=amount+value;b.type=0;fn_800A6BDC(1,id,&b);
if(&b.obj!=0){released=b.obj;if(released&&--M2C_FIELD(released,s32*,8)==0)fn_8037D0E8(released,0);}
}}
fn_801C4BD0(arg0,M2C_FIELD(M2C_FIELD(arg0->f48,void**,8),s32*,0x90));arg0->f70=7;break;
case 7:
busy=0;manager=lbl_8056FFBC;if(M2C_FIELD(manager,s32*,4)||M2C_FIELD(manager,s32*,8))busy=1;if(busy)break;
arg0->f70=1;break;
case 8:
busy2=0;manager2=lbl_8056FFBC;if(M2C_FIELD(manager2,s32*,4)||M2C_FIELD(manager2,s32*,8))busy2=1;if(busy2)break;
fn_801C319C(arg0);if(!M2C_FIELD(arg0->f48,void**,4))fn_801C3378(arg0);
other=arg0->f48;remaining=M2C_FIELD(other,u32*,0x1C0);entries=(void**)((u8*)other+0x34);
for(i=0;i<remaining;i++,entries++){entry=*entries;if(entry){M2C_FIELD(entry,s32*,0x4C0)=-1;M2C_FIELD(entry,s32*,0x4C4)=0;}}
arg0->f70=0;M2C_FIELD(arg0->f48,s32*,0x2F5C)=0;M2C_FIELD(arg0->f48,s32*,0x2F60)=0;
lookupId=M2C_FIELD(lbl_8056FF68,s32*,0x284);if(lookupId){other=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,lookupId,0);if(other)fn_801BD2D4(other);}
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x284)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x288)=0;
M2C_FIELD(lbl_8056FFBC,s32*,0x10)=0;
break;
}
}

void fn_801B3A84(void *arg0, s32 arg1);

void fn_801B4074(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_801B69D8(void *arg0);

void fn_801B6AAC(void *arg0);

void fn_801B6AB8(void *arg0);

void fn_801B6AD0(void *arg0);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C0B58(void *arg0);

s32 fn_801C0BD0(void *arg0);

s32 fn_801C113C();

M2C_UNK fn_801C123C(void *arg0);

M2C_UNK fn_800A6B68(void *,s32,s32);

void fn_8016FB80(s32);

void fn_801C3378(void *arg0);

extern "C" void fn_801C4BD0(void *arg0, u32 arg1);

