/* Functions from 0x801682DC to 0x80168DAC, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "stdarg.h"
#include "cls/GnkTask.h"
#include "cls/GnuTextBuf.h"
#include "cls/S80362BB0.h"
#include "cpp/IzBase.hpp"
struct Pool_lbl_803C0C08 {
    char s0[43];
    char s2B[32];
    char s4B[37];
};

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgBs1: vtable SlgBs1_vtbl (auto/text_801682DC.c); ctor/dtor SlgBs1_ctor; alloc size 0x50; base GnkTask */
#define Obj80403530_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    void * *f48; \
    struct IzBaseV * f4C;
typedef struct SlgBs1 { Obj80403530_MEMBERS } SlgBs1;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF90 T_lbl_8056FF90;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
#define T_lbl_8056FF90_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u32 fC;
struct T_lbl_8056FF90 { T_lbl_8056FF90_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x98]; \
    void *f98;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    s32 f0; \
    u8 p4[0x4C]; \
    s32 f50[1];
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };

extern S80362BB0 *gHyCurrentEnv;

extern T_lbl_8056FFBC *gSlgWork;

struct DelBase10 { u8 pad[0x10]; };
M2C_UNK GnkErrorf(const char *, ...);

s32 GnuGro3_Setup(void *, void *, s32);
void *GnkNew(s32);
void *GnuGro3_ctor(void *, s32, s32);
M2C_UNK GnkPrintf(const char *, ...);

void SlgBs1_Release(SlgBs1 *);

s32 GnuSpriteParts_GetNode(void *, s32);
M2C_UNK IzMtx_FromAffine2(void *, s32);
M2C_UNK IzMtx_Concat(void *, void *, void *);
M2C_UNK IzMtx_GetTrans(void *, void *);

struct VModel : DelBase10 {
#ifdef TARGET_PC
    void *swv_vt_VModel; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_VModel, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_VModel, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_VModel, 0x10, void (*)(void *))((void *)this); }
    s32 slot3(s32 a0) { return SWV_VFN(swv_vt_VModel, 0x14, s32 (*)(void *, s32))((void *)this, a0); }
    void slot4() { return SWV_VFN(swv_vt_VModel, 0x18, void (*)(void *))((void *)this); }
#else
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
#endif
    u8 p14[0x30];
    u8 f44[0x30];
};

extern T_lbl_8056FF88 *gSlgMain;

M2C_UNK IzFree(void *,M2C_UNK);

typedef struct T801685E8_arg0 {
    u8 p0[0x24];
    f32 f24;
    f32 f28;
    u8 p2C[0x14];
    s32 f40;
    s32 f44;
    u8 p48[0x60];
    f32 fA8;
    f32 fAC;
    u8 pB0[0x10];
    s32 fC0;
    s32 fC4;
    u8 pC8[0x4];
    s32 fCC;
    u32 fD0;
    u32 fD4;
    s32 fD8;
    s32 fDC;
} T801685E8_arg0;
void *SlgArmsText_ctor(SlgArmsText *arg0) {
    M2C_UNK GnuTextBuf_ctor(void *, s32, s32);
    extern void *SlgArmsText_vtbl[];

    GnuTextBuf_ctor(arg0, 1, 1);
    arg0->f10 = SlgArmsText_vtbl;
    arg0->f0 = 0x54544153;
    arg0->fA0 = 0;
    arg0->fA4 = 0;
    arg0->fA8 = 0.0f;
    arg0->fAC = 0.0f;
    arg0->fB0 = 0x7F;
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    arg0->fBC = 0;
    arg0->fC0 = -1;
    arg0->fC4 = -1;
    arg0->fC8 = -1;
    arg0->fD0 = 0;
    arg0->fD4 = 0;
    arg0->fD8 = -1;
    arg0->fDC = -1;
    return arg0;
}

void *SlgArmsText_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnuTextBuf_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        GnuTextBuf_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgArmsText_Coordinate(SlgArmsText *arg0) {
    u8 sp48[0x30];
    u8 sp18[0x30];
    f32 sp8[4];
    VModel *model;
    u8 *mtx;
    s32 bone;

    if (!(arg0->f4 & 0x40000000)) {
        model = ((VModel*)arg0->fBC);
        if (model != NULL) {
            model->slot4();
            mtx = model->f44;
            if (arg0->fA4 & 0x10) {
                VModel *vVModel = (VModel *)arg0->fBC;
                bone = vVModel->slot3(arg0->fC8);
            } else {
                bone = arg0->fC4;
            }
            IzMtx_FromAffine2(sp48, GnuSpriteParts_GetNode(arg0->fBC, bone));
            IzMtx_Concat(sp18, mtx, sp48);
            IzMtx_GetTrans(sp8, sp18);
            arg0->f24 = sp8[0] + arg0->fA8;
            arg0->f28 = sp8[1] + arg0->fAC;
        }
    }
}

M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK GnuTextBuf_SetRectColor(void *, s32, s32, s32, s32, s32, s32);
M2C_UNK GnuTextBuf_Draw(void *);

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgArmsText_Draw(SlgArmsText *arg0) {
    extern S80362BB0 *gHyCurrentEnv;
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK GnuTextBuf_SetRectColor(void *, s32, s32, s32, s32, s32, s32);
    M2C_UNK GnuTextBuf_Draw(void *);
    S80362BB0 *mgr;
    u64 val;
    u64 prev;
    SlgArmsText *self;
    S80362BB0 *mgr2;
    s32 flags;

    self = arg0;
    flags = arg0->fA4;
    if ((flags & 1) || (((s32)arg0->f4) & 0x40000000)) return;
    prev = 0;
    if (flags & 2) {
        mgr = gHyCurrentEnv;
        val = ((u32)arg0->fB0);
        prev = mgr->f120->f42;
        HyEnv_CommitAttr(mgr);
        mgr->f120->f42 = val & (u64)0xFFFF;
    }
    if (self->fA4 & 4) {
        ((volatile SlgArmsText *)self)->fA4 &= ~4; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        GnuTextBuf_SetRectColor(self, 0, 0, self->f1C, self->f20, ((s32)self->fB4), 0);
    }
    if (self->fA4 & 8) {
        ((volatile SlgArmsText *)self)->fA4 &= ~8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        GnuTextBuf_SetRectColor(self, 0, 0, self->f1C, self->f20, ((s32)self->fB8), 1);
    }
    GnuTextBuf_Draw(self);
    if (self->fA4 & 2) {
        mgr2 = gHyCurrentEnv;
        HyEnv_CommitAttr(mgr2);
        mgr2->f120->f42 = prev & (u64)0xFFFF;
    }
}
#pragma pop

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 SlgArmsText_Print(T801685E8_arg0 *arg0,s32 arg1,s32 arg2) {
s32 SlgArmsText_Error(GnuTextBuf *,void *,...);
void GnuTextBuf_Clear(void *);
s32 GnuTextGtpaInitParam(void *,s32,s32);
s32 GnuTextGtpaPrint(void *,s32,s32);
s32 GnuGtpa_Init(void *,s32);
s32 GnuGtpa_GetParamInt(void *,s32,s32,s32);
extern const char SlgArmsTextStrings[];
s32 tmp[2]; s32 result; s32 resource;
if(arg1==0)return SlgArmsText_Error((GnuTextBuf *)arg0, (void *)(SlgArmsTextStrings));
resource=arg1;
GnuTextBuf_Clear(arg0);
if(GnuTextGtpaInitParam(arg0,resource,arg2)==0)return SlgArmsText_Error((GnuTextBuf *)arg0, (void *)(((char *)SlgArmsTextStrings)+0x21));
if(GnuTextGtpaPrint(arg0,resource,arg2)==0)return SlgArmsText_Error((GnuTextBuf *)arg0, (void *)(((char *)SlgArmsTextStrings)+0x54));
arg0->fCC=arg2;
arg0->fA8=arg0->f24;
arg0->fAC=arg0->f28;
arg0->fD0=arg0->f40;
arg0->fD4=arg0->f44;
GnuGtpa_Init(tmp,resource);
arg0->fD8=GnuGtpa_GetParamInt(tmp,arg2,0x13,0);
result=GnuGtpa_GetParamInt(tmp,arg2,0x14,0);
arg0->fDC=result;
arg0->fC4=result;
arg0->fC0=arg0->fD8;
return 1;
}
#pragma pop

void SlgArmsText_SetRectColor0(SlgArmsText *arg0, u32 arg1) {
    if (arg0->fB4 != arg1) {
        arg0->fB4 = arg1;
        arg0->fA4 = (arg0->fA4 | 4);
    }
}

void SlgArmsText_SetRectColor1(SlgArmsText *arg0, u32 arg1) {
    if (arg0->fB8 != arg1) {
        arg0->fB8 = arg1;
        arg0->fA4 = (arg0->fA4 | 8);
    }
}

s32 SlgArmsText_Error(GnuTextBuf *arg0, void *fmt, ...) {
M2C_UNK vsprintf(char *, void *, va_list);
va_list ap;
char buf[0x200];
#ifdef TARGET_PC
__builtin_va_start(ap, fmt);
#else
__builtin_va_info(&ap);
#endif
vsprintf(buf,fmt,ap);
GnkErrorf(buf);
arg0->f4|=0x40000000;
return 0;
}

void *SlgBs1_ctor(SlgBs1 *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, s32);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    extern void *SlgBs1_vtbl[];
    extern T_lbl_8056FFBC *gSlgWork;
    s32 *p;

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1); /* PC: r4 = arg1 per asm */
#else
    GnkTask_ctor2(arg0);
#endif
    SlgMsgNode_ctor((s32)&arg0->f34, arg2);
    arg0->f10 = SlgBs1_vtbl;
    arg0->f34 = &SlgBs1_vtbl[14];
    arg0->f0 = 0x20315342;
    p = gSlgWork->f50;
    arg0->f48 = (void * *)p;
    arg0->f4C = 0;
    *p = 0;
    return arg0;
}

void SlgBs1_Kill(SlgBs1 *arg0) {
    SlgBs1_Release(arg0);
    arg0->f18 = (u32)(s32) (((s32)arg0->f18) | 0x80000000);
}

s32 SlgBs1_Load(SlgBs1 *arg0, u32 *arg1) {
    void *GnkNew(s32);
    void *SlgGameInfo_ctor(void *);
    s32 GnuChunk_GetChild(s32, s32);
    void *IzMalloc(s32, s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    M2C_UNK GnkDecryptChunk(s32, s32);
    s32 SlgGameInfo_Create(s32, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 fn_801CCFB4(void *, s32);
    M2C_UNK GnkErrorf(const char *, ...);
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK SlgEvent_SwapScriptHeader(void *, s32);
    M2C_UNK SlgEvent_LoadScript(void *, s32);
    M2C_UNK SlgMem_ChangePattern(s32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FF90 *gSlgMemFixArea;
    extern const struct Pool_lbl_803C0C08 SlgBs1Strings;
    void *bufA;
    void *bufB;
    u32 *b;
    u32 *a;
    u32 size;
    u32 hi;
    u32 lo;
    void *p;
    s32 list;
    u32 sizeB;
    struct {T_lbl_8056FF88 *p;} manager; struct {T_lbl_8056FF90 *p;} storage;

    bufA = NULL;
    bufB = NULL;
    if (arg1 == NULL || *arg1 != SWV_FOURCC(0x42533120)) goto fail;
    if (*arg0->f48 == NULL) {
        p = GnkNew(0xB9C);
        if (p) p = SlgGameInfo_ctor(p);
        *arg0->f48 = p;
    } else {
        return 0;
    }
    a = (u32 *)GnuChunk_GetChild((s32)arg1, 4);
    b = (u32 *)GnuChunk_GetChild((s32)arg1, 5);
    hi = a[2];
    lo = a[1];
    size = SWV_SWAP32(hi, (((hi >> 24) | ((hi >> 8) & 0xFF00)) | ((hi << 24) | ((hi << 8) & 0xFF0000)))) +
           SWV_SWAP32(lo, (((lo >> 24) | ((lo >> 8) & 0xFF00)) | ((lo << 24) | ((lo << 8) & 0xFF0000))));
    if (size == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    bufA = IzMalloc(size, 0);
    if (bufA == NULL) goto fail;
    IzMemCopy((s32)bufA, (s32)a, size);
    GnkDecryptChunk(0x97, (s32)bufA);
    lo = b[1];
    hi = b[2];
    sizeB = SWV_SWAP32(hi, (((hi >> 24) | ((hi >> 8) & 0xFF00)) | ((hi << 24) | ((hi << 8) & 0xFF0000)))) +
           SWV_SWAP32(lo, (((lo >> 24) | ((lo >> 8) & 0xFF00)) | ((lo << 24) | ((lo << 8) & 0xFF0000))));
    if (sizeB == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    bufB = IzMalloc(sizeB, 0);
    if (bufB == NULL) goto fail;
    IzMemCopy((s32)bufB, (s32)b, sizeB);
    GnkDecryptChunk(0x97, (s32)bufB);
    SlgGameInfo_Create(*((s32*)arg0->f48), (s32)bufA, (s32)bufB);
    if (bufA) {
        IzFree(bufA, 0);
        bufA = NULL;
    }
    if (bufB) {
        IzFree(bufB, 0);
        bufB = NULL;
    }
    size = fn_801CCFB4(arg1, 3);
    if (size > gSlgMemFixArea->fC) {
        GnkErrorf(SlgBs1Strings.s0);
        goto fail;
    }
    IzMemCopy(gSlgMemFixArea->f8, (s32)arg1, size);
    manager.p = gSlgMain;
    storage.p = gSlgMemFixArea;
    list = storage.p->f8;
    SlgEvent_SwapScriptHeader(manager.p ? manager.p->f98 : NULL, GnuChunk_GetChild(list, 1));
    SlgEvent_SwapScriptHeader(gSlgMain ? gSlgMain->f98 : NULL, GnuChunk_GetChild(list, 2));
    SlgEvent_SwapScriptHeader(gSlgMain ? gSlgMain->f98 : NULL, GnuChunk_GetChild(list, 3));
    p = GnkNew(0x7C);
    if (p) p = GnuGro3_ctor(p, 0, 0);
    arg0->f4C = (IzBaseV *)p;
    if (p == NULL) goto fail;
    arg1 = (u32 *)GnuChunk_GetChild((s32)arg1, 6);
    if (!GnuGro3_Setup(arg0->f4C, (void *)GnuChunk_GetChild(list, 0), (s32)arg1)) goto fail;
    if (GnuChunk_GetChild(list, 1) && (gSlgMain ? gSlgMain->f98 : NULL)) {
        SlgEvent_LoadScript(gSlgMain ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->f98 : NULL, GnuChunk_GetChild(list, 1));
    } else {
        SlgMem_ChangePattern(0);
        gSlgWork->f0 = 1;
    }
    GnkPrintf(SlgBs1Strings.s2B);
    return 1;
fail:
    GnkErrorf(SlgBs1Strings.s4B);
    if (bufA) IzFree(bufA, 0);
    if (bufB) IzFree(bufB, 0);
    return 0;
}

void SlgBs1_Release(SlgBs1 *arg0) {
    IzBaseV *owned;

    owned = *((IzBaseV**)arg0->f48);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        *arg0->f48 = NULL;
    }
    owned = arg0->f4C;
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f4C = 0;
    }
}

s32 SlgBs1_GetScriptChunk2(void *arg0) {
    M2C_UNK GnuChunk_GetChild(s32, M2C_UNK);
    extern T_lbl_8056FF90 *gSlgMemFixArea;
    return GnuChunk_GetChild(gSlgMemFixArea->f8, 2);
}

#ifdef TARGET_PC
void * SlgBs1_GetScriptChunk3(void) { /* PC: callers read r3 */
#else
void SlgBs1_GetScriptChunk3(void) {
#endif
    M2C_UNK GnuChunk_GetChild(s32, M2C_UNK);
    extern T_lbl_8056FF90 *gSlgMemFixArea;

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnuChunk_GetChild(gSlgMemFixArea->f8, 3); /* PC: the PPC returned its r3 */
#else
    GnuChunk_GetChild(gSlgMemFixArea->f8, 3);
#endif
}

void *SlgBs1_dtor(SlgBs1 *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgBs1_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgBs1_dtor(SlgBs1 *, s32);
    SlgBs1_dtor((SlgBs1 *)(arg0 - offsetof(SlgBs1, f34)), arg1);
}

void *SlgGameInfo_ctor(void *);

s32 SlgGameInfo_Create(s32 arg0, s32 arg1, s32 arg2);

/* data (moved from auto_data/data_804034CC.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgMsgNode_OnMessage();
void *SlgArmsText_vtbl[4] = {
    0, 0, &SlgArmsText_dtor, 0
};
void *SlgBs1_vtbl[20] = {
    0, 0, &SlgBs1_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgBs1_Kill, 0, 0,
    &SlgBs1_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char SlgArmsTextStrings[136] = "[SLG][SlgArmsText] pCnk is NULL.\000[SLG][SlgArmsText] GnuTextGtpaInitParam it failed.\000[SLG][SlgArmsText] GnuTextGtpaPrint it failed.";
extern const struct Pool_lbl_803C0C08 SlgBs1Strings = {
    "[Error][SLG][BS1] File size is over memory",
    "[SLG][BS1 ] Load BS1 completed.",
    "[Error][SLG][BS1 ] Load BS1 failed.\0"
};

} /* extern "C" */
