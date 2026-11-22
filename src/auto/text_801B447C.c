/* Functions from 0x801B447C to 0x801B5E54, a part of text_801B3688.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801B447C.h"
/* structs of this unit (struct conversion, hgen) */
/* T801B447C_arg1: object behind fn_801B447C:arg1, fn_801B46F8:arg1 (inferred from its accesses, s51) */
#define T801B447C_arg1_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    u32 fEC; \
    u32 fF0; \
    u32 fF4; \
    u32 fF8; \
    u8 pFC[0x168]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    u32 f454; \
    u8 p458[0x4]; \
    s32 f45C;
typedef struct T801B447C_arg1 { T801B447C_arg1_MEMBERS } T801B447C_arg1;
/* T801B447C_other: object behind fn_801B447C:other (inferred from its accesses, s51) */
#define T801B447C_other_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x34]; \
    void *f8C; \
    u8 p90[0x3C4]; \
    u32 f454;
typedef struct T801B447C_other { T801B447C_other_MEMBERS } T801B447C_other;
/* T801B4C0C_arg0: object behind fn_801B4C0C:arg0 (inferred from its accesses, s51) */
#define T801B4C0C_arg0_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    s16 f50; \
    s16 f52; \
    s16 f54; \
    s16 f56; \
    s16 f58; \
    s16 f5A; \
    s16 f5C; \
    s16 f5E; \
    s16 f60; \
    s16 f62; \
    s16 f64; \
    s16 f66; \
    s16 f68; \
    s16 f6A; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x208]; \
    s16 f278; \
    s16 f27A; \
    s16 f27C; \
    u8 p27E[0x5E]; \
    f32 f2DC; \
    f32 f2E0; \
    f32 f2E4; \
    f32 f2E8; \
    f32 f2EC; \
    f32 f2F0; \
    f32 f2F4; \
    f32 f2F8; \
    f32 f2FC; \
    f32 f300; \
    f32 f304; \
    f32 f308; \
    f32 f30C; \
    f32 f310; \
    f32 f314; \
    f32 f318; \
    f32 f31C; \
    f32 f320; \
    f32 f324; \
    s32 f328; \
    u8 p32C[0x3C]; \
    f32 f368; \
    f32 f36C; \
    f32 f370; \
    f32 f374; \
    f32 f378; \
    f32 f37C; \
    f32 f380; \
    f32 f384; \
    f32 f388; \
    u8 p38C[0x10]; \
    s32 f39C; \
    s32 f3A0; \
    f32 f3A4; \
    u8 p3A8[0x3DC]; \
    s32 f784; \
    s32 f788; \
    f32 f78C; \
    f32 f790; \
    f32 f794; \
    f32 f798; \
    u8 p79C[0x60]; \
    f32 f7FC; \
    s32 f800;
typedef struct T801B4C0C_arg0 { T801B4C0C_arg0_MEMBERS } T801B4C0C_arg0;
/* TActor_SetPosFrom_src: object behind Actor_SetPosFrom:src (inferred from its accesses, s51) */
#define TActor_SetPosFrom_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct TActor_SetPosFrom_src { TActor_SetPosFrom_src_MEMBERS } TActor_SetPosFrom_src;
/* TActor_SetRotFrom_src: object behind Actor_SetRotFrom:src (inferred from its accesses, s51) */
#define TActor_SetRotFrom_src_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct TActor_SetRotFrom_src { TActor_SetRotFrom_src_MEMBERS } TActor_SetRotFrom_src;
/* S_Actor_SetPosFrom_801B447C: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_801B447C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801B447C { S_Actor_SetPosFrom_801B447C_MEMBERS } S_Actor_SetPosFrom_801B447C;
/* Obj80406AE0: vtable lbl_80406AE0 (auto/text_801B447C.c) */
#define Obj80406AE0_MEMBERS
typedef struct Obj80406AE0 { u8 unused; } Obj80406AE0;

typedef void Ret801C8D28;

typedef struct Obj4C0C { u8 pad[0x14]; s32 hi; s32 lo; } Obj4C0C;
typedef union Word801CE { s64 v; struct { s32 hi, lo; } i; } Word801CE;

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

s32 *fn_801C116C(void *);

void fn_8037EEDC(void *, s32, s32);

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_801B447C *actor, TActor_SetRotFrom_src *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801B447C *actor, TActor_SetPosFrom_src *src) {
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

extern "C" s32 fn_801866F0(void *, s32);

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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_8000D810(void *);

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);

const char lbl_803C2BB0[];

M2C_UNK fn_8000ED4C(char *, ...);
s32 fn_80142D94(void *, void *, void *, void *, s32, s32, f32);
M2C_UNK fn_8016A040(void *, void *, void *);

f32 fn_8039E128(f32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801B447C(S801B447C *arg0,T801B447C_arg1 *arg1,Vec4Copy *out,const Vec4Copy *pos){
s32 fn_801C113C(void*);s32 fn_801CB5FC(void*,s32,void*,s32,s32,s32);f32 fn_80377728(void*,void*);
extern void *lbl_8056FF88;
Vec4Copy proposed,saved;f32 w,z,y,x,radius1,radius0;u32 d,c,b,a;void *obj,*mgr,*table,*model,*other;void **list;u32 index,i;s32 result;
a=((u32*)pos)[0];b=((u32*)pos)[1];c=((u32*)pos)[2];d=((u32*)pos)[3];
((u32*)&proposed)[0]=a;((u32*)&proposed)[1]=b;((u32*)&proposed)[2]=c;((u32*)&proposed)[3]=d;
if(!fn_801CB5FC(arg0,arg1->f454,&proposed,0,0,0))return 0;
if(lbl_8056FF88)mgr=M2C_FIELD(lbl_8056FF88,void**,0x80);else mgr=0;
obj=(void*)fn_801866F0(mgr,arg1->f454);
if(obj){
saved=M2C_FIELD(arg0,Vec4Copy*,0xBC);
x=pos->x;y=pos->y;z=pos->z;w=pos->w;
arg0->fBC=x;arg0->fC0=y;arg0->fC4=z;arg0->fC8=w;
arg0->fA4|=0x02000000;arg0->fB0|=0x40;
fn_801C8D28(arg0);
index=fn_801C113C(arg1);
table=M2C_FIELD(lbl_8056FFBC,void**,0x64);
index=M2C_FIELD((u8*)arg0->f240+index*4,u32*,8);
model=M2C_FIELD(table,void**,0x38);
if(!model||index>=M2C_FIELD(table,u32*,0x3C))model=0;else model=((void**)model)[index];
result=fn_80142D94(obj,&proposed,(u8*)model+0x294,(void*)pos,0,arg1->f45C,1.10000002f);
x=saved.x;y=saved.y;z=saved.z;w=saved.w;
arg0->fBC=x;arg0->fC0=y;arg0->fC4=z;arg0->fC8=w;
arg0->fA4|=0x02000000;arg0->fB0|=0x40;
fn_801C8D28(arg0);if(!result)return 0;
}
out->x=proposed.x;out->y=proposed.y;out->z=proposed.z;out->w=proposed.w;
list=(void**)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);list++,i++){
other=*list;
if(other!=arg0&&((T801B447C_other *)other)->f454==arg0->f454&&
(M2C_FIELD(((T801B447C_other *)other)->f8C,void**,4)==other||(((T801B447C_other *)other)->f54&2))){
x=fn_80377728(out,(u8*)other+0xCC);radius1=arg1->f264;radius0=arg0->f264;if(x<=radius0+radius1)return 0;
}}
return 1;
}

s32 fn_801B46F8(S801B447C *arg0, T801B447C_arg1 *arg1) {

extern char lbl_803C3488[];
extern s32 lbl_8056FF68;
f32 fn_80381588(u32);
Vec4Copy trial, out, pos;
f32 jitterY,jitterZ,step,scale, radius;
u32 old, i;
void *entry;
old=M2C_FIELD(lbl_8056FF68,u32*,8);
if(old!=arg1->f454)fn_8019C7D0(lbl_8056FF88,arg1->f454,0);
pos.x=arg1->fBC;pos.y=arg1->fC0;pos.z=arg1->fC4;pos.w=arg1->fC8;
jitterZ=pos.z+((f32(*)(f32))fn_8039E128)(40.0f)-20.0f;
jitterY=pos.y+((f32(*)(f32))fn_8039E128)(40.0f)-20.0f;
pos.x=pos.x+((f32(*)(f32))fn_8039E128)(40.0f)-20.0f;
pos.y=jitterY; pos.z=jitterZ; pos.w=1.0f;
radius=arg0->f264;
step=3.0f*radius;
for(i=1;i<6;i++){
scale=fn_80381588(i);
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.x=trial.x-step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.x=trial.x+step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.z=trial.z-step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.z=trial.z+step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
}
if(old!=arg1->f454)fn_8019C7D0(lbl_8056FF88,old,0);
fn_8000ED4C(lbl_803C3488);return 0;
found:
arg0->f474=out.x;arg0->f478=out.y;arg0->f47C=out.z;arg0->f480=out.w;
entry=fn_801C116C(arg1);
arg0->f484=arg1->fEC;
arg0->f488=arg1->fF0;
arg0->f48C=arg1->fF4;
arg0->f490=arg1->fF8;
((void(*)(void*,void*,void*))fn_8016A040)(entry,(u8*)arg0+0x484,&out);
if(old!=arg1->f454)fn_8019C7D0(lbl_8056FF88,old,0);
return 1;
}

#pragma global_optimizer reset
#pragma push
#pragma cplusplus on
#include "Actor801CD6E4.h"

struct Owner801B49EC : Base801CD6E4 {
    Pair801CD6E4 pairs[10];
    Owner801B49EC();
    virtual void v00();
};
/* fn_801B49EC (ldscript.tpl alias) */
Owner801B49EC::Owner801B49EC() {
    fn_8037EEDC((u8 *)this + 0x98, 0, 0xF0);
    fn_8037EEDC((u8 *)this + 0x188, 0, 0xF0);
}
#pragma pop

void *fn_801B4B28(void *arg0, s32 arg1) {
    M2C_UNK fn_801CD74C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_801B4B80(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_801B4C0C(Obj4C0C *, void *);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern char lbl_803C34B8[];
    u8 sp8[0x10];

    fn_803AD26C(sp8);
    fn_803AD27C(sp8, arg1);
    if (fn_803AD31C(sp8, arg1) != 0 && fn_801B4C0C((Obj4C0C *)arg0, sp8) != 0) {
        return 1;
    }
    fn_8000ED4C(lbl_803C34B8);
    return 0;
}

u64 fn_803AD5E0(s32, s32);
static inline void Seek801B4C0C(Obj4C0C *obj, s32 src) {
    Word801CE w;
    w.v = fn_803AD5E0(src, 0); obj->hi = w.i.hi; obj->lo = w.i.lo;
}

s32 fn_801CD99C(void *);
f32 fn_801CD9C0(void *);
void fn_801CD9E8(void *, f32 *);
void fn_801CDA38(void *, f32 *);
void fn_801CDB44(void *, f32 *);
void fn_801CDB94(void *, f32 *);
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_801B4C0C(Obj4C0C * object, void *arg1);

s32 fn_801B4C0C(Obj4C0C * object, void *arg1) {
    s32 t1;
    s32 t0;
    s32 t3;
    s32 shift;
    s32 i;
    s32 j;
    s32 old;
    s32 t2;
    u8 *p;
    u8 *arg0 = (u8 *)object;
    s32 fn_801CD99C(void *);
    f32 fn_801CD9C0(void *);
    void fn_801CD9E8(void *, f32 *);
    void fn_801CDA38(void *, f32 *);
    void fn_801CDB44(void *, f32 *);
    void fn_801CDB94(void *, f32 *);
    extern char lbl_803C34B8[];

    Seek801B4C0C(object, (s32)arg1);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f1C = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f20 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f24 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f28 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f784 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f788 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f800 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f78C = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f790 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f794 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f798 = fn_801CD9C0(arg0);
    fn_801CDA38(arg0, (f32 *)(arg0 + 0x79C));
    ((T801B4C0C_arg0 *)arg0)->f7FC = fn_801CD9C0(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f64 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f66 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f68 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f6A = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f6C = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f6E = fn_801CD99C(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f2F0 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f2F4 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f2F8 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f2FC = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f300 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f304 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f308 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f30C = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f310 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f314 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f318 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f31C = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f320 = fn_801CD9C0(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f50 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f52 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f54 = fn_801CD99C(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f56 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f58 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f5A = fn_801CD99C(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f5C = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f5E = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f60 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f62 = fn_801CD99C(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f380 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f384 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f388 = fn_801CD9C0(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    fn_801CD9E8(arg0, (f32 *)(arg0 + 0x38C));
    ((T801B4C0C_arg0 *)arg0)->f39C = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f3A0 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f3A4 = fn_801CD9C0(arg0);
    p = arg0;
    i = 0;
    do {
        M2C_FIELD(p, f32 *, 0x3A8) = fn_801CD9C0(arg0);
        i += 1;
        p += 4;
    } while (i < 2);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f2C = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f30 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f34 = fn_801CD99C(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f38 = 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 2 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 4 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 8 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x10 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x20 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x40 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x80 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x100 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x200 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x400 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x800 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x1000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x2000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x4000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x8000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x10000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x20000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x40000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x80000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x100000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f38 |= fn_801CD99C(arg0) != 0 ? 0x200000 : 0;
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f3C = 0;
    ((T801B4C0C_arg0 *)arg0)->f3C |= fn_801CD99C(arg0) != 0;
    ((T801B4C0C_arg0 *)arg0)->f3C |= fn_801CD99C(arg0) != 0 ? 2 : 0;
    ((T801B4C0C_arg0 *)arg0)->f3C |= fn_801CD99C(arg0) != 0 ? 4 : 0;
    ((T801B4C0C_arg0 *)arg0)->f3C |= fn_801CD99C(arg0) != 0 ? 8 : 0;
    ((T801B4C0C_arg0 *)arg0)->f3C |= fn_801CD99C(arg0) != 0 ? 0x10 : 0;
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f40 = 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 2 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 4 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 8 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x10 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x20 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x40 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x80 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x100 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x200 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x400 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x800 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x1000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x2000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x4000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x8000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x10000 : 0;
    ((T801B4C0C_arg0 *)arg0)->f40 |= fn_801CD99C(arg0) != 0 ? 0x20000 : 0;
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f44 = 0;
    ((T801B4C0C_arg0 *)arg0)->f44 |= fn_801CD99C(arg0) != 0;
    ((T801B4C0C_arg0 *)arg0)->f44 |= fn_801CD99C(arg0) != 0 ? 2 : 0;
    ((T801B4C0C_arg0 *)arg0)->f44 |= fn_801CD99C(arg0) != 0 ? 4 : 0;
    ((T801B4C0C_arg0 *)arg0)->f44 |= fn_801CD99C(arg0) != 0 ? 8 : 0;
    ((T801B4C0C_arg0 *)arg0)->f44 |= fn_801CD99C(arg0) != 0 ? 0x10 : 0;
    ((T801B4C0C_arg0 *)arg0)->f44 |= fn_801CD99C(arg0) != 0 ? 0x20 : 0;
    ((T801B4C0C_arg0 *)arg0)->f44 |= fn_801CD99C(arg0) != 0 ? 0x40 : 0;
    ((T801B4C0C_arg0 *)arg0)->f44 |= fn_801CD99C(arg0) != 0 ? 0x80 : 0;
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f4C = 0;
    i = 0;
    shift = 0;
    do {
        t0 = fn_801CD99C(arg0) != 0;
        t1 = fn_801CD99C(arg0);
        t0 = t0 | (t1 != 0 ? 2 : 0);
        t2 = fn_801CD99C(arg0);
        t0 = t0 | (t2 != 0 ? 4 : 0);
        t3 = fn_801CD99C(arg0);
        i += 1;
        old = ((T801B4C0C_arg0 *)arg0)->f4C;
        t0 = t0 | (t3 != 0 ? 8 : 0);
        ((T801B4C0C_arg0 *)arg0)->f4C |= (old & ~(0xF << shift)) | ((t0 & 0xF) << shift);
        shift += 4;
    } while (i < 6);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    fn_801CD9E8(arg0, (f32 *)(arg0 + 0x88));
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0;
    i = 0;
    do {
        M2C_FIELD(p, s32 *, 0x70) = fn_801CD99C(arg0);
        i += 1;
        p += 4;
    } while (i < 6);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0 + 0x98;
    i = 0;
    do {
        fn_801CDA38(arg0, (f32 *)(p));
        i += 1;
        p += 0x10;
    } while (i < 0xF);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0 + 0x188;
    i = 0;
    do {
        fn_801CDA38(arg0, (f32 *)(p));
        i += 1;
        p += 0x10;
    } while (i < 0xF);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    fn_801CDB94(arg0, (f32 *)(arg0 + 0x294));
    fn_801CDB44(arg0, (f32 *)(arg0 + 0x280));
    fn_801CDB94(arg0, (f32 *)(arg0 + 0x2B8));
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f2DC = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f2E0 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f2E4 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f2E8 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f2EC = fn_801CD9C0(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f324 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f328 = fn_801CD99C(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0;
    i = 0;
    do {
        M2C_FIELD(p, f32 *, 0x32C) = fn_801CD9C0(arg0);
        i += 1;
        p += 4;
    } while (i < 5);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    j = 0;
    do {
        M2C_FIELD(arg0 + j, u8 *, 0x340) = fn_801CD99C(arg0);
        j += 1;
    } while (j < 5);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    fn_801CDA38(arg0, (f32 *)(arg0 + 0x348));
    fn_801CDA38(arg0, (f32 *)(arg0 + 0x358));
    ((T801B4C0C_arg0 *)arg0)->f368 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f36C = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f370 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f374 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f378 = fn_801CD9C0(arg0);
    ((T801B4C0C_arg0 *)arg0)->f37C = fn_801CD9C0(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    ((T801B4C0C_arg0 *)arg0)->f278 = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f27A = fn_801CD99C(arg0);
    ((T801B4C0C_arg0 *)arg0)->f27C = fn_801CD99C(arg0);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0 + 0x554;
    i = 0;
    do {
        Seek801B4C0C(object, (s32)(arg0 + 0x14));
        M2C_FIELD(p, s32 *, 0x0) = fn_801CD99C(arg0);
        M2C_FIELD(p, f32 *, 0x4) = fn_801CD9C0(arg0);
        i += 1;
        p += 8;
    } while (i < 0x17);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0 + 0x6D4;
    i = 0;
    do {
        M2C_FIELD(p, s32 *, 0x0) = fn_801CD99C(arg0);
        M2C_FIELD(p, f32 *, 0x4) = fn_801CD9C0(arg0);
        i += 1;
        p += 8;
    } while (i < 6);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0 + 0x704;
    i = 0;
    do {
        M2C_FIELD(p, s32 *, 0x0) = fn_801CD99C(arg0);
        M2C_FIELD(p, f32 *, 0x4) = fn_801CD9C0(arg0);
        i += 1;
        p += 8;
    } while (i < 6);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0 + 0x3B0;
    i = 0;
    do {
        Seek801B4C0C(object, (s32)(arg0 + 0x14));
        M2C_FIELD(p, s32 *, 0x0) = fn_801CD99C(arg0);
        M2C_FIELD(p, f32 *, 0x4) = fn_801CD9C0(arg0);
        M2C_FIELD(p, s32 *, 0x8) = fn_801CD99C(arg0);
        i += 1;
        p += 0xC;
    } while (i < 0x23);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0 + 0x60C;
    i = 0;
    do {
        Seek801B4C0C(object, (s32)(arg0 + 0x14));
        M2C_FIELD(p, s32 *, 0x0) = fn_801CD99C(arg0);
        M2C_FIELD(p, f32 *, 0x4) = fn_801CD9C0(arg0);
        i += 1;
        p += 8;
    } while (i < 0x19);
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    fn_801CDA38(arg0, (f32 *)(arg0 + 0x734));
    fn_801CDA38(arg0, (f32 *)(arg0 + 0x744));
    fn_801CDA38(arg0, (f32 *)(arg0 + 0x754));
    fn_801CDA38(arg0, (f32 *)(arg0 + 0x764));
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    fn_801CDA38(arg0, (f32 *)(arg0 + 0x774));
    Seek801B4C0C(object, (s32)(arg0 + 0x14));
    p = arg0;
    t0 = 0;
    do {
        M2C_FIELD(p, f32 *, 0x7AC) = fn_801CD9C0(arg0);
        t0 += 1;
        M2C_FIELD(p, s32 *, 0x7B0) = 2;
        p += 8;
    } while (t0 < 0xA);
    fn_8000ECA8(lbl_803C34B8 + 0x27, ((T801B4C0C_arg0 *)arg0)->f1C);
    return 1;
}

#pragma cplusplus on

f32 fn_80381588(u32);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C();

s32 fn_801CB5FC(void *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);

M2C_UNK fn_801CD74C(void *arg0, s32 arg1);

extern "C" M2C_UNK fn_803AD26C(void *);
extern "C" M2C_UNK fn_803AD27C(void *, s32);

void *lbl_80406AE0[4] = {
    0, 0, &fn_801B4B28, 0
};  /* 0x80406AE0 size 0x10 */

__declspec(section ".rodata") char lbl_803C3488[41] = "[Error][SLG][Unit] Fail in HelpMeCalc().";
__declspec(section ".rodata") char lbl_803C34B8[96] = 
    "[Error}[SLG][UINF] return fail: Create\0"
    "[SLG][UINF] Load unit information completed. CharId:%d\0\0";
