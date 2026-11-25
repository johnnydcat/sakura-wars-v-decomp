/* Functions from 0x8019AFF0 to 0x8019B438, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GnkTask.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_8019AFF0: first parameter of fn_80197728 */
#define S_fn_80197728_8019AFF0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8019AFF0 { S_fn_80197728_8019AFF0_MEMBERS } S_fn_80197728_8019AFF0;
/* SlgLight: vtable SlgLight_vtbl (auto/text_8019AFF0.c); ctor/dtor SlgLight_ctor; alloc size 0x48; base GnkTask */
#define Obj80405E90_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34;
typedef struct SlgLight { Obj80405E90_MEMBERS } SlgLight;
#include "cls/S80362C34.h"
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

M2C_UNK IzTask_Phase1Pre();

struct Quat {
    s32 v[4];
};

M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

static void fn_80197728(S_fn_80197728_8019AFF0 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

extern void IzTask_Kill();
M2C_UNK SlgLight_Procedure(void *arg0, s32 arg1);
M2C_UNK SlgLight_dtor(SlgLight *arg0, s32 arg1);
void SlgLight_dtor_thunk(s32 arg0, s32 arg1);
void SlgLight_Procedure_thunk(s32 arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgLight_vtbl[20] = {
    0, 0, &SlgLight_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, 0, 0,
    &SlgLight_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgLight_Procedure_thunk, &SlgLight_Procedure
};  /* 0x80405E90 size 0x50 */

void *SlgLight_ctor(SlgLight *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void SlgLight_SetMode(s32);
    
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32) &arg0->f34, arg2);
    arg0->f10 = SlgLight_vtbl;
    arg0->f34 = &SlgLight_vtbl[14];
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
    SlgLight_SetMode(0);
    return arg0;
}

void SlgLight_SetMode(s32 arg0);

void SlgLight_SetMode(s32 arg0) {
 extern s32 gSlgLightMode;
 s32 AbkGetLightServer();
 s32 AbkLightServer_Setup(s32,s32);
 s32 AbkLightServer_SetLightEnable(s32,s32,s32);
 s32 p;
 gSlgLightMode=arg0;
 p=AbkGetLightServer();
 if(p) {
 AbkLightServer_Setup(p,0x20);
 switch(arg0) {
 case 0:
 AbkLightServer_SetLightEnable(p,0,0);
AbkLightServer_SetLightEnable(p,1,0);
AbkLightServer_SetLightEnable(p,2,0);
AbkLightServer_SetLightEnable(p,3,0);
AbkLightServer_SetLightEnable(p,4,0);
AbkLightServer_SetLightEnable(p,5,0);
AbkLightServer_SetLightEnable(p,6,1);
AbkLightServer_SetLightEnable(p,7,1);
 break;
 case 1:
 AbkLightServer_SetLightEnable(p,0,1);
AbkLightServer_SetLightEnable(p,1,1);
AbkLightServer_SetLightEnable(p,2,1);
AbkLightServer_SetLightEnable(p,3,1);
AbkLightServer_SetLightEnable(p,4,1);
AbkLightServer_SetLightEnable(p,5,1);
AbkLightServer_SetLightEnable(p,6,1);
AbkLightServer_SetLightEnable(p,7,1);
 break;
 }
 }
}

void SlgLight_Push(void) {
#ifdef TARGET_PC
    M2C_UNK AbkLightServer_Push(s32);
#else
    M2C_UNK AbkLightServer_Push();
#endif
    M2C_UNK AbkLightServer_SetLightEnable(s32, M2C_UNK, M2C_UNK);
    s32 AbkGetLightServer();
    s32 temp_r3;

    temp_r3 = AbkGetLightServer();
    if (temp_r3 != 0) {
#ifdef TARGET_PC
        AbkLightServer_Push(temp_r3); /* PC: r3 = AbkGetLightServer() */
#else
        AbkLightServer_Push();
#endif
        AbkLightServer_SetLightEnable(temp_r3, 0, 0);
    }
}

void SlgLight_Pop(void) {
#ifdef TARGET_PC
    M2C_UNK AbkLightServer_Pop(s32);
#else
    M2C_UNK AbkLightServer_Pop();
#endif
    M2C_UNK AbkLightServer_SetLightEnable(s32, M2C_UNK, M2C_UNK);
    s32 AbkGetLightServer();
    s32 temp_r3;

    temp_r3 = AbkGetLightServer();
    if (temp_r3 != 0) {
#ifdef TARGET_PC
        AbkLightServer_Pop(temp_r3); /* PC: r3 = AbkGetLightServer() */
#else
        AbkLightServer_Pop();
#endif
        AbkLightServer_SetLightEnable(temp_r3, 0, 0);
    }
}

void SlgLight_ClearLights(void) {
    M2C_UNK HyEnv_CommitLight(s32);
    M2C_UNK HyLightSet_SetAmbient(s32, s32);
    M2C_UNK HyLightSet_SetLight(s32, s32, s32);
    extern S80362C34 *gHyCurrentEnv;
    s32 i;
    S80362C34 *p;

    p = gHyCurrentEnv;
    HyEnv_CommitLight((s32)p);
    HyLightSet_SetAmbient(p->f180, 0);
    for (i = 0; i < 8; i++) {
        p = gHyCurrentEnv;
        HyEnv_CommitLight((s32)p);
        HyLightSet_SetLight(p->f180, i, 0);
    }
}

M2C_UNK SlgLight_Procedure(void *arg0, s32 arg1) {
    void SlgLight_SetMode(s32);
    extern s32 gSlgLightMode;

    switch (arg1) {
    case 4:
        SlgLight_SetMode(1);
        break;
    case 5:
        SlgLight_SetMode(0);
        break;
    case 0x57:
        gSlgLightMode = 2;
        break;
    case 0x5B:
        gSlgLightMode = 0;
        break;
    }
}

void fn_8019B310(void) {
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK IzVec_Sub(struct Quat *, s32, s32);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    M2C_UNK HyLight_SetPosition(s32, struct Quat *);
    extern void *lbl_8056FF7C;
    extern s32 lbl_8056F518;
    extern s32 gSlgLightMode;
    extern S80362C34 *gHyCurrentEnv;
    struct Quat b;
    struct Quat a;
    s32 obj;
    s32 src;

    if (lbl_8056FF7C != NULL) {
        lbl_8056F518 = 1;
        AbkPlayer_Draw((s32) lbl_8056FF7C);
        if (gSlgLightMode == 2) {
            {
            T_lbl_805709A0 *vT_lbl_805709A0 = (T_lbl_805709A0 *)gHyCurrentEnv;
            src = vT_lbl_805709A0->f24;
            }
            {
            obj = gHyCurrentEnv->f180_p->fC_i[0];
            }
            if (obj != 0 && src != 0) {
                IzVec_Sub(&a, src + 0xD0, src + 0xC0);
                b = a;
                IzVec_Normalize(&b, &b);
                HyLight_SetPosition(obj, &b);
            }
        }
    }
}

M2C_UNK SlgLight_dtor(SlgLight *arg0, s32 arg1) {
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

void SlgLight_dtor_thunk(s32 arg0, s32 arg1) {
    SlgLight_dtor((SlgLight *)(arg0 - offsetof(SlgLight, f34)), arg1);
}

void SlgLight_Procedure_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgLight_Procedure(void *, s32);
    SlgLight_Procedure((void *) (arg0 - offsetof(SlgLight, f34)), arg1);
}

s32 lbl_8056FF78 = 0;
void *lbl_8056FF7C = 0;
s32 gSlgLightMode = 0;
