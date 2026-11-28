/* Functions from 0x800E0908 to 0x800E15CC, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
#include "revolution/gx_wgpipe.h"
#endif
#include "cls/SysStrap.h"
#include "cls/IzPadClient.h"
#include "cls/IzFile.h"
#include "cls/S802B8B90.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_802B8B90_f0: object pointed to by R_fn_802B8B90.f0 (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define R_fn_802B8B90_f0_MEMBERS \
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
typedef struct R_fn_802B8B90_f0 { R_fn_802B8B90_f0_MEMBERS } R_fn_802B8B90_f0;
/* R_fn_802B8B90: object returned by TPLGet (s52) */
#define R_fn_802B8B90_MEMBERS \
    struct R_fn_802B8B90_f0 *f0; \
    struct R_fn_802B8B90_f0 *f4;
typedef struct R_fn_802B8B90 { R_fn_802B8B90_MEMBERS } R_fn_802B8B90;
/* Str803BA6D8: this unit's string pool (resource name, strap prefixes, per-language texture files) */
typedef struct Str803BA6D8 { char f0[0xD]; char fD[0x8]; char f15[0x8]; char f1D[9][0x8]; u8 p65[0x3]; } Str803BA6D8;
extern const Str803BA6D8 lbl_803BA6D8;

extern u8 lbl_803B9758[];

extern void *SysStrap_vtbl[];

static inline void DrawVertexE1084(s16 x, s16 y, u8 *alpha) {
u8 a;
#ifdef TARGET_PC
SWV_WGP_S16(x);
SWV_WGP_S16(y);
SWV_WGP_S16(0);
a=*alpha;
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(a);
SWV_WGP_S16(x);
SWV_WGP_S16(y);
#else
*(volatile s16*)0xCC008000=x;
*(volatile s16*)0xCC008000=y;
*(volatile s16*)0xCC008000=0;
a=*alpha;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=a;
*(volatile s16*)0xCC008000=x;
*(volatile s16*)0xCC008000=y;
#endif
}

void DCFlushRange(void *, u32);

struct VAtC { u8 pad[0xC]; 
#ifdef TARGET_PC
    void *swv_vt_VAtC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v01(s32 a0) { return SWV_VFN(swv_vt_VAtC, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v01(s32);
#endif
     };

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

M2C_UNK GnkMainHeapFree(void *, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);
void *IzFile_ctor(void *,const char *,s32,s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *,void *,s32,s32);
s32 IzFile_GetSize(void *);

extern u8 GnuMovie_vtbl[];

void *SysStrap_ctor(SysStrap *arg0, s32 arg1) {
 M2C_UNK GnkTask_ctor2(void *, s32);
 void *GnkNew(M2C_UNK);
 void *GnkPadClient_ctor(void *, s32);
 u32 VIGetTvFormat(void);

 GnkPadClient *p;
 GnkTask_ctor2(arg0,arg1);
 arg0->f10=((M2C_UNK *)SysStrap_vtbl);
 arg0->f34=0;
 arg0->f38=0.0f;
 arg0->f3C=0.0f;
 arg0->f40=0.0f;
 p=(GnkPadClient *)GnkNew(0x218);
 if(p) p=(GnkPadClient *)GnkPadClient_ctor(p,0);
 arg0->f48=p;
 arg0->f4C = 0;
arg0->f50=0;
arg0->f54=0;
arg0->f58=0;
arg0->f5C=0;
arg0->f60=0;
arg0->f64=0;
 arg0->f68=0;
 switch(VIGetTvFormat()){case 0:case 5:arg0->f44=1.0f;break;case 1:arg0->f44=1.20000005f;break;}
 p=arg0->f48;
 p->f30 = 26.0f;
 p->f34 = 12.0f;
 arg0->f4=0;
 arg0->f4|=0x80000000;
 return arg0;
}

void *SysStrap_dtor(SysStrap *arg0, s32 arg1) {
    
    GnkTaskV *child;

    if (arg0 != 0) {
        child = (GnkTaskV *)arg0->f48;
        arg0->f10 = ((M2C_UNK *)SysStrap_vtbl);
        SWV_VDELETE(child);
        GnkMainHeapFree(arg0->f58, 0);
        GnkMainHeapFree(arg0->f5C, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct V_SysStrap_Phase2Pre_input {
    u8 p0[0x54];
    u32 f54;
} V_SysStrap_Phase2Pre_input;
#ifdef TARGET_PC
extern "C" int swv_pc_skip_strap_screen(void);
#endif
void SysStrap_Phase2Pre(SysStrap *arg0) {
    void *GnkNew(s32);
#ifdef TARGET_PC
    void SysStrap_MakeTplName(s32, s32);
#else
    M2C_UNK SysStrap_MakeTplName(void *, s32);
#endif
    void *IzFile_ctor(void *, const char *, s32, s32);
    s32 IzFile_IsError(void *);
    void IzFile_Open(void *);
    s32 IzFile_GetSize(void *);
    S802B8B90 *GnkMainHeapAlloc(s32, s32);
    void IzFile_Read(void *, void *, s32, s32);
    M2C_UNK TPLBind(S802B8B90 *);

    u8 buf[0x20];
    u8 buf2[0x20];
    IzFile *h; IzFile *p;
 VAtC *resource;
 V_SysStrap_Phase2Pre_input *input;
    u32 w, mask, finalFlags, buttons;
    f32 f, f0, f1;

    switch (arg0->f34) {
    case 0:
        SysStrap_MakeTplName(PC_CAST(s32)buf, 0);
        p = (IzFile *)GnkNew(0x10);
        if (p != 0) p = (IzFile *)IzFile_ctor(p, lbl_803BA6D8.f0, (s32)buf, 0);
        arg0->f4C = p;
        if (IzFile_IsError(p) != 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0x10; break; }
        IzFile_Open(arg0->f4C);
        arg0->f34 = 1;
    case 1:
        if (IzFile_IsError(arg0->f4C) != 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0x10; break; }
        p = arg0->f4C;
        h = p->f0_1;
        w = (h != 0) ? (h->f4 & 0x80000000) : 0;
        if (w != 0) break;
        arg0->f50 = IzFile_GetSize(p);
        if (arg0->f50 == 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0x10; break; }
        arg0->f34 = 2;
    case 2:
        arg0->f54 = GnkMainHeapAlloc(arg0->f50, 0);
        if (arg0->f54 == 0) break;
        IzFile_Read(arg0->f4C, arg0->f54, 0, 0);
        arg0->f34 = 3;
    case 3:
        if (IzFile_IsError(arg0->f4C) != 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0x10; break; }
        p = arg0->f4C;
        p = p->f0_1;
        w = (p != 0) ? (p->f4 & 0x80000000) : 0;
        if (w != 0) break;
        DCFlushRange(arg0->f54, (u32)arg0->f50);
        TPLBind(arg0->f54);
        resource = (VAtC*)arg0->f4C;
        if(resource) resource->v01(1);
        arg0->f4C = 0;
        arg0->f34 = 4;
    case 4:
        arg0->f58 = arg0->f54;
        arg0->f54 = 0;
        arg0->f34 = 5;
        break;
    case 5:
        SysStrap_MakeTplName(PC_CAST(s32)buf2, 1);
        p = (IzFile *)GnkNew(0x10);
        if (p != 0) p = (IzFile *)IzFile_ctor(p, lbl_803BA6D8.f0, (s32)buf2, 0);
        arg0->f4C = p;
        if (IzFile_IsError(p) != 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0x10; break; }
        IzFile_Open(arg0->f4C);
        arg0->f34 = 6;
    case 6:
        if (IzFile_IsError(arg0->f4C) != 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0x10; break; }
        p = arg0->f4C;
        h = p->f0_1;
        w = (h != 0) ? (h->f4 & 0x80000000) : 0;
        if (w != 0) break;
        arg0->f50 = IzFile_GetSize(p);
        if (arg0->f50 == 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0x10; break; }
        arg0->f34 = 7;
    case 7:
        arg0->f54 = GnkMainHeapAlloc(arg0->f50, 0);
        if (arg0->f54 == 0) break;
        IzFile_Read(arg0->f4C, arg0->f54, 0, 0);
        arg0->f34 = 8;
    case 8:
        if (IzFile_IsError(arg0->f4C) != 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0x10; break; }
        p = arg0->f4C;
        p = p->f0_1;
        w = (p != 0) ? (p->f4 & 0x80000000) : 0;
        if (w != 0) break;
        DCFlushRange(arg0->f54, (u32)arg0->f50);
        TPLBind(arg0->f54);
        resource = (VAtC*)arg0->f4C;
        if(resource) resource->v01(1);
        arg0->f4C = 0;
        arg0->f34 = 9;
    case 9:
        arg0->f5C = arg0->f54;
        arg0->f54 = 0;
        arg0->f4 |= 0x20000000;
        arg0->f34 = 0xA;
        break;
    case 10:
        if ((arg0->f4 & 0x10000000) == 0) break;
#ifdef TARGET_PC
        /* PC: the Wii Remote wrist-strap screen is not shown (port deviation; SWV_STRAP_SCREEN=1 shows it).
           The pictures are loaded as before; the task goes straight to its end state without drawing. */
        if (swv_pc_skip_strap_screen()) { arg0->f68 = 0; arg0->f34 = 0xE; break; }
#endif
        arg0->f34 = 0xB;
        arg0->f60 = 1;
        arg0->f40 = 30.0f / arg0->f44;
        break;
    case 11:
        if(arg0->f40>0.0f) {
          arg0->f40-=1.0f;
          arg0->f68=(s32)(255.899994f*(1.0f-arg0->f40/(30.0f/arg0->f44)));
        } else {
        arg0->f68 = 0xFF;
        arg0->f34 = 0xC;
        arg0->f38 = 1200.0f / arg0->f44;
        arg0->f3C = 300.0f / arg0->f44;
        }
        break;
    case 12:
        arg0->f38-=1.0f;
        if(arg0->f38<=0.0f) {
          arg0->f34=0xD;
          arg0->f40=30.0f/arg0->f44;
          break;
        }
        arg0->f3C-=1.0f;
        if(arg0->f3C<=0.0f) {
          if(arg0->f64==0) arg0->f64=1;
          else arg0->f64=0;
          arg0->f3C=300.0f/arg0->f44;
        }
        if(arg0->f38<=1200.0f/arg0->f44-60.0f/arg0->f44) {
          input=(V_SysStrap_Phase2Pre_input *)arg0->f48;
          mask=0xFF3FFF;
          buttons=SWV_U64_LO(input->f54);
          if(buttons&mask) {
            arg0->f34=0xD;
            arg0->f40=30.0f/arg0->f44;
          }
        }
        break;
    case 13:
        if(arg0->f40>0.0f) {
          arg0->f40-=1.0f;
          arg0->f68=(s32)(255.899994f*(arg0->f40/(30.0f/arg0->f44)));
        } else {
            arg0->f68 = 0;
            arg0->f34 = 0xE;
        }
        break;
    case 14:
        finalFlags=arg0->f4;
        arg0->f60=0;
        arg0->f4=finalFlags&0x7FFFFFFF;
        arg0->f34=15;
        break;
    }
}

M2C_UNK SysStrap_InitTexObj(M2C_UNK *, S802B8B90 *, M2C_UNK);
M2C_UNK SysStrap_SetupGX();
M2C_UNK GXBegin(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK GXLoadTexObj(M2C_UNK *, M2C_UNK);
void SysStrap_Phase3Pre(SysStrap *arg0) {
M2C_UNK sp8[8]; u8 a; s16 width, height;
if(arg0->f60) {
if(arg0->f64==0) SysStrap_InitTexObj(sp8,arg0->f58,0);
else SysStrap_InitTexObj(sp8,arg0->f5C,0);
SysStrap_SetupGX(); GXLoadTexObj(sp8,0); GXBegin(0x80,0,4);
DrawVertexE1084(0,0,&arg0->f68);
DrawVertexE1084(640,0,&arg0->f68);
DrawVertexE1084(640,480,&arg0->f68);
DrawVertexE1084(0,480,&arg0->f68);
}}

M2C_UNK SysStrap_InitTexObj(M2C_UNK *arg0, S802B8B90 *arg1, M2C_UNK arg2) {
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
    R_fn_802B8B90 *temp_r3;
    R_fn_802B8B90_f0 *temp_r9;
    R_fn_802B8B90_f0 *temp_r7;
    R_fn_802B8B90_f0 *temp_r6;

    var_r5 = arg2;
    if (var_r5 >= arg1->f4) {
        var_r5 = 0;
    }
    temp_r3 = (R_fn_802B8B90 *)TPLGet((void *) arg1, var_r5);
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

M2C_UNK SysStrap_SetupGX(void) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    M2C_UNK GXClearVtxDesc();
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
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

    C_MTXOrtho(sp68, 0.0f, 480.0f, 0.0f, 640.0f, 0.0f, -100.0f);
    GXSetProjection(sp68, 1);
    PSMTXIdentity(sp38);
    GXLoadPosMtxImm(sp38, 0);
    GXSetCurrentMtx(0);
    GXSetZMode(1, 7, 1);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetBlendMode(1, 4, 5, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 3, 0);
    PSMTXScale(sp8, 0.00156250002f, 0.00208333344f, 1.0f);
    GXLoadTexMtxImm(sp8, 0x1E, 1);
    GXSetNumTexGens(1);
#ifdef TARGET_PC
    return (M2C_UNK)(GXSetTexCoordGen2(0, 1, 4, 0x1E, 0, 0x7D)); /* PC: the PPC returned its r3 */
#else
    GXSetTexCoordGen2(0, 1, 4, 0x1E, 0, 0x7D);
#endif
}
void SysStrap_MakeTplName(s32 arg0,s32 arg1) {
M2C_UNK strcpy(s32,s32);
M2C_UNK strcat(s32,void *);
u8 SCGetLanguage(void);
if(arg1==0) strcpy(arg0,(s32)lbl_803BA6D8.fD);
else strcpy(arg0,(s32)lbl_803BA6D8.f15);
switch(SCGetLanguage()) {
case 0: strcat(arg0,(char *)lbl_803BA6D8.f1D[0]); break;
case 1: strcat(arg0,(char *)lbl_803BA6D8.f1D[1]); break;
case 2: strcat(arg0,(char *)lbl_803BA6D8.f1D[2]); break;
case 3: strcat(arg0,(char *)lbl_803BA6D8.f1D[3]); break;
case 4: strcat(arg0,(char *)lbl_803BA6D8.f1D[4]); break;
case 5: strcat(arg0,(char *)lbl_803BA6D8.f1D[5]); break;
case 6: strcat(arg0,(char *)lbl_803BA6D8.f1D[6]); break;
case 7: strcat(arg0,(char *)lbl_803BA6D8.f1D[7]); break;
case 9: strcat(arg0,(char *)lbl_803BA6D8.f1D[8]); break;
default: strcat(arg0,(char *)lbl_803BA6D8.f1D[0]); break;
}
}

extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SysStrap_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)SysStrap_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SysStrap_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SysStrap_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

/* .rodata 803BA6D8-803BA740 */
extern const Str803BA6D8 lbl_803BA6D8 = {
    "def+IF/TITLE", "strapA_", "strapB_",
    { "JPN.tpl", "ENG.tpl", "GER.tpl", "FRA.tpl", "SPA.tpl", "ITA.tpl", "NED.tpl", "CHN.tpl", "KOR.tpl" }
};

} /* extern "C" */
