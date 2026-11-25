/* Functions from 0x803B1DF0 to 0x803B3068, a part of text_803B0BC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
#include "cls/MlSfdBase.h"
#include "cpp/IzBase.hpp"
#include "cpp/GnkTask.hpp"

extern "C" {
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_803B2ED4_0 { u8 p0[0x3C]; s32 f3C; } Vfn_803B2ED4_0;
typedef struct Vfn_803B2ED4_arg0 { u8 p0[0x4]; volatile u32 f4; } Vfn_803B2ED4_arg0;
typedef struct Vfn_803B2280_0 { u8 p0[0x4]; s32 f4; } Vfn_803B2280_0;
/* S803B20BC: first parameter of MlSfdControl_AddFile */
#define S803B20BC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x14]; \
    s32 f1C; \
    struct StreamEntry *f20;
typedef struct S803B20BC { S803B20BC_MEMBERS } S803B20BC;
/* S803B2280: first parameter of MlSfdControl_Analyze */
#define S803B2280_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x24]; \
    struct GnkTaskV *f2C;
typedef struct S803B2280 { S803B2280_MEMBERS } S803B2280;
/* S803B25D8: first parameter of MlSfdControl_Pause; merged: S803B25EC, S803B269C */
#define S803B25D8_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
typedef struct S803B25D8 { S803B25D8_MEMBERS } S803B25D8;
/* S803B3008: first parameter of MlSfdControl_SetDir */
#define S803B3008_MEMBERS \
    u8 p0[0x130]; \
    u8 f130;
typedef struct S803B3008 { S803B3008_MEMBERS } S803B3008;
/* S803B302C: first parameter of MlSfdControl_IsDone */
#define S803B302C_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0xC]; \
    struct S803B302C_f2C *f2C;
typedef struct S803B302C { S803B302C_MEMBERS } S803B302C;
/* S803B1F90_child: pointer type inferred from use (tinf): MlSfdControl_dtor:child, MlSfdControl_CreateAnalyze:p, MlSfdControl_SetupCreateParam:handle */
#define S803B1F90_child_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38;
typedef struct S803B1F90_child { S803B1F90_child_MEMBERS } S803B1F90_child;
/* S803B296C_temp_r3: pointer type inferred from use (tinf): MlSfdControl_SetupCreateParam:temp_r3 */
#define S803B296C_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S803B296C_temp_r3 { S803B296C_temp_r3_MEMBERS } S803B296C_temp_r3;
#include "cls/MlSfdAnalyze.h"
typedef struct Obj8043A0E0_f20 Obj8043A0E0_f20;
typedef struct S8024BC74_f10 S8024BC74_f10;
typedef struct S803B302C_f2C S803B302C_f2C;
typedef struct T_fn_803B232C_arg1 T_fn_803B232C_arg1;
typedef struct T_fn_803B296C_arg1 T_fn_803B296C_arg1;
#define Obj8043A0E0_f20_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    void *f8; \
    void *fC; \
    u8 p10[0x10]; \
    struct Obj8043A0E0_f20 *f20;
struct Obj8043A0E0_f20 { Obj8043A0E0_f20_MEMBERS };
#define S8024BC74_f10_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct S8024BC74_f10 { S8024BC74_f10_MEMBERS };
#define S803B302C_f2C_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct S803B302C_f2C { S803B302C_f2C_MEMBERS };
#define T_fn_803B232C_arg1_MEMBERS \
    volatile s32 f0; \
    volatile s32 f4; \
    s32 f8; \
    volatile s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x4]; \
    volatile s32 f1C; \
    s32 f20; \
    s32 f24;
struct T_fn_803B232C_arg1 { T_fn_803B232C_arg1_MEMBERS };
#define T_fn_803B296C_arg1_MEMBERS \
    volatile s32 f0; \
    volatile s32 f4; \
    s32 f8; \
    volatile s32 fC; \
    volatile s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    volatile s32 f20; \
    volatile s32 f24;
struct T_fn_803B296C_arg1 { T_fn_803B296C_arg1_MEMBERS };

/* playback source descriptor (MlSfdControl.f20; chained through f20) */
typedef struct StreamDesc {
    /* 0x00 */ s32 f0;               /* 0: file name, 1: AFS, 2: memory */
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ struct S8024BC74_f10 *f10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
    /* 0x1C */ u32 f1C;
    /* 0x20 */ struct StreamDesc *f20;
} StreamDesc;
typedef struct StreamEntry {
    s32 kind;
    char *name;
    char *value;
    void *data;
    u8 pad[16];
    struct StreamEntry *next;
} StreamEntry;

static inline s32 ClampS32(s32 x, s32 lo, s32 hi) {
    if (x > hi) {
        return hi;
    }
    if (x < lo) {
        return lo;
    }
    return x;
}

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
M2C_UNK IzWarning(const char *, ...);
extern const u32 lbl_803DC210[495];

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

void MlSfdControl_AllocCb(VStream *, void *);
void MlSfdControl_FreeCb(VStream *, void *);

struct VChild {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VChild; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VChild, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VChild, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VChild, 0x10, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_VChild, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_VChild, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_VChild, 0x1C, void (*)(void *))((void *)this); }
    void v6() { return SWV_VFN(swv_vt_VChild, 0x20, void (*)(void *))((void *)this); }
    void v7() { return SWV_VFN(swv_vt_VChild, 0x24, void (*)(void *))((void *)this); }
    void v8() { return SWV_VFN(swv_vt_VChild, 0x28, void (*)(void *))((void *)this); }
    void v9(s32 a0) { return SWV_VFN(swv_vt_VChild, 0x2C, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void destroy();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(s32);
#endif
};
M2C_UNK IzFree(void *, M2C_UNK);
M2C_UNK mwSfdDestroy(s32);
s32 MlSfdAnalyze_AllocBuffer(void *);
s32 MlSfdAnalyze_Start(void *);
s32 MlSfdControl_CreateAnalyze(MlSfdControl *);
M2C_UNK GnkDelete(void *);
struct VOpen {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VOpen; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VOpen, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VOpen, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VOpen, 0x10, void (*)(void *))((void *)this); }
    void v3() { return SWV_VFN(swv_vt_VOpen, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_VOpen, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_VOpen, 0x1C, void (*)(void *))((void *)this); }
    void v6() { return SWV_VFN(swv_vt_VOpen, 0x20, void (*)(void *))((void *)this); }
    s32 slot24(s32 a0) { return SWV_VFN(swv_vt_VOpen, 0x24, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 slot24(s32);
#endif
    u8 pad14[0x1C];
    u8 file[0x4C];
    s32 handle;
};
static inline void VLoad_reset(GnkTaskV *obj) {
    obj->m803ABC64();
}
static inline s32 VLoad_load(GnkTaskV *obj) {
    return obj->m803ABC70();
}

s32 mwPlyCalcWorkCprmSfd(void *);
s32 fn_80250A2C(void *);
M2C_UNK fn_80251710(void (*)(VStream *, void *), void (*)(VStream *, void *), void *);

void *GnkNew(s32);

void * MlSfdAnalyze_ctor(void *arg0, void *arg1, s32 arg2);

void * MlSfdAnalyze_ctor2(void *arg0, s32 arg1, s32 arg2);

void * MlSfdAnalyze_ctor3(void *arg0, s32 arg1, u32 arg2);

void MlSfdAnalyze_Update(void *arg0);

void * MlSfdAnalyze_GetHeaderInfo(void *arg0);

void * MlSfdBase_ctor(void *arg0);

void * MlSfdBase_dtor(void *arg0, s32 arg1);

void MlSfdBase_RequestDelete(GnkTaskV *arg0);

s32 MlSfdGetWorkArea(void);

void MlSfdControl_AllocCb(VStream *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        IzWarning(((const char *)lbl_803DC210));
    }
    arg0->slot28(arg1, 0x20);
}

void MlSfdControl_FreeCb(VStream *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        IzWarning(((const char *)lbl_803DC210));
    }
    arg0->slot2C(arg1);
}

u32 IzFourCC(u32);
M2C_UNK IzMemSet(void *, s32, s32);
M2C_UNK MlSfdControl_ctor(MlSfdControl *arg0) {
    extern void *MlSfdControl_vtbl[12];
    u32 x;
    s32 zero;

    MlSfdBase_ctor(arg0);
    arg0->f10 = ((u8 *)MlSfdControl_vtbl);
    x = IzFourCC(0x53464443);
    zero = 0;
    arg0->f20 = zero;
    arg0->f0 = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    arg0->f24 = zero;
    arg0->f28 = zero;
    arg0->f2C = (void *)zero;
    arg0->f7C = zero;
    IzMemSet(&arg0->f30, 0, 0x4C);
    IzMemSet(arg0->f80, 0, 0xA8);
    arg0->f128 = zero;
    arg0->f12C = zero;
    IzMemSet(arg0->f130, 0, 0x21);
    arg0->f15C = zero;
    arg0->f154 = MlSfdGetWorkArea();
    return (M2C_UNK) arg0;
}
s32 MlSfdControl_dtor(MlSfdControl *arg0, s32 arg1) {
    void MlSfdControl_Release(MlSfdControl *);
    extern void *MlSfdControl_vtbl[12];
    IzBaseV *child;
    Obj8043A0E0_f20 *node;
    Obj8043A0E0_f20 *cur;

    if (arg0 != NULL) {
        child = ((IzBaseV *)arg0->f2C);
        arg0->f10 = ((u8 *)MlSfdControl_vtbl);
        if (child != NULL) {
            SWV_VDELETE(child);
            arg0->f2C = 0;
        }
        if (arg0->f154 != 0) {
            arg0->f154 = 0;
        }
        MlSfdControl_Release(arg0);
        node = (Obj8043A0E0_f20 *)arg0->f20;
        if (node != NULL) {
            while (node != NULL) {
                cur = node;
                node = node->f20;
                if (cur->f4 != NULL) {
                    IzFree(cur->f4, 0);
                }
                if (cur->f8 != NULL) {
                    IzFree(cur->f8, 0);
                }
                if (cur->fC != NULL) {
                    IzFree(cur->fC, 0);
                }
                IzFree(cur, 0);
            }
        }
        MlSfdBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (s32) arg0;
}

#pragma use_lmw_stmw on
s32 MlSfdControl_AddFile(S803B20BC *arg0, char *arg1, char *arg2) {
void *IzMalloc(s32, s32);
s32 IzMemSet(void *, s32, s32);
s32 strlen(const char *);
char *strcpy(char *, const char *);
s32 IzFileServer_MakePath(void *, void *, void *);
StreamEntry *node;
StreamEntry *p;
u32 flags = arg0->f4;
if (flags & 0x40000000) return 0;
if (flags & 0x10000000) return 0;
if (!arg2) return 0;
node=(StreamEntry *)IzMalloc(0x24,0);
if (!node) return 0;
IzMemSet(node,0,0x24);
node->kind=0;
if(arg1) {
char *str=(char *)IzMalloc(strlen(arg1)+1,0);
node->name=str;
if(!str) goto fail;
strcpy(str,arg1);
} else {
char *str=(char *)IzMalloc(1,0);
node->name=str;
if(!str) goto fail;
*str=0;
}
{
char *str=(char *)IzMalloc(strlen(arg2)+1,0);
node->value=str;
if(!str) goto fail;
strcpy(str,arg2);
}
if(IzFileServer_MakePath(&node->data,node->name,node->value)==-1) goto fail;
if(!node->data) goto fail;
p=arg0->f20;
if(!p) arg0->f20=node;
else {
while(p->next) p=p->next;
p->next=node;
}
return 1;
fail:
if(node) {
if(node->name) IzFree(node->name,0);
if(node->value) IzFree(node->value,0);
if(node->data) IzFree(node->data,0);
IzFree(node,0);
}
arg0->f1C=1;
return 1;
}

s32 MlSfdControl_Analyze(S803B2280 *arg0) {
    if (MlSfdControl_CreateAnalyze((MlSfdControl *)arg0) == 0) {
        return 0;
    }
    Vfn_803B2280_0 *vVfn_803B2280_0 = (Vfn_803B2280_0 *)(arg0->f2C);
    if (((vVfn_803B2280_0->f4 & 0x20000000) || (MlSfdAnalyze_AllocBuffer(arg0->f2C) != 0)) && (MlSfdAnalyze_Start(arg0->f2C) != 0)) {
        arg0->f4 |= 0x80000000;
        return 1;
    }
    if (arg0->f2C != NULL) {
        SWV_VDELETE(arg0->f2C);
        arg0->f2C = (GnkTaskV *)NULL;
    }
    return 0;
}

/* the first constant of this file's float pool, defined before the int-to-float constant MlSfdControl_GetTime creates
   (non-const, as its user reads it) */
__declspec(section ".sdata2") f32 lbl_80575C80 = 1.0f;  /* 0x80575C80 */

s32 MlSfdControl_Start(MlSfdControl *arg0, T_fn_803B232C_arg1 *arg1, s32 arg2) {
M2C_UNK MlSfdControl_DetachAudioWork(MlSfdControl *);
#ifdef TARGET_PC
void MlSfdControl_DestroyHandle(VChild *);
void MlSfdControl_FreeWork(VChild *);
#else
M2C_UNK MlSfdControl_DestroyHandle(s32);
M2C_UNK MlSfdControl_FreeWork(s32);
#endif
s32 MlSfdControl_SetupCreateParam(MlSfdControl *,T_fn_803B296C_arg1 *,T_fn_803B232C_arg1 *);
#ifdef TARGET_PC
s32 MlSfdControl_AllocWork(VStream *);
s32 MlSfdControl_CreateHandle(VOpen *);
#else
s32 MlSfdControl_AllocWork(void *);
s32 MlSfdControl_CreateHandle(void *);
#endif
s32 MlSfdControl_AttachAudioWork(MlSfdControl *);
s32 MlSfdControl_StartSingle(MlSfdControl *);
s32 MlSfdControl_StartSeamless(MlSfdControl *);
void fn_802536D4(s32,f32);
void mwPlySetAudioCh(s32,s32);
void fn_802551EC(s32,s32);
void fn_80254798(s32,s32);
void mwPlySetVideoCh(s32,s32);
M2C_UNK IzMemSet(void *,s32,s32);
extern f32 lbl_80575C80;
u32 flags=arg0->f4;
if(flags&0x40000000) return 0;
if(flags&0x10000000) return 0;
if(flags&0x80000000) return 0;
if(!arg1) return 0;
if(!arg0->f20) return 0;
MlSfdControl_DetachAudioWork(arg0);
#ifdef TARGET_PC
MlSfdControl_DestroyHandle((VChild *)arg0);
#else
MlSfdControl_DestroyHandle((s32)arg0);
#endif
VLoad_reset((GnkTaskV *)arg0);
#ifdef TARGET_PC
MlSfdControl_FreeWork((VChild *)arg0);
#else
MlSfdControl_FreeWork((s32)arg0);
#endif
arg0->f4&=~0x20000000;
arg0->f4&=~0x08000000;
arg0->f4&=~0x00004000;
if(!MlSfdControl_SetupCreateParam(arg0, (T_fn_803B296C_arg1 *)&arg0->f30, arg1)) return 0;
arg0->f24=arg1->f14;
#ifdef TARGET_PC
if(!MlSfdControl_AllocWork((VStream *)arg0)) return 0;
#else
if(!MlSfdControl_AllocWork(arg0)) return 0;
#endif
if(!VLoad_load((GnkTaskV *)arg0)) return 0;
#ifdef TARGET_PC
if(!MlSfdControl_CreateHandle((VOpen *)arg0)) return 0;
#else
if(!MlSfdControl_CreateHandle(arg0)) return 0;
#endif
if(!MlSfdControl_AttachAudioWork(arg0)) return 0;
fn_802536D4(arg0->f7C,lbl_80575C80);
IzMemSet(arg0->f80,0,0xa8);
switch(arg0->f24) {
case 0:mwPlySetAudioCh(arg0->f7C,arg0->f128);break;
case 1:fn_802551EC(arg0->f7C,arg0->f128);break;
case 2:fn_80254798(arg0->f7C,arg0->f128);break;
}
mwPlySetVideoCh(arg0->f7C,arg0->f12C);
if(arg2) arg0->f4|=0x4000;
if(!arg0->f20_p->f20) {
if(!MlSfdControl_StartSingle(arg0)) return 0;
} else {
if(!MlSfdControl_StartSeamless(arg0)) return 0;
}
arg0->f4|=0x90000000;
return 1;
}

void MlSfdControl_Stop(MlSfdControl *arg0) {
    s32 fn_80253370(s32);
    M2C_UNK fn_80252AF8(s32);
    M2C_UNK MlSfdControl_DetachAudioWork(MlSfdControl *);
    s32 temp_r0;

    temp_r0 = arg0->f7C;
    if (temp_r0 != 0) {
        if ((u32) (fn_80253370(temp_r0) - 1) <= 1U) {
            fn_80252AF8(arg0->f7C);
        }
        MlSfdControl_DetachAudioWork(arg0);
        arg0->f4 &= ~0x80000000;
        arg0->f4 &= ~0x18000000;
        arg0->f4 &= ~0x4000;
    }
}

#ifdef TARGET_PC
/* PC: mwPlyPause(handle, sw) takes the pause switch, which on PPC arrived untouched in r4 from this function's own
   second argument (the callers in gnk_ms_manager.cpp pass it); pass it explicitly. */
void MlSfdControl_Pause(S803B25D8 *arg0, s32 sw) {
    void mwPlyPause(void *, s32);
    s32 temp;

    temp = arg0->f7C;
    if (temp == 0) {
        return;
    }
    mwPlyPause((void *)temp, sw);
}
#else
void MlSfdControl_Pause(S803B25D8 *arg0) {
    void mwPlyPause(s32);
    s32 temp;

    temp = arg0->f7C;
    if (temp == 0) {
        return;
    }
    mwPlyPause(temp);
}
#endif

f32 MlSfdControl_GetTime(S803B25D8 *arg0, s32 arg1) {
    M2C_UNK mwPlyGetTime(s32, s32 *, s32 *);
    s32 num;
    s32 den;
    f32 result;

    result = -1.0f;
    num = 0;
    den = 0;
    if (arg0->f7C != 0) {
        mwPlyGetTime(arg0->f7C, &num, &den);
        if (arg1 != 0) {
            result = num / den;
        } else {
            result = (num * 1000) / den;
        }
    }
    return result;
}

void MlSfdControl_SetVolume(S803B25D8 *arg0, s32 arg1) {
    M2C_UNK mwPlySetOutVol(s32, s32);

    if (arg0->f7C != 0) {
        mwPlySetOutVol(arg0->f7C, ClampS32(arg1, -0x3C0, 0));
    }
}

void MlSfdControl_Update(MlSfdControl *arg0) {
    Vfn_803B2ED4_arg0 *self = (Vfn_803B2ED4_arg0 *)arg0;
    FlagObj *obj = (FlagObj *)arg0;
s32 fn_80253370(s32); void MlSfdAnalyze_Update(void*); M2C_UNK MlSfdControl_DetachAudioWork(MlSfdControl *); void MlSfdControl_FetchFrame(VStream *);
s32 state;
if(arg0->f4&0x40000000)return;
if(arg0->f2C) {
MlSfdAnalyze_Update(arg0->f2C);
if((arg0->f4&0x80000000) && !(arg0->f4&0x10000000) && (arg0->f2C_p->f4&0x08000000)) self->f4&=~0x80000000;
}
if(arg0->f7C) {
state=fn_80253370(arg0->f7C);
if((u32)state>2) {
if(state==3) {MlSfdControl_DetachAudioWork(arg0);obj->unk4_4=1;obj->unk4_3=0;obj->unk4_17=0;}
else {IzWarning(((const char *)lbl_803DC210)+0x24);arg0->f1C=1;return;}
}}
MlSfdControl_FetchFrame((VStream *)arg0);
}

s32 MlSfdControl_GetCreateParam(s32 arg0) {
    return arg0 + 0x30;
}

void MlSfdControl_Release(MlSfdControl *arg0);

void MlSfdControl_Release(MlSfdControl *arg0) {
#ifdef TARGET_PC
    void MlSfdControl_FreeWork(VChild *);
    void MlSfdControl_DestroyHandle(VChild *);
#else
    M2C_UNK MlSfdControl_FreeWork(s32);
    M2C_UNK MlSfdControl_DestroyHandle(s32);
#endif
    M2C_UNK MlSfdControl_DetachAudioWork(MlSfdControl *);
    MlSfdControl_DetachAudioWork(arg0);
#ifdef TARGET_PC
    MlSfdControl_DestroyHandle((VChild *)arg0);
    MlSfdControl_FreeWork((VChild *)arg0);
#else
    MlSfdControl_DestroyHandle((s32)arg0);
    MlSfdControl_FreeWork((s32)arg0);
#endif
}

s32 MlSfdControl_CreateAnalyze(MlSfdControl *arg0) {
u32 flags=arg0->f4;
S803B1F90_child *p;
StreamDesc *desc;
if(flags&0x40000000) return 0;
if(flags&0x10000000) return 0;
if(flags&0x80000000) return 0;
if(arg0->f2C) return 0;
desc=arg0->f20_p;
if(!desc) return 0;
switch(desc->f0) {
case 0:
p=(S803B1F90_child *)(GnkNew(0x90));
if(p) {
desc=arg0->f20_p;
p=(S803B1F90_child *)(MlSfdAnalyze_ctor(p,(void *)desc->f4,desc->f8));
}
arg0->f2C=p;
break;
case 1:
p=(S803B1F90_child *)(GnkNew(0x90));
if(p) {
desc=arg0->f20_p;
p=(S803B1F90_child *)(MlSfdAnalyze_ctor2(p,(s32)desc->f10,desc->f14));
}
arg0->f2C=p;
break;
case 2:
p=(S803B1F90_child *)(GnkNew(0x90));
if(p) {
desc=arg0->f20_p;
p=(S803B1F90_child *)(MlSfdAnalyze_ctor3(p,desc->f18,desc->f1C));
}
arg0->f2C=p;
break;
default:return 0;
}
p=(S803B1F90_child *)(arg0->f2C);
if(!p) return 0;
if(p->f4&0x40000000) {
SWV_VDELETE((GnkTaskV*)p);
arg0->f2C=NULL;
return 0;
}
p->f38=(u8 *)arg0->f130;
return 1;
}

s32 MlSfdControl_SetupCreateParam(MlSfdControl *arg0, T_fn_803B296C_arg1 *arg1, T_fn_803B232C_arg1 *arg2) {
    M2C_UNK IzMemSet(void *, M2C_UNK, M2C_UNK);
    S803B296C_temp_r3 *temp_r3;
    void *MlSfdAnalyze_GetHeaderInfo(void *);
    void *handle;
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;

    if ((arg1 == NULL) || (arg2 == NULL)) {
        return 0;
    }
    IzMemSet(arg1, 0, 0x4C);
    handle = arg0->f2C;
    a = arg2->fC; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
    b = arg2->f0;
    c = arg2->f4;
    d = arg2->f8;
    e = arg2->f10;
    arg1->f20 = a;
    arg1->f4 = b;
    arg1->f10 = c;
    arg1->f14 = d;
    arg1->f24 = e;
    if (handle != NULL) {
        temp_r3 = (S803B296C_temp_r3 *)MlSfdAnalyze_GetHeaderInfo(handle);
        if (temp_r3 == NULL) {
            return 0;
        }
        arg1->f0 = temp_r3->f4;
        arg1->f8 = temp_r3->f8;
        arg1->fC = temp_r3->fC;
    } else {
        c = arg2->f1C;
        b = arg2->f20;
        a = arg2->f24;
        arg1->f0 = c;
        arg1->f8 = b;
        arg1->fC = a;
    }
    return 1;
}

s32 fn_802551E0(void);
s32 IzMallocAlign(s32, s32, s32);
s32 MlSfdControl_AllocWork(VStream *arg0) {
    MlSfdControl *obj = (MlSfdControl *)arg0;
    s32 size;
    s32 heap;
    s32 ptr;

    size = mwPlyCalcWorkCprmSfd(&obj->f30);
    if (arg0->slot24((void *) size) == 0) {
        obj->f4C = size;
        ptr = arg0->slot28((void *) size, 0x40);
        obj->f48 = ptr;
        if (ptr == 0) {
            return 0;
        }
    }
    heap = 0;
    if (obj->f24 == 1) {
        heap = fn_802551E0();
    }
    if (heap != 0) {
        ptr = IzMallocAlign(heap, 0x40, 0);
        obj->f28 = ptr;
        if (ptr == 0) {
            return 0;
        }
    }
    return 1;
}
void MlSfdControl_FreeWork(VChild *arg0) {
    MlSfdControl *obj = (MlSfdControl *)arg0;
    if (obj->f48 != 0) {
        arg0->v9(obj->f48);
        obj->f48 = 0;
    }
    if ((void *)obj->f28 != NULL) {
        IzFree((void *)obj->f28, 0);
        obj->f28 = 0;
    }
}

s32 MlSfdControl_CreateHandle(VOpen *arg0) {
    if (arg0->handle != 0) {
        return 0;
    }
    if (arg0->slot24(mwPlyCalcWorkCprmSfd(arg0->file)) != 0) {
        fn_80251710(MlSfdControl_AllocCb, MlSfdControl_FreeCb, arg0);
    }
    arg0->handle = fn_80250A2C(arg0->file);
    if (arg0->handle == 0) {
        return 0;
    }
    return 1;
}

void MlSfdControl_DestroyHandle(VChild *arg0) {
    MlSfdControl *obj = (MlSfdControl *)arg0;
    if (obj->f7C != 0) {
        arg0->v4();
        mwSfdDestroy(obj->f7C);
        obj->f7C = 0;
    }
}

s32 MlSfdControl_AttachAudioWork(MlSfdControl *arg0);

s32 MlSfdControl_AttachAudioWork(MlSfdControl *arg0) {
    M2C_UNK fn_80255130(s32, s32, s32, s32);
    s32 fn_802551E0();
    if ((s32) arg0->f24 == 1) {
        if (((s32) arg0->f28 == 0) || ((s32)arg0->f4 & 0x2000)) {
            return 0;
        }
        fn_80255130(arg0->f7C, arg0->f28, fn_802551E0(), arg0->f128);
        arg0->f4 = (s32) ((s32)arg0->f4 | 0x2000);
        goto block_5;
    }
block_5:
    return 1;
}

M2C_UNK MlSfdControl_DetachAudioWork(MlSfdControl *arg0);

M2C_UNK MlSfdControl_DetachAudioWork(MlSfdControl *arg0) {
    M2C_UNK fn_802551AC(s32);

    if (arg0->f24 == 1 && ((s32)arg0->f4 & 0x2000)) {
        fn_802551AC(arg0->f7C);
        arg0->f4 &= ~0x2000;
    }
}

s32 MlSfdControl_StartSingle(MlSfdControl *arg0);

s32 MlSfdControl_StartSingle(MlSfdControl *arg0) {
    M2C_UNK mwPlyStartFnameLp(s32, s32);
    M2C_UNK fn_8024DB5C(s32, s32, s32);
    M2C_UNK mwPlyStartFname(s32, s32);
    M2C_UNK fn_80252708(s32, s32, s32);
    M2C_UNK mwPlyStartAfs(s32, s32, s32);
    StreamDesc *p;

    p = (StreamDesc *)arg0->f20;
    switch (p->f0) {
    case 0:
        if (!((s32)arg0->f4 & 0x4000)) {
            mwPlyStartFname(arg0->f7C, p->fC);
        } else {
            mwPlyStartFnameLp(arg0->f7C, p->fC);
        }
        break;
    case 1:
        if (!((s32)arg0->f4 & 0x4000)) {
            mwPlyStartAfs(arg0->f7C, p->f10->f28, p->f14);
        } else {
            fn_8024DB5C(arg0->f7C, p->f10->f28, p->f14);
        }
        break;
    case 2:
        fn_80252708(arg0->f7C, p->f18, p->f1C);
        break;
    default:
        return 0;
    }
    return 1;
}

s32 MlSfdControl_StartSeamless(MlSfdControl *arg0);

s32 MlSfdControl_StartSeamless(MlSfdControl *arg0) {
    M2C_UNK mwPlyEntryFname(s32, s32);
    M2C_UNK mwPlyStartSeamless(s32);
    M2C_UNK mwPlySetLpFlg(s32, M2C_UNK);
    M2C_UNK mwPlyReleaseSeamless(s32);
    M2C_UNK mwPlyEntryAfs(s32, s32, s32);
    StreamDesc *temp_r5;
    StreamDesc *i;

    for (i = (StreamDesc *)arg0->f20; i != NULL; i = i->f20) {
        switch (i->f0) {
        case 0:
            mwPlyEntryFname(arg0->f7C, i->fC);
            break;
        case 1:
            temp_r5 = (StreamDesc *)arg0->f20;
            mwPlyEntryAfs(arg0->f7C, temp_r5->f10->f28, temp_r5->f14);
            break;
        }
    }
    if ((s32)arg0->f4 & 0x4000) {
        mwPlySetLpFlg(arg0->f7C, 1);
    } else {
        mwPlySetLpFlg(arg0->f7C, 0);
    }
    mwPlyStartSeamless(arg0->f7C);
    mwPlyReleaseSeamless(arg0->f7C);
    return 1;
}

void mwPlyRelCurFrm(s32);
void mwPlyGetCurFrm(s32,void *);
void mwPlyGetPlayingHdrInf(s32,void *);
void MWSFSFX_SetOutBufSize(s32,s32,s32);
void fn_80255344(s32,void *,void *);
void DCFlushRangeNoSync(void *,u32);
void *memset(void *,int,u32);
void HyTexUnit_SetMemoryRef(s32,void *,s32);
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_propagation off
void MlSfdControl_FetchFrame(VStream *arg0) {
    Vfn_803B2ED4_arg0 *self = (Vfn_803B2ED4_arg0 *)arg0;
    S8024BC74 *obj = (S8024BC74 *)arg0;
 s32 info[18];
 void *buffer;
 if(((u32)obj->f4&0x10000000) && (arg0->state==2 || arg0->state==0)) {
 if(obj->f80) mwPlyRelCurFrm(arg0->handle);
 mwPlyGetCurFrm(arg0->handle,arg0->frame);
 if(obj->f80){
 mwPlyGetPlayingHdrInf(arg0->handle,info);
 MWSFSFX_SetOutBufSize(arg0->handle,info[2]*4,info[3]);
 memset(arg0->buffer,0,0x12C000);
 fn_80255344(arg0->handle,arg0->frame,arg0->buffer);
 DCFlushRangeNoSync(arg0->buffer,0x12C000);
 if(arg0->v6()!=NULL) {
 buffer=arg0->buffer;
 HyTexUnit_SetMemoryRef(((Vfn_803B2ED4_0 *)(arg0->v6()))->f3C,buffer,0);
 }
 if(obj->f4&0x80000000)
 obj->f4=(self->f4&0x7fffffff)|0x20000000; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
 mwPlyRelCurFrm(arg0->handle);
 }
 }
}

void MlSfdControl_SetDir(S803B3008 *arg0, s32 arg1) {
    M2C_UNK strncpy(void *, s32, s32);

    if (arg1 == 0) {
        arg0->f130 = 0;
        return;
    }
    strncpy(&arg0->f130, arg1, 0x20);
}

s32 MlSfdControl_IsDone(S803B302C *arg0) {
    S803B302C_f2C *temp_r4;

    temp_r4 = arg0->f2C;
    if (temp_r4 == NULL) {
        return 1;
    }
    if (((s32) temp_r4->f88 != 0) || ((s32) arg0->f1C != 0)) {
        return 1;
    }
    return 0;
}

#pragma force_active on
void *MlSfdControl_vtbl[12] = {
    0, 0, &MlSfdControl_dtor, &MlSfdBase_RequestDelete,
    0, &MlSfdControl_Update, &MlSfdControl_Stop, 0,
    0, 0, 0, 0
};  /* 0x8043A0E0 size 0x30 */

extern const u32 lbl_803DC210[495] = {
    SWV_FOURCC(0x5B6D6C73), SWV_FOURCC(0x66645D65), SWV_FOURCC(0x72723A20), SWV_FOURCC(0x696C6C65), SWV_FOURCC(0x67616C20), SWV_FOURCC(0x66756E63), SWV_FOURCC(0x74696F6E), SWV_FOURCC(0x2063616C),
    SWV_FOURCC(0x6C2E0A00), SWV_FOURCC(0x5B6D6C73), SWV_FOURCC(0x66645D65), SWV_FOURCC(0x72723A20), SWV_FOURCC(0x736F6664), SWV_FOURCC(0x65632065), SWV_FOURCC(0x72726F72), SWV_FOURCC(0x20737461),
    SWV_FOURCC(0x7475732E), SWV_FOURCC(0x0A000A5B), SWV_FOURCC(0x6D6C7366), SWV_FOURCC(0x645D2D2D), SWV_FOURCC(0x20636F6E), SWV_FOURCC(0x74726F6C), SWV_FOURCC(0x2E0A0009), SWV_FOURCC(0x096D6F64),
    SWV_FOURCC(0x65202020), SWV_FOURCC(0x20202E2E), SWV_FOURCC(0x2E200009), SWV_FOURCC(0x66696C65), SWV_FOURCC(0x5B25645D), SWV_FOURCC(0x0025736E), SWV_FOURCC(0x6F726D61), SWV_FOURCC(0x6C002573),
    SWV_FOURCC(0x61667300), SWV_FOURCC(0x25736D65), SWV_FOURCC(0x6D6F7279), SWV_FOURCC(0x00257375), SWV_FOURCC(0x6E6B6E6F), SWV_FOURCC(0x776E2825), SWV_FOURCC(0x64290009), SWV_FOURCC(0x09646972),
    SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202E2E), SWV_FOURCC(0x2E202573), SWV_FOURCC(0x00090966), SWV_FOURCC(0x6E616D65), SWV_FOURCC(0x20202020), SWV_FOURCC(0x2E2E2E20), SWV_FOURCC(0x25730009),
    SWV_FOURCC(0x09667061), SWV_FOURCC(0x74682020), SWV_FOURCC(0x20202E2E), SWV_FOURCC(0x2E202573), SWV_FOURCC(0x00090970), SWV_FOURCC(0x746D616E), SWV_FOURCC(0x20202020), SWV_FOURCC(0x2E2E2E20),
    SWV_FOURCC(0x25640009), SWV_FOURCC(0x09666964), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202E2E), SWV_FOURCC(0x2E202564), SWV_FOURCC(0x00090964), SWV_FOURCC(0x61746120), SWV_FOURCC(0x20202020),
    SWV_FOURCC(0x2E2E2E20), SWV_FOURCC(0x25700009), SWV_FOURCC(0x09647369), SWV_FOURCC(0x7A652020), SWV_FOURCC(0x20202E2E), SWV_FOURCC(0x2E202575), SWV_FOURCC(0x0009736F), SWV_FOURCC(0x756E6420),
    SWV_FOURCC(0x74797065), SWV_FOURCC(0x202E2E2E), SWV_FOURCC(0x20002573), SWV_FOURCC(0x41445800), SWV_FOURCC(0x25734148), SWV_FOURCC(0x58002573), SWV_FOURCC(0x444F4C4C), SWV_FOURCC(0x42590009),
    SWV_FOURCC(0x736F756E), SWV_FOURCC(0x6420776F), SWV_FOURCC(0x726B202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x70000961), SWV_FOURCC(0x6E616C79), SWV_FOURCC(0x7A652072), SWV_FOURCC(0x6573756C),
    SWV_FOURCC(0x74000909), SWV_FOURCC(0x706C6179), SWV_FOURCC(0x61626C65), SWV_FOURCC(0x20202020), SWV_FOURCC(0x202E2E2E), SWV_FOURCC(0x20257300), SWV_FOURCC(0x79657300), SWV_FOURCC(0x6E6F0009),
    SWV_FOURCC(0x09667479), SWV_FOURCC(0x70652020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202E2E), SWV_FOURCC(0x2E200025), SWV_FOURCC(0x73536F66), SWV_FOURCC(0x64656320), SWV_FOURCC(0x64617461),
    SWV_FOURCC(0x20287669), SWV_FOURCC(0x64656F2B), SWV_FOURCC(0x736F756E), SWV_FOURCC(0x64290025), SWV_FOURCC(0x73536F66), SWV_FOURCC(0x64656320), SWV_FOURCC(0x76696465), SWV_FOURCC(0x6F202876),
    SWV_FOURCC(0x6964656F), SWV_FOURCC(0x206F6E6C), SWV_FOURCC(0x79290025), SWV_FOURCC(0x73536F66), SWV_FOURCC(0x64656320), SWV_FOURCC(0x64617461), SWV_FOURCC(0x20287669), SWV_FOURCC(0x64656F20),
    SWV_FOURCC(0x6F6E6C79), SWV_FOURCC(0x29002573), SWV_FOURCC(0x4D504547), SWV_FOURCC(0x2D322054), SWV_FOURCC(0x72616E73), SWV_FOURCC(0x706F7274), SWV_FOURCC(0x20537472), SWV_FOURCC(0x65616D00),
    SWV_FOURCC(0x09097769), SWV_FOURCC(0x64746820), SWV_FOURCC(0x20202020), SWV_FOURCC(0x2020202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x64000909), SWV_FOURCC(0x68656967), SWV_FOURCC(0x68742020),
    SWV_FOURCC(0x20202020), SWV_FOURCC(0x202E2E2E), SWV_FOURCC(0x20256400), SWV_FOURCC(0x09096670), SWV_FOURCC(0x73202020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x2020202E), SWV_FOURCC(0x2E2E2025),
    SWV_FOURCC(0x2E336600), SWV_FOURCC(0x09096672), SWV_FOURCC(0x65717565), SWV_FOURCC(0x6E636520), SWV_FOURCC(0x2020202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x64000909), SWV_FOURCC(0x61756469),
    SWV_FOURCC(0x6F206368), SWV_FOURCC(0x206E756D), SWV_FOURCC(0x202E2E2E), SWV_FOURCC(0x20256400), SWV_FOURCC(0x09096672), SWV_FOURCC(0x616D6520), SWV_FOURCC(0x6E756D20), SWV_FOURCC(0x2020202E),
    SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x64000968), SWV_FOURCC(0x616E646C), SWV_FOURCC(0x65207061), SWV_FOURCC(0x72616D00), SWV_FOURCC(0x09096674), SWV_FOURCC(0x79706520), SWV_FOURCC(0x20202020),
    SWV_FOURCC(0x202E2E2E), SWV_FOURCC(0x20000909), SWV_FOURCC(0x6D617820), SWV_FOURCC(0x62707320), SWV_FOURCC(0x2020202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x64000909), SWV_FOURCC(0x6D617820),
    SWV_FOURCC(0x77696474), SWV_FOURCC(0x6820202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x64000909), SWV_FOURCC(0x6D617820), SWV_FOURCC(0x68656967), SWV_FOURCC(0x6874202E), SWV_FOURCC(0x2E2E2025),
    SWV_FOURCC(0x64000909), SWV_FOURCC(0x6672616D), SWV_FOURCC(0x6520706F), SWV_FOURCC(0x6F6C202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x64000909), SWV_FOURCC(0x6D617820), SWV_FOURCC(0x73747265),
    SWV_FOURCC(0x616D202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x64000909), SWV_FOURCC(0x776F726B), SWV_FOURCC(0x20202020), SWV_FOURCC(0x2020202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x70000909),
    SWV_FOURCC(0x776F726B), SWV_FOURCC(0x2073697A), SWV_FOURCC(0x6520202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x64000909), SWV_FOURCC(0x636F6D70), SWV_FOURCC(0x6F206D6F), SWV_FOURCC(0x6465202E),
    SWV_FOURCC(0x2E2E2000), SWV_FOURCC(0x25736175), SWV_FOURCC(0x746F0025), SWV_FOURCC(0x736F7061), SWV_FOURCC(0x71756500), SWV_FOURCC(0x2573616C), SWV_FOURCC(0x70686120), SWV_FOURCC(0x66756C6C),
    SWV_FOURCC(0x00257361), SWV_FOURCC(0x6C706861), SWV_FOURCC(0x206C756D), SWV_FOURCC(0x696E6F75), SWV_FOURCC(0x73002573), SWV_FOURCC(0x616C7068), SWV_FOURCC(0x61203320), SWV_FOURCC(0x76616C75),
    SWV_FOURCC(0x65002573), SWV_FOURCC(0x5A000909), SWV_FOURCC(0x62756620), SWV_FOURCC(0x666F726D), SWV_FOURCC(0x6174202E), SWV_FOURCC(0x2E2E2000), SWV_FOURCC(0x25736465), SWV_FOURCC(0x6661756C),
    SWV_FOURCC(0x74002573), SWV_FOURCC(0x59434320), SWV_FOURCC(0x343A323A), SWV_FOURCC(0x30204D61), SWV_FOURCC(0x63726F62), SWV_FOURCC(0x6C6F636B), SWV_FOURCC(0x00257352), SWV_FOURCC(0x47422033),
    SWV_FOURCC(0x32626974), SWV_FOURCC(0x204D6163), SWV_FOURCC(0x726F626C), SWV_FOURCC(0x6F636B00), SWV_FOURCC(0x25735943), SWV_FOURCC(0x4320343A), SWV_FOURCC(0x323A3020), SWV_FOURCC(0x506C616E),
    SWV_FOURCC(0x65000973), SWV_FOURCC(0x796E6320), SWV_FOURCC(0x6D6F6465), SWV_FOURCC(0x202E2E2E), SWV_FOURCC(0x20002573), SWV_FOURCC(0x6E6F6E65), SWV_FOURCC(0x00257356), SWV_FOURCC(0x2D53796E),
    SWV_FOURCC(0x63002573), SWV_FOURCC(0x61756469), SWV_FOURCC(0x6F000966), SWV_FOURCC(0x72616D65), SWV_FOURCC(0x20676574), SWV_FOURCC(0x2073796E), SWV_FOURCC(0x63202E2E), SWV_FOURCC(0x2E200025),
    SWV_FOURCC(0x7374696D), SWV_FOURCC(0x65000970), SWV_FOURCC(0x61757365), SWV_FOURCC(0x202E2E2E), SWV_FOURCC(0x20257300), SWV_FOURCC(0x09617564), SWV_FOURCC(0x696F2063), SWV_FOURCC(0x68616E6E),
    SWV_FOURCC(0x656C202E), SWV_FOURCC(0x2E2E2025), SWV_FOURCC(0x64000976), SWV_FOURCC(0x6964656F), SWV_FOURCC(0x20636861), SWV_FOURCC(0x6E6E656C), SWV_FOURCC(0x202E2E2E), SWV_FOURCC(0x20256400),
    SWV_FOURCC(0x09636970), SWV_FOURCC(0x68657220), SWV_FOURCC(0x6B657963), SWV_FOURCC(0x6F646520), SWV_FOURCC(0x2E2E2E20), SWV_FOURCC(0x2573006E), SWV_FOURCC(0x6F6E002D), SWV_FOURCC(0x2D005354),
    SWV_FOURCC(0x41542020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x00257353), SWV_FOURCC(0x544F5000), SWV_FOURCC(0x25735052), SWV_FOURCC(0x45500025), SWV_FOURCC(0x73504C41), SWV_FOURCC(0x59494E47),
    SWV_FOURCC(0x00257350), SWV_FOURCC(0x4C415945), SWV_FOURCC(0x4E440025), SWV_FOURCC(0x73455252), SWV_FOURCC(0x4F520056), SWV_FOURCC(0x4F4C554D), SWV_FOURCC(0x45202020), SWV_FOURCC(0x20256400),
    SWV_FOURCC(0x50414E20), SWV_FOURCC(0x204C2020), SWV_FOURCC(0x20202564), SWV_FOURCC(0x0050414E), SWV_FOURCC(0x20205220), SWV_FOURCC(0x20202025), SWV_FOURCC(0x64005359), SWV_FOURCC(0x4E43204D),
    SWV_FOURCC(0x4F444520), SWV_FOURCC(0x0025734E), SWV_FOURCC(0x4F4E4500), SWV_FOURCC(0x2573562D), SWV_FOURCC(0x53594E43), SWV_FOURCC(0x00257341), SWV_FOURCC(0x5544494F), SWV_FOURCC(0x0046524D),
    SWV_FOURCC(0x2053594E), SWV_FOURCC(0x43202000), SWV_FOURCC(0x25735449), SWV_FOURCC(0x4D450059), SWV_FOURCC(0x6573004E), SWV_FOURCC(0x6F005041), SWV_FOURCC(0x55534520), SWV_FOURCC(0x20202020),
    SWV_FOURCC(0x25730050), SWV_FOURCC(0x4F4F4C20), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20256400), SWV_FOURCC(0x44524F50), SWV_FOURCC(0x2046524D), SWV_FOURCC(0x20202564), SWV_FOURCC(0x00444543),
    SWV_FOURCC(0x2020534B), SWV_FOURCC(0x49502025), SWV_FOURCC(0x64004449), SWV_FOURCC(0x53502053), SWV_FOURCC(0x4B495020), SWV_FOURCC(0x25640041), SWV_FOURCC(0x5544494F), SWV_FOURCC(0x20434820),
    SWV_FOURCC(0x20256400), SWV_FOURCC(0x56494445), SWV_FOURCC(0x4F204348), SWV_FOURCC(0x20202564), SWV_FOURCC(0x00544F54), SWV_FOURCC(0x414C2046), SWV_FOURCC(0x524D2025), SWV_FOURCC(0x6400434F),
    SWV_FOURCC(0x4D504F20), SWV_FOURCC(0x20202020), SWV_FOURCC(0x00257341), SWV_FOURCC(0x55544F00), SWV_FOURCC(0x25734F50), SWV_FOURCC(0x41510025), SWV_FOURCC(0x73414C50), SWV_FOURCC(0x48412046),
    SWV_FOURCC(0x554C4C00), SWV_FOURCC(0x2573414C), SWV_FOURCC(0x50484120), SWV_FOURCC(0x4C554D49), SWV_FOURCC(0x00257341), SWV_FOURCC(0x4C504841), SWV_FOURCC(0x20335641), SWV_FOURCC(0x4C004C55),
    SWV_FOURCC(0x4D492049), SWV_FOURCC(0x4E202020), SWV_FOURCC(0x2564004C), SWV_FOURCC(0x554D4920), SWV_FOURCC(0x4F555420), SWV_FOURCC(0x20256400), SWV_FOURCC(0x4C554D49), SWV_FOURCC(0x204B4559),
    SWV_FOURCC(0x20200025), SWV_FOURCC(0x73424C41), SWV_FOURCC(0x434B0025), SWV_FOURCC(0x73574849), SWV_FOURCC(0x54450033), SWV_FOURCC(0x56414C20), SWV_FOURCC(0x5A45524F), SWV_FOURCC(0x20256400),
    SWV_FOURCC(0x3356414C), SWV_FOURCC(0x2048414C), SWV_FOURCC(0x46202564), SWV_FOURCC(0x00335641), SWV_FOURCC(0x4C204655), SWV_FOURCC(0x4C4C2025), SWV_FOURCC(0x64004255), SWV_FOURCC(0x46414452),
    SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x25700042), SWV_FOURCC(0x5546464D), SWV_FOURCC(0x54202020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20002573), SWV_FOURCC(0x44454641),
    SWV_FOURCC(0x554C5400), SWV_FOURCC(0x25734D42), SWV_FOURCC(0x20594343), SWV_FOURCC(0x0025734D), SWV_FOURCC(0x42204152), SWV_FOURCC(0x47420025), SWV_FOURCC(0x73504C20), SWV_FOURCC(0x59434300),
    SWV_FOURCC(0x57494454), SWV_FOURCC(0x48202020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202564), SWV_FOURCC(0x00484549), SWV_FOURCC(0x47485420), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202025),
    SWV_FOURCC(0x64005820), SWV_FOURCC(0x4D422020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x25640059), SWV_FOURCC(0x204D4220), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202020),
    SWV_FOURCC(0x20256400), SWV_FOURCC(0x50545950), SWV_FOURCC(0x45202020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20200025), SWV_FOURCC(0x73490025), SWV_FOURCC(0x73205000), SWV_FOURCC(0x25732020),
    SWV_FOURCC(0x42002573), SWV_FOURCC(0x20202044), SWV_FOURCC(0x00465053), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202025), SWV_FOURCC(0x2E326600), SWV_FOURCC(0x46524D20),
    SWV_FOURCC(0x4E4F2020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202564), SWV_FOURCC(0x0054494D), SWV_FOURCC(0x45202020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202025), SWV_FOURCC(0x64005449),
    SWV_FOURCC(0x4D452055), SWV_FOURCC(0x4E495420), SWV_FOURCC(0x20202020), SWV_FOURCC(0x25640043), SWV_FOURCC(0x4F4E4341), SWV_FOURCC(0x5420434E), SWV_FOURCC(0x54202020), SWV_FOURCC(0x20256400),
    SWV_FOURCC(0x464E4F20), SWV_FOURCC(0x50455220), SWV_FOURCC(0x46494C45), SWV_FOURCC(0x20202564), SWV_FOURCC(0x0054494D), SWV_FOURCC(0x45205045), SWV_FOURCC(0x52204649), SWV_FOURCC(0x4C452025),
    SWV_FOURCC(0x64004552), SWV_FOURCC(0x5220434E), SWV_FOURCC(0x54202020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x25640045), SWV_FOURCC(0x52522052), SWV_FOURCC(0x43562043), SWV_FOURCC(0x4E542020),
    SWV_FOURCC(0x20256400), SWV_FOURCC(0x55534552), SWV_FOURCC(0x20444154), SWV_FOURCC(0x20202020), SWV_FOURCC(0x20202570), SWV_FOURCC(0x00555345), SWV_FOURCC(0x52204441), SWV_FOURCC(0x54205349),
    SWV_FOURCC(0x53452025), SWV_FOURCC(0x64004652), SWV_FOURCC(0x4D205459), SWV_FOURCC(0x50452020), SWV_FOURCC(0x20202020), SWV_FOURCC(0x00257355), SWV_FOURCC(0x4E4B4E4F), SWV_FOURCC(0x574E0025),
    SWV_FOURCC(0x7350524F), SWV_FOURCC(0x47524553), SWV_FOURCC(0x53495645), SWV_FOURCC(0x00257349), SWV_FOURCC(0x4E544552), SWV_FOURCC(0x4C414345), 0
};  /* 0x803DC210 size 0x7BC */

} /* extern "C" */
