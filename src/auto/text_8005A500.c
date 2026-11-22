/* Functions from 0x8005A500 to 0x8005AC64, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6CB8: vtable lbl_803E6CB8 (auto/text_8005A500.c); ctor/dtor fn_8005A500; alloc size 0x80 */
#define Obj803E6CB8_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x1C]; \
    u32 * *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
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
    u32 f70; \
    struct Obj803E6CB8_f74 *f74; \
    f32 f78; \
    f32 f7C;
typedef struct Obj803E6CB8 { Obj803E6CB8_MEMBERS } Obj803E6CB8;
/* Obj803E6CB8_f74: pointer type inferred from use (tinf): pointee of Obj803E6CB8.f74 */
#define Obj803E6CB8_f74_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
typedef struct Obj803E6CB8_f74 { Obj803E6CB8_f74_MEMBERS } Obj803E6CB8_f74;
/* S8005A674_obj: pointer type inferred from use (tinf): fn_8005A674:obj */
#define S8005A674_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0x8]; \
    u32 f1C;
typedef struct S8005A674_obj { S8005A674_obj_MEMBERS } S8005A674_obj;
/* S8005A674_p: pointer type inferred from use (tinf): fn_8005A674:p, fn_8005AA7C:header */
#define S8005A674_p_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct S8005A674_p { S8005A674_p_MEMBERS } S8005A674_p;
/* S8005A674_q: pointer type inferred from use (tinf): fn_8005A674:q, fn_8005AA7C:data */
#define S8005A674_q_MEMBERS \
    struct S8005A674_p *f0; \
    u32 f4;
typedef struct S8005A674_q { S8005A674_q_MEMBERS } S8005A674_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_8005A500_1 T_8005A500_1;
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_8005A500_1_MEMBERS \
    u8 p0[0x4]; \
    struct S8005A674_obj *f4;
struct T_8005A500_1 { T_8005A500_1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_8005A500_0 T_8005A500_0;
#define T_8005A500_0_MEMBERS \
    u8 p0[0x4]; \
    struct S8005A674_obj *f4;
struct T_8005A500_0 { T_8005A500_0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_8005A500_0_2 T_8005A500_0_2;
#define T_8005A500_0_2_MEMBERS \
    u8 p0[0x4]; \
    struct S8005A674_obj *f4;
struct T_8005A500_0_2 { T_8005A500_0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_8005A500_0_3 T_8005A500_0_3;
#define T_8005A500_0_3_MEMBERS \
    u8 p0[0x4]; \
    struct S8005A674_obj *f4;
struct T_8005A500_0_3 { T_8005A500_0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_8005A500_0_4 T_8005A500_0_4;
#define T_8005A500_0_4_MEMBERS \
    u8 p0[0x4]; \
    struct S8005A674_obj *f4;
struct T_8005A500_0_4 { T_8005A500_0_4_MEMBERS };
extern void *lbl_803E6CB8[16];

M2C_UNK fn_8039E338(s32,s32,s32);

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((Obj803E6CB8 *)p)->f4 = y;
    ((Obj803E6CB8 *)p)->f8 = z;
    ((Obj803E6CB8 *)p)->fC = w;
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

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

typedef struct V_fn_8005A500_arg0 {
    u8 p0[0x4];
    void * f4;
    u8 p8[0x6C];
    s32 f74;
} V_fn_8005A500_arg0;
void *fn_8005A500(Obj803E6CB8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    void fn_8005AA7C(Obj803E6CB8 *, f32);

    u32 raw;

    fn_80022978(arg0, arg1, arg2, arg3);
    ((V_fn_8005A500_arg0 *)arg0)->f4 = lbl_803E6CB8;
    raw = **arg0->f2C;
    if ((((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 0) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    arg0->f60 = arg0->f64 = arg0->f68 = 0.0f;
    arg0->f6C = 1.0f;
    arg0->f30 = arg0->f34 = arg0->f38 = 0.0f;
    arg0->f3C = 1.0f;
    arg0->f70 = 0;
    arg0->f7C = 0.0f;
    ((V_fn_8005A500_arg0 *)arg0)->f74 = 0;
    fn_8005AA7C(arg0, 0.0f);
    return arg0;
}

void *fn_8005A5B4(void *arg0, s32 arg1) {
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

void fn_8005A60C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8005A500(Obj803E6CB8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x80);
    if (ptr != NULL) {
        fn_8005A500(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005A66C(void) {
    return 0xA;
}

void fn_8005A674(Obj803E6CB8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    S8005A674_p *p; S8005A674_q *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; S8005A674_obj *obj;
    q = (S8005A674_q *)arg0->f2C;
    raw = q->f4;
    p = q->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    arg0->f7C = fn_80022DB8(arg0, count);
    sum = 0.0f; ok = 1;
    raw = p->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = (S8005A674_obj *)(((T_8005A500_1 *)((void **) p->f4)[i])->f4);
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

void fn_8005A798(Obj803E6CB8 *arg0, f32 farg0) {
typedef struct { f32 x, y, z, w; } Vec4;
void fn_8005AA7C(Obj803E6CB8 *, f32);
M2C_UNK fn_803A1308(void *,void *,void *);
void fn_803A12B0(void *, void *, f32);

Vec4 w, v;
u32 n;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 mode;
f32 remain,rawf,curve,duration;
if(!(arg0->f0&0x40000000)) {
{
u32 start=arg0->f70;
while(arg0->f7C>=arg0->f78) {
n=arg0->f74->f1C;
if(ABDA_SWAP32(n)==0) {
arg0->f40=arg0->f60;
arg0->f44=arg0->f64;
arg0->f48=arg0->f68;
arg0->f4C=arg0->f6C;
goto apply;
}
arg0->f7C-=arg0->f78;
n=**arg0->f2C;
if(arg0->f70==ABDA_SWAP32(n)-1) arg0->f70=0;
else arg0->f70++;
if(start==arg0->f70) { arg0->f0|=0x40000000; return; }
((void (*)(void *))fn_8005AA7C)(arg0);
}
}
remain=arg0->f78-arg0->f7C;
arg0->f7C=1.0f;
arg0->f78=remain;
rawf=arg0->f74->f10;
v0=rawf; u0=__lwbrx(&v0,0);
curve=*(f32*)&u0;
if(0.0f==curve) {
arg0->f40=arg0->f60;
arg0->f44=arg0->f64;
arg0->f48=arg0->f68;
arg0->f4C=arg0->f6C;
} else {
v3=arg0->f74->f14; index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
mode=arg0->f74->f18;
v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
n=arg0->f74->fC;
fn_800232F0(arg0,ABDA_SWAP32(n),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve);
fn_803A1308((u8*)arg0+0x40,(u8*)arg0+0x50,(u8*)arg0+0x60);
}
apply:
fn_803A12B0(&v,(u8*)arg0+0x40,farg0);
w=v;
arg0->f30+=w.x;
arg0->f34+=w.y;
arg0->f38+=w.z;
}
}

void fn_8005AA10(Obj803E6CB8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005AA50(Obj803E6CB8 *arg0, s32 arg1) {
    u32 flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) return;
    fn_8039E338(arg1, arg1, (s32)((char *)arg0 + 0x30));
}

void fn_8005AA7C(Obj803E6CB8 *arg0, f32 arg1);
typedef struct V_fn_8005AA7C_arr_s32_arg0_f70 {
    u8 p0[0x4];
    void * f4;
} V_fn_8005AA7C_arr_s32_arg0_f70;
void fn_8005AA7C(Obj803E6CB8 *arg0, f32 arg1) {

    S8005A674_q *data;
    S8005A674_p *header;
    void **arr;

    data = (S8005A674_q *)arg0->f2C;
    header = data->f0;
    arg0->f50 = arg0->f60;
    arg0->f54 = arg0->f64;
    arg0->f58 = arg0->f68;
    arg0->f5C = arg0->f6C;
    arr = header->f4;
    arg0->f74 = ((V_fn_8005AA7C_arr_s32_arg0_f70 *)arr[(s32)arg0->f70])->f4;
    arg0->f78 = SwapF32p_8004747C(&arg0->f74->f10);
    SetVec4_80031B38((char *) arg0 + 0x60,
                     SwapF32p_8004747C(&arg0->f74->f0),
                     SwapF32p_8004747C(&arg0->f74->f4),
                     SwapF32p_8004747C(&arg0->f74->f8),
                     1.0f);
    if (0.0f == arg0->f78) {
        SetVec4_80031B38((char *) arg0 + 0x40,
                         arg0->f60, arg0->f64,
                         arg0->f68, arg0->f6C);
    }
}

void fn_8005AB5C(Obj803E6CB8 *arg0,s32 arg1,u32 arg2) {
void fn_8005AA7C(Obj803E6CB8 *, f32);
u32 n,raw;
switch(arg1) {
case 0:
raw=arg0->f74->f20;
if((s32)ABDA_SWAP32(raw)<0) return;
n=**arg0->f2C;
if(ABDA_SWAP32(raw)>=ABDA_SWAP32(n)) return;
arg0->f70=ABDA_SWAP32(raw);
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
((void (*)(void *))fn_8005AA7C)(arg0); return;
case 1:
if((s32)arg2<0) return;
n=**arg0->f2C;
if(arg2>=ABDA_SWAP32(n)) return;
arg0->f70=arg2;
arg0->f60=arg0->f40;
arg0->f64=arg0->f44;
arg0->f68=arg0->f48;
arg0->f6C=arg0->f4C;
((void (*)(void *))fn_8005AA7C)(arg0); return;
}}

/* .data 0x803E6CB8-0x803E6CF8 */
void *lbl_803E6CB8[16] = {
    0, 0, &fn_8005A5B4, &fn_8005A674,
    &fn_8005A798, &fn_80022C44, &fn_8005AA10, &fn_8005AA50,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8005AB5C, &fn_800233D8, &fn_80021C54
};
