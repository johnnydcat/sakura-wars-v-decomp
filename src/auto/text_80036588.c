/* Functions from 0x80036588 to 0x800374D8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SetSlot_800373F4_80036588: first parameter of SetSlot_800373F4 */
#define S_SetSlot_800373F4_80036588_MEMBERS \
    u8 p0[0x120]; \
    void *f120;
typedef struct S_SetSlot_800373F4_80036588 { S_SetSlot_800373F4_80036588_MEMBERS } S_SetSlot_800373F4_80036588;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5B60_f3C Obj803E5B60_f3C;
typedef struct Obj803E5B60_e Obj803E5B60_e;
typedef struct Obj803E5B60_e_f10 Obj803E5B60_e_f10;
typedef struct T_fn_8003677C_entry T_fn_8003677C_entry;
typedef struct T_fn_8003677C_entry_f4 T_fn_8003677C_entry_f4;
typedef struct T_fn_80036AD0_p T_fn_80036AD0_p;
typedef struct T_fn_80036E70_entry T_fn_80036E70_entry;
typedef struct T_fn_80036E70_entry2 T_fn_80036E70_entry2;
typedef struct T_80036588_8 T_80036588_8;
#define Obj803E5B60_f3C_MEMBERS \
    s32 f0; \
    f32 f4;
struct Obj803E5B60_f3C { Obj803E5B60_f3C_MEMBERS };
#define Obj803E5B60_e_MEMBERS \
    s32 f0; \
    f32 f4; \
    u8 p8[0x8]; \
    struct Obj803E5B60_e_f10 *f10; \
    u8 p14[0x2C]; \
    s32 f40;
struct Obj803E5B60_e { Obj803E5B60_e_MEMBERS };
#define Obj803E5B60_e_f10_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct Obj803E5B60_e_f10 { Obj803E5B60_e_f10_MEMBERS };
#define T_fn_8003677C_entry_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8003677C_entry_f4 *f4;
struct T_fn_8003677C_entry { T_fn_8003677C_entry_MEMBERS };
#define T_fn_8003677C_entry_f4_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20;
struct T_fn_8003677C_entry_f4 { T_fn_8003677C_entry_f4_MEMBERS };
#define T_fn_80036AD0_p_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_80036AD0_p { T_fn_80036AD0_p_MEMBERS };
#define T_fn_80036E70_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x10]; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    s32 f28; \
    u8 p2C[0x10]; \
    f32 f3C;
struct T_fn_80036E70_entry { T_fn_80036E70_entry_MEMBERS };
#define T_fn_80036E70_entry2_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24;
struct T_fn_80036E70_entry2 { T_fn_80036E70_entry2_MEMBERS };
#define T_80036588_8_MEMBERS \
    u8 p0[0x4C]; \
    s8 f4C;
struct T_80036588_8 { T_80036588_8_MEMBERS };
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

typedef struct T_lbl_805709A0 {
    u8 pad0[0x24];
    s32 f24;
    u8 pad28[0xF8];
    struct T_80036588_8 *f120;
} T_lbl_805709A0;
extern T_lbl_805709A0 *lbl_805709A0;

extern s32 lbl_8056FDA0;

static inline void SetSlot_800373F4(S_SetSlot_800373F4_80036588 *ctx, s32 slot) {
 M2C_UNK fn_80362BB0(void *);
 fn_80362BB0(ctx);
 ((T_80036588_8 *)ctx->f120)->f4C=slot;
}

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

M2C_UNK fn_8037D388(s32, s32, s32);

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

M2C_UNK fn_80036608(Obj803E5B60 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    arg0->f34 = 0;
    arg0->f4 = lbl_803E5B60;
    arg0->f3C = (u8 *)0;
    arg0->f38 = (u8 *)0;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *fn_80036664(Obj803E5B60 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5B60;
        if (arg0->f34 != 0) {
            fn_8037D388(lbl_8056FDA0, arg0->f34, 0);
        }
        if ((s32)arg0->f3C != 0) {
            fn_8037D388(lbl_8056FDA0, (s32)arg0->f3C, 0);
        }
        if ((s32)arg0->f38 != 0) {
            fn_8037D388(lbl_8056FDA0, (s32)arg0->f38, 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80036714(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80036608(Obj803E5B60 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_80036608(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80036774(void) {
    return 0x79;
}

typedef struct T_fn_8003677C_idx {
    void * f0;
} T_fn_8003677C_idx;

typedef struct T_fn_8003677C_off {
    s32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
} T_fn_8003677C_off;
void fn_8003677C(Obj803E5B60 *arg0, s32 arg1, f32 farg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    void fn_80036AD0(Obj803E5B60 *);
    void fn_80036B18(Obj803E5B60 *, s32, f32);
    extern s32 lbl_8056FDA0;
    
    u32 raw;
    s32 idx;
    s32 off;
    T_fn_8003677C_entry *entry;
    u8 *src;
    s32 i;
    struct { f32 value; } zero;
 f32 scale, value;

    if (arg0->f0 & 0x40000000) {
        return;
    }
    if ((arg0->f30 = fn_800241D8(arg0->f28)) == 0) {
        goto fail;
    }
    raw = arg0->f2C->f0;
    arg0->f50 = ABDA_SWAP32(raw);
    if ((arg0->f3C = (u8 *)(fn_8037D2CC(lbl_8056FDA0, arg0->f50 * 8, 0))) == 0) {
        goto fail;
    }
    if ((arg0->f34 = fn_8037D2CC(lbl_8056FDA0, arg0->f50 * 0x30, 0)) == 0) {
        goto fail;
    }
    raw = arg0->f2C->f4;
    arg0->f48 = ABDA_SWAP32(raw);
    arg0->f4C = 0;
    arg0->f58 = SwapF32p_8004747C(&arg0->f2C->f8);
    raw = arg0->f2C->fC;
    arg0->f54 = ABDA_SWAP32(raw);
    raw = arg0->f2C->f10;
    arg0->f5C = ABDA_SWAP32(raw);
    raw = arg0->f2C->f14->f0;
    arg0->f44 = ABDA_SWAP32(raw);
    if ((arg0->f38 = (u8 *)(fn_8037D2CC(lbl_8056FDA0, arg0->f44 * 0x28, 0))) == 0) {
        goto fail;
    }
    scale = 0.5f;
 zero.value = 0.0f;
    for (i = 0, idx = 0, off = 0; i < arg0->f44; idx += 4, i++, off += 0x28) {
        entry = ((T_fn_8003677C_idx *)((u8 *) arg0->f2C->f14->f4 + idx))->f0;
        src = ((u8 *)entry->f4);
        raw = ((T_fn_8003677C_entry_f4 *)src)->f0;
        ((T_fn_8003677C_off *)(arg0->f38 + off))->f0 = ABDA_SWAP32(raw);
        value=SwapF32p_8004747C(&((T_fn_8003677C_entry_f4 *)src)->f4);
        ((T_fn_8003677C_off *)(arg0->f38 + off))->f14 = value * scale;
        ((T_fn_8003677C_off *)(arg0->f38 + off))->f4 = SwapF32p_8004747C(&((T_fn_8003677C_entry_f4 *)src)->f8);
        ((T_fn_8003677C_off *)(arg0->f38 + off))->f8 = SwapF32p_8004747C(&((T_fn_8003677C_entry_f4 *)src)->fC);
        ((T_fn_8003677C_off *)(arg0->f38 + off))->fC = SwapF32p_8004747C(&((T_fn_8003677C_entry_f4 *)src)->f10);
        ((T_fn_8003677C_off *)(arg0->f38 + off))->f10 = zero.value;
        ((T_fn_8003677C_off *)(arg0->f38 + off))->f24 = SwapF32p_8004747C(&((T_fn_8003677C_entry_f4 *)src)->f14);
        ((T_fn_8003677C_off *)(arg0->f38 + off))->f18 = SwapF32p_8004747C(&((T_fn_8003677C_entry_f4 *)src)->f18);
        ((T_fn_8003677C_off *)(arg0->f38 + off))->f1C = SwapF32p_8004747C(&((T_fn_8003677C_entry_f4 *)src)->f1C);
        ((T_fn_8003677C_off *)(arg0->f38 + off))->f20 = SwapF32p_8004747C(&((T_fn_8003677C_entry_f4 *)src)->f20);
    }
    ((void (*)(void *, s32)) fn_80036AD0)(arg0, arg1);
    for (i = 0; i < (s32)arg0->f54; i++) {
        ((void (*)(void *, s32, f32)) fn_80036B18)(arg0, arg1, farg0);
    }
    return;
fail:
    arg0->f0 |= 0x40000000;
}
void fn_80036AD0(Obj803E5B60 *arg0);
typedef struct T_fn_80036AD0_off {
    s32 f0;
} T_fn_80036AD0_off;
void fn_80036AD0(Obj803E5B60 *arg0) {
    s32 off;
    s32 i;
    u8 *p;

    arg0->f40 = 0;
    arg0->f60 = 0;
    for (i = 0, off = 0; i < arg0->f50; i++, off += 8) {
        ((T_fn_80036AD0_off *)(arg0->f3C + off))->f0 = 0;
        p = arg0->f3C + off;
        ((T_fn_80036AD0_p *)p)->f4 = 0.0f;
    }
}

void fn_80036B18(Obj803E5B60 *arg0, s32 arg1, f32 rate);
typedef struct T_fn_80036B18_i {
    s32 f0;
    f32 f4;
} T_fn_80036B18_i;
void fn_80036B18(Obj803E5B60 *arg0, s32 arg1, f32 rate) {

void fn_80036AD0(Obj803E5B60 *);
s32 held;
s32 steps;
s32 i;
held=0;
steps=(s32)((f32)(s32)arg0->f48*(1.0f/rate));
arg0->f4C++;
if(arg0->f4C>=steps) {
arg0->f40++;
if(arg0->f60==0 && arg0->f40==arg0->f44-1) {
arg0->f60=1;
arg0->f64=SwapU32_80048E44(*(u32*)arg0->f2C);
}
arg0->f4C=0;
}
if(arg0->f64>0) {
arg0->f64--;
held=1;
((Obj803E5B60_f3C *)((void*)arg0->f3C))->f4=1.0f;
if(arg0->f64==0) {
((void (*)(void *, s32))fn_80036AD0)(arg0,arg1);
arg0->f4C=0;
}
}
for(i=arg0->f50-1;i>0;i--) {
((T_fn_80036B18_i *)(arg0->f3C+i*8))->f0=M2C_FIELD(arg0->f3C+i*8,s32*,-8);
((T_fn_80036B18_i *)(arg0->f3C+i*8))->f4=M2C_FIELD(arg0->f3C+i*8,f32*,-4);
}
if(!held) {
f32 fraction=(f32)arg0->f4C/(f32)steps;
((Obj803E5B60_f3C *)((void*)arg0->f3C))->f0=arg0->f40;
((Obj803E5B60_f3C *)((void*)arg0->f3C))->f4=fraction;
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

typedef struct T_fn_80036E70_j {
    s32 f0;
    f32 f4;
} T_fn_80036E70_j;

typedef struct T_fn_80036E70_k {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    u32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    u32 f2C;
} T_fn_80036E70_k;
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
cam=lbl_805709A0->f24;
fn_803A1240(tmp,(void*)(cam+0xd0),(void*)(cam+0xc0));
*(Vec80036E70*)view=*(Vec80036E70*)tmp;
fn_8039E750(view,m,view);fn_803A1100((s32)view,(s32)view);
entry=(u8*)arg0[14]+((Obj803E5B60_e *)arg0[15])->f0*40;
t=255.0f*((Obj803E5B60_e *)arg0[15])->f4;
entry2=(u8*)arg0[14]+(((Obj803E5B60_e *)arg0[15])->f0+1)*40;
c0[0]=((T_fn_80036E70_entry *)entry)->f18;c0[1]=((T_fn_80036E70_entry *)entry)->f1C;c0[2]=((T_fn_80036E70_entry *)entry)->f20;c0[3]=((T_fn_80036E70_entry *)entry)->f24;
c1[0]=((T_fn_80036E70_entry2 *)entry2)->f18;c1[1]=((T_fn_80036E70_entry2 *)entry2)->f1C;c1[2]=((T_fn_80036E70_entry2 *)entry2)->f20;c1[3]=((T_fn_80036E70_entry2 *)entry2)->f24;
color=__cvt_fp2unsigned(255.0f*c0[0]+t*(c1[0]-c0[0])) | (__cvt_fp2unsigned(255.0f*c0[1]+t*(c1[1]-c0[1]))<<8) | ((__cvt_fp2unsigned(255.0f*c0[3]+t*(c1[3]-c0[3]))<<24) | (__cvt_fp2unsigned(255.0f*c0[2]+t*(c1[2]-c0[2]))<<16));
for(i=0,j=0,k=0;i<arg0[20];j+=8,i++,k+=48){
entry=(u8*)arg0[14]+((T_fn_80036E70_j *)(arg0[15]+j))->f0*40;
first=((T_fn_80036E70_entry *)entry)->f0;next=((T_fn_80036E70_entry *)entry)->f28;model=((Obj803E5B60_e *)arg0[9])->f40;
if(model){
mode=((Obj803E5B60_e_f10 *)((s32)((Obj803E5B60_e *)arg0[2])->f10))->f18;
if(mode==1){
fn_80036588(model,arg0[8],first,(s32)entry+4,a);
fn_80036588(((Obj803E5B60_e *)arg0[9])->f40,arg0[8],next,(s32)((u8*)arg0[14]+(((T_fn_80036E70_j *)(arg0[15]+j))->f0+1)*40)+4,b);
}else if(mode==2){
fn_80036588(model,arg1,first,(s32)entry+4,a);
fn_80036588(((Obj803E5B60_e *)arg0[9])->f40,arg1,next,(s32)((u8*)arg0[14]+(((T_fn_80036E70_j *)(arg0[15]+j))->f0+1)*40)+4,b);
}else{a[0]=a[1]=a[2]=0.0f;a[3]=1.0f;b[0]=b[1]=b[2]=0.0f;b[3]=1.0f;}
}else{a[0]=a[1]=a[2]=0.0f;a[3]=1.0f;b[0]=b[1]=b[2]=0.0f;b[3]=1.0f;}
fn_803A1240(d,b,a);fn_803A12B0(d,d,((T_fn_80036E70_j *)(arg0[15]+j))->f4);fn_803A11D0(p,a,d);
fn_803A1240(d,a,b);fn_803A1018(side,view,d);fn_803A1100((s32)side,(s32)side);
entry=(u8*)arg0[14]+((T_fn_80036E70_j *)(arg0[15]+j))->f0*40;
baseWidth=((T_fn_80036E70_entry *)entry)->f14;
w=(((T_fn_80036E70_entry *)entry)->f3C-baseWidth)*((T_fn_80036E70_j *)(arg0[15]+j))->f4+baseWidth;
side[0]*=w;side[1]*=w;side[2]*=w;
if(0.0f!=((Obj803E5B60 *)arg0)->f58){
fn_803A1240(off,(void*)(cam+192),p);fn_803A1100((s32)off,(s32)off);fn_803A12B0(off,off,((Obj803E5B60 *)arg0)->f58);
}else{off[0]=0.0f;off[1]=0.0f;off[2]=0.0f;}
((T_fn_80036E70_k *)(arg0[13]+k))->f0=off[0]+(p[0]+side[0]);
((T_fn_80036E70_k *)(arg0[13]+k))->f4=off[1]+(p[1]+side[1]);
((T_fn_80036E70_k *)(arg0[13]+k))->f8=off[2]+(p[2]+side[2]);
((T_fn_80036E70_k *)(arg0[13]+k))->f10=0.0f;
if(i!=arg0[20]-1)((T_fn_80036E70_k *)(arg0[13]+k))->fC=step*(f32)i;else ((T_fn_80036E70_k *)(arg0[13]+k))->fC=1.0f;
((T_fn_80036E70_k *)(arg0[13]+k))->f14=color;
((T_fn_80036E70_k *)(arg0[13]+k))->f18=off[0]+(p[0]-side[0]);
((T_fn_80036E70_k *)(arg0[13]+k))->f1C=off[1]+(p[1]-side[1]);
((T_fn_80036E70_k *)(arg0[13]+k))->f20=off[2]+(p[2]-side[2]);
((T_fn_80036E70_k *)(arg0[13]+k))->f28=1.0f;((T_fn_80036E70_k *)(arg0[13]+k))->f24=step*(f32)i;((T_fn_80036E70_k *)(arg0[13]+k))->f2C=color;
}
}

void fn_800373F4(Obj803E5B60 *arg0) {
 extern T_lbl_805709A0 *lbl_805709A0;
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
 if (!(arg0->f0&0x40000000)) {
 ctx=(void *)lbl_805709A0;
 fn_8039E28C(matrix);
 slot=arg0->f5C;
 old=lbl_805709A0->f120->f4C;
 SetSlot_800373F4(ctx,slot);
 fn_80362950(ctx);
 fn_8036298C(ctx,matrix);
 slot=arg0->f5C;
 SetSlot_800373F4(ctx,slot);
 fn_803629A8(ctx,arg0->f30,0);
 fn_803623F8(arg0->f34,arg0->f50*2,1);
 fn_80362968(ctx);
 restore=(void *)lbl_805709A0;
 SetSlot_800373F4(restore,old);
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5B60-0x803E5BA0 */
void *lbl_803E5B60[16] = {
    0, 0, &fn_80036664, &fn_8003677C,
    &fn_80036E14, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_800373F4, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
