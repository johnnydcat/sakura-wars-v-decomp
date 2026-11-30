/* Functions from 0x8039FE3C to 0x803A1100, a part of text_8039FE3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S803A0718: first parameter of IzHtsf_CalcSize */
#define S803A0718_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u16 f6;
typedef struct S803A0718 { S803A0718_MEMBERS } S803A0718;
/* S803A0C68: first parameter of IzVec4_Copy */
#define S803A0C68_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S803A0C68 { S803A0C68_MEMBERS } S803A0C68;
/* S803A0F2C: first parameter of IzVec3i_Lerp */
#define S803A0F2C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S803A0F2C { S803A0F2C_MEMBERS } S803A0F2C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056EAF0 T_lbl_8056EAF0;
typedef struct T_fn_803A0234_rmode T_fn_803A0234_rmode;
typedef struct T_fn_803A1018_a T_fn_803A1018_a;
typedef struct T_fn_803A1018_b T_fn_803A1018_b;
#define T_lbl_8056EAF0_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x10];
struct T_lbl_8056EAF0 { T_lbl_8056EAF0_MEMBERS };
#define T_fn_803A0234_rmode_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u8 p6[0x2]; \
    u16 f8;
struct T_fn_803A0234_rmode { T_fn_803A0234_rmode_MEMBERS };
#define T_fn_803A1018_a_MEMBERS \
    volatile f32 f0; \
    volatile f32 f4; \
    volatile f32 f8;
struct T_fn_803A1018_a { T_fn_803A1018_a_MEMBERS };
#define T_fn_803A1018_b_MEMBERS \
    volatile f32 f0; \
    f32 f4; \
    volatile f32 f8;
struct T_fn_803A1018_b { T_fn_803A1018_b_MEMBERS };

extern s32 lbl_8056E020[];

f32 IzFSqrt(f32);
M2C_UNK IzVec_Normalize(f32 *, const f32 *);

typedef struct Texture05B4 { u32 unk0; u16 width, height; u8 pad8[0x24]; void *data; u8 pad30[0x1A]; u16 format; } Texture05B4;

f32 IzU32ToF32(u32 arg0);

extern u8 lbl_80570B6C;

extern const s32 lbl_803DB7A0[12];

void HyDescTable_Clear(void);

#pragma auto_inline off

void fn_80399D08(void);

void IzFrame_Init(void);

void IzFrame_Exit(void);

void IzF32ToU32(void);

void fn_8039B1F8(void);

M2C_UNK IzRState_Init(void);
void IzRState_Exit(void);

void IzVideo_ConfigureRenderMode(void);

void * IzVideo_GetRenderMode(void);

void IzRand_Init(void);

#ifdef TARGET_PC
void IzMtx_Identity(void *);
#else
void IzMtx_Identity(void);
#endif

void IzMtx_Concat(s32 arg0, s32 arg1, s32 arg2);

void IzMtx_Translate(s32 arg0, s32 arg1);

void IzMtx_Inverse(f32 *arg0, const f32 *arg1);

void IzMtx_GetTrans(void *arg0, const void *arg1);

void IzMtx_MultVecRot(f32 *arg0, f32 *arg1, f32 *arg2);

void IzMtx_CopyRotX(s32 arg0, s32 arg1, s32 arg2);

void IzMtx_CopyRotY(s32 arg0, s32 arg1, s32 arg2);

void IzMtx_CopyRotZ(s32 arg0, s32 arg1, s32 arg2);

#ifdef TARGET_PC
void IzStdMemcpy(void *, const void *, u32);
#else
void IzStdMemcpy(void);
#endif

void IzQuat_ToMtx(f32 *m, const f32 *q);

s32 fn_8039FE3C(void) {
    return 1;
}

void fn_8039FE44(void) {

}

void fn_8039FE48(void) {

}

void fn_8039FE4C(void) {

}

void fn_8039FE50(void) {
    extern s32 lbl_80570BF0;
    lbl_80570BF0 = 0;
}

void fn_8039FE5C(void) {
    extern s32 lbl_80570BF0;
    lbl_80570BF0 = 0;
}

void IzRender_ResetModelMtx(void) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    extern u8 gIzModelMtx[0x30];

    IzStdMemcpy(gIzModelMtx, (lbl_803DB7A0), 0x30);
}

void IzRender_ExitModelMtx(void) {

}

void IzRender_SetModelMtx(s32 arg0) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    extern u8 gIzModelMtx[0x30];

    IzStdMemcpy(gIzModelMtx, arg0, 0x30);
}

void fn_8039FE98(void) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    extern u8 lbl_8056EA60[0x30];

    IzStdMemcpy(lbl_8056EA60, (lbl_803DB7A0), 0x30);
}

void fn_8039FEB0(void) {

}

void IzRender_ResetViewMtx(void) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    extern u8 gIzViewMtx[0x30];
    extern u8 gIzViewInvMtx[0x30];

    IzStdMemcpy(gIzViewMtx, (lbl_803DB7A0), 0x30);
    IzStdMemcpy(gIzViewInvMtx, (lbl_803DB7A0), 0x30);
}

void IzRender_ExitViewMtx(void) {

}

void IzRender_SetViewMtx(s32 arg0) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    void IzMtx_Inverse();
    extern u8 gIzViewMtx[0x30];
    extern u8 gIzViewInvMtx[0x30];
    extern s32 lbl_8056E020[];

    IzStdMemcpy(gIzViewMtx, arg0, 0x30);
    IzMtx_Inverse(gIzViewInvMtx, arg0);
    lbl_8056E020[0xB0 / 4] |= 2;
}

void IzRender_ResetTexList(void) {
    extern s32 gIzRenderTexList;
    extern s32 gIzRenderTexCount;
    extern u8 gIzRenderTexSlots[0x10];

    gIzRenderTexList = 0;
    gIzRenderTexCount = 0;
    ((M2C_UNK *)gIzRenderTexSlots)[0] = 0;
    ((M2C_UNK *)gIzRenderTexSlots)[1] = 0;
    ((M2C_UNK *)gIzRenderTexSlots)[2] = 0;
    ((M2C_UNK *)gIzRenderTexSlots)[3] = 0;
}

void IzRender_ExitTexList(void) {

}

void IzRender_SetTexList(s32 arg0, s32 arg1) {
    extern s32 gIzRenderTexList;
    extern s32 gIzRenderTexCount;
    gIzRenderTexList = arg0;
    gIzRenderTexCount = arg1;
}

s32 IzRender_GetTexListEntry(u32 arg0) {
    extern s32 gIzRenderTexList;
    extern s32 gIzRenderTexCount;

    if (arg0 >= (u32) gIzRenderTexCount) {
        return 0;
    }
    return ((s32 *) gIzRenderTexList)[arg0];
}

void IzRender_SetTexSlot(s32 arg0, s32 arg1) {
    extern u8 gIzRenderTexSlots[0x10];
    ((M2C_UNK *)gIzRenderTexSlots)[arg0] = arg1;
}

s32 IzRender_GetTexSlot(s32 arg0) {
    extern u8 gIzRenderTexSlots[0x10];
    return ((M2C_UNK *)gIzRenderTexSlots)[arg0];
}

void IzRender_InitMtxState(void) {
    void IzRender_ResetViewMtx(void);
    void IzRender_ResetTexList(void);

    fn_8039FE48();
    fn_8039FE50();
    IzRender_ResetModelMtx();
    IzRender_ResetViewMtx();
    fn_8039FE98();
    IzRender_ResetTexList();
}

void IzRender_ExitMtxState(void) {
    IzRender_ExitTexList();
    fn_8039FEB0();
    IzRender_ExitViewMtx();
    IzRender_ExitModelMtx();
    fn_8039FE5C();
    fn_8039FE4C();
}

void fn_803A0054(void) {

}

void IzVideo_InitCallbacks(void) {
    extern u8 gIzVideoCallbacks[0x10];

    ((s32 *)gIzVideoCallbacks)[0] = 0;
    ((s32 *)gIzVideoCallbacks)[1] = 0;
}

void IzVideo_ExitCallbacks(void) {
    extern u8 gIzVideoCallbacks[0x10];

    ((s32 *)gIzVideoCallbacks)[0] = 0;
    ((s32 *)gIzVideoCallbacks)[1] = 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void IzSys_Boot(void) {
    void DVDInit();
    s32 OSGetMEM1ArenaHi(), OSGetMEM1ArenaLo(), OSGetMEM2ArenaHi(), OSGetMEM2ArenaLo();
    void OSSetMEM1ArenaLo(s32), OSSetMEM2ArenaLo(s32);
    void printf(void *, ...);
    M2C_UNK VIInit(), VIWaitForRetrace();
    s32 MEMCreateExpHeapEx(s32, u32, s32);
    s32 MEMGetAllocatableSizeForExpHeapEx(s32, s32);
    s32 MEMAllocFromAllocator(void *, s32);
    void MEMInitAllocatorForExpHeap(void *, s32, s32);
    u16 OSGetFontEncode();
#ifdef TARGET_PC
    s32 OSInitFont(void *); void IzVideo_ConfigureRenderMode();
#else
    void OSInitFont(), IzVideo_ConfigureRenderMode();
#endif
    extern const u32 lbl_803DB890[10];
    extern void *gIzDbgFontHeader;
    extern s32 gIzMem1Base;
    extern s32 gIzMem1Size;
    extern s32 gIzMem2Base;
    extern s32 gIzMem2Size;
    u8 sp18[16], sp8[16];
    u32 size;
    s32 lo, hi;
    s32 base, remaining, next;
    DVDInit(); VIInit(); VIWaitForRetrace();
    lo=OSGetMEM1ArenaLo(); hi=OSGetMEM1ArenaHi(); size=hi-lo;
    printf(((u8 *)lbl_803DB890),lo,hi,size,size>>20);
    lo=MEMCreateExpHeapEx(lo,size,4); OSSetMEM1ArenaLo(hi);
    MEMInitAllocatorForExpHeap(sp18,lo,32);
    gIzMem1Size=MEMGetAllocatableSizeForExpHeapEx(lo,4);
    gIzMem1Base=MEMAllocFromAllocator(sp18,gIzMem1Size);
    lo=OSGetMEM2ArenaLo(); hi=OSGetMEM2ArenaHi(); size=hi-lo;
    printf(((u8 *)lbl_803DB890)+20,lo,hi,size,size>>20);
    lo=MEMCreateExpHeapEx(lo,size,4); OSSetMEM2ArenaLo(hi);
    MEMInitAllocatorForExpHeap(sp8,lo,32);
    gIzMem2Size=MEMGetAllocatableSizeForExpHeapEx(lo,4);
    gIzMem2Base=MEMAllocFromAllocator(sp8,gIzMem2Size);
    if(OSGetFontEncode()==1) {
        base=gIzMem2Base;
        remaining=gIzMem2Size;
        next=base+0x120000;
        gIzDbgFontHeader=(void *)base;
        gIzMem2Base=next+0xF00;
        remaining-=0x120000;
        gIzMem2Size=remaining-0xF00;
    } else {
        base=gIzMem2Base;
        remaining=gIzMem2Size;
        next=base+0x20000;
        gIzDbgFontHeader=(void *)base;
        gIzMem2Base=next+0x120;
        remaining-=0x20000;
        gIzMem2Size=remaining-0x120;
    }
#ifdef TARGET_PC
    OSInitFont(gIzDbgFontHeader); IzVideo_ConfigureRenderMode(); /* PC: r3 = the font buffer just stored */
#else
    OSInitFont(); IzVideo_ConfigureRenderMode();
#endif
}
#pragma global_optimizer reset

void IzVideo_Init(const s32 *arg0, u8 *arg1, s32 arg2) {
    struct Q16 { s32 v[4]; };
    struct Sizes { s32 ptr[3]; s32 size[3]; };
    void *IzVideo_GetRenderMode(void);
    M2C_UNK GXInit();
    M2C_UNK IzGxSetCopyClear();
    M2C_UNK GXCopyDisp(s32, s32);
    M2C_UNK GXSetDispCopyGamma();
    M2C_UNK VISetNextFrameBuffer(s32);
    M2C_UNK VIFlush();
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    void IzGxInitRenderMode(void);
    void IzFrame_Init(void);
    void IzDispBuf_Init(void *);
    extern T_lbl_8056EAF0 gIzVideo;
    extern const u32 lbl_803DB880[4];
    extern u8 lbl_80570B6C;
    struct Q16 q;
    struct Sizes s;
    T_fn_803A0234_rmode *rmode;
    s32 addr;
    s32 size;
    s32 i;
    s32 *g;

    rmode = IzVideo_GetRenderMode();
    gIzVideo.f14 = ((s32)arg1);
    addr = gIzVideo.fC;
    addr = (s32)&arg1[addr];
    size = ((rmode->f4 + 15) & 0xFFF0) * rmode->f8 * sizeof(u16);
    gIzVideo.f0 = addr;
    gIzVideo.f18 = arg2;
    addr += size;
    gIzVideo.f4 = addr;
    addr += size;
    gIzVideo.f20 = addr;
    addr += arg0[2];
    if (arg0[3] > 0) {
        gIzVideo.f24 = addr;
        addr += arg0[3];
    } else {
        gIzVideo.f24 = 0;
    }
    if (arg0[4] > 0) {
        gIzVideo.f28 = addr;
        addr += arg0[4];
    } else {
        gIzVideo.f28 = 0;
    }
    if (arg0[5] > 0) {
        gIzVideo.f2C = addr;
        addr += arg0[5];
    } else {
        gIzVideo.f2C = 0;
    }
    g = (s32 *)&gIzVideo;
    g[12] = addr;
    g[13] = g[12] + 0x3000;
    g[14] = addr + 0x6000;
    g[15] = addr + 0x6400;
    g[7] = addr + 0x7400;
    GXInit(g[6], arg0[0]);
    IzGxInitRenderMode();
    q = (*(const struct Q16 *)&lbl_803DB880);
    IzGxSetCopyClear(&q);
    GXCopyDisp(g[1], 1);
    GXSetDispCopyGamma(0);
    VISetNextFrameBuffer(g[1]);
    VIFlush();
    for (i = 0; i < 100; i++) {
        VIWaitForRetrace();
    }
    size = VIGetRetraceCount();
    g = (s32 *)&gIzVideo;
    g[4] = size;
    IzFrame_Init();
    s.ptr[0] = g[9];
    s.ptr[1] = g[10];
    s.ptr[2] = g[11];
    s.size[0] = arg0[3];
    s.size[1] = arg0[4];
    s.size[2] = arg0[5];
    IzDispBuf_Init(&s);
#ifdef TARGET_PC
    /* the Wii clears the whole .sbss word; on PC lbl_80570B6C is a one-byte object (the word store went past it) */
    lbl_80570B6C = 0;
#else
    *(s32 *)&lbl_80570B6C = 0;
#endif
}

s32 IzSys_Init(s32 arg0, s32 arg1) {
    M2C_UNK HyErrorInit();
    M2C_UNK HyStackInit(s32, s32);
    void IzRand_Init(void);
    HyErrorInit();
    HyStackInit(arg0, arg1);
    fn_8039B1F8();
    IzRand_Init();
    return 1;
}

void IzSys_Exit(void) {

}

#ifdef TARGET_PC
void IzGfx_Init(const s32 *arg0, u8 *arg1, s32 arg2) {
#else
void IzGfx_Init(void) {
#endif
#ifdef TARGET_PC
    void IzVideo_Init(const s32 *arg0, u8 *arg1, s32 arg2);
#else
    void IzVideo_Init();
#endif
    M2C_UNK IzRState_Init();
    M2C_UNK HyErrorInit();

#ifdef TARGET_PC
    IzVideo_Init(arg0, arg1, arg2); /* PC: r3-r5 passed through */
#else
    IzVideo_Init();
#endif
    fn_8039B1F8();
    IzRender_InitMtxState();
    IzRState_Init();
    HyErrorInit();
    IzVideo_InitCallbacks();
    fn_80399D08();
    fn_803A0054();
}

void fn_803A04C4(void) {

}

void IzGfx_Exit(void) {
    void fn_803A1350();
    void fn_803A1354();
#ifdef TARGET_PC
    void fn_80383F70(void);
#endif

    IzVideo_ExitCallbacks();
    fn_80383F70();
    HyDescTable_Clear();
    fn_803A1350();
    fn_803A1354();
    IzRState_Exit();
    IzRender_ExitMtxState();
    IzFrame_Exit();
}

void IzVideo_SetPreCopyCallback(s32 arg0) {
    extern u8 gIzVideoCallbacks[0x10];
    ((s32 *)gIzVideoCallbacks)[1] = arg0;
}

void IzVideo_SetRetraceCallback(s32 arg0) {
    extern u8 gIzVideoCallbacks[0x10];
    ((s32 *)gIzVideoCallbacks)[0] = arg0;
}

s32 IzVideo_CallRetraceCallback(void) {
    extern u8 gIzVideoCallbacks[0x10];
    extern u8 lbl_80570C08[8];
    void (*cb)(s32, void *);

    cb = (void (*)(s32, void *)) ((s32 *)gIzVideoCallbacks)[0];
    if (cb != NULL) {
        cb(1, lbl_80570C08);
    }
    return 0;
}

s32 IzVideo_CallPreCopyCallback(void) {
    extern u8 gIzVideoCallbacks[0x10];
    extern u8 lbl_80570C08[8];
    void (*cb)(s32, void *);

    cb = (void (*)(s32, void *)) ((s32 *)gIzVideoCallbacks)[1];
    if (cb != NULL) {
        cb(2, lbl_80570C08);
    }
    return 0;
}

void IzHtsf_CopyImage(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    IzStdMemcpy(arg0, arg2, arg3 * arg4 * arg6);
}

s32 IzHtsf_Build(u32 *destination, const Texture05B4 *input) {
    u32 *out=destination;
    void HyReportError(s32,s32);
    void *data=input->data;
    u32 format=input->format;
    u32 width=input->width;
    u32 height=input->height;
    u32 a,b,c,d,e,f,g,h,j;
    u32 size;
    u32 *end;
    u32 zero;
    if((u32)out&15) {
        HyReportError(3,4);
        return 0;
    }
    IzHtsf_CopyImage(out+8,format,data,width,height,0,4);
#ifdef TARGET_PC
    /* PC: the chunk is little-endian data ("HTSF", "PVRT" as bytes); __lwbrx is a plain load here, so the Wii's
       byte-reversed constants are stored as they are (SWV_FOURCC would reverse them a second time) */
    a=0x46535448; out[0]=__lwbrx(&a,0);
#else
    a=SWV_FOURCC(0x46535448); out[0]=__lwbrx(&a,0);
#endif
    size=width*height*4;
    b=size+0x10; out[1]=__lwbrx(&b,0);
    c=0x10; out[2]=__lwbrx(&c,0);
    zero=0;
    d=zero; out[3]=__lwbrx(&d,0);
#ifdef TARGET_PC
    e=0x54525650; out[4]=__lwbrx(&e,0);
#else
    e=SWV_FOURCC(0x54525650); out[4]=__lwbrx(&e,0);
#endif
    f=size+8; out[5]=__lwbrx(&f,0);
    g=0x6010; out[6]=__lwbrx(&g,0);
    h=width+(height<<16); out[7]=__lwbrx(&h,0);
    end=&out[width*height];
    end[8]=0x43464F45;
    j=end[8]; end[8]=__lwbrx(&j,0);
    end[9]=zero; end[10]=zero; end[11]=zero;
    return 1;
}

s32 IzHtsf_CalcSize(S803A0718 *arg0) {
    return (arg0->f4 * arg0->f6 * 4) + 0x30;
}

#ifdef TARGET_PC
void IzMtx_BillboardXZ(s32 arg0, s32 arg1) { /* PC: callers pass (dst, dst) */
#else
void IzMtx_BillboardXZ(s32 arg0) {
#endif
    void IzMtx_BillboardZ(s32, s32);
#ifdef TARGET_PC
    void IzMtx_BillboardX(void *, void *);
#else
    void IzMtx_BillboardX();
#endif
#ifdef TARGET_PC
    IzMtx_BillboardX((void *)arg0, (void *)arg1); /* PC: r3/r4 passed through */
#else
    IzMtx_BillboardX();
#endif
    IzMtx_BillboardZ(arg0, arg0);
}

void IzMtx_BillboardY(void *arg0, void *arg1) {
#ifdef TARGET_PC
    void IzMtx_Identity(void *);
#else
    void IzMtx_Identity();
#endif
    void IzVec_Cross(f32 *, f32 *, f32 *);
    f32 IzVec_Dot(const f32 *, const f32 *);
    M2C_UNK IzVec_Normalize(f32 *, const f32 *);
    extern f32 lbl_803DB8B8[];
    extern f32 lbl_803DB8E8[];
    
    f32 m[12], rot[12], a[4], b[4], trans[4], neg[4], q[4], cross[4];
    f32 s, inv;
    IzMtx_Identity(m);
    IzMtx_MultVecRot(a, arg1, lbl_803DB8B8);
    IzVec_Normalize(a, a);
    IzMtx_GetTrans(b, arg1);
    b[1] = 0.0f;
    IzVec_Normalize(b, b);
    IzMtx_MultVecRot(b, lbl_803DB8E8, b);
    s = IzFSqrt(2.0f * (1.0f + IzVec_Dot(a, b)));
    if (s < 0.00999999978f) {
        IzMtx_CopyRotY((s32)arg0, (s32)arg1, 0x8000);
        return;
    }
    inv = 1.0f / s;
    IzVec_Cross(cross, a, b);
    q[0] = cross[0] * inv;
    q[1] = cross[1] * inv;
    q[2] = cross[2] * inv;
    q[3] = 0.5f * s;
    IzQuat_ToMtx(rot, q);
    IzMtx_GetTrans(trans, arg1);
    neg[0] = -trans[0];
    neg[1] = -trans[1];
    neg[2] = -trans[2];
    IzMtx_Translate((s32)m, (s32)trans);
    IzMtx_Concat((s32)m, (s32)m, (s32)rot);
    IzMtx_Translate((s32)m, (s32)neg);
    IzMtx_Concat((s32)arg0, (s32)m, (s32)arg1);
}

void IzMtx_BillboardZ(s32 arg0, s32 arg1);

void IzMtx_BillboardZ(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    void IzMtx_Identity(void *);
#else
    void IzMtx_Identity();
#endif
    void IzVec_Cross(f32 *, f32 *, f32 *);
    f32 IzVec_Dot(const f32 *, const f32 *);
    M2C_UNK IzVec_Normalize(f32 *, const f32 *);
    extern f32 lbl_803DB8D8[];
    extern f32 lbl_803DB918[];

    f32 m[12], rot[12], a[4], b[4], trans[4], neg[4], q[4], cross[4];
    f32 s, inv;
    IzMtx_Identity(m);
    IzMtx_MultVecRot(a, (f32 *)arg1, lbl_803DB8D8);
    IzVec_Normalize(a, a);
    IzMtx_GetTrans(b, (void *)arg1);
    b[0] = 0.0f;
    IzVec_Normalize(b, b);
    IzMtx_MultVecRot(b, lbl_803DB918, b);
    s = IzFSqrt(2.0f * (1.0f + IzVec_Dot(a, b)));
    if (s < 0.00999999978f) {
        IzMtx_CopyRotZ((s32)arg0, (s32)arg1, 0x8000);
        return;
    }
    inv = 1.0f / s;
    IzVec_Cross(cross, a, b);
    q[0] = cross[0] * inv;
    q[1] = cross[1] * inv;
    q[2] = cross[2] * inv;
    q[3] = 0.5f * s;
    IzQuat_ToMtx(rot, q);
    IzMtx_GetTrans(trans, (void *)arg1);
    neg[0] = -trans[0];
    neg[1] = -trans[1];
    neg[2] = -trans[2];
    IzMtx_Translate((s32)m, (s32)trans);
    IzMtx_Concat((s32)m, (s32)m, (s32)rot);
    IzMtx_Translate((s32)m, (s32)neg);
    IzMtx_Concat((s32)arg0, (s32)m, (s32)arg1);
}

void IzMtx_BillboardX(void *arg0, void *arg1);

void IzMtx_BillboardX(void *arg0, void *arg1) {
#ifdef TARGET_PC
    void IzMtx_Identity(void *);
#else
    void IzMtx_Identity();
#endif
    void IzVec_Cross(f32 *, f32 *, f32 *);
    f32 IzVec_Dot(const f32 *, const f32 *);
    M2C_UNK IzVec_Normalize(f32 *, const f32 *);
    extern const u32 lbl_803DB8C8[4];
    
    f32 m[12], rot[12], a[4], b[4], trans[4], neg[4], q[4], cross[4];
    f32 s, inv;
    IzMtx_Identity(m);
    IzMtx_MultVecRot(a, arg1, ((f32 *)lbl_803DB8C8));
    IzVec_Normalize(a, a);
    IzMtx_GetTrans(b, arg1);
    IzVec_Normalize(b, b);
    s = IzFSqrt(2.0f * (1.0f + IzVec_Dot(a, b)));
    if (s < 0.00999999978f) {
        IzMtx_CopyRotX((s32)arg0, (s32)arg1, 0x8000);
        return;
    }
    inv = 1.0f / s;
    IzVec_Cross(cross, a, b);
    q[0] = cross[0] * inv;
    q[1] = cross[1] * inv;
    q[2] = cross[2] * inv;
    q[3] = 0.5f * s;
    IzQuat_ToMtx(rot, q);
    IzMtx_GetTrans(trans, arg1);
    neg[0] = -trans[0];
    neg[1] = -trans[1];
    neg[2] = -trans[2];
    IzMtx_Translate((s32)m, (s32)trans);
    IzMtx_Concat((s32)m, (s32)m, (s32)rot);
    IzMtx_Translate((s32)m, (s32)neg);
    IzMtx_Concat((s32)arg0, (s32)m, (s32)arg1);
}

void IzVec4_Copy(S803A0C68 *arg0, const S803A0C68 *arg1) {
    arg0->f0 = arg1->f0;
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    arg0->fC = arg1->fC;
}

s32 IzColor_Lerp(s32 arg0,s32 arg1,f32 farg0) {

f32 a,b,c,d,e,f,g,h;
s32 r,gc,bc,ac;
u32 low,high;
a=IzU32ToF32((u8)arg0);b=IzU32ToF32((u8)(arg0>>8));c=IzU32ToF32((u8)(arg0>>16));d=IzU32ToF32((u32)arg0>>24);
e=IzU32ToF32((u8)arg1);f=IzU32ToF32((u8)(arg1>>8));g=IzU32ToF32((u8)(arg1>>16));h=IzU32ToF32((u32)arg1>>24);
r=((s32 (*)(f32))IzF32ToU32)(farg0*(e-a)+a);gc=((s32 (*)(f32))IzF32ToU32)(farg0*(f-b)+b);bc=((s32 (*)(f32))IzF32ToU32)(farg0*(g-c)+c);
ac=((s32 (*)(f32))IzF32ToU32)(farg0*(h-d)+d);
low=(r&255)|((gc&255)<<8);
high=((u32)ac<<24)|((bc&255)<<16);
return low|high;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 IzColor_FromFloat(const f32 *arg0) {

u8 r=(s32)(255.0f*arg0[0]);
u8 g=(s32)(255.0f*arg0[1]);
u8 a=(s32)(255.0f*arg0[3]);
u8 b=(s32)(255.0f*arg0[2]);
u32 high = (a << 24) | (b << 16);
u32 low = r | (g << 8);
return low | high;
}
#pragma global_optimizer reset

u32 IzColor_Modulate(u32 arg0, u32 arg1) {
    u32 r = (((arg0 & 0xFF) * (arg1 & 0xFF)) + 0xFF) >> 8;
    u32 g = ((((arg0 >> 8) & 0xFF) * ((arg1 >> 8) & 0xFF)) + 0xFF) >> 8;
    u32 b = ((((arg0 >> 16) & 0xFF) * ((arg1 >> 16) & 0xFF)) + 0xFF) >> 8;
    u32 a = (((arg0 >> 24) * (arg1 >> 24)) + 0xFF) >> 8;

    return r | (g << 8) | ((a << 24) | (b << 16));
}

void IzVec4_Lerp(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t) {
    
    f32 inv = 1.0f - t;
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    x = arg1[0] * inv + arg2[0] * t;
    y = arg1[1] * inv + arg2[1] * t;
    z = arg1[2] * inv + arg2[2] * t;
    w = arg1[3] * inv + arg2[3] * t;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
    arg0[3] = w;
}

void IzVec3i_Lerp(S803A0F2C *arg0, const S803A0F2C *arg1, const S803A0F2C *arg2, f32 farg0) {
    
    f32 temp_f8;
    s32 z;
    s32 y;
    s32 x;

    temp_f8 = 1.0f - farg0;
    x = (s32) (((f32) arg1->f0 * temp_f8) + ((f32) arg2->f0 * farg0));
    y = (s32) (((f32) arg1->f4 * temp_f8) + ((f32) arg2->f4 * farg0));
    z = (s32) (((f32) arg1->f8 * temp_f8) + ((f32) arg2->f8 * farg0));
    arg0->f0 = x;
    arg0->f4 = y;
    arg0->f8 = z;
}

void IzVec_Copy(M2C_UNK arg0, M2C_UNK arg1) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif

    IzStdMemcpy(arg0, arg1, 0x10);
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void IzVec_Cross(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);

void IzVec_Cross(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2) {
    M2C_UNK PSVECCrossProduct(f32 *, f32 *, f32 *);
    union { f32 v[3]; T_fn_803A1018_a s; } a; /* s: the volatile view keeps the target's store order */
    union { f32 v[3]; T_fn_803A1018_b s; } b;
    f32 z1, y1, x1, z0, y0, x0;
    if ((s32)arg2 != 0) {
        x0 = *(volatile f32 *)(arg1 + 0); /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
        y0 = *(volatile f32 *)(arg1 + 1);
        z0 = *(volatile f32 *)(arg1 + 2);
        x1 = *(volatile f32 *)(arg2 + 0);
        y1 = *(f32 *)(arg2 + 1);
        z1 = *(f32 *)(arg2 + 2);
        a.s.f0 = x0;
        a.s.f4 = y0;
        a.s.f8 = z0;
        b.s.f0 = x1;
        b.s.f4 = y1;
        b.s.f8 = z1;
        PSVECCrossProduct(a.v, b.v, a.v);
        arg0[0] = a.v[0]; arg0[1] = a.v[1]; arg0[2] = a.v[2];
    } else {
        a.v[0] = arg0[0];
        x1 = arg1[0];
        a.v[1] = arg0[1];
        y1 = arg1[1];
        z0 = arg0[2];
        z1 = arg1[2];
        a.v[2] = z0;
        b.v[0] = x1; b.v[1] = y1; b.v[2] = z1;
        PSVECCrossProduct(a.v, b.v, a.v);
        arg0[0] = a.v[0]; arg0[1] = a.v[1]; arg0[2] = a.v[2];
    }
}
f32 IzVec_Dot(const f32 *arg0, const f32 *arg1);

f32 IzVec_Dot(const f32 *arg0, const f32 *arg1) {
    f32 PSVECDotProduct(const f32 *, const f32 *);
    return PSVECDotProduct(arg0, arg1);
}

void fn_803A1350(void);

void fn_803A1354(void);

void IzDispBuf_Init(void *arg0);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

#ifdef TARGET_PC
extern u8 IzTaskSystem_vtbl[];
#else
u8 IzTaskSystem_vtbl[];
#endif
#ifdef TARGET_PC
extern u8 IzBase_vtbl[];
#else
u8 IzBase_vtbl[];
#endif

  /* 0x80575C10 */
  /* 0x80575C14 */

#pragma force_active on
s32 lbl_80570BF0 = 0;  /* 0x80570BF0 */
s32 gIzRenderTexList = 0;  /* 0x80570BF4 */
s32 gIzRenderTexCount = 0;  /* 0x80570BF8 */
u8 lbl_80570C00[0x8] = {0};  /* 0x80570C00 */
u8 lbl_80570C08[8] = {0};  /* 0x80570C08 */
s32 gIzMem1Base = 0;  /* 0x80570C10 */
s32 gIzMem1Size = 0;  /* 0x80570C14 */
s32 gIzMem2Base = 0;  /* 0x80570C18 */
s32 gIzMem2Size = 0;  /* 0x80570C1C */

const u32 lbl_803DB880[4] = {
    0, 0, 0, 0x3F800000
};  /* 0x803DB880 size 0x10 */
const u32 lbl_803DB890[10] = {
    SWV_FOURCC(0x4D656D31), SWV_FOURCC(0x3A255820), SWV_FOURCC(0x25582025), SWV_FOURCC(0x58202564), SWV_FOURCC(0x4D420A00), SWV_FOURCC(0x4D656D32), SWV_FOURCC(0x3A255820), SWV_FOURCC(0x25582025),
    SWV_FOURCC(0x58202564), SWV_FOURCC(0x4D420A00)
};  /* 0x803DB890 size 0x28 */
__declspec(section ".rodata") f32 lbl_803DB8B8[4] = { 1.0f, 0.0f, 0.0f, 0.0f };  /* 0x803DB8B8 size 0x10 */
const u32 lbl_803DB8C8[4] = {
    0, 0, 0xBF800000, 0
};  /* 0x803DB8C8 size 0x10 */
__declspec(section ".rodata") f32 lbl_803DB8D8[4] = { 0.0f, 1.0f, 0.0f, 0.0f };  /* 0x803DB8D8 size 0x10 */
__declspec(section ".rodata") f32 lbl_803DB8E8[12] = { 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f };  /* 0x803DB8E8 size 0x30 */
__declspec(section ".rodata") f32 lbl_803DB918[12] = { 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f };  /* 0x803DB918 size 0x30 */

u8 gIzModelMtx[0x30] = {0};  /* 0x8056EA30 */
u8 lbl_8056EA60[0x30] = {0};  /* 0x8056EA60 */
u8 gIzViewMtx[0x30] = {0};  /* 0x8056EA90 */
u8 gIzViewInvMtx[0x30] = {0};  /* 0x8056EAC0 */
T_lbl_8056EAF0 gIzVideo = {0};  /* 0x8056EAF0 */
u8 gIzRenderTexSlots[0x10] = {0};  /* 0x8056EB30 */
u8 lbl_8056EB40[0x10] = {0};  /* 0x8056EB40 */
u8 gIzVideoCallbacks[0x10] = {0};  /* 0x8056EB50 */
