/* Functions from 0x803767F0 to 0x80379718, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8037686C.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T8037860C_arg1: object behind IzTriangleCross:arg1, IzPointInTriangle:p1, IzLineTriangleIntersect:arg1 (inferred from its accesses, s51) */
#define T8037860C_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u8 p1C[0x4]; \
    f32 f20; \
    f32 f24; \
    f32 f28;
typedef struct T8037860C_arg1 { T8037860C_arg1_MEMBERS } T8037860C_arg1;
/* T8037872C_arg1: object behind IzLineGetParam:arg1, IzPointSegmentDistance:arg2 (inferred from its accesses, s51) */
#define T8037872C_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct T8037872C_arg1 { T8037872C_arg1_MEMBERS } T8037872C_arg1;
/* S803767F0: first parameter of IzCollCapsuleCapsule, IzTriangleFromPoints, IzVecAbsDot, IzVecDistanceSq, IzLinePlaneIntersect, IzLineGetParam, IzLineTriangleIntersect */
#define S803767F0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C;
typedef struct S803767F0 { S803767F0_MEMBERS } S803767F0;
/* pointee structs (pointer analysis, s58) */
typedef struct S8037686C S8037686C;
typedef struct T_fn_80378D00_var_r21_2 T_fn_80378D00_var_r21_2;
#define T_fn_80378D00_var_r21_2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4];
struct T_fn_80378D00_var_r21_2 { T_fn_80378D00_var_r21_2_MEMBERS };

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

extern const f32 lbl_805757B0 = 0.0f;
extern const f32 lbl_805757B4 = 1.0f;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct CollVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} CollVec4;

static inline void CopyCollisionVector(CollVec4 *dst, f32 x, f32 y, f32 z, f32 w) { dst->x=x;dst->y=y;dst->z=z;dst->w=w; }

typedef struct CollSphere {
    CollVec4 center;
    f32 radius;
} CollSphere;

typedef struct CollCapsule {
    CollVec4 start;
    CollVec4 end;
    f32 radius;
} CollCapsule;

f32 IzFSqrt(f32 farg0);

extern u8 HyTexCapture_vtbl[];

#pragma dont_inline on

s32 IzCollCapsuleCapsule(S803767F0 *arg0, S803767F0 *arg1) {
    f32 IzSegmentDistance(s32, s32, void *, void *);
    M2C_UNK IzLineFromSegment(void *, void *);
    u8 sp28[0x20];
    u8 sp8[0x20];

    IzLineFromSegment(sp28, arg0);
    IzLineFromSegment(sp8, arg1);
    return IzSegmentDistance(0, 0, sp28, sp8) <= arg0->f20 + arg1->f20;
}

s32 IzCollSphereCapsule(const CollSphere *arg0, const CollCapsule *arg1) {
 f32 IzVecDistance(S8037686C *,S8037686C *);
   f32 IzPointLineDistance(void *, void *, f32 *);
 f32 IzLineGetParam(S803767F0 *,T8037872C_arg1 *);
 M2C_UNK IzLineFromSegment(void *,void *);
 extern const f32 lbl_805757B0;
 extern const f32 lbl_805757B4;
 f32 radius = arg0->radius + arg1->radius;
 f32 sp18[8], sp8[4], temp_f1;
 IzLineFromSegment(sp18,(void *)arg1);
 if(IzPointLineDistance((void *)arg0,sp18,sp8)<=radius) {
 temp_f1=IzLineGetParam((S803767F0 *)sp8,(T8037872C_arg1 *)sp18);
 if(temp_f1<lbl_805757B0) {
 if(IzVecDistance((S8037686C *)arg0,(S8037686C *)(&arg1->start))<=radius) return 1;
 } else if(temp_f1<=lbl_805757B4) return 1;
 else if(IzVecDistance((S8037686C *)arg0,(S8037686C *)(&arg1->end))<=radius) return 1;
 }
 return 0;
}

#pragma push
#pragma dont_inline off

s32 IzCollObbCapsule(const f32 *arg0, const f32 *arg1)
{
  f32 IzVec_Length(void *);
  M2C_UNK IzVec_Normalize(f32 *, f32 *);
  f32 IzVecAbsDot(S803767F0 *, S8037686C *);
  M2C_UNK IzVec_Copy(void *, void *);
  f32 IzPointLineDistance(void *, void *, f32 *);
  M2C_UNK IzVec_Sub(void *, s32, s32);
  f32 IzFAbs(f32);
  extern const f32 lbl_805757B4;
#ifdef TARGET_PC
  f32 swv_line[2][4]; /* PC: IzPointLineDistance reads {copy1, copy2} as one line; they were adjacent in the PPC frame */
#define copy1 swv_line[0]
#define copy2 swv_line[1]
#else
  f32 copy2[4];
  f32 copy1[4];
#endif
  f32 center[4];
  f32 mid[4];
  f32 delta[4];
  f32 axis1[4];
  f32 axis2[4];
  f32 axis3[4];
  f32 edge1[4];
  f32 edge2[4];
  f32 edge3[4];
  f32 extent[4];
  f32 hit[4];
  f32 len1;
  f32 len2;
  f32 len3;
  f32 d;
  f32 total;
  f32 projection;
  f32 az;
  f32 ay;
  f32 ax;
  f32 bz;
  f32 by;
  f32 bx;
  f32 cz;
  f32 cy;
  f32 cx;
  CopyCollisionVector((CollVec4 *) edge1, arg0[4] / 2.0f, arg0[5] / 2.0f, arg0[6] / 2.0f, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) edge2, arg0[8] / 2.0f, arg0[9] / 2.0f, arg0[10] / 2.0f, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) edge3, arg0[12] / 2.0f, arg0[13] / 2.0f, arg0[14] / 2.0f, lbl_805757B4);
  len1 = IzVec_Length(edge1);
  len2 = IzVec_Length(edge2);
  len3 = IzVec_Length(edge3);
  CopyCollisionVector((CollVec4 *) center, ((arg0[12] + (arg0[4] + arg0[8])) / 2.0f) + arg0[0], ((arg0[13] + (arg0[5] + arg0[9])) / 2.0f) + arg0[1], ((arg0[14] + (arg0[6] + arg0[10])) / 2.0f) + arg0[2], lbl_805757B4);
  CopyCollisionVector((CollVec4 *) mid, (arg1[0] + arg1[4]) / 2.0f, (arg1[1] + arg1[5]) / 2.0f, (arg1[2] + arg1[6]) / 2.0f, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) extent, (arg1[4] - arg1[0]) / 2.0f, (arg1[5] - arg1[1]) / 2.0f, (arg1[6] - arg1[2]) / 2.0f, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) delta, mid[0] - center[0], mid[1] - center[1], mid[2] - center[2], lbl_805757B4);
  IzVec_Normalize(axis1, ((f32 *) arg0) + 4);
  IzVec_Normalize(axis2, ((f32 *) arg0) + 8);
  IzVec_Normalize(axis3, ((f32 *) arg0) + 12);
  d = IzVecAbsDot((S803767F0 *)axis1, (S8037686C *)delta);
  projection = IzVecAbsDot((S803767F0 *)axis1, (S8037686C *)extent);
  if (d > (projection + (len1 + arg1[8])))
  {
    return 0;
  }
  d = IzVecAbsDot((S803767F0 *)axis2, (S8037686C *)delta);
  projection = IzVecAbsDot((S803767F0 *)axis2, (S8037686C *)extent);
  if (d > (projection + (len2 + arg1[8])))
  {
    return 0;
    if (arg0 && arg0)
    {
    }
  }
  d = IzVecAbsDot((S803767F0 *)axis3, (S8037686C *)delta);
  projection = IzVecAbsDot((S803767F0 *)axis3, (S8037686C *)extent);
  if (d > (projection + (len3 + arg1[8])))
  {
    return 0;
  }
  IzVec_Copy(copy1, (void *) arg1);
  IzVec_Copy(copy2, extent);
  IzPointLineDistance(center, copy1, hit);
  IzVec_Sub(axis1, (s32) hit, (s32) center);
  IzVec_Normalize(axis1, axis1);
  d = IzFAbs((axis1[2] * delta[2]) + ((axis1[0] * delta[0]) + (axis1[1] * delta[1])));
  return !(d > (arg1[8] + (IzVecAbsDot((S803767F0 *)edge3, (S8037686C *)axis1) + (IzVecAbsDot((S803767F0 *)edge1, (S8037686C *)axis1) + IzVecAbsDot((S803767F0 *)edge2, (S8037686C *)axis1)))));
#ifdef TARGET_PC
#undef copy1
#undef copy2
#endif
}
#pragma pop

s32 IzCollObbSphere(f32 *arg0,f32 *arg1) {
M2C_UNK IzVec_Normalize(f32 *,f32 *);
extern const f32 lbl_805757B0;
f32 d[4],q[4],a[4],b[4],c[4];
f32 total=lbl_805757B0;
f32 x,y,z,t;
IzVec_Normalize(a,arg0+4);
IzVec_Normalize(b,arg0+8);
IzVec_Normalize(c,arg0+12);
d[0]=arg1[0]-((arg0[12]+(arg0[4]+arg0[8]))/2.0f+arg0[0]);
d[1]=arg1[1]-((arg0[13]+(arg0[5]+arg0[9]))/2.0f+arg0[1]);
d[2]=arg1[2]-((arg0[14]+(arg0[6]+arg0[10]))/2.0f+arg0[2]);
q[0]=a[2]*d[2]+(a[0]*d[0]+a[1]*d[1]);
q[1]=b[2]*d[2]+(b[0]*d[0]+b[1]*d[1]);
q[2]=c[2]*d[2]+(c[0]*d[0]+c[1]*d[1]);
x=IzFSqrt(arg0[6]*arg0[6]+(arg0[4]*arg0[4]+arg0[5]*arg0[5]))/2.0f;
y=IzFSqrt(arg0[10]*arg0[10]+(arg0[8]*arg0[8]+arg0[9]*arg0[9]))/2.0f;
z=IzFSqrt(arg0[14]*arg0[14]+(arg0[12]*arg0[12]+arg0[13]*arg0[13]))/2.0f;
if(q[0]<-x) {t=q[0]+x;total+=t*t;} else if(q[0]>x) {t=q[0]-x;total+=t*t;}
if(q[1]<-y) {t=q[1]+y;total+=t*t;} else if(q[1]>y) {t=q[1]-y;total+=t*t;}
if(q[2]<-z) {t=q[2]+z;total+=t*t;} else if(q[2]>z) {t=q[2]-z;total+=t*t;}
return IzFSqrt(total)<=arg1[4];
}

s32 IzCollBoxSphere(CollVec4 *arg0, CollSphere *arg1) {
f32 IzVecDistance(S8037686C *,S8037686C *);
f32 IzPointPlaneDistance(const S803767F0 *arg0, const f32 *arg1, CollVec4 *out);
void IzTriangleCross(s32,s32);
s32 IzPointInTriangle(void *,void *);
void IzTriangleFromPoints(S803767F0 *,S8037686C *,S8037686C *,S8037686C *);
f32 IzVec_Dot(f32 *,f32 *);
M2C_UNK IzVec_Normalize(f32 *,f32 *);
M2C_UNK IzVec_Sub(void *,s32,s32);
extern const f32 lbl_805757B0;
CollVec4 normals[6];
CollVec4 triangle[3];
CollVec4 plane[2];
CollVec4 distances;
CollVec4 delta;
CollVec4 hit;
CollVec4 *normal;
CollVec4 *dotNormal;
f32 *distance;
s32 face;
s32 i;
s32 inside=0;
CollVec4 *vertex=arg0;
f32 d;
distances.z=lbl_805757B0; distances.y=lbl_805757B0; distances.x=lbl_805757B0;
for(i=0;i<8;i++,vertex++) {
 if(IzVecDistance((S8037686C *)vertex,(S8037686C *)arg1)<=arg1->radius)return 1;
}
normal=normals; dotNormal=normal; distance=&distances.x;
for(face=0;face<6;face++,normal++,dotNormal++) {
if(face==0)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+0),(S8037686C *)(arg0+1),(S8037686C *)(arg0+2));
if(face==1)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+4),(S8037686C *)(arg0+6),(S8037686C *)(arg0+5));
if(face==2)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+0),(S8037686C *)(arg0+4),(S8037686C *)(arg0+1));
if(face==3)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+2),(S8037686C *)(arg0+6),(S8037686C *)(arg0+3));
if(face==4)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+0),(S8037686C *)(arg0+3),(S8037686C *)(arg0+4));
if(face==5)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+1),(S8037686C *)(arg0+5),(S8037686C *)(arg0+2));
IzTriangleCross((s32)normal,(s32)triangle);
IzVec_Normalize(&normal->x,&normal->x);
IzVec_Sub(&delta,(s32)arg1,(s32)triangle);
if(IzVec_Dot(&delta.x,&dotNormal->x)<lbl_805757B0) {
 inside++;
 if(inside==6)return 1;
} else {
 plane[0].x=triangle[0].x;plane[0].y=triangle[0].y;plane[0].z=triangle[0].z;
 plane[1].x=normal->x;plane[1].y=normal->y;plane[1].z=normal->z;
 d=IzPointPlaneDistance((S803767F0 *)(((f32*)arg1)), ((f32*)plane), &hit);
 *distance=d;
 if((f32)(f64)d>arg1->radius)return 0;
 distance++;
 if(IzPointInTriangle(&hit,triangle))return 1;
if(face==0)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+0),(S8037686C *)(arg0+3),(S8037686C *)(arg0+2));
if(face==1)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+4),(S8037686C *)(arg0+6),(S8037686C *)(arg0+7));
if(face==2)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+1),(S8037686C *)(arg0+5),(S8037686C *)(arg0+4));
if(face==3)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+3),(S8037686C *)(arg0+7),(S8037686C *)(arg0+6));
if(face==4)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+3),(S8037686C *)(arg0+4),(S8037686C *)(arg0+7));
if(face==5)IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+2),(S8037686C *)(arg0+6),(S8037686C *)(arg0+5));
 if(IzPointInTriangle(&hit,triangle))return 1;
}
}
return arg1->radius*arg1->radius >= distances.z*distances.z+(distances.x*distances.x+distances.y*distances.y);
}

s32 IzCollBoxCapsule(CollVec4 *arg0, CollCapsule *arg1) {
f32 IzVecDistance(S8037686C *,S8037686C *);
void IzTriangleCross(s32,s32);
#ifdef TARGET_PC
s32 IzLineTriangleIntersect(const S803767F0 *,T8037860C_arg1 *,f32*);
#else
s32 IzLineTriangleIntersect(S803767F0 *,T8037860C_arg1 *,f32*);
#endif
void IzTriangleFromPoints(S803767F0 *,S8037686C *,S8037686C *,S8037686C *);
M2C_UNK IzStdMemcpy(void*,s32,s32);
f32 IzVec_Dot(f32*,f32*);
M2C_UNK IzVec_Sub(void*,s32,s32);
void IzVec_Scale(void*,void*,f32);
extern const f32 lbl_805757B0;
extern const f32 lbl_805757BC;
extern const f32 lbl_805757C0;
CollVec4 normals[6];
CollVec4 edges[6];
CollVec4 triangle[3];
s32 a[12]={0,0,0,1,0,3,1,2,2,3,4,4};
s32 b[12]={1,2,1,4,3,4,2,5,3,6,5,6};
s32 c[12]={2,3,4,5,4,7,5,6,6,7,6,7};
CollVec4 segment[2];
CollVec4 delta[2];
f32 sphere[5];
f32 distance;
s32 i;
CollVec4 *edge,*normal,*dotNormal;
s32 j;
CollVec4 *edge2,*normal2,*dotNormal2;
s32 k;
if(IzVecDistance((S8037686C *)arg1,(S8037686C *)(&arg1->end))<lbl_805757BC){
IzStdMemcpy(&sphere,(s32)arg1,16);sphere[4]=arg1->radius;
return IzCollBoxSphere(arg0,(CollSphere*)sphere);
}
{
f32 ez,ey,ex,z,y,x;
x=arg1->start.x;y=arg1->start.y;z=arg1->start.z;
ex=arg1->end.x;ey=arg1->end.y;ez=arg1->end.z;
*(volatile f32*)&segment[0].x=x;*(volatile f32*)&segment[0].y=y;*(volatile f32*)&segment[0].z=z;
*(volatile f32*)&segment[1].x=ex;*(volatile f32*)&segment[1].y=ey;*(volatile f32*)&segment[1].z=ez;
}
for(i=0;i<12;i++){
IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+a[i]),(S8037686C *)(arg0+b[i]),(S8037686C *)(arg0+c[i]));
IzLineTriangleIntersect((S803767F0 *)segment,(T8037860C_arg1 *)triangle,&distance);
if(distance<=arg1->radius)return 1;
}
for(i=0;i<12;i+=2){
IzTriangleFromPoints((S803767F0 *)triangle,(S8037686C *)(arg0+a[i]),(S8037686C *)(arg0+b[i]),(S8037686C *)(arg0+c[i]));
IzTriangleCross((s32)&normals[i/2],(s32)triangle);
}
IzVec_Sub(&delta[0],(s32)arg1,(s32)arg0);
IzVec_Sub(&edges[0],(s32)&arg0[4],(s32)arg0);
IzVec_Sub(&edges[1],(s32)&arg0[3],(s32)arg0);
IzVec_Sub(&edges[2],(s32)&arg0[1],(s32)arg0);
normal=normals;dotNormal=normal;edge=edges;
for(j=0;j<3;j++,edge++,normal++,dotNormal++){
if(IzVec_Dot(&normal->x,&edge->x)<lbl_805757B0){
dotNormal->x*=lbl_805757C0;dotNormal->y*=lbl_805757C0;dotNormal->z*=lbl_805757C0;
}
if(IzVec_Dot(&normal->x,&delta[0].x)<lbl_805757B0)return 0;
}
IzVec_Sub(&delta[1],(s32)arg1,(s32)&arg0[6]);
IzVec_Sub(&edges[3],(s32)&arg0[7],(s32)&arg0[6]);
IzVec_Sub(&edges[4],(s32)&arg0[5],(s32)&arg0[6]);
IzVec_Sub(&edges[5],(s32)&arg0[2],(s32)&arg0[6]);
normal2=normals+3;dotNormal2=normal2;edge2=edges+3;
for(k=3;k<6;k++,edge2++,normal2++,dotNormal2++){
if(IzVec_Dot(&normal2->x,&edge2->x)<lbl_805757B0)IzVec_Scale(dotNormal2,dotNormal2,lbl_805757C0);
if(IzVec_Dot(&normal2->x,&delta[1].x)<lbl_805757B0)return 0;
}
return 1;
}

#ifdef TARGET_PC
/* PC: a tail call whose r3 result the callers test */
s32 IzLineIsParallel(s32 arg0, s32 arg1) {
    s32 IzVecIsParallel(const f32 *arg0, const f32 *arg1);
    return IzVecIsParallel((const float *)(arg0 + 0x10), (const float *)(arg1 + 0x10));
}
#else
void IzLineIsParallel(s32 arg0, s32 arg1) {
    s32 IzVecIsParallel(const f32 *arg0, const f32 *arg1);
    IzVecIsParallel((const float *)(arg0 + 0x10), (const float *)(arg1 + 0x10));
}
#endif

f32 IzVecDistance(S8037686C *arg0, S8037686C *arg1) {
    f32 dx, dy, dz;

    dx = arg0->f0 - arg1->f0;
    dy = arg0->f4 - arg1->f4;
    dz = arg0->f8 - arg1->f8;
    return IzFSqrt(dx * dx + dy * dy + dz * dz);
}

f32 IzVecDistanceSq(S803767F0 *arg0, S8037686C *arg1) {
    f32 dx, dy, dz;

    dx = arg0->f0 - arg1->f0;
    dy = arg0->f4 - arg1->f4;
    dz = arg0->f8 - arg1->f8;
    return dx * dx + dy * dy + dz * dz;
}

#pragma push

#ifdef TARGET_PC
f32 IzPointLineDistance(void *pc_p,void *pc_q,f32 *arg2) {
 const f32 *p=(const f32 *)pc_p; const f32 *q=(const f32 *)pc_q;
#else
f32 IzPointLineDistance(const f32 *p,const f32 *q,f32 *arg2) {
#endif
 M2C_UNK IzVec_Normalize(f32 *,f32 *);
 f32 IzVec_Dot(f32 *,f32 *);
 extern const f32 lbl_805757B4;
 extern const f32 lbl_805757B0;
 extern const f32 lbl_805757C4;
 f32 delta[4],dir[4];
 f32 dot,len,result;
 f32 x,y,z;
 delta[1]=p[1]-q[1];
 delta[2]=p[2]-q[2];
 delta[0]=p[0]-q[0];
 delta[3]=lbl_805757B4;
 len=delta[2]*delta[2]+(delta[0]*delta[0]+delta[1]*delta[1]);
 IzVec_Normalize(dir,(f32*)q+4);
 dot=IzVec_Dot(delta,dir);
 result=len-(f32)(dot*dot);
 if(result>lbl_805757C4) result=IzFSqrt(result);
 else result=lbl_805757B0;
 if(!arg2) return result;
 z=dir[2]*dot+q[2]; y=dir[1]*dot+q[1]; x=dir[0]*dot+q[0];
 arg2[1]=y; arg2[0]=x; arg2[2]=z;
 arg2[3]=lbl_805757B4;
 return result;
}
#pragma pop

#pragma push
#pragma dont_inline off
f32 IzPointPlaneDistance(const S803767F0 *arg0, const f32 *arg1, CollVec4 *out) {
f32 IzFAbs(f32);
extern const f32 lbl_805757B4;
extern const f32 lbl_805757BC;
CollVec4 dir, delta, point;
f32 length, distance;
length=IzFSqrt(arg1[4]*arg1[4]+arg1[5]*arg1[5]+arg1[6]*arg1[6]);
CopyCollisionVector(&dir, arg1[4]/length, arg1[5]/length, arg1[6]/length, lbl_805757B4);
CopyCollisionVector(&delta, arg0->f0-arg1[0], arg0->f4-arg1[1], arg0->f8-arg1[2], lbl_805757B4);
distance=__fabsf(dir.x*delta.x+dir.y*delta.y+dir.z*delta.z);
if(out) {
CopyCollisionVector(&point, dir.x*distance+arg0->f0, dir.y*distance+arg0->f4, dir.z*distance+arg0->f8, lbl_805757B4);
if(IzFAbs(arg1[4]*(point.x-arg1[0])+arg1[5]*(point.y-arg1[1])+arg1[6]*(point.z-arg1[2]))<lbl_805757BC) {
CopyCollisionVector(out,point.x,point.y,point.z,lbl_805757B4);
} else {
CopyCollisionVector(out, -dir.x*distance+arg0->f0, -dir.y*distance+arg0->f4, -dir.z*distance+arg0->f8, lbl_805757B4);
}
}
return distance;
}

#pragma pop

f32 IzLinePlaneIntersect(const S803767F0 *arg0, f32 *arg1,S8037686C *arg2) {
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    f32 IzVec_Dot(f32 *, f32 *);
    f32 IzFAbs(f32);
    f32 IzPointPlaneDistance(const S803767F0 *arg0, const f32 *arg1, CollVec4 *out);
    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757B4;
    extern const f32 lbl_805757BC;
    f32 sp8[3];
    f32 d0;
    f32 d1;
    f32 d2;
    f32 t;
    f32 y;
    f32 z;
    f32 x;

    IzVec_Normalize(sp8, arg1 + 4);
    d0 = IzVec_Dot(sp8, arg1);
    d1 = IzVec_Dot(sp8, (f32*)arg0);
    d2 = IzVec_Dot(sp8, (f32*)arg0 + 4);
    if (IzFAbs(d2) < lbl_805757BC) {
        return IzPointPlaneDistance(arg0, arg1, 0);
    }
    if (arg2 != NULL) {
        t = (d0 - d1) / d2;
        x = arg0->f18 * t + arg0->f8;
        z = arg0->f14 * t + arg0->f4;
        y = arg0->f10 * t + arg0->f0;
        arg2->fC = lbl_805757B4;
        arg2->f8 = x;
        arg2->f0 = y;
        arg2->f4 = z;
    }
    return lbl_805757B0;
}

f32 IzPlanePlaneIntersect(S803767F0 *arg0, f32 *arg1, f32 *arg2) {
    s32 IzVecIsParallel(const f32 *arg0, const f32 *arg1);
    M2C_UNK IzVec_Cross(s32, void *, void *);
    f32 IzVec_Dot(f32 *, f32 *);
    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757B4;
    f32 m[3][3];
    f32 inv[2][2];
    f32 d0;
    f32 d1;
    f32 det;

    if (IzVecIsParallel(&arg0->f10, &arg1[4]) != 0) {
        if (arg2 != NULL) {
            arg2[0] = lbl_805757B0;
            arg2[1] = lbl_805757B0;
            arg2[2] = lbl_805757B0;
            arg2[3] = lbl_805757B4;
            arg2[4] = lbl_805757B0;
            arg2[5] = lbl_805757B0;
            arg2[6] = lbl_805757B0;
            arg2[7] = lbl_805757B4;
        }
        return IzPointPlaneDistance(arg0, arg1, 0);
    }
    if (arg2 != NULL) {
        IzVec_Cross((s32)&arg2[4], &arg0->f10, &arg1[4]);
        d0 = IzVec_Dot(&arg0->f0, &arg0->f10);
        d1 = IzVec_Dot(arg1, &arg1[4]);
        m[0][0] = arg0->f10;
        m[0][1] = arg0->f14;
        m[0][2] = arg0->f18;
        m[1][0] = arg1[4];
        m[1][1] = arg1[5];
        m[1][2] = arg1[6];
        m[2][0] = arg2[4];
        m[2][1] = arg2[5];
        m[2][2] = arg2[6];
        det = m[2][2] * (m[0][0] * m[1][1]) + m[2][0] * (m[0][1] * m[1][2]) + m[2][1] * (m[0][2] * m[1][0])
            - m[2][0] * (m[0][2] * m[1][1]) - m[2][2] * (m[0][1] * m[1][0]) - m[2][1] * (m[0][0] * m[1][2]);
        inv[0][0] = (m[1][1] * m[2][2] - m[2][1] * m[1][2]) / det;
        inv[0][1] = -(m[0][1] * m[2][2] - m[2][1] * m[0][2]) / det;
        inv[1][0] = -(m[1][0] * m[2][2] - m[2][0] * m[1][2]) / det;
        inv[1][1] = (m[0][0] * m[2][2] - m[2][0] * m[0][2]) / det;
        arg2[2] = lbl_805757B0;
        arg2[0] = d0 * inv[0][0] + d1 * inv[0][1];
        arg2[1] = d0 * inv[1][0] + d1 * inv[1][1];
    }
    return lbl_805757B0;
}

f32 IzSegmentDistance(s32 out0, s32 out1, void *line0, void *line1) {
f32 IzPointSegmentDistance(void *,S8037686C *,T8037872C_arg1 *);
f32 IzLineGetParam(S803767F0 *,T8037872C_arg1 *);
f32 IzVecDistance(S8037686C *,S8037686C *);
f32 IzPointLineDistance(void *, void *, f32 *);
s32 IzVecIsParallel(const f32 *arg0, const f32 *arg1);
f32 IzFAbs(f32);
M2C_UNK IzVec_Copy(void *,void *);
f32 IzVec_Dot(f32 *,f32 *);
M2C_UNK IzVec_Sub(void *,s32,s32);
M2C_UNK IzVec_Add(f32 *,void *,void *);
M2C_UNK IzStdMemcpy(void *,s32,s32);
void IzVec_Scale(void *,void *,f32);
extern const f32 lbl_805757B0;
extern const f32 lbl_805757B4;
extern const f32 lbl_805757BC;
extern const f32 lbl_805757C0;
 f32 *arg3=(float *)line1,*arg2=(float *)line0,*arg1=(f32*)out1,*arg0=(f32*)out0;
    f32 sp88[8],sp68[8],sp58[4],sp48[4],sp38[4],sp28[4],sp18[4],sp8[4];
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f27;
    f32 temp_f27_2;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f1;

    IzVec_Copy(sp88, arg2);
    IzVec_Copy(&sp88[4], arg2 + 4);
    IzVec_Copy(sp68, arg3);
    IzVec_Copy((sp68+4), arg3 + 4);
    if (IzVec_Dot(&sp88[4], (sp68+4)) < lbl_805757B0) {
        temp_f4 = sp68[0] + sp68[4];
        temp_f2 = sp68[1] + sp68[5];
        sp68[0] = temp_f4;
        sp68[1] = temp_f2;
        sp68[2] += sp68[6];
        IzVec_Scale((sp68+4), (sp68+4), lbl_805757C0);
    }
    IzVec_Sub(sp58, (s32)sp68, (s32)sp88);
    IzVec_Sub(sp48, (s32)sp88, (s32)sp68);
    temp_f28 = IzVec_Dot(sp48, (sp68+4));
    temp_f29 = IzVec_Dot(&sp88[4], &sp88[4]);
    temp_f30 = IzVec_Dot(&sp88[4], (sp68+4));
    temp_f1 = IzVec_Dot((sp68+4), (sp68+4));
    if (temp_f29 < lbl_805757BC) {
        if (temp_f1 < lbl_805757BC) {
            if (arg0 != NULL) {
                arg0[0] = sp88[0];
                arg0[1] = sp88[1];
                arg0[2] = sp88[2];
                arg0[3] = sp88[3];
            }
            if (arg1 != NULL) {
                arg1[0] = sp68[0];
                arg1[1] = sp68[1];
                arg1[2] = sp68[2];
                arg1[3] = sp68[3];
            }
            return IzVecDistance((S8037686C *)sp88, (S8037686C *)sp68);
        }
        var_f1 = IzPointSegmentDistance(arg1, (S8037686C *)sp88, (T8037872C_arg1 *)sp68);
        if (arg0 != NULL) {
            arg0[0] = sp88[0];
            arg0[1] = sp88[1];
            arg0[2] = sp88[2];
            arg0[3] = sp88[3];
        }
        return var_f1;
    }
    if (temp_f1 < lbl_805757BC) {
        var_f1 = IzPointSegmentDistance(arg0, (S8037686C *)sp68, (T8037872C_arg1 *)sp88);
        if (arg1 != NULL) {
            arg1[0] = sp68[0];
            arg1[1] = sp68[1];
            arg1[2] = sp68[2];
            arg1[3] = sp68[3];
        }
        return var_f1;
    }
    temp_f27 = (temp_f29 * temp_f1) - (temp_f30 * temp_f30);
    if ((IzVecIsParallel(&sp88[4], &sp68[4]) != 0) || (IzFAbs(temp_f27) < lbl_805757BC)) {
        temp_f1_2 = IzVec_Dot(sp58, &sp88[4]) / temp_f29;
        temp_f2_2 = temp_f28 / temp_f1;

        if (lbl_805757B0 <= temp_f1_2 && temp_f1_2 <= lbl_805757B4) {
            IzVec_Scale(&sp88[4], &sp88[4], temp_f1_2);
            IzVec_Add(sp38, sp88, &sp88[4]);
            IzStdMemcpy(sp28, (s32)sp68, 0x10);
        } else {

            if (lbl_805757B0 <= temp_f2_2 && temp_f2_2 <= lbl_805757B4) {
                IzVec_Scale((sp68+4), (sp68+4), temp_f2_2);
                IzStdMemcpy(sp38, (s32)sp88, 0x10);
                IzVec_Add(sp28, sp68, (sp68+4));
            } else if (temp_f1_2 < lbl_805757B0) {
                IzStdMemcpy(sp38, (s32)sp88, 0x10);
                IzVec_Add(sp28, sp68, (sp68+4));
            } else if (temp_f1_2 > lbl_805757B4) {
                IzVec_Add(sp38, sp88, &sp88[4]);
                IzStdMemcpy(sp28, (s32)sp68, 0x10);
            }
        }
    } else {
        temp_f1_3 = IzVec_Dot(sp48, &sp88[4]);
        temp_f1_4 = ((temp_f28 * temp_f30) - (temp_f1_3 * temp_f1)) / temp_f27;
        temp_f28 = ((temp_f28 * temp_f29) - (temp_f1_3 * temp_f30)) / temp_f27;
        if (temp_f1_4 < lbl_805757B0) {
            IzVec_Copy(sp38, sp88);
            IzPointLineDistance(sp38, sp68, sp28);
            temp_f1_5 = IzLineGetParam((S803767F0 *)sp28, (T8037872C_arg1 *)sp68);
            if (temp_f1_5 < lbl_805757B0) {
                IzVec_Copy(sp28, sp68);
                IzPointLineDistance(sp28, sp88, sp38);
                temp_f1_6 = IzLineGetParam((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                if (temp_f1_6 < lbl_805757B0) {
                    IzVec_Copy(sp38, sp88);
                } else {

                    if (temp_f1_6 <= lbl_805757B4) {
                        IzVec_Scale(sp18, &sp88[4], temp_f1_6);
                        IzVec_Add(sp38, sp88, sp18);
                    } else if (temp_f1_6 > lbl_805757B4) {
                        IzVec_Add(sp38, sp88, &sp88[4]);
                    }
                }
            } else {

                if (temp_f1_5 <= lbl_805757B4) {
                    IzVec_Scale(sp8, (sp68+4), temp_f1_5);
                    IzVec_Add(sp28, sp68, sp8);
                } else {
                    IzVec_Add(sp28, sp68, (sp68+4));
                    IzPointLineDistance(sp28, sp88, sp38);
                    temp_f1_7 = IzLineGetParam((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                    if (temp_f1_7 < lbl_805757B0) {
                        IzVec_Copy(sp38, sp88);
                    } else {

                        if (temp_f1_7 <= lbl_805757B4) {
                            IzVec_Scale(sp18, &sp88[4], temp_f1_7);
                            IzVec_Add(sp38, sp88, sp18);
                        } else if (temp_f1_7 > lbl_805757B4) {
                            IzVec_Add(sp38, sp88, &sp88[4]);
                        }
                    }
                }
            }
        } else {

            if (temp_f1_4 <= lbl_805757B4) {
                IzVec_Scale(sp18, &sp88[4], temp_f1_4);
                IzVec_Add(sp38, sp88, sp18);
                if (temp_f28 < lbl_805757B0) {
                    IzVec_Copy(sp28, sp68);
                    IzPointLineDistance(sp28, sp88, sp38);
                    temp_f1_8 = IzLineGetParam((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                    if (temp_f1_8 < lbl_805757B0) {
                        IzVec_Copy(sp38, sp88);
                    } else {

                        if (temp_f1_8 <= lbl_805757B4) {
                            IzVec_Scale(sp18, &sp88[4], temp_f1_8);
                            IzVec_Add(sp38, sp88, sp18);
                        } else {
                            IzVec_Add(sp38, sp88, &sp88[4]);
                        }
                    }
                } else {

                    if (temp_f28 <= lbl_805757B4) {
                        IzVec_Scale(sp8, (sp68+4), temp_f28);
                        IzVec_Add(sp28, sp68, sp8);
                    } else {
                        IzVec_Add(sp28, sp68, (sp68+4));
                        IzPointLineDistance(sp28, sp88, sp38);
                        temp_f1_9 = IzLineGetParam((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                        if (temp_f1_9 < lbl_805757B0) {
                            IzVec_Copy(sp38, sp88);
                        } else {

                            if (temp_f1_9 <= lbl_805757B4) {
                                IzVec_Scale(sp18, &sp88[4], temp_f1_9);
                                IzVec_Add(sp38, sp88, sp18);
                            } else {
                                IzVec_Add(sp38, sp88, &sp88[4]);
                            }
                        }
                    }
                }
            } else {
                IzVec_Add(sp38, sp88, &sp88[4]);
                IzPointLineDistance(sp38, sp68, sp28);
                temp_f1_10 = IzLineGetParam((S803767F0 *)sp28, (T8037872C_arg1 *)sp68);
                if (temp_f1_10 < lbl_805757B0) {
                    IzVec_Copy(sp28, sp68);
                    IzPointLineDistance(sp28, sp88, sp38);
                    temp_f1_11 = IzLineGetParam((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                    if (temp_f1_11 < lbl_805757B0) {
                        IzVec_Copy(sp38, sp88);
                    } else {

                        if (temp_f1_11 <= lbl_805757B4) {
                            IzVec_Scale(sp18, &sp88[4], temp_f1_11);
                            IzVec_Add(sp38, sp88, sp18);
                        } else {
                            IzVec_Add(sp38, sp88, &sp88[4]);
                        }
                    }
                } else {

                    if (temp_f1_10 <= lbl_805757B4) {
                        IzVec_Scale(sp8, (sp68+4), temp_f1_10);
                        IzVec_Add(sp28, sp68, sp8);
                    } else {
                        IzVec_Add(sp28, sp68, (sp68+4));
                        IzPointLineDistance(sp28, sp88, sp38);
                        temp_f1_12 = IzLineGetParam((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                        if (temp_f1_12 < lbl_805757B0) {
                            IzVec_Copy(sp38, sp88);
                        } else {

                            if (temp_f1_12 <= lbl_805757B4) {
                                IzVec_Scale(sp18, &sp88[4], temp_f1_12);
                                IzVec_Add(sp38, sp88, sp18);
                            } else {
                                IzVec_Add(sp38, sp88, &sp88[4]);
                            }
                        }
                    }
                }
            }
        }
    }
    temp_f27_2 = IzVecDistance((S8037686C *)sp38, (S8037686C *)sp28);
    if (arg0 != NULL) {
        IzVec_Copy(arg0, sp38);
    }
    if (arg1 != NULL) {
        IzVec_Copy(arg1, sp28);
    }
    var_f1 = temp_f27_2;
    return var_f1;
}

void IzTriangleCross(s32 arg0, s32 arg1) {
    M2C_UNK IzVec_Cross(s32, void *, void *);
    M2C_UNK IzVec_Sub(void *, s32, s32);
    u8 sp18[0x10];
    u8 sp8[0x10];

    IzVec_Sub(sp18, arg1 + 0x10, arg1);
    IzVec_Sub(sp8, arg1 + 0x20, arg1);
    IzVec_Cross(arg0, sp18, sp8);
}

void IzTriangleNormal(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 ax, ay, az;
    f32 bx, by, bz;

    ax = arg2[0] - arg1[0];
    bx = arg3[0] - arg1[0];
    ay = arg2[1] - arg1[1];
    by = arg3[1] - arg1[1];
    az = arg2[2] - arg1[2];
    bz = arg3[2] - arg1[2];
    arg0[0] = (ay * bz) - (az * by);
    arg0[1] = (az * bx) - (ax * bz);
    arg0[2] = (ax * by) - (ay * bx);
}

void IzLineFromPoints(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzStdMemcpy(void *, s32, s32);
    M2C_UNK IzVec_Sub(void *, s32, s32);

    IzStdMemcpy(arg0, arg1, 0x10);
    T8037872C_arg1 *line = (T8037872C_arg1 *)arg0; /* the line: point, direction */
    IzVec_Sub(&line->f10, arg2, arg1);
}

f32 IzLineGetParam(S803767F0 *arg0, T8037872C_arg1 *arg1) {
    f32 temp_f2;

    temp_f2 = arg1->f10;
    if (__fabsf(temp_f2) >= __fabsf(arg1->f14) && __fabsf(temp_f2) >= __fabsf(arg1->f18)) {
        return (arg0->f0 - arg1->f0) / temp_f2;
    }
    temp_f2 = arg1->f14;
    if (__fabsf(temp_f2) >= __fabsf(arg1->f10) && __fabsf(temp_f2) >= __fabsf(arg1->f18)) {
        return (arg0->f4 - arg1->f4) / temp_f2;
    }
    return (arg0->f8 - arg1->f8) / arg1->f18;
}

f32 IzPointSegmentDistance(void *arg0,S8037686C *arg1,T8037872C_arg1 *arg2) {
    f32 IzVecDistance(S8037686C *, S8037686C *);
    f32 IzPointLineDistance(void *, void *, f32 *);
    f32 IzLineGetParam(S803767F0 *, T8037872C_arg1 *);
    M2C_UNK IzStdMemcpy(void *, s32, s32);
    M2C_UNK IzVec_Copy(void *, void *);
    M2C_UNK IzVec_Add(f32 *, void *, void *);
    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757B4;
#ifdef TARGET_PC
    f32 sp8[4]; /* PC: the IzStdMemcpy below copies 16 bytes (the PPC frame had the slot after it free) */
#else
    f32 sp8[3];
#endif
    f32 temp_f1;

    IzPointLineDistance(arg1, arg2, sp8);
    temp_f1 = IzLineGetParam((S803767F0 *)sp8, arg2);
    if (temp_f1 < lbl_805757B0) {
        IzStdMemcpy(sp8, (s32)arg2, 0x10);
    } else if (temp_f1 > lbl_805757B4) {
        IzVec_Add(sp8, arg2, &arg2->f10);
    }
    if (arg0 != NULL) {
        IzVec_Copy(arg0, sp8);
    }
    return IzVecDistance(arg1, (S8037686C *)sp8);
}

M2C_UNK IzLineFromSegment(void *arg0, void *arg1) {
    M2C_UNK IzVec_Copy(void *, void *);
    M2C_UNK IzVec_Sub(void *, s32, s32);
    T8037872C_arg1 *src = (T8037872C_arg1 *)arg1;
    T8037872C_arg1 *dst = (T8037872C_arg1 *)arg0;

    IzVec_Copy(dst, src);
#ifdef TARGET_PC
    return (M2C_UNK)(IzVec_Sub(&dst->f10, (s32)&src->f10, (s32)src)); /* PC: the PPC returned its r3 */
#else
    IzVec_Sub(&dst->f10, (s32)&src->f10, (s32)src);
#endif
}

s32 IzPointInTriangle(void *p0, void *p1) {
extern const f32 lbl_805757B0;
extern const f32 lbl_805757C8;
f32 normal[4], x[4], y[4], slope[3], intercept[3], center[2];
s32 a,b,c;
f32 *arg1=(float *)p1;
f32 *arg0=(float *)p0;
c=0;b=0;a=0;
IzTriangleCross((s32)normal,(s32)arg1);
if (__fabs(normal[0]) >= __fabs(normal[1]) && __fabs(normal[0]) >= __fabs(normal[2])) {
x[0]=arg1[1]; y[0]=arg1[2];
x[1]=arg1[5]; y[1]=arg1[6];
x[2]=arg1[9]; y[2]=arg1[10];
x[3]=arg0[1]; y[3]=arg0[2];
} else if (__fabs(normal[1]) >= __fabs(normal[0]) && __fabs(normal[1]) >= __fabs(normal[2])) {
x[0]=arg1[0]; y[0]=arg1[2];
x[1]=arg1[4]; y[1]=arg1[6];
x[2]=arg1[8]; y[2]=arg1[10];
x[3]=arg0[0]; y[3]=arg0[2];
} else {
x[0]=arg1[0]; y[0]=arg1[1];
x[1]=arg1[4]; y[1]=arg1[5];
x[2]=arg1[8]; y[2]=arg1[9];
x[3]=arg0[0]; y[3]=arg0[1];
}
center[0]=(x[2]+(x[0]+x[1]))/lbl_805757C8;
center[1]=(y[2]+(y[0]+y[1]))/lbl_805757C8;
if(lbl_805757B0 != x[1]-x[0]) {
slope[0]=(y[1]-y[0])/(x[1]-x[0]);
intercept[0]=-(slope[0]*x[0]-y[0]);
} else a=1;
if(lbl_805757B0 != x[2]-x[1]) {
slope[1]=(y[2]-y[1])/(x[2]-x[1]);
intercept[1]=-(slope[1]*x[1]-y[1]);
} else b=1;
if(lbl_805757B0 != x[0]-x[2]) {
slope[2]=(y[0]-y[2])/(x[0]-x[2]);
intercept[2]=-(slope[2]*x[2]-y[2]);
} else c=1;
if(a) {
if ((x[0]<x[3] && x[0]>center[0]) || (x[0]>x[3] && x[0]<center[0])) return 0;
} else if(slope[0]*center[0]+intercept[0]>=center[1]) {
if(slope[0]*x[3]+intercept[0]<y[3]) return 0;
} else if(slope[0]*x[3]+intercept[0]>y[3]) return 0;
if(b) {
if ((x[1]<x[3] && x[1]>center[0]) || (x[1]>x[3] && x[1]<center[0])) return 0;
} else if(slope[1]*center[0]+intercept[1]>=center[1]) {
if(slope[1]*x[3]+intercept[1]<y[3]) return 0;
} else if(slope[1]*x[3]+intercept[1]>y[3]) return 0;
if(c) {
if ((x[2]<x[3] && x[2]>center[0]) || (x[2]>x[3] && x[2]<center[0])) return 0;
} else if(slope[2]*center[0]+intercept[2]>=center[1]) {
if(slope[2]*x[3]+intercept[2]<y[3]) return 0;
} else if(slope[2]*x[3]+intercept[2]>y[3]) return 0;
return 1;
}

s32 IzLineTriangleIntersect(const S803767F0 *arg0, T8037860C_arg1 *arg1, f32 *arg2) {
f32 IzFAbs(f32);
f32 IzSegmentDistance(s32,s32,void *,void *);
M2C_UNK IzVec_Copy(void *,void *);

    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757B4;
    extern const f32 lbl_805757BC;
    extern const f32 lbl_805757C0;
    f32 edges[3][8], ray[8], plane[8], points[8], distances[8], testRay[8], edgeRay[8], fallback[8], normal[4], hit[4], hit2[4];
    f32 *var_r25;
    f32 *var_r24;
    f32 *var_r24_2;
    f32 *var_r23;
    f32 *var_r22;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_2;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f29;
    f32 temp_f30;
    f32 var_f31;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    T_fn_80378D00_var_r21_2 *var_r21_2;
    s32 i;
    s32 j;
    s32 var_r31;
    s32 var_r30;
    s32 k;
    f32 *var_r21;

    var_f31 = lbl_805757B0;
    IzLineFromPoints(&ray[0], (s32)(arg0), (s32)(&arg0->f10));
    IzTriangleCross((s32)normal, (s32)arg1);
    plane[0] = arg1->f0;
    plane[1] = arg1->f4;
    temp_f3 = arg1->f8;
    plane[2] = temp_f3;
    plane[4] = normal[0];
    plane[5] = normal[1];
    plane[6] = normal[2];
    IzLineFromPoints(&edges[0][0], (s32)(arg1), (s32)((u8 *)&arg1->f10));
    IzLineFromPoints(&edges[1][0], (s32)((u8 *)&arg1->f10), (s32)((u8 *)&arg1->f20));
    IzLineFromPoints(&edges[2][0], (s32)((u8 *)&arg1->f20), (s32)(arg1));
    temp_f29 = lbl_805757B0;
    var_r21 = &edges[0][0];
    temp_f30 = lbl_805757BC;
    k = 0;
    do {
        if (IzFAbs(var_r21[4]) < temp_f30) {
            var_r21[4] = temp_f29;
        }
        if (IzFAbs(var_r21[5]) < temp_f30) {
            var_r21[5] = temp_f29;
        }
        if (IzFAbs(var_r21[6]) < temp_f30) {
            var_r21[6] = temp_f29;
        }
        k += 1;
        var_r21 += 8;
    } while (k < 3);
    if (IzLinePlaneIntersect((S803767F0 *)(&ray[0]), &plane[0], (S8037686C *)(&points[0])) < lbl_805757BC) {
        if (lbl_805757B0 != ray[4]) {
            var_f31 = (points[0] - ray[0]) / ray[4];
        } else if (lbl_805757B0 != ray[5]) {
            var_f31 = (points[1] - ray[1]) / ray[5];
        } else if (lbl_805757B0 != ray[6]) {
            var_f31 = (points[2] - ray[2]) / ray[6];
        }
        if (var_f31 < lbl_805757BC) {
            var_f31 = lbl_805757B0;
        }
        if (lbl_805757B0 < var_f31) {
                if (var_f31 <= lbl_805757B4) {
                if (IzPointInTriangle(&points[0], arg1) != 0) {
                    if ((s32)arg2 != 0) {
                        *arg2 = lbl_805757B0;
                    }
                    return 1;
                }
                var_r31 = 1;
                goto block_25;
            }
        }
        var_r31 = 2;
        {
        f32 f, e, d, c, b, a;
        a=arg0->f0; b=arg0->f4; c=arg0->f8;
        d=arg0->f10; e=arg0->f14; f=arg0->f18;
        points[0]=a; points[1]=b; points[2]=c; points[4]=d; points[5]=e; points[6]=f;
        }
block_25:
        if ((s32)arg2 != 0) {
            f32 zero, invalid, maxT;
            zero = lbl_805757B0;
            var_r25 = &points[0];
            invalid = lbl_805757C0;
            var_r30 = 0;
            maxT = lbl_805757B4;
            for (; var_r30 < var_r31; var_r25 += 4, var_r30++) {
                var_r24 = &edges[0][0];
                var_r21_2 = (T_fn_80378D00_var_r21_2 *)arg1;
                var_r22 = var_r24;
                var_r23 = &distances[0];
                j = 0;
                do {
                    *var_r23 = IzPointLineDistance(var_r25, var_r24, &hit[0]);
                    var_f2 = var_r22[4];
                    if (zero != var_f2) {
                        var_f0 = hit[0];
                        var_f1 = var_r21_2->f0;
                    } else {
                        var_f2 = var_r22[5];
                        if (zero != var_f2) {
                            var_f0 = hit[1];
                            var_f1 = var_r21_2->f4;
                        } else {
                            var_f0 = hit[2];
                            var_f1 = var_r21_2->f8;
                            var_f2 = var_r22[6];
                        }
                    }
                    temp_f0 = (var_f0 - var_f1) / var_f2;
                    if ((temp_f0 < zero) || (maxT < temp_f0)) {
                        *var_r23 = invalid;
                    }
                    j += 1;
                    var_r24 += 8;
                    var_r23 += 1;
                    var_r22 += 8;
                    var_r21_2++;
                } while (j < 3);
                temp_f5 = arg0->f0;
                temp_f4 = arg0->f4;
                temp_f3_2 = arg0->f8;
                testRay[0] = temp_f5;
                testRay[1] = temp_f4;
                testRay[2] = temp_f3_2;
                testRay[4] = normal[0];
                testRay[5] = normal[1];
                testRay[6] = normal[2];
                IzLinePlaneIntersect((S803767F0 *)(&testRay[0]), &plane[0], (S8037686C *)(&hit[0]));
                if (IzPointInTriangle(&hit[0], arg1) != 0) {
                    distances[3] = IzPointPlaneDistance(arg0, &plane[0], 0);
                } else {
                    distances[3] = invalid;
                }
                temp_f2 = arg0->f10;
                temp_f1 = arg0->f14;
                temp_f0=arg0->f18;
                testRay[0] = temp_f2;
                testRay[1] = temp_f1;
                testRay[2] = temp_f0;
                IzLinePlaneIntersect((S803767F0 *)(&testRay[0]), &plane[0], (S8037686C *)(&hit[0]));
                if (IzPointInTriangle(&hit[0], arg1) != 0) {
                    distances[4] = IzPointPlaneDistance((S803767F0 *)((&arg0->f10)), &plane[0], 0);
                } else {
                    distances[4] = invalid;
                }
                var_r24_2 = &distances[5];
                i = 5;
                do {
                    temp_f1_2 = IzVecDistance((S8037686C *)var_r25, (S8037686C *)((u8 *)arg1 + ((i - 5) * 0x10)));
                    i += 1;
                    *var_r24_2 = temp_f1_2;
                    var_r24_2 += 1;
                } while (i < 8);
                if (var_r30 == 0) {
                    *arg2 = distances[7];
                }
                for (i=7;i>=0;--i) {
                    f32 d=distances[i];
                    if(d>=zero && d<*arg2) *arg2=d;
                }
            }
        }
        goto block_73;
    }
    if ((s32)arg2 != 0) {
        temp_f5_2 = arg0->f0;
        temp_f4_2 = arg0->f4;
        temp_f3_3 = arg0->f8;
        fallback[0] = temp_f5_2;
        fallback[1] = temp_f4_2;
        fallback[2] = temp_f3_3;
        fallback[4] = normal[0];
        fallback[5] = normal[1];
        fallback[6] = normal[2];
        IzLinePlaneIntersect((S803767F0 *)(&fallback[0]), &plane[0], (S8037686C *)(&hit2[0]));
        if (IzPointInTriangle(&hit2[0], arg1) != 0) {
            *arg2 = IzPointPlaneDistance(arg0, &plane[0], 0);
            return 0;
        }
        {
        f32 z, y, x;
        x = arg0->f10;
        y = arg0->f14;
        z = arg0->f18;
        fallback[0] = x;
        fallback[1] = y;
        fallback[2] = z;
        }
        IzLinePlaneIntersect((S803767F0 *)(&fallback[0]), &plane[0], (S8037686C *)(&hit2[0]));
        if (IzPointInTriangle(&hit2[0], arg1) != 0) {
            *arg2 = IzPointPlaneDistance((S803767F0 *)((&arg0->f10)), &plane[0], 0);
            return 0;
        }
        IzVec_Copy(&edgeRay[0], arg1);
        temp_f4_3 = arg1->f18 - arg1->f8;
        temp_f3_4 = arg1->f14 - arg1->f4;
        temp_f1_8 = arg1->f10 - arg1->f0;
        edgeRay[5] = temp_f3_4;
        edgeRay[4] = temp_f1_8;
        edgeRay[6] = temp_f4_3;
        edgeRay[7] = lbl_805757B4;
        *arg2 = IzSegmentDistance(0, 0, ray, edgeRay);
        IzVec_Copy(&edgeRay[0], (u8 *)&arg1->f10);
        temp_f4_4 = arg1->f28 - arg1->f18;
        temp_f3_5 = arg1->f24 - arg1->f14;
        temp_f1_9 = arg1->f20 - arg1->f10;
        edgeRay[5] = temp_f3_5;
        edgeRay[4] = temp_f1_9;
        edgeRay[6] = temp_f4_4;
        edgeRay[7] = lbl_805757B4;
        temp_f1_10 = IzSegmentDistance(0, 0, ray, edgeRay);
        if (temp_f1_10 < *arg2) {
            *arg2 = temp_f1_10;
        }
        IzVec_Copy(&edgeRay[0], (u8 *)&arg1->f20);
        temp_f4_5 = arg1->f8 - arg1->f28;
        temp_f3_6 = arg1->f4 - arg1->f24;
        temp_f1_11 = arg1->f0 - arg1->f20;
        edgeRay[5] = temp_f3_6;
        edgeRay[4] = temp_f1_11;
        edgeRay[6] = temp_f4_5;
        edgeRay[7] = lbl_805757B4;
        temp_f1_12 = IzSegmentDistance(0, 0, ray, edgeRay);
        if (temp_f1_12 < *arg2) {
            *arg2 = temp_f1_12;
        }
        goto block_73;
    }
block_73:
    return 0;
}

void IzTriangleFromPoints(S803767F0 *arg0, S8037686C *arg1, S8037686C *arg2, S8037686C *arg3) {
    extern const f32 lbl_805757B4;

    {
        f32 x;
        f32 y;
        f32 z;

        z = arg1->f8;
        y = arg1->f4;
        x = arg1->f0;
        arg0->f0 = x;
        arg0->f4 = y;
        arg0->f8 = z;
        arg0->fC = lbl_805757B4;
    }
    if (arg2 != NULL) {
        f32 x;
        f32 y;
        f32 z;

        z = arg2->f8;
        y = arg2->f4;
        x = arg2->f0;
        arg0->f10 = x;
        arg0->f14 = y;
        arg0->f18 = z;
        arg0->f1C = lbl_805757B4;
        if (arg3 != NULL) {
            f32 x2;
            f32 y2;
            f32 z2;

            z2 = arg3->f8;
            y2 = arg3->f4;
            x2 = arg3->f0;
            arg0->f20 = x2;
            arg0->f24 = y2;
            arg0->f28 = z2;
            arg0->f2C = lbl_805757B4;
        }
    }
}

s32 IzVecIsParallel(const f32 *arg0, const f32 *arg1) {
    f32 IzFAbs(f32);
    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757BC;
    f32 by, bx, az, ay, ax;
    f32 rx, ry, rz, bz;
    s8 count;
    f32 eps;
    s32 n;

    rx = lbl_805757B0;
    ry = rx;
    rz = rx;
    count = 0;
    ax = IzFAbs(arg0[0]);
    ay = IzFAbs(arg0[1]);
    az = IzFAbs(arg0[2]);
    bx = IzFAbs(arg1[0]);
    by = IzFAbs(arg1[1]);
    bz = IzFAbs(arg1[2]);
    if ((ax < lbl_805757BC && lbl_805757B0 != arg1[0]) || (lbl_805757B0 != arg0[0] && bx < lbl_805757BC)
        || (ay < lbl_805757BC && lbl_805757B0 != arg1[1]) || (lbl_805757B0 != arg0[1] && by < lbl_805757BC)
        || (az < lbl_805757BC && lbl_805757B0 != arg1[2]) || (lbl_805757B0 != arg0[2] && bz < lbl_805757BC)) {
        return 0;
    }
    eps = lbl_805757BC;
    if (ax < eps && bx < eps) {
        count = 1;
    } else {
        rx = arg0[0] / arg1[0];
    }
    eps = lbl_805757BC;
    if (ay < eps && by < eps) {
        count++;
    } else {
        ry = arg0[1] / arg1[1];
    }
    eps = lbl_805757BC;
    if (az < eps && bz < eps) {
        count++;
    } else {
        rz = arg0[2] / arg1[2];
    }
    ax = IzFAbs(rx - ry);
    ry = IzFAbs(ry - rz);
    bz = IzFAbs(rz - rx);
    eps = lbl_805757BC;
    if (ax < eps && ry < eps) {
        return 1;
    }
    n = count;
    if (n >= 2) {
        return 1;
    }
    if (n >= 1) {
        eps = lbl_805757BC;
        if (ax < eps || ry < eps || bz < eps) {
            return 1;
        }
    }
    return 0;
}

f32 IzVecAbsDot(S803767F0 *arg0, S8037686C *arg1) {
    return __fabsf(arg0->f0 * arg1->f0 + arg0->f4 * arg1->f4 + arg0->f8 * arg1->f8);
}

#pragma push

#pragma pop

/* .sdata2 tail 0x805757BC-0x805757D0 (defined after every function = after the literal pool) */
extern const f32 lbl_805757BC = 0.0001f;
extern const f32 lbl_805757C0 = -1.0f;
extern const f32 lbl_805757C4 = 0.01f;
extern const f32 lbl_805757C8 = 3.0f;

} /* extern "C" */
