/* Functions from 0x80195D74 to 0x801963BC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80195D74: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_80195D74_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80195D74 { S_Actor_SetPosFrom_80195D74_MEMBERS } S_Actor_SetPosFrom_80195D74;
/* S_Actor_SetRotFrom_80195D74: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_80195D74_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_80195D74 { S_Actor_SetRotFrom_80195D74_MEMBERS } S_Actor_SetRotFrom_80195D74;
/* S_Actor_SubResource_80195D74: first parameter of Actor_SubResource */
#define S_Actor_SubResource_80195D74_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_Actor_SubResource_80195D74 { S_Actor_SubResource_80195D74_MEMBERS } S_Actor_SubResource_80195D74;
/* S_fn_80197728_80195D74: first parameter of fn_80197728 */
#define S_fn_80197728_80195D74_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80195D74 { S_fn_80197728_80195D74_MEMBERS } S_fn_80197728_80195D74;

void fn_801B3040(void *, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B2D10(void *, s32);

static inline void *Actor_SubResource(S_Actor_SubResource_80195D74 *p, s32 id) {
    void *table;
    void *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = p->f21C;
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 4);
        } else result = NULL;
    }
    return result;
}

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

#pragma cplusplus on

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_80195D74 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_80195D74 *actor, const void *src) {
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

void fn_801BE33C();

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_801BE204();

#pragma push
#pragma global_optimizer off
extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_801258A8(s32);
void fn_8019623C(void);
void fn_80196240(Obj80405B10 *arg0);
void fn_801962B4(Obj80405B10 *arg0);
void fn_80196304(void *arg0);
void fn_80196388(void *arg0);
void fn_801963B4(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405B10[22] = {
    0, 0, &fn_801258A8, &fn_801962B4,
    &fn_803ABC64, &fn_80196304, &fn_803ABC6C, &fn_80196388,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019623C, 0, 0,
    &fn_801963B4, &fn_8019A3D0, &fn_800F0240, &fn_80196240,
    &fn_800F02DC, 0
};  /* 0x80405B10 size 0x58 */

void *fn_80195D74(Obj80405B10 *arg0,s32 arg1,s32 arg2,s32 arg3,u32 arg4) {
void fn_8037E2BC(void*); void fn_8037E458(void*,void*,u32);
void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
f32 fn_8039DF18(f32); void fn_801CBC9C(void*,const void*);
void *fn_801B3700(void*,void*,s32,s32); void fn_801B3040(void*,s32,s32);

extern const f32 lbl_80573470;
extern const f32 lbl_80573474;
extern const f32 lbl_80573478;
extern const f32 lbl_8057347C;
extern const f32 lbl_80573480;
u8 points[4][0x58];
struct V4 delta;
f32 extra,y,scale;
void *target;
void *actor,*effect,*resource;
fn_801BE204(arg0,arg1,arg2,arg3,arg4);
arg0->f10=lbl_80405B10;
arg0->f34=&lbl_80405B10[14];
fn_8037E2BC((u8*)arg0+0x60);
M2C_FIELD(arg0,u32*,0)=0x504D554A;
if(arg4==0)goto type0;
if(arg4==1u)goto type1;
goto typeDone;
type0:arg0->f8C=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x1C4);goto typeDone;
type1:arg0->f8C=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x1C8);
typeDone:
target=lbl_8056FFBC;
delta=V4_Sub((struct V4*)((u8*)target+0x74),(u8*)arg0->f4C+0xBC);
actor=arg0->f4C;
fn_8037ED84(points[0],lbl_80573470,M2C_FIELD(actor,f32*,0xBC),M2C_FIELD(actor,f32*,0xC0),M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
scale=lbl_80573474;
if(arg4==0){
y=delta.y;
extra=y>=lbl_80573470?lbl_80573470:lbl_80573478*fn_8039DF18(y);
fn_8037ED84(points[1],arg0->f8C*scale,delta.x*scale+M2C_FIELD(actor,f32*,0xBC),(delta.y*scale+M2C_FIELD(actor,f32*,0xC0))+(y=extra),delta.z*scale+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
y=delta.y;extra=lbl_80573470;scale=lbl_8057347C;
if(y>=extra)extra=lbl_80573478*fn_8039DF18(y);
fn_8037ED84(points[2],arg0->f8C*scale,delta.x*scale+M2C_FIELD(actor,f32*,0xBC),(delta.y*scale+M2C_FIELD(actor,f32*,0xC0))+(y=extra),delta.z*scale+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
}else{
fn_8037ED84(points[1],arg0->f8C*scale,delta.x*scale+M2C_FIELD(actor,f32*,0xBC),lbl_80573480+M2C_FIELD(actor,f32*,0xC0),delta.z*scale+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
fn_8037ED84(points[2],arg0->f8C*lbl_8057347C,delta.x*lbl_8057347C+M2C_FIELD(actor,f32*,0xBC),lbl_80573480+M2C_FIELD(actor,f32*,0xC0),delta.z*lbl_8057347C+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
}
target=lbl_8056FFBC;
fn_8037ED84(points[3],arg0->f8C,M2C_FIELD(target,f32*,0x74),M2C_FIELD(target,f32*,0x78),M2C_FIELD(target,f32*,0x7C),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
fn_8037E458((u8*)arg0+0x60,points,4);
fn_801CBC9C(arg0->f4C,(u8*)lbl_8056FFBC+0x74);
Actor_fn_801B3A84(arg0->f4C,12);
Actor_fn_801B3A84(arg0->f4C,10);
effect=0;
if(M2C_FIELD(lbl_8056FFBC,f32*,0x78)>=M2C_FIELD(actor,f32*,0xC0)){
resource=Actor_SubResource(arg0->f4C,14);
if(resource)effect=fn_801B3700(arg0->f4C,resource,12,0);
}else{
resource=Actor_SubResource(arg0->f4C,15);
if(resource)effect=fn_801B3700(arg0->f4C,resource,12,0);
}
if(effect)fn_801B3040(effect,M2C_FIELD(arg0->f4C,s32*,0x90),-1);
if(!(arg0->f48&0x11)){
if(delta.y>=lbl_80573470)Actor_v44(arg0->f4C,4,1,-1);
else Actor_v44(arg0->f4C,5,1,-1);
}
return arg0;
}
#pragma pop

void fn_8019623C(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

void fn_80196240(Obj80405B10 *arg0) {
    M2C_UNK fn_801B43D8(void *, s32);
    extern void *lbl_8056FFBC;
    void *dst;
    void *src;

    fn_801B43D8(arg0->f4C, 0xD2);
    src = lbl_8056FFBC;
    dst = arg0->f4C;
    M2C_FIELD(dst, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0x74);
    M2C_FIELD(dst, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 0x78);
    M2C_FIELD(dst, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 0x7C);
    M2C_FIELD(dst, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0x80);
    M2C_FIELD(dst, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(dst, s32 *, 0xB0) |= 0x40;
}

void fn_801962B4(Obj80405B10 *arg0) {
    void fn_801BFC14(s32);
    M2C_UNK fn_803ABC60();
    fn_803ABC60();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && (arg0->f5C > arg0->f8C)) {
        fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_80196304(void *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_8037EAF8(void *, f32 *, f32);
    f32 sp8[4];
    void *dst;

    fn_803ABC68();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3)) {
        fn_8037EAF8((u8 *) arg0 + 0x60, sp8, M2C_FIELD(arg0, f32 *, 0x5C));
        dst = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(dst, f32 *, 0xBC) = sp8[0];
        M2C_FIELD(dst, f32 *, 0xC0) = sp8[1];
        M2C_FIELD(dst, f32 *, 0xC4) = sp8[2];
        M2C_FIELD(dst, f32 *, 0xC8) = sp8[3];
        M2C_FIELD(dst, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(dst, s32 *, 0xB0) |= 0x40;
    }
}

void fn_80196388(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_801963B4(s32 arg0) {
    M2C_UNK fn_801258A8(s32);
    fn_801258A8(arg0 - 0x34);
}

static void fn_80197728(S_fn_80197728_80195D74 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

const char lbl_803C2BB0[];

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

void fn_801CBC9C(void *arg0, const void *arg1);

const f32 lbl_80573470 = 0.0f;  /* 0x80573470 */
const f32 lbl_80573474 = 0.333333343f;  /* 0x80573474 */
const f32 lbl_80573478 = 0.5f;  /* 0x80573478 */
const f32 lbl_8057347C = 0.666666687f;  /* 0x8057347C */
const f32 lbl_80573480 = 50.0f;  /* 0x80573480 (+4 pad) */
