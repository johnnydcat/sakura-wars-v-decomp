/* Functions from 0x801836EC to 0x8018507C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgEvent.h"
#include "cls/IzBase.h"
#include "cls/AbsManager.h"
#include "cls/AbsFile.h"
#include "cls/GnkTask.h"
#include "cls/SlgFile.h"
#include "cls/S800A4098.h"
#include "cls/S800A40AC.h"
#include "cpp/IzBase.hpp"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"

typedef struct Str803C1FE0 {
    /* 0x000 */ char s0[0x1A]; /* "[SLG][Event] Initialized." */
    /* 0x01A */ char s1A[0x2C]; /* "[Error][SLG][Event] Fail in initialization." */
    /* 0x046 */ char s46[0x16]; /* "[SLG][Event] Release." */
    /* 0x05C */ char s5C[0x5]; /* "main" */
    /* 0x061 */ char s61[0x39]; /* "[SLG][Event] Cannot allocate HyObj large memory for abr." */
    /* 0x09A */ char s9A[0x39]; /* "[SLG][Event] Cannot allocate HyTex large memory for abr." */
    /* 0x0D3 */ u8 padD3[0x5];
} Str803C1FE0;
extern "C" {
/* lbl_803C1F40[kind]: the heaps an event sets up (main, event, object, texture, buffer); mode 0 = none,
   otherwise a per-heap size rule (mode 2: size bytes) */
typedef struct SlgEvtHeapSpec { s32 mode; s32 size; } SlgEvtHeapSpec;
typedef struct SlgEvtHeapConfig { SlgEvtHeapSpec heap[5]; } SlgEvtHeapConfig;
/* structs of this unit (struct conversion, hgen) */
/* S801848C8: first parameter of SlgEvent_AddSimpleNotice, SlgEvent_PlayLinkedSe, SlgEvent_HasSimpleNotice, SlgEvent_LinkSeToNotice, SlgEvent_UnlinkSeFromNotice (merged) */
typedef struct S801848C8 {
    u8 p0[0x5C];
    struct T_fn_80184964_e *f5C;
    struct T_fn_80184A00_e *f60;
} S801848C8;
/* S801849A0: first parameter of fn_801849A0 */
#define S801849A0_MEMBERS \
    u8 p0[0x58]; \
    struct S801849A0_f58 *f58;
typedef struct S801849A0 { S801849A0_MEMBERS } S801849A0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S801849A0_f58 S801849A0_f58;
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_801836EC_p T_fn_801836EC_p;
typedef struct T_fn_8018401C_entry T_fn_8018401C_entry;
typedef struct T_fn_8018401C_obj T_fn_8018401C_obj;
typedef struct T_fn_801848C8_temp_r3 T_fn_801848C8_temp_r3;
typedef struct T_fn_80184964_e T_fn_80184964_e;
typedef struct T_fn_80184A00_e T_fn_80184A00_e;
typedef struct T_fn_80184B1C_e T_fn_80184B1C_e;
typedef struct T_GetUnk9C_ret T_GetUnk9C_ret;
typedef struct T_fn_80184E94_arg1 T_fn_80184E94_arg1;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x64]; \
    void *f64; \
    u8 p68[0x4]; \
    void *f6C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S801849A0_f58_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct S801849A0_f58 { S801849A0_f58_MEMBERS };
#define T_lbl_8056FF94_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_801836EC_p_MEMBERS \
    void *f0; \
    void *f4;
struct T_fn_801836EC_p { T_fn_801836EC_p_MEMBERS };
#define T_fn_8018401C_entry_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38;
struct T_fn_8018401C_entry { T_fn_8018401C_entry_MEMBERS };
#define T_fn_8018401C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8018401C_obj { T_fn_8018401C_obj_MEMBERS };
typedef struct T_fn_801848C8_temp_r3 { union { struct T_fn_801848C8_temp_r3 *f0; void *f0_1; }; s32 f4; f32 f8; s32 fC; s32 f10; } T_fn_801848C8_temp_r3;
#define T_fn_80184964_e_MEMBERS \
    struct T_fn_80184964_e *f0; \
    u8 p4[0x8]; \
    s32 fC; \
    s32 f10;
struct T_fn_80184964_e { T_fn_80184964_e_MEMBERS };
typedef struct T_fn_80184A00_e { union { struct T_fn_80184A00_e *f0; void *f0_1; }; s32 f4; s32 f8; s32 fC; } T_fn_80184A00_e;
#define T_fn_80184B1C_e_MEMBERS \
    struct T_fn_80184B1C_e *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80184B1C_e { T_fn_80184B1C_e_MEMBERS };
#define T_GetUnk9C_ret_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct T_GetUnk9C_ret { T_GetUnk9C_ret_MEMBERS };
#define T_fn_80184E94_arg1_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80184E94_arg1 { T_fn_80184E94_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;


M2C_UNK IzTask_Phase2Pre();
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

void *ScrSystem_Get(void);
void ScrSystem_UnregisterModule(void *, s32);
void SlgEvent_ClearSimpleNotices(SlgEvent *);
void SlgEvent_ClearSeLinks(SlgEvent *);
void SlgEvent_ReleaseEventScript(SlgEvent *);
void SlgEvent_ReleaseScript(SlgEvent *);
s32 HyObjManager_GetHeap(void);
s32 HyTexSystem_GetHeap(void);
M2C_UNK IzHeap_Free(s32,s32,s32);

void *GnkTask_New(s32);

M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);

static inline void *GetUnk9C(void) {
    extern T_lbl_8056FF88 *gSlgMain;

    return gSlgMain != NULL ? gSlgMain->f9C : NULL;
}

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

M2C_UNK GnkPrintf(const char *, ...);

#include "cls/Variant.h"

void *SlgEvent_ctor(SlgEvent *arg0, s32 arg1, void *arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void *GnkNew(s32);
    s32 ScrSystem_RegisterModule(void *, void *);
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK GnkErrorf(const char *, ...);
    void fn_80184C34(s32);
    extern void *SlgEvent_vtbl[];
    extern u8 lbl_803E7620[];
    extern void *SlgEventScrInstSysSet_vtbl[];
    extern void *SlgEventScrInstUnitSet_vtbl[];
    extern void *SlgEventScrInstAbsSet_vtbl[];
    extern void *SlgEventScrInstSys2Set_vtbl[];
    extern void *SlgEventScrInstCamSet_vtbl[];
    extern const Str803C1FE0 lbl_803C1FE0;
    extern s32 gSlgEvent;
    S800A4098 *mgr;
    T_fn_801836EC_p *p;
    s32 parent;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32)&arg0->f34, (s32)arg2);
    arg0->f10 = ((u8 *)SlgEvent_vtbl);
    arg0->f34.f0 = &SlgEvent_vtbl[14];
    arg0->f0 = 0x53564553;
    gSlgEvent = (s32)arg0;
    arg0->state = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f68 = -1;
    arg0->f64 = 0;
    arg0->f60 = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f8C = 0;
    arg0->f90 = 0;
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    gSlgWork->f4 = 0;
    gSlgWork->f8 = 0;
    gSlgWork->fC = 0;
    gSlgWork->f18 = 0;
    mgr = (S800A4098 *)ScrSystem_Get();
    if (mgr) {

    p = (T_fn_801836EC_p *)GnkNew(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)&arg0->f34;
        p->f0 = lbl_803E7620;
        SlgMsgNode_ctor((s32)&p->f4, parent);
        p->f0 = SlgEventScrInstSysSet_vtbl;
        p->f4 = &SlgEventScrInstSysSet_vtbl[5];
    }
    if (!(arg0->f80 = ScrSystem_RegisterModule(mgr, p))) goto fail;

    p = (T_fn_801836EC_p *)GnkNew(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)&arg0->f34;
        p->f0 = lbl_803E7620;
        SlgMsgNode_ctor((s32)&p->f4, parent);
        p->f0 = SlgEventScrInstUnitSet_vtbl;
        p->f4 = &SlgEventScrInstUnitSet_vtbl[5];
    }
    if (!(arg0->f84 = ScrSystem_RegisterModule(mgr, p))) goto fail;

    p = (T_fn_801836EC_p *)GnkNew(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)&arg0->f34;
        p->f0 = lbl_803E7620;
        SlgMsgNode_ctor((s32)&p->f4, parent);
        p->f0 = SlgEventScrInstAbsSet_vtbl;
        p->f4 = &SlgEventScrInstAbsSet_vtbl[5];
    }
    if (!(arg0->f88 = ScrSystem_RegisterModule(mgr, p))) goto fail;

    p = (T_fn_801836EC_p *)GnkNew(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)&arg0->f34;
        p->f0 = lbl_803E7620;
        SlgMsgNode_ctor((s32)&p->f4, parent);
        p->f0 = SlgEventScrInstSys2Set_vtbl;
        p->f4 = &SlgEventScrInstSys2Set_vtbl[5];
    }
    if (!(arg0->f8C = ScrSystem_RegisterModule(mgr, p))) goto fail;

    p = (T_fn_801836EC_p *)GnkNew(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)&arg0->f34;
        p->f0 = lbl_803E7620;
        SlgMsgNode_ctor((s32)&p->f4, parent);
        p->f0 = SlgEventScrInstCamSet_vtbl;
        p->f4 = &SlgEventScrInstCamSet_vtbl[5];
    }
    if (!(arg0->f90 = ScrSystem_RegisterModule(mgr, p))) goto fail;

}
    if (mgr) mgr->f40 = (void *)fn_80184C34;
    GnkPrintf(lbl_803C1FE0.s0);
    return arg0;
fail:
    GnkErrorf(lbl_803C1FE0.s1A);
    arg0->f4 |= 0x40000000;
    return arg0;
}

void SlgEvent_Kill(SlgEvent *arg0) {
extern const Str803C1FE0 lbl_803C1FE0;
extern s32 gSlgEvent;
Obj803DF4E0V *obj;
s32 handle;
SlgEvent *p;
S800A40AC *manager;
s32 i;
obj=arg0->f58_v;
if(obj) {delete obj;arg0->f58=0;}
obj=arg0->f70;
if(obj) {delete obj;arg0->f70=0;}
obj=arg0->f74;
if(obj) {delete obj;arg0->f74=0;}
handle=arg0->f78;
if(handle) {IzHeap_Free(HyObjManager_GetHeap(),handle,0);arg0->f78=0;}
handle=arg0->f7C;
if(handle) {IzHeap_Free(HyTexSystem_GetHeap(),handle,0);arg0->f7C=0;}
SlgEvent_ClearSimpleNotices(arg0);SlgEvent_ClearSeLinks(arg0);SlgEvent_ReleaseEventScript(arg0);SlgEvent_ReleaseScript(arg0);
manager=(S800A40AC *)ScrSystem_Get();
manager->f18&=0xF10F7FFF;
p=arg0;i=0;
do {s32 item=p->f80;if(item)ScrSystem_UnregisterModule(manager,item);i++;p = (SlgEvent *)&p->f4;}while(i<5);
Obj80406E20V *child=arg0->f4C;
if(child){child->m800074F8();arg0->f4C=0;}
gSlgEvent=0;
GnkPrintf(lbl_803C1FE0.s46);
arg0->f18|=0x80000000;
}



void SlgEvent_Phase1Pre(SlgEvent *arg0) {
void *SlgFile_ctor(void *,void *,const char *,s32);
void SlgFile_Read(void *,s32,s32);
char *SlgMakeStageEventDir(u32);
s32 GnkGetMainHeap();
void SlgEvent_SwapScriptHeader(SlgEvent *,void *);
s32 SlgEvent_LoadEventScript(SlgEvent *,s32,s32);
s32 AbsSetStreamingFile(void *,s32);
void AbsManager_PlayStart(void *,s32);
void SlgMovie_Resume(void *);
void *MrsGetUnit(s32);
void fn_80202730();
void AbsPhase1Pre(void *,f32);
void *ScrSystem_FindProcess(void *,s32);
extern s32 gSlgEvtHeap;
extern T_lbl_8056FFC8 *gSlgRoot;
extern const f32 lbl_805732F0;
SlgFile *p;
s32 handle;
gSlgWork->f18=0;
SlgEvent_ClearSimpleNotices(arg0);
switch(arg0->state) {
case 1:
p=(SlgFile *)GnkTask_New(0x58);
if(p) p=(SlgFile *)SlgFile_ctor(p,arg0,SlgMakeStageEventDir(gSlgFlag->f0),(s32)gSlgWork->f1C);
arg0->loader=p;
if(!p) goto fail;
SlgFile_Read(arg0->loader,GnkGetMainHeap(),0);
(arg0->loader)->f50=1;
arg0->state++;
case 2:
p=arg0->loader;
if(!(p->f4&0x80000000)) {
arg0->f50=p->f3C;
SlgEvent_SwapScriptHeader(arg0,(void*)arg0->f50);
SlgEvent_LoadEventScript(arg0,arg0->f50,(s32)gSlgWork->f1C);
p=arg0->loader;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->loader=0;
}
arg0->state=6;
} break;
case 3:
p=(SlgFile *)GnkTask_New(0x58);
if(p) p=(SlgFile *)SlgFile_ctor(p,arg0,SlgMakeStageEventDir(gSlgFlag->f0),(s32)gSlgWork->f1C);
arg0->loader=p;
if(!p) goto fail;
SlgFile_Read(p,gSlgEvtHeap,0);
(arg0->loader)->f50=1;
arg0->state++;
case 4:
p=arg0->loader;
if(p->f4&0x80000000) break;
arg0->f54=p->f3C;
if(!AbsSetStreamingFile(arg0->f58,arg0->f54)) goto fail;
AbsManager_PlayStart(arg0->f58,arg0->f6C);
p=arg0->loader;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->loader=0;
}
arg0->state++;
case 5:
if(arg0->f58->f4&0x20000000) {
gSlgWork->fC=1;
((StateObj*)&arg0->f34)->SetState(4);
arg0->state++;
} break;
case 7:
gSlgWork->fC=0;
SlgEvent_ReleaseEventScript(arg0);
arg0->f64=0;
SlgMovie_Resume(gSlgRoot->f64);
if(MrsGetUnit(0x1003)) fn_80202730();
arg0->state=0;
break;
}
p=(SlgFile *)arg0->f58;
if(p) {
if(arg0->f4&1) p->f4&=~0x10000000;
else p->f4|=0x10000000;
AbsPhase1Pre(arg0->f58,lbl_805732F0);
}
handle=arg0->f98;
if(handle) {
p=(SlgFile *)ScrSystem_FindProcess(ScrSystem_Get(),handle);
if(p && ((s32)p->f38_s)<=0) (p)->f38_s++;
}
handle=arg0->fA0;
if(handle) {
p=(SlgFile *)ScrSystem_FindProcess(ScrSystem_Get(),handle);
if(p && ((s32)p->f38_s)<=0) (p)->f38_s++;
}
return;
fail:
handle=arg0->f50;
if(handle) {
IzHeap_Free(GnkGetMainHeap(),handle,0);
arg0->f50=0;
}
p=arg0->loader;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->loader=0;
}
arg0->state=0;
}

void SlgEvent_Phase3Pre(SlgEvent *arg0) {
    void AbsPhase3Pre(s32);
    s32 temp;

    temp = ((s32)arg0->f58);
    if (temp != 0 && !(((s32)arg0->f4) & 2)) {
        AbsPhase3Pre(temp);
    }
}

void SlgEvent_Phase4Pre(SlgEvent *arg0) {
    void *ScrSystem_FindProcess(void *, s32);
    void *ScrSystem_Get(void);
    void AbsPhase4Pre(s32);
    s32 temp;
    void *obj;

    temp = (s32)arg0->f58;
    if (temp != 0) {
        AbsPhase4Pre(temp);
    }
    if (arg0->fA0 != 0) {
        obj = ScrSystem_Get();
        if (ScrSystem_FindProcess(obj, arg0->fA0) == NULL) {
            arg0->state = 7;
        }
    }
}

s32 SlgEvent_LoadScript(SlgEvent *arg0,s32 arg1) {
 extern const Str803C1FE0 lbl_803C1FE0;
 extern T_lbl_8056FFBC *gSlgWork;
 void *ScrSystem_Get(void);
 void *ScrSystem_FindProcess(void *,s32);
 s32 ScrSystem_AddBinary(void *,s32,s32,s32);
 s32 ScrSystem_CreateProcess(void *,s32,const char *,s32,s32);
 M2C_UNK ScrReadFlag(void *,s32,s32);
 M2C_UNK IzFree(void *,M2C_UNK);
 Variant v;
 s32 result; void *manager; s32 temp; T_fn_8018401C_entry *entry; T_fn_8018401C_obj *obj; s32 count;
 manager=ScrSystem_Get();
 if(manager) {
 arg0->f94=0;
 temp=ScrSystem_AddBinary(manager,arg1,0,0);arg0->f94=temp;
 if(temp) {
 temp=ScrSystem_CreateProcess(manager,temp,lbl_803C1FE0.s5C,1,0);arg0->f98=temp;
 if(temp) {
 entry=(T_fn_8018401C_entry *)ScrSystem_FindProcess(manager,temp);
 if(entry) {
 if(entry->f38<=0) (entry)->f38+=1;
 ScrReadFlag(&v,1,5);
 if(v.type==0) result=v.value.i;
 else if(v.type==1) result=(s32)v.value.f;
 else result=0;
 if(&v.obj!=NULL) {obj=(T_fn_8018401C_obj *)v.obj; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
 if(result==0) {entry->f4|=0x1000;gSlgWork->f18|=1;}
 else entry->f4&=~0x1000;
 return 1;
 } } }
 }
 return 0;
}

void SlgEvent_ReleaseScript(SlgEvent *arg0) {
    void *ScrSystem_Get(void);
    void ScrSystem_DeleteProcess(void *, s32);
    void ScrSystem_ReleaseBinary(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    void *obj;
    s32 temp;

    obj = ScrSystem_Get();
    temp = arg0->f98;
    if (temp != 0) {
        ScrSystem_DeleteProcess(obj, temp);
        arg0->f98 = 0;
    }
    temp = arg0->f94;
    if (temp != 0) {
        ScrSystem_ReleaseBinary(obj, temp);
        arg0->f94 = 0;
    }
    gSlgWork->f4C = 0;
}

void SlgEvent_SuspendScript(SlgEvent *arg0) {
    void *ScrSystem_FindProcess(void *, s32);
    void *ScrSystem_Get(void);
    void *obj;
    S801849A0_f58 *temp_r3;

    obj = ScrSystem_Get();
    if (obj != NULL && arg0->f94 != 0) {
        temp_r3 = (S801849A0_f58 *)ScrSystem_FindProcess(obj, arg0->f98);
        if (temp_r3 != NULL) {
            temp_r3->f4 |= 0x1000;
        }
    }
}

s32 SlgEvent_LoadEventScript(SlgEvent *arg0, s32 arg1, s32 arg2) {
    extern const Str803C1FE0 lbl_803C1FE0;
    void *ScrSystem_Get(void);
    void *ScrSystem_FindProcess(void *, s32);
    s32 ScrSystem_AddBinary(void *, s32, s32, s32);
    s32 ScrSystem_CreateProcess(void *, s32, const char *, s32, s32);
    void *obj;
    s32 temp;
    T_fn_8018401C_entry *entry;

    obj = ScrSystem_Get();
    if (obj != NULL) {
        arg0->f9C = 0;
        temp = ScrSystem_AddBinary(obj, arg1, 0, arg2);
        arg0->f9C = temp;
        if (temp != 0) {
            temp = ScrSystem_CreateProcess(obj, temp, lbl_803C1FE0.s5C, 1, 0);
            arg0->fA0 = temp;
            if (temp != 0) {
                entry = (T_fn_8018401C_entry *)ScrSystem_FindProcess(obj, temp);
                if (entry != NULL) {
                    if (entry->f38 <= 0) {
                        entry->f38 += 1;
                    }
                    entry->f4 |= 0x1000;
                    arg0->f64 = 1;
                    return 1;
                }
            }
        }
    }
    return 0;
}

void SlgEvent_ReleaseEventScript(SlgEvent *arg0) {
    void *ScrSystem_Get(void);
    void ScrSystem_DeleteProcess(void *, s32);
    void ScrSystem_ReleaseBinary(void *, s32);
    M2C_UNK IzHeap_Free(s32, s32, s32);
    s32 GnkGetMainHeap(void);
    extern s32 gSlgEvtHeap;
    void *obj;
    s32 temp;
    s32 temp2;

    obj = ScrSystem_Get();
    temp = arg0->fA0;
    if (temp != 0) {
        ScrSystem_DeleteProcess(obj, temp);
        arg0->fA0 = 0;
    }
    temp = arg0->f9C;
    if (temp != 0) {
        ScrSystem_ReleaseBinary(obj, temp);
        arg0->f9C = 0;
    }
    temp = arg0->f54;
    if (temp != 0) {
        IzHeap_Free(gSlgEvtHeap, temp, 0);
        arg0->f54 = 0;
    }
    temp2 = arg0->f50;
    if (temp2 != 0) {
        IzHeap_Free(GnkGetMainHeap(), temp2, 0);
        arg0->f50 = 0;
    }
}

void SlgEvent_Procedure(SlgEvent *arg0, u32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    void SlgEvent_ClearSeLinks(SlgEvent *);
    T_lbl_8056FFBC_f68 *p; T_lbl_8056FFBC *q;
    switch (arg1) {
    case 2:
if (gSlgWork->f10==2 && lbl_8056FF6C==0)
            gSlgFlag->f2A8=1;
        break;
    case 3:
SlgEvent_ClearSeLinks(arg0);
        arg0->state=7;
        break;
    case 6:
gSlgWork->f18|=2; break;
    case 62:
q=gSlgWork;
        p=q->f68;
        if (p && !(p->fAC&0x20))
            (q)->f18|=4;
        break;
    case 9:
q=gSlgWork;
        p=q->f68;
        if (p && (!(p->fAC&0x20) || (p->fAC&0x100)))
            (q)->f18|=8;
        break;
    case 68:
gSlgWork->f18|=0x10; break;
    case 14:
if (lbl_8056FF6C==0) gSlgFlag->f2A8=0;
        break;
    case 15:
gSlgWork->f18|=0x20; break;
    case 83:
gSlgWork->f18|=0x40; break;
    case 36:
gSlgWork->f18|=0x80; break;
    case 21:
gSlgWork->f18|=0x100; break;
    case 81:
gSlgWork->f18|=0x200; break;
    }
}
void SlgEvent_AbsPlayStart(SlgEvent *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
 void *GnkNew(s32);
 void *AbsManager_ctor(void *);
 void *GnkEnvGet(s32);
 void AbsManager_AddEnv(void *,void *,s32,s32);
 s32 SlgEvent_AllocAbrHeaps(SlgEvent *,s32);
 void SlgEnvCtrl_RequestGarbageCollection(void *);
 char *SlgMakeStageEventDir(u32);
 void strncpy(s32,s32,s32);
 char *strcpy(char *,const char *);
 void SlgEvent_SimpleNoticeCallback(s32,s32,s32,f32);
 extern void (*gAbsMessageCallback)(s32,s32,s32,f32);
 extern T_lbl_8056FF68 *gSlgFlag;
 extern T_lbl_8056FFBC *gSlgWork;
 extern T_lbl_8056FFC8 *gSlgRoot;
 AbsManager *p;
 AbsFile *q;
 if(arg2) arg0->f4|=1; else arg0->f4&=~1;
 p=(AbsManager *)GnkNew(0x84);if(p) p=(AbsManager *)AbsManager_ctor(p);
 arg0->f58=p;
 if(p) {
 SlgEnvCtrl_RequestGarbageCollection(gSlgRoot?gSlgRoot->f6C:0);
 SlgEvent_AllocAbrHeaps(arg0,arg4);
 strncpy((s32)arg0->f58->f7C->dirName,(s32)SlgMakeStageEventDir(gSlgFlag->f0),31);
 p=arg0->f58;p->f64=10;
 q=p->f7C;q->fD4=10;
 gAbsMessageCallback=SlgEvent_SimpleNoticeCallback;
 AbsManager_AddEnv(arg0->f58,GnkEnvGet(0),-1,10000);
 AbsManager_AddEnv(arg0->f58,GnkEnvGet(1),0,10000);
 AbsManager_AddEnv(arg0->f58,GnkEnvGet(2),1,10000);
 strcpy((char*)gSlgWork->f1C,(char*)arg1);
 arg0->f6C=arg3;arg0->state=3;
 }
}

void SlgEnvCtrl_RequestGarbageCollection(void *);

void SlgEvent_AbsPlayEnd(SlgEvent *arg0) {
    extern s32 gSlgEvtHeap;
    extern T_lbl_8056FFC8 *gSlgRoot;
    Obj803DF4E0V *obj;
    s32 temp;
    s32 temp2;

    if ((u32) (arg0->state - 3) <= 1) {
        arg0->state = 6;
    }
    obj = arg0->f58_v;
    if (obj != NULL) {
        delete obj;
        arg0->f58 = 0;
    }
    temp = arg0->f54;
    if (temp != 0) {
        IzHeap_Free(gSlgEvtHeap, temp, 0);
        arg0->f54 = 0;
    }
    obj = arg0->f70;
    if (obj != NULL) {
        delete obj;
        arg0->f70 = 0;
    }
    obj = arg0->f74;
    if (obj != NULL) {
        delete obj;
        arg0->f74 = 0;
    }
    temp2 = arg0->f78;
    if (temp2 != 0) {
        IzHeap_Free(HyObjManager_GetHeap(), temp2, 0);
        arg0->f78 = 0;
    }
    temp2 = arg0->f7C;
    if (temp2 != 0) {
        IzHeap_Free(HyTexSystem_GetHeap(), temp2, 0);
        arg0->f7C = 0;
    }
    SlgEnvCtrl_RequestGarbageCollection(gSlgRoot != NULL ? gSlgRoot->f6C : NULL);
    arg0->f4 &= ~3;
    ((StateObj *) &arg0->f34)->SetState(5);
}

void SlgEvent_ClearSimpleNotices(SlgEvent *arg0) {
    M2C_UNK GnkDelete(void *);
    void *next;
    void *e;

    e = arg0->f5C;
    while (e != NULL) {
        next = *(void **) e;
        GnkDelete(e);
        e = next;
    }
    arg0->f5C = NULL;
}

M2C_UNK SlgEvent_AddSimpleNotice(S801848C8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5) {
    void *GnkNew(s32);
    void SlgEvent_PlayLinkedSe(s32, s32, s32);
    T_fn_801848C8_temp_r3 *temp_r3;

    SlgEvent_PlayLinkedSe((s32)arg0, arg2, arg3);
    temp_r3 = (T_fn_801848C8_temp_r3 *)GnkNew(0x14);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->f0_1 = arg0->f5C;
    temp_r3->f4 = arg1;
    temp_r3->f8 = arg5;
    temp_r3->fC = arg2;
    temp_r3->f10 = arg3;
    arg0->f5C = (T_fn_80184964_e *)temp_r3;
    return 1;
}

s32 SlgEvent_HasSimpleNotice(S801848C8 *arg0, s32 arg1, s32 arg2) {
    T_fn_80184964_e *e;

    for (e = arg0->f5C; e != NULL; e = e->f0) {
        if (e->fC == arg1 && e->f10 == arg2) {
            return 1;
        }
    }
    return 0;
}

void fn_801849A0(S801849A0 *arg0) {
    S801849A0_f58 *temp_r3;

    temp_r3 = arg0->f58;
    if (temp_r3 != NULL) {
        temp_r3->f4 = (s32) (temp_r3->f4 | 0x80);
    }
}

void SlgEvent_ExecEvent(SlgEvent *arg0, s32 arg1) {
    void strncpy(s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;

    strncpy((s32)gSlgWork->f1C, arg1, 0x20);
    arg0->f64 = 1;
    arg0->state = 1;
}

s32 SlgEvent_LinkSeToNotice(S801848C8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkNew(s32);
    T_fn_80184A00_e *temp_r3;
    T_fn_80184A00_e *e;

    for (e = arg0->f60; e != NULL; e = e->f0) {
        if (e->f4 == arg1 && e->f8 == arg2) {
            e->fC = arg3;
            return 1;
        }
    }
    temp_r3 = (T_fn_80184A00_e *)GnkNew(0x10);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->f0_1 = arg0->f60;
    arg0->f60 = temp_r3;
    temp_r3->f4 = arg1;
    temp_r3->f8 = arg2;
    temp_r3->fC = arg3;
    return 1;
}

typedef struct T_fn_80184AB8_prev {
    void * f0;
} T_fn_80184AB8_prev;
void SlgEvent_UnlinkSeFromNotice(S801848C8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkDelete(void *);
    T_fn_80184A00_e *e;
    T_fn_80184AB8_prev *prev;
    T_fn_80184A00_e *next;

    e = arg0->f60;
    prev = 0;
    while (e != NULL) {
        next = e->f0;
        if (e->f4 == arg1 && e->f8 == arg2) {
            if (prev == NULL) {
                arg0->f60 = next;
            } else {
                prev->f0 = next;
            }
            if (e != NULL) {
                GnkDelete(e);
            }
            return;
        }
        prev = (T_fn_80184AB8_prev *)e;
        e = next;
    }
}

void SlgEvent_PlayLinkedSe(S801848C8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SlgSound_Play(s32, s32, s32, s32, s32, f32);
    extern const f32 lbl_805732F4;
    T_fn_80184B1C_e *e;

    for (e = (T_fn_80184B1C_e *)arg0->f60; e != NULL; e = e->f0) {
        if (e->f4 == arg1 && e->f8 == arg2) {
            SlgSound_Play(((T_GetUnk9C_ret *)GetUnk9C())->f50, e->fC, 0, 1, -1, lbl_805732F4);
        }
    }
}

void SlgEvent_ClearSeLinks(SlgEvent *arg0) {
    M2C_UNK GnkDelete(void *);
    void *next;
    void *e;

    e = (void *)arg0->f60;
    while (e != NULL) {
        next = *(void **) e;
        if (e != NULL) {
            GnkDelete(e);
        }
        e = next;
    }
    arg0->f60 = 0;
}

void SlgEvent_SimpleNoticeCallback(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    M2C_UNK SlgEvent_AddSimpleNotice(S801848C8 *, s32, s32, s32, s32, f32);
    extern s32 gSlgEvent;
    SlgEvent_AddSimpleNotice((S801848C8 *)gSlgEvent, arg0, arg1, arg2, arg0, arg3);
}

void fn_80184C34(s32 arg0) {
    M2C_UNK GnkLogPuts(M2C_UNK, s32);
    GnkLogPuts(4, arg0);
}

s32 SlgEvent_AllocAbrHeaps(SlgEvent *arg0, s32 arg1) {
 void *GnkNew(s32);
 M2C_UNK GnkErrorf(const char *, ...);
 s32 GnkGetMainHeap(void);
 s32 GnkGetBufferHeap();
 void AbsHeap_AddHeap(void *, s32, s32, s32);
 s32 IzHeap_ctor(void *, s32, s32, s32);
 s32 IzHeap_Alloc(s32, s32, s32);
 extern const Str803C1FE0 lbl_803C1FE0;
 extern const SlgEvtHeapConfig lbl_803C1F40[];
 extern T_lbl_8056FF94 *gSlgMemPattern;
 extern s32 gSlgEvtHeap;
 const SlgEvtHeapConfig *e;
 Obj803DF4E0V *p;
 if (arg0->f58 == 0) return 0;
 e = &lbl_803C1F40[arg1];
 if (e->heap[0].mode) {
  s32 n = 0;
  if (e->heap[0].mode == 2) n = e->heap[0].size;
  AbsHeap_AddHeap(&arg0->f58->f18, GnkGetMainHeap(), n, 0);
 }
 if (e->heap[1].mode) {
  s32 n = 0;
  if (e->heap[1].mode == 1) n = gSlgMemPattern->f1C;
  AbsHeap_AddHeap(&arg0->f58->f30, gSlgEvtHeap, n, 0);
 }
 if (e->heap[2].mode) {
  s32 n = 0;
  if (e->heap[2].mode == 2) n = e->heap[2].size;
  arg0->f78 = IzHeap_Alloc(HyObjManager_GetHeap(), n, 0);
  if (arg0->f78) {
   p = (Obj803DF4E0V *)GnkNew(0x24);
   if (p) p = (Obj803DF4E0V *)IzHeap_ctor(p, arg0->f78, n, 0x40);
   arg0->f70 = p;
   AbsHeap_AddHeap(&arg0->f58->f30, (s32)p, -1, 0);
  } else {
   GnkErrorf(lbl_803C1FE0.s61);
   AbsHeap_AddHeap(&arg0->f58->f30, HyObjManager_GetHeap(), n, 0);
  }
 }
 if (e->heap[3].mode) {
  s32 n = 0;
  if (e->heap[3].mode == 2) n = e->heap[3].size;
  arg0->f7C = IzHeap_Alloc(HyTexSystem_GetHeap(), n, 0);
  if (arg0->f7C) {
   p = (Obj803DF4E0V *)GnkNew(0x24);
   if (p) p = (Obj803DF4E0V *)IzHeap_ctor(p, arg0->f7C, n, 0x40);
   arg0->f74 = p;
   AbsHeap_AddHeap(&arg0->f58->f30, (s32)p, -1, 0);
  } else {
   GnkErrorf(lbl_803C1FE0.s9A);
   AbsHeap_AddHeap(&arg0->f58->f30, HyTexSystem_GetHeap(), n, 0);
  }
 }
 if (e->heap[4].mode) {
  s32 n = 0;
  if (e->heap[4].mode == 3) n = -1;
  AbsHeap_AddHeap(&arg0->f58->f30, GnkGetBufferHeap(), n, 1);
 }
 return 1;
}

void SlgEvent_SwapScriptHeader(SlgEvent *arg0, T_fn_80184E94_arg1 *arg1) {
 u32 a,b,c,d,e,f,g,h,i,j,k,l,m;
 u32 x=arg1->f8;
 u32 *p=(u32*)((u8*)arg1+(__rlwimi((x>>8)&0xFF00,x,8,24,31)|__rlwimi((x<<8)&0xFF0000,x,24,0,7)));
 u32 *q;
 s32 n;
a=p[0]; p[0]=__lwbrx(&a,0);
b=p[1]; p[1]=__lwbrx(&b,0);
c=p[2]; p[2]=__lwbrx(&c,0);
d=p[3]; p[3]=__lwbrx(&d,0);
e=p[4]; p[4]=__lwbrx(&e,0);
f=p[5]; p[5]=__lwbrx(&f,0);
g=p[6]; p[6]=__lwbrx(&g,0);
h=p[7]; p[7]=__lwbrx(&h,0);
q=(u32*)((u8*)p+p[4]);
 for(n=0;n<(s32)p[5];n++,q+=4) {
 i=q[1];q[1]=__lwbrx(&i,0);
 j=q[2];q[2]=__lwbrx(&j,0);
 k=q[3];q[3]=__lwbrx(&k,0);
 l=q[0];q[0]=__lwbrx(&l,0);
 }
 q=(u32*)((u8*)p+p[2]);
 for(n=0;n<(s32)p[3];n++,q++) {m=*q;*q=__lwbrx(&m,0);}
}

M2C_UNK SlgEvent_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK)arg0;
}

void SlgEvent_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgEvent_dtor(SlgUnitStateBase *, s32);
    SlgEvent_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgEvent_Procedure_thunk(s32 arg0, u32 arg1) {
    void SlgEvent_Procedure(SlgEvent *, u32);
    SlgEvent_Procedure((SlgEvent *)(arg0 - 0x34), arg1);
}

M2C_UNK IzFree(void *, M2C_UNK);

M2C_UNK GnkDelete(void *);

static void fn_80197728(SlgEvent *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void SlgMovie_Resume(void *arg0);

extern const char lbl_803C2BB0[];

M2C_UNK GnkErrorf(const char *, ...);

s32 IzHeap_Alloc(s32,s32,s32);

char * SlgMakeStageEventDir(u32 arg0);

/* data (moved from auto_data/data_80405078.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

void *SlgEvent_vtbl[20] = {
    0, 0, &SlgEvent_dtor, &SlgEvent_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgEvent_Phase3Pre,
    &IzTask_Phase3Post, &SlgEvent_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgEvent_Kill, 0, 0,
    &SlgEvent_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgEvent_Procedure_thunk, &SlgEvent_Procedure
};

/* data (moved from auto_data/sdata2_805732F0.c) */
extern const f32 lbl_805732F0 = 1.0f;
extern const f32 lbl_805732F4 = 0.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const SlgEvtHeapConfig lbl_803C1F40[4] = {
    { { { 2, 1048576 }, { 1, -1 }, { 2, 2097152 }, { 2, 1048576 }, { 3, -1 } } },
    { { { 2, 1048576 }, { 1, -1 }, { 2, 1048576 }, { 2, 2097152 }, { 3, -1 } } },
    { { { 2, 1048576 }, { 1, -1 }, { 2, 1048576 }, { 2, 524288 }, { 3, -1 } } },
    { { { 2, 1048576 }, { 1, -1 }, { 2, 2097152 }, { 2, 524288 }, { 3, -1 } } }
};
extern const Str803C1FE0 lbl_803C1FE0 = {
    "[SLG][Event] Initialized.",
    "[Error][SLG][Event] Fail in initialization.",
    "[SLG][Event] Release.",
    "main",
    "[SLG][Event] Cannot allocate HyObj large memory for abr.",
    "[SLG][Event] Cannot allocate HyTex large memory for abr."
};

s32 gSlgEvent = 0;

} /* extern "C" */
