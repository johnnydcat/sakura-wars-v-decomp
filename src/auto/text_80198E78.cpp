/* Functions from 0x80198E78 to 0x80199648, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3630.h"
#include "cls/SlgUnit.h"
#include "cls/SlgFile.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8019958C: first parameter of fn_8019958C */
#define S8019958C_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct S8019958C { S8019958C_MEMBERS } S8019958C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_fn_80198E78_released T_fn_80198E78_released;
typedef struct T_fn_80199420_p T_fn_80199420_p;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_fn_80198E78_released_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80198E78_released { T_fn_80198E78_released_MEMBERS };
#define T_fn_80199420_p_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_80199420_p { T_fn_80199420_p_MEMBERS };

void *GnuGro3_ctor(void *, void *, void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(s32, s32, s32);
void GnuMdlInfo_AttachGro3(void *, s32, void *);
void GnuMdlInfo_AttachData(void *, s32, void *);

s32 SlgUnits_FindById(void *, s32);

void SlgUnitAbk_SetCallback(void *, s32);

void *GnkNew(s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

/* gSlgWork: the game manager (no shared class yet); f64 is its actor list (SlgUnits_FindByCharId / SlgUnits_CountByCharId / SlgUnits_FindById) */
extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);
void *GnuChunk_GetChild(void *,u32);
void OSSleepTicks(s64);

static inline BOOL Actor_IsZero(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

M2C_UNK IzTask_Phase1Pre();

void GnuMdlInfo_DetachGro3(void *, u32);
void GnuMdlInfo_DetachData(void *, u32);

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre();

static inline void Actor_fn_801B3A84(SlgFreeCursorUnit *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    SlgUnit_DeleteAbk((s32) arg0, arg1);
}

static inline BOOL Actor_fn_801C113C_Is1(SlgFreeCursorUnit *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

void *SlgUnit_FindFirstAbk(void *, s32);

M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);


void fn_801C16CC(Obj80406E20V *arg0, s32 arg1);

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

void *SlgUnits_FindByCharId(void *, s32, s32);
s32 SlgUnits_CountByCharId(void *, s32);
void SlgUnit_ResumeAbk(void *, s32);

#include "cls/Variant.h"

void SlgUnitStateBase_Phase3Pre();

void SlgUnit_PauseAbk(void *arg0, s32 arg1);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

static void fn_80197728(SlgUnitStateProtect *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

extern void SlgUnitStateBase_CanChangeState();
void SlgUnitStateProtect_Kill(SlgUnitStateProtect *arg0);
void SlgUnitStateProtect_Slot4C(SlgUnitStateProtect *arg0);
void SlgUnitStateProtect_Phase2Pre(SlgUnitStateProtect *arg0);
void SlgUnitStateProtect_Procedure(SlgUnitStateProtect *arg0,s32 arg1);
M2C_UNK SlgUnitStateProtect_dtor(s32 arg0, s32 arg1);
void SlgUnitStateProtect_dtor_thunk(s32 arg0, s32 arg1);
void SlgUnitStateProtect_Procedure_thunk(s32 arg0, s32 arg1);
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateProtect_vtbl[22] = {
    0, 0, &SlgUnitStateProtect_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateProtect_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBase_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateProtect_Kill, 0, 0,
    &SlgUnitStateProtect_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgUnitStateProtect_Procedure_thunk, &SlgUnitStateProtect_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateProtect_Procedure
};  /* 0x80405C78 size 0x58 */

#ifdef TARGET_PC
void *SlgUnitStateProtect_ctor(SlgUnitStateProtect *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4){ /* PC: ctor args forwarded to SlgUnitStateBase_ctor */
#else
void *SlgUnitStateProtect_ctor(SlgUnitStateProtect *arg0){
#endif
M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);M2C_UNK ScrReadFlag(void*,s32,s32);M2C_UNK ScrWriteFlag(s32,s32,void*);
M2C_UNK IzFree(void*,s32);
void *GnkNew(s32);s32 AbkNew(s32);
void *GnuGro3_ctor(void*,void*,void*);void *AbkData_ctor(void*,void*);
M2C_UNK AbkLoadResource(s32,s32,s32);void GnuMdlInfo_AttachGro3(void*,s32,void*);void GnuMdlInfo_AttachData(void*,s32,void*);
void SlgUnit_PauseAbk(void*,s32);
extern s32 lbl_8056FF6C;
Variant a,b;
s32 value,key; T_fn_80198E78_released *released; SlgFreeCursorUnit *actor; u32 id; SlgFreeCursorUnit *obj; void *resource; void *part; void *q; void *p;
#ifdef TARGET_PC
SlgUnitStateBase_ctor(arg0, (s32)arg1, arg2, arg3, arg4);
#else
((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
#endif
arg0->f10=SlgUnitStateProtect_vtbl;arg0->f34.f0=&SlgUnitStateProtect_vtbl[14];
arg0->f0 = 0x434B5441;arg0->f68 = 0;
value=gSlgFlag->f288;
arg0->f68=(SlgFreeCursorUnit *)SlgUnits_FindByCharId(gSlgWork->f64,value,0);
key=value*16+7;
ScrReadFlag(&a,1,key);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){released=(T_fn_80198E78_released *)a.obj;if(released&&--released->f8==0)IzFree(released,0);}
b.obj=0;b.value.i=value+1;b.type=0;
ScrWriteFlag(1,key,&b);
if(&b.obj!=0){released=(T_fn_80198E78_released *)b.obj;if(released&&--released->f8==0)IzFree(released,0);}
if(arg0->f68->f94==1){
if(!lbl_8056FF6C)gSlgFlag->f298++;
}else if(!lbl_8056FF6C)gSlgFlag->f28--;
resource=(void *)arg0->f4C->f4BC->f3C;
p=(void*)GnkNew(0x7C);
if(p){part=GnuChunk_GetChild(resource,2);p=GnuGro3_ctor(p,GnuChunk_GetChild(resource,0),part);}
arg0->f4C->f228 = p;
q=(void*)AbkNew(0x3C);
if(q)q=AbkData_ctor(q,GnuChunk_GetChild(resource,1));
arg0->f4C->f234 = q;
part=GnuChunk_GetChild(resource,3);
AbkLoadResource((s32)arg0->f4C->f234,(s32)part,0);
while(!GnuGro3_IsReady((s32)arg0->f4C->f228))OSSleepTicks((u32)(*(u32*)0x800000F8/4)/1000000);
while(!AbkData_IsResourceReady((s32)arg0->f4C->f234,(s32)GnuChunk_GetChild(resource,3),1))OSSleepTicks((u32)(*(u32*)0x800000F8/4)/1000000);
obj=arg0->f4C;GnuMdlInfo_AttachGro3(obj->f21C,4,obj->f228);
obj=arg0->f4C;GnuMdlInfo_AttachData(obj->f21C,4,obj->f234);
actor=arg0->f4C;
arg0->f60 = actor->f454;
id=arg0->f68->f454;
if(actor->f454!=id){
fn_801C16CC((Obj80406E20V*)actor,id);
}
SlgUnit_PauseAbk(arg0->f4C,0x283C);return arg0;
}

void fn_801BD2D4(void *);
void SlgUnitStateProtect_Kill(SlgUnitStateProtect *arg0) {
    GnkTaskV *owned;
    DelObj4 *owned4;

    Actor_fn_801B3A84(arg0->f4C, arg0->f64);
    GnuMdlInfo_DetachGro3(arg0->f4C->f21C, 4);
    GnuMdlInfo_DetachData(arg0->f4C->f21C, 4);
    owned = (GnkTaskV *)arg0->f4C->f228;
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f4C->f228 = PC_CAST(void *) (s32)NULL;
    }
    owned4 = (DelObj4 *)arg0->f4C->f234;
    if (owned4 != NULL) {
        SWV_VDELETE(owned4);
        arg0->f4C->f234 = PC_CAST(void *) (s32)NULL;
    }
    fn_801BD2D4(arg0->f4C);
    ((void (*)(void *)) SlgUnitStateBase_Kill)(arg0);
}

void SlgUnitStateProtect_Slot4C(SlgUnitStateProtect *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    SlgFreeCursorUnit *actor;
    u32 count;
    u32 i;
    SlgUnit *obj;

    actor = arg0->f4C;
    if ((u32)arg0->f60 != actor->f454) {
        fn_801C16CC((Obj80406E20V *) actor, arg0->f60);
    }
    SlgUnit_ResumeAbk(arg0->f4C, 0x283C);
    arg0->f68->fB0 &= ~2;
    arg0->f4C->fB0 &= ~2;
    count = SlgUnits_CountByCharId(gSlgWork->f64, 0x1770);
    for (i = 0; i < count; i++) {
        obj = (SlgUnit *)SlgUnits_FindByCharId(gSlgWork->f64, 0x1770, i);
        if (obj != NULL && (obj->fAC & 2)) {
            obj->fB0 &= ~2;
        }
    }
    arg0->f4C->fA4 &= ~0x400000;
}

void SlgUnitStateProtect_Phase2Pre(SlgUnitStateProtect *arg0) {
    M2C_UNK IzTask_Phase2Pre();
    SlgFreeCursorUnit *src;
    SlgFreeCursorUnit *dst;

    IzTask_Phase2Pre();
    if (!((s32)arg0->f48 & 3)) {
        src = arg0->f68;
        dst = arg0->f4C;
        dst->fBC = src->fBC;
        dst->fC0 = src->fC0;
        dst->fC4 = src->fC4;
        dst->fC8 = src->fC8;
        dst->fA4 |= 0x02000000;
        dst->fB0 |= 0x40;
        src = arg0->f68;
        dst = arg0->f4C;
        dst->fEC = src->fEC;
        dst->fF0 = src->fF0;
        dst->fF4 = src->fF4;
        dst->fF8 = src->fF8;
        dst->fA4 |= 0x02000000;
        dst->fB0 |= 0x40;
    }
}

void SlgUnitStateProtect_Procedure(SlgUnitStateProtect *arg0,s32 arg1) {
 extern T_lbl_8056FFBC *gSlgWork;
 extern T_lbl_8056FF88 *gSlgMain;
 
 void fn_8019958C(S8019958C *);
 M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
 void SlgUnitAbk_SetCallback(void *,s32);
 u32 count,i;
 S801B3630 *obj;
 T_fn_80199420_p *p;
 if(arg1==0x2C || arg1==0x35) {
 arg0->f68->fB0|=2;
 arg0->f4C->fB0&=~1;
 count=SlgUnits_CountByCharId(gSlgWork->f64,0x1770);
 for(i=0;i<count;i++){
 obj=(S801B3630 *)SlgUnits_FindByCharId(gSlgWork->f64,0x1770,i);
 if(obj && (obj->fAC&2)) obj->fB0|=2;
 }
 if(Actor_IsZero(arg0->f68)) arg0->f64=0x34;
 else if(Actor_fn_801C113C_Is1(arg0->f68)) arg0->f64=0x35;
 SlgUnit_SetMdlNumber((s32)arg0->f4C,arg0->f64,0,-1);
 obj=(S801B3630 *)SlgUnit_FindFirstAbk(arg0->f4C,arg0->f64);
 if(obj) SlgUnitAbk_SetCallback(obj,(s32)fn_8019958C);
 p=(T_fn_80199420_p *)(gSlgMain?gSlgMain->f9C:NULL);
 SlgSound_Play(p->f48,0x1D,0,1,-1,0.0f);
 }
}

void fn_8019958C(S8019958C *arg0) {
    s32 SlgUnits_FindById(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnit *temp_r3;

    temp_r3 = (SlgUnit *)SlgUnits_FindById(gSlgWork->f64, arg0->fF0);
    if (temp_r3 != 0) {
        temp_r3->fB0 &= ~2;
    }
}

M2C_UNK SlgUnitStateProtect_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitStateProtect *p;

    p = (SlgUnitStateProtect *) arg0;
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

void SlgUnitStateProtect_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitStateProtect_dtor(s32, s32);
    SlgUnitStateProtect_dtor(arg0 - 0x34, arg1);
}

void SlgUnitStateProtect_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgUnitStateProtect_Procedure(SlgUnitStateProtect *, s32);
    SlgUnitStateProtect_Procedure((SlgUnitStateProtect *)(arg0 - 0x34), arg1);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

extern const char SlgSoundStrings[];

} /* extern "C" */
