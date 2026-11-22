/* Functions from 0x802932D0 to 0x80293754, a part of text_802932CC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#pragma cplusplus on
struct ListObj802945 {
    virtual void v0();
    virtual void v1();
    virtual void release();
    virtual void v14();
    virtual void v18();
};
inline void ListObj802945_release(void *obj) {
    ((ListObj802945 *) obj)->release();
}
inline void ListObj802945_mode(void *obj) { ((ListObj802945 *)obj)->v18(); }
#pragma cplusplus reset

typedef struct { f32 start, end; s32 max, cur; } Fade80294480;
#pragma cplusplus on
extern const f32 lbl_80574FB0;
inline void *operator new(unsigned long, void *p) { return p; }
inline void *operator new[](unsigned long, void *p) { return p; }
struct FadeInit80294480 {
  Fade80294480 v;
  FadeInit80294480() { v.start = lbl_80574FB0; v.end = lbl_80574FB0; v.max = 0; v.cur = 0; }
};
struct FadeArray80294480 { FadeInit80294480 item[2]; };
#pragma cplusplus reset
static inline void FadeCtor80294480(Fade80294480 *p) {
  p->start = lbl_80574FB0;
  p->end = lbl_80574FB0;
  p->max = 0;
  p->cur = 0;
}
#pragma cplusplus on
struct Big80293760 {
  u8 pad0[0x54];
  FadeInit80294480 fades1[3];
  FadeInit80294480 fades2[3];
  void init();
};
inline void Big80293760::init() { new (this) Big80293760; }
inline void *operator new(unsigned long, Big80293760 &p) { return &p; }
inline void BigInit80293760(Big80293760 &p) { new (p) Big80293760; }
#pragma cplusplus reset
static inline f32 ClampFade80293C80(f32 v) {
extern const f32 lbl_80574FB0,lbl_80574FB4;
if(v>lbl_80574FB4) return lbl_80574FB4;
if(v<lbl_80574FB0) return lbl_80574FB0;
return v;
}
static inline s32 FadeDone80293C80(const Fade80294480 *fade) { return fade->cur >= fade->max; }
static inline void AdvanceFade80293C80(Fade80294480 *fade) {
if(fade->cur < fade->max) fade->cur++;
}

static inline f32 fn_lerpCurrent54(const u8 *base) {
const Fade80294480 *p=(const Fade80294480 *)(base+0x54);
s32 max=p->max;
s32 cur=p->cur;
if(cur>=max) return p->end;
return p->start+(f32)cur*(p->end-p->start)/(f32)max;
}

static inline f32 FadeValue80294480(const Fade80294480 *p) {
s32 max=p->max;
s32 cur=p->cur;
if(cur>=max) return p->end;
return p->start+(f32)cur*(p->end-p->start)/(f32)max;
}

static inline void FadeSet80294480(u8 *obj, s32 i, s32 dur) {
extern const f32 lbl_80574FB0;
f32 v=fn_lerpCurrent54(obj+i*16);
Fade80294480 *p=&((Fade80294480 *)(obj+0x54))[i];
p->start=v; p->end=lbl_80574FB0; p->max=dur; p->cur=0;
}

static inline f32 fn_lerpCurrent3C(const u8 *arg0) {
    s32 max = *(const s32 *)(arg0 + 0x44);
    s32 cur = *(const s32 *)(arg0 + 0x48);
    if (cur >= max) {
        return *(const f32 *)(arg0 + 0x40);
    }
    return *(const f32 *)(arg0 + 0x3C) + ((f32)cur * (*(const f32 *)(arg0 + 0x40) - *(const f32 *)(arg0 + 0x3C))) / (f32)max;
}


/* nw4r::math (math_arithmetic.cpp, math_triangular.cpp, math_types.cpp) in the source form of the CC0 nw4r decomps:
   FrSqrt / MTX44Identity as in doldecomp_ogws, SinFIdx / CosFIdx / SinCosFIdx as in doldecomp_mkw (this nw4r loops
   while > 65536), AtanFIdx as in ogws/mkw. MTX34RotXYZFIdx is this nw4r version's paired-single form (no decomp has
   it); it is written the same way as ogws's MTX44Identity: a C function whose body is one asm block on register
   variables (the compiler allocates them and schedules the block together with the frame set-up). */
#include "nw4r_math_inl.h"

typedef struct { f32 sin_val, cos_val, sin_delta, cos_delta; } SinCosSample802932CC;
typedef struct { f32 atan_val, atan_delta; } ArcTanSample802932CC;
extern SinCosSample802932CC lbl_803D2EC8[]; /* nw4r::math::detail::gSinCosTbl */
extern ArcTanSample802932CC lbl_804157C8[]; /* sArcTanTbl */
extern const f32 lbl_80574F78; /* 0.5f */
extern const f32 lbl_80574F7C; /* 3.0f */
extern const f32 lbl_80574F80; /* 65536.0f */
extern const f32 lbl_80574F84; /* 0.0f */
extern const f32 lbl_80574F88;
extern const f32 lbl_80574F8C;
extern const f32 lbl_80574F90;
extern const f32 lbl_80574F94;
extern const f32 lbl_80574F98;
extern const f32 lbl_80574FA0; /* 0.0f */
extern const f32 lbl_80574FA4; /* 1.0f */
extern const f32 lbl_80574FA8[2]; /* {65536.0f, 65536.0f} */

#pragma push
#pragma dont_inline off
#pragma fp_contract off

/* nw4r::math::FrSqrt */
f32 fn_802932D0(register f32 x) {
    register f32 rsqrt;
    register f32 c_half = lbl_80574F78, c_three = lbl_80574F7C;
    register f32 work0, work1;

    asm {
        frsqrte rsqrt, x
        fmuls work0, rsqrt, rsqrt
        fmuls work1, rsqrt, c_half
        fnmsubs work0, work0, x, c_three
        fmuls work1, work0, work1
    }

    return work1;
}

/* nw4r::math::SinFIdx */
f32 fn_80293300(f32 fidx) {
    f32 abs_fidx;
    f32 val;
    f32 r;
    u16 idx;

    abs_fidx = nw4r_FAbs(fidx);
    while (abs_fidx > lbl_80574F80) {
        abs_fidx -= lbl_80574F80;
    }

    idx = nw4r_F32ToU16(abs_fidx);
    r = abs_fidx - nw4r_U16ToF32(idx);
    idx &= 0xff;

    val = lbl_803D2EC8[idx].sin_val + r * lbl_803D2EC8[idx].sin_delta;

    return (fidx < lbl_80574F84) ? -val : val;
}

/* nw4r::math::CosFIdx */
f32 fn_80293370(f32 fidx) {
    u16 idx;
    f32 r;

    fidx = nw4r_FAbs(fidx);
    while (fidx > lbl_80574F80) {
        fidx -= lbl_80574F80;
    }

    idx = nw4r_F32ToU16(fidx);
    r = fidx - nw4r_U16ToF32(idx);
    idx &= 0xff;

    return lbl_803D2EC8[idx].cos_val + r * lbl_803D2EC8[idx].cos_delta;
}

/* nw4r::math::SinCosFIdx (paired-single asm block in nw4r itself) */
void fn_802933D0(register f32 *pSin, register f32 *pCos, register f32 fidx) {
    register u32 idx;
    register f32 abs_fidx;
    register f32 r;
    register f32 idxmax = lbl_80574F80;
    register f32 scval, scdel;
    register f32 result;
    register f32 c_zero;
    register const f32 *pTbl = (const f32 *)&lbl_803D2EC8[0];

    asm {
        fabs abs_fidx, fidx
        psq_st abs_fidx, 0(pSin), 1, 3
        fcmpu cr0, abs_fidx, idxmax
        ble loc2
    loc1:
        fsubs abs_fidx, abs_fidx, idxmax
        fcmpu cr0, abs_fidx, idxmax
        bgt loc1
        psq_st abs_fidx, 0(pSin), 1, 3
    loc2:
        lhz idx, 0(pSin)
        fsubs c_zero, idxmax, idxmax
        rlwinm idx, idx, 4, 20, 27
        add pTbl, pTbl, idx
        psq_l r, 0(pSin), 1, 3
        fsubs r, abs_fidx, r
        psq_l scval, 0(pTbl), 0, 0
        psq_l scdel, 8(pTbl), 0, 0
        ps_madds0 result, scdel, r, scval
        ps_merge10 r, result, result
        psq_st r, 0(pCos), 1, 0
        fcmpu cr0, fidx, c_zero
        bge loc3
        ps_neg result, result
    loc3:
        psq_st result, 0(pSin), 1, 0
    }
}

/* nw4r::math::AtanFIdx with its inline AtanFIdx_ */
static inline f32 AtanFIdx_802932CC(f32 x) {
    u16 idx;
    f32 r;

    x *= lbl_80574F8C;
    idx = nw4r_F32ToU16(x);
    r = x - nw4r_U16ToF32(idx);
    return lbl_804157C8[idx].atan_val + r * lbl_804157C8[idx].atan_delta;
}
f32 fn_80293440(f32 x) {
    if (x >= lbl_80574F84) {
        if (x > lbl_80574F88) {
            return lbl_80574F90 - AtanFIdx_802932CC(lbl_80574F88 / x);
        } else {
            return AtanFIdx_802932CC(x);
        }
    } else {
        if (x < lbl_80574F94) {
            return AtanFIdx_802932CC(lbl_80574F94 / x) + lbl_80574F98;
        } else {
            return -AtanFIdx_802932CC(-x);
        }
    }
}

/* nw4r::math::MTX34RotXYZFIdx (paired-single version: three table lookups, then the rotation matrix) */
f32 *fn_802935B0(register f32 *pMtx, register f32 fx, register f32 fy, register f32 fz) {
    register f32 c_max, sc_x, c_negmax, sc_y, c_zero, sc_z, m0, abs_xy, tval, m4, abs_z, m1, fxy, m3, frac, m2, tdel,
        tneg;
    register const f32 *pConst = lbl_80574FA8;
    register u32 idx;
    register const f32 *pTbl = (const f32 *)lbl_803D2EC8;
    register u32 pt0, pt1;
    u32 buf;
    register u16 *pBuf = (u16 *)&buf;

    asm {
        ps_merge00 fxy, fx, fy
        psq_lx c_max, 0, pConst, 0, 0
        ps_merge00 c_max, c_max, c_max
        ps_abs abs_xy, fxy
        ps_neg c_negmax, c_max
        ps_cmpu0 cr0, abs_xy, c_max
        ps_sub c_zero, c_max, c_max
        ble lx
    loopx:
        ps_sum0 abs_xy, abs_xy, abs_xy, c_negmax
        ps_cmpu0 cr0, abs_xy, c_max
        bgt loopx
    lx:
        ps_cmpu1 cr0, abs_xy, c_max
        ble ly
        ps_merge10 abs_xy, abs_xy, abs_xy
    loopy:
        ps_sum0 abs_xy, abs_xy, abs_xy, c_negmax
        ps_cmpu0 cr0, abs_xy, c_max
        bgt loopy
        ps_merge10 abs_xy, abs_xy, abs_xy
    ly:
        psq_st abs_xy, 0(pBuf), 0, 3
        psq_l frac, 0(pBuf), 0, 3
        fabs abs_z, fz
        lwz idx, 0(pBuf)
        fcmpu cr0, abs_z, c_max
        ble lz
    loopz:
        fsubs abs_z, abs_z, c_max
        fcmpu cr0, abs_z, c_max
        bgt loopz
    lz:
        psq_st abs_z, 0(pBuf), 1, 3
        rlwinm pt0, idx, 20, 20, 27
        add pt0, pTbl, pt0
        ps_sub frac, abs_xy, frac
        psq_l tval, 0(pt0), 0, 0
        clrlslwi pt1, idx, 24, 4
        psq_l tdel, 8(pt0), 0, 0
        ps_cmpu0 cr0, fxy, c_zero
        add pt1, pTbl, pt1
        ps_madds0 sc_x, tdel, frac, tval
        psq_l tval, 0(pt1), 0, 0
        psq_l tdel, 8(pt1), 0, 0
        lhz idx, 0(pBuf)
        bge sx
        ps_neg tneg, sc_x
        ps_merge01 sc_x, tneg, sc_x
    sx:
        ps_madds1 sc_y, tdel, frac, tval
        psq_l frac, 0(pBuf), 1, 3
        clrlslwi idx, idx, 24, 4
        ps_cmpu1 cr0, fxy, c_zero
        add pt0, pTbl, idx
        fsubs frac, abs_z, frac
        psq_l tval, 0(pt0), 0, 0
        psq_l tdel, 8(pt0), 0, 0
        bge sy
        ps_neg tneg, sc_y
        ps_merge01 sc_y, tneg, sc_y
    sy:
        fcmpu cr0, fz, c_zero
        ps_madds0 sc_z, tdel, frac, tval
        bge sz
        ps_neg tneg, sc_z
        ps_merge01 sc_z, tneg, sc_z
    sz:
        ps_neg m0, sc_x
        ps_muls1 m1, sc_z, sc_y
        ps_sub m2, sc_x, sc_x
        ps_merge10 m0, m0, sc_x
        ps_merge10 m3, m1, m1
        psq_st m2, 0x2c(pMtx), 1, 0
        ps_muls0 m4, sc_x, sc_z
        psq_st m3, 0x0(pMtx), 1, 0
        ps_muls1 m3, sc_x, sc_z
        ps_muls0 tdel, m0, sc_z
        ps_muls1 sc_z, m0, sc_z
        ps_madds0 m3, m3, sc_y, tdel
        ps_neg sc_z, sc_z
        psq_st m3, 0x4(pMtx), 0, 0
        ps_merge00 m3, m2, m1
        psq_st m3, 0xc(pMtx), 0, 0
        ps_madds0 m3, m4, sc_y, sc_z
        psq_st m3, 0x14(pMtx), 0, 0
        ps_neg m3, sc_y
        ps_merge00 m3, m2, m3
        psq_st m3, 0x1c(pMtx), 0, 0
        ps_muls1 m3, sc_x, sc_y
        psq_st m3, 0x24(pMtx), 0, 0
    }

    return pMtx;
}

/* nw4r::math::MTX44Identity */
f32 *fn_80293720(register f32 *pMtx) {
    register f32 c_zero = lbl_80574FA0, c_one = lbl_80574FA4;
    register f32 c_01, c_10;

    asm {
        ps_merge01 c_01, c_zero, c_one
        ps_merge10 c_10, c_one, c_zero

        psq_st c_zero, 0x08(pMtx), 0, 0
        psq_st c_zero, 0x18(pMtx), 0, 0
        psq_st c_zero, 0x20(pMtx), 0, 0
        psq_st c_01,   0x10(pMtx), 0, 0
        psq_st c_10,   0x00(pMtx), 0, 0
        psq_st c_10,   0x28(pMtx), 0, 0
        psq_st c_zero, 0x30(pMtx), 0, 0
        psq_st c_01,   0x38(pMtx), 0, 0
    }

    return pMtx;
}
#pragma pop

#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_80293970(void *);
extern "C" void *fn_80293990(void *,s32);
extern "C" void fn_80215630(void *,void (*)(void *),void *(*)(void *,s32),s32,s32);
#pragma global_optimizer on
#pragma opt_unroll_loops off
#pragma global_optimizer on
#pragma cplusplus on
#pragma global_optimizer on
#pragma opt_unroll_loops off
#pragma push
#pragma opt_unroll_loops on
extern "C" M2C_UNK fn_80293760(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus off
void fn_80293970(void *arg0);

void * fn_80293990(void *arg0, s32 arg1);

u8 * fn_802939F0(void);

M2C_UNK fn_80293A60(s32 arg0, s32 arg1);

void fn_80293AE0(void *arg0);

f32 fn_80293C10(const u8 *arg0);

#pragma opt_common_subs off
void fn_80293C80(void *arg0);
#pragma opt_common_subs reset

s32 fn_80294050(void *arg0);

void fn_80294060(s32 arg0, s32 *arg1, s32 arg2);

void fn_802940D0(s32 arg0, s32 arg1);

void fn_80294130(void *arg0,s32 arg1);

s32 fn_80294240(s32 *arg0);

void fn_80294250(void *arg0, s32 arg1, f32 arg2);

#pragma opt_lifetimes on
#pragma opt_loop_invariants off
void fn_80294320(void);
#pragma opt_loop_invariants reset

#pragma push
#pragma opt_propagation off
void fn_80294480(void *arg0,s32 arg1,s32 arg2);
#pragma pop

void fn_802945E0(void *arg0, s32 arg1);

void fn_802946E0(void *arg0);

static inline void DecrementCountdown947B0(u8 *p) { M2C_FIELD(p,s32*,0x50)--; }
void fn_802947B0(void);

