/* Functions from 0x800C0510 to 0x800C1374, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"
#include "cls/GnuWipe.h"
/* structs of this unit (struct conversion, hgen) */
/* T_GnuWipeManager_Start_arg0: first parameter of GnuWipeManager_Start, GnuWipeManager_StartOut (merged) */
#define T_GnuWipeManager_Start_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
typedef struct T_GnuWipeManager_Start_arg0 { T_GnuWipeManager_Start_arg0_MEMBERS } T_GnuWipeManager_Start_arg0;
/* T_GnuWipeManager_IsBusy_arg0: first parameter of GnuWipeManager_IsBusy, GnuWipeManager_SetSpeed (merged) */
#define T_GnuWipeManager_IsBusy_arg0_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
typedef struct T_GnuWipeManager_IsBusy_arg0 { T_GnuWipeManager_IsBusy_arg0_MEMBERS } T_GnuWipeManager_IsBusy_arg0;
/* GnuWipeManager: vtable GnuWipeManager_vtbl (auto/text_800C0510.c); ctor/dtor GnuWipeManager_ctor, GnuWipeManager_dtor; alloc size 0x3C; base GnkTask */
#define GnuWipeManager_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    GnuWipe *f38;
typedef struct GnuWipeManager { GnuWipeManager_MEMBERS } GnuWipeManager;
/* pointee structs (pointer analysis, s58) */
extern const u8 lbl_803B9788[];
extern void *GnuWipeLine_vtbl[];
extern void *GnuWipeManager_vtbl[];

typedef struct PointC0658 { f32 x,y; } PointC0658;

M2C_UNK IzHeap_Free(s32, s32, s32);


static inline void InitQuad3C0658(QuadVertex *v,GnuWipeLine *obj,const f32 *p) {
extern const f32 lbl_80571F4C;
 f32 w=obj->x1-obj->x0;
 f32 h=obj->y1-obj->y0;
 v->x=p[0];v->y=p[1];v->z=0.0f;
 v->u=(obj->u1-obj->u0)*((p[0]-obj->x0)/w)+obj->u0;
 v->v=(obj->v1-obj->v0)*((p[1]-obj->y0)/h)+obj->v0;
 v->color=-1;
}

static inline void CopyQuadC0658(QuadVertex *d,const QuadVertex *s) { d->x=s->x;d->y=s->y;d->z=s->z;d->u=s->u;d->v=s->v;d->color=s->color; }

extern T_lbl_8043B210 gGnkSequenceParam;
#ifdef TARGET_PC
#define __cvt_fp2unsigned(x) ((u32)(x))
#endif

#pragma cplusplus on
#include "cpp/GnkTask.hpp"

extern "C" M2C_UNK GnkTask_dtor(void *, s32);
extern "C" M2C_UNK GnkTask_Delete(void *);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

#ifdef TARGET_PC
extern u8 GnuMovie_vtbl[];
#else
u8 GnuMovie_vtbl[];
#endif

#pragma cplusplus on

#pragma cplusplus off
M2C_UNK GnuWipe_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

#ifdef TARGET_PC
extern "C" u8 lbl_803B9758[];
#else
extern u8 lbl_803B9758[];
#endif
extern "C" void GnuWipe_Phase2Pre(GnkTaskV *arg0);

#pragma cplusplus off
void GnuWipe_Phase3Pre(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 GnuWipe_SetVisible(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" u8 lbl_803B9758[];
extern "C" M2C_UNK GnuWipe_Start(void *arg0);

#pragma cplusplus off
M2C_UNK GnuWipe_StartOut(void *arg0);

s32 GnuWipe_IsBusy(void *arg0);

M2C_UNK GnuWipe_NextState(void *arg0);

u32 GnuWipe_ScaleAlpha(void *arg0, u32 arg1, u32 arg2, u32 arg3);

#ifdef TARGET_PC
void *GnuWipeLine_ctor(GnuWipeLine *arg0, s32 arg1, s32 arg2, u32 arg3) {
    GnuWipe_ctor(arg0, arg1, arg2, arg3); /* PC: PPC passed r3..r6 through */
#else
void *GnuWipeLine_ctor(GnuWipeLine *arg0) {
    M2C_UNK GnuWipe_ctor();

    GnuWipe_ctor();
#endif
    arg0->f10 = GnuWipeLine_vtbl;
    arg0->f80 = 0;
    return arg0;
}

void *GnuWipeLine_dtor(GnuWipeLine *arg0, s32 arg1) {

    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK GnuWipe_dtor(void *, s32);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (s32)arg0->f80;
        arg0->f10 = GnuWipeLine_vtbl;
        if (temp_r0 != 0) {
            GnkDeleteArray(temp_r0);
            arg0->f80 = 0;
        }
        GnuWipe_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuWipeLine_SetParam(GnuWipeLine *arg0, s32 arg1, s32 arg2, u32 arg3) {
    extern const f32 lbl_80571F38;
    extern const f32 lbl_80571F3C;

    arg0->f78 = 5.0f;
    arg0->f88 = (f32) arg2 / 5.0f;
    if (arg0->f88 < 0.20000000298023224f) {
        arg0->f88 = 0.20000000298023224f;
    }
    arg0->f8C = arg3;
    if (arg0->f8C < 1) {
        arg0->f8C = 1;
    }
    arg0->f74 = (arg1 << 0x10) / 360;
}

void GnuWipeLine_Prepare(GnuWipeLine *arg0) {
s32 GnkNewArray(s32);
M2C_UNK GnuWipe_NextState(void*);
s32 GnuWipeLine_CalcLine(GnuWipeLine *,f32*,f32*,f32*);
f32 IzSinIdx(s32); f32 IzCosIdx(s32);
extern const f32 lbl_80571F48;
extern const f32 lbl_80571F4C;
extern const f64 lbl_80571F50;
QuadVertex v[2];
PointC0658 corners[4];
f32 scratch[8],hits[8];
PointC0658 start,step,dir,p,q;
f32 top,left,right,bottom,t;
PointC0658 *corner;
s32 angle;
s32 i,offset,j;
QuadVertex *dst;
left=arg0->x0-20.0f;
top=arg0->y0-20.0f;
right=20.0f+arg0->x1;
bottom=20.0f+arg0->y1;
corners[0].x=left;corners[0].y=bottom;corners[1].x=left;corners[1].y=top;corners[2].x=right;corners[2].y=top;corners[3].x=right;corners[3].y=bottom;
angle=arg0->f74;
corner=&corners[(angle/16384)&3];
start.x=corner->x;start.y=corner->y;
step.x=arg0->f78*IzSinIdx(angle);
step.y=-arg0->f78*IzCosIdx(arg0->f74);
dir.x=IzCosIdx(arg0->f74);
dir.y=IzSinIdx(arg0->f74);
t=0.0f<dir.x?dir.x:-dir.x;if(t<=0.01)dir.x=0.0f;
t=0.0f<dir.y?dir.y:-dir.y;if(t<=0.01)dir.y=0.0f;
p=start;i=0;
while(GnuWipeLine_CalcLine(arg0,(f32*)&p,(f32*)&dir,scratch)){i++;p.x+=step.x;p.y+=step.y;}
arg0->f7C=i-1;
arg0->f80=(GnuWipeLineQuad *)(GnkNewArray((i-1)*0x70));
q=start;j=0;offset=0;
while(GnuWipeLine_CalcLine(arg0,(f32*)&q,(f32*)&dir,hits)){
{ f32 y=hits[1],x=hits[0];
v[0].x=x; v[0].y=y; v[0].z=0.0f;
v[0].u=(arg0->u1-arg0->u0)*((x-arg0->x0)/(arg0->x1-arg0->x0))+arg0->u0;
v[0].v=(arg0->v1-arg0->v0)*((y-arg0->y0)/(arg0->y1-arg0->y0))+arg0->v0;
v[0].color=-1;
}
InitQuad3C0658(&v[1],arg0,&hits[2]);
if(j>=0 && j<arg0->f7C){
dst=(QuadVertex*)((u8 *)arg0->f80+offset);
CopyQuadC0658(dst,&v[0]);
dst=(QuadVertex*)((u8 *)arg0->f80+offset+0x30);
CopyQuadC0658(dst,&v[1]);
{
GnuWipeLineQuad *vV_fn_800C0658_arg0_f80_offset = (GnuWipeLineQuad *)((u8 *)arg0->f80+offset);
vV_fn_800C0658_arg0_f80_offset->f60=255;
}
{
GnuWipeLineQuad *vV_fn_800C0658_arg0_f80_offset2 = (GnuWipeLineQuad *)((u8 *)arg0->f80+offset);
vV_fn_800C0658_arg0_f80_offset2->f64=255;
}
{
GnuWipeLineQuad *vV_fn_800C0658_arg0_f80_offset3 = (GnuWipeLineQuad *)((u8 *)arg0->f80+offset);
vV_fn_800C0658_arg0_f80_offset3->f68=255;
}
{
GnuWipeLineQuad *vV_fn_800C0658_arg0_f80_offset4 = (GnuWipeLineQuad *)((u8 *)arg0->f80+offset);
vV_fn_800C0658_arg0_f80_offset4->f6C=255;
}
}
if(j-1>=0 && j-1<arg0->f7C){
s32 previous=(j-1)*0x70;
dst=(QuadVertex*)((u8 *)arg0->f80+previous+0x18);
CopyQuadC0658(dst,&v[0]);
dst=(QuadVertex*)((u8 *)arg0->f80+previous+0x48);
CopyQuadC0658(dst,&v[1]);
}
offset+=0x70;j++;q.x+=step.x;q.y+=step.y;
}
arg0->f84=0.0f;GnuWipe_NextState(arg0);
}

void GnuWipeLine_Update(GnuWipeLine *arg0) {
 
    extern const f32 lbl_80571F4C;
    extern const f32 lbl_80571F58;
    extern const f32 lbl_80571F5C;
    extern const f32 lbl_80571F60;
    extern const f32 lbl_80571F64;
    f32 f2;
    f32 f24;
    s32 count;
    s32 i;

    count = 0;
    i = 0;
    arg0->f84 = arg0->speed * ((f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44) + arg0->f84;
    while (i < arg0->f7C) {
        f2 = 1.0f - ((arg0->f84 - (f32) i / arg0->f88) / (f32) arg0->f8C);
        f24 = 1.0f - ((arg0->f84 - (f32) (i + 1) / arg0->f88) / (f32) arg0->f8C);
        if (f2 <= 0.0f && f24 <= 0.0f) {
            count++;
        }
        if (f2 < 0.0f) {
            f2 = 0.0f;
        }
        if (1.0f < f2) {
            f2 = 1.0f;
        }
        if (f24 < 0.0f) {
            f24 = 0.0f;
        }
        if (1.0f < f24) {
            f24 = 1.0f;
        }
        arg0->f80[i].f60 = __cvt_fp2unsigned(255.0f * ((3.0f - 2.0f * f2) * (f2 * f2)));
        arg0->f80[i].f64 = __cvt_fp2unsigned(255.0f * ((3.0f - 2.0f * f24) * (f24 * f24)));
        i++;
    }
    if (arg0->f7C == count) {
        GnuWipe_NextState(arg0);
    }
}

void GnuWipeLine_Draw(GnuWipeLine *arg0) {
M2C_UNK HyPrim_Begin();
M2C_UNK HyPrim_End();
M2C_UNK HyPrim_BeginPacket(s32,u32);
M2C_UNK HyPrim_SetTexture(s32);
M2C_UNK HyPrim_AddTexVerts(s32,s32,s32);
s32 offset;
s32 i;
s32 value0,value1;
u32 a,b;
GnuWipeLineQuad *p;
HyPrim_Begin();
HyPrim_BeginPacket(3,1);
HyPrim_SetTexture(arg0->f34);
for(i=0,offset=0;i<arg0->f7C;offset+=0x70,i++){
p=(GnuWipeLineQuad *)((u8 *)arg0->f80+offset);
value0=p->f60;
value1=((s32)p->f64);
if(value0!=0 || value1!=0){
a=GnuWipe_ScaleAlpha(arg0,p->f68,value0,255);
p=(GnuWipeLineQuad *)((u8 *)arg0->f80+offset);
b=GnuWipe_ScaleAlpha(arg0,p->f6C,p->f64,255);
p=(GnuWipeLineQuad *)((u8 *)arg0->f80+offset);
p->f68=((u32)p->f60);
p=(GnuWipeLineQuad *)((u8 *)arg0->f80+offset);
p->f6C=p->f64;
p=(GnuWipeLineQuad *)((u8 *)arg0->f80+offset);
p->f0[0].color=(p->f0[0].color&0xFFFFFF)|(a<<24);
p->f0[1].color=(p->f0[1].color&0xFFFFFF)|(b<<24);
p->f0[2].color=(a<<24)|(p->f0[2].color&0xFFFFFF);
p->f0[3].color=(b<<24)|(p->f0[3].color&0xFFFFFF);
if(a || b)HyPrim_AddTexVerts((s32)arg0->f80+offset,4,4);
}
}
HyPrim_End();
}

s32 GnuWipeLine_CalcLine(GnuWipeLine *arg0, f32 *p, f32 *d, f32 *out);

s32 GnuWipeLine_CalcLine(GnuWipeLine *arg0, f32 *p, f32 *d, f32 *out) {
    M2C_UNK GnkTagErrorf(s32, void *, ...);
    extern const f32 lbl_80571F48;
    extern const f32 lbl_80571F4C;

    typedef struct { f32 x, y; } Pt;
    Pt *outp = (Pt *)out;
    Pt tmp;
    u32 n = 0;
    f32 xmin = arg0->x0 - 20.0f;
    f32 ymin = arg0->y0 - 20.0f;
    f32 xmax = 20.0f + arg0->x1;
    f32 ymax = 20.0f + arg0->y1;
    f32 v;

    if (0.0f != d[1]) {
        v = p[0] + d[0] * (ymin - p[1]) / d[1];
        if (xmin <= v && v <= xmax) {
            out[n * 2] = v;
            out[n * 2 + 1] = ymin;
            n++;
        }
    }
    if (0.0f != d[0]) {
        v = p[1] + d[1] * (xmax - p[0]) / d[0];
        if (ymin <= v && v <= ymax) {
            out[n * 2] = xmax;
            out[n * 2 + 1] = v;
            n++;
        }
    }
    if (0.0f != d[1]) {
        v = p[0] + d[0] * (ymax - p[1]) / d[1];
        if (xmin <= v && v <= xmax) {
            out[n * 2] = v;
            out[n * 2 + 1] = ymax;
            n++;
        }
    }
    if (0.0f != d[0]) {
        v = p[1] + d[1] * (xmin - p[0]) / d[0];
        if (ymin <= v && v <= ymax) {
            out[n * 2] = xmin;
            out[n * 2 + 1] = v;
            n++;
        }
    }
    if (n == 0) return 0;
    if (n != 2) {
        GnkTagErrorf((s32)arg0, (void *)lbl_803B9788);
        return 0;
    }
    if (out[2] < out[0] || (out[0] == out[2] && out[3] < out[1])) {
        tmp = outp[0];
        out[0] = out[2];
        out[1] = out[3];
        out[2] = tmp.x;
        out[3] = tmp.y;
    }
    return 1;
}

M2C_UNK GnuWipeManager_ctor(GnuWipeManager *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);
    s32 GnkEnvGetLastIndex();
#ifndef TARGET_PC
    M2C_UNK GnuWipe_ctor();
#endif

    extern s32 gGnuWipeManager;
    void *temp_r3;
    void *var_r31;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuWipeManager_vtbl;
    arg0->f34 = NULL;
    temp_r3 = GnkTask_New(0x74);
    var_r31 = temp_r3;
    if (temp_r3 != NULL) {
        var_r31 = (void *) GnuWipe_ctor(temp_r3, arg1, GnkEnvGetLastIndex(), 0);
    }
    arg0->f38 = PC_CAST(GnuWipe *)var_r31;
    if (gGnuWipeManager == 0) {
        gGnuWipeManager = (s32) arg0;
    }
    arg0->f4 |= 0x20000000;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void *GnuWipeManager_dtor(GnuWipeManager *arg0,s32 arg1) {

extern s32 gGnuWipeManager;
GnkTaskV *p;
if(arg0) {
p=(GnkTaskV *)arg0->f34;
arg0->f10=GnuWipeManager_vtbl;
if(p) {p->m800074F8(); arg0->f34=0;}
p=(GnkTaskV *)arg0->f38;
if(p) {p->m800074F8(); arg0->f38=0;}
if((u32)gGnuWipeManager==(u32)arg0) gGnuWipeManager=0;
GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}
#pragma cplusplus reset

void GnuWipeManager_SetVisible(GnuWipeManager *arg0, s32 arg1) {
    void *temp = arg0->f34;

    if (temp != NULL) {
        GnuWipe_SetVisible(temp, arg1);
        return;
    }
    GnuWipe_SetVisible(arg0->f38, arg1);
}

s32 GnuWipeManager_Start(T_GnuWipeManager_Start_arg0 *arg0) {
    M2C_UNK GnuWipe_Start(void *);
    s32 temp_r3;

    temp_r3 = arg0->f34;
    if (temp_r3 != 0) {
        return GnuWipe_Start((void *) temp_r3);
    }
    return 0;
}

s32 GnuWipeManager_StartOut(T_GnuWipeManager_Start_arg0 *arg0) {
    M2C_UNK GnuWipe_StartOut(void *);
    s32 temp_r3;

    temp_r3 = arg0->f34;
    if (temp_r3 != 0) {
        return GnuWipe_StartOut((void *) temp_r3);
    }
    return 0;
}

#pragma push
#pragma cplusplus on
extern "C" s32 GnuWipeManager_IsBusy(T_GnuWipeManager_IsBusy_arg0 *arg0) {
    GnkTaskV *temp_r4 = (GnkTaskV *)arg0->f34;

    if (temp_r4 == NULL) {
        return 0;
    }
    {
    GnuWipe *vObj803EC888_2 = (GnuWipe *)temp_r4;
    if (vObj803EC888_2->phase == 5) {
        if (temp_r4 != NULL) {
            temp_r4->m800074F8();
            arg0->f34 = NULL;
        }
        return 0;
    }
    }
    return GnuWipe_IsBusy(temp_r4);
}
#pragma pop

s32 GnuWipeManager_SetWipe(GnuWipeManager *arg0, void *arg1) {
    if (arg0->f34 != NULL) {
        return 0;
    }
    arg0->f34 = arg1;
    if (arg0->f38->visible != 0) {
        GnuWipe_SetVisible(arg1, 1);
        GnuWipe_SetVisible(arg0->f38, 0);
    }
    return 1;
}

#pragma push
#pragma cplusplus on
extern "C" void GnuWipeManager_Phase2Pre(GnuWipeManager *arg0) {
    GnkTaskV *temp_r4 = (GnkTaskV *)arg0->f34;

    {
    GnuWipe *vObj803EC888 = (GnuWipe *)temp_r4;
    if (temp_r4 != NULL && vObj803EC888->phase == 5) {
        if (temp_r4 != NULL) {
            temp_r4->m800074F8();
            arg0->f34 = NULL;
        }
    }
    }
}
#pragma pop

void GnuWipeManager_SetSpeed(T_GnuWipeManager_IsBusy_arg0 *arg0, f32 farg0) {
    GnuWipe *temp_r3;

    temp_r3 = PC_CAST(GnuWipe *)arg0->f34;
    if (temp_r3 != NULL) {
        temp_r3->speed = farg0;
    }
}

#ifdef TARGET_PC
void * GnuWipeManager_Create(s32 arg0) {
#else
void GnuWipeManager_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK GnuWipeManager_ctor(GnuWipeManager *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x3C);
    if (temp_r3 != 0) {
        GnuWipeManager_ctor(PC_CAST(GnuWipeManager *)temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

s32 GnuWipeManager_Get(void) {
    extern s32 gGnuWipeManager;
    return gGnuWipeManager;
}

/* .data 803EC9A8-803ECA28 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuWipeLine_vtbl[18] = {
    0, 0, &GnuWipeLine_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuWipe_Phase2Pre, &IzTask_Phase2Post, &GnuWipe_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &GnuWipeLine_Prepare, &GnuWipeLine_Update,
    &GnuWipeLine_Draw, 0
};
void *GnuWipeManager_vtbl[14] = {
    0, 0, &GnuWipeManager_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuWipeManager_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

/* .rodata 803B9788-803B97A8 */
const u8 lbl_803B9788[26] = {
    0x4C, 0x69, 0x6E, 0x65, 0x20, 0x57, 0x69, 0x70, 0x65, 0x3A, 0x43, 0x61, 0x6C, 0x63, 0x75, 0x6C,
    0x61, 0x74, 0x65, 0x20, 0x4C, 0x69, 0x6E, 0x65, 0x2E, 0
};

s32 gGnuWipeManager = 0;
