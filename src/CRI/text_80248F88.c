/* Functions from 0x80248F88 to 0x80249700, a part of text_802464B0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80248F88: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80248F88_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80248F88 { S_criProcess8026E334_80248F88_MEMBERS } S_criProcess8026E334_80248F88;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
/* .bss of this file (0x80462198-0x8046A1C0): the thread manager's objects in ROM order */
volatile s32 lbl_80462198[1] = {0};   /* +0x000 */
s32 lbl_8046219C[1] = {0};                 /* +0x004: init count */
s32 lbl_804621A0[1] = {0};                 /* +0x008 */
s32 lbl_804621A4[1] = {0};                 /* +0x00C */
s32 lbl_804621A8[12] = {0};           /* +0x010: settings */
volatile s32 lbl_804621D8[1] = {0};                 /* +0x040: lock depth */
s32 lbl_804621DC[1] = {0};                 /* +0x044 */
s32 lbl_804621E0[1] = {0};                 /* +0x048 */
volatile s32 lbl_804621E4[1] = {0};                 /* +0x04C */
s32 lbl_804621E8[1] = {0};                 /* +0x050 */
s32 lbl_804621EC[1] = {0};                 /* +0x054 */
s32 lbl_804621F0[4] = {0};            /* +0x058 */
volatile s32 lbl_80462200[2] = {0};            /* +0x068: callback {fn, arg} */
volatile s32 lbl_80462208[1] = {0};                 /* +0x070 */
s32 lbl_8046220C[1] = {0};                 /* +0x074 */
u8 lbl_80462210[0x318] = {0};         /* +0x078: OSThread */
volatile s32 lbl_80462528[1] = {0};                 /* +0x390 */
u8 lbl_80462530[0x318] = {0};         /* +0x398: OSThread */
s32 lbl_80462848[2] = {0};            /* +0x6B0 */
u8 lbl_80462850[0x318] = {0};         /* +0x6B8: OSThread */
volatile s32 lbl_80462B68[1] = {0};                 /* +0x9D0 */
volatile s32 lbl_80462B6C[1] = {0};                 /* +0x9D4 */
volatile s32 lbl_80462B70[1] = {0};                 /* +0x9D8 */
volatile s32 lbl_80462B74[1] = {0};                 /* +0x9DC */
volatile s32 lbl_80462B78[1] = {0};                 /* +0x9E0 */
volatile s32 lbl_80462B7C[1] = {0};                 /* +0x9E4 */
volatile s32 lbl_80462B80[1] = {0};                 /* +0x9E8 */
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

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

  ;

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void SVM_CallErr1(s32 arg0);

void SVM_SetCbBdr(s32 arg0, void (*arg1)(s32), s32 arg2);

void SVM_SetCbErr(void (*arg0)(s32, void *), s32 arg1);

void SVM_SetCbLock(s32 arg0, s32 arg1);

void SVM_SetCbUnlock(s32 arg0, s32 arg1);

M2C_UNK fn_80245990(s32 arg0, s32 arg1);

M2C_UNK fn_80245AB0(s32 arg0);

s32 fn_80245BD0(void);

void SVM_Init(void);

void SVM_Finish(void);

void fn_80248F88(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSDisableScheduler();
    M2C_UNK OSEnableScheduler();
    s32 OSGetCurrentThread();
    s32 OSGetThreadPriority();
    M2C_UNK OSSetThreadPriority(s32, s32);
    M2C_UNK OSResumeThread(volatile void *);
    s32 priority;
    M2C_UNK level;
    s32 thread;

    if (lbl_804621D8[0] == 0) {
        level = OSDisableInterrupts();
        OSDisableScheduler();
        lbl_80462208[0] = 1;
        thread = OSGetCurrentThread();
        priority = OSGetThreadPriority();
        OSSetThreadPriority(thread, lbl_804621A8[0]);
        lbl_8046220C[0] = priority;
        lbl_80462208[0] = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(level);
        OSResumeThread(lbl_80462210);
    }
    lbl_804621D8[0]++;
}

void fn_80249034(void) {
    s32 OSGetCurrentThread();
    M2C_UNK OSSuspendThread(void *);
    M2C_UNK OSSetThreadPriority(s32, s32);
    extern volatile s32 lbl_80462198[];
    volatile s32 *base = lbl_80462198;
    s32 thread;

    base[0x10]--;
    if (base[0x10] == 0) {
        thread = OSGetCurrentThread();
        OSSuspendThread((void *) (base + 0x1E));
        OSSetThreadPriority(thread, base[0x1D]);
    }
}

void fn_8024909C(void) {
    M2C_UNK OSSetThreadPriority(s32, s32);
    M2C_UNK OSResumeThread(volatile void *);
    void SVM_CallErr1();
    extern const char lbl_803CE864[];
    s32 old;
    s32 i;

    if (lbl_80462528[0] != 1) {
        old = lbl_804621A8[6];
        lbl_804621DC[0] = 1;
        OSSetThreadPriority((s32)lbl_80462530, lbl_804621A8[0]);
        i = 0;
        do {
            OSResumeThread(lbl_80462530);
            if (lbl_804621DC[0] == 0) {
                break;
            }
            i++;
        } while (i < 200000000);
        if (i == 200000000) {
            SVM_CallErr1((s32) lbl_803CE864);
        }
        OSSetThreadPriority((s32)lbl_80462530, old);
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

    while (lbl_80462B70[0] == 1) {
        VIWaitForRetrace();
        tmp = lbl_804621E4[0]++;
        fn_80245990(lbl_80450E24[0]++, tmp);
        if (lbl_80462528[0] == 0) {
            OSResumeThread(lbl_80462530);
            func = (void (*)(s32)) lbl_80462200[0];
            if (func) {
                func(lbl_80462200[1]);
            }
        }
    }
    lbl_80462B74[0] = 1;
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

#pragma optimization_level 1

void fn_80249288(void) {
  s32 fn_80245BD0(void);
  M2C_UNK OSResumeThread(volatile void *);
  M2C_UNK OSSuspendThread(void *);
  M2C_UNK OSSetThreadPriority(s32,s32);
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
  OSSetThreadPriority((s32)(p+0x398/4),settings[6]);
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
    ((M2C_UNK (*)())SVM_SetCbErr)();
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
    s32 OSGetThreadPriority();
    M2C_UNK OSSetThreadPriority(s32, s32);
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
        priority = OSGetThreadPriority(lbl_8046A1C0[0]);
        OSSetThreadPriority(lbl_8046A1C0[0], priority);
        lbl_8046A1C4[0] = priority;
        lbl_80462208[0] = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(enabled);
    }
}

void fn_802494A4(s32 arg0) {
    void SVM_Init(void);
    void SVM_SetCbLock(s32, s32);
    void SVM_SetCbUnlock(s32, s32);
    void fn_8024935C(void);
    void SVM_SetCbBdr(s32, void (*)(s32), s32);
    M2C_UNK OSResumeThread(volatile void *);
    extern void *const volatile lbl_803CE860[];

    (void) lbl_803CE860[0];
    if (lbl_8046219C[0] == 0) {
        SVM_Init();
        SVM_SetCbLock((s32) fn_80248F88, 0);
        SVM_SetCbUnlock((s32) fn_80249034, 0);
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
        lbl_80462B78[0] = 1;
        lbl_80462B80[0] = 1;
        lbl_80462B70[0] = 1;
        lbl_80462B68[0] = 1;
        lbl_80462B7C[0] = 0;
        lbl_80462528[0] = 0;
        lbl_80462B74[0] = 0;
        lbl_80462B6C[0] = 0;
        lbl_80462208[0] = 0;
        OSResumeThread(lbl_80463B90);
        OSResumeThread(lbl_80465EA8);
        OSResumeThread(lbl_80462530);
        SVM_SetCbBdr(6, (void (*)(s32)) fn_8024909C, 0);
    }
    lbl_8046219C[0]++;
}

s32 fn_802495F0(void) {
    
    return lbl_8046219C[0] != 0;
}

void fn_80249608(void) {
    extern s32 lbl_8046A1C0[]; extern s32 lbl_8046A1C4[];
    M2C_UNK OSSetThreadPriority(s32,s32); M2C_UNK OSResumeThread(volatile void *); void OSCancelThread(void *); s32 OSDisableInterrupts(void); M2C_UNK OSDisableScheduler(void); M2C_UNK OSEnableScheduler(void); M2C_UNK OSRestoreInterrupts(s32);
    s32 enabled;
    if (--lbl_8046219C[0] == 0) {
        lbl_80462B80[0] = 0;
        OSSetThreadPriority((s32)lbl_80462530, 1);
        while (lbl_80462528[0] == 0) OSResumeThread(lbl_80462530);
        OSCancelThread(lbl_80463B90);
        OSCancelThread(lbl_80465EA8);
        lbl_80462B68[0] = 0;
        OSResumeThread(lbl_80462210);
        while (lbl_80462B6C[0] == 0) OSResumeThread(lbl_80462210);
        if (lbl_804621A8[5] != 0x10) {
            enabled = OSDisableInterrupts(); OSDisableScheduler();
            lbl_80462208[0] = 1; OSSetThreadPriority(lbl_8046A1C0[0], lbl_8046A1C4[0]); lbl_80462208[0] = 0;
            OSEnableScheduler(); OSRestoreInterrupts(enabled);
        }
        SVM_Finish();
    }
}

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    vt = ((S_criProcess8026E334_80248F88 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80248F88 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80248F88 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80248F88 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80248F88 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80248F88 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80248F88 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80248F88 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80248F88 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
typedef struct const_void_80248F88 {
    u8 p0[0x20AC];
    void **f20AC;
} const_void_80248F88;
typedef struct const_void_80248F88_2 {
    u8 p0[0x20AC];
    void *f20AC;
} const_void_80248F88_2;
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
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
          }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((Obj803D1C28 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((const_void_80248F88 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((const_void_80248F88_2 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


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
