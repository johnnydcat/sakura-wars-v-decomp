/* Functions from 0x80316660 to 0x80316E84, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#include "revolution/gx.h"

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

extern GXData *const __GXData;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

static GXFifoObj DisplayListFifo;
static GXData lbl_804E6B28;
static GXFifoObj lbl_804E7128;

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

void GXSetCPUFifo(GXFifoObj *fifo);

GXBool GXGetCPUFifo(GXFifoObj *fifo);

s32 GXGetFifoCount(GXFifoObj *fifo);

GXBool GXGetFifoWrap(GXFifoObj *fifo);

void GXFlush(void);
void GXResetWriteGatherPipe(void);

void __GXSetDirtyState(void);

void __GXSendFlushPrim(void);

void __GXFlushTextureState(void);

void GXSetFog(u32 arg0, u32 *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
  u32 __cvt_fp2unsigned(f32);

  u32 a;
  u32 b;
  u32 c;
  u32 bitsA;
  u32 bitsC;
  f32 spC;
  f32 sp8;
  f32 temp_f3;
  f32 var_f31;
  f32 var_f3;
  f32 var_f4;
  u32 type;
  s32 temp_r30;
  s32 temp_r3;
  s32 var_r28;
  type = arg0 & 7;
  temp_r30 = (arg0 >> 3U) & 1;
  if (temp_r30 != 0)
  {
    if ((farg3 == farg2) || (farg1 == farg0))
    {
      spC = 0.0f;
      sp8 = 0.0f;
    }
    else
    {
      temp_f3 = 1.0f / (farg1 - farg0);
      spC = temp_f3 * (farg3 - farg2);
      sp8 = temp_f3 * (farg0 - farg2);
    }
  }
  else
  {
    if ((farg3 == farg2) || (farg1 == farg0))
    {
      var_f3 = 0.0f;
      var_f4 = 0.5f;
      b = __rlwimi(b, 0xF0, 24, 0, 7);
      var_f31 = var_f3;
    }
    else
    {
      var_f4 = farg3 / (farg3 - farg2);
      var_f3 = (farg3 * farg2) / ((farg3 - farg2) * (farg1 - farg0));
      var_f31 = farg0 / (farg1 - farg0);
    }
    var_r28 = 0;
    while (var_f4 > 1.0)
    {
      var_f4 *= 0.5f;
      var_r28++;
    }

    while ((var_f4 > 0.0f) && (var_f4 < 0.5))
    {
      var_f4 *= 2.0f;
      var_r28--;
    }

    spC = var_f3 / ((f32) (1 << (var_r28 + 1)));
    temp_r3 = __cvt_fp2unsigned(8388638.0f * var_f4);
    a = __rlwimi(0, temp_r3, 0, 8, 31);
    b = __rlwimi(0, var_r28 + 1, 0, 27, 31);
    a = __rlwimi(a, 0xEF, 24, 0, 7);
    b = __rlwimi(b, 0xF0, 24, 0, 7);
    *((volatile u8 *) 0xCC008000) = 0x61;
    *((volatile u32 *) 0xCC008000) = a;
    sp8 = var_f31;
    *((volatile u8 *) 0xCC008000) = 0x61;
    *((volatile u32 *) 0xCC008000) = b;
  }
  bitsA = *((u32 *) (&spC));
  bitsC = *((u32 *) (&sp8));
  a = __rlwimi(0, bitsA, 20, 21, 31);
  a = __rlwimi(a, bitsA, 20, 13, 20);
  a = __rlwimi(a, bitsA, 20, 12, 12);
  a = __rlwimi(a, 0xEE, 24, 0, 7);
  b = __rlwimi(0, bitsC, 20, 21, 31);
  b = __rlwimi(b, bitsC, 20, 13, 20);
  b = __rlwimi(b, bitsC, 20, 12, 12);
  b = __rlwimi(b, temp_r30, 20, 11, 11);
  b = __rlwimi(b, type, 21, 8, 10);
  b = __rlwimi(b, 0xF1, 24, 0, 7);
  c = __rlwimi(0, *arg1, 24, 8, 31);
  *((volatile u8 *) 0xCC008000) = 0x61;
  *((volatile u32 *) 0xCC008000) = a;
  *((volatile u8 *) 0xCC008000) = 0x61;
  *((volatile u32 *) 0xCC008000) = b;
  c = __rlwimi(c, 0xF2, 24, 0, 7);
  *((volatile u8 *) 0xCC008000) = 0x61;
  *((volatile u32 *) 0xCC008000) = c;
  __GXData->bpSentNot = 0;
}

void GXSetFogRangeAdj(s32 arg0,s32 arg1,const u16 * __restrict arg2){

u32 reg;
if(arg0){
u32 i;
for(i=0;i<5;i++){
reg=0;
reg=__rlwimi(reg,arg2[i*2],0,20,31);
reg=__rlwimi(reg,arg2[i*2+1],12,8,19);
reg=__rlwimi(reg,0xe9+i,24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=reg;
}
}
reg=0;
reg=__rlwimi(reg,arg1+0x156,0,22,31);
reg=__rlwimi(reg,arg0,10,21,21);
reg=__rlwimi(reg,0xE8,24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=reg;
__GXData->bpSentNot=0;
}

void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    GXData *gx = __GXData;
    u32 reg = gx->cmode0;

    reg = __rlwimi(reg, arg0 == 3, 11, 20, 20);
    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg0 == 2, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 12, 16, 19);
    reg = __rlwimi(reg, arg1, 8, 21, 23);
    reg = __rlwimi(reg, arg2, 5, 24, 26);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->cmode0 = reg;
    gx->bpSentNot = 0;
}

void GXSetColorUpdate(u32 arg0) {
    GXData *gx = __GXData;
    u32 reg = gx->cmode0;

    reg = __rlwimi(reg, arg0, 3, 28, 28);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->cmode0 = reg;
    gx->bpSentNot = 0;
}

void GXSetAlphaUpdate(s32 arg0) {
    GXData *gx = __GXData;
    u32 reg = gx->cmode0;

    reg = __rlwimi(reg, arg0, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->cmode0 = reg;
    gx->bpSentNot = 0;
}

void GXSetZMode(s32 arg0, s32 arg1, s32 arg2) {
    GXData *gx = __GXData;
    u32 reg = gx->zmode;

    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg1, 1, 28, 30);
    reg = __rlwimi(reg, arg2, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->zmode = reg;
    gx->bpSentNot = 0;
}

void GXSetZCompLoc(u32 arg0) {
    GXData *gx = __GXData;

    gx->peCtrl = __rlwimi(gx->peCtrl, arg0, 6, 25, 25);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->peCtrl;
    gx->bpSentNot = 0;
}

static u32 lbl_804227A8[8] = {0, 1, 2, 3, 4, 4, 4, 5};

void GXSetPixelFmt(s32 arg0, s32 arg1) {
u32 old, reg, format;
u32 *gx=(u32 *)__GXData; /* the original indexes the state block as words here (a GXData * allocates differently) */
old=gx[139]; /* peCtrl */
format=lbl_804227A8[arg0];
reg=__rlwimi(old,format,0,29,31);
reg=__rlwimi(reg,arg1,3,26,28);
gx[139]=reg;
if(old!=reg){
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=((GXData *)gx)->peCtrl;
((GXData *)gx)->genMode=__rlwimi(((GXData *)gx)->genMode,arg0==2,9,22,22);
((GXData *)gx)->dirtyState|=4;
}
if(lbl_804227A8[arg0]==4){
((GXData *)gx)->cmode1=__rlwimi(__rlwimi(((GXData *)gx)->cmode1,arg0-4,9,21,22),0x42,24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=((GXData *)gx)->cmode1;
}
((GXData *)gx)->bpSentNot=0;
}

M2C_UNK GXSetDither(M2C_UNK arg0) {
    GXData *gx = __GXData;
    u32 reg = __rlwimi(gx->cmode0, arg0, 2, 29, 29);

    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->cmode0 = reg;
    gx->bpSentNot = 0;
}

void GXGetDither(s8 *arg0){
 *arg0=(__GXData->cmode0>>2)&1;
}

M2C_UNK GXSetDstAlpha(M2C_UNK arg0, M2C_UNK arg1) {
    GXData *gx = __GXData;
    u32 reg = gx->cmode1;

    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg0, 8, 23, 23);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->cmode1 = reg;
    gx->bpSentNot = 0;
}

void GXSetFieldMask(s32 arg0, s32 arg1) {

    u32 reg = 0;

    reg = __rlwimi(reg, arg1, 0, 31, 31);
    reg = __rlwimi(reg, arg0, 1, 30, 30);
    reg = __rlwimi(reg, 0x44, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    __GXData->bpSentNot = 0;
}

void GXSetFieldMode(u32 arg0, u32 arg1) {

    void __GXFlushTextureState(void);

    __GXData->lpSize = __rlwimi(__GXData->lpSize, arg1, 22, 9, 9);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->lpSize;
    __GXFlushTextureState();
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = arg0 | 0x68000000;
    __GXFlushTextureState();
}

void GXBeginDisplayList(s32 arg0, s32 arg1) {
    void GXFlush(void);
    void GXResetWriteGatherPipe(void);
    void __GXSetDirtyState(void);
    void *memcpy(void *, const void *, u32);
    GXData *gx;
    __GXFifoObj *fifo;

    gx = __GXData;
    fifo = (__GXFifoObj *)&DisplayListFifo;
    if (gx->dirtyState != 0) {
        __GXSetDirtyState();
    }
    if (gx->dlSaveContext != 0) {
        memcpy(&lbl_804E6B28, gx, sizeof(GXData));
    }
    fifo->base = (u8 *)arg0;
    fifo->top = (u8 *)(arg0 + arg1 - 4);
    fifo->size = arg1;
    fifo->count = 0;
    fifo->rdPtr = (void *)arg0;
    fifo->wrPtr = (void *)arg0;
    gx->inDispList = 1;
    GXFlush();
    GXGetCPUFifo(&lbl_804E7128);
    GXSetCPUFifo(&DisplayListFifo);
    GXResetWriteGatherPipe();
}
s32 GXEndDisplayList(void) {
    void GXFlush(void);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *memcpy(void *, const void *, u32);
    GXData *gx;
    GXData *gx2;
    u8 empty;
    M2C_UNK level;
    s32 fifo;

    GXFlush();
    GXGetCPUFifo(&DisplayListFifo);
    empty = GXGetFifoWrap(&DisplayListFifo);
    GXSetCPUFifo(&lbl_804E7128);
    gx = __GXData;
    if (gx->dlSaveContext != 0) {
        level = OSDisableInterrupts();
        gx2 = __GXData;
        fifo = gx2->cpEnable;
        memcpy(gx2, &lbl_804E6B28, sizeof(GXData));
        gx2->cpEnable = fifo;
        OSRestoreInterrupts(level);
    }
    gx->inDispList = 0;
    if (empty == 0) {
        return GXGetFifoCount(&DisplayListFifo);
    }
    return 0;
}
void GXCallDisplayList(s32 arg0, s32 arg1) {

    void __GXSetDirtyState(void);
    void __GXSendFlushPrim(void);
    GXData *gx = __GXData;
    struct { s32 address, size; } displayList;
    displayList.address = arg0;
    displayList.size = arg1;

    if (gx->dirtyState != 0) {
        __GXSetDirtyState();
    }
    if (*(u32 *)&gx->vNumNot == 0) {
        __GXSendFlushPrim();
    }
    *(volatile u8 *)0xCC008000 = 0x40;
    *(volatile s32 *)0xCC008000 = arg0;
    *(volatile s32 *)0xCC008000 = arg1;
}

