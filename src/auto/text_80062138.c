/* Functions from 0x80062138 to 0x80062D14, a part of text_80061188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

void fn_803A1100(s32,s32);
static inline void Vec4Normalize_inl(void *v) { fn_803A1100((s32)v, (s32)v); }

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

f32 fn_803787CC();

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl

typedef void Ret80046DF0;

f32 fn_8 farg1);

f32 fn_80053ED4(void *arg0

typedef cons3EB0C Arg8005B4CC;

/* vtable setup for lbl_803E6F38 */

#pragma cplusplus off

void * fn_80061750(void *arg0, void *arg1);

M2C_UNK fn_800617C8(void *arg0, s32 arg1);

void fn_8006188C(void *arg0);

void fn_800618D8(void);

void fn_800619A4(void *arg0);

void fn_80061B38(void *arg0);

#pragma global_optimizer off

s32 fn_80062138(void *arg0, void *arg1, s32 arg2, void *arg3)
{
  s32 fn_8035F214(s32, void *, void *, s32);
  s32 fn_8035F198(void);
  f32 fn_803A10FC(void *, void *);
  
  void *owner = arg1;
  s32 handle;
  void *next;
  void *shape = arg0;
  void *p;
  void *after;
  void *head = arg3;
  f32 sphere[8];
  Vec4_80048EF0 copy;
  Vec4_80048EF0 tmp;
  s32 filter;
  handle = M2C_FIELD(owner, s32 *, 0x30);
  if (!handle)
  {
    return 0;
  }
  sphere[0] = M2C_FIELD(shape, f32 *, 0);
  sphere[1] = M2C_FIELD(shape, f32 *, 4);
  filter = 2;
  sphere[filter] = M2C_FIELD(shape, f32 *, 8);
  sphere[3] = M2C_FIELD(shape, f32 *, 12);
  sphere[4] = M2C_FIELD(shape, f32 *, 16);
  if (head)
  {
    fn_8006188C(head);
  }
  if (!fn_8035F214(handle, owner, sphere, arg2))
  {
    if (head)
    {
      fn_800618D8();
    }
    return 0;
  }
  if (head)
  {
    p = head;
    handle = fn_8035F198();
    filter = handle;
    while (p)
    {
      next = M2C_FIELD(p, void **, 0x80);
      fn_803A1240(&tmp, shape, p);
      copy = tmp;
      M2C_FIELD(p, f32 *, 0x74) = fn_803A10FC(((u8 *) p) + 0x10, &copy);
      if (filter && (!((M2C_FIELD(p, f32 *, 0x74)) > 0.0f)))
      {
        if (!(M2C_FIELD(p, void **, 0x7C)))
        {
          next = M2C_FIELD(p, void **, 0x80);
          if (next)
          {
            after = M2C_FIELD(next, void **, 0x80);
            fn_80061750(p, next);
            M2C_FIELD(p, void **, 0x80) = after;
            if (after)
            {
              M2C_FIELD(after, void **, 0x7C) = p;
            }
            fn_800617C8(next, 1);
            continue;
          }
          fn_800618D8();
          return 0;
        }
        M2C_FIELD((M2C_FIELD(p, void **, 0x7C)), void **, 0x80) = M2C_FIELD(p, void **, 0x80);
        if (M2C_FIELD(p, void **, 0x80))
        {
          M2C_FIELD((M2C_FIELD(p, void **, 0x80)), void **, 0x7C) = M2C_FIELD(p, void **, 0x7C);
        }
        fn_800617C8(p, 1);
      }
      else
      {
        M2C_FIELD(p, f32 *, 0x60) = M2C_FIELD(p, f32 *, 0x10);
        M2C_FIELD(p, f32 *, 0x64) = M2C_FIELD(p, f32 *, 0x14);
        M2C_FIELD(p, f32 *, 0x68) = M2C_FIELD(p, f32 *, 0x18);
        M2C_FIELD(p, f32 *, 0x6C) = M2C_FIELD(p, f32 *, 0x1C);
        M2C_FIELD(p, f32 *, 0x70) = M2C_FIELD(shape, f32 *, 0x10);
        M2C_FIELD(p, f32 *, 0x70) = (M2C_FIELD(p, f32 *, 0x70)) - (M2C_FIELD(p, f32 *, 0x24));
        M2C_FIELD(p, void **, 0x78) = owner;
      }
      p = next;
    }

    fn_800619A4(head);
    fn_80061B38(head);
    fn_800618D8();
  }
  return 1;
}

#pragma global_optimizer reset

s32 fn_8006234C(s32 arg0, s32 arg1) {
    s32 fn_80376CE4(s32, s32);
    return fn_80376CE4(arg1, arg0) != 0;
}

s32 fn_80062384(void *arg0, s32 arg1, s32 arg2, void *arg3) {
void fn_803A1100(s32,s32);
Vec4_80048EF0 sp28, sp18, sp8;
register f32 *self=(f32*)arg0;
f32 dist = fn_803787CC(&sp28,self,arg1);
if (dist > M2C_FIELD(self,f32 *,0x10)) return 0;
if (arg3 != NULL) {
fn_803A1240(&sp8,self,&sp28);
sp18=sp8;
M2C_FIELD(arg3,f32 *,0x60)=sp18.x;
M2C_FIELD(arg3,f32 *,0x64)=sp18.y;
M2C_FIELD(arg3,f32 *,0x68)=sp18.z;
M2C_FIELD(arg3,f32 *,0x6C)=sp18.w;
fn_803A1100((s32)((u8*)arg3+0x60),(s32)((u8*)arg3+0x60));
M2C_FIELD(arg3,f32 *,0)=sp28.x;
M2C_FIELD(arg3,f32 *,4)=sp28.y;
M2C_FIELD(arg3,f32 *,8)=sp28.z;
M2C_FIELD(arg3,f32 *,12)=sp28.w;
M2C_FIELD(arg3,f32 *,0x70)=M2C_FIELD(self,f32 *,0x10)-dist;
M2C_FIELD(arg3,s32 *,0x78)=arg1;
}
return 1;
}

#pragma global_optimizer off

s32 fn_80062494(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 fn_80377D60(void *, void *, void *, s32);
    void fn_803A1100(s32, s32);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0();
    Vec4_8003EB0C sp[16];
    f32 distance,radii;
    f32 w, z, y, x;
    void *self=arg0;

    sp[14].x = M2C_FIELD(self, f32 *, 0);
    sp[14].y = M2C_FIELD(self, f32 *, 4);
    sp[14].z = M2C_FIELD(self, f32 *, 8);
    sp[14].w = M2C_FIELD(self, f32 *, 12);
    fn_803A1240(&sp[4], (u8 *) self + 0x10, self);
    sp[8] = sp[4];
    sp[15].x = sp[8].x;
    sp[15].y = sp[8].y;
    sp[15].z = sp[8].z;
    sp[15].w = sp[8].w;

    sp[12].x = M2C_FIELD(arg1, f32 *, 0);
    sp[12].y = M2C_FIELD(arg1, f32 *, 4);
    sp[12].z = M2C_FIELD(arg1, f32 *, 8);
    sp[12].w = M2C_FIELD(arg1, f32 *, 12);
    fn_803A1240(&sp[3], (u8 *) arg1 + 0x10, arg1);
    sp[7] = sp[3];
    sp[13].x = sp[7].x;
    sp[13].y = sp[7].y;
    sp[13].z = sp[7].z;
    sp[13].w = sp[7].w;

    distance = fn_80377D60(&sp[11], &sp[10], &sp[14], (s32) &sp[12]);
    if (distance > M2C_FIELD(self, f32 *, 0x20) + M2C_FIELD(arg1, f32 *, 0x20)) {
        return 0;
    }
    fn_803A1240(&sp[2], &sp[11], &sp[10]);
    sp[9] = sp[2];
    if (arg3) {
        fn_803A1100((s32) ((u8 *) arg3 + 0x60), (s32) &sp[9]);
        fn_803A12B0(&sp[1], (u8 *) arg3 + 0x60, M2C_FIELD(arg1, f32 *, 0x20));
        sp[5] = sp[1];
        fn_803A11D0(&sp[0], &sp[10], &sp[5]);
        sp[6] = sp[0];
        x = sp[6].x; y = sp[6].y; z = sp[6].z; w = sp[6].w;
        M2C_FIELD(arg3, volatile f32 *, 0) = x;
        M2C_FIELD(arg3, volatile f32 *, 4) = y;
        M2C_FIELD(arg3, volatile f32 *, 8) = z;
        M2C_FIELD(arg3, volatile f32 *, 12) = w;
        radii = M2C_FIELD(self, f32 *, 0x20) + M2C_FIELD(arg1, f32 *, 0x20);
        M2C_FIELD(arg3, void **, 0x78) = arg1;
        M2C_FIELD(arg3, f32 *, 0x70) = radii - distance;
    }
    return 1;
}
#pragma global_optimizer reset
#pragma opt_common_subs off
#pragma opt_propagation off

s32 fn_800626D8(void *arg0,void *arg1,s32 arg2,void *arg3) {
s32 fn_8035F27C(s32,void *,void *,s32);
s32 fn_8035F198(void);
f32 fn_803A10FC(void *,void *);

f32 sphere[12];
Vec4_80048EF0 segment[2], point, copy, dir, dirTmp, tmp;
f32 fn_803A1194(void *);
void *self=arg0;
s32 handle;
void *next;
void *p;
handle=M2C_FIELD(arg1,s32*,0x30);
if(!handle) return 0;
sphere[0]=M2C_FIELD(self,f32*,0);
sphere[1]=M2C_FIELD(self,f32*,4);
sphere[2]=M2C_FIELD(self,f32*,8);
sphere[3]=M2C_FIELD(self,f32*,12);
sphere[4]=M2C_FIELD(self,f32*,16);
sphere[5]=M2C_FIELD(self,f32*,20);
sphere[6]=M2C_FIELD(self,f32*,24);
sphere[7]=M2C_FIELD(self,f32*,28);
sphere[8]=M2C_FIELD(self,f32*,32);
if(arg3) fn_8006188C(arg3);
if(!fn_8035F27C(handle,arg1,sphere,arg2)) {
if(arg3) fn_800618D8();
return 0;
}
if(arg3) {
p=arg3;
handle=fn_8035F198();
segment[0].x=M2C_FIELD(self,f32*,0);segment[0].y=M2C_FIELD(self,f32*,4);segment[0].z=M2C_FIELD(self,f32*,8);segment[0].w=M2C_FIELD(self,f32*,12);
fn_803A1240(&dirTmp,&((Vec4_80048EF0 *) self)[1],self);
dir=dirTmp;
segment[1].x=dir.x;segment[1].y=dir.y;segment[1].z=dir.z;segment[1].w=dir.w;
while(p) {
next=M2C_FIELD(p,void**,0x80);
fn_803787CC(&point,p,segment);
fn_803A1240(&tmp,&point,p);
copy=tmp;
M2C_FIELD(p,f32*,0x74)=fn_803A10FC(&((Vec4_80048EF0 *) p)[1],&copy);
if(handle && !(M2C_FIELD(p,f32*,0x74)>0.0f)) {
if(!M2C_FIELD(p,void**,0x7C)) {
void *nx=M2C_FIELD(p,void**,0x80);
if(nx) {
void *after=M2C_FIELD(nx,void**,0x80);
fn_80061750(p,nx);
M2C_FIELD(p,void**,0x80)=after;
if(after) M2C_FIELD(after,void**,0x7C)=p;
fn_800617C8(nx,1);
next=nx;
continue;
}
fn_800618D8();return 0;
}
M2C_FIELD(M2C_FIELD(p,void**,0x7C),void**,0x80)=M2C_FIELD(p,void**,0x80);
if(M2C_FIELD(p,void**,0x80)) M2C_FIELD(M2C_FIELD(p,void**,0x80),void**,0x7C)=M2C_FIELD(p,void**,0x7C);
fn_800617C8(p,1);
} else {
M2C_FIELD(p,f32*,0x60)=M2C_FIELD(p,f32*,0x10);
M2C_FIELD(p,f32*,0x64)=M2C_FIELD(p,f32*,0x14);
M2C_FIELD(p,f32*,0x68)=M2C_FIELD(p,f32*,0x18);
M2C_FIELD(p,f32*,0x6C)=M2C_FIELD(p,f32*,0x1C);
M2C_FIELD(p,f32*,0x70)=M2C_FIELD(self,f32*,0x20)-fn_803A1194(&copy);
M2C_FIELD(p,void**,0x78)=arg1;
}
p=next;
}
fn_800619A4(arg3);fn_80061B38(arg3);fn_800618D8();
}
return 1;
}

s32 fn_80062990(s32 arg0, s32 arg1) {
    s32 fn_80376954(s32, s32);
    return fn_80376954(arg1, arg0) != 0;
}

s32 fn_800629C8(f32 *arg0, s32 arg1, void *arg2, void *arg3) {
f32 fn_80377D60(void *,void *,void *,s32);
void fn_803A1100(s32,s32);
Vec4_8003EB0C segment[2], sp58,sp48,sp38,sp28,sp18,sp8;
f32 distance;
f32 depth;
register f32 *self=arg0;
segment[0].x=M2C_FIELD(self,f32 *,0);
segment[0].y=M2C_FIELD(self,f32 *,4);
segment[0].z=M2C_FIELD(self,f32 *,8);
segment[0].w=M2C_FIELD(self,f32 *,12);
fn_803A1240(&sp18,(u8 *)self+16,self);
sp38=sp18;
segment[1].x=sp38.x; segment[1].y=sp38.y; segment[1].z=sp38.z; segment[1].w=sp38.w;
distance=fn_80377D60(&sp58,&sp48,segment,(s32)arg1);
if(distance>M2C_FIELD(self,f32 *,0x20)) return 0;
if(arg3) {
fn_803A1240(&sp8,&sp58,&sp48);
sp28=sp8;
M2C_FIELD(arg3,f32 *,0x60)=sp28.x;
M2C_FIELD(arg3,f32 *,0x64)=sp28.y;
M2C_FIELD(arg3,f32 *,0x68)=sp28.z;
M2C_FIELD(arg3,f32 *,0x6c)=sp28.w;
fn_803A1100((s32)((u8 *)arg3+0x60),(s32)((u8 *)arg3+0x60));
M2C_FIELD(arg3,f32 *,0)=sp48.x;
M2C_FIELD(arg3,f32 *,4)=sp48.y;
M2C_FIELD(arg3,f32 *,8)=sp48.z;
M2C_FIELD(arg3,f32 *,12)=sp48.w;
depth=M2C_FIELD(self,f32 *,0x20)-distance;
M2C_FIELD(arg3,s32 *,0x78)=arg1;
M2C_FIELD(arg3,f32 *,0x70)=depth;
}
return 1;
}

s32 fn_80062B4C(void) {
    return 0;
}

s32 fn_80062B54(void) {
    return 0;
}

s32 fn_80062B5C(void *arg0, void *arg1, s32 arg2, void *arg3) {
 M2C_UNK fn_803A11D0(void *,void *,void *);
 void fn_8006188C(void *);
 void fn_800618D8(void);
 void fn_800619A4(void *);
 void fn_80061B38(void *);
 s32 fn_8035F1AC(s32,void *,void *,s32);
 f32 fn_80377728(void *,void *);
 Vec4_80048EF0 segment[2], copy1,copy2,tmp1,tmp2;
 s32 handle=M2C_FIELD(arg0,s32 *,0x30);
 void *p;
 if(!handle) return 0;
 segment[0].x=M2C_FIELD(arg1,f32 *,0);
 segment[0].y=M2C_FIELD(arg1,f32 *,4);
 segment[0].z=M2C_FIELD(arg1,f32 *,8);
 segment[0].w=M2C_FIELD(arg1,f32 *,12);
 fn_803A11D0(&tmp1,arg1,(u8 *)arg1+16);
 copy1=tmp1;
 segment[1].x=copy1.x; segment[1].y=copy1.y; segment[1].z=copy1.z; segment[1].w=copy1.w;
 if(arg3) fn_8006188C(arg3);
 if(!fn_8035F1AC(handle,arg0,segment,arg2)) {
 if(arg3) fn_800618D8();
 return 0;
 }
 if(arg3) {
 for(p=arg3;p;p=M2C_FIELD(p,void **,0x80)) {
 tmp2.x=-M2C_FIELD(p,f32 *,0x10);
 tmp2.y=-M2C_FIELD(p,f32 *,0x14);
 tmp2.z=-M2C_FIELD(p,f32 *,0x18);
 tmp2.w=M2C_FIELD(p,f32 *,0x1C);
 copy2=tmp2;
 M2C_FIELD(p,f32 *,0x60)=copy2.x;
 M2C_FIELD(p,f32 *,0x64)=copy2.y;
 M2C_FIELD(p,f32 *,0x68)=copy2.z;
 M2C_FIELD(p,f32 *,0x6C)=copy2.w;
 M2C_FIELD(p,f32 *,0x70)=fn_80377728(&segment[0],&segment[1])-M2C_FIELD(p,f32 *,0x24);
 M2C_FIELD(p,void **,0x78)=arg1;
 }
 fn_800619A4(arg3); fn_80061B38(arg3); fn_800618D8();
 }
 return 1;
}

s32 fn_80062F30(void *arg0, void *arg1, void *arg2, void *arg3);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* ---- functions from auto/text_80062D14.c (same original file: merged) ---- */
#include "common.h"

#include "stdarg.h"

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

s32 fn_80062D14(void) {
    return 0;
}

s32 fn_80062D1C(void) {
    return 0;
}

s32 fn_80062D24(void *arg0,void *arg1,void *arg2,void *arg3) {
 s32 fn_80062F30(void *,void *,void *,void *);
 f32 fn_803A1194(void *);
 void fn_803A1100(s32,s32);
 f32 hit[8]; Vec4_80048EF0 direction; Vec4_80048EF0 copy; Vec4_80048EF0 tmp;
 f32 distance;
 void *a0 = arg0;
 if(!fn_80062F30(a0,arg1,&distance,hit)) return 0;
 if(arg3) {
 M2C_FIELD(arg3,f32 *,0)=hit[0];
 M2C_FIELD(arg3,f32 *,4)=hit[1];
 M2C_FIELD(arg3,f32 *,8)=hit[2];
 M2C_FIELD(arg3,f32 *,12)=hit[3];
 fn_803787CC(&direction,arg1,a0);
 fn_803A1240(&tmp,&direction,arg1);
 copy=tmp;
 M2C_FIELD(arg3,f32 *,0x60)=copy.x;
 M2C_FIELD(arg3,f32 *,0x64)=copy.y;
 M2C_FIELD(arg3,f32 *,0x68)=copy.z;
 M2C_FIELD(arg3,f32 *,0x6C)=copy.w;
 M2C_FIELD(arg3,f32 *,0x70)=M2C_FIELD(arg1,f32 *,0x10)-fn_803A1194((u8 *)arg3+0x60);
 fn_803A1100((s32)arg3+0x60,(s32)arg3+0x60);
 M2C_FIELD(arg3,void **,0x78)=arg1;
 }
 return 1;
}

s32 fn_80062E30(void *arg0, s32 arg1, M2C_UNK arg2, void *arg3) {
    f32 fn_80377D60(void *, void *, void *, s32);
    f32 fn_803A1194(void *);
    
    register void *self = arg0;
    register void *dst = arg3;
    Vec4_80048EF0 sp38;
    Vec4_80048EF0 sp28;
    Vec4_80048EF0 sp18;
    Vec4_80048EF0 sp8;

    if (fn_80377D60(&sp38, &sp28, self, arg1) > 0.00999999978f) {
        return 0;
    }
    if (dst != NULL) {
        fn_803A1240(&sp8, &sp38, self);
        sp18 = sp8;
        M2C_FIELD(dst, f32 *, 0x60) = sp18.x;
        M2C_FIELD(dst, f32 *, 0x64) = sp18.y;
        M2C_FIELD(dst, f32 *, 0x68) = sp18.z;
        M2C_FIELD(dst, f32 *, 0x6C) = sp18.w;
        M2C_FIELD(dst, f32 *, 0) = sp38.x;
        M2C_FIELD(dst, f32 *, 4) = sp38.y;
        M2C_FIELD(dst, f32 *, 8) = sp38.z;
        M2C_FIELD(dst, f32 *, 0xC) = sp38.w;
        M2C_FIELD(dst, f32 *, 0x70) = fn_803A1194((u8 *) dst + 0x60);
        Vec4Normalize_inl((void *)((s32) dst + 0x60));
        M2C_FIELD(dst, s32 *, 0x78) = arg1;
    }
    return 1;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E70E0-0x803E70F0 */

