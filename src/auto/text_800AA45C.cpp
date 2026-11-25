/* Functions from 0x800AA45C to 0x800AC25C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuCodData.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"
#include "cls/GnuCod.h"
#include "cls/GnuDebugConsole.h"
#include "cls/GnkBatch.h"
#include "cls/GnuParts.h"
#include "cls/GnuTextBuf.h"
#include "cls/Obj803EC830.h"
#include "cls/SlgArmsInfoCoop.h"
#include "cls/S8036AFC8.h"
#include "cls/IzBase.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803B9050 {
    /* 0x000 */ char s0[0x12]; /* "Fail Create Batch" */
    /* 0x012 */ char s12[0xC]; /* "Fail Decode" */
    /* 0x01E */ char s1E[0x18]; /* "IzChunk:Buffer Over Run" */
    /* 0x036 */ u8 pad36[0x2];
} Str803B9050;
extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* GnuChunkDecoder_f50_2: object pointed to by GnuChunkDecoder.f50 (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
typedef struct GnuChunkDecoder_f50_2 { u32 f0; u32 f4; u32 f8; u16 fC; } GnuChunkDecoder_f50_2;
/* GnuChunkDecoder_f50_2: first parameter of GetFlagU16_ABB80 */
/* GnuDebugConsoleBg: vtable GnuDebugConsoleBg_vtbl (auto/text_800AA45C.c) */
#define GnuDebugConsoleBg_MEMBERS
/* GnuChunkDecoder: vtable GnuChunkDecoder_vtbl (auto/text_800AA45C.c); ctor/dtor GnuChunkDecoder_ctor, GnuChunkDecoder_dtor; alloc size 0x58; base GnkTask */
typedef struct GnuChunkDecoder {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    GnuChunkDecoder_f50_2 *f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    GnuLzDecoder *f48;
    s32 f4C;
    GnuChunkDecoder_f50_2 *f50;
    s32 f54;
} GnuChunkDecoder;
/* pointee structs (pointer analysis, s58) */
typedef struct T_GnuDebugConsole_CreateParts_sp8 T_GnuDebugConsole_CreateParts_sp8;
typedef struct T_GnuDebugConsole_Phase2Pre_pad T_GnuDebugConsole_Phase2Pre_pad;
#define T_GnuDebugConsole_CreateParts_sp8_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC;
struct T_GnuDebugConsole_CreateParts_sp8 { T_GnuDebugConsole_CreateParts_sp8_MEMBERS };
/* LogChannelDef: one entry of the log channel table GnuDebugConsoleChannelTable */
typedef struct LogChannelDef { const char *name; s32 enabled; s32 lines; } LogChannelDef;
#define T_GnuDebugConsole_Phase2Pre_pad_MEMBERS \
    u8 p0[0x48]; \
    u64 f48; \
    u64 f50;
struct T_GnuDebugConsole_Phase2Pre_pad { T_GnuDebugConsole_Phase2Pre_pad_MEMBERS };
extern void *GnuChunkDecoder_vtbl[];
extern void *GnuLzDecoder_vtbl[];

static inline u8 ReadBitAB7B4(GnuLzDecoder *p) {
u8 value;
if (--p->f2034==0) {
u8 *src=(u8 *)p->f20;
value=~*src++;
p->f20 = (s32)src;
p->f2035=value;
p->f2034=8;
}
value=p->f2035;
{
struct {u8 value;} bit;
bit.value=value&1;
p->f2035=value>>1;
return bit.value;
}
}

static inline u16 GetFlagU16_ABB80(GnuChunkDecoder_f50_2 *p) { return p->fC; }
static inline u32 Swap32_B071C(u32 x) { return SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))); }

M2C_UNK GnkErrorf(char *, ...);

s32 IzMemGetTag(void *, s32);
s32 GnkBufferHeapAlloc(s32, s32);

M2C_UNK IzMtx_Copy(u32, u32);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

M2C_UNK GnkDeleteArray(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

struct GnuDebugConsole_f5C {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_GnuDebugConsole_f5C; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void v02() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x2C, void (*)(void *))((void *)this); }
    void v0A() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x30, void (*)(void *))((void *)this); }
    void v0B() { return SWV_VFN(swv_vt_GnuDebugConsole_f5C, 0x34, void (*)(void *))((void *)this); }
#else
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
#endif
};

M2C_UNK GnkBufferHeapFree(void *);

typedef struct QuadVtx {
    f32 x, y;
    s32 a, b;
} QuadVtx;

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

void GnuCod_Release(GnuCod *arg0) {
    M2C_UNK GnkDeleteArray(s32);
    s32 temp_r0;

    temp_r0 = (s32)arg0->f18;
    if (temp_r0 != 0) {
        GnkDeleteArray(temp_r0);
        arg0->f18 = 0;
    }
    arg0->f14 = 0;
    arg0->f4 &= 0x9FFFFFFF;
}

s32 GnuCod_GetNodeMatrix(GnuCodData *arg0, s32 arg1, s32 arg2) {
s32 HyObject_GetNodeCount(void*);
void HyObject_ConcatNodeMatrix(void*,void*,s32,s32);
M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);
M2C_UNK IzMtx_CopyRotZYX(void*,void*,s32,s32,s32);
M2C_UNK IzMtx_CopyScale(void*,void*,void*);
f32 f31, f30;
s32 index, a, b;
GnuCodNode *p; S8036AFC8 *q;
if(arg0->f4&0x40000000) return 0;
if((u32)arg1>=arg0->f14) return 0;
q=arg0->f1C;
a=q->f40;
b=q->f48;
p=&arg0->f18[arg1];
f31=q->f4C;
f30=q->f68;
if(!a || !b || (index=p->f60)<0 || index>=HyObject_GetNodeCount(q)) return 0;
if(!(p->f6C&8) && (u32)arg2==p->f68 && (u32)a==p->f70 && (u32)b==p->f74 && f31==p->f78 && f30==p->f7C) return (s32)(p->f30);
HyObject_ConcatNodeMatrix(arg0->f1C,p->f30,(s32)(&arg0->f20),index);
if((p->f6C&1) && !(arg2&1)) IzMtx_CopyTranslate(p->f30,p->f30,p);
if((p->f6C&2) && !(arg2&2)) IzMtx_CopyRotZYX(p->f30,p->f30,p->f10,p->f14,p->f18);
if((p->f6C&4) && !(arg2&4)) IzMtx_CopyScale(p->f30,p->f30,p->f20);
p->f6C&=~8;
p->f70=a;
p->f74=b;
p->f78=f31;
p->f7C=f30;
p->f68=arg2;
return (s32)(p->f30);
}

void GnuCod_CopyNodeMatrix(GnuCodData *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 GnuCod_GetNodeMatrix(GnuCodData *, s32, s32);
#ifdef TARGET_PC
    M2C_UNK IzMtx_Copy(u32, u32);
#else
    M2C_UNK IzMtx_Copy(s32, s32);
#endif
    s32 temp_r3;

    temp_r3 = GnuCod_GetNodeMatrix(arg0, arg2, arg3);
    if (temp_r3 != 0) {
        IzMtx_Copy(arg1, temp_r3);
    }
}

#ifdef TARGET_PC
void GnuCod_SetBaseMatrix(GnuCodData *arg0, void *arg1) {
    M2C_UNK IzMtx_Copy(u32, u32);
    u32 i;

    IzMtx_Copy((u32)&arg0->f20, (u32)arg1); /* PC: callers pass the source matrix in r4 */
#else
void GnuCod_SetBaseMatrix(GnuCodData *arg0) {
    M2C_UNK IzMtx_Copy(u32, u32);
    u32 i;

    ((M2C_UNK (*)(void *))IzMtx_Copy)(&arg0->f20);
#endif
    for (i = 0; i < arg0->f14; i++) {
        arg0->f18[i].f6C |= 8;
    }
}

s32 GnuIsSjisLeadByte(s32 arg0) {
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 1;
    var_r5 = 0;
    if ((u8) (arg0 + 0x7F) <= 0x1EU) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        var_r3 = 0;
        if ((u8) (arg0 + 0x20) <= 0x1CU) {
            var_r3 = 1;
        }
        if (var_r3 == 0) {
            var_r4 = 0;
        }
    }
    return var_r4;
}

void IzTask_Kill();
void *GnuDebugConsole_dtor(GnuDebugConsole *arg0,s32 arg1);
void *GnuDebugConsoleBg_dtor(void *arg0, s32 arg1);
void GnuDebugConsole_Phase2Pre(GnuDebugConsole *arg0);
void GnuDebugConsole_Phase3Pre(GnuDebugConsole *arg0);
void GnuDebugConsoleBg_Draw(void);
void GnuParts_CalcMatrix(Transform7230 *arg0);
void GnuParts_GetNodeMatrix(void *arg0, void *arg1);
s32 GnuParts_GetNodeIndex(void);
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
/* .data 803EC0E0-803EC138 */
void *GnuDebugConsole_vtbl[14] = {
    0, 0, &GnuDebugConsole_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuDebugConsole_Phase2Pre, &IzTask_Phase2Post, &GnuDebugConsole_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *GnuDebugConsoleBg_vtbl[8] = {
    0, 0, &GnuDebugConsoleBg_dtor, &GnuDebugConsoleBg_Draw,
    &GnuParts_GetNodeMatrix, &GnuParts_GetNodeIndex, &GnuParts_CalcMatrix, 0
};
M2C_UNK GnuDebugConsole_ctor(GnuDebugConsole *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkNew(s32);
    void *IzMutex_ctor(void *);
    void GnuDebugConsole_CreateParts(GnuDebugConsole *);
    void GnuDebugConsole_SelectChannel(GnuDebugConsole *, s32);
    void GnkLogSetCallback(void (*)());
#ifdef TARGET_PC
    void GnuDebugConsole_PrintHook(s32, s32);
#else
    void GnuDebugConsole_PrintHook();
#endif

    extern s32 gGnuDebugConsole;
    GnuDebugConsole_f5C *temp_r3;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuDebugConsole_vtbl;
    if (gGnuDebugConsole == 0) {
        gGnuDebugConsole = (s32) arg0;
    }
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    temp_r3 = (GnuDebugConsole_f5C *)(GnkNew(0x38));
    if (temp_r3 != 0) {
        temp_r3 = (GnuDebugConsole_f5C *)(IzMutex_ctor(temp_r3));
    }
    arg0->f5C = temp_r3;
    GnuDebugConsole_CreateParts(arg0);
    arg0->f58 = 0;
    GnuDebugConsole_SelectChannel(arg0, 0);
    if ((u32) gGnuDebugConsole == (u32) arg0) {
        GnkLogSetCallback(PC_CAST(void (*)())GnuDebugConsole_PrintHook);
    }
    arg0->f4 |= 0x20000000;
    return (M2C_UNK) arg0;
}

void GnuDebugConsole_Lock(GnuDebugConsole *);
void GnuDebugConsole_Unlock(GnuDebugConsole *);
void GnuDebugConsole_DeleteParts(GnuDebugConsole *);
void GnkLogSetCallback(void (*)());
void *GnuDebugConsole_dtor(GnuDebugConsole *arg0,s32 arg1) {

extern s32 gGnuDebugConsole;
GnkTaskV *p;
if(arg0) {
arg0->f10=GnuDebugConsole_vtbl;
GnuDebugConsole_Lock(arg0);
if((void *)gGnuDebugConsole==arg0) {gGnuDebugConsole=0;GnkLogSetCallback(0);}
GnuDebugConsole_DeleteParts(arg0);
GnuDebugConsole_Unlock(arg0);
p=(GnkTaskV *)arg0->f5C;
if(p) {SWV_VDELETE(p);arg0->f5C=0;}
GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

void GnuDebugConsole_DeleteParts(GnuDebugConsole *arg0) {
extern s32 gGnuDebugConsoleChannelCount;
s32 i;
if(arg0->f34) { SWV_VDELETE((GnkTaskV *)arg0->f34); arg0->f34=0; }
if(arg0->f38) { SWV_VDELETE((GnkTaskV *)arg0->f38); arg0->f38=0; }
if(arg0->f3C) { SWV_VDELETE((GnkTaskV *)arg0->f3C); arg0->f3C=0; }
if(arg0->f4C) { SWV_VDELETE((GnkTaskV *)arg0->f4C); arg0->f4C=0; }
if(arg0->f50) { SWV_VDELETE((GnkTaskV *)arg0->f50); arg0->f50=0; }
if(arg0->f40) {
for(i=0;i<gGnuDebugConsoleChannelCount;i++) GnkDeleteArray((s32)arg0->f40[i].f0);
GnkDeleteArray((s32)arg0->f40);
arg0->f40 = 0;
}
}

void *GnuDebugConsoleBg_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnuParts_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != 0) {
        GnuParts_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void GnuDebugConsole_CreateParts(GnuDebugConsole *arg0) {
 void GnuDebugConsole_DeleteParts(GnuDebugConsole *);
 void GnuGetScreenRect(void*,s32);
 void *GnkNew(s32);
 M2C_UNK GnuParts_ctor(void*);
 M2C_UNK GnkEnvGetLastIndex(void);
 M2C_UNK GnuTextParts_ctor(void*);
 void GnuParts_SetParent(void*,void*);
 M2C_UNK GnuTextBuf_ctor(void*,s32,s32);
 void GnuTextBuf_SetLineHeight(void*,f32);
 void GnuTextParts_AddBuf(void*,void*);
 s32 GnkNewArray(s32);
 M2C_UNK IzMemSet(s32,u8,s32);
 
 extern s32 gGnuDebugConsoleChannelCount;
 extern LogChannelDef *gGnuDebugConsoleChannels;

 u8 sp8[0x10];
 GnuParts *p;
 GnuDebugConsole_f3C *q;
 f32 f31,f30;
 s32 i;
 GnuDebugConsole_DeleteParts(arg0);
 GnuGetScreenRect(sp8,0);
 T_GnuDebugConsole_CreateParts_sp8 *vT_fn_800AAAB8_sp8 = (T_GnuDebugConsole_CreateParts_sp8 *)sp8;
 f31=vT_fn_800AAAB8_sp8->f8-72.0f;
 f30=vT_fn_800AAAB8_sp8->fC-72.0f;
 arg0->f44=(s32)(2.0f*(f31/20.0f));
 arg0->f48=(s32)(f30/20.0f);
 p=(GnuParts *)GnkNew(0x110);
 if(p) p=(GnuParts *)GnuParts_ctor(p);
 arg0->f50=(SlgArmsInfoCoop *)p;
 arg0->f50->fE4 = GnkEnvGetLastIndex();
 arg0->f50->fE8 = 0xffff;
 arg0->f50->fF0|=0x2000;
 arg0->f50->fF0|=0x1000;
 p=(GnuParts *)GnkNew(0x114);
 if(p) p=(GnuParts *)GnuTextParts_ctor(p);
 arg0->f3C=(GnuDebugConsole_f3C *)p;
 GnuParts_SetParent(p,arg0->f50);
 q=arg0->f3C;
 q->fB4=-0.5f;
 q->fA4=-0.5f;
 q->fF0|=0x80000000;
 p=(GnuParts *)GnkNew(0x110);
 if(p) {
  GnuParts_ctor(p);
  p->f10=GnuDebugConsoleBg_vtbl;
 }
 arg0->f4C=(GnuDebugConsole_f3C *)p;
 GnuParts_SetParent(p,arg0->f50);
 q=arg0->f4C;
 q->fB4=-1.0f;
 q->fA4=-1.0f;
 q->fF0|=0x80000000;
 p=(GnuParts *)GnkNew(0xa0);
 if(p) p=(GnuParts *)GnuTextBuf_ctor(p,arg0->f44,1);
 arg0->f38=(GnuTextBuf *)p;
 p->f34_1=20.0f;
 q=(GnuDebugConsole_f3C *)arg0->f38;
 q->f24=36.0f;
 q->f28=36.0f;
 q->f2C=f31;
 q->f30=f30;
 p=(GnuParts *)GnkNew(0xa0);
 if(p) p=(GnuParts *)GnuTextBuf_ctor(p,arg0->f44,arg0->f48);
 arg0->f34=(GnuTextBuf *)p;
 p->f34_1=20.0f;
 GnuTextBuf_SetLineHeight(arg0->f34,20.0f);
 q=(GnuDebugConsole_f3C *)arg0->f34;
 q->f24=36.0f;
 q->f28=56.0f;
 q->f2C=f31;
 q->f30=f30;
 arg0->f34->f4|=0x400;
 GnuTextParts_AddBuf(arg0->f3C,arg0->f38);
 GnuTextParts_AddBuf(arg0->f3C,arg0->f34);
 arg0->f40=(LogChannel *)GnkNewArray(gGnuDebugConsoleChannelCount*0x1c);
 for(i=0;i<gGnuDebugConsoleChannelCount;i++) {
  arg0->f40[i].f4=arg0->f44;
  arg0->f40[i].f8=gGnuDebugConsoleChannels[i].lines;
  arg0->f40[i].fC=0;
  arg0->f40[i].f10=0;
  arg0->f40[i].f14=0;
  arg0->f40[i].f18=0;
  arg0->f40[i].f0=(u8 *)GnkNewArray((arg0->f40[i].f4+1)*arg0->f40[i].f8);
  IzMemSet((s32)arg0->f40[i].f0,0,(arg0->f40[i].f4+1)*arg0->f40[i].f8);
 }
 arg0->f54 = 0.0f;
}

void GnuDebugConsole_Print(GnuDebugConsole *arg0, s32 arg1, s32 arg2) {
    extern s32 gGnuDebugConsoleChannelCount;
    extern LogChannelDef *gGnuDebugConsoleChannels;
    
    void GnuDebugConsole_PutString(GnuDebugConsole *, LogChannel *, s32);
    void GnuDebugConsole_SelectChannel(GnuDebugConsole *, s32);

    if (arg1 < 0 || arg1 >= gGnuDebugConsoleChannelCount) {
        return;
    }
    GnuDebugConsole_PutString(arg0, &arg0->f40[arg1], arg2);
    if (gGnuDebugConsoleChannels[arg1].enabled != 0) {
        GnuDebugConsole_SelectChannel(arg0, arg1);
        arg0->f54 = 180.0f;
    }
}

void GnuDebugConsole_PutString(GnuDebugConsole *arg0, LogChannel *arg1, s32 arg2) {
    void GnuDebugConsole_NewLine(GnuDebugConsole *, LogChannel *);
    void GnuDebugConsole_ScrollToEnd(GnuDebugConsole *, LogChannel *);
    void GnuDebugConsole_PutChar(GnuDebugConsole *, LogChannel *, s32, s32, s32);
    s8 *p;

    if (arg2 != 0) {
        p = (s8 *) arg2;
        while (*p != 0) {
            if (GnuIsSjisLeadByte((u8) *p) == 0) {
                if (*p == 0x0A) {
                    GnuDebugConsole_NewLine(arg0, arg1);
                    p++;
                } else {
                    if (arg1->fC >= arg1->f4) {
                        GnuDebugConsole_NewLine(arg0, arg1);
                    }
                    GnuDebugConsole_PutChar(arg0, arg1, arg1->fC, arg1->f10, (s8) (u8) p[0]);
                    p++;
                    arg1->fC = arg1->fC + 1;
                }
            } else {
                if (arg1->fC + 1 >= arg1->f4) {
                    GnuDebugConsole_NewLine(arg0, arg1);
                }
                GnuDebugConsole_PutChar(arg0, arg1, arg1->fC, arg1->f10, (s8) (u8) p[0]);
                GnuDebugConsole_PutChar(arg0, arg1, arg1->fC + 1, arg1->f10, (s8) (u8) p[1]);
                p += 2;
                arg1->fC = arg1->fC + 2;
            }
        }
        GnuDebugConsole_PutChar(arg0, arg1, arg1->fC, arg1->f10, 0);
        GnuDebugConsole_ScrollToEnd(arg0, arg1);
    }
}

void GnuDebugConsole_NewLine(GnuDebugConsole *arg0, LogChannel *arg1) {
    void GnuDebugConsole_PutChar(GnuDebugConsole *, LogChannel *, s32, s32, s32);

    GnuDebugConsole_PutChar(arg0, arg1, arg1->fC, arg1->f10, 0);
    arg1->fC = 0;
    if (++arg1->f10 >= arg1->f8) {
        arg1->f10 = 0;
    }
    if (arg1->f14 == arg1->f10) {
        if (++arg1->f14 >= arg1->f8) {
            arg1->f14 = 0;
        }
    }
}

void GnuDebugConsole_ScrollToEnd(GnuDebugConsole *arg0, LogChannel *arg1) {
    s32 temp_r5;
    s32 i;

    arg1->f18 = arg1->f10;
    for (i = 0; i < arg0->f48 - 4; i++) {
        temp_r5 = arg1->f18;
        if (temp_r5 == arg1->f14) {
            return;
        }
        if (temp_r5 > 0) {
            arg1->f18 = temp_r5 - 1;
        } else {
            arg1->f18 = arg1->f8 - 1;
        }
    }
}

void GnuDebugConsole_PutChar(GnuDebugConsole *arg0, LogChannel *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 w = arg1->f4;

    (arg1->f0 + arg2)[arg3 * (w + 1)] = arg4;
}

void GnuDebugConsole_SelectChannel(GnuDebugConsole *arg0, s32 arg1) {
    extern s32 gGnuDebugConsoleChannelCount;
    extern LogChannelDef *gGnuDebugConsoleChannels;
    void GnuTextBuf_Clear(void *arg0);
    M2C_UNK GnuTextBuf_Print(void *arg0, void *arg1);

    if (arg1 < 0 || arg1 >= gGnuDebugConsoleChannelCount) {
        return;
    }
    GnuTextBuf_Clear(arg0->f38);
    GnuTextBuf_Print(arg0->f38, (void *)gGnuDebugConsoleChannels[arg1].name);
    arg0->f58 = arg1;
}

void GnuDebugConsole_Phase2Pre(GnuDebugConsole *arg0) {
    void GnuDebugConsole_Lock(GnuDebugConsole *);
    void GnuDebugConsole_Unlock(GnuDebugConsole *);
    void GnuDebugConsole_UpdateText(GnuDebugConsole *);
    void GnuTextBuf_DisableGlyphs(void *);
    void GnuTextBuf_EnableGlyphs(void *);
    extern void *gGnkPads[4];
    extern s32 gGnuDebugConsoleChannelCount;

    T_GnuDebugConsole_Phase2Pre_pad *pad;
    s32 old;
    LogChannel *e;

    GnuDebugConsole_Lock(arg0);
    if ((s32)arg0->f4 & 0x2000) {
        pad = (T_GnuDebugConsole_Phase2Pre_pad *)gGnkPads[1];
        if ((pad->f48 & 0x20800) || arg0->f54 > 0.0f) {
            arg0->f4 |= 0x8000;
        } else {
            *(volatile u32 *)&arg0->f4 &= ~0x8000;
        }
        if (((s32)arg0->f4 & 0x8000) && !(pad->f48 & 0x10400)) {
            arg0->f4C->fF0 |= 0x8000;
        } else {
            arg0->f4C->fF0 &= ~0x8000;
        }
        if (arg0->f54 > 0.0f) {
            arg0->f54 -= 1.0f;
        }
        if ((s32)arg0->f4 & 0x8000) {
            if (pad->f50 & 0x80000000) {
                if (++arg0->f58 >= gGnuDebugConsoleChannelCount) {
                    arg0->f58 = 0;
                }
                GnuDebugConsole_SelectChannel(arg0, arg0->f58);
            } else if (pad->f50 & 0x40000000) {
                if (--arg0->f58 < 0) {
                    arg0->f58 = gGnuDebugConsoleChannelCount - 1;
                }
                GnuDebugConsole_SelectChannel(arg0, arg0->f58);
            }
            e = &arg0->f40[arg0->f58];
            if (pad->f48 & 0x10000000) {
                if (e->f18 != e->f14) {
                    if (--e->f18 < 0) {
                        e->f18 = e->f8 - 1;
                    }
                }
            }
            if (pad->f48 & 0x20000000) {
                old = e->f18;
                if (old != e->f10) {
                    if (++e->f18 >= e->f8) {
                        e->f18 = 0;
                    }
                    if (e->f18 == e->f10) {
                        e->f18 = old;
                    }
                }
            }
            GnuDebugConsole_UpdateText(arg0);
        }
    }
    if (((s32)arg0->f4 & 0x2000) && ((s32)arg0->f4 & 0x8000)) {
        if (arg0->f34 != 0) GnuTextBuf_EnableGlyphs(arg0->f34);
        if (arg0->f38 != 0) GnuTextBuf_EnableGlyphs(arg0->f38);
    } else {
        if (arg0->f34 != 0) GnuTextBuf_DisableGlyphs(arg0->f34);
        if (arg0->f38 != 0) GnuTextBuf_DisableGlyphs(arg0->f38);
    }
    GnuDebugConsole_Unlock(arg0);
}
void GnuDebugConsole_UpdateText(GnuDebugConsole *arg0) {
    void GnuTextBuf_Clear(void *arg0);
    M2C_UNK GnuTextBuf_Print(void *arg0, void *arg1);
    void GnuTextBuf_NewLine(void *arg0);
    LogChannel *e;
    s32 j;
    s32 i;

    GnuTextBuf_Clear(arg0->f34);
    e = &arg0->f40[arg0->f58];
    j = e->f18;
    for (i = 0; i < arg0->f48 - 1; i++) {
        GnuTextBuf_Print(arg0->f34, (void *)(e->f0 + (e->f4 + 1) * j));
        if (j == e->f10) {
            break;
        }
        GnuTextBuf_NewLine(arg0->f34);
        j++;
        if (j >= e->f8) {
            j = 0;
        }
    }
}

void GnuDebugConsole_Lock(GnuDebugConsole *arg0) {
    GnuDebugConsole_f5C *child;

    child = arg0->f5C;
    if (child != 0) {
        child->v01(-1);
    }
}
void GnuDebugConsole_Unlock(GnuDebugConsole *arg0) {
    GnuDebugConsole_f5C *child;

    child = arg0->f5C;
    if (child != 0) {
        child->v02();
    }
}

void GnuDebugConsole_Phase3Pre(GnuDebugConsole *arg0) {
    void GnuDebugConsole_Lock(GnuDebugConsole *);
    void GnuDebugConsole_Unlock(GnuDebugConsole *);
    M2C_UNK GnuParts_DrawRoot(s32);

    s32 flags;
    f32 t;

    GnuDebugConsole_Lock(arg0);
    flags = (s32)arg0->f4;
    if (flags & 0x2000) {
        if (flags & 0x8000) {
            GnuParts_DrawRoot((s32)arg0->f50);
        }
        t = arg0->f54;
        if (t > 0.0f) {
            arg0->f54 = t - 1.0f;
        }
    }
    GnuDebugConsole_Unlock(arg0);
}

#ifdef TARGET_PC
void * GnuDebugConsole_Create(s32 arg0) {
#else
void GnuDebugConsole_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK GnuDebugConsole_ctor(GnuDebugConsole *, s32);
    GnuDebugConsole *temp_r3;

    temp_r3 = (GnuDebugConsole *)(GnkTask_New(0x60));
    if (temp_r3 != 0) {
        GnuDebugConsole_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void GnuDebugConsole_PrintHook(s32 arg0, s32 arg1) {
    void GnuDebugConsole_Print(GnuDebugConsole *, s32, s32);
    void GnuDebugConsole_Lock(GnuDebugConsole *);
    void GnuDebugConsole_Unlock(GnuDebugConsole *);
    extern s32 gGnuDebugConsole;
    if ((s32) gGnuDebugConsole != 0) {
        GnuDebugConsole_Lock((GnuDebugConsole *)gGnuDebugConsole);
        GnuDebugConsole_Print((GnuDebugConsole *)gGnuDebugConsole, arg0, arg1);
        GnuDebugConsole_Unlock((GnuDebugConsole *)gGnuDebugConsole);
    }
}

extern const QuadVtx GnuDebugConsoleBgVertices[4];
void HyDrawColorStripProj(void *, s32, s32);
void GnuGetScreenRect(void *arg0, s32 arg1);

typedef struct QuadVtxWords { u32 w[sizeof(QuadVtx) / 4]; } QuadVtxWords; /* QuadVtx as words: C++ would copy it member by member */
void GnuDebugConsoleBg_Draw(void) {
    f32 r[4];
    QuadVtx v[4];
    GnuGetScreenRect(r, 0);
    *(QuadVtxWords *)&v[0] = *(QuadVtxWords *)&GnuDebugConsoleBgVertices[0];
    *(QuadVtxWords *)&v[1] = *(QuadVtxWords *)&GnuDebugConsoleBgVertices[1];
    *(QuadVtxWords *)&v[2] = *(QuadVtxWords *)&GnuDebugConsoleBgVertices[2];
    *(QuadVtxWords *)&v[3] = *(QuadVtxWords *)&GnuDebugConsoleBgVertices[3];
    v[0].x = r[0];
    v[0].y = r[1];
    v[1].x = r[0];
    v[1].y = r[3];
    v[2].x = r[2];
    v[2].y = r[1];
    v[3].x = r[2];
    v[3].y = r[3];
    HyDrawColorStripProj(v, 4, 1);
}

void *GnuLzDecoder_ctor(GnuLzDecoder *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    M2C_UNK GnkBatch_ctor(void *, s32);
    M2C_UNK IzBitReader_Read4Words(s32 *, s32);
    M2C_UNK IzMemSet(s32, u8, s32);

    s32 buf[4];
    GnkBatch_ctor(arg0, 0);
    arg0->f10 = GnuLzDecoder_vtbl;
    IzBitReader_Read4Words(buf, (s32)arg2);
    arg0->f20 = (s32)arg2;
    arg0->f24 = (s32)(arg2 + arg3);
    arg0->f28 = arg3;
    arg0->f2C = (void *)arg1;
    arg0->f30 = buf[0];
    arg0->f2034 = 1;
    arg0->f2035 = 0;
    IzMemSet((s32)arg0->f34, 0, 0x2000);
    return arg0;
}

void GnuLzDecoder_Run(GnuLzDecoder *arg0) {
    s32 GnuLzDecoder_Decode(GnuLzDecoder *);
    M2C_UNK IzBitReader_Read4Words(s32 *, s32);
    s32 buf[4];

    IzBitReader_Read4Words(buf, arg0->f20);
    if (buf[1] == 0x100U) {
        arg0->f20 += 0x10;
        arg0->f28 -= 0x10;
        arg0->f18 = (void *)(GnuLzDecoder_Decode(arg0));
    } else {
        arg0->f18 = 0;
    }
}

s32 GnuLzDecoder_Decode(GnuLzDecoder *arg0) {
s32 pos, length, offset;
s32 hi;
u8 *dst;
u8 a,b,c,bit;
dst=(u8 *)arg0->f2C;pos=0;
for(;;){
bit=ReadBitAB7B4(arg0);
while(bit){
c=~*arg0->f20_1++;
arg0->f34[pos++&0x1fff]=c;
*dst++=c;
bit=ReadBitAB7B4(arg0);
}
if(ReadBitAB7B4(arg0)){
length=(~*arg0->f20_1++ & 0xff);
hi=(~*arg0->f20_1++ & 0xff);
if((hi|length)==0)break;
offset=(hi<<5)+((u32)length>>3)-0x2000;
length &= 7;
if(length)length+=2;
else { length=(~*arg0->f20_1++ & 0xff);length++; }
}else{
a=ReadBitAB7B4(arg0);
b=ReadBitAB7B4(arg0);
offset=(~*arg0->f20_1++ & 0xff);
length=(a<<1)+(2+b);
offset-=0x100;
}
offset+=pos;
while(length--){
*dst++=arg0->f34[pos&0x1fff]=arg0->f34[offset&0x1fff];
pos++;offset++;
}
}
return 1;
}

void *GnuChunkDecoder_ctor(GnuChunkDecoder *arg0, s32 arg1,GnuChunkDecoder_f50_2 *arg2, s32 arg3, s32 arg4) {
    M2C_UNK GnkTask_ctor2(void *, s32);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuChunkDecoder_vtbl;
    arg0->f0 = 0x43454453;
    if (arg2 == 0) {
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f34 = arg2;
    arg0->f38 = 0;
    arg0->f3C = arg4;
    arg0->f40 = 0;
    arg0->f44 = 0x258;
    arg0->f48 = 0;
    arg0->f4C = arg3;
    arg0->f4 |= 0x80000000;
    return arg0;
}

#pragma push
void GnuChunkDecoder_Phase2Pre(GnuChunkDecoder *arg0) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 IzMemGetTag(void *, s32);
    s32 GnkBufferHeapAlloc(s32, s32);
    void *GnkNew(s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    M2C_UNK IzBitReader_Read4Words(s32 *, s32);
    u32 IzFourCC(u32);
    s32 GnuChunk_IsCompressed(GnuChunkDecoder_f50_2 *);
    u32 GnuChunk_GetDecodedSize(GnuChunkDecoder_f50_2 *);
    extern Str803B9050 GnuChunkDecoderStrings;
    s32 hdr[4];
    u32 rawSize, rawOffset;
    u32 magic;
    GnuChunkDecoder_f50_2 *p;
    u32 nextSize, nextOffset;
    u16 v;
    s32 swapped;
    u32 finalSize, finalOffset;
    u32 used;
    GnuLzDecoder *obj;
    Obj803EC830 *dest;
    u32 destOffset, sourceOffset, sourceSize;
    GnuChunkDecoder_f50_2 *source;
    GnuChunkDecoder_f50_2 *chunk;

    if (!(arg0->f4 & 0x80000000)) {
        return;
    }
    switch ((u32)arg0->f38) {
    default:
    error:
        arg0->f38 = -1;
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x40000000;
        return;
    case 0:
        arg0->f40 = 0;
        chunk = arg0->f34;
        for (;;) {
            arg0->f40 += GnuChunk_GetDecodedSize(chunk);
            magic = chunk->f0;
            rawOffset = chunk->f8;
            rawSize = chunk->f4;
            chunk = (GnuChunkDecoder_f50_2 *)(Swap32_B071C(rawOffset) + (u32)chunk + Swap32_B071C(rawSize));
            if (magic == IzFourCC(SWV_FOURCC(0x454F4643))) {
                break;
            }
            if (arg0->f4C >= 0 && (u32) ((u8 *)chunk - (u8 *)arg0->f34) >= (u32)arg0->f4C) {
                break;
            }
        }
        arg0->f38++;
    case 1:
        if (arg0->f3C == 0) {
            arg0->f3C = GnkBufferHeapAlloc(arg0->f40, IzMemGetTag(arg0, 0));
            if (arg0->f3C == 0) {
                return;
            }
            arg0->f4 |= 0x8000;
        }
        arg0->f50 = arg0->f34;
        arg0->f54 = arg0->f3C;
        arg0->f38++;
    case 2:
    state2:
        arg0->f38 = 2;
        if (GnuChunk_IsCompressed(arg0->f50)) {
            goto state10;
        }
        if (arg0->f50->f0 != 0) {
            arg0->f4 |= 0x4000;
        }
        arg0->f38++;
    case 3:
        IzMemCopy(arg0->f54, (s32)arg0->f50, GnuChunk_GetDecodedSize(arg0->f50));
        arg0->f54 += GnuChunk_GetDecodedSize(arg0->f50);
        p = arg0->f50;
        nextOffset = p->f8;
        nextSize = p->f4;
        p = (GnuChunkDecoder_f50_2 *)(Swap32_B071C(nextOffset) + (u32)p + Swap32_B071C(nextSize));
        arg0->f38++;
        arg0->f50 = p;
        return;
    case 10:
    state10:
        arg0->f38 = 10;
        p = arg0->f50;
        nextOffset = p->f8;
        IzBitReader_Read4Words(hdr, (s32) ((u8 *)p + Swap32_B071C(nextOffset)));
        IzMemCopy(arg0->f54, (s32)arg0->f50, Swap32_B071C(arg0->f50->f8));
        p = (GnuChunkDecoder_f50_2 *)arg0->f54;
        v = GetFlagU16_ABB80(p);
        swapped = (u16) SWV_SWAP16(v, ((v >> 8) | (v << 8)));
        swapped &= ~0x400;
        p->fC = SWV_SWAP16(swapped, (swapped >> 8) | (swapped << 8));
#ifdef TARGET_PC
        Obj803EC830 *vObj803EC830; vObj803EC830 = (Obj803EC830 *)arg0->f54;
#else
        Obj803EC830 *vObj803EC830 = (Obj803EC830 *)arg0->f54;
#endif
        vObj803EC830->f4 = Swap32_B071C(hdr[0]);
        arg0->f38++;
    case 11:
        obj = arg0->f48;
        if (obj != 0) {
            SWV_VDELETE((GnkTaskV *)obj);
        }
        obj = (GnuLzDecoder *)GnkNew(0x2038);
        if (obj != 0) {
            source = arg0->f50;
            dest = (Obj803EC830 *)arg0->f54;
            sourceOffset = source->f8;
            destOffset = (u32)dest->f8;
            sourceSize = source->f4;
            obj = (GnuLzDecoder *)GnuLzDecoder_ctor(obj, (s32)((u8 *)dest + Swap32_B071C(destOffset)), (u8 *)source + Swap32_B071C(sourceOffset), Swap32_B071C(sourceSize));
        }
        arg0->f48 = obj;
        if (obj == 0) {
            GnkErrorf(GnuChunkDecoderStrings.s0);
            goto error;
        }
        arg0->f38++;
        return;
    case 12:
        obj = arg0->f48;
        if (!(obj->f4 & 0x08000000)) {
            return;
        }
        if ((s32)obj->f18 == 0) {
            GnkErrorf(GnuChunkDecoderStrings.s12);
            goto error;
        }
        arg0->f54 += GnuChunk_GetDecodedSize(arg0->f50);
        p = arg0->f50;
        finalOffset = p->f8;
        finalSize = p->f4;
        p = (GnuChunkDecoder_f50_2 *)(Swap32_B071C(finalOffset) + (u32)p + Swap32_B071C(finalSize));
        arg0->f38++;
        arg0->f50 = p;
    case 4:
    case 13:
    case 20:
        arg0->f38 = 20;
        used = (u32)arg0->f54 - (u32)arg0->f3C;
        if (used < (u32)arg0->f40) {
            goto state2;
        }
        if (used > (u32)arg0->f40) {
            GnkErrorf(GnuChunkDecoderStrings.s1E);
            goto error;
        }
        arg0->f38 = 21;
    case 21:
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        break;
    }
}
#pragma pop

void *GnuLzDecoder_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkBatch_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != 0) {
        GnkBatch_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 GnuChunkDecoder_GetBuffer(GnuDebugConsole *arg0) {
    s32 temp_r4;

    temp_r4 = (s32)arg0->f4;
    if ((temp_r4 & 0x80000000) || !(temp_r4 & 0x20000000)) {
        return 0;
    }
    return (s32)arg0->f3C;
}

s32 GnuChunkDecoder_GetSize(GnuDebugConsole *arg0) {
    s32 temp_r4;

    temp_r4 = (s32)arg0->f4;
    if ((temp_r4 & 0x80000000) || !(temp_r4 & 0x20000000)) {
        return 0;
    }
    return (s32)arg0->f40;
}

void GnuChunkDecoder_Release(GnuChunkDecoder *arg0, void *unused1) {
    GnkTaskV *child = (GnkTaskV *)arg0->f48;

    if (child != 0) {
        SWV_VDELETE(child);
        arg0->f48 = 0;
    }
    if (arg0->f4 & 0x8000) {
        if ((void *)arg0->f3C != 0) {
            GnkBufferHeapFree((void *)arg0->f3C);
        }
    }
    arg0->f3C = (s32)0;
    arg0->f4 &= ~0x8000;
}

s32 GnuChunk_IsCompressed(GnuChunkDecoder_f50_2 *arg0) {
    u16 temp_r3;

    temp_r3 = arg0->fC;
    return SWV_SWAP16(temp_r3, ((((s32) temp_r3 >> 8) & ~0xFFFF00) | ((temp_r3 << 8) & 0xFFFF00))) & 0x400;
}

u32 GnuChunk_GetDecodedSize(GnuChunkDecoder_f50_2 *arg0) {
s32 GnuChunk_IsCompressed(GnuChunkDecoder_f50_2 *);
M2C_UNK IzBitReader_Read4Words(s32 *,s32);
#ifdef TARGET_PC
s32 size_buf[4]; /* PC: IzBitReader_Read4Words writes 4 words (the PPC frame had room for them) */
#define size size_buf[0]
#else
s32 size;
#endif
u32 b,a; u32 c;
if(GnuChunk_IsCompressed(arg0)) {
a=arg0->f8;
IzBitReader_Read4Words(&size,(s32)arg0+SWV_SWAP32(a, ((a>>24)|((a>>8)&0xff00)|((a<<24)|((a<<8)&0xff0000)))));
a=arg0->f8;
return size+SWV_SWAP32(a, ((a>>24)|((a>>8)&0xff00)|((a<<24)|((a<<8)&0xff0000))));
}
c=arg0->f4; b=arg0->f8;
return SWV_SWAP32(b, ((b>>24)|((b>>8)&0xff00)|((b<<24)|((b<<8)&0xff0000))))+SWV_SWAP32(c, ((c>>24)|((c>>8)&0xff00)|((c<<24)|((c<<8)&0xff0000))));
}
#ifdef TARGET_PC
#undef size
#endif

void *GnuChunkDecoder_dtor(GnuChunkDecoder *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void GnuChunkDecoder_Release(GnuChunkDecoder *arg0, void *unused1);

    if (arg0 != 0) {
        arg0->f10 = GnuChunkDecoder_vtbl;
        GnuChunkDecoder_Release(arg0, GnuChunkDecoder_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *GnkNew(s32);

M2C_UNK GnuParts_dtor(void *, s32);
extern u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK GnuParts_ctor(void *arg0);

void GnuParts_SetParent(void *arg0, void *arg1);

M2C_UNK GnuParts_DrawRoot(s32 arg0);

M2C_UNK GnuTextBuf_ctor(void *arg0, s32 arg1, s32 arg2);

void GnuTextBuf_Clear(void *arg0);

void GnuTextBuf_DisableGlyphs(void *arg0);

void GnuTextBuf_EnableGlyphs(void *arg0);

M2C_UNK GnuTextBuf_Print(void *arg0, void *arg1);

void GnuTextBuf_SetLineHeight(void *arg0, f32 farg0);

void GnuTextBuf_NewLine(void *arg0);

M2C_UNK GnuTextParts_ctor(void *arg0);

void GnuTextParts_AddBuf(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

/* .data 803EC190-803EC1D8 */
void IzTask_Phase3Pre();
void *GnuChunkDecoder_vtbl[14] = {
    0, 0, &GnuChunkDecoder_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuChunkDecoder_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *GnuLzDecoder_vtbl[4] = {
    0, 0, &GnuLzDecoder_dtor, &GnuLzDecoder_Run
};

/* .rodata 803B8F58-803B9088 */
extern const char lbl_803B8F58[0x15] = "### [ERROR  LOG] ###";
extern const char lbl_803B8F70[0x15] = "### [ECHO   LOG] ###";
extern const char lbl_803B8F88[0x15] = "### [IZUMI  LOG] ###";
extern const char lbl_803B8FA0[0x15] = "### [FILE   LOG] ###";
extern const char lbl_803B8FB8[0x15] = "### [SCRIPT LOG] ###";
extern const void *const GnuDebugConsoleChannelTable[16] = {
    lbl_803B8F58, (void *)1, (void *)0x00000028, lbl_803B8F70,
    0, (void *)0x00000064, lbl_803B8F88, (void *)1,
    (void *)0x00000028, lbl_803B8FA0, 0, (void *)0x00000028,
    lbl_803B8FB8, 0, (void *)0x00000064, 0
};
extern const QuadVtx GnuDebugConsoleBgVertices[4] = { { 0.0f, 0.0f, 0, (s32)0xE0000000 }, { 0.0f, 0.0f, 0, (s32)0xE0000000 }, { 0.0f, 0.0f, 0, (s32)0xE0000000 }, { 0.0f, 0.0f, 0, (s32)0xE0000000 } };
__declspec(section ".rodata") Str803B9050 GnuChunkDecoderStrings = {
    "Fail Create Batch",
    "Fail Decode",
    "IzChunk:Buffer Over Run"
};

s32 gGnuDebugConsole = 0;

LogChannelDef *gGnuDebugConsoleChannels = (LogChannelDef *)&GnuDebugConsoleChannelTable;
s32 gGnuDebugConsoleChannelCount = 5;
u32 lbl_8056F4A0[2] = {
    1, 0
};  /* 0x8056F4A0 size 0x8 */  /* no declaration in owner */

} /* extern "C" */
