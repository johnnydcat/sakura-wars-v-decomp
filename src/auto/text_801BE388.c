/* Functions from 0x801BE388 to 0x801BE824, a part of text_801BE388.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801BE6E0.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ActorHasFlag100_801BE388: first parameter of ActorHasFlag100 */
#define S_ActorHasFlag100_801BE388_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
typedef struct S_ActorHasFlag100_801BE388 { S_ActorHasFlag100_801BE388_MEMBERS } S_ActorHasFlag100_801BE388;
/* S_Actor_SetPosFrom_801BE388: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801BE388_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801BE388 { S_Actor_SetPosFrom_801BE388_MEMBERS } S_Actor_SetPosFrom_801BE388;
/* S_Actor_SetRotFrom_801BE388: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801BE388_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801BE388 { S_Actor_SetRotFrom_801BE388_MEMBERS } S_Actor_SetRotFrom_801BE388;
/* S_Body801C4808_801BE388: first parameter of Body801C4808 */
#define S_Body801C4808_801BE388_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
typedef struct S_Body801C4808_801BE388 { S_Body801C4808_801BE388_MEMBERS } S_Body801C4808_801BE388;

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;

void fn_801C319C(void *);
void fn_801C4808(void *);
void fn_801C2FA8(void *, s32, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern s32 lbl_8056FF68;
 if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,slot*4)=0;
}

#include "ActorSpawnVt.h"

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

s32 fn_801BFF68(void *, s32);

struct V4 {
    f32 x, y, z, w;
};

s32 fn_8019F8C0(void *);

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" void fn_801CBE8C(void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801BE388 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801BE388 *actor, const void *src) {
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

static inline s32 ActorHasFlag100(const void *arg0) {
    return M2C_FIELD(arg0, const s32 *, 0xAC) & 0x100;
}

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

extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" s32 fn_800B4718(void *);
extern "C" M2C_UNK fn_801A64EC(Arg801A64EC, s32);

extern "C" const char lbl_803C2BB0[];

#pragma cplusplus off
s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2);

void fn_801BE388(Obj803FB980 *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 index;
    void *temp_r5;

    temp_r5 = arg0->f46C;
    if (temp_r5 == NULL || !(arg0->fAC & 2) || !(M2C_FIELD(temp_r5, s32 *, 0xAC) & 4)) {
        return;
    }
    switch (M2C_FIELD(temp_r5, s32 *, 0x94)) {
    case 2:
        index = 0;
        break;
    case 3:
        index = 1;
        break;
    case 4:
        index = 2;
        break;
    case 5:
        index = 3;
        break;
    case 6:
        index = 4;
        break;
    default:
        return;
    }
    if (lbl_8056FF6C == 0) {
        *(s32 *) (lbl_8056FF68 + (index + 0x90) * 4) = arg1 != 0;
    }
}

#pragma cplusplus on
extern "C" void fn_801BE438(Obj803FB980 *arg0, void *arg1) {
    if (!(arg0->fAC & 2) && (arg1 != NULL)) {
        arg0->f46C = arg1;
        arg0->f470 = 0;
        fn_801B2C3C(arg0, 2, 0x45);
        fn_801B2C3C(arg0, 9, 0x45);
        fn_801B2C3C(arg0, 7, 0x45);
        fn_801B2C3C(arg0, 8, 0x45);
        fn_801B2C3C(arg0, 4, 0x45);
        M2C_FIELD(arg1, s32 *, 0xAC) |= 4;
        arg0->fAC |= 2;
        ((ActorVt *) arg0)->v49();
        arg0->f54 &= ~0x10000;
        fn_801BE388(arg0, 1);
    }
}

extern "C" void fn_8039E528(f32 *, void *);
extern "C" void fn_801BE51C(Obj803FB980 *arg0) {
    struct V4 v;
    void *obj;
    u8 *src;

    if (!(M2C_FIELD(arg0, u32 *, 0xAC) & 2)) {
        return;
    }
    if (arg0->f46C == NULL) {
        return;
    }
    fn_801B2C3C(arg0, 2, 2);
    fn_801B2C3C(arg0, 9, 9);
    fn_801B2C3C(arg0, 7, 7);
    fn_801B2C3C(arg0, 8, 8);
    fn_801B2C3C(arg0, 4, 4);
    M2C_FIELD(arg0->f46C, u32 *, 0xAC) &= ~4;
    obj = arg0->f46C;
    if (obj != NULL) {
        fn_801C8D28(obj);
        src = (u8 *) obj + 0x150;
    } else {
        fn_801C8D28(arg0);
        src = (u8 *) arg0 + 0x150;
    }
    fn_8039E528((f32 *) &v, src);
    arg0->fBC = v.x;
    arg0->fC0 = v.y;
    arg0->fC4 = v.z;
    arg0->fC8 = v.w;
    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
    arg0->f46C = NULL;
    arg0->f470 = -1;
    M2C_FIELD(arg0, u32 *, 0xAC) &= ~2;
    M2C_FIELD(arg0, u32 *, 0x54) |= 0x10000;
    if (fn_801BFF68(arg0, 1) != 0) {
        ((ActorVt *) arg0)->v48();
    }
    fn_801BE388(arg0, 0);
    fn_801CBE8C(arg0);
    fn_801C8D28(arg0);
}

#pragma cplusplus reset

s32 fn_801BE694(Obj803FB980 *arg0, void *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    if ((M2C_FIELD(arg1, s32 *, 0xAC) & 4) && (arg0->fAC & 2) && ((u32) M2C_FIELD(arg1, u32 *, 0x90) == (u32) M2C_FIELD(arg0->f46C, u32 *, 0x90))) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void fn_801BE6E0(ActorVt *arg0) {
    if (ActorHasFlag100(arg0) == 0) {
        ((S801BE6E0 *)arg0)->f48 = 2;
        ((S801BE6E0 *)arg0)->fAC |= 0x120;
        fn_801C16CC(arg0, M2C_FIELD(((S801BE6E0 *)arg0)->f3D4, s32 *, 0x84));
        arg0->v49();
        ((S801BE6E0 *)arg0)->f54 &= 0xFFFEFFFF;
    }
}

extern "C" void fn_801BE754(ActorVt *arg0) {
    if (((S801BE6E0 *)arg0)->fAC & 0x100) {
        fn_801C16CC(arg0, ((S801BE6E0 *)arg0)->f458);
        ((S801BE6E0 *)arg0)->f48 = 0;
        ((S801BE6E0 *)arg0)->fAC &= ~0x100;
        ((S801BE6E0 *)arg0)->fAC &= ~0x20;
        ((S801BE6E0 *)arg0)->f54 |= 0x10000;
        if (fn_801BFF68(arg0, 0) != 0) {
            arg0->v48();
        }
        ((S801BE6E0 *)arg0)->f3D8 = ((S801BE6E0 *)arg0)->f6C;
        ((S801BE6E0 *)arg0)->f3DC = ((S801BE6E0 *)arg0)->f72;
        fn_801C0774(arg0);
    }
}

extern "C" s32 lbl_8056FF6C;

s32 fn_801C0C48(void *arg0);

M2C_UNK fn_801C6614(void *);

extern "C" { static inline void Body801C4808(S_Body801C4808_801BE388 *arg0) {
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    s32 fn_801C0C48(void *);
    s32 fn_800B4718(void *);
    s32 fn_801C128C(void *);
    s32 fn_801A64EC(void *, s32);
    s32 fn_801C6614(void *);
    void fn_801C2FA8(void *, s32, s32);
    void fn_801C319C(void *);
    s32 fn_8019F8C0(void *);
    s32 fn_8019F284(void *, s32);
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    void *b;
    u32 i;
    s32 * base;
    u32 count;
    s32 k;
    s32 v;
    u32 j;
    s32 height;
    s32 x;
    s32 min;
    s32 * walk;
    void *a;
    s32 total;
    void *obj;
    s32 offset;
    s32 t;
    s32 cur;
    s32 st;
    void *cfg;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    base = (s32 *) ((u8 *) arg0->f48 + 0x354);
    min = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1D4);
    count = M2C_FIELD(arg0->f48, u32 *, 0x4E0);
    walk = base;
    i = 0;
    for (; i < count; walk++, i++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *walk);
        offset = M2C_FIELD(obj, s16 *, 0x8A) + fn_80169618(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), M2C_FIELD(obj, s32 *, 0x94));
        height = M2C_FIELD(obj, s16 *, 0x84);
        total = fn_801C0C48(obj) + (height + offset);
        cfg = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        t = fn_801A64EC(obj, 3);
        cur = (M2C_FIELD(cfg, s32 *, 0x1D4) - total) - fn_800B4718((void *) t);
        M2C_FIELD(obj, s32 *, 0x98) = cur;
        if (cur < min) min = cur;
    }
    while ((v = M2C_FIELD(lbl_8056FF68, s32 *, 0x10)) <= min) {
        min -= v;
        ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(6);
    }
    t = min - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count; j++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *base);
        M2C_FIELD(obj, s32 *, 0x98) -= x;
        base++;
    }
    if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x10) -= x;
    a = NULL;
    b = NULL;
    st = fn_8019F8C0((u8 *) arg0 + 0x34);
    if (st == 13) {
        if (M2C_FIELD(arg0->f48, s32 *, 0x4E0) != 0) {
            a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1388, 0);
            b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
        }
    } else if (st == 3) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x7530, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 16) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x4E39, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 21) {
        if (M2C_FIELD(arg0->f48, s32 *, 0x4E0) != 0) {
            a = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0->f48, s32 *, 0x354));
        }
    } else if (st == 22) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0xC351, 0);
    } else if (st == 23) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 25) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x2729, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    }
    if (a) M2C_FIELD(a, s32 *, 0x98) = 0;
    if (b) M2C_FIELD(b, s32 *, 0x98) = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        fn_801C2FA8(arg0, M2C_FIELD(a, s32 *, 0x90), 0);
    }
}
}
extern "C" void fn_801C4808(void *arg0);
