/* MetroTRK Os/dolphin/dolphin_trk.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225274 to 0x80225598, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_TRKInitializeTarget_state T_TRKInitializeTarget_state;
#define T_TRKInitializeTarget_state_MEMBERS \
    u8 p0[0x8C]; \
    s32 f8C; \
    u8 p90[0x8]; \
    s32 f98;
struct T_TRKInitializeTarget_state { T_TRKInitializeTarget_state_MEMBERS };
typedef struct TRKCPUState { u8 pad0[0x238]; u32 DBAT3U; u8 pad1[1072 - 0x23C]; } TRKCPUState;


M2C_UNK TRK_flush_cache(void *, M2C_UNK);

void TRK_main(void);

M2C_UNK TRK_memcpy(void *dest, const void *source, M2C_UNK n);

s32 InitMetroTRKCommTable(s32);
void TRKSaveExtended1Block(void);
extern u8 _db_stack_addr[];
extern TRKCPUState gTRKCPUState;
asm void InitMetroTRK(s32 arg0, s32 arg1, s32 channel) {
    nofralloc
    subi r1, r1, 0x4
    stw r3, 0x0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0x0(r3)
    lwz r4, 0x0(r1)
    addi r1, r1, 0x4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    xori r3, r3, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    opword 0xB8030000
    li r0, 0x0
    mtspr 1010, r0
    mtspr 1013, r0
    lis r1, _db_stack_addr@h
    ori r1, r1, _db_stack_addr@l
    mr r3, r5
    bl InitMetroTRKCommTable
    cmpwi r3, 0x1
    bne L_80225304
    lwz r4, 0x84(r3)
    mtlr r4
    opword 0xB8030000
    blr
L_80225304:
    b TRK_main
    blr
}

asm void InitMetroTRK_BBA(void) {
    nofralloc
    subi r1, r1, 0x4
    stw r3, 0x0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0x0(r3)
    lwz r4, 0x0(r1)
    addi r1, r1, 0x4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    opword 0xB8030000
    li r0, 0x0
    mtspr 1010, r0
    mtspr 1013, r0
    lis r1, _db_stack_addr@h
    ori r1, r1, _db_stack_addr@l
    li r3, 0x2
    bl InitMetroTRKCommTable
    cmpwi r3, 0x1
    bne L_80225398
    lwz r4, 0x84(r3)
    mtlr r4
    opword 0xB8030000
    blr
L_80225398:
    b TRK_main
    blr
}

void EnableMetroTRKInterrupts(void) {
    void EnableEXI2Interrupts(void);
    EnableEXI2Interrupts();
}

u8 *TRKTargetTranslate(u8 *arg0) {
    extern TRKCPUState gTRKCPUState;
    extern s32 lbl_805700A8;

    if (arg0 >= (u8 *) lbl_805700A8) {
        if (arg0 < (u8 *) lbl_805700A8 + 0x4000 && (gTRKCPUState.DBAT3U & 3)) {
            return arg0;
        }
    }
    if (arg0 < (u8 *) 0x03000000) {
        return (u8 *) (((u32) arg0 & 0x3FFFFFFF) | 0x80000000);
    }
    if (arg0 >= (u8 *) 0x10000000 && arg0 < (u8 *) 0x1C000000) {
        return (u8 *) (((u32) arg0 & 0x3FFFFFFF) | 0x90000000);
    }
    return arg0;
}

static inline void TRKCopyVector(u32 offset) {
    M2C_UNK TRK_flush_cache(void *, M2C_UNK);
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    extern u8 gTRKInterruptVectorTable[];
    u8 *dest = TRKTargetTranslate((u8 *) offset);
    TRK_memcpy((void *) dest, gTRKInterruptVectorTable + offset, 0x100);
    TRK_flush_cache((void *) dest, 0x100);
}

u32 lbl_8040C168[15] = { 0x100, 0x200, 0x300, 0x400, 0x500, 0x600, 0x700, 0x800, 0x900, 0xC00, 0xD00, 0xF00, 0x1300, 0x1400, 0x1700 };


void __TRK_copy_vectors(void) {
    extern TRKCPUState gTRKCPUState;
    extern s32 lbl_805700A8;
    extern u32 lbl_8040C168[];
    u32 r3 = lbl_805700A8;
    u32 *isrOffsetPtr;
    int i;
    u32 r29;

    if (r3 <= 0x44 && r3 + 0x4000 > 0x44 && (gTRKCPUState.DBAT3U & 3)) {
        r3 = 0x44;
    } else {
        r3 = 0x80000044;
    }
    i = 0;
    r29 = *(u32 *) r3;
    isrOffsetPtr = lbl_8040C168;
    do {
        if ((r29 & (1 << i)) && i != 4) {
            TRKCopyVector(isrOffsetPtr[i]);
        }
        i++;
    } while (i <= 14);
}

s32 TRKInitializeTarget(void) {
    s32 __TRK_get_MSR();
    extern u8 gTRKState[164];
    extern s32 lbl_805700A8;
    u8 *state = gTRKState;
    ((T_TRKInitializeTarget_state *)state)->f98 = 1;
    ((T_TRKInitializeTarget_state *)state)->f8C = __TRK_get_MSR();
    lbl_805700A8 = 0xE0000000;
    return 0;
}

void __TRKreset(void) {
    M2C_UNK OSResetSystem(M2C_UNK, M2C_UNK, M2C_UNK);
    OSResetSystem(0, 0, 0);
}

void EnableEXI2Interrupts(void);

s32 __TRK_get_MSR(void);

extern u8 gTRKState[164];

s32 lbl_805700A8 = 0;
