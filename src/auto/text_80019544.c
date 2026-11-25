/* Functions from 0x80019544 to 0x8001A024, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
#include "revolution/gx_wgpipe.h"
#endif
#include "cls/HySysParam.h"
#include "cls/S802B8B90.h"
/* structs of this unit (struct conversion, hgen) */
/* S800195F0: first parameter of WdcError_Load, WdcError_Check, WdcError_Draw; merged: S80019544 */
#define S800195F0_MEMBERS \
    u32 f0; \
    s32 f4; \
    u32 f8; \
    u8 fC; \
    u8 fD; \
    u8 pE[0x2]; \
    u32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    s32 f20; \
    u32 f24; \
    void *f28; \
    S802B8B90 *f2C; \
    S802B8B90 *f30; \
    s32 f34; \
    s32 f38;
typedef struct S800195F0 { S800195F0_MEMBERS } S800195F0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80019C60_temp_r3 T_fn_80019C60_temp_r3;
typedef struct T_fn_80019C60_temp_r3_f4 T_fn_80019C60_temp_r3_f4;
typedef struct T_fn_80019C60_temp_r3_f0 T_fn_80019C60_temp_r3_f0;
#define T_fn_80019C60_temp_r3_MEMBERS \
    struct T_fn_80019C60_temp_r3_f0 *f0; \
    struct T_fn_80019C60_temp_r3_f4 *f4;
struct T_fn_80019C60_temp_r3 { T_fn_80019C60_temp_r3_MEMBERS };
#define T_fn_80019C60_temp_r3_f4_MEMBERS \
    u16 f0; \
    u8 p2[0x2]; \
    s32 f4; \
    s32 f8;
struct T_fn_80019C60_temp_r3_f4 { T_fn_80019C60_temp_r3_f4_MEMBERS };
#define T_fn_80019C60_temp_r3_f0_MEMBERS \
    u16 f0; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    f32 f1C; \
    u8 f20; \
    u8 f21; \
    u8 f22;
struct T_fn_80019C60_temp_r3_f0 { T_fn_80019C60_temp_r3_f0_MEMBERS };
extern u8 lbl_803DFE60[0x2D80];
extern u8 lbl_803E2BE0[0x24C0];

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

extern const char lbl_803B77F0[];

extern const s16 lbl_803B77E0[4][2];

void OSReport(const char *,...);

void GnkMsPauseVoice(s32 arg0, s32 arg1);

void GnkMsResumeBGM(s32 arg0);

void GnkMsPauseBGM(s32 arg0);

s32 GnkMsIsBGMPaused(s32 arg0);

void GnkMsPauseAllSounds(s32 arg0);

s32 GnkHbmIsActive(void);

void *WdcError_ctor(S800195F0 *arg0) {
    s8 SCGetLanguage();

    extern M2C_UNK *lbl_8056FD78[2];
    extern s32 lbl_8056FD80[2];

    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 2;
    arg0->fC = SCGetLanguage();
    arg0->fD = 0;
    arg0->f10 = 0;
    arg0->f14 = 0.0f;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    lbl_8056FD78[0] = (void *)lbl_803DFE60;
    lbl_8056FD78[1] = (void *)lbl_803E2BE0;
    lbl_8056FD80[0] = 0x3000;
    lbl_8056FD80[1] = 0x2800;
    return arg0;
}

void WdcError_Update(S800195F0 *arg0) {
    void WdcError_Load(S800195F0 *);
    void WdcError_Check(S800195F0 *);

    switch (arg0->f0) {
    case 0:
        WdcError_Load(arg0);
        break;
    case 1:
        WdcError_Check(arg0);
        break;
    }
}

void WdcError_Load(S800195F0 *arg0);

void WdcError_Load(S800195F0 *arg0) {
void DCFlushRange(void *, u32);
void TPLBind(void *);
void DCStoreRange(void *, u32);
extern M2C_UNK *lbl_8056FD78[2];
extern s32 lbl_8056FD80[2];
u32 state=arg0->f1C;
switch (state) {
case 0: arg0->f1C=1;
case 1: arg0->f1C=2;
case 2:
arg0->f24 = (u32)lbl_8056FD80[arg0->f18];
arg0->f28=lbl_8056FD78[arg0->f18];
arg0->f1C=3;
case 3: arg0->f1C=4;
case 4:
switch(arg0->f18) {
case 0:
DCFlushRange(arg0->f28,arg0->f24);
TPLBind(arg0->f28);
DCStoreRange(arg0->f28,arg0->f24);
arg0->f2C=arg0->f28;
arg0->f1C=5;
break;
case 1:
DCFlushRange(arg0->f28,arg0->f24);
TPLBind(arg0->f28);
DCStoreRange(arg0->f28,arg0->f24);
arg0->f30=arg0->f28;
arg0->f1C=6;
break;
}
return;
case 5:
arg0->f1C=0;
arg0->f18++;
arg0->f28=0;
return;
case 6:
arg0->f0=1;
arg0->f1C=7;
arg0->f24=0;
arg0->f28=0;
}
}

void WdcError_Check(S800195F0 *arg0);

void WdcError_Check(S800195F0 *arg0) {

extern T_lbl_8043B210 gGnkSequenceParam;
void WdcError_Draw(S800195F0 *);
s32 DVDGetDriveStatus(void);
s32 GnuVibIsPlaying(void);
void GnuVibSetPause(s32);
#ifdef TARGET_PC
void GXSetCopyClear(swv_gxcolor, u32); /* GXColor by value */
#else
void GXSetCopyClear(void *, u32);
#endif
void OSReport(const char *, ...);
u8 color[4];
u32 packed;
s32 state;
f32 time;
if (GnkHbmIsActive() != 0) return;
state = DVDGetDriveStatus();
switch(state) {
case 4: case 6: arg0->f8 = 0; arg0->f4=1; break;
case 11: arg0->f8 = 1; arg0->f4=1; break;
}
if (arg0->f4) {
switch(arg0->f10) {
case 0:
color[3]=255; color[0]=0; color[1]=0; color[2]=0;
packed=*(u32*)color;
#ifdef TARGET_PC
GXSetCopyClear(swv_gxcolor_mem(&packed),0xFFFFFF);
#else
GXSetCopyClear(&packed,0xFFFFFF);
#endif
if(GnkMsIsBGMPaused(0)) arg0->f34=1;
else { GnkMsPauseBGM(0); arg0->f34=0; }
GnkMsPauseVoice(0,1); GnkMsPauseVoice(1,1); GnkMsPauseAllSounds(1);
if(GnuVibIsPlaying()) { arg0->f38=1; GnuVibSetPause(1); }
arg0->f10=1; arg0->f14=15.0f;
case 1:
time=arg0->f14-(f32)(u32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->f14=time;
if(time<0.0f) { arg0->f10=2; arg0->fD=255; }
else arg0->fD=(s32)(255.9f*(1.0f-time/15.0f));
break;
case 2:
if(state!=0 && state!=1) break;
arg0->f10=3; arg0->f14=15.0f;
case 3:
time=arg0->f14-(f32)(u32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->f14=time;
if(time<0.0f) {
arg0->f4=0; arg0->f10=0; arg0->f14=0.0f; arg0->fD=0;
if(!arg0->f34) GnkMsResumeBGM(0);
arg0->f34=0;
GnkMsPauseVoice(0,0); GnkMsPauseVoice(1,0); GnkMsPauseAllSounds(0);
if(arg0->f38) { arg0->f38=0; GnuVibSetPause(0); }
} else arg0->fD=(s32)(255.9f*(time/15.0f));
break;
default: OSReport(lbl_803B77F0); break;
}
}
WdcError_Draw(arg0);
}
void WdcError_Draw(S800195F0 *arg0);

void WdcError_Draw(S800195F0 *arg0) {
void WdcError_InitTexObj(void *,S802B8B90 *,u32);
void WdcError_SetupGX(f32,f32);
void GXLoadTexObj(void *,u32);
void GXBegin(u32,u32,u32);
u32 tex[8];
s16 width,height,left,right,top,bottom;
s32 halfw,halfh; u32 index; u8 alpha;
if(arg0->f4) {
switch(arg0->f8) {
case 0: WdcError_InitTexObj(tex,arg0->f2C,0); break;
case 1: WdcError_InitTexObj(tex,arg0->f30,0); break;
default: return;
}
if(!arg0->fC) {width=lbl_803B77E0[arg0->f8][0]; height=lbl_803B77E0[arg0->f8][1];}
else {index=arg0->f8+2; width=lbl_803B77E0[index][0]; height=lbl_803B77E0[index][1];}
WdcError_SetupGX(width,height);
GXLoadTexObj(tex,0);
halfw=width/2; left=320-halfw; right=320+halfw;
halfh=height/2; top=240-halfh; bottom=240+halfh;
GXBegin(0x80,0,4);
#ifdef TARGET_PC
SWV_WGP_S16(left);
SWV_WGP_S16(top);
SWV_WGP_S16(0);
alpha=arg0->fD;
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(alpha);
SWV_WGP_S16(0);
SWV_WGP_S16(0);
SWV_WGP_S16(right);
SWV_WGP_S16(top);
SWV_WGP_S16(0);
alpha=arg0->fD;
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(alpha);
SWV_WGP_S16(width);
SWV_WGP_S16(0);
SWV_WGP_S16(right);
SWV_WGP_S16(bottom);
SWV_WGP_S16(0);
alpha=arg0->fD;
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(alpha);
SWV_WGP_S16(width);
SWV_WGP_S16(height);
SWV_WGP_S16(left);
SWV_WGP_S16(bottom);
SWV_WGP_S16(0);
alpha=arg0->fD;
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(alpha);
SWV_WGP_S16(0);
SWV_WGP_S16(height);
#else
*(volatile s16*)0xCC008000=left;
*(volatile s16*)0xCC008000=top;
*(volatile s16*)0xCC008000=0;
alpha=arg0->fD;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=right;
*(volatile s16*)0xCC008000=top;
*(volatile s16*)0xCC008000=0;
alpha=arg0->fD;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=width;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=right;
*(volatile s16*)0xCC008000=bottom;
*(volatile s16*)0xCC008000=0;
alpha=arg0->fD;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=width;
*(volatile s16*)0xCC008000=height;
*(volatile s16*)0xCC008000=left;
*(volatile s16*)0xCC008000=bottom;
*(volatile s16*)0xCC008000=0;
alpha=arg0->fD;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=height;
#endif
}
}
void WdcError_InitTexObj(void *arg0, S802B8B90 *arg1, u32 arg2);

void WdcError_InitTexObj(void *arg0,S802B8B90 *arg1, u32 arg2) {
    void *TPLGet(void *, u32);
    M2C_UNK GXInitTexObj(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK GXInitTexObjCI(void *, s32, u16, u16, s32, s32, s32, M2C_UNK, M2C_UNK);
#ifdef TARGET_PC
    M2C_UNK GXInitTexObjLOD(void *, s32, s32, f32, f32, f32, u8, u8, s32); /* (obj, min, mag, min_lod, max_lod, bias, bias_clamp, edge_lod, aniso) */
#else
    M2C_UNK GXInitTexObjLOD(void *, s32, s32, s32, f32, f32, f32, u8, s32);
#endif
    M2C_UNK GXInitTlutObj(void *, s32, s32, u16);
    M2C_UNK GXLoadTlut(void *, s32);
    s32 sp10[4];
    u32 flag;
    u32 var_r5;
    s32 type;
    T_fn_80019C60_temp_r3 *temp_r3;
    T_fn_80019C60_temp_r3_f0 *temp_r9;
    T_fn_80019C60_temp_r3_f0 *temp_r7;
    T_fn_80019C60_temp_r3_f4 *temp_r6;

    var_r5 = arg2;
    if (var_r5 >= arg1->f4) {
        var_r5 = 0;
    }
    temp_r3 = TPLGet(arg1, var_r5);
    temp_r9 = temp_r3->f0;
    type = temp_r9->f4;
    flag = temp_r9->f21 != temp_r9->f22;
    if ((u32) (type - 8) <= 1U) {
        GXInitTexObjCI(arg0, temp_r9->f8, temp_r9->f2, temp_r9->f0, type, temp_r9->fC, temp_r9->f10, flag, 0);
        temp_r6 = temp_r3->f4;
        GXInitTlutObj(sp10, temp_r6->f8, temp_r6->f4, temp_r6->f0);
        GXLoadTlut(sp10, 0);
    } else {
        GXInitTexObj(arg0, temp_r9->f8, temp_r9->f2, temp_r9->f0, type, temp_r9->fC, temp_r9->f10, flag);
    }
    temp_r7 = temp_r3->f0;
#ifdef TARGET_PC
    GXInitTexObjLOD(arg0, temp_r7->f14, temp_r7->f18, (f32) temp_r7->f21, (f32) temp_r7->f22, temp_r7->f1C, 0, temp_r7->f20, 0); /* r6 = 0 bias_clamp, r7 edge_lod, r8 aniso */
#else
    GXInitTexObjLOD(arg0, temp_r7->f14, temp_r7->f18, 0, (f32) temp_r7->f21, (f32) temp_r7->f22, temp_r7->f1C, temp_r7->f20, 0);
#endif
}

void WdcError_SetupGX(f32 farg0, f32 farg1);

void WdcError_SetupGX(f32 farg0, f32 farg1) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    M2C_UNK GXClearVtxDesc();
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetCullMode(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapModeTable(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTevStages(M2C_UNK);
    M2C_UNK GXSetBlendMode(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetZMode(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetProjection(void *, M2C_UNK);
    M2C_UNK GXLoadPosMtxImm(void *, M2C_UNK);
    M2C_UNK GXSetCurrentMtx(M2C_UNK);
    M2C_UNK GXLoadTexMtxImm(void *, M2C_UNK, M2C_UNK);
    M2C_UNK PSMTXIdentity(void *);
    M2C_UNK PSMTXScale(void *, f32, f32, f32);
    M2C_UNK C_MTXOrtho(void *, f32, f32, f32, f32, f32, f32);

    u8 sp68[0x40];
    u8 sp38[0x30];
    u8 sp8[0x30];

    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
    C_MTXOrtho(sp68, 0.0f, 4.8e+02f, 0.0f, 6.4e+02f, 0.0f, -1e+02f);
    GXSetProjection(sp68, 1);
    PSMTXIdentity(sp38);
    GXLoadPosMtxImm(sp38, 0);
    GXSetCurrentMtx(0);
    GXSetZMode(1, 7, 1);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 0);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetBlendMode(1, 4, 5, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 3, 0);
    PSMTXScale(sp8, 1.0f / farg0, 1.0f / farg1, 1.0f);
    GXLoadTexMtxImm(sp8, 0x1E, 1);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x1E, 0, 0x7D);
    GXSetCullMode(0);
}

#ifdef TARGET_PC
void * WdcCreate(void) {
#else
void WdcCreate(void) {
#endif
    extern S800195F0 *gWdcError;
    s32 temp_r3;
    void *var_r3;

    temp_r3 = GnkNew(0x3C);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = (void *) WdcError_ctor((void *) temp_r3);
    }
    gWdcError = var_r3;
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 WdcUpdate(void) {
 extern S800195F0 *gWdcError;
 if(gWdcError != 0) { WdcError_Update(gWdcError); return 1; }
 return 0;
}

s32 WdcIsActive(void) {
    extern S800195F0 *gWdcError;
    if ((void *) gWdcError != NULL) {
        return gWdcError->f4;
    }
    return 0;
}

s32 WdcGetState(void) {
    extern S800195F0 *gWdcError;

    if (gWdcError != NULL) {
        return ((s32)gWdcError->f0);
    }
    return -1;
}



static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803DFE60-0x803E50A0 */
u8 lbl_803DFE60[0x2D80] = {
#include "assets/lbl_803DFE60.inc"
};
u8 lbl_803E2BE0[0x24C0] = {
#include "assets/lbl_803E2BE0.inc"
};

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
M2C_UNK * lbl_8056FD78[2] = {0};
s32 lbl_8056FD80[2] = {0};
S800195F0 *gWdcError = 0;

const s16 lbl_803B77E0[4][2] = { { 360, 52 }, { 456, 56 }, { 360, 64 }, { 464, 40 } };
const char lbl_803B77F0[21] = "[WDC]unknown error.\n";
