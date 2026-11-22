/* Functions from 0x800416C4 to 0x80041AA0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5CD8[16];

M2C_UNK fn_8039E338(s32,s32,s32);

void fn_8039EA04(void*,void*,s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

f32 fn_8039DFA8(s32);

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

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

/* Constructor uses the offset loop form. 

/* vtable setup for lbl_803E5A20 */

#undef U

M2C_UNK fn_800416C4(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5CD8;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80041708(void *arg0, s32 arg1) {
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

void fn_80041760(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800416C4(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_800416C4(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800417C0(void) {
    return 0x3C;
}

#pragma global_optimizer off

void fn_800417C8(void *arg0){
 s32 divisor;
 void *header=M2C_FIELD(arg0,void **,0x28);
 s32 count=M2C_FIELD(header,u16 *,0x54);
 s32 equal, delta;
 u32 a,b;
 void *p;
 if(count>1U){
 p=M2C_FIELD(arg0,void **,0x2c);
 divisor=count-1;
 a=M2C_FIELD(p,u32 *,4);
 b=M2C_FIELD(p,u32 *,8);
 equal=ABDA_SWAP32(a)==ABDA_SWAP32(b);
 if(equal) divisor=count;
 if(equal) delta=0x10000;
 else delta=ABDA_SWAP32(b)-ABDA_SWAP32(a);
 M2C_FIELD(arg0,s32 *,0x30)=ABDA_SWAP32(a)+delta*M2C_FIELD(header,u16 *,0x56)/divisor;
 }
}

#pragma global_optimizer on

void fn_8004188C(void *arg0,void *arg1,f32 farg0) {
f32 fn_8039DFF4(s32);
M2C_UNK fn_8039E338(s32,s32,s32);
void fn_8039E97C(void *,void *,s32);
void fn_8039E9C0(void *,void *,s32);
void fn_8039EA04(void *,void *,s32);
Vec4_8003EB0C v, a,b,c;
f32 scale,sine,cosine;
scale=farg0*SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC));
if(abda_swap32s(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x10))) {
switch(abda_swap32s(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0))) {
case 0:
fn_8039E97C(arg1,arg1,M2C_FIELD(arg0,s32*,0x30));
((u32*)&a)[2]=0; ((u32*)&a)[0]=0; ((u32*)&a)[1]=0; ((u32*)&a)[3]=0; a.z=scale;
fn_8039E338((s32)arg1,(s32)arg1,(s32)&a); break;
case 1:
fn_8039E9C0(arg1,arg1,M2C_FIELD(arg0,s32*,0x30));
((u32*)&b)[2]=0; ((u32*)&b)[0]=0; ((u32*)&b)[1]=0; ((u32*)&b)[3]=0; b.z=scale;
fn_8039E338((s32)arg1,(s32)arg1,(s32)&b); break;
case 2:
fn_8039EA04(arg1,arg1,M2C_FIELD(arg0,s32*,0x30));
((u32*)&c)[0]=0; ((u32*)&c)[1]=0; ((u32*)&c)[2]=0; ((u32*)&c)[3]=0; c.x=scale;
fn_8039E338((s32)arg1,(s32)arg1,(s32)&c); break;
}
} else {
sine=scale*fn_8039DFA8(M2C_FIELD(arg0,s32*,0x30));
cosine=scale*fn_8039DFF4(M2C_FIELD(arg0,s32*,0x30));
switch(abda_swap32s(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0))) {
case 0: v.x=0.0f; v.y=sine; v.z=cosine; v.w=1.0f; break;
case 1: v.x=sine; v.y=0.0f; v.z=cosine; v.w=1.0f; break;
case 2: v.x=cosine; v.y=sine; v.z=0.0f; v.w=1.0f; break;
}
fn_8039E338((s32)arg1,(s32)arg1,(s32)&v);
}
}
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

/* .data 0x803E5CD8-0x803E5D18 */
void *lbl_803E5CD8[16] = {
    0, 0, &fn_80041708, &fn_800417C8,
    &fn_8004188C, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
