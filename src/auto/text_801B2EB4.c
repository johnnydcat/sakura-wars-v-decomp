/* Functions from 0x801B2EB4 to 0x801B3688, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/S801B3040.h"
#include "cls/S801B3054.h"
#include "cls/S801B3068.h"
#include "cls/S801B3630.h"
#include "cls/SlgWorkRef.h"
#include "cls/SlgMassUnit.h"
#include "cls/S80362BB0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801B2EB4: first parameter of fn_80197728 */
#define S_fn_80197728_801B2EB4_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801B2EB4 { S_fn_80197728_801B2EB4_MEMBERS } S_fn_80197728_801B2EB4;
/* S801B3608: first parameter of fn_801B3608 */
#define S801B3608_MEMBERS \
    u8 p0[0xE4]; \
    s32 fE4;
typedef struct S801B3608 { S801B3608_MEMBERS } S801B3608;
/* SlgUnitAbk: first parameter of SlgUnitAbk_SetCurrentCallback */
#include "cls/GnuCodData.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801B3080_p T_fn_801B3080_p;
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
typedef struct T_fn_801B3080_p {
    u8 p0[0x150];
    u8 f150[0x58];
    void *f1A8;
    u8 p1AC[0xF0];
    u8 f29C[0x150];
    struct GnuCodData *f3EC;
} T_fn_801B3080_p;

typedef void Ret801C8D28;

/* T_lbl_8056FFBC: the game manager at gSlgWork (only the embedded object at f64 is used here) */
extern T_lbl_8056FFBC *gSlgWork;

extern void *gSlgMain;

M2C_UNK fn_8001AEA4(void *,s32);

M2C_UNK HyEnv_CommitAttr();

typedef struct EmbeddedAt14 {
    u8 pad[0x14];
    struct {
        u8 pad[0xD0];
    } sub;
} EmbeddedAt14;

M2C_UNK IzMtx_Identity(s32);
void IzMtx_CopyTranslate(void *,void *,void *);
#ifdef TARGET_PC
void IzMtx_Copy(void *, void *);
void IzMtx_Concat(void *, void *, void *);
#endif


M2C_UNK HyEnv_PushMatrix(s32);
M2C_UNK HyEnv_PopMatrix(s32);

static void fn_80197728(S_fn_80197728_801B2EB4 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

s32 SlgUnits_FindEntryById(void *arg0, u32 arg1);

const char SlgSoundStrings[];

s32 AbkPlayer_ctor(void*,f32);
void AbkPlayer_Start(void*,s32,s32,s32,s32,s32);

extern void AbkPlayer_Slot0C();
extern void AbkPlayer_Slot10();
extern void AbkPlayer_StartScene();
extern void AbkPlayer_Slot18();
extern void AbkPlayer_Slot1C();
extern void AbkPlayer_Slot20();
extern void SlgMsgNode_OnMessage();
void *SlgUnitAbk_dtor(SlgUnitAbk *arg0, s32 arg1);
void SlgUnitAbk_dtor_thunk(void *arg0, s32 arg1);
void *SlgUnitAbk_vtbl[14] = {
    0, 0, &SlgUnitAbk_dtor, &SlgMsgNode_BroadcastMessage,
    &SlgMsgNode_OnMessage, 0, 0, &SlgUnitAbk_dtor_thunk,
    &AbkPlayer_Slot0C, &AbkPlayer_Slot10, &AbkPlayer_StartScene, &AbkPlayer_Slot18,
    &AbkPlayer_Slot1C, &AbkPlayer_Slot20
};  /* 0x80406AA8 size 0x38 */

EmbeddedAt14 *SlgUnitAbk_ctor(EmbeddedAt14 *arg0, SlgMassUnit *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgMsgNode_ctor(s32, s32);
          M2C_UNK AbkPlayer_ctor(void *, f32);
    M2C_UNK IzMtx_Identity(s32);
    void AbkPlayer_Start(void *, s32, s32, s32, s32, s32);

    s32 base; SlgUnitAbk *obj = (SlgUnitAbk *)arg0;

    base = (s32) arg1;
    if (arg1 != NULL) {
        base = (s32) &arg1->f34;
    }
    SlgMsgNode_ctor((s32) arg0, base);
    AbkPlayer_ctor(&arg0->sub, 1.0f);
    obj->f0 = SlgUnitAbk_vtbl;
    obj->f18 = SlgUnitAbk_vtbl + 5;
    obj->fE8 = 0;
    obj->fE4 = arg2;
    obj->fEC = arg4;
    obj->fF0 = arg1->f90;
    obj->fF4 = 0;
    obj->fF8 = 0.0f;
    obj->fFC = 0.0f;
    obj->f100 = -1.0f;
    obj->f104 = 0;
    obj->f108 = 0;
    obj->f10C = 1;
    obj->f110 = 0x1B58;
    obj->f144 = 0;
    IzMtx_Identity((s32) obj->f114);
    AbkPlayer_Start(&arg0->sub, arg2, arg3, 0, 0, 0);
    return arg0;
}

void *SlgUnitAbk_dtor(SlgUnitAbk *arg0, s32 arg1) {
    M2C_UNK GnkEnvSelect(M2C_UNK);
    u32 GnkEnvGetCurrent(void);
    M2C_UNK AbkPlayer_dtor(void *, s32);
    M2C_UNK AbkDelete(void *);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    
    u32 level;

    if (arg0 != NULL) {
        level = arg0->f10C;
        arg0->f0 = SlgUnitAbk_vtbl;
        arg0->f18 = SlgUnitAbk_vtbl + 5;
        if (level != GnkEnvGetCurrent()) {
            GnkEnvSelect(level);
        }
        AbkPlayer_dtor((u8 *)&arg0->f14, 0);
        SlgMsgNode_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void SlgUnitAbk_AttachToUnit(S801B3040 *arg0, s32 arg1, s32 arg2) {
    arg0->f144 = 1;
    arg0->f148 = arg1;
    arg0->f14C = arg2;
}

void fn_801B3054(S801B3054 *arg0, s32 arg1, s32 arg2) {
    arg0->f144 = 3;
    arg0->f148 = arg1;
    arg0->f14C = arg2;
}

void fn_801B3068(S801B3068 *arg0, s32 arg1) {
    arg0->f144 = 4;
    arg0->f148 = arg1;
    arg0->f14C = -1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitAbk_Calc(SlgUnitAbk *arg0, f32 delta) {
M2C_UNK GnkEnvSelect(s32);u32 GnkEnvGetCurrent(void);
void *GnuCod_GetNodeMatrix(void*,s32,s32);
void HyObject_ConcatNodeMatrix(void*,void*,void*,s32);
void SlgUnitAbk_SetCurrentCallback(SlgUnitAbk *);
M2C_UNK AbkPlayer_Calc(void*,f32);
Ret801C8D28 SlgUnit_UpdateTransform(void*);

extern S80362BB0 *gHyCurrentEnv;
f32 mat[12];
u32 id;
T_fn_801B3080_p *p; void *dest; void *source;
u32 current;
S80362BB0 *mgr;
u32 flags;
s32 mode,done;
f32 limit;
flags=arg0->f14;
if(flags&0x40000000)return;
if(arg0->fE8&8)return;
limit=arg0->f100;done=0;
if(limit>0.0f && arg0->fF8>=limit)done=1;
if(done)return;
if(!(flags&0x20000000)){
if(arg0->fF8<arg0->fFC)return;
arg0->f14|=0x20000000;
}
id=arg0->f10C;
if(id!=GnkEnvGetCurrent())GnkEnvSelect(id);
mgr=(void*)gHyCurrentEnv;current=arg0->f110;
if(current!=mgr->f120->f42){
HyEnv_CommitAttr((s32)mgr);
mgr->f120->f42=(u64)current&0xFFFFULL;
}
mode=arg0->f144;
if(mode==0)goto mode0; /* goto ladder: a switch compiles to a different compare sequence */
if(mode==1)goto mode1;
if(mode==2)goto mode2;
if(mode==3)goto mode3;
if(mode==4)goto mode4;
goto update;
mode0:
if(arg0->fE8&2)IzMtx_Copy(arg0->f24,(s32)arg0->f114);
goto update;
mode1:
p=(void*)SlgUnits_FindEntryById(gSlgWork->f64,arg0->f148);
if(!p)goto failed;
if(arg0->f14C<0 || !p->f1A8){
SlgUnit_UpdateTransform(p);dest=(u8*)&arg0->f24;IzMtx_Copy(dest,(s32)p->f150);
}else{SlgUnit_UpdateTransform(p);dest=(u8*)&arg0->f24;HyObject_ConcatNodeMatrix(p->f1A8,dest,p->f150,arg0->f14C);}
if(arg0->fE8&2)IzMtx_Concat((s32)dest,(s32)dest,arg0->f114);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)&arg0->f14,p->f1A8);
goto update;
mode2:
p=(void*)SlgUnits_FindEntryById(gSlgWork->f64,arg0->f148);
if(!p)goto failed;
source=p->f3EC;if(!source)goto failed;
source=GnuCod_GetNodeMatrix(source,arg0->f14C,0);if(!source)goto failed;
if(arg0->fE8&2)IzMtx_Concat((s32)arg0->f24,(s32)source,(u8*)&arg0->f114);
else IzMtx_Copy((u8*)&arg0->f24,(s32)source);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)&arg0->f14,p->f1A8);
goto update;
mode3:
source=((void *)arg0->f148);if(!source)goto failed;
if(arg0->f14C<0)IzMtx_Copy((u8*)&arg0->f24,(s32)arg0->f114);
else HyObject_ConcatNodeMatrix(source,(u8*)&arg0->f24,(u8*)&arg0->f114,arg0->f14C);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)&arg0->f14,((void *)arg0->f148));
goto update;
mode4:
p=(void*)SlgUnits_FindEntryById(gSlgWork->f64,arg0->f148);if(!p)goto failed;
IzMtx_Identity((s32)mat);SlgUnit_UpdateTransform(p);IzMtx_CopyTranslate(mat,mat,p->f29C);
dest=(u8*)&arg0->f24;IzMtx_Copy(dest,(s32)mat);
if(arg0->fE8&2)IzMtx_Concat((s32)dest,(s32)dest,(u8*)&arg0->f114);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)&arg0->f14,p->f1A8);
update:SlgUnitAbk_SetCurrentCallback(arg0);AbkPlayer_Calc((u8*)&arg0->f14,delta);return;
failed:arg0->f14|=0x40000000;
}

void SlgUnitAbk_Draw(SlgUnitAbk *arg0, f32 farg0) {
M2C_UNK GnkEnvSelect(s32);
u32 GnkEnvGetCurrent(void);
M2C_UNK AbkPlayer_Draw(s32);
void SlgUnitAbk_SetCurrentCallback(SlgUnitAbk *);
M2C_UNK HyEnv_PushMatrix(s32);
M2C_UNK HyEnv_PopMatrix(s32);
M2C_UNK HyEnv_GetMatrix(s32);
M2C_UNK IzMtx_Identity(s32);
extern S80362BB0 *gHyCurrentEnv;

u32 id;
S80362BB0 *mgr; S80362BB0 *mgr2;
u32 flags, current;
S80362BB0 *mgr3;
f32 limit, old;
s32 done;
flags=arg0->f14;
if (!(flags&0x40000000)) {
if(flags&0x20000000) goto active;
}
return;
active:
limit=arg0->f100;
done=0;
if (limit>0.0f && arg0->fF8>=limit) done=1;
if (!done && !((flags=arg0->fE8)&8)) {
switch(flags&0x10) { case 0: break; default: return; }
id=arg0->f10C;
if(id!=GnkEnvGetCurrent()) GnkEnvSelect(id);
mgr=(void *)gHyCurrentEnv;
current=arg0->f110;
if(current!=(mgr->f120)->f42) {
HyEnv_CommitAttr((s32)mgr);
(mgr->f120)->f42=(u64)current&0xFFFFULL;
}
mgr2=(void *)gHyCurrentEnv;
old=(mgr2->f120)->f3C;
if((arg0->fE8&0x40) && 1.0f!=old) {
HyEnv_CommitAttr((s32)mgr2);
(mgr2->f120)->f3C=1.0f;
} else if(farg0!=old) {
mgr3=(void *)gHyCurrentEnv;
HyEnv_CommitAttr((s32)mgr3);
mgr3->f120->f3C=farg0;
}
old=gHyCurrentEnv->f120->f3C;
if(0.0f!=old) {
HyEnv_PushMatrix((s32)gHyCurrentEnv);
IzMtx_Identity(HyEnv_GetMatrix((s32)gHyCurrentEnv));
SlgUnitAbk_SetCurrentCallback(arg0);
AbkPlayer_Draw((s32)&arg0->f14);
HyEnv_PopMatrix((s32)gHyCurrentEnv);
}
}
}

void SlgUnitAbk_Update(SlgUnitAbk *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    M2C_UNK AbkPlayer_Update(s32);
    void SlgUnitAbk_SetCurrentCallback(SlgUnitAbk *);
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f1;
    s32 temp_r4;
    s32 var_r0;

    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = 0.0f;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    temp_r4 = ((s32)arg0->f14);
    temp_f2 = arg0->fF8 + var_f1;
    arg0->fF8 = temp_f2;
    if ((temp_r4 & 0x40000000) || !(temp_r4 & 0x20000000)) {
        return;
    }
    temp_f1 = arg0->f100;
    var_r0 = 0;
    if (temp_f1 > 0.0f && temp_f2 >= temp_f1) {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    if (((s32)arg0->fE8) & 8) {
        return;
    }
    SlgUnitAbk_SetCurrentCallback(arg0);
    AbkPlayer_Update((s32) &arg0->f14);
}

void fn_801B3608(S801B3608 *arg0, s32 arg1) {
    void AbkData_SetResource(s32, s32, s32, s32, s32, s32);

    if (arg1 != 0) {
        AbkData_SetResource(arg0->fE4, arg1, SWV_FOURCC(0x48544558), 0, 0, 0);
    }
}

void SlgUnitAbk_SetCallback(S801B3630 *arg0, s32 arg1) {
    void AbkPlayer_SetCallback(void *, void *);
    void SlgUnitAbk_CallbackThunk(s32, s32, s32);

    arg0->f108 = arg1;
    AbkPlayer_SetCallback(arg0->f14, SlgUnitAbk_CallbackThunk);
}

void SlgUnitAbk_CallbackThunk(s32 arg0, s32 arg1, s32 arg2);

void SlgUnitAbk_CallbackThunk(s32 arg0, s32 arg1, s32 arg2) {
    extern void *gSlgUnitAbkCallbackObj;
    extern s32 gSlgUnitAbkCallback;

    if (gSlgUnitAbkCallback != 0) {
        ((void (*)(void *, s32, s32, s32)) gSlgUnitAbkCallback)(gSlgUnitAbkCallbackObj, arg0, arg1, arg2);
    }
}

void SlgUnitAbk_SetCurrentCallback(SlgUnitAbk *arg0);

void SlgUnitAbk_SetCurrentCallback(SlgUnitAbk *arg0) {
    extern void *gSlgUnitAbkCallbackObj;
    extern s32 gSlgUnitAbkCallback;
    gSlgUnitAbkCallbackObj = arg0;
    gSlgUnitAbkCallback = arg0->f108;
}

void SlgUnitAbk_dtor_thunk(void *arg0, s32 arg1) {
    void *SlgUnitAbk_dtor(SlgUnitAbk *, s32);
    SlgUnitAbk_dtor((SlgUnitAbk *)((u8 *) arg0 - offsetof(SlgUnitAbk, f14)), arg1);
}

void *gSlgUnitAbkCallbackObj = 0;
s32 gSlgUnitAbkCallback = 0;
