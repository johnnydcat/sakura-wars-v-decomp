/* Functions from 0x80198840 to 0x80198E78, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80198840: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_80198840_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80198840 { S_Actor_SetPosFrom_80198840_MEMBERS } S_Actor_SetPosFrom_80198840;
/* S_Actor_SetRotFrom_80198840: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_80198840_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_80198840 { S_Actor_SetRotFrom_80198840_MEMBERS } S_Actor_SetRotFrom_80198840;
/* S_fn_80197728_80198840: first parameter of fn_80197728 */
#define S_fn_80197728_80198840_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80198840 { S_fn_80197728_80198840_MEMBERS } S_fn_80197728_80198840;
/* S80198CA4: first parameter of fn_80198CA4 */
#define S80198CA4_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S80198CA4 { S80198CA4_MEMBERS } S80198CA4;

void fn_801B3040(void *, s32, s32);

s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3630(void *, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);
void fn_80198AD4(Obj80405C20 *);
s32 *fn_801C116C(void *);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);

#pragma cplusplus on

extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" void fn_8039E2A8(s32,s32,void *);

extern "C" void fn_801C02F0(void *,s32);

extern "C" M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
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
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_80198840 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_80198840 *actor, const void *src) {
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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_801BE204();

static void fn_80197728(S_fn_80197728_80198840 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

extern void fn_800F0240();
extern void fn_800F02DC();
void fn_80198910(void *arg0);
void fn_80198954(Obj80405C20 *arg0);
void fn_801989B0(Obj80405C20 *arg0);
M2C_UNK fn_80198E04(void *arg0, s32 arg1);
void fn_80198E70(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405C20[22] = {
    0, 0, &fn_80198E04, &fn_801989B0,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80198910, 0, 0,
    &fn_80198E70, &fn_8019A3D0, &fn_800F0240, &fn_80198954,
    &fn_800F02DC, 0
};  /* 0x80405C20 size 0x58 */

#pragma cplusplus on

extern "C" void *fn_80198840(Obj80405C20 *arg0) {

    extern s32 lbl_8056FF58;
    ActorVt *obj;
    s32 kind;
    fn_801BE204(arg0);
    arg0->f10 = lbl_80405C20;
    arg0->f34 = &lbl_80405C20[14];
    arg0->f0 = 0x5453544D;
    lbl_8056FF58 = (s32)arg0;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 9, 0, -1);
    obj = M2C_FIELD(arg0, ActorVt **, 0x4C);
    M2C_FIELD(obj, s32 *, 0xB0) |= 0x08000000;
    obj = M2C_FIELD(arg0, ActorVt **, 0x4C);
    kind = M2C_FIELD(obj, s32 *, 0x3FC);
    if ((0xE <= kind && kind <= 0x11) || kind == 0x13 || kind == 0x18) {
        M2C_FIELD(obj, s32 *, 0xB0) &= ~0x10000000;
    } else {
        fn_801C02F0(obj, 5);
    }
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x41);
    return arg0;
}
#pragma cplusplus reset

void fn_80198910(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    extern s32 lbl_8056FF58;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x37);
    lbl_8056FF58 = 0;
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801B3FF8(void *, s32, s32);

extern "C" void fn_80198954(Obj80405C20 *arg0) {
    fn_801B3FF8(arg0->f4C, 0x2710, -1);
    fn_801B43D8(arg0->f4C, 0x64);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x42);
}

#pragma cplusplus reset
#pragma global_optimizer off

void fn_801989B0(Obj80405C20 *arg0) {
    extern void *lbl_8056FFBC;
    s32 state;
    s32 sign;
    void *obj;
    s32 x;
    void *flags;
    fn_803ABC60();
    if (!(arg0->f4&0x40000000) && !(arg0->f48&3)) {
        state=*fn_801C116C(arg0->f4C);
        if (state>=1 && state<=2) {
            obj=arg0->f4C;
            x=M2C_FIELD(obj,s32*,0xEC);
            if (x!=0 || M2C_FIELD(obj,s32*,0xF4)!=0) {
                sign=x>>31;
                if (((sign ^ x) - sign)<0) M2C_FIELD(obj,s32*,0xEC)=0;
                else M2C_FIELD(obj,s32*,0xEC)/=2;
                x=M2C_FIELD(obj,s32*,0xF4);
                sign=x>>31;
                if (((sign ^ x) - sign)<0) M2C_FIELD(obj,s32*,0xF4)=0;
                else M2C_FIELD(obj,s32*,0xF4)=x/2;
                flags=arg0->f4C;
                M2C_FIELD(flags,u32*,0xA4)|=0x02000000;
                M2C_FIELD(flags,u32*,0xB0)|=0x40;
            }
        }
        if (M2C_FIELD(lbl_8056FFBC,s32*,0x90)==0) fn_801BFC14(M2C_FIELD(arg0,s32*,0x4C));
        if (!(arg0->f48&9)) fn_80198AD4(arg0);
    }
}

void fn_80198AD4(Obj80405C20 *arg0) {
 s32 fn_801B2D10(void *,s32);
 s32 fn_801B3688(const void *,s32);
 M2C_UNK fn_801B3A84(s32,s32);
 void *fn_801B3700(void *,void *,s32,s32);
 void fn_801B3040(void *,s32,s32);
 void fn_801B3630(void *,s32);
 void fn_80198CA4(S80198CA4 *,s32,s32,s32);
 f32 fn_8039E128(s32);

 void *obj,*table,*entry,*value,*data;
 void *initial; void *check; void *actor;
 u32 index;
 initial=arg0->f4C;
 if(1.0f==M2C_FIELD(M2C_FIELD(initial,void**,0x8C),f32*,0xC)
 &&!M2C_FIELD(lbl_8056FFBC,s32*,0x88)&&!M2C_FIELD(lbl_8056FFBC,s32*,0x48)
 &&fn_801B3688(initial,0x2710)) {
 actor=arg0->f4C;
 data=M2C_FIELD(actor,void**,0x238);
 if(((f32 (*)(void *,f32))fn_8039E128)(actor,1.0f)<=M2C_FIELD(data,f32*,0x798)) {
 obj=arg0->f4C;
 if(!M2C_FIELD(obj,void**,0x21C)) check=0;
 else {
 index=fn_801B2D10(obj,0x37);
 table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry) { if(!M2C_FIELD(entry,u8*,9)) check=0; else check=M2C_FIELD(entry,void**,4); }
 else check=0;
 }
 if(check) {
 fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),0x37);
 obj=arg0->f4C;
 if(!M2C_FIELD(obj,void**,0x21C)) value=0;
 else {
 index=fn_801B2D10(obj,0x37);
 table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry) { if(!M2C_FIELD(entry,u8*,9)) value=0; else value=M2C_FIELD(entry,void**,4); }
 else value=0;
 }
 obj=fn_801B3700(arg0->f4C,value,0x37,0);
 if(obj) {
 fn_801B3040(obj,M2C_FIELD(arg0->f4C,s32*,0x90),-1);
 fn_801B3630(obj,(s32)fn_80198CA4);
 }
 }
 }
 }
}

void fn_80198CA4(S80198CA4 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80198CA4(S80198CA4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
 s32 fn_8019F284(void *,s32);
 void *fn_801B3780(void *,s32,s32,s32,s32);
 void fn_801B3040(void *,s32,s32);
 M2C_UNK fn_8036AFF0(void *,void *,s32);
 M2C_UNK fn_8039E414(void *,void *);
 void fn_8039E2A8(s32,s32,void *);
 M2C_UNK fn_8039E28C(s32);
 M2C_UNK fn_8039E270(void *,s32);
 M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
 extern void *lbl_8056FFBC;
 extern s32 lbl_8056FF58;
 extern void *lbl_8056FF88;

 f32 mat[12];
 s32 transform=arg2; void *obj; void *created; BOOL busy; void *state; void *p;
 obj=(void *)fn_8019F284((u8 *)lbl_8056FFBC+0x64,arg0->fF0);
 if(obj) {
 created=fn_801B3780(obj,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x64),s32 *,0x70),10,10000,0);
 if(created) {
 p=M2C_FIELD(obj,void **,0x1A8);
 if(p) {fn_8036AFF0(p,mat,arg3);fn_8039E414(mat,mat);fn_8039E2A8((s32)mat,(s32)mat,(void *)transform);}
 else fn_8039E28C((s32)mat);
 fn_801B3040(created,M2C_FIELD(obj,s32 *,0x90),arg3);
 fn_8039E270((u8 *)created+0x114,(s32)mat);
 M2C_FIELD(created,u32 *,0xE8)|=2;
 if(!(M2C_FIELD(lbl_8056FF58,u32 *,0x48)&0x11)) {
 state=lbl_8056FFBC; busy=FALSE; if(M2C_FIELD(state,s32 *,4)!=0 || M2C_FIELD(state,s32 *,8)!=0) busy=TRUE;
 if(!busy) {
 p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x9C):NULL;
 fn_801A0C20(M2C_FIELD(p,s32 *,0x48),40,0,1,-1,0.0f);
 }
 }
 }
 }
}

#pragma global_optimizer reset

M2C_UNK fn_80198E04(void *arg0, s32 arg1) {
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

void fn_80198E70(s32 arg0) {
    M2C_UNK fn_80198E04();
    fn_80198E04(arg0 - 0x34);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

extern "C" f32 fn_8039E128(f32);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

s32 lbl_8056FF58 = 0;
