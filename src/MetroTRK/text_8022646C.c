/* MetroTRK Processor/ppc/Generic/mpc_7xx_603e.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x8022646C to 0x80226794, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct TRKCPUState { u8 pad0[0x238]; u32 DBAT3U; u8 pad1[1072 - 0x23C]; } TRKCPUState;

#include "stdarg.h"

extern TRKCPUState gTRKCPUState;

asm void TRKSaveExtended1Block(void) {
    nofralloc
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    mfsr r16, 0
    mfsr r17, 1
    mfsr r18, 2
    mfsr r19, 3
    mfsr r20, 4
    mfsr r21, 5
    mfsr r22, 6
    mfsr r23, 7
    mfsr r24, 8
    mfsr r25, 9
    mfsr r26, 10
    mfsr r27, 11
    mfsr r28, 12
    mfsr r29, 13
    mfsr r30, 14
    mfsr r31, 15
    stmw r16, 0x1a8(r2)
    mftb r27, 268
    mftb r28, 269
    mfspr r29, 1008
    mfspr r30, 1009
    mfsrr1 r31
    stmw r27, 0x1e8(r2)
    mfspr r15, 287
    mfibatu r16, 0
    mfibatl r17, 0
    mfibatu r18, 1
    mfibatl r19, 1
    mfibatu r20, 2
    mfibatl r21, 2
    mfibatu r22, 3
    mfibatl r23, 3
    mfdbatu r24, 0
    mfdbatl r25, 0
    mfdbatu r26, 1
    mfdbatl r27, 1
    mfdbatu r28, 2
    mfdbatl r29, 2
    mfdbatu r30, 3
    mfdbatl r31, 3
    stmw r15, 0x1fc(r2)
    mfspr r24, 560
    mfspr r25, 561
    mfspr r26, 562
    mfspr r27, 563
    mfspr r28, 564
    mfspr r29, 565
    mfspr r30, 566
    mfspr r31, 567
    stmw r24, 0x240(r2)
    mfsdr1 r22
    mfdar r23
    mfdsisr r24
    mfsprg r25, 0
    mfsprg r26, 1
    mfsprg r27, 2
    mfsprg r28, 3
    mfdec r29
    mfspr r30, 1010
    mfear r31
    stmw r22, 0x25c(r2)
    mfspr r24, 1013
    mfspr r25, 953
    mfspr r26, 954
    mfspr r27, 957
    mfspr r28, 958
    mfspr r29, 955
    mfspr r30, 952
    mfspr r31, 956
    stmw r24, 0x284(r2)
    mfspr r29, 567
    mfspr r30, 568
    mfspr r31, 569
    stmw r29, 0x2a4(r2)
    mfspr r30, 1019
    mfspr r31, 1017
    stmw r30, 0x2b0(r2)
    mfsrr0 r16
    stw r16, 0x2b8(r2)
    mfspr r17, 570
    stw r17, 0x2bc(r2)
    mfspr r25, UMMCR0
    mfspr r26, UPMC1
    mfspr r27, UPMC2
    mfspr r28, USIA
    mfspr r29, UMMCR1
    mfspr r30, UPMC3
    mfspr r31, UPMC4
    stmw r25, 0x2c0(r2)
    mfspr r25, 571
    mfspr r26, 572
    mfspr r27, 573
    mfspr r28, 574
    mfspr r29, 575
    mfspr r30, 920
    mfspr r31, 1011
    stmw r25, 0x2dc(r2)
    mfspr r20, 912
    mfspr r21, 913
    mfspr r22, 914
    mfspr r23, 915
    mfspr r24, 916
    mfspr r25, 917
    mfspr r26, 918
    mfspr r27, 919
    mfspr r28, 920
    mfspr r29, 921
    mfspr r30, DMA_U
    mfspr r31, DMA_L
    stmw r20, 0x2fc(r2)
    blr
}

extern u8 gTRKRestoreFlags[];
asm void TRKRestoreExtended1Block(void) {
    nofralloc
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lis r5, gTRKRestoreFlags@h
    ori r5, r5, gTRKRestoreFlags@l
    lbz r3, 0x0(r5)
    lbz r6, 0x1(r5)
    li r0, 0x0
    stb r0, 0x0(r5)
    stb r0, 0x1(r5)
    cmpwi r3, 0x0
    beq L_8022666C
    lwz r24, 0x1e8(r2)
    lwz r25, 0x1ec(r2)
    mttbl r24
    mttbu r25
L_8022666C:
    lmw r20, 0x2fc(r2)
    mtspr 912, r20
    mtspr 913, r21
    mtspr 914, r22
    mtspr 915, r23
    mtspr 916, r24
    mtspr 917, r25
    mtspr 918, r26
    mtspr 919, r27
    mtspr 920, r28
    mtspr DMA_U, r30
    mtspr DMA_L, r31
    b L_802266A0
L_802266A0:
    lmw r19, 0x284(r2)
    mtspr 1013, r19
    mtspr 953, r20
    mtspr 954, r21
    mtspr 957, r22
    mtspr 958, r23
    mtspr 955, r24
    mtspr 952, r25
    mtspr 956, r26
    mtspr 1019, r30
    mtspr 1017, r31
    b L_802266D0
L_802266D0:
    lmw r16, 0x1a8(r2)
    mtsr 0, r16
    mtsr 1, r17
    mtsr 2, r18
    mtsr 3, r19
    mtsr 4, r20
    mtsr 5, r21
    mtsr 6, r22
    mtsr 7, r23
    mtsr 8, r24
    mtsr 9, r25
    mtsr 10, r26
    mtsr 11, r27
    mtsr 12, r28
    mtsr 13, r29
    mtsr 14, r30
    mtsr 15, r31
    lmw r12, 0x1f0(r2)
    mtspr 1008, r12
    mtspr 1009, r13
    mtsrr1 r14
    mtspr 287, r15
    mtibatu 0, r16
    mtibatl 0, r17
    mtibatu 1, r18
    mtibatl 1, r19
    mtibatu 2, r20
    mtibatl 2, r21
    mtibatu 3, r22
    mtibatl 3, r23
    mtdbatu 0, r24
    mtdbatl 0, r25
    mtdbatu 1, r26
    mtdbatl 1, r27
    mtdbatu 2, r28
    mtdbatl 2, r29
    mtdbatu 3, r30
    mtdbatl 3, r31
    lmw r22, 0x25c(r2)
    mtsdr1 r22
    mtdar r23
    mtdsisr r24
    mtsprg 0, r25
    mtsprg 1, r26
    mtsprg 2, r27
    mtsprg 3, r28
    mtspr 1010, r30
    mtear r31
    blr
}

