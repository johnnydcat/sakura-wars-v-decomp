/* Functions from 0x8006063C to 0x80061018, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80060E50_old { u8 p0[0x88]; s32 f88; } Vfn_80060E50_old;
typedef struct Vfn_80060BCC_arg0 { u8 p0[0xA0]; s32 fA0; s32 fA4; } Vfn_80060BCC_arg0;
/* S80060674: first parameter of fn_80060674; merged: S800606C4, S800607BC */
#define S80060674_MEMBERS \
    u8 p0[0x10]; \
    f32 f10;
typedef struct S80060674 { S80060674_MEMBERS } S80060674;
/* S8006085C: first parameter of fn_8006085C */
#define S8006085C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct S8006085C { S8006085C_MEMBERS } S8006085C;
/* S80060A94: first parameter of fn_80060A94 */
#define S80060A94_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18;
typedef struct S80060A94 { S80060A94_MEMBERS } S80060A94;
/* S80060E00: first parameter of fn_80060E00 */
#define S80060E00_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
typedef struct S80060E00 { S80060E00_MEMBERS } S80060E00;
/* Obj803E70D0: first parameter of vtable lbl_803E70D0 (auto/text_8006063C.c); ctor/dtor fn_80060BCC, fn_80060C78, SavedNode80060E50 */
#define Obj803E70D0_MEMBERS \
    s32 f0; \
    void *f4; \
    struct Obj803E70D0_f8 *f8; \
    s32 fC; \
    u32 f10; \
    struct S_SavedNode80060E50_node *f14; \
    u8 p18[0x88]; \
    void *fA0; \
    struct S80060D60_var_r31 *fA4; \
    s32 fA8; \
    u32 fAC; \
    u8 pB0[0x8]; \
    void *fB8;
typedef struct Obj803E70D0 { Obj803E70D0_MEMBERS } Obj803E70D0;
/* Obj803E70D0_f8: pointer type inferred from use (tinf): pointee of Obj803E70D0.f8 */
#define Obj803E70D0_f8_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct Obj803E70D0_f8 { Obj803E70D0_f8_MEMBERS } Obj803E70D0_f8;
/* S80060674_p1: pointer type inferred from use (tinf): fn_80060674:arg1 */
#define S80060674_p1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10;
typedef struct S80060674_p1 { S80060674_p1_MEMBERS } S80060674_p1;
/* S80060D60_var_r31: pointer type inferred from use (tinf): fn_80060D60:var_r31, fn_80060E50:old, fn_80060E50:result */
#define S80060D60_var_r31_MEMBERS \
    u8 p0[0x84]; \
    s32 f84; \
    struct S80060D60_var_r31 *f88;
typedef struct S80060D60_var_r31 { S80060D60_var_r31_MEMBERS } S80060D60_var_r31;
/* S_SavedNode80060E50_node: pointer type inferred from use (tinf): SavedNode80060E50:node, fn_80060E50:node */
#define S_SavedNode80060E50_node_MEMBERS \
    u8 p0[0x48]; \
    struct S_SavedNode80060E50_node *f48;
typedef struct S_SavedNode80060E50_node { S_SavedNode80060E50_node_MEMBERS } S_SavedNode80060E50_node;
#include "cls/S80060C20.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8006063C_arg1 T_fn_8006063C_arg1;
typedef struct T_fn_800606C4_arg1 T_fn_800606C4_arg1;
typedef struct T_fn_800607BC_arg1 T_fn_800607BC_arg1;
typedef struct T_SavedNode80060E50_group T_SavedNode80060E50_group;
#define T_fn_8006063C_arg1_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct T_fn_8006063C_arg1 { T_fn_8006063C_arg1_MEMBERS };
#define T_fn_800606C4_arg1_MEMBERS \
    u8 p0[0x20]; \
    f32 f20;
struct T_fn_800606C4_arg1 { T_fn_800606C4_arg1_MEMBERS };
#define T_fn_800607BC_arg1_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
struct T_fn_800607BC_arg1 { T_fn_800607BC_arg1_MEMBERS };
#define T_SavedNode80060E50_group_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
struct T_SavedNode80060E50_group { T_SavedNode80060E50_group_MEMBERS };
extern void *lbl_803E70D0[4];

M2C_UNK fn_803A1240(void*,void*,void*);

f32 fn_803A1194(void*);

void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};

struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
typedef struct { s32 delta; s32 slot; void *fn; } PmfRaw_8006063C;
extern const PmfRaw_8006063C lbl_803B7BB8[];

/* C++ would assign a float struct member by member (lfs/stfs); the game's code copies it as words */
typedef struct Vec4Words_80048EF0 { u32 w[4]; } Vec4Words_80048EF0;
typedef struct Vec4_80048EF0 {
    f32 x, y, z, w;
    Vec4_80048EF0 &operator=(const Vec4_80048EF0 &o) { *(Vec4Words_80048EF0 *)this = *(const Vec4Words_80048EF0 *)&o; return *this; }
} Vec4_80048EF0;

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

s32 fn_8000D810(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_8006063C(PmfObj_8006063C *arg0, void *arg1) {
    (arg0->*((const PmfFn_8006063C *)lbl_803B7BB8)[((T_fn_8006063C_arg1 *)arg1)->f40])(arg1);
}

void fn_80060674(S80060674 *arg0, const void *arg1) {
    
    f32 r;

    r = ((S80060674_p1 *)arg1)->f10;
    SetVec4_80046DF0((f32 *) arg0, ((S80060674_p1 *)arg1)->f0 - r, ((S80060674_p1 *)arg1)->f4 - r, ((S80060674_p1 *)arg1)->f8 - r, 1.0f);
    SetVec4_80046DF0(&arg0->f10, ((S80060674_p1 *)arg1)->f0 + r, ((S80060674_p1 *)arg1)->f4 + r, ((S80060674_p1 *)arg1)->f8 + r, 1.0f);
}

void fn_800606C4(S80060674 *arg0,void *arg1) {
M2C_UNK fn_803A11D0(void *, void *, void *);
void fn_803A12B0(void *,void *,f32);
f32 fn_80377728(void *,void *);

Vec4_80048EF0 sp38,sp28,sp18,sp8;
f32 r;
fn_803A11D0(&sp18,arg1,(char *)arg1+0x10);
sp28=sp18;
fn_803A12B0(&sp8,&sp28,0.5f);
sp38=sp8;
r=((T_fn_800606C4_arg1 *)arg1)->f20+fn_80377728(arg1,&sp38);
SetVec4_80046DF0((f32 *)arg0,sp38.x-r,sp38.y-r,sp38.z-r,1.0f);
SetVec4_80046DF0(&arg0->f10,sp38.x+r,sp38.y+r,sp38.z+r,1.0f);
}

void fn_800607BC(S80060674 *arg0, void *arg1) {
    M2C_UNK fn_8039E528(f32 *, void *);
    f32 fn_8035F70C(s32);
    
    f32 v[3];
    s32 obj;
    f32 r;

    obj = ((T_fn_800607BC_arg1 *)arg1)->f30;
    if (obj != 0) {
        fn_8039E528(v, arg1);
        r = fn_8035F70C(obj);
        SetVec4_80046DF0((f32 *) arg0, v[0] - r, v[1] - r, v[2] - r, 1.0f);
        SetVec4_80046DF0(&arg0->f10, v[0] + r, v[1] + r, v[2] + r, 1.0f);
    }
}

void fn_8006085C(S8006085C *arg0, void *arg1) {
    M2C_UNK fn_803A11D0(void *, void *, void *);
    f32 fn_803A1194(void *);
    void fn_803A12B0(void *, void *, f32);
    
    Vec4_80048EF0 sp78, sp68, sp58, sp48, sp38, sp28, sp18, sp8;
    f32 r;
    f32 xmin, ymin, zmin, zmax, ymax, xmax;

    fn_803A11D0(&sp38, (char *) arg1 + 0x10, (char *) arg1 + 0x20);
    sp48 = sp38;
    fn_803A11D0(&sp28, &sp48, (char *) arg1 + 0x30);
    sp58 = sp28;
    fn_803A12B0(&sp18, &sp58, 0.5f);
    sp78 = sp18;
    fn_803A11D0(&sp8, arg1, &sp78);
    sp68 = sp8;
    r = fn_803A1194(&sp78);
    zmin = sp68.z - r;
    ymin = sp68.y - r;
    xmin = sp68.x - r;
    zmax = sp68.z + r;
    ymax = sp68.y + r;
    xmax = sp68.x + r;
    arg0->f8 = zmin;
    arg0->f0 = xmin;
    arg0->f4 = ymin;
    arg0->fC = 1.0f;
    arg0->f10 = xmax;
    arg0->f14 = ymax;
    arg0->f18 = zmax;
    arg0->f1C = 1.0f;
}

void fn_800609A0(void *arg0, void *arg1) {

f32 *p=(f32*)arg1;
f32 d,w,z,y,x;
if (p[6]>0.0f) z=p[2]; else z=p[2]+p[6];
if (p[5]>0.0f) y=p[1]; else y=p[1]+p[5];
if (p[4]>0.0f) x=p[0]; else x=p[0]+p[4];
d=p[6];
w=1.0f;
((f32*)arg0)[0]=x;
((f32*)arg0)[1]=y;
((f32*)arg0)[2]=z;
((f32*)arg0)[3]=w;
if (d>0.0f) z=p[2]+d; else z=p[2];
if (p[5]>0.0f) y=p[1]+p[5]; else y=p[1];
if (p[4]>0.0f) x=p[0]+p[4]; else x=p[0];
((f32*)arg0)[4]=x;
((f32*)arg0)[5]=y;
((f32*)arg0)[6]=z;
((f32*)arg0)[7]=1.0f;
}

struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } 

s32 fn_80060A8C(void *a, void *b) {
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80060A94(S80060A94 *arg0, void *arg1) {
M2C_UNK fn_803A11D0(void *, void *, void *);
void fn_803A12B0(void *,void *,f32);

Vec4_80048EF0 sp68, sp58, sp48, sp38, sp28, sp18, sp8;
fn_803A11D0(&sp38,(char *)arg0+0x10,arg0);
sp28=sp38;
fn_803A12B0(&sp48,&sp28,0.5f);
sp18=sp48;
sp68.x=sp18.x;
sp68.y=sp18.y;
sp68.z=sp18.z;
sp68.w=sp18.w;
fn_803A1240(&sp8,arg1,&sp68);
sp58=sp8;
arg0->f0+=sp58.x;
arg0->f4+=sp58.y;
arg0->f8+=sp58.z;
arg0->f10+=sp58.x;
arg0->f14+=sp58.y;
arg0->f18+=sp58.z;
}
#pragma global_optimizer reset

void *fn_80060BCC(Obj803E70D0 *arg0) {
    M2C_UNK fn_80061720(void *);

    arg0->fB8 = lbl_803E70D0;
    fn_80061720((char *) arg0 + 0x18);
    ((Vfn_80060BCC_arg0 *)arg0)->fA0 = 0;
    ((Vfn_80060BCC_arg0 *)arg0)->fA4 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
    return arg0;
}

void *fn_80060C20(void *arg0, s32 arg1) {
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800617C8(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_80060C78(Obj803E70D0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_80060CE8(Obj803E70D0 *arg0);
    
    void *temp_r3;

    if (arg0 != NULL) {
        arg0->fB8 = lbl_803E70D0;
        fn_80060CE8(arg0);
        temp_r3 = (u8 *) arg0 + 0x18;
        if (temp_r3 != NULL) {
            fn_800617C8(temp_r3, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80060CE8(Obj803E70D0 *arg0) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800617C8(void *, s32);
    void *e;
    void *next;

    e = arg0->fA0;
    while (e != NULL) {
        next = ((S80060C20 *)e)->f88;
        if (e != NULL) {
            fn_800617C8(e, 0);
            fn_8000D810(e);
        }
        e = next;
    }
    arg0->fA0 = NULL;
    arg0->fA4 = (S80060D60_var_r31 *)NULL;
}

void *fn_80060D60(Obj803E70D0 *arg0) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_80061720(void *);
    S80060D60_var_r31 *var_r31;

    if (((s32)arg0->fAC & 4) && arg0->fA4 != NULL) {
        var_r31 = (S80060D60_var_r31 *)((void *) fn_8000D760(0x8C));
        if (var_r31 != NULL) {
            fn_80061720(var_r31);
        }
        if (var_r31 == NULL) {
            return NULL;
        }
        arg0->fA4->f88 = var_r31;
        arg0->fA4 = arg0->fA4->f88;
    } else {
        var_r31 = (S80060D60_var_r31 *)((u8 *) arg0 + 0x18);
        arg0->fA4 = var_r31;
    }
    var_r31->f84 = 0;
    ((Vfn_80060E50_old *)var_r31)->f88 = 0;
    return var_r31;
}

void fn_80060E00(S80060E00 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80060CE8(Obj803E70D0 *arg0);
    void *fn_80060E50(void *);
    arg0->f0 = arg4;
    arg0->f8 = arg1;
    arg0->fC = arg3;
    arg0->f4 = arg2;
    arg0->f10 = 0;
    arg0->f14 = 0;
    fn_80060CE8((Obj803E70D0 *)arg0);
    fn_80060E50(arg0);
}

static inline void *SavedNode80060E50(Obj803E70D0 *self, void *group, u32 i) {
    void *node;
    if (i == self->f10) {
        node = self->f14;
        if (node) return node;
    }
    return ((T_SavedNode80060E50_group *)group)->f48;
}

void *fn_80060E50(void *arg0) {
 s32 fn_8035F198(void); s32 fn_8035F190(void);
 void fn_8035F194(s32); void fn_8035F18C(s32);
 s32 fn_80061D94(void *,void *,s32,s32);
 M2C_UNK fn_800617C8(void *,s32);
 u32 count; s32 sel; u32 offset; void *node; void *self;
 s32 old1; s32 old2; void *old; void *result; u32 i; void *group;
 self=arg0;
 old1=fn_8035F198(); fn_8035F194(((Obj803E70D0 *)self)->fAC&8);
 old2=fn_8035F190(); fn_8035F18C(((Obj803E70D0 *)self)->fAC&16);
 old=((Obj803E70D0 *)self)->fA4; result=fn_80060D60((Obj803E70D0 *)self);
 i=((Obj803E70D0 *)self)->f10; count=((Obj803E70D0 *)self)->f8->f0;
 offset=i*4;
 for(;i<count;offset+=4,i++) {
 sel=((Obj803E70D0 *)self)->f0;
 if(sel<0||i==(u32)sel) {
 group=*(void**)((u8*)((Obj803E70D0 *)self)->f8->f4+offset);
 node=SavedNode80060E50((Obj803E70D0 *)self, group, i);
 for(;node!=(void*)((u8*)group+0x70);node=((S_SavedNode80060E50_node *)node)->f48) {
 if(node!=((Obj803E70D0 *)self)->f4&&TestCollision80060E50(((Obj803E70D0 *)self)->f4,node,((Obj803E70D0 *)self)->fC)&&
 ((((Obj803E70D0 *)self)->fAC&2)||fn_80060A8C((u8*)((Obj803E70D0 *)self)->f4+0x4C,(u8*)node+0x4C))) {
 if(!(((Obj803E70D0 *)self)->fAC&1)) {
 if(!fn_80061D94(((Obj803E70D0 *)self)->f4,node,((Obj803E70D0 *)self)->fC,(s32)result)) continue;
 ((S80060D60_var_r31 *)result)->f84=1;
 }
 ((Obj803E70D0 *)self)->f10=i; ((Obj803E70D0 *)self)->f14=((S_SavedNode80060E50_node *)node)->f48;
 fn_8035F194(old1);fn_8035F18C(old2);return result;
 }
 }
 }
 }
 if(old&&old!=result) {
 if(result) {if(result) {fn_800617C8(result,0);fn_8000D810(result);}}
 ((Vfn_80060E50_old *)old)->f88=0;
 }
 fn_8035F194(old1);fn_8035F18C(old2);return 0;
}

M2C_UNK fn_80061720(void *arg0);

/* .data 0x803E70D0-0x803E70E0 */
void *lbl_803E70D0[4] = {
    0, 0, &fn_80060C78, 0
};

/* the file's .rodata: pointer-to-member constants {this delta, vtable slot (-1: not virtual), function},
   as the game has them (folded from auto_data/rodata_803B7BB8.c); defined after the code */
extern const PmfRaw_8006063C lbl_803B7BB8[5] = {
    { 0, -1, (void *)fn_80060674 },
    { 0, -1, (void *)fn_800606C4 },
    { 0, -1, (void *)fn_800607BC },
    { 0, -1, (void *)fn_8006085C },
    { 0, -1, (void *)fn_800609A0 }
};

} /* extern "C" */
