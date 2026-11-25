/* Functions from 0x800C015C to 0x800C0510, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* GnuWipeColorFade: vtable GnuWipeColorFade_vtbl (auto/text_800C015C.c); ctor/dtor GnuWipeColorFade_ctor; alloc size 0x94 */
#define GnuWipeColorFade_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    u8 p64[0x10]; \
    u32 f74; \
    s32 f78; \
    s32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    u32 f90;
typedef struct GnuWipeColorFade { GnuWipeColorFade_MEMBERS } GnuWipeColorFade;
/* pointee structs (pointer analysis, s58) */
extern void *GnuWipeColorFade_vtbl[];

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}
typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;
static inline void ColorVertex_Set(ColorVertex *p,f32 x,f32 y,f32 z,u32 color) { p->x=x; p->y=y; p->z=z; p->color=color; }

extern T_lbl_8043B210 gGnkSequenceParam;

M2C_UNK GnkTask_Delete(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

extern u8 GnuMovie_vtbl[];

M2C_UNK GnuWipe_dtor(void *, s32);

M2C_UNK GnuWipe_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803B9758[];
void GnuWipe_Phase2Pre(GnkTaskV *arg0);

void GnuWipe_Phase3Pre(void *arg0);

extern u8 lbl_803B9758[];

M2C_UNK GnuWipe_NextState(void *arg0);

#ifdef TARGET_PC
void *GnuWipeColorFade_ctor(GnuWipeColorFade *arg0, s32 arg1, s32 arg2, s32 arg3) {
#else
void *GnuWipeColorFade_ctor(GnuWipeColorFade *arg0) {
#endif
    M2C_UNK GnuWipe_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#ifdef TARGET_PC
    GnuWipe_ctor(arg0, arg1, arg2, arg3); /* PC: r3..r6 passed through */
#else
    ((M2C_UNK (*)(void))GnuWipe_ctor)();
#endif
    arg0->f10 = GnuWipeColorFade_vtbl;
    return arg0;
}

void *GnuWipeColorFade_dtor(void *arg0, s32 arg1) {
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

void GnuWipeColorFade_SetParam(GnuWipeColorFade *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    arg0->f80 = farg0;
    arg0->f84 = farg1;
    arg0->f88 = farg2;
    arg0->f90 = arg1;
}

#ifdef TARGET_PC
void GnuWipeColorFade_Prepare(void *arg0) {
    M2C_UNK GnuWipe_NextState(void *arg0);
    GnuWipe_NextState(arg0); /* PC: tail call, r3 = this passed through */
}
#else
void GnuWipeColorFade_Prepare(void) {
    M2C_UNK GnuWipe_NextState(void *arg0);
    ((M2C_UNK (*)(void))GnuWipe_NextState)();
}
#endif

void GnuWipeColorFade_Update(GnuWipeColorFade *arg0) {
#ifdef TARGET_PC
u32 __cvt_fp2unsigned(f64);
#else
u32 __cvt_fp2unsigned(f32);
#endif
extern T_lbl_8043B210 gGnkSequenceParam;

s32 state;
u32 value,delta;
s32 old;
s32 alpha;
f32 time,end;
state=arg0->f38;
switch(state) {
case 0:
arg0->f74 = 0;
arg0->f78=255;
arg0->f7C=0;
arg0->f8C=0.0f;
arg0->f38=state+1;
case 1:
time=arg0->f8C+arg0->f60*((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
arg0->f8C=time;
if(time<arg0->f80) {
value=__cvt_fp2unsigned(255.0f*(time/arg0->f80));
old=arg0->f74;
arg0->f78=255;
if(old==255) arg0->f7C = old;
else {
delta=value-old; alpha=(delta*255)/(255-old);
if(alpha>255) alpha=255;
if(alpha<0) alpha=0;
arg0->f7C=alpha;
}
arg0->f74=value;
return;
}
end=arg0->f80+arg0->f84;
if(time<end) { arg0->f78=0; arg0->f7C=255; return; }
end=arg0->f88+end;
if(time<end) { arg0->f78=0; arg0->f7C = __cvt_fp2unsigned(255.0f*((end-time)/arg0->f88)); return; }
GnuWipe_NextState(arg0);
}
}

void GnuWipeColorFade_Draw(GnuWipeColorFade *arg0) {
M2C_UNK HyPrim_Begin();
M2C_UNK HyPrim_End();
s32 HyPrim_BeginPacket(s32,u32);
M2C_UNK HyPrim_SetTexture(s32);
M2C_UNK HyPrim_AddTexVerts(s32,s32,s32);
void HyPrim_AddColorVerts(void*,s32,s32);
QuadVertex tex[4];
ColorVertex plain[4];
u32 color;
if (arg0->f78>0 || arg0->f7C>0) {
HyPrim_Begin();
if(arg0->f78>0) {
color=(u32)arg0->f78<<24;
color = (arg0->f90&0xffffff) | (color & 0xff000000);
HyPrim_BeginPacket(3,1); HyPrim_SetTexture(arg0->f34);
QuadVertex_Set(&tex[0],arg0->f3C,arg0->f40,arg0->f4C,arg0->f50,arg0->f54,color);
QuadVertex_Set(&tex[1],arg0->f3C,arg0->f48,arg0->f4C,arg0->f50,arg0->f5C,color);
QuadVertex_Set(&tex[2],arg0->f44,arg0->f40,arg0->f4C,arg0->f58,arg0->f54,color);
QuadVertex_Set(&tex[3],arg0->f44,arg0->f48,arg0->f4C,arg0->f58,arg0->f5C,color);

HyPrim_AddTexVerts((s32)tex,4,4);
}
if(arg0->f7C>0) {
color=(u32)arg0->f7C<<24;
color = (arg0->f90&0xffffff) | (color & 0xff000000);
HyPrim_BeginPacket(4,1);
ColorVertex_Set(&plain[0],arg0->f3C,arg0->f40,arg0->f4C,color);
ColorVertex_Set(&plain[1],arg0->f3C,arg0->f48,arg0->f4C,color);
ColorVertex_Set(&plain[2],arg0->f44,arg0->f40,arg0->f4C,color);
ColorVertex_Set(&plain[3],arg0->f44,arg0->f48,arg0->f4C,color);

HyPrim_AddColorVerts(plain,4,4);
}
HyPrim_End();
}
}

/* .data 803EC960-803EC9A8 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuWipeColorFade_vtbl[18] = {
    0, 0, &GnuWipeColorFade_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuWipe_Phase2Pre, &IzTask_Phase2Post, &GnuWipe_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &GnuWipeColorFade_Prepare, &GnuWipeColorFade_Update,
    &GnuWipeColorFade_Draw, 0
};

} /* extern "C" */
