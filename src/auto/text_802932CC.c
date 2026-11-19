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


extern f32 lbl_80574F78;
extern f32 lbl_80574F7C;
asm f32 fn_802932D0(f32 farg0) {
    nofralloc
    frsqrte f0, f1
    lfs f2, lbl_80574F78(r0)
    lfs f3, lbl_80574F7C(r0)
    fmuls f4, f0, f0
    fmuls f0, f0, f2
    fnmsubs f4, f4, f1, f3
    fmuls f0, f4, f0
    fmr f1, f0
    blr
}

extern f32 lbl_803D2EC8[];
extern f32 lbl_80574F80;
extern const f32 lbl_80574F84;
asm f32 fn_80293300(f32 farg0) {
    nofralloc
    fabs f3, f1
    stwu r1, -0x10(r1)
    lfs f0, lbl_80574F80(r0)
    b L_80293314
L_80293310:
    fsubs f3, f3, f0
L_80293314:
    fcmpo cr0, f3, f0
    bgt L_80293310
    addi r3, r1, 0xc
    psq_st f3, 0x0(r3), 1, 3
    addi r3, r1, 0x8
    lhz r0, 0xc(r1)
    sth r0, 0x8(r1)
    psq_l f2, 0x0(r3), 1, 3
    lis r4, lbl_803D2EC8@ha
    clrlslwi r0, r0, 24, 4
    lfs f0, lbl_80574F84(r0)
    addi r4, r4, lbl_803D2EC8@l
    fsubs f4, f3, f2
    add r3, r4, r0
    fcmpo cr0, f1, f0
    lfs f3, 0x8(r3)
    lfsx f2, r4, r0
    fmuls f0, f4, f3
    fadds f1, f2, f0
    bge L_80293368
    fneg f1, f1
L_80293368:
    addi r1, r1, 0x10
    blr
}

asm f32 fn_80293370(f32 x) {
    nofralloc
    fabs f1, f1
    stwu r1, -0x10(r1)
    lfs f0, lbl_80574F80(r0)
    b L_80293384
L_80293380:
    fsubs f1, f1, f0
L_80293384:
    fcmpo cr0, f1, f0
    bgt L_80293380
    addi r3, r1, 0xc
    psq_st f1, 0x0(r3), 1, 3
    addi r3, r1, 0x8
    lhz r0, 0xc(r1)
    sth r0, 0x8(r1)
    psq_l f0, 0x0(r3), 1, 3
    lis r3, lbl_803D2EC8@ha
    clrlslwi r0, r0, 24, 4
    addi r3, r3, lbl_803D2EC8@l
    fsubs f2, f1, f0
    add r3, r3, r0
    lfs f1, 0xc(r3)
    lfs f0, 0x4(r3)
    fmuls f1, f2, f1
    fadds f1, f0, f1
    addi r1, r1, 0x10
    blr
}

extern f32 lbl_803D2EC8[];
extern f32 lbl_80574F80;
asm void fn_802933D0(f32 *arg0, f32 *arg1, f32 angle) {
    nofralloc
    fabs f0, f1
    lis r5, lbl_803D2EC8@ha
    lfs f2, lbl_80574F80(r0)
    addi r5, r5, lbl_803D2EC8@l
    psq_st f0, 0x0(r3), 1, 3
    fcmpu cr0, f0, f2
    ble L_80293400
    nop
L_802933F0:
    fsubs f0, f0, f2
    fcmpu cr0, f0, f2
    bgt L_802933F0
    psq_st f0, 0x0(r3), 1, 3
L_80293400:
    lhz r0, 0x0(r3)
    fsubs f4, f2, f2
    clrlslwi r0, r0, 24, 4
    add r5, r5, r0
    psq_l f2, 0x0(r3), 1, 3
    psq_l f3, 0x0(r5), 0, 0
    fcmpu cr0, f1, f4
    fsubs f2, f0, f2
    psq_l f0, 0x8(r5), 0, 0
    ps_madds0 f0, f0, f2, f3
    ps_merge10 f2, f0, f0
    psq_st f2, 0x0(r4), 1, 0
    bge L_80293438
    ps_neg f0, f0
L_80293438:
    psq_st f0, 0x0(r3), 1, 0
    blr
}

#pragma fp_contract off
extern f32 lbl_804157C8[][2];
extern const f32 lbl_80574F88;
extern const f32 lbl_80574F8C;
extern const f32 lbl_80574F90;
extern const f32 lbl_80574F94;
extern const f32 lbl_80574F98;
asm f32 fn_80293440(f32 x) {
    nofralloc
    lfs f0, lbl_80574F84(r0)
    stwu r1, -0x20(r1)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_802934FC
    lfs f0, lbl_80574F88(r0)
    fcmpo cr0, f1, f0
    ble L_802934B4
    fdivs f1, f0, f1
    lfs f0, lbl_80574F8C(r0)
    addi r3, r1, 0x1c
    fmuls f1, f1, f0
    psq_st f1, 0x0(r3), 1, 3
    addi r3, r1, 0xe
    lhz r0, 0x1c(r1)
    sth r0, 0xe(r1)
    psq_l f2, 0x0(r3), 1, 3
    lis r4, lbl_804157C8@ha
    slwi r0, r0, 3
    lfs f0, lbl_80574F90(r0)
    addi r4, r4, lbl_804157C8@l
    fsubs f3, f1, f2
    add r3, r4, r0
    lfsx f1, r4, r0
    lfs f2, 0x4(r3)
    fmuls f2, f3, f2
    fadds f1, f1, f2
    fsubs f1, f0, f1
    b L_802935A8
L_802934B4:
    lfs f0, lbl_80574F8C(r0)
    addi r3, r1, 0x18
    fmuls f0, f1, f0
    psq_st f0, 0x0(r3), 1, 3
    addi r3, r1, 0xc
    lhz r0, 0x18(r1)
    sth r0, 0xc(r1)
    psq_l f1, 0x0(r3), 1, 3
    lis r4, lbl_804157C8@ha
    slwi r0, r0, 3
    addi r4, r4, lbl_804157C8@l
    fsubs f2, f0, f1
    add r3, r4, r0
    lfsx f0, r4, r0
    lfs f1, 0x4(r3)
    fmuls f1, f2, f1
    fadds f1, f0, f1
    b L_802935A8
L_802934FC:
    lfs f0, lbl_80574F94(r0)
    fcmpo cr0, f1, f0
    bge L_8029355C
    fdivs f1, f0, f1
    lfs f0, lbl_80574F8C(r0)
    addi r3, r1, 0x14
    fmuls f1, f1, f0
    psq_st f1, 0x0(r3), 1, 3
    addi r3, r1, 0xa
    lhz r0, 0x14(r1)
    sth r0, 0xa(r1)
    psq_l f2, 0x0(r3), 1, 3
    lis r4, lbl_804157C8@ha
    slwi r0, r0, 3
    lfs f0, lbl_80574F98(r0)
    addi r4, r4, lbl_804157C8@l
    fsubs f3, f1, f2
    add r3, r4, r0
    lfsx f1, r4, r0
    lfs f2, 0x4(r3)
    fmuls f2, f3, f2
    fadds f1, f1, f2
    fadds f1, f0, f1
    b L_802935A8
L_8029355C:
    fneg f1, f1
    lfs f0, lbl_80574F8C(r0)
    addi r3, r1, 0x10
    fmuls f1, f1, f0
    psq_st f1, 0x0(r3), 1, 3
    addi r3, r1, 0x8
    lhz r0, 0x10(r1)
    sth r0, 0x8(r1)
    psq_l f0, 0x0(r3), 1, 3
    lis r4, lbl_804157C8@ha
    slwi r0, r0, 3
    addi r4, r4, lbl_804157C8@l
    fsubs f2, f1, f0
    add r3, r4, r0
    lfsx f0, r4, r0
    lfs f1, 0x4(r3)
    fmuls f1, f2, f1
    fadds f0, f0, f1
    fneg f1, f0
L_802935A8:
    addi r1, r1, 0x20
    blr
}
#pragma fp_contract reset

extern u8 lbl_80574FA8[8];
asm f32 fn_802935B0(f32 farg2) {
    nofralloc
    ps_merge00 f6, f1, f2
    la r0, lbl_80574FA8(r0)
    psq_lx f0, r0, r0, 0, 0
    lis r4, lbl_803D2EC8@ha
    stwu r1, -0x10(r1)
    addi r4, r4, lbl_803D2EC8@l
    ps_merge00 f0, f0, f0
    addi r7, r1, 0x8
    ps_abs f4, f6
    ps_neg f1, f0
    ps_cmpu0 cr0, f4, f0
    ps_sub f2, f0, f0
    ble L_802935F4
    nop
L_802935E8:
    ps_sum0 f4, f4, f4, f1
    ps_cmpu0 cr0, f4, f0
    bgt L_802935E8
L_802935F4:
    ps_cmpu1 cr0, f4, f0
    ble L_80293610
    ps_merge10 f4, f4, f4
L_80293600:
    ps_sum0 f4, f4, f4, f1
    ps_cmpu0 cr0, f4, f0
    bgt L_80293600
    ps_merge10 f4, f4, f4
L_80293610:
    psq_st f4, 0x0(r7), 0, 3
    psq_l f7, 0x0(r7), 0, 3
    fabs f5, f3
    lwz r0, 0x8(r1)
    fcmpu cr0, f5, f0
    ble L_80293634
L_80293628:
    fsubs f5, f5, f0
    fcmpu cr0, f5, f0
    bgt L_80293628
L_80293634:
    psq_st f5, 0x0(r7), 1, 3
    rlwinm r5, r0, 20, 20, 27
    add r5, r4, r5
    ps_sub f7, f4, f7
    psq_l f4, 0x0(r5), 0, 0
    clrlslwi r6, r0, 24, 4
    psq_l f8, 0x8(r5), 0, 0
    ps_cmpu0 cr0, f6, f2
    add r6, r4, r6
    ps_madds0 f0, f8, f7, f4
    psq_l f4, 0x0(r6), 0, 0
    psq_l f8, 0x8(r6), 0, 0
    lhz r0, 0x8(r1)
    bge L_80293674
    ps_neg f9, f0
    ps_merge01 f0, f9, f0
L_80293674:
    ps_madds1 f1, f8, f7, f4
    psq_l f7, 0x0(r7), 1, 3
    clrlslwi r0, r0, 24, 4
    ps_cmpu1 cr0, f6, f2
    add r5, r4, r0
    fsubs f7, f5, f7
    psq_l f4, 0x0(r5), 0, 0
    psq_l f8, 0x8(r5), 0, 0
    bge L_802936A0
    ps_neg f9, f1
    ps_merge01 f1, f9, f1
L_802936A0:
    fcmpu cr0, f3, f2
    ps_madds0 f2, f8, f7, f4
    bge L_802936B4
    ps_neg f9, f2
    ps_merge01 f2, f9, f2
L_802936B4:
    ps_neg f3, f0
    ps_muls1 f5, f2, f1
    ps_sub f7, f0, f0
    ps_merge10 f3, f3, f0
    ps_merge10 f6, f5, f5
    psq_st f7, 0x2c(r3), 1, 0
    ps_muls0 f4, f0, f2
    psq_st f6, 0x0(r3), 1, 0
    ps_muls1 f6, f0, f2
    ps_muls0 f8, f3, f2
    ps_muls1 f2, f3, f2
    ps_madds0 f6, f6, f1, f8
    ps_neg f2, f2
    psq_st f6, 0x4(r3), 0, 0
    ps_merge00 f6, f7, f5
    psq_st f6, 0xc(r3), 0, 0
    ps_madds0 f6, f4, f1, f2
    psq_st f6, 0x14(r3), 0, 0
    ps_neg f6, f1
    ps_merge00 f6, f7, f6
    psq_st f6, 0x1c(r3), 0, 0
    ps_muls1 f6, f0, f1
    psq_st f6, 0x24(r3), 0, 0
    addi r1, r1, 0x10
    blr
}

extern f32 lbl_80574FA0;
extern f32 lbl_80574FA4;
asm f32 fn_80293720(void) {
    nofralloc
    lfs f0, lbl_80574FA0(r0)
    lfs f1, lbl_80574FA4(r0)
    psq_st f0, 0x8(r3), 0, 0
    ps_merge01 f2, f0, f1
    ps_merge10 f1, f1, f0
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    psq_st f2, 0x10(r3), 0, 0
    psq_st f1, 0x0(r3), 0, 0
    psq_st f1, 0x28(r3), 0, 0
    psq_st f0, 0x30(r3), 0, 0
    psq_st f2, 0x38(r3), 0, 0
    blr
}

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

