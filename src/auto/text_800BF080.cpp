/* Functions from 0x800BF080 to 0x800BF600, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S800BF544.h"
#include "cls/GnuWipe.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
s32 HyEnv_PopMatrix(void *);
/* structs of this unit (struct conversion, hgen) */
/* S800BF478: first parameter of GnuWipe_SetVisible */
#define S800BF478_MEMBERS \
    u8 p0[0x68]; \
    s32 f68;
typedef struct S800BF478 { S800BF478_MEMBERS } S800BF478;
/* S800BF484: first parameter of GnuWipe_Start */
#define S800BF484_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x28]; \
    s32 f64;
typedef struct S800BF484 { S800BF484_MEMBERS } S800BF484;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800BF260_arg0 T_fn_800BF260_arg0;
#define T_fn_800BF260_arg0_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct T_fn_800BF260_arg0 { T_fn_800BF260_arg0_MEMBERS };
extern const u8 lbl_803B9758[];
extern void *GnuWipe_vtbl[];

M2C_UNK GnkEnvPush();

M2C_UNK GnkEnvPop();

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

static inline void TaskCall14(VTask *p) { p->v14(); } 

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

M2C_UNK fn_800179FC(s32, void *, ...);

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
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK HyScreen_GetSize(s32, f32 *, f32 *);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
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
    fn_8000FB90(arg2);
    var_r31 = gHyCurrentEnv->f28;
    HyScreen_GetSize(var_r31, &sp1C, &sp18);
    fn_8036ED10(var_r31, &sp14, &sp10);
    fn_8036ECD0(var_r31, &spC, &sp8);
    obj = GnkNew(0x40);
    if (obj) obj = HyTexSurface_ctor2(obj, 0, 0, 0xF2000000, 0, 0, 0);
    arg0->f34 = (s32)obj;
    arg0->f3C = spC;
    arg0->f40 = sp8;
    arg0->f44 = spC + (sp1C / sp14);
    arg0->f48 = sp8 + (sp18 / sp10);
    arg0->f4C = 0.0f;
    arg0->f50 = 0.0f;
    arg0->f54 = 0.0f;
    arg0->f58 = sp1C / sp1C;
    arg0->f5C = sp18 / sp18;
    arg0->f60 = 1.0f;
    arg0->f6C = arg2;
    arg0->f70 = arg3;
    arg0->f68 = 0;
    arg0->f64 = 0;
    GnkEnvPop();
    return (M2C_UNK) arg0;
}

M2C_UNK GnuWipe_dtor(GnuWipe *arg0, s32 arg1) {

    Obj803DFE00V *child;

    if (arg0 != NULL) {
        child = (Obj803DFE00V *)arg0->f34;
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
    T_fn_800BF260_arg0 *obj = (T_fn_800BF260_arg0 *)arg0;
    switch (obj->f64) {
    case 1:
        arg0->v12();
        break;
    case 3:
    case 4:
        obj->f64 = 4;
        arg0->v13();
        break;
    }
}

void GnuWipe_Prepare(void) {
    M2C_UNK GnuWipe_NextState(T_fn_800BF260_arg0 *arg0);
    ((M2C_UNK (*)(void))GnuWipe_NextState)();
}

void GnuWipe_Update(void) {
    M2C_UNK GnuWipe_NextState(T_fn_800BF260_arg0 *arg0);
    ((M2C_UNK (*)(void))GnuWipe_NextState)();
}

void GnuWipe_Phase3Pre(GnuWipe *arg0) {
M2C_UNK GnkEnvPush(void); M2C_UNK GnkEnvPop(void); M2C_UNK fn_8000FB90(s32);
M2C_UNK HyEnv_PushAttr(void *); M2C_UNK HyEnv_PopAttr(void *);
M2C_UNK HyEnv_CommitAttr(void *); M2C_UNK fn_80362998(void *,s32);
M2C_UNK HyEnv_PushMatrix(void *); M2C_UNK fn_80362988(void *);
M2C_UNK IzMtx_Identity(void);
M2C_UNK fn_80362420(QuadVertex *,s32,s32,s32);
extern S80362BB0 *gHyCurrentEnv;
QuadVertex v[4];
u64 value;
u64 saved;
S80362BB0 *mgr;
GnkEnvPush();
fn_8000FB90(arg0->f6C);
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
fn_80362998(gHyCurrentEnv,arg0->f34);
HyEnv_PushMatrix(gHyCurrentEnv);
HyEnv_GetMatrix(gHyCurrentEnv);
IzMtx_Identity();
switch(arg0->f64) {
case 0: case 1: case 2: case 3:
if(arg0->f68!=0) {
QuadVertex_Set(&v[0],arg0->f3C,arg0->f40,arg0->f4C,arg0->f50,arg0->f54,-1);
QuadVertex_Set(&v[1],arg0->f3C,arg0->f48,arg0->f4C,arg0->f50,arg0->f5C,-1);
QuadVertex_Set(&v[2],arg0->f44,arg0->f40,arg0->f4C,arg0->f58,arg0->f54,-1);
QuadVertex_Set(&v[3],arg0->f44,arg0->f48,arg0->f4C,arg0->f58,arg0->f5C,-1);
fn_80362420(v,4,4,1);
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

s32 GnuWipe_SetVisible(S800BF478 *arg0, s32 arg1) {
    arg0->f68 = arg1;
    return 1;
}

M2C_UNK GnuWipe_Start(S800BF484 *arg0) {
    VTask *self = (VTask *)arg0;
    if (arg0->f64 != 0) {
        fn_800179FC((s32) arg0, (char *)lbl_803B9758);
        return 0;
    }
    arg0->f64 = 1;
    arg0->f38 = 0;
    self->v12();
    return 1;
}

M2C_UNK GnuWipe_StartOut(GnuWipe *arg0) {
    M2C_UNK fn_800179FC(s32, void *, ...);

    if (arg0->f64 != 2) {
        fn_800179FC((s32) arg0, (void *)lbl_803B9758);
        return 0;
    }
    arg0->f68 = 1;
    arg0->f64 = 3;
    arg0->f38 = 0;
    return 1;
}

s32 GnuWipe_IsBusy(S800BF544 *arg0) {
    s32 temp_r3;

    temp_r3 = arg0->f64;
    if (((u32) (temp_r3 - 3) <= 1U) || (temp_r3 == 1)) {
        return 1;
    }
    return 0;
}

M2C_UNK GnuWipe_NextState(T_fn_800BF260_arg0 *arg0);

M2C_UNK GnuWipe_NextState(T_fn_800BF260_arg0 *arg0) {
    switch (arg0->f64) {
    case 1:
        arg0->f64 = 2;
        break;
    case 3:
    case 4:
        arg0->f64 = 5;
        break;
    }
}

#pragma push
#pragma force_active on
void fn_800BF59C(void) {

}
#pragma pop

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    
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
