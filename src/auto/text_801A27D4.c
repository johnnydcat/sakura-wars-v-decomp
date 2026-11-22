/* Functions from 0x801A27D4 to 0x801A31F0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* T801A2E48_p: object behind fn_801A2CF0:p, fn_801A2E48:p (inferred from its accesses, s51) */
#define T801A2E48_p_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x4]; \
    s32 f40;
typedef struct T801A2E48_p { T801A2E48_p_MEMBERS } T801A2E48_p;
/* TActor_SetPosFrom_src: object behind Actor_SetPosFrom:src (inferred from its accesses, s51) */
#define TActor_SetPosFrom_src_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct TActor_SetPosFrom_src { TActor_SetPosFrom_src_MEMBERS } TActor_SetPosFrom_src;
/* TActor_SetRotFrom_src: object behind Actor_SetRotFrom:src (inferred from its accesses, s51) */
#define TActor_SetRotFrom_src_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct TActor_SetRotFrom_src { TActor_SetRotFrom_src_MEMBERS } TActor_SetRotFrom_src;
/* S_Actor_SetPosFrom_801A27D4: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_801A27D4_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801A27D4 { S_Actor_SetPosFrom_801A27D4_MEMBERS } S_Actor_SetPosFrom_801A27D4;
/* S_fn_80197728_801A27D4: first parameter of fn_80197728 */
#define S_fn_80197728_801A27D4_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801A27D4 { S_fn_80197728_801A27D4_MEMBERS } S_fn_80197728_801A27D4;
/* S801A2CF0: first parameter of fn_801A2CF0, fn_801A2E48 */
#define S801A2CF0_MEMBERS \
    u8 p0[0x34]; \
    T801A2E48_p *f34;
typedef struct S801A2CF0 { S801A2CF0_MEMBERS } S801A2CF0;
/* Obj80406338: vtable lbl_80406338 (auto/text_801A27D4.c); ctor/dtor fn_801A2BD0; alloc size 0x3C; base Obj803DFE00 */
#define Obj80406338_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38;
typedef struct Obj80406338 { Obj80406338_MEMBERS } Obj80406338;
/* Obj80406370: vtable lbl_80406370 (auto/text_801A27D4.c); ctor/dtor fn_801A27D4; alloc size 0x14C; base Obj803DFE00 */
#define Obj80406370_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    s32 f40; \
    s8 f44; \
    u8 p45[0xFF]; \
    s32 f144; \
    s32 f148;
typedef struct Obj80406370 { Obj80406370_MEMBERS } Obj80406370;

/* first declared in a C region of the file this was cut from: keeps C linkage */

void fn_801A2FA0(void *, s32);

extern void *lbl_8056FF88;

void fn_801A30D0(void *);

void *fn_8001787C(s32);

M2C_UNK fn_803ABC60();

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetPosFrom_801A27D4 *actor, TActor_SetRotFrom_src *src) {
    actor->fBC = src->f0;
    actor->fC0 = src->f4;
    actor->fC4 = src->f8;
    actor->fC8 = src->fC;
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801A27D4 *actor, TActor_SetPosFrom_src *src) {
    actor->fEC = src->f0;
    actor->fF0 = src->f4;
    actor->fF4 = src->f8;
    actor->fF8 = src->fC;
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

s32 fn_80011CD0(s32);
M2C_UNK fn_80011CAC(s32, s32);

static void fn_80197728(S_fn_80197728_801A27D4 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

const char lbl_803C2BB0[];

void fn_801A2834(Obj80406370 *arg0);
void fn_801A286C(Obj80406370 *arg0);
void fn_801A2C18(Obj80406338 *arg0);
void fn_801A2C50(Obj80406338 *arg0);
void *fn_801A3140(void *arg0, s32 arg1);
void *fn_801A3198(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406338[14] = {
    0, 0, &fn_801A3198, &fn_803ABC60,
    &fn_803ABC64, &fn_801A2C50, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A2C18
};  /* 0x80406338 size 0x38 */
void *lbl_80406370[14] = {
    0, 0, &fn_801A3140, &fn_803ABC60,
    &fn_803ABC64, &fn_801A286C, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A2834
};  /* 0x80406370 size 0x38 */

void *fn_801A27D4(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);

    fn_800177E8(arg0, arg1);
    ((Obj80406370 *)arg0)->f10 = lbl_80406370;
    ((Obj80406370 *)arg0)->f34 = 0;
    ((Obj80406370 *)arg0)->f38 = 0;
    ((Obj80406370 *)arg0)->f3C = 0.0f;
    ((Obj80406370 *)arg0)->f40 = -1;
    ((Obj80406370 *)arg0)->f44 = 0;
    ((Obj80406370 *)arg0)->f144 = -1;
    return arg0;
}

void fn_801A2834(Obj80406370 *arg0) {
    void fn_801A2B74();
    fn_801A2B74();
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

void fn_801A286C(Obj80406370 *arg0) {
    extern const u8 lbl_803C2D68[];
    extern void *lbl_8056FFC8;
    
    s32 fn_80011C60(const void *, void *, s32, s32);
    s32 fn_80011C84(s32, s32, s32);
    M2C_UNK fn_80011CAC(s32, s32);
    s32 fn_80011CD0(s32);
    s32 fn_80011CDC(s32);
    void fn_801A2B74();
    f32 dt;

    if ((arg0->f4 & 0x40000000) == 0) {
        switch (arg0->f34) {
        case 1:
            if (arg0->f144 == -1) {
                if (arg0->f38 == 0) {
                    arg0->f144 = fn_80011C84(arg0->f40, 1, 0);
                } else if (arg0->f38 == 1) {
                    arg0->f144 = fn_80011C60(lbl_803C2D68, (u8 *) arg0 + 0x44, 1, 0);
                }
            }
            if (arg0->f3C > 0.0f) {
                dt = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                         ? 0.0f
                         : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
                arg0->f3C -= dt;
                break;
            }
            if (arg0->f144 == -1) {
                break;
            }
            arg0->f34++;
        case 2:
            if (fn_80011CD0(arg0->f144) == 0) {
                break;
            }
            fn_80011CAC(arg0->f144, arg0->f148);
            arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x10000000;
            arg0->f34++;
        case 3:
            if (fn_80011CDC(arg0->f144) != 0) {
                fn_801A2B74(arg0);
            }
            break;
        }
    }
}

s32 fn_801A29C0(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    extern const u8 lbl_803C2D68[];
    s32 fn_80011C84(s32, s32, s32);
    void fn_801A2B74();
    M2C_UNK fn_8000ECA8(const char *, ...);

    if (arg1 < 0) {
        ((Obj80406370 *)arg0)->f4 |= 0x40000000;
        return -1;
    }
    fn_801A2B74(arg0);
    ((Obj80406370 *)arg0)->f148 = arg2;
    ((Obj80406370 *)arg0)->f144 = fn_80011C84(arg1, 1, 0);
    ((Obj80406370 *)arg0)->f3C = farg0;
    ((Obj80406370 *)arg0)->f40 = arg1;
    ((Obj80406370 *)arg0)->f34 = 1;
    ((Obj80406370 *)arg0)->f38 = 0;
    fn_8000ECA8((const char *) lbl_803C2D68 + 0x14, arg1, farg0);
    ((Obj80406370 *)arg0)->f4 |= 0x80000000;
    return ((Obj80406370 *)arg0)->f144;
}

s32 fn_801A2A88(void *arg0, const char *arg1, s32 arg2, f32 farg0) {
    extern const u8 lbl_803C2D68[];
    u32 fn_80381440(const char *);
    void fn_80381444(void *, const char *);
    s32 fn_80011C60(const void *, void *, s32, s32);
    void fn_801A2B74();
    M2C_UNK fn_8000ECA8(const char *, ...);

    if (arg1 == NULL || fn_80381440(arg1) >= 0x100) {
        ((Obj80406370 *)arg0)->f4 |= 0x40000000;
        return -1;
    }
    fn_801A2B74(arg0);
    ((Obj80406370 *)arg0)->f148 = arg2;
    ((Obj80406370 *)arg0)->f144 = fn_80011C60(lbl_803C2D68, (void *) arg1, 1, 0);
    ((Obj80406370 *)arg0)->f3C = farg0;
    fn_80381444((char *)&((Obj80406370 *)arg0)->f44, arg1);
    ((Obj80406370 *)arg0)->f34 = 1;
    ((Obj80406370 *)arg0)->f38 = 1;
    fn_8000ECA8((const char *) lbl_803C2D68 + 0x39, (s32) arg0 + 0x44, farg0);
    ((Obj80406370 *)arg0)->f4 |= 0x80000000;
    return ((Obj80406370 *)arg0)->f144;
}

void fn_801A2B74(Obj80406370 *arg0);

void fn_801A2B74(Obj80406370 *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp;
    struct { u32 hi : 1; u32 pad : 2; u32 bit3 : 1; u32 rest : 28; } flags;

    temp = arg0->f144;
    if (temp != -1) {
        fn_80011CA0(temp);
    }
    arg0->f144 = -1;
    *(u32 *) &flags = arg0->f4;
    flags.bit3 = 0;
    flags.hi = 0;
    arg0->f34 = 0;
    arg0->f4 = *(u32 *) &flags;
}

void *fn_801A2BD0(Obj80406338 *arg0) {
    M2C_UNK fn_800177E8();

    fn_800177E8(arg0);
    arg0->f10 = lbl_80406338;
    arg0->f34 = 0;
    arg0->f38 = 0;
    return arg0;
}

void fn_801A2C18(Obj80406338 *arg0) {
    void fn_801A30D0(void *);
    fn_801A30D0(arg0);
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

#pragma cplusplus on
extern "C" void fn_801A2C50(Obj80406338 *arg0) {
    u32 i;
    ActorVt *p;
    s32 flags;

    if (!(arg0->f4 & 0x40000000)) {
        for (i = 0; i < 2; i++) {
            p = ((ActorVt **) arg0)[i + 0x34 / 4];
            if (p != NULL) {
                flags = M2C_FIELD(p, s32 *, 4);
                if ((!(flags & 0x80000000) && !(flags & 0x10000000)) || (flags & 0x40000000)) {
                    if (p != NULL) {
                        p->v11();
                        ((ActorVt **) arg0)[i + 0x34 / 4] = 0;
                    }
                }
            }
        }
    }
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 fn_801A2CF0(void *arg0,s32 arg1,s32 arg2,f32 farg0) {
void *fn_8001787C(s32);
M2C_UNK fn_8000ED4C(char *,...);
extern const u8 lbl_803C2D68[];
u32 i;
T801A2E48_p *p;
void *created;
void *scan;
if(arg1<0) return -1;
fn_801A2FA0(arg0,arg1);
scan=arg0;
for(i=0;i<2;scan=(u8*)scan+4,i++) {
if(!M2C_FIELD(scan,void **,0x34)) {
created=fn_8001787C(0x14C);
if(created) created=fn_801A27D4(created,(s32)arg0);
((void **)((u8*)arg0+i*4))[0x34/4]=created;
if(!created) return -1;
return fn_801A29C0(created,arg1,arg2,farg0);
}
}
fn_8000ED4C((char*)lbl_803C2D68+0x60,arg1);
for(i=0;i<2;i++,arg0=(u8*)arg0+4) {
p=((S801A2CF0 *)arg0)->f34;
if(p) {
switch(p->f38) {
case 0: fn_8000ED4C((char*)lbl_803C2D68+0x8A,i,p->f40); break;
case 1: fn_8000ED4C((char*)lbl_803C2D68+0xAC,i,(u8*)p+0x44); break;
}
}
}
return -1;
}
#pragma opt_strength_reduction reset
#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 fn_801A2E48(void *arg0, const char *arg1, s32 arg2, f32 farg0) {
    void fn_801A302C(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const u8 lbl_803C2D68[];
    u32 i;
    T801A2E48_p *p;
    void *created;
    void *scan;

    if (arg1 == 0) {
        return -1;
    }
    fn_801A302C(arg0, (s32) arg1);
    scan = arg0;
    for (i = 0; i < 2; scan = (u8 *) scan + 4, i++) {
        if (!M2C_FIELD(scan, void **, 0x34)) {
            created = fn_8001787C(0x14C);
            if (created) created = fn_801A27D4(created, (s32) arg0);
            ((void **) ((u8 *) arg0 + i * 4))[0x34 / 4] = created;
            if (!created) return -1;
            return fn_801A2A88(created, arg1, arg2, farg0);
        }
    }
    fn_8000ED4C((char *) lbl_803C2D68 + 0xCF, arg1);
    for (i = 0; i < 2; i++, arg0 = (u8 *) arg0 + 4) {
        p = ((S801A2CF0 *)arg0)->f34;
        if (p) {
            switch (p->f38) {
            case 0: fn_8000ED4C((char *) lbl_803C2D68 + 0x8A, i, p->f40); break;
            case 1: fn_8000ED4C((char *) lbl_803C2D68 + 0xAC, i, (u8 *) p + 0x44); break;
            }
        }
    }
    return -1;
}
#pragma opt_strength_reduction reset

extern "C" void fn_801A2FA0(void *arg0, s32 arg1) {
    u32 i;
    ActorVt *p;

    for (i = 0; i < 2; i++) {
        p = ((ActorVt **) arg0)[i + 0x34 / 4];
        if (p != NULL && arg1 == M2C_FIELD(p, s32 *, 0x40)) {
            if (p != NULL) {
                p->v11();
                ((ActorVt **) arg0)[i + 0x34 / 4] = 0;
            }
        }
    }
}

extern "C" void fn_801A302C(void *arg0, s32 arg1) {
    s32 fn_80381448(void *, s32);
    u32 i;
    ActorVt *p;

    if (arg1 != 0) {
        for (i = 0; i < 2; i++) {
            p = ((ActorVt **) arg0)[i + 0x34 / 4];
            if (p != NULL && fn_80381448((u8 *) p + 0x44, arg1) == 0) {
                p = ((ActorVt **) arg0)[i + 0x34 / 4];
                if (p != NULL) {
                    p->v11();
                    ((ActorVt **) arg0)[i + 0x34 / 4] = 0;
                }
            }
        }
    }
}

extern "C" void fn_801A30D0(void *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 2; i++) {
        if (M2C_FIELD(p, ActorVt **, 0x34) != NULL) {
            M2C_FIELD(p, ActorVt **, 0x34)->v11();
            M2C_FIELD(p, s32 *, 0x34) = zero;
        }
        p += 4;
    }
}

#pragma cplusplus reset

void *fn_801A3140(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_801A3198(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8000ED4C(char *, ...);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off
const u8 lbl_803C2D68[256] = 
    "DISK1/SOUND/ADXARMS\0"
    "[SLG][Voice] PlayId:%d, StartTime:%f\0"
    "[SLG][Voice] FileName:%s, StartTime:%f\0"
    "[SLG][VoiceMan] Play() error.(VoiceId=%d)\0"
    "[SLG][VoiceMan] Buf%d, VoiceId=%d\0"
    "[SLG][VoiceMan] Buf%d, FileName=%s\0"
    "[SLG][VoiceMan] Play() error.(FileName=%s)\0\0\0\0\0\0";
