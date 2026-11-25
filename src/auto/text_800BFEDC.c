/* Functions from 0x800BFEDC to 0x800C015C, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnuWipe.h"
/* structs of this unit (struct conversion, hgen) */
/* T_GnuWipeFade_SetParam_arg0: first parameter of GnuWipeFade_SetParam */
#define T_GnuWipeFade_SetParam_arg0_MEMBERS \
    u8 p0[0x7C]; \
    f32 f7C;
typedef struct T_GnuWipeFade_SetParam_arg0 { T_GnuWipeFade_SetParam_arg0_MEMBERS } T_GnuWipeFade_SetParam_arg0;
/* pointee structs (pointer analysis, s58) */
extern void *GnuWipeFade_vtbl[];

M2C_UNK IzHeap_Free(s32, s32, s32);


static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

extern T_lbl_8043B210 gGnkSequenceParam;




M2C_UNK GnkTask_Delete(void *);


typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

u8 GnuMovie_vtbl[];

M2C_UNK GnuWipe_dtor(void *, s32);

M2C_UNK GnuWipe_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803B9758[];
void GnuWipe_Phase2Pre(void *arg0);

void GnuWipe_Phase3Pre(void *arg0);

extern u8 lbl_803B9758[];

M2C_UNK GnuWipe_NextState(void *arg0);

u32 GnuWipe_ScaleAlpha(void *arg0, u32 arg1, u32 arg2, u32 arg3);

void *GnuWipeFade_ctor(GnuWipeFade *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnuWipe_ctor();

    GnuWipe_ctor(arg0, arg1, arg2, arg3);
    arg0->f10 = GnuWipeFade_vtbl;
    arg0->f7C = 60.0f;
    return arg0;
}

void *GnuWipeFade_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnuWipe_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnuWipe_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuWipeFade_SetParam(T_GnuWipeFade_SetParam_arg0 *arg0, f32 farg0) {
    arg0->f7C = farg0;
}

#ifdef TARGET_PC
void GnuWipeFade_Prepare(void *arg0) {
    M2C_UNK GnuWipe_NextState(void *);
    GnuWipe_NextState(arg0);
}
#else
void GnuWipeFade_Prepare(void) {
    M2C_UNK GnuWipe_NextState();
    GnuWipe_NextState();
}
#endif

void GnuWipeFade_Update(GnuWipeFade *arg0) {
#ifdef TARGET_PC
u32 __cvt_fp2unsigned(f64);
#else
u32 __cvt_fp2unsigned(f32);
#endif
extern T_lbl_8043B210 gGnkSequenceParam;

s32 state;
u32 value;
f32 time;
state=arg0->step;
switch(state) {
case 0:
arg0->f74=255;
arg0->f78=255;
arg0->f80=arg0->f7C;
arg0->step=state+1;
case 1:
time=arg0->f80-arg0->speed*((f32)(u32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
arg0->f80=time;
if(time<0.0f) arg0->f80=0.0f;
value=__cvt_fp2unsigned(255.0f*(arg0->f80/arg0->f7C));
arg0->f78=GnuWipe_ScaleAlpha(arg0,arg0->f74,value,255);
arg0->f74=value;
if(0.0f==arg0->f80) arg0->step++;
break;
case 2:
GnuWipe_NextState(arg0);
break;
}
}

void GnuWipeFade_Draw(GnuWipeFade *arg0) {
M2C_UNK HyDrawTexStripProjEx(QuadVertex *,s32,s32,s32);
QuadVertex v[4];
u32 color=(arg0->f78<<24)|0xFFFFFF;
QuadVertex_Set(&v[0],arg0->x0,arg0->y0,arg0->z,arg0->u0,arg0->v0,color);
QuadVertex_Set(&v[1],arg0->x0,arg0->y1,arg0->z,arg0->u0,arg0->v1,color);
QuadVertex_Set(&v[2],arg0->x1,arg0->y0,arg0->z,arg0->u1,arg0->v0,color);
QuadVertex_Set(&v[3],arg0->x1,arg0->y1,arg0->z,arg0->u1,arg0->v1,color);
HyDrawTexStripProjEx(v,4,4,1);
}

/* .data 803EC918-803EC960 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuWipeFade_vtbl[18] = {
    0, 0, &GnuWipeFade_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuWipe_Phase2Pre, &IzTask_Phase2Post, &GnuWipe_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &GnuWipeFade_Prepare, &GnuWipeFade_Update,
    &GnuWipeFade_Draw, 0
};
