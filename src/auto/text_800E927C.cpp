/* Functions from 0x800E927C to 0x800EAD3C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/IzPadClient.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* LdPotInput: first parameter of TaskIsActive */
typedef struct LdPotInput {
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
    s32 f34;
    f32 f38;
    s32 f3C;
    s32 f40;
    struct Obj803F7710_f44 *f44;
    struct VEntry *f48;
    struct GnkPadClient *f4C;
    s32 f50;
    s32 f54; /* digits entered (1-based) */
    u8 f58[0xC]; /* the password digits */
    struct DelObj10 *f64;
    s32 f68;
    s32 f6C;
} LdPotInput;
/* LdPotInput: vtable LdPotInput_vtbl (auto/text_800E927C.c); ctor/dtor LdPotInput_ctor; alloc size 0x70/0xD0; base GnkTask */
#include "cls/SysTaskBase.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F7710_f44 Obj803F7710_f44;
typedef struct T_LdPotInput_Phase2Pre_v T_LdPotInput_Phase2Pre_v;
typedef struct GnkPadClient GnkPadClient;
typedef struct Obj803F7710_f44 {
    u8 p0[0x44];
    struct T_LdPotInput_Phase2Pre_v *f44;
    u32 f48;
    u8 p4C[0x4];
    s32 f50;
    u8 p54[0x4];
    s32 f58;
} Obj803F7710_f44;
typedef struct T_LdPotInput_Phase2Pre_v {
    u8 p0[0x4];
    T_LdPotInput_Phase2Pre_v *f4;
} T_LdPotInput_Phase2Pre_v;

extern u8 lbl_803B9758[];

extern void *LdPotInput_vtbl[];

void IzFree(void *, s32);

M2C_UNK GnkEnvPush();
M2C_UNK GnkEnvSelectLast();
M2C_UNK GnkEnvPop();

static inline bool TaskIsActive(LdPotInput *p) { return !(p->f4&0x40000000); }

#include "cls/Variant.h"

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};
struct DelObj10 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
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

M2C_UNK SysRequestAdvSE(s32, s32, s32);

M2C_UNK AbkPlayer_ChangeCurrentTexture(s32, s32, s32, s8);


extern Obj803ED438_Ptmf SysOption_State1_pmf;

void ScrReadFlag(void *arg0, s32 arg1, s32 arg2);

void ScrWriteFlag(s32 arg0, s32 arg1, void *arg2);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK GnuTextBuf_ctor(void *arg0, s32 arg1, s32 arg2);

M2C_UNK GnuTextBuf_Draw(void *arg0);

s32 GnuTextGtpaInitParam(s32 a0,s32 a1,s32 index);

M2C_UNK GnuTextGtpaPrint(s32 arg0, s32 arg1, s32 arg2);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

s32 SysSaveLoadManager_GetCaution(void);

s32 SysSaveLoadManager_IsBusy(void);

void *LdPotInput_ctor(LdPotInput *arg0,void *arg1,s32 arg2) {
M2C_UNK GnkTask_ctor2(void *,s32);
void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);
M2C_UNK IzMemSet(s32,u8,s32);
s32 GnkGetBufferHeap();
void SysSaveLoadInit_ctor(void *,s32,s32);

GnkPadClient *p;
GnkTask_ctor2(arg0,(s32)arg1);
arg0->f10=LdPotInput_vtbl;
arg0->f34=1;
arg0->f38=-1.0f;
arg0->f44= (Obj803F7710_f44 *)(arg2);
arg0->f48=0;
p=(GnkPadClient *)GnkNew(0x218);
if(p) p=(GnkPadClient *)GnkPadClient_ctor(p,0);
arg0->f4C=p;
arg0->f50=0;
arg0->f54=1;
arg0->f64=0;
arg0->f68=-1;
IzMemSet((s32)arg0->f58,0,sizeof(arg0->f58));
arg0->f3C=0;
p=arg0->f4C;
arg0->f40=0;
arg0->f6C=0;
p->f30=26.0f;
p->f34=12.0f;
SysSaveLoadInit_ctor(arg0,GnkGetBufferHeap(),0);
arg0->f4&=0xEFFFFFFF;
return arg0;
}

void *LdPotInput_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void LdPotInput_Kill(LdPotInput *arg0) {
    if (arg0->f4C != NULL) {
        SWV_VDELETE(((DelObj10 *)arg0->f4C));
        arg0->f4C = 0;
    }
    if (((DelObj4 *)arg0->f48) != NULL) {
        SWV_VDELETE(((DelObj4 *)arg0->f48));
        arg0->f48 = 0;
    }
    if (arg0->f64 != NULL) {
        SWV_VDELETE(arg0->f64);
        arg0->f64 = (DelObj10 *)NULL;
    }
    arg0->f18 |= 0x80000000;
}

void LdPotInput_Phase2Pre(LdPotInput *arg0) {
void LdPotInput_SetHelpText(LdPotInput *,s32);
void fn_800EA140(LdPotInput *,s32);
s32 fn_800E9A48(s32,s32);
s32 fn_800E9B18(LdPotInput *);
s32 fn_800E9A74(LdPotInput *);
s32 fn_800E9C28(LdPotInput *);
s32 fn_800E9BBC(LdPotInput *);
void fn_800E9CA8(LdPotInput *,s32);
void fn_800E9D58(LdPotInput *,u32,s32);
void *AbkNew(M2C_UNK);
#ifdef TARGET_PC
void *AbkPlayer_ctor(void *, f32);
#else
void *AbkPlayer_ctor(f32);
#endif
void *GnkNew(s32);
M2C_UNK AbkPlayer_Start(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
M2C_UNK AbkPlayer_Calc(s32,f32);

DelObj10 *p; Obj803F7710_f44 *o;
GnkPadClient *pad;
u64 pressed;
T_LdPotInput_Phase2Pre_v *v;
u64 bits;
u32 horizontal,vertical;
DelObj4 *owned;
const LdPotInput *self=arg0;
if(!TaskIsActive(arg0)) return;
switch(((u32)arg0->f34)) {
case 1:
if(SysSaveLoadManager_IsBusy()!=0 || !(arg0->f4&0x10000000)) break;
arg0->f6C=SysSaveLoadManager_GetCaution();
p=(DelObj10 *)(AbkNew(0xD0));
#ifdef TARGET_PC
if(p) p=(DelObj10 *)(AbkPlayer_ctor(p, 1.0f)); /* PC: r3 = AbkNew result per asm */
#else
if(p) p=(DelObj10 *)(AbkPlayer_ctor(1.0f));
#endif
arg0->f48= (VEntry *)(s32)(p);
o=arg0->f44;
v=o->f44;
if(v==0 || o->f48<=1) v=0;
else v=v->f4;
AbkPlayer_Start(((void*)arg0->f48),((s32)v),0,0,0,0);
arg0->f48->v06(6);
arg0->f48->v06(7);
p=(DelObj10 *)(GnkNew(0xA0));
if(p) p=(DelObj10 *)GnuTextBuf_ctor(p,1,1);
arg0->f64=p;
LdPotInput_SetHelpText(arg0,5);
arg0->f34=2;
arg0->f50=58;
case 2:
if(arg0->f50>0) {
if(--arg0->f50==0) arg0->f48->v03(6,1);
break;
}
arg0->f34=3;
arg0->f50=30;
case 3:
if(arg0->f50>0) { arg0->f50--; break; }
pad=arg0->f4C;
pressed=pad->f50;
if(pressed&0x100010) {fn_800E9D58(arg0,arg0->f3C,0);break;}
if(pressed&0x200020) {
if(arg0->f54==1) fn_800E9D58(arg0,11,1);
else fn_800E9D58(arg0,5,1);
break;
}
bits=pad->f60; v=(T_LdPotInput_Phase2Pre_v *)-1;
horizontal=bits&0x20000000;
if(!horizontal || !(bits&0x10000000)) {
if(horizontal) v=(T_LdPotInput_Phase2Pre_v *)fn_800E9B18(arg0);
else if(bits&0x10000000) v=(T_LdPotInput_Phase2Pre_v *)fn_800E9A74(arg0);
}
bits=arg0->f4C->f60;
vertical=bits&0x80000000;
if(!vertical || !(bits&0x40000000)) {
if(vertical) v=(T_LdPotInput_Phase2Pre_v *)fn_800E9C28(arg0);
else if(bits&0x40000000) v=(T_LdPotInput_Phase2Pre_v *)fn_800E9BBC(arg0);
}
if(((s32)v)!=-1) fn_800E9CA8(arg0,((s32)v));
break;
case 4:
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f40),3);
arg0->f40=arg0->f3C;
arg0->f34=3;break;
case 5:
if(arg0->f50>0) {arg0->f50--;break;}
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),4);
arg0->f34=3;
arg0->f50=0;break;
case 6:
fn_800EA140(arg0,1);
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,6,1,13);
arg0->f48->v01(6);
arg0->f48->v06(6);
bits=arg0->f4;
arg0->f34=0;
arg0->f4=bits|0x08000000;break;
case 7:
SysCaution_ReqCmdPrint(((void*)arg0->f6C),0,0x5C);
arg0->f34=8;break;
case 8:
if(SysCaution_GetResult(((void*)arg0->f6C))) {
SysCaution_ReqCmdClose(arg0->f6C);
arg0->f34=5;
arg0->f50=15;
} break;
case 9:
if(arg0->f50>0) {arg0->f50--;break;}
owned=((DelObj4*)arg0->f48);
arg0->f4=self->f4|0x08000000; /* read through the const alias: the target reloads f4 here */
if(owned) {SWV_VDELETE(owned);arg0->f48=0;}
arg0->f34=0;break;
}
if(-1.0f!=arg0->f38) {
arg0->f38-=(f32)(u32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(arg0->f38<=0.0f) {
arg0->f38=-1.0f;
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
}
}
if(((void*)arg0->f48)) {
GnkEnvPush();GnkEnvSelectLast();
AbkPlayer_Calc((s32)arg0->f48,(f32)(u32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
GnkEnvPop();
}
}

void LdPotInput_Phase3Pre(LdPotInput *arg0);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *LdPotInput_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)LdPotInput_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdPotInput_Phase2Pre, (void *)IzTask_Phase2Post, (void *)LdPotInput_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)LdPotInput_Kill };

void LdPotInput_Phase3Pre(LdPotInput *arg0) {
    extern S80362BB0 *gHyCurrentEnv;
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK GnkEnvSelectLast();
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK AbkPlayer_Update(s32);
    M2C_UNK GnuTextBuf_Draw(void *);
    M2C_UNK HyEnv_CommitAttr(void *, void *);
    S80362BB0 *temp_r30;
    S80362BB0_f120 *temp_r4;
    u64 temp_r29;

    if (arg0->f48 != 0) {
        GnkEnvPush();
        GnkEnvSelectLast();
        AbkPlayer_Draw((s32)arg0->f48);
        AbkPlayer_Update((s32)arg0->f48);
        temp_r30 = gHyCurrentEnv;
        temp_r4 = temp_r30->f120;
        temp_r29 = temp_r4->f42;
        HyEnv_CommitAttr(temp_r30, temp_r4);
        temp_r30->f120->f42 = (u64) ((u32) temp_r29 + 100) & 0xFFFF;
        GnuTextBuf_Draw(arg0->f64);
        temp_r30 = gHyCurrentEnv;
        ((M2C_UNK (*)(void *))HyEnv_CommitAttr)(temp_r30);
        temp_r30->f120->f42 = temp_r29 & 0xFFFF;
        GnkEnvPop();
    }
}

s32 fn_800E9A48(s32 arg0, s32 arg1);

s32 fn_800E9A48(s32 arg0, s32 arg1) {
    if (arg1 == 5) {
        arg1 = 0xB;
    } else if (arg1 < 5 || (u32) (arg1 - 0xB) <= 1U) {
        arg1 += 1;
    }
    return arg1;
}

s32 fn_800E9A74(LdPotInput *arg0);

s32 fn_800E9A74(LdPotInput *arg0) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);

    SysRequestAdvSE(7, 0, 0);
    switch (arg0->f3C) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        arg0->f3C += 6;
        break;
    case 5:
        arg0->f3C = 0xC;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        arg0->f3C -= 6;
        break;
    case 11:
        arg0->f3C = 5;
        break;
    case 12:
        arg0->f3C = 0xB;
        break;
    }
    return arg0->f3C;
}

s32 fn_800E9B18(LdPotInput *arg0);

s32 fn_800E9B18(LdPotInput *arg0) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);

    SysRequestAdvSE(7, 0, 0);
    switch (arg0->f3C) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        arg0->f3C += 6;
        break;
    case 5:
        arg0->f3C = 0xB;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        arg0->f3C -= 6;
        break;
    case 11:
        arg0->f3C = 0xC;
        break;
    case 12:
        arg0->f3C = 5;
        break;
    }
    return arg0->f3C;
}

s32 fn_800E9BBC(LdPotInput *arg0);

s32 fn_800E9BBC(LdPotInput *arg0) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    SysRequestAdvSE(7, 0, 0);
    temp_r0 = arg0->f3C - 1;
    arg0->f3C = temp_r0;
    if (temp_r0 == -1) {
        arg0->f3C = 5;
    } else if (temp_r0 == 5) {
        arg0->f3C = 0xB;
    }
    return arg0->f3C;
}

s32 fn_800E9C28(LdPotInput *arg0);

s32 fn_800E9C28(LdPotInput *arg0) {
    M2C_UNK SysRequestAdvSE(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    SysRequestAdvSE(7, 0, 0);
    temp_r0 = arg0->f3C + 1;
    arg0->f3C = temp_r0;
    if (temp_r0 == 6) {
        arg0->f3C = 0;
    } else if (temp_r0 == 0xC) {
        arg0->f3C = 6;
    } else if (temp_r0 == 0xD) {
        arg0->f3C = 0;
    }
    return arg0->f3C;
}

void fn_800E9CA8(LdPotInput *arg0, s32 arg1);

void fn_800E9CA8(LdPotInput *arg0, s32 arg1) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    void LdPotInput_SetHelpText(LdPotInput *, s32);
    s32 v;

    if (arg0->f40 != arg1) {
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f48, 2, 1, fn_800E9A48((s32) arg0, arg1));
        arg0->f34 = 4;
        v = -1;
        switch (arg0->f3C) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            v = 5;
            break;
        case 5:
            v = 6;
            break;
        case 11:
            v = 7;
            break;
        case 12:
            v = 8;
            break;
        }
        LdPotInput_SetHelpText(arg0, v);
    }
}

void fn_800E9D58(LdPotInput *,u32,s32);
#pragma push

void fn_800E9D58(LdPotInput *arg0,u32 arg1,s32 arg2) {

s32 LdPotInput_ApplyPassword(u8 *arg0);
void LdPotInput_SetHelpText(LdPotInput *,s32);
void fn_800EA140(LdPotInput *,s32);
if(arg1<=4U || arg1-6U<=4U) goto add;
switch((s32)arg1) {
case 5: goto remove;
case 12: goto accept;
case 11: goto cancel;
default: return;
}
add: {
if(arg0->f54>12){SysRequestAdvSE(3,0,0);return;}
SysRequestAdvSE(1,0,0);
((LdPotInput *)(arg0->f54 + (s32)arg0))->f58[-1]=fn_800E9A48((s32)arg0,arg0->f3C);
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
AbkPlayer_ChangeCurrentTexture((s32)arg0->f48,4,arg0->f54,(s8)fn_800E9A48((s32)arg0,arg0->f3C));

arg0->f48->v03(7,1);

AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,7,1,arg0->f54);
if(++arg0->f54>12) {
arg0->f3C=12;fn_800E9CA8(arg0,12);arg0->f38=-1.0f;return;
}
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,5,1,arg0->f54);

arg0->f48->v06(6);

arg0->f48->v03(6,1);

arg0->f34=5;arg0->f50=3;arg0->f38=29.0f;
return;
}
remove: {
if(--arg0->f54<=0){SysRequestAdvSE(3,0,0);arg0->f54=1;return;}
SysRequestAdvSE(2,0,0);
if(arg2==0) AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),2);
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,4,arg0->f54,2);
AbkPlayer_ChangeCurrentTexture((s32)arg0->f48,4,arg0->f54,0);
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,5,1,arg0->f54);

arg0->f48->v06(6);

arg0->f48->v03(6,1);

arg0->f48->v03(7,1);

AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,7,1,arg0->f54);
if(arg2==0){arg0->f34=5;arg0->f38=29.0f;}else arg0->f34=3;
arg0->f50=3;
return;
}
accept: {
if(arg0->f54<=12){SysRequestAdvSE(3,0,0);LdPotInput_SetHelpText(arg0,9);return;}
#ifdef TARGET_PC
if(LdPotInput_ApplyPassword((u8 *)arg0)==0){SysRequestAdvSE(1,0,0);arg0->f34=7;arg0->f50=0;return;} /* PC: r3 = arg0 */
#else
if(((s32 (*)(void))LdPotInput_ApplyPassword)()==0){SysRequestAdvSE(1,0,0);arg0->f34=7;arg0->f50=0;return;}
#endif
SysRequestAdvSE(15,0,0);
arg0->f4|=0x20000000;
AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,2,1,16);

arg0->f48->v01(2);

AbkPlayer_SetCurrentMomlistId((s32)arg0->f48,3,fn_800E9A48((s32)arg0,arg0->f3C),4);
arg0->f34=6;arg0->f50=60;
return;
}
cancel: {
SysRequestAdvSE(2,0,0);fn_800EA140(arg0,arg2);arg0->f34=9;arg0->f50=28;

}
}
#pragma pop

void fn_800EA140(LdPotInput *arg0, s32 arg1);

void fn_800EA140(LdPotInput *arg0, s32 arg1) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    s32 fn_800E9A48(s32, s32);
    void GnuTextBuf_Restart(void *, s32);
    s32 i;

    AbkPlayer_SetCurrentMomlistId((s32)arg0->f48, 1, 1, 1);
    if (arg1 == 0) {
        switch (arg0->f3C) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f48, 2, 1, 0xF);
            break;
        case 5:
        case 11:
        case 12:
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f48, 2, 1, 0x10);
            break;
        }
    }
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f48, 3, fn_800E9A48((s32) arg0, arg0->f3C), 1);
    for (i = 0; i < 0xC; i++) {
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f48, 4, i + 1, 1);
    }
    GnuTextBuf_Restart(arg0->f64, 0);
}

void LdPotInput_SetHelpText(LdPotInput *arg0, s32 arg1);

void LdPotInput_SetHelpText(LdPotInput *arg0, s32 arg1) {
    M2C_UNK GnuTextGtpaInitParam(s32, s32, s32);
    M2C_UNK GnuTextGtpaPrint(s32, s32, s32);
    s32 var_r4;
    s32 var_r4_2;
    Obj803F7710_f44 *temp_r3;
    Obj803F7710_f44 *temp_r5;

    if ((arg1 >= 0) && (arg1 != (s32) arg0->f68)) {
        arg0->f68 = arg1;
        temp_r5 = arg0->f44;
        var_r4 = temp_r5->f58;
        if ((var_r4 == 0) || ((s32) temp_r5->f50 == 0)) {
            var_r4 = 0;
        }
        GnuTextGtpaInitParam(((s32)arg0->f64), var_r4, arg1);
        temp_r3 = arg0->f44;
        var_r4_2 = temp_r3->f58;
        if ((var_r4_2 == 0) || ((s32) temp_r3->f50 == 0)) {
            var_r4_2 = 0;
        }
        GnuTextGtpaPrint(((s32)arg0->f64), var_r4_2, arg1);
    }
}

s32 LdPotInput_ApplyPassword(u8 *arg0);

s32 LdPotInput_ApplyPassword(u8 *arg0) {
    M2C_UNK LdPotPassword_GetDataSize(s32);
    s32 LdPotPassword_GetCodeLength(s32);
    s32 LdPotPassword_GetLength(s32);
    void *LdPotPassword_GetKey(s32);
    void LdPotPassword_GetField(s32, s32, s32);
    void LdPotPassword_CheckChecksum(s32, s32);
    s32 LdPotPassword_CheckMarker(s32, s32);
    void LdPotPassword_ShiftBytesRight(u8 *, s32, s32, u8);
    s32 LdPotPassword_LettersToBytesPadded(s32, s32, u8 *, s32);
    void LdPotPassword_Decrypt(u8 *, u32, void *);
    void LdPotInput_ResetPasswordFlags(void);
    void ScrReadFlag(void *, s32, s32);
    void ScrWriteFlag(s32, s32, void *);
    void IzFree(void *, s32);
    u8 digits[0x100];
    u8 key[0x20];
    Variant v0, r1, w1, r2, w2, r3, w3, r4, w4, r5, w5, r6, w6, v7, v8, v9, v10;
    s32 value;
    GnkPadClient *obj;
    s32 total;
    u32 count;
    s32 i;

    total = LdPotPassword_GetCodeLength(1);
    count = LdPotPassword_GetLength(1);
    for (i = 0; i < count; i++) {
        digits[i] = arg0[i + 0x58];
    }
    LdPotPassword_Decrypt(digits, count, LdPotPassword_GetKey(1));
    LdPotPassword_ShiftBytesRight(digits, total, total - count, 0);
    LdPotPassword_LettersToBytesPadded((s32)digits, total, key, LdPotPassword_GetDataSize(1));
    if (((s32 (*)(s32, s32))LdPotPassword_CheckChecksum)((s32)key, 1) == 0 || LdPotPassword_CheckMarker((s32)key, 1) == 0) {
        return 0;
    }
    LdPotInput_ResetPasswordFlags();

#define GET(id) ((s32 (*)(s32, s32, s32))LdPotPassword_GetField)((s32)key, 1, id)
#define FREE_VAR(v) if (&v.obj != NULL) { obj = (GnkPadClient *)v.obj; if (obj != NULL && --obj->f8 == 0) IzFree(obj, 0); }
#define SET_VAR(v, k, val) v.value.i = (val); v.obj = NULL; v.type = 0; ScrWriteFlag(4, k, &v); FREE_VAR(v)
#define FLAG_VAR(r, w, id, bit) \
    if (GET(id) != 0) { \
        ScrReadFlag(&r, 4, 0x36); \
        if (r.type == 0) value = r.value.i; else if (r.type == 1) value = (s32)r.value.f; else value = 0; \
        w.obj = NULL; w.value.i = value | bit; w.type = 0; \
        ScrWriteFlag(4, 0x36, &w); \
        FREE_VAR(w) \
        FREE_VAR(r) \
    }
    SET_VAR(v0, 0x32, GET(0x10))
    FLAG_VAR(r1, w1, 0x11, 1)
    FLAG_VAR(r2, w2, 0x12, 2)
    FLAG_VAR(r3, w3, 0x13, 4)
    FLAG_VAR(r4, w4, 0x14, 8)
    FLAG_VAR(r5, w5, 0x15, 0x10)
    FLAG_VAR(r6, w6, 0x16, 0x20)
    SET_VAR(v7, 0x37, GET(0x17))
    SET_VAR(v8, 0x33, GET(0x18))
    SET_VAR(v9, 0x35, GET(0x19))
    SET_VAR(v10, 0x34, GET(0x1A))
#undef FLAG_VAR
#undef SET_VAR
#undef FREE_VAR
#undef GET
    return 1;
}

void LdPotInput_ResetPasswordFlags(void);

void LdPotInput_ResetPasswordFlags(void) {
void ScrWriteFlag(s32,s32,void*);
void IzFree(void*,s32);
Variant a,b,c,d,e,f;
a.obj=NULL; a.value.i=0; a.type=0;
ScrWriteFlag(4,50,&a);
if(&a.obj != NULL) { GnkPadClient *ref = (GnkPadClient *)a.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
b.obj=NULL; b.value.i=0; b.type=0;
ScrWriteFlag(4,51,&b);
if(&b.obj != NULL) { GnkPadClient *ref = (GnkPadClient *)b.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
c.obj=NULL; c.value.i=0; c.type=0;
ScrWriteFlag(4,52,&c);
if(&c.obj != NULL) { GnkPadClient *ref = (GnkPadClient *)c.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
d.obj=NULL; d.value.i=0; d.type=0;
ScrWriteFlag(4,53,&d);
if(&d.obj != NULL) { GnkPadClient *ref = (GnkPadClient *)d.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
e.obj=NULL; e.value.i=0; e.type=0;
ScrWriteFlag(4,54,&e);
if(&e.obj != NULL) { GnkPadClient *ref = (GnkPadClient *)e.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
f.obj=NULL; f.value.i=0; f.type=0;
ScrWriteFlag(4,55,&f);
if(&f.obj != NULL) { GnkPadClient *ref = (GnkPadClient *)f.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
}

#define FREE_VAR(v) if (&v.obj != NULL) { obj = (GnkPadClient *)v.obj; if (obj != NULL && --obj->f8 == 0) IzFree(obj, 0); }

#undef FREE_VAR

M2C_UNK LdPotPassword_GetDataSize(s32 arg0);

s32 LdPotPassword_GetCodeLength(s32 arg0);

s32 LdPotPassword_GetLength(s32 arg0);

void LdPotPassword_GetField(s32 arg0, s32 arg1, s32 arg2);

void LdPotPassword_CheckChecksum(s32 arg0, s32 arg1);

s32 LdPotPassword_CheckMarker(s32 arg0, s32 arg1);

void * LdPotPassword_GetKey(s32);

void LdPotPassword_ShiftBytesRight(u8 *arg0, s32 arg1, s32 arg2, u8 arg3);

s32 LdPotPassword_LettersToBytesPadded(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);

void LdPotPassword_Decrypt(u8 *arg0, u32 arg1, void *arg2);

} /* extern "C" */
