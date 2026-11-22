/* Functions from 0x80031E9C to 0x8003242C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5920_f30 Obj803E5920_f30;
typedef struct T_fn_80031FD4_node T_fn_80031FD4_node;
typedef struct T_fn_80031FD4_node_f4 T_fn_80031FD4_node_f4;
#define Obj803E5920_f30_MEMBERS \
    s32 f0; \
    void *f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    f32 f18; \
    u32 f1C;
struct Obj803E5920_f30 { Obj803E5920_f30_MEMBERS };
#define T_fn_80031FD4_node_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80031FD4_node_f4 *f4;
struct T_fn_80031FD4_node { T_fn_80031FD4_node_MEMBERS };
#define T_fn_80031FD4_node_f4_MEMBERS \
    u8 p0[0x28]; \
    u32 f28; \
    u32 f2C;
struct T_fn_80031FD4_node_f4 { T_fn_80031FD4_node_f4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5920_f30_2 Obj803E5920_f30_2;
#define Obj803E5920_f30_2_MEMBERS \
    u32 f0;
struct Obj803E5920_f30_2 { Obj803E5920_f30_2_MEMBERS };

extern "C" {
extern void *lbl_803E5920[16];

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

M2C_UNK fn_8037D388(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

static inline s32 SwapAngle_80031FD4(f32 v) {
    return fn_80381544(182.04445f * v);
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_800233D8(void);

M2C_UNK fn_80031E9C(Obj803E5920 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E5920;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    return (M2C_UNK) arg0;
}

void *fn_80031EF4(Obj803E5920 *arg0, s32 arg1) {
    void fn_80032318(Obj803E5920 *);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5920;
        if (!(arg0->f0 & 0x08000000)) {
            fn_80032318(arg0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80031F6C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80031E9C(Obj803E5920 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_80031E9C((Obj803E5920 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80031FCC(void) {
    return 0x268;
}

typedef struct T80031FD4_e {
    void* f0;
} T80031FD4_e;
void fn_80031FD4(Obj803E5920 *arg0) {
s32 fn_8000D760(s32);
s32 fn_8036A790(s32);
s32 fn_8037D2CC(s32,s32,s32);
void fn_80032318(Obj803E5920 *);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_8039E3D0(s32,s32,void*);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
extern s32 lbl_8056FDA0;

Vec4W_80050C8C va,vb;
u32 count;
s32 rz,ry;
s32 offset;
u8 *link;
s32 out;
u32 i;
f32 *entry;
s32 obj,buf,rx;
void *table,*node,*next;
if((s32)arg0->f28->f20!=0) {
count=SwapU32_80048E44(arg0->f2C->f0->f0);
if(count>=1) {
obj=fn_8000D760(0x150);
if(obj) obj=fn_8036A790(obj);
arg0->f38=obj;
if(obj) {
buf=fn_8037D2CC(lbl_8056FDA0,count*0x20,0);
arg0->f30=buf;
if(buf) {
buf=fn_8037D2CC(lbl_8056FDA0,count*0x30,0);
arg0->f34=buf;
if(buf) {
link=(u8*)arg0->f30;
out=buf; i=0; offset=0;
while(i<count) {
table=arg0->f2C->f0;
node=((T80031FD4_e *)((u8*)((T_T_Obj803E5920_2C_0 *)table)->f4+offset))->f0;
entry=((f32*)((T_fn_80031FD4_node *)node)->f4);
next = i==count-1 ? (void*)0 : (void*)(link+0x20);
((Obj803E5920_f30 *)link)->f4=next;
((Obj803E5920_f30 *)link)->f8=out;
((Obj803E5920_f30 *)link)->f0=0;
((Obj803E5920_f30 *)link)->fC=0;
((Obj803E5920_f30 *)link)->f10=0;
((Obj803E5920_f30 *)link)->f14=0;
((Obj803E5920_f30 *)link)->f18=SwapF32p_8004747C(entry+9);
((Obj803E5920_f30 *)link)->f1C=ABDA_SWAP32(((T_fn_80031FD4_node_f4 *)entry)->f2C);
fn_8039E28C((void*)out);
SetVec4W_80050C8C(&va,SwapF32p_8004747C(entry),SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2));
fn_8039E338(out,out,(s32)&va);
fn_8039EA48(out,out,SwapAngle_80031FD4(SwapF32p_8004747C(entry+3)),SwapAngle_80031FD4(SwapF32p_8004747C(entry+4)),SwapAngle_80031FD4(SwapF32p_8004747C(entry+5)));
SetVec4W_80050C8C(&vb,SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7),SwapF32p_8004747C(entry+8));
fn_8039E3D0(out,out,&vb);
if(SwapU32_80048E44(((T_fn_80031FD4_node_f4 *)entry)->f28) != 0) ((Obj803E5920_f30_2 *)link)->f0|=0x80000000;
offset+=4;i++;link+=0x20;out+=0x30;
}
return;
}
}
}
}
fn_80032318(arg0);
arg0->f0|=0x40000000;
}
}

void fn_80032304(Obj803E5920 *arg0) {
    void fn_80032318(Obj803E5920 *);

    if ((s32)arg0->f0 & 0x08000000) {
        return;
    }
    fn_80032318(arg0);
}

void fn_80032318(Obj803E5920 *arg0) {
    Obj803DFE00V *child;

    if (arg0->f30 != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->f30, 0);
        arg0->f30 = 0;
    }
    if (arg0->f34 != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->f34, 0);
        arg0->f34 = 0;
    }
    child = (Obj803DFE00V *)arg0->f38;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f38 = (s32)NULL;
    }
    arg0->f0 |= 0x08000000;
}

void fn_800323B0(Obj803E5920 *arg0) {
    M2C_UNK fn_8036AE90(s32, s32);
    M2C_UNK fn_8036AF20(s32, s32);
    if (!((s32)arg0->f0 & 0x40000000)) {
        fn_8036AE90(arg0->f38, arg0->f28->f20->f40);
        fn_8036AF20(arg0->f38, arg0->f28->f20->f44);
    }
}

void fn_8003240C(Obj803E5920 *arg0) {
    M2C_UNK fn_8036B878(s32, s32);

    if (arg0->f0 & 0x40000000) {
        return;
    }
    fn_8036B878(arg0->f38, arg0->f30);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5920-0x803E5960 */
void *lbl_803E5920[16] = {
    0, 0, &fn_80031EF4, &fn_80031FD4,
    &fn_80022C40, &fn_80022C44, &fn_80032304, &fn_800323B0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8003240C, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
