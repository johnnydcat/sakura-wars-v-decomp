/* Functions from 0x80312ED0 to 0x80313764, split off text_80312ED0.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#include "revolution/gx.h"
typedef struct GXFinishQueue { void *head; void *tail; } GXFinishQueue;
s32 TokenCB;
s32 DrawDoneCB;
u8 DrawDone;
GXFinishQueue FinishQueue;
extern GXData *const __GXData;

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

extern volatile u16 *__memReg;

u64 OSGetTime(void);

void PPCSync(void);

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

void __GXInitRevisionBits(void);

u8 __GXIsGPFifoReady(void);

void __GXCleanGPFifo(void);

void GXSetMisc(s32 arg0, u32 arg1) {
    GXData *gx;

    switch (arg0) {
    case 1:
        gx = __GXData;
        gx->vNum = arg1;
        gx->vNumNot = (u16) arg1 == 0;
        gx->bpSentNot = 1;
        if ((u16) arg1 != 0) {
            gx->dirtyState |= 8;
        }
        break;
    case 2:
        __GXData->dlSaveContext = arg1 != 0;
        break;
    case 3:
        __GXData->abtWaitPECopy = arg1 != 0;
        break;
    }
}

void GXFlush(void) {
    void __GXSetDirtyState(void);
    void PPCSync(void);
    GXData *gx = __GXData;

    if (gx->dirtyState != 0) {
        __GXSetDirtyState();
    }
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    PPCSync();
}
void GXResetWriteGatherPipe(void) {
    M2C_UNK PPCMtwpar(M2C_UNK);
    s32 PPCMfwpar();
    do {

    } while (PPCMfwpar() & 1);
    PPCMtwpar(0x0C008000);
}

void __GXAbort(void){
extern volatile u16 *__memReg;
u64 OSGetTime(void);
u8 __GXIsGPFifoReady(void);
u32 last,now;
u32 check;
s64 start;
if(__GXData->abtWaitPECopy && __GXIsGPFifoReady()){
{
u32 lo,hi,prev;
u32 mem;
mem=(u32)__memReg;
hi=*(volatile u16*)(mem+0x4E);
do{prev=hi;lo=*(volatile u16*)(mem+0x50);hi=*(volatile u16*)(mem+0x4E);}while(hi!=prev);
last=((u32)hi<<16)|lo;
}
do{
start=OSGetTime();
while((s64)OSGetTime()-start<=8){}
{
u32 hi,prev,lo;
u32 mem;
mem=(u32)__memReg;
hi=*(volatile u16*)(mem+0x4E);
do{prev=hi;lo=*(volatile u16*)(mem+0x50);hi=*(volatile u16*)(mem+0x4E);}while(hi!=prev);
now=((u32)hi<<16)|lo;
}
check=last;
last=now;
}while(now!=check);
}
*(volatile u32*)0xCC003018=1;
start=OSGetTime();
while((s64)OSGetTime()-start<=50){}
*(volatile u32*)0xCC003018=0;
start=OSGetTime();
while((s64)OSGetTime()-start<=5){}
}

void GXAbortFrame(void){
extern volatile u16 *__memReg;
u64 OSGetTime(void);
u8 __GXIsGPFifoReady(void);
u32 last,now;
u32 check;
s64 start;
GXData *gx =__GXData;
void __GXCleanGPFifo(void);
void __GXInitRevisionBits(void);
void PPCSync(void);
void __GXSetDirtyState(void);
if(gx->abtWaitPECopy && __GXIsGPFifoReady()){
{
u32 prev,hi,lo;
u32 mem;
mem=(u32)__memReg;
hi=*(volatile u16*)(mem+0x4E);
do{prev=hi;lo=*(volatile u16*)(mem+0x50);hi=*(volatile u16*)(mem+0x4E);}while(hi!=prev);
last=((u32)hi<<16)|lo;
}
do{
start=OSGetTime();
while((s64)OSGetTime()-start<=8){}
{
u32 prev,lo,hi;
u32 mem;
mem=(u32)__memReg;
hi=*(volatile u16*)(mem+0x4E);
do{prev=hi;lo=*(volatile u16*)(mem+0x50);hi=*(volatile u16*)(mem+0x4E);}while(hi!=prev);
now=((u32)hi<<16)|lo;
}
check=last;
last=now;
}while(now!=check);
}
*(volatile u32*)0xCC003018=1;
start=OSGetTime();
while((s64)OSGetTime()-start<=50){}
*(volatile u32*)0xCC003018=0;
start=OSGetTime();
while((s64)OSGetTime()-start<=5){}

if(__GXIsGPFifoReady()) {
__GXCleanGPFifo();
__GXInitRevisionBits();
gx->dirtyState=0;
if(gx->dirtyState) __GXSetDirtyState();
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
PPCSync();
}
}

static inline void GXFlushX(void) {
    void __GXSetDirtyState(void);
    void PPCSync(void);
    if (__GXData->dirtyState) {
        __GXSetDirtyState();
    }
    *(volatile u32 *)0xCC008000 = 0;
    *(volatile u32 *)0xCC008000 = 0;
    *(volatile u32 *)0xCC008000 = 0;
    *(volatile u32 *)0xCC008000 = 0;
    *(volatile u32 *)0xCC008000 = 0;
    *(volatile u32 *)0xCC008000 = 0;
    *(volatile u32 *)0xCC008000 = 0;
    *(volatile u32 *)0xCC008000 = 0;
    PPCSync();
}
static inline void GXSetDrawDoneX(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u8 DrawDone;
    u32 reg;
    M2C_UNK en = OSDisableInterrupts();
    reg = 0x45000002;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    GXFlushX();
    DrawDone = 0;
    OSRestoreInterrupts(en);
    __GXData->bpSentNot = 0;
}
static inline void GXWaitDrawDoneX(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    extern u8 DrawDone;
    extern GXFinishQueue FinishQueue;
    M2C_UNK en = OSDisableInterrupts();
    while (!DrawDone) {
        OSSleepThread(&FinishQueue);
    }
    OSRestoreInterrupts(en);
}
void GXDrawDone(void) {
    GXSetDrawDoneX();
    GXWaitDrawDoneX();
}

void GXPixModeSync(void) {
    GXData *gx;

    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = gx->peCtrl;
    gx->bpSentNot = 0;
}

void GXPokeAlphaMode(u32 arg0, u8 arg1) {
    extern volatile u16 *__peReg;
    __peReg[3] = (u16)(((arg0 << 8) & 0xFFFFFF00) | arg1);
}

void GXPokeAlphaRead(u32 arg0) {
    extern volatile u16 *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, arg0, 0, 30, 31);
    reg |= 4;
    __peReg[4] = reg;
}

void GXPokeAlphaUpdate(s32 arg0) {
    extern volatile u16 *__peReg;
    ((struct { u16 r0; u16 a : 11; u16 b : 1; u16 c : 4; } *)__peReg)->b = arg0;
}

void GXPokeBlendMode(s32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    extern volatile u16 *__peReg;
    u32 reg;

    reg = __peReg[1];
    reg = __rlwimi(reg, (arg0 == 1 || arg0 == 3) ? 1 : 0, 0, 31, 31);
    reg = __rlwimi(reg, arg0 == 3, 11, 20, 20);
    reg = __rlwimi(reg, arg0 == 2, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 12, 16, 19);
    reg = __rlwimi(reg, arg1, 8, 21, 23);
    reg = __rlwimi(reg, arg2, 5, 24, 26);
    reg = __rlwimi(reg, 0x41, 24, 0, 7);
    __peReg[1] = reg;
}

void GXPokeColorUpdate(s32 arg0) {
    extern volatile u16 *__peReg;
    ((struct { u16 r0; u16 a : 12; u16 b : 1; u16 c : 3; } *)__peReg)->b = arg0;
}

void GXPokeDstAlpha(u32 arg0, u32 arg1) {
    extern volatile u16 *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg0, 8, 23, 23);
    __peReg[2] = reg;
}

void GXPokeDither(s32 arg0) {
    extern volatile u16 *__peReg;
    ((struct { u16 r0; u16 a : 13; u16 b : 1; u16 c : 2; } *)__peReg)->b = arg0;
}

void GXPokeZMode(u32 arg0, u32 arg1, u32 arg2) {
    extern volatile u16 *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg1, 1, 28, 30);
    reg = __rlwimi(reg, arg2, 4, 27, 27);
    __peReg[0] = reg;
}

s32 GXSetDrawSyncCallback(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 TokenCB;
    M2C_UNK level;
    s32 old;

    old = TokenCB;
    level = OSDisableInterrupts();
    TokenCB = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void GXTokenInterruptHandler(s32 arg0, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    extern volatile u16 *__peReg;
    extern s32 TokenCB;
    u8 ctx[0x2C8];
    u16 token;

    token = __peReg[7];
    if (TokenCB != 0) {
        OSClearContext(ctx);
        OSSetCurrentContext(ctx);
        ((void (*)(u16)) TokenCB)(token);
        OSClearContext(ctx);
        OSSetCurrentContext(arg1);
    }
    __peReg[5] |= 4;
}

s32 GXSetDrawDoneCallback(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 DrawDoneCB;
    M2C_UNK level;
    s32 old;

    old = DrawDoneCB;
    level = OSDisableInterrupts();
    DrawDoneCB = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void GXFinishInterruptHandler(s32 arg0, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    M2C_UNK OSWakeupThread(void *);
    extern volatile u16 *__peReg;
    extern s32 DrawDoneCB;
    extern u8 DrawDone;
    extern GXFinishQueue FinishQueue;
    u8 ctx[0x2C8];

    __peReg[5] |= 8;
    DrawDone = 1;
    if (DrawDoneCB != 0) {
        OSClearContext(ctx);
        OSSetCurrentContext(ctx);
        ((void (*)(void)) DrawDoneCB)();
        OSClearContext(ctx);
        OSSetCurrentContext(arg1);
    }
    OSWakeupThread(&FinishQueue);
}

void __GXPEInit(void) {
    M2C_UNK OSInitThreadQueue(void *);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    extern volatile u16 *__peReg;
    extern GXFinishQueue FinishQueue;

    __OSSetInterruptHandler(0x12, GXTokenInterruptHandler);
    __OSSetInterruptHandler(0x13, GXFinishInterruptHandler);
    OSInitThreadQueue(&FinishQueue);
    __OSUnmaskInterrupts(0x2000);
    __OSUnmaskInterrupts(0x1000);
    __peReg[5] |= 0xF;
}

void __GXSetDirtyState(void);

