/* Functions from 0x80048414 to 0x80048B28, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_T_Obj803E6278_2C_0: what T_Obj803E6278_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E6278_2C_0_MEMBERS \
    u32 f0; \
    void **f4;
typedef struct T_T_Obj803E6278_2C_0 { T_T_Obj803E6278_2C_0_MEMBERS } T_T_Obj803E6278_2C_0;
/* T_Obj803E6278_2C: what Obj803E6278.f2C points to (struct conversion, step 5) */
#define T_Obj803E6278_2C_MEMBERS \
    struct T_T_Obj803E6278_2C_0 *f0; \
    u32 f4;
typedef struct T_Obj803E6278_2C { T_Obj803E6278_2C_MEMBERS } T_Obj803E6278_2C;
/* T_Obj803E6278_64: what Obj803E6278.f64 points to (struct conversion, step 5) */
#define T_Obj803E6278_64_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
typedef struct T_Obj803E6278_64 { T_Obj803E6278_64_MEMBERS } T_Obj803E6278_64;
/* Obj803E6278: vtable lbl_803E6278 (auto/text_80048414.c); ctor/dtor fn_80048414; alloc size 0x70 */
#define Obj803E6278_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x1C]; \
    struct T_Obj803E6278_2C *f2C; \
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
    u32 f60; \
    struct T_Obj803E6278_64 *f64; \
    f32 f68; \
    f32 f6C;
typedef struct Obj803E6278 { Obj803E6278_MEMBERS } Obj803E6278;
extern void *lbl_803E6278[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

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

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    ((Obj803E6278 *)p)->f4 = y;
    ((Obj803E6278 *)p)->f8 = z;
    ((Obj803E6278 *)p)->fC = w;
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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];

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

M2C_UNK fn_80048414(Obj803E6278 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fn_80048934(Obj803E6278 *);

    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6278;
    raw = **(u32 **)arg0->f2C;
    if (ABDA_SWAP32(raw) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f50 = 1.0f;
    arg0->f54 = 1.0f;
    arg0->f58 = 1.0f;
    arg0->f5C = 1.0f;
    arg0->f60 = 0;
    arg0->f6C = 0.0f;
    arg0->f64 = (struct T_Obj803E6278_64 *)0;
    fn_80048934(arg0);
    return (M2C_UNK) arg0;
}

void *fn_800484B8(void *arg0, s32 arg1) {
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

void fn_80048510(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80048414(Obj803E6278 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_80048414(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80048570(void) {
    return 0x30;
}

void fn_80048578(Obj803E6278 *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    T_T_Obj803E6278_2C_0 *p;
    T_Obj803E6278_2C *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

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
        obj = M2C_FIELD(((void **) (void *)p->f4)[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x1C);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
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

void fn_8004869C(Obj803E6278 *arg0,f32 dt) {
s32 fn_80048934(Obj803E6278 *);
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);
M2C_UNK fn_803A1308();

u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 raw,mode;
f32 remain,rawf,t,curve,duration;

if(!(arg0->f0&0x40000000)) {
const u32 initial=arg0->f60;
s32 changed=0;
while(arg0->f6C>=arg0->f68) {
raw=arg0->f64->f1C;
if(ABDA_SWAP32(raw)==0) {
{f32 w,z,y,x;
x=arg0->f50; y=arg0->f54; z=arg0->f58; w=arg0->f5C;
arg0->f30=x; arg0->f34=y; arg0->f38=z; arg0->f3C=w;
}
return;
}
arg0->f6C-=arg0->f68;
index=arg0->f60;
{u32 count=**(u32**)arg0->f2C;
if(index==ABDA_SWAP32(count)-1) arg0->f60=0;
else arg0->f60=index+1;
}
changed|=fn_80048934(arg0);
if(initial==arg0->f60 && !changed) {
arg0->f0|=0x40000000;
return;
}
}
remain=arg0->f68-arg0->f6C;
arg0->f6C=dt;
arg0->f68=remain;
rawf=arg0->f64->f10;
v0=rawf; u0=__lwbrx(&v0,0);
curve=*(f32*)&u0;
if(0.0f==curve) {
{f32 w,z,y,x;
x=arg0->f50; y=arg0->f54; z=arg0->f58; w=arg0->f5C;
arg0->f30=x; arg0->f34=y; arg0->f38=z; arg0->f3C=w;
}
return;
}
v3=arg0->f64->f14; index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
mode=arg0->f64->f18;
v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
raw=arg0->f64->fC;
t=fn_800232F0(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve);
fn_803A1308((u8*)arg0+0x30,(u8*)arg0+0x40,(u8*)arg0+0x50,t);
}
}

void fn_800488C8(Obj803E6278 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80048908(Obj803E6278 *arg0,s32 arg1) {
M2C_UNK fn_8039E3D0(s32,s32,void*);
u32 flags=arg0->f0;
if ((flags&0x40000000) || !(flags&0x10000000)) return;
fn_8039E3D0(arg1,arg1,(char*)arg0+0x30);
}

s32 fn_80048934(Obj803E6278 *arg0);
s32 fn_80048934(Obj803E6278 *arg0) {

    T_Obj803E6278_2C *data;
    T_T_Obj803E6278_2C_0 *header;
    void **arr;

    data = arg0->f2C;
    header = data->f0;
    arg0->f40 = arg0->f50;
    arg0->f44 = arg0->f54;
    arg0->f48 = arg0->f58;
    arg0->f4C = arg0->f5C;
    arr = header->f4;
    arg0->f64 = M2C_FIELD(arr[(s32)arg0->f60], void **, 4);
    arg0->f68 = SwapF32p_8004747C(&arg0->f64->f10);
    SetVec4_80031B38((char *) arg0 + 0x50,
                     SwapF32p_8004747C(&arg0->f64->f0),
                     SwapF32p_8004747C(&arg0->f64->f4),
                     SwapF32p_8004747C(&arg0->f64->f8),
                     1.0f);
    if (0.0f == arg0->f68) {
        SetVec4_80031B38((char *) arg0 + 0x30,
                         arg0->f50, arg0->f54,
                         arg0->f58, arg0->f5C);
        return 0;
    }
    return 1;
}

void fn_80048A20(Obj803E6278 *arg0,s32 arg1,s32 arg2) {
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=arg0->f64->f20;
 if((s32)(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))<0)return;
 count=arg0->f2C->f0->f0;
 if((((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 arg0->f60=(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)));
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
 fn_80048934(arg0);
 return;
 from_argument:
 if(arg2<0)return;
 count=arg0->f2C->f0->f0;
 if((u32)arg2>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 arg0->f60=arg2;
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
 fn_80048934(arg0);
 return;
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6278-0x803E62B8 */
void *lbl_803E6278[16] = {
    0, 0, &fn_800484B8, &fn_80048578,
    &fn_8004869C, &fn_80022C44, &fn_800488C8, &fn_80048908,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80048A20, &fn_800233D8, &fn_80021C54
};
