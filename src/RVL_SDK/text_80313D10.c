/* Functions from 0x80313D10 to 0x80313EDC, split off text_80312ED0.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
typedef void *GXDataPointer;

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

extern GXDataPointer __GXData;

typedef struct RenderMode80313 { u32 tvMode; u16 fbWidth, efbHeight, xfbHeight, viXOrigin, viYOrigin, viWidth, viHeight; u32 xfbMode; u8 fieldRendering, aa, samplePattern[12][2], vfilter[7]; } RenderMode80313;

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

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

void fn_80313D10(u32 arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0, 19, 12, 12);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = 0xFE080000;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x254);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80313D50(void) {
    extern GXDataPointer __GXData;
    void *gx;

    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x254);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80313D80(const RenderMode80313 *src, RenderMode80313 *dst, u16 x, u16 y) {
u16 dx = x * 2;
u16 dy = y * 2;
u32 scaled;
u32 mode;
if(src != dst) *dst = *src;
mode = src->tvMode & 3;
dst->fbWidth = src->fbWidth - dx;
scaled = (u32)(dy * src->efbHeight) / src->xfbHeight;
dst->efbHeight = src->efbHeight - scaled;
if(src->xfbMode == 0 && mode == 0) dst->xfbHeight = src->xfbHeight - dy / 2;
else dst->xfbHeight = src->xfbHeight - dy;
dst->viWidth = src->viWidth - dx;
if(mode == 1) dst->viHeight = src->viHeight - dy * 2;
else dst->viHeight = src->viHeight - dy;
dst->viXOrigin = src->viXOrigin + x;
dst->viYOrigin = src->viYOrigin + y;
}

