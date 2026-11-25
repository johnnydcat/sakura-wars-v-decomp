/* Functions from 0x8037F9D0 to 0x80380FF4, a part of text_8037F9D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"
/* structs of this unit (struct conversion, hgen) */
/* TCopyPadSample_src: object behind CopyPadSample:src (inferred from its accesses, s51) */
typedef struct TCopyPadSample_src TCopyPadSample_src;
/* TResetSnapshotPadSample_src: object behind ResetSnapshotPadSample:src (inferred from its accesses, s51) */
typedef struct TResetSnapshotPadSample_src TResetSnapshotPadSample_src;
/* S_CopyPadSample_8037F9D0: first parameter of CopyPadSample, ResetSnapshotPadSample, SnapshotPadSample */
typedef struct S_CopyPadSample_8037F9D0 S_CopyPadSample_8037F9D0;
/* S_ResetCopyPadSample_8037F9D0: first parameter of ResetCopyPadSample, UpdatePadSample */
typedef struct S_ResetCopyPadSample_8037F9D0 {
    u8 p0[0x1A];
    u8 f1A;
    u8 p1B[0x1];
    u16 f1C;
    u8 p1E[0x4A];
    u8 f68[0xB0];
    f32 f118;
    f32 f11C;
    s32 f120;
    u8 p124[0x36C];
    u8 f490[0x2C00];
    s32 f3090;
} S_ResetCopyPadSample_8037F9D0;
/* S8037FB84: one KPAD sample (KPADStatus of this SDK, 0xB0 bytes): IzKPadAveragePointer takes an array of them */
typedef struct S8037FB84 {
    u8 p0[0x20];
    f32 f20; /* pos.x */
    f32 f24; /* pos.y */
    u8 p28[0x35];
    s8 f5D; /* wpad_err */
    s8 f5E; /* dpd_valid_fg */
    u8 f5F; /* data_format */
    u8 p60[0x50];
} S8037FB84;
/* S8038059C: first parameter of IzPadServer_InitRecord, IzKPadSetDPD */
typedef struct S8038059C {
    s8 f0;
    s8 f1;
    u8 f2;
    s8 f3;
    s16 f4;
    u8 p6[0x2];
    s32 f8;
    u8 pC[0x4];
    s32 f10;
    s32 f14;
    u8 p18[0x10];
    s32 f28;
    s32 f2C;
    u8 f30[0x18];
    s32 f48;
    s32 f4C;
    u8 f50[0xB0];
    f32 f100;
    f32 f104;
    s32 f108;
    s32 f10C;
    s32 f110;
} S8038059C;
/* S8038068C: first parameter of IzPadServer_CheckDevice, IzPadServer_MapButtons, IzPadServer_MapSticks */
typedef struct S8038068C {
    s8 f0;
    s8 f1;
    volatile u8 f2;
    u8 f3;
    s16 f4;
    u8 p6[0xA];
#ifdef TARGET_PC
    s32 f14; /* PC: f10/f14 are the high/low words of the u64 button state at 0x10 (read as u64 by IzPadClient) */
    s32 f10;
#else
    s32 f10;
    s32 f14;
#endif
    s16 f18;
    s16 f1A;
    s16 f1C;
    s16 f1E;
    s16 f20;
    s16 f22;
    s16 f24;
    s16 f26;
    u64 f28;
    u8 f30[0x8];
    u64 f38;
    u8 f40;
    u8 f41;
    u8 f42;
    u8 f43;
    u8 f44;
    u8 f45;
    u8 f46;
    u8 f47;
    s32 f48;
    u8 p4C[0x4];
    s32 f50;
    u8 p54[0x58];
    u8 fAC;
    s8 fAD;
    u8 pAE[0x2];
    union { s32 fB0; f32 fB0_1; };
    f32 fB4;
    u8 pB8[0x4];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    u8 pD4[0x3C];
    s32 f110;
    u8 p114[0x4];
} S8038068C;
/* IzPadServer: vtable IzPadServer_vtbl (auto/text_8037F9D0.c); ctor/dtor IzPadServer_ctor, IzPadServer_dtor; alloc size 0x30B8; base IzBase */
typedef struct IzPadServer {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    S8038068C f18[4];        /* one record per controller (ctor IzPadServer_InitRecord, dtor IzPadServer_DeleteRecord) */
    s32 f478;                /* controller count */
    volatile u32 f47C;
    s32 f480;
    s32 f484;
    struct T_fn_8037FF10_node *f488;
    u8 p48C[0x4];
    S8037FB84 f490[4][16];   /* KPADReadEx sample buffers */
    s32 f3090[4];            /* KPADReadEx results */
    s32 f30A0[4];            /* KPADReadEx error codes */
    s32 f30B0;
    u8 p30B4[0x4];
} IzPadServer;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037FF10_node T_fn_8037FF10_node;
#define T_fn_8037FF10_node_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037FF10_node *f18;
struct T_fn_8037FF10_node { T_fn_8037FF10_node_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef struct { u32 words[20]; } PadExtension80;
typedef struct TResetSnapshotPadSample_src {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    f32 f18;
    f32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    f32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    s32 f54;
    s32 f58;
    u8 f5C;
    u8 f5D;
    u8 f5E;
    u8 f5F;
    PadExtension80 f60;
} TResetSnapshotPadSample_src;
typedef struct { u32 x,y; } PadCopyPair;
typedef struct S_CopyPadSample_8037F9D0 {
    s32 f0;
    s32 f4;
    s32 f8;
    PadCopyPair fC;
    s32 f14;
    f32 f18;
    f32 f1C;
    PadCopyPair f20;
    PadCopyPair f28;
    f32 f30;
    PadCopyPair f34;
    PadCopyPair f3C;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    PadCopyPair f54;
    u8 f5C;
    u8 f5D;
    u8 f5E;
    u8 f5F;
    PadExtension80 f60;
    u8 pB0[0x8];
    s32 fB8;
} S_CopyPadSample_8037F9D0;
typedef struct TCopyPadSample_src {
    s32 f0;
    s32 f4;
    s32 f8;
    PadCopyPair fC;
    s32 f14;
    f32 f18;
    f32 f1C;
    PadCopyPair f20;
    PadCopyPair f28;
    f32 f30;
    PadCopyPair f34;
    PadCopyPair f3C;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    PadCopyPair f54;
    u8 f5C;
    u8 f5D;
    u8 f5E;
    u8 f5F;
    PadExtension80 f60;
} TCopyPadSample_src;
static inline void CopyPadSample(S_CopyPadSample_8037F9D0 *dst, TCopyPadSample_src *src) {
 dst->f0=src->f0;
 dst->f4=src->f4;
 dst->f8=src->f8;
 dst->fC=src->fC;
 dst->f14=src->f14;
 dst->f18=src->f18;
 dst->f1C=src->f1C;
 dst->f20=src->f20;
 dst->f28=src->f28;
 dst->f30=src->f30;
 dst->f34=src->f34;
 dst->f3C=src->f3C;
 dst->f44=src->f44;
 dst->f48=src->f48;
 dst->f4C=src->f4C;
 dst->f50=src->f50;
 dst->f54=src->f54;
 dst->f5C=src->f5C;
 dst->f5D=src->f5D;
 dst->f5E=src->f5E;
 dst->f5F=src->f5F;
 dst->f60=src->f60;
}

static inline void SnapshotPadSample(S_CopyPadSample_8037F9D0 *dst,TResetSnapshotPadSample_src *src){
 s32 v0=src->f0;
 s32 v1=src->f4;
 s32 v2=src->f8;
 s32 v3=src->fC;
 s32 v4=src->f10;
 s32 v5=src->f14;
 f32 v6=src->f18;
 f32 v7=src->f1C;
 s32 v8=src->f20;
 s32 v9=src->f24;
 s32 v10=src->f28;
 s32 v11=src->f2C;
 f32 v12=src->f30;
 s32 v13=src->f34;
 s32 v14=src->f38;
 s32 v15=src->f3C;
 s32 v16=src->f40;
 f32 v17=src->f44;
 f32 v18=src->f48;
 f32 v19=src->f4C;
 f32 v20=src->f50;
 s32 v21=src->f54;
 s32 v22=src->f58;
 u8 v23=src->f5C;
 u8 v24=src->f5D;
 u8 v25=src->f5E;
 u8 v26=src->f5F;
 dst->f0=v0;
 dst->f4=v1;
 dst->f8=v2;
 dst->fC.x=v3;
 dst->fC.y=v4;
 dst->f14=v5;
 dst->f18=v6;
 dst->f1C=v7;
 dst->f20.x=v8;
 dst->f20.y=v9;
 dst->f28.x=v10;
 dst->f28.y=v11;
 dst->f30=v12;
 dst->f34.x=v13;
 dst->f34.y=v14;
 dst->f3C.x=v15;
 dst->f3C.y=v16;
 dst->f44=v17;
 dst->f48=v18;
 dst->f4C=v19;
 dst->f50=v20;
 dst->f54.x=v21;
 dst->f54.y=v22;
 dst->f5C=v23;
 dst->f5D=v24;
 dst->f5E=v25;
 dst->f5F=v26;
 dst->f60=src->f60;
}
s32 IzKPadAveragePointer(S8037FB84 *arg0, s32 arg1, f32 *arg2, f32 *arg3);
static inline void UpdatePadSample(S_ResetCopyPadSample_8037F9D0 *p){
 f32 y,x;
 SnapshotPadSample((S_CopyPadSample_8037F9D0 *)p->f68,(TResetSnapshotPadSample_src *)p->f490);
 p->f120=IzKPadAveragePointer((S8037FB84 *)&p->f490,p->f3090,&x,&y);
 p->f118=x;p->f11C=y;
}
static inline void ResetSnapshotPadSample(S8038068C *rec,S_CopyPadSample_8037F9D0 *dst,TResetSnapshotPadSample_src *src){
 u32 zero=0;
 u32 flags=zero|4;
 s32 v0=src->f0;
 s32 v1=src->f4;
 s32 v2=src->f8;
 s32 v3=src->fC;
 s32 v4=src->f10;
 s32 v5=src->f14;
 f32 v6=src->f18;
 f32 v7=src->f1C;
 s32 v8=src->f20;
 s32 v9=src->f24;
 s32 v10=src->f28;
 s32 v11=src->f2C;
 f32 v12=src->f30;
 s32 v13=src->f34;
 s32 v14=src->f38;
 s32 v15=src->f3C;
 s32 v16=src->f40;
 f32 v17=src->f44;
 f32 v18=src->f48;
 f32 v19=src->f4C;
 f32 v20=src->f50;
 s32 v21=src->f54;
 s32 v22=src->f58;
 u8 v23=src->f5C;
 u8 v24=src->f5D;
 u8 v25=src->f5E;
 u8 v26=src->f5F;
 dst->fB8=zero;
 rec->f4=zero;
 rec->f2=flags;
 dst->f0=v0;
 dst->f4=v1;
 dst->f8=v2;
 dst->fC.x=v3;
 dst->fC.y=v4;
 dst->f14=v5;
 dst->f18=v6;
 dst->f1C=v7;
 dst->f20.x=v8;
 dst->f20.y=v9;
 dst->f28.x=v10;
 dst->f28.y=v11;
 dst->f30=v12;
 dst->f34.x=v13;
 dst->f34.y=v14;
 dst->f3C.x=v15;
 dst->f3C.y=v16;
 dst->f44=v17;
 dst->f48=v18;
 dst->f4C=v19;
 dst->f50=v20;
 dst->f54.x=v21;
 dst->f54.y=v22;
 dst->f5C=v23;
 dst->f5D=v24;
 dst->f5E=v25;
 dst->f5F=v26;
 dst->f60=src->f60;
}

static inline void ResetCopyPadSample(S_ResetCopyPadSample_8037F9D0 *dst,const u8 *src){
 u32 zero=0;
 dst->f120=zero;
 dst->f1C=zero;
 dst->f1A=zero;
 dst->f1A|=4;
 CopyPadSample((S_CopyPadSample_8037F9D0 *)&dst->f68,(TCopyPadSample_src *)(src+0x490));
}

M2C_UNK IzWarning(void *, ...);

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

#pragma cplusplus on
#include "cpp/IzBase.hpp"

class LinkNode { public: u8 pad[16]; 
#ifdef TARGET_PC
    void *swv_vt_LinkNode; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_LinkNode, 0x8, void (*)(void *))((void *)this); }
    s32 check() { return SWV_VFN(swv_vt_LinkNode, 0xC, s32 (*)(void *))((void *)this); }
#else
    virtual void v0(); virtual s32 check();
#endif
     };
static inline s32 LinkNodeCheck(T_fn_8037FF10_node *node) {
    LinkNode *self = (LinkNode *)node; return self->check(); }
#pragma cplusplus reset

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

void IzFree(s32, s32);
void *GnkNew(s32);

M2C_UNK GnkDelete(void *);

#ifdef TARGET_PC
extern u8 HyTexCapture_vtbl[];
#else
u8 HyTexCapture_vtbl[];
#endif

void *IzMalloc(s32,s32);

M2C_UNK IzPrint(void *fmt, ...);

#pragma push

M2C_UNK IzMemCopy(void *arg0, void *arg1, s32 n);

M2C_UNK IzMemSet(void *arg0, s32 arg1, s32 arg2);

s32 IzPadServer_Get(void) {
    extern s32 gIzPadServer;
    return gIzPadServer;
}

typedef struct Str803DA708 {
    /* 0x000 */ char s0[0x1B]; /* "pad server already exists." */
    /* 0x01B */ char s1B[0x1B]; /* "pad server does not exist." */
    /* 0x036 */ char s36[0x37]; /* "IzPadSetDefaultSupportRequireLevel() is not supported." */
    /* 0x06D */ char s6D[0x36]; /* "[IZUMI]_KPadAlloc:PAD     :0x%08x-,0x%08x,MAX:0x%08x\n" */
    /* 0x0A3 */ char sA3[0x1B]; /* "pad port processing error." */
    /* 0x0BE */ char sBE[0x1D]; /* "pad client processing error." */
    /* 0x0DB */ char sDB[0x12]; /* "Device not found." */
    /* 0x0ED */ char sED[0x15]; /* "TRAIN not supported." */
    /* 0x102 */ char s102[0x16]; /* "GUITAR not supported." */
    /* 0x118 */ char s118[0x1F]; /* "BALANCE_CHECKER not supported." */
    /* 0x137 */ char s137[0x1D]; /* "Device future not supported." */
    /* 0x154 */ char s154[0x16]; /* "Device not supported." */
    /* 0x16A */ char s16A[0x10]; /* "Device unknown." */
    /* 0x17A */ u8 pad17A[0x6];
} Str803DA708;
s32 IzPadServer_Create(void) {
    void *GnkNew(M2C_UNK);
    M2C_UNK IzWarning(void *, ...);
    s32 IzPadServer_ctor(IzPadServer *);
    extern s32 gIzPadServer;
    extern const Str803DA708 lbl_803DA708;
    IzPadServer *temp_r3;
    s32 var_r3;

    if (gIzPadServer != 0) {
        IzWarning((u8 *)lbl_803DA708.s0);
        return 0;
    }
    temp_r3 = PC_CAST(IzPadServer *) GnkNew(0x30B8);
    var_r3 = (s32) temp_r3;
    if (temp_r3 != NULL) {
        var_r3 = IzPadServer_ctor(temp_r3);
    }
    gIzPadServer = var_r3;
    return var_r3 != 0;
}

#pragma cplusplus on
extern "C" s32 IzPadServer_Destroy(void) {
 M2C_UNK IzWarning(void *, ...);
 extern s32 gIzPadServer;
 extern const Str803DA708 lbl_803DA708;
 if (gIzPadServer != 0) {
 SWV_VDELETE((IzBaseV *)gIzPadServer);
 gIzPadServer=0;
 return 1;
 }
 IzWarning((u8 *)lbl_803DA708.s1B);
 return 0;
}
#pragma cplusplus reset

s32 IzPadServer_Update(void) {
    s32 IzPadServer_Process(IzPadServer *);
    M2C_UNK IzWarning(void *, ...);
    extern s32 gIzPadServer;
    extern const Str803DA708 lbl_803DA708;

    if (gIzPadServer != 0) {
        return IzPadServer_Process(PC_CAST(IzPadServer *) (void*)gIzPadServer);
    }
    IzWarning((u8 *)lbl_803DA708.s1B);
    return 0;
}

void *IzKPadAlloc(s32 arg0) {
    void *IzMalloc(s32, s32);
    s32 WPADGetWorkMemorySize();
    M2C_UNK IzPrint(void *, ...);
    extern const Str803DA708 lbl_803DA708;
    void *p;

    p = IzMalloc(arg0, 0);
    IzPrint((u8 *)lbl_803DA708.s6D, p, arg0, WPADGetWorkMemorySize(), lbl_803DA708.s0);
    return p;
}

s32 IzKPadFree(s32 arg0) {
    void IzFree(s32, s32);

    if (arg0 != 0) {
        IzFree(arg0, 0);
    }
    return 1;
}

void IzKPadDpdCallback(void) {

}

s32 IzKPadAveragePointer(S8037FB84 *arg0, s32 arg1, f32 *arg2, f32 *arg3) {

    f32 sx;
    f32 sy;
    s32 i;
    s32 kind;

    *arg2 = 0.0f;
    *arg3 = 0.0f;
    if (arg0->f5E <= 0) {
        return 0;
    }
    kind = arg0->f5F;
    if (kind != 2 && kind != 5 && kind != 8) {
        return 0;
    }
    if (arg1 > 0) {
        sx = 0.0f;
        sy = sx;
        for (i = 0; i < arg1; i++) {
            sx += arg0[i].f20;
            sy += arg0[i].f24;
        }
        sx /= (f32)arg1;
        sy /= (f32)arg1;
        *arg2 = 200.0f * sx + 320.0f;
        *arg3 = 40.0f + (200.0f * sy + 240.0f);
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 IzPadServer_ctor(IzPadServer *arg0);

s32 IzPadServer_ctor(IzPadServer *arg0) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void *memset(void *, s32, u32);
    void *IzPadServer_InitRecord(S8038059C *);
    void *IzPadServer_DeleteRecord(void *, s32);
    extern void * IzPadServer_vtbl[];
    s32 i;

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = IzPadServer_vtbl;
    __construct_array(&arg0->f18, IzPadServer_InitRecord, IzPadServer_DeleteRecord, 0x118, 4);
    arg0->f0 = 0x53444150;
    arg0->f47C = 0;
    arg0->f478 = 4;
    arg0->f488 = 0;
    for (i = 0; i < arg0->f478; i++) {
        arg0->f18[i].f0 = i;
        memset(arg0->f490[i], 0, 0xB00);
    }
    arg0->f484 = 0;
    arg0->f480 = 0;
    return (s32) arg0;
}

void *IzPadServer_dtor(IzPadServer *arg0, s32 arg1) {
    extern void * IzPadServer_vtbl[];
    extern u8 IzBase_vtbl[];
    M2C_UNK GnkDelete(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
#ifdef TARGET_PC
    void *IzPadServer_DeleteRecord(void *, s32);
#else
    extern u8 IzPadServer_DeleteRecord[];
#endif
    s32 i;

    if (arg0 != NULL) {
        arg0->f10 = IzPadServer_vtbl;
        for (i = 0; i < arg0->f478; i++) {
            if (arg0->f18[i].f2 & 0x80) {
                arg0->f18[i].f2 = arg0->f18[i].f2 & 0x7F;
            }
        }
        if (arg0->f47C & 0x80000000) {
            arg0->f47C = arg0->f47C & 0x7FFFFFFF;
        }
        __destroy_arr(&arg0->f18, IzPadServer_DeleteRecord, 0x118, 4);
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 IzPadServer_Process(IzPadServer *arg0);

s32 IzPadServer_Process(IzPadServer *arg0) {
 M2C_UNK WPADRegisterAllocator(void*,void*);
 M2C_UNK WPADRegisterBLCWorkarea(void*);
 M2C_UNK KPADInit(void);
 M2C_UNK KPADSetControlDpdCallback(s32,void*);
 M2C_UNK KPADSetPosParam(s32,f32,f32);
 M2C_UNK KPADDisableDPD(s32);
 M2C_UNK KPADEnableStickCrossClamp(void);
 M2C_UNK KPADDisableStickCrossClamp(void);
 M2C_UNK KPADSetFSStickClamp(s32,s32);
 M2C_UNK WPADDisconnect(s32);
 s32 KPADReadEx(s32,void*,s32,void*);
 s32 IzPadServer_CheckDevice(S8038068C *);
 extern u8 lbl_805106A0[0x4B000];
 extern const Str803DA708 lbl_803DA708;
 
 s32 result,i;
 u32 all;
 u32 linked;
 T_fn_8037FF10_node *node;
 s32 next,clear,slots;
 s32 status;
 switch(arg0->f480){
 case -1:
 default:arg0->f480=-1;break;
 case 0:case 500:
 slots=16;clear=0;next=501;
 arg0->f484=slots;
 arg0->f30B0=clear;
 arg0->f480=next;
 case 501:
 WPADRegisterAllocator(IzKPadAlloc,IzKPadFree);
 WPADRegisterBLCWorkarea(lbl_805106A0);
 KPADInit();
 KPADSetControlDpdCallback(0,IzKPadDpdCallback);
 KPADSetPosParam(0,0.100000001f,1.0f);
 arg0->f47C|=0x80000000;
 for(i=0;i<arg0->f478;i++){
 arg0->f18[i].f2|=0x80;
 KPADDisableDPD(i);
 }
 arg0->f480++;
 break;
 case 502:case 1000:
 arg0->f480=1000;
 all=1;
 for(i=0;i<arg0->f478;i++){
 arg0->f3090[i]=KPADReadEx(i,arg0->f490[i],16,&arg0->f30A0[i]);
 }
 switch(arg0->f30B0){
 case 0:break;
 case 1:KPADEnableStickCrossClamp();KPADSetFSStickClamp(0,-128);break;
 case 2:KPADDisableStickCrossClamp();KPADSetFSStickClamp(0,-128);break;
 }
 status=arg0->f490[0][0].f5D;
 switch(status){
 case -7:break; case -3:case -2:break;
 case 0:
 UpdatePadSample((S_ResetCopyPadSample_8037F9D0 *)arg0);
 break;
 case -1:
 ResetSnapshotPadSample(&arg0->f18[0],(S_CopyPadSample_8037F9D0 *)&arg0->f18[0].f50,(TResetSnapshotPadSample_src *)arg0->f490);
 break;
 }
 for(i=1;i<arg0->f478;i++){
 switch(arg0->f490[i][0].f5D){
 case -7:break; case -3:case -2:break;
 case 0:WPADDisconnect(i);
 case -1:
 ResetCopyPadSample((S_ResetCopyPadSample_8037F9D0 *)((u8*)arg0+i*0x118),(u8*)arg0+i*0xB00);break;
 }
 }
 for(i=0;i<arg0->f478;i++){
 result=IzPadServer_CheckDevice(&arg0->f18[i]);all=all&&result;
 }
 if(!all)IzWarning((u8 *)lbl_803DA708.sA3);
 node=PC_CAST(T_fn_8037FF10_node *) ((void *)arg0->f488);linked=1;
 while(node){
 result=LinkNodeCheck(node);
 linked=linked&&result;node=node->f18;
 }
 if(!linked)IzWarning((u8 *)lbl_803DA708.sBE);
 return all&&linked;
 }
 return 1;
}

#pragma pop

void * IzPadServer_InitRecord(S8038059C *arg0);

void *IzPadServer_InitRecord(S8038059C *arg0) {
    void *memset(void *, s32, u32);

    arg0->f0 = 0;
    arg0->f1 = 0;
    arg0->f2 = 0;
    arg0->f4 = 0;
    arg0->f3 = 0;
    arg0->f14 = 0;
    arg0->f10 = 0;
    memset(arg0->f50, 0, 0xB0);
    arg0->f100 = 0.0f;
    arg0->f104 = 0.0f;
    arg0->f108 = 0;
    arg0->f10C = 0;
    arg0->f110 = 0;
    arg0->f2C = 0;
    arg0->f28 = 0;
    memset(arg0->f30, 0, 8);
    arg0->f48 = 0;
    arg0->f4C = 1;
    arg0->f8 = 1;
    arg0->f2 |= 4;
    return arg0;
}

void * IzPadServer_DeleteRecord(void *arg0, s32 arg1);

void *IzPadServer_DeleteRecord(void *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

s32 IzPadServer_CheckDevice(S8038068C *arg0);

typedef struct V_fn_8038068C_arg0 {
    u8 p0[0x10];
    u64 f10;
} V_fn_8038068C_arg0;
s32 IzPadServer_CheckDevice(S8038068C *arg0) {
    V_fn_8038068C_arg0 *self = (V_fn_8038068C_arg0 *)arg0;
M2C_UNK IzMemSet(void *,s32,s32);
M2C_UNK IzMemCopy(void *,void *,s32);
M2C_UNK IzWarning(void *,...);
void IzPadServer_MapButtons(S8038068C *);
void IzPadServer_MapSticks(S8038068C *);
extern const Str803DA708 lbl_803DA708;
s32 state=arg0->f4;
if(state==0)goto reset; /* goto ladder kept: the target is an if-chain falling into shared state code; the switch forms tried differ */
if(state==500)goto init;
if(state==501)goto copy;
if(state==1000)goto copy;
if(state==1001)goto update;
if(state==1002)goto restart;
if(state==1003)goto reset;
arg0->f4=-1;
return 0;
reset:
arg0->f4=0;
arg0->f14=0;
arg0->f2&=0xBF;
arg0->f10=0;
arg0->f28=0;
arg0->f38=0;
arg0->f48=0;
IzMemSet(arg0->f30,0,8);
IzMemSet(&arg0->f40,0,8);
arg0->f3=0;
init:
arg0->f4=500;
if(arg0->fAD!=0)goto update;
switch(arg0->fAC){
case 253: IzWarning((u8 *)lbl_803DA708.sDB);break;
case 16: IzWarning((u8 *)lbl_803DA708.sED);break;
case 17: IzWarning((u8 *)lbl_803DA708.s102);break;
case 3: IzWarning((u8 *)lbl_803DA708.s118);break;
case 251: IzWarning((u8 *)lbl_803DA708.s137);break;
case 252: IzWarning((u8 *)lbl_803DA708.s154);break;
case 255: IzWarning((u8 *)lbl_803DA708.s16A);break;
}
arg0->f38=0x1FF00FF3FFFULL;
arg0->f40=1;
arg0->f41=1;
arg0->f42=1;
arg0->f43=1;
arg0->f44=1;
arg0->f45=1;
arg0->f46=1;
arg0->f47=1;
arg0->f48=1;
arg0->f4++;
copy:
arg0->f4=1000;
arg0->f2|=0x60;
arg0->f28=arg0->f38;
IzMemCopy((u8*)&arg0->f30,&arg0->f40,8);
arg0->f4++;
goto update;
restart:
arg0->f4=state+1;
goto reset;
update:
if(!(arg0->f2&0x40))return 1;
self->f10=0;
IzPadServer_MapButtons(arg0);
IzPadServer_MapSticks(arg0);
return 1;
}

void IzPadServer_MapButtons(S8038068C *arg0);

void IzPadServer_MapButtons(S8038068C *arg0) {
    u8 temp_r0;

    if (arg0->f2 & 0x40) {
        temp_r0 = arg0->fAC;
        switch ((s32) temp_r0) {                    /* irregular */
        case 0:
            if (arg0->f50 & 1) {
                arg0->f14 = (s32) (arg0->f14 | 4);
            }
            if (arg0->f50 & 2) {
                arg0->f14 = (s32) (arg0->f14 | 8);
            }
            if (arg0->f50 & 8) {
                arg0->f14 = (s32) (arg0->f14 | 1);
            }
            if (arg0->f50 & 4) {
                arg0->f14 = (s32) (arg0->f14 | 2);
            }
            if (arg0->f50 & 0x800) {
                arg0->f14 = (s32) (arg0->f14 | 0x10);
            }
            if (arg0->f50 & 0x400) {
                arg0->f14 = (s32) (arg0->f14 | 0x20);
            }
            if (arg0->f50 & 0x200) {
                arg0->f14 = (s32) (arg0->f14 | 0x10000);
            }
            if (arg0->f50 & 0x100) {
                arg0->f14 = (s32) (arg0->f14 | 0x20000);
            }
            if (arg0->f50 & 0x10) {
                arg0->f14 = (s32) (arg0->f14 | 0x40000);
            }
            if (arg0->f50 & 0x1000) {
                arg0->f14 = (s32) (arg0->f14 | 0x80000);
            }
            if (arg0->f50 & 0x8000) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
                return;
            }
            break;
        case 1:
            if (arg0->f50 & 1) {
                arg0->f14 = (s32) (arg0->f14 | 4);
            }
            if (arg0->f50 & 2) {
                arg0->f14 = (s32) (arg0->f14 | 8);
            }
            if (arg0->f50 & 8) {
                arg0->f14 = (s32) (arg0->f14 | 1);
            }
            if (arg0->f50 & 4) {
                arg0->f14 = (s32) (arg0->f14 | 2);
            }
            if (arg0->f50 & 0x800) {
                arg0->f14 = (s32) (arg0->f14 | 0x10);
            }
            if (arg0->f50 & 0x400) {
                arg0->f14 = (s32) (arg0->f14 | 0x20);
            }
            if (arg0->f50 & 0x200) {
                arg0->f14 = (s32) (arg0->f14 | 0x10000);
            }
            if (arg0->f50 & 0x100) {
                arg0->f14 = (s32) (arg0->f14 | 0x20000);
            }
            if (arg0->f50 & 0x10) {
                arg0->f14 = (s32) (arg0->f14 | 0x40000);
            }
            if (arg0->f50 & 0x1000) {
                arg0->f14 = (s32) (arg0->f14 | 0x80000);
            }
            if (arg0->f50 & 0x8000) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
            }
            if (arg0->f50 & 0x4000) {
                arg0->f14 = (s32) (arg0->f14 | 0x40);
            }
            if (arg0->f50 & 0x2000) {
                arg0->f14 = (s32) (arg0->f14 | 0x200);
                return;
            }
            break;
        case 2:
            if (arg0->f50 & 0x8000) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
            }
            if (arg0->fB0 & 1) {
                arg0->f14 = (s32) (arg0->f14 | 1);
            }
            if (arg0->fB0 & 0x4000) {
                arg0->f14 = (s32) (arg0->f14 | 2);
            }
            if (arg0->fB0 & 2) {
                arg0->f14 = (s32) (arg0->f14 | 4);
            }
            if (arg0->fB0 & 0x8000) {
                arg0->f14 = (s32) (arg0->f14 | 8);
            }
            if (arg0->fB0 & 0x10) {
                arg0->f14 = (s32) (arg0->f14 | 0x100000);
            }
            if (arg0->fB0 & 0x40) {
                arg0->f14 = (s32) (arg0->f14 | 0x200000);
            }
            if (arg0->fB0 & 8) {
                arg0->f14 = (s32) (arg0->f14 | 0x80);
            }
            if (arg0->fB0 & 0x20) {
                arg0->f14 = (s32) (arg0->f14 | 0x100);
            }
            if (arg0->fB0 & 0x2000) {
                arg0->f14 = (s32) (arg0->f14 | 0x400);
            }
            if (arg0->fB0 & 0x200) {
                arg0->f14 = (s32) (arg0->f14 | 0x800);
            }
            if (arg0->fB0 & 0x80) {
                arg0->f14 = (s32) (arg0->f14 | 0x400000);
            }
            if (arg0->fB0 & 4) {
                arg0->f14 = (s32) (arg0->f14 | 0x800000);
            }
            if (arg0->fB0 & 0x400) {
                arg0->f14 = (s32) (arg0->f14 | 0x1000);
            }
            if (arg0->fB0 & 0x1000) {
                arg0->f14 = (s32) (arg0->f14 | 0x2000);
            }
            if (arg0->fB0 & 0x800) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
            }
            if (((s32) arg0->f110 != 0) && (arg0->f50 & 0x800)) {
                arg0->f14 = (s32) (arg0->f14 | 0x10);
                return;
            }
            break;
        default:
            if (arg0->f50 & 1) {
                arg0->f14 = (s32) (arg0->f14 | 4);
            }
            if (arg0->f50 & 2) {
                arg0->f14 = (s32) (arg0->f14 | 8);
            }
            if (arg0->f50 & 8) {
                arg0->f14 = (s32) (arg0->f14 | 1);
            }
            if (arg0->f50 & 4) {
                arg0->f14 = (s32) (arg0->f14 | 2);
            }
            if (arg0->f50 & 0x800) {
                arg0->f14 = (s32) (arg0->f14 | 0x10);
            }
            if (arg0->f50 & 0x400) {
                arg0->f14 = (s32) (arg0->f14 | 0x20);
            }
            if (arg0->f50 & 0x200) {
                arg0->f14 = (s32) (arg0->f14 | 0x10000);
            }
            if (arg0->f50 & 0x100) {
                arg0->f14 = (s32) (arg0->f14 | 0x20000);
            }
            if (arg0->f50 & 0x10) {
                arg0->f14 = (s32) (arg0->f14 | 0x40000);
            }
            if (arg0->f50 & 0x1000) {
                arg0->f14 = (s32) (arg0->f14 | 0x80000);
            }
            if (arg0->f50 & 0x8000) {
                arg0->f10 = (s32) (arg0->f10 | 0x100);
                return;
            }
            break;
        }
    }
}

void IzPadServer_MapSticks(S8038068C *arg0);

void IzPadServer_MapSticks(S8038068C *arg0) {
 
 switch(arg0->fAC) {
 case 1: {
 s32 a=(s16)(128.0f*arg0->fB4);
 s32 b=(s16)(128.0f*arg0->fB0_1);
 arg0->f18=a; arg0->f1A=b;
 arg0->f1C=0; arg0->f1E=0; arg0->f20=0;
 arg0->f22=0; arg0->f24=0; arg0->f26=0;
 break; }
 case 2: {
 s32 a=(s16)(128.0f*arg0->fC0);
 s32 b=(s16)(128.0f*arg0->fBC);
 s32 c=(s16)(128.0f*arg0->fC8);
 s32 d=(s16)(128.0f*arg0->fC4);
 s32 e=(s16)(128.0f*arg0->fCC);
 s32 f=(s16)(128.0f*arg0->fD0);
 arg0->f18=0; arg0->f1A=0;
 arg0->f1C=a; arg0->f1E=b; arg0->f20=c;
 arg0->f22=d; arg0->f24=e; arg0->f26=f;
 break; }
 default:
 arg0->f18=0; arg0->f1A=0;
 arg0->f1C=0; arg0->f1E=0; arg0->f20=0;
 arg0->f22=0; arg0->f24=0; arg0->f26=0;
 break;
 }
}

void IzKPadSetDPD(S8038059C *arg0, s32 arg1, s32 arg2) {
    M2C_UNK KPADDisableDPD(s32);
    M2C_UNK KPADEnableDPD(s32);
    if (arg1 != 0) {
        if ((s32) arg0->f10C == 0) {
            KPADEnableDPD(arg2);
            arg0->f10C = 1;
        }
    } else if ((s32) arg0->f10C != 0) {
        KPADDisableDPD(arg2);
        arg0->f10C = 0;
    }
}

const Str803DA708 lbl_803DA708 = {
    "pad server already exists.",
    "pad server does not exist.",
    "IzPadSetDefaultSupportRequireLevel() is not supported.",
    "[IZUMI]_KPadAlloc:PAD     :0x%08x-,0x%08x,MAX:0x%08x\n",
    "pad port processing error.",
    "pad client processing error.",
    "Device not found.",
    "TRAIN not supported.",
    "GUITAR not supported.",
    "BALANCE_CHECKER not supported.",
    "Device future not supported.",
    "Device not supported.",
    "Device unknown."
};

void *IzPadServer_vtbl[4] = {
    0, 0, &IzPadServer_dtor, 0
};

#pragma force_active on
s32 gIzPadServer = 0;  /* 0x80570A98 */

u8 lbl_805106A0[0x4B000] = {0};  /* 0x805106A0 */
