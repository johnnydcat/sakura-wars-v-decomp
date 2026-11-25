/* Functions from 0x800E728C to 0x800E85D8, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
typedef struct Str803BB998 { char s0[0x8]; char s8[0x12]; char s1A[0x14]; char s2E[0x12]; } Str803BB998; /* lbl_803BB998: string pool, one object */
/* structs of this unit (struct conversion, hgen) */
/* T_LdPhotoViewer_SetPhotoTextures_p: object behind LdPhotoViewer_SetPhotoTextures:p (inferred from its accesses, s51) */
#define T_LdPhotoViewer_SetPhotoTextures_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    u8 p38[0x4]; \
    s32 f3C; \
    u8 p40[0x58]; \
    s32 f98[1];
typedef struct T_LdPhotoViewer_SetPhotoTextures_p { T_LdPhotoViewer_SetPhotoTextures_p_MEMBERS } T_LdPhotoViewer_SetPhotoTextures_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_LdPhotoViewer_SetPageText_obj T_LdPhotoViewer_SetPageText_obj;
typedef struct T_LdPhotoViewer_CmdSetup_gtp T_LdPhotoViewer_CmdSetup_gtp;
#define T_LdPhotoViewer_SetPageText_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 fC[1]; /* the characters */
struct T_LdPhotoViewer_SetPageText_obj { T_LdPhotoViewer_SetPageText_obj_MEMBERS };
#define T_LdPhotoViewer_CmdSetup_gtp_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_LdPhotoViewer_CmdSetup_gtp { T_LdPhotoViewer_CmdSetup_gtp_MEMBERS };
extern const Str803BB998 lbl_803BB998;

extern u8 lbl_803B9758[];

extern void *LdPhotoViewer_vtbl[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void IzFree(void *, s32);

static inline u32 Swap32_B071C(u32 x) { return SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))); }

s32 MrsGetUnit(s32);

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

void *GnkTask_New(s32);

M2C_UNK GnkTask_Delete(void *);

struct VMotion {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VMotion; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VMotion, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VMotion, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VMotion, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VMotion, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VMotion, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VMotion, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VMotion, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
#endif
};

#ifdef TARGET_PC
M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK IzMtx_Identity();
#endif

#ifdef TARGET_PC
s32 MrsPad_IsTrigger(u64);
#else
s32 MrsPad_IsTrigger(s32, s32);
#endif

M2C_UNK GnkTagErrorf(s32, void *, ...);
M2C_UNK MrsUnit_dtor(void *, s32);

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);
M2C_UNK GnkMainHeapFree(s32, s32);

void *GnuTextBuf_dtor(void *, s32);
void *GnuTextParts_dtor(void *, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

M2C_UNK IzString_Format(void *, ...);

void * GnuChunk_Find(u32 *arg0, u32 arg1);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuEffectFile_ctor2(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * GnuEffectFile_CreateParts(void *arg0, s32 arg1, s32 arg2);

M2C_UNK GnuEnvChange_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GnuEnvChange_dtor(void *arg0, s32 arg1);

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK HyEnv_GetMatrix(void *);

void *GnuTexture_ctor2(void *,s32,s32);

M2C_UNK GnuTextBuf_ctor(void *arg0, s32 arg1, s32 arg2);

void GnuTextBuf_Clear(void *arg0);

M2C_UNK GnuTextBuf_Draw(void *arg0);

M2C_UNK GnuTextBuf_Print(void *arg0, void *arg1);

M2C_UNK GnuTextParts_ctor(void *arg0);

s32 GnuTextGtpaInitParam(s32 a0,s32 a1,s32 index);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

void GnuWipeManager_SetVisible(void *arg0, s32 arg1);

s32 GnuWipeManager_StartOut(void *arg0);

s32 GnuWipeManager_IsBusy(void *arg0);

s32 GnuWipeManager_Get(void);

#ifdef TARGET_PC
void *LdPhotoViewer_ctor(LdPhotoViewer *arg0, s32 arg1) {
#else
void *LdPhotoViewer_ctor(LdPhotoViewer *arg0) {
#endif
    M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);
    M2C_UNK GnuTextParts_ctor(void *);
    M2C_UNK GnuTextBuf_ctor(void *, s32, s32);
    s32 MrsGetUnit(s32);

    s32 zero;

#ifdef TARGET_PC
    LdViewerBase_ctor(arg0, arg1); /* r4 passed through per asm */
#else
    ((M2C_UNK (*)(void *))LdViewerBase_ctor)(arg0);
#endif
    arg0->f10 = ((u8 *)LdPhotoViewer_vtbl);
    GnuTextParts_ctor(&arg0->fA4);
    GnuTextBuf_ctor(&arg0->f1B8, 1, 1);
    zero = 0;
    arg0->f98 = (void *)zero;
    arg0->f9C = (Obj803F7620_f9C *)zero;
    arg0->f94 = (Obj803F7620_f94 *)zero;
    arg0->f258 = (void *)zero;
    arg0->fA0 = zero;
    arg0->f25C = MrsGetUnit(0x100D);
    arg0->f260 = zero;
    arg0->f264 = zero;
    arg0->f268 = zero;
    arg0->f26C = zero;
    arg0->f270 = 0.0f;
    return arg0;
}

void *LdPhotoViewer_dtor(LdPhotoViewer *arg0, s32 arg1) {

GnkTaskV *p;
GnkTaskV *q;
if(arg0) {
p=((GnkTaskV *)arg0->f9C);
arg0->f10=((u8 *)LdPhotoViewer_vtbl);
if(p) {SWV_VDELETE(p); arg0->f9C=0;}
q=((GnkTaskV *)arg0->f98);
if(q) {q->m800074F8(); arg0->f98=0;}
q=((GnkTaskV *)arg0->f94);
if(q) {q->m800074F8(); arg0->f94=0;}
q=((GnkTaskV *)arg0->f258);
if(q) {q->m800074F8(); arg0->f258=0;}
if(arg0->fA0) {GnkMainHeapFree(arg0->fA0,0); arg0->fA0=0;}
GnuTextBuf_dtor(&arg0->f1B8,-1);
GnuTextParts_dtor(&arg0->fA4,-1);
if(arg0) MrsUnit_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

void LdPhotoViewer_Phase2Pre(void) {

}

void LdPhotoViewer_Phase3Pre(LdPhotoViewer *arg0) {
    M2C_UNK GnuEnvChange_ctor(void *, s32, s32, s32, s32);
    M2C_UNK GnuEnvChange_dtor(void *, s32);
    M2C_UNK GnuTextBuf_Draw(void *);
    M2C_UNK HyEnv_GetMatrix(void *);
#ifdef TARGET_PC
    M2C_UNK IzMtx_Identity(void *);
#else
    M2C_UNK IzMtx_Identity();
#endif
    extern void *gHyCurrentEnv;
    u8 sp8[0x20];

    GnuEnvChange_ctor(sp8, 3, 0x64, 1, 1);
#ifdef TARGET_PC
    IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = HyEnv_GetMatrix() result */
#else
    HyEnv_GetMatrix(gHyCurrentEnv);
    IzMtx_Identity();
#endif
    if (arg0->f4 & 0x4000) {
        GnuTextBuf_Draw(&arg0->f1B8);
    }
    GnuEnvChange_dtor(sp8, -1);
}

M2C_UNK LdPhotoViewer_SetPhotoTextures(LdPhotoViewer *arg0){
M2C_UNK AbkData_SetResource(s32,s32,s32,s32,s32,s32);
s32 handle;
s32 i;
s32 value;
u32 index;
T_LdPhotoViewer_SetPhotoTextures_p *p;
p=(T_LdPhotoViewer_SetPhotoTextures_p *)arg0->f98;
if(p->f4&0x20000000)handle=p->f34;else handle=0;
for(i=0;i<4;i++){
value=0;
index=arg0->f26C+i;
if(i+arg0->f260*4<arg0->f268){
p=(T_LdPhotoViewer_SetPhotoTextures_p *)(arg0->f25C);
if(index<=7)value=(p->f98[index]);else value=0;
}
if(value==0){
p=(T_LdPhotoViewer_SetPhotoTextures_p *)arg0->f258;
if(p->f4&0x20000000)value=p->f3C;else value=0;
}
AbkData_SetResource(handle,value,SWV_FOURCC(0x48544558),i,0,0);
}
}

void LdPhotoViewer_SwapBuffer(LdPhotoViewer *arg0) {
    M2C_UNK LdPhotoViewer_SetPhotoTextures(LdPhotoViewer *arg0);
    arg0->f26C = (s32) (4 - arg0->f26C);
    LdPhotoViewer_SetPhotoTextures(arg0);
}

void LdPhotoViewer_LoadPage(LdPhotoViewer *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MrsUnit_PostCommandWait3(void *, s32, M2C_UNK, s32 *, s32 *, s32 *);
    s32 AdvCameraPicture_GetPhoto(s32, M2C_UNK, s32);
    M2C_UNK AdvCameraPicture_ReleasePhoto(s32, M2C_UNK, s32);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 var_r29;
    s32 var_r28;
    s32 var_r27;
    s32 temp_r26;
    s32 temp_r3;

    if (arg1 == 0) {
        var_r27 = arg0->f26C;
    } else {
        var_r27 = 4 - arg0->f26C;
    }
    var_r29 = arg2 * 4;
    var_r28 = 0;
    do {
        temp_r26 = var_r27 + var_r28;
        if ((var_r29 < (s32) arg0->f268) && (temp_r3 = AdvCameraPicture_GetPhoto(arg0->f25C, 1, var_r29), ((((u32) (-temp_r3 | temp_r3) >> 0x1FU) == 0) == 0))) {
            sp8 = var_r29;
            spC = 1;
            sp10 = temp_r26;
            MrsUnit_PostCommandWait3(arg0, arg0->f25C, 0x100D1002, &sp10, &spC, &sp8);
        } else {
            AdvCameraPicture_ReleasePhoto(arg0->f25C, 0, temp_r26);
        }
        var_r28 += 1;
        var_r29 += 1;
    } while (var_r28 < 4);
}

void LdPhotoViewer_SetPageText(LdPhotoViewer *arg0) {
M2C_UNK IzString_Format(void *, ...);
void GnuTextBuf_Clear(void *arg0);
M2C_UNK GnuTextBuf_Print(void *, void *);
void IzFree(void *, s32);

extern void *gIzEmptyString;
T_LdPhotoViewer_SetPageText_obj *str;
void *text;
T_LdPhotoViewer_SetPageText_obj *obj;
s32 count;
str=0;
IzString_Format(&str,lbl_803BB998.s0,arg0->f260+1,arg0->f264);
GnuTextBuf_Clear(&arg0->f1B8);
if(str) text=str->fC; else text=gIzEmptyString;
GnuTextBuf_Print(&arg0->f1B8,text);
obj=str;
if(obj) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}

typedef struct Obj803F7620_f94 {
    u8 pad0[0x4];
    u32 f4;
    u8 pad8[0x40];
    void * f48;
    void * f4C;
} Obj803F7620_f94;

typedef struct T_LdPhotoViewer_CmdSetup_f98 {
    u8 pad0[0x4];
    u32 f4;
} T_LdPhotoViewer_CmdSetup_f98;

void LdPhotoViewer_CmdSetup(LdPhotoViewer *arg0) {

    void *GnkTask_New(s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 GnkMainHeapAlloc(s32, s32);
    M2C_UNK GnkTagErrorf(s32, void *, ...);
    M2C_UNK IzMemCopy(s32, s32, s32);
    M2C_UNK GnuTextGtpaInitParam(s32, s32, s32);
    Obj803F7620_f94 *p;
    u32 f;
    void *tex;
    T_LdPhotoViewer_CmdSetup_gtp *gtp;
    s32 size;
    s32 err;
    s32 ok;

    switch (arg0->f58) {
    case -1:
    fail:
        arg0->f58 = -1;
        err = -1;
        MrsUnit_SetResult(arg0, &err);
        break;
    case 0:
        p = (Obj803F7620_f94 *)GnkTask_New(0x168);
        if (p != NULL) {
            p = (Obj803F7620_f94 *)GnuFile_ctor(p, (s32)arg0, (s32)(lbl_803BB998.s8), (s32)(lbl_803BB998.s1A), 1, 0, 0);
        }
        arg0->f94 = p;
        arg0->f58++;
    case 1:
        f = arg0->f94->f4;
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        arg0->f58++;
    case 2:
        ((void *(*)(void *, u32, void *)) GnuChunk_Find)(arg0->f94->f48, 0x41424441, arg0->f94->f4C);
        ((void *(*)(void *, u32, void *)) GnuChunk_Find)(arg0->f94->f48, 0x41425253, arg0->f94->f4C);
        tex = ((void *(*)(void *, u32, void *)) GnuChunk_Find)(arg0->f94->f48, 0x48544558, arg0->f94->f4C);
        gtp = (T_LdPhotoViewer_CmdSetup_gtp *)(unsigned char *)((void *(*)(void *, u32, void *)) GnuChunk_Find)(arg0->f94->f48, 0x47545041, arg0->f94->f4C);
        p = (Obj803F7620_f94 *)GnkTask_New(0x164);
        if (p != NULL) {
            p = (Obj803F7620_f94 *)GnuEffectFile_ctor2(p, (s32)arg0, (s32)(lbl_803BB998.s8), (s32)(lbl_803BB998.s1A), 1);
        }
        arg0->f98 = p;
        p = (Obj803F7620_f94 *)GnkTask_New(0x48);
        if (p != NULL) {
            p = (Obj803F7620_f94 *)GnuTexture_ctor2(p, (s32)arg0, (s32)tex);
        }
        arg0->f258 = p;
        size = Swap32_B071C(gtp->f4) + Swap32_B071C(gtp->f8);
        arg0->fA0 = GnkMainHeapAlloc(size, 0);
        if (arg0->fA0 == 0) {
            GnkTagErrorf((s32)arg0, (void *)(lbl_803BB998.s2E));
            goto fail;
        }
        IzMemCopy(arg0->fA0, (s32)gtp, size);
        arg0->f58++;
    case 3:
        T_LdPhotoViewer_CmdSetup_f98 *vT_fn_800E773C_f98 = (T_LdPhotoViewer_CmdSetup_f98 *)arg0->f98;
        f = vT_fn_800E773C_f98->f4;
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        T_LdPhotoViewer_CmdSetup_f98 *vT_fn_800E773C_f982 = (T_LdPhotoViewer_CmdSetup_f98 *)arg0->f258;
        f = vT_fn_800E773C_f982->f4;
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        GnuTextGtpaInitParam((s32)&arg0->f1B8, arg0->fA0, 0);
        LdPhotoViewer_SetPageText(arg0);
        if (arg0->f94 != NULL) {
            ((GnkTaskV *)arg0->f94)->m800074F8();
            arg0->f94 = 0;
        }
        ok = 0;
        MrsUnit_SetResult(arg0, &ok);
        break;
    }
}

static inline void NotifyPageDone(LdPhotoViewer *self) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 page;

    page = self->f260;
    MrsUnit_SetResult(self, &page);
}

static inline void CountActiveSlots(LdPhotoViewer *self) {
    s32 AdvCameraPicture_GetPhoto(s32, M2C_UNK, s32);
    BOOL ok;
    s32 i;

    self->f268 = 0;
    for (i = 0; i < 0x28; i++) {
        ok = (AdvCameraPicture_GetPhoto(self->f25C, 1, i) != 0);
        if (ok) {
            self->f268 = i + 1;
        }
    }
}

static inline void PlayUiSound105(LdPhotoViewer *self) {
    M2C_UNK MrsUnit_PostCommandWait1(void *, s32, s32, f32 *);
    M2C_UNK MrsUnit_PostCommandWait0(void *, s32, s32);
    s32 MrsGetUnit(s32);
    
    s32 handle;
    f32 volume;

    handle = MrsGetUnit(0x105);
    volume = 0.0f;
    MrsUnit_PostCommandWait1(self, handle, 0x1051002, &volume);
    MrsUnit_PostCommandWait0(self, handle, 0x1051005);
}

typedef struct Obj803F7620_f9C {
    u8 pad0[0xE4];
    s32 fE4;
    s32 fE8;
    u8 padEC[0x4];
    u32 fF0;
    u8 padF4[0x2C];
    union { VMotion * f120; void * f120_pvoid; s32 f120_s32; };
} Obj803F7620_f9C;
void LdPhotoViewer_CmdExecute(LdPhotoViewer *arg0) {
#ifdef TARGET_PC
    s32 MrsPad_IsTrigger(u64);
#else
    s32 MrsPad_IsTrigger(s32, s32);
#endif
    M2C_UNK AdvCameraPicture_ReleasePhoto(s32, M2C_UNK, s32);
            
    s32 count;
    f32 dt;

    switch (arg0->f58) {
    case 0:
        CountActiveSlots(arg0);
        arg0->f260 = 0;
        count = (arg0->f268 + 3) / 4;
        arg0->f264 = count;
        if (count <= 0) {
            arg0->f264 = 1;
        }
        arg0->f26C = 0;
        arg0->f9C = (Obj803F7620_f9C *)GnuEffectFile_CreateParts(arg0->f98, 0, 0);
        arg0->f9C->fE4 = 3;
        arg0->f9C->fE8 = 0x10;
        arg0->f9C->fF0 |= 0x2000;
        arg0->f9C->fF0 |= 0x1000;
        arg0->f4 |= 0x8000;
        LdPhotoViewer_LoadPage(arg0, 0, arg0->f260);
        arg0->f58++;
        break;
    case 1:
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x14, 1);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x15, 1);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x16, 1);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x17, 1);
        LdPhotoViewer_SetPhotoTextures(arg0);
        arg0->f58++;
    case 2:
        GnuWipeManager_StartOut((void *)GnuWipeManager_Get());
        arg0->f58++;
        break;
    case 3:
        if (GnuWipeManager_IsBusy((void *)GnuWipeManager_Get()) != 0) {
            break;
        }
        LdPhotoViewer_SetPageText(arg0);
    case 10:
    state10:
        arg0->f58 = 10;
        arg0->f4 |= 0x4000;
        if (arg0->f264 > 1) {
            if (((s32 (*)(u64))MrsPad_IsTrigger)(0x40000000ULL) != 0) {
                SysRequestAdvSE(6, 0, 0);
                goto state15;
            }
            if (((s32 (*)(u64))MrsPad_IsTrigger)(0x80000000ULL) != 0) {
                SysRequestAdvSE(6, 0, 0);
                goto state20;
            }
        }
#ifdef TARGET_PC
        if (MrsPad_IsTrigger(0x200020ULL) != 0) {
#else
        if (MrsPad_IsTrigger(0, 0x200020) != 0) {
#endif
            SysRequestAdvSE(2, 0, 0);
            goto state50;
        }
        break;
    case 15:
    state15:
        arg0->f58 = 15;
        if (--arg0->f260 < 0) {
            arg0->f260 = arg0->f264 - 1;
        }
        LdPhotoViewer_LoadPage(arg0, 1, arg0->f260);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0xC, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0xC, 0, 0);
        arg0->f58++;
        break;
    case 16:
        PlayUiSound105(arg0);
        arg0->f58++;
        break;
    case 17:
        arg0->f4 &= ~0x4000;
        LdPhotoViewer_SetPageText(arg0);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0, 0, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x14, 0, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x15, 0, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x16, 0, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x17, 0, 1);
        arg0->f270 = 10.0f;
        arg0->f58++;
        break;
    case 18:
        dt = (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f270 -= dt;
        if (arg0->f270 > 0.0f) {
            break;
        }
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0x14);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0x15);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0x16);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0x17);
        LdPhotoViewer_SwapBuffer(arg0);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x14, 1);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x15, 1);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x16, 1);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x17, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x14, 0, 2);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x15, 0, 2);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x16, 0, 2);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x17, 0, 2);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0xC);
        arg0->f270 += 10.0f;
        arg0->f58++;
        break;
    case 19:
        dt = (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f270 -= dt;
        if (arg0->f270 > 0.0f) {
            break;
        }
        goto state10;
    case 20:
    state20:
        arg0->f58 = 20;
        arg0->f260++;
        if (arg0->f260 >= arg0->f264) {
            arg0->f260 = 0;
        }
        LdPhotoViewer_LoadPage(arg0, 1, arg0->f260);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0xB, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0xB, 0, 0);
        arg0->f58++;
        break;
    case 21:
        PlayUiSound105(arg0);
        arg0->f58++;
        break;
    case 22:
        arg0->f4 &= ~0x4000;
        LdPhotoViewer_SetPageText(arg0);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0, 0, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x14, 0, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x15, 0, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x16, 0, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x17, 0, 1);
        arg0->f270 = 10.0f;
        arg0->f58++;
        break;
    case 23:
        dt = (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f270 -= dt;
        if (arg0->f270 > 0.0f) {
            break;
        }
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0x14);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0x15);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0x16);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0x17);
        LdPhotoViewer_SwapBuffer(arg0);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x14, 1);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x15, 1);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x16, 1);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v03(0x17, 1);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x14, 0, 2);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x15, 0, 2);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x16, 0, 2);
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0x17, 0, 2);
        if (arg0->f9C->f120 != NULL) arg0->f9C->f120->v06(0xB);
        arg0->f270 += 10.0f;
        arg0->f58++;
        break;
    case 24:
        dt = (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f270 -= dt;
        if (arg0->f270 > 0.0f) {
            break;
        }
        goto state10;
    case 50:
    state50:
        arg0->f58 = 50;
        arg0->f4 &= ~0xC000;
        if (arg0->f9C->f120_pvoid != NULL) AbkPlayer_SetCurrentMomlistId(arg0->f9C->f120_s32, 0xD, 0, 1);
        arg0->f270 = 20.0f;
        arg0->f58++;
        break;
    case 51:
        dt = (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f270 -= dt;
        if (arg0->f270 > 0.0f) {
            break;
        }
        GnuWipeManager_SetVisible((void *)GnuWipeManager_Get(), 1);
        if (arg0->f9C != NULL) {
            SWV_VDELETE(((GnkTaskV *)arg0->f9C));
            arg0->f9C = 0;
        }
        AdvCameraPicture_ReleasePhoto(arg0->f25C, 0, -1);
        NotifyPageDone(arg0);
        break;
    case 4: case 5: case 6: case 7: case 8: case 9:
    case 11: case 12: case 13: case 14:
    case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
    case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
    case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48:
    case 49:
        break;
    }
}

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *LdPhotoViewer_vtbl[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)LdPhotoViewer_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdPhotoViewer_Phase2Pre, (void *)IzTask_Phase2Post, (void *)LdPhotoViewer_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus, (void *)LdPhotoViewer_CmdSetup, (void *)LdPhotoViewer_CmdExecute };

void MrsUnit_SetResult(void *,s32 *);

M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

/* .rodata 803BB998-803BB9D8 */
extern const Str803BB998 lbl_803BB998 = { "%2d/%2d", "def+LONGDAY/PHOTO", "LD_PHOTO_VIEWER.BFX", "HeapAllocFail" };

} /* extern "C" */
