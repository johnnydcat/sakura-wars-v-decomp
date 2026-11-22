/* Functions from 0x80062F30 to 0x800635A4, a part of text_80062D14.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E70E0[4];

M2C_UNK fn_803A1240(void*,void*,void*);

void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];
struct DelObjE0 {
    u8 pad[0xE0];
    virtual ~DelObjE0();
};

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

s32 ;

s32 fn_8000D810(void *arg0);

void fn_8000D82C(s32 arg0);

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

/* vtable setup for lbl_803E5F78 */

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

void * fn_800604DC(void *arg0);

#pragma cplusplus on
struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
extern "C" { static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } }
#pragma cplusplus reset

#pragma opt_common_subs off

s32 fn_80062F30(void *arg0, void *arg1, void *arg2, void *arg3){

f32 fn_8039DF20(f32);
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0();
Vec4_80048EF0 v0,v1,v2,v3,v4,v5,v6,v7,v8,v9,v10;
Vec4_80048EF0 r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10;
f32 a,b,c,disc,root,t0,t1,inv;
fn_803A1240(&r0,arg0,arg1);v0=r0;
a=M2C_FIELD(arg0,f32*,24)*M2C_FIELD(arg0,f32*,24)+(M2C_FIELD(arg0,f32*,16)*M2C_FIELD(arg0,f32*,16)+M2C_FIELD(arg0,f32*,20)*M2C_FIELD(arg0,f32*,20));
b=v0.z*M2C_FIELD(arg0,f32*,24)+(v0.x*M2C_FIELD(arg0,f32*,16)+v0.y*M2C_FIELD(arg0,f32*,20));
c=v0.z*v0.z+(v0.x*v0.x+v0.y*v0.y)-M2C_FIELD(arg1,f32*,16)*M2C_FIELD(arg1,f32*,16);
disc=b*b-a*c;
if(disc<0.0f){*(s32*)arg2=0;return 0;}
if(disc>0.0f){
root=fn_8039DF20(disc);inv=1.0f/a;t0=inv*(-b-root);t1=inv*(-b+root);
if(t0>1.0f||t1<0.0f){*(s32*)arg2=0;return 0;}
if(t0>=0.0f){
if(t1>1.0f){*(s32*)arg2=1;fn_803A12B0(&r1, (u8*)arg0+16, t0);
v2=r1;
fn_803A11D0(&r2,arg0,&v2);
v1=r2;
{f32 w,z,y,x;x=v1.x;y=v1.y;z=v1.z;w=v1.w;
M2C_FIELD(arg3,f32*,0)=x;M2C_FIELD(arg3,f32*,4)=y;M2C_FIELD(arg3,f32*,8)=z;M2C_FIELD(arg3,f32*,12)=w;}return 1;}
*(s32*)arg2=2;fn_803A12B0(&r3, (u8*)arg0+16, t0);
v4=r3;
fn_803A11D0(&r4,arg0,&v4);
v3=r4;
{f32 w,z,y,x;x=v3.x;y=v3.y;z=v3.z;w=v3.w;
M2C_FIELD(arg3,f32*,0)=x;M2C_FIELD(arg3,f32*,4)=y;M2C_FIELD(arg3,f32*,8)=z;M2C_FIELD(arg3,f32*,12)=w;}fn_803A12B0(&r5, (u8*)arg0+16, t1);
v6=r5;
fn_803A11D0(&r6,arg0,&v6);
v5=r6;
{f32 w,z,y,x;x=v5.x;y=v5.y;z=v5.z;w=v5.w;
M2C_FIELD(arg3,f32*,16)=x;M2C_FIELD(arg3,f32*,20)=y;M2C_FIELD(arg3,f32*,24)=z;M2C_FIELD(arg3,f32*,28)=w;}return 1;
}
*(s32*)arg2=1;fn_803A12B0(&r7, (u8*)arg0+16, t1);
v8=r7;
fn_803A11D0(&r8,arg0,&v8);
v7=r8;
{f32 w,z,y,x;x=v7.x;y=v7.y;z=v7.z;w=v7.w;
M2C_FIELD(arg3,f32*,0)=x;M2C_FIELD(arg3,f32*,4)=y;M2C_FIELD(arg3,f32*,8)=z;M2C_FIELD(arg3,f32*,12)=w;}return 1;
}
t0=-b/a;
if(0.0f<=t0&&t0<=1.0f){
*(s32*)arg2=1;fn_803A12B0(&r9, (u8*)arg0+16, t0);
v10=r9;
fn_803A11D0(&r10,arg0,&v10);
v9=r10;
{f32 w,z,y,x;x=v9.x;y=v9.y;z=v9.z;w=v9.w;
M2C_FIELD(arg3,f32*,0)=x;M2C_FIELD(arg3,f32*,4)=y;M2C_FIELD(arg3,f32*,8)=z;M2C_FIELD(arg3,f32*,12)=w;}return 1;
}
*(s32*)arg2=0;return 0;
}

f32 fn_80063374(void *arg0, const f32 *arg1, void *arg2) {
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    typedef struct {
        Vec4 pos;
        Vec4 rot;
    } Xform;
    f32 fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240();
    Vec4 tmp;
    Vec4 out;
    Xform xf;

    xf.pos.x = arg1[0];
    xf.pos.y = arg1[1];
    xf.pos.z = arg1[2];
    xf.pos.w = arg1[3];
    fn_803A1240(&out, arg1 + 4, arg1);
    tmp = out;
    xf.rot.x = tmp.x;
    xf.rot.y = tmp.y;
    xf.rot.z = tmp.z;
    xf.rot.w = tmp.w;
    return fn_803787CC(arg2, arg0, &xf) - arg1[8];
}

void *fn_8006343C(void *arg0, u32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void *fn_800604DC(void *);
    
    s32 off;
    u32 i;
    s32 obj;

    M2C_FIELD(arg0, void **, 8) = lbl_803E70E0;
    M2C_FIELD(arg0, u32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 4) = fn_8000D7B8(arg1 * 4);
    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0); i++, off += 4) {
        obj = fn_8000D760(0xE4);
        if (obj != 0) {
            obj = (s32) fn_800604DC((void *) obj);
        }
        *(s32 *) (M2C_FIELD(arg0, u8 **, 4) + off) = obj;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800634D8(void *arg0,s32 arg1){
 
 u32 i;
 s32 zero;
 if(arg0){
 M2C_FIELD(arg0,void **,8)=lbl_803E70E0;
 if(M2C_FIELD(arg0,void **,4)){
 zero=0;
 for(i=0;i<M2C_FIELD(arg0,u32 *,0);i++){
 if(M2C_FIELD(arg0,DelObjE0 ***,4)[i]){
 delete M2C_FIELD(arg0,DelObjE0 ***,4)[i];
 M2C_FIELD(arg0,s32 **,4)[i]=zero;
 }
 }
 if(M2C_FIELD(arg0,s32 *,4)){
 fn_8000D82C(M2C_FIELD(arg0,s32 *,4));
 M2C_FIELD(arg0,s32 *,4)=0;
 }
 }
 if(arg1>0) ((void (*)(void *))fn_8000D810)(arg0);
 }
 return arg0;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E70E0-0x803E70F0 */
void *lbl_803E70E0[4] = {
    0, 0, &fn_800634D8, 0
};
