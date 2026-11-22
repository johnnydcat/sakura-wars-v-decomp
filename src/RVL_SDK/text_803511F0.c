/* Functions from 0x803511F0 to 0x8035198C (the SDK's os/OSMemory.c), split off text_8033B550.c around the SDK's original files;
   the declarations are that file's. */
#include "common.h"

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on

extern "C" s32 __OSSetInterruptHandler(s32, s32);

extern "C" M2C_UNK __OSUnmaskInterrupts(s32);

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

void __OSUnhandledException(s16, void *, u32, u32);

void DCInvalidateRange(void *arg0, u32 arg1);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

M2C_UNK __OSMaskInterrupts(M2C_UNK global);

s32 OSGetPhysicalMem2Size(void) {
    return *(s32 *)0x80003118;
}

s32 OSGetConsoleSimulatedMem1Size(void) {
    return *(s32 *)0x80003104;
}

s32 OSGetConsoleSimulatedMem2Size(void) {
    return *(s32 *)0x8000311C;
}

s32 fn_80351220(s32 arg0) {
    M2C_UNK __OSMaskInterrupts(M2C_UNK);
    if (arg0 != 0) {
        *(s16 *)0xCC004010 = 0xFF;
        __OSMaskInterrupts(0xF0000000);
    }
    return 1;
}

void MEMIntrruptHandler(s16 exception, void *context) {
    extern void (*__OSErrorTable[])(s16, void *, ...);
    void __OSUnhandledException(s16, void *, u32, u32);
    u32 cause;
    u32 addr;

    cause = *(volatile u16 *)0xCC00401E;
    addr = ((*(volatile u16 *)0xCC004024 & 0x3FF) << 16) | *(volatile u16 *)0xCC004022;
    *(volatile u16 *)0xCC004020 = 0;
    if (__OSErrorTable[15] != NULL) {
        __OSErrorTable[15](15, context, cause, addr);
        return;
    }
    __OSUnhandledException(15, context, cause, addr);
}

/* OSMemory.c BAT setup: asm in the SDK (Petari os/OSMemory.c, CC0: ConfigMEM1_24MB, ConfigMEM2_52MB/56MB/64MB/112MB/
   128MB, RealMode). This SDK no longer maps MEM2 for instruction fetch: each IBAT4-7 triple of the older SDK is
   `mtspr IBATnU,r7; mtspr IBATnL,r7` here. */
asm void fn_803512B0(void) {
    nofralloc
    addi r7, r0, 0

    addis   r4,r0,0x00000002@ha
    addi    r4,r4,0x00000002@l
    addis   r3,r0,0x800001ff@ha
    addi    r3,r3,0x800001ff@l

    addis   r6,r0,0x01000002@ha
    addi    r6,r6,0x01000002@l
    addis   r5,r0,0x810000ff@ha
    addi    r5,r5,0x810000ff@l

    isync

    mtspr   dbat0u,r7
    mtspr   dbat0l,r4
    mtspr   dbat0u,r3
    isync

    mtspr   ibat0u,r7
    mtspr   ibat0l,r4
    mtspr   ibat0u,r3
    isync

    mtspr   dbat2u,r7
    mtspr   dbat2l,r6
    mtspr   dbat2u,r5
    isync

    mtspr   ibat2u,r7
    mtspr   ibat2l,r6
    mtspr   ibat2u,r5
    isync

    mfmsr   r3
    ori     r3, r3, 0x30
    mtsrr1  r3

    mflr r3
    mtsrr0 r3
    rfi
}

asm void fn_80351330(void) {
    nofralloc

    addi    r7, r0, 0

    addis   r4,r0,0x10000002@ha
    addi    r4,r4,0x10000002@l
    addis   r3,r0,0x900003ff@ha
    addi    r3,r3,0x900003ff@l

    addis   r6,r0,0x1000002a@ha
    addi    r6,r6,0x1000002a@l
    addis   r5,r0,0xD00007ff@ha
    addi    r5,r5,0xD00007ff@l

    isync

    mtspr   DBAT4U,r7
    mtspr   DBAT4L,r4
    mtspr   DBAT4U,r3
    isync

    mtspr   IBAT4U,r7
    mtspr   IBAT4L,r7

    isync

    mtspr   DBAT5U,r7
    mtspr   DBAT5L,r6
    mtspr   DBAT5U,r5
    isync

    mtspr   IBAT5U,r7
    mtspr   IBAT5L,r7
    isync

    addis   r4,r0,0x12000002@ha
    addi    r4,r4,0x12000002@l
    addis   r3,r0,0x920001ff@ha
    addi    r3,r3,0x920001ff@l

    addis   r6,r0,0x13000002@ha
    addi    r6,r6,0x13000002@l
    addis   r5,r0,0x9300007f@ha
    addi    r5,r5,0x9300007f@l

    isync

    mtspr   DBAT6U,r7
    mtspr   DBAT6L,r4
    mtspr   DBAT6U,r3
    isync

    mtspr   IBAT6U,r7
    mtspr   IBAT6L,r7

    isync

    mtspr   DBAT7U,r7
    mtspr   DBAT7L,r6
    mtspr   DBAT7U,r5
    isync

    mtspr   IBAT7U,r7
    mtspr   IBAT7L,r7

    isync

    mfmsr   r3
    ori     r3, r3, 0x30
    mtsrr1  r3

    mflr    r3
    mtsrr0  r3
    rfi
}

asm void fn_80351410(void) {
    nofralloc

    addi    r7,r0, 0

    addis   r4,r0,0x10000002@ha
    addi    r4,r4,0x10000002@l
    addis   r3,r0,0x900003ff@ha
    addi    r3,r3,0x900003ff@l

    addis   r6,r0,0x1000002a@ha
    addi    r6,r6,0x1000002a@l
    addis   r5,r0,0xD00007ff@ha
    addi    r5,r5,0xD00007ff@l

    isync

    mtspr   DBAT4U,r7
    mtspr   DBAT4L,r4
    mtspr   DBAT4U,r3
    isync

    mtspr   IBAT4U,r7
    mtspr   IBAT4L,r7

    isync

    mtspr   DBAT5U,r7
    mtspr   DBAT5L,r6
    mtspr   DBAT5U,r5
    isync

    mtspr   IBAT5U,r7
    mtspr   IBAT5L,r7
    isync

    addis   r4,r0,0x12000002@ha
    addi    r4,r4,0x12000002@l
    addis   r3,r0,0x920001ff@ha
    addi    r3,r3,0x920001ff@l

    addis   r6,r0,0x13000002@ha
    addi    r6,r6,0x13000002@l
    addis   r5,r0,0x930000ff@ha
    addi    r5,r5,0x930000ff@l

    isync

    mtspr   DBAT6U,r7
    mtspr   DBAT6L,r4
    mtspr   DBAT6U,r3
    isync

    mtspr   IBAT6U,r7
    mtspr   IBAT6L,r7

    isync

    mtspr   DBAT7U,r7
    mtspr   DBAT7L,r6
    mtspr   DBAT7U,r5
    isync

    mtspr   IBAT7U,r7
    mtspr   IBAT7L,r7

    isync

    mfmsr   r3
    ori     r3, r3, 0x30
    mtsrr1  r3

    mflr    r3
    mtsrr0  r3
    rfi
}

asm void fn_803514F0(void) {
    nofralloc

    addi    r7,r0,0x0000

    addis   r4,r0,0x10000002@ha
    addi    r4,r4,0x10000002@l
    addis   r3,r0,0x900007ff@ha
    addi    r3,r3,0x900007ff@l

    addis   r6,r0,0x1000002a@ha
    addi    r6,r6,0x1000002a@l
    addis   r5,r0,0xD00007ff@ha
    addi    r5,r5,0xD00007ff@l

    isync

    mtspr   DBAT4U,r7
    mtspr   DBAT4L,r4
    mtspr   DBAT4U,r3
    isync

    mtspr   IBAT4U,r7
    mtspr   IBAT4L,r7

    isync

    mtspr   DBAT5U,r7
    mtspr   DBAT5L,r6
    mtspr   DBAT5U,r5
    isync

    mtspr   IBAT5U,r7
    mtspr   IBAT5L,r7
    isync

    mtspr   IBAT6U,r7
    mtspr   IBAT6L,r7
    isync

    mtspr   IBAT7U,r7
    mtspr   IBAT7L,r7
    isync

    mtspr   DBAT6U,r7
    mtspr   DBAT6L,r7
    isync

    mtspr   DBAT7U,r7
    mtspr   DBAT7L,r7
    isync

    mfmsr   r3
    ori     r3, r3, 0x30
    mtsrr1  r3

    mflr    r3
    mtsrr0  r3
    rfi
}

asm void fn_803515A0(void) {
    nofralloc

    addi    r7, r0, 0

    addis   r4,r0,0x10000002@ha
    addi    r4,r4,0x10000002@l
    addis   r3,r0,0x900007ff@ha
    addi    r3,r3,0x900007ff@l

    addis   r6,r0,0x1000002a@ha
    addi    r6,r6,0x1000002a@l
    addis   r5,r0,0xD0000fff@ha
    addi    r5,r5,0xD0000fff@l

    isync

    mtspr   DBAT4U,r7
    mtspr   DBAT4L,r4
    mtspr   DBAT4U,r3
    isync

    mtspr   IBAT4U,r7
    mtspr   IBAT4L,r7

    isync

    mtspr   DBAT5U,r7
    mtspr   DBAT5L,r6
    mtspr   DBAT5U,r5
    isync

    mtspr   IBAT5U,r7
    mtspr   IBAT5L,r7
    isync

    addis   r4,r0,0x14000002@ha
    addi    r4,r4,0x14000002@l
    addis   r3,r0,0x940003ff@ha
    addi    r3,r3,0x940003ff@l

    addis   r6,r0,0x16000002@ha
    addi    r6,r6,0x16000002@l
    addis   r5,r0,0x960001ff@ha
    addi    r5,r5,0x960001ff@l

    isync

    mtspr   DBAT6U,r7
    mtspr   DBAT6L,r4
    mtspr   DBAT6U,r3
    isync

    mtspr   IBAT6U,r7
    mtspr   IBAT6L,r7
    isync

    mtspr   DBAT7U,r7
    mtspr   DBAT7L,r6
    mtspr   DBAT7U,r5
    isync

    mtspr   IBAT7U,r7
    mtspr   IBAT7L,r7

    isync

    mfmsr   r3
    ori     r3, r3, 0x30
    mtsrr1  r3

    mflr    r3
    mtsrr0  r3
    rfi
}

asm void fn_80351680(void) {
    nofralloc

    addi    r7, r0, 0

    addis   r4,r0,0x10000002@ha
    addi    r4,r4,0x10000002@l
    addis   r3,r0,0x90000fff@ha
    addi    r3,r3,0x90000fff@l

    addis   r6,r0,0x1000002a@ha
    addi    r6,r6,0x1000002a@l
    addis   r5,r0,0xD0000fff@ha
    addi    r5,r5,0xD0000fff@l

    isync

    mtspr   DBAT4U,r7
    mtspr   DBAT4L,r4
    mtspr   DBAT4U,r3
    isync

    mtspr   IBAT4U,r7
    mtspr   IBAT4L,r7

    isync

    mtspr   DBAT5U,r7
    mtspr   DBAT5L,r6
    mtspr   DBAT5U,r5
    isync

    mtspr   IBAT5U,r7
    mtspr   IBAT5L,r7
    isync

    mtspr   IBAT6U,r7
    mtspr   IBAT6L,r7
    isync

    mtspr   IBAT7U,r7
    mtspr   IBAT7L,r7
    isync

    mtspr   DBAT6U,r7
    mtspr   DBAT6L,r7
    isync

    mtspr   DBAT7U,r7
    mtspr   DBAT7L,r7
    isync

    mfmsr   r3
    ori     r3, r3, 0x30
    mtsrr1  r3

    mflr    r3
    mtsrr0  r3
    rfi
}

asm void fn_80351730(register void *addr) {
    nofralloc

    clrlwi r3, r3, 2
    mtsrr0 addr
    mfmsr r3
    rlwinm r3, r3, 0, 28, 25
    mtsrr1 r3
    rfi
}

void BATConfig(u32 arg0) {
    void fn_80351730(void *);
    void fn_803512B0();
    void fn_80351330();
    void fn_80351410();
    void fn_803514F0();
    void fn_803515A0();
    void fn_80351680();
    u32 simulatedMem1;
    u32 simulatedMem2;
    u32 physicalMem2;

    simulatedMem1 = *(u32 *)0x80003104;
    if (simulatedMem1 < *(u32 *)0x80003100 && simulatedMem1 == 0x01800000) {
        DCInvalidateRange((void *)0x81800000, 0x01800000);
        *(s16 *)0xCC004028 = 2;
    }
    if (simulatedMem1 <= 0x01800000) {
        fn_80351730(fn_803512B0);
    }
    simulatedMem2 = *(u32 *)0x8000311C;
    physicalMem2 = *(u32 *)0x80003120;
    if (simulatedMem2 <= 0x04000000) {
        if (physicalMem2 <= 0x93400000) {
            fn_80351730(fn_80351330);
        } else if (physicalMem2 <= 0x93800000) {
            fn_80351730(fn_80351410);
        } else {
            fn_80351730(fn_803514F0);
        }
    } else if (simulatedMem2 <= 0x08000000) {
        if (physicalMem2 <= 0x97000000) {
            fn_80351730(fn_803515A0);
        } else {
            fn_80351730(fn_80351680);
        }
    }
    do {
    } while (arg0 != 0xBA2CF);
}

void fn_80351870(u32 arg0) {
    void fn_80351730(void *);
    void fn_803512B0();
    fn_80351730(fn_803512B0);
    do {
    } while (arg0 != 0xBA2CF);
}

/* OSMemory's shutdown function (OnShutdown, priority 127) */
void *ShutdownFunctionInfo_80429180[4] = {(void *) fn_80351220, (void *) 127, 0, 0};

void __OSInitMemoryProtection(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK __OSMaskInterrupts(M2C_UNK);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 __OSSetInterruptHandler(s32, s32);
    void OSRegisterShutdownFunction(void *);
    void BATConfig(u32);
    static s32 initialized;
    M2C_UNK enabled;

    if (initialized == 0) {
        enabled = OSDisableInterrupts();
        *(volatile u16 *) 0xCC004020 = 0;
        *(volatile u16 *) 0xCC004010 = 0xFF;
        __OSMaskInterrupts(0xF0000000);
        __OSSetInterruptHandler(0, (s32) MEMIntrruptHandler);
        __OSSetInterruptHandler(1, (s32) MEMIntrruptHandler);
        __OSSetInterruptHandler(2, (s32) MEMIntrruptHandler);
        __OSSetInterruptHandler(3, (s32) MEMIntrruptHandler);
        __OSSetInterruptHandler(4, (s32) MEMIntrruptHandler);
        OSRegisterShutdownFunction(ShutdownFunctionInfo_80429180);
        BATConfig(0xBA2CF);
        __OSUnmaskInterrupts(0x08000000);
        initialized = 1;
        OSRestoreInterrupts(enabled);
    }
}

void OSRegisterShutdownFunction(void *arg0);
