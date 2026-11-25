/* Functions from 0x80191708 to 0x80192420, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnit.h"
#include "cls/S801B3040.h"
#include "cpp/Sub34.hpp"
#include "cpp/SlgUnit.hpp"
#include "cpp/GnkTask.hpp"
#include "cls/Obj803EC830.h"

extern "C" {
/* S_Actor_MotionRes_80191708: first parameter of Actor_MotionRes; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_MotionRes_80191708_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_Actor_MotionRes_80191708 { S_Actor_MotionRes_80191708_MEMBERS } S_Actor_MotionRes_80191708;
/* S_StageHasPending193BB0_80191708: first parameter of StageHasPending193BB0 */
#define S_StageHasPending193BB0_80191708_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x40]; \
    s32 f4C;
typedef struct S_StageHasPending193BB0_80191708 { S_StageHasPending193BB0_80191708_MEMBERS } S_StageHasPending193BB0_80191708;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
typedef struct T_fn_80191708_var_r3 T_fn_80191708_var_r3;
typedef struct T_GetUnk9C_ret T_GetUnk9C_ret;
typedef struct T_fn_80191A08_obj T_fn_80191A08_obj;
typedef struct T_fn_80191A08_end T_fn_80191A08_end;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x94]; \
    struct T_GetUnk9C_ret *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF94_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u32 f14;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };
#define T_fn_80191708_var_r3_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80191708_var_r3 { T_fn_80191708_var_r3_MEMBERS };
#define T_GetUnk9C_ret_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58;
struct T_GetUnk9C_ret { T_GetUnk9C_ret_MEMBERS };
#define T_fn_80191A08_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80191A08_obj { T_fn_80191A08_obj_MEMBERS };
#define T_fn_80191A08_end_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80191A08_end { T_fn_80191A08_end_MEMBERS };

typedef const void *Arg801CD344;
s32 SlgMakeUnitResPath(Arg801CD344, s32);
void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);

M2C_UNK IzMemCopy(s32, s32, s32);
void *GnuGro3_ctor(void *, void *, void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(s32, s32, s32);
void GnuMdlInfo_AttachGro3(void *, s32, void *);
void GnuMdlInfo_AttachData(void *, s32, void *);
void SlgUnitAbk_AttachToUnit(void *, s32, s32);

void *GnkNew(s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
static inline s32 StageHasPending193BB0(S_StageHasPending193BB0_80191708 *stage) {
    s32 active=0;
    if(stage->f4!=0 || stage->f8!=0)active=1;
    return active;
}

extern S_StageHasPending193BB0_80191708 *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C128C(void *);

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);
void *GnuChunk_GetChild(void *,u32);
void OSSleepTicks(s64);
s32 fn_801BA994(void *,s32);
void *GnkTask_New(s32);

static inline BOOL Actor_IsOne(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

s32 SlgUnit_RemapResId(void *, s32);

static inline void *Actor_MotionRes(S_Actor_MotionRes_80191708 *p, s32 id) {
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = 0;
        else entry = &table->f1C[index];
        if (entry) {
            if (entry->f8 == 0) result = NULL;
            else result = entry->f0;
        } else result = NULL;
    }
    return result;
}

static inline void *Actor_SubResource(S_Actor_MotionRes_80191708 *p, s32 id) {
    GnuMdlInfo *table;
    T_Actor_SubResource_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = 0;
        else entry = (T_Actor_SubResource_entry *)&table->f1C[index];
        if (entry) {
            if (entry->f9 == 0) result = NULL;
            else result = entry->f4;
        } else result = NULL;
    }
    return result;
}

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre();


static inline T_GetUnk9C_ret *GetUnk9C(void) {
    extern T_lbl_8056FF88 *gSlgMain;

    return gSlgMain != NULL ? gSlgMain->f9C : 0;
}

struct StateHolder {
    u8 pad[0x34];
    Sub34V state;  /* the Sub34V base at 0x34 */
};

M2C_UNK GnkPrintf(const char *, ...);

static inline void LoaderSetState191A08(StateHolder *p,s32 state) { p->state.m8019A3D0(state); }
static inline void LoaderDestroy191A08(GnkTaskV *p) { p->m800074F8(); }
static inline void LoaderNotify191A08(Obj80406E20V *p,s32 state) { p->m8019A3D0(state); }
static inline void LoaderStart191A08(Obj80406E20V *p) { p->m801B7410(); }

static inline void *LoaderChild191A08(Obj80406E20V *p) { return p->m800F0554(); }

#include "cls/Variant.h"

void SlgUnitStateBase_Phase3Pre(s32);

void SlgUnitStateBase_RequestState(void *arg0);

M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);

#ifdef TARGET_PC
void *SlgUnitStateBoot_ctor(SlgUnitStateBoot *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: r4..r7 passed through to the base ctor */
#else
void *SlgUnitStateBoot_ctor(SlgUnitStateBoot *arg0) {
#endif
    M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
    s32 SlgMakeUnitResPath(Arg801CD344, s32);
    s32 SlgUnit_RemapResId(void *, s32);
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    void memset(void *, s32, u32);
    extern void *SlgUnitStateBoot_vtbl[];
    SlgFreeCursorUnit *temp_r30;
    GnuMdlInfo *temp_r5;
    T_fn_80191708_var_r3 *var_r3;
    u32 temp_r3;
    s32 var_r0;

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4..r7 untouched per asm */
    arg0->f10 = ((u8 *)SlgUnitStateBoot_vtbl);
#else
    ((M2C_UNK (*)(void *))SlgUnitStateBase_ctor)(arg0);
    arg0->f10 = ((u8 *)SlgUnitStateBoot_vtbl);
#endif
    arg0->f34.f0 = ((u8 *)SlgUnitStateBoot_vtbl) + 0x38;
    arg0->f0 = 0x544F4F42;
    arg0->f4 = arg0->f4 | 0x80000000;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f6C = 0;
    memset(arg0->f70, 0, 0x100);
    if (SlgMakeUnitResPath((Arg801CD344)(s32)arg0->f4C->f21C, 2) == 0) {
        arg0->f60 = 0xB;
    }
    temp_r30 = arg0->f4C;
    if (temp_r30->f21C == NULL) {
        var_r0 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(temp_r30, 6);
        temp_r5 = temp_r30->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = (T_fn_80191708_var_r3 *)NULL;
        } else {
            var_r3 = (T_fn_80191708_var_r3 *)&temp_r5->f1C[temp_r3];
        }
        if (var_r3 != NULL) {
            if (var_r3->f8 == 0) {
                var_r0 = 0;
            } else {
                var_r0 = var_r3->f0;
            }
        } else {
            var_r0 = 0;
        }
    }
    if (var_r0 != 0) {
        SlgUnit_SetMdlNumber((s32)arg0->f4C, 6, 0, -1);
    }
    return arg0;
}

void SlgUnitStateBoot_Kill(SlgUnitStateBoot *arg0) {
 Obj80406E20V *p;
 void *handle;
 if(arg0->f60==7) {
 while(!AbkData_IsResourceReady(arg0->f4C->f230,(s32)GnuChunk_GetChild(arg0->f68,3),0))
 OSSleepTicks((s64)5*((*(u32 *)0x800000F8/4)/1000));
 if(GnuChunk_GetChild(arg0->f68,4) && (void *)arg0->f4C->f460) {
 while((handle=(void *)arg0->f4C->f460, !fn_801BA994(handle,(s32)GnuChunk_GetChild(arg0->f68,4)))) {
 OSSleepTicks((s64)5*((*(u32 *)0x800000F8/4)/1000));
 }
 }
 while(!GnuGro3_IsReady(arg0->f4C->f224))
 OSSleepTicks((s64)5*((*(u32 *)0x800000F8/4)/1000));
 }
 p=(Obj80406E20V *)arg0->f64; if(p) {p->m800074F8(); arg0->f64=0;}
 ((void (*)(void *))SlgUnitStateBase_Kill)(arg0);
}

void SlgUnitStateBoot_Slot4C(SlgUnitStateBoot *arg0) {
    M2C_UNK SlgSound_Release(s32);

    if (arg0->f6C != 0) {
        SlgSound_Release(GetUnk9C()->f4C);
    }
}

typedef struct T_fn_80191A08_p {
    u8 p0[0x3C];
    struct Obj803EC830 *f3C;
    u8 p40[0x420];
    void *f460;
    u8 p464[0x4];
    void *f468;
} T_fn_80191A08_p;

typedef struct Str803C2240 {
    /* 0x000 */ char s0[0xD]; /* "def+SLG/UNIT" */
    /* 0x00D */ char sD[0x39]; /* "[Error][SLG][Boot] Resident file size so large.:0 */
    /* 0x046 */ char s46[0x2A]; /* "[SLG][Boot] Unit sound data is loaded." */
} Str803C2240;
void SlgUnitStateBoot_Phase1Pre(SlgUnitStateBoot *arg0) {
    SlgUnit *vObj80406E20;
M2C_UNK IzTask_Phase1Pre();
M2C_UNK ScrReadFlag(void*,s32,s32);
M2C_UNK IzFree(void*,s32);
void fn_801C0CC0(void*);
s32 SlgMakeUnitResPath(Arg801CD344,s32);
char *strcpy(char*,const char*);
void *SlgFile_ctor(void*,void*,const char*,s32);
void SlgFile_Read(void*,s32,s32);
s32 GnkGetBufferHeap(void);
M2C_UNK GnkErrorf(char*,...);
void *GnkNew(s32);
s32 AbkNew(s32);
void *AbkData_ctor(void*,void*);
void *GnuGro3_ctor(void*,void*,void*);
M2C_UNK IzMemCopy(s32,s32,s32);
M2C_UNK AbkLoadResource(s32,s32,s32);
void GnuMdlInfo_AttachGro3(void*,s32,void*);
void GnuMdlInfo_AttachData(void*,s32,void*);
s32 SlgMyTurnNc_SetResource(void*,void*);
s32 GnkMsGetBankBaseId(void*);
s32 SlgSoundMan_LoadSound(s32,s32,s32);
s32 SlgSound_IsLoaded(void*);
void fn_801B7C8C(s32);
void *SlgThinkCtrl_ctor(void*,s32);
void fn_801C65B4(void*);
s32 fn_801C65F4(void*);
s32 fn_801C113C(void*);
void *SlgUnit_CreateAbkFromDesc(void*,void*,s32,s32);
void SlgUnitAbk_AttachToUnit(void*,s32,s32);
void fn_801C6608(void*);
void fn_801BFC14(s32);
void SlgUnitStateBase_RequestState(void*);
extern const Str803C2240 SlgUnitStateBootStrings;

extern T_lbl_8056FF94 *gSlgMemPattern;
Variant a,b;
s32 value,id;
u32 size0,size1;
T_fn_80191A08_obj *obj; S801B3040 *p; T_fn_80191A08_p *ld; void *q, *end, *buf0, *buf1;
IzTask_Phase1Pre();
if(arg0->f48&3)return;
switch(arg0->f60) {
case 0:
if(!Actor_MotionRes((S_Actor_MotionRes_80191708 *)arg0->f4C, 6))fn_801C0CC0(arg0->f4C);
if(!(gSlgMain->f4&0x20000000))return;
ScrReadFlag(&a,1,5);if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;if(&a.obj!=NULL){obj=(T_fn_80191A08_obj *)a.obj;if(obj && --obj->f8==0)IzFree(obj,0);}
if(value!=1 && !gSlgWork->f4C)return;
LoaderSetState191A08((StateHolder *)arg0,0x3D);
arg0->f60++;
case 1:
p=(S801B3040 *)arg0->f4C;
if(p->fAC&9){arg0->f60=8;return;}
if(StageHasPending193BB0(gSlgWork)){fn_801C0CC0(p);return;}
strcpy(arg0->f70,(const char*)SlgMakeUnitResPath((Arg801CD344)((s32)p->f21C),2));
p=(S801B3040 *)GnkTask_New(0x58);
if(p)p=(S801B3040 *)SlgFile_ctor(p,arg0,SlgUnitStateBootStrings.s0,(s32)arg0->f70);
arg0->f64=p;
if(!p)return;
id=GnkGetBufferHeap();SlgFile_Read(arg0->f64,id,0);
arg0->f60++;
case 2:
p=(S801B3040 *)arg0->f64;if(((u32)p->f4)&0x80000000)return;
ld=(T_fn_80191A08_p *)p;
arg0->f68=ld->f3C;
arg0->f60++;
case 3:
arg0->f60++;
case 4:
end=GnuChunk_GetChild(arg0->f68,1);size0=((u32)end-(u32)GnuChunk_GetChild(arg0->f68,0)+15)&~15;
end=GnuChunk_GetChild(arg0->f68,2);size1=((u32)end-(u32)GnuChunk_GetChild(arg0->f68,1)+15)&~15;
buf0=gSlgMemPattern->f10;buf1=(u8*)buf0+size0;
if(size0+size1>gSlgMemPattern->f14)GnkErrorf((char *)SlgUnitStateBootStrings.sD,size0+size1);
IzMemCopy((s32)buf0,(s32)GnuChunk_GetChild(arg0->f68,0),size0);IzMemCopy((s32)buf1,(s32)GnuChunk_GetChild(arg0->f68,1),size1);
p=(S801B3040 *)GnkNew(0x7C);if(p)p=(S801B3040 *)GnuGro3_ctor(p,buf0,GnuChunk_GetChild(arg0->f68,2));
vObj80406E20 = (SlgUnit *)arg0->f4C;
vObj80406E20->f224 = (s32)p;
p=(S801B3040 *)AbkNew(0x3C);if(p)p=(S801B3040 *)AbkData_ctor(p,buf1);
vObj80406E20 = (SlgUnit *)arg0->f4C;
vObj80406E20->f230 = (s32)p;
AbkLoadResource(arg0->f4C->f230,(s32)GnuChunk_GetChild(arg0->f68,3),0);
GnuMdlInfo_AttachGro3(arg0->f4C->f21C,2,(void *)arg0->f4C->f224);
GnuMdlInfo_AttachData(arg0->f4C->f21C,2,(void *)arg0->f4C->f230);
arg0->f60++;
case 5:
if(!(arg0->f4C->fAC&0x20) && GnuChunk_GetChild(arg0->f68,4)) {
p=(S801B3040 *)arg0->f4C;ld=(T_fn_80191A08_p *)p;end=ld->f460;
if(end && (p->f54&1)) {
if(!SlgMyTurnNc_SetResource(end,GnuChunk_GetChild(arg0->f68,4)))return;
T_fn_80191A08_end *vT_fn_80191A08_end = (T_fn_80191A08_end *)arg0->f4C->f460;
vT_fn_80191A08_end->f4|=1;
}}
arg0->f60++;
case 6:
id=GnkMsGetBankBaseId(arg0->f70);
if(id!=99999){
arg0->f6C=1;
SlgSoundMan_LoadSound((s32)(gSlgMain ? gSlgMain->f9C : 0),1,(s32)arg0->f70);
(gSlgMain ? gSlgMain->f9C : 0)->f58=id;
}
arg0->f60++;
case 7:
if(GnuChunk_GetChild(arg0->f68,5) && arg0->f6C){
if(!SlgSound_IsLoaded((void *)(gSlgMain ? gSlgMain->f9C : 0)->f4C))return;
arg0->f6C=0;GnkPrintf(SlgUnitStateBootStrings.s46);
}
if(!AbkData_IsResourceReady(arg0->f4C->f230,(s32)GnuChunk_GetChild(arg0->f68,3),0))return;
if(GnuChunk_GetChild(arg0->f68,4)){
vObj80406E20 = (SlgUnit *)arg0->f4C;
end=(void *)vObj80406E20->f460;
if(end && !fn_801BA994(end,(s32)GnuChunk_GetChild(arg0->f68,4)))return;
}
if(!GnuGro3_IsReady(arg0->f4C->f224))return;
p=(S801B3040 *)arg0->f64;
if(p){LoaderDestroy191A08((GnkTaskV *)p);arg0->f64=0;}
arg0->f60++;
case 8:
arg0->f4=(arg0->f4&0x7FFFFFFF)|0x08000000;
p=(S801B3040 *)arg0->f4C;LoaderNotify191A08((Obj80406E20V *)p,0x3E);
if(arg0->f4C->fAC&0x20){arg0->f60=11;return;}
arg0->f60++;return;
case 9:
if(StageHasPending193BB0(gSlgWork)){fn_801C0CC0(arg0->f4C);return;}
p=(S801B3040 *)arg0->f4C;
if(p->fAC&9) {
((void(*)(void*,s32,s32,s32,s32,f32))SlgUnitStateBase_RequestState)(arg0,5,0,0,0,0.0f);
arg0->f60=12;return;
}
LoaderStart191A08((Obj80406E20V *)p);
fn_801B7C8C((s32)arg0->f4C);
if(fn_801C128C(arg0->f4C)){
p=(S801B3040 *)arg0->f4C;q=LoaderChild191A08((Obj80406E20V *)p);
ld=(T_fn_80191A08_p *)p;ld->f468=q;
if(!q){q=GnkTask_New(0x294);if(q)q=SlgThinkCtrl_ctor(q,(s32)p);ld=(T_fn_80191A08_p *)p;ld->f468=q;}
vObj80406E20 = (SlgUnit *)arg0->f4C;
q=(void *)vObj80406E20->f468;if(q)fn_801C65B4(q);
}
arg0->f60++;
case 10:
if(fn_801C128C(arg0->f4C)){vObj80406E20 = (SlgUnit *)arg0->f4C; q=(void *)vObj80406E20->f468;if(q && !fn_801C65F4(q))return;}
arg0->f60++;
case 11:
ScrReadFlag(&b,1,5);if(b.type==0)value=b.value.i;else if(b.type==1)value=(s32)b.value.f;else value=0;if(&b.obj!=NULL){obj=(T_fn_80191A08_obj *)b.obj;if(obj && --obj->f8==0)IzFree(obj,0);}
if(value)LoaderSetState191A08((StateHolder *)arg0,0x1A);
if(Actor_IsOne(arg0->f4C)) {
q=Actor_SubResource((S_Actor_MotionRes_80191708 *)arg0->f4C, 0x37);
if(q) {p=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,q,0x29CC,0);if(p)SlgUnitAbk_AttachToUnit(p,arg0->f4C->f90,-1);}
}
if(fn_801C128C(arg0->f4C)){
vObj80406E20 = (SlgUnit *)arg0->f4C;
p=(S801B3040 *)vObj80406E20->f468;
if(p){fn_801C6608(p);arg0->f60++;break;}
}
p=(S801B3040 *)arg0->f4C;
if(p->fAC&0x20)((void(*)(void*,s32,s32,s32,s32,f32))SlgUnitStateBase_RequestState)(arg0,0x18,0,0,0,0.0f);
else if(p->f54&1)((void(*)(void*,s32,s32,s32,s32,f32))SlgUnitStateBase_RequestState)(arg0,4,0,0,0,0.0f);
else fn_801BFC14((s32)p);
arg0->f60++;
break;
}
}

void SlgUnitStateBoot_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre((s32)arg0);
 if (arg0) return;
}

s32 SlgUnitStateBoot_Slot50(SlgUnitStateBoot *arg0) {
    return (arg0->f60 - 0xC) == 0;
}

M2C_UNK SlgUnitStateBoot_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitStateBoot *p;

    p = (SlgUnitStateBoot *) arg0;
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

void SlgUnitStateBoot_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitStateBoot_dtor(s32, s32);
    SlgUnitStateBoot_dtor(arg0 - 0x34, arg1);
}

static void fn_80197728(SlgUnitStateBoot *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

void fn_801B7C8C(s32);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void memset(void *, s32, u32);
extern const char SlgSoundStrings[];
M2C_UNK SlgSound_Release(s32 arg0);

s32 SlgSound_IsLoaded(void *arg0);

s32 SlgSoundMan_LoadSound(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK GnkErrorf(char *, ...);

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

void * SlgThinkCtrl_ctor(void *arg0, s32 arg1);

void fn_801C65B4(void *arg0);

s32 fn_801C65F4(void *arg0);

void fn_801C6608(void *arg0);

/* data (moved from auto_data/data_804056D0.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_OnMessage();
void *SlgUnitStateBoot_vtbl[22] = {
    0, 0, &SlgUnitStateBoot_dtor, &SlgUnitStateBoot_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBoot_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateBoot_Kill, 0, 0,
    &SlgUnitStateBoot_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateBoot_Slot4C,
    &SlgUnitStateBoot_Slot50, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const Str803C2240 SlgUnitStateBootStrings = {
    "def+SLG/UNIT",
    "[Error][SLG][Boot] Resident file size so large.:0x%xbyte",
    "[SLG][Boot] Unit sound data is loaded.",
};

} /* extern "C" */
