/* Functions from 0x801AE04C to 0x801AF724, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

s32 *fn_801C116C(void *);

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

extern "C" s32 fn_80381544(f32);

#pragma cplusplus off
s32 fn_80161720(void *, s32);
#pragma cplusplus reset

static inline s32 IsAtIndex(void *arg0, s32 arg1) {
    s32 state;

    if (M2C_FIELD(arg0, s32 *, 0x198) == 0) {
        return 0;
    }
    state = M2C_FIELD(arg0, s32 *, 0x4C);
    if (!(0 <= state && state <= 2)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x48) == fn_80161720(arg0, arg1);
}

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

s32 fn_801887C4(void);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

#include "ActorSpawnVt.h"

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);

s32 fn_801AB1EC(void *arg0, void *arg1);

void fn_801AB3E8(s32 arg0);

void fn_801AB468(void *arg0);

void fn_801AB478(s32 self);

M2C_UNK fn_801AB808(void *arg0);

M2C_UNK fn_801AB88C(void *arg0, s32 arg1);

void fn_801AB8CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801ABB94(void *arg0);

void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);

void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2);

void fn_801AC8B8(s32 arg0, s32 arg1);

void fn_801AE0DC(void *arg0);
void fn_801AE478(void *arg0, s32 arg1);
void fn_801AE7EC(void *arg0);
void fn_801AE8A8(void *arg0);
void fn_801AE8E8(void *arg0);
void fn_801AED8C(void *arg0);
void fn_801AEE68(s32 arg0);
void fn_801AEE9C(void *arg0);
void fn_801AF258(s32 arg0, s32 arg1);
M2C_UNK fn_801AF4D0(s32 arg0, s32 arg1);
M2C_UNK fn_801AF53C(s32 arg0, s32 arg1);
void *fn_801AF5A8(void *arg0, s32 arg1);
void *fn_801AF614(void *arg0, s32 arg1);
void *fn_801AF680(void *arg0, s32 arg1);
void fn_801AF6EC(s32 arg0, s32 arg1);
void fn_801AF6F4(s32 arg0);
void fn_801AF6FC(s32 arg0, s32 arg1);
void fn_801AF704(s32 arg0, s32 arg1);
void fn_801AF70C(s32 arg0, s32 arg1);
void fn_801AF714(s32 arg0, s32 arg1);
void fn_801AF71C(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804068F0[20] = {
    0, 0, &fn_801AF680, &fn_801AB468,
    &fn_803ABC64, &fn_801AEE9C, &fn_803ABC6C, &fn_801AB808,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801AEE68, 0, 0,
    &fn_801AF714, &fn_8019A3D0, &fn_801AF71C, &fn_801AF258
};  /* 0x804068F0 size 0x50 */
void *lbl_80406940[20] = {
    0, 0, &fn_801AF614, &fn_801AB468,
    &fn_803ABC64, &fn_801AED8C, &fn_803ABC6C, &fn_801AB808,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801AB3E8, 0, 0,
    &fn_801AF70C, &fn_8019A3D0, &fn_801AC8B8, &fn_801AB88C
};  /* 0x80406940 size 0x50 */
void *lbl_80406990[20] = {
    0, 0, &fn_801AF5A8, &fn_801AB468,
    &fn_803ABC64, &fn_801AE8E8, &fn_803ABC6C, &fn_801AB808,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801AE8A8, 0, 0,
    &fn_801AF704, &fn_8019A3D0, &fn_801AC8B8, &fn_801AB88C
};  /* 0x80406990 size 0x50 */
void *lbl_804069E0[20] = {
    0, 0, &fn_801AF53C, &fn_801AB468,
    &fn_803ABC64, &fn_801AE7EC, &fn_803ABC6C, &fn_801AB808,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801AB3E8, 0, 0,
    &fn_801AF6FC, &fn_8019A3D0, &fn_801AC8B8, &fn_801AB88C
};  /* 0x804069E0 size 0x50 */
void *lbl_80406A30[20] = {
    0, 0, &fn_801AF4D0, &fn_801AB468,
    &fn_803ABC64, &fn_801AE0DC, &fn_803ABC6C, &fn_801AB808,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801AB3E8, 0, 0,
    &fn_801AF6EC, &fn_8019A3D0, &fn_801AF6F4, &fn_801AE478
};  /* 0x80406A30 size 0x50 */

void *fn_801AE04C(void *arg0) {
    M2C_UNK fn_801AB1EC();
    s32 fn_801AE55C(void *);
    void fn_801AE640(void *);
    void fn_801AE6F4(void *);
    s32 fn_8019F284(void *, s32);

    extern void *lbl_8056FFBC;
    void *obj;

    fn_801AB1EC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406A30;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80406A30 + 14;
    M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
    if (fn_801AE55C(arg0) != 0) {
        fn_801AE640(arg0);
    } else {
        fn_801AE6F4(arg0);
    }
    obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
    if (obj != NULL) {
        M2C_FIELD(arg0, f32 *, 0xE8) = M2C_FIELD(obj, f32 *, 0x3A4);
    }
    return arg0;
}

#pragma global_optimizer off

void fn_801AE0DC(void *arg0) {
    extern void *lbl_8056FFBC;
    
    S3_801AE0DC fn_80371F58(void *);
    s32 fn_801AE55C(void *);
    void fn_801AE640(void *);
    void fn_801AE6F4(void *);
    s32 fn_801C113C(void *);
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    void fn_8039E5C8(void *, void *, void *);
    void fn_801AB478(s32);
    f32 m[12];
    struct V4 d;
    S3_801AE0DC s;
    struct Quat b;
    struct Quat a;
    struct V4 c;
    void *actor;
    void *target;
    void **ref;
    void *p;
    void *o;
    void *src;
    s32 check;
    f32 h;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000) || (M2C_FIELD(arg0, u32 *, 4) & 0x08000000)) return;
    if (!fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8))) return;
    ref = M2C_FIELD(lbl_8056FFBC, void ***, 0xD40);
    actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    target = ref ? *ref : 0;
    if (!actor) return;
    if (fn_801AE55C(arg0) && target) {
        check = fn_801C113C(actor) == 0;
        if (check) {
            fn_801C8D28(target);
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x5C),
                0.5f * (M2C_FIELD(target, f32 *, 0x278) + M2C_FIELD(target, f32 *, 0x288)),
                M2C_FIELD(target, f32 *, 0x298) + ((h = M2C_FIELD(target, f32 *, 0x27C)) > M2C_FIELD(target, f32 *, 0x28C) ? h : M2C_FIELD(target, f32 *, 0x28C)),
                0.5f * (M2C_FIELD(target, f32 *, 0x280) + M2C_FIELD(target, f32 *, 0x290)),
                1.0f);
        } else {
            fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), target);
            fn_801AE640(arg0);
        }
        Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x7C), 1.0f, 1.0f, 1.0f, 1.0f);
    } else {
        check = fn_801C113C(actor) == 0;
        if (check) {
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x5C), 0.0f, M2C_FIELD(arg0, f32 *, 0xDC), M2C_FIELD(arg0, f32 *, 0xE8), 1.0f);
            fn_801C8D28(actor);
            fn_8039E5C8((u8 *)arg0 + 0x5C, (u8 *)actor + 0x150, (u8 *)arg0 + 0x5C);
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x7C), 1.0f, 1.0f, 1.0f, 1.0f);
        } else {
            if (M2C_FIELD(lbl_8056FFBC, void **, 0x50)) p = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C;
            else p = 0;
            fn_803A12B0(&a, (struct Quat *)((u8 *)actor + 0x434), M2C_FIELD(p, f32 *, 0x6C) - M2C_FIELD(p, f32 *, 0x48));
            b = a;
            fn_801C8D28(actor);
            c = fn_803A11D0((struct V4 *)((u8 *)actor + 0x4AC), (s32)&b);
            d = c;
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x5C), 0.0f, 0.0f, M2C_FIELD(arg0, f32 *, 0xE8) * M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), u8 **, 0x20) + M2C_FIELD(actor, s32 *, 0x454) * 0x17C, void **, 0x140), f32 *, 0xDC), 1.0f);
            if (fn_801C128C(actor) == 0 && M2C_FIELD(actor, s32 *, 0x3F8) == 7) {
                s = fn_80371F58((u8 *)lbl_8056FFBC + 0x30AC);
                fn_8039E28C((s32)m);
                fn_8039E544((s32)m, (u8 *)actor + 0xBC);
                fn_8039EA48((s32)m, (s32)m, s.a, s.b, s.c);
                fn_8039E750((u8 *)arg0 + 0x5C, m, (u8 *)arg0 + 0x5C);
            } else {
                o = M2C_FIELD(actor, void **, 0x46C);
                if (o) { fn_801C8D28(o); src = (u8 *)o + 0x150; }
                else { fn_801C8D28(actor); src = (u8 *)actor + 0x150; }
                fn_8039E750((u8 *)arg0 + 0x5C, src, (u8 *)arg0 + 0x5C);
            }
            M2C_FIELD(arg0, f32 *, 0x5C) += d.x;
            M2C_FIELD(arg0, f32 *, 0x60) += d.y;
            M2C_FIELD(arg0, f32 *, 0x64) += d.z;
            fn_801AC474(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), 0);
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x7C), 0.5f, 0.5f, 0.5f, 1.0f);
            fn_801AE6F4(arg0);
        }
    }
    fn_801AB478((s32)arg0);
}
#pragma global_optimizer reset

void fn_801AE478(void *arg0, s32 arg1) {
    M2C_UNK fn_801AB88C(void *, s32);
    void fn_801AE640(void *);
    void fn_801AE6F4(void *);
    s32 fn_8019F284(void *, s32);
    Ret801C8D28 fn_801C8D28(void *);
    extern void *lbl_8056FFBC;
    void *obj;

    if (!(M2C_FIELD(arg0, u32 *, 0x18) & 0x80000000)) {
        fn_801AB88C(arg0, arg1);
        switch (arg1) {
        case 0x1E:
            obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            if (obj != NULL) {
                M2C_FIELD(arg0, f32 *, 0xE8) = M2C_FIELD(obj, f32 *, 0x3A4);
            }
            break;
        case 0x1C:
            fn_801AE640(arg0);
            obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            if (obj != NULL && M2C_FIELD(obj, s32 *, 0x3B8) == 3) {
                fn_801C8D28(obj);
                M2C_FIELD(arg0, f32 *, 0x4C) = M2C_FIELD(obj, f32 *, 0x29C);
                M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(obj, f32 *, 0x2A0);
                M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(obj, f32 *, 0x2A4);
                M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(obj, f32 *, 0x2A8);
            }
            break;
        case 0x1D:
            fn_801AE6F4(arg0);
            break;
        }
    }
}

s32 fn_801AE55C(void *arg0);

s32 fn_801AE55C(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 fn_801887C4();
    s32 fn_801C128C(void *);
    void *obj;
    s32 *ptr;
    void *sub;
    s32 val;
    s32 state;
    s32 flag;

    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    ptr = M2C_FIELD(lbl_8056FFBC, s32 **, 0xD40);
    if (obj == NULL || !(M2C_FIELD(obj, s32 *, 0xA8) & 1)) {
        return 0;
    }
    val = ptr != NULL ? *ptr : 0;
    if (!val) {
        return 0;
    }
    if (fn_801C128C(obj) == 0) {
        if (fn_801887C4() != 0) {
            return 0;
        }
    } else {
        sub = M2C_FIELD(obj, void **, 0x468);
        if (sub != NULL) {
            state = M2C_FIELD(sub, s32 *, 0x48);
            flag = 0;
            if (state > 2) {
                if (5 > state) {
                    flag = 1;
                }
            }
            if (flag != 0) {
                return 0;
            }
        }
        if (M2C_FIELD(obj, s32 *, 0x3F8) != 9) {
            return 0;
        }
    }
    return 1;
}

void fn_801AE640(void *arg0);

void fn_801AE640(void *arg0) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801C113C();
    s32 fn_801CC084(s32);
    extern void *lbl_8056FFBC;
    void *obj;
    s32 var_r30;
    s32 var_r4;
    s32 temp_r0;
    s32 idle;

    obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
    var_r30 = 0;
    idle = fn_801C113C() == 0;
    if (idle) {
        if (fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 4;
        }
    } else {
        var_r4 = 1;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x3B4);
    if (temp_r0 == 0) {
        var_r30 = 0;
    } else if (temp_r0 == 3) {
        var_r30 = 1;
    }
    fn_801AB8CC(arg0, var_r4, var_r30, 1);
}

void fn_801AE6F4(void *arg0);

void fn_801AE6F4(void *arg0) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801C113C();
    s32 fn_801CC084(s32);
    extern void *lbl_8056FFBC;
    void *obj;
    s32 var_r30;
    s32 var_r4;
    s32 temp_r0;
    s32 idle;

    obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
    var_r30 = 0;
    idle = fn_801C113C() == 0;
    if (idle) {
        if (fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 0) {
            var_r4 = 0;
        } else {
            var_r4 = 3;
        }
    } else {
        var_r4 = 3;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x3B4);
    if (temp_r0 == 0) {
        var_r30 = 0;
    } else if (temp_r0 == 3) {
        var_r30 = 1;
    }
    fn_801AB8CC(arg0, var_r4, var_r30, 1);
}

void *fn_801AE7A8(void *arg0) {
    M2C_UNK fn_801AB1EC();
    fn_801AB1EC();
    *(void **)((char *)arg0 + 0x10) = lbl_804069E0;
    *(void **)((char *)arg0 + 0x34) = lbl_804069E0 + 14;
    return arg0;
}

void fn_801AE7EC(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000) || (M2C_FIELD(arg0, s32 *, 4) & 0x08000000)) {
        return;
    }
    fn_801ABB94(arg0);
    fn_801AB478((s32) arg0);
}

void *fn_801AE838(void *arg0, void *arg1) {
    M2C_UNK fn_801AB1EC();
    M2C_UNK fn_801AEB78(void *);
    void fn_801AF384(s32, s32);

    fn_801AB1EC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406990;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80406990 + 14;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 3) {
        fn_801AF384(M2C_FIELD(arg1, s32 *, 8), 0);
        fn_801AEB78(arg0);
    }
    return arg0;
}

void fn_801AE8A8(void *arg0) {
    void fn_801AF46C(void);

    if (M2C_FIELD(arg0, s32 *, 0x48) == 3) {
        fn_801AF46C();
    }
    fn_801AB3E8((s32) arg0);
}

#pragma global_optimizer off

void fn_801AE8E8(void *arg0) {
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
s32 fn_8019F284(void *,s32); void *fn_8019F630(void *,s32);
 M2C_UNK fn_801AEB78(void *);
M2C_UNK fn_801AEC50(void *,void *,void *);
M2C_UNK fn_803A1010(); M2C_UNK fn_803A1100(struct Quat *,struct Quat *);

struct Quat v;
void *p; void *base;
f32 x,y,z,h,w;
u32 flags=M2C_FIELD(arg0,u32*,4);
if (!(flags&0x20000000) || (flags&0x08000000)) return;
if (!fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8))) return;
if(M2C_FIELD(arg0,s32*,0x48)==2) goto case2;
if(M2C_FIELD(arg0,s32*,0x48)==3) goto case3;
goto done;
case2: {
if(M2C_FIELD(lbl_8056FFBC,s32*,0x2F84)) M2C_FIELD(arg0,u32*,0x18)|=0x8000;
else {
M2C_FIELD(arg0,u32*,0x18)&=~0x8000;
p=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8));
if(!*fn_801C116C(p)){
fn_800B3EF0((s32*)((u8*)arg0+0x6C),M2C_FIELD(lbl_8056FFBC,f32*,0x2FAC),M2C_FIELD(lbl_8056FFBC,f32*,0x2FB0),M2C_FIELD(lbl_8056FFBC,f32*,0x2FB4));
M2C_FIELD(arg0,s32*,0x6C)+=0x4000;
p=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8));
fn_801C8D28(p);
M2C_FIELD(arg0,f32*,0x5C)=M2C_FIELD(p,f32*,0x29C);
M2C_FIELD(arg0,f32*,0x60)=M2C_FIELD(p,f32*,0x2A0);
M2C_FIELD(arg0,f32*,0x64)=M2C_FIELD(p,f32*,0x2A4);
M2C_FIELD(arg0,f32*,0x68)=M2C_FIELD(p,f32*,0x2A8);
((void (*)(void*,void*))fn_803A1010)(&v,(u8*)lbl_8056FFBC+0x2FAC);
fn_803A1100(&v,&v); fn_803A12B0(&v,&v,-50.0f);
((void (*)(void*,void*,void*))fn_803A11D0)((u8*)arg0+0x5C,(u8*)arg0+0x5C,&v);
}else {
base=(u8*)lbl_8056FFBC+0x64;
p=(void*)fn_8019F284(base,M2C_FIELD(arg0,s32*,0xD8));
fn_801AEC50(arg0,p,fn_8019F630(base,0));
}
}
} goto done;
case3: {
p=fn_8019F630((u8*)lbl_8056FFBC+0x64,0);
if(p) M2C_FIELD(arg0,s32*,0xD8)=M2C_FIELD(p,s32*,0x90);
if(fn_8019F630((u8*)lbl_8056FFBC+0x64,0)){
p=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8));
if(p){
if(!*fn_801C116C(p)){
fn_801C8D28(p);
z=0.5f*(M2C_FIELD(p,f32*,0x280)+M2C_FIELD(p,f32*,0x290));
h=M2C_FIELD(p,f32*,0x27C)>M2C_FIELD(p,f32*,0x28C)?M2C_FIELD(p,f32*,0x27C):M2C_FIELD(p,f32*,0x28C);
Vec4Copy_Set((Vec4Copy*)((u8*)arg0+0x5C),0.5f*(M2C_FIELD(p,f32*,0x278)+M2C_FIELD(p,f32*,0x288)),M2C_FIELD(p,f32*,0x298)+h,z,1.0f);
}else fn_801AEC50(arg0,p,M2C_FIELD(lbl_8056FFBC,void**,0x68));
fn_801AEB78(arg0);
}
}
}
done:
fn_801AB478((s32)arg0);
}
#pragma global_optimizer reset
M2C_UNK fn_801AEB78(void *arg0);

M2C_UNK fn_801AEB78(void *arg0) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801C113C();
    extern void *lbl_8056FFBC;
    s32 a;
    s32 b;
    s32 check;
    void *temp;
    void *list;

    list = (s8 *) lbl_8056FFBC + 0x64;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F84) != 0 &&
        (temp = M2C_FIELD(lbl_8056FFBC, void **, 0x50),
         M2C_FIELD(fn_8019F284(list, M2C_FIELD(arg0, s32 *, 0xD8)), s16 *, 0x74) >= M2C_FIELD(temp, s16 *, 0xBE))) {
        check = fn_801C113C(fn_8019F284((s8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8))) == 0;
        if (check) {
            a = 1;
            b = 2;
        } else {
            a = 4;
            b = -1;
        }
    } else {
        check = fn_801C113C(fn_8019F284((s8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8))) == 0;
        if (check) {
            a = 0;
            b = 2;
        } else {
            a = 4;
            b = -1;
        }
    }
    fn_801AB8CC(arg0, a, b, 1);
}

M2C_UNK fn_801AEC50(void *arg0, void *arg1, void *arg2);

M2C_UNK fn_801AEC50(void *arg0, void *arg1, void *arg2) {
    void *fn_8000FBB0(s32);
    Ret801C8D28 fn_801C8D28(void *);
    f64 fn_8022457C(f32, f32);
    void *fn_8035EB38(void *);
    M2C_UNK fn_8036EEEC(s32, void *, void *, void *);
    s32 fn_80381544(f32);
    extern void *lbl_8056FFBC;
    
    struct V4 a;
    struct V4 b;
    struct V4 d;
    s32 temp_r31;
    void *temp_r30;
    f32 x, y;

    temp_r31 = M2C_FIELD(fn_8000FBB0(1), s32 *, 0x28);
    temp_r30 = M2C_FIELD(fn_8000FBB0(1), void **, 0x24);
    fn_801C8D28(arg1);
    fn_8036EEEC(temp_r31, fn_8035EB38(temp_r30), (u8 *)arg1 + 0x29C, &a);
    fn_801C8D28(arg2);
    fn_8036EEEC(temp_r31, fn_8035EB38(temp_r30), (u8 *)arg2 + 0x29C, &b);
    fn_803A1240((struct Quat *)&d, (s32)&a, (s32)&b);
    y = d.y;
    x = d.x;
    M2C_FIELD(arg0, s32 *, 0x74) = fn_80381544(10430.378f * (f32) fn_8022457C(x, y)) + 0x4000;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)));
}

void *fn_801AED48(void *arg0) {
    M2C_UNK fn_801AB1EC();
    fn_801AB1EC();
    *(void **)((char *)arg0 + 0x10) = lbl_80406940;
    *(void **)((char *)arg0 + 0x34) = lbl_80406940 + 14;
    return arg0;
}

void fn_801AED8C(void *arg0) {
s32 fn_8019F284(void *, s32);
extern void *lbl_8056FFBC;
s32 flags = M2C_FIELD(arg0,s32*,4);
if (!(flags & 0x20000000) || (flags & 0x08000000)) return;
if (fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8))) {
fn_801AC3BC(arg0,(struct V4*)((u8*)arg0+0x5C),(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)));
fn_801AB478((s32)arg0);
}
}

void *fn_801AEE0C(void *arg0, void *arg1) {
    M2C_UNK fn_801AB1EC();
    void fn_801AF384(s32, s32);

    fn_801AB1EC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804068F0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804068F0 + 14;
    fn_801AF384(M2C_FIELD(arg1, s32 *, 8), 0);
    return arg0;
}

void fn_801AEE68(s32 arg0) {
    void fn_801AF46C(void);
    fn_801AF46C();
    fn_801AB3E8(arg0);
}

#pragma global_optimizer off

void fn_801AEE9C(void *arg0) {
extern void *lbl_8056FFBC;

s32 fn_8019F284(void*,s32);
s32 fn_801C113C(void*);
Ret801C8D28 fn_801C8D28(void*);
M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8039E544(s32,void*);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_8039E750(void*,void*,void*);
void fn_8039E5C8(void*,void*,void*);
void fn_801AB478(s32);
S3_801AE0DC fn_80371F58(void*);
f32 m[12]; struct V4 d; S3_801AE0DC angles; struct Quat b,a; struct V4 c;
void *actor,*other,*p,*source,*manager,*config; void **ref; s32 active,check;
f32 y1,x1,z1,high,y2,z2,z3,x4,y4,z4,scale;
if(!(M2C_FIELD(arg0,u32*,0x4)&0x20000000) || (M2C_FIELD(arg0,u32*,0x4)&0x08000000))return;
{
if(!(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)))return;
manager=(u8*)lbl_8056FFBC+0x64;
ref=M2C_FIELD(manager,void***,0xCDC);
actor=M2C_FIELD(manager,void**,0x4);
active=ref ? (s32)*ref : 0;
if(active) {
check=fn_801C113C((void*)fn_8019F284(manager,M2C_FIELD(arg0,s32*,0xD8)))==0;
if(check){
actor=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8));fn_801C8D28(actor);
z1=0.5f*(M2C_FIELD(actor,f32*,0x280)+M2C_FIELD(actor,f32*,0x290));
high=M2C_FIELD(actor,f32*,0x27C);high=high>M2C_FIELD(actor,f32*,0x28C) ? high : M2C_FIELD(actor,f32*,0x28C);
y1=M2C_FIELD(actor,f32*,0x298);
x1=0.5f*(M2C_FIELD(actor,f32*,0x278)+M2C_FIELD(actor,f32*,0x288));
y1+=high;
M2C_FIELD(arg0,f32*,0x64)=z1;M2C_FIELD(arg0,f32*,0x60)=y1;M2C_FIELD(arg0,f32*,0x5C)=x1;M2C_FIELD(arg0,f32*,0x68)=1.0f;
}else{
fn_801AC3BC(arg0,(struct V4*)((u8*)arg0+0x5c),(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)));
scale=M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),f32*,0x18);
M2C_FIELD(arg0,f32*,0x7C)=scale;M2C_FIELD(arg0,f32*,0x80)=scale;M2C_FIELD(arg0,f32*,0x84)=scale;M2C_FIELD(arg0,f32*,0x88)=1.0f;
fn_801AB8CC(arg0,1,2,1);
}
}else{
check=fn_801C113C((void*)fn_8019F284(manager,M2C_FIELD(arg0,s32*,0xD8)))==0;
if(check){
z2=M2C_FIELD(actor,f32*,0x3A4);y2=M2C_FIELD(arg0,f32*,0xDC);
M2C_FIELD(arg0,f32*,0x5C)=0.0f;M2C_FIELD(arg0,f32*,0x60)=y2;M2C_FIELD(arg0,f32*,0x64)=z2;M2C_FIELD(arg0,f32*,0x68)=1.0f;
fn_801C8D28(actor);fn_8039E5C8((u8*)arg0+0x5c,(u8*)actor+0x150,(u8*)arg0+0x5c);
}else{
config=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(config)config=M2C_FIELD(config,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,0x8)*0x17c; else config=0;
fn_803A12B0(&a,(struct Quat*)((u8*)actor+0x434),M2C_FIELD(config,f32*,0x6C)-M2C_FIELD(config,f32*,0x48));
b=a;fn_801C8D28(actor);
c=fn_803A11D0((struct V4*)((u8*)actor+0x4ac),(s32)&b);
d=c;
z3=M2C_FIELD(actor,f32*,0x3A4)*M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),u8**,0x20)+M2C_FIELD(actor,s32*,0x454)*0x17c,void**,0x140),f32*,0xDC);
M2C_FIELD(arg0,f32*,0x5C)=0.0f;M2C_FIELD(arg0,f32*,0x60)=0.0f;M2C_FIELD(arg0,f32*,0x64)=z3;M2C_FIELD(arg0,f32*,0x68)=1.0f;
if(fn_801C128C(actor)==0 && M2C_FIELD(actor,s32*,0x3F8)==7){
angles=fn_80371F58((u8*)lbl_8056FFBC+0x30ac);
fn_8039E28C((s32)m);fn_8039E544((s32)m,(u8*)actor+0xbc);
fn_8039EA48((s32)m,(s32)m,angles.a,angles.b,angles.c);
fn_8039E750((u8*)arg0+0x5c,m,(u8*)arg0+0x5c);
}else{
other=M2C_FIELD(actor,void**,0x46C);
if(other){fn_801C8D28(other);source=(u8*)other+0x150;}
else {fn_801C8D28(actor);source=(u8*)actor+0x150;}
fn_8039E750((u8*)arg0+0x5c,source,(u8*)arg0+0x5c);
}
x4=M2C_FIELD(arg0,f32*,0x5C)+d.x;y4=M2C_FIELD(arg0,f32*,0x60)+d.y;z4=M2C_FIELD(arg0,f32*,0x64)+d.z;
M2C_FIELD(arg0,f32*,0x5C)=x4;M2C_FIELD(arg0,f32*,0x60)=y4;M2C_FIELD(arg0,f32*,0x64)=z4;
fn_801AC474(arg0,(struct V4*)((u8*)arg0+0x5c),0);
M2C_FIELD(arg0,f32*,0x7C)=0.75f;M2C_FIELD(arg0,f32*,0x80)=0.75f;M2C_FIELD(arg0,f32*,0x84)=0.75f;M2C_FIELD(arg0,f32*,0x88)=1.0f;
fn_801AB8CC(arg0,3,2,1);
}
}
fn_801AB478((s32)arg0);
}
}
#pragma global_optimizer reset

void fn_801AF258(s32 arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_801AB88C(void *, s32);
    void fn_801AF384(s32, s32);
    s32 fn_8019F284(void *, s32);
    s32 fn_801C113C();
    void **head;
    void *obj;
    s32 flag;

    if (!(M2C_FIELD(arg0, u32 *, 0x18) & 0x80000000)) {
        fn_801AB88C((void *) arg0, arg1);
        switch (arg1) {
        case 0x1C:
            fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            flag = fn_801C113C() == 0;
            if (flag) {
                fn_801AB8CC((void *) arg0, 1, 3, 0);
            } else {
                fn_801AB8CC((void *) arg0, 1, 2, 0);
            }
            head = M2C_FIELD(lbl_8056FFBC, void ***, 0xD40);
            if (head != NULL) {
                obj = *head;
            } else {
                obj = NULL;
            }
            if (obj != NULL) {
                if (obj != NULL) {
                    M2C_FIELD(arg0, s32 *, 0xD8) = M2C_FIELD(obj, s32 *, 0x90);
                }
                fn_801AF384((s32) obj, 1);
            }
            break;
        case 0x1D:
            fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            flag = fn_801C113C() == 0;
            if (flag) {
                fn_801AB8CC((void *) arg0, 0, 3, 0);
            } else {
                fn_801AB8CC((void *) arg0, 3, 2, 0);
            }
            break;
        }
    }
}

#pragma opt_common_subs off
void fn_801AF384(s32 arg0, s32 arg1);

void fn_801AF384(s32 arg0, s32 arg1) {
    M2C_UNK fn_801605A4(void *, s32, s32, s32, s32);
    extern void *lbl_8056FF88;
    void *mgr;
    void *obj;

    mgr = lbl_8056FF88;
    if ((mgr != NULL ? M2C_FIELD(mgr, void **, 0x88) : NULL) != NULL) {
        obj = *(void **)((mgr != NULL ? M2C_FIELD(lbl_8056FF88, u32 *, 0x88) : 0) + 0x90);
        if (obj != NULL) {
            if (arg1 == 0 || !IsAtIndex(obj, arg0)) {
                fn_801605A4(obj, arg0, 0, 1, 1);
            }
        }
    }
}

void fn_801AF46C(void);

void fn_801AF46C(void) {
extern void *lbl_8056FF88;
void *mgr=lbl_8056FF88;
void *a,*b;
if(mgr) a=M2C_FIELD(mgr,void**,0x88); else a=NULL;
if(a) {
if(mgr) b=M2C_FIELD(lbl_8056FF88,void**,0x88); else b=NULL;
b=M2C_FIELD(b,void**,0x90);
if(b && M2C_FIELD(b,s32*,0x4C)!=4 && M2C_FIELD(b,s32*,0x4C)!=5)
M2C_FIELD(b,s32*,0x4C)=3;
}
}

M2C_UNK fn_801AF4D0(s32 arg0, s32 arg1) {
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

M2C_UNK fn_801AF53C(s32 arg0, s32 arg1) {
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

void *fn_801AF5A8(void *arg0, s32 arg1) {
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

void *fn_801AF614(void *arg0, s32 arg1) {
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

void *fn_801AF680(void *arg0, s32 arg1) {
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

void fn_801AF6EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AF4D0(s32, s32);
    fn_801AF4D0(arg0 - 0x34, arg1);
}

void fn_801AF6F4(s32 arg0) {
    void fn_801AE478();
    fn_801AE478(arg0 - 0x34);
}

void fn_801AF6FC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AF53C(s32, s32);
    fn_801AF53C(arg0 - 0x34, arg1);
}

void fn_801AF704(s32 arg0, s32 arg1) {
    void *fn_801AF5A8(void *, s32);
    fn_801AF5A8((char *) arg0 - 0x34, arg1);
}

void fn_801AF70C(s32 arg0, s32 arg1) {
    void *fn_801AF614(void *, s32);
    fn_801AF614((char *) arg0 - 0x34, arg1);
}

void fn_801AF714(s32 arg0, s32 arg1) {
    void *fn_801AF680(void *, s32);
    fn_801AF680((char *) arg0 - 0x34, arg1);
}

void fn_801AF71C(s32 arg0, s32 arg1) {
    void fn_801AF258(s32, s32);
    fn_801AF258(arg0 - 0x34, arg1);
}

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

s32 fn_801C113C();

