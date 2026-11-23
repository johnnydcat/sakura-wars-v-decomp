/* Functions from 0x803767F0 to 0x80379718, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8037686C.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80377728_arg1: object behind fn_80377728:arg1 (inferred from its accesses, s51) */
#define T80377728_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
typedef struct T80377728_arg1 { T80377728_arg1_MEMBERS } T80377728_arg1;
/* T8037860C_arg1: object behind fn_8037860C:arg1, fn_803788CC:p1, fn_80378D00:arg1 (inferred from its accesses, s51) */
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
/* T8037872C_arg1: object behind fn_8037872C:arg1, fn_803787CC:arg2 (inferred from its accesses, s51) */
#define T8037872C_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct T8037872C_arg1 { T8037872C_arg1_MEMBERS } T8037872C_arg1;
/* T803793C8_arg2: object behind fn_803793C8:arg2 (inferred from its accesses, s51) */
#define T803793C8_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
typedef struct T803793C8_arg2 { T803793C8_arg2_MEMBERS } T803793C8_arg2;
/* T803793C8_arg3: object behind fn_803793C8:arg3 (inferred from its accesses, s51) */
#define T803793C8_arg3_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
typedef struct T803793C8_arg3 { T803793C8_arg3_MEMBERS } T803793C8_arg3;
/* S803767F0: first parameter of fn_803767F0, fn_803793C8, fn_803796EC, fn_8037775C, fn_80377A4C, fn_8037872C, fn_80378D00 */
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
/* S80378D00_var_r22: pointer type inferred from use (tinf): fn_80378D00:var_r22, fn_80378D00:var_r24 */
#define S80378D00_var_r22_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct S80378D00_var_r22 { S80378D00_var_r22_MEMBERS } S80378D00_var_r22;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80377A4C_arg2 T_fn_80377A4C_arg2;
typedef struct T_fn_80378D00_var_r21 T_fn_80378D00_var_r21;
typedef struct T_fn_80378D00_var_r21_2 T_fn_80378D00_var_r21_2;
#define T_fn_80377A4C_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80377A4C_arg2 { T_fn_80377A4C_arg2_MEMBERS };
#define T_fn_80378D00_var_r21_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18;
struct T_fn_80378D00_var_r21 { T_fn_80378D00_var_r21_MEMBERS };
#define T_fn_80378D00_var_r21_2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4];
struct T_fn_80378D00_var_r21_2 { T_fn_80378D00_var_r21_2_MEMBERS };

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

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

f32 fn_8039DF20(f32 farg0);

extern u8 lbl_80439320[];

#pragma dont_inline on

s32 fn_803767F0(S803767F0 *arg0, S803767F0 *arg1) {
    f32 fn_80377D60(s32, s32, void *, void *);
    M2C_UNK fn_80378884(void *, void *);
    u8 sp28[0x20];
    u8 sp8[0x20];

    fn_80378884(sp28, arg0);
    fn_80378884(sp8, arg1);
    return fn_80377D60(0, 0, sp28, sp8) <= arg0->f20 + arg1->f20;
}

s32 fn_8037686C(const CollSphere *arg0, const CollCapsule *arg1) {
 f32 fn_80377728(S8037686C *,T80377728_arg1 *);
   f32 fn_80377790(void *, void *, f32 *);
 f32 fn_8037872C(S803767F0 *,T8037872C_arg1 *);
 M2C_UNK fn_80378884(void *,void *);
 extern const f32 lbl_805757B0;
 extern const f32 lbl_805757B4;
 f32 radius = arg0->radius + arg1->radius;
 f32 sp18[8], sp8[4], temp_f1;
 fn_80378884(sp18,(void *)arg1);
 if(fn_80377790((void *)arg0,sp18,sp8)<=radius) {
 temp_f1=fn_8037872C((S803767F0 *)sp8,(T8037872C_arg1 *)sp18);
 if(temp_f1<lbl_805757B0) {
 if(fn_80377728((S8037686C *)arg0,(T80377728_arg1 *)(&arg1->start))<=radius) return 1;
 } else if(temp_f1<=lbl_805757B4) return 1;
 else if(fn_80377728((S8037686C *)arg0,(T80377728_arg1 *)(&arg1->end))<=radius) return 1;
 }
 return 0;
}

#pragma push
#pragma dont_inline off

s32 fn_80376954(const f32 *arg0, const f32 *arg1)
{
  f32 fn_803A1194(void *);
  M2C_UNK fn_803A1100(f32 *, f32 *);
  f32 fn_803796EC(S803767F0 *, T80377728_arg1 *);
  M2C_UNK fn_803A1010(void *, void *);
  f32 fn_80377790(void *, void *, f32 *);
  M2C_UNK fn_803A1240(void *, s32, s32);
  f32 fn_8039DF18(f32);
  extern const f32 lbl_805757B4;
  f32 copy2[4];
  f32 copy1[4];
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
  len1 = fn_803A1194(edge1);
  len2 = fn_803A1194(edge2);
  len3 = fn_803A1194(edge3);
  CopyCollisionVector((CollVec4 *) center, ((arg0[12] + (arg0[4] + arg0[8])) / 2.0f) + arg0[0], ((arg0[13] + (arg0[5] + arg0[9])) / 2.0f) + arg0[1], ((arg0[14] + (arg0[6] + arg0[10])) / 2.0f) + arg0[2], lbl_805757B4);
  CopyCollisionVector((CollVec4 *) mid, (arg1[0] + arg1[4]) / 2.0f, (arg1[1] + arg1[5]) / 2.0f, (arg1[2] + arg1[6]) / 2.0f, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) extent, (arg1[4] - arg1[0]) / 2.0f, (arg1[5] - arg1[1]) / 2.0f, (arg1[6] - arg1[2]) / 2.0f, lbl_805757B4);
  CopyCollisionVector((CollVec4 *) delta, mid[0] - center[0], mid[1] - center[1], mid[2] - center[2], lbl_805757B4);
  fn_803A1100(axis1, ((f32 *) arg0) + 4);
  fn_803A1100(axis2, ((f32 *) arg0) + 8);
  fn_803A1100(axis3, ((f32 *) arg0) + 12);
  d = fn_803796EC((S803767F0 *)axis1, (T80377728_arg1 *)delta);
  projection = fn_803796EC((S803767F0 *)axis1, (T80377728_arg1 *)extent);
  if (d > (projection + (len1 + arg1[8])))
  {
    return 0;
  }
  d = fn_803796EC((S803767F0 *)axis2, (T80377728_arg1 *)delta);
  projection = fn_803796EC((S803767F0 *)axis2, (T80377728_arg1 *)extent);
  if (d > (projection + (len2 + arg1[8])))
  {
    return 0;
    if (arg0 && arg0)
    {
    }
  }
  d = fn_803796EC((S803767F0 *)axis3, (T80377728_arg1 *)delta);
  projection = fn_803796EC((S803767F0 *)axis3, (T80377728_arg1 *)extent);
  if (d > (projection + (len3 + arg1[8])))
  {
    return 0;
  }
  fn_803A1010(copy1, (void *) arg1);
  fn_803A1010(copy2, extent);
  fn_80377790(center, copy1, hit);
  fn_803A1240(axis1, (s32) hit, (s32) center);
  fn_803A1100(axis1, axis1);
  d = fn_8039DF18((axis1[2] * delta[2]) + ((axis1[0] * delta[0]) + (axis1[1] * delta[1])));
  return !(d > (arg1[8] + (fn_803796EC((S803767F0 *)edge3, (T80377728_arg1 *)axis1) + (fn_803796EC((S803767F0 *)edge1, (T80377728_arg1 *)axis1) + fn_803796EC((S803767F0 *)edge2, (T80377728_arg1 *)axis1)))));
}
#pragma pop

s32 fn_80376CE4(f32 *arg0,f32 *arg1) {
M2C_UNK fn_803A1100(f32 *,f32 *);
extern const f32 lbl_805757B0;
f32 d[4],q[4],a[4],b[4],c[4];
f32 total=lbl_805757B0;
f32 x,y,z,t;
fn_803A1100(a,arg0+4);
fn_803A1100(b,arg0+8);
fn_803A1100(c,arg0+12);
d[0]=arg1[0]-((arg0[12]+(arg0[4]+arg0[8]))/2.0f+arg0[0]);
d[1]=arg1[1]-((arg0[13]+(arg0[5]+arg0[9]))/2.0f+arg0[1]);
d[2]=arg1[2]-((arg0[14]+(arg0[6]+arg0[10]))/2.0f+arg0[2]);
q[0]=a[2]*d[2]+(a[0]*d[0]+a[1]*d[1]);
q[1]=b[2]*d[2]+(b[0]*d[0]+b[1]*d[1]);
q[2]=c[2]*d[2]+(c[0]*d[0]+c[1]*d[1]);
x=fn_8039DF20(arg0[6]*arg0[6]+(arg0[4]*arg0[4]+arg0[5]*arg0[5]))/2.0f;
y=fn_8039DF20(arg0[10]*arg0[10]+(arg0[8]*arg0[8]+arg0[9]*arg0[9]))/2.0f;
z=fn_8039DF20(arg0[14]*arg0[14]+(arg0[12]*arg0[12]+arg0[13]*arg0[13]))/2.0f;
if(q[0]<-x) {t=q[0]+x;total+=t*t;} else if(q[0]>x) {t=q[0]-x;total+=t*t;}
if(q[1]<-y) {t=q[1]+y;total+=t*t;} else if(q[1]>y) {t=q[1]-y;total+=t*t;}
if(q[2]<-z) {t=q[2]+z;total+=t*t;} else if(q[2]>z) {t=q[2]-z;total+=t*t;}
return fn_8039DF20(total)<=arg1[4];
}

s32 fn_80376F40(CollVec4 *arg0, CollSphere *arg1) {
f32 fn_80377728(S8037686C *,T80377728_arg1 *);
f32 fn_803778A8(const f32 *arg0, const f32 *arg1, CollVec4 *out);
void fn_8037860C(s32,s32);
s32 fn_803788CC(void *,void *);
void fn_803793C8(S803767F0 *,T80377728_arg1 *,T803793C8_arg2 *,T803793C8_arg3 *);
f32 fn_803A10FC(f32 *,f32 *);
M2C_UNK fn_803A1100(f32 *,f32 *);
M2C_UNK fn_803A1240(void *,s32,s32);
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
 if(fn_80377728((S8037686C *)vertex,(T80377728_arg1 *)arg1)<=arg1->radius)return 1;
}
normal=normals; dotNormal=normal; distance=&distances.x;
for(face=0;face<6;face++,normal++,dotNormal++) {
if(face==0)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+0),(T803793C8_arg2 *)(arg0+1),(T803793C8_arg3 *)(arg0+2));
if(face==1)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+4),(T803793C8_arg2 *)(arg0+6),(T803793C8_arg3 *)(arg0+5));
if(face==2)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+0),(T803793C8_arg2 *)(arg0+4),(T803793C8_arg3 *)(arg0+1));
if(face==3)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+2),(T803793C8_arg2 *)(arg0+6),(T803793C8_arg3 *)(arg0+3));
if(face==4)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+0),(T803793C8_arg2 *)(arg0+3),(T803793C8_arg3 *)(arg0+4));
if(face==5)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+1),(T803793C8_arg2 *)(arg0+5),(T803793C8_arg3 *)(arg0+2));
fn_8037860C((s32)normal,(s32)triangle);
fn_803A1100(&normal->x,&normal->x);
fn_803A1240(&delta,(s32)arg1,(s32)triangle);
if(fn_803A10FC(&delta.x,&dotNormal->x)<lbl_805757B0) {
 inside++;
 if(inside==6)return 1;
} else {
 plane[0].x=triangle[0].x;plane[0].y=triangle[0].y;plane[0].z=triangle[0].z;
 plane[1].x=normal->x;plane[1].y=normal->y;plane[1].z=normal->z;
 d=fn_803778A8((const float *)((f32*)arg1), (const float *)((f32*)plane), (CollVec4 *)((s32)&hit));
 *distance=d;
 if((f32)(f64)d>arg1->radius)return 0;
 distance++;
 if(fn_803788CC(&hit,triangle))return 1;
if(face==0)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+0),(T803793C8_arg2 *)(arg0+3),(T803793C8_arg3 *)(arg0+2));
if(face==1)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+4),(T803793C8_arg2 *)(arg0+6),(T803793C8_arg3 *)(arg0+7));
if(face==2)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+1),(T803793C8_arg2 *)(arg0+5),(T803793C8_arg3 *)(arg0+4));
if(face==3)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+3),(T803793C8_arg2 *)(arg0+7),(T803793C8_arg3 *)(arg0+6));
if(face==4)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+3),(T803793C8_arg2 *)(arg0+4),(T803793C8_arg3 *)(arg0+7));
if(face==5)fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+2),(T803793C8_arg2 *)(arg0+6),(T803793C8_arg3 *)(arg0+5));
 if(fn_803788CC(&hit,triangle))return 1;
}
}
return arg1->radius*arg1->radius >= distances.z*distances.z+(distances.x*distances.x+distances.y*distances.y);
}

s32 fn_80377264(CollVec4 *arg0, CollCapsule *arg1) {
f32 fn_80377728(S8037686C *,T80377728_arg1 *);
void fn_8037860C(s32,s32);
s32 fn_80378D00(S803767F0 *,u8*,f32*);
void fn_803793C8(S803767F0 *,T80377728_arg1 *,T803793C8_arg2 *,T803793C8_arg3 *);
M2C_UNK fn_8039EBFC(void*,s32,s32);
f32 fn_803A10FC(f32*,f32*);
M2C_UNK fn_803A1240(void*,s32,s32);
void fn_803A12B0(void*,void*,f32);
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
if(fn_80377728((S8037686C *)arg1,(T80377728_arg1 *)(&arg1->end))<lbl_805757BC){
fn_8039EBFC(&sphere,(s32)arg1,16);sphere[4]=arg1->radius;
return fn_80376F40(arg0,(CollSphere*)sphere);
}
{
f32 ez,ey,ex,z,y,x;
x=arg1->start.x;y=arg1->start.y;z=arg1->start.z;
ex=arg1->end.x;ey=arg1->end.y;ez=arg1->end.z;
*(volatile f32*)&segment[0].x=x;*(volatile f32*)&segment[0].y=y;*(volatile f32*)&segment[0].z=z;
*(volatile f32*)&segment[1].x=ex;*(volatile f32*)&segment[1].y=ey;*(volatile f32*)&segment[1].z=ez;
}
for(i=0;i<12;i++){
fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+a[i]),(T803793C8_arg2 *)(arg0+b[i]),(T803793C8_arg3 *)(arg0+c[i]));
fn_80378D00((S803767F0 *)((u8*)segment),(u8*)triangle,&distance);
if(distance<=arg1->radius)return 1;
}
for(i=0;i<12;i+=2){
fn_803793C8((S803767F0 *)triangle,(T80377728_arg1 *)(arg0+a[i]),(T803793C8_arg2 *)(arg0+b[i]),(T803793C8_arg3 *)(arg0+c[i]));
fn_8037860C((s32)&normals[i/2],(s32)triangle);
}
fn_803A1240(&delta[0],(s32)arg1,(s32)arg0);
fn_803A1240(&edges[0],(s32)(arg0+4),(s32)arg0);
fn_803A1240(&edges[1],(s32)(arg0+3),(s32)arg0);
fn_803A1240(&edges[2],(s32)(arg0+1),(s32)arg0);
normal=normals;dotNormal=normal;edge=edges;
for(j=0;j<3;j++,edge++,normal++,dotNormal++){
if(fn_803A10FC(&normal->x,&edge->x)<lbl_805757B0){
dotNormal->x*=lbl_805757C0;dotNormal->y*=lbl_805757C0;dotNormal->z*=lbl_805757C0;
}
if(fn_803A10FC(&normal->x,&delta[0].x)<lbl_805757B0)return 0;
}
fn_803A1240(&delta[1],(s32)arg1,(s32)(arg0+6));
fn_803A1240(&edges[3],(s32)(arg0+7),(s32)(arg0+6));
fn_803A1240(&edges[4],(s32)(arg0+5),(s32)(arg0+6));
fn_803A1240(&edges[5],(s32)(arg0+2),(s32)(arg0+6));
normal2=normals+3;dotNormal2=normal2;edge2=edges+3;
for(k=3;k<6;k++,edge2++,normal2++,dotNormal2++){
if(fn_803A10FC(&normal2->x,&edge2->x)<lbl_805757B0)fn_803A12B0(dotNormal2,dotNormal2,lbl_805757C0);
if(fn_803A10FC(&normal2->x,&delta[1].x)<lbl_805757B0)return 0;
}
return 1;
}

void fn_8037771C(s32 arg0, s32 arg1) {
    s32 fn_80379434(const f32 *arg0, const f32 *arg1);
    fn_80379434((const float *)(arg0 + 0x10), (const float *)(arg1 + 0x10));
}

f32 fn_80377728(S8037686C *arg0, T80377728_arg1 *arg1) {
    f32 dx, dy, dz;

    dx = arg0->f0 - arg1->f0;
    dy = arg0->f4 - arg1->f4;
    dz = arg0->f8 - arg1->f8;
    return fn_8039DF20(dx * dx + dy * dy + dz * dz);
}

f32 fn_8037775C(S803767F0 *arg0, T80377728_arg1 *arg1) {
    f32 dx, dy, dz;

    dx = arg0->f0 - arg1->f0;
    dy = arg0->f4 - arg1->f4;
    dz = arg0->f8 - arg1->f8;
    return dx * dx + dy * dy + dz * dz;
}

#pragma push

f32 fn_80377790(const f32 *p,const f32 *q,f32 *arg2) {
 M2C_UNK fn_803A1100(f32 *,f32 *);
 f32 fn_803A10FC(f32 *,f32 *);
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
 fn_803A1100(dir,(f32*)q+4);
 dot=fn_803A10FC(delta,dir);
 result=len-(f32)(dot*dot);
 if(result>lbl_805757C4) result=fn_8039DF20(result);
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
f32 fn_803778A8(const f32 *arg0, const f32 *arg1, CollVec4 *out) {
f32 fn_8039DF18(f32);
extern const f32 lbl_805757B4;
extern const f32 lbl_805757BC;
CollVec4 dir, delta, point;
f32 length, distance;
length=fn_8039DF20(arg1[4]*arg1[4]+arg1[5]*arg1[5]+arg1[6]*arg1[6]);
CopyCollisionVector(&dir, arg1[4]/length, arg1[5]/length, arg1[6]/length, lbl_805757B4);
CopyCollisionVector(&delta, arg0[0]-arg1[0], arg0[1]-arg1[1], arg0[2]-arg1[2], lbl_805757B4);
distance=__fabsf(dir.x*delta.x+dir.y*delta.y+dir.z*delta.z);
if(out) {
CopyCollisionVector(&point, dir.x*distance+arg0[0], dir.y*distance+arg0[1], dir.z*distance+arg0[2], lbl_805757B4);
if(fn_8039DF18(arg1[4]*(point.x-arg1[0])+arg1[5]*(point.y-arg1[1])+arg1[6]*(point.z-arg1[2]))<lbl_805757BC) {
CopyCollisionVector(out,point.x,point.y,point.z,lbl_805757B4);
} else {
CopyCollisionVector(out, -dir.x*distance+arg0[0], -dir.y*distance+arg0[1], -dir.z*distance+arg0[2], lbl_805757B4);
}
}
return distance;
}

#pragma pop

f32 fn_80377A4C(const f32 *arg0, f32 *arg1, f32 *arg2) {
    M2C_UNK fn_803A1100(f32 *, f32 *);
    f32 fn_803A10FC(f32 *, f32 *);
    f32 fn_8039DF18(f32);
    f32 fn_803778A8(const f32 *arg0, const f32 *arg1, CollVec4 *out);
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

    fn_803A1100(sp8, arg1 + 4);
    d0 = fn_803A10FC(sp8, arg1);
    d1 = fn_803A10FC(sp8, (f32*)arg0);
    d2 = fn_803A10FC(sp8, (f32*)arg0 + 4);
    if (fn_8039DF18(d2) < lbl_805757BC) {
        return fn_803778A8(arg0, arg1, 0);
    }
    if (arg2 != NULL) {
        t = (d0 - d1) / d2;
        x = ((S803767F0 *)arg0)->f18 * t + ((S803767F0 *)arg0)->f8;
        z = ((S803767F0 *)arg0)->f14 * t + ((S803767F0 *)arg0)->f4;
        y = ((S803767F0 *)arg0)->f10 * t + ((S803767F0 *)arg0)->f0;
        ((T_fn_80377A4C_arg2 *)arg2)->fC = lbl_805757B4;
        ((T_fn_80377A4C_arg2 *)arg2)->f8 = x;
        ((T_fn_80377A4C_arg2 *)arg2)->f0 = y;
        ((T_fn_80377A4C_arg2 *)arg2)->f4 = z;
    }
    return lbl_805757B0;
}

f32 fn_80377B68(f32 *arg0, f32 *arg1, f32 *arg2) {
    s32 fn_80379434(const f32 *arg0, const f32 *arg1);
    M2C_UNK fn_803A1018(s32, void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757B4;
    f32 m[3][3];
    f32 inv[2][2];
    f32 d0;
    f32 d1;
    f32 det;

    if (fn_80379434((const float *)((s32)(arg0 + 4)), (const float *)((s32)(arg1 + 4))) != 0) {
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
        return fn_803778A8(arg0, arg1, 0);
    }
    if (arg2 != NULL) {
        fn_803A1018((s32)(arg2 + 4), arg0 + 4, arg1 + 4);
        d0 = fn_803A10FC(arg0, arg0 + 4);
        d1 = fn_803A10FC(arg1, arg1 + 4);
        m[0][0] = arg0[4];
        m[0][1] = arg0[5];
        m[0][2] = arg0[6];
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

f32 fn_80377D60(s32 out0, s32 out1, void *line0, void *line1) {
f32 fn_803787CC(void *,void *,void *);
f32 fn_8037872C(S803767F0 *,T8037872C_arg1 *);
f32 fn_80377728(S8037686C *,T80377728_arg1 *);
f32 fn_80377790(void *, void *, f32 *);
s32 fn_80379434(const f32 *arg0, const f32 *arg1);
f32 fn_8039DF18(f32);
M2C_UNK fn_803A1010(void *,void *);
f32 fn_803A10FC(f32 *,f32 *);
M2C_UNK fn_803A1240(void *,s32,s32);
M2C_UNK fn_803A11D0(f32 *,void *,void *);
M2C_UNK fn_8039EBFC(void *,s32,s32);
void fn_803A12B0(void *,void *,f32);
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

    fn_803A1010(sp88, arg2);
    fn_803A1010((sp88+4), arg2 + 4);
    fn_803A1010(sp68, arg3);
    fn_803A1010((sp68+4), arg3 + 4);
    if (fn_803A10FC((sp88+4), (sp68+4)) < lbl_805757B0) {
        temp_f4 = sp68[0] + sp68[4];
        temp_f2 = sp68[1] + sp68[5];
        sp68[0] = temp_f4;
        sp68[1] = temp_f2;
        sp68[2] += sp68[6];
        fn_803A12B0((sp68+4), (sp68+4), lbl_805757C0);
    }
    fn_803A1240(sp58, (s32)sp68, (s32)sp88);
    fn_803A1240(sp48, (s32)sp88, (s32)sp68);
    temp_f28 = fn_803A10FC(sp48, (sp68+4));
    temp_f29 = fn_803A10FC((sp88+4), (sp88+4));
    temp_f30 = fn_803A10FC((sp88+4), (sp68+4));
    temp_f1 = fn_803A10FC((sp68+4), (sp68+4));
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
            return fn_80377728((S8037686C *)sp88, (T80377728_arg1 *)sp68);
        }
        var_f1 = fn_803787CC(arg1, sp88, sp68);
        if (arg0 != NULL) {
            arg0[0] = sp88[0];
            arg0[1] = sp88[1];
            arg0[2] = sp88[2];
            arg0[3] = sp88[3];
        }
        return var_f1;
    }
    if (temp_f1 < lbl_805757BC) {
        var_f1 = fn_803787CC(arg0, sp68, sp88);
        if (arg1 != NULL) {
            arg1[0] = sp68[0];
            arg1[1] = sp68[1];
            arg1[2] = sp68[2];
            arg1[3] = sp68[3];
        }
        return var_f1;
    }
    temp_f27 = (temp_f29 * temp_f1) - (temp_f30 * temp_f30);
    if ((fn_80379434((const float *)((s32)(sp88+4)), (const float *)((s32)(sp68+4))) != 0) || (fn_8039DF18(temp_f27) < lbl_805757BC)) {
        temp_f1_2 = fn_803A10FC(sp58, (sp88+4)) / temp_f29;
        temp_f2_2 = temp_f28 / temp_f1;

        if (lbl_805757B0 <= temp_f1_2 && temp_f1_2 <= lbl_805757B4) {
            fn_803A12B0((sp88+4), (sp88+4), temp_f1_2);
            fn_803A11D0(sp38, sp88, (sp88+4));
            fn_8039EBFC(sp28, (s32)sp68, 0x10);
        } else {

            if (lbl_805757B0 <= temp_f2_2 && temp_f2_2 <= lbl_805757B4) {
                fn_803A12B0((sp68+4), (sp68+4), temp_f2_2);
                fn_8039EBFC(sp38, (s32)sp88, 0x10);
                fn_803A11D0(sp28, sp68, (sp68+4));
            } else if (temp_f1_2 < lbl_805757B0) {
                fn_8039EBFC(sp38, (s32)sp88, 0x10);
                fn_803A11D0(sp28, sp68, (sp68+4));
            } else if (temp_f1_2 > lbl_805757B4) {
                fn_803A11D0(sp38, sp88, (sp88+4));
                fn_8039EBFC(sp28, (s32)sp68, 0x10);
            }
        }
    } else {
        temp_f1_3 = fn_803A10FC(sp48, (sp88+4));
        temp_f1_4 = ((temp_f28 * temp_f30) - (temp_f1_3 * temp_f1)) / temp_f27;
        temp_f28 = ((temp_f28 * temp_f29) - (temp_f1_3 * temp_f30)) / temp_f27;
        if (temp_f1_4 < lbl_805757B0) {
            fn_803A1010(sp38, sp88);
            fn_80377790(sp38, sp68, sp28);
            temp_f1_5 = fn_8037872C((S803767F0 *)sp28, (T8037872C_arg1 *)sp68);
            if (temp_f1_5 < lbl_805757B0) {
                fn_803A1010(sp28, sp68);
                fn_80377790(sp28, sp88, sp38);
                temp_f1_6 = fn_8037872C((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                if (temp_f1_6 < lbl_805757B0) {
                    fn_803A1010(sp38, sp88);
                } else {

                    if (temp_f1_6 <= lbl_805757B4) {
                        fn_803A12B0(sp18, (sp88+4), temp_f1_6);
                        fn_803A11D0(sp38, sp88, sp18);
                    } else if (temp_f1_6 > lbl_805757B4) {
                        fn_803A11D0(sp38, sp88, (sp88+4));
                    }
                }
            } else {

                if (temp_f1_5 <= lbl_805757B4) {
                    fn_803A12B0(sp8, (sp68+4), temp_f1_5);
                    fn_803A11D0(sp28, sp68, sp8);
                } else {
                    fn_803A11D0(sp28, sp68, (sp68+4));
                    fn_80377790(sp28, sp88, sp38);
                    temp_f1_7 = fn_8037872C((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                    if (temp_f1_7 < lbl_805757B0) {
                        fn_803A1010(sp38, sp88);
                    } else {

                        if (temp_f1_7 <= lbl_805757B4) {
                            fn_803A12B0(sp18, (sp88+4), temp_f1_7);
                            fn_803A11D0(sp38, sp88, sp18);
                        } else if (temp_f1_7 > lbl_805757B4) {
                            fn_803A11D0(sp38, sp88, (sp88+4));
                        }
                    }
                }
            }
        } else {

            if (temp_f1_4 <= lbl_805757B4) {
                fn_803A12B0(sp18, (sp88+4), temp_f1_4);
                fn_803A11D0(sp38, sp88, sp18);
                if (temp_f28 < lbl_805757B0) {
                    fn_803A1010(sp28, sp68);
                    fn_80377790(sp28, sp88, sp38);
                    temp_f1_8 = fn_8037872C((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                    if (temp_f1_8 < lbl_805757B0) {
                        fn_803A1010(sp38, sp88);
                    } else {

                        if (temp_f1_8 <= lbl_805757B4) {
                            fn_803A12B0(sp18, (sp88+4), temp_f1_8);
                            fn_803A11D0(sp38, sp88, sp18);
                        } else {
                            fn_803A11D0(sp38, sp88, (sp88+4));
                        }
                    }
                } else {

                    if (temp_f28 <= lbl_805757B4) {
                        fn_803A12B0(sp8, (sp68+4), temp_f28);
                        fn_803A11D0(sp28, sp68, sp8);
                    } else {
                        fn_803A11D0(sp28, sp68, (sp68+4));
                        fn_80377790(sp28, sp88, sp38);
                        temp_f1_9 = fn_8037872C((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                        if (temp_f1_9 < lbl_805757B0) {
                            fn_803A1010(sp38, sp88);
                        } else {

                            if (temp_f1_9 <= lbl_805757B4) {
                                fn_803A12B0(sp18, (sp88+4), temp_f1_9);
                                fn_803A11D0(sp38, sp88, sp18);
                            } else {
                                fn_803A11D0(sp38, sp88, (sp88+4));
                            }
                        }
                    }
                }
            } else {
                fn_803A11D0(sp38, sp88, (sp88+4));
                fn_80377790(sp38, sp68, sp28);
                temp_f1_10 = fn_8037872C((S803767F0 *)sp28, (T8037872C_arg1 *)sp68);
                if (temp_f1_10 < lbl_805757B0) {
                    fn_803A1010(sp28, sp68);
                    fn_80377790(sp28, sp88, sp38);
                    temp_f1_11 = fn_8037872C((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                    if (temp_f1_11 < lbl_805757B0) {
                        fn_803A1010(sp38, sp88);
                    } else {

                        if (temp_f1_11 <= lbl_805757B4) {
                            fn_803A12B0(sp18, (sp88+4), temp_f1_11);
                            fn_803A11D0(sp38, sp88, sp18);
                        } else {
                            fn_803A11D0(sp38, sp88, (sp88+4));
                        }
                    }
                } else {

                    if (temp_f1_10 <= lbl_805757B4) {
                        fn_803A12B0(sp8, (sp68+4), temp_f1_10);
                        fn_803A11D0(sp28, sp68, sp8);
                    } else {
                        fn_803A11D0(sp28, sp68, (sp68+4));
                        fn_80377790(sp28, sp88, sp38);
                        temp_f1_12 = fn_8037872C((S803767F0 *)sp38, (T8037872C_arg1 *)sp88);
                        if (temp_f1_12 < lbl_805757B0) {
                            fn_803A1010(sp38, sp88);
                        } else {

                            if (temp_f1_12 <= lbl_805757B4) {
                                fn_803A12B0(sp18, (sp88+4), temp_f1_12);
                                fn_803A11D0(sp38, sp88, sp18);
                            } else {
                                fn_803A11D0(sp38, sp88, (sp88+4));
                            }
                        }
                    }
                }
            }
        }
    }
    temp_f27_2 = fn_80377728((S8037686C *)sp38, (T80377728_arg1 *)sp28);
    if (arg0 != NULL) {
        fn_803A1010(arg0, sp38);
    }
    if (arg1 != NULL) {
        fn_803A1010(arg1, sp28);
    }
    var_f1 = temp_f27_2;
    return var_f1;
}

void fn_8037860C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1018(s32, void *, void *);
    M2C_UNK fn_803A1240(void *, s32, s32);
    u8 sp18[0x10];
    u8 sp8[0x10];

    fn_803A1240(sp18, arg1 + 0x10, arg1);
    fn_803A1240(sp8, arg1 + 0x20, arg1);
    fn_803A1018(arg0, sp18, sp8);
}

void fn_80378670(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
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

void fn_803786D4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039EBFC(void *, s32, s32);
    M2C_UNK fn_803A1240(void *, s32, s32);

    fn_8039EBFC(arg0, arg1, 0x10);
    fn_803A1240((u8 *)arg0 + 0x10, arg2, arg1);
}

f32 fn_8037872C(S803767F0 *arg0, T8037872C_arg1 *arg1) {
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

f32 fn_803787CC(void *arg0, void *arg1, void *arg2) {
    f32 fn_80377728(S8037686C *, T80377728_arg1 *);
    f32 fn_80377790(void *, void *, f32 *);
    f32 fn_8037872C(S803767F0 *, T8037872C_arg1 *);
    M2C_UNK fn_8039EBFC(void *, s32, s32);
    M2C_UNK fn_803A1010(void *, void *);
    M2C_UNK fn_803A11D0(f32 *, void *, void *);
    extern const f32 lbl_805757B0;
    extern const f32 lbl_805757B4;
    f32 sp8[3];
    f32 temp_f1;

    fn_80377790(arg1, arg2, sp8);
    temp_f1 = fn_8037872C((S803767F0 *)sp8, (T8037872C_arg1 *)arg2);
    if (temp_f1 < lbl_805757B0) {
        fn_8039EBFC(sp8, (s32)arg2, 0x10);
    } else if (temp_f1 > lbl_805757B4) {
        fn_803A11D0(sp8, arg2, (u8 *)arg2 + 0x10);
    }
    if (arg0 != NULL) {
        fn_803A1010(arg0, sp8);
    }
    return fn_80377728((S8037686C *)arg1, (T80377728_arg1 *)sp8);
}

M2C_UNK fn_80378884(void *arg0, void *arg1) {
    M2C_UNK fn_803A1010(void *, void *);
    M2C_UNK fn_803A1240(void *, s32, s32);

    fn_803A1010(arg0, arg1);
    fn_803A1240((u8 *)arg0 + 0x10, (s32)arg1 + 0x10, (s32)arg1);
}

s32 fn_803788CC(void *p0, void *p1) {
extern const f32 lbl_805757B0;
extern const f32 lbl_805757C8;
f32 normal[4], x[4], y[4], slope[3], intercept[3], center[2];
s32 a,b,c;
f32 *arg1=(float *)p1;
f32 *arg0=(float *)p0;
c=0;b=0;a=0;
fn_8037860C((s32)normal,(s32)arg1);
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

s32 fn_80378D00(const S803767F0 *arg0, u8 *arg1, f32 *arg2) {
f32 fn_8039DF18(f32);
f32 fn_80377D60(s32,s32,void *,void *);
M2C_UNK fn_803A1010(void *,void *);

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
    s32 var_r21_3;
    s32 var_r20_2;
    s32 var_r31;
    s32 var_r30;
    s32 var_r20;
    f32 *var_r21;

    var_f31 = lbl_805757B0;
    fn_803786D4(&ray[0], (s32)(arg0), (s32)(&arg0->f10));
    fn_8037860C((s32)normal, (s32)arg1);
    plane[0] = ((T8037860C_arg1 *)arg1)->f0;
    plane[1] = ((T8037860C_arg1 *)arg1)->f4;
    temp_f3 = ((T8037860C_arg1 *)arg1)->f8;
    plane[2] = temp_f3;
    plane[4] = normal[0];
    plane[5] = normal[1];
    plane[6] = normal[2];
    fn_803786D4(&edges[0][0], (s32)(arg1), (s32)(arg1 + 0x10));
    fn_803786D4(&edges[1][0], (s32)(arg1 + 0x10), (s32)(arg1 + 0x20));
    fn_803786D4(&edges[2][0], (s32)(arg1 + 0x20), (s32)(arg1));
    temp_f29 = lbl_805757B0;
    var_r21 = &edges[0][0];
    temp_f30 = lbl_805757BC;
    var_r20 = 0;
    do {
        if (fn_8039DF18(((T_fn_80378D00_var_r21 *)var_r21)->f10) < temp_f30) {
            ((T_fn_80378D00_var_r21 *)var_r21)->f10 = temp_f29;
        }
        if (fn_8039DF18(((T_fn_80378D00_var_r21 *)var_r21)->f14) < temp_f30) {
            ((T_fn_80378D00_var_r21 *)var_r21)->f14 = temp_f29;
        }
        if (fn_8039DF18(((T_fn_80378D00_var_r21 *)var_r21)->f18) < temp_f30) {
            ((T_fn_80378D00_var_r21 *)var_r21)->f18 = temp_f29;
        }
        var_r20 += 1;
        var_r21 += 8;
    } while (var_r20 < 3);
    if (fn_80377A4C(&ray[0], &plane[0], &points[0]) < lbl_805757BC) {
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
                if (fn_803788CC(&points[0], arg1) != 0) {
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
                var_r20_2 = 0;
                do {
                    *var_r23 = fn_80377790(var_r25, var_r24, &hit[0]);
                    var_f2 = ((S80378D00_var_r22 *)var_r22)->f10;
                    if (zero != var_f2) {
                        var_f0 = hit[0];
                        var_f1 = var_r21_2->f0;
                    } else {
                        var_f2 = ((S80378D00_var_r22 *)var_r22)->f14;
                        if (zero != var_f2) {
                            var_f0 = hit[1];
                            var_f1 = var_r21_2->f4;
                        } else {
                            var_f0 = hit[2];
                            var_f1 = var_r21_2->f8;
                            var_f2 = ((S80378D00_var_r22 *)var_r22)->f18;
                        }
                    }
                    temp_f0 = (var_f0 - var_f1) / var_f2;
                    if ((temp_f0 < zero) || (maxT < temp_f0)) {
                        *var_r23 = invalid;
                    }
                    var_r20_2 += 1;
                    var_r24 += 8;
                    var_r23 += 1;
                    var_r22 += 8;
                    var_r21_2++;
                } while (var_r20_2 < 3);
                temp_f5 = arg0->f0;
                temp_f4 = arg0->f4;
                temp_f3_2 = arg0->f8;
                testRay[0] = temp_f5;
                testRay[1] = temp_f4;
                testRay[2] = temp_f3_2;
                testRay[4] = normal[0];
                testRay[5] = normal[1];
                testRay[6] = normal[2];
                fn_80377A4C(&testRay[0], &plane[0], &hit[0]);
                if (fn_803788CC(&hit[0], arg1) != 0) {
                    distances[3] = fn_803778A8((f32 *)arg0, &plane[0], 0);
                } else {
                    distances[3] = invalid;
                }
                temp_f2 = arg0->f10;
                temp_f1 = arg0->f14;
                temp_f0=arg0->f18;
                testRay[0] = temp_f2;
                testRay[1] = temp_f1;
                testRay[2] = temp_f0;
                fn_80377A4C(&testRay[0], &plane[0], &hit[0]);
                if (fn_803788CC(&hit[0], arg1) != 0) {
                    distances[4] = fn_803778A8((f32 *)(&arg0->f10), &plane[0], 0);
                } else {
                    distances[4] = invalid;
                }
                var_r24_2 = &distances[5];
                var_r21_3 = 5;
                do {
                    temp_f1_2 = fn_80377728((S8037686C *)var_r25, (T80377728_arg1 *)(arg1 + ((var_r21_3 - 5) * 0x10)));
                    var_r21_3 += 1;
                    *var_r24_2 = temp_f1_2;
                    var_r24_2 += 1;
                } while (var_r21_3 < 8);
                if (var_r30 == 0) {
                    *arg2 = distances[7];
                }
                for (var_r21_3=7;var_r21_3>=0;--var_r21_3) {
                    f32 d=distances[var_r21_3];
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
        fn_80377A4C(&fallback[0], &plane[0], &hit2[0]);
        if (fn_803788CC(&hit2[0], arg1) != 0) {
            *arg2 = fn_803778A8((f32 *)arg0, &plane[0], 0);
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
        fn_80377A4C(&fallback[0], &plane[0], &hit2[0]);
        if (fn_803788CC(&hit2[0], arg1) != 0) {
            *arg2 = fn_803778A8((f32 *)(&arg0->f10), &plane[0], 0);
            return 0;
        }
        fn_803A1010(&edgeRay[0], arg1);
        temp_f4_3 = ((T8037860C_arg1 *)arg1)->f18 - ((T8037860C_arg1 *)arg1)->f8;
        temp_f3_4 = ((T8037860C_arg1 *)arg1)->f14 - ((T8037860C_arg1 *)arg1)->f4;
        temp_f1_8 = ((T8037860C_arg1 *)arg1)->f10 - ((T8037860C_arg1 *)arg1)->f0;
        edgeRay[5] = temp_f3_4;
        edgeRay[4] = temp_f1_8;
        edgeRay[6] = temp_f4_3;
        edgeRay[7] = lbl_805757B4;
        *arg2 = fn_80377D60(0, 0, ray, edgeRay);
        fn_803A1010(&edgeRay[0], arg1 + 0x10);
        temp_f4_4 = ((T8037860C_arg1 *)arg1)->f28 - ((T8037860C_arg1 *)arg1)->f18;
        temp_f3_5 = ((T8037860C_arg1 *)arg1)->f24 - ((T8037860C_arg1 *)arg1)->f14;
        temp_f1_9 = ((T8037860C_arg1 *)arg1)->f20 - ((T8037860C_arg1 *)arg1)->f10;
        edgeRay[5] = temp_f3_5;
        edgeRay[4] = temp_f1_9;
        edgeRay[6] = temp_f4_4;
        edgeRay[7] = lbl_805757B4;
        temp_f1_10 = fn_80377D60(0, 0, ray, edgeRay);
        if (temp_f1_10 < *arg2) {
            *arg2 = temp_f1_10;
        }
        fn_803A1010(&edgeRay[0], arg1 + 0x20);
        temp_f4_5 = ((T8037860C_arg1 *)arg1)->f8 - ((T8037860C_arg1 *)arg1)->f28;
        temp_f3_6 = ((T8037860C_arg1 *)arg1)->f4 - ((T8037860C_arg1 *)arg1)->f24;
        temp_f1_11 = ((T8037860C_arg1 *)arg1)->f0 - ((T8037860C_arg1 *)arg1)->f20;
        edgeRay[5] = temp_f3_6;
        edgeRay[4] = temp_f1_11;
        edgeRay[6] = temp_f4_5;
        edgeRay[7] = lbl_805757B4;
        temp_f1_12 = fn_80377D60(0, 0, ray, edgeRay);
        if (temp_f1_12 < *arg2) {
            *arg2 = temp_f1_12;
        }
        goto block_73;
    }
block_73:
    return 0;
}

void fn_803793C8(S803767F0 *arg0, T80377728_arg1 *arg1, T803793C8_arg2 *arg2, T803793C8_arg3 *arg3) {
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

s32 fn_80379434(const f32 *arg0, const f32 *arg1) {
    f32 fn_8039DF18(f32);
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
    ax = fn_8039DF18(arg0[0]);
    ay = fn_8039DF18(arg0[1]);
    az = fn_8039DF18(arg0[2]);
    bx = fn_8039DF18(arg1[0]);
    by = fn_8039DF18(arg1[1]);
    bz = fn_8039DF18(arg1[2]);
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
    ax = fn_8039DF18(rx - ry);
    ry = fn_8039DF18(ry - rz);
    bz = fn_8039DF18(rz - rx);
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

f32 fn_803796EC(S803767F0 *arg0, T80377728_arg1 *arg1) {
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
