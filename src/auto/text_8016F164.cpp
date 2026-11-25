/* Functions from 0x8016F164 to 0x8016FDC8, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgCameraSys.h"
#include "cls/Obj803E70C4.h"
#include "cls/IzBase.h"
#include "cls/GnuCameraCtrl.h"
#include "cls/S8037686C.h"
#include "cpp/GnkTask.hpp"
#include "cls/GnkTask.h"
#include "cls/SlgUnit.h"
typedef struct StrPool_803C11B8 { u8 s0[30]; u8 s1E[48]; u8 s4E[26]; } StrPool_803C11B8;
/* structs of this unit (struct conversion, hgen) */
/* GnuCameraCtrl: object behind SlgCameraSys_PopState:p (inferred from its accesses, s51) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_8016F50C_cfg T_fn_8016F50C_cfg;
typedef struct T_fn_8016F50C_pos T_fn_8016F50C_pos;
typedef struct T_fn_8016F50C_entry T_fn_8016F50C_entry;
typedef struct T_fn_8016F954_actor T_fn_8016F954_actor;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
typedef struct T_lbl_8056FFBC_f60 {
    u8 p0[0x48];
    u8 f48[0xAC];
    u32 fF4;
    u8 pF8[0xC];
    u8 f104[0x4];               /* embedded object */
} T_lbl_8056FFBC_f60;
#define T_fn_8016F50C_cfg_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C; \
    u8 p70[0x10]; \
    f32 f80[4]; \
    u8 p90[0x70]; \
    s32 f100;
struct T_fn_8016F50C_cfg { T_fn_8016F50C_cfg_MEMBERS };
#define T_fn_8016F50C_pos_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8016F50C_pos { T_fn_8016F50C_pos_MEMBERS };
#define T_fn_8016F50C_entry_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_8016F50C_entry { T_fn_8016F50C_entry_MEMBERS };
typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;
#define T_fn_8016F954_actor_MEMBERS \
    u8 p0[0x454]; \
    u32 f454; \
    u8 p458[0x54]; \
    QuatA040 f4AC;
struct T_fn_8016F954_actor { T_fn_8016F954_actor_MEMBERS };

extern "C" {

extern T_lbl_805709A0 *gHyCurrentEnv;

extern T_lbl_8056FFC8 *gSlgRoot;

/* QuatA040 as words: C copies it with integer loads, C++ member by member */
typedef struct QuatA040Words { u32 w[4]; } QuatA040Words;

typedef struct T8016F50C_a {
    u8 p0[0x140];
    void* f140[1];
} T8016F50C_a;
static inline void assignA040(QuatA040 *q, const QuatA040 *r) { q->x=r->x; q->y=r->y; q->z=r->z; q->w=r->w; }

void *SlgUnits_FindById(void *, s32);

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK GnkErrorf(const char *, ...);

void *GnkNew(s32);

M2C_UNK GnkPrintf(const char *, ...);

void IzMtx_Copy(void *, s32);

M2C_UNK IzMtx_SetTrans(void *, void *);

void IzVec_Scale(void *, void *, f32);
M2C_UNK IzVec_Sub(void *, void *, void *);

void *SlgCameraSys_ctor(SlgCameraSys *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, s32);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK GnuCameraCtrl_ctor(void *, s32, s32);
    void fn_8016F920(SlgCameraSys *, s32);
    extern u8 SlgCameraSys_vtbl[];
    extern const f32 lbl_805731F0;
    extern T_lbl_8056FFBC *gSlgWork;
    extern SlgCameraSys *gSlgCameraSys;
    extern T_lbl_805709A0 *gHyCurrentEnv;
    extern const StrPool_803C11B8 SlgCameraSysStrings;
    void *temp;
    GnuCameraCtrl *mem;

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    SlgMsgNode_ctor((s32) &arg0->f34, arg2);
    arg0->f10 = SlgCameraSys_vtbl;
    arg0->f34.f0 = SlgCameraSys_vtbl + 0x38;
    arg0->f0 = 0x534D4353;
    gSlgCameraSys = arg0;
    temp = gSlgWork->f30BC;
    arg0->f48 = temp;
    arg0->f4C = 0;
    arg0->f74 = 0;
    arg0->f70 = 0;
    arg0->f6C = 0;
    arg0->f60 = 1;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f7C = lbl_805731F0;
    arg0->f80 = 2;
    arg0->f84 = 0;
    arg0->fF0 = 0;
    mem = (GnuCameraCtrl *)(GnkNew(0x148));
    if (mem != 0) {
        mem = (GnuCameraCtrl *)GnuCameraCtrl_ctor(mem, gHyCurrentEnv->f24, gHyCurrentEnv->f28);
    }
    arg0->f50 = mem;
    if (mem != 0) {
        fn_8016F920(arg0, arg0->f80);
        GnkPrintf((const char *)SlgCameraSysStrings.s0);
        return arg0;
    }
    GnkErrorf((const char *)SlgCameraSysStrings.s1E);
    arg0->f4 |= 0x40000000;
    return arg0;
}

void SlgCameraSys_Kill(SlgCameraSys *arg0) {
    extern SlgCameraSys *gSlgCameraSys;
    extern const StrPool_803C11B8 SlgCameraSysStrings;
    GnkTaskV *owned;

    owned = ((GnkTaskV*)arg0->f50);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f50 = 0;
    }
    gSlgCameraSys = (SlgCameraSys *)NULL;
    arg0->f18 |= 0x80000000;
    GnkPrintf((const char *)SlgCameraSysStrings.s4E);
}

void SlgCameraSys_Phase2Pre(SlgCameraSys *arg0) {
    void SlgCameraSys_Update(void *);
    s32 flags = ((s32)arg0->f4);

    if (flags & 0x20000000) {
        if (!(flags & 1)) {
            SlgCameraSys_Update(arg0);
        }
    }
}

void SlgCameraSys_Phase3Pre(SlgCameraSys *arg0) {
    M2C_UNK GnuCameraCtrl_DrawDebug(s32);

    if (arg0->f4 & 0x20000000) {
        GnuCameraCtrl_DrawDebug(((s32)arg0->f50));
    }
}

void SlgCameraSys_Phase3Post(void) {

}

void SlgCameraSys_Phase4Pre(SlgCameraSys *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_805731F4;
    f32 step;
    u32 masked;

    if ((((s32)arg0->f4) & 0x20000000) && arg0->f60 == 5) {
        masked = gSlgRoot->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_805731F4 : gSlgRoot->f50;
        arg0->f5C += step;
    }
}

void SlgCameraSys_UpdateControl(SlgCameraSys *arg0) {
M2C_UNK SlgCameraSys_SetMoveFrames(SlgCameraSys *, s32);
s32 SlgPadSys_IsStickInput(void);
void fn_801732D0(void *);
void fn_80173718(void *);
void fn_80173AAC(void *);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
extern const f32 lbl_805731F4;
s32 flags=((s32)arg0->f4);
s32 state;
s32 mode;
f32 value;
T_lbl_8056FFBC_f50 *data;
s32 *entry;
if(flags & 0x20000000) {
mode=arg0->f60;
if(mode < 1) goto other;
if(mode <= 3) goto active;
other:
if(mode < 6) return;
if(mode <= 8) goto high;
return;
active:
if(flags & 0x10) {
if(SlgPadSys_IsStickInput()!=0 || lbl_805731F4 != (value=gSlgWork->f30A8)) {
arg0->f4&=~0x10;
SlgCameraSys_SetMoveFrames(arg0,arg0->f54->f4);
}
} else if((flags & 0x20) && SlgPadSys_IsStickInput()==0) {
arg0->f4|=0x10;
SlgCameraSys_SetMoveFrames(arg0,arg0->f54->f8);
}
if(SlgPadSys_IsStickInput()==0) arg0->f4&=~0x20;
else arg0->f4|=0x20;
data=gSlgWork->f50;
entry=data ? (s32*)(data->f20+gSlgFlag->f8*0x17C) : 0;
state=entry ? *entry : 0;
if(state < 1) goto zero;
if(state <= 2) goto low;
zero: if(state != 0) return;
fn_801732D0(arg0); return;
low: fn_80173718(arg0); return;
high: fn_80173AAC(arg0);
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8016F50C(void *unused,SlgUnitTn2 *actor,S8037686C *out,T_fn_8016F50C_pos *pos,s32 index) {
 T_fn_8016F50C_cfg *SlgUnit_GetFieldData(void*);
 M2C_UNK SlgUnit_UpdateTransform(void*);
 f32 IzVecDistance(void*,void*);
 void IzMtx_Copy(void*,s32);
 M2C_UNK IzMtx_SetTrans(void*,void*);
 M2C_UNK IzMtx_MultVec(void*,void*,void*);
 M2C_UNK IzMtx_CopyRotY(void*,void*,s32);
 void IzVec_Cross(void*,void*,void*);
 void IzVec_Scale(void*,void*,f32);
 extern T_lbl_8056FF68 *gSlgFlag;
 extern T_lbl_8056FFBC *gSlgWork;
 extern const f32 lbl_805731F4; extern const f32 lbl_805731F8;
 f32 mat[12];
 QuatA040 p,d,v1,v2,v3,t1,t2,t3;
 T_fn_8016F50C_cfg *cfg; T_fn_8016F50C_entry *entry; void *table; T8016F50C_a *row;
 s32 flip;
 f32 distance, zero, depth;
 s32 group;
 table=gSlgWork->f50->f20;
 row=(T8016F50C_a *)((u8*)table+gSlgFlag->f8*0x17c);
 entry=(T_fn_8016F50C_entry *)row->f140[index];
 SlgUnit_UpdateTransform(actor);
 p.x=actor->f4AC;p.y=actor->f4B0;p.z=actor->f4B4;p.w=actor->f4B8;
 cfg=SlgUnit_GetFieldData(actor);flip=0;
 if(actor->f45C!=2){
 if(actor->f46C){
 SlgUnit_UpdateTransform(actor);distance=IzVecDistance((u8*)&actor->f4AC,(u8*)&actor->f444);
 }else distance=IzVecDistance((u8*)&actor->fBC,(u8*)&actor->f444);
 IzVec_Cross(&d,(u8*)&actor->f434,(u8*)cfg->f80);
 if((SlgUnit_GetFieldData(actor)->f100==0 && d.y>=lbl_805731F4) || (SlgUnit_GetFieldData(actor)->f100!=0 && d.y<lbl_805731F4)){
 IzVec_Scale(&t1,(u8*)&actor->f434,cfg->f6C-distance);*(QuatA040Words *)&v1=*(QuatA040Words *)&t1;p.x-=v1.x;p.y-=v1.y;p.z-=v1.z;
 }else if(gSlgFlag->f0==9 && gSlgFlag->f8==1){
 IzVec_Scale(&t2,(u8*)&actor->f434,cfg->f6C-distance);*(QuatA040Words *)&v2=*(QuatA040Words *)&t2;p.x-=v2.x;p.y-=v2.y;p.z-=v2.z;
 }else{
 IzVec_Scale(&t3,(u8*)&actor->f434,cfg->f6C+distance);*(QuatA040Words *)&v3=*(QuatA040Words *)&t3;flip=1;p.x+=v3.x;p.y+=v3.y;p.z+=v3.z;
 }
 }
 if(pos){pos->f0=p.x;pos->f4=p.y;pos->f8=p.z;pos->fC=p.w;}
 if(out){
 SlgUnit_UpdateTransform(actor);IzMtx_Copy(mat,(s32)&actor->f404);
 if(flip)IzMtx_CopyRotY(mat,mat,0x8000);
 IzMtx_SetTrans(mat,&p);
 depth=entry->f30;zero=lbl_805731F4;
 out->f0=zero;out->f4=zero;out->f8=depth;out->fC=lbl_805731F8;
 IzMtx_MultVec(out,mat,out);
 }
}
#pragma global_optimizer reset
M2C_UNK SlgCameraSys_SetMoveFrames(SlgCameraSys *arg0, s32 arg1) {
    f32 IzUtoF(u32);
    extern const f32 lbl_805731F8;
    GnuCameraCtrl *p;

    arg0->f84 = arg1;
    p = arg0->f50;
    p->fA8 = arg1 != 0 ? lbl_805731F8 / IzUtoF(arg1) : lbl_805731F8;
    p = arg0->f50;
    p->f68 = arg1 != 0 ? lbl_805731F8 / IzUtoF(arg1) : lbl_805731F8;
    p = arg0->f50;
    p->fC4 = arg1 != 0 ? lbl_805731F8 / IzUtoF(arg1) : lbl_805731F8;
    p = arg0->f50;
    p->fE0 = arg1 != 0 ? lbl_805731F8 / IzUtoF(arg1) : lbl_805731F8;
}

void fn_8016F920(SlgCameraSys *arg0, s32 arg1) {
    arg0->f80 = arg1;
    arg0->f50->fA0 = arg1;
    arg0->f50->f60 = arg1;
    arg0->f50->fBC = arg1;
    arg0->f50->fD8 = arg1;
}

void fn_8016F948(SlgCameraSys *arg0, s32 arg1, f32 farg0) {
    void SlgCameraSys_Update(void *);
    arg0->f70 = arg1;
    arg0->f7C = farg0;
    SlgCameraSys_Update(arg0);
}

void SlgCameraSysSetTargetUnit(s32 arg0) {
 M2C_UNK fn_80173150(void*);M2C_UNK SlgUnit_UpdateTransform(void*);
#ifdef TARGET_PC
 void HyCamera_GetTarget(void*,void*);
#else
 void HyCamera_GetTarget(void*,void*); M2C_UNK IzVec_Sub();
#endif
 void *SlgCollisionObj_ctor(void*,s8);void *SlgCollisionObj_ctor2(void*,s32);
 void CollCalcBounds(void*,void*);
 s32 CollQuery_Begin(s32,void*,s32,s32,s32);
 extern SlgCameraSys *gSlgCameraSys;
 extern T_lbl_8056FF68 *gSlgFlag;
 SlgCollisionObj shape;
 s32 hit[5];
 QuatA040 direction,origin,camera,position,copy,tmp;
 T_fn_8016F954_actor *actor; T_lbl_8056FFBC_f60 *world; void *p;
 if(!gSlgCameraSys)return;
 gSlgCameraSys->f4&=~0x10;
 gSlgCameraSys->f68=arg0;
 actor=(T_fn_8016F954_actor *)SlgUnits_FindById(gSlgWork->f64,arg0);
 if(!actor)return;
 fn_80173150(gSlgCameraSys);
 if(((u32)gSlgFlag->f8)!=actor->f454){
 gSlgCameraSys->f4|=0x800;return;
 }
 HyCamera_GetTarget(gSlgCameraSys->f50->f14,&camera);
 SlgUnit_UpdateTransform(actor);
 assignA040(&position,&actor->f4AC);
 world=gSlgWork->f60;
 if(world) {
 world->fF4=(world->fF4|8)&~0x10;
 hit[4]=0;hit[0]=0;hit[1]=0;hit[2]=0;hit[3]=0;
 assignA040(&origin,&camera);
 IzVec_Sub(&tmp,&position,&camera);*(QuatA040Words *)&copy=*(QuatA040Words *)&tmp;
 assignA040(&direction,&copy);
 SlgCollisionObj_ctor(&shape,3);
 *(QuatA040Words *)&shape=*(QuatA040Words *)&origin;*(QuatA040Words *)&shape.f10=*(QuatA040Words *)&direction;
 shape.f40=4;
 CollCalcBounds(shape.f4C,&shape);
 p=world;if(world)p=world->f104;
 if(CollQuery_Begin((s32)(world->f48),p,(s32)&shape,(s32)hit,1)){
 gSlgCameraSys->f4|=0x800;
 SlgCollisionObj_ctor2(&shape,-1);return;
 }
 SlgCollisionObj_ctor2(&shape,-1);
 }
}

void SlgCameraSysSetMode(s32 arg0) {
    extern SlgCameraSys *gSlgCameraSys;
    M2C_UNK fn_80173150(void *);

    if (gSlgCameraSys != NULL) {
        gSlgCameraSys->f60 = arg0;
        fn_80173150(gSlgCameraSys);
    }
}

void SlgCameraSys_PushState(SlgCameraSys *arg0) {
    f32 *var_r5;
    GnuCameraCtrl *temp;

    arg0->fF4 = arg0->f60;
    arg0->f118 = arg0->f6C;
    arg0->f11C = arg0->f70;
    arg0->f120 = arg0->f74;
    arg0->f124 = arg0->f78;
    temp = arg0->f50;
    if (temp->fE8 != 0) {
        var_r5 = &temp->f100;
    } else {
        var_r5 = &temp->f50;
    }
    arg0->fF8 = var_r5[0];
    arg0->fFC = var_r5[1];
    arg0->f100 = var_r5[2];
    arg0->f104 = var_r5[3];
    temp = arg0->f50;
    if (temp->fE8 != 0) {
        var_r5 = &temp->f110;
    } else {
        var_r5 = &temp->f90;
    }
    arg0->f108 = var_r5[0];
    arg0->f10C = var_r5[1];
    arg0->f110 = var_r5[2];
    arg0->f114 = var_r5[3];
    temp = arg0->f50;
    arg0->f128 = temp->fE8 != 0 ? temp->f120 : temp->fB8;
    temp = arg0->f50;
    arg0->f12C = temp->fE8 != 0 ? temp->f124 : temp->fD4;
    arg0->fF0 += 1;
}

void SlgCameraSys_PopState(SlgCameraSys *arg0) {
GnuCameraCtrl *p;
s32 v;
arg0->f60=arg0->fF4;
p=arg0->f50;
arg0->f6C=arg0->f118; arg0->f70=arg0->f11C; arg0->f74=arg0->f120; arg0->f78=arg0->f124;
p->f30=arg0->fF8;
p->f34=arg0->fFC;
p->f38=arg0->f100;
p->f3C=arg0->f104;
p->f50=arg0->fF8;
p->f54=arg0->fFC;
p->f58=arg0->f100;
p->f5C=arg0->f104;
p->f40=arg0->fF8;
p->f44=arg0->fFC;
p->f48=arg0->f100;
p->f4C=arg0->f104;
p->f6C=1;
p=arg0->f50;
p->f70=arg0->f108;
p->f74=arg0->f10C;
p->f78=arg0->f110;
p->f7C=arg0->f114;
p->f90=arg0->f108;
p->f94=arg0->f10C;
p->f98=arg0->f110;
p->f9C=arg0->f114;
p->f80=arg0->f108;
p->f84=arg0->f10C;
p->f88=arg0->f110;
p->f8C=arg0->f114;
p->fAC=1;
p=arg0->f50; v=arg0->f128;
p->fB0=v;
p->fB8=v;
p->fB4=v;
p->fC8=1;
p=arg0->f50; v=arg0->f12C;
p->fCC=v;
p->fD4=v;
p->fD0=v;
p->fE4=1;
arg0->fF0--;
}

void SlgCameraSys_Update(void *arg0);

M2C_UNK fn_80173150(void *arg0);
void fn_801732D0(void *arg0);

void fn_80173718(void *arg0);

void fn_80173AAC(void *arg0);

void * SlgCollisionObj_ctor(void *arg0, s8 arg1);

void * SlgCollisionObj_ctor2(void *arg0, s32 arg1);

/* data (moved from auto_data/sdata2_805731C8.c) */
extern const f32 lbl_805731F0 = -1.0f;
extern const f32 lbl_805731F4 = 0.0f;
extern const f32 lbl_805731F8 = 1.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const StrPool_803C11B8 SlgCameraSysStrings = { "[SLG][CameraSys] Initialized.", "[Error][SLG][CameraSys] Fail in initialization.", "[SLG][CameraSys] Release." };

SlgCameraSys *gSlgCameraSys = 0;

} /* extern "C" */
