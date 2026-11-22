/* Functions from 0x801AB1EC to 0x801AC8C0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 fn_8001BB14(s32);

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

f32 fn_80381560(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

static inline BOOL Game_IsBusy(void) {
    extern void *lbl_8056FFBC;
    BOOL busy = FALSE;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
        busy = TRUE;
    }
    return busy;
}

typedef struct ReqA {
    s32 a, b, c, d, e, f, g, h;
} ReqA;

typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;

typedef struct Req {
    ReqA a;
    u8 pad[0x20];
    s32 type;
    ReqB b;
    u8 pad2[0x1C];
    s32 one;
} Req;

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E28C(s32);
extern "C" void fn_8039E338(void *,void *,void *);
extern "C" M2C_UNK fn_8039E3D0(s32,s32,void *);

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

extern "C" M2C_UNK fn_8039E270(void *, s32);

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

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

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

#include "ActorSpawnVt.h"

M2C_UNK fn_8000ED4C(char *, ...);

s32 fn_8001A024(void*,f32);
void fn_8001AC78(void*,s32,s32,s32,s32,s32);

#pragma global_optimizer off

void fn_801AB3E8(s32 arg0);
void fn_801AB468(void *arg0);
void fn_801AB478(void *arg0);
M2C_UNK fn_801AB808(void *arg0);
M2C_UNK fn_801AB88C(void *arg0, s32 arg1);
void *fn_801AC848(void *arg0, s32 arg1);
void fn_801AC8B0(s32 arg0, s32 arg1);
void fn_801AC8B8(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406768[20] = {
    0, 0, &fn_801AC848, &fn_801AB468,
    &fn_803ABC64, &fn_801AB478, &fn_803ABC6C, &fn_801AB808,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801AB3E8, 0, 0,
    &fn_801AC8B0, &fn_8019A3D0, &fn_801AC8B8, &fn_801AB88C
};  /* 0x80406768 size 0x50 */

s32 fn_801AB1EC(void *arg0, void *arg1) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
M2C_UNK fn_803A1010();
M2C_UNK fn_8039E28C(s32);
void fn_801AC52C(void *);
M2C_UNK fn_8000ECA8(const char *,...);

extern const u8 lbl_803C3208[];
extern const char lbl_803C3328[];

extern void *lbl_8056FFBC;
const u8 *entry;
s32 i, kind;
void *config;
fn_800177E8(arg0,M2C_FIELD(arg1,s32 *,0));
fn_8019A248((s32)arg0+0x34,M2C_FIELD(arg1,s32 *,4));
M2C_FIELD(arg0,void **,0x10)=lbl_80406768;
M2C_FIELD(arg0,void **,0x34)=lbl_80406768 + 14;
M2C_FIELD(arg0,s32 *,0xD8)=M2C_FIELD(M2C_FIELD(arg1,void **,8),s32 *,0x90);
M2C_FIELD(arg0,s32 *,0x48)=M2C_FIELD(arg1,s32 *,0x10);
M2C_FIELD(arg0,s32 *,0xCC)=M2C_FIELD(arg1,s32 *,0xC);
fn_803A1010((u8 *)arg0+0x4C,(u8 *)arg1+0x14);
fn_803A1010((u8 *)arg0+0x5C,(u8 *)arg1+0x14);
M2C_FIELD(arg0,s32 *,0xD4)=0;
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x70)=0;
M2C_FIELD(arg0,s32 *,0x6C)=0;
M2C_FIELD(arg0,f32 *,0x84)=0.0f;
M2C_FIELD(arg0,f32 *,0x80)=0.0f;
M2C_FIELD(arg0,f32 *,0x7C)=0.0f;
M2C_FIELD(arg0,f32 *,0x88)=1.0f;
fn_8039E28C((s32)arg0+0x8C);
M2C_FIELD(arg0,s32 *,0xD0)=0;
M2C_FIELD(arg0,s32 *,0xBC)=0;
M2C_FIELD(arg0,s32 *,0xC0)=0;
M2C_FIELD(arg0,s32 *,0xC4)=-1;
M2C_FIELD(arg0,s32 *,0xC8)=-1;
for(i=0,entry=lbl_803C3208;i<9;entry+=0x20,i++) {
if(M2C_FIELD(arg0,s32 *,0x48)==*(s32 *)entry) {
M2C_FIELD(arg0,const void **,0xBC)=lbl_803C3208+i*0x20;
break;
}
}
M2C_FIELD(arg0,f32 *,0xDC)=13.0f;
M2C_FIELD(arg0,f32 *,0xE0)=0.5f;
M2C_FIELD(arg0,f32 *,0xE4)=0.5f;
kind=M2C_FIELD(arg0,s32 *,0x48);
config=M2C_FIELD(lbl_8056FFBC,void **,0x50);
if((u32)(kind-4)<=1) goto kind45;
if(kind==0) goto kind0;
if(kind==1) goto kind1;
if(kind==8) goto kind8;
if(kind==6) goto kind6;
goto configured;
{
kind0:
M2C_FIELD(arg0,f32 *,0xDC)=M2C_FIELD(config,f32 *,0x794);
M2C_FIELD(arg0,f32 *,0xE0)=M2C_FIELD(config,f32 *,0x79C);
M2C_FIELD(arg0,f32 *,0xE4)=M2C_FIELD(config,f32 *,0x7A8);goto configured;
kind1:
M2C_FIELD(arg0,f32 *,0xE4)=M2C_FIELD(config,f32 *,0x7B4);goto configured;
kind45:
M2C_FIELD(arg0,f32 *,0xE0)=M2C_FIELD(config,f32 *,0x7A4);
M2C_FIELD(arg0,f32 *,0xE4)=M2C_FIELD(config,f32 *,0x7B0);goto configured;
kind8:
M2C_FIELD(arg0,f32 *,0xDC)=M2C_FIELD(config,f32 *,0x798);
M2C_FIELD(arg0,f32 *,0xE0)=M2C_FIELD(config,f32 *,0x7A0);
M2C_FIELD(arg0,f32 *,0xE4)=M2C_FIELD(config,f32 *,0x7AC);goto configured;
kind6:
M2C_FIELD(arg0,f32 *,0xE4)=1.0f;goto configured;
}
configured:
fn_801AC52C(arg0);
fn_8000ECA8(lbl_803C3328);
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
return (s32)arg0;
}
#pragma global_optimizer reset
#pragma cplusplus on

extern "C" void fn_801AB3E8(s32 arg0) {
    extern const char lbl_803C3328[];
    DelObj4 *owned;
    u32 a, b;

    fn_8000ECA8(lbl_803C3328 + 0x26);
    owned = M2C_FIELD(arg0, DelObj4 **, 0xD0);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
    }
    a = M2C_FIELD(arg0, volatile u32 *, 4) | 0x08000000;
    b = M2C_FIELD(arg0, volatile u32 *, 0x18) | 0x80000000;
    M2C_FIELD(arg0, u32 *, 4) = a;
    M2C_FIELD(arg0, u32 *, 0x18) = b;
}
#pragma cplusplus reset

void fn_801AB468(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) & 0xFFFFFFFB);
}

#pragma push
#pragma global_optimizer off

void fn_801AB478(void *arg0){
 void fn_801AC5E4(void*);void fn_801ABF18(void*,void*);s32 fn_801AC0AC(void*,void*);
 void *fn_8000FBB0(s32); Ret801C8D28 fn_801C8D28(void*);
 M2C_UNK fn_800AED0C(void*,s32,s32,s32,s32);M2C_UNK fn_800AEDE4(void*,s32);
 M2C_UNK fn_8001A7F8(void*,f32);
 M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
 f32 fn_80377728(void*,void*);
 M2C_UNK fn_8039E28C(s32);void fn_8039E338(void*,void*,void*);M2C_UNK fn_8039E3D0(s32,s32,void*);
 M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);M2C_UNK fn_8039E270(void*,s32);
 extern void *lbl_8056FFBC,*lbl_8056FFC8,*lbl_8056FFE8;
 
 u8 state[0x18];
 struct V4 direction,step,copy,delta,result;
 void *cam,*actor,*table,*row,*scene;
 s32 mode,active;u32 flags;
 f32 speed,rate,distance,factor,finalSpeed,x,y,z;
 M2C_FIELD(arg0,u32*,0xD4)&=~1;
 fn_801AC5E4(arg0);
 flags=M2C_FIELD(arg0,u32*,0xD4);
 if((flags&1)&&M2C_FIELD(arg0,s32*,0xD0)){
 if(flags&4)rate=1.0f;
 else {
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(table)row=(u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;else row=0;
 if(row)mode=M2C_FIELD(row,s32*,0);else mode=0;
 if(mode==0)rate=M2C_FIELD(arg0,f32*,0xE0);else rate=M2C_FIELD(arg0,f32*,0xE4);
 }
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)speed=0.0f;else speed=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 distance=rate*speed;if(distance>1.0f)distance=1.0f;
 fn_803A1240((struct Quat*)&delta,(s32)arg0+0x5C,(s32)arg0+0x4C);copy=delta;
 fn_803A12B0((struct Quat*)&result,(struct Quat*)&copy,distance);
 step=result;
 {
x=M2C_FIELD(arg0,f32*,0x4C)+M2C_FIELD(&step,f32*,0);
y=M2C_FIELD(arg0,f32*,0x50)+M2C_FIELD(&step,f32*,4);
z=M2C_FIELD(arg0,f32*,0x54)+M2C_FIELD(&step,f32*,8);
M2C_FIELD(arg0,f32*,0x4C)=x;M2C_FIELD(arg0,f32*,0x50)=y;M2C_FIELD(arg0,f32*,0x54)=z;
}
 fn_800AED0C(state,1,0x1B59,0,0);
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(table)row=(u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;else row=0;
 if(row)mode=M2C_FIELD(row,s32*,0);else mode=0;
 if(mode && (M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,0x1C)&2)){
 cam=M2C_FIELD(fn_8000FBB0(1),void**,0x24);
 actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x90)){
 scene=lbl_8056FFE8;
 if(scene)active=M2C_FIELD(scene,s32*,0x140);else active=0;
 if(active){if(scene)actor=M2C_FIELD(lbl_8056FFE8,void**,0x140);else actor=0;}
 }
 fn_801C8D28(actor);
 distance=fn_80377728((u8*)cam+0xC0,(u8*)actor+0x4AC);
 if(distance<fn_80377728((u8*)cam+0xC0,(u8*)arg0+0x4C)){
 fn_803A1240((struct Quat*)&direction,(s32)arg0+0x4C,(s32)cam+0xC0);fn_803A1100((struct Quat*)&direction,(struct Quat*)&direction);
 factor=1.1f*distance;
 M2C_FIELD(&direction,f32*,0)*=factor;M2C_FIELD(&direction,f32*,4)*=factor;M2C_FIELD(&direction,f32*,8)*=factor;
 ((void (*)(void*,void*,void*))fn_803A11D0)((u8*)arg0+0x4C,&direction,(u8*)cam+0xC0);
 }
 }
 fn_8039E28C((s32)arg0+0x8C);
 fn_8039E338((u8*)arg0+0x8C,(u8*)arg0+0x8C,(u8*)arg0+0x4C);
 fn_801ABF18(arg0,(u8*)arg0+0x8C);
 fn_8039EA48((s32)arg0+0x8C,(s32)arg0+0x8C,M2C_FIELD(arg0,s32*,0x6C),M2C_FIELD(arg0,s32*,0x70),M2C_FIELD(arg0,s32*,0x74));
 fn_801AC0AC(arg0,(u8*)arg0+0x7C);
 fn_8039E3D0((s32)arg0+0x8C,(s32)arg0+0x8C,(u8*)arg0+0x7C);
 fn_8039E270((u8*)M2C_FIELD(arg0,void**,0xD0)+0x10,(s32)arg0+0x8C);
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)finalSpeed=0.0f;else finalSpeed=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 fn_8001A7F8(M2C_FIELD(arg0,void**,0xD0),finalSpeed);
 fn_800AEDE4(state,-1);
 }
}
#pragma pop

M2C_UNK fn_801AB808(void *arg0) {
    void fn_801AC5E4(void *);
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    u8 sp8[0x20];

    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) & ~2);
    fn_801AC5E4(arg0);
    if ((M2C_FIELD(arg0, s32 *, 0xD4) & 2) && M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        fn_800AED0C(sp8, 1, 0x1B59, 0, 0);
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0xD0));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0xD0));
        fn_800AEDE4(sp8, -1);
    }
}

M2C_UNK fn_801AB88C(void *arg0, s32 arg1) {
    void fn_801AC52C(void *);

    if (arg1 == 0xB) {
        fn_801AC52C(arg0);
        M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) | 4);
    }
}

void fn_801AB8CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8001BB14(s32);
    s32 fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8019F284(void *, s32);
    s32 fn_801CC084(s32);
    extern const char lbl_803C3328[];
    extern s32 lbl_8056FF68;

    void *obj;
    void *table;
    s32 *entry;
    s32 valid;
    void *owner;
    void *data;
    f32 ratio;
    f32 divisor;
    s16 num;
    s16 den;
    s32 mode;
    BOOL zero;

    if (arg1 < 0) {
        return;
    }
    if (arg3 != 0 && arg1 == M2C_FIELD(arg0, s32 *, 0xC4) && arg2 == M2C_FIELD(arg0, s32 *, 0xC8)) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0xD0);
    if (obj) {
#pragma cplusplus on
        delete (DelObj4 *) obj;
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
    }
    obj = (void *) fn_8001BB14(0xD0);
    if (obj) {
        obj = (void *) fn_8001A024(obj, 1.0f);
    }
    M2C_FIELD(arg0, void **, 0xD0) = obj;
    if (!obj) {
        fn_8000ED4C((char *) lbl_803C3328 + 0x49);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return;
    }
    table = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    entry = table ? (s32 *) ((u8 *) M2C_FIELD(table, void **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C) : NULL;
    valid = entry ? *entry : 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = valid != 0;
    fn_8001AC78(M2C_FIELD(arg0, void **, 0xD0), M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0xC0), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xC4) = arg1;
#pragma cplusplus on
    ((TrackObj *) M2C_FIELD(arg0, void **, 0xD0))->v03(arg1, 1);
#pragma cplusplus reset
    if (M2C_FIELD(arg0, s32 *, 0xC4) == 2) {
        owner = M2C_FIELD((u8 *) lbl_8056FFBC + 0x64, void **, 4);
        data = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
        if (!data) {
            obj = M2C_FIELD(arg0, void **, 0xD0);
            if (obj) {
#pragma cplusplus on
                delete (DelObj4 *) obj;
#pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0xD0) = NULL;
            }
            return;
        }
        num = M2C_FIELD(data, s16 *, 0x6C);
        if (num <= 0) {
            ratio = 0.0f;
        } else {
            den = M2C_FIELD(data, s16 *, 0x6E);
            divisor = fn_80381560(num);
            ratio = fn_80381560(den) / divisor;
            if (ratio > 1.0f) {
                ratio = 1.0f;
            }
            if (ratio < 0.0f) {
                ratio = 0.0f;
            }
        }
        zero = fn_801CC084(M2C_FIELD(owner, s32 *, 0x94)) == 0;
        if (zero) {
            if (ratio < 0.3f) {
                mode = 4;
            } else if (ratio <= 0.65f) {
                mode = 2;
            } else {
                mode = 0;
            }
        } else {
            if (ratio < 0.3f) {
                mode = 4;
            } else if (ratio <= 0.65f) {
                mode = 3;
            } else {
                mode = 1;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xC8) = mode;
        fn_8001B480(M2C_FIELD(arg0, void **, 0xD0), M2C_FIELD(arg0, s32 *, 0xC4), 1, mode);
    } else if (arg2 >= 0) {
        M2C_FIELD(arg0, s32 *, 0xC8) = arg2;
        fn_8001B480(M2C_FIELD(arg0, void **, 0xD0), M2C_FIELD(arg0, s32 *, 0xC4), 1, arg2);
    }
}

#pragma global_optimizer off

void fn_801ABB94(void *arg0) {
    s32 fn_8019F284(void *, s32);
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_80061720(void *);
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    s32 fn_801AC2D0();
    void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    
    u8 ctx[0x84];
    f32 box[9];
    struct V4 v;
    struct V4 q2;
    struct V4 q1;
    struct V4 tx;
    struct V4 w;
    struct Quat copy;
    struct Quat res;
    struct V4 tw;
    struct V4 tz;
    struct V4 ty;
    s32 p;
    s32 q;
    u8 *base;
    u8 *mgr;
    void *obj;
    s32 other;
    s32 *pp;
    void *a;
    f32 z;
    f32 m;
    f32 h;

    if (fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)) != 0) {
        base = lbl_8056FFBC;
        p = M2C_FIELD(base, s32 *, 0x50);
        q = p != 0 ? M2C_FIELD(p, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C : 0;
        if ((q != 0 ? M2C_FIELD(q, s32 *, 0) : 0) == 0) {
            obj = (void *)fn_8019F284(base + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            fn_801C8D28(obj);
            z = 0.5f * (M2C_FIELD(obj, f32 *, 0x280) + M2C_FIELD(obj, f32 *, 0x290));
            m = M2C_FIELD(obj, f32 *, 0x27C) > M2C_FIELD(obj, f32 *, 0x28C) ? M2C_FIELD(obj, f32 *, 0x27C) : M2C_FIELD(obj, f32 *, 0x28C);
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x5C), 0.5f * (M2C_FIELD(obj, f32 *, 0x278) + M2C_FIELD(obj, f32 *, 0x288)), M2C_FIELD(obj, f32 *, 0x298) + m, z, 1.0f);
            return;
        }
        obj = M2C_FIELD(base, void **, 0x68);
        mgr = base + 0x64;
        if ((M2C_FIELD(obj, u32 *, 0xA4) & 0x40000000) || !(M2C_FIELD(obj, u32 *, 0xA4) & 0x20000000)) {
            fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284(mgr, M2C_FIELD(arg0, s32 *, 0xD8)));
            return;
        }
        if (M2C_FIELD(obj, s32 *, 0x3B4) != 0) {
            fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284(mgr, M2C_FIELD(arg0, s32 *, 0xD8)));
            return;
        }
        pp = M2C_FIELD(mgr, s32 **, 0xCDC);
        other = pp != 0 ? *pp : 0;
        if (other != 0) {
            fn_80061720(ctx);
            a = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            fn_801C8D28(a);
            fn_801C8D28((void *)other);
            q1.x = M2C_FIELD(other, f32 *, 0x29C);
            q1.y = M2C_FIELD(other, f32 *, 0x2A0);
            q1.z = M2C_FIELD(other, f32 *, 0x2A4);
            q1.w = M2C_FIELD(other, f32 *, 0x2A8);
            other = fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            fn_801C8D28((void *)other);
            tx.x = M2C_FIELD(other, f32 *, 0x29C);
            ty.y = M2C_FIELD(other, f32 *, 0x2A0);
            tz.z = M2C_FIELD(other, f32 *, 0x2A4);
            tw.w = M2C_FIELD(other, f32 *, 0x2A8);
            box[0] = M2C_FIELD(a, f32 *, 0x278);
            box[1] = M2C_FIELD(a, f32 *, 0x27C);
            box[2] = M2C_FIELD(a, f32 *, 0x280);
            box[3] = M2C_FIELD(a, f32 *, 0x284);
            box[4] = M2C_FIELD(a, f32 *, 0x288);
            box[5] = M2C_FIELD(a, f32 *, 0x28C);
            box[6] = M2C_FIELD(a, f32 *, 0x290);
            box[7] = M2C_FIELD(a, f32 *, 0x294);
            h = M2C_FIELD(obj, f32 *, 0x298);
            box[8] = M2C_FIELD(a, f32 *, 0x298) + h;
            fn_801C8D28(obj);
            q2.x = M2C_FIELD(obj, f32 *, 0x29C);
            q2.y = M2C_FIELD(obj, f32 *, 0x2A0);
            q2.z = M2C_FIELD(obj, f32 *, 0x2A4);
            q2.w = M2C_FIELD(obj, f32 *, 0x2A8);
            fn_803A1240(&res, (s32)&q1, (s32)&q2);
            copy = res;
            v.x = ((struct V4 *)&copy)->x;
            v.y = ((struct V4 *)&copy)->y;
            v.z = ((struct V4 *)&copy)->z;
            v.w = ((struct V4 *)&copy)->w;
            fn_803A1100((struct Quat *)&v, (struct Quat *)&v);
            fn_803A12B0((struct Quat *)&v, (struct Quat *)&v, 10000.0f);
            if (((s32 (*)(void *, void *, void *, void *))fn_801AC2D0)(arg0, &q2, box, ctx) != 0) {
                Vec4Copy_Set((Vec4Copy *)&w, 0.0f, 0.0f, -M2C_FIELD(a, f32 *, 0x298), 1.0f);
                fn_8039E750(&w, (u8 *)obj + 0x368, &w);
                ((void (*)(void *, struct V4 *, void *))fn_803A11D0)((u8 *)arg0 + 0x5C, &w, ctx);
            } else {
                fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)));
            }
            fn_800617C8(ctx, -1);
        }
    }
}
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_801ABF18(void *arg0, void *arg1);

void fn_801ABF18(void *arg0, void *arg1) {
void *fn_8000FBB0(s32);
void fn_8039E528(f32 *, void *);
void fn_8035EAF4(s32, void *);
void fn_8039E508(void *, void *);
void fn_8039EBA8(void *, void *, s32);
M2C_UNK fn_8039EBD0(s32, s32, s32);
M2C_UNK fn_8039E544(s32, void *);
M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);
M2C_UNK fn_803A1018(f32 *,void *,void *);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
f32 mat[12];
struct V4 pos;
struct V4 z;
struct Quat y;
struct Quat x;
struct Quat copy;
struct Quat result;
s32 *entry;
s32 type;
void *table;
s32 cam;
if(fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8))==0)return;
table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(table)entry=(s32*)(M2C_FIELD(table,s32*,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C);else entry=0;
if(entry)type=*entry;else type=0;
if(type==0){
arg0=0;
}else{
fn_8039E528((f32*)&pos,arg1);
cam=M2C_FIELD(fn_8000FBB0(1),s32*,0x24);
fn_8035EAF4(cam,mat);
fn_8039E508(mat,mat);
fn_8039EBA8(&y,mat,1);
fn_803A1100(&y,&y);
fn_803A1240(&result,cam+0xC0,(s32)&pos);
copy=result;
z.x=((struct V4*)&copy)->x;
z.y=((struct V4*)&copy)->y;
z.z=((struct V4*)&copy)->z;
z.w=((struct V4*)&copy)->w;
fn_803A1100((struct Quat*)&z,(struct Quat*)&z);
fn_803A1018((f32*)&x,&y,&z);
fn_803A1100(&x,&x);
fn_8039EBD0((s32)arg1,0,(s32)&x);
fn_8039EBD0((s32)arg1,1,(s32)&y);
fn_8039EBD0((s32)arg1,2,(s32)&z);
fn_8039E544((s32)arg1,&pos);
}
}
#pragma global_optimizer reset

s32 fn_801AC0AC(void *arg0, void *arg1);

s32 fn_801AC0AC(void *arg0, void *arg1) {
    s32 fn_8019F284(void *, s32);
    void *fn_8000FBB0(s32);
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_80061720(void *);
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_803A1010(struct V4 *);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_8039DF18(f32);
    s32 fn_801AC2D0(void *, void *, void *, void *);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    
    u8 ctx[0x84];
    struct Quat m28;
    struct Quat m18;
    struct Quat v8;
    s32 p;
    s32 q;
    s32 base;
    s32 cam;
    s32 obj;
    s32 obj2;
    s32 part;
    s32 result;
    f32 d;
    f32 t;

    if (!fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)) ||
        ((p = M2C_FIELD(lbl_8056FFBC, s32 *, 0x50)), (q = p != 0 ? M2C_FIELD(p, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C : 0),
         (q != 0 ? M2C_FIELD(q, s32 *, 0) : 0) == 0)) {
        return 0;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), u32 *, 0x1C) & 1)) {
        return 0;
    }
    base = p != 0 ? M2C_FIELD(p, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C : 0;
    fn_80061720(ctx);
    cam = M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24);
    ((void (*)(void *, void *)) fn_803A1010)(&m18, (void *) (cam + 0xC0));
    fn_803A1240(&m28, cam + 0xD0, (s32) &m18);
    fn_803A1100(&m28, &m28);
    fn_803A12B0(&m28, &m28, 10000.0f);
    result = fn_801AC2D0(arg0, &m18, (void *) (base + 0x4C), ctx);
    if (result != 0) {
        if (fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)) != 0) {
            obj = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            fn_801C8D28((void *) obj);
            part = obj + 0x278;
        } else {
            obj2 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
            fn_801C8D28((void *) obj2);
            part = obj2 + 0x278;
        }
        ((void (*)(void *, void *, void *)) fn_803A11D0)(&v8, (void *) part, (void *) (part + 0x10));
        fn_803A12B0(&v8, &v8, 0.5f);
        M2C_FIELD(&v8, f32 *, 4) = 0.0f;
        M2C_FIELD(ctx, f32 *, 4) = 0.0f;
        fn_80377728(ctx, &v8);
        d = ((f32 (*)()) fn_8039DF18)() / (2.0f * M2C_FIELD(base, f32 *, 0x6C));
        if (d > 1.0f) {
            d = 1.0f;
        }
        if (d < 0.0f) {
            d = 0.0f;
        }
        t = 0.5f * d + 0.5f;
        M2C_FIELD(arg1, f32 *, 0xC) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x0) = t;
        M2C_FIELD(arg1, f32 *, 0x4) = t;
        M2C_FIELD(arg1, f32 *, 0x8) = t;
    }
    fn_800617C8(ctx, -1);
    return result;
}

#pragma global_optimizer off
s32 fn_801AC2D0(void *arg0, void *arg1, void *arg2, void *arg3);

s32 fn_801AC2D0(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 fn_800629C8(void *, void *, s32);
    Req req;
    ReqA *a = arg1;
    ReqB *b = arg2;
    s32 b_h;
    s32 b_g;
    s32 b_f;
    s32 b_e;
    s32 b_d;
    s32 b_c;
    s32 b_b;
    s32 b_a;
    s32 type;
    s32 a_h;
    s32 a_g;
    s32 a_f;
    s32 a_e;
    s32 a_d;
    s32 a_c;
    s32 a_b;
    s32 a_a;
    f32 b_i;
    if ((s32)arg1 == 0 || (s32)arg2 == 0) return 0;
    a_a = a->a;
    a_b = a->b;
    a_c = a->c;
    a_d = a->d;
    a_e = a->e;
    a_f = a->f;
    a_g = a->g;
    a_h = a->h;
    type = 4;
    b_a = b->a;
    b_b = b->b;
    b_c = b->c;
    b_d = b->d;
    b_e = b->e;
    b_f = b->f;
    b_g = b->g;
    b_h = b->h;
    b_i = b->i;
    M2C_FIELD(&req, volatile s32 *, 0x0) = a_a;
    M2C_FIELD(&req, volatile s32 *, 0x4) = a_b;
    M2C_FIELD(&req, volatile s32 *, 0x8) = a_c;
    M2C_FIELD(&req, volatile s32 *, 0xC) = a_d;
    M2C_FIELD(&req, volatile s32 *, 0x10) = a_e;
    M2C_FIELD(&req, volatile s32 *, 0x14) = a_f;
    M2C_FIELD(&req, volatile s32 *, 0x18) = a_g;
    M2C_FIELD(&req, volatile s32 *, 0x1C) = a_h;
    M2C_FIELD(&req, volatile s32 *, 0x40) = type;
    M2C_FIELD(&req, volatile s32 *, 0x44) = b_a;
    M2C_FIELD(&req, volatile s32 *, 0x48) = b_b;
    M2C_FIELD(&req, volatile s32 *, 0x4C) = b_c;
    M2C_FIELD(&req, volatile s32 *, 0x50) = b_d;
    M2C_FIELD(&req, volatile s32 *, 0x54) = b_e;
    M2C_FIELD(&req, volatile s32 *, 0x58) = b_f;
    M2C_FIELD(&req, volatile s32 *, 0x5C) = b_g;
    M2C_FIELD(&req, volatile s32 *, 0x60) = b_h;
    M2C_FIELD(&req, volatile f32 *, 0x64) = b_i;
    M2C_FIELD(&req, volatile s32 *, 0x84) = 1;
    return ((s32 (*)(void *, void *, s32, void *))fn_800629C8)(&req.b, &req.a, 0, arg3);
}
#pragma global_optimizer reset
void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);

void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2) {
    void *fn_8000FBB0(s32);
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    
    struct V4 q;
    struct Quat v;
    void *cam;

    fn_801C8D28(arg2);
    q.x = M2C_FIELD(arg2, f32 *, 0x29C);
    q.y = M2C_FIELD(arg2, f32 *, 0x2A0);
    q.z = M2C_FIELD(arg2, f32 *, 0x2A4);
    q.w = M2C_FIELD(arg2, f32 *, 0x2A8);
    cam = fn_8000FBB0(1);
    fn_803A1240(&v, M2C_FIELD(cam, s32 *, 0x24) + 0xC0, (s32) &q);
    fn_803A1100(&v, &v);
    fn_801C8D28(arg2);
    fn_803A12B0(&v, &v, 2.0f * M2C_FIELD(arg2, f32 *, 0x298));
    ((void (*)(struct V4 *, struct Quat *, struct V4 *)) fn_803A11D0)(arg1, &v, &q);
}

void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2) {
    void *fn_8000FBB0(s32);
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_803A1010(struct V4 *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    
    struct V4 q;
    struct Quat v;
    s32 temp_r31;

    if (arg2 != NULL) {
        fn_801C8D28(arg2);
        q.x = M2C_FIELD(arg2, f32 *, 0x29C);
        q.y = M2C_FIELD(arg2, f32 *, 0x2A0);
        q.z = M2C_FIELD(arg2, f32 *, 0x2A4);
        q.w = M2C_FIELD(arg2, f32 *, 0x2A8);
    } else {
        fn_803A1010(&q);
    }
    temp_r31 = M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24);
    fn_803A1240(&v, (s32) &q, temp_r31 + 0xC0);
    fn_803A1100(&v, &v);
    fn_803A12B0(&v, &v, 100.0f);
    ((void (*)(struct V4 *, s32, struct Quat *)) fn_803A11D0)(arg1, temp_r31 + 0xC0, &v);
}

void fn_801AC52C(void *arg0);

void fn_801AC52C(void *arg0) {
    struct Tbl {
        s32 pad0;
        s32 a[2];
        s32 b[2];
        f32 c[2];
    };
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    
    f32 temp_f1;
    s32 *entry;
    s32 i;
    void *temp;

    temp = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    entry = temp != NULL ? (s32 *) (M2C_FIELD(temp, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C) : NULL;
    i = (entry != NULL ? *entry : 0) != 0;
    fn_801AB8CC(arg0, M2C_FIELD(arg0, struct Tbl **, 0xBC)->a[i], M2C_FIELD(arg0, struct Tbl **, 0xBC)->b[i], 1);
    temp_f1 = M2C_FIELD(arg0, struct Tbl **, 0xBC)->c[i];
    M2C_FIELD(arg0, f32 *, 0x7C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x84) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x88) = 1.0f;
}

void fn_801AC5E4(void *arg0);

void fn_801AC5E4(void *arg0) {
void *actor,*list;
s32 state,flags,kind;
u32 active;
BOOL busy;
void *world;
s16 size,val;
if((M2C_FIELD(arg0,u32*,4)&0x08000000) || !(M2C_FIELD(arg0,u32*,4)&0x20000000)) return;
if(Game_IsBusy()) return;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=0) return;
if(!fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8))) return;
actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
list=(u8*)lbl_8056FFBC+0x64;
if(!actor) return;
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,0x1C)&4;
if(!flags && !(M2C_FIELD(actor,u32*,0xA8)&1)) return;
state=M2C_FIELD(actor,s32*,0x3F8);
if((u32)(state-6)>3) return;
if(!flags) {
s32 padding;
s16 remainder, divisor, value;
divisor=M2C_FIELD(actor,s16*,0x7E);
value=M2C_FIELD(actor,s16*,0x7A);
remainder=value%divisor;
padding=remainder!=0 ? remainder : divisor;
if((s16)((s16)(value+(divisor-padding))/divisor)<=0) return;
}
if(!(M2C_FIELD(actor,u32*,0x54)&0x100000)) return;
kind=M2C_FIELD(arg0,s32*,0x48);
switch(kind) {
case 0:
if(M2C_FIELD(fn_8019F284(list,M2C_FIELD(arg0,s32*,0xD8)),s32*,0x3B4)==0) {
if(!(M2C_FIELD(fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)),u32*,0x60)&1)) return;
} else if(M2C_FIELD(fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)),s32*,0x3B4)==3) {
if(!(M2C_FIELD(fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)),u32*,0x60)&2)) return;
}
break;
case 2: case 3:
if(!(M2C_FIELD(fn_8019F284(list,M2C_FIELD(arg0,s32*,0xD8)),u32*,0x60)&8)) return;
break;
case 8:
if(!(M2C_FIELD(fn_8019F284(list,M2C_FIELD(arg0,s32*,0xD8)),u32*,0x60)&4)) return;
break;
}
M2C_FIELD(arg0,u32*,0xD4)|=3;
if((M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,0x1C)&8) &&
(M2C_FIELD(actor,s32*,0x94)==6 || M2C_FIELD(actor,s32*,0x94)==0xC356)) {
if(M2C_FIELD(actor,u32*,0xAC)&0x400) M2C_FIELD(arg0,u32*,0xD4)&=~2;
if(state==7) M2C_FIELD(arg0,u32*,0xD4)&=~2;
}
if(M2C_FIELD(actor,u32*,0xAC)&0x100) M2C_FIELD(arg0,u32*,0xD4)&=~2;
}

void *fn_801AC848(void *arg0, s32 arg1) {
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

void fn_801AC8B0(s32 arg0, s32 arg1) {
    void *fn_801AC848(void *, s32);
    fn_801AC848((void *) (arg0 - 0x34), arg1);
}

void fn_801AC8B8(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AB88C(void *, s32);
    fn_801AB88C((void *) (arg0 - 0x34), arg1);
}

M2C_UNK fn_8001B480(void *, s32, s32, s32);

#pragma cplusplus on

extern "C" void fn_8039E528(f32 *, void *);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off
const u8 lbl_803C3208[288] = { 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 11, 0, 0, 0, 1, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 3, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 4, 0, 0, 0, 2, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 10, 0, 0, 0, 3, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 10, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 2, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 11, 0, 0, 0, 5, 0, 0, 0, 2, 0, 0, 0, 2, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 11, 0, 0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 3, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 76, 204, 205, 0, 0, 0, 6, 0, 0, 0, 7, 255, 255, 255, 255, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 2, 63, 128, 0, 0, 63, 0, 0, 0, 0, 0, 0, 10 };
const char lbl_803C3328[144] = 
    "[SLG][SlgUnitCursorBase] Initialized.\0"
    "[SLG][SlgUnitCursorBase] Released.\0"
    "[SLG][SlgUnitCursorBase][Err] StartTrunk() A memory is insufficient.\0\0";
