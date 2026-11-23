/* Functions from 0x80312ED0 to 0x80313764, split off text_80312ED0.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80313160_gx: pointer type inferred from use (tinf): GXAbortFrame:gx */
#define S80313160_gx_MEMBERS \
    u8 p0[0x5FA]; \
    u8 f5FA; \
    u8 p5FB[0x1]; \
    u32 f5FC;
typedef struct S80313160_gx { S80313160_gx_MEMBERS } S80313160_gx;
/* S803133F0_gx: pointer type inferred from use (tinf): GXPixModeSync:gx */
#define S803133F0_gx_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u8 p4[0x228]; \
    u32 f22C;
typedef struct S803133F0_gx { S803133F0_gx_MEMBERS } S803133F0_gx;
/* S_GXSetMisc_gx: pointer type inferred from use (tinf): GXSetMisc:gx */
#define S_GXSetMisc_gx_MEMBERS \
    u16 f0; \
    u16 f2; \
    u16 f4; \
    u8 p6[0x5F6]; \
    u32 f5FC;
typedef struct S_GXSetMisc_gx { S_GXSetMisc_gx_MEMBERS } S_GXSetMisc_gx;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80312F50_gx T_fn_80312F50_gx;
#define T_fn_80312F50_gx_MEMBERS \
    u8 p0[0x5FC]; \
    s32 f5FC;
struct T_fn_80312F50_gx { T_fn_80312F50_gx_MEMBERS };
typedef void *GXDataPointer;
typedef struct GXFinishQueue { void *head; void *tail; } GXFinishQueue;
s32 TokenCB;
s32 DrawDoneCB;
u8 DrawDone;
GXFinishQueue FinishQueue;
extern GXDataPointer const __GXData;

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

typedef struct V_GXSetMisc_GXData {
    u8 p0[0x5F9];
    u8 f5F9;
    u8 f5FA;
} V_GXSetMisc_GXData;
void GXSetMisc(s32 arg0, u32 arg1) {
    extern GXDataPointer const __GXData;
    S_GXSetMisc_gx *gx;

    switch (arg0) {
    case 1:
        gx = __GXData;
        gx->f4 = arg1;
        gx->f0 = (u16) arg1 == 0;
        gx->f2 = 1;
        if ((u16) arg1 != 0) {
            gx->f5FC |= 8;
        }
        break;
    case 2:
        ((V_GXSetMisc_GXData *)__GXData)->f5F9 = arg1 != 0;
        break;
    case 3:
        ((V_GXSetMisc_GXData *)__GXData)->f5FA = arg1 != 0;
        break;
    }
}

void GXFlush(void) {
    extern GXDataPointer const __GXData;
    void __GXSetDirtyState(void);
    void PPCSync(void);
    T_fn_80312F50_gx *gx = __GXData;

    if (gx->f5FC != 0) {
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

typedef struct V_fn_80312FF0_GXData {
    u8 p0[0x5FA];
    u8 f5FA;
} V_fn_80312FF0_GXData;
void __GXAbort(void){
extern GXDataPointer const __GXData;
extern volatile u16 *__memReg;
u64 OSGetTime(void);
u8 __GXIsGPFifoReady(void);
u32 last,now;
u32 check;
s64 start;
if(((V_fn_80312FF0_GXData *)__GXData)->f5FA && __GXIsGPFifoReady()){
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
extern GXDataPointer const __GXData;
extern volatile u16 *__memReg;
u64 OSGetTime(void);
u8 __GXIsGPFifoReady(void);
u32 last,now;
u32 check;
s64 start;
S80313160_gx *gx =__GXData;
void __GXCleanGPFifo(void);
void __GXInitRevisionBits(void);
void PPCSync(void);
void __GXSetDirtyState(void);
if(gx->f5FA && __GXIsGPFifoReady()){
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
gx->f5FC=0;
if(gx->f5FC) __GXSetDirtyState();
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

typedef struct V_GXFlushX_GXData {
    u8 p0[0x5FC];
    s32 f5FC;
} V_GXFlushX_GXData;
static inline void GXFlushX(void) {
    void __GXSetDirtyState(void);
    void PPCSync(void);
    if (((V_GXFlushX_GXData *)__GXData)->f5FC) {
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
typedef struct V_GXSetDrawDoneX_GXData {
    u8 p0[0x2];
    u16 f2;
} V_GXSetDrawDoneX_GXData;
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
    ((V_GXSetDrawDoneX_GXData *)__GXData)->f2 = 0;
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
    extern GXDataPointer const __GXData;
    S803133F0_gx *gx;

    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = gx->f22C;
    gx->f2 = 0;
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

