/* Functions from 0x8011A4D4 to 0x8011B450, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitShot.h"
#include "cls/SlgUnitDoukokuI.h"
#include "cls/HyBase.h"
#include "cls/S801B3054.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8011A8CC_obj: pointer type inferred from use (tinf): SlgUnitShot_NextStep:obj */
#define S8011A8CC_obj_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC;
typedef struct S8011A8CC_obj { S8011A8CC_obj_MEMBERS } S8011A8CC_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FD3A0_f48_f238 Obj803FD3A0_f48_f238;
typedef struct T_lbl_8056FFBC_f54 T_lbl_8056FFBC_f54;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8011AA04_node T_fn_8011AA04_node;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FD3A0_f48_f238_MEMBERS \
    u8 p0[0x39C]; \
    s32 f39C; \
    s32 f3A0; \
    f32 f3A4;
struct Obj803FD3A0_f48_f238 { Obj803FD3A0_f48_f238_MEMBERS };
#define T_lbl_8056FFBC_f54_MEMBERS \
    u8 p0[0x44]; \
    u32 f44; \
    void **f48;
struct T_lbl_8056FFBC_f54 { T_lbl_8056FFBC_f54_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8011AA04_node_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; u8 f114[0x4];
struct T_fn_8011AA04_node { T_fn_8011AA04_node_MEMBERS };
extern const f32 lbl_805728D0;
extern const f32 lbl_805728D4;
extern const f32 lbl_805728D8;
extern const f32 lbl_805728DC;
extern const f32 lbl_805728E0;
extern const f32 lbl_805728E4;

extern void *SlgUnitShot_vtbl[];

void SlgMsgNode_OnMessage(void);
void SlgUnitShot_Kill(SlgUnitShot *arg0);
void SlgUnitShot_Phase2Post(SlgUnitShot *arg0);
void SlgUnitShot_Phase3Pre(SlgUnitShot *arg0);
void SlgUnitShot_Phase4Pre(SlgUnitShot *arg0);
M2C_UNK SlgUnitShot_dtor(SlgUnitShot *arg0, s32 arg1);
void SlgUnitShot_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgMsgNode_BroadcastMessage();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitShot_vtbl[0x14] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitShot_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnitShot_Phase2Post, (void *)SlgUnitShot_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitShot_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitShot_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitShot_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)0x00000000 };

extern s32 gSlgWork;

f32 IzFRand(f32);

typedef struct { s32 v[4]; } Vec4i_ED64;
typedef struct { f32 v[4]; } Vec4f_ED64;

void IzMtx_GetTrans(void *, void *);

extern T_lbl_8056FFC8 *gSlgRoot;

f32 HyObject_GetFrameCount(void *);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);
void *GnkNewArray(s32);
void *HyObject_ctor(void *);
M2C_UNK HyObject_SetTextureSlot(void *, s32, s32);
/* T_fn_801C116C_ret: the unit's data block SlgUnit_GetFieldData returns */
typedef struct T_fn_801C116C_ret { s32 f0; u8 p4[0x138]; u32 f13C; } T_fn_801C116C_ret;
#ifdef TARGET_PC
T_fn_801C116C_ret *SlgUnit_GetFieldData(void *unit);
#else
T_fn_801C116C_ret *SlgUnit_GetFieldData(void);
#endif
M2C_UNK IzMemCopy(s32, s32, s32);
s32 GnkNew(s32);
M2C_UNK GnkDeleteArray(s32);
void SlgUnitShot_NextStep(SlgUnitShot *);
s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

static inline void ActorVt_ApplyEffect(SlgUnitShot *effect) {
    Obj80406E20V *effect_f48p = (Obj80406E20V *)effect->f48;
    effect_f48p->m801BE074(effect->f100, effect->f108, -1);
}

M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

void IzMtx_CopyRotY(void *a, void *b, s32 c);

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnit_Vibrate(void *, s32);

void *SlgUnitShot_ctor(SlgUnitShot *arg0, s32 arg1, SlgUnitDoukokuI *arg2, s32 arg3, s32 arg4, s32 arg5) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    void IzVec_Scale(void *, void *, f32);
    
    Vec4f_ED64 sp38, sp28, sp18, sp8;
    s32 base;

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, (void *) arg1); /* PC: r4 = arg1 (parent) per asm */
#else
    GnkTask_ctor2(arg0);
#endif
    base = arg1;
    if (arg1 != 0) {
        base = arg1 + 0x34;
    }
    SlgMsgNode_ctor((s32)&arg0->f34, base);
    arg0->f10 = ((u8 *)SlgUnitShot_vtbl);
    arg0->f34 = (u8 *)&SlgUnitShot_vtbl[14];
    arg0->f48 = (Obj803FD3A0_f48 *)(arg1);
    arg0->f4C = arg2;
    arg0->f50 = 0;
    IzMtx_Identity(arg0->f54);
    arg0->f84 = arg5;
    arg0->f8C = lbl_805728D0;
    arg0->f9C = lbl_805728D4;
    arg0->f90 = lbl_805728D8;
    arg0->f94 = lbl_805728D8;
    arg0->f98 = 0;
    arg0->fA8 = lbl_805728D4;
    arg0->fA4 = lbl_805728D4;
    arg0->fA0 = lbl_805728D4;
    arg0->fAC = lbl_805728D0;
    arg0->fB8 = 0;
    arg0->fB4 = 0;
    arg0->fB0 = 0;
    SlgUnit_UpdateTransform(arg2);
    SlgUnit_UpdateTransform(arg2);
    IzVec_Add(&sp18.v[0], (f32 *)&arg2->f278, (s32)&arg2->f288);
    sp28 = sp18;
    IzVec_Scale(&sp8, &sp28, lbl_805728DC);
    sp38 = sp8;
    arg0->fC0 = sp38.v[0];
    arg0->fC4 = sp38.v[1];
    arg0->fC8 = sp38.v[2];
    arg0->fCC = sp38.v[3];
    arg0->fD8 = lbl_805728D4;
    arg0->fD4 = lbl_805728D4;
    arg0->fD0 = lbl_805728D4;
    arg0->fDC = lbl_805728D0;
    arg0->fE8 = lbl_805728D4;
    arg0->fE4 = lbl_805728D4;
    arg0->fE0 = lbl_805728D4;
    arg0->fEC = lbl_805728D0;
    arg0->fF0 = arg3;
    arg0->fF4 = arg4;
    arg0->fF8 = -1;
    arg0->fFC = 0;
    arg0->f100 = -1;
    arg0->f108 = 1;
    arg0->f104 = -1;
    arg0->f10C = 0;
    arg0->f110 = 0;
    arg0->f114 = 0;
    arg0->f118 = 0;
    arg0->f11C = 0;
    arg0->f120 = 0;
    return arg0;
}

void SlgUnitShot_Kill(SlgUnitShot *arg0) {
    Obj803FD3A0_f10C *p;
    Obj80406E20V *obj;

    SlgUnit_DeleteAbk((s32)arg0->f48, arg0->fF0);
    p = arg0->f10C;
    if (p != NULL) {
        GnkDelete(p);
        arg0->f10C = 0;
    }
    obj = ((Obj80406E20V *)arg0->f110);
    if (obj != NULL) {
        obj->m803ABC68();
        arg0->f110 = 0;
    }
    p = arg0->f120;
    if (p != NULL) {
        GnkDelete(p);
        arg0->f120 = 0;
    }
    arg0->f18 |= 0x80000000;
}

void SlgUnitShot_SetSteps(SlgUnitShot *arg0, void *arg1, s32 arg2) {
    extern s32 gSlgWork;
    s32 size;
    HyObject *p;
    Obj803FD3A0_f48_f238 *cfg;
    void *item;
    Obj803FD3A0_f10C *buf;
    Obj80406E20V *child;
    f32 one;
    f32 zero;

    size = arg2 * 0x1C;
    arg0->f98 = 1;
    arg0->f118 = 0;
    arg0->f114 = arg2;
    buf = (Obj803FD3A0_f10C *)GnkNewArray(size);
    arg0->f10C = buf;
    if (buf != NULL) {
        IzMemCopy((s32) buf, (s32) arg1, size);
        p = (HyObject *)GnkNew(0x150);
        if (p != NULL) {
            p = (HyObject *)HyObject_ctor(p);
        }
        arg0->f110 = p;
        if (p != NULL) {
            cfg = arg0->f48->f238;
            if (cfg->f39C == 3) {
#ifdef TARGET_PC
                u32 idx = SlgUnit_GetFieldData(arg0->f48) /* PC: r3 = arg0->f48 per asm */->f13C;
#else
                u32 idx = SlgUnit_GetFieldData()->f13C;
#endif

                T_lbl_8056FFBC *vT_lbl_8056FFBC = (T_lbl_8056FFBC *)((void *) gSlgWork);
                T_lbl_8056FFBC_f54 *list = vT_lbl_8056FFBC->f54;
                if (list != NULL) {
                    void **arr = list->f48;
                    if (arr == NULL || idx >= list->f44) {
                        item = NULL;
                    } else {
                        item = arr[idx];
                    }
                } else {
                    item = NULL;
                }
                if (item != NULL) {
                    arg0->f110->fC8 = 7;
                    ((M2C_UNK (*)(void *, s32, void *, s32))HyObject_SetTextureSlot)(arg0->f110, cfg->f3A0, item, 0);
                    p = arg0->f110;
                    p->f9C = cfg->f3A4;
                    zero = lbl_805728D4;
                    p->fA0 = zero;
                    one = lbl_805728D0;
                    p = arg0->f110;
                    p->fAC = zero;
                    p->fB0 = zero;
                    p->fB4 = one;
                    p->fB8 = one;
                }
            }
            arg0->f9C = arg0->f10C->f8;
            if (lbl_805728D4 == arg0->f9C) {
                SlgUnitShot_NextStep(arg0);
            }
            return;
        }
    }
    if (arg0->f10C != NULL) {
        GnkDeleteArray((s32)arg0->f10C);
        arg0->f10C = 0;
    }
    child = ((Obj80406E20V *)arg0->f110);
    if (child != NULL) {
        child->m803ABC68();
        arg0->f110 = 0;
    }
}

void fn_801B3054(void *, s32, s32);
M2C_UNK HyObject_SetModel(s32, s32);
M2C_UNK HyObject_SetMotion(s32, s32);
M2C_UNK HyObject_SetF44(s32, s32);
M2C_UNK HyObject_SetFrame(s32, f32);
M2C_UNK SlgUnitShot_UpdatePath(SlgUnitShot *);
void SlgUnitShot_NextStep(SlgUnitShot *arg0) {
    Obj803FD3A0_f10C *entry;
    S8011A8CC_obj *obj;
    void *p;

    SlgUnit_DeleteAbk((s32)arg0->f48, arg0->fF0);
    switch (arg0->f98) {
    case 0:
        arg0->f88 = arg0->f88 + arg0->f8C;
        if (arg0->f120->f0 != 0) {
            SlgUnit_CreateAbkFromDesc(arg0->f48,
                        arg0->f120->f0,
                        arg0->fF0, 0);
        }
        break;
    case 1:
        entry = &arg0->f10C[arg0->f118];
        obj = entry->f0_p;
        HyObject_SetModel((s32)arg0->f110, obj->f0);
        HyObject_SetMotion((s32)arg0->f110, obj->f4);
        HyObject_SetF44((s32)arg0->f110, obj->fC);
        HyObject_SetFrame((s32)arg0->f110, lbl_805728D4);
        arg0->f88 = entry->fC;
        arg0->f94 = entry->f14;
        if (entry->f4 != 0) {
            SlgUnit_DeleteAbk((s32)arg0->f48, arg0->fF0);
            p = SlgUnit_CreateAbkFromDesc(arg0->f48, entry->f4,
                            arg0->fF0, 0);
            if (p != 0) {
                fn_801B3054(p, (s32)arg0->f110, -1);
            }
        }
        break;
    }
    SlgUnitShot_UpdatePath(arg0);
    arg0->f4 |= 0x20000000;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgUnitShot_Phase2Post(SlgUnitShot *arg0) {
 s32 SlgUnit_FindFirstAbk(s32,s32);
 M2C_UNK SlgUnitShot_Impact(SlgUnitShot *);
 M2C_UNK SlgUnitShot_UpdatePath(SlgUnitShot *);
 M2C_UNK SlgUnit_UpdateTransform(void *);
 M2C_UNK IzMtx_Copy(void *,void *);
 f32 CollPointCapsuleDistance(void *,void *,s32);
 f32 dt;
 T_fn_8011AA04_node *node; SlgUnitDoukokuI *obj;
 s32 flags=(s32)arg0->f4;
 if(flags&0x20000000) {
 switch(flags&0x08000000) { default: break; case 0:
 node=(T_fn_8011AA04_node *)SlgUnit_FindFirstAbk((s32)arg0->f48,arg0->fF0);
 if(arg0->f98==0 && !node) {
 if(!(arg0->f50&8)) arg0->f4|=0x08000000;
 } else {
 if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000) dt=lbl_805728D4;
 else dt=gSlgRoot->f50;
 if(lbl_805728D4!=dt && !(arg0->f50&1)) {
 SlgUnitShot_UpdatePath(arg0);
 if(node) {
 IzMtx_Copy(node->f114,arg0->f54);
 node->fE8|=2;
 }
 obj=arg0->f4C;
 SlgUnit_UpdateTransform(obj);
 if(CollPointCapsuleDistance(&arg0->fD0,&obj->f278,0)<lbl_805728D4) {
 SlgUnitShot_Impact(arg0);
 if(arg0->f98==1) arg0->f11C=1;
 }
 }
 }
 break;
 }
 }
}
#pragma pop

void SlgUnitShot_Phase3Pre(SlgUnitShot *arg0) {
M2C_UNK HyEnv_PushMatrix(s32);
M2C_UNK HyEnv_PopMatrix(s32);
M2C_UNK HyEnv_SetMatrix(s32,s32);
M2C_UNK HyObject_Draw(s32);
extern s32 gHyCurrentEnv;
s32 flags=(s32)arg0->f4;
if (!(flags&0x20000000) || (flags&0x08000000)) return;
if(arg0->f98==1 && arg0->f110!=0 && arg0->f11C==0) {
HyEnv_PushMatrix(gHyCurrentEnv);
HyEnv_SetMatrix(gHyCurrentEnv,(s32)arg0->f54);
HyObject_Draw((s32)arg0->f110);
HyEnv_PopMatrix(gHyCurrentEnv);
}
}

void SlgUnitShot_Phase4Pre(SlgUnitShot *arg0) {
    void SlgUnitShot_NextStep(SlgUnitShot *);
    M2C_UNK SlgUnitShot_Impact(SlgUnitShot *);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    void fn_801B3054(void *, s32, s32);
    M2C_UNK HyObject_SetFrame(s32, f32);
    f32 HyObject_GetFrameCount(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    f32 var_f2;
    f32 var_f1;
    Obj803FD3A0_f10C *entry;
    S801B3054 *p;
    s32 next;

    if (arg0->f4 & 0x08000000) {
        return;
    }
    if (!(arg0->f4 & 0x20000000)) {
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f2 = lbl_805728D4;
        } else {
            var_f2 = gSlgRoot->f50;
        }
        var_f1 = arg0->f9C - var_f2;
        arg0->f9C = var_f1;
        if (var_f1 <= lbl_805728D4) {
            SlgUnitShot_NextStep(arg0);
        }
        return;
    } else {
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f2 = lbl_805728D4;
        } else {
            var_f2 = gSlgRoot->f50;
        }
        var_f1 = arg0->f8C * var_f2 + arg0->f88;
        arg0->f88 = var_f1;
        { const SlgUnitShot *c = arg0; /* a const view of the flags: the target re-reads f50 here (CSE keys on the access type) */
        if (c->f50 & 2) {
            if (var_f1 >= arg0->f90) {
                arg0->f8C = lbl_805728E0;
                arg0->f50 &= ~2;
            }
        } }
        switch (arg0->f98) {
        case 0:
            if (arg0->f88 >= arg0->f94) {
                arg0->f88 = arg0->f94;
                if (!(arg0->f50 & 1)) {
                    SlgUnitShot_Impact(arg0);
                }
                if (!(arg0->f50 & 4)) {
                    arg0->f4 |= 0x08000000;
                }
            }
            break;
        case 1:
            HyObject_GetFrameCount(arg0->f110);
            if (((arg0->f94 >= lbl_805728D4) && (arg0->f88 >= arg0->f94)) ||
                (arg0->f88 > HyObject_GetFrameCount(arg0->f110) - lbl_805728D0)) {
                if ((u32)arg0->f118 >= (u32)arg0->f114 - 1) {
                    var_f1 = HyObject_GetFrameCount(arg0->f110) - lbl_805728D0;
                    arg0->f88 = var_f1;
                    HyObject_SetFrame((s32)arg0->f110, var_f1);
                    if (!(arg0->f50 & 1)) {
                        SlgUnitShot_Impact(arg0);
                    }
                    if (arg0->f98 == 1) {
                        arg0->f11C = 1;
                    }
                    if (!(arg0->f50 & 4)) {
                        arg0->f4 |= 0x08000000;
                    }
                } else {
                    next = arg0->f118 + 1;
                    entry = &arg0->f10C[next];
                    arg0->f118 = next;
                    var_f1 = entry->f8;
                    arg0->f9C = var_f1;
                    arg0->f88 = var_f1;
                    SlgUnit_DeleteAbk((s32)arg0->f48, arg0->fF0);
                    if (entry->f4 != 0) {
                        p = (S801B3054 *)SlgUnit_CreateAbkFromDesc(arg0->f48, entry->f4, arg0->fF0, 0);
                        if (p != NULL) {
                            p->fFC = arg0->f9C;
                            fn_801B3054(p, (s32)arg0->f110, -1);
                        }
                    }
                    arg0->f4 &= ~0x20000000;
                }
            } else {
                HyObject_SetFrame((s32)arg0->f110, arg0->f88);
            }
            break;
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
M2C_UNK SlgUnitShot_Impact(SlgUnitShot *arg0) {
M2C_UNK IzVec_Sub(void *,void *,void *);
M2C_UNK HyVecToAnglesV(void *,void *);
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_CopyTranslate(void *,void *,void *);
M2C_UNK IzMtx_CopyRotZYX(void *,void *,s32,s32,s32);
M2C_UNK IzMtx_Copy(void *,void *);
M2C_UNK SlgUnit_DeleteAbk(s32,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
M2C_UNK SlgUnit_Vibrate(void *, s32);
M2C_UNK SlgUnit_RequestState(void *,s32,s32,s32,s32,f32);
f32 matrix[12];
UnkVec4_1045 copy;
s32 angles[4];
UnkVec4_1045 delta;
T_fn_8011AA04_node *p;
if(arg0->f100>=0) ActorVt_ApplyEffect(arg0);
if(arg0->fF4) {
IzVec_Sub(&delta,&arg0->fE0,&arg0->fD0);
*(UnkVec4_1045Words *)&copy = *(UnkVec4_1045Words *)&delta;
HyVecToAnglesV(angles,&copy);
IzMtx_Identity(matrix);
IzMtx_CopyTranslate(matrix,matrix,&arg0->fD0);
IzMtx_CopyRotZYX(matrix,matrix,angles[0],angles[1],angles[2]);
if(arg0->f48->f94==5) SlgUnit_DeleteAbk((s32)arg0->f48,arg0->fF0);
p=(T_fn_8011AA04_node *)SlgUnit_CreateAbkFromDesc(arg0->f48,arg0->fF4,arg0->fF8,0);
if(p) {
IzMtx_Copy(p->f114,matrix);
p->fE8|=2;
}
if(arg0->fFC) SlgUnit_CreateAbkFromDesc(arg0->f48,arg0->fFC,arg0->fF8,0);
if(arg0->f104>-1) SlgUnit_Vibrate((void *)((s32)arg0->f48), arg0->f104);
arg0->f50|=1;
SlgUnit_RequestState(arg0->f4C,20,0,0,1,lbl_805728D4);
}
}
#pragma global_optimizer reset

void SlgUnitShot_ScatterTarget(SlgUnitShot *arg0, f32 arg1) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    f32 IzFRand(f32);
    SlgUnitDoukokuI *p;
    f32 r;
    f32 y;
    f32 z;
    f32 x;

    p = arg0->f4C;
    SlgUnit_UpdateTransform(p);
    r = p->f298 < arg1 ? arg1 : (p = arg0->f4C, SlgUnit_UpdateTransform(p), p->f298);
    z = arg0->fC8 + IzFRand(lbl_805728E4 * r) - r;
    y = arg0->fC4 + IzFRand(lbl_805728E4 * r) - r;
    x = arg0->fC0 + IzFRand(lbl_805728E4 * r) - r;
    arg0->fC4 = y;
    arg0->fC8 = z;
    arg0->fCC = lbl_805728D0;
    arg0->fC0 = x;
}

M2C_UNK SlgUnitShot_UpdatePath(SlgUnitShot *arg0) {
M2C_UNK IzMtx_CopyRotZYX(void *,void *,s32,s32,s32);
void IzMtx_CopyRotY(void *,void *,s32);
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_CopyTranslate(void *,void *,void *);
M2C_UNK IzVec_Sub(void *,void *,void *);
M2C_UNK HyVecToAnglesV(void *,void *);
M2C_UNK IzKeyCurve_Eval(void *,void *,f32);
M2C_UNK HyObject_ConcatNodeMatrix(s32,void *,void *,s32);
f32 matrix[12];
UnkVec4_1045 pos, copy;
Vec4i_ED64 angles;
UnkVec4_1045 delta, result;
Obj803FD3A0_f48 *owner;
switch(arg0->f98) {
case 0:
if(arg0->f120) {
IzMtx_Identity(arg0->f54);
IzMtx_CopyTranslate(arg0->f54,arg0->f54,&arg0->fC0);
IzMtx_CopyRotY(arg0->f54,arg0->f54,arg0->f48->fF0);
IzKeyCurve_Eval(arg0->f120->f4_p,&pos,arg0->f88);
IzVec_Sub(&result,&pos,&arg0->fA0);
*(UnkVec4_1045Words *)&delta = *(UnkVec4_1045Words *)&result;
copy.x=delta.x; copy.y=delta.y; copy.z=delta.z; copy.w=delta.w;
HyVecToAnglesV(&angles,&copy);
arg0->fA0=pos.x;
arg0->fA4=pos.y;
arg0->fA8=pos.z;
arg0->fAC=pos.w;
arg0->fB0=angles.v[0];
arg0->fB4=angles.v[1];
arg0->fB8=angles.v[2];
arg0->fBC=angles.v[3];
IzMtx_CopyTranslate(arg0->f54,arg0->f54,&arg0->fA0);
IzMtx_CopyRotZYX(arg0->f54,arg0->f54,arg0->fB0,arg0->fB4,arg0->fB8);
{ f32 w,z,y,x; x=arg0->fD0; y=arg0->fD4; z=arg0->fD8; w=arg0->fDC; arg0->fE0=x; arg0->fE4=y; arg0->fE8=z; arg0->fEC=w; }
IzMtx_GetTrans(&arg0->fD0,arg0->f54);
}
break;
case 1:
if(arg0->f10C) {
if(arg0->f10C[arg0->f118].f10) {
IzMtx_Identity(arg0->f54);
IzMtx_CopyTranslate(arg0->f54,arg0->f54,&arg0->fC0);
IzMtx_CopyRotY(arg0->f54,arg0->f54,arg0->f48->fF0);
} else {
owner=arg0->f48;
SlgUnit_UpdateTransform(owner);
IzMtx_Copy(arg0->f54,owner->f150);
}
{ f32 w,z,y,x; x=arg0->fD0; y=arg0->fD4; z=arg0->fD8; w=arg0->fDC; arg0->fE0=x; arg0->fE4=y; arg0->fE8=z; arg0->fEC=w; }
HyObject_ConcatNodeMatrix((s32)arg0->f110,matrix,arg0->f54,arg0->f10C[arg0->f118].f18);
IzMtx_GetTrans(&arg0->fD0,matrix);
}
break;
}
}

void SlgUnitShot_ImpactAtTarget(SlgUnitShot *arg0) {
    M2C_UNK SlgUnitShot_Impact(SlgUnitShot *);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    SlgUnitDoukokuI *temp_r31;

    temp_r31 = arg0->f4C;
    arg0->f50 = (s32) ((s32)arg0->f50 | 1);
    SlgUnit_UpdateTransform(temp_r31);
    arg0->fD0 = (f32) temp_r31->f29C;
    arg0->fD4 = (f32) temp_r31->f2A0;
    arg0->fD8 = (f32) temp_r31->f2A4;
    arg0->fDC = (f32) temp_r31->f2A8;
    SlgUnitShot_Impact(arg0);
}

M2C_UNK SlgUnitShot_dtor(SlgUnitShot *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor((void *) arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete((void *) arg0);
        }
    }
    return (M2C_UNK)arg0;
}

void SlgUnitShot_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitShot_dtor(SlgUnitShot *, s32);
    SlgUnitShot_dtor((SlgUnitShot *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitDiana_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitDiana_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitDiana_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitDiana_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitDiana_ctor(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805728D0 = 1.0f;  /* 0x805728D0 */
extern const f32 lbl_805728D4 = 0.0f;  /* 0x805728D4 */
extern const f32 lbl_805728D8 = -1.0f;  /* 0x805728D8 */
extern const f32 lbl_805728DC = 0.5f;  /* 0x805728DC */
extern const f32 lbl_805728E0 = 1.5f;  /* 0x805728E0 */
extern const f32 lbl_805728E4 = 2.0f;  /* 0x805728E4 */

} /* extern "C" */
