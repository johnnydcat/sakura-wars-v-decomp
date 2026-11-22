/* Functions from 0x80062F30 to 0x800635A4, a part of text_80062D14.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80060C20.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80062F30: first parameter of fn_80062F30 */
#define S80062F30_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct S80062F30 { S80062F30_MEMBERS } S80062F30;
/* Obj803E70E0: vtable lbl_803E70E0 (auto/text_80062F30.c); ctor/dtor fn_8006343C, fn_800634D8 */
#define Obj803E70E0_MEMBERS \
    u32 f0; \
    s32 f4; \
    void *f8;
typedef struct Obj803E70E0 { Obj803E70E0_MEMBERS } Obj803E70E0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80062F30_arg3 T_fn_80062F30_arg3;
#define T_fn_80062F30_arg3_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C;
struct T_fn_80062F30_arg3 { T_fn_80062F30_arg3_MEMBERS };
extern void *lbl_803E70E0[4];

M2C_UNK fn_803A1240(void*,void*,void*);

void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

struct DelObjE0 {
    u8 pad[0xE0];
    virtual ~DelObjE0();
};

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

f32 fn_803787CC(void *, void *, void *);

s32 ;

s32 fn_8000D810(void *arg0);

void fn_8000D82C(s32 arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void * fn_800604DC(void *arg0);

typedef struct Vec4_80048EF0Words { u32 w[sizeof(Vec4_80048EF0) / 4]; } Vec4_80048EF0Words; /* Vec4_80048EF0 as words: C++ would copy it member by member */
s32 fn_80062F30(S80062F30 *arg0, void *arg1, void *arg2, void *arg3){

f32 fn_8039DF20(f32);
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0(void *, void *, void *);
Vec4_80048EF0 v0,v1,v2,v3,v4,v5,v6,v7,v8,v9,v10;
Vec4_80048EF0 r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10;
f32 a,b,c,disc,root,t0,t1,inv;
fn_803A1240(&r0,arg0,arg1);*(Vec4_80048EF0Words *)&v0 = *(Vec4_80048EF0Words *)&r0;
a=arg0->f18*arg0->f18+(arg0->f10*arg0->f10+arg0->f14*arg0->f14);
b=v0.z*arg0->f18+(v0.x*arg0->f10+v0.y*arg0->f14);
c=v0.z*v0.z+(v0.x*v0.x+v0.y*v0.y)-((S80060C20 *)arg1)->f10*((S80060C20 *)arg1)->f10;
disc=b*b-a*c;
if(disc<0.0f){*(s32*)arg2=0;return 0;}
if(disc>0.0f){
root=fn_8039DF20(disc);inv=1.0f/a;t0=inv*(-b-root);t1=inv*(-b+root);
if(t0>1.0f||t1<0.0f){*(s32*)arg2=0;return 0;}
if(t0>=0.0f){
if(t1>1.0f){*(s32*)arg2=1;fn_803A12B0(&r1, (u8*)arg0+16, t0);
*(Vec4_80048EF0Words *)&v2 = *(Vec4_80048EF0Words *)&r1;
fn_803A11D0(&r2,arg0,&v2);
*(Vec4_80048EF0Words *)&v1 = *(Vec4_80048EF0Words *)&r2;
{f32 w,z,y,x;x=v1.x;y=v1.y;z=v1.z;w=v1.w;
((T_fn_80062F30_arg3 *)arg3)->f0=x;((T_fn_80062F30_arg3 *)arg3)->f4=y;((T_fn_80062F30_arg3 *)arg3)->f8=z;((T_fn_80062F30_arg3 *)arg3)->fC=w;}return 1;}
*(s32*)arg2=2;fn_803A12B0(&r3, (u8*)arg0+16, t0);
*(Vec4_80048EF0Words *)&v4 = *(Vec4_80048EF0Words *)&r3;
fn_803A11D0(&r4,arg0,&v4);
*(Vec4_80048EF0Words *)&v3 = *(Vec4_80048EF0Words *)&r4;
{f32 w,z,y,x;x=v3.x;y=v3.y;z=v3.z;w=v3.w;
((T_fn_80062F30_arg3 *)arg3)->f0=x;((T_fn_80062F30_arg3 *)arg3)->f4=y;((T_fn_80062F30_arg3 *)arg3)->f8=z;((T_fn_80062F30_arg3 *)arg3)->fC=w;}fn_803A12B0(&r5, (u8*)arg0+16, t1);
*(Vec4_80048EF0Words *)&v6 = *(Vec4_80048EF0Words *)&r5;
fn_803A11D0(&r6,arg0,&v6);
*(Vec4_80048EF0Words *)&v5 = *(Vec4_80048EF0Words *)&r6;
{f32 w,z,y,x;x=v5.x;y=v5.y;z=v5.z;w=v5.w;
((T_fn_80062F30_arg3 *)arg3)->f10=x;((T_fn_80062F30_arg3 *)arg3)->f14=y;((T_fn_80062F30_arg3 *)arg3)->f18=z;((T_fn_80062F30_arg3 *)arg3)->f1C=w;}return 1;
}
*(s32*)arg2=1;fn_803A12B0(&r7, (u8*)arg0+16, t1);
*(Vec4_80048EF0Words *)&v8 = *(Vec4_80048EF0Words *)&r7;
fn_803A11D0(&r8,arg0,&v8);
*(Vec4_80048EF0Words *)&v7 = *(Vec4_80048EF0Words *)&r8;
{f32 w,z,y,x;x=v7.x;y=v7.y;z=v7.z;w=v7.w;
((T_fn_80062F30_arg3 *)arg3)->f0=x;((T_fn_80062F30_arg3 *)arg3)->f4=y;((T_fn_80062F30_arg3 *)arg3)->f8=z;((T_fn_80062F30_arg3 *)arg3)->fC=w;}return 1;
}
t0=-b/a;
if(0.0f<=t0&&t0<=1.0f){
*(s32*)arg2=1;fn_803A12B0(&r9, (u8*)arg0+16, t0);
*(Vec4_80048EF0Words *)&v10 = *(Vec4_80048EF0Words *)&r9;
fn_803A11D0(&r10,arg0,&v10);
*(Vec4_80048EF0Words *)&v9 = *(Vec4_80048EF0Words *)&r10;
{f32 w,z,y,x;x=v9.x;y=v9.y;z=v9.z;w=v9.w;
((T_fn_80062F30_arg3 *)arg3)->f0=x;((T_fn_80062F30_arg3 *)arg3)->f4=y;((T_fn_80062F30_arg3 *)arg3)->f8=z;((T_fn_80062F30_arg3 *)arg3)->fC=w;}return 1;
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
        typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* C++ would copy Vec4 member by member */
    typedef struct {
        Vec4 pos;
        Vec4 rot;
    } Xform;
    f32 fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void*,void*,void*);
    Vec4 tmp;
    Vec4 out;
    Xform xf;

    xf.pos.x = arg1[0];
    xf.pos.y = arg1[1];
    xf.pos.z = arg1[2];
    xf.pos.w = arg1[3];
    fn_803A1240((void *)(&out), (void *)(arg1 + 4), (void *)arg1);
    *(Vec4Words *)&tmp = *(Vec4Words *)&out;
    xf.rot.x = tmp.x;
    xf.rot.y = tmp.y;
    xf.rot.z = tmp.z;
    xf.rot.w = tmp.w;
    return fn_803787CC(arg2, arg0, &xf) - arg1[8];
}

void *fn_8006343C(Obj803E70E0 *arg0, u32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void *fn_800604DC(void *);

    s32 off;
    u32 i;
    s32 obj;

    arg0->f8 = lbl_803E70E0;
    arg0->f0 = arg1;
    arg0->f4 = 0;
    arg0->f4 = fn_8000D7B8(arg1 * 4);
    for (i = 0, off = 0; i < arg0->f0; i++, off += 4) {
        obj = fn_8000D760(0xE4);
        if (obj != 0) {
            obj = (s32) fn_800604DC((void *) obj);
        }
        *(s32 *) (arg0->f4 + off) = obj;
    }
    return arg0;
}

void *fn_800634D8(Obj803E70E0 *arg0,s32 arg1){

 u32 i;
 s32 zero;
 if(arg0){
 arg0->f8=lbl_803E70E0;
 if(arg0->f4){
 zero=0;
 for(i=0;i<arg0->f0;i++){
 if(((DelObjE0 **)arg0->f4)[i]){
 delete ((DelObjE0 **)arg0->f4)[i];
 ((s32 *)arg0->f4)[i]=zero;
 }
 }
 if(arg0->f4){
 fn_8000D82C(arg0->f4);
 arg0->f4=0;
 }
 }
 if(arg1>0) ((void (*)(void *))fn_8000D810)(arg0);
 }
 return arg0;
}

/* .data 0x803E70E0-0x803E70F0 */
void *lbl_803E70E0[4] = {
    0, 0, &fn_800634D8, 0
};

} /* extern "C" */
