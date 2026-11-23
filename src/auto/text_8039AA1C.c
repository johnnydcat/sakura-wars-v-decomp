/* Functions from 0x8039AA1C to 0x8039ADDC, a part of text_8039AA1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E008 T_lbl_8056E008;
typedef struct T_lbl_8056EAF0 T_lbl_8056EAF0;
typedef struct T_fn_8039AA1C_rmode T_fn_8039AA1C_rmode;
/* lbl_8056E008: the two external frame buffers, the index of the one drawn into, and a drawing flag */
#define T_lbl_8056E008_MEMBERS \
    s32 f0[2]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x4];
struct T_lbl_8056E008 { T_lbl_8056E008_MEMBERS };
#define T_lbl_8056EAF0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x8]; \
    s32 f1C; \
    u8 p20[0x2B0];
struct T_lbl_8056EAF0 { T_lbl_8056EAF0_MEMBERS };
#define T_fn_8039AA1C_rmode_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u8 p6[0x2]; \
    u16 f8;
struct T_fn_8039AA1C_rmode { T_fn_8039AA1C_rmode_MEMBERS };

s32 fn_8039AA1C(const s32 *arg0) {
void *fn_8039C840(void);
f32 fn_8039C84C(void);
f32 fn_8039C854(void);
s32 GXGetTexBufferSize(u16,u16,s32,u8,s32);
extern T_lbl_8056EAF0 lbl_8056EAF0;
T_lbl_8056EAF0 *base; T_fn_8039AA1C_rmode *rmode; s32 size;
rmode=fn_8039C840();base=&lbl_8056EAF0;
base->f8=6;
base->fC=GXGetTexBufferSize(fn_8039C84C(),fn_8039C854(),base->f8,0,0);
size=base->fC;
size += ((rmode->f4+0xF)&0xFFF0)*rmode->f8*4;
size += arg0[1];
size += arg0[2];
size += arg0[3];
size += arg0[4];
size += arg0[5];
return size+0x7400;
}

void fn_8039AAF8(void) {
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    extern T_lbl_8056E008 lbl_8056E008;
    extern T_lbl_8056EAF0 lbl_8056EAF0;
    extern s32 lbl_80570BB0;
    extern s32 lbl_80570BB4;

    lbl_8056E008.f0[0] = lbl_8056EAF0.f0;
    lbl_8056E008.f0[1] = lbl_8056EAF0.f4;
    lbl_8056E008.f8 = 0;
    lbl_80570BB4 = 1;
    lbl_8056E008.f10 = 0;
    lbl_80570BB0 = (s32) fn_8037CF7C(0x4000, 0);
}

void fn_8039AB58(void) {
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    extern s32 lbl_80570BB0;
    fn_8037D0E8(lbl_80570BB0, 0);
}
void fn_8039AB64(void) {
    void fn_80382D68(s32, s32);
    void GXInvalidateVtxCache(void);
    void GXInvalidateTexAll(void);
    void GXSetTevKColor(s32, s32 *);
    extern T_lbl_8056E008 lbl_8056E008;
    extern s32 lbl_8056FBE8;
    extern s32 lbl_8056FBEC;
    extern s32 lbl_8056FBF0;
    T_lbl_8056E008 *p = &lbl_8056E008;
    s32 sp10;
    s32 spC;
    s32 sp8;

    if (p->f10 != 0) {
        fn_80382D68(4, 0x21);
        return;
    }
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
    sp10 = lbl_8056FBEC;
    GXSetTevKColor(0, &sp10);
    spC = lbl_8056FBF0;
    GXSetTevKColor(1, &spC);
    sp8 = lbl_8056FBE8;
    GXSetTevKColor(3, &sp8);
    p->f10 = 1;
}

void fn_8039ABF8(void) {
    extern T_lbl_8056E008 lbl_8056E008;
    void fn_80382D68(s32, s32);
    s32 fn_803A1930(void);
    extern void fn_803A1938(void);
    T_lbl_8056E008 *p = &lbl_8056E008;

    if (p->f10 == 0) {
        fn_80382D68(4, 0x22);
    } else if ((u32) fn_803A1930() != 0xFFFFFFFF && (u32) fn_803A1930() != 0xFFFFFFFF) {
        fn_803A1938();
    }
}

void fn_8039AC5C(u32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    s32 level;

    if (VIGetRetraceCount() < arg0) {
        level = OSDisableInterrupts();
        while (VIGetRetraceCount() < arg0) {
            VIWaitForRetrace();
        }
        OSRestoreInterrupts(level);
    }
}

#pragma dont_inline on

void fn_8039ACBC(s32 arg0) {
    M2C_UNK fn_8039B318();
    M2C_UNK GXCopyDisp(s32, s32);
    void GXSetZMode(s32, s32, s32);
    M2C_UNK fn_803865B8();
    M2C_UNK GXDrawDone();
    M2C_UNK VISetBlack(s32);
    M2C_UNK VISetNextFrameBuffer(s32);
    M2C_UNK VIFlush();
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    void fn_803A1824(void);
    s32 fn_803A0520(void);
    s32 fn_803A0560(void);
    extern T_lbl_8056E008 lbl_8056E008;
    extern T_lbl_8056EAF0 lbl_8056EAF0;
    extern s32 lbl_80570BB4;
    T_lbl_8056EAF0 *q;
    T_lbl_8056E008 *p = &lbl_8056E008;
    s32 zero;

    fn_8039B318();
    fn_8039ABF8();
    fn_803A1824();
    zero = 0;
    p->f10 = zero;
    fn_803A0560();
    GXCopyDisp(p->f0[p->f8], 0);
    GXSetZMode(1, 7, 1);
    fn_803865B8();
    GXDrawDone();
    if (lbl_80570BB4 != 0) {
        VISetBlack(0);
        lbl_80570BB4 = zero;
    }
    VISetNextFrameBuffer(p->f0[p->f8]);
    q = &lbl_8056EAF0;
    fn_8039AC5C(q->f10 + arg0);
    VIFlush();
    VIWaitForRetrace();
    fn_803A0520();
    q->f10 = VIGetRetraceCount();
}

void fn_8039AD90(void) {
    extern T_lbl_8056E008 lbl_8056E008;
    void fn_80382D68(s32, s32);
    T_lbl_8056E008 *p = &lbl_8056E008;

    if (p->f10 != 0) {
        fn_80382D68(4, 0x23);
    } else {
        p->f8 = 1 - p->f8;
    }
}

void *fn_8039ADC0(void) {
    extern T_lbl_8056E008 lbl_8056E008;

    return &lbl_8056E008;
}

s32 fn_8039ADCC(void) {
    extern T_lbl_8056EAF0 lbl_8056EAF0;
    return lbl_8056EAF0.f1C;
}

M2C_UNK fn_8039B318(void);

void * fn_8039C840(void);

f32 fn_8039C84C(void);

f32 fn_8039C854(void);

s32 fn_803A0520(void);

s32 fn_803A0560(void);

void fn_803A1824(void);

s32 fn_803A1930(void);

void fn_803A1938(void);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

T_lbl_8056E008 lbl_8056E008 = {0};

#pragma force_active on
s32 lbl_80570BB0 = 0;  /* 0x80570BB0 */
s32 lbl_80570BB4 = 0;  /* 0x80570BB4 */

s32 lbl_8056FBE8 = 1073741824;  /* 0x8056FBE8 */
s32 lbl_8056FBEC = -65536;  /* 0x8056FBEC */
s32 lbl_8056FBF0 = 65535;  /* 0x8056FBF0 size 0x8 */
