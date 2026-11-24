/* Functions from 0x80248F88 to 0x80249700, a part of text_802464B0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80248F88: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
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

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

  ;

void SVM_CallErr1(s32 arg0);

void SVM_SetCbBdr(s32 arg0, void (*arg1)(s32), s32 arg2);

void SVM_SetCbErr(void (*arg0)(s32, void *), s32 arg1);

void SVM_SetCbLock(s32 arg0, s32 arg1);

void SVM_SetCbUnlock(s32 arg0, s32 arg1);

M2C_UNK SVM_ExecSvrFs(s32 arg0, s32 arg1);

M2C_UNK fn_80245AB0(s32 arg0);

s32 fn_80245BD0(void);

void SVM_Init(void);

void SVM_Finish(void);

void adxm_lock(void) {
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

void adxm_unlock(void) {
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

void adxm_goto_mwidle_border(void) {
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

void adxm_safe_proc(void) {
    extern volatile s32 lbl_80462198[];
    volatile s32 *p = lbl_80462198;

    while (p[0x9D0 / 4] == 1) {
        p[0x48 / 4]++;
    }
    p[0x9D4 / 4] = 1;
}

#pragma push
#pragma global_optimizer off

void adxm_vsync_proc(void) {
    M2C_UNK VIWaitForRetrace(void);
    M2C_UNK SVM_ExecSvrFs(s32, s32);
    M2C_UNK OSResumeThread(volatile void *);
    extern s32 adxt_vsync_cnt[];
    void (*func)(s32);
    s32 tmp;

    while (lbl_80462B70[0] == 1) {
        VIWaitForRetrace();
        tmp = lbl_804621E4[0]++;
        SVM_ExecSvrFs(adxt_vsync_cnt[0]++, tmp);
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

void adxm_fs_proc(void) {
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

void adxm_mwidle_proc(void) {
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

void ADXM_SetCbErr(void) {
    ((M2C_UNK (*)())SVM_SetCbErr)();
}

s32 OSCreateThread(void *, void *, s32, void *, s32, s32, s32);
static inline void CriCreateThread4935C(void *th, void *fn, u8 *stackEnd, s32 size, s32 prio) {
    OSCreateThread(th, fn, 0, stackEnd, size, prio, 1);
}

void fn_8024935C(void) {
    extern s32 lbl_8046A1C0[]; extern s32 lbl_8046A1C4[];
    extern void adxm_safe_proc();
    extern void adxm_vsync_proc();
    extern void adxm_fs_proc();
    extern void adxm_mwidle_proc();
    s32 OSGetCurrentThread();
    s32 OSGetThreadPriority();
    M2C_UNK OSSetThreadPriority(s32, s32);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSDisableScheduler(void);
    M2C_UNK OSEnableScheduler(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 enabled;
    s32 priority;

    CriCreateThread4935C(lbl_80462210, adxm_safe_proc, lbl_80462B90 + sizeof(lbl_80462B90), 0x1000, lbl_804621A8[1]);
    CriCreateThread4935C(lbl_80463B90, adxm_vsync_proc, lbl_80463EA8 + sizeof(lbl_80463EA8), 0x2000, lbl_804621A8[3]);
    CriCreateThread4935C(lbl_80465EA8, adxm_fs_proc, lbl_804661C0 + sizeof(lbl_804661C0), 0x2000, lbl_804621A8[4]);
    CriCreateThread4935C(lbl_80462530, adxm_mwidle_proc, lbl_804681C0 + sizeof(lbl_804681C0), 0x2000, lbl_804621A8[6]);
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
        SVM_SetCbLock((s32) adxm_lock, 0);
        SVM_SetCbUnlock((s32) adxm_unlock, 0);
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
        SVM_SetCbBdr(6, (void (*)(s32)) adxm_goto_mwidle_border, 0);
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

/* .rodata of this file (0x803CE830-0x803CE898), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CE830[0x2D] = "\nADXWII Ver.1.05 Build:Oct 28 2009 21:11:25\n";
void *const volatile lbl_803CE860[1] = { (void *)lbl_803CE830 };
const char lbl_803CE864[0x31] = "1060102: Internal Error: adxm_goto_mwidle_border";
