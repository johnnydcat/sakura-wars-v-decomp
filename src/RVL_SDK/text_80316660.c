/* Functions from 0x80316660 to 0x80316E84, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
typedef void *GXDataPointer;

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

extern GXDataPointer const __GXData;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset

static u8 lbl_804E6AA8[0x80];
static u8 lbl_804E6B28[0x600];
static u8 lbl_804E7128[0x80];

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

void GXSetCPUFifo(void *arg0);

s32 fn_80312060(void *arg0);

s32 fn_803120F0(void *arg0);

u8 fn_80312100(void *arg0);

void fn_80312F50(void);
void fn_80312FB0(void);

void __GXSetDirtyState(void);

void __GXSendFlushPrim(void);

void __GXFlushTextureState(void);

void fn_80316660(u32 arg0, u32 *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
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
  M2C_FIELD(__GXData, u16 *, 2) = 0;
}

void fn_80316890(s32 arg0,s32 arg1,const u16 * __restrict arg2){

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
M2C_FIELD(__GXData,u16*,2)=0;
}

void fn_803169A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern GXDataPointer const __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x220);

    reg = __rlwimi(reg, arg0 == 3, 11, 20, 20);
    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg0 == 2, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 12, 16, 19);
    reg = __rlwimi(reg, arg1, 8, 21, 23);
    reg = __rlwimi(reg, arg2, 5, 24, 26);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_803169F0(u32 arg0) {
    extern GXDataPointer const __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x220);

    reg = __rlwimi(reg, arg0, 3, 28, 28);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316A20(s32 arg0) {
    extern GXDataPointer const __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x220);

    reg = __rlwimi(reg, arg0, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316A50(s32 arg0, s32 arg1, s32 arg2) {
    extern GXDataPointer const __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x228);

    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg1, 1, 28, 30);
    reg = __rlwimi(reg, arg2, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x228) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316A90(u32 arg0) {
    extern GXDataPointer const __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x22C) = __rlwimi(M2C_FIELD(gx, u32 *, 0x22C), arg0, 6, 25, 25);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x22C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

static u32 lbl_804227A8[8] = {0, 1, 2, 3, 4, 4, 4, 5};

void fn_80316AC0(s32 arg0, s32 arg1) {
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
*(volatile u32*)0xCC008000=M2C_FIELD(gx,u32*,0x22C);
M2C_FIELD(gx,u32*,0x254)=__rlwimi(M2C_FIELD(gx,u32*,0x254),arg0==2,9,22,22);
M2C_FIELD(gx,u32*,0x5FC)|=4;
}
if(lbl_804227A8[arg0]==4){
M2C_FIELD(gx,u32*,0x224)=__rlwimi(__rlwimi(M2C_FIELD(gx,u32*,0x224),arg0-4,9,21,22),0x42,24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=M2C_FIELD(gx,u32*,0x224);
}
M2C_FIELD(gx,u16*,2)=0;
}

M2C_UNK fn_80316B70(M2C_UNK arg0) {
    extern GXDataPointer const __GXData;
    void *gx = __GXData;
    u32 reg = __rlwimi(M2C_FIELD(gx, u32 *, 0x220), arg0, 2, 29, 29);

    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316BA0(s8 *arg0){
 extern GXDataPointer const __GXData;
 *arg0=(M2C_FIELD(__GXData,u32 *,0x220)>>2)&1;
}

M2C_UNK fn_80316BC0(M2C_UNK arg0, M2C_UNK arg1) {
    extern GXDataPointer const __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x224);

    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg0, 8, 23, 23);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x224) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316BF0(s32 arg0, s32 arg1) {
    
    u32 reg = 0;

    reg = __rlwimi(reg, arg1, 0, 31, 31);
    reg = __rlwimi(reg, arg0, 1, 30, 30);
    reg = __rlwimi(reg, 0x44, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(__GXData, u16 *, 2) = 0;
}

void fn_80316C30(u32 arg0, u32 arg1) {
    
    void __GXFlushTextureState(void);

    M2C_FIELD(__GXData, u32 *, 0x7C) = __rlwimi(M2C_FIELD(__GXData, u32 *, 0x7C), arg1, 22, 9, 9);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = M2C_FIELD(__GXData, u32 *, 0x7C);
    __GXFlushTextureState();
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = arg0 | 0x68000000;
    __GXFlushTextureState();
}

void fn_80316CA0(s32 arg0, s32 arg1) {
    void fn_80312F50(void);
    M2C_UNK fn_80312060(void *);
    void fn_80312FB0(void);
    void __GXSetDirtyState(void);
    void GXSetCPUFifo(void *);
    void *memcpy(void *, const void *, u32);
    extern GXDataPointer const __GXData;
    void *gx;
    void *fifo;

    gx = __GXData;
    fifo = lbl_804E6AA8;
    if (M2C_FIELD(gx, s32 *, 0x5FC) != 0) {
        __GXSetDirtyState();
    }
    if (M2C_FIELD(gx, u8 *, 0x5F9) != 0) {
        memcpy(lbl_804E6B28, gx, 0x600);
    }
    M2C_FIELD(fifo, s32 *, 0) = arg0;
    M2C_FIELD(fifo, s32 *, 4) = arg0 + arg1 - 4;
    M2C_FIELD(fifo, s32 *, 8) = arg1;
    M2C_FIELD(fifo, s32 *, 0x1C) = 0;
    M2C_FIELD(fifo, s32 *, 0x14) = arg0;
    M2C_FIELD(fifo, s32 *, 0x18) = arg0;
    M2C_FIELD(gx, u8 *, 0x5F8) = 1;
    fn_80312F50();
    fn_80312060(lbl_804E7128);
    GXSetCPUFifo(lbl_804E6AA8);
    fn_80312FB0();
}
s32 fn_80316D60(void) {
    void fn_80312F50(void);
    M2C_UNK fn_80312060(void *);
    u8 fn_80312100(void *);
    s32 fn_803120F0(void *);
    void GXSetCPUFifo(void *);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *memcpy(void *, const void *, u32);
    extern GXDataPointer const __GXData;
    void *gx;
    void *gx2;
    u8 empty;
    M2C_UNK level;
    s32 fifo;

    fn_80312F50();
    fn_80312060(lbl_804E6AA8);
    empty = fn_80312100(lbl_804E6AA8);
    GXSetCPUFifo(lbl_804E7128);
    gx = __GXData;
    if (M2C_FIELD(gx, u8 *, 0x5F9) != 0) {
        level = OSDisableInterrupts();
        gx2 = __GXData;
        fifo = M2C_FIELD(gx2, s32 *, 8);
        memcpy(gx2, lbl_804E6B28, 0x600);
        M2C_FIELD(gx2, s32 *, 8) = fifo;
        OSRestoreInterrupts(level);
    }
    M2C_FIELD(gx, u8 *, 0x5F8) = 0;
    if (empty == 0) {
        return fn_803120F0(lbl_804E6AA8);
    }
    return 0;
}
void fn_80316E10(s32 arg0, s32 arg1) {
    
    void __GXSetDirtyState(void);
    void __GXSendFlushPrim(void);
    void *gx = __GXData;
    struct { s32 address, size; } displayList;
    displayList.address = arg0;
    displayList.size = arg1;

    if (M2C_FIELD(gx, s32 *, 0x5FC) != 0) {
        __GXSetDirtyState();
    }
    if (M2C_FIELD(gx, s32 *, 0) == 0) {
        __GXSendFlushPrim();
    }
    *(volatile u8 *)0xCC008000 = 0x40;
    *(volatile s32 *)0xCC008000 = arg0;
    *(volatile s32 *)0xCC008000 = arg1;
}

