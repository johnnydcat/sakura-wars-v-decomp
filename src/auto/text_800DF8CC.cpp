/* Functions from 0x800DF8CC to 0x800E0908, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzPadClient.h"
#include "cpp/GnkTask.hpp"
#include "cls/IzFile.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S800DF8CC: first parameter of fn_800DF8CC */
#define S800DF8CC_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
typedef struct S800DF8CC { S800DF8CC_MEMBERS } S800DF8CC;
/* S800DF8D8: first parameter of S800DF8D8_ctor, S800DF8D8_ctor2 (merged: same object) */
#define S800DF8D8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
typedef struct S800DF8D8 { S800DF8D8_MEMBERS } S800DF8D8;
/* SysTrustChart: vtable SysTrustChart_vtbl (auto/text_800DF8CC.c); ctor/dtor SysTrustChart_dtor */
#define Obj803EDB70_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34; \
    s32 f38; \
    struct GnkPadClient *f3C; \
    struct IzFile *f40; \
    s32 f44; \
    s32 *f48; \
    s32 f4C; \
    struct T_800DF8CC_2 *f50; \
    s32 f54; \
    s32 f58; \
    struct VEntry *f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    union { \
        S800DF8D8 f6C_o; /* built by S800DF8D8_ctor2, destroyed by S800DF8D8_dtor2 */ \
        struct { \
            s32 f6C; \
            s32 f70; \
            s32 f74; \
            s32 f78; \
            s32 f7C; \
            s32 f80; \
        }; \
    }; \
    S800DF8D8 f84[5]; \
    s32 fFC;
typedef struct SysTrustChart { Obj803EDB70_MEMBERS } SysTrustChart;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SysTrustChart_ctor_e T_SysTrustChart_ctor_e;
typedef struct T_800DF8CC_2 T_800DF8CC_2;
#define T_SysTrustChart_ctor_e_MEMBERS \
    u8 p0[0x84]; \
    s32 f84; \
    s32 f88;
struct T_SysTrustChart_ctor_e { T_SysTrustChart_ctor_e_MEMBERS };
#define T_800DF8CC_2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_800DF8CC_2 { T_800DF8CC_2_MEMBERS };
extern const s32 lbl_803BA698[];
typedef struct StrPool_803BA6AC { char s0[0xE]; char sE[0xF]; char s1D[0xF]; } StrPool_803BA6AC;
extern const StrPool_803BA6AC lbl_803BA6AC;

extern u8 lbl_803B9758[];

extern void *SysTrustChart_vtbl[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void *fn_800D88EC(void);

s32 GnkBufferHeapAlloc(s32, s32);

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkDelete(void *);

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

struct DelObjC {
    u8 pad[0xC];
#ifdef TARGET_PC
    void *swv_vt_DelObjC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObjC, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObjC();
#endif
};

struct VEntry {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VEntry; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VEntry, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_VEntry, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void v02(s32 a0) { return SWV_VFN(swv_vt_VEntry, 0x10, void (*)(void *, s32))((void *)this, a0); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VEntry, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VEntry, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VEntry, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VEntry, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
#endif
};

M2C_UNK GnkBufferHeapFree(void *);

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
void SysSE_Play(u32, s32, s32);

s32 SysDiamantePlayer_CreatePlayer(s32, s32);

M2C_UNK __destroy_arr(void *, void *, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);

extern u8 GnuMovie_vtbl[];

s32 * GnuChunk_GetNth(s32 *arg0, s32 arg1);

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

M2C_UNK SysDiamantePlayer_DeletePlayer(s32, s32);

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);
s32 fn_800081D0(void);

s32 SysGetStoryProgress(void);

M2C_UNK AbkData_RebindResource(s32, s32, s32, s32);

s32 SysGameInfo_GetData(void);

void fn_800DF8CC(S800DF8CC *arg0) {
    arg0->f34 = 6;
}

void S800DF8D8_ctor(S800DF8D8 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
}

void *S800DF8D8_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

void S800DF8D8_ctor2(S800DF8D8 *arg0, void *unused1) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
}

void *S800DF8D8_dtor2(void *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

typedef struct V_SysTrustChart_ctor_obj_off {
    u8 p0[0x8C];
    s32 f8C;
    s32 f90;
    s32 f94;
    s32 f98;
} V_SysTrustChart_ctor_obj_off;
void *SysTrustChart_ctor(SysTrustChart *arg0, void *arg1, s32 arg2,T_800DF8CC_2 *arg3) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK __construct_array(void*,void*,void*,s32,s32);
    void *S800DF8D8_dtor(void *, s32);
    void *GnkNew(s32);
    void *GnkPadClient_ctor(void *,s32);
    void *fn_800D88EC(void);
    M2C_UNK fn_800081D0(void);
    s32 SysGetEpisode(void);
    void SysUpdateMaxTrust(void);
    s32 SysGetMaxEpisode(void);
    void SysSetMaxEpisode(s32);
    void SysSortHeroinesByTrust(s32 *, s32);
    s32 SysIsHeroineStatePositive(s32);
    s32 SysIsLastPartOfEpisode(void);
    s32 fn_80007BA4(s32);
#ifdef TARGET_PC
    void *fn_800DFD18(void *, s32);
#else
    void fn_800DFD18(void *, s32);
#endif
#ifdef TARGET_PC
    void *fn_800DFD4C(void *, s32);
#else
    void fn_800DFD4C(void *, s32);
#endif
#ifdef TARGET_PC
    void *fn_800DFD80(void *, s32);
#else
    void fn_800DFD80(void *, s32);
#endif
#ifdef TARGET_PC
    s32 fn_800DFDB4(void);
#else
    void fn_800DFDB4(void);
#endif
#ifdef TARGET_PC
    void *fn_800DFDD8(s32);
#else
    void fn_800DFDD8(s32);
#endif
#ifdef TARGET_PC
    void *fn_800DFDE0(s32);
#else
    void fn_800DFDE0(s32);
#endif
#ifdef TARGET_PC
    void *fn_800DFDE8(s32);
#else
    void fn_800DFDE8(s32);
#endif
    void fn_800DFDF0(SysTrustChart *);

    u8 *obj = (u8 *)arg0;
    SysTrustChart *self = arg0;
    s32 *p;
    s32 off;
    u32 v;
    T_SysTrustChart_ctor_e *e;
    s32 i;
    GnkPadClient *q;
    f32 zero;

    GnkTask_ctor2(arg0, (s32)arg1);
    self->f10 = SysTrustChart_vtbl;
    S800DF8D8_ctor2(&self->f6C_o, (void *)(SysTrustChart_vtbl));
    __construct_array(self->f84, S800DF8D8_ctor, S800DF8D8_dtor, sizeof(S800DF8D8), 5);
    self->f4 = 0;
    self->f34 = 0;
    self->f38 = 0;
    self->f3C = 0;
    self->f40 = 0;
    self->f44 = 0;
    self->f48 = 0;
    self->f4C = arg2;
    self->f50 = arg3;
    self->f54 = 0;
    self->f58 = 0;
    self->f5C = 0;
    fn_800DFDF0(self);
    q = (GnkPadClient *)GnkNew(0x218);
    if (q != NULL) {
        q = (GnkPadClient *)GnkPadClient_ctor(q, 0);
    }
    self->f3C = q;
    zero = 35.0f;
    q->f30 = zero;
    q->f34 = zero;
    self->f3C->f1B0 = fn_800D88EC();
    self->f60 = fn_800081D0();
    self->f64 = SysGetEpisode() == 1 ? 0 : fn_800081D0();
    SysUpdateMaxTrust();
    v = SysGetMaxEpisode();
    self->f6C = v;
    if (self->f60 != 0) {
        v = v > ((u32 (*)(void *))fn_800DFDB4)(obj) ? v : ((u32 (*)(void *))fn_800DFDB4)(obj);
    }
    self->f74 = v;
    self->f70 = v != ((u32)self->f6C);
    if (self->f60 != 0) {
        SysSetMaxEpisode(v);
    }
    self->f78 = ((s32 (*)(void *))fn_800DFDD8)(obj);
    self->f7C = ((s32 (*)(void *))fn_800DFDE0)(obj);
    self->f80 = ((s32 (*)(void *))fn_800DFDE8)(obj);
    {
        struct Ids { s32 values[5]; } table = *(const struct Ids *)lbl_803BA698;
        SysSortHeroinesByTrust(table.values, 5);
        p = table.values;
        for (i = 0, off = 0; i < 5; i++, p++, off += 0x18) {
            e = (T_SysTrustChart_ctor_e *)(obj + off);
            e->f84 = SysIsHeroineStatePositive(*p);
            e->f88 = *p - 2;
            ((V_SysTrustChart_ctor_obj_off *)(obj + off))->f8C = SysIsLastPartOfEpisode() ? 1 : fn_80007BA4(*p);
            V_SysTrustChart_ctor_obj_off *vV_fn_800DF998_obj_off = (V_SysTrustChart_ctor_obj_off *)(obj + off);
            vV_fn_800DF998_obj_off->f90 = ((s32 (*)(void *, s32))fn_800DFD18)(obj, *p);
            V_SysTrustChart_ctor_obj_off *vV_fn_800DF998_obj_off2 = (V_SysTrustChart_ctor_obj_off *)(obj + off);
            vV_fn_800DF998_obj_off2->f94 = ((s32 (*)(void *, s32))fn_800DFD4C)(obj, *p);
            V_SysTrustChart_ctor_obj_off *vV_fn_800DF998_obj_off3 = (V_SysTrustChart_ctor_obj_off *)(obj + off);
            vV_fn_800DF998_obj_off3->f98 = ((s32 (*)(void *, s32))fn_800DFD80)(obj, *p);
        }
    }
    self->f4 = (self->f4 | 0x80000000) & ~0x20000000;
    return obj;
}

void *SysTrustChart_dtor(SysTrustChart *arg0,s32 arg1) {

GnkTaskV *p;
DelObjC *q;
if(arg0) {
p=(GnkTaskV *)arg0->f3C;
arg0->f10=SysTrustChart_vtbl;
if(p) {SWV_VDELETE(p); arg0->f3C=0;}
q=((DelObjC *)arg0->f40);
if(q) {SWV_VDELETE(q); arg0->f40=0;}
if(((void *)arg0->f48)) {
GnkBufferHeapFree(((void *)arg0->f48));
arg0->f48=0;
}
__destroy_arr(arg0->f84,S800DF8D8_dtor,sizeof(S800DF8D8),5);
S800DF8D8_dtor2(&arg0->f6C_o,-1);
GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

#ifdef TARGET_PC
void *fn_800DFD18(void *arg0, s32 arg1);
#else
void fn_800DFD18(void *arg0, s32 arg1);
#endif

#ifdef TARGET_PC
void * fn_800DFD18(void *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void fn_800DFD18(void *arg0, s32 arg1) {
#endif
    M2C_UNK fn_80169420(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = SysGameInfo_GetData();
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_80169420(tmp, arg1); /* PC: the PPC returned its r3 */
#else
    fn_80169420(tmp, arg1);
#endif
}

#ifdef TARGET_PC
void *fn_800DFD4C(void *arg0, s32 arg1);
#else
void fn_800DFD4C(void *arg0, s32 arg1);
#endif

#ifdef TARGET_PC
void * fn_800DFD4C(void *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void fn_800DFD4C(void *arg0, s32 arg1) {
#endif
    M2C_UNK fn_8016951C(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = SysGameInfo_GetData();
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_8016951C(tmp, arg1); /* PC: the PPC returned its r3 */
#else
    fn_8016951C(tmp, arg1);
#endif
}

#ifdef TARGET_PC
void *fn_800DFD80(void *arg0, s32 arg1);
#else
void fn_800DFD80(void *arg0, s32 arg1);
#endif

#ifdef TARGET_PC
void * fn_800DFD80(void *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void fn_800DFD80(void *arg0, s32 arg1) {
#endif
    M2C_UNK fn_80169618(M2C_UNK, s32);
    M2C_UNK tmp;

    tmp = SysGameInfo_GetData();
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_80169618(tmp, arg1); /* PC: the PPC returned its r3 */
#else
    fn_80169618(tmp, arg1);
#endif
}

#ifdef TARGET_PC
s32 fn_800DFDB4(void);
s32 fn_800DFDB4(void) {
#else
void fn_800DFDB4(void);

void fn_800DFDB4(void) {
#endif
#ifdef TARGET_PC
    s32 SysGameInfo_GetData(void);
    M2C_UNK fn_80169F08(void *);

    return fn_80169F08((void *) SysGameInfo_GetData()); /* PC: r3 = SysGameInfo_GetData(); callers read the result */
#else
    M2C_UNK SysGameInfo_GetData(void);
    M2C_UNK fn_80169F08(void);

    SysGameInfo_GetData();
    fn_80169F08();
#endif
}

#ifdef TARGET_PC
void *fn_800DFDD8(s32 arg0);
#else
void fn_800DFDD8(s32 arg0);
#endif

#ifdef TARGET_PC
void * fn_800DFDD8(s32 arg0) { /* PC: callers read r3 */
#else
void fn_800DFDD8(s32 arg0) {
#endif
#ifdef TARGET_PC
    void *fn_800DFD18(void *, s32);
#else
    void fn_800DFD18(void *, s32);
#endif

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_800DFD18((void *)arg0, 1); /* PC: the PPC returned its r3 */
#else
    fn_800DFD18((void *)arg0, 1);
#endif
}

#ifdef TARGET_PC
void *fn_800DFDE0(s32 arg0);
#else
void fn_800DFDE0(s32 arg0);
#endif

#ifdef TARGET_PC
void * fn_800DFDE0(s32 arg0) { /* PC: callers read r3 */
#else
void fn_800DFDE0(s32 arg0) {
#endif
#ifdef TARGET_PC
    void *fn_800DFD4C(void *, s32);
#else
    void fn_800DFD4C(void *, s32);
#endif

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_800DFD4C((void *)arg0, 1); /* PC: the PPC returned its r3 */
#else
    fn_800DFD4C((void *)arg0, 1);
#endif
}

#ifdef TARGET_PC
void *fn_800DFDE8(s32 arg0);
#else
void fn_800DFDE8(s32 arg0);
#endif

#ifdef TARGET_PC
void * fn_800DFDE8(s32 arg0) { /* PC: callers read r3 */
#else
void fn_800DFDE8(s32 arg0) {
#endif
#ifdef TARGET_PC
    void *fn_800DFD80(void *, s32);
#else
    void fn_800DFD80(void *, s32);
#endif

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_800DFD80((void *)arg0, 1); /* PC: the PPC returned its r3 */
#else
    fn_800DFD80((void *)arg0, 1);
#endif
}

void fn_800DFDF0(SysTrustChart *arg0);

void fn_800DFDF0(SysTrustChart *arg0) {
    arg0->f68 = 0;
}

void SysTrustChart_Phase2Pre(SysTrustChart *arg0) {
    volatile SysTrustChart *varg0 = arg0;
    SysTrustChart *self = (SysTrustChart *)arg0;
    void *GnkNew(s32);
    void *IzFile_ctor(void *, const char *, s32, s32);
    s32 IzFile_IsError(void *);
    M2C_UNK SysGetStoryProgress(void);
    M2C_UNK SysGetHeroineState(s32);
    M2C_UNK fn_800081D0(void);
    M2C_UNK AbkData_RebindResource(s32, s32, s32, s32);
    M2C_UNK SysDiamantePlayer_DeletePlayer(s32, s32);
    M2C_UNK SysCaution_ReqCmdClose(s32);

    IzFile *p;
    Obj80439418_f0 *h;
    u32 w;
    u64 x;
    s32 k, a, b;
    u32 i;

    switch (((u32)arg0->f34)) {
    case 0:
        p = (IzFile *)GnkTask_New(0x80);
        if (p) p = (IzFile *)SysDiamantePlayer_ctor(p, arg0, arg0->f4C, lbl_803BA6AC.s0, lbl_803BA6AC.sE, 2);
        arg0->f54 = (s32)(p);
        arg0->f34 = 1;
    case 1:
        p = (IzFile *)(((void *)arg0->f54));
        if (!(p->f4 & 0x20000000)) break;
        arg0->f58 = p->f64;
        if (((DelObjC *)arg0->f40)) { SWV_VDELETE(((DelObjC *)arg0->f40)); arg0->f40 = 0; }
        p = (IzFile *)GnkNew(0x10);
        if (p) p = (IzFile *)IzFile_ctor(p, lbl_803BA6AC.s0, (s32)lbl_803BA6AC.s1D, 0);
        arg0->f40 = p;
        if (IzFile_IsError(p) != 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0xB; break; }
        IzFile_Open(arg0->f40);
        arg0->f34 = 2;
    case 2:
        if (IzFile_IsError(arg0->f40) != 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0xB; break; }
        p = arg0->f40;
        h = p->f0;
        w = (h != 0) ? (h->f4 & 0x80000000) : 0;
        if (w != 0) break;
        arg0->f44 = IzFile_GetSize(p);
        if (arg0->f44 == 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0xB; break; }
        arg0->f48 = (s32 *)(GnkBufferHeapAlloc(arg0->f44, 0));
        if (((s32)arg0->f48) == 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0xB; break; }
        IzFile_Read(arg0->f40, ((s32)arg0->f48), 0, 0);
        arg0->f34 = 3;
    case 3:
        if (IzFile_IsError(arg0->f40) != 0) { arg0->f4 |= 0x40000000; arg0->f34 = 0xB; break; }
        p = arg0->f40;
        h = p->f0;
        w = (h != 0) ? (h->f4 & 0x80000000) : 0;
        if (w != 0) break;
        if (p) { SWV_VDELETE((DelObjC *)p); arg0->f40 = 0; }
        arg0->f4 &= ~0x80000000;
        arg0->f34 = 4;
        arg0->f4 &= ~0x10000000;
        arg0->f4 |= 0x20000000;
    case 4:
        if (!(varg0->f4 & 0x10000000)) break; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 |= 0x80000000;
        SysSE_Play(0x9C44, 0, 0);
        arg0->f5C = (VEntry *)SysDiamantePlayer_CreatePlayer(arg0->f54, 0);
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), 0x1E, 1, 3);
        arg0->f5C->v03(arg0->f6C + 0x33, 1);
        if (arg0->f60 == 0) {
            a = SysGetStoryProgress() / 100;
            b = SysGetStoryProgress() % 100;
            if (a == 1 && b == 1) k = 0; else k = 1;
        } else {
            k = 2;
        }
        AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, k), 6, 0);
        AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, arg0->f78 + 0x2C), 0x24, 0);
        AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, arg0->f7C + 0x2C), 0x2E, 0);
        AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, arg0->f80 + 0x2C), 0x38, 0);
        for (i = 0; i < 5; i++) {
            if (arg0->f84[i].f0) {
                arg0->f5C->v03(i + 1, 1);
                arg0->f5C->v03(i + 0xB, 1);
                if (arg0->f60 == 0) {
                    if (arg0->f84[i].f4 == 0 && SysGetHeroineState(2) == 2) k = 3;
                    else k = (arg0->f84[i].f4 + 1) * 6;
                } else {
                    k = arg0->f84[i].f4 * 6 + 9;
                }
                AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, k + arg0->f84[i].f8), i + 1, 0);
                AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, arg0->f84[i].f4 + 0x24), i + 0xB, 0);
                AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, arg0->f84[i].f8 + 0x29), i + 0x15, 0);
                AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, arg0->f84[i].fC + 0x2C), i + 0x1F, 0);
                AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, arg0->f84[i].f10 + 0x2C), i + 0x29, 0);
                AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(arg0->f48, arg0->f84[i].f14 + 0x2C), i + 0x33, 0);
                {
                    s32 *res;
                    k = 0x3F;
                    res = arg0->f48;
                    if ((u32)(arg0->f84[i].f4 + 2) != 6) k = 0x3E;
                    AbkData_RebindResource(arg0->f58, (s32)GnuChunk_GetNth(res, k), i + 0x65, 0);
                }
            } else {
                arg0->f5C->v03(i + 0x15, 1);
            }
        }
        if (((void *)arg0->f48)) { GnkBufferHeapFree(((void *)arg0->f48)); arg0->f48 = 0; }
        arg0->fFC = fn_800081D0();
        arg0->f34 = 5;
        arg0->f38 = 0xA5;
    case 5:
        if (arg0->f38 > 0) { arg0->f38--; break; }
        if (arg0->f70 == 0) { arg0->f34 = 6; arg0->f38 = 0; break; }
        SysSE_Play(0x9C49, 0, 0);
        arg0->f5C->v03(0x1F, 1);
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), arg0->f6C + 0x33, 1, 4);
        arg0->f5C->v03(arg0->f74 + 0x33, 1);
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), arg0->f74 + 0x33, 1, 5);
        arg0->f6C = arg0->f74;
        arg0->f70 = 0;
        arg0->f34 = 6;
        arg0->f38 = 0x3C;
    case 6:
        if (arg0->f38 > 0) { arg0->f38--; break; }
        if (arg0->f64 == 0) arg0->f5C->v03(0x62, 0);
        else arg0->f5C->v03(0x63, 0);
        arg0->f34 = 7;
    case 7:
        x = (arg0->f3C)->f60;
        if (((x & 0x100010) || arg0->fFC) && arg0->f64) {
            arg0->fFC = 0;
            SysSE_Play(0x9C45, 0, 0);
            if (arg0->f68 == 0) {
                arg0->f68 = 1;
                AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), arg0->f74 + 0x33, 1, 1);
            } else {
                arg0->f68 = 0;
                AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), arg0->f74 + 0x33, 1, 2);
            }
            AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), 6, 1, 2 - arg0->f68);
            for (i = 0; i < 5; i++) {
                if (arg0->f84[i].f0) {
                    AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), i + 1, 1, 2 - arg0->f68);
                    AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), i + 0xB, 1, 2 - arg0->f68);
                } else {
                    AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), i + 0x15, 1, 2 - arg0->f68);
                }
            }
            arg0->f34 = 6;
            arg0->f38 = 0x20;
            break;
        }
        if (!(x & 0x200020)) break;
        SysSE_Play(0x9C45, 0, 0);
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), 6, 1, arg0->f68 + 3);
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), 0x10, 1, arg0->f68 + 3);
        if (arg0->f68 == 0) AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), arg0->f74 + 0x33, 1, 3);
        else AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), arg0->f74 + 0x33, 1, 6);
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), 0x1E, 1, 0x17);
        for (i = 0; i < 5; i++) {
            if (arg0->f84[i].f0) {
                AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), i + 1, 1, arg0->f68 + 3);
                AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), i + 0xB, 1, arg0->f68 + 3);
            } else {
                AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), i + 0x15, 1, arg0->f68 + 3);
            }
        }
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), 0x29, 1, 1);
        arg0->f5C->v03(0x2A, 1);
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), 0x2A, 1, 1);
        if (arg0->f64 == 0) AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), 0x62, 1, 2);
        else AbkPlayer_SetCurrentMomlistId(((s32)arg0->f5C), 0x63, 1, 2);
        arg0->f34 = 8;
        arg0->f38 = 0x1E;
        break;
    case 8:
        if (arg0->f38 > 0) { arg0->f38--; break; }
        arg0->f4 &= ~0x80000000;
        arg0->f4 &= ~0x10000000;
        arg0->f5C->v06(6);
        for (i = 0; i < 5; i++) {
            arg0->f5C->v06(i + 1);
            arg0->f5C->v06(i + 0x15);
        }
        arg0->f34 = 9;
        arg0->f38 = 0x1E;
    case 9:
        if (arg0->f38 > 0) { arg0->f38--; break; }
        SysDiamantePlayer_DeletePlayer(arg0->f54, 0);
        arg0->f4 &= ~0x80000000;
        arg0->f4 &= ~0x10000000;
        arg0->f4 |= 0x20000000;
        fn_800DFDF0(arg0);
        arg0->f34 = 4;
        break;
    case 10:
        if (arg0->f50->f4 & 0x80000000) break;
        SysCaution_ReqCmdClose((s32)arg0->f50);
        arg0->f34 = 6;
        arg0->f38 = 0x1E;
        break;
    }
}

void SysTrustChart_Phase3Pre(void);
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SysTrustChart_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)SysTrustChart_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SysTrustChart_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SysTrustChart_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

void SysTrustChart_Phase3Pre(void) {

}

/* .rodata 803BA698-803BA6D8 */
extern const s32 lbl_803BA698[5] = {
    2, 3, 4, 5, 6
};
extern const StrPool_803BA6AC lbl_803BA6AC = { "def+IF/ECATCH", "trustchart.dia", "tcvr.bin" };

} /* extern "C" */
