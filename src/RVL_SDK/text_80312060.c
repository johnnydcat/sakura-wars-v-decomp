/* Functions from 0x80312060 to 0x80312380, split off text_803117F0.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_805705E8 CPUFifoReady
#define lbl_805705F4 BreakPointCB
#define lbl_805705F8 GXOverflowSuspendInProgress
#define lbl_805705FC __GXCurrentThread
#include "common.h"
#include "revolution/gx.h"
/* view structs (m2: per-function views of raw-offset accesses) */

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

extern __GXFifoObj GPFifo;
extern __GXFifoObj CPUFifo;
extern u8 GPFifoReady;
extern u8 CPGPLinked;
extern s32 __GXCurrentBP;

extern volatile u16 *__cpReg;
extern volatile u32 *__piReg;
extern GXData *__GXData;

void PPCSync(void);

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

void GXCPInterruptHandler(s32 interrupt, void *context);

s32 __GXSaveFifo(void);

GXBool GXGetCPUFifo(GXFifoObj *arg0) {
    M2C_UNK __GXSaveFifo();
    extern u8 lbl_805705E8;

    if (lbl_805705E8 == 0) {
        return 0;
    }
    __GXSaveFifo();
    *(__GXFifoObj *)arg0 = CPUFifo;
    return 1;
}

s32 GXGetFifoCount(GXFifoObj *fifo) {
    __GXFifoObj *realFifo = (__GXFifoObj *)fifo;
    return realFifo->count;
}

GXBool GXGetFifoWrap(GXFifoObj *fifo) {
    __GXFifoObj *realFifo = (__GXFifoObj *)fifo;
    return realFifo->wrap;
}

s32 GXSetBreakPtCallback(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_805705F4;
    M2C_UNK level;
    s32 old;

    old = lbl_805705F4;
    level = OSDisableInterrupts();
    lbl_805705F4 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void __GXFifoInit(void) {
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    M2C_UNK memset(void *, s32, s32);
    u32 OSGetCurrentThread();
    void GXCPInterruptHandler();
    extern u32 lbl_805705FC;
    extern u32 lbl_805705F8;
    extern __GXFifoObj GPFifo;
    extern u8 lbl_805705E8;
    extern u8 GPFifoReady;

    __OSSetInterruptHandler(0x11, GXCPInterruptHandler);
    __OSUnmaskInterrupts(0x4000);
    lbl_805705FC = OSGetCurrentThread();
    lbl_805705F8 = 0;
    memset(&CPUFifo, 0, sizeof(__GXFifoObj));
    memset(&GPFifo, 0, sizeof(__GXFifoObj));
    lbl_805705E8 = 0;
    GPFifoReady = 0;
}

void __GXCleanGPFifo(void) {
 M2C_UNK OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(M2C_UNK);
 s32 enabled;
 GXData *gx;
 GXData *data;
 u32 pi = 0;
 if (GPFifoReady) {
 enabled=OSDisableInterrupts();
 gx=__GXData;
 gx->cpEnable&=~1;
 __cpReg[1]=gx->cpEnable;
 gx->cpEnable&=~12;
 __cpReg[1]=gx->cpEnable;
 GPFifo.rdPtr=GPFifo.wrPtr;
 GPFifo.count=0;
 __cpReg[24]=0;
 __cpReg[26]=(u32)GPFifo.wrPtr;
 __cpReg[28]=(u32)GPFifo.rdPtr;
 __cpReg[25]=GPFifo.count>>16;
 __cpReg[27]=((u32)GPFifo.wrPtr>>16)&0x3FFF;
 __cpReg[29]=((u32)GPFifo.rdPtr>>16)&0x3FFF;
 PPCSync();
 if(CPGPLinked) {
 CPUFifo.rdPtr=GPFifo.rdPtr;
 CPUFifo.wrPtr=GPFifo.wrPtr;
 CPUFifo.count=GPFifo.count;
 pi=__rlwimi(pi,(u32)CPUFifo.wrPtr,0,3,26);
 __piReg[5]=pi;
 gx->cpEnable=(gx->cpEnable|4)&~8;
 __cpReg[1]=gx->cpEnable;
 gx->cpEnable|=16;
 __cpReg[1]=gx->cpEnable;
 }
 data=__GXData;
 gx->cpEnable=__rlwinm(gx->cpEnable&~2,0,27,25);
 __cpReg[1]=gx->cpEnable;
 __GXCurrentBP=0;
 data->cpClr|=3;
 __cpReg[2]=data->cpClr;
 gx->cpEnable|=1;
 __cpReg[1]=gx->cpEnable;
 OSRestoreInterrupts(enabled);
 }
}

M2C_UNK memset(void*,s32,s32);

