/* Functions from 0x800CF5F4 to 0x800D1A60, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/SysTaskBase.h"
#include "cls/SysMenuItem.h"
#include "cls/IzPadClient.h"
#include "cls/SysMenuItemView.h"
#include "cls/SysMenuItemList.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803B9F90 {
    /* 0x000 */ char s0[0xE]; /* "def+IF/ECATCH" */
    /* 0x00E */ char sE[0xB]; /* "option.dia" */
    /* 0x019 */ u8 pad19[0x7];
} Str803B9F90;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_800D1594_0 { u8 p0[0x14]; s32 f14; } Vfn_800D1594_0;
typedef struct Vfn_800D0314_0 { u8 p0[0x2C]; s32 f2C; } Vfn_800D0314_0;
/* S800D125C: first parameter of SysOption_SetItemsState */
#define S800D125C_MEMBERS \
    u8 p0[0x50]; \
    SysMenuItemView *f50;
typedef struct S800D125C { S800D125C_MEMBERS } S800D125C;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ED028_f60 Obj803ED028_f60;
typedef struct T_SysOption_SetItemsState_node T_SysOption_SetItemsState_node;
#define Obj803ED028_f60_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x5C]; \
    s32 f64;
struct Obj803ED028_f60 { Obj803ED028_f60_MEMBERS };
#define T_SysOption_SetItemsState_node_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x24]; \
    struct T_SysOption_SetItemsState_node *f3C;
struct T_SysOption_SetItemsState_node { T_SysOption_SetItemsState_node_MEMBERS };
extern const Str803B9F90 lbl_803B9F90;
/* 0x803ECFA0..0x803ECFAC: what this file's .data starts with in the game (objects the code here only declares) */

s32 SysMenuItem_MoveCursor(void*,s32);

void *fn_800D88EC(void);

s32 SysMemCardIsBusy(void);

s32 MrsGetUnit(s32);
#ifdef TARGET_PC
void AdvSound_SetBgmVolume(void *, f32);
#else
void AdvSound_SetBgmVolume(f32);
#endif
void GnkMsSetBGMMasterVolume(f32);
void SysOption_Release(SysOption *);
void SysOption_CreateMenu(SysOption *);
void SysOption_LoadSettings(SysOption *);
void fn_800D0A24(SysOption *,s32);
void fn_800D0CD0(SysOption *,s32);
void SysOption_SetItemsState(S800D125C *,s32);
s32 SysSE_Get(void);

M2C_UNK IzHeap_Free(s32, s32, s32);

struct VObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VObj4, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VObj4, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VObj4, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VObj4, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VObj4, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VObj4, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VObj4, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(s32);
#endif
};
struct VSlot10Arg {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VSlot10Arg; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00(s32 a0) { return SWV_VFN(swv_vt_VSlot10Arg, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(s32);
#endif
};

Vfn_800D1594_0 *SysMenuItem_GetChild(void *, s32);
void *SysMenuItem_FindChild(void *, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

typedef struct TaskFlags {
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
    u32 b31 : 1;
    u32 b30 : 1;
    u32 b29 : 1;
    u32 pad : 24;
    u32 b4 : 1;
    u32 b3 : 1;
    u32 b2 : 1;
    u32 b1 : 1;
    u32 b0 : 1;
#else
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad : 24;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
#endif
} TaskFlags;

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

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
void SysSE_Play(u32, s32, s32);
M2C_UNK SysRequestAdvSE(s32, s32, s32);

s32 SysDiamantePlayer_CreatePlayer(s32, s32);


void SysOption_State1(SysOption *); void SysOption_State2(SysOption *); void SysOption_State3(SysOption *);

void SysOption_State4(SysOption *);
void SysOption_StateLoad(SysOption *);
Obj803ED438_Ptmf SysOption_StateLoad_pmf={0,-1,(s32)SysOption_StateLoad};
Obj803ED438_Ptmf SysOption_State1_pmf={0,-1,(s32)SysOption_State1};
Obj803ED438_Ptmf SysOption_State2_pmf={0,-1,(s32)SysOption_State2};
Obj803ED438_Ptmf SysOption_StateTable={0,-1,(s32)SysOption_State3};
static Obj803ED438_Ptmf stateCFB4C_4={0,-1,(s32)SysOption_State4};
static Obj803ED438_Ptmf stateCFB4C_5={0,-1,(s32)SysOption_State4};
static Obj803ED438_Ptmf stateCFB4C_6={0,-1,(s32)SysOption_State4};
Obj803ED438_Ptmf SysOption_State1_pmf2={0,-1,(s32)SysOption_State1};

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);

extern u8 GnuMovie_vtbl[];

void GnuVibPlay(s32 arg0);

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

s32 fn_8000C308(void);

M2C_UNK SysDiamantePlayer_DeletePlayer(s32, s32);

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

typedef struct Vfn_800CF5F4_arg0 { u8 p0[0x34]; Obj803ED438_Ptmf f34; } Vfn_800CF5F4_arg0;
void *SysOption_ctor(SysOption *arg0,void *arg1,s32 arg2) {
 void *SysTaskBase_ctor(void *,s32);
 void SysOption_Release(SysOption *);
 void *GnkNew(s32);
 void *GnkPadClient_ctor(void *,s32);
 extern u32 SysOption_vtbl[];
 extern Obj803ED438_Ptmf SysOption_StateLoad_pmf;
 
 void *fn_800D88EC(void);
 GnkPadClient *p;
 SysTaskBase_ctor(arg0,(s32)arg1);
 arg0->f10=SysOption_vtbl;
 arg0->f4 = 0;
 arg0->f50 = 0;
 arg0->f58=0;
 arg0->f5C=arg2;
 arg0->f60=0;
 arg0->f64=0;
 arg0->f68=0;
 arg0->f6C=-1;
 arg0->f70=0;
 SysOption_Release(arg0);
 p=arg0->f58;
 if(p) { SWV_VDELETE((GnkTaskV *)p); arg0->f58=0; }
 p=(GnkPadClient *)GnkNew(0x218);
 if(p) p=(GnkPadClient *)GnkPadClient_ctor(p,0);
 arg0->f58=p;
 p->f30=20.0f;
 p->f34=10.0f;
 arg0->f58->f1B0=fn_800D88EC();
 arg0->f40=1;
 arg0->f34 = *&SysOption_StateLoad_pmf;
 arg0->f4C=0;
 arg0->f4|=0x80000000;
 return arg0;
}
s32 AbkGetHeap(void);
s32 AbkSetHeap(s32);
void *SysOption_dtor(SysOption *arg0, s32 arg1) {
 extern u32 SysOption_vtbl[];
 GnkTaskV *p;
 GnkTaskV *q;
 if(arg0) {
 p=((GnkTaskV*)arg0->f58);
 arg0->f10=SysOption_vtbl;
 if(p) { SWV_VDELETE(p); arg0->f58=0; }
 p=((GnkTaskV*)arg0->f50);
 if(p) { SWV_VDELETE(p); arg0->f50=0; }
 arg0->f70=AbkGetHeap();
 AbkSetHeap(arg0->f5C);
 q=(GnkTaskV *)arg0->f60;
 if(q) { q->m800074F8(); arg0->f60 = 0; }
 AbkSetHeap(arg0->f70);
 arg0->f70=0;
 if(arg0) GnkTask_dtor(arg0,0);
 if(arg1>0) GnkTask_Delete(arg0);
 }
 return arg0;
}

void SysOption_StateLoad(SysOption *arg0) {
void *p;
switch(arg0->f4C) {
case 0:
if(arg0->f60) {
((GnkTaskV *)arg0->f60)->m800074F8();
arg0->f60 = (s32)NULL;
}
p=GnkTask_New(0x80);
if(p) p=SysDiamantePlayer_ctor(p,arg0,arg0->f5C,lbl_803B9F90.s0,lbl_803B9F90.sE,3);
arg0->f60 = (s32)p;
fn_8000B440(p,0x7D0);
arg0->f4C++;
break;
case 1:
Obj803ED028_f60 *vObj803ED028_f60 = (Obj803ED028_f60 *)arg0->f60;
if(vObj803ED028_f60->f4&0x20000000) {
arg0->f64=vObj803ED028_f60->f64;
arg0->f4|=0x20000000;
arg0->f34=SysOption_State1_pmf;
arg0->f4C=0;
}
break;
}
}

void SysOption_State1(SysOption *arg0) {
    volatile SysOption *varg0 = arg0;
    SysOption *self = (SysOption *)arg0;
 extern Obj803ED438_Ptmf SysOption_State2_pmf;
 s32 flags;
 s32 state=arg0->f4C;
 switch(state) {
 case 0:
 flags=((s32)arg0->f4);
 arg0->f4C=state+1;
 arg0->f4 = (u32)(flags&0x7FFFFFFF&0xEFFFFFFF);
 return;
 case 1:
 if(varg0->f4&0x10000000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 arg0->f4|=0x80000000;
 arg0->f34=SysOption_State2_pmf;
 arg0->f4C=0;
 }
 return;
 }
}

void SysOption_State2(SysOption *arg0) {

extern Obj803ED438_Ptmf SysOption_StateTable;
VEntry *p;
switch(arg0->f4C) {
case 0:
#ifdef TARGET_PC
AdvSound_SetBgmVolume((void *)MrsGetUnit(0x100f), 0.5f); GnkMsSetBGMMasterVolume(0.5f); /* PC: r3 = the MrsGetUnit result */
#else
MrsGetUnit(0x100f); AdvSound_SetBgmVolume(0.5f); GnkMsSetBGMMasterVolume(0.5f);
#endif
SysOption_Release(arg0);SysOption_CreateMenu(arg0);SysOption_LoadSettings(arg0);
p=(VEntry*)SysDiamantePlayer_CreatePlayer((s32)arg0->f60,0);
arg0->f68 = p;
p->v06(-1);
arg0->f68->v03(1,1);
arg0->f68->v03(2,1);
arg0->f68->v03(5,1);
fn_800D0A24(arg0,0);fn_800D0CD0(arg0,0);SysOption_SetItemsState((S800D125C *)arg0,0);
arg0->f44=25.0f;arg0->f4C++;break;
case 1:
if(SysSE_Get()) SysSE_Play(0x9c45,0,0);
arg0->f44=35.0f;arg0->f4C++;break;
case 2:
AbkPlayer_SetCurrentMomlistId((s32)arg0->f68,3,1,1);SysOption_SetItemsState((S800D125C *)arg0,1);
arg0->f44=15.0f;arg0->f4C++;break;
case 3:
arg0->f34=SysOption_StateTable;arg0->f4C=0;break;
}
}

s32 GnkGetSequenceId(void);
void SysOption_ApplySettings(SysOption *arg0);
void SysOption_StopVoice(SysOption *arg0);
void SysOption_PlayVoice(SysOption *arg0, s32 arg1);
s32 fn_8000C1C8(void);
s32 fn_8000C358(void);
M2C_UNK SysOptionApply(M2C_UNK);
s32 SysGetRingtoneVoiceByIndex(s32);

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct Vfn_800CFB4C_1 { u8 p0[0x54]; s32 f54; u8 p58[0xC]; s32 f64; } Vfn_800CFB4C_1;
void SysOption_State3(SysOption *arg0) {
    s32 GnkGetSequenceId(void);
    s32 SysMemCardIsBusy(void);
    s32 fn_8000C1C8(void);
    s32 fn_8000C308(void);
    s32 fn_8000C358(void);
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK SysOptionApply(M2C_UNK);
    s32 SysGetRingtoneVoiceByIndex(s32);
    void GnuVibPlay(s32);
    void SysOption_StopVoice(SysOption *);
    void fn_800D0CD0(SysOption *, s32);
    void SysOption_SetItemsState(S800D125C *, s32);
    void fn_800D0A24(SysOption *, s32);
    void SysOption_LoadSettings(SysOption *);
    void SysOption_ApplySettings(SysOption *);
    void SysOption_PlayVoice(SysOption *, s32);
    s32 SysMenuItem_MoveCursor(void *, s32);
    Vfn_800D1594_0 *SysMenuItem_GetChild(void *, s32);
    void *SysMenuItem_FindChild(void *, s32);
    extern s32 lbl_8056FEA8;

    extern Obj803ED438_Ptmf stateCFB4C_4;
    extern Obj803ED438_Ptmf stateCFB4C_5;
    extern Obj803ED438_Ptmf stateCFB4C_6;
    s32 dir;
    s32 v;
    s32 saved;
    s32 id;
    SysMenuItemView *node;
    SysMenuItem *e;
    s32 flags;
    u32 highBit; Vfn_800CF5F4_arg0 *obj = (Vfn_800CF5F4_arg0 *)arg0;

    switch (arg0->f4C) {
    case 0:
        if (GnkGetSequenceId() == 1) {
            if (SysMemCardIsBusy() != 0) {
                return;
            }
            lbl_8056FEA8 = fn_8000C1C8();
        }
        arg0->f4C = arg0->f4C + 1;
        break;
    case 1:
        if (GnkGetSequenceId() == 1) {
            dir = 0;
            if (lbl_8056FEA8 != 0) {
                if (fn_8000C308() != 0) {
                    dir = 1;
                }
            } else if (fn_8000C358() != 0) {
                dir = 1;
            }
            if (dir != 0) {
                SysOption_StopVoice(arg0);
                fn_800D0CD0(arg0, (long)4);
                obj->f34 = stateCFB4C_4;
                arg0->f4C = 0;
                return;
            }
        }
#ifdef TARGET_PC
        {
            /* PC port: this screen's rows are pre-rendered art, so the port's own settings are a screen of their
               own, reached from here (Minus, or a click on the label the port draws). Non-zero: it was asked
               for; this screen then takes no input this frame. (port: src/main/pc_options.cpp) */
            extern int swv_pc_options_screen(void);
            if (swv_pc_options_screen() != 0) {
                return;
            }
        }
#endif
        Vfn_800CFB4C_1 *vVfn_800CFB4C_1 = (Vfn_800CFB4C_1 *)(arg0->f58);
        flags = SWV_U64_LO(vVfn_800CFB4C_1->f64); /* the low word of the pad client's u64 repeat mask */
        dir = 0;
        if (flags & 0x20000000) {
            dir = 1;
        }
        if (flags & 0x10000000) {
            dir -= 1;
        }
        if (dir != 0) {
            SysOption_StopVoice(arg0);
            SysRequestAdvSE(7, 0, 0);
            node = (SysMenuItemView *)arg0->f50;
            if (__rlwnm(1, __cntlzw(node->f34), 31, 31)) {
                v = -1;
            } else {
                v = ((SysMenuItem_GetChild(node, node->f1C)))->f14;
            }
            arg0->f54 = v;
            SysMenuItem_MoveCursor(arg0->f50, dir);
            fn_800D0CD0(arg0, (long)1);
            fn_800D0A24(arg0, (long)1);
            SysOption_SetItemsState((S800D125C *)arg0, 1);
            arg0->f44 = 8.0f;
            return;
        }
        highBit=0x80000000U;
        dir = 0;
        if (flags & highBit) {
            dir = 1;
        }
        if (flags & 0x40000000) {
            dir -= 1;
        }
        if (dir != 0) {
            node = (SysMenuItemView *)arg0->f50;
            if (((s32)node->f34) <= 0) {
                e = 0;
            } else {
                e = (SysMenuItem *)SysMenuItem_GetChild(node, node->f1C);
            }
            v = e->f34;
            if ((v & ~((v | ~-v) >> 31)) > 1) {
                node = (SysMenuItemView *)arg0->f50;
                if (((s32)node->f34) <= 0) {
                    e = 0;
                } else {
                    e = (SysMenuItem *)SysMenuItem_GetChild(node, node->f1C);
                }
                saved = e->f1C;
                node = (SysMenuItemView *)arg0->f50;
                if (((s32)node->f34) <= 0) {
                    e = 0;
                } else {
                    e = (SysMenuItem *)SysMenuItem_GetChild(node, node->f1C);
                }
                SysMenuItem_MoveCursor(e, dir);
                node = (SysMenuItemView *)arg0->f50;
                if (((s32)node->f34) <= 0) {
                    e = 0;
                } else {
                    e = (SysMenuItem *)SysMenuItem_GetChild(node, node->f1C);
                }
                if (saved != e->f1C) {
                    SysRequestAdvSE(8, 0, 0);
                    SysOption_SetItemsState((S800D125C *)arg0, 1);
                    SysOption_ApplySettings(arg0);
                }
                arg0->f44 = 8.0f;
                node = (SysMenuItemView *)arg0->f50;
                if (((s32)node->f34) <= 0) {
                    e = 0;
                } else {
                    e = (SysMenuItem *)SysMenuItem_GetChild(node, node->f1C);
                }
                if (saved == e->f1C) {
                    return;
                }
                node = (SysMenuItemView *)arg0->f50;
                if (__rlwnm(1, __cntlzw(node->f34), 31, 31)) {
                    id = -1;
                } else {
                    id = ((SysMenuItem_GetChild(node, node->f1C)))->f14;
                }
                switch (id) {
                case 1:
                    node = (SysMenuItemView *)arg0->f50;
                    if (((s32)node->f34) <= 0) {
                        node = 0;
                    } else {
                        node = (SysMenuItemView *)SysMenuItem_FindChild(node, 2);
                    }
                    e = (SysMenuItem *)arg0->f50;
                    if (e->f34 <= 0) {
                        e = 0;
                    } else {
                        e = (SysMenuItem *)SysMenuItem_FindChild(e, 1);
                    }
                    if (__rlwnm(1, __cntlzw(((u32)e->f34)), 31, 31)) {
                        v = -1;
                    } else {
                        v = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
                    }
                    node->f18 = v - 1 == 0;
                    SysOption_SetItemsState((S800D125C *)arg0, 1);
                    break;
                case 4:
                    e = (SysMenuItem *)arg0->f50;
                    if (e->f34 <= 0) {
                        e = 0;
                    } else {
                        e = (SysMenuItem *)SysMenuItem_FindChild(e, 4);
                    }
                    if (__rlwnm(1, __cntlzw(((u32)e->f34)), 31, 31)) {
                        v = -1;
                    } else {
                        v = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
                    }
                    if (v == 0) {
                        SysOption_PlayVoice(arg0, (long)0x1AF4B);
                    } else {
                        SysOption_StopVoice(arg0);
                    }
                    break;
                case 5:
                    e = (SysMenuItem *)arg0->f50;
                    if (e->f34 <= 0) {
                        e = 0;
                    } else {
                        e = (SysMenuItem *)SysMenuItem_FindChild(e, 5);
                    }
                    if (__rlwnm(1, __cntlzw(((u32)e->f34)), 31, 31)) {
                        v = -1;
                    } else {
                        v = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
                    }
                    if (v == 0) {
                        GnuVibPlay(6);
                        arg0->f44 = 15.0f;
                    }
                    break;
                case 6:
                    e = (SysMenuItem *)arg0->f50;
                    if (e->f34 <= 0) {
                        e = 0;
                    } else {
                        e = (SysMenuItem *)SysMenuItem_FindChild(e, 6);
                    }
                    if (__rlwnm(1, __cntlzw(((u32)e->f34)), 31, 31)) {
                        v = -1;
                    } else {
                        v = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
                    }
                    SysOption_PlayVoice(arg0, SysGetRingtoneVoiceByIndex(v));
                    arg0->f44 = 15.0f;
                    break;
                }
                return;
            }
        }
        Vfn_800CFB4C_1 *vVfn_800CFB4C_12 = (Vfn_800CFB4C_1 *)(arg0->f58);
        flags = SWV_U64_LO(vVfn_800CFB4C_12->f54); /* ... and of its trigger mask */
        if (flags & 0x01000000) {
            node = (SysMenuItemView *)arg0->f50;
            if (__rlwnm(1, __cntlzw(node->f34), 31, 31)) {
                id = -1;
            } else {
                id = ((SysMenuItem_GetChild(node, node->f1C)))->f14;
            }
            switch (id) {
            case 7:
                SysRequestAdvSE(1, 0, 0);
                SysOptionApply(1);
                SysOption_LoadSettings(arg0);
                SysOption_SetItemsState((S800D125C *)arg0, 1);
                arg0->f44 = 5.0f;
                return;
            case 8:
                SysOption_StopVoice(arg0);
                SysRequestAdvSE(1, 0, 0);
                fn_800D0CD0(arg0, (long)3);
                obj->f34 = stateCFB4C_5;
                arg0->f4C = 0;
                arg0->f44 = 15.0f;
                return;
            }
        } else if (flags & 0x02000000) {
            SysOption_StopVoice(arg0);
            SysRequestAdvSE(2, 0, 0);
            fn_800D0CD0(arg0, (long)4);
            obj->f34 = stateCFB4C_6;
            arg0->f4C = 0;
        }
        break;
    }
}
#pragma pop

typedef struct Vfn_800D0180_arg0 { u8 p0[0x4]; TaskFlags f4; u8 p8[0x2C]; Obj803ED438_Ptmf f34; } Vfn_800D0180_arg0;
void SysOption_State4(SysOption *arg0) {

extern Obj803ED438_Ptmf SysOption_State1_pmf2;
VObj4 *p; Vfn_800D0180_arg0 *obj = (Vfn_800D0180_arg0 *)arg0;
switch(arg0->f4C) {
case 0:
AbkPlayer_SetCurrentMomlistId((s32)arg0->f68,1,1,1);
AbkPlayer_SetCurrentMomlistId((s32)arg0->f68,5,1,1);
#ifdef TARGET_PC
fn_800D0A24(arg0,4); SysOption_SetItemsState((S800D125C *)arg0,4);
AdvSound_SetBgmVolume((void *)MrsGetUnit(0x100f), 1.0f); GnkMsSetBGMMasterVolume(1.0f); /* PC: r3 = the MrsGetUnit result */
#else
fn_800D0A24(arg0,4); SysOption_SetItemsState((S800D125C *)arg0,4); MrsGetUnit(0x100f);
AdvSound_SetBgmVolume(1.0f); GnkMsSetBGMMasterVolume(1.0f);
#endif
arg0->f44=30.0f;
arg0->f4C++;
break;
case 1:
p=((VObj4*)arg0->f68);
p->v06(4);
arg0->f44=30.0f;
obj->f4.b0=0;
obj->f4.b3=0;
arg0->f4C++;
break;
case 2:
SysDiamantePlayer_DeletePlayer((s32)arg0->f60,0);
obj->f34=SysOption_State1_pmf2;
arg0->f4C=0;
break;
}
}

void SysOption_Release(SysOption *arg0) {
    GnkTaskV *child = ((GnkTaskV*)arg0->f50);

    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f50 = 0;
    }
    if (arg0->f60 != 0) {
        SysDiamantePlayer_DeletePlayer((s32)arg0->f60, 0);
    }
}

void SysOption_CreateMenu(SysOption *arg0) {
void *GnkNew(s32);
void *SysMenuItem_ctor(void *, s32);
void *SysMenuItem_FindChild(void *, s32);
void *SysMenuItem_AddChild(void *, void *);
SysMenuItem *p; SysMenuItemList *parent; SysMenuItem *e;
VSlot10Arg *old;
arg0->f54=-1;
old=((VSlot10Arg*)arg0->f50);
if(old) {
if(old) old->v00(1);
arg0->f50=0;
}
p=(SysMenuItem *)GnkNew(0x40);
if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,-1);
arg0->f50=(SysMenuItemList *)p;
p->f24=1;
p->f28=0;
Vfn_800D0314_0 *vVfn_800D0314_0 = (Vfn_800D0314_0 *)(arg0->f50);
vVfn_800D0314_0->f2C=1;
parent=(arg0->f50);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,0); SysMenuItem_AddChild(parent,p);
parent=(arg0->f50);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(parent,p);
parent=(arg0->f50);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,2); SysMenuItem_AddChild(parent,p);
parent=(arg0->f50);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,3); SysMenuItem_AddChild(parent,p);
parent=(arg0->f50);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,4); SysMenuItem_AddChild(parent,p);
parent=(arg0->f50);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,5); SysMenuItem_AddChild(parent,p);
parent=(arg0->f50);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,6); SysMenuItem_AddChild(parent,p);
parent=(arg0->f50);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,7); SysMenuItem_AddChild(parent,p);
parent=(arg0->f50);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,8); SysMenuItem_AddChild(parent,p);

parent=(arg0->f50);
if(parent->f34<=0) e=0; else e=(SysMenuItem *)SysMenuItem_FindChild(parent,0);
e->f28=1; e->f24=0;
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,0); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,2); SysMenuItem_AddChild(e,p);

parent=(arg0->f50);
if(parent->f34<=0) e=0; else e=(SysMenuItem *)SysMenuItem_FindChild(parent,1);
e->f28=1; e->f24=0;
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,0); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(e,p);

parent=(arg0->f50);
if(parent->f34<=0) e=0; else e=(SysMenuItem *)SysMenuItem_FindChild(parent,2);
e->f28=1; e->f24=0;
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,0); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,2); SysMenuItem_AddChild(e,p);

parent=(arg0->f50);
if(parent->f34<=0) e=0; else e=(SysMenuItem *)SysMenuItem_FindChild(parent,3);
e->f28=1; e->f24=0;
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,0); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(e,p);

parent=(arg0->f50);
if(parent->f34<=0) e=0; else e=(SysMenuItem *)SysMenuItem_FindChild(parent,4);
e->f28=1; e->f24=0;
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,0); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(e,p);

parent=(arg0->f50);
if(parent->f34<=0) e=0; else e=(SysMenuItem *)SysMenuItem_FindChild(parent,5);
e->f28=1; e->f24=0;
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,0); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(e,p);

parent=(arg0->f50);
if(parent->f34<=0) e=0; else e=(SysMenuItem *)SysMenuItem_FindChild(parent,6);
e->f24=1; e->f28=0; e->f2C = (void *)1;
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,0); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,2); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,3); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,4); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,5); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,6); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,7); SysMenuItem_AddChild(e,p);
p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,8); SysMenuItem_AddChild(e,p);
}

void fn_800D0A24(SysOption *arg0, s32 arg1) {
    SysMenuItemView *node;
    s32 value;
    s32 id;

    node = (SysMenuItemView *)arg0->f50;
    if (__rlwnm(1, __cntlzw(node->f34), 31, 31)) value = -1;
    else value = ((SysMenuItem_GetChild(node, node->f1C)))->f14;
    switch (arg1) {
    case 0:
        arg0->f68->v03(6, 1);
        arg0->f68->v03(7, 1);
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 6, 1, 0);
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 7, 1, 0);
        break;
    case 1:
        node = (SysMenuItemView *)arg0->f50;
        if (__rlwnm(1, __cntlzw(node->f34), 31, 31)) id = -1;
        else id = ((SysMenuItem_GetChild(node, node->f1C)))->f14;
        switch (id) {
        default:
            switch (arg0->f54) {
            default:
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 7, 1, value + 3);
                break;
            case 7:
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 6, 1, 6);
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 7, 1, 0xC);
                break;
            case 8:
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 6, 1, 8);
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 7, 1, 0xD);
                break;
            }
            break;
        case 7:
            if (arg0->f54 != 8) {
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 6, 1, 5);
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 7, 1, 0xB);
            } else {
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 6, 1, 0xA);
            }
            break;
        case 8:
            if (arg0->f54 == 7) {
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 6, 1, 9);
            } else {
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 6, 1, 7);
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 7, 1, 0xE);
            }
            break;
        }
        break;
    case 4:
        node = (SysMenuItemView *)arg0->f50;
        if (__rlwnm(1, __cntlzw(node->f34), 31, 31)) id = -1;
        else id = ((SysMenuItem_GetChild(node, node->f1C)))->f14;
        if ((u32) (id - 7) > 1) {
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 7, 1, 0xF);
        }
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 6, 1, 4);
        break;
    }
}

void fn_800D0CD0(SysOption *arg0,s32 arg1) {
SysMenuItemView *node =(SysMenuItemView *)arg0->f50;
VEntry *obj;
s32 value;
s32 index;
if (__rlwnm(1, __cntlzw(node->f34),31,31)) value=-1;
else value=((SysMenuItem_GetChild(node,node->f1C)))->f14;
switch(arg1) {
case 0:
obj=(VEntry *)((arg0->f68));
obj->v03(4,1);
AbkPlayer_SetCurrentMomlistId((s32)arg0->f68,4,1,0);
break;
case 1:
index=value+3;
if(value>=7) index++;
AbkPlayer_SetCurrentMomlistId((s32)arg0->f68,4,1,index);
break;
case 3: AbkPlayer_SetCurrentMomlistId((s32)arg0->f68,4,1,2); break;
case 4: AbkPlayer_SetCurrentMomlistId((s32)arg0->f68,4,1,13); break;
}
}

void fn_800D0DDC(SysOption *arg0, s32 arg1, s32 arg2) {
    SysMenuItemList *node = arg0->f50;
    SysMenuItemView *e = node->f34 <= 0 ? 0 : (SysMenuItemView *)SysMenuItem_FindChild(node, arg1);
    s32 id;
    s32 value;
    s32 n;
    s32 kind;

    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        id = arg1 + 0xB;
        if (arg2 == 0) {
            (arg0->f68)->v03(id, 1);
        }
        switch (arg1) {
        default:
            switch (arg2) {
            case 0: value = 0; break;
            case 1: value = 2; break;
            case 2: value = 1; break;
            case 4: value = 3; break;
            }
            break;
        case 2:
            if (e->f18 != 0) {
                switch (arg2) {
                case 0: value = 0; break;
                case 1: value = 2; break;
                case 2: value = 1; break;
                case 4: value = 3; break;
                }
            } else {
                switch (arg2) {
                case 0: value = 4; break;
                case 1: value = 5; break;
                case 2: value = 5; break;
                case 4: value = 6; break;
                }
            }
            break;
        }
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, id, 1, value);
        id = arg1 + 0x1F;
        if (arg2 == 0) {
            (arg0->f68)->v03(id, 1);
        }
        switch (arg1) {
        default:
            switch (arg2) {
            case 0: value = 0; break;
            case 1:
                n = ((s32)e->f34);
                value = n <= 0 ? 0 : n;
                break;
            case 2:
                n = ((s32)e->f34);
                value = (n <= 0 ? 0 : n) * 2;
                break;
            case 4:
                n = ((s32)e->f34);
                value = (n <= 0 ? 0 : n) * 3;
                break;
            }
            value += e->f1C;
            break;
        case 2:
            if (e->f18 != 0) {
                switch (arg2) {
                case 0: value = 1; break;
                case 1: value = 4; break;
                case 2: value = 7; break;
                case 4: value = 11; break;
                }
                value += e->f1C;
            } else {
                value = 0x14;
            }
            break;
        case 6:
            switch (arg2) {
            case 0: value = 0; break;
            case 1: value = 8; break;
            case 2: value = 24; break;
            case 4: value = 16; break;
            }
            if (__rlwnm(1, __cntlzw(e->f34), 31, 31)) {
                kind = -1;
            } else {
                kind = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
            }
            switch (kind) {
            case 1: value += 1; break;
            case 2: value += 1; break;
            case 3: value += 2; break;
            case 4: value += 3; break;
            case 5: value += 4; break;
            case 6: value += 5; break;
            case 7: value += 6; break;
            case 8: value += 7; break;
            }
            break;
        }
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, id, 1, value);
        if (arg1 == 6) {
            if (arg2 == 0) {
                (arg0->f68)->v03(0x26, 1);
            }
            switch (arg2) {
            case 0: value = 0; break;
            case 1: value = 2; break;
            case 2: value = 1; break;
            case 4: value = 3; break;
            }
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, 0x26, 1, value);
        }
        break;
    case 7:
    case 8: {
        s32 id2 = arg1 + 0x22;
        if (arg2 == 0) {
            (arg0->f68)->v03(id2, 1);
        }
        switch (arg2) {
        case 0: value = 0; break;
        case 1: value = 1; break;
        case 2: value = 4; break;
        case 4: value = 5; break;
        }
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f68, id2, 1, value);
        break;
    }
    }
}
void SysOption_Phase1Pre(SysOption *arg0);
void SysOption_Phase1Post(SysOption *arg0);
void SysOption_Phase2Pre(SysOption *arg0);
void SysOption_Phase2Post(SysOption *arg0);
void SysOption_Phase3Pre(SysOption *arg0);
void SysOption_Phase3Post(SysOption *arg0);
void SysOption_Phase4Pre(SysOption *arg0);
void SysOption_Phase4Post(SysOption *arg0);
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
u32 SysOption_vtbl[14] = { 0x0, 0x0, (u32)SysOption_dtor, (u32)SysOption_Phase1Pre, (u32)SysOption_Phase1Post, (u32)SysOption_Phase2Pre, (u32)SysOption_Phase2Post, (u32)SysOption_Phase3Pre, (u32)SysOption_Phase3Post, (u32)SysOption_Phase4Pre, (u32)SysOption_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill };
void SysOption_SetItemsState(S800D125C *arg0, s32 arg1) {
void fn_800D0DDC(SysOption *, s32, s32);
T_SysOption_SetItemsState_node *node;
SysMenuItemView *list;
s32 id;
u32 one = 1; SysOption *obj = (SysOption *)arg0;
node=arg0->f50->f30_p;
while(node) {
if(arg1==1) {
list=arg0->f50;
if(__rlwnm(one, __cntlzw(list->f34), 31, 31)) id=-1;
else id=((SysMenuItem_GetChild(list,list->f1C)))->f14;
if(node->f14==id) fn_800D0DDC(obj,node->f14,1);
else fn_800D0DDC(obj,node->f14,2);
} else fn_800D0DDC(obj,node->f14,arg1);
node=node->f3C;
}
}

s32 fn_800093DC(void);
s32 fn_800094F8(void);
s32 fn_80009614(void);
s32 SysOptionGetSoundMode(void);
s32 fn_80009854(void);
s32 SysOptionGetVibration(void);
s32 SysOptionGetRingtone(void);
s32 SysIsRingtoneUnlocked(s32);
s32 SysMenuItem_SetCursor(void *,s32);
s32 SysMenuItem_GetChildIndex(void *,s32);
void SysOption_LoadSettings(SysOption *arg0) {
SysMenuItemList *list; SysMenuItem *e; SysMenuItemView *p;
s32 id;
list=arg0->f50;
if(list->f34<=0) e=0;
else e=(SysMenuItem *)SysMenuItem_FindChild(list,0);
SysMenuItem_SetCursor(e,SysMenuItem_GetChildIndex(e,fn_800093DC()));
list=arg0->f50;
if(list->f34<=0) e=0;
else e=(SysMenuItem *)SysMenuItem_FindChild(list,1);
SysMenuItem_SetCursor(e,SysMenuItem_GetChildIndex(e,fn_800094F8()));
list=arg0->f50;
if(list->f34<=0) e=0;
else e=(SysMenuItem *)SysMenuItem_FindChild(list,2);
SysMenuItem_SetCursor(e,SysMenuItem_GetChildIndex(e,fn_80009614()));
list=arg0->f50;
if(list->f34<=0) p=0;
else p=(SysMenuItemView *)SysMenuItem_FindChild(list,1);
if (__rlwnm(1, __cntlzw(p->f34), 31, 31)) id=-1;
else id=((SysMenuItem_GetChild(p,p->f1C)))->f14;
e->f18=(id==1);
list=arg0->f50;
if(list->f34<=0) e=0;
else e=(SysMenuItem *)SysMenuItem_FindChild(list,3);
SysMenuItem_SetCursor(e,SysMenuItem_GetChildIndex(e,SysOptionGetSoundMode()));
list=arg0->f50;
if(list->f34<=0) e=0;
else e=(SysMenuItem *)SysMenuItem_FindChild(list,4);
SysMenuItem_SetCursor(e,SysMenuItem_GetChildIndex(e,fn_80009854()));
list=arg0->f50;
if(list->f34<=0) e=0;
else e=(SysMenuItem *)SysMenuItem_FindChild(list,5);
SysMenuItem_SetCursor(e,SysMenuItem_GetChildIndex(e,SysOptionGetVibration()));
list=arg0->f50;
if(list->f34<=0) e=0;
else e=(SysMenuItem *)SysMenuItem_FindChild(list,6);
SysMenuItem_SetCursor(e,SysMenuItem_GetChildIndex(e,SysOptionGetRingtone()));
for(p=(SysMenuItemView *)((e->f30));p;p=p->f3C) (p)->f18=SysIsRingtoneUnlocked(p->f14);
}

void fn_80009360(s32);
void fn_80009480(s32);
void fn_80009598(s32);
void SysOptionSetSoundMode(s32);
void fn_800097E0(s32);
void SysOptionSetVibration(s32);
void SysOptionSetRingtone(s32);
void SysOption_ApplySettings(SysOption *arg0) {
    SysMenuItemList *list;
    SysMenuItemView *e;
    s32 id;

    list = arg0->f50;
    if (list->f34 <= 0) e = 0;
    else e = (SysMenuItemView *)SysMenuItem_FindChild(list, 0);
    if (__rlwnm(1, __cntlzw(e->f34), 31, 31)) id = -1;
    else id = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
    fn_80009360(id);
    list = arg0->f50;
    if (list->f34 <= 0) e = 0;
    else e = (SysMenuItemView *)SysMenuItem_FindChild(list, 1);
    if (__rlwnm(1, __cntlzw(e->f34), 31, 31)) id = -1;
    else id = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
    fn_80009480(id);
    list = arg0->f50;
    if (list->f34 <= 0) e = 0;
    else e = (SysMenuItemView *)SysMenuItem_FindChild(list, 2);
    if (__rlwnm(1, __cntlzw(e->f34), 31, 31)) id = -1;
    else id = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
    fn_80009598(id);
    list = arg0->f50;
    if (list->f34 <= 0) e = 0;
    else e = (SysMenuItemView *)SysMenuItem_FindChild(list, 3);
    if (__rlwnm(1, __cntlzw(e->f34), 31, 31)) id = -1;
    else id = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
    SysOptionSetSoundMode(id);
    list = arg0->f50;
    if (list->f34 <= 0) e = 0;
    else e = (SysMenuItemView *)SysMenuItem_FindChild(list, 4);
    if (__rlwnm(1, __cntlzw(e->f34), 31, 31)) id = -1;
    else id = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
    fn_800097E0(id);
    list = arg0->f50;
    if (list->f34 <= 0) e = 0;
    else e = (SysMenuItemView *)SysMenuItem_FindChild(list, 5);
    if (__rlwnm(1, __cntlzw(e->f34), 31, 31)) id = -1;
    else id = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
    SysOptionSetVibration(id);
    list = arg0->f50;
    if (list->f34 <= 0) e = 0;
    else e = (SysMenuItemView *)SysMenuItem_FindChild(list, 6);
    if (__rlwnm(1, __cntlzw(e->f34), 31, 31)) id = -1;
    else id = ((SysMenuItem_GetChild(e, e->f1C)))->f14;
    SysOptionSetRingtone(id);
}

void SysOption_StopVoice(SysOption *arg0) {
    M2C_UNK GnkMsStopVoice(s32);
    s32 temp_r0;

    temp_r0 = arg0->f6C;
    if (temp_r0 != -1) {
        GnkMsStopVoice(temp_r0);
        arg0->f6C = -1;
    }
}

void SysOption_PlayVoice(SysOption *arg0, s32 arg1) {
    s32 GnkMsPlayVoiceById(s32, s32, s32);

    SysOption_StopVoice(arg0);
    arg0->f6C = GnkMsPlayVoiceById(arg1, 0, 0);
}

void SysOption_Phase4Post(SysOption *arg0) {
    M2C_UNK AbkSetHeap(M2C_UNK);

    AbkSetHeap(arg0->f70);
    arg0->f70 = 0;
}

void SysOption_Phase4Pre(SysOption *arg0) {
    s32 AbkGetHeap(void);
    s32 AbkSetHeap(s32);

    arg0->f70 = AbkGetHeap();
    AbkSetHeap(arg0->f5C);
}

void SysOption_Phase3Post(SysOption *arg0) {
    M2C_UNK AbkSetHeap(M2C_UNK);

    AbkSetHeap(arg0->f70);
    arg0->f70 = 0;
}

void SysOption_Phase3Pre(SysOption *arg0) {
    s32 AbkGetHeap(void);
    s32 AbkSetHeap(s32);

    arg0->f70 = AbkGetHeap();
    AbkSetHeap(arg0->f5C);
}

void SysOption_Phase2Post(SysOption *arg0) {
    M2C_UNK AbkSetHeap(M2C_UNK);

    AbkSetHeap(arg0->f70);
    arg0->f70 = 0;
}

void SysOption_Phase2Pre(SysOption *arg0) {
    s32 AbkGetHeap(void);
    s32 AbkSetHeap(s32);
    M2C_UNK SysTaskBase_DecWait(void *, void *, f32);
    M2C_UNK SysTaskBase_RunState(void *);
    extern T_lbl_8043B210 gGnkSequenceParam;

    arg0->f70 = AbkGetHeap();
    AbkSetHeap(arg0->f5C);
    SysTaskBase_DecWait(arg0, ((M2C_UNK *)&gGnkSequenceParam), (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
    SysTaskBase_RunState(arg0);
}

void SysOption_Phase1Post(SysOption *arg0) {
    M2C_UNK AbkSetHeap(M2C_UNK);

    AbkSetHeap(arg0->f70);
    arg0->f70 = 0;
}

void SysOption_Phase1Pre(SysOption *arg0) {
    s32 AbkGetHeap(void);
    s32 AbkSetHeap(s32);

    arg0->f70 = AbkGetHeap();
    AbkSetHeap(arg0->f5C);
}

void *SysTaskBase_ctor(void*,s32);
void *GnkPadClient_ctor(void*,s32);

extern u8 SysSaveLoad_vtbl[];

M2C_UNK SysTaskBase_DecWait(void *arg0, void *arg1, f32 farg0);

M2C_UNK SysTaskBase_RunState(void *ptr);

void * SysMenuItem_ctor(void *arg0, s32 arg1);

void * SysMenuItem_AddChild(void *arg0, void *arg1);

/* .rodata 803B9F90-803B9FB0 */
extern const Str803B9F90 lbl_803B9F90 = {
    "def+IF/ECATCH",
    "option.dia"
};

s32 lbl_8056FEA8 = 0;

} /* extern "C" */
