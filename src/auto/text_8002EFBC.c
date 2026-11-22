/* Functions from 0x8002EFBC to 0x8002F87C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5720[16];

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

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

s32 fn_8002F684(void *, s32);
#pragma opt_strength_reduction off

M2C_UNK fn_8002EFBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
 void *fn_80022978();
 f32 one, zero;
 s32 off, i;
 u32 **p;
 fn_80022978(arg0);
 p=M2C_FIELD(arg0,u32 ***,0x2C);
 M2C_FIELD(arg0,void **,4)=lbl_803E5720;
 if (!SwapU32_80048E44(*p[0]) || !SwapU32_80048E44(*p[1]) || !SwapU32_80048E44(*p[2]) || !SwapU32_80048E44(*p[3])) {
 M2C_FIELD(arg0,u32 *,0)|=0x40000000;
 return (M2C_UNK)arg0;
 }
 zero=1.0f; one=0.0f;
 i=0; off=0;
 do {
 void *e=(u8*)arg0+off;
 M2C_FIELD(e,f32*,0x4C)=zero;
 M2C_FIELD(e,s32*,0x50)=0;
 M2C_FIELD(e,f32*,0x58)=one;
 M2C_FIELD(e,s32*,0x40)=0;
 fn_8002F684(arg0,i);
 i++;off+=0x1C;
 } while(i<4);
 M2C_FIELD(arg0,f32*,0x3C)=1.0f;
 M2C_FIELD(arg0,f32*,0x30)=1.0f;
 M2C_FIELD(arg0,f32*,0x34)=1.0f;
 M2C_FIELD(arg0,f32*,0x38)=1.0f;
 return (M2C_UNK)arg0;
}

void *fn_8002F120(void *arg0, s32 arg1) {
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

void fn_8002F178(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8002EFBC(void *, s32, s32, s32);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xB0);
    if (ptr != NULL) {
        fn_8002EFBC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002F1D8(void) {
    return 0xCC;
}

void fn_8002F1E0(void *arg0) {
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
dst=(u8*)arg0+0x40; i=0; offset=0;
do {
q=M2C_FIELD(arg0,void**,0x2C);
raw=M2C_FIELD(q,u32*,0x10);
p=M2C_FIELD(q,void**,offset);
M2C_FIELD(dst,f32*,0x18)=fn_80022DB8(arg0,ABDA_SWAP32(raw));
ok=1; sum=0.0f;
raw=M2C_FIELD(p,u32*,0); count=ABDA_SWAP32(raw);
off=0;
for(j=0;j<count;j++) {
obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(p,void**,4),void**,off),void**,4);
raw=M2C_FIELD(obj,u32*,0x14);
if(ABDA_SWAP32(raw)==0) {ok=0;break;}
v0=M2C_FIELD(obj,f32*,8); u0=__lwbrx(&v0,0); sum+=*(f32*)&u0; off+=4;
}
if(ok && !(M2C_FIELD(dst,f32*,0x18)<=sum)) {
v0=fn_80224580(M2C_FIELD(dst,f32*,0x18),sum);
M2C_FIELD(dst,f32*,0x18)=v0+sum;
}
i++;dst=(u8*)dst+0x1C;offset+=4;
}while(i<4);
M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

void fn_8002F328(void *arg0, f32 dt) {

 void *state;
 s32 off,i;
 u32 initial;
 s32 changed;
 u32 flag;
 void *data;
 f32 rawf,scale,curve,duration,key,raw_curve;
 u32 shape;
 u32 u0; f32 v0;
 u32 u1; f32 v1;
 u32 u2; f32 v2;
 u32 u3; f32 v3;
 s32 index;
 
 if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
 state=(u8*)arg0+0x40;
 i=0;off=0;
 do {
 if(M2C_FIELD(state,void**,0)) {
 initial=M2C_FIELD(state,u32*,0x10); changed=0;
 while(M2C_FIELD(state,f32*,0x18)>=M2C_FIELD(state,f32*,0x14)) {
 data=M2C_FIELD(state,void**,0);
 flag=SwapU32_80048E44(M2C_FIELD(data,u32*,0x14));
 if(!flag) {M2C_FIELD(state,f32*,4)=M2C_FIELD(state,f32*,0xC);goto next;}
 M2C_FIELD(state,f32*,0x18)-=M2C_FIELD(state,f32*,0x14);
 if(M2C_FIELD(state,u32*,0x10)==SwapU32_80048E44(**(u32**)(off+(s32)M2C_FIELD(arg0,void**,0x2C)))-1)
 M2C_FIELD(state,u32*,0x10)=0;
 else M2C_FIELD(state,u32*,0x10)++;
 changed|=fn_8002F684(arg0,i);
 if(initial==M2C_FIELD(state,u32*,0x10)&&!changed) {
 M2C_FIELD(state,void**,0)=0;
 M2C_FIELD(state,f32*,4)=M2C_FIELD(state,f32*,0xC);goto next;
 }
 }
 M2C_FIELD(state,f32*,0x14)-=M2C_FIELD(state,f32*,0x18);
 M2C_FIELD(state,f32*,0x18)=dt;
 data=M2C_FIELD(state,void**,0);
 rawf=M2C_FIELD(data,f32*,8);
 v0=rawf; u0=__lwbrx(&v0,0); key=*(f32*)&u0;
 if(0.0f==key) M2C_FIELD(state,f32*,4)=M2C_FIELD(state,f32*,0xC);
 else {
 raw_curve=M2C_FIELD(data,f32*,0xC); v3=raw_curve; index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
 shape=M2C_FIELD(data,u32*,0x10);
 v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
 v1=rawf; u1=__lwbrx(&v1,0);
 scale=fn_800232F0(arg0,SwapU32_80048E44(M2C_FIELD(data,u32*,4)),SwapU32_80048E44(shape),*(f32*)&u1-M2C_FIELD(state,f32*,0x14),duration,curve);
 M2C_FIELD(state,f32*,4)=scale*(M2C_FIELD(state,f32*,0xC)-M2C_FIELD(state,f32*,8))+M2C_FIELD(state,f32*,8);
 }
 }
 next:
 i++;state=(u8*)state+0x1C;off+=4;
 }while(i<4);
 {f32 x,y,z,w;w=M2C_FIELD(arg0,f32*,0x98);z=M2C_FIELD(arg0,f32*,0x7C);y=M2C_FIELD(arg0,f32*,0x60);x=M2C_FIELD(arg0,f32*,0x44);
 M2C_FIELD(arg0,f32*,0x3C)=w;M2C_FIELD(arg0,f32*,0x30)=x;M2C_FIELD(arg0,f32*,0x34)=y;M2C_FIELD(arg0,f32*,0x38)=z;}
 }
}

void fn_8002F57C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8002F5BC(void *arg0) {
M2C_UNK fn_80022E7C();
u32 raw2; u32 raw; void *obj;
if ((M2C_FIELD(arg0,u32 *,0)&0x40000000) || !(M2C_FIELD(arg0,u32 *,0)&0x10000000)) return;
{
obj=M2C_FIELD(arg0,void **,0x2C);
raw=M2C_FIELD(obj,u32 *,0x14);
if ((((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))==0) {
raw2=M2C_FIELD(obj,u32 *,0x18);
fn_80022E7C(arg0,M2C_FIELD(arg0,s32 *,0x28),((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000)),(u8 *)arg0+0x30,0);
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x58)|=2;
} else {
raw2=M2C_FIELD(obj,u32 *,0x18);
fn_80022E7C(arg0,M2C_FIELD(arg0,s32 *,0x28)+0x10,((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000)),(u8 *)arg0+0x30,0);
}
}
}

s32 fn_8002F684(void *arg0, s32 arg1) {
    
    void *list;
    void *entry;

    list = ((void **) M2C_FIELD(arg0, void **, 0x2C))[arg1];
    entry = (u8 *) arg0 + arg1 * 0x1C;
    M2C_FIELD(entry, f32 *, 0x48) = M2C_FIELD(entry, f32 *, 0x4C);
    M2C_FIELD(entry, void **, 0x40) = M2C_FIELD(M2C_FIELD(list, void ***, 4)[M2C_FIELD(entry, s32 *, 0x50)], void **, 4);
    M2C_FIELD(entry, f32 *, 0x54) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(entry, void **, 0x40), f32 *, 8));
    M2C_FIELD(entry, f32 *, 0x4C) = SwapF32p_8004747C(M2C_FIELD(entry, f32 **, 0x40));
    if (0.0f == M2C_FIELD(entry, f32 *, 0x54)) {
        M2C_FIELD(entry, f32 *, 0x44) = M2C_FIELD(entry, f32 *, 0x4C);
        return 0;
    }
    return 1;
}

void fn_8002F724(void *arg0, s32 arg1, u32 arg2) {
 switch (arg1) {
 case 0: {
  u8 *e; s32 off; u32 i; s32 v;
  e = (u8 *)arg0 + 0x40;
  for (i = 0, off = 0; i < 4; e += 0x1C, i++, off += 4) {
   if (arg2 & (1 << i)) {
    v = ABDA_SWAP32(M2C_FIELD(M2C_FIELD(e, void **, 0), u32 *, 0x18));
    if (v >= 0 && (u32)v < ABDA_SWAP32(**(u32 **)(M2C_FIELD(arg0, u8 **, 0x2C) + off))) {
     M2C_FIELD(e, s32 *, 0x10) = v;
     M2C_FIELD(e, f32 *, 0xC) = M2C_FIELD(e, f32 *, 4);
     fn_8002F684(arg0, i);
    }
   }
  }
  break;
 }
 case 1: {
  u8 *e; s32 off; s32 hi; u32 i;
  e = (u8 *)arg0 + 0x40;
  hi = arg2 >> 16;
  for (i = 0, off = 0; i < 4; e += 0x1C, i++, off += 4) {
   if ((arg2 & (1 << i)) && hi >= 0 && (u32)hi < ABDA_SWAP32(**(u32 **)(M2C_FIELD(arg0, u8 **, 0x2C) + off))) {
    M2C_FIELD(e, s32 *, 0x10) = hi;
    M2C_FIELD(e, f32 *, 0xC) = M2C_FIELD(e, f32 *, 4);
    fn_8002F684(arg0, i);
   }
  }
  break;
 }
 }
}

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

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

/* .data 0x803E5720-0x803E5760 */
void *lbl_803E5720[16] = {
    0, 0, &fn_8002F120, &fn_8002F1E0,
    &fn_8002F328, &fn_80022C44, &fn_8002F57C, &fn_8002F5BC,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8002F724, &fn_800233D8, &fn_80021C54
};
