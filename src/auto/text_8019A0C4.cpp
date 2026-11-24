/* Functions from 0x8019A0C4 to 0x8019A698, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgUnit.h"
#include "cls/SlgWorkRef.h"
#include "cls/SlgEnvCtrl.h"
#include "cls/SlgUnitStateBase.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
#include "cls/S801A54EC.h"
struct Pool_lbl_803C24F0 {
    char s0[28];
    char s1C[52];
};
/* pointee structs (pointer analysis, s58) */
typedef struct S801A54EC_f1A8 S801A54EC_f1A8;
typedef struct Obj80405DD8_f10 Obj80405DD8_f10;
typedef struct Obj80405DD8_f4 Obj80405DD8_f4;
typedef struct Obj80405DD8_fC Obj80405DD8_fC;
#define S801A54EC_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct S801A54EC_f1A8 { S801A54EC_f1A8_MEMBERS };
#define Obj80405DD8_f10_MEMBERS \
    u8 p0[0xC]; \
    struct Obj80405DD8_fC *fC;
struct Obj80405DD8_f10 { Obj80405DD8_f10_MEMBERS };
#define Obj80405DD8_f4_MEMBERS \
    u8 p0[0x8]; \
    struct Obj80405DD8_f10 *f8;
struct Obj80405DD8_f4 { Obj80405DD8_f4_MEMBERS };
#define Obj80405DD8_fC_MEMBERS \
    u8 p0[0x10]; \
    struct Obj80405DD8_f10 *f10;
struct Obj80405DD8_fC { Obj80405DD8_fC_MEMBERS };

void *GnkNew(s32);

extern void *gSlgMain;

void SlgEnvCtrl_SetEnvEnables(void *, s32);
s32 SlgEnvCtrl_CreateSurfaces(void *);
s32 SlgUnit_IsAbkFinished(const void *, s32);

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

M2C_UNK SlgUnitStateBase_Kill(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}


M2C_UNK SlgUnit_StopVibration(s32);

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

struct UpdateObj {
    virtual void v00();
    virtual void v01();
    virtual void v02(s32 arg);
};

void SlgUnitStateBase_Phase3Pre(s32);

M2C_UNK GnkDelete(void *);

static void fn_80197728(SlgEnvCtrl *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

void SlgUnitStateYell_Kill(SlgUnitStateYell *arg0) {
    M2C_UNK SlgUnit_DeleteStatusGauge(void *);
    M2C_UNK SlgUnitStateBase_Kill(void *);

    SlgUnit_DeleteStatusGauge(arg0->f4C);
    SlgUnitStateBase_Kill(arg0);
}

void fn_801B8538(s32);
void fn_801B7C8C(s32);
void SlgUnitStateYell_Slot4C(SlgUnitStateYell *arg0) {
    SlgUnit_StopVibration(((s32)arg0->f4C));
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x22);
    ((Obj80406E20V *)arg0->f4C)->m801BF250();
    fn_801B8538(((s32)arg0->f4C));
    ((Obj80406E20V *)arg0->f4C)->m801B7410();
    fn_801B7C8C(((s32)arg0->f4C));
}

typedef struct V_fn_8019A17C_temp_r4 {
    u8 p0[0xB0];
    s32 fB0;
    u8 pB4[0xF4];
    S801A54EC_f1A8 *f1A8;
} V_fn_8019A17C_temp_r4;
void SlgUnitStateYell_Phase1Pre(SlgUnitStateYell *arg0) {
    M2C_UNK IzTask_Phase1Pre();
    s32 SlgUnit_IsAbkFinished(const void *, s32);
    void fn_801BFC14(s32);
    s32 fn_801C113C(void *);
    s32 var_r0;
    V_fn_8019A17C_temp_r4 *temp_r4;
    s32 temp;

    IzTask_Phase1Pre();
    if (!((s32)arg0->f48 & 3) && SlgUnit_IsAbkFinished((const void *)arg0->f4C, 0x15) != 0) {
        temp = fn_801C113C(arg0->f4C) == 1;
        if (temp == 0) {
            temp_r4 = (V_fn_8019A17C_temp_r4 *)arg0->f4C;
            if (temp_r4->f1A8->f48 == 0) {
                var_r0 = 1;
            } else {
                var_r0 = temp_r4->fB0 & 0x80000000;
            }
            if (var_r0 == 0) {
                return;
            }
        }
        fn_801BFC14((s32)arg0->f4C);
    }
}

void SlgUnitStateYell_Phase3Pre(void *arg0) {
 SlgUnitStateBase_Phase3Pre((s32)arg0);
 if (arg0) return;
}

void SlgUnitStateYell_dtor_thunk(s32 arg0) {
    M2C_UNK SlgUnitStateYell_dtor(s32);
    SlgUnitStateYell_dtor(arg0 - offsetof(SlgUnitStateYell, f34));
}

extern void SlgMsgNode_OnMessage();
M2C_UNK SlgMsgNode_dtor(SlgMsgNode *arg0, s32 arg1);
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
void SlgEnvCtrl_Kill(SlgEnvCtrl *arg0);
void SlgEnvCtrl_Phase2Pre(SlgEnvCtrl *arg0);
void SlgEnvCtrl_Phase3Pre(void *arg0);
void SlgEnvCtrl_Procedure(void *arg0, s32 arg1);
M2C_UNK SlgEnvCtrl_dtor(s32 arg0, s32 arg1);
void SlgEnvCtrl_dtor_thunk(s32 arg0, s32 arg1);
void SlgEnvCtrl_Procedure_thunk(s32 arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgMsgNode_vtbl[6] = {
    0, 0, &SlgMsgNode_dtor, &SlgMsgNode_BroadcastMessage,
    &SlgMsgNode_OnMessage, 0
};  /* 0x80405DD8 size 0x18 */
void *SlgEnvCtrl_vtbl[20] = {
    0, 0, &SlgEnvCtrl_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgEnvCtrl_Phase2Pre, &IzTask_Phase2Post, &SlgEnvCtrl_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgEnvCtrl_Kill, 0, 0,
    &SlgEnvCtrl_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgEnvCtrl_Procedure_thunk, &SlgEnvCtrl_Procedure
};  /* 0x80405DF0 size 0x50 */

typedef struct V_fn_8019A248_arg1 {
    u8 p0[0x8];
    s32 f8;
} V_fn_8019A248_arg1;
typedef struct V_fn_8019A248_var_r3 {
    u8 p0[0x10];
    union { V_fn_8019A248_var_r3 *f10; s32 f10_1; };
} V_fn_8019A248_var_r3;
M2C_UNK SlgMsgNode_ctor(s32 arg0,V_fn_8019A248_arg1 *arg1) {
    void *SlgWorkRef_ctor(void *);
    
    extern struct UpdateObj *gSlgMsgNodeRoot;
    V_fn_8019A248_var_r3 *var_r3;
    V_fn_8019A248_var_r3 *temp_r0;
    SlgMsgNode *obj = (SlgMsgNode *)arg0;

    SlgWorkRef_ctor((void *) arg0);
    obj->f0 = SlgMsgNode_vtbl;
    obj->f4 = (void *)arg1;
    obj->f8 = 0;
    if (arg1 == 0) {
        obj->fC = 0;
        obj->f10 = 0;
        gSlgMsgNodeRoot = (struct UpdateObj *) arg0;
    } else {
        var_r3 = (V_fn_8019A248_var_r3 *)arg1->f8;
        if (var_r3 == NULL) {
            arg1->f8 = arg0;
            obj->fC = 0;
        } else {
            while ((temp_r0 = var_r3->f10) != NULL) {
                var_r3 = temp_r0;
            }
            obj->fC = (SlgMsgNode *)var_r3;
            var_r3->f10_1 = arg0;
        }
        obj->f10 = 0;
    }
    return arg0;
}

M2C_UNK SlgMsgNode_dtor(SlgMsgNode *arg0, s32 arg1) {
    void *SlgWorkRef_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    extern struct UpdateObj *gSlgMsgNodeRoot;
    Obj80405DD8_f4 *self;

    if (arg0 != NULL) {
        if (arg0->f4 == NULL) {
            gSlgMsgNodeRoot = (UpdateObj *)NULL;
        }
        if (arg0->f10 != NULL) {
            arg0->f10->fC = arg0->fC;
        }
        if (arg0->fC != NULL) {
            arg0->fC->f10 = arg0->f10;
        } else if (arg0->f4 != NULL) {
    self = (Obj80405DD8_f4 *)arg0->f4;
            self->f8 = (Obj80405DD8_f10 *)arg0->f10;
        }
        SlgWorkRef_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

typedef struct V_fn_8019A3A0_arg1 {
    u8 p0[0x4];
    UpdateObj* f4;
    UpdateObj* f8;
    u8 pC[0x4];
    UpdateObj* f10;
} V_fn_8019A3A0_arg1;
UpdateObj *SlgMsgNode_Next(void *arg0, V_fn_8019A3A0_arg1 *arg1) {
    UpdateObj *next;

    next = arg1->f8;
    if (next == NULL) {
        next = arg1->f10;
        while (next == NULL) {
            arg1 = (V_fn_8019A3A0_arg1 *)arg1->f4;
            if (arg1 == NULL) {
                break;
            }
            next = arg1->f10;
        }
    }
    return next;
}
extern UpdateObj *gSlgMsgNodeRoot;
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1) {
    UpdateObj *obj;

    for (obj = gSlgMsgNodeRoot; obj != NULL; obj = SlgMsgNode_Next(arg0, (V_fn_8019A3A0_arg1 *)obj)) {
        obj->v02(arg1);
    }
}

typedef struct V_fn_8019A444_arg0 {
    u8 p0[0x60];
    f32 f60;
} V_fn_8019A444_arg0;
void *SlgEnvCtrl_ctor(SlgEnvCtrl *arg0, void *arg1, V_fn_8019A248_arg1 *arg2) {
    V_fn_8019A444_arg0 *self = (V_fn_8019A444_arg0 *)arg0;
 M2C_UNK GnkTask_ctor2(void *, s32);
 M2C_UNK SlgMsgNode_ctor(s32,V_fn_8019A248_arg1 *);

 void HyCalcScreenTexSize(s32 *,s32 *,s32);
 void *GnkNew(s32);
 void *HyTexSurface_ctor2(void *,s32,s32,u32,s32,s32,s32);
 void fn_8001BA78(void *);
 void *GnkEnvGet(s32);
 void *Obj803EC830_ctor(void *,void *);
 M2C_UNK GnkPrintf(const char *,...);
 M2C_UNK GnkErrorf(char *,...);
 
 extern const struct Pool_lbl_803C24F0 SlgEnvCtrlStrings;
 
 s32 spC,sp8;
 void *p;
 void *q;
 GnkTask_ctor2(arg0,(s32)arg1);
 SlgMsgNode_ctor((s32)&arg0->f34,arg2);
 arg0->f10=SlgEnvCtrl_vtbl;
 arg0->f34=&SlgEnvCtrl_vtbl[14];
 arg0->f0=0x4E434553;
 arg0->f4C=0;
 arg0->f50=0;
 arg0->f64=0;
 arg0->f48=1;
 arg0->f68=0.2f;
 self->f60=0.5f;
 arg0->f54=0.0f;
 arg0->f58=0.0f;
 arg0->f5C=0.0f;
 arg0->f6C=0;
 arg0->f70=0;
 arg0->f74=0;
 arg0->f78=0;
 arg0->f7C=0;
 SlgEnvCtrl_SetEnvEnables(arg0,1);
 SlgEnvCtrl_CreateSurfaces(arg0);
 HyCalcScreenTexSize(&spC,&sp8,0x11);
 p=GnkNew(0x40);
 if(p) p=HyTexSurface_ctor2(p,spC,sp8,0xF3000011,0,0,0);
 arg0->f50 = (s32)p;
 if(p) {
 fn_8001BA78(p);
 q=GnkNew(0x58);
 if(q) q=Obj803EC830_ctor(q,GnkEnvGet(1));
 arg0->f64 = (s32)q;
 if(q) {
 arg0->f4|=0x20000000;
 GnkPrintf(SlgEnvCtrlStrings.s0);
 return arg0;
 }
 }
 GnkErrorf((char *)SlgEnvCtrlStrings.s1C);
 arg0->f4|=0x40000000;
 return arg0;
}

void SlgEnvCtrl_ReleaseSurfaces(void *);

void SlgEnvCtrl_Kill(SlgEnvCtrl *arg0) {
    DelObj *owned;
    Obj80406E20V *child;

    owned = (DelObj *)arg0->f64;
    if (owned != NULL) {
        delete owned;
        arg0->f64 = (s32)NULL;
    }
    child = (Obj80406E20V *)arg0->f50;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f50 = (s32)NULL;
    }
    SlgEnvCtrl_ReleaseSurfaces(arg0);
    SlgEnvCtrl_SetEnvEnables(arg0, 0);
    arg0->f18 |= 0x80000000;
}

void SlgEnvCtrl_Phase2Pre(SlgEnvCtrl *arg0) {
    M2C_UNK Obj803EC830_Update(s32);

    if (arg0->f4 & 0x40000000) {
        return;
    }
    if (!(arg0->f48 & 4)) {
        return;
    }
    Obj803EC830_Update(arg0->f64);
}

void * SlgWorkRef_ctor(void *arg0);

void * SlgWorkRef_dtor(void *arg0, s32 arg1);

extern const s32 SlgEnvCtrlEnvEnableTable[2][4] = { { 1, 1, 1, 1 }, { 1, 1, 1, 1 } }; /* used by text_8019A698 */

extern const struct Pool_lbl_803C24F0 SlgEnvCtrlStrings = {
    "[SLG][EnvCtrl] Initialized.",
    "[Error][SLG][EnvCtrl] Fail in initialization.\0\0\0\0\0\0"
};

struct UpdateObj *gSlgMsgNodeRoot = 0;

} /* extern "C" */
