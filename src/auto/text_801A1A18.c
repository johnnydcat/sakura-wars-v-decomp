/* Functions from 0x801A1A18 to 0x801A21C8, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801A1A18: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801A1A18_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801A1A18 { S_Actor_SetPosFrom_801A1A18_MEMBERS } S_Actor_SetPosFrom_801A1A18;
/* S_Actor_SetRotFrom_801A1A18: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801A1A18_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801A1A18 { S_Actor_SetRotFrom_801A1A18_MEMBERS } S_Actor_SetRotFrom_801A1A18;
/* S_fn_80197728_801A1A18: first parameter of fn_80197728 */
#define S_fn_80197728_801A1A18_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801A1A18 { S_fn_80197728_801A1A18_MEMBERS } S_fn_80197728_801A1A18;
/* S_fn_801A1DEC_InRange_801A1A18: first parameter of fn_801A1DEC_InRange */
#define S_fn_801A1DEC_InRange_801A1A18_MEMBERS \
    u8 p0[0x80]; \
    void *f80;
typedef struct S_fn_801A1DEC_InRange_801A1A18 { S_fn_801A1DEC_InRange_801A1A18_MEMBERS } S_fn_801A1DEC_InRange_801A1A18;
/* Obj804062B0: vtable lbl_804062B0 (auto/text_801A1A18.c); ctor/dtor fn_801A1A18; alloc size 0x50; base Obj803DFE00 */
#define Obj804062B0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    void *f4C;
typedef struct Obj804062B0 { Obj804062B0_MEMBERS } Obj804062B0;

s32 fn_800116AC(void);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

s32 fn_801C128C(void *);

void *fn_800A6B60(void);

void *fn_8001787C(s32);

s32 fn_80188764(void);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801A1A18 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801A1A18 *actor, const void *src) {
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

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(S_fn_80197728_801A1A18 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

s32 fn_8019CEF0(void *arg0, s32 *arg1);

const char lbl_803C2BB0[];

extern void fn_800F0240();
void *fn_801A1A9C(void *arg0, s32 arg1);
void fn_801A1B04(Obj804062B0 *arg0);
void fn_801A1B70(Obj804062B0 *arg0);
void fn_801A21C0(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804062B0[20] = {
    0, 0, &fn_801A1A9C, &fn_801A1B70,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A1B04, 0, 0,
    &fn_801A21C0, &fn_8019A3D0, &fn_800F0240, 0
};  /* 0x804062B0 size 0x50 */

void *fn_801A1A18(Obj804062B0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    
    extern const char lbl_803C2CC0[];

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = lbl_804062B0;
    arg0->f34 = lbl_804062B0 + 14;
    arg0->f0 = 0x454D5353;
    arg0->f48 = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    fn_8000ECA8(lbl_803C2CC0);
    return arg0;
}

void *fn_801A1A9C(void *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" void fn_801A1B04(Obj804062B0 *arg0) {
    extern const char lbl_803C2CC0[];
    ActorVt *owned;

    fn_8000ECA8(lbl_803C2CC0 + 0x1E, lbl_803C2CC0);
    owned = M2C_FIELD(arg0, ActorVt **, 0x4C);
    if (owned != NULL) {
        owned->v11();
        arg0->f4C = NULL;
    }
    arg0->f18 |= 0x80000000;
}

#pragma cplusplus reset

void fn_801A1B70(Obj804062B0 *arg0) {
s32 fn_801A1DEC(void); void fn_801A1F48(void); void fn_801A1FB8(void);
s32 fn_800D9798(void); s32 fn_800D97D4(void);
s32 fn_800116AC(void);
void *fn_800DA24C(void *,void *,s32,s32,s32);
M2C_UNK fn_8000ED4C(char *,...);
extern const char lbl_803C2CC0[];
extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

void *p; u32 size; s32 active;
if(arg0->f4&0x40000000) return;
switch(arg0->f48) {
case 0:
if(!fn_801A1DEC()) break;
if(!lbl_8056FF40 || !fn_80188764()) active=0;
else active=(M2C_FIELD(lbl_8056FF40,u64 *,0x80)&0x41000ULL)!=0;
if(!active) break;
p=M2C_FIELD(lbl_8056FFC8,void **,0x5C);
if(p) {
size=fn_8019CEF0(p,(s32*)(fn_800D9798()+0x980))+0x980;
if(size>(u32)fn_800D97D4()) { fn_8000ED4C((char*)lbl_803C2CC0+0x35,size,fn_800D97D4()); return; }
fn_8000ECA8(lbl_803C2CC0+0x71,size,fn_800D97D4());
}
p=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if(M2C_FIELD(p,s32 *,0x3F8)!=6) fn_801A5B18(p,6,0,0,1,0.0f);
p=fn_8001787C(0xCC);
if(p) p=fn_800DA24C(p,arg0,fn_800116AC(),4,1);
arg0->f4C=p;
if(p) {
#pragma cplusplus on
((StateHolder*)arg0)->state.SetState(0x16);
#pragma cplusplus reset
arg0->f48=1;
}
break;
case 1:
if(!(M2C_FIELD(arg0->f4C,u32 *,4)&0x80000000)) {
((void (*)(void *))fn_801A1F48)(arg0);
#pragma cplusplus on
((StateHolder*)arg0)->state.SetState(0x17);
#pragma cplusplus reset
arg0->f48=2;
}
break;
case 2:
if(M2C_FIELD(arg0->f4C,u32 *,4)&0x80000000) {
((void (*)(void *))fn_801A1FB8)(arg0);
#pragma cplusplus on
((StateHolder*)arg0)->state.SetState(0x18);
#pragma cplusplus reset
arg0->f48=3;
}
break;
case 3:
p=arg0->f4C;
if(M2C_FIELD(p,u32 *,4)&0x08000000) {
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
arg0->f4C=NULL;
}
#pragma cplusplus on
((StateHolder*)arg0)->state.SetState(0x19);
#pragma cplusplus reset
arg0->f48=0;
}
break;
}
}
inline BOOL fn_801A1DEC_InRange(S_fn_801A1DEC_InRange_801A1A18 *q) {
    void *r = q->f80;
    if (r == NULL) {
        return FALSE;
    }
    {
        BOOL f = FALSE;
        if ((u32) (M2C_FIELD(r, s32 *, 0x4C) - 5) <= 0xA) {
            f = TRUE;
        }
        return f;
    }
}

s32 fn_801A1DEC(void) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern void *lbl_8056FF88;
    s32 fn_801CC084(s32);
    s32 fn_801C128C(void *);
    BOOL busy;
    BOOL check;
    void *p;
    void *q;
    void *actor;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) {
        return 0;
    }
    busy = FALSE;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
        busy = TRUE;
    }
    if (busy) {
        return 0;
    }
    p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
    if (p == NULL || !(M2C_FIELD(p, u32 *, 4) & 0x20000000)) {
        return 0;
    }
    q = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
    if (q == NULL) {
        return 0;
    }
    if (fn_801A1DEC_InRange(q)) {
        return 0;
    }
    actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (actor == NULL) {
        return 0;
    }
    check = fn_801CC084(M2C_FIELD(actor, s32 *, 0x94)) == 0;
    if (!check) {
        return 0;
    }
    if (fn_801C128C(actor) != 0) {
        return 0;
    }
    if (M2C_FIELD(actor, s32 *, 0x3F8) != 6 && M2C_FIELD(actor, s32 *, 0x3F8) != 9) {
        return 0;
    }
    return 1;
}

void fn_801A1F48(void) {
    void *fn_800A6B60(void);
    extern void *lbl_8056FFC8;
    void *p;

    p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    p = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    M2C_FIELD(fn_800A6B60(), u32 *, 0x18) |= 0x0EF08000;
}

void fn_801A1FB8(void) {
    void *fn_800A6B60(void);
    extern void *lbl_8056FFC8;
    void *p;

    p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
    }
    p = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
    }
    M2C_FIELD(fn_800A6B60(), u32 *, 0x18) &= 0xF10F7FFF;
}

s32 fn_801A2034(void) {
    s32 fn_800160C8();
    extern void *lbl_8056FFBC;
    s32 busy;

    if (fn_800160C8() / 1000 != 2) {
        return 0;
    }
    if (lbl_8056FFBC == NULL) {
        return 0;
    }
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0) == 0) {
        return 0;
    }
    busy = M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0;
    return busy != 0;
}

s32 fn_801A20D0(void) {
    s32 fn_800160C8();
    extern void *lbl_8056FFBC;
    s32 busy;

    if (fn_800160C8() / 1000 != 2) {
        return 0;
    }
    if (lbl_8056FFBC == NULL) {
        return 0;
    }
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0) != 0) {
        return 0;
    }
    busy = M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0;
    return busy != 0;
}

#pragma opt_common_subs off

s32 fn_801A216C(void) {
extern void *lbl_8056FFC8;
void *mgr=lbl_8056FFC8;
void *a,*b;
if(mgr) a=M2C_FIELD(mgr,void**,0x68); else a=0;
if(!a) return 0;
if(mgr) b=M2C_FIELD(lbl_8056FFC8,void**,0x68); else b=0;
return M2C_FIELD(b,s32*,0x48)!=0;
}

void fn_801A21C0(s32 arg0, s32 arg1) {
    void *fn_801A1A9C(void *, s32);
    fn_801A1A9C((void *) (arg0 - 0x34), arg1);
}

M2C_UNK fn_8000ED4C(char *, ...);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off
const char lbl_803C2CC0[168] = 
    "[SLG][StartMenu] Initialized.\0"
    "[SLG][StartMenu] Kill.\0"
    "[Error][SLG][Save] Failed write. size: 0x%08X limit: 0x%08X\0"
    "[SLG][Save] Success write. size: 0x%08X limit: 0x%08X\0";
