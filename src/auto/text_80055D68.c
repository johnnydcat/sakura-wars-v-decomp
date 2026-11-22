/* Functions from 0x80055D68 to 0x800564BC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_800560E0_1_0 { u8 p0[0x4]; void*f4; } Vfn_800560E0_1_0;
typedef struct Vfn_800560E0_0 { u8 p0[0x4]; void**f4; } Vfn_800560E0_0;
/* Obj803E6A78: vtable lbl_803E6A78 (auto/text_80055D68.c); ctor/dtor fn_80055D68; alloc size 0x50 */
#define Obj803E6A78_MEMBERS \
    u32 f0; \
    void *f4; \
    struct Obj803E5148 *f8; \
    u8 pC[0x1C]; \
    struct T_fn_80055F40_obj *f28; \
    struct Obj803E6A78_f2C *f2C; \
    struct Obj803E6A78_f30 *f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
typedef struct Obj803E6A78 { Obj803E6A78_MEMBERS } Obj803E6A78;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6A78_f2C Obj803E6A78_f2C;
typedef struct Obj803E6A78_f30 Obj803E6A78_f30;
typedef struct T_fn_80055F40_obj T_fn_80055F40_obj;
typedef struct T_fn_80055F40_obj_f30 T_fn_80055F40_obj_f30;
typedef struct T_fn_800560E0_result2 T_fn_800560E0_result2;
typedef struct T_fn_80055F40_obj_f34 T_fn_80055F40_obj_f34;
#define Obj803E6A78_f2C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct Obj803E6A78_f2C { Obj803E6A78_f2C_MEMBERS };
#define Obj803E6A78_f30_MEMBERS \
    f32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14;
struct Obj803E6A78_f30 { Obj803E6A78_f30_MEMBERS };
#define T_fn_80055F40_obj_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_80055F40_obj *f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct T_fn_80055F40_obj_f30 *f30; \
    struct T_fn_80055F40_obj_f34 *f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
struct T_fn_80055F40_obj { T_fn_80055F40_obj_MEMBERS };
#define T_fn_80055F40_obj_f30_MEMBERS \
    u32 f0; \
    u32 **f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u32 **f1C;
struct T_fn_80055F40_obj_f30 { T_fn_80055F40_obj_f30_MEMBERS };
#define T_fn_800560E0_result2_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_800560E0_result2 { T_fn_800560E0_result2_MEMBERS };
#define T_fn_80055F40_obj_f34_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_80055F40_obj_f34 { T_fn_80055F40_obj_f34_MEMBERS };
extern void *lbl_803E6A78[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void * fn_8001FE80(void *arg0, s32 arg1);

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

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

M2C_UNK fn_80055D68(Obj803E6A78 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

s32 fn_8039E1C8(s32);
Obj803E6A78_f2C *data;
u32 kind;
u32 raw;
fn_80022978(arg0);
data = arg0->f2C;
arg0->f4 = lbl_803E6A78;
raw = **(u32 **)data;
if (ABDA_SWAP32(raw) == 0) {
arg0->f0 |= 0x40000000;
return (M2C_UNK)arg0;
}
arg0->f30 = 0;
arg0->f44 = 0.0f;
arg0->f40 = 0.0f;
arg0->f4C = 1.0f;
arg0->f48 = 1.0f;
kind = data->f8;
if ((s32)ABDA_SWAP32(kind) == 1) {
u32 count = **(u32 **)data;
arg0->f34 = (u32)fn_8039E1C8(ABDA_SWAP32(count));
} else arg0->f34 = 0;
return (M2C_UNK)arg0;
}

void *fn_80055E48(void *arg0, s32 arg1) {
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

void fn_80055EA0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80055D68(Obj803E6A78 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80055D68(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80055F00(void) {
    return 0xFB;
}

void fn_80055F08(Obj803E6A78 *arg0) {
    M2C_UNK fn_800560E0();
    f32 fn_80022D94(void *);

    fn_800560E0();
    arg0->f3C = fn_80022D94(arg0);
}

void fn_80055F40(void *arg0, f32 dt) {
 M2C_UNK fn_800560E0();
 void fn_8036B2A0(s32, f32, f32);
 Obj803E6A78_f2C *data;
 T_fn_80055F40_obj *obj;
 if ((((Obj803E6A78 *)arg0)->f0&0x40000000) || (((Obj803E6A78 *)arg0)->f0&0x08000000)) return;
 {
 u32 start;
 s32 changed;
 start=((Obj803E6A78 *)arg0)->f34; changed=0;
 while(((Obj803E6A78 *)arg0)->f3C>=((Obj803E6A78 *)arg0)->f38) {
 data=((Obj803E6A78 *)arg0)->f2C;
 if(((Obj803E6A78 *)arg0)->f34==SwapU32_80048E44(**(u32**)data)-1) {
 if(!SwapU32_80048E44(data->f4)) {((Obj803E6A78 *)arg0)->f0|=0x08000000;return;}
 ((Obj803E6A78 *)arg0)->f34=0;
 } else ((Obj803E6A78 *)arg0)->f34++;
 ((Obj803E6A78 *)arg0)->f3C-=((Obj803E6A78 *)arg0)->f38;
 changed|=fn_800560E0(arg0);
 if(start==((Obj803E6A78 *)arg0)->f34&&!changed) {((Obj803E6A78 *)arg0)->f0|=0x40000000;return;}
 }
 {f32 remaining=((Obj803E6A78 *)arg0)->f38-((Obj803E6A78 *)arg0)->f3C;
 ((Obj803E6A78 *)arg0)->f3C=dt;
 obj=((Obj803E6A78 *)arg0)->f28;
 ((Obj803E6A78 *)arg0)->f38=remaining;}
 if(obj->f2C==8) {
 obj->f3C=((Obj803E6A78 *)arg0)->f40;
 ((T_fn_80055F40_obj *)((Obj803E6A78 *)arg0)->f28)->f40=((Obj803E6A78 *)arg0)->f44;
 ((T_fn_80055F40_obj *)((Obj803E6A78 *)arg0)->f28)->f44=((Obj803E6A78 *)arg0)->f48;
 ((T_fn_80055F40_obj *)((Obj803E6A78 *)arg0)->f28)->f48=((Obj803E6A78 *)arg0)->f4C;
 } else {obj=obj->f20; if(obj) fn_8036B2A0((s32)obj,((Obj803E6A78 *)arg0)->f40,((Obj803E6A78 *)arg0)->f44);}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_800560E0(Obj803E6A78 *arg0);
s32 fn_800560E0(Obj803E6A78 *arg0) {
void *fn_8001FE80(void*,s32);
M2C_UNK fn_8036AF20(s32,s32);
M2C_UNK fn_8036B8D0(s32,s32);

f32 fn_80381560(s32);
u32 bits; f32 raw; f32 value,zero;
f32 u,v,du,dv; s32 cols,rows;u32 rowBits;
u32 count2,idx2,id2,frame2;
void *table2,*result2;
u32 count,idx,id,frame;
void *p,*parent,*table,*result;Obj803E6A78_f30 *data;
p=((Vfn_800560E0_1_0 *)(((Vfn_800560E0_0 *)(*((void**)arg0->f2C)))->f4[((s32)arg0->f34)]))->f4;
arg0->f30=p;
raw=((Obj803E6A78_f30 *)p)->f0;bits=__lwbrx(&raw,0);
parent=arg0->f28;
arg0->f38=*(f32*)&bits;
if(((T_fn_80055F40_obj *)parent)->f2C==8) {
table=((T_fn_80055F40_obj *)parent)->f30;
idx=((Obj803E6A78_f30 *)p)->f4;count=((T_fn_80055F40_obj_f30 *)table)->f0;
if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)){arg0->f0|=0x40000000;return 0;}
id=*((T_fn_80055F40_obj_f30 *)table)->f4[ABDA_SWAP32(idx)];
result=fn_8001FE80(arg0->f8,ABDA_SWAP32(id));
if(!result || (frame=((Obj803E6A78_f30 *)arg0->f30)->f8,(s32)ABDA_SWAP32(frame)>=((T_fn_80055F40_obj_f34 *)result)->f3C)) {arg0->f0|=0x40000000;return 0;}
((T_fn_80055F40_obj *)arg0->f28)->f34=result;
((T_fn_80055F40_obj *)arg0->f28)->f38=ABDA_SWAP32(frame);
} else if(((s32)((T_fn_80055F40_obj *)parent)->f20)) {
table2=((T_fn_80055F40_obj *)parent)->f30;
idx2=((Obj803E6A78_f30 *)p)->f4;count2=((T_fn_80055F40_obj_f30 *)table2)->f18;
if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)){arg0->f0|=0x40000000;return 0;}
id2=*((T_fn_80055F40_obj_f30 *)table2)->f1C[ABDA_SWAP32(idx2)];
result2=fn_8001FE80(arg0->f8,ABDA_SWAP32(id2));
if(!result2 || (frame2=((Obj803E6A78_f30 *)arg0->f30)->f8,(s32)ABDA_SWAP32(frame2)>=((T_fn_800560E0_result2 *)result2)->f3C)) {arg0->f0|=0x40000000;return 0;}
fn_8036AF20(((s32)((T_fn_80055F40_obj *)arg0->f28)->f20),(s32)result2);
fn_8036B8D0(((s32)((T_fn_80055F40_obj *)arg0->f28)->f20),ABDA_SWAP32(frame2));
}
data=arg0->f30;
rowBits=data->f10;
cols=ABDA_SWAP32(data->fC);
if(ABDA_SWAP32(rowBits)==0)rows=cols;else rows=ABDA_SWAP32(rowBits);
du=1.0f/fn_80381560(cols);
dv=1.0f/fn_80381560(rows);
u=fn_80381560((s32)ABDA_SWAP32(((Obj803E6A78_f30 *)arg0->f30)->f14)%cols);
v=fn_80381560((s32)ABDA_SWAP32(((Obj803E6A78_f30 *)arg0->f30)->f14)/cols);
arg0->f40=du*u;
arg0->f44=dv*v;
arg0->f48=du*(1.0f+u);
arg0->f4C=dv*(1.0f+v);
arg0->f0&=0xBFFFFFFF;
if(0.0f==arg0->f38)return 0;
return 1;
}

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6A78-0x803E6AB8 */
void *lbl_803E6A78[16] = {
    0, 0, &fn_80055E48, &fn_80055F08,
    &fn_80055F40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
