/* Functions from 0x80062138 to 0x80062F30, a part of text_80061188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80060C20.h"
/* structs of this unit (struct conversion, hgen) */
/* S80062B5C: first parameter of CollMeshLine */
#define S80062B5C_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
typedef struct S80062B5C { S80062B5C_MEMBERS } S80062B5C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80062494_arg3 T_fn_80062494_arg3;
typedef struct T_fn_800629C8_arg3 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 p10[0x50];
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    u8 p74[0x4];
    s32 f78;
} T_fn_800629C8_arg3;
typedef struct T_fn_80062494_arg3 {
    volatile f32 f0;
    volatile f32 f4;
    f32 f8;
    volatile f32 fC;
    u8 p10[0x50];
    u8 f60[0x10];
    f32 f70;
    u8 p74[0x4];
    struct S80060C20 *f78;
} T_fn_80062494_arg3;

void IzVec_Normalize(s32,s32);
static inline void Vec4Normalize_inl(void *v) { IzVec_Normalize((s32)v, (s32)v); }

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);
f32 IzVec_Length(void*);

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

f32 IzPointSegmentDistance();

void * CollResult_Copy(void *arg0, void *arg1);

M2C_UNK CollResult_dtor(void *arg0, s32 arg1);

void CollMeshHitsBegin(void *arg0);

void CollMeshHitsEnd(void);

void fn_800619A4(void *arg0);

void fn_80061B38(void *arg0);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 CollSphereMesh(void *arg0, void *arg1, s32 arg2, void *arg3)
{
  s32 HyColl_QuerySphere(s32, void *, void *, s32);
  s32 HyColl_GetBackfaceCull(void);
  f32 IzVec_Dot(void *, void *);
  
  S80060C20 *owner = arg1;
  s32 handle;
  S80060C20 *next;
  S80060C20 *shape = arg0;
  S80060C20 *p;
  S80060C20 *after;
  void *head = arg3;
  f32 sphere[8];
  Vec4_80048EF0 copy;
  Vec4_80048EF0 tmp;
  s32 filter;
  handle = owner->f30;
  if (!handle)
  {
    return 0;
  }
  sphere[0] = shape->f0;
  sphere[1] = shape->f4;
  filter = 2;
  sphere[filter] = shape->f8;
  sphere[3] = shape->fC;
  sphere[4] = shape->f10;
  if (head)
  {
    CollMeshHitsBegin(head);
  }
  if (!HyColl_QuerySphere(handle, owner, sphere, arg2))
  {
    if (head)
    {
      CollMeshHitsEnd();
    }
    return 0;
  }
  if (head)
  {
    p = head;
    handle = HyColl_GetBackfaceCull();
    filter = handle;
    while (p)
    {
      next = p->f80;
      IzVec_Sub(&tmp, shape, p);
      copy = tmp;
      p->f74 = IzVec_Dot(&p->f10, &copy);
      if (filter && (!((p->f74) > 0.0f)))
      {
        if (!(p->f7C))
        {
          next = p->f80;
          if (next)
          {
            after = next->f80;
            CollResult_Copy(p, next);
            p->f80 = after;
            if (after)
            {
              after->f7C = p;
            }
            CollResult_dtor(next, 1);
            continue;
          }
          CollMeshHitsEnd();
          return 0;
        }
        (p->f7C)->f80 = p->f80;
        if (p->f80)
        {
          (p->f80)->f7C = p->f7C;
        }
        CollResult_dtor(p, 1);
      }
      else
      {
        p->f60 = p->f10;
        p->f64 = p->f14;
        p->f68 = p->f18;
        p->f6C = p->f1C;
        p->f70 = shape->f10;
        p->f70 = (p->f70) - (p->f24);
        p->f78 = owner;
      }
      p = next;
    }

    fn_800619A4(head);
    fn_80061B38(head);
    CollMeshHitsEnd();
  }
  return 1;
}

#pragma global_optimizer reset

s32 CollSphereBox(s32 arg0, s32 arg1) {
    s32 IzCollObbSphere(s32, s32);
    return IzCollObbSphere(arg1, arg0) != 0;
}

s32 CollSphereLine(void *arg0, s32 arg1, s32 arg2, T_fn_800629C8_arg3 *arg3) {
void IzVec_Normalize(s32,s32);
Vec4_80048EF0 sp28, sp18, sp8;
S80060C20 *self = (S80060C20 *)arg0;
f32 dist = IzPointSegmentDistance(&sp28,self,arg1);
if (dist > self->f10) return 0;
if (arg3 != NULL) {
IzVec_Sub(&sp8,self,&sp28);
sp18=sp8;
arg3->f60=sp18.x;
arg3->f64=sp18.y;
arg3->f68=sp18.z;
arg3->f6C=sp18.w;
IzVec_Normalize((s32)((u8*)&arg3->f60),(s32)((u8*)&arg3->f60));
arg3->f0=sp28.x;
arg3->f4=sp28.y;
arg3->f8=sp28.z;
arg3->fC=sp28.w;
arg3->f70=self->f10-dist;
arg3->f78=arg1;
}
return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 CollCapsuleCapsule(void *arg0, S80060C20 *arg1, void *arg2, T_fn_80062494_arg3 *arg3) {
    f32 IzSegmentDistance(void *, void *, void *, s32);
    void IzVec_Normalize(s32, s32);
    void IzVec_Scale(void *, void *, f32);
    M2C_UNK IzVec_Add();
    Vec4_8003EB0C sp[16];
    f32 distance,radii;
    f32 w, z, y, x;
    S80060C20 *self=arg0;

    sp[14].x = self->f0;
    sp[14].y = self->f4;
    sp[14].z = self->f8;
    sp[14].w = self->fC;
    IzVec_Sub(&sp[4], &self->f0_v[1], &self->f0_v[0]);
    sp[8] = sp[4];
    sp[15].x = sp[8].x;
    sp[15].y = sp[8].y;
    sp[15].z = sp[8].z;
    sp[15].w = sp[8].w;

    sp[12].x = arg1->f0;
    sp[12].y = arg1->f4;
    sp[12].z = arg1->f8;
    sp[12].w = arg1->fC;
    IzVec_Sub(&sp[3], &arg1->f0_v[1], &arg1->f0_v[0]);
    sp[7] = sp[3];
    sp[13].x = sp[7].x;
    sp[13].y = sp[7].y;
    sp[13].z = sp[7].z;
    sp[13].w = sp[7].w;

    distance = IzSegmentDistance(&sp[11], &sp[10], &sp[14], (s32) &sp[12]);
    if (distance > self->f20 + arg1->f20) {
        return 0;
    }
    IzVec_Sub(&sp[2], &sp[11], &sp[10]);
    sp[9] = sp[2];
    if (arg3) {
        IzVec_Normalize((s32) (arg3->f60), (s32) &sp[9]);
        IzVec_Scale(&sp[1], (u8 *)&arg3->f60, arg1->f20);
        sp[5] = sp[1];
        IzVec_Add(&sp[0], &sp[10], &sp[5]);
        sp[6] = sp[0];
        x = sp[6].x; y = sp[6].y; z = sp[6].z; w = sp[6].w;
        arg3->f0 = x; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg3->f4 = y;
        arg3->f8 = z;
        arg3->fC = w;
        radii = self->f20 + arg1->f20;
        arg3->f78 = arg1;
        arg3->f70 = radii - distance;
    }
    return 1;
}
#pragma global_optimizer reset
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_propagation off

s32 CollCapsuleMesh(void *arg0,S80060C20 *arg1,s32 arg2,void *arg3) {
s32 HyColl_QueryCapsule(s32,void *,void *,s32);
s32 HyColl_GetBackfaceCull(void);
f32 IzVec_Dot(void *,void *);

f32 sphere[12];
Vec4_80048EF0 segment[2], point, copy, dir, dirTmp, tmp;
f32 IzVec_Length(void *);
S80060C20 *self=arg0;
s32 handle;
S80060C20 *next;
S80060C20 *p;
handle=arg1->f30;
if(!handle) return 0;
sphere[0]=self->f0;
sphere[1]=self->f4;
sphere[2]=self->f8;
sphere[3]=self->fC;
sphere[4]=self->f10;
sphere[5]=self->f14;
sphere[6]=self->f18;
sphere[7]=self->f1C;
sphere[8]=self->f20;
if(arg3) CollMeshHitsBegin(arg3);
if(!HyColl_QueryCapsule(handle,arg1,sphere,arg2)) {
if(arg3) CollMeshHitsEnd();
return 0;
}
if(arg3) {
p=arg3;
handle=HyColl_GetBackfaceCull();
segment[0].x=self->f0;segment[0].y=self->f4;segment[0].z=self->f8;segment[0].w=self->fC;
IzVec_Sub(&dirTmp,&self->f0_v[1],&self->f0_v[0]);
dir=dirTmp;
segment[1].x=dir.x;segment[1].y=dir.y;segment[1].z=dir.z;segment[1].w=dir.w;
while(p) {
next=p->f80;
IzPointSegmentDistance(&point,p,segment);
IzVec_Sub(&tmp,&point,p);
copy=tmp;
p->f74 = IzVec_Dot(&p->f10,&copy);
if(handle && !(p->f74>0.0f)) {
if(!p->f7C) {
S80060C20 *nx=p->f80;
if(nx) {
S80060C20 *after=nx->f80;
CollResult_Copy(p,nx);
p->f80 = after;
if(after) after->f7C = p;
CollResult_dtor(nx,1);
next=nx;
continue;
}
CollMeshHitsEnd();return 0;
}
(p->f7C)->f80 = p->f80;
if(p->f80) (p->f80)->f7C = p->f7C;
CollResult_dtor(p,1);
} else {
p->f60 = p->f10;
p->f64 = p->f14;
p->f68 = p->f18;
p->f6C = p->f1C;
p->f70 = self->f20-IzVec_Length(&copy);
p->f78 = arg1;
}
p=next;
}
fn_800619A4(arg3);fn_80061B38(arg3);CollMeshHitsEnd();
}
return 1;
}

s32 CollCapsuleBox(s32 arg0, s32 arg1) {
    s32 IzCollObbCapsule(s32, s32);
    return IzCollObbCapsule(arg1, arg0) != 0;
}

s32 CollCapsuleLine(S80060C20 *arg0, s32 arg1, void *arg2, T_fn_800629C8_arg3 *arg3) {
f32 IzSegmentDistance(void *,void *,void *,s32);
void IzVec_Normalize(s32,s32);
Vec4_8003EB0C segment[2], sp58,sp48,sp38,sp28,sp18,sp8;
f32 distance;
f32 depth;
S80060C20 *self = arg0;
segment[0].x=self->f0;
segment[0].y=self->f4;
segment[0].z=self->f8;
segment[0].w=self->fC;
IzVec_Sub(&sp18,&self->f0_v[1],&self->f0_v[0]);
sp38=sp18;
segment[1].x=sp38.x; segment[1].y=sp38.y; segment[1].z=sp38.z; segment[1].w=sp38.w;
distance=IzSegmentDistance(&sp58,&sp48,segment,(s32)arg1);
if(distance>self->f20) return 0;
if(arg3) {
IzVec_Sub(&sp8,&sp58,&sp48);
sp28=sp8;
arg3->f60=sp28.x;
arg3->f64=sp28.y;
arg3->f68=sp28.z;
arg3->f6C=sp28.w;
IzVec_Normalize((s32)((u8 *)&arg3->f60),(s32)((u8 *)&arg3->f60));
arg3->f0=sp48.x;
arg3->f4=sp48.y;
arg3->f8=sp48.z;
arg3->fC=sp48.w;
depth=self->f20-distance;
arg3->f78=arg1;
arg3->f70=depth;
}
return 1;
}

s32 CollMeshMesh(void) {
    return 0;
}

s32 CollMeshBox(void) {
    return 0;
}

s32 CollMeshLine(S80062B5C *arg0, S80060C20 *arg1, s32 arg2, void *arg3) {
 M2C_UNK IzVec_Add(void *,void *,void *);
 void CollMeshHitsBegin(void *);
 void CollMeshHitsEnd(void);
 void fn_800619A4(void *);
 void fn_80061B38(void *);
 s32 HyColl_QuerySegment(s32,void *,void *,s32);
 f32 IzVecDistance(void *,void *);
 Vec4_80048EF0 segment[2], copy1,copy2,tmp1,tmp2;
 s32 handle=arg0->f30;
 S80060C20 *p;
 if(!handle) return 0;
 segment[0].x=arg1->f0;
 segment[0].y=arg1->f4;
 segment[0].z=arg1->f8;
 segment[0].w=arg1->fC;
 IzVec_Add(&tmp1,arg1,(u8 *)&arg1->f10);
 copy1=tmp1;
 segment[1].x=copy1.x; segment[1].y=copy1.y; segment[1].z=copy1.z; segment[1].w=copy1.w;
 if(arg3) CollMeshHitsBegin(arg3);
 if(!HyColl_QuerySegment(handle,arg0,segment,arg2)) {
 if(arg3) CollMeshHitsEnd();
 return 0;
 }
 if(arg3) {
 for(p=arg3;p;p=p->f80) {
 tmp2.x=-p->f10;
 tmp2.y=-p->f14;
 tmp2.z=-p->f18;
 tmp2.w=p->f1C;
 copy2=tmp2;
 p->f60=copy2.x;
 p->f64=copy2.y;
 p->f68=copy2.z;
 p->f6C=copy2.w;
 p->f70=IzVecDistance(&segment[0],&segment[1])-p->f24;
 p->f78=arg1;
 }
 fn_800619A4(arg3); fn_80061B38(arg3); CollMeshHitsEnd();
 }
 return 1;
}

s32 CollRaySphere(void *arg0, void *arg1, void *arg2, void *arg3);

/* ---- functions from auto/text_80062D14.c (same original file: merged) ---- */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

s32 CollBoxBox(void) {
    return 0;
}

s32 CollBoxLine(void) {
    return 0;
}

s32 CollLineSphere(void *arg0,S80060C20 *arg1,void *arg2,S80060C20 *arg3) {
 s32 CollRaySphere(void *,void *,void *,void *);
 f32 IzVec_Length(void *);
 void IzVec_Normalize(s32,s32);
 f32 hit[8]; Vec4_80048EF0 direction; Vec4_80048EF0 copy; Vec4_80048EF0 tmp;
 f32 distance;
 void *a0 = arg0;
 if(!CollRaySphere(a0,arg1,&distance,hit)) return 0;
 if(arg3) {
 arg3->f0=hit[0];
 arg3->f4=hit[1];
 arg3->f8=hit[2];
 arg3->fC=hit[3];
 IzPointSegmentDistance(&direction,arg1,a0);
 IzVec_Sub(&tmp,&direction,arg1);
 copy=tmp;
 arg3->f60=copy.x;
 arg3->f64=copy.y;
 arg3->f68=copy.z;
 arg3->f6C=copy.w;
 arg3->f70=arg1->f10-IzVec_Length((u8 *)&arg3->f60);
 IzVec_Normalize((s32)arg3+0x60,(s32)arg3+0x60);
 arg3->f78=arg1;
 }
 return 1;
}

s32 CollLineLine(void *arg0, s32 arg1, M2C_UNK arg2, void *arg3) {
    f32 IzSegmentDistance(void *, void *, void *, s32);
    f32 IzVec_Length(void *);
    
    void *self = arg0;
    T_fn_800629C8_arg3 *dst = arg3;
    Vec4_80048EF0 sp38;
    Vec4_80048EF0 sp28;
    Vec4_80048EF0 sp18;
    Vec4_80048EF0 sp8;

    if (IzSegmentDistance(&sp38, &sp28, self, arg1) > 0.00999999978f) {
        return 0;
    }
    if (dst != NULL) {
        IzVec_Sub(&sp8, &sp38, self);
        sp18 = sp8;
        dst->f60 = sp18.x;
        dst->f64 = sp18.y;
        dst->f68 = sp18.z;
        dst->f6C = sp18.w;
        dst->f0 = sp38.x;
        dst->f4 = sp38.y;
        dst->f8 = sp38.z;
        dst->fC = sp38.w;
        dst->f70 = IzVec_Length((u8 *)&dst->f60);
        Vec4Normalize_inl((void *)((s32) dst + 0x60));
        dst->f78 = arg1;
    }
    return 1;
}

