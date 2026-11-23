#ifndef REVOLUTION_GX_H
#define REVOLUTION_GX_H
/* Wii SDK GX library: the library's state block (__GXData) and the FIFO object. Layouts from
   SMGCommunity/Petari libs/RVL_SDK/include/revolution/gx (GXTypes.h, GXStruct.h, GXFifo.h; CC0). */
#include "common.h"

typedef u8 GXBool;

typedef struct _GXTexObj {
    u32 dummy[8];
} GXTexObj;

typedef struct _GXTexRegion {
    u32 dummy[4];
} GXTexRegion;

typedef struct _GXTlutRegion {
    u32 dummy[4];
} GXTlutRegion;

/* the public FIFO object is opaque; the library's view of it is __GXFifoObj */
typedef struct _GXFifoObj {
    u8 pad[128];
} GXFifoObj;

typedef struct __GXFifoObj {
    /* 0x00 */ u8 *base;
    /* 0x04 */ u8 *top;
    /* 0x08 */ u32 size;
    /* 0x0C */ u32 hiWatermark;
    /* 0x10 */ u32 loWatermark;
    /* 0x14 */ void *rdPtr;
    /* 0x18 */ void *wrPtr;
    /* 0x1C */ s32 count;
    /* 0x20 */ GXBool wrap;
    /* 0x21 */ GXBool bind_cpu;
    /* 0x22 */ GXBool bind_gp;
} __GXFifoObj;

typedef struct _GXData {
    u16 vNumNot;
    u16 bpSentNot;
    u16 vNum;
    u16 vLim;
    u32 cpEnable;
    u32 cpStatus;
    u32 cpClr;
    u32 vcdLo;
    u32 vcdHi;
    u32 vatA[8];
    u32 vatB[8];
    u32 vatC[8];
    u32 lpSize;
    u32 matIdxA;
    u32 matIdxB;
    u32 indexBase[4];
    u32 indexStride[4];
    u32 ambColor[2];
    u32 matColor[2];
    u32 chanCtrl[4];
    u32 texGenCtrl[8];
    u32 dualTexGenCtrl[8];
    u32 suTs0[8];
    u32 suTs1[8];
    u32 suScis0;
    u32 suScis1;
    u32 tref[8];
    u32 iref;
    u32 bpMask;
    u32 IndTexScale0;
    u32 IndTexScale1;
    u32 tevc[16];
    u32 teva[16];
    u32 tevKsel[8];
    u32 cmode0;
    u32 cmode1;
    u32 zmode;
    u32 peCtrl;
    u32 cpDispSrc;
    u32 cpDispSize;
    u32 cpDispStride;
    u32 cpDisp;
    u32 cpTexSrc;
    u32 cpTexSize;
    u32 cpTexStride;
    u32 cpTex;
    GXBool cpTexZ;
    u32 genMode;
    GXTexRegion TexRegions0[8];
    GXTexRegion TexRegions1[8];
    GXTexRegion TexRegions2[8];
    GXTlutRegion TlutRegions[20];
    GXTexRegion* (*texRegionCallback)(const GXTexObj*, s32 id);
    GXTlutRegion* (*tlutRegionCallback)(u32 tlut_name);
    s32 nrmType; /* GXAttrType */
    GXBool hasNrms;
    GXBool hasBiNrms;
    u32 projType;
    f32 projMtx[6];
    f32 vpLeft;
    f32 vpTop;
    f32 vpWd;
    f32 vpHt;
    f32 vpNearz;
    f32 vpFarz;
    f32 zOffset;
    f32 zScale;
    u32 tImage0[8];
    u32 tMode0[8];
    u32 texmapId[16];
    u32 tcsManEnab;
    u32 tevTcEnab;
    s32 perf0; /* GXPerf0 */
    s32 perf1; /* GXPerf1 */
    u32 perfSel;
    GXBool inDispList;
    GXBool dlSaveContext;
    GXBool abtWaitPECopy;
    u8 dirtyVAT;
    u32 dirtyState;
} GXData;

#endif
