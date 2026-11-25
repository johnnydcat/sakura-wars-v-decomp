/* Functions from 0x800E5DE8 to 0x800E6A88, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803BB698 {
    /* 0x000 */ char s0[0x10]; /* "def+LONGDAY/EBG" */
    /* 0x010 */ char s10[0xF]; /* "LD_EBG_BIG.BFX" */
    /* 0x01F */ u8 pad1F[0x1];
} Str803BB698;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_LdEbgViewer_ctor_p: object behind LdEbgViewer_ctor:p (inferred from its accesses, s51) */
#define T_LdEbgViewer_ctor_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct T_LdEbgViewer_ctor_p { T_LdEbgViewer_ctor_p_MEMBERS } T_LdEbgViewer_ctor_p;
/* T_LdEbgViewer_Phase2Pre_p: object behind LdEbgViewer_Phase2Pre:p (inferred from its accesses, s51) */
#define T_LdEbgViewer_Phase2Pre_p_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80;
typedef struct T_LdEbgViewer_Phase2Pre_p { T_LdEbgViewer_Phase2Pre_p_MEMBERS } T_LdEbgViewer_Phase2Pre_p;
/* T_LdEbgViewer_CmdExecute_position: object behind LdEbgViewer_ShowImage:obj, LdEbgViewer_CmdExecute:p (inferred from its accesses, s51) */
typedef struct T_LdEbgViewer_CmdExecute_position {
    u8 p0[0x9C];
    f32 f9C;
    f32 fA0;
    u8 pA4[0x8];
    s16 fAC;
    s16 fAE;
    u8 pB0[0x8];
    T_LdEbgViewer_CmdExecute_position *fB8;
    u8 pBC[0xC];
    T_LdEbgViewer_CmdExecute_position *fC8;
    u8 pCC[0x18];
    s32 fE4;
    u8 pE8[0x8];
    u32 fF0;
} T_LdEbgViewer_CmdExecute_position;
/* T_LdEbgViewer_CmdExecute_position: object behind LdEbgViewer_ShowImage:p, LdEbgViewer_CmdSetup:flags, LdEbgViewer_CmdExecute:a, LdEbgViewer_CmdExecute:c (+2 more) (inferred from its accesses, s51) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_LdEbgViewer_CmdExecute_q T_LdEbgViewer_CmdExecute_q;
#define T_LdEbgViewer_CmdExecute_q_MEMBERS \
    u8 p0[0xA]; \
    s16 fA; \
    s16 fC;
struct T_LdEbgViewer_CmdExecute_q { T_LdEbgViewer_CmdExecute_q_MEMBERS };
extern const Str803BB698 lbl_803BB698;
extern const char lbl_803BB6B8[];
extern const char lbl_803BB6CC[];

extern u8 lbl_803B9758[];

extern void *LdEbgViewer_vtbl[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

s32 MrsGetUnit(s32);

typedef struct FadeE5FB8 { u8 p0[0x4]; u32 flags; u8 p8[0x90]; T_LdEbgViewer_Phase2Pre_p *image; u8 p9C[0x18]; s32 alpha; } FadeE5FB8;

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkDeleteArray(s32);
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

M2C_UNK MrsUnit_dtor(void *, s32);

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuEffectFile_ctor2(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * GnuEffectFile_CreateParts(void *arg0, s32 arg1, s32 arg2);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

void GnuWipeManager_SetVisible(void *arg0, s32 arg1);

s32 GnuWipeManager_StartOut(void *arg0);

s32 GnuWipeManager_IsBusy(void *arg0);

s32 GnuWipeManager_Get(void);

extern const char lbl_803B9A80[];

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

void * SysExplanation_ctor(void *arg0, s32 arg1, s32 arg2);

void *LdEbgViewer_ctor(LdEbgViewer *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);
    s32 GnkNewArray(s32);
    s32 MrsGetUnit(s32);
    M2C_UNK IzMemCopy(s32, s32, s32);

    s32 size;
    T_LdEbgViewer_ctor_p *p;
    LdViewerBase_ctor(arg0, arg1);
    arg0->f94 = 0;
    arg0->f10 = ((u8 *)LdEbgViewer_vtbl);
    arg0->f98 = 0;
    arg0->fBC = 0;
    if (arg3 <= 0) {
        p = (T_LdEbgViewer_ctor_p *)GnkNewArray(0x10);
        p->f0 = -1;
        p->f4 = -1;
        p->f8 = 3;
    } else {
        size = arg3 * 0x10;
        arg0->fA8 = arg3;
        p = (T_LdEbgViewer_ctor_p *)GnkNewArray(size);
        arg0->fA4 = (Obj803F7440_fA4 *)p;
        IzMemCopy((s32)p, arg2, size);
    }
    arg0->f9C = arg4;
    arg0->fA0 = MrsGetUnit(0x105);
    arg0->fAC = 0;
    arg0->fB0 = 0.0f;
    arg0->fB4 = 0xFF;
    return arg0;
}

void *LdEbgViewer_dtor(LdEbgViewer *arg0, s32 arg1) {

GnkTaskV *p;
GnkTaskV *q;
if(arg0) {
p=((GnkTaskV *)arg0->f98);
arg0->f10=((u8 *)LdEbgViewer_vtbl);
if(p) {SWV_VDELETE(p); arg0->f98=0;}
q=((GnkTaskV *)arg0->f94);
if(q) {q->m800074F8(); arg0->f94=0;}
q=(GnkTaskV *)arg0->fBC;
if(q) {q->m800074F8(); arg0->fBC=0;}
if(arg0->fA4) {GnkDeleteArray((s32)arg0->fA4); arg0->fA4=0;}
if(arg0) MrsUnit_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

/* .sdata2 80572274 (moved from auto_data/sdata2_80572270.c): after the 0.0f literal, before the int-to-float magic of this function */
__declspec(section ".sdata2") f32 lbl_80572274 = 25.5f;
void LdEbgViewer_Phase2Pre(FadeE5FB8 *arg0) {
s32 MrsPad_IsHold(u64);
extern f32 lbl_80572274;
s32 alpha;
u32 color;
T_LdEbgViewer_Phase2Pre_p *p;
if ((arg0->flags&0x8000) && (MrsPad_IsHold(0x410)||MrsPad_IsHold(0x800)))
arg0->alpha=(f32)arg0->alpha-lbl_80572274;
else arg0->alpha=(f32)arg0->alpha+lbl_80572274;
alpha=arg0->alpha;
if(alpha>255)alpha=255;
if(alpha<0)alpha=0;
p=arg0->image;
arg0->alpha=alpha;
if(p) {

p->f74=(p->f74&0xFFFFFF)|(alpha<<24);
p->f78=(alpha<<24)|(p->f78&0xFFFFFF);
p->f7C=(alpha<<24)|(p->f7C&0xFFFFFF);
p->f80=(alpha<<24)|(p->f80&0xFFFFFF);
}
}

void LdEbgViewer_Phase3Pre(void) {

}

typedef struct Obj803F7440_fA4 {
    s32 f0;
    u8 p4[0x4];
    s32 f8;
    u8 pC[0x4];
} Obj803F7440_fA4;
s32 LdEbgViewer_CountAvailableItems(LdEbgViewer *arg0) {
    s32 n;
    s32 count;
    s32 i;

    n = arg0->fA8;
    count = 0;
    for (i = 0; i < n; i++) {
        if (arg0->fA4[i].f8 == 0) {
            count += 1;
        }
    }
    return count;
}

void LdEbgViewer_ShowImage(LdEbgViewer *arg0) {
s32 MrsScene_CreatePlane(s32,s32,s32,s32);
void *MrsScene_FindPlane(s32,s32);
M2C_UNK MrsUnit_PostCommandWait1(void *,s32,s32,f32 *);
M2C_UNK MrsUnit_PostCommandWait2(void *,s32,s32,s32 *,s32 *);
s32 sp10,spC,sp8;
s16 *entry;
s32 id;
T_LdEbgViewer_CmdExecute_position *obj,*p;
entry=(s16 *)(arg0->f9C+arg0->fA4[arg0->fAC].f0*14);
id=entry[1];
if(id<=0) id=entry[0];
id=MrsScene_CreatePlane(arg0->fA0,id,0,0);
arg0->fB8=id;
obj=(T_LdEbgViewer_CmdExecute_position *)MrsScene_FindPlane(arg0->fA0,id);
p=obj->fB8;
p->f9C=(f32)-entry[3];
p->fF0|=0x80000000;
p=obj->fB8;
p->fA0=(f32)-entry[4];
p->fF0|=0x80000000;
sp10=arg0->fB8;
MrsUnit_PostCommandWait1(arg0,arg0->fA0,0x01051004,(f32 *)&sp10);
id=entry[5];
if(id>0) {
sp8=id; spC=-1;
MrsUnit_PostCommandWait2(arg0,arg0->fA0,0x01051000,&spC,&sp8);
}
arg0->f4&=0xFFFFBFFF;
}

void LdEbgViewer_HideImage(LdEbgViewer *arg0) {
    M2C_UNK MrsUnit_PostCommandWait0(void *, s32, s32);
    M2C_UNK MrsUnit_PostCommandWait1(void *, s32, s32, f32 *);
    f32 sp8;

    sp8 = 15.0f;
    MrsUnit_PostCommandWait1(arg0, arg0->fA0, 0x01051002, &sp8);
    MrsUnit_PostCommandWait0(arg0, arg0->fA0, 0x01051005);
}

void LdEbgViewer_CmdSetup(LdEbgViewer *arg0) {
void MrsUnit_SetResult(void *,s32 *);

s32 spC;
s32 sp8;
u32 flags;
void *p;
switch(arg0->f58) {
case -1:
cancel:
arg0->f58=-1;
spC=-1;
MrsUnit_SetResult(arg0,&spC);
return;
case 0:
p=GnkTask_New(0x164);
if(p) p=GnuEffectFile_ctor2(p,(s32)arg0,(s32)lbl_803BB698.s0,(s32)(lbl_803BB698.s10),1);
arg0->f94=(GnkTask *)p;
arg0->f58++;
case 1:
flags=arg0->f94->f4;
if(!(flags&0x80000000)) {
if(!(flags&0x40000000) && (flags&0x20000000)) {
sp8=0;MrsUnit_SetResult(arg0,&sp8);
} else goto cancel;
}
break;
}
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct Obj803F7440_f98 {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    u32 fF0;
    u8 pF4[0x2C];
    VMotion *f120;
} Obj803F7440_f98;
void LdEbgViewer_CmdExecute(LdEbgViewer *arg0) {
s32 MrsPad_IsTrigger(s32,s32); u8 MrsPad_GetDeviceType(s32); void MrsPad_GetStickMove(f32*,f32*,s32);
void *MrsScene_FindPlane(s32,s32); M2C_UNK MrsUnit_PostCommandWait2(void*,s32,s32,s32*,s32*);
M2C_UNK MrsUnit_PostCommandWait1(void*,s32,s32,f32*); M2C_UNK MrsUnit_PostCommandWait0(void*,s32,s32);
void MrsUnit_SetResult(void*,s32*); void *GnkTask_New(s32);
extern const f32 lbl_80572284;extern const f32 lbl_80572288;
T_LdEbgViewer_CmdExecute_position *p; T_LdEbgViewer_CmdExecute_position *size; T_LdEbgViewer_CmdExecute_position *position; T_LdEbgViewer_CmdExecute_q *q; f32 width,height,limit,x,y,dx,dy; s32 b,a,d,c; f32 zero; s32 result;
switch(arg0->f58){
case 0:
arg0->fAC=arg0->f38;
arg0->fB4=255;
p=(T_LdEbgViewer_CmdExecute_position *)GnuEffectFile_CreateParts(arg0->f94,0,0);arg0->f98=(Obj803F7440_f98 *)p;
p->fE4=3;
arg0->f98->fE8=16;
arg0->f98->fF0|=0x2000;
arg0->f98->fF0|=0x1000;
LdEbgViewer_ShowImage(arg0);LdEbgViewer_HideImage(arg0);arg0->f58++;break;
case 1:GnuWipeManager_StartOut((void*)GnuWipeManager_Get());arg0->f58++;break;
case 2:if(GnuWipeManager_IsBusy((void*)GnuWipeManager_Get()))break;arg0->f4|=0x8000;
case 10:case 16:case 21:
state10:
arg0->f58=10;
if(LdEbgViewer_CountAvailableItems(arg0)>1){
if(((s32 (*)(u64))MrsPad_IsTrigger)(((u64)0<<32)|4)||(MrsPad_GetDeviceType(0)==2&&((s32 (*)(u64))MrsPad_IsTrigger)(((u64)4<<32)|0))){SysRequestAdvSE(8,0,0);goto state20;}
if(((s32 (*)(u64))MrsPad_IsTrigger)(((u64)0<<32)|8)||(MrsPad_GetDeviceType(0)==2&&((s32 (*)(u64))MrsPad_IsTrigger)(((u64)8<<32)|0))){SysRequestAdvSE(8,0,0);goto state15;}
}
if(((s32 (*)(u64))MrsPad_IsTrigger)(((u64)0<<32)|0x200020)){SysRequestAdvSE(2,0,0);goto state50;}
if(((s32 (*)(u64))MrsPad_IsTrigger)(((u64)0<<32)|0x100010)){
q=(T_LdEbgViewer_CmdExecute_q *)((arg0->f9C)+arg0->fA4[arg0->fAC].f0*14);
if(q->fC>0){
SysRequestAdvSE(1,0,0);
volatile LdEbgViewer *v=arg0; /* volatile read: keeps the target's load/store order */
if(!(v->f4&0x4000)){
arg0->f4|=0x4000;a=q->fC;b=-1;MrsUnit_PostCommandWait2(arg0,arg0->fA0,0x1051000,&b,&a);
}else{
arg0->f4&=~0x4000;c=q->fA;d=-1;MrsUnit_PostCommandWait2(arg0,arg0->fA0,0x1051000,&d,&c);
}}}
if(((s32 (*)(u64))MrsPad_IsTrigger)(((u64)0<<32)|0xC0))goto state30;
p=(T_LdEbgViewer_CmdExecute_position *)MrsScene_FindPlane(arg0->fA0,arg0->fB8);
switch(MrsPad_GetDeviceType(0)){case 1:MrsPad_GetStickMove(&dx,&dy,0);break;case 2:MrsPad_GetStickMove(&dx,&dy,1);break;default:dx=0.0f;dy=0.0f;break;}
if(0.0f!=dx)goto scroll; if(0.0f==dy)break; scroll:
size=p->fC8;position=p->fB8;
x=position->f9C-dx;
y=p->fB8->fA0-dy;
width=(f32)size->fAC;limit=-(width-lbl_80572284);
if(x>0.0f)x=0.0f;if(x<limit)x=limit;
height=(f32)size->fAE;limit=-(height-lbl_80572288);
if(y>0.0f)y=0.0f;if(y<limit)y=limit;
position->f9C=x;
position->fF0|=0x80000000;
position=p->fB8;
position->fA0=y;
position->fF0|=0x80000000;
break;
case 15:state15:arg0->f58=15;
do{if(++arg0->fAC>=arg0->fA8)arg0->fAC=0;}while(arg0->fA4[arg0->fAC].f8);

if(arg0->f98->f120)(arg0->f98)->f120->v03(3,1);
if((arg0->f98)->f120)AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120,3,0,0);
LdEbgViewer_ShowImage(arg0);LdEbgViewer_HideImage(arg0);arg0->f58++;break;
case 20:state20:arg0->f58=20;
do{if(--arg0->fAC<0)arg0->fAC=arg0->fA8-1;}while(arg0->fA4[arg0->fAC].f8);

if(arg0->f98->f120)(arg0->f98)->f120->v03(2,1);
if((arg0->f98)->f120)AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120,2,0,0);
LdEbgViewer_ShowImage(arg0);LdEbgViewer_HideImage(arg0);arg0->f58++;break;
case 30:state30:arg0->f58=30;arg0->f4&=~0x8000;

if(arg0->f98->f120)(arg0->f98)->f120->v03(4,1);
if((arg0->f98)->f120)AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120,4,0,0);
p=(T_LdEbgViewer_CmdExecute_position *)GnkTask_New(0x8C);if(p)p=(T_LdEbgViewer_CmdExecute_position *)SysExplanation_ctor(p,(s32)arg0,13);
arg0->fBC=(GnkTask *)p;arg0->f58++;break;
case 31:
if(arg0->fBC->f4&0x80000000)break;
if(arg0->fBC){((GnkTaskV *)arg0->fBC)->m800074F8();arg0->fBC=0;}
arg0->f4|=0x8000;goto state10;
case 50:state50:arg0->f58=50;GnuWipeManager_SetVisible((void*)GnuWipeManager_Get(),1);
if(arg0->f98){SWV_VDELETE(((GnkTaskV *)arg0->f98));arg0->f98=0;}
arg0->f4&=~0x8000;zero=0.0f;MrsUnit_PostCommandWait1(arg0,arg0->fA0,0x1051002,&zero);
MrsUnit_PostCommandWait0(arg0,arg0->fA0,0x1051005);arg0->f58++;break;
case 51:result=arg0->fAC;MrsUnit_SetResult(arg0,&result);break;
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
void *LdEbgViewer_vtbl[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)LdEbgViewer_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdEbgViewer_Phase2Pre, (void *)IzTask_Phase2Post, (void *)LdEbgViewer_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus, (void *)LdEbgViewer_CmdSetup, (void *)LdEbgViewer_CmdExecute };

void MrsUnit_SetResult(void *,s32 *);

M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

/* .sdata2 tail 0x80572284-0x80572290 (LdEbgViewer_CmdExecute's screen size; defined after every function = after the literal pool) */
extern const f32 lbl_80572284 = 640.0f;
extern const f32 lbl_80572288 = 480.0f;

/* .rodata 803BB698-803BB6E8 */
extern const Str803BB698 lbl_803BB698 = {
    "def+LONGDAY/EBG",
    "LD_EBG_BIG.BFX"
};
extern const char lbl_803BB6B8[20] = "LD_MOVIE_VIEWER.BF1";
extern const char lbl_803BB6CC[21] = "LD_BATTLE_VIEWER.BF1";

} /* extern "C" */
