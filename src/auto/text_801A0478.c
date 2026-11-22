/* Functions from 0x801A0478 to 0x801A1A18, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef const void *Arg801A1444;

#include "ActorSpawnVt.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_MarkStarted_801A0478: first parameter of Actor_MarkStarted */
#define S_Actor_MarkStarted_801A0478_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_Actor_MarkStarted_801A0478 { S_Actor_MarkStarted_801A0478_MEMBERS } S_Actor_MarkStarted_801A0478;
/* S801A0678: first parameter of fn_801A0678 */
#define S801A0678_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801A0678 { S801A0678_MEMBERS } S801A0678;
/* S801A0B1C: first parameter of fn_801A0B1C */
#define S801A0B1C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S801A0B1C { S801A0B1C_MEMBERS } S801A0B1C;
/* S801A0C20: first parameter of fn_801A0C20, fn_801A0DC8, fn_801A1360 */
#define S801A0C20_MEMBERS \
    u8 p0[0x118]; \
    s32 f118;
typedef struct S801A0C20 { S801A0C20_MEMBERS } S801A0C20;
/* Obj80406210: vtable lbl_80406210 (auto/text_801A0478.c); ctor/dtor fn_801A150C; alloc size 0x5C; base Obj803DFE00 */
#define Obj80406210_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x1C]; \
    s32 f54;
typedef struct Obj80406210 { Obj80406210_MEMBERS } Obj80406210;
/* Obj80406260: vtable lbl_80406260 (auto/text_801A0478.c); ctor/dtor fn_801A04CC; alloc size 0x120; base Obj803DFE00 */
#define Obj80406260_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    s32 f4C; \
    void *f50; \
    s32 f54; \
    u8 p58[0x4]; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    u8 p70[0x4]; \
    s32 f74; \
    f32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    u8 p88[0x4]; \
    s32 f8C; \
    f32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    u8 pA0[0x4]; \
    u32 fA4; \
    f32 fA8; \
    s32 fAC; \
    u32 fB0; \
    s32 fB4; \
    u8 pB8[0x4]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    s32 fCC; \
    u8 pD0[0x4]; \
    s32 fD4; \
    f32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    u8 pE8[0x4]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    u8 p100[0x4]; \
    s32 f104; \
    f32 f108; \
    s32 f10C; \
    s32 f110; \
    u8 p114[0x4]; \
    s32 f118; \
    s32 f11C;
typedef struct Obj80406260 { Obj80406260_MEMBERS } Obj80406260;

M2C_UNK fn_8037EDD0(s32, s32, s32);

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

void fn_801A0DC8(s32,s32);

static inline void SoundRequest_Clear(void *p) { M2C_UNK fn_802A6B00(void *); if (p) fn_802A6B00(p); }
static inline s32 SoundRequest_Type(void *p, s32 id, s32 kind) { s32 fn_801A1444(Arg801A1444,s32); if(kind>=0) return kind; return fn_801A1444(p,id); }

void *fn_8001787C(s32);

M2C_UNK fn_803ABC60();

static inline void Actor_MarkStarted(void *p) {
    ((S_Actor_MarkStarted_801A0478 *)p)->f4 |= 0x20000000;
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

extern "C" { static inline void Actor_SetRotFrom(Obj80406260 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(Obj80406260 *actor, const void *src) {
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

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
}

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

extern "C" M2C_UNK fn_800121F0(s32);

struct Vt10Obj {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

struct VtStageUnit {
    u8 pad[0x10];
    virtual void v2(); virtual void v03();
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
    virtual void v20(); virtual void v21(); virtual void v22();  virtual void v28(); virtual void v29(); virtual void v2A();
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

static void fn_80197728(Obj80406260 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

s32 *fn_801A0478(s32 arg0, s32 *arg1) {
    s32 *var_r5;
    s32 temp_r0;
    s32 var_r6;

    if ((arg1 == NULL) || (arg0 < 0)) {
        return NULL;
    }
    var_r5 = arg1;
    var_r6 = 0;
    for (;;) {
        temp_r0 = *var_r5;
        if (temp_r0 < 0) {
            break;
        }
        if (arg0 == temp_r0) {
            return arg1 + (var_r6 * 2);
        }
        var_r5 += 2;
        var_r6 += 1;
    }
    return NULL;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

extern void fn_800F0240();
void fn_801A06E0(Obj80406260 *arg0);
void fn_801A0810(Obj80406260 *arg0);
void fn_801A0A54(void);
void fn_801A0A58(Obj80406260 *arg0, s32 arg1);
void fn_801A164C(Obj80406210 *arg0);
s32 fn_801A1918(s32 arg0, s32 arg1);
M2C_UNK fn_801A1998(s32 arg0, s32 arg1);
void fn_801A1A00(s32 arg0);
void fn_801A1A08(s32 arg0, s32 arg1);
void fn_801A1A10(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406210[20] = {
    0, 0, &fn_801A1998, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A164C, 0, 0,
    &fn_801A1A10, &fn_8019A3D0, &fn_800F0240, 0
};  /* 0x80406210 size 0x50 */
void *lbl_80406260[20] = {
    0, 0, &fn_801A1918, &fn_803ABC60,
    &fn_803ABC64, &fn_801A0810, &fn_803ABC6C, &fn_801A0A54,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A06E0, 0, 0,
    &fn_801A1A00, &fn_8019A3D0, &fn_801A1A08, &fn_801A0A58
};  /* 0x80406260 size 0x50 */

void *fn_801A04CC(Obj80406260 *arg0,void *arg1,void *arg2,u32 arg3,s32 arg4) {
M2C_UNK fn_800177E8(void*,s32);
M2C_UNK fn_8019A248(s32,s32);
void fn_801A0678(void*);
void *fn_801A0684(void*,s32);
void fn_80215630(void*,void (*)(void*),void *(*)(void*,s32),s32,s32);
void memset(void*,s32,u32);

extern s32 lbl_8056F520;
extern const char lbl_803C2BB0[];
s32 i;
fn_800177E8(arg0,(s32)arg1);
fn_8019A248((s32)arg0+0x34,(s32)arg2);
arg0->f10=lbl_80406260;
arg0->f34=lbl_80406260 + 14;
fn_80215630((u8*)arg0+0x54,fn_801A0678,fn_801A0684,0x18,8);
arg0->f0=0x44534753;
arg0->f48=0;
arg0->f50 = (void *)0;
arg0->f4C=arg3;
lbl_8056F520=1;
arg0->f54=0;
arg0->f5C=-1;
M2C_FIELD(arg0,f32*,0x60)=-1.0f;
arg0->f64=0;
arg0->f68=0;
arg0->f6C=0;
arg0->f74=-1;
arg0->f78=-1.0f;
arg0->f7C=0;
arg0->f80=0;
arg0->f84=0;
arg0->f8C=-1;
arg0->f90=-1.0f;
arg0->f94=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fA4=-1;
arg0->fA8=-1.0f;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
M2C_FIELD(arg0,s32*,0xbc)=-1;
arg0->fC0=-1.0f;
M2C_FIELD(arg0,s32*,0xc4)=0;
M2C_FIELD(arg0,s32*,0xc8)=0;
arg0->fCC=0;
arg0->fD4=-1;
arg0->fD8=-1.0f;
arg0->fDC=0;
arg0->fE0=0;
arg0->fE4=0;
arg0->fEC=-1;
M2C_FIELD(arg0,f32*,0xf0)=-1.0f;
arg0->fF4=0;
arg0->fF8=0;
arg0->fFC=0;
arg0->f104=-1;
arg0->f108=-1.0f;
arg0->f10C=0;
arg0->f110=0;
if(arg4) arg0->f4|=1;
memset((u8*)arg0+0x114,0,8);
arg0->f11C=-1;
arg0->f4&=~0x20000000;
fn_8000ECA8(lbl_803C2BB0,arg0->f4C);
return arg0;
}
#pragma global_optimizer reset
void fn_801A0678(void *arg0);

void fn_801A0678(void *arg0) {
    ((S801A0678 *)arg0)->f4 = 0;
}

void * fn_801A0684(void *arg0, s32 arg1);

void *fn_801A0684(void *arg0, s32 arg1) {
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_8000D810(void *);
    void *list;

    if (arg0 != NULL) {
        list = (u8 *) arg0 + 4;
        if (list != NULL) {
            fn_802A6B00(list);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801A06E0(Obj80406260 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_801A0730(s32);
    extern const char lbl_803C2BB0[];

    fn_8000ECA8(lbl_803C2BB0 + 0x26, lbl_803C2BB0);
    fn_801A0730((s32) arg0);
    arg0->f18 = arg0->f18 | 0x80000000;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800121FC(void *);
extern "C" void fn_801A0EB0(s32);
extern "C" void memset(void *, s32, u32);
extern "C" const char lbl_803C2BB0[];
extern "C" M2C_UNK fn_801A0730(s32 arg0) {
    u8 *p;
    s32 i;
    u32 flags;
    Vt10Obj *obj;
    fn_8000ECA8(lbl_803C2BB0 + 0x39, ((Obj80406260 *)arg0)->f4C);
    obj = (Vt10Obj *)((Obj80406260 *)arg0)->f50;
    if (obj != NULL) {
        obj->v0B();
        ((Obj80406260 *)arg0)->f50 = NULL;
    }
    fn_801A0EB0(arg0);
    p = (u8 *) arg0 + 0x58;
    for (i = 0; i < 8; i++) {
        fn_800121FC(p);
        p += 0x18;
    }
    if (((Obj80406260 *)arg0)->f11C > 0) {
        fn_800121F0(((Obj80406260 *)arg0)->f11C - 1);
    }
    ((Obj80406260 *)arg0)->f11C = -1;
    memset((u8 *) arg0 + 0x114, 0, 8);
    flags = ((Obj80406260 *)arg0)->f4;
    ((Obj80406260 *)arg0)->f4 = flags & ~0x80000000;
    ((Obj80406260 *)arg0)->f48 = 0;
    ((Obj80406260 *)arg0)->f4 &= ~0x20000000;
    return flags;
}
#pragma cplusplus reset

void fn_801A0810(Obj80406260 *arg0) {
    void fn_801A10EC(s32, u32);
    void fn_801A1230(s32, u32);
    s32 fn_80011FA0(void *);
    extern void *lbl_8056FFC8;

    void *p;
    u8 *entry;
    s32 i;
    s32 valid;
    f32 f31;
    f32 delta;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    switch (arg0->f48) {
    case 1:
        p = arg0->f50;
        if (p == NULL) {
            arg0->f48 = 0;
            return;
        }
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) {
            return;
        }
        if (p != NULL) {
            #pragma cplusplus on
            ((Vt10Obj *) p)->v0B();
            #pragma cplusplus reset
            arg0->f50 = NULL;
        }
        entry = (u8 *) arg0 + 0x54;
        for (i = 0; i < 8; i++) {
            M2C_FIELD(entry, s32 *, 0) = 0;
            M2C_FIELD(entry, s32 *, 8) = -1;
            M2C_FIELD(entry, f32 *, 0xC) = -1.0f;
            M2C_FIELD(entry, s32 *, 0x10) = 0;
            M2C_FIELD(entry, s32 *, 0x14) = 0;
            entry += 0x18;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f48 = arg0->f48 + 1;
        /* fallthrough */
    case 2:
        f31 = 0.0f;
        entry = (u8 *) arg0 + 0x54;
        for (i = 0; i < 8; i++) {
            if (M2C_FIELD(entry, s32 *, 8) == -1 && M2C_FIELD(entry, s32 *, 4) == 0) {
                valid = 0;
            } else {
                valid = 1;
            }
            if (valid != 0) {
                if (M2C_FIELD(entry, f32 *, 0xC) >= f31) {
                    delta = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                        ? f31 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
                    M2C_FIELD(entry, f32 *, 0xC) = M2C_FIELD(entry, f32 *, 0xC) - delta;
                    if (M2C_FIELD(entry, f32 *, 0xC) <= f31) {
                        fn_801A10EC((s32) arg0, i);
                    }
                }
                if (M2C_FIELD(entry, s32 *, 4) == 0) {
                    if (fn_80011FA0(entry + 4) != 0) {
                        fn_801A1230((s32) arg0, i);
                    }
                }
            }
            entry += 0x18;
        }
        break;
    }
}

void fn_801A0A54(void) {

}

const s32 lbl_803C2A90[0x20] = { 0x0, 0x3e8, 0x1, 0x3e8, 0x2, 0x3e8, 0x3, 0x3e8, 0x4, 0x3e8, 0x5, 0x3e8, 0x6, 0x3e8, 0x7, 0x3e8, 0x8, 0x3e8, 0x9, 0x3e8, 0xa, 0x3e8, 0xb, 0x3e8, 0x14, 0x2710, 0x15, 0x2710, 0x17, 0x2710, -1, 0x0 };
const s32 lbl_803C2B10[0x16] = { 0x3c, 0x186a0, 0x3d, 0x186a0, 0x3e, 0x186a0, 0x40, 0x186a0, 0x41, 0x186a0, 0x43, 0x186a0, 0x43, 0x186a0, 0x45, 0x186a0, 0x4a, 0x186a0, 0x4b, 0x186a0, -1, 0x0 };
const s32 lbl_803C2B68[0xE] = { 0x0, 0x2710, 0x1, 0x2710, 0x2, 0x2710, 0x3, 0x2710, 0x4, 0x2710, 0x5, 0x2710, -1, 0x0 };

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801A0A58(Obj80406260 *arg0, s32 arg1) {
    extern const s32 lbl_803C2B10[];

    void fn_801A1038(s32, s32, f32, f32);
    u8 *entry;
    s32 i;
    s32 valid;
    if (arg1 == 0x55 && arg0->f4C == 0) {
        entry = (u8 *) arg0 + 0x54;
        for (i = 0; i < 8; i++) {
            if (M2C_FIELD(entry, s32 *, 8) == -1 && M2C_FIELD(entry, s32 *, 4) == 0) {
                valid = 0;
            } else {
                valid = 1;
            }
            if (valid != 0 && fn_801A0478(M2C_FIELD(entry, s32 *, 8), (s32 *) lbl_803C2B10) != 0) {
                fn_801A1038((s32) arg0, M2C_FIELD(entry, s32 *, 8), 0.0f, 3.0f);
            }
            entry += 0x18;
        }
    }
}
#pragma pop

#pragma cplusplus on

extern "C" void *fn_8000D224(s32, s32, const char *, s32);
extern "C" s32 fn_80012054(s32);
extern "C" s32 fn_800121E8();

extern "C" s32 fn_801A0B1C(S801A0B1C *arg0, s32 arg1) {
    struct Self {
        u8 pad0[4];
        u32 busy : 1;
        u32 pad1 : 1;
        u32 failed : 1;
        u32 pad2 : 28;
        u32 ready : 1;
        u8 pad8[0x40];
        s32 state;
        u8 pad4c[4];
        ActorVt *child;
        u8 pad54[0xC0];
        s32 v114;
        s32 v118;
        s32 v11c;
    };
    extern const char lbl_803C2BB0[];
    struct Self *self = (struct Self *) arg0;
    void *obj;

    fn_801A0730((s32) arg0);
    if (!(((volatile S801A0B1C *)arg0)->f4 & 1)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        self->state = 0;
        Actor_MarkStarted(arg0);
        return 0;
    }
    if (self->child != 0) {
        self->child->v11();
        self->child = 0;
    }
    self->v11c = fn_800121E8();
    obj = fn_8001787C(0x68);
    if (obj != 0) {
        obj = fn_8000D224((s32) obj, (s32) arg0, lbl_803C2BB0 + 0x5B, arg1);
    }
    self->child = (ActorVt *) obj;
    self->v114 = arg1;
    {
        s32 r = fn_80012054(arg1);
        u32 flags = arg0->f4;
        self->v118 = r;
        self->state = 1;
        arg0->f4 = flags | 0x80000000;
    }
    return 1;
}
#pragma cplusplus reset

s32 fn_801A0BFC(void *arg0) {
    return (s32)((Obj80406260 *)arg0)->f4 & 0x20000000;
}

s32 fn_801A0C08(Obj80406260 *arg0) {
    s32 fn_801A0BFC(void *);

    if (arg0->f4 & 1) {
        return fn_801A0BFC(arg0);
    }
    return 0;
}

s32 fn_801A0C20(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,f32 farg0) {
 s32 fn_80012194(s32);
 s32 fn_801A1444(Arg801A1444,s32);
 s32 fn_801A11C0(s32,s32);
 void fn_801A10EC(s32,u32);
 void fn_801A1230(s32,u32);
 s32 fn_80011F5C(s32,s32,s32);
 M2C_UNK fn_80011F78(s32);
 M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(s32,s32,s32);
 M2C_UNK fn_802A6B00(void *);
 
 extern s32 lbl_8056F520;
 s32 req[6];
 s32 entry;
 s32 result;
 if(!fn_801A0C08((void*)arg0)) return -1;
 if(arg3) fn_801A0DC8(arg0,arg1);
 if(farg0<0.0f) return -1;
 arg4=SoundRequest_Type((void*)arg0,arg1,arg4);
 arg1+=fn_80012194(((S801A0C20 *)arg0)->f118);
 req[1]=0; req[0]=1; req[2]=arg1; *(f32*)&req[3]=farg0; req[4]=arg2; req[5]=arg4;
 result=fn_801A11C0(arg0,(s32)req);
 if(result==-1) { SoundRequest_Clear(&req[1]); return -1; }
 if(*(f32*)&req[3]<=0.00100000005f) fn_801A10EC(arg0,result);
 else {
 if(!lbl_8056F520) { SoundRequest_Clear(&req[1]); return -1; }
 entry=arg0+result*0x18;
 if(!fn_80011F5C(entry+0x58,M2C_FIELD(entry,s32*,0x5C),M2C_FIELD(entry,s32*,0x68))) {
 fn_80011F78(entry+0x58); fn_801A1230(arg0,result);
 } else if(M2C_FIELD(entry,s32*,0x58)) Pause__Q44nw4r3snd6detail10BasicSoundFbi(M2C_FIELD(entry,s32*,0x58),1,0);
 }
 SoundRequest_Clear(&req[1]);
 return result;
}

void fn_801A0DC8(s32 arg0, s32 arg1) {
    s32 fn_80012194(s32);
    M2C_UNK fn_80011F78(s32);
    void fn_801A1230(s32, u32);
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;

    if (fn_801A0C08((void *) arg0) != 0) {
        arg1 += fn_80012194(((S801A0C20 *)arg0)->f118);
        var_r31 = arg0;
        var_r30 = arg0 + 0x58;
        for (var_r29 = 0; var_r29 < 8; var_r29++) {
            if (arg1 == M2C_FIELD(var_r31, s32 *, 0x5C)) {
                fn_80011F78(var_r30);
                fn_801A1230(arg0, var_r29);
            }
            var_r31 += 0x18;
            var_r30 += 0x18;
        }
    }
}

void fn_801A0E4C(s32 arg0, u32 arg1) {
    M2C_UNK fn_80011F78(s32);
    s32 fn_801A0C08();
    void fn_801A1230(s32, u32);
    if ((arg1 <= 7U) && (fn_801A0C08() != 0)) {
        fn_80011F78(arg0 + (arg1 * 0x18) + 0x58);
        fn_801A1230(arg0, arg1);
    }
}

void fn_801A0EB0(s32 arg0) {
    M2C_UNK fn_80011F78(s32);
    void fn_801A1230(s32, u32);
    s32 var_r31;
    s32 var_r30;

    if (fn_801A0C08((void *) arg0) != 0) {
        var_r31 = arg0 + 0x58;
        for (var_r30 = 0; var_r30 < 8; var_r30++) {
            fn_80011F78(var_r31);
            fn_801A1230(arg0, var_r30);
            var_r31 += 0x18;
        }
    }
}

s32 fn_801A0F20(void *arg0, s32 arg1) {
    s32 fn_80011FA0(void *);
    s32 fn_801A1360(S801A0C20 *, s32);
    s32 temp_r3;

    if (fn_801A0C08(arg0) == 0) {
        return 0;
    }
    temp_r3 = fn_801A1360(arg0, arg1);
    if (temp_r3 < 0) {
        return 0;
    }
    return fn_80011FA0((u8 *) arg0 + (temp_r3 * 0x18) + 0x58) == 0;
}

void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0) {
    s32 fn_80012194(s32);
    M2C_UNK fn_80012034(s32, f32);
    s32 var_r31;
    s32 var_r30;

    if (fn_801A0C08((void *) arg0) != 0) {
        arg1 += fn_80012194(((Obj80406260 *)arg0)->f118);
        var_r31 = arg0 + 0x58;
        for (var_r30 = 0; var_r30 < 8; var_r30++) {
            if (arg1 == ((Obj80406260 *)arg0)->f5C) {
                fn_80012034(var_r31, farg0);
            }
            arg0 += 0x18;
            var_r31 += 0x18;
        }
    }
}

void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1);

void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1) {
    s32 fn_80012194(s32);
    M2C_UNK fn_80012040(s32, s32, f32);
    s32 var_r31;
    s32 var_r30;

    if (fn_801A0C08((void *) arg0) != 0) {
        arg1 += fn_80012194(((Obj80406260 *)arg0)->f118);
        var_r31 = arg0 + 0x58;
        for (var_r30 = 0; var_r30 < 8; var_r30++) {
            if (arg1 == ((Obj80406260 *)arg0)->f5C) {
                fn_80012040(var_r31, (s32) farg1, farg0);
            }
            arg0 += 0x18;
            var_r31 += 0x18;
        }
    }
}

void fn_801A10EC(s32 arg0, u32 arg1);

void fn_801A10EC(s32 arg0, u32 arg1) {
    extern s32 lbl_8056F520;
    
    s32 fn_80011F5C(s32, s32, s32);
    M2C_UNK fn_80011F78(s32);
    void fn_801A1230(s32, u32);
    M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(s32, s32, s32);
    s32 IsPause__Q44nw4r3snd6detail10BasicSoundCFv(s32);
    s32 entry;
    s32 playing;
    s32 result;

    if (lbl_8056F520 != 0) {
        entry = arg0 + (arg1 * 0x18);
        playing = 0;
        if (M2C_FIELD(entry, s32 *, 0x58) != 0 && IsPause__Q44nw4r3snd6detail10BasicSoundCFv(M2C_FIELD(entry, s32 *, 0x58)) != 0) {
            playing = 1;
        }
        if (playing != 0) {
            if (M2C_FIELD(entry, s32 *, 0x58) != 0) {
                Pause__Q44nw4r3snd6detail10BasicSoundFbi(M2C_FIELD(entry, s32 *, 0x58), 0, 0);
            }
            result = 1;
        } else {
            result = fn_80011F5C(entry + 0x58, M2C_FIELD(entry, s32 *, 0x5C), M2C_FIELD(entry, s32 *, 0x68));
        }
        M2C_FIELD(entry, f32 *, 0x60) = -1.0f;
        if (result == 0) {
            fn_80011F78(entry + 0x58);
            fn_801A1230(arg0, arg1);
        }
    }
}

s32 fn_801A11C0(s32 arg0, s32 arg1);

s32 fn_801A11C0(s32 arg0, s32 arg1) {
    s32 fn_801A1264();
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    s32 temp_r3;

    temp_r3 = fn_801A1264();
    if (temp_r3 < 0) {
        return -1;
    }
    fn_8037EDD0(arg0 + (temp_r3 * 0x18) + 0x54, arg1, 0x18);
    return temp_r3;
}

void fn_801A1230(s32 arg0, u32 arg1);

void fn_801A1230(s32 arg0, u32 arg1) {
    
    s32 temp_r3;

    if (arg1 <= 7) {
        temp_r3 = arg0 + (arg1 * 0x18);
        M2C_FIELD(temp_r3, s32 *, 0x54) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x5C) = -1;
        M2C_FIELD(temp_r3, f32 *, 0x60) = -1.0f;
        M2C_FIELD(temp_r3, s32 *, 0x64) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x68) = 0;
    }
}

s32 fn_801A1264(u8 *arg0);

s32 fn_801A1264(u8 *arg0) {
    s32 i;
    s32 used;

    for (i = 0; i < 8; i++) {
        if (M2C_FIELD(arg0 + i * 0x18, s32 *, 0x5C) == -1 && M2C_FIELD(arg0 + i * 0x18, s32 *, 0x58) == 0) {
            used = 0;
        } else {
            used = 1;
        }
        if (!used) {
            return i;
        }
    }
    return -1;
}

s32 fn_801A1360(S801A0C20 *arg0, s32 arg1);

s32 fn_801A1360(S801A0C20 *arg0, s32 arg1) {
    s32 fn_80012194(s32);
    s32 i;

    arg1 += fn_80012194(arg0->f118);
    for (i = 0; i < 8; i++) {
        if (arg1 == M2C_FIELD(arg0, s32 *, 0x5C + i * 0x18)) {
            return i;
        }
    }
    return -1;
}

s32 fn_801A1444(const void *arg0, s32 arg1);

s32 fn_801A1444(const void *arg0, s32 arg1) {
    s32 fn_80012194(s32);
    s32 *table;
    s32 *found;

    table = NULL;
    if (((Obj80406260 *)arg0)->f4C == 0) {
        table = (s32 *) lbl_803C2A90;
    } else if ((u32)((Obj80406260 *)arg0)->f4C == 1) {
        table = (s32 *) lbl_803C2B68;
    }
    arg1 += fn_80012194(((Obj80406260 *)arg0)->f118);
    found = fn_801A0478(arg1, table);
    if (found != NULL) {
        return found[1];
    }
    table = NULL;
    if (((Obj80406260 *)arg0)->f4C == 0) {
        table = (s32 *) lbl_803C2B10;
    }
    found = fn_801A0478(arg1, table);
    if (found != NULL) {
        return found[1];
    }
    return 0;
}
typedef struct { s32 a[3]; } Tbl3;

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *fn_801A150C(Obj80406210 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    s32 fn_800121E8();
    void *fn_8001787C(s32);
    void *fn_801A04CC(Obj80406260 *, void *, void *, u32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    
    extern const Tbl3 lbl_803C2BA0;
    extern const char lbl_803C2BB0[];
    Tbl3 tbl;
    s32 *p;
    s32 off;
    u32 i;
    void *mem;
    void *sub;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_80406210;
    arg0->f34 = lbl_80406210 + 14;
    arg0->f0 = 0x4D445353;
    arg0->f54 = -1;
    arg0->f54 = fn_800121E8();
    tbl = lbl_803C2BA0;
    p = tbl.a;
    for (i = 0, off = 0; i < 3; i++, p++, off += 4) {
        mem = fn_8001787C(0x120);
        if (mem != 0) {
            sub = arg0;
            if (arg0 != 0) {
                sub = (u8 *) arg0 + 0x34;
            }
            mem = fn_801A04CC(mem, arg0, sub, i, *p);
        }
        *(void **) ((u8 *) arg0 + off + 0x48) = mem;
        if (mem == 0) {
            goto fail;
        }
    }
    fn_8000ECA8(lbl_803C2BB0 + 0x68);
    return arg0;
fail:
    fn_8000ED4C((char *) lbl_803C2BB0 + 0x85);
    arg0->f4 |= 0x40000000;
    return arg0;
}
#pragma global_optimizer reset

#pragma cplusplus on

extern "C" void fn_801A164C(Obj80406210 *arg0) {
    extern const char lbl_803C2BB0[];
    ActorVt **slot;
    s32 i;

    fn_8000ECA8(lbl_803C2BB0 + 0xA8);
    if (arg0->f54 != -1) {
        fn_800121F0(arg0->f54);
    }
    slot = (ActorVt **) arg0;
    for (i = 0; i < 3; i++) {
        if (slot[0x12] != NULL) {
            slot[0x12]->v11();
            slot[0x12] = 0;
        }
        slot++;
    }
    arg0->f18 |= 0x80000000;
}
#pragma cplusplus reset

s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_801A0B1C();
    s32 fn_801A1760();
    if (fn_801A1760() != 0) {
        return fn_801A0B1C(M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x48), arg2);
    }
    return 0;
}

s32 fn_801A1760(Obj80406260 *arg0, s32 arg1);

s32 fn_801A1760(Obj80406260 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_801A0C08();
    extern const char lbl_803C2BB0[];

    switch (arg1) {
    case 0:
        goto fail;
    case 1:
        if (fn_801A0C08((s32)arg0->f50) != 0) {
            goto done;
        }
        goto fail;
    case 2:
        if (fn_801A0C08(arg0->f4C) != 0) {
            goto done;
        }
    fail:
        fn_8000ECA8(lbl_803C2BB0 + 0xC1, arg1);
        return 1;
    }
done:
    fn_8000ED4C((char *) lbl_803C2BB0 + 0xEE);
    arg0->f4 |= 0x40000000;
    return 0;
}

s32 fn_801A1818(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    extern void *lbl_8056FF88;

    if ((lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL) == NULL) {
        return -1;
    }
    return fn_801A0C20(M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0x9C) : NULL, s32 *, 0x48), arg0, arg1, arg2, arg3, farg0);
}

void fn_801A1880(s32 arg0) {
    void fn_801A0DC8(s32, s32);
    extern void *lbl_8056FF88;

    if (GetUnk9C() != NULL) {
        fn_801A0DC8(M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0x9C) : NULL, s32 *, 0x48), arg0);
    }
}

s32 fn_801A18C8(s32 arg0) {
s32 fn_801A0F20(void *, s32);
extern void *lbl_8056FF88;
if(GetUnk9C()==NULL) return 0;
return fn_801A0F20(M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(*(void * const *)&lbl_8056FF88,void**,0x9C):NULL,void**,0x48),arg0);
}

s32 fn_801A1918(s32 arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    void *fn_801A0684(void *, s32);

    if (arg0 != 0) {
        fn_80215728((char *) arg0 + 0x54, fn_801A0684, 0x18, 8);
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_801A1998(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_801A1A00(s32 arg0) {
    M2C_UNK fn_801A1918();
    fn_801A1918(arg0 - 0x34);
}

void fn_801A1A08(s32 arg0, s32 arg1) {
    void fn_801A0A58(Obj80406260 *, s32);
    fn_801A0A58((void *) (arg0 - 0x34), arg1);
}

void fn_801A1A10(s32 arg0, s32 arg1) {
    M2C_UNK fn_801A1998(s32, s32);
    fn_801A1998(arg0 - 0x34, arg1);
}

M2C_UNK fn_8000ED4C(char *, ...);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

extern "C" M2C_UNK fn_80011F78(s32);

#pragma cplusplus off
const Tbl3 lbl_803C2BA0 = { { 1, 1, 1 } };
const char lbl_803C2BB0[272] = 
    "[SLG][Sound] Initialized(m_uType=%d).\0"
    "[SLG][Sound] Kill.\0"
    "[SLG][Sound] Release(m_uType=%d).\0"
    "def+SOUND/SE\0"
    "[SLG][SoundMan] Initialized.\0"
    "[SLG][SoundMan] Initialized Error.\0"
    "[SLG][SoundMan] Release.\0"
    "[SLG][Sound] _canTransfer() success(nSe=%d).\0"
    "[SLG][Sound] _canTransfer() fail.";

s32 lbl_8056F520 = 1;
