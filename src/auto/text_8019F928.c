/* Functions from 0x8019F928 to 0x8019FD04, a part of text_8019E8AC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019F928: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_8019F928_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8019F928 { S_Actor_SetPosFrom_8019F928_MEMBERS } S_Actor_SetPosFrom_8019F928;
/* S_Actor_SetRotFrom_8019F928: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_8019F928_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_8019F928 { S_Actor_SetRotFrom_8019F928_MEMBERS } S_Actor_SetRotFrom_8019F928;
/* Obj80406188: vtable lbl_80406188 (auto/text_8019F928.c); ctor/dtor fn_8019F928; alloc size 0x84; base Obj803DFE00 */
#define Obj80406188_MEMBERS \
    Obj803DFE00_MEMBERS \
    u8 p34[0x10]; \
    u32 f44;
typedef struct Obj80406188 { Obj80406188_MEMBERS } Obj80406188;

extern void *lbl_8056FF88;

M2C_UNK fn_80362BB0();

typedef struct DrawQuad { u32 words[16]; } DrawQuad;

M2C_UNK fn_803ABC60();

void fn_8037EEDC(void *, s32, s32);

#pragma cplusplus on

extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8039E28C(s32);

extern s32 lbl_805709A0;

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_8019F928 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_8019F928 *actor, const void *src) {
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

M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);

void fn_8019F978(void *arg0);
void fn_8019F990(void *arg0);
void fn_8019F9F4(u8 *p);
void fn_8019FB7C(void *arg0);
void * fn_8019FCAC(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();

extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
  /* 0x80406178 size 0x10 */
void *lbl_80406188[14] = {
    0, 0, &fn_8019FCAC, &fn_803ABC60,
    &fn_803ABC64, &fn_8019F990, &fn_803ABC6C, &fn_8019F9F4,
    &fn_803ABC74, &fn_8019FB7C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019F978
};  /* 0x80406188 size 0x38 */

void *fn_8019F928(Obj80406188 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_8037EEDC(void *, s32, s32);

    extern s32 lbl_8056FFC0;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_80406188;
    lbl_8056FFC0 = (s32) arg0;
    fn_8037EEDC((u8 *) arg0 + 0x34, 0, 0x50);
    return arg0;
}

void fn_8019F978(void *arg0) {
    extern s32 lbl_8056FFC0;
    lbl_8056FFC0 = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_8019F990(void *arg0) {
    u32 fn_803A0C8C(f32, s32, u32);
    u8 *p;
    s32 i;

    p = (u8 *) arg0 + 0x34;
    for (i = 0; i < 4; i++) {
        if (M2C_FIELD(p, u32 *, 0xC) != M2C_FIELD(p, u32 *, 0x10)) {
            M2C_FIELD(p, u32 *, 0x10) = fn_803A0C8C(M2C_FIELD(p, f32 *, 0), M2C_FIELD(p, s32 *, 8), M2C_FIELD(p, u32 *, 0xC));
        }
        p += 0x14;
    }
}

static inline void DrawFade8019F9F4(u32 color, s32 i, f32 z)
{
  M2C_UNK fn_8000FB90(s32);
  M2C_UNK fn_800B3E2C(void *, s32);
  void fn_80362410(void *, s32, s32);
  M2C_UNK fn_80362950(s32);
  M2C_UNK fn_80362980(s32);
  M2C_UNK fn_80362968(s32);
  M2C_UNK fn_8039E28C();
  extern s32 lbl_805709A0;
  DrawQuad v;
  f32 rect[4];
  f32 right, bottom, top, left;
  void *ctx;
  s32 mode;
  u32 old;
  u32 limit = 65536;
  fn_8000FB90(i);
  ctx = (void *) lbl_805709A0;
  fn_800B3E2C(rect, M2C_FIELD(ctx, s32 *, 0x28));
  top = rect[1];
  left = rect[0];
  bottom = rect[3];
  right = rect[2];
  M2C_FIELD((&v), f32 *, 0) = left;
  M2C_FIELD((&v), f32 *, 4) = top;
  M2C_FIELD((&v), f32 *, 8) = z;
  v.words[3] = color;
  M2C_FIELD((&v), f32 *, 16) = left;
  M2C_FIELD((&v), f32 *, 20) = bottom;
  M2C_FIELD((&v), f32 *, 24) = z;
  v.words[7] = color;
  M2C_FIELD((&v), f32 *, 32) = right;
  M2C_FIELD((&v), f32 *, 36) = top;
  M2C_FIELD((&v), f32 *, 40) = z;
  v.words[11] = color;
  M2C_FIELD((&v), f32 *, 48) = right;
  M2C_FIELD((&v), f32 *, 52) = bottom;
  M2C_FIELD((&v), f32 *, 56) = z;
  v.words[15] = color;
  old = M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u16 *, 0x42);
  if (old != 65535)
  {
    fn_80362BB0((s32) ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u16 *, 0x42) = limit - 1;
  }
  mode = M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), s8 *, 0x4c);
  if (mode != 3)
  {
    fn_80362BB0((s32) ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u8 *, 0x4c) = 3;
  }
  fn_80362950(lbl_805709A0);
  fn_80362980(lbl_805709A0);
  fn_8039E28C();
  fn_80362410(&v, 4, 1);
  fn_80362968(lbl_805709A0);
  if (mode != 3)
  {
    fn_80362BB0((s32) ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u8 *, 0x4c) = mode;
  }
  if (old != 65535)
  {
    fn_80362BB0((s32) ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u16 *, 0x42) = old & (limit - 1);
  }
}

void fn_8019F9F4(u8 *p)
{
  M2C_UNK fn_8000FC28();
  M2C_UNK fn_8000FC40();

  f32 z;
  s32 i;
  fn_8000FC28();
  z = -1.0f;
  for (i = 0; i < 4; i++, p += 0x14)
  {
    u32 color = ((Obj80406188 *)p)->f44;
    if (color >> 24)
    {
      DrawFade8019F9F4(color, i, z);
    }
  }
  fn_8000FC40();
}

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

extern "C" M2C_UNK fn_8000FB90(M2C_UNK);

extern "C" s32 lbl_8056FF6C;

/* ---- functions from auto/text_8019FB7C.c (same original file: merged) ---- */
#pragma cplusplus off

void fn_8019FB7C(void *arg0) {
    extern void *lbl_8056FFC8;

    u8 *e = (u8 *) arg0 + 0x34;
    s32 i;
    f32 v;
    f32 var_f3;

    for (i = 0; i < 4; e += 0x14, i++) {
        var_f3 = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000)
                     ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = M2C_FIELD(e, f32 *, 4) * var_f3 + M2C_FIELD(e, f32 *, 0);
        M2C_FIELD(e, f32 *, 0) = v;
        if (v > 1.0f) {
            M2C_FIELD(e, f32 *, 0) = 1.0f;
            M2C_FIELD(e, f32 *, 4) = 0.0f;
            M2C_FIELD(e, s32 *, 0x10) = M2C_FIELD(e, s32 *, 0xC);
        }
    }
}

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0) {
    extern s32 lbl_8056FFC0;

    u8 *p;

    if (lbl_8056FFC0 != 0) {
        p = (u8 *) lbl_8056FFC0 + arg1 * 0x14;
        if (farg0 <= 0.00100000005f) {
            M2C_FIELD(p, f32 *, 0x34) = 1.0f;
            M2C_FIELD(p, f32 *, 0x38) = 0.0f;
            M2C_FIELD(p, s32 *, 0x3C) = arg0;
            M2C_FIELD(p, s32 *, 0x40) = arg0;
            M2C_FIELD(p, s32 *, 0x44) = arg0;
            return;
        }
        M2C_FIELD(p, f32 *, 0x34) = 0.0f;
        M2C_FIELD(p, f32 *, 0x38) = 1.0f / farg0;
        M2C_FIELD(p, s32 *, 0x3C) = M2C_FIELD(p, s32 *, 0x44);
        M2C_FIELD(p, s32 *, 0x40) = arg0;
    }
}

void *fn_8019FCAC(void *arg0, s32 arg1) {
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

s32 lbl_8056FFC0 = 0;
