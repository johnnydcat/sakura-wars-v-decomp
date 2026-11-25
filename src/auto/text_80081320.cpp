/* Functions from 0x80081320 to 0x80081C60, a part of text_80080D2C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T8008154C_node: object behind MrsSlideNc_param:node (inferred from its accesses, s51) */
#define T8008154C_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    void *fC; \
    void *f10; \
    T8008154C_node *f14;
typedef struct T8008154C_node { T8008154C_node_MEMBERS } T8008154C_node;
/* T800818E4_node: object behind MrsSlideNc_DeleteAll:next, MrsSlideNc_DeleteAll:p, MrsSlideNc_KillEntry:arg1, MrsSlideNc_param:x (+3 more) (inferred from its accesses, s51) */
typedef struct T800818E4_node {
    s32 f0;
    s32 f4;
    struct T800818E4_node_f8 *f8;
    struct T800818E4_node_f8 *fC;
    struct T800818E4_node_f8 *f10;
    T800818E4_node *f14;
    u8 p18[0x5C];
    u32 f74;
    u32 f78;
    u32 f7C;
    u32 f80;
} T800818E4_node;
/* T800818E4_obj: object behind MrsSlideNc_param:obj, MrsSlideNc_exec:obj (inferred from its accesses, s51) */
#define T800818E4_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x14]; \
    s32 f1C; \
    u8 p20[0x98]; \
    void *fB8; \
    struct T800818E4_obj_fBC *fBC; \
    void *fC0;
typedef struct T800818E4_obj { T800818E4_obj_MEMBERS } T800818E4_obj;
/* T_MrsSlideNc_param_arg0: first parameter of MrsSlideNc_param */
#define T_MrsSlideNc_param_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    s32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    u8 p58[0x3C]; \
    T8008154C_node *f94;
typedef struct T_MrsSlideNc_param_arg0 { T_MrsSlideNc_param_arg0_MEMBERS } T_MrsSlideNc_param_arg0;
/* T_MrsSlideNc_exec_arg0: first parameter of MrsSlideNc_exec */
#define T_MrsSlideNc_exec_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    f32 f38; \
    s32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T800818E4_node *f94;
typedef struct T_MrsSlideNc_exec_arg0 { T_MrsSlideNc_exec_arg0_MEMBERS } T_MrsSlideNc_exec_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T800818E4_obj_fBC T800818E4_obj_fBC;
typedef struct T800818E4_node_f8 T800818E4_node_f8;
#define T800818E4_obj_fBC_MEMBERS \
    u8 p0[0xF0]; \
    u32 fF0;
struct T800818E4_obj_fBC { T800818E4_obj_fBC_MEMBERS };
#define T800818E4_node_f8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    f32 f48;
struct T800818E4_node_f8 { T800818E4_node_f8_MEMBERS };
void MrsSlideNc_start(void *arg0);
void MrsSlideNc_stop(MrsSlideNc *arg0);
void MrsSlideNc_param(T_MrsSlideNc_param_arg0 *arg0);
void MrsSlideNc_exec(T_MrsSlideNc_exec_arg0 *arg0);
void *MrsSlideNc_dtor(MrsSlideNc *arg0, s32 arg1);
extern struct EvtHandler80081 MrsSlideNc_CommandTable[];
extern void *MrsSlideNc_vtbl[];
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern u8 lbl_8056F1C0[];
extern u8 lbl_8056F1C8[];
extern u8 lbl_8056F1D0[];
extern u8 lbl_8056F1D8[];
extern u8 lbl_8056F1E0[];
/* MrsSlideNc_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)MrsSlideNc_CommandTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E8F60, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
typedef struct EvtHandler80081 { u32 id; void *name; union { PtmfConst c; Pmf pmf; } handler; } EvtHandler80081;
EvtHandler80081 MrsSlideNc_CommandTable[5] = { { 0x00000001, &lbl_8056F1C0 }, { 0x00000002, &lbl_8056F1C8 }, { 0x01191000, &lbl_8056F1D0 }, { 0x01191001, &lbl_8056F1D8 }, { 0x00000000, &lbl_8056F1E0 } };
char lbl_803E8FC4[] = "invalid planeId %d";
void *MrsSlideNc_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsSlideNc_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
static union { PtmfConst c; Pmf pmf; } lbl_803E8F60_ptmfB8 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsSlideNc_start } };
static PtmfConst lbl_803E8F60_ptmfC4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsSlideNc_stop };
static PtmfConst lbl_803E8F60_ptmfD0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsSlideNc_param };
static PtmfConst lbl_803E8F60_ptmfDC = { 0x00000000, 0xFFFFFFFF, (u32)MrsSlideNc_exec };

void MrsSlideNc_KillEntry(MrsSlideNc *arg0, T800818E4_node *arg1);

void *MrsSlideNc_ctor(MrsSlideNc *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void MrsSlideNc_Clear(MrsSlideNc *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x119);
    arg0->f10 = ((M2C_UNK *)MrsSlideNc_vtbl);
    MrsSlideNc_Clear(arg0);
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)MrsSlideNc_CommandTable));
    return arg0;
}

void *MrsSlideNc_dtor(MrsSlideNc *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsSlideNc_DeleteAll(MrsSlideNc *arg0);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)MrsSlideNc_vtbl);
        ((void (*)(void *, void *))MrsSlideNc_DeleteAll)(arg0, ((M2C_UNK *)MrsSlideNc_vtbl));
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsSlideNc_Clear(MrsSlideNc *arg0) {
    arg0->f94 = 0;
}

void MrsSlideNc_DeleteAll(MrsSlideNc *arg0) {
    M2C_UNK GnkDelete(s32);
    T800818E4_node *p;
    T800818E4_node *next;

    p = (T800818E4_node *)arg0->f94;
    arg0->f94 = NULL;
    while (p != NULL) {
        next = p->f14;
        MrsSlideNc_KillEntry(arg0, p);
        GnkDelete((s32) p);
        p = next;
    }
    arg0->f4 &= 0xFFFF0000;
}

void MrsSlideNc_KillEntry(MrsSlideNc *arg0, T800818E4_node *arg1) {
    GnkTaskV *obj;

    obj = ((GnkTaskV *)arg1->f8);
    if (obj != NULL) {
        obj->m800074F8();
        arg1->f8 = (T800818E4_node_f8 *)NULL;
    }
    obj = ((GnkTaskV *)arg1->fC);
    if (obj != NULL) {
        obj->m800074F8();
        arg1->fC = (T800818E4_node_f8 *)NULL;
    }
}

void MrsSlideNc_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsSlideNc_stop(MrsSlideNc *arg0) {
    void MrsSlideNc_DeleteAll(MrsSlideNc *arg0);
    void MrsSlideNc_Clear(MrsSlideNc *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsSlideNc_DeleteAll(arg0);
    MrsSlideNc_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsSlideNc_param(T_MrsSlideNc_param_arg0 *arg0){
void *GnkNew(s32);
void *GnkTask_New(s32);
void GnkTagErrorf(void*,void*,...);
void *MrsScene_FindPlane(s32,s32);
void MrsUnit_SetResult(void*,s32*);
s32 MrsGetUnit(s32);
void *GnuPartsAction_ctor(void*,void*);
void GnuPartsAction_AddTarget(void*,void*);
s32 GnuPartsAction_AddKeyFrame(void*,s32,s32);
void *GnuPartsAction_FindAction(void*,s32);
void GnuKeyFrame_Init(void*,s32,s32,f32);
void GnuKeyFrame_AddKey(void*,f32,f32,f32,f32,f32);
s32 zero1,zero2;
T800818E4_obj *obj; T8008154C_node *node; void *x; T800818E4_node *y; void *z; void *p; void *track; void *track2; void *track3; void *track4;
f32 scale;
obj=(T800818E4_obj *)MrsScene_FindPlane(MrsGetUnit(0x105),arg0->f38);
if(!obj){
GnkTagErrorf(arg0,lbl_803E8FC4,arg0->f38);
zero1=0;MrsUnit_SetResult(arg0,&zero1);return;
}
x=obj->fB8;
y=(T800818E4_node *)obj->fBC;
z=obj->fC0;
node=(T8008154C_node *)GnkNew(0x18);
node->f0=arg0->f38;
node->f4=arg0->f3C;
p=GnkTask_New(0x54);if(p)p=GnuPartsAction_ctor(p,arg0);node->f8=p;
p=GnkTask_New(0x54);if(p)p=GnuPartsAction_ctor(p,arg0);node->fC=p;
p=GnkTask_New(0x54);if(p)p=GnuPartsAction_ctor(p,arg0);node->f10=p;
node->f14=arg0->f94;
arg0->f94=node;
GnuPartsAction_AddTarget(node->f8,x);
GnuPartsAction_AddTarget(node->fC,y);
GnuPartsAction_AddTarget(node->f10,z);
scale=0.5f;
switch(node->f4){
case 0:scale=0.0f;arg0->f4|=0x8000;break;
case 1:scale=1.0f;arg0->f4|=0x4000;break;
}
track=GnuPartsAction_FindAction(node->f8,GnuPartsAction_AddKeyFrame(node->f8,0,0));
GnuKeyFrame_Init(track,0,8,100.0f);
GnuKeyFrame_AddKey(track,0.0f,100.0f,arg0->f40,arg0->f4C,scale);
track2=GnuPartsAction_FindAction(node->f10,GnuPartsAction_AddKeyFrame(node->f10,0,1));
GnuKeyFrame_Init(track2,0,8,100.0f);
GnuKeyFrame_AddKey(track2,0.0f,100.0f,arg0->f44,arg0->f50,scale);
track3=GnuPartsAction_FindAction(node->f10,GnuPartsAction_AddKeyFrame(node->f10,2,3));
GnuKeyFrame_Init(track3,0,8,100.0f);
GnuKeyFrame_AddKey(track3,0.0f,100.0f,arg0->f48,arg0->f54,scale);
track4=GnuPartsAction_FindAction(node->fC,GnuPartsAction_AddKeyFrame(node->fC,8,0));
GnuKeyFrame_Init(track4,0,8,100.0f);
switch(node->f4){
case 0:
GnuKeyFrame_AddKey(track4,0.0f,33.3333321f,255.0f,0.0f,0.0f);
GnuKeyFrame_AddKey(track4,66.6666641f,100.0f,0.0f,0.0f,1.0f);
y->f74=(y->f74&0xffffff)|0xff000000;
y->f78=(y->f78&0xffffff)|0xff000000;
y->f7C=(y->f7C&0xffffff)|0xff000000;
y->f80=(y->f80&0xffffff)|0xff000000;
break;
case 1:
GnuKeyFrame_AddKey(track4,0.0f,33.3333321f,0.0f,0.0f,0.0f);
GnuKeyFrame_AddKey(track4,66.6666641f,100.0f,0.0f,255.0f,1.0f);
y->f74&=0xffffff;
y->f78&=0xffffff;
y->f7C&=0xffffff;
y->f80&=0xffffff;
break;
}
zero2=0;MrsUnit_SetResult(arg0,&zero2);
}

void MrsSlideNc_exec(T_MrsSlideNc_exec_arg0 *arg0) {
    
    s32 MrsGetUnit(s32);
    void *MrsScene_FindPlane(s32, s32);
    void MrsScene_DeletePlane(s32, s32);
    f32 MrsGetFadeSpeed(void);
    void MrsUnit_SetResult(void *, s32 *);
    s32 ScrSystem_Get(void);
    void *ScrSystem_FindProcess(s32, s32);
    void GnuPartsAction_Start(void *, s32, f32, f32, f32);
    s32 sp8;
    s32 mgr;
    T800818E4_node *node;
    T800818E4_obj *obj;
    f32 scale, a, b;
    s32 done;

    mgr = MrsGetUnit(0x105);
    switch (arg0->f58) {
    case 0:
        for (node = arg0->f94; node != NULL; node = node->f14) {
            obj = (T800818E4_obj *)MrsScene_FindPlane(mgr, node->f0);
            if (obj != NULL) {
                obj->f4 &= ~0x40;
                obj->fBC->fF0 |= 0x8000;
            }
        }
        if (arg0->f38 < 1.0f) {
            arg0->f38 = 1.0f;
        }
        if (arg0->f4 & 0x8000) a = 0.0f;
        else a = 66.6666641f;
        if (arg0->f4 & 0x4000) b = 100.0f;
        else b = 33.3333321f;
        node = arg0->f94;
        scale = 100.0f;
        for (; node != NULL; node = node->f14) {
            GnuPartsAction_Start(node->f8, 0, a, b, scale * MrsGetFadeSpeed() / arg0->f38);
            GnuPartsAction_Start(node->fC, 0, a, b, scale * MrsGetFadeSpeed() / arg0->f38);
            GnuPartsAction_Start(node->f10, 0, a, b, scale * MrsGetFadeSpeed() / arg0->f38);
        }
        arg0->f58++;
        break;
    case 1:
        node = arg0->f94;
        done = 1;
        scale = 100.0f;
        for (; node != NULL; node = node->f14) {
            if ((node->f8->f4 & 0x8000) ||
                (node->fC->f4 & 0x8000) ||
                (node->f10->f4 & 0x8000)) {
                node->f8->f48 = scale * MrsGetFadeSpeed() / arg0->f38;
                node->fC->f48 = scale * MrsGetFadeSpeed() / arg0->f38;
                node->f10->f48 = scale * MrsGetFadeSpeed() / arg0->f38;
                done = 0;
            }
        }
        if (done) arg0->f58++;
        break;
    case 2:
        for (node = arg0->f94; node != NULL; node = node->f14) {
            if (node->f4 == 0) {
                MrsScene_DeletePlane(mgr, node->f0);
            }
        }
        MrsSlideNc_DeleteAll((MrsSlideNc *)arg0);
        if (arg0->f34 >= 2) {
            obj = (T800818E4_obj *)ScrSystem_FindProcess(ScrSystem_Get(), arg0->f3C);
            if (obj != NULL) obj->f1C--;
        }
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

/* ---- the file's static initialiser (was auto/text_80081BB4.c) ---- */

void MrsSlideNc_SInit(void) {
    extern const Pmf lbl_803C9750;

    MrsSlideNc_CommandTable[0].handler.pmf = lbl_803E8F60_ptmfB8.pmf;
    MrsSlideNc_CommandTable[1].handler.c = lbl_803E8F60_ptmfC4;
    MrsSlideNc_CommandTable[2].handler.c = lbl_803E8F60_ptmfD0;
    MrsSlideNc_CommandTable[3].handler.c = lbl_803E8F60_ptmfDC;
    MrsSlideNc_CommandTable[4].handler.pmf = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C0)(void) = (void (*)(void))MrsSlideNc_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F1C0[6] = "start";
u8 lbl_8056F1C8[5] = "stop";
u8 lbl_8056F1D0[6] = "param";
u8 lbl_8056F1D8[5] = "exec";
u8 lbl_8056F1E0[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
