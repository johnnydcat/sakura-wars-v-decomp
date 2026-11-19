/* Functions from 0x80293760 to 0x802948D8, a part of text_802932CC.c cut where an original source file begins (its data is first in its sections). */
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
f32 fn_802932D0(f32 farg0);

extern f32 lbl_803D2EC8[];
extern f32 lbl_80574F80;
extern const f32 lbl_80574F84;
f32 fn_80293300(f32 farg0);

f32 fn_80293370(f32 x);

extern f32 lbl_803D2EC8[];
extern f32 lbl_80574F80;
void fn_802933D0(f32 *arg0, f32 *arg1, f32 angle);

#pragma fp_contract off
extern f32 lbl_804157C8[][2];
extern const f32 lbl_80574F88;
extern const f32 lbl_80574F8C;
extern const f32 lbl_80574F90;
extern const f32 lbl_80574F94;
extern const f32 lbl_80574F98;
f32 fn_80293440(f32 x);
#pragma fp_contract reset

extern u8 lbl_80574FA8[8];
f32 fn_802935B0(f32 farg2);

extern f32 lbl_80574FA0;
extern f32 lbl_80574FA4;
f32 fn_80293720(void);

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
#pragma cplusplus off
void fn_80293970(void *arg0);
#pragma cplusplus reset
void fn_80293970(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

#pragma cplusplus off
void * fn_80293990(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
u8 * fn_802939F0(void);
#pragma cplusplus reset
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

#pragma cplusplus off
M2C_UNK fn_80293A60(s32 arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80293AE0(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
f32 fn_80293C10(const u8 *arg0);
#pragma cplusplus reset
f32 fn_80293C10(const u8 *arg0) {
    s32 max = *(const s32 *)(arg0 + 0x24);
    s32 cur = *(const s32 *)(arg0 + 0x28);
    if (cur >= max) {
        return *(const f32 *)(arg0 + 0x20);
    }
    return *(const f32 *)(arg0 + 0x1C) + ((f32)cur * (*(const f32 *)(arg0 + 0x20) - *(const f32 *)(arg0 + 0x1C))) / (f32)max;
}

#pragma opt_common_subs off
#pragma cplusplus off
void fn_80293C80(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80294050(void *arg0);
#pragma cplusplus reset
s32 fn_80294050(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

#pragma cplusplus off
void fn_80294060(s32 arg0, s32 *arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_802940D0(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_802940D0(s32 arg0, s32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802B1960(s32, s32);
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    fn_802B1960(arg0 + 8, arg1);
    OSRestoreInterrupts(temp_r31);
}

#pragma cplusplus off
void fn_80294130(void *arg0,s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80294240(s32 *arg0);
#pragma cplusplus reset
s32 fn_80294240(s32 *arg0) {
    return *arg0;
}

#pragma cplusplus off
void fn_80294250(void *arg0, s32 arg1, f32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80294320(void);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80294480(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_802945E0(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_802946E0(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_802947B0(void);
#pragma cplusplus reset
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

