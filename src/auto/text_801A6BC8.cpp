/* Functions from 0x801A6BC8 to 0x801A789C, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406490.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
s32 fn_80362980(void *);
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801A6BC8: first parameter of fn_80197728 */
#define S_fn_80197728_801A6BC8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801A6BC8 { S_fn_80197728_801A6BC8_MEMBERS } S_fn_80197728_801A6BC8;
/* S_fn_801A73DC_SwapDepth_801A6BC8: first parameter of fn_801A73DC_SwapDepth */
#define S_fn_801A73DC_SwapDepth_801A6BC8_MEMBERS \
    u8 p0[0x120]; \
    void *f120;
typedef struct S_fn_801A73DC_SwapDepth_801A6BC8 { S_fn_801A73DC_SwapDepth_801A6BC8_MEMBERS } S_fn_801A73DC_SwapDepth_801A6BC8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f64_f6C T_lbl_8056FFBC_f64_f6C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801A6F84_part T_fn_801A6F84_part;
typedef struct T_fn_801A7298_p T_fn_801A7298_p;
typedef struct T_fn_801A73DC_base T_fn_801A73DC_base;
typedef struct T_fn_801A73DC_base_f2F58 T_fn_801A73DC_base_f2F58;
typedef struct T_fn_801A73DC_v T_fn_801A73DC_v;
typedef struct T_fn_801A7298_temp_r4 T_fn_801A7298_temp_r4;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x2F18]; \
    s32 f2F84; \
    u8 p2F88[0xC0]; \
    f32 f3048; \
    f32 f304C; \
    f32 f3050;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x6C]; \
    struct T_lbl_8056FFBC_f64_f6C *f6C; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f64_f6C_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    void *f18; \
    u8 p1C[0x28]; \
    s32 f44; \
    void *f48;
struct T_lbl_8056FFBC_f64_f6C { T_lbl_8056FFBC_f64_f6C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x3B4]; \
    s32 f3B4;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xBE]; \
    s16 fBE;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801A6F84_part_MEMBERS \
    u8 p0[0x20]; \
    f32 f20;
struct T_fn_801A6F84_part { T_fn_801A6F84_part_MEMBERS };
#define T_fn_801A7298_p_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C; \
    u8 p60[0x8]; \
    s32 f68;
struct T_fn_801A7298_p { T_fn_801A7298_p_MEMBERS };
#define T_fn_801A73DC_base_MEMBERS \
    u8 p0[0x2F58]; \
    struct T_fn_801A73DC_base_f2F58 *f2F58; \
    u8 p2F5C[0x90]; \
    f32 f2FEC;
struct T_fn_801A73DC_base { T_fn_801A73DC_base_MEMBERS };
#define T_fn_801A73DC_base_f2F58_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14;
struct T_fn_801A73DC_base_f2F58 { T_fn_801A73DC_base_f2F58_MEMBERS };
#define T_fn_801A73DC_v_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_801A73DC_v { T_fn_801A73DC_v_MEMBERS };
#define T_fn_801A7298_temp_r4_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct T_fn_801A7298_temp_r4 { T_fn_801A7298_temp_r4_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 fn_8001BB14(s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

M2C_UNK fn_80362BB0(void *, void *);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

M2C_UNK fn_8039E28C(s32);

extern s32 lbl_805709A0;

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

struct ChildVt {
    u8 pad[4];
    virtual void s0();
    virtual void s1(s32 arg);
    virtual void s2();
    virtual void s3(s32 arg0, s32 arg1);
    virtual void s4();
    virtual void s5();
    virtual void s6(s32 arg);
};

struct TrackObj {
    u8 pad[4];
    virtual ~TrackObj();
    virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg);
};

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);

M2C_UNK fn_8036298C(s32,void*);
M2C_UNK fn_8036B788(s32);

static void fn_80197728(S_fn_80197728_801A6BC8 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

void *fn_8036A790(void *);
M2C_UNK fn_8036AE90(void *, s32);

s32 fn_8001A024(void*,f32);
void fn_8001AC78(void*,s32,s32,s32,s32,s32);

void fn_801A6D88(Obj80406490 *);
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801A6BC8(Obj80406490 *arg0,s32 arg1) {
extern void *lbl_8056FFBC;

u8 *p;
s32 offset;
u32 i;
void *obj,*res,*list,*actor;
s32 resource,value;
BOOL check;
void *other,*entries;
fn_801A6D88(arg0);
actor=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(actor) {
check=Actor_IsZero(actor);
if(check) arg0->f54=0;
else arg0->f54=1;
arg0->f50=arg1==0;
if(!arg0->f54) {
p=(u8*)arg0;i=0;offset=0;
do {
obj=(void*)fn_8001BB14(0xD0);
if(obj) obj=(void*)fn_8001A024(obj,1.0f);
((Obj80406490 *)p)->f5C=obj;
if(obj) {
fn_8001AC78(obj,((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70,i+2,0,0,0);
((ChildVt*)((Obj80406490 *)p)->f5C)->s3(arg0->f50,1);
obj=fn_8000D760(0x150);
if(obj) obj=fn_8036A790(obj);
M2C_FIELD(p,void**,0x68)=obj;
if(obj) {
res=((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f6C;
list=((T_lbl_8056FFBC_f64_f6C *)res)->f18;
if(!list || i+5>=((T_lbl_8056FFBC_f64_f6C *)res)->f14) resource=0;
else resource=M2C_FIELD((u8*)list+offset,s32*,0x14);
fn_8036AE90(obj,resource);
}
}
i++;p+=4;offset+=4;
}while(i<3);
} else {
other=((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f6C;
if(other) {
entries=((T_lbl_8056FFBC_f64_f6C *)other)->f48;
if(!entries || !((T_lbl_8056FFBC_f64_f6C *)other)->f44) value=0; else value=*(s32*)entries;
arg0->f48=value;
}
arg0->f104=0.0f;
}
arg0->f4C=1;
}
}
#pragma global_optimizer reset
void fn_801A6D88(Obj80406490 *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 3; i++) {
        if (((TrackObj*)((Obj80406490 *)p)->f5C) != NULL) {
            delete ((TrackObj*)((Obj80406490 *)p)->f5C);
            ((Obj80406490 *)p)->f5C = (void *)zero;
        }
        if (M2C_FIELD(p, Obj80406E20V **, 0x68) != NULL) {
            M2C_FIELD(p, Obj80406E20V **, 0x68)->m803ABC68();
            M2C_FIELD(p, s32 *, 0x68) = zero;
        }
        p += 4;
    }
    arg0->f4C = 0;
    arg0->f48 = 0;
}
void fn_801A6E38(Obj80406490 *arg0, s32 arg1) {
    u8 *p;
    s32 prev;
    u32 i;

    p = (u8 *) arg0;
    prev = arg0->f50;
    arg0->f50 = arg1 == 0;
    for (i = 0; i < 3; i++) {
        if (((TrackObj*)((Obj80406490 *)p)->f5C) != NULL) {
            ((TrackObj*)((Obj80406490 *)p)->f5C)->v06(prev);
            ((TrackObj*)((Obj80406490 *)p)->f5C)->v03(arg0->f50, 1);
        }
        p += 4;
    }
}

void fn_801A6EDC(Obj80406490 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    T_lbl_8056FFBC_f68 *temp;

    switch (arg1) {
    case 0x1E:
        temp = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        if (temp != NULL && arg0->f4C != 0 && temp->f3B4 != 1) {
            fn_801A6D88(arg0);
        }
        break;
    case 9:
        fn_801A6D88(arg0);
        break;
    }
}

s32 fn_801A6F24(void*unused0) {
    extern void *lbl_8056FFBC;
    T_lbl_8056FFBC *sys;
    void *list;
    T_lbl_8056FFBC_f50 *temp_r31;

    sys = (T_lbl_8056FFBC *)lbl_8056FFBC;
    list = (u8 *) sys + 0x64;
    if (sys->f2F84 != 0) {
        temp_r31 = sys->f50;
        if (M2C_FIELD(fn_8019F630(list, 0), s16 *, 0x74) >= temp_r31->fBE) {
            return 1;
        }
    }
    return 0;
}

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);

void fn_801A6F84(Obj80406490 *arg0) {
M2C_UNK fn_8001A7F8(void*,f32);
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
M2C_UNK fn_8039E270(void*,s32);
M2C_UNK fn_8039E28C(s32);
void fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039E3D0(s32,s32,void*);
M2C_UNK fn_8039E544(s32,void*);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
f32 fn_803A1194(struct Quat*);
M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);

extern void *lbl_8056FFBC;
extern void *lbl_8056FFC8;
f32 mat[12];
struct Quat direction,center;
s32 rot[4];
struct Quat offset,t0,t1,t2;
struct Quat trans1,scale1,trans2,scale2,scale3;
f32 length,radius,alpha;
void *base;
u8 *part;
struct AngleRef {f32 *p;} angles;
f32 *angleAddr;
void *m;
base=lbl_8056FFBC;
part=(u8*)base+0x2f88;
angleAddr=(f32*)((u8*)base+0x2fac);
angles=*(struct AngleRef*)&angleAddr;

fn_803A1240(&t0,(s32)part+0x10,(s32)part);
direction=t0;
length=fn_803A1194(&direction);
radius=((T_fn_801A6F84_part *)part)->f20;
fn_803A1100(&direction,&direction);
fn_803A12B0(&t1,&direction,0.5f*length);
offset=t1;
((void(*)(void*,void*,void*))fn_803A11D0)(&t2,part,&offset);
center=t2;
fn_800B3EF0(rot,angles.p[0],angles.p[1],angles.p[2]);
fn_8039E28C((s32)mat);fn_8039E544((s32)mat,&center);
fn_8039EA48((s32)mat,(s32)mat,rot[0],rot[1],rot[2]);
m=(u8*)arg0+0xa4;
trans1.v[2]=0;trans1.v[0]=0;trans1.v[1]=0;trans1.v[3]=0;
M2C_FIELD(&trans1,f32*,8)=0.5f*length;
fn_8039E338(m,mat,&trans1);
scale1.v[0]=0;scale1.v[1]=0;scale1.v[2]=0;scale1.v[3]=0;
M2C_FIELD(&scale1,f32*,0)=radius;M2C_FIELD(&scale1,f32*,4)=radius;M2C_FIELD(&scale1,f32*,8)=radius;
fn_8039E3D0((s32)m,(s32)m,&scale1);
fn_8039E270((u8*)arg0->f60+0x10,(s32)m);
alpha=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ed00000)==0x0ed00000)?0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
fn_8001A7F8(arg0->f60,alpha);
m=(u8*)arg0+0xd4;
trans2.v[2]=0;trans2.v[0]=0;trans2.v[1]=0;trans2.v[3]=0;
M2C_FIELD(&trans2,f32*,8)=0.5f*(-length);
fn_8039E338(m,mat,&trans2);
scale2.v[0]=0;scale2.v[1]=0;scale2.v[2]=0;scale2.v[3]=0;
M2C_FIELD(&scale2,f32*,0)=radius;M2C_FIELD(&scale2,f32*,4)=radius;M2C_FIELD(&scale2,f32*,8)=radius;
fn_8039E3D0((s32)m,(s32)m,&scale2);
fn_8039E270((u8*)arg0->f64+0x10,(s32)m);
alpha=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ed00000)==0x0ed00000)?0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
fn_8001A7F8(arg0->f64,alpha);
m=(u8*)arg0+0x74;
scale3.v[0]=0;scale3.v[1]=0;scale3.v[2]=0;scale3.v[3]=0;
M2C_FIELD(&scale3,f32*,0)=radius;M2C_FIELD(&scale3,f32*,4)=radius;M2C_FIELD(&scale3,f32*,8)=0.5f*length;
fn_8039E3D0((s32)m,(s32)mat,&scale3);
fn_8039E270((u8*)arg0->f5C+0x10,(s32)m);
alpha=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ed00000)==0x0ed00000)?0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
fn_8001A7F8(arg0->f5C,alpha);
}

void fn_801A7298(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_80362BB0(void *, void *);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, void *);
    M2C_UNK fn_8036B788(s32);
    u32 i;
    s8 *mtx;
    S80362BB0 *temp_r31;
    void *temp_r4;
    s8 *p;
    u64 temp_r30;
    u32 j;
    s8 *base;

    i = 0;
    base = (s8 *)arg0;
    p = base;
    do {
        if (((T_fn_801A7298_p *)p)->f5C != 0) {
            fn_8001A974(((T_fn_801A7298_p *)p)->f5C);
        }
        i++;
        p += 4;
    } while (i < 3);
    temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
    temp_r4 = temp_r31->f120;
    temp_r30 = ((T_fn_801A7298_temp_r4 *)temp_r4)->f42;
    fn_80362BB0(temp_r31, temp_r4);
    ((T_fn_801A7298_temp_r4 *)temp_r31->f120)->f42 = 0x1770;
    fn_80362950(lbl_805709A0);
    mtx = base + 0x74;
    j = 0;
    do {
        if (((T_fn_801A7298_p *)base)->f68 != 0) {
            fn_8036298C(lbl_805709A0, mtx);
            fn_8036B788(((T_fn_801A7298_p *)base)->f68);
        }
        j++;
        base += 4;
        mtx += 0x30;
    } while (j < 3);
    fn_80362968(lbl_805709A0);
    temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
    ((M2C_UNK (*)(void *))fn_80362BB0)(temp_r31);
    ((T_fn_801A7298_temp_r4 *)temp_r31->f120)->f42 = temp_r30 & 0xFFFF;
}

M2C_UNK fn_801A738C(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    u8 *p;
    u32 i;

    p = (u8 *)arg0;
    for (i = 0; i < 3; i++) {
        fn_8001AAF0(((s32)((Obj80406490 *)p)->f5C));
        p += 4;
    }
}

void fn_801A73D8(void) {

}

static inline u16 fn_801A73DC_SwapDepth(S_fn_801A73DC_SwapDepth_801A6BC8 *vi, u16 value) {
    void *depth = vi->f120;
    u16 old = ((T_fn_801A7298_temp_r4 *)depth)->f42;
    fn_80362BB0(vi, depth);
    ((T_fn_801A7298_temp_r4 *)vi->f120)->f42 = value;
    return old;
}

void fn_801A73DC(Obj80406490 *arg0) {

extern const u32 lbl_803C2F30[6][4];
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
M2C_UNK fn_8036E2B0(void*);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,s32);
void fn_8036E664(s32);
void fn_8036E93C(s32);
void fn_8036E950(void);
void fn_8036E958(u32,f32,f32,f32,f32,f32);
void fn_8036E95C(u32,void*,f32,f32,f32,f32,f32);
u32 fn_803A0C8C(f32,s32,u32);
u64 saved;
void *normal;
u32 color1;
u32 color2;
void *vertices;
s32 i;
u32 color;
u32 index;
void *v;
f32 offset;
f32 depth;
f32 increment;
f32 one;
f32 step;
f32 right;
f32 left;
f32 spacing;
f32 width;
f32 delta;
f32 pos;
f32 z;
f32 t;
f32 alpha;
void *base;
if(arg0->f48) {
if(Actor_fn_801C113C_Is0(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68)) {
base=(u8*)lbl_8056FFBC+0x64;
width=((T_fn_801A73DC_base *)base)->f2F58->f10;
} else {
base=(u8*)lbl_8056FFBC+0x64;
width=((T_fn_801A73DC_base *)base)->f2F58->f14;
}
one=1.0f;
increment=(one-((T_fn_801A73DC_base *)base)->f2FEC)/15.0f;
arg0->f58=increment;
offset=increment-arg0->f104;
pos=offset+((T_lbl_8056FFBC *)lbl_8056FFBC)->f3050;
normal=(u8*)lbl_8056FFBC+0x3054;
depth=((T_lbl_8056FFBC *)lbl_8056FFBC)->f304C;
spacing=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3048;
delta=increment*depth;
t=one-pos;
z=t*depth;
if(fn_801A6F24(arg0)){color1=0xFFFF8000;color2=0x72FF8000;}else{color1=0xFFBFBFBF;color2=color1;}
alpha=0.0f;
saved=fn_801A73DC_SwapDepth((S_fn_801A73DC_SwapDepth_801A6BC8 *)lbl_805709A0, (u16)7000);
fn_80362950(lbl_805709A0);
fn_8039E28C(fn_80362980((void *)lbl_805709A0));
((void (*)(void))fn_8036E2B0)();
fn_8036E4CC(1,1);
fn_8036E4D0(arg0->f48,0);
fn_8036E664(4);fn_8036E93C(4);
vertices=(u8*)lbl_8056FFBC+0x2FC8;
for(i=0;i<6;i++){
{index=lbl_803C2F30[i][0]; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,((T_fn_801A73DC_v *)v)->f0,((T_fn_801A73DC_v *)v)->f4,((T_fn_801A73DC_v *)v)->f8,0.0f,0.0f);}
{index=lbl_803C2F30[i][1]; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,((T_fn_801A73DC_v *)v)->f0,((T_fn_801A73DC_v *)v)->f4,((T_fn_801A73DC_v *)v)->f8,0.0f,1.0f);}
{index=lbl_803C2F30[i][2]; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,((T_fn_801A73DC_v *)v)->f0,((T_fn_801A73DC_v *)v)->f4,((T_fn_801A73DC_v *)v)->f8,1.0f,0.0f);}
{index=lbl_803C2F30[i][3]; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,((T_fn_801A73DC_v *)v)->f0,((T_fn_801A73DC_v *)v)->f4,((T_fn_801A73DC_v *)v)->f8,1.0f,1.0f);}
}fn_8036E950();fn_8036E3A4();
((void (*)(void))fn_8036E2B0)();fn_8036E4CC(1,1);
fn_8036E4D0(arg0->f48,1);
fn_8036E664(4);fn_8036E93C(4);
right=spacing+width;left=-spacing-width;step=0.06666667f;
for(i=0;i<15;i++){
color=fn_803A0C8C(alpha,color1,color2);
fn_8036E95C(color,normal,pos*left,width,z,0.0f,0.0f);
fn_8036E95C(color,normal,pos*left,-width,z,0.0f,1.0f);
fn_8036E95C(color,normal,pos*right,width,z,1.0f,0.0f);
fn_8036E95C(color,normal,pos*right,-width,z,1.0f,1.0f);
z-=delta;pos+=arg0->f58;alpha+=step;
}
fn_8036E950();fn_8036E3A4();
fn_80362968(lbl_805709A0);
{void *restore=(void*)lbl_805709A0;
((M2C_UNK (*)(s32))fn_80362BB0)((s32)restore);
((T_fn_801A7298_temp_r4 *)M2C_FIELD(restore,void**,0x120))->f42=saved&0xFFFF;}
}
}

M2C_UNK fn_801A77C0(Obj80406490 *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;

    u32 masked;
    f32 step;
    f32 value;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f2F84 != 0) {
        masked = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        value = 0.00459f * step + arg0->f104;
        arg0->f104 = value;
        if (value >= arg0->f58) {
            arg0->f104 = 0.0f;
        }
    }
}

void *fn_801A7824(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801A788C(s32 arg0, s32 arg1) {
    void *fn_801A7824(void *, s32);
    fn_801A7824((void *) (arg0 - 0x34), arg1);
}

void fn_801A7894(s32 arg0, s32 arg1) {
    void fn_801A6EDC(Obj80406490 *, s32);
    fn_801A6EDC((Obj80406490 *)(arg0 - 0x34), arg1);
}

f32 fn_803A1194(struct Quat *);

extern const u32 lbl_803C2F30[6][4] = { { 0, 3, 1, 2 }, { 0, 1, 4, 5 }, { 1, 2, 5, 6 }, { 2, 3, 6, 7 }, { 0, 3, 4, 7 }, { 4, 5, 7, 6 } };

} /* extern "C" */
