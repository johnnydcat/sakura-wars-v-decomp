/* Functions from 0x801C61A4 to 0x801C8D28, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FBA68.h"
#include "cls/Obj803FEBD8.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj804070A8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801C61A4: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801C61A4_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801C61A4 { S_Actor_SetPosFrom_801C61A4_MEMBERS } S_Actor_SetPosFrom_801C61A4;
/* S_Actor_SetRotFrom_801C61A4: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801C61A4_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801C61A4 { S_Actor_SetRotFrom_801C61A4_MEMBERS } S_Actor_SetRotFrom_801C61A4;
/* S801C6278: first parameter of fn_801C62B0, fn_801C8B90 */
#define S801C6278_MEMBERS \
    u8 p0[0x50]; \
    void *f50; \
    u8 p54[0x4]; \
    void *f58;
typedef struct S801C6278 { S801C6278_MEMBERS } S801C6278;
/* S801C6308: first parameter of fn_801C6F0C */
#define S801C6308_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    void *f4C; \
    void *f50; \
    s32 f54; \
    void *f58; \
    u8 p5C[0x8]; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    u8 p80[0x4]; \
    s32 f84; \
    u8 p88[0x1F8]; \
    u32 f280; \
    u32 f284; \
    u32 f288; \
    u32 f28C; \
    u32 f290;
typedef struct S801C6308 { S801C6308_MEMBERS } S801C6308;
/* S801C65B4: first parameter of fn_801C65B4 */
#define S801C65B4_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S801C65B4 { S801C65B4_MEMBERS } S801C65B4;
/* S801C65F4: first parameter of fn_801C65F4 */
#define S801C65F4_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S801C65F4 { S801C65F4_MEMBERS } S801C65F4;
/* S801C6608: first parameter of fn_801C6608 */
#define S801C6608_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S801C6608 { S801C6608_MEMBERS } S801C6608;
/* S801C7A68: first parameter of fn_801C7A68 */
#define S801C7A68_MEMBERS \
    u8 p0[0x280]; \
    u32 f280;
typedef struct S801C7A68 { S801C7A68_MEMBERS } S801C7A68;
/* S801C7B98: first parameter of fn_801C7B98 */
#define S801C7B98_MEMBERS \
    u8 p0[0x280]; \
    u32 f280;
typedef struct S801C7B98 { S801C7B98_MEMBERS } S801C7B98;
/* S801C7EB0: first parameter of fn_801C7F0C */
#define S801C7EB0_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C;
typedef struct S801C7EB0 { S801C7EB0_MEMBERS } S801C7EB0;

typedef void Ret801C8D28;

static inline u32 CellFlags801C8958(const void *p) { return *(const u32 *)((const u8 *)p + 4); }

#include "ActorSpawnVt.h"

M2C_UNK fn_8037EDD0(s32, s32, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

f32 fn_80381560(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

M2C_UNK fn_803ABC60();

typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;

s32 fn_801BFF68(void *, s32);

void fn_8037EEDC(void *, s32, s32);

struct V4 {
    f32 x, y, z, w;
};

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801C61A4 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801C61A4 *actor, const void *src) {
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

extern "C" s32 fn_80381544(f32);

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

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

struct VtActionSelector : Vt10Obj {
    virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11();
    virtual s32 CanSelect(s32);
    virtual u32 SelectCost(s32);
    virtual s32 SelectScore(u32, s32);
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

s32 fn_8018667C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

u8 fn_8019AD50(u32 arg0);

const char lbl_803C2BB0[];

f32 fn_8039E128(f32);

#pragma cplusplus on

extern "C" void fn_801C06D0(ActorVt *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

s32 fn_801C0BD0(void *arg0);

s32 fn_801C113C();

f32 fn_801C1BFC(void *arg0);

u32 fn_801C1CD4(void *arg0, void *arg1);

s32 fn_803767F0(void *,void *);

extern void *lbl_804070A8[24];

void *fn_801C61A4(Obj804070A8 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void fn_8037EEDC(void *, s32, s32);
    void *fn_8000D760(s32);
    void *fn_801475F8(void *, s32);
    
    void *obj;
    s32 base;

    fn_800177E8(arg0, arg1);
    base = arg1;
    if (arg1 != 0) {
        base = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x34, base);
    arg0->f10 = lbl_804070A8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804070A8 + 14;
    arg0->f4C = arg1;
    arg0->f48 = 0;
    arg0->f50 = 0;
    arg0->f280 = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    arg0->f58 = 0;
    arg0->f5C = M2C_FIELD(arg1, s32 *, 0x23C);
    fn_8037EEDC((u8 *) arg0 + 0x284, 0, 0x10);
    obj = fn_8000D760(0x30);
    if (obj != NULL) {
        obj = fn_801475F8(obj, arg1);
    }
    M2C_FIELD(arg0, void **, 0x50) = obj;
    if (obj != NULL) {
        return arg0;
    }
    arg0->f4 |= 0x40000000;
    return arg0;
}

void fn_801C6278(void *arg0) {
    void fn_801C62B0(S801C6278 *);
    fn_801C62B0(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801C8B90(void *);
extern "C" void fn_801C62B0(S801C6278 *arg0) {
    DelObj *child;

    fn_801C8B90(arg0);
    child = M2C_FIELD(arg0, DelObj **, 0x50);
    if (child != NULL) {
        delete child;
        arg0->f50 = NULL;
    }
}

extern "C" void fn_801C6308(void *arg0) {
void fn_800173EC(void); void fn_8001741C(void);
s32 fn_80144150(s32); void fn_801441C0(s32); s32 fn_80144228(s32);
void fn_80147734(void*); void fn_80147848(void*);
s32 fn_801866F0(void*,s32); void fn_801C6F0C(void*);
extern void *lbl_8056FF88;
s32 busy,value; s32 world; s32 world2; void *manager;
switch(M2C_FIELD(arg0,s32*,0x48)) {
case 1:
world=(s32)lbl_8056FFBC; busy=0;
if(M2C_FIELD(world,s32*,4)||M2C_FIELD(world,s32*,8)) busy=1;
if(!busy) { M2C_FIELD(arg0,u32*,4)&=~0x08000000; M2C_FIELD(arg0,s32*,0x48)++; }
break;
case 2:
world2=(s32)lbl_8056FFBC; busy=0;
if(M2C_FIELD(world2,s32*,4)||M2C_FIELD(world2,s32*,8)) busy=1;
if(busy) break;
M2C_FIELD(arg0,s32*,0x280)=0;
manager=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):0;
value=fn_801866F0(manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x454));
M2C_FIELD(arg0,s32*,0x54)=value;
if(value && (M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),u32*,0x60)&0x40)) {
fn_8001741C(); if(!fn_80144150(M2C_FIELD(arg0,s32*,0x54))) break;
}
M2C_FIELD(arg0,s32*,0x48)++;
case 3:
value=M2C_FIELD(arg0,s32*,0x54);
if(value && (M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),u32*,0x60)&0x40)) {
if(!fn_80144228(value)) break;
fn_801441C0(M2C_FIELD(arg0,s32*,0x54)); fn_800173EC();
}
fn_80147848(M2C_FIELD(arg0,void**,0x50));
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)&=~0x08000000;
M2C_FIELD(arg0,s32*,0x48)++;
case 4:
fn_801C6F0C(arg0); M2C_FIELD(arg0,s32*,0x48)++;
case 5:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)&0x10000000)) break;
M2C_FIELD(arg0,s32*,0x48)++;
case 6:
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)|=0x10000000;
M2C_FIELD(arg0,s32*,0x48)++;
case 7:
if(!fn_801C128C(M2C_FIELD(arg0,void**,0x4c))) {
fn_80147848(M2C_FIELD(arg0,void**,0x50)); M2C_FIELD(arg0,s32*,0x48)++; break;
}
fn_80147734(M2C_FIELD(arg0,void**,0x50));
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)&0x08000000) {
if(!(M2C_FIELD(arg0,u32*,4)&0x08000000)) {
fn_80147848(M2C_FIELD(arg0,void**,0x50));
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)&=~0x08000000;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s16*,0x7c)<=0) M2C_FIELD(arg0,s32*,0x48)=4;
else M2C_FIELD(arg0,s32*,0x48)=1;
} else M2C_FIELD(arg0,s32*,0x48)++;
}
break;
}
}

#pragma cplusplus reset

void fn_801C6584(void *arg0) {
    M2C_UNK fn_801477F0(s32);
    if (M2C_FIELD(arg0, s32 *, 0x48) != 7) {
        return;
    }
    fn_801477F0(M2C_FIELD(arg0, s32 *, 0x50));
}

void fn_801C659C(void *arg0) {
    M2C_UNK fn_8014781C(s32);
    if (M2C_FIELD(arg0, s32 *, 0x48) != 7) {
        return;
    }
    fn_8014781C(M2C_FIELD(arg0, s32 *, 0x50));
}

void fn_801C65B4(S801C65B4 *arg0) {
    void fn_8037EEDC(void *, s32, s32);

    fn_8037EEDC((u8 *) arg0 + 0x60, 0, 0x40);
    arg0->f48 = 1;
}

s32 fn_801C65F4(S801C65F4 *arg0) {
    return (arg0->f48 - 5) == 0;
}

void fn_801C6608(S801C6608 *arg0) {
    arg0->f48 = 6;
}

#pragma push
#pragma opt_common_subs off
#pragma opt_loop_invariants off

s32 fn_801C6614(Obj80406E20 *arg0) {
extern void *lbl_8056FFBC; extern u8 lbl_8044AF00[]; extern const f32 lbl_80573880;
s32 fn_801C6B74(Obj80406E20 *); u32 fn_801C1CD4(void*,void*); s32 fn_801C113C();
Ret801C8D28 fn_801C8D28(void*);f32 fn_80377728(void*,void*);f32 fn_80381560(s32);
u8 *base; u8 *config; void **list; u32 count; s32 old; void **p;
s32 paired,kind;
f32 margin,radius,range,distance;
config=M2C_FIELD(arg0,u8**,0x23c);
count=M2C_FIELD(lbl_8056FFBC,u32*,0x3b4);
list=(void**)((u8*)lbl_8056FFBC+0x228);
if(!fn_801C6B74(arg0))return 0;
arg0->fB8|=1;paired=0;
if(M2C_FIELD(config,s32*,0x3c)) {
u32 n=M2C_FIELD(lbl_8056FFBC,u32*,0x3b4); void **scan; u32 i;
scan=(void**)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<n;scan++,i++) {
void *other=*scan;
if(other!=arg0 && M2C_FIELD(arg0,u32*,0x454)==M2C_FIELD(other,u32*,0x454) && fn_801C1CD4(arg0,other)){paired=1;break;}
}
}
old=arg0->f3B4;
#pragma cplusplus on
if(((SelectVt*)arg0)->v30(0,0)) {
if(arg0->f3B4!=2)fn_801C06D0((ActorVt*)arg0,2);
M2C_FIELD(lbl_8044AF00,s32*,0x634)=2;kind=0;
} else if(((SelectVt*)arg0)->v33(0,0,1)) {
if(arg0->f3B4!=3)fn_801C06D0((ActorVt*)arg0,3);
M2C_FIELD(lbl_8044AF00,s32*,0x634)=3;kind=2;
} else if(((SelectVt*)arg0)->v32(0,0)) {
if(arg0->f3B4!=0)fn_801C06D0((ActorVt*)arg0,0);
M2C_FIELD(lbl_8044AF00,s32*,0x634)=0;kind=1;
} else {
if(M2C_FIELD(config,u32*,0x5c)&1)return 1;
return paired!=0;
}
base=lbl_8044AF00;margin=lbl_80573880;
for(;;) {
if(!(M2C_FIELD(arg0,u32*,0x60)&0x40)) {
((SelectVt*)arg0)->v42();
u32 n=M2C_FIELD(lbl_8056FFBC,u32*,0xd48);
u8 *src=(u8*)lbl_8056FFBC+0xed8,*dst=base;u32 i;
M2C_FIELD(base,u32*,0x630)=n;
i=0;
if(n)for(;i<n;i++,src+=0x54,dst+=0x10) {
M2C_FIELD(dst,u32*,0)=M2C_FIELD(src,u32*,0);
M2C_FIELD(dst,f32*,4)=M2C_FIELD(src,f32*,0x44);
M2C_FIELD(dst,s32*,12)=kind;
}
} else {
s32 mode;u32 i;void *other;
range=arg0->f3D0*fn_80381560(arg0->f78)+arg0->f3A4-margin;
p=list;
M2C_FIELD(base,s32*,0x630)=0;mode=arg0->f3B4;
for(i=0;i<count;p++,i++) {
other=*p;
if((mode==2 || fn_801C1CD4(arg0,other)) && ((SelectVt*)arg0)->v43(other)) {
s32 one;radius=M2C_FIELD(other,f32*,0x298);
fn_801C8D28(other);fn_801C8D28(arg0);
distance=fn_80377728((u8*)arg0+0x29c,(u8*)other+0x29c);
one=fn_801C113C(arg0)==1;
if(one || distance-radius<range) {
u8 *dst=base+M2C_FIELD(base,s32*,0x630)*16;
M2C_FIELD(dst,void**,0)=other;M2C_FIELD(dst,f32*,4)=distance;M2C_FIELD(dst,s32*,12)=kind;
M2C_FIELD(base,s32*,0x630)++;
}
}
}
}
if(!M2C_FIELD(base,s32*,0x630)) {
if(arg0->f3B4==2 && ((SelectVt*)arg0)->v33(0,0,1)) {fn_801C06D0((ActorVt*)arg0,3);M2C_FIELD(base,s32*,0x634)=3;continue;}
if(arg0->f3B4!=0 && ((SelectVt*)arg0)->v32(0,0)) {fn_801C06D0((ActorVt*)arg0,0);M2C_FIELD(base,s32*,0x634)=0;continue;}
}
break;
}
if(old!=arg0->f3B4)fn_801C06D0((ActorVt*)arg0,old);
if(M2C_FIELD(config,u32*,0x5c)&1)return 1;
if(paired)return 1;
return M2C_FIELD(lbl_8044AF00,s32*,0x630)!=0;
}
#pragma pop

#pragma push
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" s32 fn_801C6B74(Obj80406E20 *arg0) {
extern const f32 lbl_80573884;
extern const f32 lbl_80573888;
extern const f32 lbl_8057388C;
s32 fn_800A8A70(void*,u32);
s32 fn_800A8AD0(void*,ReqB*,u32,void*);
s32 fn_803767F0(void*,void*);
ReqB value;
void **list2;
u32 count2;
struct {void **p;} actors;
struct {void *p;} settings;
struct {s32 v;} required;
u32 count1;
f32 distance, chance;
struct {void **p;} walk;
settings.p=M2C_FIELD(arg0,void**,0x23C);
chance=M2C_FIELD(settings.p,f32*,0x34);
actors.p=(void**)((u8*)lbl_8056FFBC+0x98);
count1=M2C_FIELD(lbl_8056FFBC,u32*,0x224);
list2=(void**)((u8*)lbl_8056FFBC+0x228);
count2=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
distance=lbl_80573884;
if(chance<lbl_80573888 && ((f32(*)(f32))fn_8039E128)(lbl_80573888)>chance)return 0;
if(M2C_FIELD(settings.p,f32*,0x38)>lbl_8057388C){
 if(distance<lbl_8057388C)distance=fn_801C1BFC(arg0);
 if(distance>M2C_FIELD(settings.p,f32*,0x38))return 0;
}
if(arg0->fB8&1)return 1;
if(M2C_FIELD(lbl_8056FF68,u32*,0x14)<=M2C_FIELD(settings.p,u32*,0x40))return 0;
{
 s32 id=M2C_FIELD(settings.p,s32*,0x44);
 if(id){
 s32 found=0;
 u32 i;
 for(i=0;count1>i;++i){
 void *obj=actors.p[i];
 if(id==M2C_FIELD(obj,s32*,0x94) && M2C_FIELD(obj,s16*,0x6E)!=M2C_FIELD(obj,s16*,0x6C)){found=1;break;}
 }
 if(!found)return 0;
 }
}
{
 s32 id=M2C_FIELD(settings.p,s32*,0x48);
 if(id){
 s32 found=0;
 u32 i;
 for(i=0;i<count1;i++){
 void *obj=actors.p[i];
 if(id==M2C_FIELD(obj,s32*,0x94) && (M2C_FIELD(obj,u32*,0xAC)&1)){found=1;break;}
 }
 if(!found)return 0;
 }
}
if(M2C_FIELD(settings.p,f32*,0x4C)>lbl_8057388C){
 if(distance<lbl_8057388C)distance=fn_801C1BFC(arg0);
 if(distance>M2C_FIELD(settings.p,f32*,0x4C))return 0;
}
if(M2C_FIELD(settings.p,s32*,0x50)>=0 && !fn_8019AD50(M2C_FIELD(settings.p,s32*,0x50)))return 0;
{
 required.v=M2C_FIELD(settings.p,s32*,0x54);
 if(required.v>=0){
 s32 count=0;
 u32 i;
 walk.p=list2;
 for(i=0;i<count2;i++){if(fn_801C1CD4(arg0,*walk.p))count++; walk.p++;}
 if(required.v>count)return 0;
 }
}
{
 s32 kind=M2C_FIELD(settings.p,s32*,0x58);
 if(kind>0){
 s32 found;
 u32 i;
 u32 mask;
 mask=0x01000000<<(kind-1);
 found=0;
 i=0;
 for(;i<count2;i++){
 s32 id;
 void *param;
 void *obj=list2[i];
 if(fn_801C1CD4(arg0,obj)){
 void *base;
 void *resource;
 id=M2C_FIELD(obj,s32*,0x454);
 base=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):0;
 resource=(void*)fn_8018667C(base,id);
 if(resource){
 void *table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 void *entry=table ? (u8*)M2C_FIELD(table,void**,0x20)+id*0x17C:0;

 u32 j;
 u32 n;
 param=entry ? (u8*)entry+0xD0:0;
 n=M2C_FIELD(resource,u32*,0x30);
 for(j=0;j<n;j++){
 u32 flags=fn_800A8A70((u8*)resource+0x14,j);
 if((flags&mask) && fn_800A8AD0((u8*)resource+0x14,&value,j,param)){
 fn_801C8D28(obj);
 if(fn_803767F0((u8*)obj+0x244,&value)){found=1;break;}
 }
 }
 if(found)break;
 }
 }
 }
 if(!found)return 0;
 }
}
return 1;
}

extern "C" void fn_801C6F0C(void *arg0) {
    extern void *lbl_8056FFBC;
    extern u8 lbl_8044AF00[];
    s32 fn_801BFF68(void *, s32);
    void *fn_801478F4(void *, s32);
    s32 fn_801C835C(void *, void *, s32);
    s32 fn_801C8958(void *, s16, s16);
    void fn_80145E5C(void *);
    s32 fn_801C0B18(const void *);
    s32 fn_8039E1C8(s32);
    typedef struct { u32 id; f32 dist; s32 score; s32 kind; } Sel;
    u32 d1, d2, d3, d4;
    void *config;
    struct { s32 v; } mS; struct { u32 v; } lcS; struct { void **p; } listS; struct { Sel *p; } tableS; struct { s32 v; } nS; struct { u8 *p; } chS;
    
    void *found;
    void *obj;
    void *res;
    s32 value;

    mS.v = 0; lcS.v = 0; listS.p = 0; tableS.p = 0; nS.v = 0; chS.p = 0;
    {
        s16 unit, limit;
        s32 rem, pad;
        config = ((S801C6308 *)arg0)->f4C;
        unit = M2C_FIELD(config, s16 *, 0x7E);
        limit = M2C_FIELD(config, s16 *, 0x7C);
        rem = (s16)(limit % unit);
        pad = (s16)(rem != 0 ? rem : unit);
        value = (s16)((s16)(limit + (unit - pad)) / unit);
    }
    if (value == 0) goto block_131;

    res = M2C_FIELD(config, void **, 0x23C);
    {
        s32 *ids = (s32 *)((u8 *)res + 0x28);
        u32 cost, k;
        if (((VtActionSelector*)arg0)->CanSelect(1) != 0) {
            cost = ((VtActionSelector*)arg0)->SelectCost(1); cost = (u32)(s32)cost;
            if ((u32)value >= cost) {
                fn_801478F4(((S801C6308 *)arg0)->f50, 1);
                value -= cost;
                ((S801C6308 *)arg0)->f64++;
            }
        }
        for (k = 0; k < 3; k++) {
            u32 id = (u32)ids[k];
            if (id == 0) break;
            if (((VtActionSelector*)arg0)->CanSelect((s32)id) != 0) {
                cost = ((VtActionSelector*)arg0)->SelectCost((s32)id); cost = (u32)(s32)cost;
                if ((u32)value >= cost) {
                    fn_801478F4(((S801C6308 *)arg0)->f50, (s32)id);
                    value -= cost;
                    M2C_FIELD((u8 *)arg0 + id * 4, s32 *, 0x60)++;
                }
            }
        }
        if (((VtActionSelector*)arg0)->CanSelect(9) != 0) {
            cost = ((VtActionSelector*)arg0)->SelectCost(9); cost = (u32)(s32)cost;
            if ((u32)value >= cost) {
                fn_801478F4(((S801C6308 *)arg0)->f50, 9);
                value -= cost;
                ((S801C6308 *)arg0)->f84++;
            }
        }
    }

    if (((S801C6308 *)arg0)->f54 != 0 && (M2C_FIELD(((S801C6308 *)arg0)->f4C, u32 *, 0x60) & 0x40)) {
        u32 count;
        count = ((S801C6308 *)arg0)->f280;
        found = NULL;
        if (count != 0 && ((S801C6308 *)arg0)->f54 != 0 && fn_801BFF68(((S801C6308 *)arg0)->f4C, 1) != 0) {
            M2C_FIELD(arg0,ActorVt**,0x4C)->v49();
            obj = M2C_FIELD(((S801C6308 *)arg0)->f4C, void **, 0x46C);
            if (obj == NULL) obj = ((S801C6308 *)arg0)->f4C;
            listS.p = (void **)((u8 *)lbl_8056FFBC + 0x228);
            lcS.v = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
            for (u32 i = 0; i < lcS.v; i++) {
                if (M2C_FIELD(listS.p[i], void **, 0x46C) == obj && fn_801BFF68(listS.p[i], 1) != 0) {
                    ((ActorVt*)listS.p[i])->v49();
                }
            }
            for (u32 i = 0; count > i; i++) {
                u8 *entry = (u8 *)arg0 + 0xA0 + i * 0x10;
                s32 result = 0;
                {
                s32 type = M2C_FIELD(entry, s32 *, 0xC);
                type = type; /* keeps `type` a register variable: gives the target's cmplwi 2 / cmpwi 3 switch */
                switch (type) {
                case 0:
                case 1:
                case 2: {
                    u32 save = 1;
                    if ((d1 = ((S801C6308 *)arg0)->f284, d1 = (u32)(s32)d1, d1 == M2C_FIELD(entry, u32 *, 0))) save = 0;
                    else if ((d2 = ((S801C6308 *)arg0)->f288, d2 = (u32)(s32)d2, d2 == M2C_FIELD(entry, u32 *, 0))) save = 0;
                    else if ((d3 = ((S801C6308 *)arg0)->f28C, d3 = (u32)(s32)d3, d3 == M2C_FIELD(entry, u32 *, 0))) save = 0;
                    else if ((d4 = ((S801C6308 *)arg0)->f290, d4 = (u32)(s32)d4, d4 == M2C_FIELD(entry, u32 *, 0))) save = 0;
                    if (save != 0) result = fn_801C835C(arg0, (void *)M2C_FIELD(entry, s32 *, 0), (s32)M2C_FIELD(entry, s32 *, 0xC));
                    break;
                }
                case 3:
                    result = fn_801C8958(arg0, M2C_FIELD(entry, s16 *, 8), M2C_FIELD(entry, s16 *, 0xA));
                    break;
                }
                }
                if (result != 0) {
                    fn_80145E5C(((S801C6308 *)arg0)->f58);
                    found = entry;
                    break;
                }
            }
            if (fn_801BFF68(((S801C6308 *)arg0)->f4C, 1) != 0) {
                M2C_FIELD(arg0,ActorVt**,0x4C)->v48();
                for (u32 i = 0; i < lcS.v; i++) {
                    if (M2C_FIELD(listS.p[i], void **, 0x46C) == obj && fn_801BFF68(listS.p[i], 1) != 0) {
                        ((ActorVt*)listS.p[i])->v48();
                    }
                }
            }
        }
        if (found != NULL) {
            if (M2C_FIELD(found, s32 *, 0xC) == 3) {
                if (((VtActionSelector*)arg0)->CanSelect(2) != 0 &&
                    value != 0 && ((S801C6308 *)arg0)->f54 != 0) {
                    fn_801478F4(((S801C6308 *)arg0)->f50, 2);
                    ((S801C6308 *)arg0)->f68++;
                    return;
                }
            }
            if (M2C_FIELD(found, s32 *, 0xC) == 0) {
                if (((VtActionSelector*)arg0)->CanSelect(6) != 0 &&
                    (u32)value >= ((VtActionSelector*)arg0)->SelectCost(6)) {
                    void *o = fn_801478F4(((S801C6308 *)arg0)->f50, 6);
                    M2C_FIELD(o, s32 *, 0x54) = 2;
                    M2C_FIELD(o, s32 *, 0x38) = 1;
                    M2C_FIELD(o, s32 *, 0x3C) = M2C_FIELD(found, s32 *, 0);
                    ((S801C6308 *)arg0)->f78++;
                    M2C_FIELD(arg0, s32 *, 0x284) = M2C_FIELD(found, s32 *, 0);
                    return;
                }
            }
            if (M2C_FIELD(found, s32 *, 0xC) == 2) {
                if (((VtActionSelector*)arg0)->CanSelect(4) != 0 &&
                    (u32)value >= ((VtActionSelector*)arg0)->SelectCost(4)) {
                    void *o = fn_801478F4(((S801C6308 *)arg0)->f50, 4);
                    M2C_FIELD(o, s32 *, 0x54) = 3;
                    M2C_FIELD(o, s32 *, 0x38) = 1;
                    M2C_FIELD(o, s32 *, 0x3C) = M2C_FIELD(found, s32 *, 0);
                    ((S801C6308 *)arg0)->f70++;
                    M2C_FIELD(arg0, s32 *, 0x28C) = M2C_FIELD(found, s32 *, 0);
                    return;
                }
            }
            if (M2C_FIELD(found, s32 *, 0xC) == 1) {
                if (((VtActionSelector*)arg0)->CanSelect(3) != 0) {
                    nS.v = value;
                    if (M2C_FIELD(M2C_FIELD(((S801C6308 *)arg0)->f4C, void **, 0x238), u32 *, 0x328) < (u32)value) {
                        nS.v = (s32)M2C_FIELD(M2C_FIELD(((S801C6308 *)arg0)->f4C, void **, 0x238), u32 *, 0x328);
                    }
                    {
                        u32 cost = (u32)nS.v * ((VtActionSelector*)arg0)->SelectCost(3);
                        if (nS.v != 0 && (u32)value >= cost) {
                            void *o = fn_801478F4(((S801C6308 *)arg0)->f50, 3);
                            M2C_FIELD(o, s32 *, 0x54) = 0;
                            M2C_FIELD(o, s32 *, 0x38) = nS.v;
                            M2C_FIELD(o, s32 *, 0x3C) = M2C_FIELD(found, s32 *, 0);
                            ((S801C6308 *)arg0)->f6C++;
                            M2C_FIELD(arg0, s32 *, 0x288) = M2C_FIELD(found, s32 *, 0);
                            return;
                        }
                    }
                }
            }
        }
        goto block_123;
    }
    {
        u32 i;
        tableS.p = (Sel *)lbl_8044AF00;
        u32 count = M2C_FIELD(lbl_8044AF00, u32 *, 0x630);
        for (i = 0; count > i; i++) {
            u32 id;
            u32 c1, c2, c3, c4;
            u32 sel = 0;
            id = tableS.p[i].id;
            if ((c1 = ((S801C6308 *)arg0)->f284, c1 = (u32)(s32)c1, c1 == id)) sel = 1;
            else if ((c2 = ((S801C6308 *)arg0)->f288, c2 = (u32)(s32)c2, c2 == id)) sel = 1;
            else if ((c3 = ((S801C6308 *)arg0)->f28C, c3 = (u32)(s32)c3, c3 == id)) sel = 1;
            else if ((c4 = ((S801C6308 *)arg0)->f290, c4 = (u32)(s32)c4, c4 == id)) sel = 1;
            if (sel != 0) {
                for (s32 j = i; (u32)j < count - 1; j++) {
                    tableS.p[j].id = tableS.p[j + 1].id;
                    tableS.p[j].dist = tableS.p[j + 1].dist;
                    tableS.p[j].score = tableS.p[j + 1].score;
                    tableS.p[j].kind = tableS.p[j + 1].kind;
                }
                count--;
            } else {
                tableS.p[i].score = ((VtActionSelector*)arg0)->SelectScore(tableS.p[i].id, tableS.p[i].kind);
            }
        }
        while (count != 0) {
            u32 bestId;
            s32 bestIndex, bestScore;
            bestScore = 0;
            bestId = 0;
            bestIndex = -1;
            for (u32 i = 0; count > i; i++) {
                if (((Sel *)lbl_8044AF00)[i].score > bestScore) {
                    bestId = ((Sel *)lbl_8044AF00)[i].id;
                    bestIndex = (s32)i;
                    bestScore = ((Sel *)lbl_8044AF00)[i].score;
                }
            }
            if (bestIndex < 0) break;
            if (M2C_FIELD(lbl_8044AF00, s32 *, 0x634) == 2 &&
                ((VtActionSelector*)arg0)->CanSelect(6) != 0 &&
                (u32)value >= ((VtActionSelector*)arg0)->SelectCost(6)) {
                void *o = fn_801478F4(((S801C6308 *)arg0)->f50, 6);
                M2C_FIELD(o, s32 *, 0x54) = 2;
                M2C_FIELD(o, s32 *, 0x38) = 1;
                M2C_FIELD(o, s32 *, 0x3C) = (s32)bestId;
                M2C_FIELD(arg0, s32 *, 0x284) = (s32)bestId;
                ((S801C6308 *)arg0)->f78++;
                return;
            }
            if (M2C_FIELD(lbl_8044AF00, s32 *, 0x634) == 3 &&
                ((VtActionSelector*)arg0)->CanSelect(4) != 0 &&
                (u32)value >= ((VtActionSelector*)arg0)->SelectCost(4)) {
                void *o = fn_801478F4(((S801C6308 *)arg0)->f50, 4);
                M2C_FIELD(o, s32 *, 0x54) = 3;
                M2C_FIELD(o, s32 *, 0x38) = 1;
                M2C_FIELD(o, s32 *, 0x3C) = (s32)bestId;
                M2C_FIELD(arg0, s32 *, 0x28C) = (s32)bestId;
                ((S801C6308 *)arg0)->f70++;
                return;
            }
            if (((VtActionSelector*)arg0)->CanSelect(3) != 0) {
                mS.v = value;
                if (M2C_FIELD(M2C_FIELD(((S801C6308 *)arg0)->f4C, void **, 0x238), u32 *, 0x328) < (u32)value) {
                    mS.v = (s32)M2C_FIELD(M2C_FIELD(((S801C6308 *)arg0)->f4C, void **, 0x238), u32 *, 0x328);
                }
                {
                    u32 cost = (u32)mS.v * ((VtActionSelector*)arg0)->SelectCost(3);
                    if (mS.v != 0 && (u32)value >= cost) {
                        void *o = fn_801478F4(((S801C6308 *)arg0)->f50, 3);
                        M2C_FIELD(o, s32 *, 0x54) = 0;
                        M2C_FIELD(o, s32 *, 0x38) = mS.v;
                        M2C_FIELD(o, s32 *, 0x3C) = (s32)bestId;
                        M2C_FIELD(arg0, s32 *, 0x288) = (s32)bestId;
                        ((S801C6308 *)arg0)->f6C++;
                        return;
                    }
                }
            }
            for (s32 j = bestIndex; (u32)j < count - 1; j++) {
                ((Sel *)lbl_8044AF00)[j].id = ((Sel *)lbl_8044AF00)[j + 1].id;
                ((Sel *)lbl_8044AF00)[j].dist = ((Sel *)lbl_8044AF00)[j + 1].dist;
                ((Sel *)lbl_8044AF00)[j].score = ((Sel *)lbl_8044AF00)[j + 1].score;
                ((Sel *)lbl_8044AF00)[j].kind = ((Sel *)lbl_8044AF00)[j + 1].kind;
            }
            count--;
        }
    }
block_123:
    {
        chS.p = M2C_FIELD(res, u8 **, 0x1C);
        u32 cost;
        if (((VtActionSelector*)arg0)->CanSelect(7) != 0) {
            cost = ((VtActionSelector*)arg0)->SelectCost(7);
            if ((u32)value >= cost && (u32)fn_8039E1C8(0x64) < (u32)chS.p[0]) {
                fn_801478F4(((S801C6308 *)arg0)->f50, 7);
                value -= cost;
                ((S801C6308 *)arg0)->f7C++;
            }
        }
        if (((VtActionSelector*)arg0)->CanSelect(5) != 0 &&
            (u32)value >= ((VtActionSelector*)arg0)->SelectCost(5) &&
            (u32)fn_8039E1C8(0x64) < (u32)chS.p[1]) {
            fn_801478F4(((S801C6308 *)arg0)->f50, 5);
            fn_801C0B18(((S801C6308 *)arg0)->f4C);
            ((S801C6308 *)arg0)->f74++;
        }
    }
block_131:
    fn_801478F4(((S801C6308 *)arg0)->f50, 8);
    ((S801C6308 *)arg0)->f4 |= 0x08000000;
}

#pragma pop

#pragma global_optimizer off

s32 fn_801C7A68(S801C7A68 *arg0,u32 arg1,u32 arg2,s32 arg3) {
M2C_UNK fn_8037EDD0(s32,s32,s32);
u8 *p;
u8 *dest;
u8 *entry;
u32 i;
u32 count;
count=arg0->f280;
if(count>=30) return 0;
p=(u8 *)arg0+0xA0;
for(i=0;i<count;i++,p+=16) {
if(M2C_FIELD(p,u32 *,0xC)<=2 && arg1==M2C_FIELD(p,u32 *,0)) {
if(arg3<=M2C_FIELD(p,s32 *,4)) return 1;
M2C_FIELD(p,s32 *,4)=arg3;
M2C_FIELD(p,u32 *,0xC)=arg2;
return 1;
}
}
entry=(u8 *)arg0+0xA0;
for(i=0;i<count;i++,entry+=16) {
if(M2C_FIELD(entry,u32 *,0xC)<=2 && arg3>M2C_FIELD(entry,s32 *,4)) {
dest=(u8 *)arg0+0xA0+count*16;
while(count>i) {
fn_8037EDD0((s32)dest,(s32)arg0+(count-1)*16+0xA0,16);
dest-=16;
count--;
}
break;
}
}
M2C_FIELD(entry,u32 *,0)=arg1;
M2C_FIELD(entry,s32 *,4)=arg3;
M2C_FIELD(entry,u32 *,0xC)=arg2;
arg0->f280++;
return 1;
}

s32 fn_801C7B98(S801C7B98 *arg0,s16 arg1,s16 arg2,s32 arg3) {
M2C_UNK fn_8037EDD0(s32,s32,s32);
u8 *scan;
u8 *dest;
u8 *entry;
u32 i;
u32 count;
count=arg0->f280;
if(count>=30) return 0;
scan=(u8*)arg0+0xA0;
for(i=0;i<count;i++,scan+=16) {
if(M2C_FIELD(scan,s32*,12)==3 && M2C_FIELD(scan,s16*,8)==arg1 && M2C_FIELD(scan,s16*,10)==arg2) return 1;
}
entry=(u8*)arg0+0xA0;
for(i=0;i<count;i++,entry+=16) {
if(M2C_FIELD(entry,s32*,12)==3 && arg3>M2C_FIELD(entry,s32*,4)) {
dest=(u8*)arg0+0xA0+count*16;
while(count>i) {
fn_8037EDD0((s32)dest,(s32)arg0+(count-1)*16+0xA0,16);
dest-=16;
count--;
}
break;
}
}
M2C_FIELD(entry,s32*,0)=0;
M2C_FIELD(entry,s16*,8)=arg1;
M2C_FIELD(entry,s16*,10)=arg2;
M2C_FIELD(entry,s32*,4)=arg3;
M2C_FIELD(entry,s32*,12)=3;
arg0->f280++;
return 1;
}

s32 fn_801C7CC8(Obj803FEBD8 *arg0,void *arg1,s32 arg2) {
s32 fn_8016951C(s32,s32);
f32 fn_8039DF9C(f32,f32);
s32 fn_8039E1C8(s32);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
extern const f32 lbl_80573888;
extern const f32 lbl_80573890;
s32 total=0;
void *weights,*p;
s32 bonus,base,sum;
s16 stat;
void *actor;
f32 ratio,range,distance,term;
if(!arg2) return 0;
if(M2C_FIELD(arg1,s32*,0x48)==3) return 0;
if(M2C_FIELD(M2C_FIELD(arg0->f5C,void**,0x20),s32*,0x1C)==M2C_FIELD(arg1,s32*,0x94)) total=5000;
if(arg2==2) total+=1000;
weights=M2C_FIELD(arg0->f5C,void**,0x20);
ratio=fn_80381560(M2C_FIELD(arg1,s16*,0x6E)*100/M2C_FIELD(arg1,s16*,0x6C));
total+=fn_80381544(M2C_FIELD(weights,f32*,0)*ratio);
total+=fn_80381544(M2C_FIELD(weights,f32*,0)*(lbl_80573888-ratio));
bonus=M2C_FIELD(arg1,s16*,0x88)+fn_8016951C(M2C_FIELD(lbl_8056FFBC,s32*,0x50),M2C_FIELD(arg1,s32*,0x94));
stat=M2C_FIELD(arg1,s16*,0x82);
base=fn_801C0BD0(arg1);
sum=stat+bonus;
total+=fn_80381544(M2C_FIELD(weights,f32*,0xC)*fn_80381560(base+sum));
actor=arg0->f4C;
term=M2C_FIELD(actor,f32*,0x3D0)*fn_80381560(M2C_FIELD(actor,s16*,0x7A));
range=term+M2C_FIELD(actor,f32*,0x3A4);
fn_801C8D28(arg1);
p=arg0->f4C;
distance=fn_8039DF9C(M2C_FIELD(p,f32*,0xBC)-M2C_FIELD(arg1,f32*,0xBC),M2C_FIELD(p,f32*,0xC4)-M2C_FIELD(arg1,f32*,0xC4))-M2C_FIELD(arg1,f32*,0x298);
if(range>=distance) total+=fn_80381544((lbl_80573890*(M2C_FIELD(weights,f32*,0)*(range-distance)))/range);
total+=fn_80381544(M2C_FIELD(weights,f32*,0x10)*fn_80381560(M2C_FIELD(arg1,s32*,0x98)));
if(M2C_FIELD(arg1,s32*,0x94)==1) total+=fn_8039E1C8(M2C_FIELD(weights,s32*,0x14));
if(M2C_FIELD(arg1,s32*,0x94)==M2C_FIELD(lbl_8056FF68,s32*,0x30)) total+=fn_8039E1C8(M2C_FIELD(weights,s32*,0x18));
return total;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801C7F0C(ActorVt *, s32);
extern "C" void fn_801C7EB0(ActorVt *arg0, s32 arg1) {
    s32 ret = arg0->v17();
    if (ret != 0) {
        ret = 0;
    } else {
        fn_801C7F0C(arg0, arg1);
    }
}
#pragma optimization_level reset

extern "C" void *fn_80146298(void*,void*,void*);
extern "C" void *fn_8014642C(void*,void*,void*);
extern "C" void *fn_80146690(void*,void*,void*);
extern "C" void *fn_80146C80(void*,void*,void*);
extern "C" void *fn_80146E14(void*,void*,void*);
extern "C" void *fn_80146FA8(void*,void*,void*);
extern "C" void *fn_80147138(void*,void*,void*);
extern "C" void *fn_801472CC(void*,void*,void*);
extern "C" M2C_UNK fn_801C7F0C(ActorVt *arg0,s32 arg1) {
void *p;
void *parent;
switch((u32)arg1){
case 1:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146298(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
case 2:
p=fn_8000D760(72);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_8014642C(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
case 3:
p=fn_8000D760(88);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146690(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
case 4:
p=fn_8000D760(88);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146690(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
case 5:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146C80(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
case 6:
p=fn_8000D760(88);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146690(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
case 7:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146E14(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
case 8:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146FA8(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
case 9:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80147138(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
case 15:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_801472CC(p,parent,((S801C7EB0 *)arg0)->f4C);
}
return (s32)p;
default:return 0;
}
}

extern "C" s32 fn_801C8110(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;

    if (M2C_FIELD((u8 *) arg0 + arg1 * 4, s32 *, 0x60) != 0) {
        return 0;
    }
    switch (arg1) {
    case 1:
        return M2C_FIELD(M2C_FIELD(arg0, SelectVt **, 0x4C), s32 *, 0x54) & 1;
    case 2: {
        s32 result = 0;
        if (M2C_FIELD(arg0, s32 *, 0x54) != 0 && M2C_FIELD(arg0, SelectVt **, 0x4C)->v27() != 0) {
            result = 1;
        }
        return result;
    }
    case 3:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v32(1, 0);
    case 4:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v33(1, 0, 1);
    case 5:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v29();
    case 6:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v30(1, 0);
    case 7:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v28();
    case 8:
        return 1;
    case 9:
        if (M2C_FIELD(lbl_8056FFBC, u32 *, 0x224) >= 0x63) {
            return 0;
        }
        return M2C_FIELD(M2C_FIELD(arg0, SelectVt **, 0x4C), u32 *, 0x60) & 0x80;
    case 15:
        return 1;
    default:
        return 0;
    }
}

extern "C" s16 fn_801C8284(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    void *temp;
    s32 idx;

    switch (arg1) {
    case 3:
    case 4:
    case 6:
        return 1;
    case 5:
        temp = M2C_FIELD(arg0, void **, 0x4C);
        idx = fn_801C0B18(temp);
        return M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + idx * 0x10, s16 *, 0x222) / M2C_FIELD(temp, s16 *, 0x7E);
    case 7:
        temp = M2C_FIELD(arg0, void **, 0x4C);
        idx = fn_801C0B18(temp);
        return M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + idx * 0x10, s16 *, 0x220) / M2C_FIELD(temp, s16 *, 0x7E);
    case 9:
        return 1;
    case 15:
        return 1;
    default:
        return 0;
    }
}

extern "C" s32 fn_80142D30(void *, s32, s32);
static inline void *CellAt801C8958(void *map, s32 x, s32 y) {
 s32 idx = fn_80142D30(map,x,y);
 void *cell;
 if (idx < 0 || idx >= ((Obj804070A8 *)map)->f48) cell = NULL;
 else cell = (u8*)M2C_FIELD(map,void**,0x4C)+idx*16;
 return cell;
}
extern "C" void *fn_80145C34(void *, void *);
extern "C" s32 fn_80145D54(void *, s32, s32);

typedef struct TileSearchC835C { u8 pad[0x4C]; void *actor; s32 unk50; void *map; void *path; } TileSearchC835C;
extern "C" void fn_801428B4(void *,s16 *,s16 *,void *);
extern "C" f64 fn_80223EB0(f64);
extern "C" M2C_UNK fn_80142AF8(s32,s32,s16,s16,M2C_UNK);

#pragma opt_propagation off

extern "C" s32 fn_801C835C(TileSearchC835C *arg0, void *arg1, s32 arg2) {
extern const f32 lbl_8057388C;
extern const f32 lbl_80573888;
extern const s16 lbl_80573898[4];
extern const s16 lbl_805738A0[4];
extern const char lbl_803C48B8[];
f32 rect[4],left[4],right[4],pos[4];
s16 cx,cy,lx,ly,rx,ry,bx,by;
u32 mask;
s32 mode;
void *chosen,*cell,*obj;
struct {void *p;} wmap;
s32 old;
void *c;
void *mgr;
s32 bestx,besty;
f32 radius,f;
s16 dx,dy;
s32 wrap;
u8 i;
s32 best2;
s32 wrap2;
struct {s16 v;} wnx;
struct {s16 v;} wny;
s16 e;
s32 x,y;
s32 best;
wny.v=0;
wnx.v=0;
mgr=M2C_FIELD(lbl_8056FFBC,void **,0x68);
old=M2C_FIELD(mgr,s32 *,0x3B4);
mask=0;
mode=M2C_FIELD(mgr,s32 *,0x45C);
if(mode==0)mask=0x400;else if(mode==1)mask=0x800;else if(mode==2)mask=0x1000;
fn_801428B4(arg0->map,&cx,&cy,(u8*)mgr+0xBC);
switch(arg2){case 0:arg2=2;break;case 1:arg2=0;break;case 2:arg2=3;break;}
if(arg2!=M2C_FIELD(mgr,s32 *,0x3B4)) fn_801C06D0((ActorVt*)mgr,arg2);
fn_801C8D28(arg1);
rect[0]=M2C_FIELD(arg1,f32 *,0x29C);rect[1]=M2C_FIELD(arg1,f32 *,0x2A0);rect[2]=M2C_FIELD(arg1,f32 *,0x2A4);rect[3]=M2C_FIELD(arg1,f32 *,0x2A8);
if(Actor_IsZero(arg0->actor)){
radius=M2C_FIELD(arg1,f32 *,0x298);
radius=M2C_FIELD(mgr,f32 *,0x3A4)+radius;
Vec4Copy_Set((Vec4Copy*)left,rect[0]-radius,lbl_8057388C,rect[2]-radius,lbl_80573888);
fn_801428B4(arg0->map,&lx,&ly,left);
Vec4Copy_Set((Vec4Copy*)right,rect[0]+radius,lbl_8057388C,rect[2]+radius,lbl_80573888);
fn_801428B4(arg0->map,&rx,&ry,right);
}else{
void *data=M2C_FIELD(lbl_8056FFBC,void **,0x50);
void *actor=arg0->actor;
f32 scale;
if(data) data=(u8*)M2C_FIELD(data,void **,0x20)+M2C_FIELD((void*)lbl_8056FF68,s32 *,8)*0x17C;
else data=NULL;
scale=M2C_FIELD(actor,f32 *,0x3A4)/M2C_FIELD(M2C_FIELD(data,void **,0x140),f32 *,0xE0);
radius=M2C_FIELD(arg1,f32 *,0x298);
radius=scale+radius;
fn_801428B4(arg0->map,&bx,&by,rect);
f=radius/M2C_FIELD(arg0->map,f32 *,0x54);
if(f<lbl_8057388C) f=-(f32)fn_80223EB0(-f);else f=(f32)fn_80223EB0(f);
dx=fn_80381544(f);
f=radius/M2C_FIELD(arg0->map,f32 *,0x74);
if(f<lbl_8057388C) f=-(f32)fn_80223EB0(-f);else f=(f32)fn_80223EB0(f);
dy=fn_80381544(f);
lx=bx-dx;rx=bx+dx;ly=by-dy<0?0:by-dy;
mode=by+dy;wrap=M2C_FIELD(arg0->map,s16 *,0x7A)-1;
if(wrap<mode)mode=wrap;ry=mode;
}
mask|=0x227;
chosen=NULL;bestx=-1;besty=-1;best=-1;
for(y=ly;(s16)y<=ry;y++){
for(x=lx;(s16)x<=rx;x++){
c=CellAt801C8958(arg0->map,(s16)x,(s16)y);
u32 flags=M2C_FIELD(c,u32 *,4);
if(!(flags&0x02000000))continue;
if((s16)x!=cx || (s16)y!=cy){if(flags&0x0C000000)continue;if((flags&mask)!=1)continue;}
fn_80142AF8((s32)arg0->map,(s32)pos,(s16)x,(s16)y,0);
if(!((PartnerVt*)arg0->actor)->CanPair(arg1,(s32)pos,0))continue;
if(best<0 || best>M2C_FIELD(c,s16 *,0xE)){best=M2C_FIELD(c,s16 *,0xE);bestx=x;besty=y;chosen=c;}
}}
if(old!=M2C_FIELD(mgr,s32 *,0x3B4))fn_801C06D0((ActorVt*)mgr,old);
if(!chosen)return 0;
fn_801C8B90(arg0);
obj=fn_8000D760(0x24);
if(obj)obj=fn_80145C34(obj,arg0->map);
arg0->path=obj;
if(!obj)return 0;
wmap.p=arg0->map;wrap2=M2C_FIELD(wmap.p,s32 *,0x7C);
cell=CellAt801C8958(wmap.p,(s16)bestx,(s16)besty);
best2=M2C_FIELD(cell,s16 *,0xE);
do{
fn_80145D54(arg0->path,(s16)bestx,(s16)besty);
for(i=0;i<4;i++){
wnx.v=bestx+lbl_80573898[i];wny.v=besty+lbl_805738A0[i];
if(wny.v<0)continue;
wmap.p=arg0->map;
if(wny.v>=M2C_FIELD(wmap.p,s16 *,0x7A))continue;
if(!wrap2){if(wnx.v<0 || wnx.v>=M2C_FIELD(wmap.p,s16 *,0x78))continue;}
cell=CellAt801C8958(wmap.p,wnx.v,wny.v);
if(!cell)continue;
u32 flags=M2C_FIELD(cell,u32 *,4);
if(!(flags&0x02000000))continue;
if(wnx.v!=cx || wny.v!=cy){if(flags&0x0C000000)continue;if(flags&4)continue;}
e=M2C_FIELD(cell,s16 *,0xE);
if(e==0)goto success;
if((s16)best2>e){best2=e;bestx=wnx.v;besty=wny.v;M2C_FIELD(cell,u32 *,4)|=0x80000000;break;}
}
}while(i<4);
if((s16)best2!=0)goto fail;
success:
M2C_FIELD(chosen,u32 *,4)|=0x40000000;
fn_8000ECA8(lbl_803C48B8,M2C_FIELD(arg1,s32 *,0x90),(s16)bestx,(s16)besty);
return 1;
fail:
fn_801C8B90(arg0);return 0;
}

extern "C" s32 fn_801C8958(void *arg0, s16 arg1, s16 arg2) {
extern const s16 lbl_805738A8[4];
extern const s16 lbl_805738B0[4];
extern const char lbl_803C48B8[];
void *map,*m,*obj,*entry;
s32 idx;
s32 x,y;
s32 flag;
s16 best;
u8 i;
s16 nx,ny;
s16 e;
map=((Obj804070A8 *)arg0)->f54;
idx=fn_80142D30(map,arg1,arg2);
if(idx<0 || idx>=M2C_FIELD(map,s32*,0x48)) entry=NULL;
else entry=(u8*)M2C_FIELD(map,void**,0x4C)+idx*16;
if(M2C_FIELD(entry,s16*,0xE)<0)return 0;
fn_801C8B90(arg0);
obj=fn_8000D760(0x24);
if(obj) obj=fn_80145C34(obj,((Obj804070A8 *)arg0)->f54);
M2C_FIELD(arg0,void**,0x58)=obj;
if(!obj)return 0;
map=((Obj804070A8 *)arg0)->f54;
flag=M2C_FIELD(map,s32*,0x7C);
idx=fn_80142D30(map,arg1,arg2);
if(idx<0 || idx>=M2C_FIELD(map,s32*,0x48))entry=NULL;
else entry=(u8*)M2C_FIELD(map,void**,0x4C)+idx*16;
best=M2C_FIELD(entry,s16*,0xE);
x=arg1;y=arg2;
do {
void *cell;
fn_80145D54(M2C_FIELD(arg0,void**,0x58),x,y);
for(i=0;i<4;i++){
nx=(s16)(x+lbl_805738A8[i]);
ny=(s16)(y+lbl_805738B0[i]);
if(ny<0)continue;
m=((Obj804070A8 *)arg0)->f54;
if(ny>=M2C_FIELD(m,s16*,0x7A))continue;
if(flag==0){
if(nx<0)continue;
if(nx>=M2C_FIELD(m,s16*,0x78))continue;
}
cell=CellAt801C8958(m,nx,ny);
if(!cell)continue;
if(!(CellFlags801C8958(cell)&0x02000000))continue;
if(CellFlags801C8958(cell)&0x0C000000)continue;
if(CellFlags801C8958(cell)&4)continue;
e=M2C_FIELD(cell,s16*,0xE);
if(e==0)goto success;
if(best>e){
best=e;x=nx;y=ny;
M2C_FIELD(cell,u32*,4)|=0x80000000;
break;
}
}
}while(i<4);
if(best!=0)goto fail;
success:
fn_8000ECA8(lbl_803C48B8+0x37,(s16)x,(s16)y);
return 1;
fail:
fn_801C8B90(arg0);
return 0;
}

extern "C" M2C_UNK fn_801C8B90(void *arg0) {
    DelObj *child = M2C_FIELD(arg0, DelObj **, 0x58);

    if (child != NULL) {
        delete child;
        ((S801C6278 *)arg0)->f58 = NULL;
    }
}
#pragma cplusplus reset

s32 fn_801C8BE8(Obj804070A8 *arg0, s32 arg1) {
    M2C_UNK fn_80142AF8(s32, s32, s16, s16, M2C_UNK);
    s32 fn_80145DE0(s32, s16 *, s16 *);
    M2C_UNK fn_801CAD48();
    s16 spA;
    s16 sp8;
    s32 temp_r0;

    temp_r0 = arg0->f58;
    if (temp_r0 == 0) {
        return 0;
    }
    if (fn_80145DE0(temp_r0, &spA, &sp8) == 0) {
        return 0;
    }
    fn_80142AF8(M2C_FIELD(arg0, s32 *, 0x54), arg1, spA, sp8, 0);
    fn_801CAD48(arg0->f4C, arg1, 0, 0, 0);
    return 1;
}

s32 fn_801C8C84(Obj804070A8 *arg0, s32 arg1) {
    M2C_UNK fn_80142AF8(s32, s32, s16, s16, M2C_UNK);
    s32 fn_80145E14(s32, s16 *, s16 *);
    M2C_UNK fn_801CAD48();
    s16 spA;
    s16 sp8;
    s32 temp_r0;

    temp_r0 = arg0->f58;
    if (temp_r0 == 0) {
        return 0;
    }
    if (fn_80145E14(temp_r0, &spA, &sp8) == 0) {
        return 0;
    }
    fn_80142AF8(M2C_FIELD(arg0, s32 *, 0x54), arg1, spA, sp8, 0);
    fn_801CAD48(arg0->f4C, arg1, 0, 0, 0);
    return 1;
}

void fn_801C8D20(s32 arg0, s32 arg1) {
    M2C_UNK fn_800EF798(s32, s32);
    fn_800EF798(arg0 - 0x34, arg1);
}

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

M2C_UNK fn_800EF798(s32, s32);
extern void fn_800F0240();
extern void fn_800F453C();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804070A8[24] = {
    0, 0, &fn_800EF798, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_801C8D20, &fn_8019A3D0, &fn_800F0240, &fn_800F453C,
    &fn_801C8110, &fn_801C8284, &fn_801C7CC8, 0
};  /* 0x804070A8 size 0x60 */

const f32 lbl_80573880 = 0.00100000005f;  /* 0x80573880 */
const f32 lbl_80573884 = -1.0f;  /* 0x80573884 */
const f32 lbl_80573888 = 1.0f;  /* 0x80573888 */
const f32 lbl_8057388C = 0.0f;  /* 0x8057388C */
const f32 lbl_80573890 = 100.0f;  /* 0x80573890 (+4 pad) */
const s16 lbl_80573898[4] = { -1, 0, 1, 0 };  /* 0x80573898 size 0x8 */
const s16 lbl_805738A0[4] = { 0, -1, 0, 1 };  /* 0x805738A0 size 0x8 */
const s16 lbl_805738A8[4] = { -1, 0, 1, 0 };  /* 0x805738A8 size 0x8 */
const s16 lbl_805738B0[4] = { 0, -1, 0, 1 };  /* 0x805738B0 size 0x8 */

const char lbl_803C48B8[96] = 
    "[SLG][Think] Target candidacy unit id: %d : ( %d, %d )\0"
    "[SLG][Think] Goal candidacy: ( %d, %d )\0";
