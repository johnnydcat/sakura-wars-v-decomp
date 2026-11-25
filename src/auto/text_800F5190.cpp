/* Functions from 0x800F5190 to 0x800F6F60, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
struct Pool_lbl_803BC430 {
    u8 s0[0x2C];
    u8 s2C[0x24];
};
#include "cls/GameGlobals.h"
#include "cls/SlgUnitEntAx.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/S801B27DC.h"
#include "cls/GnuMdlInfo.h"
#include "cls/S801CBC9C.h"
#include "cls/SlgUnitStateStay.h"
#include "cls/S800F4EEC.h"
#include "cls/S801B3630.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_801B4334: object returned by SlgUnit_FindFirstAbk (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x58]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* SlgUnitEntAxThinker: vtable SlgUnitEntAxThinker_vtbl (auto/text_800F5190.c) */
#define Obj803F8998_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x18]; \
    SlgUnitEntAx *f4C; \
    u8 p50[0x10]; \
    s32 f60[1]; \
    u8 p64[0x230]; \
    s32 f294; \
    u8 p298[0x48]; char f2E0[0x4];
typedef struct SlgUnitEntAxThinker { Obj803F8998_MEMBERS } SlgUnitEntAxThinker;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_fn_800F5CFC_e7 T_fn_800F5CFC_e7;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0xA8]; \
    s32 fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_fn_800F5CFC_e7_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_800F5CFC_e7 { T_fn_800F5CFC_e7_MEMBERS };
extern const struct Pool_lbl_803BC430 SlgThinkEntAxUpDown_strings;
extern void *SlgUnitEntAxThinker_vtbl[];
extern void *SlgThinkEntAxUpDown_vtbl[];
extern void *SlgUnitEntAxStateDestroy_vtbl[];
extern void *SlgUnitEntAxStateAtkNormal_vtbl[];
extern void *SlgUnitEntAxStateLockon_vtbl[];
extern void *SlgUnitEntAxStateStay_vtbl[];
extern void *SlgUnitEntAx_vtbl[];

extern T_lbl_8056FFBC *gSlgWork;

extern s32 lbl_8056FF6C;

typedef struct T_lbl_8056FF40 { u8 p0[0x80]; u64 f80; /* flags */ } T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8_f5C { u8 p0[0x18]; u32 f18; } T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFC8 { u8 p0[0x50]; f32 f50; u8 p54[0x8]; T_lbl_8056FFC8_f5C *f5C; } T_lbl_8056FFC8;
extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;
extern const f32 lbl_8057241C;
extern const f32 lbl_80572420;
extern const f32 lbl_80572424;
extern const f32 lbl_80572428;
f32 HyObject_GetFrameCount(void *);
s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

void SlgUnitStateAtkNormal_Phase1Pre(void *);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

s32 GnkNew(s32);

static inline void ActorVt_v44_19(Obj80406E20V *obj) { obj->m801BE074(0x19, 1, -1); }
static inline void ActorVt_v44(Obj80406E20V *obj, s32 a, s32 b) { obj->m801BE074(a, b, -1); }

M2C_UNK SlgUnit_Kill(s32);
M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);
void SlgUnitEntAx_SetPartOffset(void *, void *);
void SlgThinkEntAxUpDown_NotifyBody(SlgThinkEntAxUpDown *);
void SlgUnitEntAx_DeleteAbks(s32);
M2C_UNK fn_800F4ACC(void);
M2C_UNK SlgUnitEnt_RecreateBodyEffect(void);
M2C_UNK SlgUnit_RestoreMotion(s32);
M2C_UNK SlgVoiceMan_Stop(s32, s32);

M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);

M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

static inline void *FindObject(s32 id) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnits_FindByCharId(S8019F284 *, s32, s32);
    return (void *) SlgUnits_FindByCharId(&gSlgWork->f64_s, id, 0);
}

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void SlgMsgNode_OnMessage(void);

void SlgThinkBase_Phase4(void);

void SlgThinkBase_Phase3(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

s32 SlgUnit_ResumeChar(void);

void SlgUnitStateAtkNormal_BeginStep(void);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

s32 SlgUnitEntAx_GetSpiralIndex(void *arg0);
M2C_UNK fn_800F4C60(void);

void SlgUnitEnt_UpdateBodyEffect(void);

s32 SlgUnitEntAx_GetSpiralAngle(void *arg0);

void fn_800F4EEC(void *arg0);

#ifdef TARGET_PC
void *SlgUnitEntAx_ctor(SlgUnitEntAx *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
void *SlgUnitEntAx_ctor(SlgUnitEntAx *arg0) {
    M2C_UNK SlgUnit_ctor(void *a);
#endif
    M2C_UNK IzMtx_Identity(void*);
    M2C_UNK fn_801C1B48(void *a, u8 *b);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through per asm */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitEntAx_vtbl;
    arg0->f34 = (u8 *)&SlgUnitEntAx_vtbl[14];
    IzMtx_Identity(arg0->f4CC);
    ((M2C_UNK (*)(void *))fn_801C1B48)(arg0);
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *SlgUnitEntAx_CreateState(SlgUnitEntAx *arg0,s32 arg1,s32 arg2,s32 arg3){
void *GnkTask_New(s32);
void *SlgUnitEntAxStateLockon_ctor(SlgUnitEntAxStateLockon *,void*,s32,s32,s32);
void *SlgUnitEntAxStateAtkNormal_ctor(SlgUnitEntAxStateAtkNormal *,void*,s32,s32,s32);
void *SlgUnitEntAxStateDestroy_ctor(SlgUnitEntAxStateDestroy *,void*,s32,s32,s32);
s32 SlgUnitStateStay_ctor(void*,void*,s32,s32,s32);
M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
u32 SlgUnit_RemapResId(void*,s32);
void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
M2C_UNK SlgUnit_DeleteAbk(s32,s32);
s32 SlgUnit_FindFirstAbk(s32,s32);
M2C_UNK SlgUnit_UpdateTransform(void*);
M2C_UNK IzMtx_Copy(void*,void*);
M2C_UNK IzMtx_Identity(void*);
void IzMtx_CopyRotY(void*,void*,s32);
extern T_lbl_8056FFBC *gSlgWork;

u8 matrix[48];
SlgUnitStateStay *p; S801CBC9C *eff; SlgUnit *parent; GnuMdlInfo *tbl; GnuMdlInfo_entry *ent; void *pos;
u32 idx;
s32 val,angle;
if(arg0->f4&0x40000000)return NULL;
if(arg0->f8C->f4==arg0 && gSlgWork->f10!=2){
if((u32)(arg1-5)<=1 || arg1==3 || arg1==9){
angle=SlgUnitEntAx_GetSpiralIndex(arg0);
if(angle<=0){
if(SlgUnit_FindFirstAbk((s32)arg0,0x5208)==0){
SlgUnit_DeleteAbk((s32)arg0,0x5209);
if(arg0->f21C==0) val=0; else {
idx=SlgUnit_RemapResId(arg0,0x43);tbl=arg0->f21C;
if(idx>=tbl->f18->f8)ent=0;
else ent=&tbl->f1C[idx];
if(ent){if(ent->f9<=2)val=0;else val=(s32)&ent->f4_p[2];}else val=0;
}
eff=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(arg0,val,0x5208,1);
parent=arg0->f46C_p;if(parent){SlgUnit_UpdateTransform(parent);pos=parent->f150;}else{SlgUnit_UpdateTransform(arg0);pos=arg0->f150;}
IzMtx_Copy(eff->f114,pos);eff->fE8|=2;
}
}else if(SlgUnit_FindFirstAbk((s32)arg0,0x5209)==0){
SlgUnit_DeleteAbk((s32)arg0,0x5208);
angle*=45;if(arg0->f94==0x138C)angle=-angle;
parent=arg0->f46C_p;if(parent){SlgUnit_UpdateTransform(parent);pos=parent->f150;}else{SlgUnit_UpdateTransform(arg0);pos=arg0->f150;}
IzMtx_CopyRotY(matrix,pos,(angle<<16)/360);
if(arg0->f21C==0) val=0; else {
idx=SlgUnit_RemapResId(arg0,0x43);tbl=arg0->f21C;
if(idx>=tbl->f18->f8)ent=0;
else ent=&tbl->f1C[idx];
if(ent){if(ent->f9==0)val=0;else val=ent->f4;}else val=0;
}
eff=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(arg0,val,0x5209,1);
IzMtx_Copy(eff->f114,matrix);eff->fE8|=2;
}
}else {SlgUnit_DeleteAbk((s32)arg0,0x5208);SlgUnit_DeleteAbk((s32)arg0,0x5209);}
}else {SlgUnit_DeleteAbk((s32)arg0,0x5208);SlgUnit_DeleteAbk((s32)arg0,0x5209);}
if(arg1==2)goto case2; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==9)goto case9;
if(arg1==14)goto case14;
if(arg1==21)goto case21;
goto default_case;
{
case2:
p=(SlgUnitStateStay *)(GnkTask_New(0x60));if(p){
SlgUnitStateStay_ctor(p,arg0,arg1,arg2,arg3);
p->f10=SlgUnitEntAxStateStay_vtbl;
p->f34.f0=&SlgUnitEntAxStateStay_vtbl[14];
SlgUnit_SetMdlNumber(p->f4C,2,0,-1);
p->f48|=2;}return p;
case9:
IzMtx_Identity(arg0->f4CC);
p=arg0->f184;
if(p){
IzMtx_Copy(arg0->f4CC,p);IzMtx_Identity(p);
IzMtx_CopyRotY(p,p,SlgUnitEntAx_GetSpiralAngle(arg0));
arg0->fA4|=0x02000000;arg0->fB0|=0x40;
}
p=(SlgUnitStateStay *)(GnkTask_New(0x74));return p ? SlgUnitEntAxStateLockon_ctor((SlgUnitEntAxStateLockon *)p, (void *)arg0, arg1, arg2, arg3) : p;
case14:p=(SlgUnitStateStay *)(GnkTask_New(0x8C));return p ? SlgUnitEntAxStateAtkNormal_ctor((SlgUnitEntAxStateAtkNormal *)p, (void *)arg0, arg1, arg2, arg3) : p;
case21:p=(SlgUnitStateStay *)(GnkTask_New(0x7C));return p ? SlgUnitEntAxStateDestroy_ctor((SlgUnitEntAxStateDestroy *)p, (void *)arg0, arg1, arg2, arg3) : p;
default_case:return NULL;
}
}
#pragma global_optimizer reset

void *SlgUnitEntAx_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);

    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x298);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = SlgUnitEntAxThinker_vtbl;
        temp_r3->f34 = &SlgUnitEntAxThinker_vtbl[14];
        temp_r3->f294 = 0;
    }
    return temp_r3;
}

void SlgUnitEntAx_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);

    SlgUnit_DeleteAbk(arg0, 0x5208);
    SlgUnit_DeleteAbk(arg0, 0x5209);
    SlgUnit_Kill(arg0);
}

void SlgUnitEntAx_Phase3Pre(void *arg0) {
    void SlgUnit_Phase3Pre(void *);
    SlgUnit_Phase3Pre(arg0);
}

void SlgUnitEntAx_SlotB0(SlgUnitEntAx *arg0) {
    M2C_UNK SlgUnit_SlotB0(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    s32 SlgUnitEntAx_GetSpiralAngle(void *);
    u8 sp8[0x30];
    SlgUnitStateStay *temp_r3;
    s32 temp;

    if (arg0->f184 != NULL) {
        IzMtx_Copy(sp8, arg0->f184);
        IzMtx_Identity(arg0->f184);
        temp = SlgUnitEntAx_GetSpiralAngle(arg0);
        IzMtx_CopyRotY(arg0->f184, arg0->f184, temp);
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
    SlgUnit_SlotB0(arg0);
    temp_r3 = arg0->f184;
    if (temp_r3 != NULL) {
        IzMtx_Copy(temp_r3, sp8);
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
}

void SlgUnitEntAx_BroadcastMessage(SlgUnitEntAx *arg0, s32 arg1) {
    s32 SlgUnitEntAx_GetSpiralIndex(void *);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK SlgMsgNode_BroadcastMessage(void *, s32);
    M2C_UNK SlgUnit_BroadcastMessage(s32);
    Vec4 *dst;
    Vec4 *tbl;
    SlgUnit *obj;
    s32 type;
    s32 idx;
    s32 i;

    if (arg1 == 0x10) {
        tbl = (Vec4 *) arg0->f238_p->f98;
        type = SlgUnitEntAx_GetSpiralIndex(arg0);
        if (type == 0) {
            idx = 0;
        } else if (type == 1) {
            idx = 5;
        } else {
            idx = (type == 2) ? 10 : 0;
        }
        for (i = 0; i < 5; i++) {
            dst = (Vec4 *) arg0->f8C->f4EC[i];
            dst->x = tbl[idx + i].x;
            dst->y = tbl[idx + i].y;
            dst->z = tbl[idx + i].z;
            dst->w = tbl[idx + i].w;
        }
        obj = arg0->f46C_p;
        arg0->fC0 = arg0->f8C->f4F0 + obj->fC0;
        SlgUnit_UpdateTransform(obj);
        SlgUnit_UpdateTransform(arg0);
        IzMtx_Copy(arg0->f150, &obj->f150);
        SlgMsgNode_BroadcastMessage(&arg0->f34, arg1);
    } else {
        ((M2C_UNK (*)(void *, s32)) SlgUnit_BroadcastMessage)(arg0, arg1);
    }
}

void SlgUnitEntAx_OnMessage(SlgUnitEntAx *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(void *, s32);
#else
    M2C_UNK SlgUnit_OnMessage();
#endif
    void SlgUnitEntAx_UpdateBody(void *);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    R_fn_801B4334 *temp_r3;

#ifdef TARGET_PC
    SlgUnit_OnMessage(arg0, arg1); /* PC: r3/r4 = arg0/arg1 per asm */
#else
    SlgUnit_OnMessage();
#endif
    switch (arg1) {
    case 0:
        SlgUnitEntAx_UpdateBody(arg0);
        break;
    case 0x57:
        if (arg0->f46C != 0) {
            temp_r3 = (R_fn_801B4334 *)(SlgUnit_FindFirstAbk(arg0->f46C, 0x4E20));
            if (temp_r3 != 0) {
                temp_r3->fE8 |= 8;
            }
        }
        break;
    case 0x5B:
        if (arg0->f46C != 0) {
            temp_r3 = (R_fn_801B4334 *)(SlgUnit_FindFirstAbk(arg0->f46C, 0x4E20));
            if (temp_r3 != 0) {
                temp_r3->fE8 &= ~8;
            }
        }
        break;
    }
}

void SlgUnitEntAx_UpdateBody(void *) {
    M2C_UNK fn_800F4C60(void);
    void SlgUnitEnt_UpdateBodyEffect(void);

    fn_800F4C60();
    SlgUnitEnt_UpdateBodyEffect();
}

void *SlgUnitEntAxStateLockon_ctor(SlgUnitEntAxStateLockon *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_ctor(void *, void *, s32, s32, s32);

    SlgUnitStateLockon_ctor(arg0, owner, type, arg2, arg3); /* PC: r4-r7 passed through per asm */
#else
    M2C_UNK SlgUnitStateLockon_ctor(void *);

    SlgUnitStateLockon_ctor(arg0);
#endif
    arg0->f10 = SlgUnitEntAxStateLockon_vtbl;
    arg0->f34.f0 = &SlgUnitEntAxStateLockon_vtbl[14];
    arg0->f70 = 0;
    return arg0;
}

void *SlgUnitStateLockon_dtor(SlgUnitEntAxThinker *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitEntAxStateLockon_Kill(SlgUnitEntAxStateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_Kill(void *);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x55F3);
    SlgUnitStateLockon_Kill(arg0);
}

typedef struct T800F5AF4_temp_r3 {
    u8 p0[0xA4];
    s32 fA4;
    u8 pA8[0x8];
    s32 fB0;
} T800F5AF4_temp_r3;
void SlgUnitEntAxStateLockon_Exit(SlgUnitEntAxStateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_Slot4C(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    T800F5AF4_temp_r3 *temp_r3;
    SlgFreeCursorUnit *temp_r4;

    temp_r4 = arg0->f4C;
    temp_r3 = (T800F5AF4_temp_r3 *)temp_r4->f184;
    if (temp_r3 != NULL) {
        IzMtx_Copy(temp_r3, &temp_r4->f4CC);
        temp_r3 = (T800F5AF4_temp_r3 *)arg0->f4C;
        temp_r3->fA4 |= 0x02000000;
        temp_r3->fB0 |= 0x40;
    }
    SlgUnitStateLockon_Slot4C(arg0);
}

void SlgUnitEntAxStateLockon_Phase1Pre(SlgUnitEntAxStateLockon *arg0) {
M2C_UNK IzTask_Phase1Pre();
s32 SlgUnit_FindFirstAbk(s32,s32);
M2C_UNK SlgUnit_DeleteAbk(s32,s32);
u32 SlgUnit_RemapResId(void *,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
M2C_UNK IzMtx_Copy(void *,void *);
M2C_UNK IzMtx_Identity(void *);
void IzMtx_CopyRotY(void *,void *,s32);
f32 matrix[12];
SlgFreeCursorUnit *obj; GnuMdlInfo *table; GnuMdlInfo_entry *entry; S801CBC9C *p;
u32 index;
s32 value;
IzTask_Phase1Pre();
if(!(arg0->f4&0x40000000) && !arg0->f70 && SlgUnit_FindFirstAbk((s32)arg0->f4C,16) && !arg0->f4C->f3B4) {
IzMtx_Identity(matrix);
IzMtx_CopyRotY(matrix,matrix,SlgUnitEntAx_GetSpiralAngle(arg0->f4C));
SlgUnit_DeleteAbk((s32)arg0->f4C,16);
obj=arg0->f4C;
if(!obj->f21C) value=0;
else {
index=SlgUnit_RemapResId(obj,40);
table=obj->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {
if(!entry->f9) value=0;
else value=entry->f4;
} else value=0;
}
p=(S801CBC9C *)SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0x55F3,0);
p->fE8|=0x20;
IzMtx_Copy(p->f114,matrix);
p->fE8|=2;
}
}

void *SlgUnitEntAxStateAtkNormal_ctor(SlgUnitEntAxStateAtkNormal *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, owner, type, arg2, arg3); /* PC: r4-r7 passed through per asm */
#else
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = SlgUnitEntAxStateAtkNormal_vtbl;
    arg0->f34.f0 = &SlgUnitEntAxStateAtkNormal_vtbl[14];
    arg0->f88 = 0;
    SlgUnit_DeleteAbk(arg0->f4C->f46C, 0x4E20);
    return arg0;
}

/* The 8x-unrolled flag loop written out by hand (byte-exact hack): the compiler's own unroller numbers the
   loop pointer and n - 8 the other way round. Target order needs the per-copy values (e*, v*) numbered below
   p < n < list < m, and i lowest, so the declaration order below matters; the pragmas keep mwcc from
   unrolling these loops again. Source meaning: for (i = 0; i < n; i++) list[i]->flags(0xB0) |= 1; */
#pragma ppc_unroll_instructions_limit 1 /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgUnitEntAxStateAtkNormal_Phase1Pre(SlgUnitEntAxStateAtkNormal *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_8057241C;
    u32 m;
    T_fn_800F5CFC_e7 **list;
    u32 n;
    T_fn_800F5CFC_e7 **p;
    T_fn_800F5CFC_e7 *e7; T_fn_800F5CFC_e7 *e6; T_fn_800F5CFC_e7 *e5; T_fn_800F5CFC_e7 *e4; T_fn_800F5CFC_e7 *e3; T_fn_800F5CFC_e7 *e2; T_fn_800F5CFC_e7 *e1; T_fn_800F5CFC_e7 *e0;
    u32 v0, v1, v2, v3, v4, v5, v6, v7;
    u32 i;

    SlgUnitStateAtkNormal_Phase1Pre(arg0);
    if (arg0->f4 & 0x40000000) {
        return;
    }
    if (arg0->f88 != 1) {
        return;
    }
    if (arg0->f64 <= lbl_8057241C) {
        return;
    }
    list = (T_fn_800F5CFC_e7 **)gSlgWork->f64_s.fB50;
    n = gSlgWork->fBB0;
    i = 0;
    if ((s32)n != 0) {
        m = n - 8;
        if (n > 8) {
            for (p = list; i < m; i += 8) {
                e0 = p[0]; v0 = e0->fB0; v0 |= 1; e0->fB0 = v0;
                e1 = p[1]; v1 = e1->fB0; v1 |= 1; e1->fB0 = v1;
                e2 = p[2]; v2 = e2->fB0; v2 |= 1; e2->fB0 = v2;
                e3 = p[3]; v3 = e3->fB0; v3 |= 1; e3->fB0 = v3;
                e4 = p[4]; v4 = e4->fB0; v4 |= 1; e4->fB0 = v4;
                e5 = p[5]; v5 = e5->fB0; v5 |= 1; e5->fB0 = v5;
                e6 = p[6]; v6 = e6->fB0; v6 |= 1; e6->fB0 = v6;
                e7 = p[7]; v7 = e7->fB0; v7 |= 1; e7->fB0 = v7;
                p += 8;
            }
        }
        for (p = &list[i]; i < n; i++) {
            (*p)->fB0 |= 1;
            p++;
        }
    }
    arg0->f88++;
}

void SlgUnitEntAxStateAtkNormal_Exit(SlgUnitEntAxStateAtkNormal *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
    M2C_UNK SlgUnitEnt_RecreateBodyEffect();
    M2C_UNK SlgUnit_RestoreMotion(s32);

    SlgUnitStateAtkNormal_Slot4C(arg0);
    SlgUnitEnt_RecreateBodyEffect();
    if (arg0->f4C->f46C != 0) {
        SlgUnit_RestoreMotion(arg0->f4C->f46C);
    }
}

void SlgUnitEntAxStateAtkNormal_Kill(SlgUnitEntAxStateAtkNormal *arg0) {
    M2C_UNK fn_800F4ACC();
    M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

    SlgUnitEntAx_DeleteAbks((s32)arg0->f4C);
    fn_800F4ACC();
    SlgUnitStateAtkNormal_Kill(arg0);
}

void SlgUnitEntAxStateAtkNormal_OnMessage(SlgUnitEntAxStateAtkNormal *arg0, s32 arg1) {
    void fn_800F4EEC(void *);
    s32 i;
    S800F4EEC *o;

    if (arg1 == 0x2C) {
        i = SlgUnitEntAx_GetSpiralIndex(arg0->f4C);
        if (i > 2) {
            i = 2;
        }
        if (i < 0) {
            i = 0;
        }
        o = (S800F4EEC *)arg0->f4C;
        arg0->f68 = arg0->f4C->f238_p->f32C[i];
        fn_800F4EEC(o);
        arg0->f88 = 1;
    }
}

void *SlgUnitEntAxStateDestroy_ctor(SlgUnitEntAxStateDestroy *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, owner, type, arg2, arg3); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    arg0->f10 = SlgUnitEntAxStateDestroy_vtbl;
    arg0->f34.f0 = &SlgUnitEntAxStateDestroy_vtbl[14];
    arg0->f74 = 0;
    arg0->f78 = SlgUnitEntAx_GetSpiralIndex(arg0->f4C);
    arg0->f48 |= 8;
    return arg0;
}

void SlgUnitEntAxStateDestroy_Phase1Pre(SlgUnitEntAxStateDestroy *arg0) {
    M2C_UNK SlgUnitStateDestroy_Phase1Pre(void *);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnitAbk_SetCallback(void *, void *);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    M2C_UNK fn_800F4ACC();
    extern M2C_UNK fn_80193834();
    extern const f32 lbl_80572420;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r4;
    s32 var_r4_2;
    S801B3630 *temp_r30;

    SlgUnitStateDestroy_Phase1Pre(arg0);
    if (arg0->f74 == 0 && ((s32)arg0->f4 & 1)) {
        SlgUnit_DeleteAbk(arg0->f4C->f46C, 0x4E20);
        temp_r5 = arg0->f4C->f21C;
        if (temp_r5->f18->f8 <= 4U) {
            var_r4 = 0;
        } else {
            var_r4 = &temp_r5->f1C[4];
        }
        if (var_r4 != NULL) {
            if (var_r4->f9 == 0) {
                var_r4_2 = 0;
            } else {
                var_r4_2 = var_r4->f4;
            }
        } else {
            var_r4_2 = 0;
        }
        temp_r30 = (S801B3630 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r4_2, 4, 1);
        SlgUnitAbk_AttachToUnit(temp_r30, arg0->f4C->f46C_p->f90, -1);
        SlgUnitAbk_SetCallback(temp_r30, &fn_80193834);
        temp_r30->fE8 |= 1;
        SlgSePlay(0x20, 0, 1, -1, lbl_80572420);
        if (arg0->f78 >= 0) {
            fn_800F4ACC();
        }
        arg0->f74 = arg0->f74 + 1;
    }
    if (((s32)arg0->f4C->f4 & 0x08000000)
        && arg0->f78 >= 0) {
        SlgUnit_SetMdlNumber((s32)arg0->f4C, 2, 0, -1);
    }
}

s32 SlgUnitEntAxThinker_IsThinkEnabled(SlgUnitEntAxThinker *arg0, s32 arg1) {
    s32 SlgUnitEntAx_GetSpiralIndex(void *);
    s32 SlgUnits_FindByCharId(S8019F284 *, s32, s32);
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 var_r3;

    switch (arg1) {
    case 3:
        if (SlgUnitEntAx_GetSpiralIndex(arg0->f4C) < 0) {
            return 0;
        }
        break;
    case 10:
        var_r3 = 0;
        if (arg0->f4C->f94 == 0x138C) {
            var_r3 = SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x138D, 0);
        } else if (arg0->f4C->f94 == 0x138D) {
            var_r3 = SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x138C, 0);
        }
        if (var_r3 != 0 && SlgUnitEntAx_GetSpiralIndex((void *) var_r3) >= 0) {
            return 0;
        }
        if (arg0->f60[arg1] != 0) {
            return 0;
        }
        if (SlgUnitEntAx_GetSpiralIndex(arg0->f4C) >= 0) {
            if (gSlgWork->fD48 != 0) {
                return 0;
            }
            arg0->f294 = 0;
        } else {
            arg0->f294 = 1;
        }
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
}

s32 SlgThinkEntAxUpDown_ctor(SlgThinkEntAxUpDown *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    s32 SlgThinkEntAxUpDown_Random3(void *);
    M2C_UNK SlgUnit_SetMotion(void *, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgVoiceMan_Play(void *, s32, s32, f32);

    extern const f32 lbl_80572420;
    extern T_lbl_8056FF68 *gSlgFlag;
    S801B27DC *actor;
    S800F4EEC *owner;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    GnuMdlInfo_item *sub;
    S801A67E0_f238 *p;
    void *o;
    s32 idx;
    s32 n;
    u32 index;
    s32 value;
    s32 raw;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = SlgThinkEntAxUpDown_vtbl;
    owner = (S800F4EEC *)arg0->f2C;
    arg0->f14 = &SlgThinkEntAxUpDown_vtbl[3];
    arg0->f34 = 0;
    arg0->f38_f = lbl_80572420;
    arg0->f3C = 0;
    arg0->f40 = arg3;
    arg0->f44 = 0;
    actor = (S801B27DC *)owner->f46C;
    if (arg3 != 0) {
        raw = SlgThinkEntAxUpDown_Random3(arg0);
        if ((idx = raw) < 0 || raw > 2) idx = 0;
        n = idx + 0x47;
        arg0->f3C = n;
        if (arg0->f2C_a->f94 == 0x138C) {
            arg0->f3C = n + 3;
        }
        n = arg0->f3C - 0x46;
        if ((u32) n >= 1 && (u32) n <= 6 && lbl_8056FF6C == 0) {
            gSlgFlag->f240 = n;
        }
        owner = (S800F4EEC *)arg0->f2C;
        if (owner->f21C == NULL) {
            entry = 0;
        } else {
            index = SlgUnit_RemapResId(owner, 0x44);
            table = owner->f21C;
            if (index >= table->f18->f8) entry = 0;
            else entry = &table->f1C[index];
        }
        if ((u8) idx >= entry->f8) sub = 0;
        else sub = &entry->f0[(u8) idx];
        SlgUnit_SetMotion(actor, sub->f4);
        actor->fB0 &= ~0x08000000;
        owner = (S800F4EEC *)arg0->f2C;
        if (owner->f21C == NULL) {
            value = 0;
        } else {
            index = SlgUnit_RemapResId(owner, 0x44);
            table = owner->f21C;
            if (index >= table->f18->f8) entry = 0;
            else entry = &table->f1C[index];
            if (entry) {
                if ((u8) idx >= entry->f9) value = 0;
                else value = (s32) &entry->f4_p[(u8) idx];
            } else value = 0;
        }
        SlgUnitAbk_AttachToUnit(SlgUnit_CreateAbkFromDesc(arg0->f2C, value, 0x55F0, 1), actor->f90, -1);
        SlgUnit_DeleteAbk((s32) actor, 0x4E20);
        SlgUnitEnt_UpdateBodyEffect();
        ActorVt_v44_19((Obj80406E20V *)arg0->f2C);
        o = gSlgMain ? (void *)gSlgMain->fA8 : NULL;
        p = arg0->f2C_a->f238_p;
        SlgVoiceMan_Play(o, p->f5E4, 0, p->f5E8);
    } else {
        fn_800F4EEC(owner);
        ActorVt_v44((Obj80406E20V *)arg0->f2C, 0xA, 1);
    }
    GnkPrintf((void *)SlgThinkEntAxUpDown_strings.s0, arg0->f40);
    return (s32) arg0;
}

#pragma push

void *SlgThinkEntAxUpDown_dtor(SlgThinkEntAxUpDown *arg0, s32 arg1) {
    void SlgUnitEntAx_SetPartOffset(void *, void *);
    void SlgThinkEntAxUpDown_NotifyBody(SlgThinkEntAxUpDown *);
    void SlgUnitEntAx_DeleteAbks(s32);
    M2C_UNK fn_800F4ACC();
    M2C_UNK SlgUnitEnt_RecreateBodyEffect();
    M2C_UNK SlgUnit_RestoreMotion(s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgVoiceMan_Stop(s32, s32);
    M2C_UNK GnkDelete(void *);
    M2C_UNK SlgUnits_FindByCharId(S8019F284 *, s32, s32);

    T_lbl_8056FF88 *g;
    SlgThinkEntAxUpDown *obj = arg0;

    if (arg0 != NULL) {
        obj->f10 = SlgThinkEntAxUpDown_vtbl;
        obj->f14 = &SlgThinkEntAxUpDown_vtbl[3];
        if (obj->f40 != 0) {
            SlgUnitEntAx_SetPartOffset(obj->f2C, (void *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x138C, 0));
            SlgUnitEntAx_SetPartOffset(obj->f2C, (void *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x138D, 0));
            SlgUnitEntAx_SetPartOffset(obj->f2C, (void *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x138A, 0));
            SlgUnitEntAx_SetPartOffset(obj->f2C, (void *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x138B, 0));
            SlgUnitEntAx_SetPartOffset(obj->f2C, (void *)SlgUnits_FindByCharId(&gSlgWork->f64_s, 0x138E, 0));
            if ((s32)obj->f2C_a->f46C != 0) {
                SlgUnit_RestoreMotion((s32)obj->f2C_a->f46C);
            }
            SlgUnit_DeleteAbk((s32)(obj)->f2C, 0x55F0);
            ((Obj80406E20V *) obj->f2C)->m801BE0F0(0x19);
            g = gSlgMain;
            if ((g != NULL ? g->fA8 : 0) != 0) {
                SlgVoiceMan_Stop((g != NULL ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->fA8 : 0),
                            obj->f2C_a->f238_p->f5E4);
            }
        } else {
            SlgThinkEntAxUpDown_NotifyBody(arg0);
            SlgUnitEntAx_DeleteAbks((s32)(obj)->f2C);
            fn_800F4ACC();
            SlgUnitEnt_RecreateBodyEffect();
            SlgUnit_DeleteAbk((s32)obj->f2C_a->f46C, 0x4E20);
            ((Obj80406E20V *) obj->f2C)->m801BE0F0(0xA);
        }
        GnkPrintf((char *)SlgThinkEntAxUpDown_strings.s2C);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
#pragma pop
}

void SlgThinkEntAxUpDown_RemapResIds(s32, s32, s32);

void SlgThinkEntAxUpDown_Phase2(SlgThinkEntAxUpDown *arg0) {
    s32 ok;
    f32 lim;
    f32 step;

    switch (arg0->f34) {
    case 0:
        fn_801BFED8(arg0->f2C, arg0->f2C_a->f7E);
        if (arg0->f40 != 0) {
            arg0->f34 = 1;
        } else {
            arg0->f34 = 0x64;
        }
        break;
    case 1: {
        SlgFreeCursorUnit *obj = arg0->f2C_a->f46C;
        HyObject *anim = obj->f1A8;
        if (arg0->f38_f >= lbl_80572424) {
            if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
                ok = 0;
            } else {
                ok = (gSlgPadSys->f80 & 0x200020) != 0;
            }
            if (ok) {
                obj->f1C8 = HyObject_GetFrameCount(anim) - lbl_80572428;
                (arg0->f34)++;
                break;
            }
        }
        lim = anim->f4C_1;
        if (HyObject_GetFrameCount(anim) - lbl_80572428 > lim) {
            break;
        }
        (arg0->f34)++;
    }
    case 2: {
        s32 id = arg0->f3C;
        SlgThinkEntAxUpDown_RemapResIds((s32)arg0, 0x1388, id);
        SlgThinkEntAxUpDown_RemapResIds((s32)arg0, 0x1389, id);
        SlgThinkEntAxUpDown_RemapResIds((s32)arg0, 0x138C, id);
        SlgThinkEntAxUpDown_RemapResIds((s32)arg0, 0x138D, id);
        SlgThinkEntAxUpDown_RemapResIds((s32)arg0, 0x138A, id);
        SlgThinkEntAxUpDown_RemapResIds((s32)arg0, 0x138B, id);
        SlgThinkEntAxUpDown_RemapResIds((s32)arg0, 0x138E, id);
        fn_800F4C60();
        goto done;
    }
    case 0x64: {
        SlgFreeCursorUnit *obj = arg0->f2C_a->f46C;
        HyObject *anim = obj->f1A8;
        s32 idx;
        f32 end;
        if (arg0->f38_f <= lbl_8057241C) {
            SlgThinkEntAxUpDown_NotifyBody(arg0);
        }
        if (arg0->f38_f >= lbl_80572424) {
            if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
                ok = 0;
            } else {
                ok = (gSlgPadSys->f80 & 0x200020) != 0;
            }
            if (ok) {
                obj->f1C8 = HyObject_GetFrameCount(anim) - lbl_80572428;
                (arg0->f34)++;
                break;
            }
        }
        idx = SlgUnitEntAx_GetSpiralIndex(arg0->f2C);
        end = arg0->f2C_a->f238_p->f32C[idx];
        if (arg0->f38_f < end) {
            break;
        }
        (arg0->f34)++;
    }
    case 0x65:
    case 0x3E8:
    done: {
        u32 flags = arg0->f4;
        arg0->f34 = 0x3E9;
        arg0->f4 = flags | 0x08000000;
        break;
    }
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        step = lbl_80572420;
    } else {
        step = gSlgRoot->f50;
    }
    arg0->f38_f += step;
}

void SlgThinkEntAxUpDown_RemapResIds(s32 arg0, s32 arg1, s32 arg2) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnits_FindByCharId(S8019F284 *, s32, s32);
    M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = SlgUnits_FindByCharId(&gSlgWork->f64_s, arg1, 0);
    if (temp_r3 != 0) {
        SlgUnit_SetResRemap(temp_r3, 7, arg2);
        SlgUnit_SetResRemap(temp_r3, 8, arg2);
        SlgUnit_SetResRemap(temp_r3, 2, arg2);
        SlgUnit_SetResRemap(temp_r3, 9, arg2);
        SlgUnit_SetResRemap(temp_r3, 3, arg2);
        SlgUnit_SetResRemap(temp_r3, 4, arg2);
        SlgUnit_SetResRemap(temp_r3, 0x10, arg2);
        SlgUnit_SetResRemap(temp_r3, 0x12, arg2);
    }
}

s32 SlgThinkEntAxUpDown_Random3(void *) {
    s32 IzIRand(s32);
    return IzIRand(3);
}

void SlgThinkEntAxUpDown_NotifyBody(SlgThinkEntAxUpDown *arg0) {
    Obj80406E20V *temp_r3;
    SlgThinkEntAxUpDown *obj = arg0;

    if (obj->f44 == 0) {
        temp_r3 = (Obj80406E20V *) FindObject(0x1388);
        if (temp_r3 != NULL) {
            temp_r3->m800F02EC(0x64, 0);
            obj->f44 = 1;
        }
    }
}

s32 SlgUnitEntAxThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 0;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: tail call, r3/r4 passed through */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitEntAxThinker_CreateThink(SlgUnitEntAxThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    s32 SlgThinkEntAxUpDown_ctor(SlgThinkEntAxUpDown *arg0, void *arg1, s32 arg2, s32 arg3);
    SlgThinkEntAxUpDown *temp_r3;
    void *var_r4;

    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkEntAxUpDown *)(GnkNew(0x48));
        if (temp_r3 != 0) {
            var_r4 = arg0;
            if (arg0 != NULL) {
                var_r4 = arg0->f34;
            }
            temp_r3 = (SlgThinkEntAxUpDown *)(SlgThinkEntAxUpDown_ctor(temp_r3, var_r4, (s32)arg0->f4C, arg0->f294));
        }
        return (s32)temp_r3;
    }
    return 0;
}

s32 SlgUnitStateLockon_Slot58(void) {
    return 1;
}

s32 SlgUnitEntAx_dtor(SlgUnitEntAxThinker *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(arg0->f2E0, -1);
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32) arg0;
}

s32 SlgUnitEntAxStateStay_dtor(SlgUnitEntAxThinker *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

s32 SlgUnitEntAxStateLockon_dtor(SlgUnitEntAxThinker *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

s32 SlgUnitEntAxStateAtkNormal_dtor(SlgUnitEntAxThinker *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK SlgUnitEntAxStateDestroy_dtor(SlgUnitEntAxThinker *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitEntAxThinker_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitEntAxThinker *p;

    p = (SlgUnitEntAxThinker *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(&p->f34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}

void SlgUnitEntAx_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 SlgUnitEntAx_dtor(SlgUnitEntAxThinker *, s32);
#else
    s32 SlgUnitEntAx_dtor(void *, s32);
#endif
#ifdef TARGET_PC
    SlgUnitEntAx_dtor((SlgUnitEntAxThinker *)((char *) arg0 - offsetof(SlgUnitEntAx, f34)), arg1);
#else
    SlgUnitEntAx_dtor((char *) arg0 - offsetof(SlgUnitEntAx, f34), arg1);
#endif
}

void SlgUnitEntAx_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitEntAx_OnMessage(SlgUnitEntAx *, s32);
    SlgUnitEntAx_OnMessage((SlgUnitEntAx *)(arg0 - offsetof(SlgUnitEntAx, f34)), arg1);
}

void SlgUnitEntAx_BroadcastMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitEntAx_BroadcastMessage(SlgUnitEntAx *arg0, s32 arg1);
    SlgUnitEntAx_BroadcastMessage((SlgUnitEntAx *)(arg0 - offsetof(SlgUnitEntAx, f34)), arg1);
}

void SlgUnitEntAxStateStay_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitEntAxStateStay_dtor((SlgUnitEntAxThinker *)(arg0 - offsetof(SlgUnitEntAxThinker, f34)), arg1);
}

void SlgUnitEntAxStateLockon_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitEntAxStateLockon_dtor((SlgUnitEntAxThinker *)(arg0 - offsetof(SlgUnitEntAxThinker, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitStateLockon_OnMessageThunk(s32 arg0, s32 arg1) { /* PC: r4 (message) passes through */
    M2C_UNK SlgUnitStateLockon_Procedure(s32, s32);
    SlgUnitStateLockon_Procedure(arg0 - offsetof(SlgUnitStateLockon, f34), arg1);
}
#else
void SlgUnitStateLockon_OnMessageThunk(s32 arg0) {
    M2C_UNK SlgUnitStateLockon_Procedure(s32);
    SlgUnitStateLockon_Procedure(arg0 - offsetof(SlgUnitStateLockon, f34));
}
#endif

void SlgUnitEntAxStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitEntAxStateAtkNormal_dtor((SlgUnitEntAxThinker *)(arg0 - offsetof(SlgUnitEntAxThinker, f34)), arg1);
}

void SlgUnitEntAxStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitEntAxStateAtkNormal_OnMessage(SlgUnitEntAxStateAtkNormal *, s32);
    SlgUnitEntAxStateAtkNormal_OnMessage((SlgUnitEntAxStateAtkNormal *)(arg0 - offsetof(SlgUnitEntAxStateAtkNormal, f34)), arg1);
}

void SlgUnitEntAxStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitEntAxStateDestroy_dtor((SlgUnitEntAxThinker *)(arg0 - offsetof(SlgUnitEntAxThinker, f34)), arg1);
}

void SlgThinkEntAxUpDown_dtorThunk(void *arg0, s32 arg1) {
    void *SlgThinkEntAxUpDown_dtor(SlgThinkEntAxUpDown *, s32);
    SlgThinkEntAxUpDown_dtor((SlgThinkEntAxUpDown *)((u8 *)arg0 - offsetof(SlgThinkEntAxUpDown, f14)), arg1);
}

void SlgUnitEntAxThinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntAxThinker_dtor(s32, s32);
    SlgUnitEntAxThinker_dtor(arg0 - offsetof(SlgUnitEntAxThinker, f34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitEntGun_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitEntGun_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitEntGun_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitEntGun_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 SlgUnitEntGun_GetSpiralIndex(SlgUnitEntGun *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = arg0->f94;
    temp_r3 = gSlgFlag->f240;
    if (temp_r0 == 0x138A) {
        if (temp_r3 >= 4 && temp_r3 <= 6) {
            return temp_r3 - 4;
        }
    } else if (temp_r0 == 0x138B && temp_r3 >= 1 && temp_r3 <= 3) {
        return temp_r3 - 1;
    }
    return -1;
}
void * SlgUnitEntGun_ctor(void *arg0);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

M2C_UNK fn_801C1B48(void *a, u8 *b);
void IzMtx_CopyRotY(void *a, void *b, s32 c);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

/* .data 803F8998-803F8C70 */
void SlgUnitStateAtkNormal_Phase3Pre();
void SlgUnitStateAtkNormal_Phase4Pre();
void SlgUnitStateAtkNormal_Slot58();
void SlgUnitStateDestroy_Kill();
void SlgUnitStateDestroy_Slot4C();
void SlgUnitStateDestroy_Phase3Pre();
void SlgUnitStateDestroy_Phase4Pre();
void SlgUnitStateLockon_Phase2Pre();
void SlgUnitStateLockon_Phase3Pre();
void SlgUnitStateLockon_Phase4Pre();
#ifdef TARGET_PC
M2C_UNK SlgUnitStateLockon_Procedure(s32, s32);
#else
M2C_UNK SlgUnitStateLockon_Procedure(s32);
#endif
void SlgUnitStateLockon_Slot5C();
void SlgUnitStateStay_Kill();
void SlgUnitStateStay_Slot4C();
void SlgUnitStateStay_Phase2Pre();
void SlgUnitStateStay_Phase3Pre();
M2C_UNK SlgMsgNode_BroadcastMessage(void *, s32);
void SlgUnit_Phase1Pre();
void SlgUnit_Phase1Post();
void SlgUnit_Phase2Post();
void SlgUnit_Phase3Post();
void SlgUnit_Phase4Post();
void SlgUnit_Slot74();
void SlgUnit_Slot78();
void SlgUnit_Slot7C();
void SlgUnit_Slot80();
void SlgUnit_Slot84();
void SlgUnit_SlotB4();
void SlgUnit_Slot88();
void SlgUnit_Slot8C();
void SlgUnit_Slot90();
void SlgUnit_Slot94();
void SlgUnit_Slot98();
void SlgUnit_Slot9C();
void SlgUnit_SlotA0();
void SlgUnit_SlotA4();
void SlgUnit_SlotA8();
void SlgUnit_SlotAC();
void SlgUnit_Draw();
void SlgUnit_Slot70();
void SlgUnit_SaveState();
void SlgUnit_LoadState();
void SlgUnit_PlaySe();
void SlgUnit_StopSe();
void SlgUnitStateBase_Phase4Pre();
void SlgUnit_Slot60();
void SlgUnit_Slot64();
void SlgUnit_EnableCollision();
void SlgUnit_DisableCollision();
void SlgUnit_SlotD0();
void SlgUnit_Slot6C();
void SlgThinkCtrl_Kill();
void SlgThinkCtrl_Phase2Pre();
void SlgThinkCtrl_Phase3Pre();
void SlgThinkCtrl_Phase4Pre();
void SlgThinkCtrl_EvaluateTarget();
M2C_UNK IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *SlgUnitEntAxThinker_vtbl[23] = {
    0, 0, &SlgUnitEntAxThinker_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgThinkCtrl_Phase2Pre, &IzTask_Phase2Post, &SlgThinkCtrl_Phase3Pre,
    &IzTask_Phase3Post, &SlgThinkCtrl_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgThinkCtrl_Kill, 0, 0,
    &SlgUnitEntAxThinker_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitEntAxThinker_CreateThink,
    &SlgUnitEntAxThinker_IsThinkEnabled, &SlgUnitEntAxThinker_GetThinkCost, &SlgThinkCtrl_EvaluateTarget
};
void *SlgThinkEntAxUpDown_vtbl[11] = {
    0, 0, &SlgThinkEntAxUpDown_dtor, 0,
    0, &SlgThinkEntAxUpDown_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage,
    &SlgThinkEntAxUpDown_Phase2, &SlgThinkBase_Phase3, &SlgThinkBase_Phase4
};
void *SlgUnitEntAxStateDestroy_vtbl[22] = {
    0, 0, &SlgUnitEntAxStateDestroy_dtor, &SlgUnitEntAxStateDestroy_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateDestroy_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateDestroy_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateDestroy_Kill, 0, 0,
    &SlgUnitEntAxStateDestroy_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateDestroy_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};
void *SlgUnitEntAxStateAtkNormal_vtbl[24] = {
    0, 0, &SlgUnitEntAxStateAtkNormal_dtor, &SlgUnitEntAxStateAtkNormal_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkNormal_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkNormal_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitEntAxStateAtkNormal_Kill, 0, 0,
    &SlgUnitEntAxStateAtkNormal_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitEntAxStateAtkNormal_OnMessageThunk, &SlgUnitEntAxStateAtkNormal_Exit,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkNormal_BeginStep, &SlgUnitStateAtkNormal_Slot58, &SlgUnitEntAxStateAtkNormal_OnMessage
};
void *SlgUnitEntAxStateLockon_vtbl[24] = {
    0, 0, &SlgUnitEntAxStateLockon_dtor, &SlgUnitEntAxStateLockon_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateLockon_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateLockon_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateLockon_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitEntAxStateLockon_Kill, 0, 0,
    &SlgUnitEntAxStateLockon_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitStateLockon_OnMessageThunk, &SlgUnitEntAxStateLockon_Exit,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateLockon_Procedure, &SlgUnitStateLockon_Slot58, &SlgUnitStateLockon_Slot5C
};
void *SlgUnitEntAxStateStay_vtbl[21] = {
    0, 0, &SlgUnitEntAxStateStay_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateStay_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateStay_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateStay_Kill, 0, 0,
    &SlgUnitEntAxStateStay_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateStay_Slot4C,
    &SlgUnitStateBase_CanChangeState
};
void *SlgUnitEntAx_vtbl[57] = {
    0, 0, &SlgUnitEntAx_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &IzTask_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnitEntAx_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitEntAx_Kill, 0, 0,
    &SlgUnitEntAx_dtorThunk, &SlgUnitEntAx_BroadcastMessageThunk, &SlgUnitEntAx_OnMessageThunk, &SlgUnitEntAx_OnMessage,
    &SlgUnitEntAx_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnitEntAx_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnitEntAx_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnitEntAx_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar
};

/* .rodata 803BC430-803BC480 */
extern const struct Pool_lbl_803BC430 SlgThinkEntAxUpDown_strings = {
    "[SLG][Think] Start Ent ax up down(AxUp=%d).",
    "[SLG][Think] End Ent ax up down.\000\000\000"
};

/* .sdata2 80572420-80572430 */
extern const f32 lbl_80572420 = 0.0f;
extern const f32 lbl_80572424 = 10.0f;
extern const f32 lbl_80572428 = 1.0f;

} /* extern "C" */
