/* Functions from 0x80316660 to 0x80316E84, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S803169A0_gx: first parameter of pointer type inferred from use (tinf): GXSetBlendMode:gx, pointer type inferred from use (tinf): GXSetColorUpdate:gx, pointer type inferred from use (tinf): GXSetAlphaUpdate:gx, pointer type inferred from use (tinf): GXSetDither:gx */
#define S803169A0_gx_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u8 p4[0x21C]; \
    u32 f220;
typedef struct S803169A0_gx { S803169A0_gx_MEMBERS } S803169A0_gx;
/* S80316A50_gx: pointer type inferred from use (tinf): GXSetZMode:gx */
#define S80316A50_gx_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u8 p4[0x224]; \
    u32 f228;
typedef struct S80316A50_gx { S80316A50_gx_MEMBERS } S80316A50_gx;
/* S80316A90_gx: pointer type inferred from use (tinf): GXSetZCompLoc:gx */
#define S80316A90_gx_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u8 p4[0x228]; \
    u32 f22C;
typedef struct S80316A90_gx { S80316A90_gx_MEMBERS } S80316A90_gx;
/* S80316AC0_gx: pointer type inferred from use (tinf): GXSetPixelFmt:gx */
#define S80316AC0_gx_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u8 p4[0x220]; \
    u32 f224; \
    u8 p228[0x4]; \
    u32 f22C; \
    u8 p230[0x24]; \
    u32 f254; \
    u8 p258[0x3A4]; \
    u32 f5FC;
typedef struct S80316AC0_gx { S80316AC0_gx_MEMBERS } S80316AC0_gx;
/* S80316BC0_gx: pointer type inferred from use (tinf): GXSetDstAlpha:gx */
#define S80316BC0_gx_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u8 p4[0x220]; \
    u32 f224;
typedef struct S80316BC0_gx { S80316BC0_gx_MEMBERS } S80316BC0_gx;
/* S80316CA0_fifo: pointer type inferred from use (tinf): GXBeginDisplayList:fifo */
#define S80316CA0_fifo_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x8]; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
typedef struct S80316CA0_fifo { S80316CA0_fifo_MEMBERS } S80316CA0_fifo;
/* S80316CA0_gx: pointer type inferred from use (tinf): GXBeginDisplayList:gx */
#define S80316CA0_gx_MEMBERS \
    u8 p0[0x5F8]; \
    u8 f5F8; \
    u8 f5F9; \
    u8 p5FA[0x2]; \
    s32 f5FC;
typedef struct S80316CA0_gx { S80316CA0_gx_MEMBERS } S80316CA0_gx;
/* S80316D60_gx: pointer type inferred from use (tinf): GXEndDisplayList:gx */
#define S80316D60_gx_MEMBERS \
    u8 p0[0x5F8]; \
    u8 f5F8; \
    u8 f5F9;
typedef struct S80316D60_gx { S80316D60_gx_MEMBERS } S80316D60_gx;
/* S80316D60_gx2: pointer type inferred from use (tinf): GXEndDisplayList:gx2 */
#define S80316D60_gx2_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80316D60_gx2 { S80316D60_gx2_MEMBERS } S80316D60_gx2;
/* S80316E10_gx: pointer type inferred from use (tinf): GXCallDisplayList:gx */
#define S80316E10_gx_MEMBERS \
    s32 f0; \
    u8 p4[0x5F8]; \
    s32 f5FC;
typedef struct S80316E10_gx { S80316E10_gx_MEMBERS } S80316E10_gx;
typedef void *GXDataPointer;

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

extern GXDataPointer const __GXData;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

static u8 DisplayListFifo[0x80];
static u8 lbl_804E6B28[0x600];
static u8 lbl_804E7128[0x80];

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

void GXSetCPUFifo(void *arg0);

s32 GXGetCPUFifo(void *arg0);

s32 GXGetFifoCount(void *arg0);

u8 GXGetFifoWrap(void *arg0);

void GXFlush(void);
void GXResetWriteGatherPipe(void);

void __GXSetDirtyState(void);

void __GXSendFlushPrim(void);

void __GXFlushTextureState(void);

typedef struct T_fn_80316660___GXData {
    u8 pad0[0x2];
    u16 f2;
} T_fn_80316660___GXData;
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
  ((T_fn_80316660___GXData *)__GXData)->f2 = 0;
}

typedef struct T_fn_80316890___GXData {
    u8 pad0[0x2];
    u16 f2;
} T_fn_80316890___GXData;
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
((T_fn_80316890___GXData *)__GXData)->f2=0;
}

void GXSetBlendMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern GXDataPointer const __GXData;
    S803169A0_gx *gx = __GXData;
    u32 reg = gx->f220;

    reg = __rlwimi(reg, arg0 == 3, 11, 20, 20);
    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg0 == 2, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 12, 16, 19);
    reg = __rlwimi(reg, arg1, 8, 21, 23);
    reg = __rlwimi(reg, arg2, 5, 24, 26);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->f220 = reg;
    gx->f2 = 0;
}

void GXSetColorUpdate(u32 arg0) {
    extern GXDataPointer const __GXData;
    S803169A0_gx *gx = __GXData;
    u32 reg = gx->f220;

    reg = __rlwimi(reg, arg0, 3, 28, 28);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->f220 = reg;
    gx->f2 = 0;
}

void GXSetAlphaUpdate(s32 arg0) {
    extern GXDataPointer const __GXData;
    S803169A0_gx *gx = __GXData;
    u32 reg = gx->f220;

    reg = __rlwimi(reg, arg0, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->f220 = reg;
    gx->f2 = 0;
}

void GXSetZMode(s32 arg0, s32 arg1, s32 arg2) {
    extern GXDataPointer const __GXData;
    S80316A50_gx *gx = __GXData;
    u32 reg = gx->f228;

    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg1, 1, 28, 30);
    reg = __rlwimi(reg, arg2, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->f228 = reg;
    gx->f2 = 0;
}

void GXSetZCompLoc(u32 arg0) {
    extern GXDataPointer const __GXData;
    S80316A90_gx *gx = __GXData;

    gx->f22C = __rlwimi(gx->f22C, arg0, 6, 25, 25);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->f22C;
    gx->f2 = 0;
}

static u32 lbl_804227A8[8] = {0, 1, 2, 3, 4, 4, 4, 5};

void GXSetPixelFmt(s32 arg0, s32 arg1) {
extern GXDataPointer const __GXData;
u32 old, reg, format;
u32 *gx=(u32*)__GXData;
old=gx[139];
format=lbl_804227A8[arg0];
reg=__rlwimi(old,format,0,29,31);
reg=__rlwimi(reg,arg1,3,26,28);
gx[139]=reg;
if(old!=reg){
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=((S80316AC0_gx *)gx)->f22C;
((S80316AC0_gx *)gx)->f254=__rlwimi(((S80316AC0_gx *)gx)->f254,arg0==2,9,22,22);
((S80316AC0_gx *)gx)->f5FC|=4;
}
if(lbl_804227A8[arg0]==4){
((S80316AC0_gx *)gx)->f224=__rlwimi(__rlwimi(((S80316AC0_gx *)gx)->f224,arg0-4,9,21,22),0x42,24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=((S80316AC0_gx *)gx)->f224;
}
((S80316AC0_gx *)gx)->f2=0;
}

M2C_UNK GXSetDither(M2C_UNK arg0) {
    extern GXDataPointer const __GXData;
    S803169A0_gx *gx = __GXData;
    u32 reg = __rlwimi(gx->f220, arg0, 2, 29, 29);

    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->f220 = reg;
    gx->f2 = 0;
}

typedef struct T_fn_80316BA0___GXData {
    u8 pad0[0x220];
    u32 f220;
} T_fn_80316BA0___GXData;
void GXGetDither(s8 *arg0){
 extern GXDataPointer const __GXData;
 *arg0=(((T_fn_80316BA0___GXData *)__GXData)->f220>>2)&1;
}

M2C_UNK GXSetDstAlpha(M2C_UNK arg0, M2C_UNK arg1) {
    extern GXDataPointer const __GXData;
    S80316BC0_gx *gx = __GXData;
    u32 reg = gx->f224;

    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg0, 8, 23, 23);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx->f224 = reg;
    gx->f2 = 0;
}

typedef struct T_fn_80316BF0___GXData {
    u8 pad0[0x2];
    u16 f2;
} T_fn_80316BF0___GXData;
void GXSetFieldMask(s32 arg0, s32 arg1) {

    u32 reg = 0;

    reg = __rlwimi(reg, arg1, 0, 31, 31);
    reg = __rlwimi(reg, arg0, 1, 30, 30);
    reg = __rlwimi(reg, 0x44, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    ((T_fn_80316BF0___GXData *)__GXData)->f2 = 0;
}

typedef struct T_fn_80316C30___GXData {
    u8 pad0[0x7C];
    u32 f7C;
} T_fn_80316C30___GXData;
void GXSetFieldMode(u32 arg0, u32 arg1) {

    void __GXFlushTextureState(void);

    ((T_fn_80316C30___GXData *)__GXData)->f7C = __rlwimi(((T_fn_80316C30___GXData *)__GXData)->f7C, arg1, 22, 9, 9);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = ((T_fn_80316C30___GXData *)__GXData)->f7C;
    __GXFlushTextureState();
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = arg0 | 0x68000000;
    __GXFlushTextureState();
}

void GXBeginDisplayList(s32 arg0, s32 arg1) {
    void GXFlush(void);
    M2C_UNK GXGetCPUFifo(void *);
    void GXResetWriteGatherPipe(void);
    void __GXSetDirtyState(void);
    void GXSetCPUFifo(void *);
    void *memcpy(void *, const void *, u32);
    extern GXDataPointer const __GXData;
    S80316CA0_gx *gx;
    S80316CA0_fifo *fifo;

    gx = (S80316CA0_gx *)__GXData;
    fifo = (S80316CA0_fifo *)DisplayListFifo;
    if (gx->f5FC != 0) {
        __GXSetDirtyState();
    }
    if (gx->f5F9 != 0) {
        memcpy(lbl_804E6B28, gx, 0x600);
    }
    fifo->f0 = arg0;
    fifo->f4 = arg0 + arg1 - 4;
    fifo->f8 = arg1;
    fifo->f1C = 0;
    fifo->f14 = arg0;
    fifo->f18 = arg0;
    gx->f5F8 = 1;
    GXFlush();
    GXGetCPUFifo(lbl_804E7128);
    GXSetCPUFifo(DisplayListFifo);
    GXResetWriteGatherPipe();
}
s32 GXEndDisplayList(void) {
    void GXFlush(void);
    M2C_UNK GXGetCPUFifo(void *);
    u8 GXGetFifoWrap(void *);
    s32 GXGetFifoCount(void *);
    void GXSetCPUFifo(void *);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *memcpy(void *, const void *, u32);
    extern GXDataPointer const __GXData;
    S80316D60_gx *gx;
    void *gx2;
    u8 empty;
    M2C_UNK level;
    s32 fifo;

    GXFlush();
    GXGetCPUFifo(DisplayListFifo);
    empty = GXGetFifoWrap(DisplayListFifo);
    GXSetCPUFifo(lbl_804E7128);
    gx = __GXData;
    if (gx->f5F9 != 0) {
        level = OSDisableInterrupts();
        gx2 = __GXData;
        fifo = ((S80316D60_gx2 *)gx2)->f8;
        memcpy(gx2, lbl_804E6B28, 0x600);
        ((S80316D60_gx2 *)gx2)->f8 = fifo;
        OSRestoreInterrupts(level);
    }
    gx->f5F8 = 0;
    if (empty == 0) {
        return GXGetFifoCount(DisplayListFifo);
    }
    return 0;
}
void GXCallDisplayList(s32 arg0, s32 arg1) {

    void __GXSetDirtyState(void);
    void __GXSendFlushPrim(void);
    S80316E10_gx *gx = __GXData;
    struct { s32 address, size; } displayList;
    displayList.address = arg0;
    displayList.size = arg1;

    if (gx->f5FC != 0) {
        __GXSetDirtyState();
    }
    if (gx->f0 == 0) {
        __GXSendFlushPrim();
    }
    *(volatile u8 *)0xCC008000 = 0x40;
    *(volatile s32 *)0xCC008000 = arg0;
    *(volatile s32 *)0xCC008000 = arg1;
}

