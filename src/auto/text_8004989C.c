/* Functions from 0x8004989C to 0x8004A2A4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6378[16];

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

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
}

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

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_8004989C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fn_80049DC0(void *, s32, f32);

    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6378;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if (ABDA_SWAP32(raw) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    fn_80049DC0(arg0, 1, 1.0f);
    return (M2C_UNK) arg0;
}

void *fn_80049944(void *arg0, s32 arg1) {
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

void fn_8004999C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004989C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x78);
    if (ptr != NULL) {
        fn_8004989C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800499FC(void) {
    return 0x31;
}

void fn_80049A04(void *arg0) {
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
    raw = M2C_FIELD(q, u32 *, 8);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x70) = fn_80022DB8(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x30);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x20);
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

void fn_80049B28(void *arg0,f32 farg0) {
s32 fn_80049DC0(void *,s32,f32);
M2C_UNK fn_803A1308();
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);

u32 raw,flags,start;
s32 changed;
f32 elapsed,duration,remain,total;
void *data;
flags=M2C_FIELD(arg0,u32*,0);
if(!(flags&0x40000000)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=farg0 && (flags&1)) ((s32 (*)(void *,s32))fn_80049DC0)(arg0,0);
changed=0;
start=M2C_FIELD(arg0,u32*,0x60);
M2C_FIELD(arg0,u32*,0)|=1;
while(M2C_FIELD(arg0,f32*,0x70)>=M2C_FIELD(arg0,f32*,0x6C)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x30);
if((s32)ABDA_SWAP32(raw)==0) {
M2C_FIELD(arg0,f32*,0x30)=M2C_FIELD(arg0,f32*,0x50);
M2C_FIELD(arg0,f32*,0x34)=M2C_FIELD(arg0,f32*,0x54);
M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x58);
M2C_FIELD(arg0,f32*,0x3C)=M2C_FIELD(arg0,f32*,0x5C);
return;
}
M2C_FIELD(arg0,f32*,0x70)-=M2C_FIELD(arg0,f32*,0x6C);
raw=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
if(M2C_FIELD(arg0,u32*,0x60)==ABDA_SWAP32(raw)-1) M2C_FIELD(arg0,u32*,0x60)=0;
else M2C_FIELD(arg0,u32*,0x60)++;
changed|=((s32 (*)(void *,s32))fn_80049DC0)(arg0,1);
if(start==M2C_FIELD(arg0,u32*,0x60) && !changed) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
}
elapsed=M2C_FIELD(arg0,f32*,0x70);
duration=M2C_FIELD(arg0,f32*,0x6C);
remain=duration-elapsed;
M2C_FIELD(arg0,f32*,0x6C)=remain;
M2C_FIELD(arg0,f32*,0x70)=farg0;
if(0.0f==(total=M2C_FIELD(arg0,f32*,0x68))) {
M2C_FIELD(arg0,f32*,0x30)=M2C_FIELD(arg0,f32*,0x50);
M2C_FIELD(arg0,f32*,0x34)=M2C_FIELD(arg0,f32*,0x54);
M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x58);
M2C_FIELD(arg0,f32*,0x3C)=M2C_FIELD(arg0,f32*,0x5C);
return;
}
data=M2C_FIELD(arg0,void**,0x64);
{
u32 kind;
u32 mode;
mode=M2C_FIELD(data,u32*,0x2C);
kind=M2C_FIELD(data,u32*,0x18);
fn_800232F0(arg0,(s32)ABDA_SWAP32(kind),(s32)ABDA_SWAP32(mode),total-remain,total,M2C_FIELD(arg0,f32*,0x74));
fn_803A1308((u8*)arg0+0x30,(u8*)arg0+0x40,(u8*)arg0+0x50);
}
}
}

void fn_80049D54(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80049D94(void *arg0,s32 arg1) {
M2C_UNK fn_8039E3D0(s32,s32,void*);
u32 flags=M2C_FIELD(arg0,u32*,0);
if ((flags&0x40000000) || !(flags&0x10000000)) return;
fn_8039E3D0(arg1,arg1,(char*)arg0+0x30);
}

s32 fn_80049DC0(void *arg0,s32 arg1,f32 unused);
s32 fn_80049DC0(void *arg0,s32 arg1,f32 unused) {
f32 fn_8004A0F8(void *,s32,f32,f32);
s32 fn_8038155C();

s32 off=0,result;
u16 base;
void *obj,*other,*table;
f32 t;
switch((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4))) {
case 0:base=M2C_FIELD(M2C_FIELD(arg0,void**,0x28),u16*,0x56);fn_80022D94(arg0);result=fn_8038155C();off=result+base;break;
case 1:other=M2C_FIELD(arg0,void**,0x24);obj=M2C_FIELD(arg0,void**,0x28);base=M2C_FIELD(obj,u16*,0x56);result=fn_8038155C(obj,other,M2C_FIELD(other,f32*,0x30));off=result+base;break;
}
table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0);
{f32 w,z,y,x;x=M2C_FIELD(arg0,f32*,0x50);y=M2C_FIELD(arg0,f32*,0x54);z=M2C_FIELD(arg0,f32*,0x58);w=M2C_FIELD(arg0,f32*,0x5C);M2C_FIELD(arg0,f32*,0x40)=x;M2C_FIELD(arg0,f32*,0x44)=y;M2C_FIELD(arg0,f32*,0x48)=z;M2C_FIELD(arg0,f32*,0x4C)=w;}
M2C_FIELD(arg0,f32**,0x64)=M2C_FIELD(M2C_FIELD(table,void***,4)[M2C_FIELD(arg0,s32*,0x60)],f32**,4);
if(arg1) {f32 duration=fn_8004A0F8(arg0,off,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+7),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+8));M2C_FIELD(arg0,f32*,0x68)=duration;M2C_FIELD(arg0,f32*,0x6C)=M2C_FIELD(arg0,f32*,0x68);}
if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC))) {
t=fn_8004A0F8(arg0,off+1,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+1));
SetVec4_80031B38((u8*)arg0+0x50,t,t,t,1.0f);
} else SetVec4_80031B38((u8*)arg0+0x50,
fn_8004A0F8(arg0,off+1,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+1)),
fn_8004A0F8(arg0,off+2,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+2),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+3)),
fn_8004A0F8(arg0,off+3,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+4),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+5)),1.0f);
M2C_FIELD(arg0,f32*,0x74)=fn_8004A0F8(arg0,off+4,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+9),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+10));
if(0.0f==SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x64)+8)) {
f32 w,z,y,x;x=M2C_FIELD(arg0,f32*,0x50);y=M2C_FIELD(arg0,f32*,0x54);z=M2C_FIELD(arg0,f32*,0x58);w=M2C_FIELD(arg0,f32*,0x5C);
M2C_FIELD(arg0,f32*,0x30)=x;M2C_FIELD(arg0,f32*,0x34)=y;M2C_FIELD(arg0,f32*,0x38)=z;M2C_FIELD(arg0,f32*,0x3C)=w;
return 0;
}
return 1;
}
f32 fn_8004A0F8(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8004A0F8(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 4);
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

void fn_8004A194(void *arg0,s32 arg1,s32 arg2) {
#pragma opt_common_subs off
 s32 fn_80049DC0(void *,s32,f32);
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data;
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x34);
 if((s32)(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,u32*,0x60)=(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)));
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 ((void (*)(void *, s32))fn_80049DC0)(arg0,1);
 return;
 from_argument:
 if(arg2<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((u32)arg2>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,s32*,0x60)=arg2;
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 ((void (*)(void *, s32))fn_80049DC0)(arg0,1);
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

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6378-0x803E63B8 */
void *lbl_803E6378[16] = {
    0, 0, &fn_80049944, &fn_80049A04,
    &fn_80049B28, &fn_80022C44, &fn_80049D54, &fn_80049D94,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8004A194, &fn_800233D8, &fn_80021C54
};
