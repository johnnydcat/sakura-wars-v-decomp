/* Functions from 0x8039AA1C to 0x8039ADDC, a part of text_8039AA1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E008 T_lbl_8056E008;
typedef struct T_lbl_8056EAF0 T_lbl_8056EAF0;
typedef struct T_fn_8039AA1C_rmode T_fn_8039AA1C_rmode;
/* gIzFrame: the two external frame buffers, the index of the one drawn into, and a drawing flag */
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

s32 IzVideo_CalcMemSize(const s32 *arg0) {
void *IzVideo_GetRenderMode(void);
f32 IzVideo_GetFbWidth(void);
f32 IzVideo_GetFbHeight(void);
s32 GXGetTexBufferSize(u16,u16,s32,u8,s32);
extern T_lbl_8056EAF0 gIzVideo;
T_lbl_8056EAF0 *base; T_fn_8039AA1C_rmode *rmode; s32 size;
rmode=IzVideo_GetRenderMode();base=&gIzVideo;
base->f8=6;
base->fC=GXGetTexBufferSize(IzVideo_GetFbWidth(),IzVideo_GetFbHeight(),base->f8,0,0);
size=base->fC;
size += ((rmode->f4+0xF)&0xFFF0)*rmode->f8*4;
size += arg0[1];
size += arg0[2];
size += arg0[3];
size += arg0[4];
size += arg0[5];
return size+0x7400;
}

void IzFrame_Init(void) {
    M2C_UNK IzMalloc(s32, M2C_UNK);
    extern T_lbl_8056E008 gIzFrame;
    extern T_lbl_8056EAF0 gIzVideo;
    extern s32 lbl_80570BB0;
    extern s32 lbl_80570BB4;

    gIzFrame.f0[0] = gIzVideo.f0;
    gIzFrame.f0[1] = gIzVideo.f4;
    gIzFrame.f8 = 0;
    lbl_80570BB4 = 1;
    gIzFrame.f10 = 0;
    lbl_80570BB0 = (s32) IzMalloc(0x4000, 0);
}

void IzFrame_Exit(void) {
    M2C_UNK IzFree(s32, M2C_UNK);
    extern s32 lbl_80570BB0;
    IzFree(lbl_80570BB0, 0);
}
void IzFrame_Begin(void) {
    void HyReportError(s32, s32);
    void GXInvalidateVtxCache(void);
    void GXInvalidateTexAll(void);
#ifdef TARGET_PC
    void GXSetTevKColor(s32, swv_gxcolor); /* GXColor by value; the colours are words 0xRRGGBBAA */
#else
    void GXSetTevKColor(s32, s32 *);
#endif
    extern T_lbl_8056E008 gIzFrame;
    extern s32 lbl_8056FBE8;
    extern s32 lbl_8056FBEC;
    extern s32 lbl_8056FBF0;
    T_lbl_8056E008 *p = &gIzFrame;
    s32 sp10;
    s32 spC;
    s32 sp8;

    if (p->f10 != 0) {
        HyReportError(4, 0x21);
        return;
    }
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
    sp10 = lbl_8056FBEC;
#ifdef TARGET_PC
    GXSetTevKColor(0, swv_gxcolor_be(sp10));
#else
    GXSetTevKColor(0, &sp10);
#endif
    spC = lbl_8056FBF0;
#ifdef TARGET_PC
    GXSetTevKColor(1, swv_gxcolor_be(spC));
#else
    GXSetTevKColor(1, &spC);
#endif
    sp8 = lbl_8056FBE8;
#ifdef TARGET_PC
    GXSetTevKColor(3, swv_gxcolor_be(sp8));
#else
    GXSetTevKColor(3, &sp8);
#endif
    p->f10 = 1;
}

void IzFrame_Flush(void) {
    extern T_lbl_8056E008 gIzFrame;
    void HyReportError(s32, s32);
    s32 IzDispBuf_GetCurrent(void);
    extern void fn_803A1938(void);
    T_lbl_8056E008 *p = &gIzFrame;

    if (p->f10 == 0) {
        HyReportError(4, 0x22);
    } else if ((u32) IzDispBuf_GetCurrent() != 0xFFFFFFFF && (u32) IzDispBuf_GetCurrent() != 0xFFFFFFFF) {
        fn_803A1938();
    }
}

void IzVIWaitRetraceCount(u32 arg0) {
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

void IzFrame_End(s32 arg0) {
    M2C_UNK IzRState_Flush();
    M2C_UNK GXCopyDisp(s32, s32);
    void GXSetZMode(s32, s32, s32);
    M2C_UNK IzGxCopyEfbToTexture();
    M2C_UNK GXDrawDone();
    M2C_UNK VISetBlack(s32);
    M2C_UNK VISetNextFrameBuffer(s32);
    M2C_UNK VIFlush();
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    void IzDispBuf_Reset(void);
    s32 IzVideo_CallRetraceCallback(void);
    s32 IzVideo_CallPreCopyCallback(void);
    extern T_lbl_8056E008 gIzFrame;
    extern T_lbl_8056EAF0 gIzVideo;
    extern s32 lbl_80570BB4;
    T_lbl_8056EAF0 *q;
    T_lbl_8056E008 *p = &gIzFrame;
    s32 zero;

    IzRState_Flush();
    IzFrame_Flush();
    IzDispBuf_Reset();
    zero = 0;
    p->f10 = zero;
    IzVideo_CallPreCopyCallback();
    GXCopyDisp(p->f0[p->f8], 0);
    GXSetZMode(1, 7, 1);
    IzGxCopyEfbToTexture();
    GXDrawDone();
    if (lbl_80570BB4 != 0) {
        VISetBlack(0);
        lbl_80570BB4 = zero;
    }
    VISetNextFrameBuffer(p->f0[p->f8]);
    q = &gIzVideo;
    IzVIWaitRetraceCount(q->f10 + arg0);
    VIFlush();
    VIWaitForRetrace();
    IzVideo_CallRetraceCallback();
    q->f10 = VIGetRetraceCount();
}

void IzFrame_FlipXfb(void) {
    extern T_lbl_8056E008 gIzFrame;
    void HyReportError(s32, s32);
    T_lbl_8056E008 *p = &gIzFrame;

    if (p->f10 != 0) {
        HyReportError(4, 0x23);
    } else {
        p->f8 = 1 - p->f8;
    }
}

void *IzFrame_GetState(void) {
    extern T_lbl_8056E008 gIzFrame;

    return &gIzFrame;
}

s32 fn_8039ADCC(void) {
    extern T_lbl_8056EAF0 gIzVideo;
    return gIzVideo.f1C;
}

M2C_UNK IzRState_Flush(void);

void * IzVideo_GetRenderMode(void);

f32 IzVideo_GetFbWidth(void);

f32 IzVideo_GetFbHeight(void);

s32 IzVideo_CallRetraceCallback(void);

s32 IzVideo_CallPreCopyCallback(void);

void IzDispBuf_Reset(void);

s32 IzDispBuf_GetCurrent(void);

void fn_803A1938(void);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

T_lbl_8056E008 gIzFrame = {0};

#pragma force_active on
s32 lbl_80570BB0 = 0;  /* 0x80570BB0 */
s32 lbl_80570BB4 = 0;  /* 0x80570BB4 */

s32 lbl_8056FBE8 = 1073741824;  /* 0x8056FBE8 */
s32 lbl_8056FBEC = -65536;  /* 0x8056FBEC */
s32 lbl_8056FBF0 = 65535;  /* 0x8056FBF0 size 0x8 */
