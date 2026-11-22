/* Functions from 0x80036588 to 0x800374D8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5B60[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);

M2C_UNK fn_803A1240(void*,void*,void*);

M2C_UNK fn_8036298C(void*,void*);
M2C_UNK fn_803629A8(void*,s32,s32);

M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

M2C_UNK fn_803A1010();
typedef struct Vec80036E70 { f32 x,y,z,w; } Vec80036E70;

void fn_803A12B0(void*,void*,f32);

u8 __cvt_fp2unsigned(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

static inline void SetSlot_800373F4(void *ctx, s32 slot) {
 M2C_UNK fn_80362BB0(void *);
 fn_80362BB0(ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),s8 *,0x4C)=slot;
}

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

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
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

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

s32 fn_800241D8(void *arg0);

/* Constructor uses the offset loo
/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

void fn_80036588(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4) {
    M2C_UNK fn_8036B194();
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039E750();
    M2C_UNK fn_803A1010();
    M2C_UNK fn_803A11D0();
    u8 sp18[0x30];
    u8 sp8[0x10];

    fn_8036B194(arg0, sp18, arg1, arg2);
    fn_8039E528(arg4, sp18);
    fn_803A1010(sp8, arg3);
    fn_8039E750(sp8, sp18, sp8);
    fn_803A11D0(arg4, arg4, sp8);
}

M2C_UNK fn_80036608(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, void **, 0x4) = lbl_803E5B60;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80036664(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E5B60;
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x34), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x3C), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x38), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80036714(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80036608(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_80036608(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80036774(void) {
    return 0x79;
}

void fn_8003677C(void *arg0, s32 arg1, f32 farg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    void fn_80036AD0(void *);
    void fn_80036B18(void *, s32, f32);
    extern s32 lbl_8056FDA0;
    
    u32 raw;
    s32 idx;
    s32 off;
    void *entry;
    u8 *src;
    s32 i;
    struct { f32 value; } zero;
 f32 scale, value;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x30) = fn_800241D8(M2C_FIELD(arg0, void **, 0x28))) == 0) {
        goto fail;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x50) = ABDA_SWAP32(raw);
    if ((M2C_FIELD(arg0, s32 *, 0x3C) = fn_8037D2CC(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x50) * 8, 0)) == 0) {
        goto fail;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x34) = fn_8037D2CC(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x50) * 0x30, 0)) == 0) {
        goto fail;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
    M2C_FIELD(arg0, u32 *, 0x48) = ABDA_SWAP32(raw);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8));
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    M2C_FIELD(arg0, u32 *, 0x54) = ABDA_SWAP32(raw);
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10);
    M2C_FIELD(arg0, u32 *, 0x5C) = ABDA_SWAP32(raw);
    raw = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x14), u32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x44) = ABDA_SWAP32(raw);
    if ((M2C_FIELD(arg0, s32 *, 0x38) = fn_8037D2CC(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x44) * 0x28, 0)) == 0) {
        goto fail;
    }
    scale = 0.5f;
 zero.value = 0.0f;
    for (i = 0, idx = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x44); idx += 4, i++, off += 0x28) {
        entry = M2C_FIELD((u8 *) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x14), void **, 4) + idx, void **, 0);
        src = M2C_FIELD(entry, u8 **, 4);
        raw = M2C_FIELD(src, u32 *, 0);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, s32 *, 0) = ABDA_SWAP32(raw);
        value=SwapF32p_8004747C(&M2C_FIELD(src, f32 *, 4));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, f32 *, 0x14) = value * scale;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, f32 *, 4) = SwapF32p_8004747C(&M2C_FIELD(src, f32 *, 8));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, f32 *, 8) = SwapF32p_8004747C(&M2C_FIELD(src, f32 *, 0xC));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, f32 *, 0xC) = SwapF32p_8004747C(&M2C_FIELD(src, f32 *, 0x10));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, f32 *, 0x10) = zero.value;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, f32 *, 0x24) = SwapF32p_8004747C(&M2C_FIELD(src, f32 *, 0x14));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, f32 *, 0x18) = SwapF32p_8004747C(&M2C_FIELD(src, f32 *, 0x18));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, f32 *, 0x1C) = SwapF32p_8004747C(&M2C_FIELD(src, f32 *, 0x1C));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38) + off, f32 *, 0x20) = SwapF32p_8004747C(&M2C_FIELD(src, f32 *, 0x20));
    }
    ((void (*)(void *, s32)) fn_80036AD0)(arg0, arg1);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x54); i++) {
        ((void (*)(void *, s32, f32)) fn_80036B18)(arg0, arg1, farg0);
    }
    return;
fail:
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
}
void fn_80036AD0(void *arg0);
void fn_80036AD0(void *arg0) {
    s32 off;
    s32 i;
    u8 *p;

    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x50); i++, off += 8) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C) + off, s32 *, 0) = 0;
        p = M2C_FIELD(arg0, u8 **, 0x3C) + off;
        M2C_FIELD(p, f32 *, 4) = 0.0f;
    }
}

void fn_80036B18(void *arg0, s32 arg1, f32 rate);
void fn_80036B18(void *arg0, s32 arg1, f32 rate) {

void fn_80036AD0(void *);
s32 held;
s32 steps;
s32 i;
held=0;
steps=(s32)((f32)M2C_FIELD(arg0,s32*,0x48)*(1.0f/rate));
M2C_FIELD(arg0,s32*,0x4C)++;
if(M2C_FIELD(arg0,s32*,0x4C)>=steps) {
M2C_FIELD(arg0,s32*,0x40)++;
if(M2C_FIELD(arg0,s32*,0x60)==0 && M2C_FIELD(arg0,s32*,0x40)==M2C_FIELD(arg0,s32*,0x44)-1) {
M2C_FIELD(arg0,s32*,0x60)=1;
M2C_FIELD(arg0,s32*,0x64)=SwapU32_80048E44(*M2C_FIELD(arg0,u32**,0x2C));
}
M2C_FIELD(arg0,s32*,0x4C)=0;
}
if(M2C_FIELD(arg0,s32*,0x64)>0) {
M2C_FIELD(arg0,s32*,0x64)--;
held=1;
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),f32*,4)=1.0f;
if(M2C_FIELD(arg0,s32*,0x64)==0) {
((void (*)(void *, s32))fn_80036AD0)(arg0,arg1);
M2C_FIELD(arg0,s32*,0x4C)=0;
}
}
for(i=M2C_FIELD(arg0,s32*,0x50)-1;i>0;i--) {
M2C_FIELD(M2C_FIELD(arg0,u8**,0x3C)+i*8,s32*,0)=M2C_FIELD(M2C_FIELD(arg0,u8**,0x3C)+i*8,s32*,-8);
M2C_FIELD(M2C_FIELD(arg0,u8**,0x3C)+i*8,f32*,4)=M2C_FIELD(M2C_FIELD(arg0,u8**,0x3C)+i*8,f32*,-4);
}
if(!held) {
f32 fraction=(f32)M2C_FIELD(arg0,s32*,0x4C)/(f32)steps;
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0)=M2C_FIELD(arg0,s32*,0x40);
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),f32*,4)=fraction;
}
}

void fn_80036E14(s32 *arg0, s32 arg1, f32 farg0) {
    void fn_80036E70(s32 *, s32);
    
    if (!(*arg0 & 0x40000000) && (0.0f != farg0)) {
        ((void (*)(void *, s32, f32))fn_80036B18)(arg0, arg1, farg0);
        fn_80036E70(arg0, arg1);
    }
}

void fn_80036E70(s32 *arg0, s32 arg1);
void fn_80036E70(s32 *arg0, s32 arg1) {
M2C_UNK fn_8039E414();
M2C_UNK fn_8039E750();
void fn_803A1100(s32,s32);
M2C_UNK fn_803A11D0(void*,void*,void*);
M2C_UNK fn_803A1018(f32*,f32*,f32*);

f32 m[12],a[4],b[4],p[4],d[4],side[4],off[4],view[4],c0[4],c1[4],tmp[4];
f32 baseWidth;
f32 step=1.0f/(f32)arg0[20],t,w;
s32 cam;
s32 j,k,i,next,model,mode,first; u32 color,hi,lo; u8 *entry,*entry2;
((void (*)(void*))fn_8039E414)(m);
cam=M2C_FIELD(lbl_805709A0,s32*,0x24);
fn_803A1240(tmp,(void*)(cam+0xd0),(void*)(cam+0xc0));
*(Vec80036E70*)view=*(Vec80036E70*)tmp;
fn_8039E750(view,m,view);fn_803A1100((s32)view,(s32)view);
entry=(u8*)arg0[14]+M2C_FIELD(arg0[15],s32*,0)*40;
t=255.0f*M2C_FIELD(arg0[15],f32*,4);
entry2=(u8*)arg0[14]+(M2C_FIELD(arg0[15],s32*,0)+1)*40;
c0[0]=M2C_FIELD(entry,f32*,24);c0[1]=M2C_FIELD(entry,f32*,28);c0[2]=M2C_FIELD(entry,f32*,32);c0[3]=M2C_FIELD(entry,f32*,36);
c1[0]=M2C_FIELD(entry2,f32*,24);c1[1]=M2C_FIELD(entry2,f32*,28);c1[2]=M2C_FIELD(entry2,f32*,32);c1[3]=M2C_FIELD(entry2,f32*,36);
color=__cvt_fp2unsigned(255.0f*c0[0]+t*(c1[0]-c0[0])) | (__cvt_fp2unsigned(255.0f*c0[1]+t*(c1[1]-c0[1]))<<8) | ((__cvt_fp2unsigned(255.0f*c0[3]+t*(c1[3]-c0[3]))<<24) | (__cvt_fp2unsigned(255.0f*c0[2]+t*(c1[2]-c0[2]))<<16));
for(i=0,j=0,k=0;i<arg0[20];j+=8,i++,k+=48){
entry=(u8*)arg0[14]+M2C_FIELD(arg0[15]+j,s32*,0)*40;
first=M2C_FIELD(entry,s32*,0);next=M2C_FIELD(entry,s32*,40);model=M2C_FIELD(arg0[9],s32*,64);
if(model){
mode=M2C_FIELD(M2C_FIELD(arg0[2],s32*,16),s32*,24);
if(mode==1){
fn_80036588(model,arg0[8],first,(s32)entry+4,a);
fn_80036588(M2C_FIELD(arg0[9],s32*,64),arg0[8],next,(s32)((u8*)arg0[14]+(M2C_FIELD(arg0[15]+j,s32*,0)+1)*40)+4,b);
}else if(mode==2){
fn_80036588(model,arg1,first,(s32)entry+4,a);
fn_80036588(M2C_FIELD(arg0[9],s32*,64),arg1,next,(s32)((u8*)arg0[14]+(M2C_FIELD(arg0[15]+j,s32*,0)+1)*40)+4,b);
}else{a[0]=a[1]=a[2]=0.0f;a[3]=1.0f;b[0]=b[1]=b[2]=0.0f;b[3]=1.0f;}
}else{a[0]=a[1]=a[2]=0.0f;a[3]=1.0f;b[0]=b[1]=b[2]=0.0f;b[3]=1.0f;}
fn_803A1240(d,b,a);fn_803A12B0(d,d,M2C_FIELD(arg0[15]+j,f32*,4));fn_803A11D0(p,a,d);
fn_803A1240(d,a,b);fn_803A1018(side,view,d);fn_803A1100((s32)side,(s32)side);
entry=(u8*)arg0[14]+M2C_FIELD(arg0[15]+j,s32*,0)*40;
baseWidth=M2C_FIELD(entry,f32*,20);
w=(M2C_FIELD(entry,f32*,60)-baseWidth)*M2C_FIELD(arg0[15]+j,f32*,4)+baseWidth;
side[0]*=w;side[1]*=w;side[2]*=w;
if(0.0f!=M2C_FIELD(arg0,f32*,88)){
fn_803A1240(off,(void*)(cam+192),p);fn_803A1100((s32)off,(s32)off);fn_803A12B0(off,off,M2C_FIELD(arg0,f32*,88));
}else{off[0]=0.0f;off[1]=0.0f;off[2]=0.0f;}
M2C_FIELD(arg0[13]+k,f32*,0)=off[0]+(p[0]+side[0]);
M2C_FIELD(arg0[13]+k,f32*,4)=off[1]+(p[1]+side[1]);
M2C_FIELD(arg0[13]+k,f32*,8)=off[2]+(p[2]+side[2]);
M2C_FIELD(arg0[13]+k,f32*,16)=0.0f;
if(i!=arg0[20]-1)M2C_FIELD(arg0[13]+k,f32*,12)=step*(f32)i;else M2C_FIELD(arg0[13]+k,f32*,12)=1.0f;
M2C_FIELD(arg0[13]+k,u32*,20)=color;
M2C_FIELD(arg0[13]+k,f32*,24)=off[0]+(p[0]-side[0]);
M2C_FIELD(arg0[13]+k,f32*,28)=off[1]+(p[1]-side[1]);
M2C_FIELD(arg0[13]+k,f32*,32)=off[2]+(p[2]-side[2]);
M2C_FIELD(arg0[13]+k,f32*,40)=1.0f;M2C_FIELD(arg0[13]+k,f32*,36)=step*(f32)i;M2C_FIELD(arg0[13]+k,u32*,44)=color;
}
}

void fn_800373F4(void *arg0) {
 extern s32 lbl_805709A0;
 M2C_UNK fn_803623F8(s32,s32,s32);
 M2C_UNK fn_80362950(void *);
 M2C_UNK fn_80362968(void *);
 M2C_UNK fn_8036298C(void *,void *);
 M2C_UNK fn_803629A8(void *,s32,s32);
 M2C_UNK fn_80362BB0(void *);
 M2C_UNK fn_8039E28C(void *);
 f32 matrix[12];
 s32 slot;
 void *ctx;
 void *restore;
 s32 old;
 if (!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
 ctx=(void *)lbl_805709A0;
 fn_8039E28C(matrix);
 slot=M2C_FIELD(arg0,s32 *,0x5C);
 old=M2C_FIELD(M2C_FIELD(lbl_805709A0,void **,0x120),s8 *,0x4C);
 SetSlot_800373F4(ctx,slot);
 fn_80362950(ctx);
 fn_8036298C(ctx,matrix);
 slot=M2C_FIELD(arg0,s32 *,0x5C);
 SetSlot_800373F4(ctx,slot);
 fn_803629A8(ctx,M2C_FIELD(arg0,s32 *,0x30),0);
 fn_803623F8(M2C_FIELD(arg0,s32 *,0x34),M2C_FIELD(arg0,s32 *,0x50)*2,1);
 fn_80362968(ctx);
 restore=(void *)lbl_805709A0;
 SetSlot_800373F4(restore,old);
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

/* .data 0x803E5B60-0x803E5BA0 */
void *lbl_803E5B60[16] = {
    0, 0, &fn_80036664, &fn_8003677C,
    &fn_80036E14, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_800373F4, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
