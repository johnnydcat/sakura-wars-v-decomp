/* Functions from 0x8019A698 to 0x8019AB38, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgEnvCtrl.h"
#include "cls/S80362BB0.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_8019A698: first parameter of fn_80197728 */
#define S_fn_80197728_8019A698_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8019A698 { S_fn_80197728_8019A698_MEMBERS } S_fn_80197728_8019A698;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_8019A9DC_entry T_fn_8019A9DC_entry;
#define T_lbl_8056FFBC_f50_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    s32 f10; \
    u8 p14[0xC]; \
    s32 f20; \
    u8 p24[0x1E]; \
    u16 f42;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_8019A9DC_entry_MEMBERS \
    u8 p0[0x158]; \
    s32 f158;
struct T_fn_8019A9DC_entry { T_fn_8019A9DC_entry_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

void SlgEnvCtrl_SetEnvEnables(SlgEnvCtrl *, s32);

M2C_UNK HyEnv_CommitAttr(void *);

extern S80362BB0 *gHyCurrentEnv;



static void fn_80197728(S_fn_80197728_8019A698 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgEnvCtrl_Phase3Pre(SlgEnvCtrl *arg0) {
 M2C_UNK fn_800BE000(s32);
 M2C_UNK HyAttr_SetFlags(s32,s32,s32);
 M2C_UNK fn_803633CC(s32,s32,s32,s32);
 extern S80362BB0 *gHyCurrentEnv;
 extern T_lbl_8056FF68 *gSlgFlag;
 extern T_lbl_8056FFBC *gSlgWork;
 S80362BB0 *ctx;
 s32 flags;
 u16 value;
 s32 ready;
 T_lbl_8056FFBC_f50 *p;
 u32 mask;
 if(!(arg0->f4&0x40000000)) {
 ctx=gHyCurrentEnv;
 if(arg0->f48&4) fn_800BE000(arg0->f64);
 if(gSlgWork->fC==0) {
 ready=0;
 if(arg0->f48&8) ready=1;
 else {
 p=gSlgWork->f50;
 if(p) {p=(T_lbl_8056FFBC_f50 *)((u8*)p->f20+gSlgFlag->f8*0x17C);
 if(p && p->f0==0) ready=1;}
 }
 if(ready) {
 p=(T_lbl_8056FFBC_f50 *)(ctx->f120); flags=p->f10; value=p->f42;
 HyEnv_CommitAttr((void *)ctx);
 HyAttr_SetFlags(((s32)ctx->f120),-1,8);
 if(arg0->f7C) {
 HyEnv_CommitAttr((void *)ctx); ctx->f120->f42=0x157C;
 fn_803633CC((s32)ctx,arg0->f50,0,1);
 }
 HyEnv_CommitAttr((void *)ctx); ctx->f120->f42=0x1770;
 fn_803633CC((s32)ctx,arg0->f50,0,1);
 HyEnv_CommitAttr((void *)ctx); mask=0xFFFF; ctx->f120->f42=value & mask;
 HyEnv_CommitAttr((void *)ctx);HyAttr_SetFlags(((s32)ctx->f120),0,flags);
 }
 }
 }
}
#pragma pop

M2C_UNK fn_8001BA88(s32, s32, s32);
typedef struct T_fn_8019A814_arg0 {
    u8 pad0[0x6C];
    union { Obj80406E20V * f6C[1]; s32 f6C_s32[1]; };
} T_fn_8019A814_arg0;
void SlgEnvCtrl_ReleaseSurfaces(T_fn_8019A814_arg0 *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if ((arg0->f6C[i]) != NULL) {
            (arg0->f6C[i])->m803ABC68();
            (arg0->f6C_s32[i]) = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}

s32 SlgEnvCtrl_CreateSurfaces(SlgEnvCtrl *arg0) {
void *GnkNew(s32);
void *HyTexSurface_ctor2(void *,s32,s32,u32,s32,s32,s32);
s32 enabled,width,height;
void *obj;
SlgEnvCtrl_ReleaseSurfaces((T_fn_8019A814_arg0 *)arg0);
enabled=0; width=0; height=0;
if(arg0->f78==0) {
width=64; height=64; enabled=1;
}
obj=GnkNew(64);
if(obj) obj=HyTexSurface_ctor2(obj,width,height,0xF3000002,0,0,0);
arg0->f6C = (s32)obj;
if(!obj) goto fail;
obj=GnkNew(64);
if(obj) obj=HyTexSurface_ctor2(obj,width,height,0xF3000002,0,0,0);
arg0->f70 = (s32)obj;
if(!obj) goto fail;
if(enabled) {
obj=GnkNew(64);
if(obj) obj=HyTexSurface_ctor2(obj,width,height,0xF3000002,0,0,1);
arg0->f74 = (s32)obj;
if(!obj) goto fail;
}
fn_8001BA88(arg0->f6C,arg0->f70,arg0->f74);
return 1;
fail:
SlgEnvCtrl_ReleaseSurfaces((T_fn_8019A814_arg0 *)arg0);
return 0;
}
void SlgEnvCtrl_Procedure(SlgEnvCtrl *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    T_lbl_8056FFBC_f50 *temp;
    T_fn_8019A9DC_entry *entry;

    switch (arg1) {
    case 4:
        SlgEnvCtrl_SetEnvEnables(arg0, 0);
        return;
    case 5:
        SlgEnvCtrl_SetEnvEnables(arg0, 1);
        return;
    case 0xB:
        temp = gSlgWork->f50;
        if (temp != NULL) {
            entry = (T_fn_8019A9DC_entry *)(temp->f20 + (gSlgFlag->f8 * 0x17C));
        } else {
            entry = 0;
        }
        arg0->f7C = entry->f158;
        return;
    }
}

void SlgEnvCtrl_SetEnvEnables(SlgEnvCtrl *arg0, s32 arg1) {
    M2C_UNK GnkEnvSetEnable(s32, s32);
    extern const s32 SlgEnvCtrlEnvEnableTable[][4];
    s32 i;

    for (i = 0; i < 4; i++) {
        GnkEnvSetEnable(i, SlgEnvCtrlEnvEnableTable[arg1][i]);
    }
}

void SlgEnvCtrl_RequestGarbageCollection(void *arg0) {
    M2C_UNK HyObjManager_RequestGarbageCollect(void);
    M2C_UNK HyTexSystem_RequestGarbageCollect(void);

    HyObjManager_RequestGarbageCollect();
    HyTexSystem_RequestGarbageCollect();
}

M2C_UNK SlgEnvCtrl_dtor(SlgUnit *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

void SlgEnvCtrl_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgEnvCtrl_dtor(SlgUnit *, s32);
    SlgEnvCtrl_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

void SlgEnvCtrl_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgEnvCtrl_Procedure(SlgEnvCtrl *, s32);
    SlgEnvCtrl_Procedure((SlgEnvCtrl *)(arg0 - 0x34), arg1);
}

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

} /* extern "C" */
