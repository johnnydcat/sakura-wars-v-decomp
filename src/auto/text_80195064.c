/* Functions from 0x80195064 to 0x80195B7C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;
typedef void Ret801C3E70;

#include "ActorSpawnVt.h"

s32 fn_8019F284(void *, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

void *fn_8001787C(s32);
void *fn_8014796C(void *,void *);
void *fn_80166244(s32);
void fn_80147AE4(void *,s32,s32,s32);
M2C_UNK fn_8001AEA4(void *,s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern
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
  virtual s32 v21();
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
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v21(); virtual void v22(); virtual void v23();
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

extern "C" { static inline void Actor_SetRotFrom(void *actor, const void *src) {
    M2C_FIELD(actor, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0);
    M2C_FIELD(actor, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(actor, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 8);
    M2C_FIELD(actor, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0xC);
    M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
}
static inline void Actor_SetPosFrom(void *actor, const void *src) {
    M2C_FIELD(actor, s32 *, 0xEC) = M2C_FIELD(src, s32 *, 0);
    M2C_FIELD(actor, s32 *, 0xF0) = M2C_FIELD(src, s32 *, 4);
    M2C_FIELD(actor, s32 *, 0xF4) = M2C_FIELD(src, s32 *, 8);
    M2C_FIELD(actor, s32 *, 0xF8) = M2C_FIELD(src, s32 *, 0xC);
    M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
} }
struct FrameActor : ActorVt {
    u8 pad14[0x7A - 0x14];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
};

extern "C" void fn_801C16CC(ActorVt *arg0, s32 arg1);

extern "C" M2C_UNK fn_8039E270(void *, s32);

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

s32 fn_80184268(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

s32 fn_801A2E48(void *, const char *, s32, f32);

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204();

extern void fn_800F0240();
extern void fn_800F02DC();
void fn_80195100(void *arg0);
void fn_8019519C(void *arg0);
void fn_801951B4(void *arg0);
void fn_801958C4(void *arg0);
M2C_UNK fn_80195B08(void *arg0, s32 arg1);
void fn_80195B74(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405A60[22] = {
    0, 0, &fn_80195B08, &fn_801951B4,
    &fn_803ABC64, &fn_801958C4, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80195100, 0, 0,
    &fn_80195B74, &fn_8019A3D0, &fn_800F0240, &fn_8019519C,
    &fn_800F02DC, 0
};  /* 0x80405A60 size 0x58 */

void *fn_80195064(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK fn_801BE204();

    fn_801BE204();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405A60;
    M2C_FIELD(arg0, void **, 0x34) = &lbl_80405A60[14];
    M2C_FIELD(arg0, s32 *, 0) = 0x454D4548;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(arg0, void **, 0x68) = arg3;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    if (M2C_FIELD(arg3, u32 *, 0x454) != M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0x454)) {
        M2C_FIELD(arg0, s32 *, 4) |= 2;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void fn_80195100(void *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 2; i++) {
        if (M2C_FIELD(p, ActorVt **, 0x6C) != NULL) {
            M2C_FIELD(p, ActorVt **, 0x6C)->v11();
            M2C_FIELD(p, s32 *, 0x6C) = zero;
        }
        p += 4;
    }
    if (M2C_FIELD(arg0, void **, 0x74) != NULL) {
        fn_8000D810(M2C_FIELD(arg0, void **, 0x74));
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    fn_801BE2D0(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019519C(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x4F);
}

#pragma cplusplus off

void fn_801951B4(void *arg0) {
s32 fn_801661D0(s32);void *fn_8000D760(s32);void *fn_800B071C(void*,s32);
void fn_8019E74C(void*,s32);void fn_8019E6A8(void*);void fn_80195970(void*,u32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);s32 fn_801CD5D4(void);s32 fn_801A2E48(void*,const char*,s32,f32);
s32 fn_8036AF70(s32);void fn_80195B00(void*);s32 fn_801C113C(void*);
void fn_801C410C(void*,s32,s32,s32);void fn_8019FC44(s32,s32,f32);
s32 fn_801B46F8(void*,void*);void fn_8019C7D0(void*,s32,s32);
void fn_801CAC58(void*);void fn_801CBE8C(void*);Ret801C8D28 fn_801C8D28(void*);
void fn_8016FB80(s32);void fn_8016F954(s32);void fn_8016F840(void*,s32);
s32 fn_80168D2C(s32);s32 fn_80184268(void*,s32,s32);Ret801C3E70 fn_801C3E70(void*);void fn_801B8538(void*);
extern s32 lbl_8056FFB0;extern void *lbl_8056FFBC,*lbl_8056FFC8,*lbl_8056FF30;

M2C_UNK fn_803ABC60(); void fn_801BE378(void*);
s32 params[6];s32 value,cond,index;void *p,*other,*mgr;f32 frame,limit,step;
fn_803ABC60();
if(M2C_FIELD(arg0,u32*,0x48)&3)return;
if(M2C_FIELD(arg0,s32*,0x60)==0)goto state0;
if(M2C_FIELD(arg0,s32*,0x60)==1)goto state1;
if(M2C_FIELD(arg0,s32*,0x60)==2)goto state2;
if(M2C_FIELD(arg0,s32*,0x60)==3)goto state3;
if(M2C_FIELD(arg0,s32*,0x60)==4)goto state4;
if(M2C_FIELD(arg0,s32*,0x60)==5)goto state5;
if(M2C_FIELD(arg0,s32*,0x60)==6)goto state6;
return;
{
state0:
{
if(!fn_801661D0(5)){((void (*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,6,0,0,0,0.0f);return;}
p=fn_80166244(5);
if(!M2C_FIELD(p,void **,0x54) || !M2C_FIELD(p,s32*,0x58)) value=0;else value=**(s32**)((u8*)p+0x54);
p=fn_8000D760(8);if(p)p=fn_800B071C(p,value);
M2C_FIELD(arg0,void **,0x74)=p;if(!p)return;
index=M2C_FIELD(M2C_FIELD(arg0,void **,0x68),s32*,0x94)-1;
params[0]=1;params[1]=(s32)p;params[2]=index;*(f32*)&params[3]=0.0f;params[4]=1;params[5]=0;
fn_8019E74C((void*)lbl_8056FFB0,(s32)params);
ActorCommand951B4(M2C_FIELD(arg0,void**,0x4C),75);
M2C_FIELD(arg0,s32*,0x60)=1;return;
}
state1:
p=(void*)lbl_8056FFB0;cond=p?M2C_FIELD(p,u32*,4)&0x08000000:0;
if(!cond)return;
if(p)fn_8019E6A8(p);
fn_80195970(arg0,1);fn_801B1148((s32)M2C_FIELD(arg0,void **,0x4C),71,0,-1);
ActorCommand951B4(M2C_FIELD(arg0,void**,0x4C),76);
M2C_FIELD(lbl_8056FFBC,s32*,0x8C)=1;
mgr=(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0xA8):0);fn_801A2E48(mgr,(const char*)fn_801CD5D4(),0,0.0f);
M2C_FIELD(arg0,s32*,0x60)++;
state2:
frame=((f32(*)(void*))fn_8036AF70)(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x1A8));
limit=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x1A8),f32*,0x4C);if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)step=0.0f;else step=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
if(frame-15.0f*step>limit)return;
fn_80195B00(arg0);
other=M2C_FIELD(lbl_8056FFBC,void **,0x68);value=fn_801C113C(M2C_FIELD(arg0,void **,0x68));
cond=fn_801C113C(other);if(cond!=value) {
fn_801C410C((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x88):0),M2C_FIELD(M2C_FIELD(arg0,void **,0x68),s32*,0x90),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x68),s32*,0x454),0);
M2C_FIELD(arg0,u32*,4)|=1;M2C_FIELD(arg0,void **,0x68)=0;
}
fn_8019FC44(-1,1,30.0f);M2C_FIELD(arg0,f32*,0x64)=30.0f;M2C_FIELD(arg0,s32*,0x60)++;
state3:
if(M2C_FIELD(arg0,f32*,0x64)>0.0f) {step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50); M2C_FIELD(arg0,f32*,0x64)-=step; return;}
if((M2C_FIELD(arg0,u32*,4)&1) && !M2C_FIELD(arg0,void **,0x68))return;
fn_8019FC44(0,1,0.0f);
M2C_FIELD(M2C_FIELD(arg0,void **,0x68),u32*,0xB0)|=1;ActorCommand951B4(M2C_FIELD(arg0,void**,0x4C),77);
fn_801B46F8(M2C_FIELD(arg0,void **,0x68),M2C_FIELD(arg0,void **,0x4C));
if(M2C_FIELD(arg0,u32*,4)&2) {fn_801C16CC(M2C_FIELD(arg0,void **,0x68),M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x454));fn_8019C7D0(lbl_8056FF88,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x454),0);}
p=M2C_FIELD(arg0,void **,0x68);
M2C_FIELD(p,f32*,188)=M2C_FIELD(p,f32*,1140);
M2C_FIELD(p,f32*,192)=M2C_FIELD(p,f32*,1144);
M2C_FIELD(p,f32*,196)=M2C_FIELD(p,f32*,1148);
M2C_FIELD(p,f32*,200)=M2C_FIELD(p,f32*,1152);
M2C_FIELD(p,u32*,0xA4)|=0x02000000;M2C_FIELD(p,u32*,0xB0)|=0x40;
p=M2C_FIELD(arg0,void **,0x68);
M2C_FIELD(p,s32*,236)=M2C_FIELD(p,s32*,1156);
M2C_FIELD(p,s32*,240)=M2C_FIELD(p,s32*,1160);
M2C_FIELD(p,s32*,244)=M2C_FIELD(p,s32*,1164);
M2C_FIELD(p,s32*,248)=M2C_FIELD(p,s32*,1168);
M2C_FIELD(p,u32*,0xA4)|=0x02000000;M2C_FIELD(p,u32*,0xB0)|=0x40;
fn_801CAC58(M2C_FIELD(arg0,void **,0x68));fn_801CBE8C(M2C_FIELD(arg0,void **,0x68));fn_801C8D28(M2C_FIELD(arg0,void **,0x68));
M2C_FIELD(arg0,f32*,0x64)=30.0f;fn_801B1148((s32)M2C_FIELD(arg0,void **,0x4C),9,0,-1);M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),u32*,0xB0)|=0x08000000;
fn_8016FB80(2);fn_8016F954(M2C_FIELD(M2C_FIELD(arg0,void **,0x68),s32*,0x90));
value=M2C_FIELD(M2C_FIELD(arg0,void **,0x68),s32*,0xF0);if(lbl_8056FF30)M2C_FIELD(lbl_8056FF30,s32*,0x70)=value;
fn_8016F840((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x8C):0),0);ActorCommand951B4(M2C_FIELD(arg0,void**,0x4C),78);
M2C_FIELD(lbl_8056FFBC,s32*,0x8C)=0;fn_80195970(arg0,0);M2C_FIELD(arg0,s32*,0x60)++;return;
state4:
p=(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x8C):0);other=(lbl_8056FF88?M2C_FIELD(M2C_FIELD(&lbl_8056FF88,void * volatile *,0),void **,0x8C):0);
fn_8016F840(p,M2C_FIELD(M2C_FIELD(other,void **,0x54),s32*,4));
if(M2C_FIELD(arg0,f32*,0x64)>0.0f) {step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50); M2C_FIELD(arg0,f32*,0x64)-=step; return;}
M2C_FIELD(M2C_FIELD(arg0,void **,0x68),u32*,0xB0)&=~1;M2C_FIELD(arg0,f32*,0x64)=10.0f;M2C_FIELD(arg0,s32*,0x60)++;
state5:
p=(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x8C):0);other=(lbl_8056FF88?M2C_FIELD(M2C_FIELD(&lbl_8056FF88,void * volatile *,0),void **,0x8C):0);
fn_8016F840(p,M2C_FIELD(M2C_FIELD(other,void **,0x54),s32*,4));
if(M2C_FIELD(arg0,f32*,0x64)>0.0f) {step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50); M2C_FIELD(arg0,f32*,0x64)-=step; return;}
mgr=(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x98):0);fn_80184268(mgr,fn_80168D2C((s32)(lbl_8056FF88?M2C_FIELD(M2C_FIELD(&lbl_8056FF88,void * volatile *,0),void **,0x7C):0)),0);M2C_FIELD(arg0,s32*,0x60)++;
state6:
if(M2C_FIELD((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x98):0),s32*,0x64)!=0)return;
fn_8016FB80(1);fn_801C3E70((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x88):0));fn_801B8538(M2C_FIELD(arg0,void **,0x4C));
ActorFinish951B4(M2C_FIELD(arg0,void**,0x4C));
((void (*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,6,0,0,0,0.0f);return;
}
}
void fn_801958C4(void *arg0) {
    M2C_UNK fn_803ABC68();
    s32 fn_801C4220();
    s32 fn_8019F284();
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *p;

    fn_803ABC68();
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) == 0 && M2C_FIELD(arg0, s32 *, 0x60) == 3
        && (M2C_FIELD(arg0, u32 *, 4) & 1) != 0) {
        if (fn_801C4220(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL) != 0) {
            p = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64,
                            M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, s32 *, 0x9C));
            M2C_FIELD(arg0, void **, 0x68) = p;
            M2C_FIELD(p, u32 *, 0xB0) |= 1;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_80195970(void *arg0, u32 arg1) {
 void **slot;
 void *manager;
 s32 kind;
 void *obj;
 s32 value;
 switch(arg1) {
 case 0: { BOOL check=Actor_IsZero(M2C_FIELD(arg0,void**,0x68)); kind=3; if(check) kind=1; break; }
 case 1: { BOOL check=Actor_IsOne(M2C_FIELD(arg0,void**,0x4C)); if(check) return; kind=4; break; }
 default: return;
 }
 manager=fn_80166244(5);
 slot=(void**)((u8*)arg0+0x6C)+arg1;
 if(*slot) { ((ActorVt*)*slot)->v11(); *slot=0; }
 obj=fn_8001787C(0x4C);
 if(obj) obj=fn_8014796C(obj,arg0);
 *slot=obj;
 if(!M2C_FIELD(manager,s32**,0x4C)||!M2C_FIELD(manager,s32*,0x50)) value=0;
 else value=*M2C_FIELD(manager,s32**,0x4C);
 fn_80147AE4(*slot,value,kind,0);
 M2C_FIELD(*slot,u32*,0x18)&=0xF10F7FFF;
 switch(arg1) {
 case 0:
 obj=M2C_FIELD(arg0,void**,0x68); fn_801C8D28(obj);
 fn_8039E270((u8*)M2C_FIELD(*slot,void**,0x34)+0x10,(s32)((u8*)obj+0x150)); break;
 case 1:
 obj=M2C_FIELD(arg0,void**,0x4C); fn_801C8D28(obj);
 fn_8039E270((u8*)M2C_FIELD(*slot,void**,0x34)+0x10,(s32)((u8*)obj+0x150));
 fn_8001AEA4(M2C_FIELD(*slot,void**,0x34),M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x1A8)); break;
 }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_80195B00(void *arg0);
void fn_80195B00(void *arg0) {
    M2C_UNK fn_801BE754(s32);
    fn_801BE754(M2C_FIELD(arg0, s32 *, 0x68));
}

M2C_UNK fn_80195B08(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80195B74(s32 arg0) {
    M2C_UNK fn_80195B08();
    fn_80195B08(arg0 - 0x34);
}

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

#pragma cplusplus on

extern "C" void fn_801B8538(s32);

#pragma cplusplus reset

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);

void fn_8019E6A8(void *arg0);

void fn_8019E74C(void *arg0, s32 arg1);

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);

const char lbl_803C2BB0[];

Ret801C3E70 fn_801C3E70(void *);

#include "ActorSpawnVt.h"

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

s32 fn_801B46F8(void *arg0, void *arg1);

extern "C" void fn_801BE754(ActorVt *arg0);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

void fn_8016FB80(s32);

#pragma cplusplus off

void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801C4220(void *arg0);

void fn_801CAC58(void *arg0);

s32 fn_801CD5D4(void);

