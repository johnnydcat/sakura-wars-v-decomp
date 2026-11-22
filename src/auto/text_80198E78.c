/* Functions from 0x80198E78 to 0x80199648, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80198E78: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_80198E78_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80198E78 { S_Actor_SetPosFrom_80198E78_MEMBERS } S_Actor_SetPosFrom_80198E78;
/* S_Actor_SetRotFrom_80198E78: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_80198E78_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_80198E78 { S_Actor_SetRotFrom_80198E78_MEMBERS } S_Actor_SetRotFrom_80198E78;
/* S8019958C: first parameter of fn_8019958C */
#define S8019958C_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S8019958C { S8019958C_MEMBERS } S8019958C;

void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);

s32 fn_8019F284(void *, s32);

void fn_801B3630(void *, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

M2C_UNK fn_803ABC60();

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

void *fn_801B4334(void *, s32);

#pragma cplusplus on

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_80198E78 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_80198E78 *actor, const void *src) {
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

extern "C" void fn_801C16CC(ActorVt *arg0, s32 arg1);

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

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

extern "C" void *fn_8019F2E8(void *, s32, s32);
extern "C" s32 fn_8019F364(void *, s32);
extern "C" void fn_801B4214(void *, s32);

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
    virtual void v00(); virtual voidv03();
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

void fn_801BE33C();

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

void fn_801B41DC(void *arg0, s32 arg1);

M2C_UNK fn_801BE204();

static void fn_80197728(Obj80405C78 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

extern void fn_800F02DC();
void fn_801991B0(Obj80405C78 *arg0);
void fn_8019927C(Obj80405C78 *arg0);
void fn_80199368(Obj80405C78 *arg0);
void fn_80199420(Obj80405C78 *arg0,s32 arg1);
M2C_UNK fn_801995CC(s32 arg0, s32 arg1);
void fn_80199638(s32 arg0, s32 arg1);
void fn_80199640(s32 arg0, s32 arg1);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405C78[22] = {
    0, 0, &fn_801995CC, &fn_803ABC60,
    &fn_803ABC64, &fn_80199368, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801991B0, 0, 0,
    &fn_80199638, &fn_8019A3D0, &fn_80199640, &fn_8019927C,
    &fn_800F02DC, &fn_80199420
};  /* 0x80405C78 size 0x58 */

void *fn_80198E78(Obj80405C78 *arg0){
M2C_UNK fn_801BE204();M2C_UNK fn_800A6B68(void*,s32,s32);M2C_UNK fn_800A6BDC(s32,s32,void*);
M2C_UNK fn_8037D0E8(void*,s32);
void *fn_8000D760(s32);s32 fn_8001BB14(s32);
void *fn_800AF588(void*,void*,void*);void *fn_8001E1F0(void*,void*);
M2C_UNK fn_8001FB40(s32,s32,s32);void fn_800B43DC(void*,s32,void*);void fn_800B4614(void*,s32,void*);
void fn_801B41DC(void*,s32);
extern s32 lbl_8056FF6C;
Variant a,b;
s32 value,key; void *released; void *actor; u32 id; void *obj,*resource,*part,*q,*p;
fn_801BE204(arg0);
arg0->f10=lbl_80405C78;arg0->f34=&lbl_80405C78[14];
M2C_FIELD(arg0,u32*,0)=0x434B5441;M2C_FIELD(arg0,s32*,0x68)=0;
value=M2C_FIELD(lbl_8056FF68,s32*,0x288);
arg0->f68=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,value,0);
key=value*16+7;
fn_800A6B68(&a,1,key);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){released=a.obj;if(released&&--M2C_FIELD(released,s32*,8)==0)fn_8037D0E8(released,0);}
b.obj=0;b.value.i=value+1;b.type=0;
fn_800A6BDC(1,key,&b);
if(&b.obj!=0){released=b.obj;if(released&&--M2C_FIELD(released,s32*,8)==0)fn_8037D0E8(released,0);}
if(M2C_FIELD(arg0->f68,s32*,0x94)==1){
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x298)++;
}else if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x28)--;
resource=M2C_FIELD(M2C_FIELD(arg0->f4C,void**,0x4BC),void**,0x3C);
p=(void*)fn_8000D760(0x7C);
if(p){part=fn_800BE474(resource,2);p=fn_800AF588(p,fn_800BE474(resource,0),part);}
M2C_FIELD(arg0->f4C,void**,0x228)=p;
q=(void*)fn_8001BB14(0x3C);
if(q)q=fn_8001E1F0(q,fn_800BE474(resource,1));
M2C_FIELD(arg0->f4C,void**,0x234)=q;
part=fn_800BE474(resource,3);
fn_8001FB40(M2C_FIELD(arg0->f4C,s32*,0x234),(s32)part,0);
while(!fn_800B065C(M2C_FIELD(arg0->f4C,s32*,0x228)))fn_80354900((u32)(*(u32*)0x800000F8/4)/1000000);
while(!fn_80020690(M2C_FIELD(arg0->f4C,s32*,0x234),(s32)fn_800BE474(resource,3),1))fn_80354900((u32)(*(u32*)0x800000F8/4)/1000000);
obj=arg0->f4C;fn_800B43DC(M2C_FIELD(obj,void**,0x21C),4,M2C_FIELD(obj,void**,0x228));
obj=arg0->f4C;fn_800B4614(M2C_FIELD(obj,void**,0x21C),4,M2C_FIELD(obj,void**,0x234));
actor=arg0->f4C;
M2C_FIELD(arg0,u32*,0x60)=M2C_FIELD(actor,u32*,0x454);
id=M2C_FIELD(arg0->f68,u32*,0x454);
if(M2C_FIELD(actor,u32*,0x454)!=id){
#pragma cplusplus on
fn_801C16CC((ActorVt*)actor,id);
#pragma cplusplus reset
}
fn_801B41DC(M2C_FIELD(arg0,void**,0x4C),0x283C);return arg0;
}

#pragma cplusplus on

extern "C" void fn_801BD2D4(void *);
extern "C" void fn_801991B0(Obj80405C78 *arg0) {
    DelObj *owned;
    DelObj4 *owned4;

    Actor_fn_801B3A84(arg0->f4C, arg0->f64);
    fn_800B4568(M2C_FIELD(arg0->f4C, void **, 0x21C), 4);
    fn_800B469C(M2C_FIELD(arg0->f4C, void **, 0x21C), 4);
    owned = M2C_FIELD(arg0->f4C, DelObj **, 0x228);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0->f4C, void **, 0x228) = NULL;
    }
    owned4 = M2C_FIELD(arg0->f4C, DelObj4 **, 0x234);
    if (owned4 != NULL) {
        delete owned4;
        M2C_FIELD(arg0->f4C, void **, 0x234) = NULL;
    }
    fn_801BD2D4(arg0->f4C);
    ((void (*)(void *)) fn_801BE2D0)(arg0);
}

extern "C" void fn_8019927C(Obj80405C78 *arg0) {
    extern void *lbl_8056FFBC;
    void *actor;
    u32 count;
    u32 i;
    void *obj;

    actor = arg0->f4C;
    if (M2C_FIELD(arg0, u32 *, 0x60) != M2C_FIELD(actor, u32 *, 0x454)) {
        fn_801C16CC((ActorVt *) actor, arg0->f60);
    }
    fn_801B4214(arg0->f4C, 0x283C);
    M2C_FIELD(arg0->f68, s32 *, 0xB0) &= ~2;
    M2C_FIELD(arg0->f4C, s32 *, 0xB0) &= ~2;
    count = fn_8019F364((u8 *) lbl_8056FFBC + 0x64, 0x1770);
    for (i = 0; i < count; i++) {
        obj = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1770, i);
        if (obj != NULL && (M2C_FIELD(obj, s32 *, 0xAC) & 2)) {
            M2C_FIELD(obj, s32 *, 0xB0) &= ~2;
        }
    }
    M2C_FIELD(arg0->f4C, s32 *, 0xA4) &= ~0x400000;
}

#pragma cplusplus reset

void fn_80199368(Obj80405C78 *arg0) {
    M2C_UNK fn_803ABC68();
    void *src;
    void *dst;

    fn_803ABC68();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3)) {
        src = arg0->f68;
        dst = arg0->f4C;
        M2C_FIELD(dst, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0xBC);
        M2C_FIELD(dst, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 0xC0);
        M2C_FIELD(dst, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 0xC4);
        M2C_FIELD(dst, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0xC8);
        M2C_FIELD(dst, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(dst, s32 *, 0xB0) |= 0x40;
        src = arg0->f68;
        dst = arg0->f4C;
        M2C_FIELD(dst, s32 *, 0xEC) = M2C_FIELD(src, s32 *, 0xEC);
        M2C_FIELD(dst, s32 *, 0xF0) = M2C_FIELD(src, s32 *, 0xF0);
        M2C_FIELD(dst, s32 *, 0xF4) = M2C_FIELD(src, s32 *, 0xF4);
        M2C_FIELD(dst, s32 *, 0xF8) = M2C_FIELD(src, s32 *, 0xF8);
        M2C_FIELD(dst, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(dst, s32 *, 0xB0) |= 0x40;
    }
}

void fn_80199420(Obj80405C78 *arg0,s32 arg1) {
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FF88;
 
 void fn_8019958C(S8019958C *);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void fn_801B3630(void *,s32);
 u32 count,i;
 void *obj;
 void *p;
 if(arg1==0x2C || arg1==0x35) {
 M2C_FIELD(arg0->f68,u32 *,0xB0)|=2;
 M2C_FIELD(arg0->f4C,u32 *,0xB0)&=~1;
 count=fn_8019F364((u8 *)lbl_8056FFBC+0x64,0x1770);
 for(i=0;i<count;i++){
 obj=fn_8019F2E8((u8 *)lbl_8056FFBC+0x64,0x1770,i);
 if(obj && (M2C_FIELD(obj,u32 *,0xAC)&2)) M2C_FIELD(obj,u32 *,0xB0)|=2;
 }
 if(Actor_IsZero(arg0->f68)) arg0->f64=0x34;
 else if(Actor_fn_801C113C_Is1(arg0->f68)) arg0->f64=0x35;
 fn_801B1148(M2C_FIELD(arg0,s32 *,0x4C),arg0->f64,0,-1);
 obj=fn_801B4334(arg0->f4C,arg0->f64);
 if(obj) fn_801B3630(obj,(s32)fn_8019958C);
 p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x9C):NULL;
 fn_801A0C20(M2C_FIELD(p,s32 *,0x48),0x1D,0,1,-1,0.0f);
 }
}

void fn_8019958C(S8019958C *arg0);
void fn_8019958C(S8019958C *arg0) {
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FFBC;
    s32 temp_r3;

    temp_r3 = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->fF0);
    if (temp_r3 != 0) {
        M2C_FIELD((void *) temp_r3, s32 *, 0xB0) &= ~2;
    }
}

M2C_UNK fn_801995CC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_80199638(s32 arg0, s32 arg1) {
    M2C_UNK fn_801995CC(s32, s32);
    fn_801995CC(arg0 - 0x34, arg1);
}

void fn_80199640(s32 arg0, s32 arg1) {
    void fn_80199420(Obj80405C78 *, s32);
    fn_80199420((void *)(arg0 - 0x34), arg1);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

M2C_UNK fn_800A6B68(void *,s32,s32);

