/* Functions from 0x800EB9F4 to 0x800EC200, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/LdPot.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_LdPot_Phase2Pre_p: object behind LdPot_Phase2Pre:p (inferred from its accesses, s51) */
#define T_LdPot_Phase2Pre_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0x8]; \
    u32 f54; \
    u8 p58[0xC]; \
    u32 f64;
typedef struct T_LdPot_Phase2Pre_p { T_LdPot_Phase2Pre_p_MEMBERS } T_LdPot_Phase2Pre_p;
/* S800EB9F4_p2: pointer type inferred from use (tinf): LdPot_ctor:arg2, LdPot_ctor:obj, LdPot_ctor:p, LdPot_Kill:p0, LdPot_Kill:q0, LdPot_Kill:q1, LdPot_Kill:q2, LdPot_Phase2Pre:child, LdPot_Phase2Pre:p */
#define S800EB9F4_p2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x28]; \
    f32 f30; \
    f32 f34; \
    u8 p38[0xC]; \
    struct S800EBC44_q *f44; \
    s32 f48; \
    u8 p4C[0x8]; \
    u32 f54; \
    u8 p58[0xC]; \
    u32 f64;
typedef struct S800EB9F4_p2 { S800EB9F4_p2_MEMBERS } S800EB9F4_p2;
/* S800EBC44_q: pointer type inferred from use (tinf): LdPot_Phase2Pre:q */
#define S800EBC44_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S800EBC44_q { S800EBC44_q_MEMBERS } S800EBC44_q;
/* T_LdPot_Phase3Pre_sp8: pointer type inferred from use (tinf): LdPot_Phase3Pre:sp8 */
typedef struct T_LdPot_Phase3Pre_sp8 { s32 f0; s32 f4; union { f32 f8; s32 f8_1; }; s32 fC; } T_LdPot_Phase3Pre_sp8;
/* S800EC114_temp_r31: pointer type inferred from use (tinf): LdPot_Phase3Pre:temp_r31 */
#define S800EC114_temp_r31_MEMBERS \
    u8 p0[0x120]; \
    struct S800EC114_temp_r4 *f120;
typedef struct S800EC114_temp_r31 { S800EC114_temp_r31_MEMBERS } S800EC114_temp_r31;
/* S800EC114_temp_r4: pointer type inferred from use (tinf): LdPot_Phase3Pre:temp_r4 */
#define S800EC114_temp_r4_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
typedef struct S800EC114_temp_r4 { S800EC114_temp_r4_MEMBERS } S800EC114_temp_r4;
#include "cls/IzPadClient.h"
/* pointee structs (pointer analysis, s58) */

extern u8 lbl_803B9758[];

extern void *LdPot_vtbl[];

void * LdPot_dtor(void *arg0, s32 arg1);
void LdPot_Kill(LdPot *arg0);
void LdPot_Phase2Pre(LdPot *arg0);
void LdPot_Phase3Pre(LdPot *arg0);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *LdPot_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)LdPot_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdPot_Phase2Pre, (void *)IzTask_Phase2Post, (void *)LdPot_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)LdPot_Kill };

M2C_UNK GnkEnvPush();
M2C_UNK GnkEnvSelectLast();
M2C_UNK GnkEnvPop();

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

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

#ifdef TARGET_PC
M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK IzMtx_Identity();
#endif

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};
M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK HyEnv_GetMatrix(void *);

extern u8 GnuMovie_vtbl[];

M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);

void * LdPotHelp_ctor(void *arg0, s32 arg1, s32 arg2);

void * LdPotInput_ctor(void *arg0,void *arg1,s32 arg2);

void LdPotInput_ResetPasswordFlags(void);

void * LdPotIssue_ctor(void *arg0, s32 arg1, s32 arg2);

void *LdPot_ctor(LdPot *arg0, s32 arg1, s32 arg2) {
M2C_UNK GnkTask_ctor2(void *, s32);
void *GnkNew(s32);
void *GnkPadClient_ctor(void *, s32);
void *GnkTask_New(s32);
void *LdPotInput_ctor(void *, void *, s32);

S800EB9F4_p2 *p;
S800EB9F4_p2 *obj;
GnkTask_ctor2(arg0,arg1);
arg0->f10=((M2C_UNK *)LdPot_vtbl);
arg0->f34=1;
arg0->f38=1;
arg0->f3C=1;
arg0->f40=arg2;
arg0->f44=0;
p=(S800EB9F4_p2 *)GnkNew(0x218);
obj=p;
if(p) obj=(S800EB9F4_p2 *)GnkPadClient_ctor(p,0);
arg0->f48=obj;
arg0->f4C=0;
arg0->f50=0;
arg0->f54=0;
arg0->f58=0;
arg0->f5C=0;
obj->f30=26.0f;
obj->f34=12.0f;
p=(S800EB9F4_p2 *)GnkTask_New(0x70);
if(p) p=(S800EB9F4_p2 *)LdPotInput_ctor(p,arg0,arg0->f40);
arg0->f54=p;
return arg0;
}

void *LdPot_dtor(void *arg0, s32 arg1) {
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

void LdPot_Kill(LdPot *arg0) {
GnkTaskV *p0=((GnkTaskV *)arg0->f48); if(p0) {SWV_VDELETE(p0); arg0->f48=NULL;}
GnkTaskV *p1=(GnkTaskV *)arg0->f50; if(p1) {SWV_VDELETE(p1); arg0->f50= 0;}
GnkTaskV *q0=((GnkTaskV *)arg0->f54); if(q0) {q0->m800074F8(); arg0->f54=NULL;}
GnkTaskV *q1=((GnkTaskV *)arg0->f58); if(q1) {q1->m800074F8(); arg0->f58=NULL;}
GnkTaskV *q2=((GnkTaskV *)arg0->f5C); if(q2) {q2->m800074F8(); arg0->f5C=NULL;}
DelObj4 *r=(DelObj4 *)arg0->f44; if(r) {SWV_VDELETE(r); arg0->f44= 0;}
arg0->f18|=0x80000000;
}

void fn_800EC310(void *);
void fn_800EC334(void *);
void LdPot_SetCursor(void *,s32);
s32 LdPot_MoveCursor(void *,s32);
void LdPot_Phase2Pre(LdPot *arg0) {
void *AbkNew(s32);
#ifdef TARGET_PC
void *AbkPlayer_ctor(void *, f32);
#else
void *AbkPlayer_ctor(f32);
#endif
void *GnkTask_New(s32);
M2C_UNK AbkPlayer_Start(void *,s32,s32,s32,s32,s32);
M2C_UNK AbkPlayer_Calc(s32,f32);

u32 flags; s32 v; GnkPadClient *q;
    T_LdPot_Phase2Pre_p *p;
switch (arg0->f34) {
case 1:
LdPotInput_ResetPasswordFlags();
#ifdef TARGET_PC
p=(T_LdPot_Phase2Pre_p *)AbkNew(0xD0); if(p) p=(T_LdPot_Phase2Pre_p *)AbkPlayer_ctor(p,1.0f);
#else
p=(T_LdPot_Phase2Pre_p *)AbkNew(0xD0); if(p) p=(T_LdPot_Phase2Pre_p *)AbkPlayer_ctor(1.0f);
#endif
arg0->f44= (s32)(p);
p=(T_LdPot_Phase2Pre_p *)arg0->f40;
q=(GnkPadClient *)(((void *)p->f44));
if(!q || !p->f48) v=0; else v=*(s32*)q;
AbkPlayer_Start((void *)arg0->f44,v,0,0,0,0);
{ VSwitch *sw;
sw=(VSwitch *)arg0->f44; sw->v04(2);
sw=(VSwitch *)arg0->f44; sw->v04(10);
sw=(VSwitch *)arg0->f44; sw->v04(12);
sw=(VSwitch *)arg0->f44; sw->v04(13); }
arg0->f34=2;
arg0->f4C=25;
case 2:
if(arg0->f4C>0) {
if(--arg0->f4C==0) {
arg0->f34=6;
p=(T_LdPot_Phase2Pre_p *)arg0->f54;
p->f4|=0x10000000;
AbkPlayer_SetCurrentMomlistId(arg0->f44,1,1,4);
AbkPlayer_SetCurrentMomlistId(arg0->f44,11,1,5);
}
break;
}
case 3:
if(arg0->f4C>0) {
if(--arg0->f4C==0) {
{ GnkTaskV *child=((GnkTaskV *)arg0->f54); if(child) { child->m800074F8(); arg0->f54=NULL; } }
{ GnkTaskV *child=((GnkTaskV *)arg0->f58); if(child) { child->m800074F8(); arg0->f58=NULL; } }
{ GnkTaskV *child=((GnkTaskV *)arg0->f5C); if(child) { child->m800074F8(); arg0->f5C=NULL; } }
}
} else {
p=(T_LdPot_Phase2Pre_p *)arg0->f48; flags=SWV_U64_LO(p->f54);
if(flags&0x1000000) { SysRequestAdvSE(1,0,0); fn_800EC310(arg0); }
else if(flags&0x2000000) fn_800EC334(arg0);
else {u32 input=SWV_U64_LO(p->f64); u32 left=input&0x20000000;
if(!left || !(input&0x10000000)) {
if(left) LdPot_SetCursor(arg0,LdPot_MoveCursor(arg0,0));
else if(input&0x10000000) LdPot_SetCursor(arg0,LdPot_MoveCursor(arg0,1));
}
}
}
break;
case 4:
if(arg0->f4C>0) --arg0->f4C;
else {u32 stateFlags=arg0->f4; arg0->f34=0; arg0->f4=stateFlags|0x8000000;}
break;
case 5:
if(arg0->f4C>0) --arg0->f4C;
else {
switch(arg0->f38) {
case 1:
{ GnkTaskV *child=((GnkTaskV *)arg0->f54); if(child) { child->m800074F8(); arg0->f54=NULL; } }
p=(T_LdPot_Phase2Pre_p *)GnkTask_New(112); if(p) p=(T_LdPot_Phase2Pre_p *)LdPotInput_ctor(p,arg0,arg0->f40);
arg0->f54=p; break;
case 0:
{ GnkTaskV *child=((GnkTaskV *)arg0->f58); if(child) { child->m800074F8(); arg0->f58=NULL; } }
p=(T_LdPot_Phase2Pre_p *)GnkTask_New(92); if(p) p=(T_LdPot_Phase2Pre_p *)LdPotIssue_ctor(p,(s32)arg0,arg0->f40);
arg0->f58=p; break;
case 2:
{ GnkTaskV *child=((GnkTaskV *)arg0->f5C); if(child) { child->m800074F8(); arg0->f5C=NULL; } }
p=(T_LdPot_Phase2Pre_p *)GnkTask_New(92); if(p) p=(T_LdPot_Phase2Pre_p *)LdPotHelp_ctor(p,(s32)arg0,arg0->f40);
arg0->f5C=p; break;
}
arg0->f34=6;
}
break;
case 6:
p=(T_LdPot_Phase2Pre_p *)arg0->f54;
if((!p || (((u32)p->f4)&0x8000000)) &&
((q=(GnkPadClient *)arg0->f58)==NULL || (((u32)q->f4)&0x8000000)) &&
((q=(GnkPadClient *)arg0->f5C)==NULL || (((u32)q->f4)&0x8000000))) {
if(p && (((u32)p->f4)&0x20000000)) {
AbkPlayer_SetCurrentMomlistId(arg0->f44,99,1,1);
arg0->f4C=60; arg0->f34=4;
} else fn_800EC334(arg0);
}
break;
}
if(arg0->f44) {
GnkEnvPush(); GnkEnvSelectLast();
AbkPlayer_Calc(arg0->f44,(f32)(u32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
GnkEnvPop();
}
}

void LdPot_Phase3Pre(LdPot *arg0) {
    extern S800EC114_temp_r31 *gHyCurrentEnv;
    
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK GnkEnvSelectLast();
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK AbkPlayer_Update(s32);
    M2C_UNK HyEnv_CommitAttr(void *, void *);
    M2C_UNK HyEnv_PushMatrix(void *);
    s32 HyEnv_GetMatrix(void *);
    M2C_UNK HyEnv_PopMatrix(void *);
#ifdef TARGET_PC
    M2C_UNK IzMtx_Identity(void *);
#else
    M2C_UNK IzMtx_Identity();
#endif
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    T_LdPot_Phase3Pre_sp8 sp8;
    void *m;
    S800EC114_temp_r31 *temp_r31;
    struct {u64 value;} saved;
    S80362BB0 *temp_r29;
    S800EC114_temp_r4 *temp_r4;

    if (arg0->f44 != 0) {
        GnkEnvPush();
        GnkEnvSelectLast();
        AbkPlayer_Draw(arg0->f44);
        AbkPlayer_Update(arg0->f44);
        temp_r31 = gHyCurrentEnv;
        temp_r4 = temp_r31->f120;
        saved.value = temp_r4->f42;
        HyEnv_CommitAttr(temp_r31, temp_r4);
        temp_r31->f120->f42 = 0xFFFF;
        HyEnv_PushMatrix(gHyCurrentEnv);
#ifdef TARGET_PC
        IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = HyEnv_GetMatrix() result */
#else
        HyEnv_GetMatrix(gHyCurrentEnv);
        IzMtx_Identity();
#endif
        m = (void *) HyEnv_GetMatrix(gHyCurrentEnv);
        sp8.f8_1 = 0;
        sp8.f0 = 0;
        sp8.f4 = 0;
        sp8.fC = 0;
        sp8.f8 = 2.0f;
        IzMtx_CopyTranslate(m, m, &sp8);
        HyEnv_PopMatrix(gHyCurrentEnv);
        temp_r29 = (S80362BB0 *)gHyCurrentEnv;
        ((M2C_UNK (*)(void *))HyEnv_CommitAttr)(temp_r29);
        temp_r29->f120->f42 = saved.value & 0xFFFF;
        GnkEnvPop();
    }
}

} /* extern "C" */
