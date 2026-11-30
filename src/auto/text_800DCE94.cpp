/* Functions from 0x800DCE94 to 0x800DF564, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/SysTaskBase.h"
#include "cls/SysMenuItem.h"
#include "cls/IzPadClient.h"
#include "cls/SysMenuItemView.h"
#include "cls/SysMenuItemList.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
void swv_gfx_ps2_glare_allow(int on); /* the port's platform/gfx (swv/gfx.h) */
#endif
typedef struct Str803BA658 { char s0[0xD]; char sD[0x13]; } Str803BA658; /* lbl_803BA658: string pool, one object */
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif
/* the state handler (pointer to member function) every object of this unit keeps at 0x34 */
typedef struct PmfState800DCE94 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x2C];
    Pmf f34;
    u8 p40[0x4];
    f32 f44;
    u8 p48[0x4];
    s32 f4C;
    s32 f50;
    s32 f54;
    struct VEntry *f58;
    u8 p5C[0x4];
    void *f60;
    u8 p64[0xC];
    struct Obj803ED904_f54 *f70;
    Obj803ECB10 *f74;
    SysMemcardCheck *f78;
} PmfState800DCE94;

/* structs of this unit (struct conversion, hgen) */
/* T800DE768_arg0: object behind fn_800DE768:arg0 (inferred from its accesses, s51) */
/* T800DE9AC_arg0: object behind fn_800DE9AC:arg0 (inferred from its accesses, s51) */
/* T800DEDC4_arg0: object behind fn_800DEDC4:arg0 (inferred from its accesses, s51) */
/* Obj803ED904: vtable SysMainMenu_State1_pmf (auto/text_800DCE94.c); ctor/dtor SysMainMenu_StateLoad */
#define Obj803ED904_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    s32 f4C; \
    u8 p50[0x4]; \
    struct Obj803ED904_f54 *f54; \
    u8 p58[0xC]; \
    s32 f64;
typedef struct Obj803ED904 { Obj803ED904_MEMBERS } Obj803ED904;
/* Obj803ED910: vtable SysMainMenu_State2_pmf (auto/text_800DCE94.c); ctor/dtor SysMainMenu_State1 */
/* Obj803ED91C: vtable SysMainMenu_StateTable (auto/text_800DCE94.c); ctor/dtor SysMainMenu_State2 */
/* Obj803ED940: vtable SysMainMenu_State6_pmf (auto/text_800DCE94.c) */
/* Obj803EDA28: vtable SysMainMenu_StateEnd_pmf (auto/text_800DCE94.c) */
#define Obj803EDA28_MEMBERS
/* Obj803EDA34: vtable SysMainMenu_State3_pmf (auto/text_800DCE94.c); ctor/dtor SysMainMenu_State7; base Obj803EDA28 */
#define Obj803EDA34_MEMBERS \
    Obj803EDA28_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x18]; \
    struct T_SysMainMenu_State8_p_2 *f68;
typedef struct Obj803EDA34 { Obj803EDA34_MEMBERS } Obj803EDA34;
/* Obj803EDA40: vtable SysMainMenu_StateEnd_pmf2 (auto/text_800DCE94.c) */
#define Obj803EDA40_MEMBERS
/* Obj803EDA4C: vtable SysMainMenu_State3_pmf2 (auto/text_800DCE94.c); ctor/dtor SysMainMenu_State8; base Obj803EDA40 */
#define Obj803EDA4C_MEMBERS \
    Obj803EDA40_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x1C]; \
    struct Obj803ED904_f54 *f6C;
typedef struct Obj803EDA4C { Obj803EDA4C_MEMBERS } Obj803EDA4C;
/* Obj803EDA58: vtable SysMainMenu_State3_pmf3 (auto/text_800DCE94.c); ctor/dtor SysMainMenu_State9 */
/* Obj803EDA64: vtable SysMainMenu_StateEnd_pmf3 (auto/text_800DCE94.c); ctor/dtor SysMainMenu_State10 */
/* Obj803EDA70: vtable SysMainMenu_State3_pmf4 (auto/text_800DCE94.c); ctor/dtor SysMainMenu_State4 */
/* Obj803EDA7C: vtable SysMainMenu_State3_pmf5 (auto/text_800DCE94.c); ctor/dtor SysMainMenu_State5 */
/* SysMainMenu: vtable SysMainMenu_vtbl (auto/text_800DCE94.c); ctor/dtor SysMainMenu_dtor */
#define Obj803EDAB0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x48]; \
    void *f5C; \
    void *f60; \
    s32 f64; \
    void *f68; \
    void *f6C; \
    SysTaskBase *f70; \
    void *f74;
typedef struct SysMainMenu { Obj803EDAB0_MEMBERS } SysMainMenu;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ED904_f54 Obj803ED904_f54;
typedef struct T_SysMainMenu_State2_node T_SysMainMenu_State2_node;
typedef struct T_SysMainMenu_State3_arg0 T_SysMainMenu_State3_arg0;
typedef struct T_SysMainMenu_State3_arg0_f5C T_SysMainMenu_State3_arg0_f5C;
typedef struct T_SysMainMenu_State3_node T_SysMainMenu_State3_node;
#define Obj803ED904_f54_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ED904_f54 { Obj803ED904_f54_MEMBERS };
#define T_SysMainMenu_State2_node_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18;
struct T_SysMainMenu_State2_node { T_SysMainMenu_State2_node_MEMBERS };
#define T_SysMainMenu_State3_arg0_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x8]; \
    struct VEntry *f58; \
    struct T_SysMainMenu_State3_arg0_f5C *f5C; \
    struct SysMenuItemView *f60; \
    u8 p64[0x10]; \
    struct Obj803ECB10 *f74;
struct T_SysMainMenu_State3_arg0 { T_SysMainMenu_State3_arg0_MEMBERS };
#define T_SysMainMenu_State3_arg0_f5C_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0xC]; \
    u32 f64;
struct T_SysMainMenu_State3_arg0_f5C { T_SysMainMenu_State3_arg0_f5C_MEMBERS };
#define T_SysMainMenu_State3_node_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x24]; \
    struct T_SysMainMenu_State3_node *f3C;
struct T_SysMainMenu_State3_node { T_SysMainMenu_State3_node_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_SysMainMenu_State8_p_2 T_SysMainMenu_State8_p_2;
#define T_SysMainMenu_State8_p_2_MEMBERS \
    u8 p0[0x4]; \
    volatile u32 f4;
struct T_SysMainMenu_State8_p_2 { T_SysMainMenu_State8_p_2_MEMBERS };
extern const Str803BA658 lbl_803BA658;

void SysTaskBase_Phase1Pre(void *arg0);

void SysMainMenu_StateLoad(Obj803ED904 *arg0);
void SysMainMenu_State1(PmfState800DCE94 *arg0);
void SysMainMenu_State2(PmfState800DCE94 *arg0);
void SysMainMenu_State3(T_SysMainMenu_State3_arg0 *);
void SysMainMenu_State6(PmfState800DCE94 *);
void SysMainMenu_State7(Obj803EDA34 *);
void SysMainMenu_State8(Obj803EDA4C *);
void SysMainMenu_State9(PmfState800DCE94 *);
void SysMainMenu_State10(PmfState800DCE94 *arg0);
void SysMainMenu_StateEnd(PmfState800DCE94 *arg0);
void SysMainMenu_State4(PmfState800DCE94 *);
void SysMainMenu_State5(PmfState800DCE94 *);
void SysMainMenu_Phase2Pre(SysMainMenu *arg0);
extern void *SysMainMenu_StateLoad_pmf[];
extern void *SysMainMenu_State1_pmf[];
extern void *SysMainMenu_State2_pmf[];
extern void *SysMainMenu_StateTable[];
extern void *SysMainMenu_State4_pmf[];
extern void *SysMainMenu_State5_pmf[];
extern void *SysMainMenu_State6_pmf[];
extern void *SysMainMenu_State7_pmf[];
extern void *SysMainMenu_State8_pmf[];
extern void *SysMainMenu_State9_pmf[];
extern void *SysMainMenu_State10_pmf[];
extern void *SysMainMenu_StateEnd_pmf[];
extern void *SysMainMenu_State3_pmf[];
extern void *SysMainMenu_StateEnd_pmf2[];
extern void *SysMainMenu_State3_pmf2[];
extern void *SysMainMenu_State3_pmf3[];
extern void *SysMainMenu_StateEnd_pmf3[];
extern void *SysMainMenu_State3_pmf4[];
extern void *SysMainMenu_State3_pmf5[];
extern void *SysMainMenu_vtbl[];
extern void IzTask_Kill();
extern void SysTaskBase_Phase4Pre();
extern void SysTaskBase_Phase3Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SysMainMenu_StateLoad_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_StateLoad };
void *SysMainMenu_State1_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State1 };
void *SysMainMenu_State2_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State2 };
void *SysMainMenu_StateTable[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State3 };
void *SysMainMenu_State4_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State4 };
void *SysMainMenu_State5_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State5 };
void *SysMainMenu_State6_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State6 };
void *SysMainMenu_State7_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State7 };
void *SysMainMenu_State8_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State8 };
void *SysMainMenu_State9_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State9 };
void *SysMainMenu_State10_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State10 };

s32 SysMenuItem_MoveCursor(void*,s32);

s32 SysMemCardIsBusy(void);

M2C_UNK IzHeap_Free(s32, s32, s32);

struct VSlot10Arg {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VSlot10Arg; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00(s32 a0) { return SWV_VFN(swv_vt_VSlot10Arg, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(s32);
#endif
};

T_SysMainMenu_State2_node *SysMenuItem_GetChild(void *, s32);
T_SysMainMenu_State2_node *SysMenuItem_FindChild(void *, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

struct StateObj34 {
    u8 pad[0x34];
#ifdef TARGET_PC
    swv_ptmf state;
#else
    void (StateObj34::*state)();
#endif
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);


struct VSwitch {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VSwitch; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VSwitch, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_VSwitch, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void v02(s32 a0) { return SWV_VFN(swv_vt_VSwitch, 0x10, void (*)(void *, s32))((void *)this, a0); }
    void v03() { return SWV_VFN(swv_vt_VSwitch, 0x14, void (*)(void *))((void *)this); }
    void v04(s32 a0) { return SWV_VFN(swv_vt_VSwitch, 0x18, void (*)(void *, s32))((void *)this, a0); }
    void v05(s32 a0) { return SWV_VFN(swv_vt_VSwitch, 0x1C, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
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

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
void SysSE_Play(u32, s32, s32);
M2C_UNK SysRequestAdvSE(s32, s32, s32);

M2C_UNK GnkMsFadeBGM(s32, f32, f32);
M2C_UNK fn_800DF138(PmfState800DCE94 *);
s32 SysDiamantePlayer_CreatePlayer(s32, s32);



extern Obj803ED438_Ptmf SysOption_State1_pmf;

            

void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);

 

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

void * SysContinue_ctor(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_8000C308(void);

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

void *SysSaveLoad_ctor(void *, void *, s32);

void *SysOption_ctor(void *, void *, s32);

s32 SysMenuItem_SetCursor(void *,s32);
s32 SysMenuItem_GetChildIndex(void *,s32);

void *SysTaskBase_ctor(void*,s32);

s32 SysSaveLoadManager_GetCaution(void);

void *SysMemcardCheck_ctor(void *,s32,s32,s32,s32);

struct V_SysMainMenu_UpdateLoadItems_fn_800D63E4_i *SysSaveLoadManager_GetPlaySlot(s32 arg0);

V_SysMainMenu_UpdateLoadItems_fn_800D63E4_i *SysSaveLoadManager_GetSuspendData(void);

void fn_800D6448(void);

s32 SysSaveLoadManager_IsSystemFileLoaded(void);

void SysSaveLoadManager_BuildGameFile(void);

M2C_UNK SysTaskBase_DecWait(void *arg0, void *arg1, f32 farg0);

M2C_UNK SysTaskBase_RunState(void *ptr);

void * SysMenuItem_ctor(void *arg0, s32 arg1);

void * SysMenuItem_AddChild(void *arg0, void *arg1);

void SysClearScrFlags(M2C_UNK arg0);

void SysPlayTime_Set(s32 arg0);

s32 GnkMsPlayBGM(s32, s32, s32, s32);
s32 GnkMsIsBGMPausedPlaying(s32);

void *SysMainMenu_ctor(Obj803ED8F8 *arg0, s32 arg1) {
    PmfState800DCE94 *arg0_s = (PmfState800DCE94 *)arg0;
    void *SysTaskBase_ctor(void *, s32);
    M2C_UNK SysMainMenu_BuildMenu(Obj803ED8F8 *);
    void *GnkNew(s32);
    void *GnkPadClient_ctor(void *, s32);
    s32 SysSaveLoadManager_GetCaution();

    GnkPadClient *p;

    SysTaskBase_ctor(arg0, arg1);
    arg0->f10 = ((u8 *)SysMainMenu_vtbl);
    arg0->f4 = 0;
    arg0->f50 = 0;
    arg0->f5C = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f74 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f78 = 0;
    SysMainMenu_BuildMenu(arg0);
    p = (GnkPadClient *)GnkNew(0x218);
    if (p != 0) {
        p = (GnkPadClient *)GnkPadClient_ctor(p, 0);
    }
    arg0->f5C = (s32)p;
    p->f30 = 20.0f;
    p->f34 = 12.0f;
    arg0->f74 = SysSaveLoadManager_GetCaution();
    arg0->f40 = 1;
    arg0_s->f34 = *(Pmf *)SysMainMenu_StateLoad_pmf;
    arg0->f4C = 0;
    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x30000000;
#ifdef TARGET_PC
    swv_gfx_ps2_glare_allow(1); /* PC: the PS2's glare of the menu's ring of lights ("Lighting: Corrected") */
#endif
    return arg0;
}

void *SysMainMenu_dtor(SysMainMenu *arg0,s32 arg1) {
#ifdef TARGET_PC
if(arg0) swv_gfx_ps2_glare_allow(0);
#endif

GnkTaskV *p;
if(arg0) {
p=(GnkTaskV *)arg0->f5C;
arg0->f10=((u8 *)SysMainMenu_vtbl);
if(p) {SWV_VDELETE(p);arg0->f5C=0;}
p=(GnkTaskV *)arg0->f60;
if(p) {SWV_VDELETE(p);arg0->f60=0;}
if(arg0) GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

void SysMainMenu_StateLoad(Obj803ED904 *arg0) {
    PmfState800DCE94 *arg0_v = (PmfState800DCE94 *)arg0;
void *GnkTask_New(s32);
void *SysDiamantePlayer_ctor(void *, void *, s32, const char *, const char *, s32);

Obj803ED904_f54 *p;
switch(arg0->f4C) {
case 0:
p=(Obj803ED904_f54 *)(GnkTask_New(0x80));
if(p) p=(Obj803ED904_f54 *)(SysDiamantePlayer_ctor(p,arg0,0,lbl_803BA658.s0,lbl_803BA658.sD,2));
arg0->f54=p;
arg0->f4C++;
break;
case 1:
if(arg0->f54->f4&0x20000000) {
arg0->f4|=0x20000000;
arg0->f64=1;
arg0_v->f34 = *(Pmf *)SysMainMenu_State1_pmf;
arg0->f4C=0;
}
break;
}
}

void SysMainMenu_State1(PmfState800DCE94 *arg0) {
    
    s32 temp_r4;

    temp_r4 = arg0->f4C;
    switch (temp_r4) {
    case 0:
        if (arg0->f4 & 0x10000000) {
            arg0->f4C = temp_r4 + 1;
        }
        break;
    case 1:
        arg0->f34 = *(Pmf *)SysMainMenu_State2_pmf;
        arg0->f4C = 0;
        break;
    }
}

void SysMainMenu_State2(PmfState800DCE94 *arg0) {
    s32 SysMenuItem_SetCursor(void *, s32);
    s32 SysMenuItem_GetChildIndex(void *, s32);
    void SysMainMenu_UpdateLoadItems(PmfState800DCE94 *);
    s32 GnkMsPlayBGM(s32, s32, s32, s32);
    s32 GnkMsIsBGMPausedPlaying(s32);
    void GnkMsResumeBGM(s32);
    s32 fn_8000769C(s32);

    SysMenuItemView *list;
    T_SysMainMenu_State2_node *node;
    s32 id;
    s32 i;

    list = (SysMenuItemView *)arg0->f60;
    if (((s32)list->f34) <= 0) node = 0;
    else node = SysMenuItem_FindChild(list, 1);
    switch (arg0->f4C) {
    case 0:
        arg0->f50 = GnkMsPlayBGM(4, 0, 1, 0);
        arg0->f4C++;
        return;
    case 1:
        SysMainMenu_UpdateLoadItems(arg0);
        if (node->f18 != 0) {
            list = (SysMenuItemView *)arg0->f60;
            SysMenuItem_SetCursor(list, SysMenuItem_GetChildIndex(list, 1));
        }
        arg0->f58 = (VEntry *)(SysDiamantePlayer_CreatePlayer(arg0->f54, 0));
        arg0->f44 = 30.0f;
        for (i = 0; i < 5; i++) {
            list = (SysMenuItemView *)arg0->f60;
            if (((s32)list->f34) <= 0) node = 0;
            else node = SysMenuItem_FindChild(list, i);
            if (node->f18 != 0) {
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, i + 0xB, 0, 0);
            } else {
                AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, i + 0xB, 0, 1);
            }
        }
        arg0->f4C++;
        break;
    case 2:
        list = (SysMenuItemView *)arg0->f60;
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        arg0->f58->v03(id + 1, 1);
        for (i = 0; i < 6; i++) {
            if (fn_8000769C(i + 2) != 0) {
                arg0->f58->v03(i + 0x1F, 1);
            }
        }
        arg0->f58->v03(0x28, 1);
        arg0->f44 = 30.0f;
        arg0->f4C++;
        break;
    case 3:
        list = (SysMenuItemView *)arg0->f60;
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, id + 0xB, 0, 2);
        arg0->f58->v03(0x15, 1);
        list = (SysMenuItemView *)arg0->f60;
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (id == 0) {
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0x15, 0, 0);
        } else {
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0x15, 0, 1);
        }
        arg0->f4C++;
        break;
    case 4:
        if (GnkMsIsBGMPausedPlaying(arg0->f50) != 0) {
            GnkMsResumeBGM(arg0->f50);
            arg0->f34 = *(Pmf *)SysMainMenu_StateTable;
            arg0->f4C = 0;
        }
        break;
    }
}

#pragma push
void SysMemCardRequestRecheckCard(void);
s32 fn_8000C3A8(void);
s32 WPADProbe(s32, u32 *);
void SysMainMenu_State3(T_SysMainMenu_State3_arg0 *arg0) {
    extern s32 lbl_8056F4C0;
    
    s32 state;
    u32 x;
    u32 y;
    SysMenuItemView *list;
    T_SysMainMenu_State2_node *cur;
    T_SysMainMenu_State3_node *node;
    s32 delta;
    s32 cid;
    s32 id;
    s32 selectMode;
    StateObj34 *obj = (StateObj34 *)arg0;

    state = arg0->f4C;
    switch (state) {
    case 0:
        if (SysMemCardIsBusy() == 0) {
            SysMemCardRequestRecheckCard();
            arg0->f4C++;
        }
        break;
    case 1:
        if (SysMemCardIsBusy() == 0) {
            arg0->f4C++;
        }
        break;
    case 2:
        if (lbl_8056F4C0 != 0) {
            if (WPADProbe(0, &x) == 0) {
                if (x - 1 <= 1) {
                    arg0->f4C = 6;
                } else {
                    arg0->f4C = 3;
                }
            }
        } else {
            arg0->f4C = 6;
        }
        lbl_8056F4C0 = 0;
        break;
    case 3:
        SysCaution_ReqCmdPrint(arg0->f74, 0, 0x60);
        arg0->f4C++;
        break;
    case 4:
        if (WPADProbe(0, &y) == 0 && y - 1 <= 1) {
            SysCaution_ReqCmdClose(((s32)arg0->f74));
            arg0->f4C++;
        }
        break;
    case 5:
        if (!(arg0->f74->f4 & 0x80000000)) {
            arg0->f4C = state + 1;
        }
        break;
    case 6:
        if (SysSaveLoadManager_IsSystemFileLoaded() != 0) {
            if (fn_8000C308() != 0) {
#ifdef TARGET_PC
                {typedef swv_ptmf State;const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State4_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#else
                {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State4_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#endif
                break;
            }
        } else if (fn_8000C3A8() != 0) {
#ifdef TARGET_PC
            {typedef swv_ptmf State;const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State5_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#else
            {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State5_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#endif
            break;
        }
        delta = 0;
        if (SWV_U64_LO(arg0->f5C->f64) & 0x20000000) delta = 1;
        if (SWV_U64_LO(arg0->f5C->f64) & 0x10000000) delta--;
        if (delta != 0) {
            s32 k;
            list = arg0->f60;
            if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) cid = -1;
            else cid = SysMenuItem_GetChild(list, list->f1C)->f14;
            SysSE_Play(0x9C42, 0, 0);
            list = arg0->f60;
            cur = (((s32)list->f34) <= 0 ? 0 : SysMenuItem_GetChild(list, list->f1C));
            k = 5;
            if (cur->f18 != 0) k = 3;
            list = arg0->f60;
            if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
            else id = SysMenuItem_GetChild(list, list->f1C)->f14;
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, id + 1, 0, k);
            list = arg0->f60;
            cur = (((s32)list->f34) <= 0 ? 0 : SysMenuItem_GetChild(list, list->f1C));
            k = 5;
            if (cur->f18 != 0) k = 3;
            list = arg0->f60;
            if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
            else id = SysMenuItem_GetChild(list, list->f1C)->f14;
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, id + 0xB, 0, k);
            SysMenuItem_MoveCursor(arg0->f60, delta);
            list = arg0->f60;
            if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
            else id = SysMenuItem_GetChild(list, list->f1C)->f14;
            arg0->f58->v03(id + 1, 1);
            list = arg0->f60;
            cur = (((s32)list->f34) <= 0 ? 0 : SysMenuItem_GetChild(list, list->f1C));
            selectMode = 4;
            if (cur->f18 != 0) selectMode = 2;
            list = arg0->f60;
            if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
            else id = SysMenuItem_GetChild(list, list->f1C)->f14;
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, id + 1, 0, selectMode);
            list = arg0->f60;
            cur = (((s32)list->f34) <= 0 ? 0 : SysMenuItem_GetChild(list, list->f1C));
            selectMode = 4;
            if (cur->f18 != 0) selectMode = 2;
            list = arg0->f60;
            if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
            else id = SysMenuItem_GetChild(list, list->f1C)->f14;
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, id + 0xB, 0, selectMode);
            list = arg0->f60;
            if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
            else id = SysMenuItem_GetChild(list, list->f1C)->f14;
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0x15, 0, id + 0xB);
            for (node = (T_SysMainMenu_State3_node *)arg0->f60->f30; node != 0; node = node->f3C) {
                if (cid != node->f14) {
                    list = arg0->f60;
                    if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
                    else id = SysMenuItem_GetChild(list, list->f1C)->f14;
                    if (id != node->f14) {
                        arg0->f58->v06(node->f14 + 1);
                    }
                }
            }
            arg0->f44 = 8.0f;
        } else if (SWV_U64_LO(arg0->f5C->f54) & 0x01000000) {
            list = arg0->f60;
            cur = (((s32)list->f34) <= 0 ? 0 : SysMenuItem_GetChild(list, list->f1C));
            if (cur->f18 != 0) {
                list = arg0->f60;
                if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
                else id = SysMenuItem_GetChild(list, list->f1C)->f14;
                switch (id) {
                case 0:
                    SysRequestAdvSE(1, 0, 0);
#ifdef TARGET_PC
                    {typedef swv_ptmf State;const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State6_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#else
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State6_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#endif
                    break;
                case 1:
                    SysRequestAdvSE(1, 0, 0);
#ifdef TARGET_PC
                    {typedef swv_ptmf State;const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State7_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#else
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State7_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#endif
                    break;
                case 2:
                    SysRequestAdvSE(1, 0, 0);
#ifdef TARGET_PC
                    {typedef swv_ptmf State;const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State8_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#else
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State8_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#endif
                    break;
                case 3:
                    SysRequestAdvSE(1, 0, 0);
#ifdef TARGET_PC
                    {typedef swv_ptmf State;const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State9_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#else
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State9_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#endif
                    break;
                case 4:
                    SysRequestAdvSE(1, 0, 0);
#ifdef TARGET_PC
                    {typedef swv_ptmf State;const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State10_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#else
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)SysMainMenu_State10_pmf));StateObj34 *self=obj;self->state=next;self->unk4C=0;}
#endif
                    break;
                }
            } else {
                SysRequestAdvSE(3, 0, 0);
                arg0->f44 = 8.0f;
            }
        }
        break;
    }
}
#pragma pop

void SysMainMenu_State6(PmfState800DCE94 *arg0) {
 M2C_UNK SysResetMaxTrust(void); M2C_UNK GnkSetNextSequence(s32); M2C_UNK fn_800DE768(PmfState800DCE94 *);
 s32 SysHasClearData(void); M2C_UNK SysLoadClearData(void);
    
 switch(((u32)arg0->f4C)) {
 case 0:
 SysClearScrFlags(1); SysResetMaxTrust(); SysPlayTime_Set(0); GnkSetNextSequence(0x3F2);
 if(SysHasClearData()) arg0->f4C=10;
 else arg0->f4C=40;
 break;
 case 10:
 SysCaution_ReqCmdPrint(arg0->f74,0,10);
 arg0->f4C++;break;
 case 11:
 if(SysCaution_GetResult(arg0->f74)) {
 if(SysCaution_GetResult(arg0->f74)==1) arg0->f4C=20;
 else arg0->f4C=30;
 } break;
 case 20:
 SysLoadClearData();
 SysCaution_ReqCmdPrint(arg0->f74,0,11);
 arg0->f4C++;break;
 case 21:
 if(SysCaution_GetResult(arg0->f74)) {
 SysCaution_ReqCmdClose((s32)arg0->f74);
 arg0->f4C++;
 } break;
 case 22:
 if(!(arg0->f74->f4&0x80000000)) arg0->f4C=40;
 break;
 case 30:
 SysCaution_ReqCmdPrint(arg0->f74,0,12);
 arg0->f4C++;break;
 case 31:
 if(SysCaution_GetResult(arg0->f74)) {
 SysCaution_ReqCmdClose((s32)arg0->f74);
 arg0->f4C++;
 } break;
 case 32:
 if(!(arg0->f74->f4&0x80000000)) arg0->f4C=40;
 break;
 case 40:
 GnkMsFadeBGM(arg0->f50,0.0f,1.5f);
 arg0->f58->v03(50,1);
 arg0->f44=60.0f;
 fn_800DE768(arg0);
 arg0->f4C++;break;
 case 41:
 fn_800DF138(arg0);arg0->f44=90.0f;
 arg0->f4C++;break;
 case 42:arg0->f4&=0x7FFFFFFF;break;
 }
}
void *SysMainMenu_StateEnd_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_StateEnd };
void *SysMainMenu_State3_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State3 };
void *SysMainMenu_StateEnd_pmf2[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_StateEnd };
void *SysMainMenu_State3_pmf2[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State3 };
void *SysMainMenu_State3_pmf3[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State3 };
void *SysMainMenu_StateEnd_pmf3[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_StateEnd };
void *SysMainMenu_State3_pmf4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State3 };
void *SysMainMenu_State3_pmf5[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysMainMenu_State3 };

struct V_fn_800DEBEC_arg0;
struct V_fn_800DEBEC_arg0;
typedef struct V_fn_800DEBEC_arg0 {
    u8 p0[0x58];
    VSwitch* f58;
    u8 p5C[0x4];
    void* f60;
} V_fn_800DEBEC_arg0;
void SysMainMenu_State7(Obj803EDA34 *arg0) {
M2C_UNK GnkSetNextSequence(s32);
M2C_UNK fn_800DE768(PmfState800DCE94 *);
void fn_800DE9AC(PmfState800DCE94 *); void fn_800DEBEC(struct V_fn_800DEBEC_arg0 *); void fn_800DECD8(struct V_fn_800DEBEC_arg0 *); void SysMainMenu_UpdateLoadItems(PmfState800DCE94 *);

s32 state=arg0->f4C,next;
u32 flags;
    PmfState800DCE94 *obj = (PmfState800DCE94 *)arg0;
switch(state) {
case 0:
fn_800DE768((PmfState800DCE94 *)arg0);
next=arg0->f4C+1;
arg0->f44=0.0f;
arg0->f4C=next;
break;
case 1:
if (arg0->f68 != 0
    && !(arg0->f68->f4 & 0x80000000)) {
arg0->f68->f4 |= 0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
}
break;
case 2:
fn_800DEBEC((V_fn_800DEBEC_arg0 *)arg0); arg0->f4C++;
break;
case 3:
flags=arg0->f68->f4;
if(!(flags&0x10000000) && !(flags&0x80000000)) {
if(flags&0x08000000) {
GnkSetNextSequence(100);
obj->f34 = *(Pmf *)((s32 *)SysMainMenu_StateEnd_pmf);
arg0->f4C=0;
} else arg0->f4C=state+1;
}
break;
case 4:
SysMainMenu_UpdateLoadItems((PmfState800DCE94 *)arg0);fn_800DECD8((V_fn_800DEBEC_arg0 *)arg0);fn_800DE9AC((PmfState800DCE94 *)arg0);
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
break;
case 5:
obj->f34 = *(Pmf *)((s32 *)SysMainMenu_State3_pmf);
arg0->f4C=0;
}
}

struct V_fn_800DEBEC_arg0;
struct V_fn_800DEBEC_arg0;
void SysMainMenu_State8(Obj803EDA4C *arg0) {
M2C_UNK fn_800DE768(PmfState800DCE94 *); void fn_800DE9AC(PmfState800DCE94 *); void fn_800DEBEC(struct V_fn_800DEBEC_arg0 *); void fn_800DECD8(struct V_fn_800DEBEC_arg0 *); void SysMainMenu_UpdateLoadItems(PmfState800DCE94 *);

s32 state=arg0->f4C;
u32 flags;
T_SysMainMenu_State8_p_2 *p;
    PmfState800DCE94 *obj = (PmfState800DCE94 *)arg0;
switch(state) {
case 0: fn_800DE768((PmfState800DCE94 *)arg0); arg0->f44=0.0f; arg0->f4C++; break;
case 1: p=(T_SysMainMenu_State8_p_2 *)arg0->f6C;
if(p && !(p->f4&0x80000000)) {
p->f4=p->f4|0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f44=30.0f; arg0->f4C++;
} break;
case 2: fn_800DEBEC((V_fn_800DEBEC_arg0 *)arg0); arg0->f4C++; break;
case 3:
flags=arg0->f6C->f4;
if(!(flags&0x10000000) && !(flags&0x80000000)) {
if(flags&0x08000000) { obj->f34 = *(Pmf *)SysMainMenu_StateEnd_pmf2; arg0->f4C=0; }
else arg0->f4C=state+1;
} break;
case 4: SysMainMenu_UpdateLoadItems((PmfState800DCE94 *)arg0); fn_800DECD8((V_fn_800DEBEC_arg0 *)arg0); fn_800DE9AC((PmfState800DCE94 *)arg0);
arg0->f44=30.0f; arg0->f4C++; break;
case 5: obj->f34 = *(Pmf *)SysMainMenu_State3_pmf2; arg0->f4C=0; break;
}
}

struct V_fn_800DEBEC_arg0;
struct V_fn_800DEBEC_arg0;
void SysMainMenu_State9(PmfState800DCE94 *arg0) {
    M2C_UNK fn_800DE768(PmfState800DCE94 *);
    void fn_800DE9AC(PmfState800DCE94 *);
    void fn_800DEBEC(struct V_fn_800DEBEC_arg0 *);
    void fn_800DECD8(struct V_fn_800DEBEC_arg0 *);

    s32 temp_r5;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        fn_800DE768(arg0);
        arg0->f44 = 0.0f;
        arg0->f4C++;
        break;
    case 1:
        if (arg0->f70 != 0
            && !(arg0->f70->f4 & 0x80000000)) {
            { volatile Obj803ED904_f54 *task = arg0->f70; task->f4 |= 0x10000000; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */

            arg0->f44 = 30.0f;
            arg0->f4C++;
        }
        break;
    case 2:
        fn_800DEBEC((V_fn_800DEBEC_arg0 *)arg0);
        arg0->f4C++;
        break;
    case 3:
        if (!(arg0->f70->f4 & 0x10000000)
            && !(arg0->f70->f4 & 0x80000000)) {
            arg0->f4C = temp_r5 + 1;
        }
        break;
    case 4:
        fn_800DECD8((V_fn_800DEBEC_arg0 *)arg0);
        fn_800DE9AC(arg0);
        arg0->f44 = 30.0f;
        arg0->f4C++;
        break;
    case 5:
        arg0->f34 = *(Pmf *)((s32 *)SysMainMenu_State3_pmf3);
        arg0->f4C = 0;
        break;
    }
}

void SysMainMenu_State10(PmfState800DCE94 *arg0) {
    M2C_UNK SysResetMaxTrust(void);
    M2C_UNK GnkSetNextSequence(s32);
    M2C_UNK fn_800DE768(PmfState800DCE94 *);

    switch (arg0->f4C) {
    case 0:
        SysClearScrFlags(1);
        SysResetMaxTrust();
        SysPlayTime_Set(0);
        GnkSetNextSequence(0x44C);
        arg0->f4C += 1;
        break;
    case 1:
        fn_800DE768(arg0);
        arg0->f34 = *(Pmf *)SysMainMenu_StateEnd_pmf3;
        arg0->f4C = 0;
        break;
    }
}

void SysMainMenu_StateEnd(PmfState800DCE94 *arg0) {

    switch (arg0->f4C) {
    case 0:
        GnkMsFadeBGM(arg0->f50, 0.0f, 1.5f);
        arg0->f58->v03(0x32, 1);
        arg0->f44 = 60.0f;
        arg0->f4C += 1;
        break;
    case 1:
        fn_800DF138(arg0);
        arg0->f44 = 90.0f;
        arg0->f4C += 1;
        break;
    case 2:
        arg0->f4 &= 0x7FFFFFFF;
        break;
    }
}

void fn_800DEDC4(PmfState800DCE94 *);
void SysMainMenu_State4(PmfState800DCE94 *arg0) {

s32 i, next;
switch (arg0->f4C) {
case 0:
fn_800D6448(); SysSaveLoadManager_BuildGameFile(); fn_800DEDC4(arg0);
for(i=0;i<6;i++) AbkPlayer_SetCurrentMomlistId((s32)arg0->f58,i+0x1F,0,3);
next=arg0->f4C+1;
arg0->f44=20.0f;
arg0->f4C=next;
break;
case 1:
for(i=0;i<6;i++) arg0->f58->v06(i+0x1F);
arg0->f34 = *(Pmf *)SysMainMenu_State3_pmf4;
arg0->f4C=0;
break;
}
}

s32 fn_8000769C(s32);

void SysMainMenu_State5(PmfState800DCE94 *arg0) {

GnkTaskV *obj;
switch(arg0->f4C) {
case 0:
obj=(GnkTaskV *)arg0->f78;
if(obj) {obj->m800074F8();arg0->f78=0;}
obj=(GnkTaskV*)GnkTask_New(0x84);
if(obj)obj=(GnkTaskV*)SysMemcardCheck_ctor(obj,(s32)arg0,(s32)arg0->f74,1,1);
arg0->f78=(SysMemcardCheck *)((void *)obj);
arg0->f4C++;
break;
case 1:
if(!(arg0->f78->f4&0x80000000))arg0->f4C++;
break;
case 2:
SysCaution_ReqCmdClose((s32)arg0->f74);
arg0->f4C++;
break;
case 3:
if(!(arg0->f74->f4&0x80000000))arg0->f4C++;
break;
case 4:
fn_800DEDC4(arg0);
arg0->f44=10.0f;
for(s32 i=0;i<6;i++) {
if(fn_8000769C(i+2))(arg0)->f58->v03(i+0x1F,1);
}
arg0->f4C++;
break;
case 5:
arg0->f34 = *(Pmf *)SysMainMenu_State3_pmf5;
arg0->f4C=0;
break;
}
;
}

s32 GnkGetMainHeap(void);

void SysMainMenu_CreateSubTasks(SysMainMenu *arg0) {
    SysTaskBase *obj;
    Obj803ED904_f54 *r4;

    switch (arg0->f64) {
    case 1:
        arg0->f64 = 2;
    case 2:
        r4 = (Obj803ED904_f54 *)(arg0->f74);
        if (r4 == 0) {
            arg0->f64 = 1;
            break;
        }
        if ((r4->f4 & 0x80000000) != 0) {
            break;
        }
        arg0->f64 = 3;
    case 3:
        obj = (SysTaskBase *)(GnkTask *)(GnkTask_New(0x46C));
        if (obj != 0) {
            obj = (SysTaskBase *)(GnkTask *)(SysSaveLoad_ctor(obj, arg0, GnkGetMainHeap()));
        }
        arg0->f68 = obj;
        arg0->f64 = 4;
    case 4:
        obj = (SysTaskBase *)(GnkTask *)(arg0->f68);
        if (obj == 0) {
            arg0->f64 = 3;
            break;
        }
        if ((obj->f4 & 0x80000000) != 0) {
            break;
        }
        arg0->f64 = 5;
    case 5:
        obj = (SysTaskBase *)(GnkTask *)(GnkTask_New(0x7C));
        if (obj != 0) {
            obj = (SysTaskBase *)(GnkTask *)(SysContinue_ctor(obj, (s32) arg0, GnkGetMainHeap(), (s32)arg0->f74));
        }
        arg0->f6C = obj;
        arg0->f64 = 6;
    case 6:
        obj = (SysTaskBase *)(GnkTask *)(arg0->f6C);
        if (obj == 0) {
            arg0->f64 = 5;
            break;
        }
        if ((obj->f4 & 0x80000000) != 0) {
            break;
        }
        arg0->f64 = 7;
    case 7:
        obj = (SysTaskBase *)(GnkTask *)(GnkTask_New(0x74));
        if (obj != 0) {
            obj = (SysTaskBase *)(GnkTask *)(SysOption_ctor(obj, arg0, GnkGetMainHeap()));
        }
        arg0->f70 = obj;
        arg0->f64 = 8;
    case 8:
        obj = (SysTaskBase *)(GnkTask *)(arg0->f70);
        if (obj == 0) {
            arg0->f64 = 7;
            break;
        }
        if ((obj->f4 & 0x80000000) != 0) {
            break;
        }
        arg0->f64 = 9;
        break;
    }
}
void *SysMainMenu_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)SysMainMenu_dtor, (void *)SysTaskBase_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SysMainMenu_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SysTaskBase_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SysTaskBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

M2C_UNK fn_800DE768(PmfState800DCE94 *arg0) {
    SysMenuItemView *list;
    T_SysMainMenu_State2_node *e;
    s32 i;
    s32 id;
    PmfState800DCE94 *obj = arg0;

    for (i = 0; i < 5; i++) {
        list = (SysMenuItemView *)(obj->f60);
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (i == id) AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, i + 1, 0, 6);
        else obj->f58->v06(i + 1);
    }
    for (i = 0; i < 5; i++) {
        list = (SysMenuItemView *)(obj->f60);
        if (((s32)list->f34) <= 0) e = 0;
        else e = SysMenuItem_FindChild(list, i);
        if (e->f18 != 0) {
            list = (SysMenuItemView *)(obj->f60);
            if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
            else id = SysMenuItem_GetChild(list, list->f1C)->f14;
            if (i == id) AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, i + 0xB, 0, 6);
            else AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, i + 0xB, 0, 8);
        } else {
            AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, i + 0xB, 0, 0xA);
        }
    }
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x1F, 0, 1);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x20, 0, 1);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x21, 0, 1);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x22, 0, 1);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x23, 0, 1);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x24, 0, 1);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x15, 0, 2);
    obj->f58->v01(0x15);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x28, 0, 1);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x29, 0, 1);
    obj->f58->v01(0x29);
}

void fn_800DE9AC(PmfState800DCE94 *arg0) {
    SysMenuItemView *list;
    T_SysMainMenu_State2_node *e;
    s32 i;
    s32 id;
    PmfState800DCE94 *obj = arg0;

    list = (SysMenuItemView *)(obj->f60);
    if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
    else id = SysMenuItem_GetChild(list, list->f1C)->f14;
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, id + 1, 0, 7);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x1F, 0, 2);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x20, 0, 2);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x21, 0, 2);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x22, 0, 2);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x23, 0, 2);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x24, 0, 2);
    for (i = 0; i < 5; i++) {
        list = (SysMenuItemView *)(obj->f60);
        if (((s32)list->f34) <= 0) e = 0;
        else e = SysMenuItem_FindChild(list, i);
        if (e->f18 != 0) {
            list = (SysMenuItemView *)(obj->f60);
            if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
            else id = SysMenuItem_GetChild(list, list->f1C)->f14;
            if (i == id) AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, i + 0xB, 0, 7);
            else AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, i + 0xB, 0, 9);
        } else {
            AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, i + 0xB, 0, 0xB);
        }
    }
    list = (SysMenuItemView *)(obj->f60);
    if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
    else id = SysMenuItem_GetChild(list, list->f1C)->f14;
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x15, 0, id + 0x15);
    obj->f58->v02(0x15);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x28, 0, 2);
    AbkPlayer_SetCurrentMomlistId((s32)(obj)->f58, 0x29, 0, 2);
    obj->f58->v02(0x29);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800DEBEC(V_fn_800DEBEC_arg0 *arg0) {
 s32 i, id;
 u32 shift;
 SysMenuItemView *list;
 V_fn_800DEBEC_arg0 *obj = arg0;
 for(i=0;i<5;i++){
 list=(SysMenuItemView *)(obj->f60);
 shift=__cntlzw(list->f34);
 if(__rlwnm(1U, shift, 31, 31) != 0) id=-1;
 else id=SysMenuItem_GetChild(list,list->f1C)->f14;
 if(i!=id) obj->f58->v04(i+1);
 }
 for(i=0;i<5;i++) obj->f58->v04(i+11);
 obj->f58->v04(40);
 obj->f58->v04(41);
}
#pragma global_optimizer reset

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800DECD8(V_fn_800DEBEC_arg0 *arg0) {
 s32 i, id;
 u32 shift;
 SysMenuItemView *list;
 V_fn_800DEBEC_arg0 *obj = arg0;
 for(i=0;i<5;i++){
 list=(SysMenuItemView *)(obj->f60);
 shift=__cntlzw(list->f34);
 if(__rlwnm(1U, shift, 31, 31) != 0) id=-1;
 else id=SysMenuItem_GetChild(list,list->f1C)->f14;
 if(i!=id) obj->f58->v05(i+1);
 }
 for(i=0;i<5;i++) obj->f58->v05(i+11);
 obj->f58->v05(40);
 obj->f58->v05(41);
}
#pragma global_optimizer reset

void fn_800DEDC4(PmfState800DCE94 *arg0) {
    void SysMainMenu_UpdateLoadItems(PmfState800DCE94 *);
    SysMenuItemView *list;
    T_SysMainMenu_State2_node *n1;
    T_SysMainMenu_State2_node *n2;
    s32 a, b, id;

    list = (SysMenuItemView *)(arg0->f60);
    if (((s32)list->f34) <= 0) n1 = 0;
    else n1 = SysMenuItem_FindChild(list, 1);
    list = (SysMenuItemView *)(arg0->f60);
    if (((s32)list->f34) <= 0) n2 = 0;
    else n2 = SysMenuItem_FindChild(list, 2);
    a = n1->f18;
    b = n2->f18;
    SysMainMenu_UpdateLoadItems(arg0);
    if (a != 0 && n1->f18 == 0) {
        list = (SysMenuItemView *)(arg0->f60);
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (id == 1) AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 2, 0, 0xA);
        list = (SysMenuItemView *)(arg0->f60);
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (id == 1) AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0xC, 0, 0xF);
        else AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0xC, 0, 0xE);
    }
    if (a == 0 && n1->f18 != 0) {
        list = (SysMenuItemView *)(arg0->f60);
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (id == 1) AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 2, 0, 0xB);
        list = (SysMenuItemView *)(arg0->f60);
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (id == 1) AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0xC, 0, 0xD);
        else AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0xC, 0, 0xC);
    }
    if (b != 0 && n2->f18 == 0) {
        list = (SysMenuItemView *)(arg0->f60);
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (id == 2) AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 3, 0, 0xA);
        list = (SysMenuItemView *)(arg0->f60);
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (id == 2) AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0xD, 0, 0xF);
        else AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0xD, 0, 0xE);
    }
    if (b == 0 && n2->f18 != 0) {
        list = (SysMenuItemView *)(arg0->f60);
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (id == 2) AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 3, 0, 0xB);
        list = (SysMenuItemView *)(arg0->f60);
        if (__rlwnm(1, __cntlzw(list->f34), 31, 31)) id = -1;
        else id = SysMenuItem_GetChild(list, list->f1C)->f14;
        if (id == 2) {
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0xD, 0, 0xD);
            return;
        }
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f58, 0xD, 0, 0xC);
    }
}

s32 fn_800DF138(PmfState800DCE94 *arg0) {
arg0->f58->v06(11);
arg0->f58->v06(12);
arg0->f58->v06(13);
arg0->f58->v06(14);
arg0->f58->v06(15);
arg0->f58->v06(21);
arg0->f58->v06(31);
arg0->f58->v06(32);
arg0->f58->v06(33);
arg0->f58->v06(34);
arg0->f58->v06(35);
arg0->f58->v06(36);
arg0->f58->v06(40);
arg0->f58->v06(41);
}

s32 SysMainMenu_BuildMenu(Obj803ED8F8 *arg0) {
void *parent; SysMenuItem *p;
VSlot10Arg *old=(VSlot10Arg *)arg0->f60;
if(old) {
if(old) old->v00(1);
arg0->f60=0;
}
p=(SysMenuItem *)(GnkNew(0x40));
if(p) p=(SysMenuItem *)(SysMenuItem_ctor(p,-1));
arg0->f60=p;
p->f24=1;
p->f28=0;
parent=arg0->f60;
p=(SysMenuItem *)(GnkNew(0x40));
if(p) p=(SysMenuItem *)(SysMenuItem_ctor(p,0));
SysMenuItem_AddChild(parent,p);
parent=arg0->f60;
p=(SysMenuItem *)(GnkNew(0x40));
if(p) p=(SysMenuItem *)(SysMenuItem_ctor(p,1));
SysMenuItem_AddChild(parent,p);
parent=arg0->f60;
p=(SysMenuItem *)(GnkNew(0x40));
if(p) p=(SysMenuItem *)(SysMenuItem_ctor(p,2));
SysMenuItem_AddChild(parent,p);
parent=arg0->f60;
p=(SysMenuItem *)(GnkNew(0x40));
if(p) p=(SysMenuItem *)(SysMenuItem_ctor(p,3));
SysMenuItem_AddChild(parent,p);
parent=arg0->f60;
p=(SysMenuItem *)(GnkNew(0x40));
if(p) p=(SysMenuItem *)(SysMenuItem_ctor(p,4));
#ifdef TARGET_PC
return (s32)(SysMenuItem_AddChild(parent,p)); /* PC: the PPC returned its r3 */
#else
SysMenuItem_AddChild(parent,p);
#endif
}

typedef struct V_SysMainMenu_UpdateLoadItems_fn_800D63E4_i {
    u8 p0[0x4];
    u8 f4;
} V_SysMainMenu_UpdateLoadItems_fn_800D63E4_i;
void SysMainMenu_UpdateLoadItems(PmfState800DCE94 *arg0) {
s32 i;
T_SysMainMenu_State2_node *b; T_SysMainMenu_State2_node *a;
SysMenuItemList *p = (SysMenuItemList *)(arg0->f60);
if (p->f34 <= 0) a = 0;
else a = SysMenuItem_FindChild(p, 1);
p = (SysMenuItemList *)(arg0->f60);
if (p->f34 <= 0) b = 0;
else b = SysMenuItem_FindChild(p, 2);
a->f18 = 0;
for (i = 0; i < 0x30; i++) {
if (SysSaveLoadManager_GetPlaySlot(i)->f4) {
a->f18 = 1; break;
}
}
b->f18 = 0;
if (SysSaveLoadManager_GetSuspendData()->f4) b->f18 = 1;
}

void SysMainMenu_Phase2Pre(SysMainMenu *arg0) {
    M2C_UNK SysTaskBase_DecWait(void *, void *, f32);
    M2C_UNK SysTaskBase_RunState(void *);
    void SysMainMenu_CreateSubTasks(SysMainMenu *);
    extern T_lbl_8043B210 gGnkSequenceParam;

    SysTaskBase_DecWait(arg0, &gGnkSequenceParam, (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
    SysTaskBase_RunState(arg0);
    SysMainMenu_CreateSubTasks(arg0);
}

/* .rodata 803BA658-803BA678 */
extern const Str803BA658 lbl_803BA658 = { "def+IF/TITLE", "mainmenu.dia" };

s32 lbl_8056F4C0 = 1;

} /* extern "C" */
