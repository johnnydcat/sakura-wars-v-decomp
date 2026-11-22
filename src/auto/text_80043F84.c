/* Functions from 0x80043F84 to 0x800447F0, a part of text_80043F84.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5F38: vtable lbl_803E5F38 (auto/text_80043F84.c); ctor/dtor fn_80043F84; alloc size 0x80 */
#define Obj803E5F38_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x1C]; \
    u32 * *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    s32 f70; \
    void *f74; \
    f32 f78; \
    f32 f7C;
typedef struct Obj803E5F38 { Obj803E5F38_MEMBERS } Obj803E5F38;
/* Obj803E5F78: vtable lbl_803E5F78 (auto/text_80043F84.c); ctor/dtor fn_800446EC; alloc size 0x30 */
#define Obj803E5F78_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct Obj803E5F78 { Obj803E5F78_MEMBERS } Obj803E5F78;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_fn_800440F4_q T_fn_800440F4_q;
typedef struct T_fn_800440F4_q_f0 T_fn_800440F4_q_f0;
typedef struct T_fn_800440F4_obj T_fn_800440F4_obj;
typedef struct T_fn_80044504_data T_fn_80044504_data;
typedef struct T_fn_80044504_data_f0 T_fn_80044504_data_f0;
typedef struct T_80043F84_6 T_80043F84_6;
typedef struct T_80043F84_7 T_80043F84_7;
typedef struct T_80043F84_8 T_80043F84_8;
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_fn_800440F4_q_MEMBERS \
    struct T_fn_800440F4_q_f0 *f0; \
    u32 f4;
struct T_fn_800440F4_q { T_fn_800440F4_q_MEMBERS };
#define T_fn_800440F4_q_f0_MEMBERS \
    u32 f0; \
    struct T_80043F84_6 **f4;
struct T_fn_800440F4_q_f0 { T_fn_800440F4_q_f0_MEMBERS };
#define T_fn_800440F4_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0x8]; \
    u32 f1C;
struct T_fn_800440F4_obj { T_fn_800440F4_obj_MEMBERS };
#define T_fn_80044504_data_MEMBERS \
    struct T_fn_80044504_data_f0 *f0;
struct T_fn_80044504_data { T_fn_80044504_data_MEMBERS };
#define T_fn_80044504_data_f0_MEMBERS \
    u8 p0[0x4]; \
    struct T_80043F84_7 **f4;
struct T_fn_80044504_data_f0 { T_fn_80044504_data_f0_MEMBERS };
#define T_80043F84_6_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_800440F4_obj *f4;
struct T_80043F84_6 { T_80043F84_6_MEMBERS };
#define T_80043F84_7_MEMBERS \
    u8 p0[0x4]; \
    struct T_80043F84_8 *f4;
struct T_80043F84_7 { T_80043F84_7_MEMBERS };
#define T_80043F84_8_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u8 p1C[0x4]; \
    u32 f20;
struct T_80043F84_8 { T_80043F84_8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80044504_header T_fn_80044504_header;
#define T_fn_80044504_header_MEMBERS \
    u8 p0[0x4]; \
    void **f4;
struct T_fn_80044504_header { T_fn_80044504_header_MEMBERS };
extern void *lbl_803E5F38[16];
extern void *lbl_803E5F78[16];

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

typedef struct Unk80044218 { u32 flags; u8 pad4[0x28]; void *data; s32 angles[4]; f32 current[4], start[4], end[4]; u32 index; void *key; f32 duration, elapsed; } Unk80044218;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((Obj803E5F38 *)p)->f4 = y;
    ((Obj803E5F38 *)p)->f8 = z;
    ((Obj803E5F38 *)p)->fC = w;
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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

typedef struct V_fn_80043F84_arg0 {
    u8 p0[0x4];
    void * f4;
} V_fn_80043F84_arg0;
void *fn_80043F84(Obj803E5F38 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    void fn_80044504(void *);

    u32 raw;

    fn_80022978(arg0);
    ((V_fn_80043F84_arg0 *)arg0)->f4 = lbl_803E5F38;
    raw = **arg0->f2C;
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    arg0->f60 = arg0->f64 = arg0->f68 = 0.0f;
    arg0->f6C = 1.0f;
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f70 = 0;
    arg0->f7C = 0.0f;
    arg0->f74 = 0;
    fn_80044504(arg0);
    return arg0;
}

void *fn_80044034(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004408C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80043F84(Obj803E5F38 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x80);
    if (ptr != NULL) {
        fn_80043F84(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800440EC(void) {
    return 0x1E;
}

void fn_800440F4(Obj803E5F38 *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    T_fn_800440F4_q_f0 *p; T_fn_800440F4_q *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; T_fn_800440F4_obj *obj;
    q = ((void*)arg0->f2C);
    raw = q->f4;
    p = q->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    arg0->f7C = fn_80022DB8(arg0, count);
    sum = 0.0f; ok = 1;
    raw = p->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = ((T_80043F84_6 *)((void **) p->f4)[i])->f4;
        u0 = obj->f1C;
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) { ok = 0; break; }
        v0 = obj->f10;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f7C <= sum)) {
            v0 = fn_80224580(arg0->f7C, sum);
            arg0->f7C = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
}

typedef struct V_fn_80044218_arg0_key {
    u8 p0[0x1C];
    u32 f1C;
} V_fn_80044218_arg0_key;
void fn_80044218(Unk80044218 *arg0, f32 farg0) {
void fn_80044504(void *);
s32 fn_80381544(f32);
M2C_UNK fn_803A1308(void *,void *,void *);
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);

s32 y,z,x;
u32 n,start;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 kind,mode;
f32 dt=farg0;
f32 rawf,c,a,b;
f32 wv,zv,yv,xv;
f32 wv2,zv2,yv2,xv2;
if(!(arg0->flags&0x40000000)) {
start=arg0->index; 
while(arg0->elapsed>=arg0->duration) {
n=((V_fn_80044218_arg0_key *)arg0->key)->f1C;
if((__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7))==0) {
{ xv=arg0->end[0];yv=arg0->end[1];zv=arg0->end[2];wv=arg0->end[3]; arg0->current[0]=xv;arg0->current[1]=yv;arg0->current[2]=zv;arg0->current[3]=wv; } goto integrate;
}
arg0->elapsed-=arg0->duration;
n=**((Obj803E5F38 *)arg0)->f2C;
if(arg0->index==(__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7))-1) arg0->index=0;
else arg0->index++;
if(start==arg0->index) { arg0->flags|=0x40000000; return; }
fn_80044504(arg0);
}
farg0=arg0->duration-arg0->elapsed;
arg0->elapsed=1.0f;
arg0->duration=farg0;
rawf=((T_80043F84_8 *)((Obj803E5F38 *)arg0)->f74)->f10;
v0=rawf; u0=__lwbrx(&v0,0);
c=*(f32*)&u0;
if(0.0f==c) {
{ xv2=arg0->end[0];yv2=arg0->end[1];zv2=arg0->end[2];wv2=arg0->end[3]; arg0->current[0]=xv2;arg0->current[1]=yv2;arg0->current[2]=zv2;arg0->current[3]=wv2; } goto integrate;
}
v3=((T_80043F84_8 *)((Obj803E5F38 *)arg0)->f74)->f14; index=__lwbrx(&v3,0); u3=index; c=*(f32*)&u3;
mode=((T_80043F84_8 *)((Obj803E5F38 *)arg0)->f74)->f18;
v2=rawf; index=__lwbrx(&v2,0); u2=index; b=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
kind=((T_80043F84_8 *)((Obj803E5F38 *)arg0)->f74)->fC;
fn_800232F0(arg0,(__rlwimi((kind>>8)&0xFF00,kind,8,24,31)|__rlwimi((kind<<8)&0xFF0000,kind,24,0,7)),(__rlwimi((mode>>8)&0xFF00,mode,8,24,31)|__rlwimi((mode<<8)&0xFF0000,mode,24,0,7)),*(f32*)&u1-farg0,b,c);
fn_803A1308((u8*)arg0+0x40,(u8*)arg0+0x50,(u8*)arg0+0x60);
integrate:
z=arg0->angles[2]+fn_80381544(182.044449f*(arg0->current[2]*dt));
y=arg0->angles[1]+fn_80381544(182.044449f*(arg0->current[1]*dt));
x=fn_80381544(182.044449f*(arg0->current[0]*dt));
arg0->angles[1]=y;
arg0->angles[0]+=x;
arg0->angles[2]=z;
}
}

void fn_80044490(Obj803E5F38 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_800444D0(Obj803E5F38 *arg0, s32 arg1) {
 M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
 u32 flags = arg0->f0;
 if ((flags & 0x40000000) || !(flags & 0x10000000)) return;
 fn_8039EA48(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
}

void fn_80044504(void *arg0);
void fn_80044504(void *arg0) {

    void *data;
    void *header;
    void **arr;

    data = ((void*)((Obj803E5F38 *)arg0)->f2C);
    header = ((T_fn_80044504_data *)data)->f0;
    ((Obj803E5F38 *)arg0)->f50 = ((Obj803E5F38 *)arg0)->f60;
    ((Obj803E5F38 *)arg0)->f54 = ((Obj803E5F38 *)arg0)->f64;
    ((Obj803E5F38 *)arg0)->f58 = ((Obj803E5F38 *)arg0)->f68;
    ((Obj803E5F38 *)arg0)->f5C = ((Obj803E5F38 *)arg0)->f6C;
    arr = ((T_fn_80044504_header *)header)->f4;
    ((Obj803E5F38 *)arg0)->f74 = ((T_80043F84_7 *)arr[((Obj803E5F38 *)arg0)->f70])->f4;
    ((Obj803E5F38 *)arg0)->f78 = SwapF32p_8004747C(&((T_80043F84_8 *)((Obj803E5F38 *)arg0)->f74)->f10);
    SetVec4_80031B38((char *) arg0 + 0x60,
                     SwapF32p_8004747C(&((T_80043F84_8 *)((Obj803E5F38 *)arg0)->f74)->f0),
                     SwapF32p_8004747C(&((T_80043F84_8 *)((Obj803E5F38 *)arg0)->f74)->f4),
                     SwapF32p_8004747C(&((T_80043F84_8 *)((Obj803E5F38 *)arg0)->f74)->f8),
                     1.0f);
    if (0.0f == ((Obj803E5F38 *)arg0)->f78) {
        SetVec4_80031B38((char *) arg0 + 0x40,
                         ((Obj803E5F38 *)arg0)->f60, ((Obj803E5F38 *)arg0)->f64,
                         ((Obj803E5F38 *)arg0)->f68, ((Obj803E5F38 *)arg0)->f6C);
    }
}

void fn_800445E4(Obj803E5F38 *arg0,s32 arg1,u32 arg2) {
void fn_80044504(void *);
u32 n,raw;
switch(arg1) {
case 0:
raw=((T_80043F84_8 *)arg0->f74)->f20;
if((s32)ABDA_SWAP32(raw)<0) return;
n=**arg0->f2C;
if(ABDA_SWAP32(raw)>=ABDA_SWAP32(n)) return;
arg0->f70 = (s32)ABDA_SWAP32(raw);
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
fn_80044504(arg0); return;
case 1:
if((s32)arg2<0) return;
n=**arg0->f2C;
if(arg2>=ABDA_SWAP32(n)) return;
arg0->f70 = (s32)arg2;
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
fn_80044504(arg0); return;
}}

/* vtable setup for lbl_803E5F78 */

void *fn_800446EC(Obj803E5F78 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = (void *) lbl_803E5F78;
    return arg0;
}

void *fn_80044728(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80044780(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800446EC(Obj803E5F78 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_800446EC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800447E0(void) {
    return 0x1F;
}

void fn_800447E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039E29C(s32);
    fn_8039E29C(arg1);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5F38-0x803E5FB8 */
void *lbl_803E5F38[16] = {
    0, 0, &fn_80044034, &fn_800440F4,
    &fn_80044218, &fn_80022C44, &fn_80044490, &fn_800444D0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_800445E4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E5F78[16] = {
    0, 0, &fn_80044728, &fn_80022C3C,
    &fn_800447E8, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

