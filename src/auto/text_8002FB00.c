/* Functions from 0x8002FB00 to 0x80030460, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E57A0[16];

s32 fn_8038155C();

extern s32 lbl_8056FDA0;

#include "stdarg.h"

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

f32 fn_8039E128(f32);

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

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

#pragma opt_strength_reduction off

void *fn_8002FB00(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    s32 fn_800301E0();
    f32 zero, one;
    s32 off, i;
    u32 **p;

    fn_80022978(arg0);
    p = M2C_FIELD(arg0, u32 ***, 0x2C);
    M2C_FIELD(arg0, void **, 4) = lbl_803E57A0;
    if (ABDA_SWAP32(*p[0]) == 0 || ABDA_SWAP32(*p[1]) == 0 || ABDA_SWAP32(*p[2]) == 0 || ABDA_SWAP32(*p[3]) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return arg0;
    }
    one = 1.0f; zero = 0.0f;
    i = 0; off = 0;
    do {
        void *e = (u8 *)arg0 + off;
        M2C_FIELD(e, f32 *, 0x4C) = one;
        M2C_FIELD(e, s32 *, 0x50) = 0;
        M2C_FIELD(e, f32 *, 0x5C) = zero;
        M2C_FIELD(e, s32 *, 0x40) = 0;
        fn_800301E0(arg0, i, 1, e);
        i++; off += 0x24;
    } while (i < 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
    return arg0;
}

void *fn_8002FC68(void *arg0, s32 arg1) {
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

void fn_8002FCC0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002FB00(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xD0);
    if (ptr != NULL) {
        fn_8002FB00(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002FD20(void) {
    return 0xCD;
}

void fn_8002FD28(void *arg0) {
f32 fn_80022DB8(void*,u32);
f64 fn_80224580(f32,f32);

u32 u0; f32 v0;
f32 sum;
void *dst;
s32 offset,i;
void *p,*q;
s32 off;
s32 ok;
u32 j,raw,count;
void *obj;
if(M2C_FIELD(arg0,u32*,0)&0x40000000) return;
dst=(u8*)arg0+0x40; i=0; offset=0;
do {
q=M2C_FIELD(arg0,void**,0x2C);
raw=M2C_FIELD(q,u32*,0x14);
p=M2C_FIELD(q,void**,offset);
M2C_FIELD(dst,f32*,0x1C)=fn_80022DB8(arg0,ABDA_SWAP32(raw));
ok=1; sum=0.0f;
raw=M2C_FIELD(p,u32*,0); count=ABDA_SWAP32(raw);
off=0;
for(j=0;j<count;j++) {
obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(p,void**,4),void**,off),void**,4);
raw=M2C_FIELD(obj,u32*,0x20);
if(ABDA_SWAP32(raw)==0) {ok=0;break;}
v0=M2C_FIELD(obj,f32*,0x10); u0=__lwbrx(&v0,0); sum+=*(f32*)&u0; off+=4;
}
if(ok && !(M2C_FIELD(dst,f32*,0x1C)<=sum)) {
v0=fn_80224580(M2C_FIELD(dst,f32*,0x1C),sum);
M2C_FIELD(dst,f32*,0x1C)=v0+sum;
}
i++;dst=(u8*)dst+0x24;offset+=4;
}while(i<4);
M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

void fn_8002FE7C(void *arg0, f32 delta) {
s32 fn_800301E0();
u8 *p;
s32 offset,i;
u32 start;
s32 changed;
u32 raw,index,rawCount,kind,mode;
void *data;
f32 x,y,z,w;
f32 zero,total,t,base;
if(!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
zero=0.0f;
p=(u8*)arg0+0x40;
i=0; offset=0;
do {
if(M2C_FIELD(p,void **,0)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x10);
if((s32)ABDA_SWAP32(raw)==3 && zero!=delta && (M2C_FIELD(arg0,u32 *,0)&1)) ((s32(*)(void *,s32,s32))fn_800301E0)(arg0,i,0);
start=M2C_FIELD(p,u32 *,0x10); changed=0;
while(M2C_FIELD(p,f32 *,0x1C)>=M2C_FIELD(p,f32 *,0x18)) {
raw=M2C_FIELD(M2C_FIELD(p,void **,0),u32 *,0x20);
if((__rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7))==0) {
M2C_FIELD(p,f32 *,4)=M2C_FIELD(p,f32 *,0xC); goto next;
}
M2C_FIELD(p,f32 *,0x1C)-=M2C_FIELD(p,f32 *,0x18);
rawCount=**(u32 **)(offset+M2C_FIELD(arg0,u32 *,0x2C));
index=M2C_FIELD(p,u32 *,0x10);
if(index==ABDA_SWAP32(rawCount)-1) M2C_FIELD(p,u32 *,0x10)=0;
else M2C_FIELD(p,u32 *,0x10)=index+1;
changed|=((s32(*)(void *,s32,s32))fn_800301E0)(arg0,i,1);
if(start==M2C_FIELD(p,u32 *,0x10) && changed==0) {
M2C_FIELD(p,void **,0)=0;
M2C_FIELD(p,f32 *,4)=M2C_FIELD(p,f32 *,0xC); goto next;
}
}
M2C_FIELD(p,f32 *,0x18)-=M2C_FIELD(p,f32 *,0x1C);
M2C_FIELD(p,f32 *,0x1C)=delta;
total=M2C_FIELD(p,f32 *,0x14);
if(zero==total) M2C_FIELD(p,f32 *,4)=M2C_FIELD(p,f32 *,0xC);
else {
data=M2C_FIELD(p,void **,0);
mode=M2C_FIELD(data,u32 *,0x1C);
kind=M2C_FIELD(data,u32 *,8);
t=fn_800232F0(arg0,ABDA_SWAP32(kind),ABDA_SWAP32(mode),total-M2C_FIELD(p,f32 *,0x18),total,M2C_FIELD(p,f32 *,0x20));
M2C_FIELD(p,f32 *,4)=t*(M2C_FIELD(p,f32 *,0xC)-M2C_FIELD(p,f32 *,8))+M2C_FIELD(p,f32 *,8);
}
}
next:
i++; p+=0x24; offset+=4;
} while(i<4);
w=M2C_FIELD(arg0,f32 *,0xB0);
z=M2C_FIELD(arg0,f32 *,0x8C);
y=M2C_FIELD(arg0,f32 *,0x68);
x=M2C_FIELD(arg0,f32 *,0x44);
M2C_FIELD(arg0,f32 *,0x3C)=w;
M2C_FIELD(arg0,f32 *,0x30)=x;
M2C_FIELD(arg0,f32 *,0x34)=y;
M2C_FIELD(arg0,f32 *,0x38)=z;
M2C_FIELD(arg0,u32 *,0)|=1;
}
}

void fn_800300D8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80030118(void *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    void *obj;
    if ((M2C_FIELD(arg0,u32 *,0)&0x40000000) || !(M2C_FIELD(arg0,u32 *,0)&0x10000000)) return;
{
        obj = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(obj, u32 *, 0x18);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = M2C_FIELD(obj, u32 *, 0x1C);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28), ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 2;
        } else {
            raw2 = M2C_FIELD(obj, u32 *, 0x1C);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28) + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

s32 fn_800301E0(void *arg0, s32 arg1, s32 arg2, void *arg3);
s32 fn_800301E0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    
    f32 fn_800303C4(void *, s32, f32, f32);
    s32 off=0; u32 v; void *obj; f64 t; f32 low;
    v = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10);
    switch ((s32)SwapU32_80048E44(v)) {
    case 0: off=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x56); off=fn_8038155C(fn_80022D94(arg0))+(arg1+off); break;
    case 1: low=M2C_FIELD(M2C_FIELD(arg0,void **,0x24),f32 *,0x30); off=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x56); off=fn_8038155C(low)+(arg1+off); break;
    }
    obj = M2C_FIELD(arg0, void ***, 0x2C)[arg1];
    arg1 = (s32)((u8 *) arg0 + arg1 * 0x24);
    M2C_FIELD(arg1, f32 *, 0x48) = M2C_FIELD(arg1, f32 *, 0x4C);
    M2C_FIELD(arg1, void **, 0x40) = M2C_FIELD(M2C_FIELD(obj, void ***, 4)[M2C_FIELD(arg1, s32 *, 0x50)], void **, 4);
    if (arg2 != 0) {
        t = M2C_FIELD(arg1, f32 *, 0x54) = fn_800303C4(arg0, off, SwapF32p_8004747C(M2C_FIELD(arg1, f32 **, 0x40) + 3), SwapF32p_8004747C(M2C_FIELD(arg1, f32 **, 0x40) + 4));
        M2C_FIELD(arg1, f32 *, 0x58) = (f32) t;
    }
    M2C_FIELD(arg1, f32 *, 0x4C) = fn_800303C4(arg0, off + 1, SwapF32p_8004747C(M2C_FIELD(arg1, f32 **, 0x40)), SwapF32p_8004747C(M2C_FIELD(arg1, f32 **, 0x40) + 1));
    M2C_FIELD(arg1, f32 *, 0x60) = fn_800303C4(arg0, off + 2, SwapF32p_8004747C(M2C_FIELD(arg1, f32 **, 0x40) + 5), SwapF32p_8004747C(M2C_FIELD(arg1, f32 **, 0x40) + 6));
    if (0.0f == M2C_FIELD(arg1, f32 *, 0x58)) {
        M2C_FIELD(arg1, f32 *, 0x44) = M2C_FIELD(arg1, f32 *, 0x4C);
        return 0;
    }
    return 1;
}
f32 fn_800303C4(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_800303C4(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x10);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_8

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E57A0-0x803E57E0 */
void *lbl_803E57A0[16] = {
    0, 0, &fn_8002FC68, &fn_8002FD28,
    &fn_8002FE7C, &fn_80022C44, &fn_800300D8, &fn_80030118,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
