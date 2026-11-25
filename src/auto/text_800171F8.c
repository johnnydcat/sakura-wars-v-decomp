/* Functions from 0x800171F8 to 0x80017464, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"

extern s32 gAbkWorkHeap;

#include "stdarg.h"


extern s32 gGnkSequenceUnlocked;
extern s32 gGnkSequenceEndRequest;
extern s32 gGnkSequenceLockHold;
extern s32 gGnkSequenceLockCount;

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

void GnkSetupMiyakoMemory(s32 arg0);

s32 GnkMiyakoSetupParam(void *arg0, void *arg1);

s32 GnkEnvInit(void);
void GnkEnvRelease(void);

typedef struct Str803B74D0 {
    /* 0x000 */ char s0[0x30]; /* "[Gnk]Buffer for Hyuga Sys : 0x%08x(size:0x%08x)" */
    /* 0x030 */ char s30[0x2A]; /* "[Gnk]Buffer for Hyuga Tex : (size:0x%08x)" */
    /* 0x05A */ char s5A[0x2A]; /* "[Gnk]User Free Area : 0x%08x(size:0x%08x)" */
    /* 0x084 */ char s84[0x21]; /* "[Gnk]Miyako library initialized." */
    /* 0x0A5 */ char sA5[0x25]; /* "[Gnk][Err]Miyako library init error." */
    /* 0x0CA */ char sCA[0x1E]; /* "[Gnk]Miyako library released." */
} Str803B74D0;
s32 GnkMiyakoInit(s32 arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    extern Str803B74D0 lbl_803B74D0;
    
    u64 IzGetTime(void);
    void IzFRandSetSeed(u64);
    void IzRandSetSeed(u32);
    void IzIRandSetSeed(u64);
    s32 HySystem_Init(void *, s32);
    void HyPerfMeter_SetScale(f32);
    void HyDbgPrint_SetScale(f32, f32);
#ifdef TARGET_PC
    void IzMemSetDebugFlags(s32);
    void IzMemSetFillPattern(s8, s8);
    s32 HyPerfMeter_Create(s32);
    void HyPerfMeter_SetPosition(s32, s32);
    void HyPerfMeter_SetBarHeight(s32);
#endif

    u8 buf[0x40];
    T_lbl_8043B210 *p = &gGnkSequenceParam;
    GnkSetupMiyakoMemory(GnkMiyakoSetupParam(buf, p));
    if (HySystem_Init(buf, p->f58)) {
        IzFRandSetSeed(IzGetTime());
        IzRandSetSeed((u32)IzGetTime());
        IzIRandSetSeed(IzGetTime());
        if (arg0) {
            IzMemSetDebugFlags(3);
            IzMemSetFillPattern(0xEA, 0);
        } else { IzMemSetDebugFlags(0); }
        GnkPrintf(lbl_803B74D0.s0, p->f58, p->f5C);
        GnkPrintf(lbl_803B74D0.s30, p->f34);
        GnkEnvInit();
        HyPerfMeter_Create(0);
        HyPerfMeter_SetPosition(0x11, 0x30);
        HyPerfMeter_SetScale(0.8f);
        HyPerfMeter_SetBarHeight(4);
        HyDbgPrint_SetScale(p->f4 / 6.4e+02f, p->f6 / 4.8e+02f);
        GnkPrintf(lbl_803B74D0.s5A, p->f50, p->f54);
        GnkPrintf(lbl_803B74D0.s84);
        return 1;
    }
    GnkErrorf(lbl_803B74D0.sA5);
    return 0;
}

extern T_lbl_8043B210 gGnkSequenceParam;

void GnkMiyakoRelease(void) {
    M2C_UNK GnkPrintf(const void *, ...);
    void GnkEnvRelease();
    M2C_UNK HyPerfMeter_Destroy();
    M2C_UNK HySystem_Exit();
    extern Str803B74D0 lbl_803B74D0;
    HyPerfMeter_Destroy();
    GnkEnvRelease();
    HySystem_Exit();
    GnkPrintf(lbl_803B74D0.sCA);
}

s32 fn_800173AC(void *arg0) {
    return 1;
}

void fn_800173B4(void) {

}

void GnkSequenceLockInit(void) {
    gGnkSequenceEndRequest = 0;
    gGnkSequenceUnlocked = 1;
    gGnkSequenceLockHold = 0;
    gGnkSequenceLockCount = 0;
}

void GnkRequestSequenceEnd(void) {
    extern s32 gGnkSequenceEndRequest;
    extern s32 gGnkSequenceLockHold;

    if (gGnkSequenceLockHold == 0) {
        gGnkSequenceEndRequest = 1;
    }
}

void GnkSequenceUnlock(void) {
    if (gGnkSequenceLockCount != 0) {
        gGnkSequenceLockCount -= 1;
    }
    if (gGnkSequenceLockCount == 0) {
        gGnkSequenceUnlocked = 1;
        gGnkSequenceLockHold = 0;
    }
}

void GnkSequenceLock(void) {
    gGnkSequenceUnlocked = 0;
    gGnkSequenceLockCount += 1;
}

s32 GnkIsSequenceUnlocked(void) {
    extern s32 gGnkSequenceUnlocked;
    return gGnkSequenceUnlocked;
}

void GnkSequenceLockHold(void) {
    gGnkSequenceLockCount += 1;
    gGnkSequenceUnlocked = 0;
    gGnkSequenceLockHold = 1;
}

s32 GnkIsSequenceLockHeld(void) {
    extern s32 gGnkSequenceLockHold;
    return gGnkSequenceLockHold;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 gGnkSequenceEndRequest = 0;
s32 gGnkSequenceLockHold = 0;
s32 gGnkSequenceLockCount = 0;

s32 gGnkSequenceUnlocked = 1;

__declspec(section ".rodata") Str803B74D0 lbl_803B74D0 = {
    "[Gnk]Buffer for Hyuga Sys : 0x%08x(size:0x%08x)",
    "[Gnk]Buffer for Hyuga Tex : (size:0x%08x)",
    "[Gnk]User Free Area : 0x%08x(size:0x%08x)",
    "[Gnk]Miyako library initialized.",
    "[Gnk][Err]Miyako library init error.",
    "[Gnk]Miyako library released."
};
