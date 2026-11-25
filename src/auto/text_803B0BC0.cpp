/* Functions from 0x803B0BC0 to 0x803B0DFC, a part of text_803B0BC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MlSfdDraw.h"
#include "cpp/GnkTask.hpp"
/* structs of this unit (struct conversion, hgen) */

extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803B0CB4_base T_fn_803B0CB4_base;
#define T_fn_803B0CB4_base_MEMBERS \
    u8 p0[0x160]; \
    s32 f160;
struct T_fn_803B0CB4_base { T_fn_803B0CB4_base_MEMBERS };

struct VStreamBase {
    u8 pad[0x10];
};
struct VStream : VStreamBase {
#ifdef TARGET_PC
    void *swv_vt_VStream; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VStream, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VStream, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VStream, 0x10, void (*)(void *))((void *)this); }
    void v3() { return SWV_VFN(swv_vt_VStream, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_VStream, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_VStream, 0x1C, void (*)(void *))((void *)this); }
    void *v6() { return SWV_VFN(swv_vt_VStream, 0x20, void * (*)(void *))((void *)this); }
    s32 slot24(void *a0) { return SWV_VFN(swv_vt_VStream, 0x24, s32 (*)(void *, void *))((void *)this, a0); }
    s32 slot28(void *a0, s32 a1) { return SWV_VFN(swv_vt_VStream, 0x28, s32 (*)(void *, void *, s32))((void *)this, a0, a1); }
    void slot2C(void *a0) { return SWV_VFN(swv_vt_VStream, 0x2C, void (*)(void *, void *))((void *)this, a0); }
#else
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void *v6();
    virtual s32 slot24(void *);
    virtual s32 slot28(void *, s32);
    virtual void slot2C(void *);
#endif
    u8 pad14[0x40];
    s32 state;
    u8 pad58[0x24];
    s32 handle;
    u8 frame[0xD4];
    void *buffer;
};

typedef struct {
    u32 unk0;
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
    u32 unk4_18 : 14;
    u32 unk4_17 : 1;
    u32 unk4_5 : 12;
    u32 unk4_4 : 1;
    u32 unk4_3 : 1;
    u32 unk4_2 : 1;
    u32 unk4_1 : 1;
    u32 unk4_0 : 1;
#else
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 1;
    u32 unk4_3 : 1;
    u32 unk4_4 : 1;
    u32 unk4_5 : 12;
    u32 unk4_17 : 1;
    u32 unk4_18 : 14;
#endif
} FlagObj;

struct VInit {
    u8 pad[0x48];
#ifdef TARGET_PC
    void *swv_vt_VInit; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VInit, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VInit, 0xC, void (*)(void *))((void *)this); }
    void init() { return SWV_VFN(swv_vt_VInit, 0x10, void (*)(void *))((void *)this); }
#else
    virtual void v0();
    virtual void v1();
    virtual void init();
#endif
};
M2C_UNK GnkDelete(void *);

M2C_UNK MlSfdControl_dtor(void *, s32);

void MlSfdBase_RequestDelete(GnkTaskV *arg0);

M2C_UNK MlSfdDraw_ctor(void *arg0, s32 arg1);

void * MlSfdDraw_dtor(VInit *arg0, s32 arg1);

s32 MlSfdDraw_GetTexture(void *arg0);

void MlSfdDraw_Draw(void *arg0);
s32 MlSfdDraw_CreateTexture(void *arg0);
void MlSfdDraw_ReleaseTexture(void *arg0);

void *MlSfdPlayer_ctor(MlSfdPlayer *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK MlSfdDraw_ctor(void *, s32);
    M2C_UNK MlSfdControl_ctor(void *);
    void *MlSfdWork_ctor(void *, s32);
#ifdef TARGET_PC
    s32 MlSfdControl_AddFile(void *, char *, char *);
#else
    s32 MlSfdControl_AddFile(void *, s32, s32);
#endif
    u32 IzFourCC(u32);
    extern void *MlSfdPlayer_vtbl[26];
    u32 x;

    if (arg1 != 0) {
        arg0->f0 = &arg0->f68;
        arg0->f50 = &arg0->f68;
        MlSfdControl_ctor(&arg0->f68);
    }
    MlSfdDraw_ctor(arg0, 0);
    MlSfdWork_ctor(&arg0->f50, 0);
    arg0->f48 = ((u8 *)MlSfdPlayer_vtbl);
    arg0->f0->f10 = &MlSfdPlayer_vtbl[13];
    arg0->f60 = &MlSfdPlayer_vtbl[7];
    arg0->f0->f160 = (u8 *)&arg0->f68 - (u8 *)arg0->f0;
    x = IzFourCC(0x53464457);
    arg0->f0->f0 = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    if (MlSfdControl_AddFile(arg0->f0, PC_CAST(char *)arg2, PC_CAST(char *)arg3) == 0) {
        arg0->f0->f1C = 1;
    }
    return arg0;
}

void *MlSfdPlayer_dtor(MlSfdPlayer *arg0, s32 arg1) {
    void MlSfdControl_Release(s32);
    void *MlSfdWork_dtor(void *, s32);
    extern void *MlSfdPlayer_vtbl[26];
    T_fn_803B0CB4_base *base;

    if (arg0 != NULL) {
        arg0->f48 = ((u8 *)MlSfdPlayer_vtbl);
        arg0->f0->f10 = &MlSfdPlayer_vtbl[13];
        arg0->f60 = &MlSfdPlayer_vtbl[7];
        base = (T_fn_803B0CB4_base *)arg0->f0;
        base->f160 = (s32)&arg0->f68 - (s32)base;
        MlSfdControl_Release(((s32)arg0->f0));
        MlSfdWork_dtor(&arg0->f50, 0);
        MlSfdDraw_dtor((struct VInit *) arg0, 0);
        if (arg1 != 0) {
            MlSfdControl_dtor((char *)&arg0->f68, 0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

/* MlSfdPlayer_ReleaseTextureThunk..MlSfdPlayer_dtorThunk2: Obj803B0BC0's virtual-base thunks and its non-virtual destructor thunk (for the
   Obj803B0DFC base at 0x50), emitted by the compiler (see VBase803B.h) */
#ifndef TARGET_PC /* PC: the thunks are PORT/platform/compat/src/swv_cxx_aliases.c (mwcc's object model) */
#include "VBase803B.h"
void Obj803B0BC0::key2() {}
#endif

s32 MlSfdWork_Alloc(void *arg0,u32 arg1,u32 arg2);

void MlSfdWork_Free(void *arg0,u32 arg1);

s32 MlSfdWork_CanRelease(void *arg0, u32 arg1);

void MlSfdControl_AllocCb(VStream *arg0, void *arg1);

void MlSfdControl_FreeCb(VStream *arg0, void *arg1);

u32 IzFourCC(u32);

M2C_UNK MlSfdControl_ctor(void *arg0);

s32 MlSfdControl_AddFile(void *arg0, char *arg1, char *arg2);

void MlSfdControl_Stop(void *arg0);

void MlSfdControl_Update(FlagObj *arg0);

void MlSfdControl_Release(s32 arg0);

#pragma force_active on
extern void MlSfdPlayer_ReleaseTextureThunk();
extern void MlSfdPlayer_FreeThunk();
extern void MlSfdPlayer_AllocThunk();
extern void MlSfdPlayer_CanReleaseThunk();
extern void MlSfdPlayer_GetTextureThunk();
extern void MlSfdPlayer_CreateTextureThunk();
extern void MlSfdPlayer_dtorThunk();
extern void MlSfdPlayer_dtorThunk2();
void *MlSfdPlayer_vtbl[26] = {
    0, 0, &MlSfdPlayer_dtor, &MlSfdDraw_CreateTexture,
    &MlSfdDraw_ReleaseTexture, &MlSfdDraw_GetTexture, &MlSfdDraw_Draw, 0,
    0, &MlSfdPlayer_dtorThunk2, &MlSfdWork_Alloc, &MlSfdWork_Free,
    &MlSfdWork_CanRelease, 0, 0, &MlSfdPlayer_dtorThunk,
    &MlSfdBase_RequestDelete, &MlSfdPlayer_ReleaseTextureThunk, &MlSfdControl_Update, &MlSfdControl_Stop,
    &MlSfdPlayer_CreateTextureThunk, &MlSfdPlayer_GetTextureThunk, &MlSfdPlayer_CanReleaseThunk, &MlSfdPlayer_AllocThunk,
    &MlSfdPlayer_FreeThunk, 0
};  /* 0x8043A020 size 0x68 */

} /* extern "C" */
