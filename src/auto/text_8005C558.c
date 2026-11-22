/* Functions from 0x8005C558 to 0x8005D16C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6DF8[16];

s32 fn_8038155C();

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

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

/* Constructor uses the pilation state. */

/* vtable 

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void *fn_8005C558(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    s32 fn_8005CAC4(void *, s32);

    u32 raw;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6DF8;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_8005CAC4(arg0, 1);
    return arg0;
}

void *fn_8005C608(void *arg0, s32 arg1) {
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

void fn_8005C660(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8005C558(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x7C);
    if (ptr != NULL) {
        fn_8005C558(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005C6C0(void) {
    return 0xB;
}

void fn_8005C6C8(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    void *p; void *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; void *obj;
    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 8);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x74) = fn_80022DB8(arg0, count);
    sum = 0.0f; ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x38);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) { ok = 0; break; }
        v0 = M2C_FIELD(obj, f32 *, 0x20);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x74) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x74), sum);
            M2C_FIELD(arg0, f32 *, 0x74) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

void fn_8005C7EC(void *arg0, s32 arg1, f32 delta) {
s32 fn_8005CAC4(void *,s32);
void fn_8005CF6C(void *,f32 *,void *,f32 *);
void fn_8005D03C();
M2C_UNK fn_803A1308();

Vec4_8003EB0C a,b;
u32 start; s32 changed; u32 raw,flags,kind,mode; void *data;
f32 total,remain,t;
flags=M2C_FIELD(arg0,u32 *,0);
if(flags&0x40000000) return;
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,4);
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=delta && (flags&1)) fn_8005CAC4(arg0,0);
changed=0;
start=M2C_FIELD(arg0,u32 *,0x64);
M2C_FIELD(arg0,u32 *,0)|=1;
while(M2C_FIELD(arg0,f32 *,0x74)>=M2C_FIELD(arg0,f32 *,0x70)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x68),u32 *,0x38);
if((__rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7))==0) {
fn_8005D03C(arg0,(Vec4_8003EB0C*)((u8*)arg0+0x30),arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
return;
}
M2C_FIELD(arg0,f32 *,0x74)-=M2C_FIELD(arg0,f32 *,0x70);
raw=**M2C_FIELD(arg0,u32 ***,0x2C);
if(M2C_FIELD(arg0,u32 *,0x64)==ABDA_SWAP32(raw)-1) M2C_FIELD(arg0,u32 *,0x64)=0;
else M2C_FIELD(arg0,u32 *,0x64)++;
changed|=((s32(*)(void*,s32))fn_8005CAC4)(arg0,1);
if(start==M2C_FIELD(arg0,u32 *,0x64) && !changed) {
M2C_FIELD(arg0,u32 *,0)|=0x40000000; return;
}
}
M2C_FIELD(arg0,f32 *,0x70)-=M2C_FIELD(arg0,f32 *,0x74);
M2C_FIELD(arg0,f32 *,0x74)=delta;
fn_8005CF6C(arg0,(f32*)&a,(void*)arg1,(f32*)((u8*)arg0+0x40));
fn_8005D03C(arg0,&b,arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
if(0.0f==(total=M2C_FIELD(arg0,f32 *,0x6C))) {
M2C_FIELD(arg0,f32 *,0x30)=b.x;
M2C_FIELD(arg0,f32 *,0x34)=b.y;
M2C_FIELD(arg0,f32 *,0x38)=b.z;
M2C_FIELD(arg0,f32 *,0x3C)=b.w;
} else {
data=M2C_FIELD(arg0,void **,0x68);
mode=M2C_FIELD(data,u32 *,0x2C);
kind=M2C_FIELD(data,u32 *,0x18);
t=fn_800232F0(arg0,ABDA_SWAP32(kind),ABDA_SWAP32(mode),total-M2C_FIELD(arg0,f32 *,0x70),total,M2C_FIELD(arg0,f32 *,0x78));
fn_803A1308((u8*)arg0+0x30,&a,&b,t);
}
}

void fn_8005CA2C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005CA6C(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039E544();
    u32 flags;
    u32 raw;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x30);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        fn_8039E338(arg1, arg1, (s32) arg0 + 0x30);
    } else {
        fn_8039E544(arg1, (s32) arg0 + 0x30);
    }
}

s32 fn_8005CAC4(void *arg0,s32 arg1);
s32 fn_8005CAC4(void *arg0,s32 arg1) {
f32 fn_8005CDC0(void *,s32,f32,f32);
s32 fn_8038155C();

s32 off=0,result;
u16 base;
void *obj,*other,*table;

f32 z,y,t;
switch((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4))) {
case 0:base=M2C_FIELD(M2C_FIELD(arg0,void**,0x28),u16*,0x56);fn_80022D94(arg0);result=fn_8038155C();off=result+base;break;
case 1:other=M2C_FIELD(arg0,void**,0x24);obj=M2C_FIELD(arg0,void**,0x28);base=M2C_FIELD(obj,u16*,0x56);result=fn_8038155C(obj,other,M2C_FIELD(other,f32*,0x30));off=result+base;break;
}
table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0);
obj=M2C_FIELD(arg0,void**,0x68);
{f32 w,z,y,x;x=M2C_FIELD(arg0,f32*,0x50);y=M2C_FIELD(arg0,f32*,0x54);z=M2C_FIELD(arg0,f32*,0x58);w=M2C_FIELD(arg0,f32*,0x5C);M2C_FIELD(arg0,f32*,0x40)=x;M2C_FIELD(arg0,f32*,0x44)=y;M2C_FIELD(arg0,f32*,0x48)=z;M2C_FIELD(arg0,f32*,0x4C)=w;}
if(obj) {if(ABDA_SWAP32(M2C_FIELD(obj,u32*,0x30))==0) M2C_FIELD(arg0,s32*,0x60)=1;else M2C_FIELD(arg0,s32*,0x60)=0;}
{f32 *p=M2C_FIELD(M2C_FIELD(table,void***,4)[M2C_FIELD(arg0,s32*,0x64)],f32**,4);
M2C_FIELD(arg0,f32**,0x68)=p;
if(arg1) {f32 duration=fn_8005CDC0(arg0,off,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+7),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+8));M2C_FIELD(arg0,f32*,0x6C)=duration;M2C_FIELD(arg0,f32*,0x70)=M2C_FIELD(arg0,f32*,0x6C);}
}
SetVec4_80031B38((u8*)arg0+0x50,
fn_8005CDC0(arg0,off+1,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+1)),
fn_8005CDC0(arg0,off+2,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+2),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+3)),
fn_8005CDC0(arg0,off+3,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+4),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+5)),
1.0f);
{f32 *p=M2C_FIELD(arg0,f32**,0x68);
M2C_FIELD(arg0,f32*,0x78)=fn_8005CDC0(arg0,off+4,SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+9),SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+10));
}
if(0.0f==SwapF32p_8004747C(M2C_FIELD(arg0,f32**,0x68)+8)) {
f32 w,z,y,x;x=M2C_FIELD(arg0,f32*,0x50);y=M2C_FIELD(arg0,f32*,0x54);z=M2C_FIELD(arg0,f32*,0x58);w=M2C_FIELD(arg0,f32*,0x5C);
M2C_FIELD(arg0,f32*,0x30)=x;M2C_FIELD(arg0,f32*,0x34)=y;M2C_FIELD(arg0,f32*,0x38)=z;M2C_FIELD(arg0,f32*,0x3C)=w;
return 0;
}
return 1;
}

f32 fn_8005CDC0(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8005CDC0(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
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

#pragma opt_common_subs off

void fn_8005CE5C(void *arg0,s32 arg1,s32 arg2) {
 s32 fn_8005CAC4(void*,s32);
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data;
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u32*,0x3C);
 if((s32)(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,u32*,0x64)=(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)));
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 fn_8005CAC4(arg0,1);
 return;
 from_argument:
 if(arg2<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((u32)arg2>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,s32*,0x64)=arg2;
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 fn_8005CAC4(arg0,1);
 return;
 }
}
#pragma opt_common_subs reset

void fn_8005CF6C(void *arg0, f32 *arg1, void *arg2, f32 *arg3);
void fn_8005CF6C(void *arg0, f32 *arg1, void *arg2, f32 *arg3) {
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    f32 mtx[12];
    s32 cond;
    u32 raw;
    f32 w, z, y, x;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x30);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        cond = M2C_FIELD(arg0, s32 *, 0x60) == 0;
    } else {
        cond = M2C_FIELD(arg0, s32 *, 0x60);
    }
    if (cond) {
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            fn_8039E5C8(arg1, arg2, arg3);
        } else {
            fn_8039E414(mtx, arg2);
            fn_8039E5C8(arg1, mtx, arg3);
        }
    } else {
        x = arg3[0];
        y = arg3[1];
        z = arg3[2];
        w = arg3[3];
        M2C_FIELD(arg1, volatile f32 *, 0) = x;
        M2C_FIELD(arg1, volatile f32 *, 4) = y;
        M2C_FIELD(arg1, volatile f32 *, 8) = z;
        M2C_FIELD(arg1, volatile f32 *, 12) = w;
    }
}

void fn_8005D03C(void *arg0, Vec4_8003EB0C *arg1, s32 arg2, const Vec4_8003EB0C *arg3);
void fn_8005D03C(void *arg0, Vec4_8003EB0C *arg1, s32 arg2, const Vec4_8003EB0C *arg3) {
 M2C_UNK fn_8036B194(void *, void *, s32, s32);
 M2C_UNK fn_8039E528(f32 *, void *);
 M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
 f32 matrix[12];
 u32 value;
 void *data;
 data = M2C_FIELD(arg0,void **,0x68);
 value = M2C_FIELD(data,u32 *,0x30);
 switch ((s32)ABDA_SWAP32(value)) {
 case -1: {
 void *p = M2C_FIELD(M2C_FIELD(arg0,void **,0x24),void **,0x40);
 if (p) {
 if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,8),void **,0x10),u32 *,0x18)==1) arg2=M2C_FIELD(arg0,s32 *,0x20);
 value=M2C_FIELD(data,u32 *,0x34);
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

/* vtabl

struct CollisionNode80060E32)=0; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6DF8-0x803E6E38 */
void *lbl_803E6DF8[16] = {
    0, 0, &fn_8005C608, &fn_8005C6C8,
    &fn_8005C7EC, &fn_80022C44, &fn_8005CA2C, &fn_8005CA6C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8005CE5C, &fn_800233D8, &fn_80021C54
};
