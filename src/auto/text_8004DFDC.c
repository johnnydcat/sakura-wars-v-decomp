/* Functions from 0x8004DFDC to 0x8004E940, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E66B8: vtable lbl_803E66B8 (auto/text_8004DFDC.c); ctor/dtor fn_8004DFDC; alloc size 0x58 */
#define Obj803E66B8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0x4]; \
    void *f24; \
    void *f28; \
    void *f2C; \
    struct S80022E70 *f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u32 f40; \
    f32 *f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54;
typedef struct Obj803E66B8 { Obj803E66B8_MEMBERS } Obj803E66B8;
extern void *lbl_803E66B8[16];

s32 fn_8038155C();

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

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

void *fn_8004DFDC(Obj803E66B8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978();
 void fn_80022E60(void *);
 s32 fn_8004E604(Obj803E66B8 *,s32);

 u32 x;
 u32 **p;
 fn_80022978(arg0);
 arg0->f4=lbl_803E66B8;
 fn_80022E60(arg0);
 p=((u32**)arg0->f2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = 0;
 arg0->f3C=0.0f;
 arg0->f40 = 0;
 arg0->f50=0.0f;
 arg0->f44 = 0;
 fn_8004E604(arg0,1);
 return arg0;
}

void *fn_8004E0B8(void *arg0, s32 arg1) {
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

void fn_8004E110(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004DFDC(Obj803E66B8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x58);
    if (ptr != NULL) {
        fn_8004DFDC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004E170(void) {
    return 0x2C7;
}

void fn_8004E178(Obj803E66B8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    s32 fn_80022E70(void *);
    f64 fn_80224580(f32, f32);

    void *p; void *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; void *obj;
    arg0->f30 = arg0->f1C;
    while (arg0->f30 && fn_80022E70(arg0->f30)) {
        arg0->f30 = M2C_FIELD(arg0->f30, void **, 0x1C);
    }
    if (arg0->f30) {
    q = arg0->f2C;
    raw = M2C_FIELD(q, u32 *, 0xC);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    arg0->f50 = fn_80022DB8(arg0, count);
    sum = 0.0f; ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x20);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) { ok = 0; break; }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f50 <= sum)) {
            v0 = fn_80224580(arg0->f50, sum);
            arg0->f50 = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
    } else { arg0->f0 |= 0x40000000; }
}

void fn_8004E2EC(Obj803E66B8 *arg0,f32 farg0) {
s32 fn_8004E604(Obj803E66B8 *,s32);
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);

u32 raw,flags,start;
s32 changed;
f32 elapsed,duration,remain,total,value;
void *data;
flags=arg0->f0;
if(!(flags&0x40000000)) {
raw=M2C_FIELD(arg0->f2C,u32*,8);
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=farg0 && (flags&1)) fn_8004E604(arg0,0);
changed=0;
start=arg0->f40;
arg0->f0|=1;
while(arg0->f50>=arg0->f4C) {
raw=M2C_FIELD(((void*)arg0->f44),u32*,0x20);
if((s32)ABDA_SWAP32(raw)==0) {
arg0->f34=arg0->f3C;
return;
}
arg0->f50-=arg0->f4C;
raw=M2C_FIELD(M2C_FIELD(arg0->f2C,void**,4),u32*,0);
if(arg0->f40==ABDA_SWAP32(raw)-1) arg0->f40=0;
else arg0->f40++;
changed|=fn_8004E604(arg0,1);
if(start==arg0->f40 && !changed) {
arg0->f0|=0x40000000;
return;
}
}
elapsed=arg0->f50;
duration=arg0->f4C;
remain=duration-elapsed;
arg0->f4C=remain;
arg0->f50=farg0;
if(0.0f==(total=arg0->f48)) {
arg0->f34=arg0->f3C;
return;
}
data=((void*)arg0->f44);
{
u32 kind;
u32 mode;
mode=M2C_FIELD(data,u32*,0x1C);
kind=M2C_FIELD(data,u32*,8);
value=fn_800232F0(arg0,(s32)ABDA_SWAP32(kind),(s32)ABDA_SWAP32(mode),total-remain,total,arg0->f54);
arg0->f34=value*(arg0->f3C-arg0->f38)+arg0->f38;
}
}
}

void fn_8004E4EC(Obj803E66B8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004E52C(Obj803E66B8 *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *p;
    void *obj;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0->f2C, u32 **, 0), u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = *(void **)((u8 *) M2C_FIELD(M2C_FIELD(arg0->f2C, u32 **, 0), u32 *, 4) + off);
        p = M2C_FIELD(p, void **, 4);
        val = M2C_FIELD(p, u32 *, 0);
        obj = arg0->f30;
        ((VBase4Update *)obj)->v12( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), arg0->f34);
        off += 4;
        i += 1;
    }
}
#pragma cplusplus reset

s32 fn_8004E604(Obj803E66B8 *arg0, s32 arg1);
s32 fn_8004E604(Obj803E66B8 *arg0, s32 arg1) {

s32 off=0; u32 v; void *obj; void *other; f64 t; s32 result; u16 base; f32 *p;
f32 fn_8004E7C4(Obj803E66B8 *,s32,f32,f32);
s32 fn_8038155C();
v=M2C_FIELD(arg0->f2C,u32 *,8);
switch ((s32)SwapU32_80048E44(v)) {
case 0: base=M2C_FIELD(arg0->f28,u16 *,0x56); fn_80022D94(arg0); result=fn_8038155C(); off=result+base; break;
case 1: other=arg0->f24; obj=arg0->f28; base=M2C_FIELD(obj,u16 *,0x56); result=fn_8038155C(obj,other,M2C_FIELD(other,f32 *,0x30)); off=result+base; break;
}
obj=M2C_FIELD(arg0->f2C,void **,4);
arg0->f38=arg0->f3C;
p=M2C_FIELD(M2C_FIELD(obj,void ***,4)[((s32)arg0->f40)],f32 **,4);
arg0->f44=p;
if(arg1) { t=arg0->f48=fn_8004E7C4(arg0,off,SwapF32p_8004747C(arg0->f44+3),SwapF32p_8004747C(arg0->f44+4)); arg0->f4C=(f32)t; }
p=arg0->f44;
arg0->f3C=fn_8004E7C4(arg0,off+1,SwapF32p_8004747C(arg0->f44+0),SwapF32p_8004747C(arg0->f44+1));
p=arg0->f44;
arg0->f54=fn_8004E7C4(arg0,off+2,SwapF32p_8004747C(arg0->f44+5),SwapF32p_8004747C(arg0->f44+6));
if(0.0f==arg0->f4C){arg0->f34=arg0->f3C; return 0;} return 1;
}
f32 fn_8004E7C4(Obj803E66B8 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8004E7C4(Obj803E66B8 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    u32 raw;
    s32 type;
    f32 diff;

    raw = M2C_FIELD(arg0->f2C, u32 *, 8);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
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

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8004E860(Obj803E66B8 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8004E604(Obj803E66B8 *, s32);
    u32 count;
    u32 raw;

    if (arg1 == 0) goto from_data; /* goto ladder: a switch compiles to a different compare sequence */
    if (arg1 == 1) goto from_argument;
    return;
from_data:
    raw = M2C_FIELD(((void*)arg0->f44), u32 *, 0x24);
    if ((s32) ABDA_SWAP32(raw) < 0) return;
    count = M2C_FIELD(M2C_FIELD(arg0->f2C, void **, 4), u32 *, 0);
    if (ABDA_SWAP32(raw) >= ABDA_SWAP32(count)) return;
    arg0->f3C = arg0->f34;
    arg0->f40 = ABDA_SWAP32(raw);
    fn_8004E604(arg0, 1);
    return;
from_argument:
    if (arg2 < 0) return;
    count = M2C_FIELD(M2C_FIELD(arg0->f2C, void **, 4), u32 *, 0);
    if ((u32) arg2 >= ABDA_SWAP32(count)) return;
    arg0->f40 = arg2;
    arg0->f3C = arg0->f34;
    fn_8004E604(arg0, 1);
    return;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E66B8-0x803E66F8 */
void *lbl_803E66B8[16] = {
    0, 0, &fn_8004E0B8, &fn_8004E178,
    &fn_8004E2EC, &fn_80022C44, &fn_8004E4EC, &fn_8004E52C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8004E860, &fn_800233D8, &fn_80021C54
};
