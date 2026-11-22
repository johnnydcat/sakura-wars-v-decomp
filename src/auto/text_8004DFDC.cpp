/* Functions from 0x8004DFDC to 0x8004E940, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
f32 fn_80022D94(void *);
/* structs of this unit (struct conversion, hgen) */
/* Obj803E66B8: vtable lbl_803E66B8 (auto/text_8004DFDC.c); ctor/dtor fn_8004DFDC; alloc size 0x58 */
#define Obj803E66B8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0x4]; \
    struct T_fn_8004E604_other *f24; \
    struct T_fn_8004DFDC_p_f4 *f28; \
    struct T_fn_8004E178_q *f2C; \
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
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E66B8_f2C Obj803E66B8_f2C;
typedef struct Obj803E66B8_f2C_f0 Obj803E66B8_f2C_f0;
typedef struct T_fn_8004E178_q T_fn_8004E178_q;
typedef struct T_fn_8004E178_q_f0 T_fn_8004E178_q_f0;
typedef struct T_fn_8004E178_obj T_fn_8004E178_obj;
typedef struct T_fn_8004DFDC_p T_fn_8004DFDC_p;
typedef struct T_fn_8004E2EC_data T_fn_8004E2EC_data;
typedef struct T_fn_8004E52C_p T_fn_8004E52C_p;
typedef struct T_fn_8004DFDC_p_f4 T_fn_8004DFDC_p_f4;
typedef struct T_fn_8004E604_other T_fn_8004E604_other;
typedef struct T_8004DFDC_10 T_8004DFDC_10;
typedef struct T_8004DFDC_11 T_8004DFDC_11;
typedef struct T_8004DFDC_12 T_8004DFDC_12;
#define Obj803E66B8_f2C_MEMBERS \
    struct Obj803E66B8_f2C_f0 *f0;
struct Obj803E66B8_f2C { Obj803E66B8_f2C_MEMBERS };
#define Obj803E66B8_f2C_f0_MEMBERS \
    u32 f0; \
    u32 f4;
struct Obj803E66B8_f2C_f0 { Obj803E66B8_f2C_f0_MEMBERS };
#define T_fn_8004E178_q_MEMBERS \
    struct T_fn_8004E178_q_f0 *f0; \
    u8 p4[0x8]; \
    u32 fC;
struct T_fn_8004E178_q { T_fn_8004E178_q_MEMBERS };
#define T_fn_8004E178_q_f0_MEMBERS \
    u32 f0; \
    struct T_8004DFDC_11 **f4;
struct T_fn_8004E178_q_f0 { T_fn_8004E178_q_f0_MEMBERS };
#define T_fn_8004E178_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0xC]; \
    u32 f20;
struct T_fn_8004E178_obj { T_fn_8004E178_obj_MEMBERS };
#define T_fn_8004DFDC_p_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8004DFDC_p_f4 *f4; \
    u32 f8;
struct T_fn_8004DFDC_p { T_fn_8004DFDC_p_MEMBERS };
#define T_fn_8004E2EC_data_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x10]; \
    u32 f1C; \
    u32 f20; \
    u32 f24;
struct T_fn_8004E2EC_data { T_fn_8004E2EC_data_MEMBERS };
#define T_fn_8004E52C_p_MEMBERS \
    u32 f0; \
    struct T_fn_8004E52C_p *f4;
struct T_fn_8004E52C_p { T_fn_8004E52C_p_MEMBERS };
#define T_fn_8004DFDC_p_f4_MEMBERS \
    u32 f0; \
    struct T_8004DFDC_12 **f4; \
    u8 p8[0x4E]; \
    u16 f56;
struct T_fn_8004DFDC_p_f4 { T_fn_8004DFDC_p_f4_MEMBERS };
#define T_fn_8004E604_other_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_8004E604_other { T_fn_8004E604_other_MEMBERS };
#define T_8004DFDC_10_MEMBERS \
    u8 p0[0x1C]; \
    struct T_8004DFDC_10 *f1C;
struct T_8004DFDC_10 { T_8004DFDC_10_MEMBERS };
#define T_8004DFDC_11_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8004E178_obj *f4;
struct T_8004DFDC_11 { T_8004DFDC_11_MEMBERS };
#define T_8004DFDC_12_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8004E2EC_data *f4;
struct T_8004DFDC_12 { T_8004DFDC_12_MEMBERS };
extern void *lbl_803E66B8[16];

s32 fn_8038155C(void *, void *, f64);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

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


void *fn_8004DFDC(Obj803E66B8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *fn_80022978(void *, void *, s32, s32);
 void fn_80022E60(void *);
 s32 fn_8004E604(Obj803E66B8 *,s32);

 u32 x;
 u32 **p;
 fn_80022978(arg0, arg1, arg2, arg3);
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
    void fn_8001BB1C(void *);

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
        fn_8004DFDC((Obj803E66B8 *)ptr, arg0, arg1, arg2);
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
    arg0->f30 = (S80022E70 *)arg0->f1C;
    while (arg0->f30 && fn_80022E70(arg0->f30)) {
        arg0->f30 = (S80022E70 *)((T_8004DFDC_10 *)arg0->f30)->f1C;
    }
    if (arg0->f30) {
    q = arg0->f2C;
    raw = ((T_fn_8004E178_q *)q)->fC;
    p = ((T_fn_8004E178_q *)q)->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    arg0->f50 = fn_80022DB8(arg0, count);
    sum = 0.0f; ok = 1;
    raw = ((T_fn_8004E178_q_f0 *)p)->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = ((T_8004DFDC_11 *)((void **) ((T_fn_8004E178_q_f0 *)p)->f4)[i])->f4;
        u0 = ((T_fn_8004E178_obj *)obj)->f20;
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) { ok = 0; break; }
        v0 = ((T_fn_8004E178_obj *)obj)->f10;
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
raw=((T_fn_8004DFDC_p *)arg0->f2C)->f8;
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=farg0 && (flags&1)) fn_8004E604(arg0,0);
changed=0;
start=arg0->f40;
arg0->f0|=1;
while(arg0->f50>=arg0->f4C) {
raw=((T_fn_8004E2EC_data *)((void*)arg0->f44))->f20;
if((s32)ABDA_SWAP32(raw)==0) {
arg0->f34=arg0->f3C;
return;
}
arg0->f50-=arg0->f4C;
raw=((T_fn_8004DFDC_p *)arg0->f2C)->f4->f0;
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
mode=((T_fn_8004E2EC_data *)data)->f1C;
kind=((T_fn_8004E2EC_data *)data)->f8;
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

void fn_8004E52C(Obj803E66B8 *arg0) {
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
    raw = ((Obj803E66B8_f2C_f0 *)((u32 *)((Obj803E66B8_f2C *)arg0->f2C)->f0))->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = *(void **)((u8 *) ((Obj803E66B8_f2C_f0 *)((u32 *)((Obj803E66B8_f2C *)arg0->f2C)->f0))->f4 + off);
        p = ((T_fn_8004E52C_p *)p)->f4;
        val = ((T_fn_8004E52C_p *)p)->f0;
        obj = arg0->f30;
        ((Obj803E5180V *)obj)->m800233D8( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), arg0->f34);
        off += 4;
        i += 1;
    }
}

s32 fn_8004E604(Obj803E66B8 *arg0, s32 arg1) {

s32 off=0; u32 v; void *obj; void *other; f64 t; s32 result; u16 base; f32 *p;
f32 fn_8004E7C4(Obj803E66B8 *,s32,f32,f32);
s32 fn_8038155C(void *, void *, f64);
v=((T_fn_8004DFDC_p *)arg0->f2C)->f8;
switch ((s32)SwapU32_80048E44(v)) {
case 0: base=((T_fn_8004DFDC_p_f4 *)arg0->f28)->f56; fn_80022D94(arg0); result=((s32 (*)(void))fn_8038155C)(); off=result+base; break;
case 1: other=arg0->f24; obj=arg0->f28; base=((T_fn_8004DFDC_p_f4 *)obj)->f56; result=fn_8038155C(obj,other,((T_fn_8004E604_other *)other)->f30); off=result+base; break;
}
obj=((T_fn_8004DFDC_p *)arg0->f2C)->f4;
arg0->f38=arg0->f3C;
p=((f32 *)((T_fn_8004DFDC_p_f4 *)obj)->f4[((s32)arg0->f40)]->f4);
arg0->f44=p;
if(arg1) { t=arg0->f48=fn_8004E7C4(arg0,off,SwapF32p_8004747C(arg0->f44+3),SwapF32p_8004747C(arg0->f44+4)); arg0->f4C=(f32)t; }
p=arg0->f44;
arg0->f3C=fn_8004E7C4(arg0,off+1,SwapF32p_8004747C(arg0->f44+0),SwapF32p_8004747C(arg0->f44+1));
p=arg0->f44;
arg0->f54=fn_8004E7C4(arg0,off+2,SwapF32p_8004747C(arg0->f44+5),SwapF32p_8004747C(arg0->f44+6));
if(0.0f==arg0->f4C){arg0->f34=arg0->f3C; return 0;} return 1;
}
f32 fn_8004E7C4(Obj803E66B8 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    u32 raw;
    s32 type;
    f32 diff;

    raw = ((T_fn_8004DFDC_p *)arg0->f2C)->f8;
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
    raw = ((T_fn_8004E2EC_data *)((void*)arg0->f44))->f24;
    if ((s32) ABDA_SWAP32(raw) < 0) return;
    count = ((T_fn_8004DFDC_p *)arg0->f2C)->f4->f0;
    if (ABDA_SWAP32(raw) >= ABDA_SWAP32(count)) return;
    arg0->f3C = arg0->f34;
    arg0->f40 = ABDA_SWAP32(raw);
    fn_8004E604(arg0, 1);
    return;
from_argument:
    if (arg2 < 0) return;
    count = ((T_fn_8004DFDC_p *)arg0->f2C)->f4->f0;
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

} /* extern "C" */
