/* Functions from 0x80248F88 to 0x80249700, a part of text_802464B0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x80462198-0x8046A1C0): the thread manager's objects in ROM order */
volatile s32 lbl_80462198[1] = {0};   /* +0x000 */
s32 lbl_8046219C[1] = {0};                 /* +0x004: init count */
s32 lbl_804621A0[1] = {0};                 /* +0x008 */
s32 lbl_804621A4[1] = {0};                 /* +0x00C */
s32 lbl_804621A8[12] = {0};           /* +0x010: settings */
s32 lbl_804621D8[1] = {0};                 /* +0x040: lock depth */
s32 lbl_804621DC[1] = {0};                 /* +0x044 */
s32 lbl_804621E0[1] = {0};                 /* +0x048 */
s32 lbl_804621E4[1] = {0};                 /* +0x04C */
s32 lbl_804621E8[1] = {0};                 /* +0x050 */
s32 lbl_804621EC[1] = {0};                 /* +0x054 */
s32 lbl_804621F0[4] = {0};            /* +0x058 */
s32 lbl_80462200[2] = {0};            /* +0x068: callback {fn, arg} */
s32 lbl_80462208[1] = {0};                 /* +0x070 */
s32 lbl_8046220C[1] = {0};                 /* +0x074 */
u8 lbl_80462210[0x318] = {0};         /* +0x078: OSThread */
s32 lbl_80462528[1] = {0};                 /* +0x390 */
u8 lbl_80462530[0x318] = {0};         /* +0x398: OSThread */
s32 lbl_80462848[2] = {0};            /* +0x6B0 */
u8 lbl_80462850[0x318] = {0};         /* +0x6B8: OSThread */
s32 lbl_80462B68[1] = {0};                 /* +0x9D0 */
s32 lbl_80462B6C[1] = {0};                 /* +0x9D4 */
s32 lbl_80462B70[1] = {0};                 /* +0x9D8 */
s32 lbl_80462B74[1] = {0};                 /* +0x9DC */
s32 lbl_80462B78[1] = {0};                 /* +0x9E0 */
s32 lbl_80462B7C[1] = {0};                 /* +0x9E4 */
s32 lbl_80462B80[1] = {0};                 /* +0x9E8 */
s32 lbl_80462B84[3] = {0};            /* +0x9EC */
u8 lbl_80462B90[0x1000] = {0};        /* +0x9F8: stack */
u8 lbl_80463B90[0x318] = {0};         /* +0x19F8: OSThread */
u8 lbl_80463EA8[0x2000] = {0};        /* +0x1D10: stack */
u8 lbl_80465EA8[0x318] = {0};         /* +0x3D10: OSThread */
u8 lbl_804661C0[0x2000] = {0};        /* +0x4028: stack */
u8 lbl_804681C0[0x2000] = {0};        /* +0x6028: stack */

;
;
;
;
;
;
;

;
;
;
;
;

s32 fn_8027E748(s32, s32);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

#include "stdarg.h"

  ;

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_80244ED8(s32 arg0);

void fn_80245634(s32 arg0, void (*arg1)(s32), s32 arg2);

void fn_80245764(void (*arg0)(s32, void *), s32 arg1);

void fn_80245854(s32 arg0, s32 arg1);

void fn_80245868(s32 arg0, s32 arg1);

M2C_UNK fn_80245990(s32 arg0, s32 arg1);

M2C_UNK fn_80245AB0(s32 arg0);

s32 fn_80245BD0(void);

void fn_80245CF0(void);

void fn_80245DA8(void);

void fn_80248F88(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSDisableScheduler();
    M2C_UNK OSEnableScheduler();
    s32 OSGetCurrentThread();
    s32 fn_803547B0();
    M2C_UNK fn_803546C0(s32, s32);
    M2C_UNK OSResumeThread(volatile void *);
    s32 priority;
    M2C_UNK level;
    s32 thread;

    if (lbl_804621D8[0] == 0) {
        level = OSDisableInterrupts();
        OSDisableScheduler();
        lbl_80462208[0] = 1;
        thread = OSGetCurrentThread();
        priority = fn_803547B0();
        fn_803546C0(thread, lbl_804621A8[0]);
        lbl_8046220C[0] = priority;
        lbl_80462208[0] = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(level);
        OSResumeThread(lbl_80462210);
    }
    ((volatile s32 *)lbl_804621D8)[0]++;
}

void fn_80249034(void) {
    s32 OSGetCurrentThread();
    M2C_UNK OSSuspendThread(void *);
    M2C_UNK fn_803546C0(s32, s32);
    extern volatile s32 lbl_80462198[];
    volatile s32 *base = lbl_80462198;
    s32 thread;

    base[0x10]--;
    if (base[0x10] == 0) {
        thread = OSGetCurrentThread();
        OSSuspendThread((void *) (base + 0x1E));
        fn_803546C0(thread, base[0x1D]);
    }
}

void fn_8024909C(void) {
    M2C_UNK fn_803546C0(s32, s32);
    M2C_UNK OSResumeThread(volatile void *);
    void fn_80244ED8();
    extern const char lbl_803CE864[];
    s32 old;
    s32 i;

    if (lbl_80462528[0] != 1) {
        old = lbl_804621A8[6];
        lbl_804621DC[0] = 1;
        fn_803546C0((s32)lbl_80462530, lbl_804621A8[0]);
        i = 0;
        do {
            OSResumeThread(lbl_80462530);
            if (lbl_804621DC[0] == 0) {
                break;
            }
            i++;
        } while (i < 200000000);
        if (i == 200000000) {
            fn_80244ED8((s32) lbl_803CE864);
        }
        fn_803546C0((s32)lbl_80462530, old);
    }
}

void fn_80249158(void) {
    extern volatile s32 lbl_80462198[];
    volatile s32 *p = lbl_80462198;

    while (p[0x9D0 / 4] == 1) {
        p[0x48 / 4]++;
    }
    p[0x9D4 / 4] = 1;
}

#pragma push
#pragma global_optimizer off

void fn_80249188(void) {
    M2C_UNK VIWaitForRetrace(void);
    M2C_UNK fn_80245990(s32, s32);
    M2C_UNK OSResumeThread(volatile void *);
    extern s32 lbl_80450E24[];
    void (*func)(s32);
    s32 tmp;

    while (((volatile s32 *)lbl_80462B70)[0] == 1) {
        VIWaitForRetrace();
        tmp = ((volatile s32 *)lbl_804621E4)[0]++;
        fn_80245990(lbl_80450E24[0]++, tmp);
        if (((volatile s32 *)lbl_80462528)[0] == 0) {
            OSResumeThread(lbl_80462530);
            func = (void (*)(s32)) ((volatile s32 *)lbl_80462200)[0];
            if (func) {
                func(((volatile s32 *)lbl_80462200)[1]);
            }
        }
    }
    ((volatile s32 *)lbl_80462B74)[0] = 1;
}
#pragma pop

void fn_80249230(void) {
    M2C_UNK VIWaitForRetrace(void);
    M2C_UNK fn_80245AB0(s32);
    extern volatile s32 lbl_80462198[];
    volatile s32 *p = lbl_80462198;

    while (p[0x9E0 / 4] == 1) {
        VIWaitForRetrace();
        fn_80245AB0(p[0x50 / 4]++);
    }
    p[0x9E4 / 4] = 1;
}

#pragma push

#pragma use_lmw_stmw on

#pragma optimization_level 1

void fn_80249288(void) {
  s32 fn_80245BD0(void);
  M2C_UNK OSResumeThread(volatile void *);
  M2C_UNK OSSuspendThread(void *);
  M2C_UNK fn_803546C0(s32,s32);
  extern volatile s32 lbl_80462198[];
  void (*func)(s32);
  volatile s32 *callback;
  volatile s32 *settings;
  s32 zero;
  s32 ret;
  s32 result;
  volatile s32 *p;
  p = lbl_80462198;
  zero = 0;
  settings = &p[0x10/4];
  callback = &p[0x68/4];
  while(p[0x9E8/4]==1) {
  p[0x54/4]++;
  ret=fn_80245BD0();
  result=ret;
  if(ret==0 || p[0x44/4]==1) {
  if(p[0x44/4]==1) {
  p[0x44/4]=zero;
  fn_803546C0((s32)(p+0x398/4),settings[6]);
  }
  func=(void (*)(s32))p[0x68/4];
  if(func) func(callback[1]);
  if(result==0 && p[8/4]==1) OSResumeThread(p+0x6B8/4);
  OSSuspendThread((void *)(p+0x398/4));
  }
  }
  p[0x390/4]=1;
}
#pragma pop

void fn_80249358(void) {
    ((M2C_UNK (*)())fn_80245764)();
}

s32 OSCreateThread(void *, void *, s32, void *, s32, s32, s32);
static inline void CriCreateThread4935C(void *th, void *fn, u8 *stackEnd, s32 size, s32 prio) {
    OSCreateThread(th, fn, 0, stackEnd, size, prio, 1);
}

void fn_8024935C(void) {
    extern s32 lbl_8046A1C0[]; extern s32 lbl_8046A1C4[];
    extern void fn_80249158();
    extern void fn_80249188();
    extern void fn_80249230();
    extern void fn_80249288();
    s32 OSGetCurrentThread();
    s32 fn_803547B0();
    M2C_UNK fn_803546C0(s32, s32);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSDisableScheduler(void);
    M2C_UNK OSEnableScheduler(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 enabled;
    s32 priority;

    CriCreateThread4935C(lbl_80462210, fn_80249158, lbl_80462B90 + 0x1000, 0x1000, lbl_804621A8[1]);
    CriCreateThread4935C(lbl_80463B90, fn_80249188, lbl_80463EA8 + 0x2000, 0x2000, lbl_804621A8[3]);
    CriCreateThread4935C(lbl_80465EA8, fn_80249230, lbl_804661C0 + 0x2000, 0x2000, lbl_804621A8[4]);
    CriCreateThread4935C(lbl_80462530, fn_80249288, lbl_804681C0 + 0x2000, 0x2000, lbl_804621A8[6]);
    lbl_8046A1C0[0] = OSGetCurrentThread();
    if (lbl_804621A8[5] != 0x10) {
        enabled = OSDisableInterrupts();
        OSDisableScheduler();
        lbl_80462208[0] = 1;
        priority = fn_803547B0(lbl_8046A1C0[0]);
        fn_803546C0(lbl_8046A1C0[0], priority);
        lbl_8046A1C4[0] = priority;
        lbl_80462208[0] = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(enabled);
    }
}

void fn_802494A4(s32 arg0) {
    void fn_80245CF0(void);
    void fn_80245854(s32, s32);
    void fn_80245868(s32, s32);
    void fn_8024935C(void);
    void fn_80245634(s32, void (*)(s32), s32);
    M2C_UNK OSResumeThread(volatile void *);
    extern void *const volatile lbl_803CE860[];

    (void) lbl_803CE860[0];
    if (lbl_8046219C[0] == 0) {
        fn_80245CF0();
        fn_80245854((s32) fn_80248F88, 0);
        fn_80245868((s32) fn_80249034, 0);
        if (arg0 == 0) {
            lbl_804621A8[5] = 0x10;
            lbl_804621A8[0] = 1;
            lbl_804621A8[1] = 8;
            lbl_804621A8[3] = 0xC;
            lbl_804621A8[4] = 0xE;
            lbl_804621A8[6] = 0x18;
        } else {
            s32 *src = (s32 *)arg0;
            lbl_804621A8[5] = src[4];
            lbl_804621A8[0] = src[0];
            lbl_804621A8[1] = src[1];
            lbl_804621A8[3] = src[2];
            lbl_804621A8[4] = src[3];
            lbl_804621A8[6] = src[5];
        }
        fn_8024935C();
        ((volatile s32 *)lbl_80462B78)[0] = 1;
        ((volatile s32 *)lbl_80462B80)[0] = 1;
        ((volatile s32 *)lbl_80462B70)[0] = 1;
        ((volatile s32 *)lbl_80462B68)[0] = 1;
        ((volatile s32 *)lbl_80462B7C)[0] = 0;
        ((volatile s32 *)lbl_80462528)[0] = 0;
        ((volatile s32 *)lbl_80462B74)[0] = 0;
        ((volatile s32 *)lbl_80462B6C)[0] = 0;
        ((volatile s32 *)lbl_80462208)[0] = 0;
        OSResumeThread(lbl_80463B90);
        OSResumeThread(lbl_80465EA8);
        OSResumeThread(lbl_80462530);
        fn_80245634(6, (void (*)(s32)) fn_8024909C, 0);
    }
    lbl_8046219C[0]++;
}

s32 fn_802495F0(void) {
    
    return lbl_8046219C[0] != 0;
}

void fn_80249608(void) {
    extern s32 lbl_8046A1C0[]; extern s32 lbl_8046A1C4[];
    M2C_UNK fn_803546C0(s32,s32); M2C_UNK OSResumeThread(volatile void *); void OSCancelThread(void *); s32 OSDisableInterrupts(void); M2C_UNK OSDisableScheduler(void); M2C_UNK OSEnableScheduler(void); M2C_UNK OSRestoreInterrupts(s32);
    s32 enabled;
    if (--lbl_8046219C[0] == 0) {
        lbl_80462B80[0] = 0;
        fn_803546C0((s32)lbl_80462530, 1);
        while (lbl_80462528[0] == 0) OSResumeThread(lbl_80462530);
        OSCancelThread(lbl_80463B90);
        OSCancelThread(lbl_80465EA8);
        lbl_80462B68[0] = 0;
        OSResumeThread(lbl_80462210);
        while (lbl_80462B6C[0] == 0) OSResumeThread(lbl_80462210);
        if (lbl_804621A8[5] != 0x10) {
            enabled = OSDisableInterrupts(); OSDisableScheduler();
            lbl_80462208[0] = 1; fn_803546C0(lbl_8046A1C0[0], lbl_8046A1C4[0]); lbl_80462208[0] = 0;
            OSEnableScheduler(); OSRestoreInterrupts(enabled);
        }
        fn_80245DA8();
    }
}

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
          }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CE830-0x803CE898), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CE830[0x2D] = "\nADXWII Ver.1.05 Build:Oct 28 2009 21:11:25\n";
void *const volatile lbl_803CE860[1] = { (void *)lbl_803CE830 };
const char lbl_803CE864[0x31] = "1060102: Internal Error: adxm_goto_mwidle_border";
