/* Functions from 0x801A60F4 to 0x801A6BC8, a part of text_801A3E10.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A64EC.h"
#include "cls/S801A67E0.h"
#include "cls/Obj80406490.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801A60F4: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801A60F4_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801A60F4 { S_Actor_SetPosFrom_801A60F4_MEMBERS } S_Actor_SetPosFrom_801A60F4;
/* S_Actor_SetRotFrom_801A60F4: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801A60F4_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801A60F4 { S_Actor_SetRotFrom_801A60F4_MEMBERS } S_Actor_SetRotFrom_801A60F4;
/* S801A60F4: first parameter of fn_801A60F4 */
#define S801A60F4_MEMBERS \
    u8 p0[0x268]; \
    f32 f268; \
    f32 f26C; \
    f32 f270; \
    f32 f274; \
    u8 p278[0x1DC]; \
    u32 f454; \
    u32 f458;
typedef struct S801A60F4 { S801A60F4_MEMBERS } S801A60F4;
/* S801A62EC: first parameter of fn_801A62EC */
#define S801A62EC_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1A8]; \
    void *f240; \
    u8 p244[0x230]; \
    f32 f474; \
    f32 f478; \
    f32 f47C; \
    f32 f480; \
    s32 f484; \
    s32 f488; \
    s32 f48C; \
    s32 f490;
typedef struct S801A62EC { S801A62EC_MEMBERS } S801A62EC;
/* S801A672C: first parameter of fn_801A672C */
#define S801A672C_MEMBERS \
    u8 p0[0xB4]; \
    u32 fB4; \
    u8 pB8[0x164]; \
    s32 f21C; \
    u8 p220[0x29C]; \
    void *f4BC;
typedef struct S801A672C { S801A672C_MEMBERS } S801A672C;
/* S801A6844: first parameter of fn_801A6844 */
#define S801A6844_MEMBERS \
    u8 p0[0xB4]; \
    s32 fB4;
typedef struct S801A6844 { S801A6844_MEMBERS } S801A6844;
/* S801A6850: first parameter of fn_801A6850 */
#define S801A6850_MEMBERS \
    u8 p0[0xB4]; \
    s32 fB4; \
    u8 pB8[0x404]; \
    void *f4BC;
typedef struct S801A6850 { S801A6850_MEMBERS } S801A6850;

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;

/* first declared in a C region of the file this was cut from: keeps C linkage */

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

extern s8 lbl_8056FFD8;
extern s32 lbl_8056FFE0[2];

void *fn_8001787C(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

M2C_UNK fn_80362BB0();

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

typedef struct Pair8 {
    u32 unk0;
    u32 unk4;
} Pair8;

M2C_UNK fn_803ABC60();

s32 *fn_801C116C(void *);

static inline BOOL Game_IsBusy(void) {
    extern void *lbl_8056FFBC;
    BOOL busy = FALSE;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
        busy = TRUE;
    }
    return busy;
}

void fn_8037EEDC(void *, s32, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

s32 fn_8019F8C0(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on

extern "C" s32 fn_801B8264(void *,s32,void *);
extern "C" Ret801C8D28 fn_801C8D28(void *);
extern "C" void fn_8035F194(s32);
extern "C" void fn_8035F18C(s32);
extern "C" s32 fn_8035F1AC(s32,void *,void *,void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801A60F4 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801A60F4 *actor, const void *src) {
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

extern "C" s32 fn_801866F0(void *, s32);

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

s32 fn_80186608(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

#pragma cplusplus on

extern "C" void fn_8019A3D0(void *arg0, s32 arg1);

extern "C" const char lbl_803C2BB0[];


extern "C" M2C_UNK fn_8000ED4C(char *, ...);
extern "C" s32 fn_80142D94(void *, void *, void *, void *, s32, s32, f32);
extern "C" M2C_UNK fn_8016A040(void *, void *, void *);
extern "C" s32 fn_801CC868(s32, s32);
extern "C" f32 fn_8039E128(f32);
extern "C" s32 fn_801A60F4(S801A60F4 *arg0) {
s32 fn_801B8264(void *,s32,void *);
Ret801C8D28 fn_801C8D28(void *);
void fn_8035F194(s32);void fn_8035F18C(s32);
s32 fn_8035F1AC(s32,void *,void *,void *);
extern void *lbl_8056FF88;

Vec4Copy points[2];
s32 hit[5];
u32 count,i,id;
void *entry;
s32 world,result;
BOOL zero;

count=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),u32*,0x44);
if(fn_8019F8C0((u8 *)arg0+0x34)==0x12){
for(i=0;i<count;i++){
entry=(u8 *)M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),void **,0x48)+i*0x9C;
if(arg0->f454==3 && M2C_FIELD(entry,s32*,0x80)==3 && M2C_FIELD(entry,u32*,0x84)==arg0->f458)return (s32)entry;
}
}
world=((s32 (*)(void *,u32))fn_80186608)(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x80):0,M2C_FIELD(arg0,s32*,0x454));
if(!world)return 0;
zero=Actor_IsZero(arg0);
if(zero){
fn_801C8D28(arg0);
points[0].x=arg0->f268;points[0].y=arg0->f26C;points[0].z=arg0->f270;points[0].w=arg0->f274;
points[1].x=points[0].x;points[1].z=points[0].z;points[1].w=points[0].w;points[1].y=points[0].y-1000.0f;
hit[4]=0;hit[0]=0;hit[1]=0;hit[2]=0;hit[3]=0;
fn_8035F194(0);fn_8035F18C(1);
result=fn_8035F1AC(world,(u8 *)fn_801C116C(arg0)+0xD0,points,hit);
}else result=fn_801B8264(arg0,world,(u8 *)fn_801C116C(arg0)+0xD0);
if(!result)return 0;
id=M2C_FIELD(result,u32*,0x2C);
for(i=0;i<count;i++){
entry=(u8 *)M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),void **,0x48)+i*0x9C;
if(M2C_FIELD(entry,u32*,0x80)==arg0->f454 && M2C_FIELD(entry,u32*,0x84)==id)return (s32)entry;
}
return 0;
}

#pragma cplusplus off
void fn_801A6914(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A694C(Obj80406490 *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A6A88(Obj80406490 *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A6B88(Obj80406490 *arg0);
#pragma cplusplus reset

extern "C" void fn_801A6D88(void*);
extern "C" void fn_801A6BC8(void *arg0,s32 arg1);

extern "C" void fn_801A6E38(void *arg0, s32 arg1);

extern "C" void fn_801A6EDC(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801A6F24(void);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A6F84(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A7298(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
M2C_UNK fn_801A738C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A73D8(void);
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
void fn_801A73DC(void *arg0);

#pragma pop

#pragma cplusplus off
M2C_UNK fn_801A77C0(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void * fn_801A7824(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A788C(s32 arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A7894(s32 arg0, s32 arg1);
#pragma cplusplus reset

extern "C" s32 fn_80169A2C(s32, s32, s32);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C();

/* ---- functions from auto/text_801A62EC.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */
#pragma cplusplus off

/* first declared in a C region of the file this was cut from: keeps C linkage */

static void fn_80197728(void *arg0) {

    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    ((M2C_UNK (*)(s32, M2C_UNK))fn_801B3A84)(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}


#pragma push
#pragma opt_common_subs off
s32 fn_801A62EC(void *__restrict arg0, void *__restrict arg1) {
    extern void *lbl_8056FF88;
    
    extern const char lbl_803C2EF8[];
    f32 pos[4];
    void *model;
    void *entry;
    s32 id;
    void *mgr;
    void *list;
    u32 idx;
    void *tbl;
    f32 y, z, w;
    s32 flag;
    u32 d, c, b, a;

    id = M2C_FIELD(arg1, s32 *, 0x84);
    if (M2C_FIELD(lbl_8056FFBC, void **, 0x50) != NULL) {
        entry = (u8 *) M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), void **, 0x20) + id * 0x17C;
    } else {
        entry = NULL;
    }
    if (lbl_8056FF88 != NULL) {
        list = M2C_FIELD(lbl_8056FF88, void **, 0x80);
    } else {
        list = NULL;
    }
    {void *obj = (void *) fn_801866F0(list, id);
    if (obj == NULL) {
        return 0;
    }
    z = M2C_FIELD(arg1, f32 *, 8) + fn_8039E128(40.0f) - 20.0f;
    y = M2C_FIELD(arg1, f32 *, 4) + fn_8039E128(40.0f) - 20.0f;
    pos[0] = M2C_FIELD(arg1, f32 *, 0) + fn_8039E128(40.0f) - 20.0f;
    pos[1] = y;
    pos[2] = z;
    pos[3] = 1.0f;
    mgr = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
    tbl = M2C_FIELD(mgr, void **, 0x38);
    flag = M2C_FIELD(entry, s32 *, 0);
    idx = M2C_FIELD((u8 *) ((S801A62EC *)arg0)->f240 + (flag != 0) * 4, u32 *, 8);
    if (tbl == NULL || idx >= M2C_FIELD(mgr, u32 *, 0x3C)) {
        model = NULL;
    } else {
        model = ((void **) tbl)[idx];
    }
    if (fn_80142D94(obj, pos, (u8 *) model + 0x294, pos, 0,
                    fn_801CC868(flag != 0, ((S801A62EC *)arg0)->f94),
                    1.10000002f) == 0) {
        fn_8000ED4C((char *) lbl_803C2EF8);
        return 0;
    }
    ((S801A62EC *)arg0)->f474 = pos[0];
    a = M2C_FIELD(arg1, s32 *, 0x30);
    ((S801A62EC *)arg0)->f478 = pos[1];
    b = M2C_FIELD(arg1, s32 *, 0x34);
    ((S801A62EC *)arg0)->f47C = pos[2];
    c = M2C_FIELD(arg1, s32 *, 0x38);
    w = pos[3];
    d = M2C_FIELD(arg1, s32 *, 0x3C);
    ((S801A62EC *)arg0)->f480 = w;
    ((S801A62EC *)arg0)->f484 = a;
    ((S801A62EC *)arg0)->f488 = b;
    ((S801A62EC *)arg0)->f48C = c;
    ((S801A62EC *)arg0)->f490 = d;
    fn_8016A040(entry, (u8 *) arg0 + 0x484, pos);
    return 1;
}
}
#pragma pop

s32 fn_801A64EC(Arg801A64EC arg0, s32 arg1) {
s32 fn_80169A2C(s32,s32,s32);
u32 id;
u32 count;
void **cursor;
u32 others;
u32 i;
void *child;
s32 row;
u32 value;
s32 j, col;
void *p;
s32 category;
if (isUnset(((S801A64EC *)arg0)->f94) && ((S801A64EC *)arg0)->f94!=7) {
category=0;
switch(arg1) {
case 0: case 1: category=2;break;
case 2: category=3;break;
case 3: category=4;break;
case 4: category=5;break;
case 5: category=6;break;
}
p=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,category,0);
if(p) {
id=((S801A64EC *)arg0)->f454;
if(id==M2C_FIELD(p,u32*,0x454)) {
others=0;
count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
cursor=(void**)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<count;cursor++,i++) {
child=*cursor;
if(isUnset(M2C_FIELD(child,s32*,0x94)) && M2C_FIELD(child,s32*,0x94)!=7 && id!=M2C_FIELD(child,u32*,0x454) && !(M2C_FIELD(child,u32*,0xAC)&5)) others++;
}
if(others) {
if(others<=2) row=0;
else if(others<=4) row=1;
else row=2;
if(category==((S801A64EC *)arg0)->f94) {
value=0;
for(j=1;j<7;j++) if(j!=((S801A64EC *)arg0)->f94) value+=fn_80169A2C(M2C_FIELD(lbl_8056FFBC,s32*,0x50),((S801A64EC *)arg0)->f94,j);
value/=5;
} else value=fn_80169A2C(M2C_FIELD(lbl_8056FFBC,s32*,0x50),((S801A64EC *)arg0)->f94,category);
if(value<=1) col=0; else if(value<=3) col=1; else col=2;
return (s32)&((Pair8 (*)[9])((u8*)M2C_FIELD(lbl_8056FFBC,void**,0x50)+0x7B8))[arg1][row*3+col];
}
}
}
}
if(!lbl_8056FFD8) { lbl_8056FFE0[0]=0;lbl_8056FFE0[1]=1;lbl_8056FFD8=1; }
return (s32)lbl_8056FFE0;
}

s32 fn_801A672C(S801A672C *arg0) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_801CD344(Arg801CD344, s32);
    extern const char lbl_803C2EF8[];
    s32 temp_r31;
    void *var_r3;
    if (arg0->fB4 & 8) return 1;
    arg0->fB4 = M2C_FIELD(arg0, volatile u32 *, 0xB4) | 8;
    temp_r31 = fn_801CD344((Arg801CD344)arg0->f21C, 8);
    var_r3 = fn_8001787C(0x58);
    if (var_r3 != NULL) var_r3 = fn_801CC8E8(var_r3, arg0, lbl_803C2EF8 + 0x27, temp_r31);
    arg0->f4BC = var_r3;
    if (var_r3 == NULL) return 0;
    fn_801CCE20(arg0->f4BC, fn_800116AC(), 0);
    return 1;
}
#pragma cplusplus on
extern "C" void fn_801A67E0(S801A67E0 *arg0) {
    ActorVt *obj;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 8) {
        obj = M2C_FIELD(arg0, ActorVt **, 0x4BC);
        if (obj != NULL) {
            obj->v11();
            arg0->f4BC = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0xB4) &= ~8;
    }
}
#pragma cplusplus reset

s32 fn_801A6844(S801A6844 *arg0) {
    return arg0->fB4 & 8;
}

s32 fn_801A6850(S801A6850 *arg0) {
    void *temp_r3;

    if (!(arg0->fB4 & 8)) {
        return 0;
    }
    temp_r3 = arg0->f4BC;
    if (temp_r3 != NULL) {
        return ((u32) M2C_FIELD(temp_r3, u32 *, 4) >> 0x1FU) ^ 1;
    }
    return 0;
}

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406490[20] = {
    0, 0, &fn_801A7824, &fn_803ABC60,
    &fn_803ABC64, &fn_801A694C, &fn_803ABC6C, &fn_803ABC70,
    &fn_801A6A88, &fn_801A6B88, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A6914, 0, 0,
    &fn_801A788C, &fn_8019A3D0, &fn_801A7894, &fn_801A6EDC
};  /* 0x80406490 size 0x50 */

void *fn_801A6888(Obj80406490 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void fn_8037EEDC(void *, s32, s32);

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_80406490;
    arg0->f34 = lbl_80406490 + 14;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    fn_8037EEDC((u8 *) arg0 + 0x5C, 0, 0xC);
    fn_8037EEDC((u8 *) arg0 + 0x68, 0, 0xC);
    return arg0;
}

void fn_801A6914(void *arg0) {
    void fn_801A6D88(void *);
    fn_801A6D88(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_801A694C(Obj80406490 *arg0) {
    void fn_801A6BC8(void *, s32);
    void fn_801A6D88(void *);
    void fn_801A6E38(void *, s32);
    s32 fn_801A6F24();
    void fn_801A6F84(void *);
    void fn_801A73D8();
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *obj;
    u32 r;

    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (obj == NULL) {
        fn_801A6D88(arg0);
        return;
    }
    if (M2C_FIELD(obj, s32 *, 0x3B4) != 1) {
        return;
    }
    if (Actor_v39(obj) == 0) {
        if (arg0->f4C != 0) {
            fn_801A6D88(arg0);
        }
        return;
    }
    r = fn_801A6F24(arg0);
    if (arg0->f4C == 0) {
        fn_801A6BC8(arg0, r);
    } else if (r != (arg0->f50 == 0)) {
        fn_801A6E38(arg0, r);
    }
    if (arg0->f4C == 0) {
        return;
    }
    if (arg0->f54 == 0) {
        void *p;
        s32 c;
        s32 v;
        if (lbl_8056FF88 != NULL) {
            p = M2C_FIELD(lbl_8056FF88, void **, 0x80);
        } else {
            p = NULL;
        }
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0x4C) |= 4;
            c = fn_801A6F24(arg0);
            v = 5;
            if (c) {
                v = 4;
            }
            M2C_FIELD(p, s32 *, 0x64) = v;
        }
        fn_801A6F84(arg0);
    } else {
        fn_801A73D8(arg0);
    }
}

void fn_801A6A88(Obj80406490 *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    void fn_801A7298(void *);
    void fn_801A73DC(void *);
    void *temp_r31;
    void *mgr;
    u64 saved;

    mgr = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (mgr == NULL) {
        return;
    }
    if (Game_IsBusy() || M2C_FIELD(lbl_8056FFBC, void **, 4) != NULL) {
        return;
    }
    temp_r31 = (void *) lbl_805709A0;
    saved = M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42);
    fn_80362BB0(temp_r31);
    M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1B58;
    if (M2C_FIELD(mgr, s32 *, 0x3B4) == 1 && arg0->f4C != 0) {
        if (arg0->f54 == 0) {
            fn_801A7298(arg0);
        } else {
            fn_801A73DC(arg0);
        }
    }
    {
        void *gfx = (void *) lbl_805709A0;
        fn_80362BB0(gfx);
        M2C_FIELD(M2C_FIELD(gfx, void **, 0x120), u16 *, 0x42) = saved & 0xFFFF;
    }
}

void fn_801A6B88(Obj80406490 *arg0) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_801A738C(void *);
    M2C_UNK fn_801A77C0(void *);
    void *temp;

    temp = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp != NULL && M2C_FIELD(temp, s32 *, 0x3B4) == 1 && arg0->f4C != 0) {
        if (arg0->f54 == 0) {
            fn_801A738C(arg0);
        } else {
            fn_801A77C0(arg0);
        }
    }
}

const char lbl_803C2EF8[56] = 
    "[Error][SLG][Unit] Fail in AreaMove().\0"
    "def+SLG/UNIT\0\0\0\0";

s8 lbl_8056FFD8 = 0;
s32 lbl_8056FFE0[2] = {0};
