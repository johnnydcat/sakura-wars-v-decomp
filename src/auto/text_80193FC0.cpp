/* Functions from 0x80193FC0 to 0x80194B70, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"

#include "ActorSpawnVt.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgFile.h"
#include "cls/S801B3068.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitDoukokuI.h"
#include "cls/SlgMain.h"
#include "cpp/SlgUnit.hpp"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by ScrSystem_Get (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    SlgFreeCursorUnit *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x1B8]; \
    f32 f1B8; \
    f32 f1BC; \
    u8 p1C0[0x44]; \
    s32 f204;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };

typedef const void *Arg801CD344;
s32 SlgMakeUnitResPath(Arg801CD344, s32);
void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);

void *GnuGro3_ctor(void *, void *, void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(s32, s32, s32);
void GnuMdlInfo_AttachGro3(void *, s32, void *);
void GnuMdlInfo_AttachData(void *, s32, void *);

void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);

s32 SlgVoiceMan_Play(void *, s32, s32, f32);

void *GnkNew(s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern SlgMain *gSlgMain;

extern T_lbl_8056FF40 *gSlgPadSys;

void SlgSound_Stop(s32,s32);

void SlgMain_StartFade(void *,f32,f32);
void *ScrSystem_Get(void);

s32 SlgUnit_IsAbkFinished(const void *, s32);

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);
void *GnuChunk_GetChild(void *,u32);
void OSSleepTicks(s64);

void *GnkTask_New(s32);

s32 SlgUnit_RemapResId(void *, s32);

static inline void Actor_RoundHealth(SlgFreeCursorUnit *p) {
 M2C_UNK fn_801BFED8(void*,s32);
 s16 divisor,hp,rem;
 divisor=p->f7E;
 hp=p->f7A;
 rem=hp%divisor;
 rem=(s16)(hp+(divisor-(rem?rem:divisor)));
 rem=rem/divisor;
 fn_801BFED8(p,(s16)(p->f7E*rem));
}
static inline void *Actor_SubResource(SlgUnit *p, s32 id) {
    GnuMdlInfo *table;
    T_Actor_SubResource_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = p->f21C;
        if (index >= (table->f18)->f8) entry = (T_Actor_SubResource_entry *)NULL;
        else entry = (T_Actor_SubResource_entry *)&table->f1C[index];
        if (entry) {
            if (entry->f9 == 0) result = NULL;
            else result = entry->f4;
        } else result = NULL;
    }
    return result;
}

M2C_UNK IzTask_Phase1Pre();

void GnuMdlInfo_DetachGro3(void *, u32);
void GnuMdlInfo_DetachData(void *, u32);

s32 SlgPadSys_IsInputEnabled(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

M2C_UNK SlgUnitStateBase_Kill(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif

static inline void Actor_fn_801B3A84(SlgFreeCursorUnit *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    SlgUnit_DeleteAbk((s32) arg0, arg1);
}

void *SlgUnit_FindFirstAbk(void *, s32);

M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);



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

s32 SlgGetCharCategory(s32);

void SlgUnitStateBase_Phase3Pre();

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
void SlgUnitStateFriendCounter_Kill(SlgUnitStateFriendCounter *arg0);
void SlgUnitStateFriendCounter_Slot4C(SlgUnitStateFriendCounter *arg0);
void SlgUnitStateFriendCounter_Phase1Pre(SlgUnitStateFriendCounter *arg0);
void SlgUnitStateFriendCounter_Phase4Pre(SlgUnitStateFriendCounter *arg0);
typedef struct T_fn_80194AFC_p {
    u8 p0[0x34];
    char f34;
} T_fn_80194AFC_p;
M2C_UNK SlgUnitStateFriendCounter_dtor(s32 arg0, s32 arg1);
void SlgUnitStateFriendCounter_dtor_thunk(s32 arg0, s32 arg1);
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateFriendCounter_vtbl[22] = {
    0, 0, &SlgUnitStateFriendCounter_dtor, &SlgUnitStateFriendCounter_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBase_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateFriendCounter_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateFriendCounter_Kill, 0, 0,
    &SlgUnitStateFriendCounter_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateFriendCounter_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405958 size 0x58 */

#ifdef TARGET_PC
void *SlgUnitStateFriendCounter_ctor(SlgUnitStateFriendCounter *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitStateFriendCounter_ctor(SlgUnitStateFriendCounter *arg0) {
#endif
    
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f50 *obj;
    s32 val;
    u8 *vt;
    f32 f;

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4..r7 passed through */
#else
    ((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
#endif
    vt = (u8 *)SlgUnitStateFriendCounter_vtbl;
    f = 0.0f;
    arg0->f10 = vt;
    vt += 0x38;
    arg0->f34.f0 = vt;
    arg0->f0 = 0x54435246;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = f;
    obj = gSlgWork->f50;
    val = obj == NULL ? 0 : obj->f204;
    arg0->f4C->fA0 += val;
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x52);
    return arg0;
}

void SlgUnitStateFriendCounter_Kill(SlgUnitStateFriendCounter *arg0) {
    void SlgUnitStateFriendCounter_ReleaseResource(SlgUnitStateFriendCounter *);
    void *ScrSystem_Get(void);
    M2C_UNK SlgUnitStateBase_Kill(void *);
    R_fn_800A6B60 *obj;

    SlgUnitStateFriendCounter_ReleaseResource(arg0);
    obj = (R_fn_800A6B60 *)ScrSystem_Get();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    SlgUnitStateBase_Kill(arg0);
}

void SlgUnitStateFriendCounter_ReleaseResource(SlgUnitStateFriendCounter *arg0) {
SlgFile *p; void *handle;
if(arg0->f60==3) {
p=arg0->f64;
if(p) {
handle=p->f3C_p;
if(arg0->f4C->f228)
while(!GnuGro3_IsReady((s32)arg0->f4C->f228))
OSSleepTicks(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
if(handle && arg0->f4C->f234)
while(!AbkData_IsResourceReady((s32)arg0->f4C->f234,(s32)GnuChunk_GetChild(handle,3),0))
OSSleepTicks(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
}
Actor_fn_801B3A84(arg0->f4C,0x2A30);
Actor_fn_801B3A84(arg0->f4C,0x33);
Actor_fn_801B3A84(arg0->f4C,0x32);
GnuMdlInfo_DetachGro3(arg0->f4C->f21C,4);
GnuMdlInfo_DetachData(arg0->f4C->f21C,4);
p=(SlgFile *)arg0->f4C->f228;
if(p) {
SWV_VDELETE((GnkTaskV*)p);
arg0->f4C->f228 = 0;
}
p=(SlgFile *)arg0->f4C->f234;
if(p) {
SWV_VDELETE((DelObj4*)p);
arg0->f4C->f234 = 0;
}
p=arg0->f64;
if(p) {
((GnkTaskV *)p)->m800074F8();
arg0->f64 = 0;
}
}

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

void SlgUnitStateFriendCounter_Slot4C(SlgUnitStateFriendCounter *arg0) {

    extern SlgMain *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnitDoukokuI *obj;

    obj = (SlgUnitDoukokuI *)(gSlgWork->f68);
    if (isUnset(obj->f94)) {
        SlgUnit_RequestState(obj, 6, 0, 0, 1, 0.0f);
    } else {
        SlgUnit_RequestState(obj, 5, 0, 0, 1, 0.0f);
    }
    SlgMain_StartFade(gSlgMain, 1.0f, 0.0f);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x53);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0xD);
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitStateFriendCounter_Phase1Pre(SlgUnitStateFriendCounter *arg0) {
M2C_UNK IzTask_Phase1Pre();s32 SlgPadSys_IsInputEnabled(void);
void SlgUnitStateFriendCounter_ReleaseResource(SlgUnitStateFriendCounter *);void SlgUnit_RequestState(void*,s32,s32,s32,s32,f32);
void *SlgUnit_AddAbk(void*,s32,s32,s32,s32);M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);
s32 SlgMakeUnitResPath(Arg801CD344,s32);void *SlgFile_ctor(void*,void*,const char*,s32);
s32 GnkGetBufferHeap(void);void SlgFile_Read(void*,s32,s32);
void *GnkNew(s32);void *GnuGro3_ctor(void*,void*,void*);s32 AbkNew(s32);
void *AbkData_ctor(void*,void*);M2C_UNK AbkLoadResource(s32,s32,s32);
void GnuMdlInfo_AttachGro3(void*,s32,void*);void GnuMdlInfo_AttachData(void*,s32,void*);
void fn_801CBC9C(void*,const void*);void *SlgUnit_CreateAbkFromDesc(void*,void*,s32,s32);
s32 SlgVoiceMan_Play(void*,s32,s32,f32);M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);void *SlgUnit_FindFirstAbk(void*,s32);void fn_801B3068(void*,s32);void fn_801C0CC0(void*);
extern const char lbl_803C24B0[];
S801B3068 *p; void *part; void *created; s32 textId;void *handle;
    void *resource;
    SlgFile *loaderObj;
    T_lbl_8056FFBC_f50 *camera; s32 pressed,mode; s16 divisor,rem,adjust,hp;
IzTask_Phase1Pre();if(arg0->f48&3)return;
if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())pressed=0;else pressed=(gSlgPadSys->f80&0x200020)!=0;
if(pressed){Actor_RoundHealth((gSlgWork->f68));SlgMain_StartFade(gSlgMain,1.0f,0.0f);
SlgSound_Stop((s32)(gSlgMain?gSlgMain->f9C:0)->f48,0x22);SlgSound_Stop((s32)(gSlgMain?gSlgMain->f9C:0)->f48,0x23);SlgSound_Stop((s32)(gSlgMain?gSlgMain->f9C:0)->f48,0x24);
SlgUnit_RequestState(arg0->f4C,2,0,0,1,0.0f);SlgUnitStateFriendCounter_ReleaseResource(arg0);return;}
mode=arg0->f60;if(mode==0)goto stage0;if(mode==1)goto stage1;if(mode==2)goto stage2;if(mode==3)goto stage3;if(mode==4)goto stage4;if(mode==5)goto stage5;if(mode==6)goto stage6;goto end;{
stage0:
p=(S801B3068 *)SlgUnit_AddAbk(arg0->f4C,gSlgWork->f64->f70,15,0x2A30,0);if(p)p->f10C = 2;
p=(S801B3068 *)SlgUnit_AddAbk(arg0->f4C,gSlgWork->f64->f70,16,0x2A30,0);if(p)p->f10C = 2;
SlgSound_Play((s32)(gSlgMain?gSlgMain->f9C:0)->f48,0x22,0,1,-1,0.0f);
camera=gSlgWork->f50;SlgMain_StartFade(gSlgMain,camera->f1B8,camera->f1BC);arg0->f60++;
stage1:
textId=SlgMakeUnitResPath((Arg801CD344)(s32)arg0->f4C->f21C,4);
if(!textId || !*(s8*)textId)goto loaded;
loaderObj=(SlgFile *)GnkTask_New(0x58);if(loaderObj)loaderObj=(SlgFile *)SlgFile_ctor(loaderObj,arg0,lbl_803C24B0,textId);
arg0->f64=loaderObj;if(!loaderObj)goto end;
SlgFile_Read(arg0->f64,GnkGetBufferHeap(),0);
mode=arg0->f60+1;arg0->f68=0.0f;arg0->f60=mode;
stage2:
if(arg0->f64->f4&0x80000000)goto end;
if(arg0->f68<5.0f)goto end;
Actor_fn_801B3A84(arg0->f4C,0x2A30);
handle=(void *)arg0->f64->f3C;
created=GnkNew(0x7C);if(created){part=GnuChunk_GetChild(handle,2);created=GnuGro3_ctor(created,GnuChunk_GetChild(handle,0),part);}
arg0->f4C->f228 = created;
created=(void*)AbkNew(0x3C);if(created)created=AbkData_ctor(created,GnuChunk_GetChild(handle,1));
arg0->f4C->f234 = created;
AbkLoadResource((s32)arg0->f4C->f234,(s32)GnuChunk_GetChild(handle,3),0);
GnuMdlInfo_AttachGro3(arg0->f4C->f21C,4,arg0->f4C->f228);
GnuMdlInfo_AttachData(arg0->f4C->f21C,4,arg0->f4C->f234);arg0->f60++;
stage3:
arg0->f60=3;handle=(void *)arg0->f64->f3C;
if(!GnuGro3_IsReady((s32)arg0->f4C->f228))goto end;
if(!AbkData_IsResourceReady((s32)arg0->f4C->f234,(s32)GnuChunk_GetChild(handle,3),0))goto end;
loaded:
arg0->f60=3;
if(arg0->f4C->f54&4)fn_801CBC9C(arg0->f4C,&gSlgWork->f68->fBC);
resource=Actor_SubResource((SlgUnit *)arg0->f4C, 0x32);
p=(S801B3068 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,0x32,0);if(p)p->f10C = 2;
SlgSound_Play((s32)(gSlgMain?gSlgMain->f9C:0)->f48,0x23,1,1,-1,0.0f);
p=(S801B3068 *)arg0->f4C->f238;
SlgVoiceMan_Play(gSlgMain?gSlgMain->fA8:NULL,p->f584,0,p->f588);arg0->f60++;
stage4:
if(!SlgUnit_IsAbkFinished(arg0->f4C,0x32))goto end;arg0->f60++;
stage5:
SlgUnit_SetMdlNumber((s32)arg0->f4C,0x33,0,-1);p=(S801B3068 *)SlgUnit_FindFirstAbk(arg0->f4C,0x33);if(p)fn_801B3068(p,gSlgWork->f68->f90);
SlgSound_Stop((s32)(gSlgMain?gSlgMain->f9C:0)->f48,0x23);SlgSound_Play((s32)(gSlgMain?gSlgMain->f9C:0)->f48,0x24,0,1,-1,0.0f);
Actor_RoundHealth((gSlgWork->f68));SlgMain_StartFade(gSlgMain,1.0f,0.0f);arg0->f60++;
stage6:
if(!SlgUnit_IsAbkFinished(arg0->f4C,0x33))goto end;
fn_801C0CC0(arg0->f4C);SlgUnit_RequestState(arg0->f4C,2,0,0,1,0.0f);SlgUnitStateFriendCounter_ReleaseResource(arg0);arg0->f60++;
}
end:;
}
#pragma pop

void SlgUnitStateFriendCounter_Phase4Pre(SlgUnitStateFriendCounter *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_Phase4Pre(void *);
#else
    M2C_UNK SlgUnitStateBase_Phase4Pre();
#endif
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    f32 v;
    T_lbl_8056FFC8 *p;

#ifdef TARGET_PC
    SlgUnitStateBase_Phase4Pre(arg0);
#else
    SlgUnitStateBase_Phase4Pre();
#endif
    if ((arg0->f48 & 3) == 0) {
        p = gSlgRoot;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = p->f50;
        }
        arg0->f68 = arg0->f68 + v;
    }
}

M2C_UNK SlgUnitStateFriendCounter_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    T_fn_80194AFC_p *p;

    p = (T_fn_80194AFC_p *)((void *) arg0);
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

void SlgUnitStateFriendCounter_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitStateFriendCounter_dtor(s32, s32);
    SlgUnitStateFriendCounter_dtor(arg0 - offsetof(SlgUnitStateFriendCounter, f34), arg1);
}

static void fn_80197728(SlgUnitStateFriendCounter *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

extern const char SlgSoundStrings[];

void fn_801B3068(void *arg0, s32 arg1);

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_801CBC9C(void *arg0, const void *arg1);

extern const char lbl_803C24B0[13] = "def+SLG/UNIT";

} /* extern "C" */
