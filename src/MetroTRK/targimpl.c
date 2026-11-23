/* MetroTRK Processor/ppc/Generic/targimpl.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80228114 to 0x80229938, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "MetroTRK/trk.h"
extern TRKStepStatus lbl_8044DF58; /* gTRKStepStatus */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802298A8_thread T_fn_802298A8_thread;
#define T_fn_802298A8_thread_MEMBERS \
    u8 p0[0x2FC]; \
    u32 f2FC;
struct T_fn_802298A8_thread { T_fn_802298A8_thread_MEMBERS };

s32 TRKPPCAccessFPRegister(u64 *, u32, s32);

static inline s32 TRKEnableTrace(void) {
    extern ProcessorState_PPC gTRKCPUState;

    lbl_8044DF58.active = 1;
    gTRKCPUState.Extended1.MSR = (gTRKCPUState.Extended1.MSR | 0x400) & ~0x8000;
    return 0;
}

M2C_UNK TRK_flush_cache(void *, M2C_UNK);

static inline u8 TRKReadByteAligned(u32);
static inline void TRKWriteByteAligned(u32, u8);

s32 TRK_memset(s32 *arg0, s32 arg1, s32 arg2);

void TRKSaveExtended1Block(void);

extern ProcessorState_PPC gTRKCPUState;

u8 * TRKTargetTranslate(u8 *arg0);

void TRKUARTInterruptHandler(void);

s32 TRKDoNotifyStopped(s32 arg0);

s32 TRKPostEvent(TRKEvent *event);
void TRKConstructEvent(TRKEvent *event, s32 type);

s32 TRK_SuppAccessFile(s32 arg0,u8 *arg1,u32 *arg2,s32 *arg3,s32 arg4,s32 arg5);

s32 HandleOpenFileSupportRequest(u8 *arg0, u8 arg1, s32 *arg2, s32 *arg3);

s32 HandleCloseFileSupportRequest(void *arg0, s32 *arg1);

s32 HandlePositionFileSupportRequest(s32 arg0,s32 *arg1,u8 arg2,s32 *arg3);

extern u8 gTRKRestoreFlags[];
void TRKRestoreExtended1Block(void);

s32 TRK_AppendBuffer(TRKBuffer *buffer, const u8 *arg1, u32 arg2);

s32 TRKAppendBuffer1_ui32(TRKBuffer *buffer, u32 data);

s32 TRKAppendBuffer1_ui64(TRKBuffer *buffer, u64 data);

s32 TRKAppendBuffer_ui8(s32 arg0, s32 *arg1, M2C_UNK arg2);

s32 TRKAppendBuffer_ui32(TRKBuffer *buffer, u32 *data, s32 count);

s32 TRKReadBuffer1_ui64(TRKBuffer *buffer, u8 *data);

s32 TRKReadBuffer_ui32(TRKBuffer *buffer, u32 *data, s32 count);

static inline u8 TRKReadByteAligned(u32 addr) {
    u32 base = addr & ~3;
    return *(u32 *) base >> ((3 - (addr - base)) * 8);
}

static inline void TRKWriteByteAligned(u32 addr, u8 b) {
    u32 base = addr & ~3;
    u32 offset = addr - base;
    u32 word = *(u32 *) base;
    u32 mask = 0xFF << ((3 - offset) * 8);
    u32 val = (u32) b << ((3 - offset) * 8);
    *(u32 *) base = (word & ~mask) | (mask & val);
}

/* .bss 0x8044DF48-0x8044E4F0 */
u8 gTRKRestoreFlags[9] = {0};
TRKStepStatus lbl_8044DF58 = {0};
u8 gTRKSaveState[148] = {0};
M2C_UNK lbl_8044E008[4] = {0};
TRKState gTRKState = {0};
ProcessorState_PPC gTRKCPUState = {0};

asm s32 __TRK_get_MSR(void) {
    nofralloc
    mfmsr r3
    blr
}

asm s32 __TRK_set_MSR(void) {
    nofralloc
    mtmsr r3
    blr
}

s32 TRKValidMemory32(const void *addr, u32 length, s32 readWrite)
{
    extern memRange lbl_803CA6E0[1];
    s32 err = 0x700;
    const u8 *start = addr;
    const u8 *end = (const u8 *)addr + (length - 1);
    s32 i;

    if (end < start) {
        return 0x700;
    }
    for (i = 0; i < 1; i++) {
        if (start <= lbl_803CA6E0[i].end && end >= lbl_803CA6E0[i].start) {
            if ((readWrite == 0 && !lbl_803CA6E0[i].readable) || (readWrite == 1 && !lbl_803CA6E0[i].writeable)) {
                err = 0x700;
            } else {
                err = 0;
                if (start < lbl_803CA6E0[i].start) {
                    err = TRKValidMemory32(start, lbl_803CA6E0[i].start - start, readWrite);
                }
                if (err == 0 && end > lbl_803CA6E0[i].end) {
                    err = TRKValidMemory32(lbl_803CA6E0[i].end, end - lbl_803CA6E0[i].end, readWrite);
                }
            }
            break;
        }
    }
    return err;
}

#pragma global_optimizer off

void TRK_ppc_memcpy(u32 dst, u32 src, s32 n, s32 dstMsr, s32 srcMsr) {
    s32 msr;
    u8 b;
    u32 s = src;
    u32 d = dst;
    s32 sm = srcMsr;
    s32 dm = dstMsr;
    s32 count = n;

    msr = __TRK_get_MSR();
    while (count != 0) {
        ((void (*)(s32)) __TRK_set_MSR)(sm);
        b = TRKReadByteAligned(s);
        __sync();
        ((void (*)(s32)) __TRK_set_MSR)(dm);
        TRKWriteByteAligned(d, b);
        __sync();
        s++;
        d++;
        count--;
    }
    ((void (*)(s32)) __TRK_set_MSR)(msr);
}

s32 TRKTargetAccessMemory(s32 *buffer, s32 addr, s32 *size, M2C_UNK unused, M2C_UNK read) {
extern TRKExceptionStatus gTRKExceptionStatus_8040C3D0;
extern ProcessorState_PPC gTRKCPUState;
M2C_UNK TRK_flush_cache(void *, M2C_UNK);
TRKExceptionStatus saved;
s32 err;
u8 *translated;
s32 msr, targetMsr;
saved = gTRKExceptionStatus_8040C3D0;
gTRKExceptionStatus_8040C3D0.exceptionDetected = 0;
translated = TRKTargetTranslate((u8 *)addr);
err = TRKValidMemory32(translated, *size, read == 0);
if (err) *size = 0;
else {
msr = __TRK_get_MSR();
targetMsr = msr | (gTRKCPUState.Extended1.MSR & 0x10);
if(read) TRK_ppc_memcpy((u32)buffer,(u32)translated,*size,msr,targetMsr);
else {
TRK_ppc_memcpy((u32)translated,(u32)buffer,*size,targetMsr,msr);
TRK_flush_cache(translated,*size);
if((u32)addr != (u32)translated) TRK_flush_cache((void*)addr,*size);
}
}
if(gTRKExceptionStatus_8040C3D0.exceptionDetected) { *size=0; err=0x702; }
gTRKExceptionStatus_8040C3D0 = saved;
return err;
}

s32 TRKTargetAccessDefault(u32 first, u32 last, TRKBuffer *buffer, u32 *size, s32 read) {
    extern TRKExceptionStatus gTRKExceptionStatus_8040C3D0;
    extern ProcessorState_PPC gTRKCPUState;
    TRKExceptionStatus saved;
    u32 count;
    u32 *data;
    s32 err;

    if (last > 0x24) {
        return 0x701;
    }
    saved = gTRKExceptionStatus_8040C3D0;
    gTRKExceptionStatus_8040C3D0.exceptionDetected = 0;
    data = gTRKCPUState.Default.GPR + first;
    count = last - first + 1;
    *size = count * 4;
    if (read) {
        err = TRKAppendBuffer_ui32(buffer, data, count);
    } else {
        err = TRKReadBuffer_ui32(buffer, data, count);
    }
    if (gTRKExceptionStatus_8040C3D0.exceptionDetected != 0) {
        *size = 0;
        err = 0x702;
    }
    gTRKExceptionStatus_8040C3D0 = saved;
    return err;
}

s32 TRKTargetAccessFP(u32 first, u32 last, TRKBuffer *buffer, u32 *size, s32 read) {
extern TRKExceptionStatus gTRKExceptionStatus_8040C3D0;
TRKExceptionStatus saved;
u64 value;
s32 err;
if(last>0x21) return 0x701;
saved=gTRKExceptionStatus_8040C3D0;
gTRKExceptionStatus_8040C3D0.exceptionDetected=0;
((void (*)(s32))__TRK_set_MSR)(__TRK_get_MSR() | 0x2000);
*size=0;
err=0;
while(first<=last && err==0) {
if(read) {
TRKPPCAccessFPRegister(&value,first,read);
err=TRKAppendBuffer1_ui64(buffer,value);
}else{
TRKReadBuffer1_ui64(buffer,(u8*)&value);
err=TRKPPCAccessFPRegister(&value,first,read);
}
first++;
*size+=8;
}
if(gTRKExceptionStatus_8040C3D0.exceptionDetected) { *size=0; err=0x702; }
gTRKExceptionStatus_8040C3D0=saved;
return err;
}

s32 TRKTargetAccessExtended1(u32 first,u32 last,TRKBuffer *buffer,u32 *size,s32 read) {
extern TRKExceptionStatus gTRKExceptionStatus_8040C3D0;
extern ProcessorState_PPC gTRKCPUState;
extern u8 gTRKRestoreFlags[9];
TRKExceptionStatus saved;
u32 count;
u32 *data;
s32 err;
if(last>0x60) return 0x701;
saved=gTRKExceptionStatus_8040C3D0;
gTRKExceptionStatus_8040C3D0.exceptionDetected=0;
*size=0;
if(first<=last){
count=last-first+1;
*size=count*4;
data=(u32*)&gTRKCPUState.Extended1+first;
if(read) err=TRKAppendBuffer_ui32(buffer,data,count);
else {
if(data<=&gTRKCPUState.Extended1.TBU && data+count-1>=&gTRKCPUState.Extended1.TBL) gTRKRestoreFlags[0]=1;
if(data<=&gTRKCPUState.Extended1.DEC && data+count-1>=&gTRKCPUState.Extended1.DEC) gTRKRestoreFlags[1]=1;
err=TRKReadBuffer_ui32(buffer,data,count);
}
}
if(gTRKExceptionStatus_8040C3D0.exceptionDetected) { *size=0; err=0x702; }
gTRKExceptionStatus_8040C3D0=saved;
return err;
}

s32 TRKTargetAccessExtended2(u32 first, u32 last, TRKBuffer *buffer, u32 *size, s32 read) {
extern TRKExceptionStatus gTRKExceptionStatus_8040C3D0;
s32 TRKPPCAccessSPR(s32, u32, s32);
void TRKPPCAccessPairedSingleRegister(s32, s32, s32);
u32 msr;
u64 value;
TRKExceptionStatus saved;
s32 err;
if(last>0x1F) return 0x701;
saved=gTRKExceptionStatus_8040C3D0;
gTRKExceptionStatus_8040C3D0.exceptionDetected=0;
TRKPPCAccessSPR((s32)&msr, 0x398, 1);
msr |= 0xA0000000;
TRKPPCAccessSPR((s32)&msr, 0x398, 0);
msr = 0;
TRKPPCAccessSPR((s32)&msr, 0x390, 0);
*size=0;
err=0;
while(first<=last && err==0) {
if(read) {
((s32 (*)(u64 *, u32, s32))TRKPPCAccessPairedSingleRegister)(&value,first,read);
err=TRKAppendBuffer1_ui64(buffer,value);
}else{
TRKReadBuffer1_ui64(buffer,(u8*)&value);
err=((s32 (*)(u64 *, u32, s32))TRKPPCAccessPairedSingleRegister)(&value,first,read);
}
first++;
*size+=8;
}
if(gTRKExceptionStatus_8040C3D0.exceptionDetected) { *size=0; err=0x702; }
gTRKExceptionStatus_8040C3D0=saved;
return err;
}

#pragma global_optimizer reset

extern TRKExceptionStatus gTRKExceptionStatus_8040C3D0;
void TRKExceptionHandler(void);
void TRKPostInterruptEvent(void);
extern u16 TRK_saved_exceptionID_805700D8;
extern u8 gTRKSaveState[148];
asm void TRKInterruptHandler(void) {
    nofralloc
    mtsrr0 r2
    mtsrr1 r4
    mfsprg r4, 3
    mfcr r2
    mtsprg 3, r2
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0x8c(r2)
    ori r2, r2, 0x8002
    xori r2, r2, 0x8002
    sync
    mtmsr r2
    sync
    lis r2, TRK_saved_exceptionID_805700D8@h
    ori r2, r2, TRK_saved_exceptionID_805700D8@l
    sth r3, 0x0(r2)
    cmpwi r3, 0x500
    bne L_80228A08
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    mflr r3
    stw r3, 0x42c(r2)
    bl TRKUARTInterruptHandler
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lwz r3, 0x42c(r2)
    mtlr r3
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0xa0(r2)
    lbz r2, 0x0(r2)
    cmpwi r2, 0x0
    beq L_802289EC
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    lbz r2, 0xc(r2)
    cmpwi r2, 0x1
    beq L_802289EC
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b L_80228A08
L_802289EC:
    lis r2, gTRKSaveState@h
    ori r2, r2, gTRKSaveState@l
    lwz r3, 0x88(r2)
    mtcrf 255, r3
    lwz r3, 0xc(r2)
    lwz r2, 0x8(r2)
    rfi
L_80228A08:
    lis r2, TRK_saved_exceptionID_805700D8@h
    ori r2, r2, TRK_saved_exceptionID_805700D8@l
    lhz r3, 0x0(r2)
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    lbz r2, 0xc(r2)
    cmpwi r2, 0x0
    bne TRKExceptionHandler
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    stw r0, 0x0(r2)
    stw r1, 0x4(r2)
    mfsprg r0, 1
    stw r0, 0x8(r2)
    sth r3, 0x2f8(r2)
    sth r3, 0x2fa(r2)
    mfsprg r0, 2
    stw r0, 0xc(r2)
    stmw r4, 0x10(r2)
    mfsrr0 r27
    mflr r28
    mfsprg r29, 3
    mfctr r30
    mfxer r31
    stmw r27, 0x80(r2)
    bl TRKSaveExtended1Block
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    li r3, 0x1
    stb r3, 0xc(r2)
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r0, 0x8c(r2)
    sync
    mtmsr r0
    sync
    lwz r0, 0x80(r2)
    mtlr r0
    lwz r0, 0x84(r2)
    mtctr r0
    lwz r0, 0x88(r2)
    mtxer r0
    lwz r0, 0x94(r2)
    mtdsisr r0
    lwz r0, 0x90(r2)
    mtdar r0
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    b TRKPostInterruptEvent
}

asm void TRKExceptionHandler(void) {
    nofralloc
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    sth r3, 0x8(r2)
    mfsrr0 r3
    stw r3, 0x0(r2)
    lhz r3, 0x8(r2)
    cmpwi r3, 0x200
    beq L_80228B40
    cmpwi r3, 0x300
    beq L_80228B40
    cmpwi r3, 0x400
    beq L_80228B40
    cmpwi r3, 0x600
    beq L_80228B40
    cmpwi r3, 0x700
    beq L_80228B40
    cmpwi r3, 0x800
    beq L_80228B40
    cmpwi r3, 0x1000
    beq L_80228B40
    cmpwi r3, 0x1100
    beq L_80228B40
    cmpwi r3, 0x1200
    beq L_80228B40
    cmpwi r3, 0x1300
    beq L_80228B40
    b L_80228B4C
L_80228B40:
    mfsrr0 r3
    addi r3, r3, 0x4
    mtsrr0 r3
L_80228B4C:
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    li r3, 0x1
    stb r3, 0xd(r2)
    mfsprg r3, 3
    mtcrf 255, r3
    mfsprg r2, 1
    mfsprg r3, 2
    rfi
}

void TRKPostInterruptEvent(void) {
    extern ProcessorState_PPC gTRKCPUState;
    M2C_UNK TRKTargetAccessMemory(s32 *, s32, s32 *, M2C_UNK, M2C_UNK);
    TRKEvent event;
    s32 value;
    s32 size;
    s32 type;

    if (gTRKState.inputActivated != 0) {
        gTRKState.inputActivated = 0;
        return;
    }
    switch ((u16) gTRKCPUState.Extended1.exceptionID) {
    case 0x700:
    case 0xD00:
        size = 4;
        TRKTargetAccessMemory(&value, gTRKCPUState.Default.PC, &size, 0, 1);
        if (value == 0x0FE00000) {
            type = 5;
        } else {
            type = 3;
        }
        break;
    default:
        type = 4;
        break;
    }
    TRKConstructEvent(&event, type);
    TRKPostEvent(&event);
}

void TRKInterruptHandlerEnableInterrupts(void);

asm M2C_UNK TRKSwapAndGo(void) {
    nofralloc
    lis r3, gTRKState@h
    ori r3, r3, gTRKState@l
    stmw r0, 0x0(r3)
    mfmsr r0
    stw r0, 0x8c(r3)
    mflr r0
    stw r0, 0x80(r3)
    mfctr r0
    stw r0, 0x84(r3)
    mfxer r0
    stw r0, 0x88(r3)
    mfdsisr r0
    stw r0, 0x94(r3)
    mfdar r0
    stw r0, 0x90(r3)
    li r1, -0x7ffe
    nor r1, r1, r1
    mfmsr r3
    and r3, r3, r1
    mtmsr r3
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0xa0(r2)
    lbz r2, 0x0(r2)
    cmpwi r2, 0x0
    beq L_80228CA4
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b TRKInterruptHandlerEnableInterrupts
L_80228CA4:
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    li r3, 0x0
    stb r3, 0xc(r2)
    bl TRKRestoreExtended1Block
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lmw r27, 0x80(r2)
    mtsrr0 r27
    mtlr r28
    mtcrf 255, r29
    mtctr r30
    mtxer r31
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    rfi
}

asm void TRKInterruptHandlerEnableInterrupts(void) {
    nofralloc
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r0, 0x8c(r2)
    sync
    mtmsr r0
    sync
    lwz r0, 0x80(r2)
    mtlr r0
    lwz r0, 0x84(r2)
    mtctr r0
    lwz r0, 0x88(r2)
    mtxer r0
    lwz r0, 0x94(r2)
    mtdsisr r0
    lwz r0, 0x90(r2)
    mtdar r0
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    b TRKPostInterruptEvent
}

s32 TRKTargetInterrupt(TRKEvent *arg0) {
    s32 TRKTargetCheckStep(void);
    M2C_UNK TRKTargetSetStopped(s32);
    s32 TRKDoNotifyStopped(s32);
    s32 var_r31;

    var_r31 = 0;
    switch (arg0->eventType) {
    case 3:
    case 4:
        if (TRKTargetCheckStep() == 0) {
            TRKTargetSetStopped(1);
            var_r31 = TRKDoNotifyStopped(0x90);
        }
        break;
    }
    return var_r31;
}

s32 ConvertAddress(s32);
static inline s32 *fn_802298A0p(s32 arg0) {
    return (s32 *) (u32) ConvertAddress(arg0);
}

#pragma global_optimizer off

s32 TRKTargetAddStopInfo(s32 arg0) {
    s32 ConvertAddress(s32);
    void GetThreadInfo(s32 *, s32 *);
    extern ProcessorState_PPC gTRKCPUState;
    u32 *state;
    s32 reply[0x100];
    s32 header[0x10];
    s32 value;
    s32 threadCount;
    s32 threadIndex;
    s32 size2;
    s32 size;
    s32 err;
    s32 reg;
    s32 i;

    TRK_memset(header, 0, 0x40);
    state = gTRKCPUState.Default.GPR;
    header[0] = 0x4e8;
    *(u8 *) &header[1] = 0x90;
    header[2] = state[0x20];
    GetThreadInfo(&threadCount, &threadIndex);
    header[5] = threadCount;
    header[6] = *fn_802298A0p(0xe4);
    size = 4;
    TRKTargetAccessMemory(&value, state[0x20], &size, 0, 1);
    header[3] = value;
    header[4] = (u16) state[0xbe];
    err = TRKAppendBuffer_ui8(arg0, header, 0x40);
    if (err == 0) {
        for (i = 0; i < 0x20; i++) {
            TRKAppendBuffer1_ui32((TRKBuffer *) arg0, *state);
            state++;
        }
        state = gTRKCPUState.Default.GPR;
        TRKAppendBuffer1_ui32((TRKBuffer *) arg0, state[0x20]);
        TRKAppendBuffer1_ui32((TRKBuffer *) arg0, state[0x21]);
        TRKAppendBuffer1_ui32((TRKBuffer *) arg0, state[0x22]);
        TRKAppendBuffer1_ui32((TRKBuffer *) arg0, state[0x23]);
        err = TRKAppendBuffer1_ui32((TRKBuffer *) arg0, state[0x24]);
    }
    if (err == 0) {
        reg = *fn_802298A0p(0xd4);
        TRKAppendBuffer1_ui32((TRKBuffer *) arg0, reg);
        reg = *fn_802298A0p(0xd8);
        TRKAppendBuffer1_ui32((TRKBuffer *) arg0, reg);
        reg = *fn_802298A0p(0xdc);
        TRKAppendBuffer1_ui32((TRKBuffer *) arg0, reg);
        reg = *fn_802298A0p(0xe0);
        TRKAppendBuffer1_ui32((TRKBuffer *) arg0, reg);
        reg = *fn_802298A0p(0xe4);
        err = TRKAppendBuffer1_ui32((TRKBuffer *) arg0, reg);
    }
    if (err == 0) {
        size2 = 0x400;
        err = TRKTargetAccessMemory(reply, gTRKCPUState.Default.PC & ~0x3FF, &size2, 0, 1);
        TRK_AppendBuffer((TRKBuffer *) arg0, (const u8 *) reply, 0x400);
    }
    return err;
}
#pragma global_optimizer reset

void TRKTargetAddExceptionInfo(s32 arg0) {
    M2C_UNK TRK_memset(s32 *, M2C_UNK, M2C_UNK);
    M2C_UNK TRKAppendBuffer_ui8(s32, s32 *, M2C_UNK);
    M2C_UNK TRKTargetAccessMemory(s32 *, s32, s32 *, M2C_UNK, M2C_UNK);
    extern TRKExceptionStatus gTRKExceptionStatus_8040C3D0;
    s32 value;
    s32 size;
    s32 buf[0x10];

    TRK_memset(buf, 0, 0x40);
    buf[0] = 0x40;
    *(u8 *) &buf[1] = 0x91;
    buf[2] = gTRKExceptionStatus_8040C3D0.exceptionInfo.PC;
    size = 4;
    TRKTargetAccessMemory(&value, gTRKExceptionStatus_8040C3D0.exceptionInfo.PC, &size, 0, 1);
    buf[3] = value;
    buf[4] = gTRKExceptionStatus_8040C3D0.exceptionInfo.exceptionID;
    TRKAppendBuffer_ui8(arg0, buf, 0x40);
}

#pragma opt_common_subs off
s32 TRKTargetCheckStep(void);
s32 TRKTargetCheckStep(void) {
extern ProcessorState_PPC gTRKCPUState;
M2C_UNK TRKTargetSetStopped(s32);
s32 stop;
u32 pc;
s32 mode;
if(lbl_8044DF58.active) {
stop=1;
gTRKCPUState.Extended1.MSR=(gTRKCPUState.Extended1.MSR&~0x400)|0x8000;
if(lbl_8044DF58.active && (u16)gTRKCPUState.Extended1.exceptionID==0xd00){
switch(lbl_8044DF58.type){
case 0:
if(lbl_8044DF58.count!=0) stop=0;
break;
case 1:
pc=gTRKCPUState.Default.PC;
if(pc>=lbl_8044DF58.rangeStart &&
pc<=lbl_8044DF58.rangeEnd) stop=0;
break;
}
}
if(stop) lbl_8044DF58.active=0;
else {
lbl_8044DF58.active=1;
gTRKCPUState.Extended1.MSR=(gTRKCPUState.Extended1.MSR|0x400)&~0x8000;
mode=lbl_8044DF58.type;
if(mode==0 || mode==0x10) lbl_8044DF58.count--;
TRKTargetSetStopped(0);
}
}
return lbl_8044DF58.active;
}

s32 TRKTargetSingleStep(s32 arg0, s32 arg1) { M2C_UNK TRKTargetSetStopped(M2C_UNK); s32 err;
if(arg1!=0)return 0x703;
lbl_8044DF58.type=0;
lbl_8044DF58.count=arg0;
err=TRKEnableTrace();
if(err==0){

if(lbl_8044DF58.type==0 || lbl_8044DF58.type==1) lbl_8044DF58.count--;
}
TRKTargetSetStopped(0);return 0;
}

s32 TRKTargetStepOutOfRange(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK TRKTargetSetStopped(M2C_UNK);

    if (arg2 != 0) {
        return 0x703;
    }
    lbl_8044DF58.type = 1;
    lbl_8044DF58.rangeStart = arg0;
    lbl_8044DF58.rangeEnd = arg1;
    if (TRKEnableTrace() == 0) {
        if (lbl_8044DF58.type == 0 || lbl_8044DF58.type == 2) {
            lbl_8044DF58.count--;
        }
    }
    TRKTargetSetStopped(0);
    return 0;
}

s32 TRKTargetGetPC(void) {
    extern ProcessorState_PPC gTRKCPUState;

    return gTRKCPUState.Default.PC;
}

s32 TRKTargetSupportRequest(void) {
extern ProcessorState_PPC gTRKCPUState;
M2C_UNK TRK_flush_cache(void *,M2C_UNK);

TRKEvent event;
s32 status,position;
u32 *count;
s32 command,result;
command=gTRKCPUState.Default.GPR[3];
switch(command){
default:
TRKConstructEvent(&event,4);TRKPostEvent(&event);return 0;
case 0xD2:
result=HandleOpenFileSupportRequest((u8 *)gTRKCPUState.Default.GPR[4],(u8)gTRKCPUState.Default.GPR[5],(s32 *)gTRKCPUState.Default.GPR[6],&status);
if(status==0 && result!=0)status=1;
gTRKCPUState.Default.GPR[3]=status;break;
case 0xD3:
result=HandleCloseFileSupportRequest((void *)gTRKCPUState.Default.GPR[4],&status);
if(status==0 && result!=0)status=1;
gTRKCPUState.Default.GPR[3]=status;break;
case 0xD4:
position=*(s32 *)gTRKCPUState.Default.GPR[5];
result=HandlePositionFileSupportRequest((s32)gTRKCPUState.Default.GPR[4],&position,(u8)gTRKCPUState.Default.GPR[6],&status);
if(status==0 && result!=0)status=1;
gTRKCPUState.Default.GPR[3]=status;
*(s32 *)gTRKCPUState.Default.GPR[5]=position;break;
case 0xD0:
case 0xD1:
count=(u32 *)gTRKCPUState.Default.GPR[5];
result=TRK_SuppAccessFile((s32)gTRKCPUState.Default.GPR[4],(u8 *)gTRKCPUState.Default.GPR[6],count,&status,1,command==0xD1);
if(status==0 && result!=0)status=1;
gTRKCPUState.Default.GPR[3]=status;
if(command==0xD1)TRK_flush_cache((void *)gTRKCPUState.Default.GPR[6],*count);
break;
}
gTRKCPUState.Default.PC+=4;
return result;
}

s32 TRKTargetStopped(void) {

    return gTRKState.isStopped;
}

M2C_UNK TRKTargetSetStopped(s32 arg0) {

    gTRKState.isStopped = arg0;
}

s32 TRKTargetStop(void) {

    gTRKState.isStopped = 1;
    return 0;
}

s32 TRKPPCAccessSPR(s32 arg0, u32 spr, s32 isRead);
s32 TRKPPCAccessSPR(s32 arg0, u32 spr, s32 isRead) {
    s32 TRKPPCAccessSpecialReg(void *value, u32 *access, s32 read);
    extern const u32 lbl_803CA6F0[10];
    struct Instrs {
        u32 data[10];
    } instr;

    instr = *(const struct Instrs *) lbl_803CA6F0;
    if (isRead) {
        instr.data[0] = ((spr << 6) & 0x3F800) | 0x7C800000 | (((spr << 16) & 0x1F0000) | 0x2A6);
        instr.data[1] = 0x90830000;
    } else {
        instr.data[0] = 0x80830000;
        instr.data[1] = ((spr << 6) & 0x3F800) | 0x7C800000 | (((spr << 16) & 0x1F0000) | 0x3A6);
    }
    return TRKPPCAccessSpecialReg((void *)arg0, instr.data, isRead);
}

void TRKPPCAccessPairedSingleRegister(s32 arg0, s32 arg1, s32 arg2);
void TRKPPCAccessPairedSingleRegister(s32 arg0, s32 arg1, s32 arg2) {
 s32 TRKPPCAccessSpecialReg(void *value, u32 *access, s32 read);
 extern const u32 lbl_803CA718[10];
 struct Instrs { u32 data[10]; } instr;
 instr = *(const struct Instrs *)lbl_803CA718;
 instr.data[0] = arg2 ? ((u32)arg1 << 21) | 0xF0030000 : ((u32)arg1 << 21) | 0xE0030000;
 TRKPPCAccessSpecialReg((void *)arg0,instr.data,arg2);
}

asm void ReadFPSCR(f64 *arg0) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x20(r1), 0, 0
    mffs f31
    stfd f31, 0x0(r3)
    psq_l f31, 0x20(r1), 0, 0
    lfd f31, 0x10(r1)
    addi r1, r1, 0x40
    blr
}

asm void WriteFPSCR(f64 *arg0) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x20(r1), 0, 0
    lfd f31, 0x0(r3)
    mtfsf 255, f31
    psq_l f31, 0x20(r1), 0, 0
    lfd f31, 0x10(r1)
    addi r1, r1, 0x40
    blr
}

s32 TRKPPCAccessFPRegister(u64 *data, u32 fpr, s32 isRead) {
    s32 TRKPPCAccessSpecialReg(void *value, u32 *access, s32 read);
    extern u32 lbl_803CA740[10];
    extern const u32 lbl_803CA6F0[10];
    struct Instrs { u32 data[10]; };
    s32 result = 0;
    struct Instrs instr = *(struct Instrs *) lbl_803CA740;
    struct Instrs instr2;
    if (fpr < 32) {
        instr.data[0] = isRead ? (fpr << 21) | 0xD8030000 : (fpr << 21) | 0xC8030000;
        result = TRKPPCAccessSpecialReg(data, instr.data, isRead);
    } else if (fpr == 32) {
        if (isRead) ReadFPSCR((f64 *) data);
        else WriteFPSCR((f64 *) data);
        *data &= 0xFFFFFFFF;
    } else if (fpr == 33) {
        if (!isRead) ((u32 *) data)[0] = ((u32 *) data)[1];
        instr2 = *(const struct Instrs *) lbl_803CA6F0;
        if (isRead) {
            instr2.data[0] = 0x7C9EFAA6;
            instr2.data[1] = 0x90830000;
        } else {
            instr2.data[0] = 0x80830000;
            instr2.data[1] = 0x7C9EFBA6;
        }
        result = TRKPPCAccessSpecialReg(data, instr2.data, isRead);
        if (isRead) *data = (*data >> 32) & 0xFFFFFFFF;
    }
    return result;
}

s32 TRKPPCAccessSpecialReg(void *value, u32 *access, s32 read);
s32 TRKPPCAccessSpecialReg(void *value, u32 *access, s32 read) {
    M2C_UNK TRK_flush_cache(void *, M2C_UNK);
    extern M2C_UNK lbl_8044E008[4];

    access[9] = 0x4E800020; /* blr after the generated mfspr/mtspr */
    TRK_flush_cache(access, 0x28);
    ((void (*)(void *, void *))access)(value, lbl_8044E008);
    return 0;
}

void TRKTargetSetInputPendingPtr(void *arg0) {

    gTRKState.inputPendingPtr = arg0;
}

s32 ConvertAddress(s32 arg0) {
    return arg0 | 0x80000000;
}

void GetThreadInfo(s32 *arg0, s32 *arg1);
void GetThreadInfo(s32 *arg0, s32 *arg1) {
    s32 i;
    u32 thread;

    *arg0 = 1;
    *arg1 = 0;
    thread = *(u32 *) 0x800000DC;
    if (thread == 0xFFFFFFFF || thread == 0 || thread == 0x80000000) {
        return;
    }
    i = 0;
    while (thread) {
        if (thread == *(u32 *) 0x800000E4) {
            *arg1 = i;
        }
        i++;
        thread = ((T_fn_802298A8_thread *)thread)->f2FC | 0x80000000;
        if (thread == 0xFFFFFFFF || thread == 0 || thread == 0x80000000) {
            break;
        }
    }
    *arg0 = i;
}

__declspec(section ".rodata") memRange lbl_803CA6E0[1] = { { (u8 *)0, (u8 *)0xFFFFFFFF, 1, 1 } }; /* gTRKMemMap */
const u32 lbl_803CA6F0[10] = { 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000 };
const u32 lbl_803CA718[10] = { 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000 };
__declspec(section ".rodata") u32 lbl_803CA740[10] = { 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000 };

/* gTRKExceptionStatus (targimpl.c) */
#pragma push
#pragma force_active on
TRKExceptionStatus gTRKExceptionStatus_8040C3D0 = { { 0, 0, 0 }, TRUE, FALSE };
#pragma pop

u16 TRK_saved_exceptionID_805700D8 = 0;
