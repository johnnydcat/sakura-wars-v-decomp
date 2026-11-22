/* Functions from 0x8018F848 to 0x801913E0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

static inline void AdvanceMotion907C8(void *arg0, s32 offset) {
 extern void *lbl_8056FFC8;
 
 s32 fn_8036AF70(s32);
 M2C_UNK fn_8036AF3C(s32,f32);
 f32 delta,current,value,step;
 void *obj;
 obj=M2C_FIELD(arg0,void**,offset); if(obj) {
 delta=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); current=M2C_FIELD(obj,f32*,0x4C);
 if(current+delta<((f32(*)(s32))fn_8036AF70)((s32)obj)-1.0f) {
 step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); value=M2C_FIELD(M2C_FIELD(arg0,void**,offset),f32*,0x4C); value+=step;
 } else value=((f32(*)(s32))fn_8036AF70)(M2C_FIELD(arg0,s32*,offset))-1.0f;
 fn_8036AF3C(M2C_FIELD(arg0,s32*,offset),value);
 }

}

#include "ActorSpawnVt.h"

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);
void fn_801B3040(void *, s32, s32);

void *fn_801B3780(void *, s32, s32, s32, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

typedef void ActorUpdateReturn;

extern void *lbl_8056FF40;

void fn_801A0DC8(s32,s32);

void fn_801AF97C(void *,s32);

void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

static inline void *Actor_SubResource(void *p, s32 id) {
    void *table;
    void *entry;
    void *result;
    u32 index;
    if (!M2C_FIELD(p, void **, 0x21C)) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 4);
        } else result = NULL;
    }
    return result;
}

M2C_UNK fn_8036AF3C(s32, f32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

s32 fn_80188764(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 fn_801CC084(s32); return fn_801CC084(arg0) == 3; }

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

#pragma cplusplus on

extern "C" void fn_801CBE8C(void *);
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
typedef void ActorDeltaReturn;
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *);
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

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
}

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

void fn_801BE33C();
void fn_8019EF7C();

void fn_80186400(void *arg0, f32 farg0, f32 farg1);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_801A2748(void *);

#pragma cplusplus reset

void fn_8019EE44(void *);

void fn_801C3994(void *, f32, f32);

s32 fn_8019EF84(void *);
s32 fn_8019EFE4(void *);

s32 fn_801C13A8(void *);

void fn_801C12AC(void *arg0);
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

void *fn_8018F848(void *arg0) {
    extern void *lbl_804055F0[];
    
    extern s32 lbl_8056FF6C;
    M2C_UNK fn_801BE204();
    void *fn_8019F2E8(void *, s32, s32);
    M2C_UNK fn_8016CD18(void *, s32);
    M2C_UNK fn_801BFED8(void *, s32);
    void fn_801CBE8C(void *);
    void *p;
    s32 sel;
    s32 v;
    f32 d;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804055F0);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_804055F0) + 0x38;
    M2C_FIELD(arg0, u32 *, 0) = 0x554B5441;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(arg0, void **, 0x68) = NULL;
    M2C_FIELD(arg0, void **, 0x78) = NULL;
    M2C_FIELD(arg0, void **, 0x74) = NULL;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    p = fn_800A6B60();
    M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 1) {
        sel = M2C_FIELD(lbl_8056FF68, s32 *, 0x30);
        p = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, sel, 0);
        M2C_FIELD(arg0, void **, 0x68) = p;
        M2C_FIELD(arg0, void **, 0x78) = p;
        M2C_FIELD(arg0, void **, 0x74) = M2C_FIELD(arg0, void **, 0x4C);
        if (sel == 7) {
            M2C_FIELD(arg0, s32 *, 0x84) = 1;
            M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(fn_8016CD18(M2C_FIELD(lbl_8056FFBC, void **, 0x64), sel), s16 *, 0x27C);
        } else {
            M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(M2C_FIELD(p, void **, 0x238), s16 *, 0x27C);
        }
    } else {
        p = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
        M2C_FIELD(arg0, void **, 0x68) = p;
        M2C_FIELD(arg0, void **, 0x78) = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(arg0, void **, 0x74) = p;
        M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s16 *, 0x27C);
    }
    if (Actor_IsZero(M2C_FIELD(arg0, void **, 0x4C))) {
        p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (p == NULL) {
            v = 0;
        } else {
            v = M2C_FIELD(p, s32 *, 0x1E8);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += v;
    } else {
        p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (p == NULL) {
            v = 0;
        } else {
            v = M2C_FIELD(p, s32 *, 0x1EC);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += v;
    }
    p = M2C_FIELD(arg0, void **, 0x4C);
    fn_801BFED8(p, M2C_FIELD(p, s16 *, 0x7E));
    p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    d = (f32) -M2C_FIELD(p, s16 *, 0x254);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), f32 *, 0x3DC) += d;
    ((void (*)(void *)) fn_801C0774)(M2C_FIELD(arg0, void **, 0x74));
    if (M2C_FIELD(arg0, void **, 0x78) != NULL) {
        p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        d = (f32) -M2C_FIELD(p, s16 *, 0x254);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), f32 *, 0x3DC) += d;
        ((void (*)(void *)) fn_801C0774)(M2C_FIELD(arg0, void **, 0x78));
    }
    p = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(p, u32 *, 0xA4) |= 0x10;
    v = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3B8);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = v;
    }
    fn_801CBE8C(M2C_FIELD(arg0, void **, 0x4C));
#pragma cplusplus on
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0xC);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x37);
#pragma cplusplus reset
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8018FAF8(void *arg0) {
    
    extern void *lbl_8056FFBC;
    void fn_80011F1C(s32 arg0, f32 farg0);
    void *fn_800A6B60(void);
    ActorVt *child;
    s32 id;

    child = M2C_FIELD(arg0, ActorVt **, 0x7C);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x7C) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x80);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x80) = NULL;
    }
    id = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C);
    if (id != -1) {
        fn_80011F1C(id, 1.0f);
    }
    M2C_FIELD(fn_800A6B60(), u32 *, 0x18) &= 0xF10F7FFF;
    ((void (*)(void *)) fn_801BE2D0)(arg0);
}

extern "C" void fn_8018FBA4(void *arg0) {
extern s32 lbl_8056FFD0;
M2C_UNK fn_801A2748(void*);
void *handle,*p; s32 active;
active=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,s32*,0xB4):0;
if(active && lbl_8056FFD0) fn_801A2748((void*)lbl_8056FFD0);
if(M2C_FIELD(arg0,s32*,0x60)==3){
handle=M2C_FIELD(M2C_FIELD(arg0,void**,0x6C),void**,0x3C);
while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),s32*,0x228)))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),s32*,0x234),(s32)fn_800BE474(handle,7),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
if(M2C_FIELD(arg0,void**,0x78)){
while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),s32*,0x228)))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),s32*,0x234),(s32)fn_800BE474(handle,5),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
}
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x74),0x26);
fn_800B4568(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x21C),9);
fn_800B469C(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x21C),9);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x228);
if(p){
delete (DelObj*)p;
M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x228)=0;
}
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x234);
if(p){
delete (DelObj4*)p;
M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x234)=0;
}
if(M2C_FIELD(arg0,void**,0x78)){
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x78),0x26);
fn_800B4568(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x21C),9);
fn_800B469C(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x21C),9);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x228);
if(p){
delete (DelObj*)p;
M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x228)=0;
}
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x234);
if(p){
delete (DelObj4*)p;
M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x234)=0;
}
}
p=M2C_FIELD(arg0,void**,0x6C);
if(p){
((Vt10Obj*)p)->v0B();
M2C_FIELD(arg0,void**,0x6C)=0;
}
}

extern "C" void fn_8018FF48(void *arg0) {
extern void *lbl_8056FFBC;
extern void *lbl_8056FF88;

void fn_80011F34(s32, f32, f32);
void fn_801C3994(void *, f32, f32);
void fn_801AF97C(void *, s32);
void fn_8018FBA4(void *);
void *p;
void *group;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x3C)!=-1)
fn_80011F34(M2C_FIELD(lbl_8056FFBC,s32*,0x3C),1.0f,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x994));
fn_80186400(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):0,1.0f,0.0f);
fn_801C3994(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):0,1.0f,0.0f);
fn_801AF97C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):0,1);
p=M2C_FIELD(arg0,void**,0x74);
M2C_FIELD(p,u32*,0xB4)&=~2;
p=M2C_FIELD(arg0,void**,0x78);
if(p) M2C_FIELD(p,u32*,0xB4)&=~2;
group=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
if(Actor_fn_801C113C_Is1(M2C_FIELD(arg0,void**,0x4C)) && Actor_IsType3(M2C_FIELD(group,s32*,0x94))){
p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
if(M2C_FIELD(p,void**,0x46C))p=M2C_FIELD(p,void**,0x46C);
M2C_FIELD(p,u32*,0xB0)&=~0x04000000;
}
Actor_v18(M2C_FIELD(arg0,void**,0x4C),0x38);
Actor_v18(M2C_FIELD(arg0,void**,0x4C),13);
Actor_v18(M2C_FIELD(arg0,void**,0x4C),14);
fn_8018FBA4(arg0);
}

#pragma cplusplus off

void fn_801900D4(void *arg0) {
 M2C_UNK fn_803ABC60(); s32 fn_800116AC(); M2C_UNK fn_8039E270(); void fn_8019EE44(void *);
void *fn_801B3780(void *,s32,s32,s32,s32);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
    s32 fn_801CD344(Arg801CD344,s32); void *fn_8001787C(s32);
void *fn_801CC8E8(void *,void *,const char *,s32);
 void fn_801CCE20(void *,s32,s32);
s32 fn_801B3688(const void *,s32); void *fn_8000D760(s32); void *fn_800BE474(void *,u32);
void *fn_800AF588(void *,void *,void *);  void *fn_8001E1F0(void *,void *);
M2C_UNK fn_8001FB40(s32,s32,s32); void fn_800B43DC(void *,s32,void *); void fn_800B4614(void *,s32,void *);
void fn_8019ECE0(void *,s32,s32,f32); s32 fn_8019EF84(void *); s32 fn_800B065C(s32);
s32 fn_80020690(s32,s32,s32); void fn_80190D20(void *); s32 fn_80188764(void);
s32 fn_801C13A8(void *); void fn_80190C30(void *,s32); s32 fn_8019EFE4(void *);
void fn_80190DE8(void *); void fn_80190DF4(void *); s32 fn_801C113C(void *);
void *fn_8036B098(void *,s32);  void fn_801A2734(void *,s32,f32);
void fn_801912AC(void *);
extern void *lbl_8056FFC8,*lbl_8056FFBC;
extern const char lbl_803C2230[];

s32 fn_8001BB14(s32);
char *name; void *resource,*p,*animation,*waitResource; s32 cond;
fn_803ABC60();
if(M2C_FIELD(arg0,u32*,0x48)&3) return;
switch(M2C_FIELD(arg0,s32*,0x60)) {
case 0:
fn_8019EE44(M2C_FIELD(lbl_8056FFC8,void **,0x64));
p=fn_801B3780(M2C_FIELD(arg0,void **,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x64),s32*,0x70),14,38,0);
if(p) M2C_FIELD(p,s32*,0x10C)=2;
fn_801A0C20(M2C_FIELD((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x9C):0),s32*,0x48),25,0,1,-1,0.0f);
M2C_FIELD(arg0,s32*,0x60)++;
case 1:
if(M2C_FIELD(arg0,s32*,0x84)) p=M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x21C); else p=M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x21C);
name=(char*)fn_801CD344((Arg801CD344)p,9);
if(name && *name) {
p=fn_8001787C(0x58); if(p) p=fn_801CC8E8(p,arg0,lbl_803C2230,(s32)name);
M2C_FIELD(arg0,void **,0x6C)=p; if(!p) break;
fn_801CCE20(M2C_FIELD(arg0,void **,0x6C),fn_800116AC(),0);
M2C_FIELD(arg0,s32*,0x60)++;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),u32*,4)&0x80000000) break;
if(!fn_801B3688(M2C_FIELD(arg0,void **,0x4C),38)) break;
resource=M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),void **,0x3C);

p=fn_8000D760(0x7C); if(p) p=fn_800AF588(p,fn_800BE474(resource,2),fn_800BE474(resource,6));
M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x228)=p;
p=(void*)fn_8001BB14(0x3C); if(p) p=fn_8001E1F0(p,fn_800BE474(resource,3));
M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x234)=p;
fn_8001FB40((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x234),(s32)fn_800BE474(resource,7),0);
fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x21C),9,M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x228));
fn_800B4614(M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x21C),9,M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x234));
if(M2C_FIELD(arg0,void **,0x78)) {
p=fn_8000D760(0x7C); if(p) p=fn_800AF588(p,fn_800BE474(resource,0),fn_800BE474(resource,4));
M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x228)=p;
animation=(void*)fn_8001BB14(0x3C); if(animation) animation=fn_8001E1F0(animation,fn_800BE474(resource,1));
M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x234)=animation;
fn_8001FB40((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x234),(s32)fn_800BE474(resource,5),0);
fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x21C),9,M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x228));
fn_800B4614(M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x21C),9,M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x234));
}
}
if(M2C_FIELD(arg0,s32*,0x70)>=0) fn_8019ECE0(M2C_FIELD(lbl_8056FFC8,void **,0x64),M2C_FIELD(arg0,s32*,0x70),0,-1.0f);
M2C_FIELD(arg0,s32*,0x60)++;
case 3:
if(M2C_FIELD(arg0,s32*,0x70)>=0 && !fn_8019EF84(M2C_FIELD(lbl_8056FFC8,void **,0x64))) break;
waitResource=M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),void **,0x3C);
if(!fn_800B065C((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x228))) break;
if(!fn_80020690((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x234),(s32)fn_800BE474(waitResource,7),0)) break;
if(M2C_FIELD(arg0,void **,0x78)) {
if(!fn_800B065C((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x228))) break;
if(!fn_80020690((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x234),(s32)fn_800BE474(waitResource,5),0)) break;
}
M2C_FIELD(arg0,s32*,0x60)++;
case 4: fn_80190D20(arg0); M2C_FIELD(arg0,s32*,0x60)++;
case 5:
if(!lbl_8056FF40 || !fn_80188764()) cond=0; else cond=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x241020)!=0;
if(cond && fn_801C13A8(M2C_FIELD(arg0,void **,0x4C))) {fn_80190C30(arg0,7);break;}
if(!fn_8019EFE4(M2C_FIELD(lbl_8056FFC8,void **,0x64))) break;
fn_80190DE8(arg0); M2C_FIELD(arg0,s32*,0x60)++;
case 6: fn_80190DF4(arg0); M2C_FIELD(arg0,s32*,0x60)++;
case 7:
cond=fn_801C113C(M2C_FIELD(arg0,void **,0x4C))==1;
if(cond) {
if(M2C_FIELD(arg0,s32*,0x7C)) fn_8039E270((u8*)M2C_FIELD(arg0,void **,0x74)+0x150,fn_8036B098(M2C_FIELD(arg0,void **,0x7C),0));
if(M2C_FIELD(arg0,s32*,0x80) && M2C_FIELD(arg0,void **,0x78)) fn_8039E270((u8*)M2C_FIELD(arg0,void **,0x78)+0x150,fn_8036B098(M2C_FIELD(arg0,void **,0x80),0));
}
if(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0xB4):0) {
if(M2C_FIELD(arg0,f32*,0x64)<1.5f && lbl_8056FFD0) fn_801A2734((void*)lbl_8056FFD0,76,30.0f);
if(M2C_FIELD(arg0,f32*,0x64)>=100.0f && M2C_FIELD(arg0,f32*,0x64)<101.0f && lbl_8056FFD0) fn_801A2734((void*)lbl_8056FFD0,96,30.0f);
}
if(!lbl_8056FF40 || !fn_80188764()) cond=0; else cond=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(cond && fn_801C13A8(M2C_FIELD(arg0,void **,0x4C))) {fn_80190C30(arg0,8);break;}
p=M2C_FIELD(arg0,void **,0x74);
cond=M2C_FIELD(M2C_FIELD(p,void **,0x1A8),s32*,0x48)==0?1:(M2C_FIELD(p,u32*,0xB0)&0x80000000);
if(!cond || !fn_801B3688(p,72)) break;
p=M2C_FIELD(arg0,void **,0x78);
if(p) { cond=M2C_FIELD(M2C_FIELD(p,void **,0x1A8),s32*,0x48)==0?1:(M2C_FIELD(p,u32*,0xB0)&0x80000000);
if(!cond || !fn_801B3688(p,38)) break; }
M2C_FIELD(arg0,s32*,0x60)++;
case 8: fn_801912AC(arg0); break;
}
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_8019079C(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }

void fn_801907C8(void *arg0) {
 extern void *lbl_8056FFC8;
 
 s32 fn_8036AF70(s32);
 f32 current1,delta1,current2,delta2,value,step,elapsed;
 void *obj;
 fn_801BE340(arg0);
 if(!(M2C_FIELD(arg0,u32*,0x48)&3)) {
 if(M2C_FIELD(arg0,s32*,0x60)==7 && Actor_IsOne(M2C_FIELD(arg0,void**,0x4C))) {
 obj=M2C_FIELD(arg0,void**,0x7C); if(obj) {
 delta1=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); current1=M2C_FIELD(obj,f32*,0x4C);
 if(current1+delta1<((f32(*)(s32))fn_8036AF70)((s32)obj)-1.0f) {
 step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); value=M2C_FIELD(M2C_FIELD(arg0,void**,0x7C),f32*,0x4C); value+=step;
 } else value=((f32(*)(s32))fn_8036AF70)(M2C_FIELD(arg0,s32*,0x7C))-1.0f;
 fn_8036AF3C(M2C_FIELD(arg0,s32*,0x7C),value);
 }
 AdvanceMotion907C8(arg0,0x80);
 }
 elapsed=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8,f32*,0x50));
 M2C_FIELD(arg0,f32*,0x64)+=elapsed;
 }
}

#pragma push
#pragma global_optimizer off

void fn_801909B8(void *arg0) {
    void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
    f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
    void *fn_801B3700(void*,void*,s32,s32);
    void fn_801B3040(void*,s32,s32);
    f32 fn_80381588(u32);
    extern void *lbl_8056FF88;
    
    void **list;
    u32 count;
    void *manager;
    void *resource;
    u32 i;
    void *actor;
    void *p;
    void *world;
    f32 scale, amount;

    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x21)) {
        world = lbl_8056FFBC;
        count = M2C_FIELD(world, u32 *, 0xBB0);
        list = (void **)((u8 *)world + 0xBB4);
        manager = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
        if (manager) {
            resource = M2C_FIELD(arg0, void **, 0x78) ? Actor_SubResource(M2C_FIELD(arg0, void **, 0x78), 0x27)
                                                     : Actor_SubResource(M2C_FIELD(arg0, void **, 0x74), 0x27);
            for (i = 0; i < count; list++, i++) {
                actor = *list;
                if (M2C_FIELD(arg0, void **, 0x78)) {
                    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), void **, 0x1BC);
                    if (M2C_FIELD(p, u8 *, 8) == 0) p = 0;
                    else p = M2C_FIELD(p, void **, 0);
                } else {
                    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x1BC);
                    if (M2C_FIELD(p, u8 *, 8) == 0) p = 0;
                    else p = M2C_FIELD(p, void **, 0);
                }
                if (p) scale = fn_80381588(M2C_FIELD(p, u32 *, 0x1C) >> 16);
                else scale = 5.0f;
                amount = fn_801AFD10((s32)manager, M2C_FIELD(arg0, void **, 0x4C), actor, 2, 0, 1);
                fn_801AF724((s32)manager, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90),
                            M2C_FIELD(actor, s32 *, 0x90), 1, 1, scale, amount, 0.0f);
                if (!(M2C_FIELD(arg0, u32 *, 0x48) & 9) && resource) {
                    p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), resource, 0x26, 0);
                    if (p) {
                        M2C_FIELD(p, f32 *, 0xFC) = scale;
                        fn_801B3040(p, M2C_FIELD(actor, s32 *, 0x90), -1);
                    }
                }
            }
        }
    }
}
#pragma pop

void fn_80190C30(void *arg0, s32 arg1);
void fn_80190C30(void *arg0, s32 arg1) {
    void fn_801A0DC8(s32, s32);
    void fn_80190DE8(void *);
    void fn_80190DF4(void *);
    void fn_801912AC(void *);
    void fn_8019EE44(void *);
    extern void *lbl_8056FFC8;

    if (arg1 >= 6) {
        if (M2C_FIELD(arg0, s32 *, 0x60) <= 6) {
            fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x19);
            fn_80190DE8(arg0);
            fn_80190DF4(arg0);
        }
        if (arg1 >= 8 && M2C_FIELD(arg0, s32 *, 0x60) <= 8) {
            fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x1A);
            fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x1B);
            fn_801912AC(arg0);
        }
    }
    fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
}

#pragma cplusplus on
extern "C" void fn_8019ECE0(void *, s32, s32, f32);
extern "C" void fn_80011F34(s32, f32, f32);
extern "C" void fn_80190D20(void *arg0) {

    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;

    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    ((ActorVt *) arg0)->v19();
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C) != -1) {
        fn_80011F34(M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C), 0.0f, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0x994));
    }
    fn_80186400(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL, 0.0f, 0.0f);
    fn_801C3994(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, 0.0f, 0.0f);
    if (M2C_FIELD(arg0, s32 *, 0x70) >= 0) {
        fn_8019ECE0(M2C_FIELD(lbl_8056FFC8, void **, 0x64), M2C_FIELD(arg0, s32 *, 0x70), 0, -1.0f);
    }
}
#pragma cplusplus reset

void fn_80190DE8(void *arg0);
void fn_80190DE8(void *arg0) {
    extern void *lbl_8056FFC8;
    fn_8019EF7C(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
}

void fn_80190DF4(void *arg0);
void fn_80190DF4(void *arg0)
{

  extern void *lbl_8056FF88;
  void *fn_8000D760(s32);
  void *fn_8036A790(void *);
  M2C_UNK fn_8036AE90(void *, s32);
  M2C_UNK fn_8036AEF4(void *, s32);
  M2C_UNK fn_8036AF3C(s32, f32);
  void fn_801A5B18(void *, s32, s32, s32, s32, f32);
  M2C_UNK fn_801B1148(s32, s32, s32, s32);
  void *fn_801B38B0(void *, void *, s32, void *);
  void fn_801AFCEC(void *);
  M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
  void *p;
  void *res;
  void **new_var2;
  void *table;
  void *entry;
  u32 index;
  void *mgr;
  s8 *new_var;
  M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
  if (Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C)))
  {
    p = fn_8000D760(0x150);
    if (p)
    {
      p = fn_8036A790(p);
    }
    M2C_FIELD(arg0, void **, 0x7C) = p;
    if (p)
    {
      p = M2C_FIELD(arg0, void **, 0x74);
      if (!(M2C_FIELD(p, void **, 0x21C)))
      {
        res = NULL;
      }
      else
      {
        index = fn_801B2D10(p, 0x27);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
        {
          entry = NULL;
        }
        else
        {
          entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
        }
        if (entry)
        {
          if ((M2C_FIELD(entry, u8 *, 8)) == 0)
          {
            res = NULL;
          }
          else
          {
            res = M2C_FIELD(entry, void **, 0);
          }
        }
        else
        {
          res = NULL;
        }
      }
      fn_8036AE90(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(res, s32 *, 0));
      fn_8036AEF4(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(res, s32 *, 4));
      fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x7C), 0.0f);
    }
    p = fn_8000D760(0x150);
    if (p)
    {
      p = fn_8036A790(p);
    }
    M2C_FIELD(arg0, void **, 0x80) = p;
    if (p)
    {
      p = M2C_FIELD(arg0, void **, 0x78);
      if (p)
      {
        if (!(M2C_FIELD(p, void **, 0x21C)))
        {
          res = NULL;
        }
        else
        {
          index = fn_801B2D10(p, 0x27);
          table = M2C_FIELD(p, void **, 0x21C);
          if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
          {
            entry = NULL;
          }
          else
          {
            entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
          }
          if (entry)
          {
            if ((M2C_FIELD(entry, u8 *, 8)) == 0)
            {
              res = NULL;
            }
            else
            {
              res = M2C_FIELD(entry, void **, 0);
            }
          }
          else
          {
            res = NULL;
          }
        }
        fn_8036AE90(M2C_FIELD(arg0, void **, 0x80), M2C_FIELD(res, s32 *, 0));
        fn_8036AEF4(M2C_FIELD(arg0, void **, 0x80), M2C_FIELD(res, s32 *, 4));
        fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x80), 0.0f);
      }
    }
  }
  M2C_FIELD((M2C_FIELD(arg0, void **, 0x74)), u32 *, 0xB0) &= ~1;
  M2C_FIELD((M2C_FIELD(arg0, void **, 0x74)), u32 *, 0xB4) |= 2;
  if (M2C_FIELD(arg0, void **, 0x78))
  {
    M2C_FIELD((M2C_FIELD(arg0, void **, 0x78)), u32 *, 0xB0) &= ~1;
    M2C_FIELD((M2C_FIELD(arg0, void **, 0x78)), u32 *, 0xB4) |= 2;
  }
  p = M2C_FIELD(arg0, void **, 0x74);
  M2C_FIELD(p, f32 *, 0xC4) = 0.0f;
  M2C_FIELD(p, f32 *, 0xC0) = 0.0f;
  M2C_FIELD(p, f32 *, 0xBC) = 0.0f;
  M2C_FIELD(p, f32 *, 0xC8) = 1.0f;
  {
    s32 *v = (s32 *) (((u8 *) (M2C_FIELD(arg0, void **, 0x74))) + 0xEC);
    v[2] = 0;
    v[1] = 0;
    v[0] = 0;
  }
  p = M2C_FIELD(arg0, void **, 0x74);
  M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
  M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
  p = M2C_FIELD(arg0, void **, 0x78);
  if (p)
  {
    new_var = ((s8 *) p) + 0xC4;
    *((f32 *) new_var) = 0.0f;
    M2C_FIELD(p, f32 *, 0xC0) = 0.0f;
    M2C_FIELD(p, f32 *, 0xBC) = 0.0f;
    M2C_FIELD(p, f32 *, 0xC8) = 1.0f;
    {
      s32 *v = (s32 *) (((u8 *) (M2C_FIELD(arg0, void **, 0x78))) + 0xEC);
      v[2] = 0;
      v[1] = 0;
      v[0] = 0;
    }
    p = M2C_FIELD(arg0, void **, 0x78);
    M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
  }
  p = M2C_FIELD(arg0, void **, 0x74);
  if ((M2C_FIELD(arg0, void **, 0x4C)) != p)
  {
    fn_801A5B18(p, 0x1D, 0, 0, 1, 0.0f);
  }
  else
    if ((p = M2C_FIELD(arg0, void **, 0x78)) != NULL)
  {
    fn_801A5B18(p, 0x1D, 0, 0, 1, 0.0f);
  }
  fn_801B1148(M2C_FIELD(arg0, s32 *, 0x74), 0x26, 0, -1);
  if (M2C_FIELD(arg0, s32 *, 0x84))
  {
    res = Actor_SubResource(M2C_FIELD(arg0, void **, 0x74), 0x48);
    p = M2C_FIELD(arg0, void **, 0x74);
    fn_801B38B0(p, res, 0x48, p);
    p = M2C_FIELD(arg0, void **, 0x74);
    if (!(M2C_FIELD(p, void **, 0x21C)))
    {
      res = NULL;
    }
    else
    {
      index = fn_801B2D10(p, 0x48);
      table = M2C_FIELD(p, void **, 0x21C);
      if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
      {
        entry = NULL;
      }
      else
      {
        entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
      }
      if (entry)
      {
        if ((M2C_FIELD(entry, u8 *, 9)) <= 1)
        {
          res = NULL;
        }
        else
        {
          res = ((u8 *) (M2C_FIELD(entry, void **, 4))) + 0xC;
        }
      }
      else
      {
        res = NULL;
      }
    }
    p = M2C_FIELD(arg0, void **, 0x74);
    fn_801B38B0(p, res, 0x48, p);
  }
  new_var2 = &mgr;
  if ((p = M2C_FIELD(arg0, void **, 0x78)) != NULL)
  {
    fn_801B1148((s32) p, 0x26, 0, -1);
  }
  mgr = lbl_8056FF88;
  fn_801AFCEC((*new_var2) ? (M2C_FIELD(mgr, void **, 0x88)) : (NULL));
  if (!((M2C_FIELD(arg0, u32 *, 0x48)) & 0x11))
  {
    s32 kind = (Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C))) ? (0x1B) : (0x1A);
    mgr = lbl_8056FF88;
    fn_801A0C20(M2C_FIELD(((mgr) ? (M2C_FIELD(mgr, void **, 0x9C)) : (NULL)), s32 *, 0x48), kind, 0, 1, -1, 0.0f);
  }
}

void fn_801912AC(void *arg0);
void fn_801912AC(void *arg0) {
    void fn_8019EE44(void *);
    void fn_801C12AC(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    ActorUpdateReturn fn_801C0CC0();
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    void fn_801C04AC(void *, s32, s32);
    void fn_801BFC14(s32);
    extern void *lbl_8056FFC8;

    fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    fn_801C12AC(M2C_FIELD(arg0, void **, 0x4C));
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x74), 0x48);
    if (M2C_FIELD(arg0, void **, 0x74) != M2C_FIELD(arg0, void **, 0x4C)) {
        fn_801C0CC0(M2C_FIELD(arg0, void **, 0x74));
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x74), 2, 0, 0, 1, 0.0f);
    } else if (M2C_FIELD(arg0, void **, 0x78) != NULL) {
        fn_801C0CC0(M2C_FIELD(arg0, void **, 0x78));
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x78), 2, 0, 0, 1, 0.0f);
    }
    fn_801C04AC(M2C_FIELD(arg0, void **, 0x4C), 0, 0);
    fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
}

void *fn_8019136C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801913D8(s32 arg0, s32 arg1) {
    void *fn_8019136C(void *, s32);
    fn_8019136C((char *) arg0 - 0x34, arg1);
}

M2C_UNK fn_801BE204();

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

void fn_801A2734(void *arg0, s32 arg1, f32 farg0);

void *fn_8036A790(void *);
M2C_UNK fn_8036AE90(void *, s32);
M2C_UNK fn_8036AEF4(void *, s32);

#include "ActorSpawnVt.h"

void * fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);

void fn_801AFCEC(void *arg0);

f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

void * fn_801B38B0(void *arg0, void *arg1, s32 arg2, void *arg3);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

f32 fn_80381588(u32);

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

void fn_801C0CC0(void *arg0);

s32 fn_801C113C(void *);

/* data (moved from auto_data/data_804055EC.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
void *lbl_804055F0[22] = {
    0, 0, &fn_8019136C, &fn_801900D4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8019079C,
    &fn_803ABC74, &fn_801907C8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018FAF8, 0, 0,
    &fn_801913D8, &fn_8019A3D0, &fn_800F0240, &fn_8018FF48,
    &fn_800F02DC, &fn_801909B8
};

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C2230[16] = "def+SLG/UNIT";
