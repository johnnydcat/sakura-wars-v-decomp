/* Functions from 0x800BF080 to 0x800BF600, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuWipe.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

extern "C" {
s32 HyEnv_PopMatrix(void *);
extern const u8 lbl_803B9758[];
extern void *GnuWipe_vtbl[];

M2C_UNK GnkEnvPush();

M2C_UNK GnkEnvPop();

M2C_UNK IzHeap_Free(s32, s32, s32);


static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

struct VTask {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VTask; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VTask, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VTask, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VTask, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VTask, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VTask, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VTask, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VTask, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VTask, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VTask, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VTask, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VTask, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VTask, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VTask, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_VTask, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_VTask, 0x40, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
#endif
};

static inline void TaskCall14(VTask *p) { p->v14(); } 

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

M2C_UNK GnkTagErrorf(s32, void *, ...);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK HyEnv_GetMatrix(void *);

extern u8 GnuMovie_vtbl[];

M2C_UNK GnuWipe_ctor(GnuWipe *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvSelect(s32);
    M2C_UNK HyScreen_GetSize(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetViewportSize(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetViewportPos(s32, f32 *, f32 *);
    void *GnkNew(s32);
    void *HyTexSurface_ctor2(void *, s32, s32, u32, s32, s32, s32);
    M2C_UNK GnkEnvPop();

    extern S80362BB0 *gHyCurrentEnv;

    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 var_r31;
    void *obj;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuWipe_vtbl;
    GnkEnvPush();
    GnkEnvSelect(arg2);
    var_r31 = gHyCurrentEnv->f28;
    HyScreen_GetSize(var_r31, &sp1C, &sp18);
    HyScreen_GetViewportSize(var_r31, &sp14, &sp10);
    HyScreen_GetViewportPos(var_r31, &spC, &sp8);
    obj = GnkNew(0x40);
    if (obj) obj = HyTexSurface_ctor2(obj, 0, 0, 0xF2000000, 0, 0, 0);
    arg0->f34 = (s32)obj;
    arg0->x0 = spC;
    arg0->y0 = sp8;
    arg0->x1 = spC + (sp1C / sp14);
    arg0->y1 = sp8 + (sp18 / sp10);
    arg0->z = 0.0f;
    arg0->u0 = 0.0f;
    arg0->v0 = 0.0f;
    arg0->u1 = sp1C / sp1C;
    arg0->v1 = sp18 / sp18;
    arg0->speed = 1.0f;
    arg0->f6C = arg2;
    arg0->f70 = arg3;
    arg0->visible = 0;
    arg0->phase = 0;
    GnkEnvPop();
    return (M2C_UNK) arg0;
}

M2C_UNK GnuWipe_dtor(GnuWipe *arg0, s32 arg1) {

    GnkTaskV *child;

    if (arg0 != NULL) {
        child = (GnkTaskV *)arg0->f34;
        arg0->f10 = GnuWipe_vtbl;
        if (child != NULL) {
            child->m803ABC68();
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
void GnuWipe_Phase2Pre(VTask *arg0) {
    GnuWipe *obj = (GnuWipe *)arg0;
    switch (obj->phase) {
    case 1:
        arg0->v12();
        break;
    case 3:
    case 4:
        obj->phase = 4;
        arg0->v13();
        break;
    }
}

#ifdef TARGET_PC
void GnuWipe_Prepare(GnuWipe *arg0) { /* PC: b GnuWipe_NextState passes r3 */
#else
void GnuWipe_Prepare(void) {
#endif
    M2C_UNK GnuWipe_NextState(GnuWipe *arg0);
#ifdef TARGET_PC
    GnuWipe_NextState(arg0);
#else
    ((M2C_UNK (*)(void))GnuWipe_NextState)();
#endif
}

#ifdef TARGET_PC
void GnuWipe_Update(GnuWipe *arg0) { /* PC: b GnuWipe_NextState passes r3 */
#else
void GnuWipe_Update(void) {
#endif
    M2C_UNK GnuWipe_NextState(GnuWipe *arg0);
#ifdef TARGET_PC
    GnuWipe_NextState(arg0);
#else
    ((M2C_UNK (*)(void))GnuWipe_NextState)();
#endif
}

void GnuWipe_Phase3Pre(GnuWipe *arg0) {
M2C_UNK GnkEnvPush(void); M2C_UNK GnkEnvPop(void); M2C_UNK GnkEnvSelect(s32);
M2C_UNK HyEnv_PushAttr(void *); M2C_UNK HyEnv_PopAttr(void *);
M2C_UNK HyEnv_CommitAttr(void *); M2C_UNK HyEnv_SetDrawTexture(void *,s32);
M2C_UNK HyEnv_PushMatrix(void *); M2C_UNK fn_80362988(void *);
#ifdef TARGET_PC
M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK IzMtx_Identity(void);
#endif
M2C_UNK HyDrawTexStripProjEx(QuadVertex *,s32,s32,s32);
extern S80362BB0 *gHyCurrentEnv;
QuadVertex v[4];
u64 value;
u64 saved;
S80362BB0 *mgr;
GnkEnvPush();
GnkEnvSelect(arg0->f6C);
HyEnv_PushAttr(gHyCurrentEnv);
mgr=gHyCurrentEnv;
value=arg0->f70;
saved=mgr->f120->f42;
HyEnv_CommitAttr(mgr);
mgr->f120->f42=value&0xffff;
{
S80362BB0 *restore = (S80362BB0 *)gHyCurrentEnv;
HyEnv_CommitAttr((void *)restore);
restore->f120->f4D&=0xf8;
}
HyEnv_SetDrawTexture(gHyCurrentEnv,arg0->f34);
HyEnv_PushMatrix(gHyCurrentEnv);
#ifdef TARGET_PC
IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = the HyEnv_GetMatrix result */
#else
HyEnv_GetMatrix(gHyCurrentEnv);
IzMtx_Identity();
#endif
switch(arg0->phase) {
case 0: case 1: case 2: case 3:
if(arg0->visible!=0) {
QuadVertex_Set(&v[0],arg0->x0,arg0->y0,arg0->z,arg0->u0,arg0->v0,-1);
QuadVertex_Set(&v[1],arg0->x0,arg0->y1,arg0->z,arg0->u0,arg0->v1,-1);
QuadVertex_Set(&v[2],arg0->x1,arg0->y0,arg0->z,arg0->u1,arg0->v0,-1);
QuadVertex_Set(&v[3],arg0->x1,arg0->y1,arg0->z,arg0->u1,arg0->v1,-1);
HyDrawTexStripProjEx(v,4,4,1);
}
break;
case 4: TaskCall14((VTask *)arg0); break;
}
HyEnv_PopMatrix(gHyCurrentEnv);
{
S80362BB0 *restore = (S80362BB0 *)gHyCurrentEnv;
HyEnv_CommitAttr((void *)restore);
restore->f120->f42=saved&0xffff;
}
HyEnv_PopAttr(gHyCurrentEnv);
GnkEnvPop();
}

void GnuWipe_Draw(void) {

}

s32 GnuWipe_SetVisible(GnuWipe *arg0, s32 arg1) {
    arg0->visible = arg1;
    return 1;
}

M2C_UNK GnuWipe_Start(GnuWipe *arg0) {
    VTask *self = (VTask *)arg0;
    if (arg0->phase != 0) {
        GnkTagErrorf((s32) arg0, (char *)lbl_803B9758);
        return 0;
    }
    arg0->phase = 1;
    arg0->step = 0;
    self->v12();
    return 1;
}

M2C_UNK GnuWipe_StartOut(GnuWipe *arg0) {
    M2C_UNK GnkTagErrorf(s32, void *, ...);

    if (arg0->phase != 2) {
        GnkTagErrorf((s32) arg0, (void *)lbl_803B9758);
        return 0;
    }
    arg0->visible = 1;
    arg0->phase = 3;
    arg0->step = 0;
    return 1;
}

s32 GnuWipe_IsBusy(GnuWipe *arg0) {
    s32 temp_r3;

    temp_r3 = arg0->phase;
    if (((u32) (temp_r3 - 3) <= 1U) || (temp_r3 == 1)) {
        return 1;
    }
    return 0;
}

M2C_UNK GnuWipe_NextState(GnuWipe *arg0);

M2C_UNK GnuWipe_NextState(GnuWipe *arg0) {
    switch (arg0->phase) {
    case 1:
        arg0->phase = 2;
        break;
    case 3:
    case 4:
        arg0->phase = 5;
        break;
    }
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

#pragma push
#pragma force_active on
void fn_800BF59C(void) {

}
#pragma pop

u32 GnuWipe_ScaleAlpha(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    
    u32 var_r3;

    if (arg1 == 0) {
        return 0;
    }
    var_r3 = (arg2 * arg3) / arg1;
    if ((f32)var_r3 > 0.984375f * (f32)arg3) {
        var_r3 = arg3;
    }
    return var_r3;
}

/* .data 803EC888-803EC8D0 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuWipe_vtbl[18] = {
    0, 0, &GnuWipe_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuWipe_Phase2Pre, &IzTask_Phase2Post, &GnuWipe_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &GnuWipe_Prepare, &GnuWipe_Update,
    &GnuWipe_Draw, 0
};

/* .rodata 803B9758-803B9770 */
extern const u8 lbl_803B9758[18] = {
    0x77, 0x69, 0x70, 0x65, 0x20, 0x73, 0x74, 0x61, 0x74, 0x75, 0x73, 0x20, 0x65, 0x72, 0x72, 0x6F,
    0x72, 0
};

} /* extern "C" */
