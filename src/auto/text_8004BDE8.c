/* Functions from 0x8004BDE8 to 0x8004C55C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6538[16];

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
struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
};

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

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

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_8004BDE8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978();
 void fn_80022E60(void *);
 void fn_8004C408(void *);

 u32 x;
 u32 **p;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E6538;
 fn_80022E60(arg0);
 p=M2C_FIELD(arg0,u32***,0x2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return (M2C_UNK)arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return (M2C_UNK)arg0; }
 M2C_FIELD(arg0,s32*,0x30)=0;
 M2C_FIELD(arg0,f32*,0x34)=0.0f;
 M2C_FIELD(arg0,f32*,0x40)=0.0f;
 M2C_FIELD(arg0,s32*,0x44)=0;
 M2C_FIELD(arg0,f32*,0x50)=0.0f;
 M2C_FIELD(arg0,s32*,0x48)=0;
 fn_8004C408(arg0);
 return (M2C_UNK)arg0;
}

void *fn_8004BEC4(void *arg0, s32 arg1) {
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

void fn_8004BF1C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004BDE8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x54);
    if (ptr != NULL) {
        fn_8004BDE8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004BF7C(void) {
    return 0x2C5;
}

void fn_8004BF84(void *arg0) {
s32 fn_80022E70(void *);
f32 fn_80022DB8(void *, u32);
f64 fn_80224580(f32, f32);

void *p; void *q;
u32 i; u32 raw; u32 count;
f32 sum; u32 u0; f32 v0; s32 ok; void *obj;
M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
}
if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
q = M2C_FIELD(arg0, void **, 0x2C);
raw = M2C_FIELD(q, u32 *, 8);
p = M2C_FIELD(q, void **, 0);
count = ABDA_SWAP32(raw);
M2C_FIELD(arg0, f32 *, 0x50) = fn_80022DB8(arg0, count);
sum = 0.0f; ok = 1;
raw = M2C_FIELD(p, u32 *, 0);
count = ABDA_SWAP32(raw);
for (i = 0; i < count; i++) {
obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
u0 = M2C_FIELD(obj, u32 *, 0x14);
if (ABDA_SWAP32(u0) == 0) { ok = 0; break; }
v0 = M2C_FIELD(obj, f32 *, 8);
u0 = __lwbrx(&v0, 0);
sum += *(f32 *) &u0;
}
if (ok != 0) {
if (!(M2C_FIELD(arg0, f32 *, 0x50) <= sum)) {
v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x50), sum);
M2C_FIELD(arg0, f32 *, 0x50) = v0 + sum;
}
}
M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
} else {
M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
}
}

#pragma opt_common_subs off

void fn_8004C0F8(void *arg0, f32 farg0) {
void fn_8004C408(void *);

u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
u32 cnt, index, raw, mode, initial;
f32 remain,rawf,t,fcheck,fa,fb,fc;
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
initial=M2C_FIELD(arg0,u32*,0x44);
while(M2C_FIELD(arg0,f32*,0x50)>=M2C_FIELD(arg0,f32*,0x4C)) {
cnt=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x14);
cnt=(((cnt>>24)&0xFF)|((cnt>>8)&0xFF00))|((cnt<<24)|((cnt<<8)&0xFF0000));
if(cnt==0) { M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x40); goto done; }
M2C_FIELD(arg0,f32*,0x50)-=M2C_FIELD(arg0,f32*,0x4C);
index=M2C_FIELD(arg0,u32*,0x44);
raw=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,4),u32*,0);
if(((((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))-1==index) M2C_FIELD(arg0,u32*,0x44)=0;
else M2C_FIELD(arg0,u32*,0x44)=index+1;
if(initial==M2C_FIELD(arg0,u32*,0x44)) {M2C_FIELD(arg0,u32*,0)|=0x40000000; return;}
fn_8004C408(arg0);
}
remain=M2C_FIELD(arg0,f32*,0x4C)-M2C_FIELD(arg0,f32*,0x50);
M2C_FIELD(arg0,f32*,0x50)=farg0;
M2C_FIELD(arg0,f32*,0x4C)=remain;
rawf=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,8);
v0=rawf; u0=__lwbrx(&v0,0);
fcheck=*(f32*)&u0;
if(0.0f==fcheck) M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x40);
else {
v3=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,0xC); index=__lwbrx(&v3,0); u3=index;
fc=*(f32*)&u3;
mode=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x10);
v2=rawf; index=__lwbrx(&v2,0); u2=index;
fb=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
fa=*(f32*)&u1;
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,4);
t=fn_800232F0(arg0,(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)),(((mode>>24)&0xFF)|((mode>>8)&0xFF00))|((mode<<24)|((mode<<8)&0xFF0000)),fa-remain,fb,fc);
M2C_FIELD(arg0,f32*,0x38)=t*(M2C_FIELD(arg0,f32*,0x40)-M2C_FIELD(arg0,f32*,0x3C))+M2C_FIELD(arg0,f32*,0x3C);
}
done:
M2C_FIELD(arg0,f32*,0x34)+=M2C_FIELD(arg0,f32*,0x38)*farg0;
}
}

void fn_8004C2F0(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004C330(void *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *p;
    void *obj;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = *(void **)((u8 *) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 4) + off);
        p = M2C_FIELD(p, void **, 4);
        val = M2C_FIELD(p, u32 *, 0);
        obj = M2C_FIELD(arg0, void **, 0x30);
        ((VBase4Update *)obj)->v12( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), M2C_FIELD(arg0, f32 *, 0x34));
        off += 4;
        i += 1;
    }
}
#pragma cplusplus reset

void fn_8004C408(void *arg0);
void fn_8004C408(void *arg0) {
    
    void *list;

    list = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x40);
    M2C_FIELD(arg0, void **, 0x48) = M2C_FIELD(M2C_FIELD(list, void ***, 4)[M2C_FIELD(arg0, s32 *, 0x44)], void **, 4);
    M2C_FIELD(arg0, f32 *, 0x4C) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8));
    M2C_FIELD(arg0, f32 *, 0x40) = SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x48));
    if (0.0f == M2C_FIELD(arg0, f32 *, 0x4C)) {
        M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x40);
    }
}

void fn_8004C484(void *arg0,s32 arg1,s32 arg2) {
void fn_8004C408(void *);
u32 count;
u32 raw;
if(arg1 == 0) goto from_data;
if(arg1 == 1) goto from_argument;
return;
from_data:
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x48),u32 *,0x18);
if((s32)ABDA_SWAP32(raw)<0) return;
count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),void **,4),u32 *,0);
if(ABDA_SWAP32(raw)>=ABDA_SWAP32(count)) return;
M2C_FIELD(arg0,f32 *,0x40)=M2C_FIELD(arg0,f32 *,0x38);
M2C_FIELD(arg0,u32 *,0x44)=ABDA_SWAP32(raw);
fn_8004C408(arg0);
return;
from_argument:
if(arg2<0) return;
count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),void **,4),u32 *,0);
if((u32)arg2>=ABDA_SWAP32(count)) return;
M2C_FIELD(arg0,u32 *,0x44)=arg2;
M2C_FIELD(arg0,f32 *,0x40)=M2C_FIELD(arg0,f32 *,0x38);
fn_8004C408(arg0);
return;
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

/* .data 0x803E6538-0x803E6578 */
void *lbl_803E6538[16] = {
    0, 0, &fn_8004BEC4, &fn_8004BF84,
    &fn_8004C0F8, &fn_80022C44, &fn_8004C2F0, &fn_8004C330,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8004C484, &fn_800233D8, &fn_80021C54
};
