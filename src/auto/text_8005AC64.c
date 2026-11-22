/* Functions from 0x8005AC64 to 0x8005B5FC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6CF8[16];

    M2C_UNK fn_8039E5C8();

M2C_UNK fn_8039E338(s32,s32,s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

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
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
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

/* Con/

/* Restore the surrounding C compilation state. */

/* vtable setup f

#define SWF(o) SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, (o)))

#undef SWF

f32 fn_8003FB24(const f32 *arg0);

u32 fn_8003FD4C(u32 *arg0);

#define DEF(o) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + (o))

#undef DEF

f32 fn_800415F4(f32 farg0, f32 farg1);

s32 fn_80041670(void *arg0, s32 arg1, s32 arg2);

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_8005AC64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    s32 fn_8005B1CC(void *, f32);
    
    u32 raw;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6CF8;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_8005B1CC(arg0, 0.0f);
    return (M2C_UNK) arg0;
}

void *fn_8005AD10(void *arg0, s32 arg1) {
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

void fn_8005AD68(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005AC64(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x74);
    if (ptr != NULL) {
        fn_8005AC64(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005ADC8(void) {
    return 8;
}

void fn_8005ADD0(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    void *p;
    void *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 4);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x70) = fn_80022DB8(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x24);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x70) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x70), sum);
            M2C_FIELD(arg0, f32 *, 0x70) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

typedef const Vec4_8003EB0C Arg8005B4CC;

void fn_8005AEF4(void *arg0,s32 arg1,f32 dt) {
s32 fn_8005B1CC(void *, f32);
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);
M2C_UNK fn_803A1308();
void fn_8005B3FC(void *, void *, M2C_UNK *, void *);
void fn_8005B4CC(void *, Vec4_8003EB0C *, s32, Arg8005B4CC *);

Vec4_8003EB0C a;
Vec4_8003EB0C b;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
u32 initial;
s32 changed;
u32 raw,index,mode;
f32 remain,rawf,t1,t2,t3,total;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
initial=M2C_FIELD(arg0,u32*,0x64);
changed=0;
while(M2C_FIELD(arg0,f32*,0x70)>=M2C_FIELD(arg0,f32*,0x6C)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u32*,0x24);
if(ABDA_SWAP32(raw)==0) {
fn_8005B4CC(arg0,(Vec4_8003EB0C*)((u8*)arg0+0x30),arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
return;
}
M2C_FIELD(arg0,f32*,0x70)-=M2C_FIELD(arg0,f32*,0x6C);
raw=**(u32**)M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg0,u32*,0x64)==ABDA_SWAP32(raw)-1) M2C_FIELD(arg0,u32*,0x64)=0;
else M2C_FIELD(arg0,u32*,0x64)++;
changed|=((s32 (*)(void *))fn_8005B1CC)(arg0);
if(initial==M2C_FIELD(arg0,u32*,0x64) && !changed) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
}
remain=M2C_FIELD(arg0,f32*,0x6C)-M2C_FIELD(arg0,f32*,0x70);
M2C_FIELD(arg0,f32*,0x70)=dt;
M2C_FIELD(arg0,f32*,0x6C)=remain;
fn_8005B3FC(arg0,&a,(M2C_UNK*)arg1,(u8*)arg0+0x40);
fn_8005B4CC(arg0,&b,arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
rawf=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),f32*,0x10);
v0=rawf; u0=__lwbrx(&v0,0);
total=*(f32*)&u0;
if(0.0f==total) {
M2C_FIELD(arg0,f32*,0x30)=((f32*)&b)[0]; M2C_FIELD(arg0,f32*,0x34)=((f32*)&b)[1]; M2C_FIELD(arg0,f32*,0x38)=((f32*)&b)[2]; M2C_FIELD(arg0,f32*,0x3C)=((f32*)&b)[3];
return;
}
v3=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),f32*,0x14); index=__lwbrx(&v3,0); u3=index; t3=*(f32*)&u3;
mode=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u32*,0x18);
v2=rawf; index=__lwbrx(&v2,0); u2=index; t2=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0); t1=*(f32*)&u1;
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u32*,0xC);
fn_800232F0(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),t1-M2C_FIELD(arg0,f32*,0x6C),t2,t3);
fn_803A1308((u8*)arg0+0x30,&a,&b);
}
}

void fn_8005B134(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005B174(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039E544();
    u32 flags;
    u32 raw;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x1C);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        fn_8039E338(arg1, arg1, (s32) arg0 + 0x30);
    } else {
        fn_8039E544(arg1, (s32) arg0 + 0x30);
    }
}

s32 fn_8005B1CC(void *arg0, f32 arg1);
s32 fn_8005B1CC(void *arg0, f32 arg1) {

    void *data;
    void *header;
    void *old;
    void **arr;

    data = M2C_FIELD(arg0, void **, 0x2C);
    header = M2C_FIELD(data, void **, 0);
    old = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(arg0, f32 *, 0x40) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x5C);
    if (old) {
        if (ABDA_SWAP32(M2C_FIELD(old, u32 *, 0x1C)) == 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
        }
    }
    arr = M2C_FIELD(header, void ***, 4);
    M2C_FIELD(arg0, void **, 0x68) = M2C_FIELD(arr[M2C_FIELD(arg0, s32 *, 0x64)], void **, 4);
    M2C_FIELD(arg0, f32 *, 0x6C) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 0x10));
    SetVec4_80031B38((char *) arg0 + 0x50,
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 0)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 4)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 8)),
                     1.0f);
    if (0.0f == M2C_FIELD(arg0, f32 *, 0x6C)) {
        SetVec4_80031B38((char *) arg0 + 0x30,
                         M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54),
                         M2C_FIELD(arg0, f32 *, 0x58), M2C_FIELD(arg0, f32 *, 0x5C));
        return 0;
    }
    return 1;
}

#pragma opt_common_subs off

void fn_8005B2F4(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8005B1CC(void *, f32);
    u32 n;
    u32 raw;

    switch (arg1) {
    case 0:
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x28);
        if ((s32)ABDA_SWAP32(raw) < 0) {
            return;
        }
        n = **M2C_FIELD(arg0, u32 ***, 0x2C);
        if (ABDA_SWAP32(raw) >= ABDA_SWAP32(n)) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = ABDA_SWAP32(raw);
        M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x30);
        M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x3C);
        ((void (*)(void *))fn_8005B1CC)(arg0);
        return;
    case 1:
        if (arg2 < 0) {
            return;
        }
        n = **M2C_FIELD(arg0, u32 ***, 0x2C);
        if ((u32)arg2 >= ABDA_SWAP32(n)) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = arg2;
        M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x30);
        M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x3C);
        ((void (*)(void *))fn_8005B1CC)(arg0);
        return;
    }
}
#pragma opt_common_subs on
void fn_8005B3FC(void *arg0, void *arg1, M2C_UNK *arg2, void *arg3);
void fn_8005B3FC(void *arg0, void *arg1, M2C_UNK *arg2, void *arg3) {
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    M2C_UNK sp8[12];
    s32 flag;
    u32 raw;
    f32 w, z, y, x;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x1C);
    if (ABDA_SWAP32(raw) == 0) {
        flag = M2C_FIELD(arg0, s32 *, 0x60) == 0;
    } else {
        flag = M2C_FIELD(arg0, s32 *, 0x60);
    }
    if (flag != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            fn_8039E5C8(arg1, arg2, arg3);
        } else {
            fn_8039E414(sp8, arg2);
            fn_8039E5C8(arg1, sp8, arg3);
        }
    } else {
        x = M2C_FIELD(arg3, f32 *, 0);
        y = M2C_FIELD(arg3, f32 *, 4);
        z = M2C_FIELD(arg3, f32 *, 8);
        w = M2C_FIELD(arg3, f32 *, 12);
        M2C_FIELD(arg1, volatile f32 *, 0) = x;
        M2C_FIELD(arg1, volatile f32 *, 4) = y;
        M2C_FIELD(arg1, volatile f32 *, 8) = z;
        M2C_FIELD(arg1, volatile f32 *, 12) = w;
    }
}
void fn_8005B4CC(void *arg0, Vec4_8003EB0C *arg1, s32 arg2, Arg8005B4CC *arg3);
void fn_8005B4CC(void *arg0, Vec4_8003EB0C *arg1, s32 arg2, Arg8005B4CC *arg3) {
 M2C_UNK fn_8036B194(void *, void *, s32, s32);
 M2C_UNK fn_8039E528(f32 *, void *);
 M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
 f32 matrix[12];
 u32 value;
 void *data;
 data = M2C_FIELD(arg0,void **,0x68);
 value = M2C_FIELD(data,u32 *,0x1C);
 switch ((s32)ABDA_SWAP32(value)) {
 case -1: {
 void *p = M2C_FIELD(M2C_FIELD(arg0,void **,0x24),void **,0x40);
 if (p) {
 if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,8),void **,0x10),u32 *,0x18)==1) arg2=M2C_FIELD(arg0,s32 *,0x20);
 value=M2C_FIELD(data,u32 *,0x20);
 fn_8036B194(p,matrix,arg2,ABDA_SWAP32(value));
 fn_8039E5C8((f32 *)arg1,matrix,(f32 *)arg3);
 }
 break;
 }
 case 0: case 1: { f32 w,z,y,x; x=arg3->x; y=arg3->y; z=arg3->z; w=arg3->w; arg1->x=x; arg1->y=y; arg1->z=z; arg1->w=w; break; }
 case 2: {
 f32 x,y,z;
 fn_8039E528((f32 *)arg1,(void *)arg2);
 x=arg1->x+arg3->x; y=arg1->y+arg3->y; z=arg1->z+arg3->z;
 arg1->x=x; arg1->y=y; arg1->z=z;
 break;
 }
 }
}

/* vtable 

struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6CF8-0x803E6D38 */
void *lbl_803E6CF8[16] = {
    0, 0, &fn_8005AD10, &fn_8005ADD0,
    &fn_8005AEF4, &fn_80022C44, &fn_8005B134, &fn_8005B174,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8005B2F4, &fn_800233D8, &fn_80021C54
};
