/* Functions from 0x80372610 to 0x80373770, a part of text_80372610.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HyTexUnit.h"
#include "cls/HyBase.h"
#include "cls/IzHeap.h"
/* structs of this unit (struct conversion, hgen) */
/* a render target's texture (at +0x68 of its owner): size and image */
typedef struct RenderTex {
    u8 p0[0x4];
    u16 f4;
    u16 f6;
    u8 p8[0xC];
    s32 f14;
    u8 p18[0x14];
    s32 f2C;
} RenderTex;
typedef struct RenderTarget {
    u8 p0[0x68];
    RenderTex f68;
} RenderTarget;
/* S803730C8: a view that renders to a target (HySystem_BeginRenderTexture's arguments) */
typedef struct S803730C8 {
    u8 p0[0x3C];
    RenderTarget *f3C;
} S803730C8;
typedef struct Cfg726DC { s32 x0; s32 w, h; f32 xC; s32 x10, x14, x18, x1C, x20, x24, x28, x2C, x30, x34, x38, x3C; } Cfg726DC;
/* the graphics system state (gHySystem): the init config copied in, then heaps and the subsystem flags */
typedef struct GfxState {
    Cfg726DC cfg;
    s32 f40;
    u8 p44[0x24];
    s32 f68;
    u8 p6C[0x8];
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    void *f84;
    s32 f88;
    s32 f8C;
    s32 f90;
    void *f94;
    s32 f98;
    u8 p9C[0x8];
    void *fA4;
    s32 fA8;
    s32 fAC;
    s32 fB0;
    s32 fB4;
    s32 fB8;
    u32 fBC;
    s32 fC0;
    u32 fC4;
    f32 fC8;
    u8 pCC[0x4];
} GfxState;
/* pointee structs (pointer analysis, s58) */
/* frame timer (lbl_8050D8B0): start time words and the last frame's time stamp */
typedef struct T_lbl_8050D8B0 {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
    u32 f10;
    u32 f14;
    union { u64 v; u32 w[2]; } f18;
    s32 f20;
    u8 p24[0x4];
} T_lbl_8050D8B0;
/* frame statistics (gHyPerfInfoWork; its first 0x68 bytes are copied to gHyPerfInfo each frame) */
typedef struct T_lbl_8050D530 {
    u64 f0;
    u8 p8[0x10];
    u64 f18;
    u8 p20[0x290];
} T_lbl_8050D530;
/* frame time stamps (lbl_8050D8D8) */
typedef struct T_lbl_8050D8D8 {
    u64 f0;
    u64 f8;
    u64 f10;
    u64 f18;
} T_lbl_8050D8D8;
/* the render view settings (gHyDisplay) */
typedef struct T_lbl_8050D8F8 {
    f32 f0;
    s32 f4;
    u8 p8[0x4];
    f32 fC;
    f32 f10;
    u8 p14[0x8];
    s32 f1C;
    s32 f20;
    u8 p24[0x4];
} T_lbl_8050D8F8;
#pragma readonly_strings on
#pragma pool_strings on

#pragma cplusplus on
#include "cpp/IzBase.hpp"
struct InitHeap726DC { u8 pad[16]; 
#ifdef TARGET_PC
    void *swv_vt_InitHeap726DC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void destroy(s32 a0) { return SWV_VFN(swv_vt_InitHeap726DC, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void destroy(s32);
#endif
     };

#pragma cplusplus reset

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

/* This file's .bss from 0x8050D480. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */
#pragma cplusplus on
static u8 gHyPerfInfo[0xB0];
static T_lbl_8050D530 gHyPerfInfoWork;
static GfxState gHySystem;
static T_lbl_8050D8B0 lbl_8050D8B0;
static T_lbl_8050D8D8 lbl_8050D8D8;
#ifdef TARGET_PC
extern "C" { T_lbl_8050D8F8 gHyDisplay; } /* PC: the C regions declare it with C linkage */
#else
T_lbl_8050D8F8 gHyDisplay;
#endif
#pragma cplusplus reset

/* a model / texture load request: the loader thread sets its done flag */
typedef struct ModelLoad { u8 p0[0x90]; s32 f90; } ModelLoad;
typedef struct TexLoad { u8 p0[0xE4]; s32 fE4; } TexLoad;

typedef struct {
    s32 active;
    TexLoad *c;
    s32 d;
    ModelLoad *a;
    s32 b;
} PendingEntry;

f32 gHyRenderTexSavedViewport[6];
PendingEntry gHyLoaderQueue[0x200];
u8 gHyLoaderThread[792];

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;

M2C_UNK HyError(s32, s32);

s32 HyLight_InitSystem(void);

s32 HyLight_ExitSystem(void);

void HyError_InitSystem(void);

void HyError_ExitSystem(void);

#pragma use_lmw_stmw on

s32 HyObjManager_ClearSystem(void);

s32 HyObjManager_CheckRemaining(void);

s32 HyObjManager_CreateSystem(s32 arg0);

s32 HyObjManager_DestroySystem(void);

s32 HyObjManager_UpdateSystem(void);

void HyPrim_InitSystem(void);

void HyPrim_ExitSystem(void);

void HyCallback_InitSystem(void);

void HyCallback_ExitSystem(void);

void HyCallback_RunPreCopy(void);

M2C_UNK HyCallback_RunRetrace(void);

void HyTexCapture_InitSystem(void);

void HyTexCapture_ExitSystem(void);

void HyTexCapture_UpdateAll(void);

#ifdef TARGET_PC
extern u8 HyTexCapture_vtbl[];
#else
u8 HyTexCapture_vtbl[];
#endif

#ifdef TARGET_PC
#define __cvt_fp2unsigned(x) ((u32)(x))
#endif
void *IzMalloc(s32,s32);
M2C_UNK IzHeap_Alloc(s32,s32,s32);

s32 HyTex_InitSystem(void);

void HyTex_ExitSystem(void);

void HySystem_PreCopyCallback(void) {
    u64 IzGetTime(void);
    void HyCallback_RunPreCopy(void);

    lbl_8050D8B0.f18.v = IzGetTime();
    lbl_8050D8B0.f20 = 0;
    HyCallback_RunPreCopy();
}

void HySystem_RetraceCallback(void) {
    M2C_UNK HyCallback_RunRetrace();
    HyCallback_RunRetrace();
}

s32 HySystem_CalcWorkSize(const Cfg726DC *arg0) {
    s32 IzVideo_CalcMemSize(s32 *);
    s32 sp8[6];
    s32 size;
    s32 a;

    sp8[0] = arg0->x24;
    sp8[1] = arg0->x34;
    sp8[2] = arg0->x2C;
    sp8[3] = arg0->x18;
    sp8[4] = arg0->x1C;
    sp8[5] = arg0->x20;
    size = IzVideo_CalcMemSize(sp8);
    a = (size + 0x3F) & ~0x3F;
    gHySystem.fC0 = a;
    size = a + arg0->x30;
    size += (arg0->x3C + 0x3F) & ~0x3F;
    return size;
}


s32 HySystem_Init(const Cfg726DC *arg0,s32 arg1) {
M2C_UNK IzMemCopy(void*,void*,s32); M2C_UNK IzMemSet(void*,s32,s32);
void IzGfx_Init(void*,s32,s32); void HyDescTable_Init(void); s32 fn_8039ADCC(void);
void IzVideo_SetPreCopyCallback(s32); void IzVideo_SetRetraceCallback(s32); void fn_8039D200(s32,s32);
#ifdef TARGET_PC
M2C_UNK IzView_SetMode(s32,void*); M2C_UNK IzView_SetScreenSize(f32,f32);
#else
M2C_UNK IzView_SetMode(s32,void*); M2C_UNK IzView_SetScreenSize(void*,f32,f32);
#endif
void IzView_SetOffset(f32,f32); M2C_UNK IzView_SetScissor(f32,f32,f32,f32); M2C_UNK IzView_SetNear(f32); M2C_UNK IzView_SetFar(f32);
M2C_UNK IzView_SetProjection(f32,f32,f32,f32,f32); M2C_UNK IzView_SetViewport(f32,f32,f32,f32); M2C_UNK IzView_Update(void);
void *GnkNew(s32); void *IzHeap_ctor(void*,s32,s32,s32); s32 HyTexSystem_Create(s32,s32,s32,s32);
s32 HyEnv_InitSystem(void); s32 HyDbgPrint_InitSystem(void); u64 IzGetTime(void);
void HyLoader_StartThread(void);
s32 params[6]; GfxState *state = &gHySystem; s32 a,b,result,ok; struct InitHeap726DC *heap; s32 size2,size,base;u64 time;
IzMemCopy(&state->cfg,(void*)arg0,0x40);HyCallback_InitSystem();
a=(((arg0->w*((arg0->h+31)&~31)*4+8191)&~8191)>>13)*96;
b=0x4000-a;
params[0]=arg0->x24;
params[1]=arg0->x34;
params[2]=arg0->x2C;
params[3]=arg0->x18;
params[4]=arg0->x1C;
params[5]=arg0->x20;
IzGfx_Init(params,arg1,arg0->x28);HyDescTable_Init();base=fn_8039ADCC();
size=(arg0->x34+63)&~63;state->f7C=base;base+=size;state->f8C=base;state->f80=size;size2=(arg0->x30+63)&~63;state->f90=size2;base+=size2;state->fB8=base+64;state->fBC=(arg0->x3C+63)&~63;

state->fC8=64.0f;
IzVideo_SetPreCopyCallback((s32)HySystem_PreCopyCallback);IzVideo_SetRetraceCallback((s32)HySystem_RetraceCallback);
fn_8039D200(0,0);fn_8039D200(1,0);fn_8039D200(2,1);
if(arg0->x14==1)((void(*)(s32))IzView_SetMode)(1);else ((void(*)(s32))IzView_SetMode)(0);
((void(*)(f32,f32))IzView_SetScreenSize)((f32)(u32)arg0->w,(f32)(u32)arg0->h);
IzView_SetOffset(0.0f,0.0f);
IzView_SetScissor(0.0f,0.0f,(f32)((u32)arg0->w-1),(f32)((u32)arg0->h-1));
IzView_SetNear(-1.0f);IzView_SetFar(-65535.0f);
IzView_SetProjection(0.5f*(f32)(u32)arg0->w,0.5f*(f32)(u32)arg0->h,1.0f,1.0f,500.0f);
IzView_SetViewport(0.0f,0.0f,1.0f,1.0f);IzView_Update();
if(!HyTex_InitSystem()) { fail1:HyError(4,3);result=0;} else {
heap=PC_CAST(struct InitHeap726DC *)GnkNew(36);if(heap)heap=PC_CAST(struct InitHeap726DC *)IzHeap_ctor(heap,state->f7C,state->f80,64);
state->f84=heap;
if(!heap){HyTex_ExitSystem();goto fail1;}
result=HyTexSystem_Create((s32)heap,arg0->x38,a,b);
if(!result){heap=PC_CAST(struct InitHeap726DC *)state->f84;if(heap){
#ifdef TARGET_PC
heap->destroy(1); /* PC: the pragmas would make pc_xform close extern "C" inside this function */
#else
#pragma cplusplus on
heap->destroy(1);
#pragma cplusplus reset
#endif
}state->f84=0;HyTex_ExitSystem();goto fail1;}
state->f78=1;}
ok=0;if(result)ok=1;
if(!HyObjManager_ClearSystem()){fail2:HyError(4,2);result=0;}else{
if(state->f90>0){
heap=PC_CAST(struct InitHeap726DC *)GnkNew(36);if(heap)heap=PC_CAST(struct InitHeap726DC *)IzHeap_ctor(heap,state->f8C,state->f90,64);
state->f94=heap;if(!heap){HyObjManager_CheckRemaining();goto fail2;}
result=HyObjManager_CreateSystem((s32)heap);
if(!result){heap=PC_CAST(struct InitHeap726DC *)state->f94;if(heap){
#ifdef TARGET_PC
heap->destroy(1); /* PC: the pragmas would make pc_xform close extern "C" inside this function */
#else
#pragma cplusplus on
heap->destroy(1);
#pragma cplusplus reset
#endif
}state->f94=0;HyObjManager_CheckRemaining();goto fail2;}
}else{state->f94=0;result=HyObjManager_CreateSystem(0);if(!result){HyObjManager_CheckRemaining();goto fail2;}}
state->f88=1;}
result=ok&&result;
IzMemSet(&gHyDisplay,0,36);
gHyDisplay.f0=arg0->xC;gHyDisplay.f4=arg0->x10;gHyDisplay.fC=(f32)(u32)arg0->w;gHyDisplay.f10=(f32)(u32)arg0->h;gHyDisplay.f1C=arg0->x14;gHyDisplay.f20=0;
IzMemSet(gHyPerfInfo,0,0x68);IzMemSet(&gHyPerfInfoWork,0,0x68);
time=IzGetTime();{lbl_8050D8B0.f0=time>>32;lbl_8050D8B0.f18.w[1]=time;lbl_8050D8B0.f18.w[0]=time>>32;lbl_8050D8B0.f14=time;lbl_8050D8B0.f10=time>>32;lbl_8050D8B0.fC=time;lbl_8050D8B0.f8=time>>32;lbl_8050D8B0.f4=time;}
if(HyEnv_InitSystem()){state->fA8=1;}else{HyError(4,5);return 0;}
if(HyLight_InitSystem()){state->fAC=1;}else{HyError(4,6);return 0;}
HyPrim_InitSystem();if(!HyDbgPrint_InitSystem()){HyError(4,7);return 0;}HyTexCapture_InitSystem();HyLoader_StartThread();HyError_InitSystem();return result;
}

#pragma cplusplus on
extern "C" void HyLoader_StopThread(void);
extern "C" void HyFrameAlloc_Reset(void);
extern "C" void HyDbgPrint_ExitSystem(void);
extern "C" void HyEnv_ExitSystem(void);
extern "C" s32 HyTexSystem_Destroy(void);
extern "C" void IzScreenFx_Exit(s32);
extern "C" void IzVideo_SetPreCopyCallback(s32);
extern "C" void IzVideo_SetRetraceCallback(s32);
extern "C" void IzGfx_Exit(void);
extern "C" void fn_803A04C4(void);
extern "C" s32 HySystem_Exit(void) {
GfxState *state=&gHySystem;
HyLoader_StopThread();HyTexCapture_ExitSystem();HyFrameAlloc_Reset();
if(state->fB0) {HyDbgPrint_ExitSystem();state->fB0=0;}
HyPrim_ExitSystem();
if(state->fAC) {HyLight_ExitSystem();state->fAC=0;}
if(state->fA8) {HyEnv_ExitSystem();state->fA8=0;}
if(state->f88) {HyObjManager_DestroySystem(); IzBaseV *p=(IzBaseV *)state->f94;if(p){SWV_VDELETE(p);state->f94=0;}HyObjManager_CheckRemaining();state->f88=0;}
if(state->f78) {HyTexSystem_Destroy(); IzBaseV *p=(IzBaseV *)state->f84;if(p){SWV_VDELETE(p);state->f84=0;}HyTex_ExitSystem();state->f78=0;}
if(state->fB4) state->fB4=0;
if(state->f68){IzScreenFx_Exit(state->f74);state->f68=0;}
if(state->f98){IzBaseV *p=(IzBaseV *)state->fA4;if(p){SWV_VDELETE(p);state->fA4=0;}state->f98=0;}
IzVideo_SetPreCopyCallback(0);IzVideo_SetRetraceCallback(0);IzGfx_Exit();fn_803A04C4();HyCallback_ExitSystem();HyError_ExitSystem();return 1;
}
#pragma cplusplus reset

void fn_80372D98(s32 arg0) {
    gHySystem.f40 = arg0;
}

s32 HySystem_BeginFrame(void) {
    u64 IzGetTime(void);
    u64 IzTicksToMicroseconds(u64);
    M2C_UNK IzFrame_Begin(void);
    M2C_UNK HyObjManager_UpdateSystem(void);
    s32 HyTexSystem_Update(void);
    M2C_UNK HyDbgPrint_ClearStack(void);
    M2C_UNK IzMemCopy(void *, void *, s32);
    u64 now;
    s32 result;

    now = IzGetTime();
    IzFrame_Begin();
    gHyPerfInfoWork.f18 = IzTicksToMicroseconds(lbl_8050D8D8.f18 - lbl_8050D8D8.f10);
    lbl_8050D8D8.f10 = IzGetTime();
    HyObjManager_UpdateSystem();
    result = HyTexSystem_Update();
    HyDbgPrint_ClearStack();
    gHyPerfInfoWork.f0 = IzTicksToMicroseconds(lbl_8050D8D8.f8 - lbl_8050D8D8.f0);
    lbl_8050D8D8.f0 = now;
    IzMemCopy(gHyPerfInfo, &gHyPerfInfoWork, 0x68);
    return result;
}

s32 HySystem_EndFrame(void) {
    M2C_UNK HyDbgPrint_SetupView();
    M2C_UNK HyEnv_ResetAll();
    void HyFrameAlloc_Reset(void);
    u64 IzGetTime(void);
    M2C_UNK IzFrame_End(s32);
    M2C_UNK IzFrame_FlipXfb();
    extern T_lbl_8050D8F8 gHyDisplay;

    HyDbgPrint_SetupView();
    IzFrame_End(gHyDisplay.f4 - 1);
    HyTexCapture_UpdateAll();
    IzFrame_FlipXfb();
    lbl_8050D8D8.f8 = IzGetTime();
    HyEnv_ResetAll();
    HyFrameAlloc_Reset();
    return 1;
}

s32 HySystem_Flush(void) {
    M2C_UNK IzFrame_Flush();
    IzFrame_Flush();
    return 1;
}

void HySystem_SetClearColor(const Color4f *arg0) {
    void IzGxSetCopyClear(const Color4f *);
    IzGxSetCopyClear(arg0);
}

s32 HySystem_GetHeap(void) {
    return (s32)gHySystem.fA4;
}

s32 HyAlloc(s32 arg0) {
    M2C_UNK IzHeap_Alloc(s32, s32, s32);
    void *IzMalloc(s32, s32);
    s32 temp;

    temp = (s32)gHySystem.fA4;
    if (temp != 0) {
        return IzHeap_Alloc(temp, arg0, 0);
    } else {
        return (s32)IzMalloc(arg0, 0);
    }
}

void HyFree(s32 arg0) {
    void IzFree(s32, s32);

    IzFree(arg0, 0);
}

s32 HyFrameAlloc(s32 arg0) {
    M2C_UNK HyError(s32, s32);
    u32 used;
    u32 end;
    GfxState *state;

    state = &gHySystem;
    used = state->fC4;
    end = used + ((arg0 + 0x3F) & ~0x3F);
    if (end > state->fBC) {
        HyError(3, 0xB);
        return 0;
    }
    state->fC4 = end;
    return state->fB8 + used;
}

void HyFrameAlloc_Reset(void) {
    gHySystem.fC4 = 0;
}

void *HySystem_GetPerfInfo(void) {

    return &gHyPerfInfo;
}

void *HySystem_GetDisplay(void) {
    extern T_lbl_8050D8F8 gHyDisplay;

    return &gHyDisplay;
}

f32 HySystem_GetFrameRate(void) {
    extern T_lbl_8050D8F8 gHyDisplay;
    return gHyDisplay.f0;
}

s32 HySystem_GetFrameInterval(void) {
    extern T_lbl_8050D8F8 gHyDisplay;

    return gHyDisplay.f4;
}

f32 HySystem_GetScreenWidth(void) {
    extern T_lbl_8050D8F8 gHyDisplay;
    return gHyDisplay.fC;
}

f32 HySystem_GetScreenHeight(void) {
    extern T_lbl_8050D8F8 gHyDisplay;
    T_lbl_8050D8F8 *p = &gHyDisplay;

    return p->f10;
}

s32 HySystem_GetViewMode(void) {
    extern T_lbl_8050D8F8 gHyDisplay;
    return gHyDisplay.f1C;
}

void HySystem_SetScreenWidth(f32 arg0) {
    extern T_lbl_8050D8F8 gHyDisplay;
#ifdef TARGET_PC
    M2C_UNK IzView_SetScreenSize(f32, f32);
#else
    M2C_UNK IzView_SetScreenSize(void *, f32, f32);
#endif
    M2C_UNK IzView_Update(void);
    f64 d;

    gHyDisplay.fC = arg0;
    d = arg0;
#ifdef TARGET_PC
    IzView_SetScreenSize(d, gHyDisplay.f10); /* PC: callee reads f1/f2 only; r3 was stale */
#else
    IzView_SetScreenSize(&gHyDisplay, d, gHyDisplay.f10);
#endif
    IzView_Update();
}

void HySystem_SetScreenHeight(f32 arg0) {
    extern T_lbl_8050D8F8 gHyDisplay;
#ifdef TARGET_PC
    M2C_UNK IzView_SetScreenSize(f32, f32);
#else
    M2C_UNK IzView_SetScreenSize(void *, f32, f32);
#endif
    M2C_UNK IzView_Update(void);
    f64 d;

    gHyDisplay.f10 = arg0;
    d = arg0;
#ifdef TARGET_PC
    IzView_SetScreenSize(gHyDisplay.fC, d); /* PC: callee reads f1/f2 only; r3 was stale */
#else
    IzView_SetScreenSize(&gHyDisplay, gHyDisplay.fC, d);
#endif
    IzView_Update();
}

void HySystem_SetViewMode(s32 arg0) {
    M2C_UNK IzView_SetMode(s32, void *);
    M2C_UNK IzView_Update();
    extern T_lbl_8050D8F8 gHyDisplay;

    gHyDisplay.f1C = arg0;
    IzView_SetMode(arg0 != 0, &gHyDisplay);
    IzView_Update();
}

void HySystem_SetFrameInterval(s32 arg0) {
    extern T_lbl_8050D8F8 gHyDisplay;

    gHyDisplay.f4 = arg0;
}

#pragma push
#pragma dont_inline on

s32 HySystem_BeginRenderTexture(S803730C8 *arg0,S803730C8 *arg1,s32 arg2,s32 arg3){
extern S803730C8 *gHyRenderTexTarget;
extern S803730C8 *lbl_80570A48;
extern f32 gHyRenderTexSavedWidth;
extern f32 gHyRenderTexSavedHeight;
extern f32 gHyRenderTexSavedViewport[6];
extern s32 gHyRenderTexSavedViewMode;

s32 fn_8039FE3C(s32,void*,void*,s32);
s32 IzTexInfo_GetWidth(void*);
s32 IzTexInfo_GetHeight(void*);
f32 IzUtoF(u32);
M2C_UNK GXGetViewportv(f32*);
M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetScissor(s32,s32,s32,s32);
#ifndef TARGET_PC
M2C_UNK __cvt_fp2unsigned();
#endif
f32 saved[6];
u32 width,height;
GfxState *state = &gHySystem;
if(!fn_8039FE3C(state->f74,&arg0->f3C->f68,&arg1->f3C->f68,arg3))return 0;
gHyRenderTexTarget=arg0;lbl_80570A48=arg1;
gHyRenderTexSavedWidth=HySystem_GetScreenWidth();gHyRenderTexSavedHeight=HySystem_GetScreenHeight();gHyRenderTexSavedViewMode=HySystem_GetViewMode();
width=IzTexInfo_GetWidth(&arg0->f3C->f68);
height=IzTexInfo_GetHeight(&arg0->f3C->f68);
if(!arg2)height*=2;
HySystem_SetScreenWidth(IzUtoF(width));HySystem_SetScreenHeight(IzUtoF(height));HySystem_SetViewMode(arg2);
GXGetViewportv(saved);
gHyRenderTexSavedViewport[0]=saved[0];gHyRenderTexSavedViewport[1]=saved[1];gHyRenderTexSavedViewport[2]=saved[2];
gHyRenderTexSavedViewport[3]=saved[3];gHyRenderTexSavedViewport[4]=saved[4];gHyRenderTexSavedViewport[5]=saved[5];
GXSetViewport(0.0f,state->fC8,width,height,saved[4],saved[5]);
GXSetScissor(0,__cvt_fp2unsigned(state->fC8),width,height);
return 1;
}
#pragma pop

#pragma push
#pragma dont_inline on

void HySystem_EndRenderTexture(void){
extern S803730C8 *gHyRenderTexTarget;
extern s32 gHyRenderTexSavedViewMode;
extern f32 gHyRenderTexSavedWidth;
extern f32 gHyRenderTexSavedHeight;
extern f32 gHyRenderTexSavedViewport[6];
#ifndef TARGET_PC
M2C_UNK __cvt_fp2unsigned();
#endif
M2C_UNK GXSetTexCopySrc(s32,u16,u16,u16);
M2C_UNK GXSetTexCopyDst(u16,u16,s32,s32);
M2C_UNK GXCopyTex(s32,s32);
M2C_UNK GXPixModeSync(void);
M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetScissor(s32,s32,s32,s32);
M2C_UNK fn_8039FE44(s32);
RenderTex *p;
GfxState *state = &gHySystem;
if(gHyRenderTexTarget){p=&gHyRenderTexTarget->f3C->f68;
if(p->f2C){
GXSetTexCopySrc(0,(u16)state->fC8,p->f4,p->f6);
GXSetTexCopyDst(p->f4,p->f6,p->f14,0);
GXCopyTex(p->f2C,0);GXPixModeSync();
}}
HySystem_SetViewMode(gHyRenderTexSavedViewMode);HySystem_SetScreenWidth(gHyRenderTexSavedWidth);HySystem_SetScreenHeight(gHyRenderTexSavedHeight);
GXSetViewport(gHyRenderTexSavedViewport[0],gHyRenderTexSavedViewport[1],gHyRenderTexSavedViewport[2],gHyRenderTexSavedViewport[3],gHyRenderTexSavedViewport[4],gHyRenderTexSavedViewport[5]);
GXSetScissor(__cvt_fp2unsigned(gHyRenderTexSavedViewport[0]),__cvt_fp2unsigned(gHyRenderTexSavedViewport[1]),__cvt_fp2unsigned(gHyRenderTexSavedViewport[2]),__cvt_fp2unsigned(gHyRenderTexSavedViewport[3]));
fn_8039FE44(state->f74);
}
#pragma pop

void HyLoader_QueueModel(ModelLoad *arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern PendingEntry gHyLoaderQueue[0x200];
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (gHyLoaderQueue[i].active == 0) {
            gHyLoaderQueue[i].a = arg0;
            gHyLoaderQueue[i].b = arg1;
            gHyLoaderQueue[i].active = 1;
            return;
        }
    }
    OSReport("Buffer Over Model [%d]!!\n", i);
}

void HyLoader_QueueTexture(TexLoad *arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern PendingEntry gHyLoaderQueue[0x200];
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (gHyLoaderQueue[i].active == 0) {
            gHyLoaderQueue[i].c = arg0;
            gHyLoaderQueue[i].d = arg1;
            gHyLoaderQueue[i].active = 2;
            return;
        }
    }
    OSReport("Buffer Over Texture [%d]!!\n", i);
}

/* The SDK's OSInitFastCast() (OSFastCast.h, as in the SS decomp, CC0): GQR2-5 for u8/u16/s8/s16 fast casts.
   mtspr of a GQR has no C form; the SDK itself writes it as inline asm. */
#ifdef TARGET_PC
/* PC: the GQR2-5 quantiser set-up has no host meaning (paired-single code is rewritten in C) */
static inline void OSInitFastCast(void) {
}
#else
static inline void OSInitFastCast(void) {
    asm {
        li r3, 4
        oris r3, r3, 4
        mtspr 0x392, r3
        li r3, 5
        oris r3, r3, 5
        mtspr 0x393, r3
        li r3, 6
        oris r3, r3, 6
        mtspr 0x394, r3
        li r3, 7
        oris r3, r3, 7
        mtspr 0x395, r3
    }
}
#endif
void OSSleepTicks(u64);
s32 HyModel_SetupChunk(ModelLoad **);
void *HyTexUnit_SetupChunk(TexLoad **);
extern PendingEntry gHyLoaderQueue[0x200];
extern s32 gHyLoaderRunning;

/* the entry addresses go through a cast view of the table: the compiler then keeps a second induction pointer for them */
void *HyLoader_ThreadMain(void *arg) {
    s32 i;

    OSInitFastCast();
    while (gHyLoaderRunning != 0) {
        for (i = 0; i < 0x200; i++) {
            switch (gHyLoaderQueue[i].active) {
            case 1:
                if (HyModel_SetupChunk(&((PendingEntry *)gHyLoaderQueue)[i].a) != 0) {
                    gHyLoaderQueue[i].a->f90 = 1;
                    gHyLoaderQueue[i].active = 0;
                }
                break;
            case 2:
                if (HyTexUnit_SetupChunk(&((PendingEntry *)gHyLoaderQueue)[i].c) != 0) {
                    gHyLoaderQueue[i].c->fE4 = 1;
                    gHyLoaderQueue[i].active = 0;
                }
                break;
            }
        }
        OSSleepTicks((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
    }
    return 0;
}

#define HYLOADER_STACK_SIZE 0xC3D70 /* the loader thread's heap-allocated stack */
void HyLoader_StartThread(void);
void HyLoader_StartThread(void) {
    M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);
    M2C_UNK OSResumeThread(s32);
    void *IzMalloc(s32, s32);
    void *HyLoader_ThreadMain(void *);
    extern u8 gHyLoaderThread[792];
    extern void *gHyLoaderStack;
    extern s32 gHyLoaderRunning;

    gHyLoaderRunning = 1;
    gHyLoaderStack = IzMalloc(HYLOADER_STACK_SIZE, 0);
    OSCreateThread((s32)gHyLoaderThread, HyLoader_ThreadMain, 0, (u8 *)gHyLoaderStack + HYLOADER_STACK_SIZE, HYLOADER_STACK_SIZE, 0x1F, 1);
    OSResumeThread((s32)gHyLoaderThread);
}

void HyLoader_StopThread(void) {
void OSSleepTicks(u64);
s32 OSIsThreadTerminated(s32);
M2C_UNK OSResumeThread(s32);
void IzFree(s32,s32);
extern u8 gHyLoaderThread[792];
extern PendingEntry gHyLoaderQueue[0x200];
extern void *gHyLoaderStack;
extern s32 gHyLoaderRunning;
s32 busy;
s32 i;
OSResumeThread((s32)gHyLoaderThread);
busy=1;
while(busy) {
busy=0;
for(i=0;i<512;i++) { if(gHyLoaderQueue[i].active) {busy=1;break;} }
OSSleepTicks((s64)100*((*(u32*)0x800000F8/4)/1000));
}
gHyLoaderRunning=0;
while(!OSIsThreadTerminated((s32)gHyLoaderThread))
OSSleepTicks((s64)100*((*(u32*)0x800000F8/4)/1000));
IzFree((s32)gHyLoaderStack,0);
}

s32 HyTexSystem_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 HyTexSystem_Update(void);

void * IzHeap_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK IzMemSet(void *arg0, s32 arg1, s32 arg2);

M2C_UNK OSCreateThread(s32, void *, s32, void *, s32, s32, s32);

u64 IzGetTime(void);

u64 IzTicksToMicroseconds(u64 arg0);

void IzGxSetCopyClear(const Color4f *arg0);

#pragma force_active on
f32 gHyRenderTexSavedWidth = 0;  /* 0x80570A38 */
f32 gHyRenderTexSavedHeight = 0;  /* 0x80570A3C */
s32 gHyRenderTexSavedViewMode = 0;  /* 0x80570A40 */
S803730C8 *gHyRenderTexTarget = 0;  /* 0x80570A44 */
S803730C8 *lbl_80570A48 = 0;  /* 0x80570A48 */
void *gHyLoaderStack = 0;  /* 0x80570A4C */
s32 gHyLoaderRunning = 0;  /* 0x80570A50 */
