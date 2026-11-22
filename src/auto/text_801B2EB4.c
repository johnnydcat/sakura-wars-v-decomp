/* Functions from 0x801B2EB4 to 0x801B3688, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801B3040.h"
#include "cls/S801B3054.h"
#include "cls/S801B3068.h"
#include "cls/S801B3630.h"
#include "cls/Obj80406178.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetRotFrom_801B2EB4: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801B2EB4_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801B2EB4 { S_Actor_SetRotFrom_801B2EB4_MEMBERS } S_Actor_SetRotFrom_801B2EB4;
/* S_fn_80197728_801B2EB4: first parameter of fn_80197728 */
#define S_fn_80197728_801B2EB4_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801B2EB4 { S_fn_80197728_801B2EB4_MEMBERS } S_fn_80197728_801B2EB4;
/* S801B3608: first parameter of fn_801B3608 */
#define S801B3608_MEMBERS \
    u8 p0[0xE4]; \
    s32 fE4;
typedef struct S801B3608 { S801B3608_MEMBERS } S801B3608;
/* S801B3670: first parameter of fn_801B3670 */
#define S801B3670_MEMBERS \
    u8 p0[0x108]; \
    s32 f108;
typedef struct S801B3670 { S801B3670_MEMBERS } S801B3670;

typedef void Ret801C8D28;

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

M2C_UNK fn_8001AEA4(void *,s32);

M2C_UNK fn_80362BB0();

typedef struct EmbeddedAt14 {
    u8 pad[0x14];
    struct {
        u8 pad[0xD0];
    } sub;
} EmbeddedAt14;

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8039E28C(s32);
extern "C" void fn_8039E338(void *,void *,void *);

extern "C" void fn_8039E2A8(s32,s32,void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801B2EB4 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(Obj80406AA8 *actor, const void *src) {
    actor->fEC = M2C_FIELD(src, s32 *, 0);
    actor->fF0 = M2C_FIELD(src, s32 *, 4);
    M2C_FIELD(actor, s32 *, 0xF4) = M2C_FIELD(src, s32 *, 8);
    M2C_FIELD(actor, s32 *, 0xF8) = M2C_FIELD(src, s32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
} }
struct FrameActor : ActorVt {
    u8 pad14[0x7A - 0x14];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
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

M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);

static void fn_80197728(S_fn_80197728_801B2EB4 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

s32 fn_8019F1A4(void *arg0, u32 arg1);

const char lbl_803C2BB0[];

s32 fn_8001A024(void*,f32);
void fn_8001AC78(void*,s32,s32,s32,s32,s32);

extern void fn_8001AEB4();
extern void fn_8001AF68();
extern void fn_8001B01C();
extern void fn_8001B110();
extern void fn_8001B1D0();
extern void fn_8001B290();
extern void fn_800F0240();
void *fn_801B2FA4(void *arg0, s32 arg1);
void fn_801B3680(void *arg0, s32 arg1);
void *lbl_80406AA8[14] = {
    0, 0, &fn_801B2FA4, &fn_8019A3D0,
    &fn_800F0240, 0, 0, &fn_801B3680,
    &fn_8001AEB4, &fn_8001AF68, &fn_8001B01C, &fn_8001B110,
    &fn_8001B1D0, &fn_8001B290
};  /* 0x80406AA8 size 0x38 */

EmbeddedAt14 *fn_801B2EB4(EmbeddedAt14 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8019A248(s32, s32);
          M2C_UNK fn_8001A024(void *, f32);
    M2C_UNK fn_8039E28C(s32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);

    s32 base;

    base = (s32) arg1;
    if (arg1 != NULL) {
        base = (s32) arg1 + 0x34;
    }
    fn_8019A248((s32) arg0, base);
    fn_8001A024(&arg0->sub, 1.0f);
    ((Obj80406AA8 *)arg0)->f0 = lbl_80406AA8;
    ((Obj80406AA8 *)arg0)->f18 = lbl_80406AA8 + 5;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    ((Obj80406AA8 *)arg0)->fE4 = arg2;
    ((Obj80406AA8 *)arg0)->fEC = arg4;
    ((Obj80406AA8 *)arg0)->fF0 = M2C_FIELD(arg1, s32 *, 0x90);
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    ((Obj80406AA8 *)arg0)->fF8 = 0.0f;
    ((Obj80406AA8 *)arg0)->fFC = 0.0f;
    ((Obj80406AA8 *)arg0)->f100 = -1.0f;
    ((Obj80406AA8 *)arg0)->f104 = 0;
    ((Obj80406AA8 *)arg0)->f108 = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 1;
    M2C_FIELD(arg0, s32 *, 0x110) = 0x1B58;
    ((Obj80406AA8 *)arg0)->f144 = 0;
    fn_8039E28C((s32) arg0 + 0x114);
    fn_8001AC78(&arg0->sub, arg2, arg3, 0, 0, 0);
    return arg0;
}

void *fn_801B2FA4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000FB90(M2C_UNK);
    u32 fn_8000FCE0(void);
    M2C_UNK fn_8001A104(void *, s32);
    M2C_UNK fn_8001BB1C(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    
    u32 level;

    if (arg0 != NULL) {
        level = ((Obj80406AA8 *)arg0)->f10C;
        ((Obj80406AA8 *)arg0)->f0 = lbl_80406AA8;
        ((Obj80406AA8 *)arg0)->f18 = lbl_80406AA8 + 5;
        if (level != fn_8000FCE0()) {
            fn_8000FB90(level);
        }
        fn_8001A104((u8 *) arg0 + 0x14, 0);
        fn_8019A2F0(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_801B3040(S801B3040 *arg0, s32 arg1, s32 arg2) {
    arg0->f144 = 1;
    arg0->f148 = arg1;
    arg0->f14C = arg2;
}

void fn_801B3054(S801B3054 *arg0, s32 arg1, s32 arg2) {
    arg0->f144 = 3;
    arg0->f148 = arg1;
    arg0->f14C = arg2;
}

void fn_801B3068(S801B3068 *arg0, s32 arg1) {
    arg0->f144 = 4;
    arg0->f148 = arg1;
    arg0->f14C = -1;
}

#pragma global_optimizer off

void fn_801B3080(void *arg0, f32 delta) {
M2C_UNK fn_8000FB90(s32);u32 fn_8000FCE0(void);
void *fn_800AA4B4(void*,s32,s32);
void fn_8036B194(void*,void*,void*,s32);
void fn_801B3670(S801B3670 *);
M2C_UNK fn_8001A7F8(void*,f32);
Ret801C8D28 fn_801C8D28(void*);

extern s32 lbl_805709A0;
f32 mat[12];
u32 id;
void *p,*dest,*source;
u32 current;
void *mgr;
u32 flags;
s32 mode,done;
f32 limit;
flags=((Obj80406AA8 *)arg0)->f14;
if(flags&0x40000000)return;
if(((Obj80406AA8 *)arg0)->fE8&8)return;
limit=((Obj80406AA8 *)arg0)->f100;done=0;
if(limit>0.0f && ((Obj80406AA8 *)arg0)->fF8>=limit)done=1;
if(done)return;
if(!(flags&0x20000000)){
if(((Obj80406AA8 *)arg0)->fF8<((Obj80406AA8 *)arg0)->fFC)return;
((Obj80406AA8 *)arg0)->f14|=0x20000000;
}
id=((Obj80406AA8 *)arg0)->f10C;
if(id!=fn_8000FCE0())fn_8000FB90(id);
mgr=(void*)lbl_805709A0;current=((Obj80406AA8 *)arg0)->f110;
if(current!=M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)){
fn_80362BB0((s32)mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=(u64)current&0xFFFFULL;
}
mode=((Obj80406AA8 *)arg0)->f144;
if(mode==0)goto mode0;
if(mode==1)goto mode1;
if(mode==2)goto mode2;
if(mode==3)goto mode3;
if(mode==4)goto mode4;
goto update;
mode0:
if(((Obj80406AA8 *)arg0)->fE8&2)fn_8039E270((u8*)arg0+0x24,(s32)arg0+0x114);
goto update;
mode1:
p=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,((Obj80406AA8 *)arg0)->f148);
if(!p)goto failed;
if(((Obj80406AA8 *)arg0)->f14C<0 || !M2C_FIELD(p,void**,0x1A8)){
fn_801C8D28(p);dest=(u8*)arg0+0x24;fn_8039E270(dest,(s32)p+0x150);
}else{fn_801C8D28(p);dest=(u8*)arg0+0x24;fn_8036B194(M2C_FIELD(p,void**,0x1A8),dest,(u8*)p+0x150,((Obj80406AA8 *)arg0)->f14C);}
if(((Obj80406AA8 *)arg0)->fE8&2)fn_8039E2A8((s32)dest,(s32)dest,(u8*)arg0+0x114);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)arg0+0x14,M2C_FIELD(p,void**,0x1A8));
goto update;
mode2:
p=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,((Obj80406AA8 *)arg0)->f148);
if(!p)goto failed;
source=M2C_FIELD(p,void**,0x3EC);if(!source)goto failed;
source=fn_800AA4B4(source,((Obj80406AA8 *)arg0)->f14C,0);if(!source)goto failed;
if(((Obj80406AA8 *)arg0)->fE8&2)fn_8039E2A8((s32)arg0+0x24,(s32)source,(u8*)arg0+0x114);
else fn_8039E270((u8*)arg0+0x24,(s32)source);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)arg0+0x14,M2C_FIELD(p,void**,0x1A8));
goto update;
mode3:
source=M2C_FIELD(arg0,void**,0x148);if(!source)goto failed;
if(((Obj80406AA8 *)arg0)->f14C<0)fn_8039E270((u8*)arg0+0x24,(s32)arg0+0x114);
else fn_8036B194(source,(u8*)arg0+0x24,(u8*)arg0+0x114,((Obj80406AA8 *)arg0)->f14C);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)arg0+0x14,M2C_FIELD(arg0,void**,0x148));
goto update;
mode4:
p=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,((Obj80406AA8 *)arg0)->f148);if(!p)goto failed;
fn_8039E28C((s32)mat);fn_801C8D28(p);fn_8039E338(mat,mat,(u8*)p+0x29C);
dest=(u8*)arg0+0x24;fn_8039E270(dest,(s32)mat);
if(((Obj80406AA8 *)arg0)->fE8&2)fn_8039E2A8((s32)dest,(s32)dest,(u8*)arg0+0x114);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)arg0+0x14,M2C_FIELD(p,void**,0x1A8));
update:fn_801B3670(arg0);fn_8001A7F8((u8*)arg0+0x14,delta);return;
failed:((Obj80406AA8 *)arg0)->f14|=0x40000000;
}

void fn_801B33BC(void *arg0, f32 farg0) {
M2C_UNK fn_8000FB90(s32);
u32 fn_8000FCE0(void);
M2C_UNK fn_8001A974(s32);
void fn_801B3670(S801B3670 *);
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
M2C_UNK fn_80362980(s32);
M2C_UNK fn_8039E28C(s32);
extern s32 lbl_805709A0;

u32 id;
void *mgr, *mgr2;
u32 flags, current;
void *mgr3;
f32 limit, old;
s32 done;
flags=((Obj80406AA8 *)arg0)->f14;
if (!(flags&0x40000000)) {
if(flags&0x20000000) goto active;
}
return;
active:
limit=((Obj80406AA8 *)arg0)->f100;
done=0;
if (limit>0.0f && ((Obj80406AA8 *)arg0)->fF8>=limit) done=1;
if (!done && !((flags=((Obj80406AA8 *)arg0)->fE8)&8)) {
switch(flags&0x10) { case 0: break; default: return; }
id=((Obj80406AA8 *)arg0)->f10C;
if(id!=fn_8000FCE0()) fn_8000FB90(id);
mgr=(void *)lbl_805709A0;
current=((Obj80406AA8 *)arg0)->f110;
if(current!=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)) {
fn_80362BB0((s32)mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)current&0xFFFFULL;
}
mgr2=(void *)lbl_805709A0;
old=M2C_FIELD(M2C_FIELD(mgr2,void **,0x120),f32 *,0x3C);
if((((Obj80406AA8 *)arg0)->fE8&0x40) && 1.0f!=old) {
fn_80362BB0((s32)mgr2);
M2C_FIELD(M2C_FIELD(mgr2,void **,0x120),f32 *,0x3C)=1.0f;
} else if(farg0!=old) {
mgr3=(void *)lbl_805709A0;
fn_80362BB0((s32)mgr3);
M2C_FIELD(M2C_FIELD(mgr3,void **,0x120),f32 *,0x3C)=farg0;
}
old=M2C_FIELD(M2C_FIELD(lbl_805709A0,void **,0x120),f32 *,0x3C);
if(0.0f!=old) {
fn_80362950(lbl_805709A0);
fn_8039E28C(fn_80362980(lbl_805709A0));
fn_801B3670(arg0);
fn_8001A974((s32)arg0+0x14);
fn_80362968(lbl_805709A0);
}
}
}

void fn_801B354C(void *arg0) {
    extern void *lbl_8056FFC8;
    M2C_UNK fn_8001AAF0(s32);
    void fn_801B3670(S801B3670 *);
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f1;
    s32 temp_r4;
    s32 var_r0;

    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = 0.0f;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_f2 = ((Obj80406AA8 *)arg0)->fF8 + var_f1;
    ((Obj80406AA8 *)arg0)->fF8 = temp_f2;
    if ((temp_r4 & 0x40000000) || !(temp_r4 & 0x20000000)) {
        return;
    }
    temp_f1 = ((Obj80406AA8 *)arg0)->f100;
    var_r0 = 0;
    if (temp_f1 > 0.0f && temp_f2 >= temp_f1) {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 8) {
        return;
    }
    fn_801B3670(arg0);
    fn_8001AAF0((s32) arg0 + 0x14);
}

void fn_801B3608(S801B3608 *arg0, s32 arg1) {
    void fn_8001FFA0(s32, s32, s32, s32, s32, s32);

    if (arg1 != 0) {
        fn_8001FFA0(arg0->fE4, arg1, 0x48544558, 0, 0, 0);
    }
}

void fn_801B3630(S801B3630 *arg0, s32 arg1) {
    void fn_8001B53C(void *, void *);
    void fn_801B3644(s32, s32, s32);

    arg0->f108 = arg1;
    fn_8001B53C((u8 *) arg0 + 0x14, fn_801B3644);
}

void fn_801B3644(s32 arg0, s32 arg1, s32 arg2);

void fn_801B3644(s32 arg0, s32 arg1, s32 arg2) {
    extern void *lbl_8056FFF8;
    extern s32 lbl_8056FFFC;

    if (lbl_8056FFFC != 0) {
        ((void (*)(void *, s32, s32, s32)) lbl_8056FFFC)(lbl_8056FFF8, arg0, arg1, arg2);
    }
}

void fn_801B3670(S801B3670 *arg0);

void fn_801B3670(S801B3670 *arg0) {
    extern void *lbl_8056FFF8;
    extern s32 lbl_8056FFFC;
    lbl_8056FFF8 = arg0;
    lbl_8056FFFC = arg0->f108;
}

void fn_801B3680(void *arg0, s32 arg1) {
    void *fn_801B2FA4(void *, s32);
    fn_801B2FA4((u8 *) arg0 - 0x14, arg1);
}

#pragma cplusplus on
extern "C" u32 fn_8000FCE0(void);
extern "C" M2C_UNK fn_8000FB90(M2C_UNK);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

void *lbl_8056FFF8 = 0;
s32 lbl_8056FFFC = 0;
