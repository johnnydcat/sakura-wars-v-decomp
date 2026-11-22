/* Functions from 0x80199648 to 0x80199E2C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef const void *Arg801A64EC;

#include "ActorSpawnVt.h"

void fn_801B3040(void *, s32, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BFED8(void *, s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

#pragma cplusplus on

extern "C" void fn_801C02F0(void *,s32);

extern "C" void fn_801C19C8(void *,s32);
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

extern "C" M2C_UNK fn_801C19FC(s32);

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

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_801BE204();

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_800F9D34(s32);
void fn_801996B0(void);
void fn_801996B4(void *arg0);
void fn_80199718(void *arg0);
void fn_80199DF8(void *arg0);
void fn_80199E24(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405CD0[22] = {
    0, 0, &fn_800F9D34, &fn_80199718,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80199DF8,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801996B0, 0, 0,
    &fn_80199E24, &fn_8019A3D0, &fn_800F0240, &fn_801996B4,
    &fn_800F02DC, 0
};  /* 0x80405CD0 size 0x58 */

void *fn_80199648(void *arg0) {
    M2C_UNK fn_801BE204();

    fn_801BE204();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405CD0;
    M2C_FIELD(arg0, void **, 0x34) = &lbl_80405CD0[14];
    M2C_FIELD(arg0, s32 *, 0) = 0x52564352;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return arg0;
}

void fn_801996B0(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);
extern "C" void fn_801996B4(void *arg0) {
    fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        fn_8000CD34(0x1B, 0, 0);
    }
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x24);
}

#pragma opt_common_subs off
#pragma opt_lifetimes off
extern "C" void fn_80199718(void *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801A64EC(void *, s32);
    f32 fn_800B4758(s32);
    s32 fn_801C11E8(void *);
    void fn_801B6AAC(void *);
    void fn_801B6AC4(void *);
    s32 fn_801B69D8(void *);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    s32 fn_801A23B4(s32, s32);
    void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFC8;
    extern s32 lbl_8056FF68, lbl_8056FF6C;
    
    void *list;
    void *data;
    void **it;
    struct {u32 value;} i;
    void *actor;
    void *current;
    s32 ok;
    s32 id;
    f32 offset;
 f32 adjustment;
    Variant b, a;
    s32 base;
    s32 value;
 s32 finalValue;
    void *obj;
    BOOL inRange;

    fn_803ABC60();
    if (M2C_FIELD(arg0, u32 *, 0x48) & 3) {
        return;
    }
    data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    list = (u8 *)lbl_8056FFBC + 0x64;
    switch (M2C_FIELD(arg0, s32 *, 0x60)) {
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += data == NULL ? 0 : M2C_FIELD(data, s32 *, 0x200);
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x13, 0, -1);
        fn_801C02F0(M2C_FIELD(arg0, void **, 0x4C), 5);
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x21)) {
            offset = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x70) + fn_800B4758(fn_801A64EC(M2C_FIELD(arg0, void **, 0x4C), 4));
            for (it = (void **)list, i.value = 0; i.value < M2C_FIELD(list, u32 *, 0xB4C); it++, i.value++) {
                actor = M2C_FIELD(it, void **, 0xB50);
                fn_801C11E8(actor);
                if (M2C_FIELD(actor, void **, 0x464) != NULL) {
                    fn_801B6AAC(M2C_FIELD(actor, void **, 0x464));
                }
                M2C_FIELD(actor, f32 *, 0x3D8) += offset;
                fn_801C0774((ActorVt *)actor);
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xA4) |= 1;
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x7E));
        adjustment = -M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s16 *, 0x250);
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x3DC) += adjustment;
        fn_801C0774(M2C_FIELD(arg0, ActorVt **, 0x4C));
        fn_801CBE8C(M2C_FIELD(arg0, void **, 0x4C));
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x23);
        M2C_FIELD(arg0, u32 *, 0x6C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 1:
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x21)) {
            current = M2C_FIELD((u8 *)list + M2C_FIELD(arg0, u32 *, 0x6C) * 4, void **, 0xB50);
            if (!(M2C_FIELD(arg0, u32 *, 0x48) & 9)) {
                s32 animId;
                it = (void **)M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(it, void **, 0x21C) == NULL) {
                    animId = 0;
                } else {
                    u32 idx = fn_801B2D10(it, 0x13);
                    void *tbl = M2C_FIELD(it, void **, 0x21C);
                    u8 *e;
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        e = 0;
                    } else {
                        e = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (e != 0) {
                        if (e[9] == 0) {
                            animId = 0;
                        } else {
                            animId = M2C_FIELD(e, s32 *, 4);
                        }
                    } else {
                        animId = 0;
                    }
                }
                actor = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (void *)animId, 0x13, 0);
                if (actor != NULL) {
                    fn_801B3040(actor, M2C_FIELD(current, s32 *, 0x90), -1);
                    M2C_FIELD(actor, f32 *, 0xFC) = 0.0f;
                }
            }
            if (M2C_FIELD(current, void **, 0x464) != NULL) {
                fn_801B6AC4(M2C_FIELD(current, void **, 0x464));
            }
            if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11)) {
                fn_801A0C20(M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL, s32 *, 0x48), 0x14, 0, 1, -1, 0.0f);
            }
            if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x101)) {
                fn_801C19C8(M2C_FIELD(arg0, void **, 0x4C), 2);
            }
            if (current == M2C_FIELD(arg0, void **, 0x4C)) {
                M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x25);
            }
        }
        {
            void *p = M2C_FIELD(arg0, void **, 0x4C);
            s32 kind = M2C_FIELD(p, s32 *, 0x94);
            if (*(u32 *)(lbl_8056FF68 + (kind * 16 + 3) * 4) < M2C_FIELD(data, u32 *, 0x194)) {
                inRange = 0;
                if (2 <= kind) { if (7 > kind) inRange = 1; }
                if (inRange) {
                    s32 kind2;
                    void *other = M2C_FIELD((u8 *)list + M2C_FIELD(arg0, u32 *, 0x6C) * 4, void **, 0xB50);
                    if (p != other) {
                        inRange = 0;
                        kind2 = M2C_FIELD(other, s32 *, 0x94);
                        if (2 <= kind2) { if (7 > kind2) inRange = 1; }
                        if (inRange) {
                            id = fn_801A23B4(kind, M2C_FIELD(other, s32 *, 0x94));
                            if (id >= 0) {
                                base = M2C_FIELD(data, s32 *, 0x190);
                                fn_800A6B68(&a, 1, id);
                                if (a.type == 0) value = a.value.i;
                                else if (a.type == 1) value = (s32)a.value.f;
                                else value = 0;
                                if (&a.obj != NULL) { obj = a.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
                                b.obj = NULL; b.value.i = base + value; b.type = 0;
                                fn_800A6BDC(1, id, &b);
                                if (&b.obj != NULL) { obj = b.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
                                M2C_FIELD(arg0, s32 *, 0x64) = 1;
                            }
                        }
                    }
                }
            }
        }
        M2C_FIELD(arg0, f32 *, 0x68) = 40.0f;
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 2:
        M2C_FIELD(arg0, f32 *, 0x68) -= ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
        if (M2C_FIELD(arg0, f32 *, 0x68) > 0.0f) {
            return;
        }
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x21)) {
            if (M2C_FIELD((u8 *)list + M2C_FIELD(arg0, u32 *, 0x6C) * 4, void **, 0xB50) == M2C_FIELD(arg0, void **, 0x4C)) {
                M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x26);
            }
        }
        if (++M2C_FIELD(arg0, u32 *, 0x6C) < M2C_FIELD(list, u32 *, 0xB4C)) {
            M2C_FIELD(arg0, s32 *, 0x60) = 1;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 3:
        {
            s32 stats = lbl_8056FF68;
            s32 kind = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
            if (*(u32 *)(stats + (kind * 16 + 3) * 4) < M2C_FIELD(data, u32 *, 0x194)) {
                inRange = 0;
                if (2 <= kind) { if (7 > kind) inRange = 1; }
                if (inRange && M2C_FIELD(arg0, s32 *, 0x64) != 0 && lbl_8056FF6C == 0) {
                    (*(u32 *)(stats + (kind * 16 + 3) * 4))++;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 4:
        ok = 1;
        for (it = (void **)list, i.value = 0; i.value < M2C_FIELD(list, u32 *, 0xB4C); it++, i.value++) {
            data = M2C_FIELD(it, void **, 0xB50);
            if (M2C_FIELD(data, void **, 0x464) != NULL && fn_801B69D8(M2C_FIELD(data, void **, 0x464)) == 0 && fn_801B3688(data, 0x13) == 0) {
                ok = 0;
                break;
            }
        }
        if (ok && fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), 0x13)) {
            if (!Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C))) {
                void *p = M2C_FIELD(arg0, void **, 0x4C);
                if (!(M2C_FIELD(M2C_FIELD(p, void **, 0x1A8), s32 *, 0x48) == 0 ? 1 : (M2C_FIELD(p, u32 *, 0xB0) & 0x80000000))) {
                    return;
                }
            }
            finalValue = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3B8);
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = finalValue;
            }
            fn_801C04AC(M2C_FIELD(arg0, void **, 0x4C), 0, 0);
            fn_801BFC14((s32)M2C_FIELD(arg0, void **, 0x4C));
        }
        break;
    }
}

void fn_80199DF8(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

#pragma cplusplus reset

void fn_80199E24(s32 arg0) {
    M2C_UNK fn_800F9D34(s32);
    fn_800F9D34(arg0 - 0x34);
}

#pragma cplusplus on

extern "C" M2C_UNK fn_801A64EC(Arg801A64EC, s32);

extern "C" s32 fn_801C11E8(void *);
extern "C" void fn_801B6AC4(void *);

#pragma cplusplus reset

const char lbl_803C2BB0[];

s32 fn_801A23B4(s32 arg0, s32 arg1);

#include "ActorSpawnVt.h"

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

s32 fn_801B69D8(void *arg0);

void fn_801B6AAC(void *arg0);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C(void *);

M2C_UNK fn_800A6B68(void *,s32,s32);

