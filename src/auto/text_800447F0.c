/* Functions from 0x800447F0 to 0x80044F64, a part of text_80043F84.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5FB8: vtable lbl_803E5FB8 (auto/text_800447F0.c); ctor/dtor fn_800447F0; alloc size 0x70 */
#define Obj803E5FB8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x24]; \
    struct S80044958_q *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x10]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    u32 f60; \
    struct Obj803E5FB8_f64 *f64; \
    f32 f68; \
    f32 f6C;
typedef struct Obj803E5FB8 { Obj803E5FB8_MEMBERS } Obj803E5FB8;
/* Obj803E5FB8_f64: pointer type inferred from use (tinf): pointee of Obj803E5FB8.f64 */
#define Obj803E5FB8_f64_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
typedef struct Obj803E5FB8_f64 { Obj803E5FB8_f64_MEMBERS } Obj803E5FB8_f64;
/* S80044958_obj: pointer type inferred from use (tinf): fn_80044958:obj */
#define S80044958_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0x8]; \
    u32 f1C;
typedef struct S80044958_obj { S80044958_obj_MEMBERS } S80044958_obj;
/* S80044958_p: pointer type inferred from use (tinf): fn_80044958:p */
#define S80044958_p_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct S80044958_p { S80044958_p_MEMBERS } S80044958_p;
/* S80044958_q: pointer type inferred from use (tinf): fn_80044958:q */
#define S80044958_q_MEMBERS \
    struct S80044958_p *f0; \
    u32 f4;
typedef struct S80044958_q { S80044958_q_MEMBERS } S80044958_q;

extern void *lbl_803E5FB8[16];

typedef void Ret803A0F2C;

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

static inline void SetInt3_80044D10(s32 *p,s32 x,s32 y,s32 z) { p[0]=x; p[1]=y; p[2]=z; }

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on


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
typedef void *Ret80022978;
Ret80022978 fn_80022978();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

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

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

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

M2C_UNK fn_800447F0(Obj803E5FB8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    s32 fn_80044D10(Obj803E5FB8 *);

    u32 raw;

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5FB8;
    raw = **(u32 * *)arg0->f2C;
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f50 = arg0->f54 = arg0->f58 = 0;
    arg0->f60 = 0;
    arg0->f6C = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    fn_80044D10(arg0);
    return (M2C_UNK) arg0;
}

void *fn_80044898(void *arg0, s32 arg1) {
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

void fn_800448F0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800447F0(Obj803E5FB8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_800447F0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80044950(void) {
    return 0x1C;
}

void fn_80044958(Obj803E5FB8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    S80044958_p *p;
    S80044958_q *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    S80044958_obj *obj;

    q = arg0->f2C;
    raw = q->f4;
    p = q->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    arg0->f6C = fn_80022DB8(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = p->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) p->f4)[i], void **, 4);
        u0 = obj->f1C;
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = obj->f10;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f6C <= sum)) {
            v0 = fn_80224580(arg0->f6C, sum);
            arg0->f6C = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
}

void fn_80044A7C(Obj803E5FB8 *arg0, f32 farg0) {
s32 fn_80044D10(Obj803E5FB8 *);
Ret803A0F2C fn_803A0F2C(void *,void *,void *);

u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 raw,mode;
f32 remain,rawf,curve,duration;
if(!(arg0->f0&0x40000000)) {
u32 start=arg0->f60;
s32 changed=0;
while(arg0->f6C>=arg0->f68) {
raw=arg0->f64->f1C;
if(ABDA_SWAP32(raw)==0) {
M2C_FIELD(arg0,Vec4_80048EF0 *,0x30)=M2C_FIELD(arg0,Vec4_80048EF0 *,0x50); return;
}
arg0->f6C-=arg0->f68;
raw=**(u32 * *)arg0->f2C;
if(arg0->f60==ABDA_SWAP32(raw)-1) arg0->f60=0;
else arg0->f60++;
changed|=fn_80044D10(arg0);
if(start==arg0->f60&&changed==0) { arg0->f0|=0x40000000; return; }
}
remain=arg0->f68-arg0->f6C;
arg0->f6C=farg0;
arg0->f68=remain;
rawf=arg0->f64->f10;
v0=rawf; u0=__lwbrx(&v0,0);
curve=*(f32*)&u0;
if(0.0f==curve) {
M2C_FIELD(arg0,Vec4_80048EF0 *,0x30)=M2C_FIELD(arg0,Vec4_80048EF0 *,0x50); return;
}
v3=arg0->f64->f14; index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
mode=arg0->f64->f18;
v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
raw=arg0->f64->fC;
fn_800232F0(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve);
fn_803A0F2C((u8*)arg0+0x30,(u8*)arg0+0x40,(u8*)arg0+0x50);
}
}

void fn_80044CA8(Obj803E5FB8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80044CE8(Obj803E5FB8 *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        fn_8039EA48(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

s32 fn_80044D10(Obj803E5FB8 *arg0);

s32 fn_80044D10(Obj803E5FB8 *arg0) {
s32 fn_80381544(f32);

s32 y,z,x;
void *root=*(void * *)arg0->f2C;
M2C_FIELD(arg0,Vec4_80048EF0 *,0x40)=M2C_FIELD(arg0,Vec4_80048EF0 *,0x50);
arg0->f64=M2C_FIELD(M2C_FIELD(root,void ***,4)[(s32)arg0->f60],void **,4);
arg0->f68=SwapF32p_8004747C(&arg0->f64->f10);
SetInt3_80044D10(&arg0->f50,
fn_80381544(182.044449f * ReadSwapF32(&arg0->f64->f0)),
fn_80381544(182.044449f * ReadSwapF32(&arg0->f64->f4)),
fn_80381544(182.044449f * ReadSwapF32(&arg0->f64->f8)));
if(0.0f==arg0->f68) {
M2C_FIELD(arg0,Vec4_80048EF0 *,0x30)=M2C_FIELD(arg0,Vec4_80048EF0 *,0x50);
return 0;
}
return 1;
}

#pragma global_optimizer off

void fn_80044E5C(Obj803E5FB8 *arg0,s32 arg1,s32 arg2) {
 s32 fn_80044D10(Obj803E5FB8 *);
 u32 raw;
 u32 count;
 if(arg1==0) goto first;
 if(arg1==1) goto second;
 return;
 first:
 raw=arg0->f64->f20;
 if((s32)ABDA_SWAP32(raw)<0)return;
 count=arg0->f2C->f0->f0;
 if(ABDA_SWAP32(raw)>=ABDA_SWAP32(count))return;
 arg0->f60=ABDA_SWAP32(raw);
 arg0->f50=arg0->f30;
 arg0->f54=arg0->f34;
 arg0->f58=arg0->f38;
 arg0->f5C=arg0->f3C;
 fn_80044D10(arg0);
 return;
 second:
 if(arg2<0)return;
 count=arg0->f2C->f0->f0;
 if((u32)arg2>=ABDA_SWAP32(count))return;
 arg0->f60=arg2;
 arg0->f50=arg0->f30;
 arg0->f54=arg0->f34;
 arg0->f58=arg0->f38;
 arg0->f5C=arg0->f3C;
 fn_80044D10(arg0);
 return;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5F38-0x803E5FF8 */

void *lbl_803E5FB8[16] = {
    0, 0, &fn_80044898, &fn_80044958,
    &fn_80044A7C, &fn_80022C44, &fn_80044CA8, &fn_80044CE8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80044E5C, &fn_800233D8, &fn_80021C54
};
