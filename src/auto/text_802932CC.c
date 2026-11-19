/* Functions from 0x802932CC to 0x802948E0, found by decomp-toolkit. */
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
extern "C" M2C_UNK fn_80293760(void *arg0)
{
  s8 *new_var;
  void fn_80293970(void *);
  void *fn_80293990(void *, s32);
  void fn_80215630(void *, void (*)(void *), void *(*)(void *, s32), s32, s32);
  extern const f32 lbl_80574FB0;
  extern const f32 lbl_80574FB4;
  Fade80294480 *p;
  Fade80294480 *end;
  u32 count;
  u8 *self = (u8 *) arg0;
  M2C_FIELD(self, s32 *, 0) = 0;
  M2C_FIELD(self, s32 *, 4) = 0;
  M2C_FIELD(self, s32 *, 8) = 0;
  M2C_FIELD(self, void **, 0xC) = self + 0xC;
  M2C_FIELD(self, void **, 0x10) = self + 0xC;
  M2C_FIELD(self, u8 *, 0x18) = 0;
  M2C_FIELD(self, u8 *, 0x19) = 1;
  M2C_FIELD(self, f32 *, 28) = lbl_80574FB0;
  M2C_FIELD(self, f32 *, 32) = lbl_80574FB0;
  M2C_FIELD(self, s32 *, 36) = 0;
  M2C_FIELD(self, s32 *, 40) = 0;
  M2C_FIELD(self, f32 *, 44) = lbl_80574FB0;
  M2C_FIELD(self, f32 *, 48) = lbl_80574FB0;
  M2C_FIELD(self, s32 *, 52) = 0;
  M2C_FIELD(self, s32 *, 56) = 0;
  M2C_FIELD(self, f32 *, 60) = lbl_80574FB0;
  M2C_FIELD(self, f32 *, 64) = lbl_80574FB0;
  M2C_FIELD(self, s32 *, 68) = 0;
  M2C_FIELD(self, s32 *, 72) = 0;
  M2C_FIELD(self, s32 *, 0x4C) = 0;
  M2C_FIELD(self, s32 *, 0x50) = -1;
  M2C_FIELD(self, f32 *, 84) = lbl_80574FB0;
  M2C_FIELD(self, f32 *, 88) = lbl_80574FB0;
  M2C_FIELD(self, s32 *, 92) = 0;
  M2C_FIELD(self, s32 *, 96) = 0;
  p = (Fade80294480 *) (self + 0x64);
  end = (Fade80294480 *) (self + 0x84);
  if (p < end)
  {
    count = ((((u32) end) + 15) - ((u32) p)) >> 4;
    do
    {
      p->start = lbl_80574FB0;
      p->end = lbl_80574FB0;
      p->max = 0;
      p->cur = 0;
      p++;
    }
    while (--count);
  }
  M2C_FIELD(self, f32 *, 0x84) = lbl_80574FB0;
  M2C_FIELD(self, f32 *, 0x88) = lbl_80574FB0;
  M2C_FIELD(self, s32 *, 0x8C) = 0;
  M2C_FIELD(self, s32 *, 0x90) = 0;
  p = (Fade80294480 *) (self + 0x94);
  end = (Fade80294480 *) (self + 0xB4);
  if (p < end)
  {
    count = ((((u32) end) + 15) - ((u32) p)) >> 4;
    do
    {
      p->start = lbl_80574FB0;
      p->end = lbl_80574FB0;
      p->max = 0;
      p->cur = 0;
    }
    while (--count);
  }
  p++;
  new_var = ((s8 *) self) + 56;
  fn_80215630(self + 0xB4, fn_80293970, fn_80293990, 12, 3);
  M2C_FIELD(self, s32 *, 52) = 0;
  *((s32 *) new_var) = 0;
  M2C_FIELD(self, s32 *, 36) = 0;
  M2C_FIELD(self, s32 *, 40) = 0;
  M2C_FIELD(self, s32 *, 68) = 0;
  M2C_FIELD(self, s32 *, 72) = 0;
  M2C_FIELD(self, f32 *, 44) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 48) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 28) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 32) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 60) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 64) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 84) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 88) = lbl_80574FB4;
  M2C_FIELD(self, s32 *, 92) = 0;
  M2C_FIELD(self, s32 *, 96) = 0;
  M2C_FIELD(self, f32 *, 132) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 136) = lbl_80574FB4;
  M2C_FIELD(self, s32 *, 140) = 0;
  M2C_FIELD(self, s32 *, 144) = 0;
  M2C_FIELD(self, s32 *, 216) = 0;
  M2C_FIELD(self, s32 *, 228) = 0;
  M2C_FIELD(self, s32 *, 244) = 0;
  M2C_FIELD(self, f32 *, 100) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 104) = lbl_80574FB4;
  M2C_FIELD(self, s32 *, 108) = 0;
  M2C_FIELD(self, s32 *, 112) = 0;
  M2C_FIELD(self, f32 *, 148) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 152) = lbl_80574FB4;
  M2C_FIELD(self, s32 *, 156) = 0;
  M2C_FIELD(self, s32 *, 160) = 0;
  M2C_FIELD(self, s32 *, 220) = 0;
  M2C_FIELD(self, s32 *, 232) = 0;
  M2C_FIELD(self, s32 *, 248) = 0;
  M2C_FIELD(self, f32 *, 116) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 120) = lbl_80574FB4;
  M2C_FIELD(self, s32 *, 124) = 0;
  M2C_FIELD(self, s32 *, 128) = 0;
  M2C_FIELD(self, f32 *, 164) = lbl_80574FB4;
  M2C_FIELD(self, f32 *, 168) = lbl_80574FB4;
  M2C_FIELD(self, s32 *, 172) = 0;
  M2C_FIELD(self, s32 *, 176) = 0;
  M2C_FIELD(self, s32 *, 224) = 0;
  M2C_FIELD(self, s32 *, 236) = 0;
  M2C_FIELD(self, s32 *, 252) = 0;
  return (s32) arg0;
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_80293970(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

void *fn_80293990(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B1800(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

u8 *fn_802939F0(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80293760(void *);
    M2C_UNK fn_80293A60();
    extern u8 lbl_8048BDA0[16];
    extern u8 lbl_8048BDB0[256];
    extern s8 lbl_8057016C;
    if (lbl_8057016C == 0) {
        fn_80293760(lbl_8048BDB0);
        __register_global_object(lbl_8048BDB0, fn_80293A60, lbl_8048BDA0);
        lbl_8057016C = 1;
    }
    return lbl_8048BDB0;
}

M2C_UNK fn_80293A60(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80215728(void *, void *(*)(void *, s32), s32, s32);
    M2C_UNK fn_802B1800(void *, s32);
    void *temp_r3;

    if (arg0 != 0) {
        fn_80215728((void *) (arg0 + 0xB4), fn_80293990, 0xC, 3);
        temp_r3 = (void *) (arg0 + 8);
        if (temp_r3 != NULL) {
            fn_802B1800(temp_r3, 0);
        }
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return arg0;
}

void fn_80293AE0(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    M2C_UNK DCFlushRange(void *, s32);
    M2C_UNK AXGetAuxACallback(void *, void *);
    M2C_UNK AXGetAuxBCallback(void *, void *);
    M2C_UNK AXGetAuxCCallback(void *, void *);
    void AXRegisterAuxACallback(s32, s32);
    void AXRegisterAuxBCallback(s32, s32);
    void AXRegisterAuxCCallback(s32, s32);
    s32 fn_8035C5D0(s32);
    void fn_80294320(void);
    extern u8 lbl_8048BAA0[];
    extern u8 sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager[];
    extern void *lbl_80570158;
    extern void *lbl_8057015C;
    extern void *lbl_80570160;
    extern void *lbl_80570164;
    extern void *lbl_80570168;
    s32 sp8;
    s32 *p;

    if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        memset(lbl_8048BAA0, 0, 0x100);
        DCFlushRange(lbl_8048BAA0, 0x100);
        M2C_FIELD(arg0, void **, 4) = lbl_8048BAA0;
        p = &sp8;
        *p = OSDisableInterrupts();
        AXGetAuxACallback((u8 *) arg0 + 0xD8, (u8 *) arg0 + 0xE4);
        AXGetAuxBCallback((u8 *) arg0 + 0xDC, (u8 *) arg0 + 0xE8);
        AXGetAuxCCallback((u8 *) arg0 + 0xE0, (u8 *) arg0 + 0xEC);
        AXRegisterAuxACallback(0, 0);
        AXRegisterAuxBCallback(0, 0);
        AXRegisterAuxCCallback(0, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = fn_8035C5D0((s32) fn_80294320);
        memset(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, 0, 0x200);
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 4) = &lbl_80570158;
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 8) = &lbl_8057015C;
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 0xC) = &lbl_80570160;
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 0x10) = &lbl_80570164;
        M2C_FIELD(sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager, void **, 0x14) = &lbl_80570168;
        M2C_FIELD(arg0, u8 *, 0x18) = 1;
        if (p != NULL) {
            OSRestoreInterrupts(*p);
        }
    }
}

f32 fn_80293C10(const u8 *arg0) {
    s32 max = *(const s32 *)(arg0 + 0x24);
    s32 cur = *(const s32 *)(arg0 + 0x28);
    if (cur >= max) {
        return *(const f32 *)(arg0 + 0x20);
    }
    return *(const f32 *)(arg0 + 0x1C) + ((f32)cur * (*(const f32 *)(arg0 + 0x20) - *(const f32 *)(arg0 + 0x1C))) / (f32)max;
}

#pragma opt_common_subs off
void fn_80293C80(void *arg0){
void fn_802945E0(void*,s32);void *fn_802AF000(void);M2C_UNK fn_802AF640(void*,s32);
void fn_8035BE80(u16);void fn_8035BEA0(u16);void fn_8035BEB0(u16);void fn_8035BEC0(u16);
extern const f32 lbl_80574FB0,lbl_80574FB4,lbl_80574FC0;
f32 scale=lbl_80574FC0,lo=lbl_80574FB0,hi=lbl_80574FB4;
u8 *p;s32 i,changed,max,cur,volume;f32 v,w,total;
for(i=0,p=arg0;i<3;i++,p+=16){
changed=0;
if(!FadeDone80293C80((Fade80294480 *)((u8 *)p+132))){AdvanceFade80293C80((Fade80294480 *)((u8 *)p+132));changed=1;}
if(!FadeDone80293C80((Fade80294480 *)((u8 *)p+84))){AdvanceFade80293C80((Fade80294480 *)((u8 *)p+84));
if(M2C_FIELD(p,s32*,0x60)>=M2C_FIELD(p,s32*,0x5C))fn_802945E0(arg0,i);
changed=1;}
if(changed){
total=lbl_80574FB4;
max=M2C_FIELD(p,s32*,140);cur=M2C_FIELD(p,s32*,144);
if(cur>=max)v=M2C_FIELD(p,f32*,136);
else v=M2C_FIELD(p,f32*,132)+(f32)cur*(M2C_FIELD(p,f32*,136)-M2C_FIELD(p,f32*,132))/(f32)max;if(v>hi)v=hi;else if(v<lo)v=lo;
total*=v;
max=M2C_FIELD(p,s32*,92);cur=M2C_FIELD(p,s32*,96);
if(cur>=max)v=M2C_FIELD(p,f32*,88);
else v=M2C_FIELD(p,f32*,84)+(f32)cur*(M2C_FIELD(p,f32*,88)-M2C_FIELD(p,f32*,84))/(f32)max;if(v>hi)v=hi;else if(v<lo)v=lo;
total*=v;
volume=(s32)(scale*total);
switch(i){case 0:fn_8035BEA0((u16)volume);break;case 1:fn_8035BEB0((u16)volume);break;case 2:fn_8035BEC0((u16)volume);break;}
}}
if(!FadeDone80293C80((Fade80294480 *)((u8 *)arg0+28))){AdvanceFade80293C80((Fade80294480 *)((u8 *)arg0+28));fn_802AF640(fn_802AF000(),8);}
if(!FadeDone80293C80((Fade80294480 *)((u8 *)arg0+60))){AdvanceFade80293C80((Fade80294480 *)((u8 *)arg0+60));}
if(!FadeDone80293C80((Fade80294480 *)((u8 *)arg0+44))){AdvanceFade80293C80((Fade80294480 *)((u8 *)arg0+44));}
max=M2C_FIELD(arg0,s32*,52);cur=M2C_FIELD(arg0,s32*,56);
if(cur>=max)w=M2C_FIELD(arg0,f32*,48);
else w=M2C_FIELD(arg0,f32*,44)+(f32)cur*(M2C_FIELD(arg0,f32*,48)-M2C_FIELD(arg0,f32*,44))/(f32)max;
max=M2C_FIELD(arg0,s32*,68);cur=M2C_FIELD(arg0,s32*,72);
if(cur>=max)v=M2C_FIELD(arg0,f32*,64);
else v=M2C_FIELD(arg0,f32*,60)+(f32)cur*(M2C_FIELD(arg0,f32*,64)-M2C_FIELD(arg0,f32*,60))/(f32)max;
v=w*v;
w=ClampFade80293C80(v);
fn_8035BE80((u16)(lbl_80574FC0*w));
}
#pragma opt_common_subs reset

s32 fn_80294050(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_80294060(s32 arg0, s32 *arg1, s32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802B1930(s32, s32 *, s32 *);
    s32 sp8;
    s32 level;

    level = OSDisableInterrupts();
    arg1[2] = arg2;
    sp8 = arg0 + 0xC;
    fn_802B1930(arg0 + 8, &sp8, arg1);
    OSRestoreInterrupts(level);
}

void fn_802940D0(s32 arg0, s32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802B1960(s32, s32);
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    fn_802B1960(arg0 + 8, arg1);
    OSRestoreInterrupts(temp_r31);
}

void fn_80294130(void *arg0,s32 arg1) {
s32 OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts(s32);
void fn_8035BE40(s32); void *fn_802AF000(void); M2C_UNK fn_802AF640(void *,s32);
s32 irq; void *node; void *end; char *list; s32 i;
if(M2C_FIELD(arg0,s32 *,0)!=arg1){
irq=OSDisableInterrupts(); M2C_FIELD(arg0,s32 *,0)=arg1;
switch(arg1){case 0: fn_8035BE40(0); break; case 1: fn_8035BE40(1); break; case 2: fn_8035BE40(2); break; case 3: fn_8035BE40(0); break;}
fn_802AF640(fn_802AF000(),0x10);
list=(char *)arg0+0xB4;
for(i=0;i<3;i++,list+=12){
node=M2C_FIELD(list,void **,4); end=list+4;
while(node!=end){ ListObj802945_mode((char *)node-4); node=M2C_FIELD(node,void **,0); }
}
if(arg1==2) M2C_FIELD(arg0,s32 *,0xFC)=0;
OSRestoreInterrupts(irq);
}
}

s32 fn_80294240(s32 *arg0) {
    return *arg0;
}

void fn_80294250(void *arg0, s32 arg1, f32 arg2) {
    void *fn_802AF000(void);
    M2C_UNK fn_802AF640(void *, s32);
    extern const f32 lbl_80574FB0;

    if (arg2 < lbl_80574FB0) {
        arg2 = lbl_80574FB0;
    }
    M2C_FIELD(arg0, f32 *, 0x1C) = fn_80293C10(arg0);
    M2C_FIELD(arg0, f32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = (arg1 + 2) / 3;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    if (arg1 == 0) {
        fn_802AF640(fn_802AF000(), 8);
    }
}

#pragma opt_lifetimes on
#pragma opt_loop_invariants off
void fn_80294320(void) {
struct It { void *p; } it;
void *p; void *cur;
p=fn_802939F0();
it=*(struct It *)((u8 *)p+0xC);
while(it.p!=(void *)(fn_802939F0()+0xC)){
cur=it.p; it=*(struct It *)it.p;
M2C_FIELD(cur,void (**)(void *),8)(cur);
}
if(M2C_FIELD(fn_802939F0(),void (**)(void *),0x14)!=NULL){
p=fn_802939F0();
M2C_FIELD(p,void (**)(void *),0x14)(p);
}
}
#pragma opt_loop_invariants reset

#pragma push
#pragma opt_propagation off
void fn_80294480(void *arg0,s32 arg1,s32 arg2) {
extern const f32 lbl_80574FB0;
void fn_802945E0(void *,s32);
Fade80294480 *p;
f32 v;
if(arg2==0) {
fn_802945E0(arg0,arg1);
p=&((Fade80294480 *)((u8 *)arg0+0x54))[arg1];
if(p->cur < p->max) {
s32 max=p->max; s32 cur=p->cur;
if(cur>=max) v=p->end; else v=p->start+(f32)cur*(p->end-p->start)/(f32)max;
p=(Fade80294480 *)((u8 *)arg0+arg1*16+0x54);
p->start=v; p->end=lbl_80574FB0; p->max=0; p->cur=0;
}
} else {
p=&((Fade80294480 *)((u8 *)arg0+0x54))[arg1];
if(p->cur>=p->max) v=p->end; else v=p->start+(f32)p->cur*(p->end-p->start)/(f32)p->max;
p=(Fade80294480 *)((u8 *)arg0+arg1*16+0x54);
p->start=v; p->end=lbl_80574FB0; p->max=(arg2+2)/3; p->cur=0;
}
}
#pragma pop

void fn_802945E0(void *arg0, s32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_802B18E0(void *);
    void AXRegisterAuxACallback(s32, s32);
    void AXRegisterAuxBCallback(s32, s32);
    void AXRegisterAuxCCallback(s32, s32);
    s32 irq;
    void *node;
    void *end;
    s32 *list;

    irq = OSDisableInterrupts();
    list = (s32 *) ((u8 *) arg0 + arg1 * 0xC + 0xB4);
    if (*list == 0) {
        OSRestoreInterrupts(irq);
        return;
    }
    end = list + 1;
    for (node = M2C_FIELD(list, void **, 4); node != end; node = M2C_FIELD(node, void **, 0)) {
        ListObj802945_release((u8 *) node - 4);
    }
    fn_802B18E0(list);
    switch (arg1) {
    case 0:
        AXRegisterAuxACallback(0, 0);
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        break;
    case 1:
        AXRegisterAuxBCallback(0, 0);
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        break;
    case 2:
        AXRegisterAuxCCallback(0, 0);
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
        break;
    }
    OSRestoreInterrupts(irq);
}

void fn_802946E0(void *arg0) {
    s32 fn_802D3430(s32);
    void fn_802947B0(void);

    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        M2C_FIELD(arg0, f32 *, 0x3C) = fn_lerpCurrent3C(arg0);
        M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x44) = 3;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = -1;
        M2C_FIELD(arg0, s32 *, 0x4C) = fn_802D3430((s32)fn_802947B0);
    }
}

static inline void DecrementCountdown947B0(u8 *p) { M2C_FIELD(p,s32*,0x50)--; }
void fn_802947B0(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80293760(void *);
    M2C_UNK fn_80293A60();
    M2C_UNK fn_8035DAD0(M2C_UNK);
    extern u8 lbl_8048BDA0[16];
    extern u8 lbl_8048BDB0[256];
    extern s8 lbl_8057016C;
    extern u8 lbl_8057016D;
    register f32 var_f1;
    extern const f32 lbl_80574FB0;
    u8 *p;

    if (!lbl_8057016C) {
        fn_80293760(lbl_8048BDB0);
        __register_global_object(lbl_8048BDB0, fn_80293A60, lbl_8048BDA0);
        lbl_8057016C = 1;
    }
    p = lbl_8048BDB0;
    M2C_FIELD(p, M2C_UNK (**)(), 0x4C)();
    if (lbl_8057016D) {
        if (M2C_FIELD(p, s32 *, 0x50) < 0) {
            fn_8035DAD0(0);
            M2C_FIELD(p, s32 *, 0x50) = 6;
        }
    } else {
        var_f1 = fn_lerpCurrent3C(p);
        if (lbl_80574FB0 == var_f1) {
            lbl_8057016D = 1;
        }
    }
    if (M2C_FIELD(p, s32 *, 0x50) > 0) {
        M2C_FIELD(p, s32 *, 0x50) = M2C_FIELD(p, volatile s32 *, 0x50) - 1;
    }
}

