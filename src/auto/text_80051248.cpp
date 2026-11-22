/* Functions from 0x80051248 to 0x80054184, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/S800241D8.h"
/* structs of this unit (struct conversion, hgen) */
/* T80051530_data: object behind fn_80051530:data (inferred from its accesses, s51) */
#define T80051530_data_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x14]; \
    u32 fC8; \
    u32 fCC; \
    u32 fD0;
typedef struct T80051530_data { T80051530_data_MEMBERS } T80051530_data;
/* pointee structs (pointer analysis, s58) */
typedef struct S800241D8_f30 S800241D8_f30;
typedef struct Obj803E6978_f4C Obj803E6978_f4C;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E6978_f34 Obj803E6978_f34;
typedef struct Obj803E6978_f8 Obj803E6978_f8;
typedef struct Obj803E6978_f8_f10 Obj803E6978_f8_f10;
typedef struct T_fn_80051A70_v70 T_fn_80051A70_v70;
typedef struct T_fn_80051A70_rec T_fn_80051A70_rec;
typedef struct T_fn_8005268C_pair T_fn_8005268C_pair;
typedef struct T_fn_8005268C_pair_f0 T_fn_8005268C_pair_f0;
typedef struct T_fn_8005268C_pair_f4 T_fn_8005268C_pair_f4;
typedef struct T_80051248_11 T_80051248_11;
#define S800241D8_f30_MEMBERS \
    u32 f0;
struct S800241D8_f30 { S800241D8_f30_MEMBERS };
#define Obj803E6978_f4C_MEMBERS \
    f32 f0; \
    f32 f4;
struct Obj803E6978_f4C { Obj803E6978_f4C_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E6978_f34_MEMBERS \
    f32 f0; \
    f32 f4; \
    u8 p8[0x18]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x4]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    struct Obj803E6978_f34 *f54; \
    struct Obj803E6978_f34 *f58;
struct Obj803E6978_f34 { Obj803E6978_f34_MEMBERS };
#define Obj803E6978_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E6978_f8_f10 *f10;
struct Obj803E6978_f8 { Obj803E6978_f8_MEMBERS };
#define Obj803E6978_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct Obj803E6978_f8_f10 { Obj803E6978_f8_f10_MEMBERS };
#define T_fn_80051A70_v70_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_80051A70_v70 { T_fn_80051A70_v70_MEMBERS };
#define T_fn_80051A70_rec_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_80051A70_rec { T_fn_80051A70_rec_MEMBERS };
#define T_fn_8005268C_pair_MEMBERS \
    struct T_fn_8005268C_pair_f0 *f0; \
    struct T_fn_8005268C_pair_f4 *f4;
struct T_fn_8005268C_pair { T_fn_8005268C_pair_MEMBERS };
#define T_fn_8005268C_pair_f0_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_8005268C_pair_f0 { T_fn_8005268C_pair_f0_MEMBERS };
#define T_fn_8005268C_pair_f4_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_8005268C_pair_f4 { T_fn_8005268C_pair_f4_MEMBERS };
#define T_80051248_11_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_80051248_11 { T_80051248_11_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6978_f34_2 Obj803E6978_f34_2;
#define Obj803E6978_f34_2_MEMBERS \
    u8 p0[0x54]; \
    struct Obj803E6978_f34_2 *f54; \
    struct Obj803E6978_f34_2 *f58;
struct Obj803E6978_f34_2 { Obj803E6978_f34_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6978_f34_3 Obj803E6978_f34_3;
#define Obj803E6978_f34_3_MEMBERS \
    u8 p0[0x54]; \
    struct Obj803E6978_f34_3 *f54; \
    struct Obj803E6978_f34_3 *f58;
struct Obj803E6978_f34_3 { Obj803E6978_f34_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6978_f34_4 Obj803E6978_f34_4;
#define Obj803E6978_f34_4_MEMBERS \
    u8 p0[0x54]; \
    struct Obj803E6978_f34_4 *f54; \
    struct Obj803E6978_f34_4 *f58;
struct Obj803E6978_f34_4 { Obj803E6978_f34_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6978_f34_5 Obj803E6978_f34_5;
#define Obj803E6978_f34_5_MEMBERS \
    u8 p0[0x54]; \
    struct Obj803E6978_f34_5 *f54; \
    struct Obj803E6978_f34_5 *f58;
struct Obj803E6978_f34_5 { Obj803E6978_f34_5_MEMBERS };

extern "C" {
extern f32 lbl_803B7B98[];
extern void *lbl_803E6978[16];
extern const f32 lbl_805714E8[1];
extern const f32 lbl_805714EC[1];
extern const f32 lbl_805714F8[1];
extern const f32 lbl_805714FC[1];
extern const f32 lbl_80571500[1];
extern const f32 lbl_80571504[1];
extern const f32 lbl_80571508[1];
extern const f32 lbl_8057150C[1];
extern const f32 lbl_80571510[1];
extern const f32 lbl_80571514[1];
extern const f32 lbl_80571518[1];
extern const f32 lbl_8057151C[1];
extern const f32 lbl_80571520[1];
extern const f32 lbl_80571524[1];
extern const f32 lbl_80571528[1];
extern const f32 lbl_8057152C[1];
extern const f32 lbl_80571530[1];
extern const f32 lbl_80571534[1];
extern const f32 lbl_80571538[1];
extern const f32 lbl_8057153C[1];
extern const f32 lbl_80571540[1];
extern const f32 lbl_80571544[1];

#pragma push

/* float constants named at their pool position */
#pragma explicit_zero_data on
extern const f32 lbl_805714E8[1] = {0.0f};
extern const f32 lbl_805714EC[1] = {1.0f};

#pragma pop

s32 fn_8038155C(f64);

void fn_803A1100(s32,s32);

    M2C_UNK fn_8039E270(u32, u32);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);

M2C_UNK fn_8039E28C(void*);

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}

M2C_UNK fn_803A1010(s32, s32);

M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

extern const char lbl_803E5C48[];
extern const char lbl_803E5C20[];

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;
/* Vec4_8003EB0C as words: C copies it with integer loads, C++ member by member */
typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline void DeleteObj10(void *p) { delete (Obj803DFE00V *) p; } 

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((Obj803E6978_f34 *)p)->f0 = x;
    ((Obj803E6978_f34 *)p)->f4 = y;
    ((Obj803E6978 *)p)->f8 = z;
    ((Obj803E6978 *)p)->fC = w;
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

static inline u32 PackClampedColor8005268C(void *obj,f32 r,f32 g,f32 a,f32 b) {
f32 fn_80053ED4(void *,f32,f32,f32); s32 fn_8038155C();
return (u8)((s32 (*)(f64))fn_8038155C)(fn_80053ED4(obj,lbl_80571508[0]*r,lbl_805714E8[0],lbl_80571508[0])) | (((u8)((s32 (*)(f64))fn_8038155C)(fn_80053ED4(obj,lbl_80571508[0]*g,lbl_805714E8[0],lbl_80571508[0]))<<8) | ((((s32 (*)(f64))fn_8038155C)(fn_80053ED4(obj,lbl_80571508[0]*a,lbl_805714E8[0],lbl_80571508[0]))<<24) | ((u8)((s32 (*)(f64))fn_8038155C)(fn_80053ED4(obj,lbl_80571508[0]*b,lbl_805714E8[0],lbl_80571508[0]))<<16)));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 fn_8039E128(f32);

s32 fn_8000D810(void *arg0);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

f32 fn_80023428(void);

s32 fn_800241D8(void *arg0);

void *fn_80051248(Obj803E6978 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
void *fn_80022978(void *, void *, s32, s32);

u32 raw, raw2;
T_Obj803E6978_2C *obj;
fn_80022978(arg0,arg1,arg2,arg3);
arg0->f4=lbl_803E6978;
obj=arg0->f2C;
arg0->f14|=0x40;
arg0->f30=0;
arg0->f34=0;
arg0->f38 = (void *)0;
arg0->f3C = (void *)0;
arg0->f40 = (void *)0;
arg0->f44 = (void *)0;
arg0->f48=0;
arg0->f4C=0;
arg0->f54 = (void *)0;
arg0->f50=0;
arg0->f78=0;
arg0->f88=0;
arg0->f8C=0;
arg0->f7C=3;
arg0->fA0=lbl_805714E8[0];
arg0->fA4=lbl_805714E8[0];
arg0->fA8=lbl_805714E8[0];
arg0->f9C=lbl_805714E8[0];
arg0->fBC=0;
raw=obj->f34;
if ((s32)(((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))!=1) goto done;
raw2=*(u32 *)obj->f38;
if ((((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000)))>=2) {
done: return arg0;
}
arg0->f0|=0x40000000;
return arg0;
}

void *fn_80051344(Obj803E6978 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_800513B0(Obj803E6978 *arg0, void *unused1);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E6978;
        fn_800513B0(arg0, lbl_803E6978);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800513B0(Obj803E6978 *arg0, void *unused1) {
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *p; void *q; void *r;
 if((s32)arg0->f54!=0){fn_8037D388(lbl_8056FDA0,(s32)arg0->f54,0);arg0->f54 = (void *)0;}
 p=arg0->f40; if(p!=0){fn_8000D810(p);arg0->f40=0;}
 if(arg0->f4C!=0){fn_8037D388(lbl_8056FDA0,arg0->f4C,0);arg0->f4C=0;}
 if(arg0->f48!=0){fn_8037D388(lbl_8056FDA0,arg0->f48,0);arg0->f48=0;}
 q=arg0->f44; if(q!=0){DeleteObj10(q);arg0->f44=0;}
 r=(void*)arg0->f50; if(r!=0){DeleteObj10(r);arg0->f50 = (s32)0;}
 if(arg0->f34!=0){fn_8037D388(lbl_8056FDA0,arg0->f34,0);arg0->f34=0;}
}

void fn_800514C8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80051248(Obj803E6978 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xC0);
    if (ptr != NULL) {
        fn_80051248((Obj803E6978 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80051528(void) {
    return 0x69;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_80051530_f28 {
    u8 pad0[0x30];
    struct S800241D8_f30 *f30;
} T_fn_80051530_f28;

typedef struct T_fn_80051530_p {
    u32 f0;
    u8 pad4[0x40];
    u32 f44;
} T_fn_80051530_p;

typedef struct T_fn_80051530_deref_off {
    u8 pad0[0x4];
    f32* f4;
} T_fn_80051530_deref_off;
void fn_80051530(Obj803E6978 *arg0) {
void fn_800537EC(Obj803E6978 *); s32 fn_80053948(Obj803E6978 *); s32 fn_800539CC(Obj803E6978 *);
s32 fn_8037D2CC(s32,s32,s32); f32 fn_80381560(s32);
u32 offset; f32 *values; f32 *previous;
T_Obj803E6978_2C *initial;void *data; struct {void *p;} typeData; T_Obj803E6978_2C *tail;
f32 *p;
u32 startFrame, endFrame;
s32 kind,i,count; s32 trackIndex; T_Obj803E6978_2C *trackData; s32 allocationSize;
f32 duration; f32 frameTime;
u32 swapWord; f32 swapRaw; u32 off; u32 w2; u32 u2; f32 v2;
if(arg0->f0&0x40000000)return;
initial=arg0->f2C;
count=(s32)ABDA_SWAP32(((T_fn_80051530_f28 *)arg0->f28)->f30->f0);
if((s32)SwapU32_80048E44(initial->fAC)==1){
arg0->f90=SwapU32_80048E44(initial->fC0);
if((s32)SwapU32_80048E44(initial->fC4)>0)arg0->f94=SwapU32_80048E44(initial->fC4);
else arg0->f94=arg0->f90;
arg0->f80=arg0->f90*arg0->f94;
if(!count)goto fail;
data=arg0->f2C;
if((s32)SwapU32_80048E44(((T80051530_data *)data)->fB0)>=count)goto fail;
startFrame=((T80051530_data *)data)->fC8;
if((s32)SwapU32_80048E44(startFrame)<0 || (s32)SwapU32_80048E44(startFrame)>=arg0->f80)goto fail;
endFrame=((T80051530_data *)data)->fCC;
if((s32)SwapU32_80048E44(endFrame)<0 || (s32)SwapU32_80048E44(endFrame)>=arg0->f80)goto fail;
kind=(s32)SwapU32_80048E44(((T80051530_data *)data)->fD0);
if(kind==0)goto mode0; /* goto ladder: a switch compiles to a different compare sequence */
if(kind==1)goto mode1;
goto modeEnd;
mode0:
if((s32)SwapU32_80048E44(startFrame)<(s32)SwapU32_80048E44(endFrame))arg0->f84=0;
else arg0->f84=1;
goto modeEnd;
mode1:
if((s32)SwapU32_80048E44(startFrame)<(s32)SwapU32_80048E44(endFrame))arg0->f84=2;
else arg0->f84=3;
modeEnd:;
}
allocationSize=SwapU32_80048E44(arg0->f2C->f48)*0x5C;
arg0->f34=fn_8037D2CC(lbl_8056FDA0,allocationSize,0);
if(!arg0->f34)goto fail;
fn_800537EC(arg0);
arg0->f30=fn_800241D8(arg0->f28);
if(!arg0->f30)goto fail;
typeData.p=arg0->f2C;
arg0->f7C=SwapU32_80048E44(((T_fn_80051530_p *)typeData.p)->f44);
kind=(s32)SwapU32_80048E44(((T_fn_80051530_p *)typeData.p)->f0);
if(kind==0)goto type0; /* goto ladder: a switch compiles to a different compare sequence */
if(kind==1)goto type1;
if(kind==2)goto type2;
goto typeEnd;
type0:
arg0->f88=2;
arg0->f54 = (void *)(fn_8037D2CC(lbl_8056FDA0,32,0));
goto typeEnd;
type1:
arg0->f88=3;
arg0->f54 = (void *)(fn_8037D2CC(lbl_8056FDA0,48,0));
arg0->f40 = (void *)(fn_8000D760(64));
if(!(s32)arg0->f40)goto fail;
goto typeEnd;
type2:
arg0->f88=5;
arg0->f4C=fn_8037D2CC(lbl_8056FDA0,20,0);
arg0->f54 = (void *)(fn_8037D2CC(lbl_8056FDA0,arg0->f88*16,0));
if(!fn_80053948(arg0))goto fail;
if(!(void*)arg0->f4C)goto fail;
((Obj803E6978_f4C *)((void*)arg0->f4C))->f0=lbl_805714E8[0];
((Obj803E6978_f4C *)((void*)arg0->f4C))->f4=lbl_805714EC[0]/fn_80381560(arg0->f88);
for(i=2,offset=8;i<arg0->f88;i++,offset+=4){
values=(f32*)arg0->f4C;
previous=(f32*)((u8*)values+offset);
M2C_FIELD(values,f32*,offset)=values[1]+previous[-1];
}
typeEnd:
if(!arg0->f54)goto fail;
if(SwapU32_80048E44(arg0->f2C->f34)){
if(!fn_800539CC(arg0))goto fail;
}else arg0->f50=0;
trackData=arg0->f2C;
trackData=(T_Obj803E6978_2C *)trackData->fA4;
count=SwapU32_80048E44(trackData->f0);
for(trackIndex=0,off=0;trackIndex<count;trackIndex++,off+=4){
p=((T_fn_80051530_deref_off *)(*(void**)((u8*)arg0->f2C->fA4->f4+off)))->f4;
swapRaw=*p; swapWord=__lwbrx(&swapRaw,0); frameTime=*(f32*)&swapWord;
if(frameTime<lbl_805714E8[0])goto fail;
v2=*p; w2=__lwbrx(&v2,0); u2=w2; frameTime=*(f32*)&u2;
arg0->fA4+=frameTime;
}
tail=arg0->f2C;
if((s32)SwapU32_80048E44(tail->fAC)==1){duration=ReadSwapF32(&tail->fB8);arg0->fA8=(f32)arg0->f80*duration;}
arg0->fAC=lbl_805714EC[0]/fn_80381560(arg0->f90);
arg0->fB0=lbl_805714EC[0]/fn_80381560(arg0->f94);
return;
fail:
arg0->f0|=0x40000000;
}
/* float constants named at their pool position */
extern const f32 lbl_805714F8[1] = {9.999999747378752e-05f};
extern const f32 lbl_805714FC[1] = {0.5f};
extern const f32 lbl_80571500[1] = {2.0f};
extern const f32 lbl_80571504[1] = {182.04444885253906f};
extern const f32 lbl_80571508[1] = {255.0f};
extern const f32 lbl_8057150C[1] = {-1.0f};
extern const f32 lbl_80571510[1] = {10430.3779296875f};
extern const f32 lbl_80571514[1] = {0.8999999761581421f};
extern const f32 lbl_80571518[1] = {-16384.0f};
extern const f32 lbl_8057151C[1] = {0.800000011920929f};
extern const f32 lbl_80571520[1] = {-15000.0f};
extern const f32 lbl_80571524[1] = {0.6000000238418579f};
extern const f32 lbl_80571528[1] = {-14200.0f};
extern const f32 lbl_8057152C[1] = {0.4000000059604645f};
extern const f32 lbl_80571530[1] = {-15600.0f};
extern const f32 lbl_80571534[1] = {0.20000000298023224f};
extern const f32 lbl_80571538[1] = {-21500.0f};
extern const f32 lbl_8057153C[1] = {-27000.0f};
extern const f32 lbl_80571540[1] = {-23500.0f};
extern const f32 lbl_80571544[1] = {-20000.0f};

void fn_80051A70(Obj803E6978 *arg0, void *arg1, f32 farg0) {
    M2C_UNK fn_803A1010(s32, s32);
    M2C_UNK fn_803A1018(void *, void *, void *);
    void fn_803A1100(s32, s32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_80053CC4(Obj803E6978 *, void *, f32);
    void fn_80053DBC(Obj803E6978 *, s32, s32);
    s32 fn_80052110(Obj803E6978 *, void *, s32);
    void *fn_80053884(Obj803E6978 *);
    void fn_800538BC(Obj803E6978 *);
    void fn_8037E0EC(void *, void *, f32, f32);
    void *fn_8037E240(void *);
    void fn_8037E458(void *, void *, u32);
    M2C_UNK fn_8037EAF8(void *, void *, f32);
    void fn_8037ED84(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    s32 fn_80381544(f32);
    f32 fn_80381560(s32);
    s32 fn_8039E1C8(s32);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    u32 v70[4];
    f32 v60[4];
    f32 v50[4];
    f32 m40[4];
    f32 limit;
    f32 threshold;
f32 step;
    f32 t;
    s32 off10, off4, off58;
    u32 raw8, rawC;
    s32 k, j, cnt, i;
    void *p;
    u8 *rec; f32 rawT; u32 w, w2; f32 pairT[2], pairA[2], pairB[2], pairC[2];

    if (arg0->f0 & 0x40000000) return;
    arg0->f98 = farg0;
    if (farg0 >= lbl_805714F8[0]) {
        arg0->fBC = 0;
    } else if (arg0->fBC != 0) {
        return;
    }
    arg0->f9C += farg0;
    p = arg0->f2C;
    rawT = *(f32 *) ((u8 *) p + 4); pairT[0] = rawT; *(u32 *)&pairT[1] = __lwbrx(&pairT[0], 0); threshold = pairT[1];
    if (arg0->f9C < threshold) return;
    if (farg0 >= lbl_805714F8[0]) {
        k = arg0->f88 - 1;
        j = k * 0x10;
        while (k > 0) {
            fn_803A1010((long)((u8 *) arg0->f54 + j), (long)((u8 *) arg0->f54 + (k - 1) * 0x10));
            j -= 0x10;
            k--;
        }
    }
    if (arg0->f24->f40 != 0 && (s32) ABDA_SWAP32(arg0->f2C->f10) >= 0) {
        fn_80053DBC(arg0, (s32) arg0->f54, (s32) arg1);
    } else {
        fn_8039E528((f32 *) arg0->f54, arg1);
        v70[0] = 0;
        v70[1] = 0;
        v70[2] = 0;
        v70[3] = 0;
        pairA[0] = *(f32 *) ((u8 *) arg0->f2C + 0x14); w = __lwbrx(&pairA[0], 0); *(u32 *)&pairA[1] = w; ((T_fn_80051A70_v70 *)v70)->f0 = pairA[1];
        pairB[0] = *(f32 *) ((u8 *) arg0->f2C + 0x18); w2 = __lwbrx(&pairB[0], 0); *(u32 *)&pairB[1] = w2; ((T_fn_80051A70_v70 *)v70)->f4 = pairB[1];
        pairC[0] = *(f32 *) ((u8 *) arg0->f2C + 0x1C); *(u32 *)&pairC[1] = __lwbrx(&pairC[0], 0); ((T_fn_80051A70_v70 *)v70)->f8 = pairC[1];
        ((M2C_UNK (*)(void *, void *, void *))fn_803A11D0)(arg0->f54, arg0->f54, v70);
    }
    i = arg0->f8C;
    if (i < arg0->f88) {
        arg0->f8C = i + 1;
    }
    if (!(((s32) ABDA_SWAP32(arg0->f2C->f4C) == 2 && (limit=SwapF32p_8004747C((f32 *) ((u8 *) arg0->f2C + 0x50)), arg0->f9C >= limit)) ||
          ((s32) ABDA_SWAP32(arg0->f2C->f4C) == 1 && arg0->f78 >= fn_80381544(SwapF32p_8004747C((f32 *) ((u8 *) arg0->f2C + 0x50)))))) {
        if (farg0 < lbl_805714F8[0]) {
            cnt = 1;
        } else {
            raw8 = arg0->f2C->f8;
            rawC = arg0->f2C->fC;
            cnt = ABDA_SWAP32(raw8) + fn_8039E1C8(ABDA_SWAP32(rawC) - ABDA_SWAP32(raw8) + 1);
        }
        i = arg0->f8C;
        if (i == 1) {
            fn_80052110(arg0, fn_80053884(arg0), (s32) arg0->f54);
        } else if (i < arg0->f88 || (s32) ABDA_SWAP32(arg0->f2C->f0) == 0) {
            step = lbl_805714EC[0] / fn_80381560(cnt);
            t = lbl_805714E8[0];
            for (k = 0; k < cnt; k++) {
                fn_80053CC4(arg0, v60, t);
                fn_80052110(arg0, fn_80053884(arg0), (s32) v60);
                t += step;
            }
        } else if ((s32) ABDA_SWAP32(arg0->f2C->f0) == 1) {
            fn_8037E0EC(arg0->f40, arg0->f54, lbl_805714E8[0], lbl_805714FC[0] / fn_80381560(cnt));
            for (k = 0; k < cnt; k++) {
                fn_80052110(arg0, fn_80053884(arg0), (s32) fn_8037E240(arg0->f40));
            }
        } else {
            step = lbl_805714E8[0];
            for (k = 0, off10 = 0, off4 = 0, off58 = 0; k < arg0->f88; off10 += 16, off4 += 4, off58 += 88, k++) {
                rec = (u8 *) arg0->f54 + off10;
                fn_8037ED84((u8 *) (void *)arg0->f48 + off58, *(f32 *)((u8 *)(void *)arg0->f4C + off4),
                            ((T_fn_80051A70_rec *)rec)->f0, ((T_fn_80051A70_rec *)rec)->f4, ((T_fn_80051A70_rec *)rec)->f8,
                            step, step, step, step, step);
            }
            fn_8037E458(arg0->f44, (void *)arg0->f48, (u32)arg0->f88);
            t = lbl_805714E8[0];
            step = ((Obj803E6978_f4C *)((void *)arg0->f4C))->f4 / fn_80381560(cnt);
            for (j = 0; j < cnt; j++) {
                fn_8037EAF8(arg0->f44, v50, t);
                fn_80052110(arg0, fn_80053884(arg0), (s32) v50);
                t += step;
            }
        }
    }
    if (farg0 < lbl_805714F8[0]) {
        arg0->fBC = 1;
    }
    if ((s32) ABDA_SWAP32(arg0->f2C->f5C) >= 1) {
        fn_803A1240(m40, (u8 *) ((T_lbl_805709A0 *)((void *) lbl_805709A0))->f24 + 0xD0, (u8 *) ((T_lbl_805709A0 *)((void *) lbl_805709A0))->f24 + 0xC0);
        arg0->f68 = lbl_805714E8[0];
        arg0->f6C = lbl_805714EC[0];
        arg0->f70 = lbl_805714E8[0];
        arg0->f74 = lbl_805714EC[0];
        fn_803A1018((u8 *) arg0 + 0x58, m40, (u8 *) arg0 + 0x68);
        fn_803A1018((u8 *) arg0 + 0x68, (u8 *) arg0 + 0x58, m40);
        fn_803A1100((s32) ((u8 *) arg0 + 0x58), (s32) ((u8 *) arg0 + 0x58));
        fn_803A1100((s32) ((u8 *) arg0 + 0x68), (s32) ((u8 *) arg0 + 0x68));
    }
    fn_800538BC(arg0);
}

#pragma global_optimizer reset

void fn_80052010(void) {
    void fn_800513B0(Obj803E6978 *arg0, void *unused1);
    ((void (*)(void))fn_800513B0)();
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80052014(Obj803E6978 *arg0, void *arg1) {
void fn_80052E50(Obj803E6978 *,void *,void *,f32);
M2C_UNK fn_8036E2B0(void);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,u32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E948(void);
M2C_UNK fn_8036E954(void);
M2C_UNK fn_8039E270(u32, u32);
M2C_UNK fn_8039E28C(void *);
f32 matrix[12];u32 raw;void *p;
if((arg0->f0&0x40000000)||!arg0->f38)return;
if(arg1){fn_8039E270((unsigned long)matrix, (unsigned long)arg1);fn_8039E28C(arg1);}
fn_8036E2B0();fn_8036E4CC(0x13,1);
raw=arg0->f2C->fB4;
fn_8036E4D0(arg0->f30,ABDA_SWAP32(raw));
fn_8036E664(arg0->f7C);fn_8036E948();
for(p=arg0->f38;p;p=((Obj803E6978_f34 *)p)->f58)fn_80052E50(arg0,p,arg1,arg0->f98);
fn_8036E954();fn_8036E3A4();
arg0->f98=lbl_805714E8[0];
if(arg1)fn_8039E270((unsigned long)arg1, (unsigned long)matrix);
}

typedef struct T_fn_80052110_f38 {
    u8 pad0[0x54];
    void* f54;
} T_fn_80052110_f38;

typedef struct T_fn_80052110_arg1 {
    u8 pad0[0x58];
    void* f58;
} T_fn_80052110_arg1;
s32 fn_80052110(Obj803E6978 *arg0,void *arg1,s32 arg2) {
f32 fn_8005263C(void*,f32,f32);
s32 fn_800532E0(Obj803E6978 *);
f32 fn_8039E128(f32);
M2C_UNK fn_803A1010(s32, s32);
void fn_803A1100(s32,s32);
void fn_803A12B0(void*,void*,f32);
M2C_UNK fn_8039EBFC(M2C_UNK,M2C_UNK,s32);
f32 vec[4];
f32 paird0[2]; f32 rawd0;
f32 pairc8[2]; f32 rawc8;
f32 pairc0[2]; f32 rawc0;
f32 pairb8[2]; f32 rawb8;
f32 pairb0[2]; f32 rawb0;
f32 paira8[2]; f32 rawa8;
f32 paira0[2]; f32 rawa0;
f32 pair98[2]; f32 raw98;
f32 pair90[2]; f32 raw90;
f32 pair88[2]; f32 raw88;
f32 pair80[2]; f32 raw80;
f32 pair78[2]; f32 raw78;
f32 pair70[2]; f32 raw70;
f32 pair68[2]; f32 raw68;
f32 pair60[2]; f32 raw60;
f32 pair58[2]; f32 raw58;
f32 pair50[2]; f32 raw50;
f32 pair48[2]; f32 raw48;
f32 pair40[2]; f32 raw40;
f32 pair38[2]; f32 raw38;
f32 pair30[2]; f32 raw30;
f32 pair28[2]; f32 raw28;
f32 pair20[2]; f32 raw20;
f32 pair18[2]; f32 raw18;
f32 pair10[2]; f32 raw10;
f32 pair8[2]; f32 raw8;
f32 x,y,z,lo,hi,base,divisor;
T_Obj803E6978_2C *data;
u32 mode;
if(!arg1)return 0;
((Obj803E6978_f34 *)arg1)->f50=0;
fn_803A1010((long)((u8*)arg1+0x20), arg2);
mode=arg0->f2C->f60;
if((s32)ABDA_SWAP32(mode)==1) {
SetVec4_80031B38(vec,fn_8039E128(lbl_80571500[0])-lbl_805714EC[0],fn_8039E128(lbl_80571500[0])-lbl_805714EC[0],fn_8039E128(lbl_80571500[0])-lbl_805714EC[0],lbl_805714EC[0]);
fn_803A1100((s32)vec,(s32)vec);
data=arg0->f2C;
lo=(rawc0=data->f7C,pairc0[0]=rawc0,*(u32*)&pairc0[1]=__lwbrx(pairc0,0),pairc0[1]);hi=(rawc8=data->f80,pairc8[0]=rawc8,*(u32*)&pairc8[1]=__lwbrx(pairc8,0),pairc8[1]);base=(rawd0=data->f7C,paird0[0]=rawd0,*(u32*)&paird0[1]=__lwbrx(paird0,0),paird0[1]);
hi-=lo;
fn_803A12B0(vec,vec,base+fn_8039E128(hi));
fn_8039EBFC((s32)arg1+0x10,(s32)vec,16);
} else if(ABDA_SWAP32(mode)==0) {
data=arg0->f2C;
hi=(raw90=data->f78,pair90[0]=raw90,*(u32*)&pair90[1]=__lwbrx(pair90,0),pair90[1]);lo=(raw98=data->f74,pair98[0]=raw98,*(u32*)&pair98[1]=__lwbrx(pair98,0),pair98[1]);z=fn_8005263C(arg0,lo,hi);
data=arg0->f2C;
hi=(rawa0=data->f70,paira0[0]=rawa0,*(u32*)&paira0[1]=__lwbrx(paira0,0),paira0[1]);lo=(rawa8=data->f6C,paira8[0]=rawa8,*(u32*)&paira8[1]=__lwbrx(paira8,0),paira8[1]);y=fn_8005263C(arg0,lo,hi);
data=arg0->f2C;
hi=(rawb0=data->f68,pairb0[0]=rawb0,*(u32*)&pairb0[1]=__lwbrx(pairb0,0),pairb0[1]);lo=(rawb8=data->f64,pairb8[0]=rawb8,*(u32*)&pairb8[1]=__lwbrx(pairb8,0),pairb8[1]);x=fn_8005263C(arg0,lo,hi);
SetVec4_80031B38((u8*)arg1+16,x,y,z,lbl_805714EC[0]);
}
data=arg0->f2C;
hi=(raw60=data->f98,pair60[0]=raw60,*(u32*)&pair60[1]=__lwbrx(pair60,0),pair60[1]);lo=(raw68=data->f94,pair68[0]=raw68,*(u32*)&pair68[1]=__lwbrx(pair68,0),pair68[1]);z=fn_8005263C(arg0,lo,hi);
data=arg0->f2C;
hi=(raw70=data->f90,pair70[0]=raw70,*(u32*)&pair70[1]=__lwbrx(pair70,0),pair70[1]);lo=(raw78=data->f8C,pair78[0]=raw78,*(u32*)&pair78[1]=__lwbrx(pair78,0),pair78[1]);y=fn_8005263C(arg0,lo,hi);
data=arg0->f2C;
hi=(raw80=data->f88,pair80[0]=raw80,*(u32*)&pair80[1]=__lwbrx(pair80,0),pair80[1]);lo=(raw88=data->f84,pair88[0]=raw88,*(u32*)&pair88[1]=__lwbrx(pair88,0),pair88[1]);x=fn_8005263C(arg0,lo,hi);
SetVec4_80031B38(arg1,x,y,z,lbl_805714EC[0]);
data=arg0->f2C;
hi=(raw50=data->f24,pair50[0]=raw50,*(u32*)&pair50[1]=__lwbrx(pair50,0),pair50[1]);lo=(raw58=data->f20,pair58[0]=raw58,*(u32*)&pair58[1]=__lwbrx(pair58,0),pair58[1]);
((Obj803E6978_f34 *)arg1)->f40=fn_8005263C(arg0,lo,hi);
if(ABDA_SWAP32(arg0->f2C->f30)==0) {data=arg0->f2C;hi=(raw40=data->f2C,pair40[0]=raw40,*(u32*)&pair40[1]=__lwbrx(pair40,0),pair40[1]);lo=(raw48=data->f28,pair48[0]=raw48,*(u32*)&pair48[1]=__lwbrx(pair48,0),pair48[1]);((Obj803E6978_f34 *)arg1)->f44=fn_8005263C(arg0,lo,hi);
} else {data=arg0->f2C;divisor=(raw38=data->f20,pair38[0]=raw38,*(u32*)&pair38[1]=__lwbrx(pair38,0),pair38[1]);((Obj803E6978_f34 *)arg1)->f44=(((Obj803E6978_f34 *)arg1)->f40/divisor)*(raw30=data->f28,pair30[0]=raw30,*(u32*)&pair30[1]=__lwbrx(pair30,0),pair30[1]);}
data=arg0->f2C;
hi=(raw20=data->f58,pair20[0]=raw20,*(u32*)&pair20[1]=__lwbrx(pair20,0),pair20[1]);lo=(raw28=data->f54,pair28[0]=raw28,*(u32*)&pair28[1]=__lwbrx(pair28,0),pair28[1]);((Obj803E6978_f34 *)arg1)->f4C=fn_80381544(lbl_80571504[0]*fn_8005263C(arg0,lo,hi));
if(ABDA_SWAP32(arg0->f2C->fD4)==0) {
((Obj803E6978_f34 *)arg1)->f48=ABDA_SWAP32(arg0->f2C->fC8);
data=arg0->f2C;
((Obj803E6978_f34 *)arg1)->f3C=(raw18=data->fB8,pair18[0]=raw18,*(u32*)&pair18[1]=__lwbrx(pair18,0),pair18[1]);
} else {
((Obj803E6978_f34 *)arg1)->f48=fn_800532E0(arg0);
data=arg0->f2C;
((Obj803E6978_f34 *)arg1)->f3C=fn_8039E128((raw10=data->fB8,pair10[0]=raw10,*(u32*)&pair10[1]=__lwbrx(pair10,0),pair10[1]));
}
((Obj803E6978_f34 *)arg1)->f30=lbl_805714E8[0];
((Obj803E6978_f34 *)arg1)->f34=lbl_805714E8[0];
data=arg0->f2C;
((Obj803E6978_f34 *)arg1)->f38=(raw8=data->fA0,pair8[0]=raw8,*(u32*)&pair8[1]=__lwbrx(pair8,0),pair8[1]);
((Obj803E6978_f34 *)arg1)->f54=0;
if(arg0->f38) ((T_fn_80052110_f38 *)arg0->f38)->f54=arg1;
((T_fn_80052110_arg1 *)arg1)->f58=arg0->f38;
arg0->f38=arg1;
arg0->f78++;
return 1;
}

#pragma global_optimizer reset
f32 fn_8005263C(void *arg0, f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

typedef struct T_fn_8005268C_deref_f4 {
    u8 pad0[0x4];
    f32* f4;
} T_fn_8005268C_deref_f4;
s32 fn_8005268C(Obj803E6978 *arg0,f32 time) {
f32 fn_80053ED4(void *,f32,f32,f32); s32 fn_8038155C();
void *owner,*track; f32 *prev,*next; s32 count,i,offset; u32 color,part; f32 a,r,g,b,t;
owner=arg0->f2C; track=((T_Obj803E6978_2C *)owner)->fA4;
count=ABDA_SWAP32(((T_T_Obj803E6978_2C_A4 *)track)->f0);
if(count==1 || arg0->fA4<lbl_805714F8[0]) {
prev=((T_fn_8005268C_deref_f4 *)(*((T_T_Obj803E6978_2C_A4 *)track)->f4))->f4;
a=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+4),lbl_805714E8[0],lbl_80571508[0]);
r=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+1),lbl_805714E8[0],lbl_80571508[0]);
g=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+2),lbl_805714E8[0],lbl_80571508[0]);
b=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+3),lbl_805714E8[0],lbl_80571508[0]);
return (u8)((s32 (*)(f64))fn_8038155C)(r) | (((u8)((s32 (*)(f64))fn_8038155C)(g)<<8) | ((((s32 (*)(f64))fn_8038155C)(a)<<24) | ((u8)((s32 (*)(f64))fn_8038155C)(b)<<16)));
}
offset=0;
for(i=count-1;i>0;i--,offset+=4) {
void *pair=(u8*)(void*)arg0->f2C->fA4->f4+offset;
prev=((T_fn_8005268C_pair *)pair)->f0->f4;
next=((T_fn_8005268C_pair *)pair)->f4->f4;
if(time<ReadSwapF32(next)) {
t=time/ReadSwapF32(next);
a=lbl_80571508[0]*(t*(ReadSwapF32(next+4)-ReadSwapF32(prev+4))+ReadSwapF32(prev+4));
r=lbl_80571508[0]*(t*(ReadSwapF32(next+1)-ReadSwapF32(prev+1))+ReadSwapF32(prev+1));
g=lbl_80571508[0]*(t*(ReadSwapF32(next+2)-ReadSwapF32(prev+2))+ReadSwapF32(prev+2));
b=lbl_80571508[0]*(t*(ReadSwapF32(next+3)-ReadSwapF32(prev+3))+ReadSwapF32(prev+3));
return (u8)((s32 (*)(f64))fn_8038155C)(fn_80053ED4(arg0,r,lbl_805714E8[0],lbl_80571508[0])) | (((u8)((s32 (*)(f64))fn_8038155C)(fn_80053ED4(arg0,g,lbl_805714E8[0],lbl_80571508[0]))<<8) | ((((s32 (*)(f64))fn_8038155C)(fn_80053ED4(arg0,a,lbl_805714E8[0],lbl_80571508[0]))<<24) | ((u8)((s32 (*)(f64))fn_8038155C)(fn_80053ED4(arg0,b,lbl_805714E8[0],lbl_80571508[0]))<<16)));
}
time-=ReadSwapF32(next);
}
return PackClampedColor8005268C(arg0,ReadSwapF32(next+1),ReadSwapF32(next+2),ReadSwapF32(next+4),ReadSwapF32(next+3));
}

void fn_80052B48(Obj803E6978 *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    f32 fn_80381560(s32);
    f32 a;
    f32 b;

    a = fn_80381560(arg1 % arg0->f90);
    b = fn_80381560(arg1 / arg0->f90);
    arg2[0] = a * arg0->fAC;
    arg3[0] = b * arg0->fB0;
    arg2[1] = arg2[0] + arg0->fAC;
    arg3[1] = arg3[0] + arg0->fB0;
}

void fn_80052C00(Obj803E6978 *arg0, Obj803E6978_f34 *arg1, f32 *arg2, f32 *arg3) {
s32 mode=arg0->f84;

T_Obj803E6978_2C *data;
switch(mode) {
case 0:
 arg1->f48=arg1->f48 + 1;

data=arg0->f2C;
if(arg1->f48>(s32)SwapU32_80048E44(data->fCC) || arg1->f48>=arg0->f80) {
if((s32)SwapU32_80048E44(data->fBC)) arg1->f48=(s32)SwapU32_80048E44(data->fC8);
else arg1->f48=arg1->f48 - 1;
} break;
case 1:
 arg1->f48=arg1->f48 + 1;

if(arg1->f48>=arg0->f80) arg1->f48=0;
data=arg0->f2C;
arg1->f48=arg1->f48;
if(arg1->f48==(s32)SwapU32_80048E44(data->fCC) + 1) {
if((s32)SwapU32_80048E44(data->fBC)) arg1->f48=(s32)SwapU32_80048E44(data->fC8);
else arg1->f48=arg1->f48 - 1;
} break;
case 2:
 arg1->f48=arg1->f48 - 1;

if(arg1->f48<0) arg1->f48=arg0->f80-1;
data=arg0->f2C;
arg1->f48=arg1->f48;
if(arg1->f48==(s32)SwapU32_80048E44(data->fCC) - 1) {
if((s32)SwapU32_80048E44(data->fBC)) arg1->f48=(s32)SwapU32_80048E44(data->fC8);
else arg1->f48=arg1->f48 + 1;
} break;
case 3:
 arg1->f48=arg1->f48 - 1;

data=arg0->f2C;
if(arg1->f48<(s32)SwapU32_80048E44(data->fCC)) {
if((s32)SwapU32_80048E44(data->fBC)) arg1->f48=(s32)SwapU32_80048E44(data->fC8);
else arg1->f48=arg1->f48 + 1;
} break;
} fn_80052B48(arg0,arg1->f48,arg2,arg3);
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80052E50(Obj803E6978 *arg0,Obj803E6978_f34 *arg1,void *unused,f32 dt) {
 void fn_80053D44(Obj803E6978 *,void*,f32);
 void fn_80053218(Obj803E6978 *,void*,f32);
 s32 fn_800534DC(Obj803E6978 *,f32*);
 M2C_UNK fn_8037EAF8(void*,void*,f32);
 s32 fn_8005268C(Obj803E6978 *,f32);
 M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
 void fn_803A12B0(void*,void*,f32);
 void fn_8036E960(f32,f32,f32,f32,f32,f32,f32,f32,f32,s32,s32,s32);
 f32 v1[4],v2[4],scale[4],uv[2],other[2];
 s32 color;
 T_Obj803E6978_2C *data=arg0->f2C;
 if((s32)ABDA_SWAP32(data->fAC)==1) {
  f32 t=arg1->f3C;
  if(t>dt) {
   arg1->f3C=t-dt;
   fn_80052B48(arg0,arg1->f48,uv,other);
  } else {
   arg1->f3C=SwapF32p_8004747C(&data->fB8);
   fn_80052C00(arg0,arg1,uv,other);
  }
 } else { other[0]=lbl_805714E8[0]; uv[0]=lbl_805714E8[0]; other[1]=lbl_805714EC[0]; uv[1]=lbl_805714EC[0]; }
 if(SwapU32_80048E44(arg0->f2C->f34) != 0) {
  f32 limit;
  f32 t=arg1->f30+dt;
  arg1->f30=t;
  limit=arg0->fA0;
  if(t>limit) {
   if((s32)ABDA_SWAP32(arg0->f2C->f3C)==1) arg1->f30=lbl_805714E8[0];
   else arg1->f30=limit;
  }
  if(ABDA_SWAP32(*(u32*)arg0->f2C->f38)==2)
   fn_80053D44(arg0,scale,arg1->f30);
  else fn_8037EAF8((void*)arg0->f50,scale,arg1->f30);
 } else { scale[0]=lbl_805714EC[0]; scale[1]=lbl_805714EC[0]; scale[2]=lbl_805714EC[0]; scale[3]=lbl_805714EC[0]; }
 fn_803A12B0(v1,arg1,dt);
 ((M2C_UNK (*)(void *, void *, void *))fn_803A11D0)((u8*)arg1+0x10,(u8*)arg1+0x10,v1);
 fn_803A12B0(v2,(u8*)arg1+0x10,dt);
 ((M2C_UNK (*)(void *, void *, void *))fn_803A11D0)((u8*)arg1+0x20,(u8*)arg1+0x20,v2);
 fn_80053218(arg0,arg1,dt);
 if(arg1->f50) color=0;
 else if(ABDA_SWAP32(arg0->f2C->f40)==0) {
  arg1->f34+=dt;
  if(SwapU32_80048E44(arg0->f2C->fA8) != 0 && arg0->fA4>lbl_805714F8[0]) {
   while(arg1->f34>=arg0->fA4) arg1->f34-=arg0->fA4;
  } else if(arg1->f34>=arg0->fA4) arg1->f34=arg0->fA4;
  color=fn_8005268C(arg0,arg1->f34);
 } else {
  color=PackColor8002B424(lbl_80571508[0],(f32*)arg0->f28);
 }
 if((s32)ABDA_SWAP32(arg0->f2C->f5C)>=1)
 arg1->f4C=fn_800534DC(arg0,(f32*)((u8*)arg1+0x10));
 fn_8036E960(
 arg1->f20,arg1->f24,arg1->f28,
 arg1->f40*scale[0],arg1->f44*scale[1],uv[0],other[0],uv[1],other[1],color,arg1->f4C,SwapU32_80048E44(arg0->f2C->fB4));
}
#pragma pop

void fn_80053218(Obj803E6978 *arg0, Obj803E6978_f34 *arg1, f32 farg0) {
    f32 fn_803A1194(void*);
    u32 raw = arg0->f2C->f9C;
    s32 type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 0:
        arg1->f38 -= farg0;
        if (arg1->f38 <= lbl_805714E8[0])
            arg1->f50 = 1;
        break;
    case 1:
        if (fn_803A1194((u8 *)arg1 + 0x10) >= arg1->f38)
            arg1->f50 = 1;
        break;
    case 2:
        if (fn_803A1194((u8 *)arg1 + 0x10) <= arg1->f38)
            arg1->f50 = 1;
        break;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_800532E0(Obj803E6978 *arg0) {
s32 fn_8039E1C8(s32);
s32 mode=arg0->f84;
u32 first,second,third,fourth;
u32 end0,end1,end2,end3;
s32 low0,high0,low3,high3;
s32 limit;
s32 result;
void *data,*data0,*data3;
Obj803E6978 *self=arg0;
if(mode==0) goto case0; /* goto ladder: a switch compiles to a different compare sequence */
if(mode==1) goto case1;
if(mode==2) goto case2;
if(mode==3) goto case3;
goto fallback;
case0: {
data0=self->f2C;
first=((T_Obj803E6978_2C *)data0)->fC8;
low0=SwapU32_80048E44(first);
end0=((T_Obj803E6978_2C *)data0)->fCC;
high0=SwapU32_80048E44(end0);
result=fn_8039E1C8(high0-low0+1);
return result+(s32)SwapU32_80048E44(first);
} case1: {
data=self->f2C;
second=((T_Obj803E6978_2C *)data)->fC8;
end1=((T_Obj803E6978_2C *)data)->fCC;
result=SwapU32_80048E44(second)+fn_8039E1C8(SwapU32_80048E44(end1)+(self->f80-SwapU32_80048E44(second))+1);
limit=self->f80;
if(result>=limit) result-=limit;
return result;
} case2: {
data=self->f2C;
third=((T_Obj803E6978_2C *)data)->fCC;
end2=((T_Obj803E6978_2C *)data)->fC8;
result=SwapU32_80048E44(third)+fn_8039E1C8(SwapU32_80048E44(end2)+(self->f80-SwapU32_80048E44(third))+1);
limit=self->f80;
if(result>=limit) result-=limit;
return result;
} case3: {
data3=self->f2C;
fourth=((T_Obj803E6978_2C *)data3)->fCC;
low3=SwapU32_80048E44(fourth);
end3=((T_Obj803E6978_2C *)data3)->fC8;
high3=SwapU32_80048E44(end3);
result=fn_8039E1C8(high3-low3+1);
return result+(s32)SwapU32_80048E44(fourth);
}
fallback:
return 1;
}

s32 fn_800534DC(Obj803E6978 *arg0, f32 *arg1) {
f32 fn_803A10FC(void*,void*);
void fn_803A1100(s32,s32);
f64 fn_80224578(f32);
void fn_802930B4(const char*,s32,const char*,...);
s32 fn_80381544(f32);
f32 fn_8039DF18(f32);
f32 vec[4];
f32 x,y,angle,a;
u32 v, lo, hi;
s32 valid;
x=fn_803A10FC(arg1,(u8*)arg0+0x58);
y=fn_803A10FC(arg1,(u8*)arg0+0x68);
vec[0]=x;vec[1]=y;vec[2]=lbl_805714E8[0];vec[3]=lbl_805714EC[0];
fn_803A1100((s32)vec,(s32)vec);
angle=fn_803A10FC(vec,lbl_803B7B98);
if(x>lbl_805714E8[0]) angle*=lbl_8057150C[0];
v=arg0->f2C->f5C;
if((s32)SwapU32_80048E44(v)==1) {
valid=0;
if(angle<=lbl_805714EC[0] && angle>=lbl_8057150C[0]) valid=1;
if(!valid) fn_802930B4(lbl_803E5C48,0xEF,lbl_803E5C20);
return (s32)(lbl_80571510[0]*(f32)fn_80224578(angle));
}
a=fn_8039DF18(angle);
if(x*y>lbl_805714E8[0]) {
if(a>lbl_80571514[0]) return fn_80381544(lbl_80571518[0]*(angle-lbl_805714EC[0]));
if(a>lbl_8057151C[0]) return fn_80381544(lbl_80571520[0]*(angle-lbl_805714EC[0]));
if(a>lbl_80571524[0]) return fn_80381544(lbl_80571528[0]*(angle-lbl_805714EC[0]));
if(a>lbl_8057152C[0]) return fn_80381544(lbl_80571520[0]*(angle-lbl_805714EC[0]));
if(a>lbl_80571534[0]) return fn_80381544(lbl_80571530[0]*(angle-lbl_805714EC[0]));
return fn_80381544(lbl_80571518[0]*(angle-lbl_805714EC[0]));
}
if(a>lbl_80571514[0]) return fn_80381544(lbl_80571518[0]*(angle-lbl_805714EC[0]));
if(a>lbl_8057151C[0]) return fn_80381544(lbl_80571538[0]*(angle-lbl_805714EC[0]));
if(a>lbl_80571524[0]) return fn_80381544(lbl_8057153C[0]*(angle-lbl_805714EC[0]));
if(a>lbl_8057152C[0]) return fn_80381544(lbl_80571540[0]*(angle-lbl_805714EC[0]));
if(a>lbl_80571534[0]) return fn_80381544(lbl_80571544[0]*(angle-lbl_805714EC[0]));
return fn_80381544(lbl_80571518[0]*(angle-lbl_805714EC[0]));
}

#pragma global_optimizer reset

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T_fn_800537EC_off {
    u8 pad0[0x58];
    s32 f58;
} T_fn_800537EC_off;

typedef struct T_fn_800537EC_off_2 {
    u8 pad0[0x58];
    void * f58;
} T_fn_800537EC_off_2;
void fn_800537EC(Obj803E6978 *arg0) {
s32 off; u32 raw; u8 *base; s32 i;
for(i=0,off=0; raw=arg0->f2C->f48,i<(s32)ABDA_SWAP32(raw);off+=0x5C,i++){
if(i==(s32)ABDA_SWAP32(raw)-1) ((T_fn_800537EC_off *)((u8 *)arg0->f34+off))->f58=0;
else {base=(u8 *)arg0->f34;((T_fn_800537EC_off_2 *)(base+off))->f58=base+(u32)(i+1)*0x5C;}
}
arg0->f3C=(void *)arg0->f34;
arg0->f38 = (void *)0;
}
void *fn_80053884(Obj803E6978 *arg0) {
    void *temp_r4;
    Obj803E6978_f34 *temp_r5;

    temp_r4 = arg0->f3C;
    if (temp_r4 != NULL) {
        temp_r5 = ((Obj803E6978_f34 *)temp_r4)->f58;
        if (temp_r5 != NULL) {
            arg0->f3C = temp_r5;
            temp_r5->f54 = 0;
        } else {
            arg0->f3C = NULL;
        }
    }
    return temp_r4;
}

typedef struct T_fn_800538BC_cur {
    u8 pad0[0x58];
    void * f58;
} T_fn_800538BC_cur;
void fn_800538BC(Obj803E6978 *arg0) {
    void *p;
    Obj803E6978_f34 *t;
    void *cur;

    p = arg0->f38;
    while (p != NULL) {
        if (((Obj803E6978_f34 *)p)->f50 != 0) {
            t = ((Obj803E6978_f34 *)p)->f54;
            if (t != NULL) {
                t->f58 = ((Obj803E6978_f34 *)p)->f58;
            }
            t = ((Obj803E6978_f34 *)p)->f58;
            if (t != NULL) {
                t->f54 = ((Obj803E6978_f34 *)p)->f54;
            }
            if (p == arg0->f38) {
                if (((Obj803E6978_f34 *)p)->f58 != NULL) {
                    arg0->f38 = ((Obj803E6978_f34 *)p)->f58;
                } else {
                    arg0->f38 = NULL;
                }
            }
            cur = p;
            p = ((Obj803E6978_f34 *)p)->f58;
            ((T_fn_800538BC_cur *)cur)->f58 = arg0->f3C;
            arg0->f3C = cur;
        } else {
            p = ((Obj803E6978_f34 *)p)->f58;
        }
    }
}

s32 fn_80053948(Obj803E6978 *arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8037D2CC(s32, s32, s32);
    s32 fn_8037E314(s32, s32, s32);
    extern s32 lbl_8056FDA0;
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = fn_8037D2CC(lbl_8056FDA0, arg0->f88 * 0x58, 0);
    arg0->f48 = temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    var_r3 = fn_8000D760(0x2C);
    if (var_r3 != 0) {
        var_r3 = fn_8037E314(var_r3, arg0->f48, arg0->f88);
    }
    arg0->f44 = (void *)var_r3;
    if (var_r3 == 0) {
        return 0;
    }
    return 1;
}

typedef struct T_fn_800539CC_off {
    struct T_fn_800539CC_f0 *f0;
} T_fn_800539CC_off;

typedef struct T_fn_800539CC_offset {
    struct T_fn_800539CC_f0_2 *f0;
} T_fn_800539CC_offset;
typedef struct T_fn_800539CC_f0 {
    u8 pad0[0x4];
    f32* f4;
} T_fn_800539CC_f0;

typedef struct T_fn_800539CC_f0_2 {
    u8 pad0[0x4];
    f32* f4;
} T_fn_800539CC_f0_2;
s32 fn_800539CC(Obj803E6978 *arg0) {
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
s32 fn_8000D760(s32);
s32 fn_8037E314(s32,s32,s32);
void fn_8037ED84(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
extern s32 lbl_8056FDA0;
u32 count;
s32 offset;
u8 *out;
s32 buffer;
u32 i;
f32 *entry;
s32 obj;
count=ABDA_SWAP32(arg0->f2C->f38->f0);
if(count==2) {
u32 j;
s32 off;
for(j=0,off=0;j<count;off+=4,j++) {
void *table=arg0->f2C->f38;
f32 *e=((T_fn_800539CC_off *)((u8*)(void*)((T_T_Obj803E6978_2C_38 *)table)->f4+off))->f0->f4;
arg0->fA0+=SwapF32p_8004747C(e);
}
{
void **nodes=arg0->f2C->f38->f4;
f32 *e0=((T_80051248_11 *)nodes[0])->f4;
f32 *e1=((T_80051248_11 *)nodes[1])->f4;
arg0->fB4=(SwapF32p_8004747C(e1+1)-SwapF32p_8004747C(e0+1))/SwapF32p_8004747C(e1);
arg0->fB8=(SwapF32p_8004747C(e1+2)-SwapF32p_8004747C(e0+2))/SwapF32p_8004747C(e1);
}
return 1;
}
buffer=fn_8037D2CC(lbl_8056FDA0,count*0x58,0);
if(!buffer) return 0;
out=(u8*)buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++) {
void *table=arg0->f2C->f38;
entry=((T_fn_800539CC_offset *)((u8*)(void*)((T_T_Obj803E6978_2C_38 *)table)->f4+offset))->f0->f4;
arg0->fA0+=SwapF32p_8004747C(entry);
fn_8037ED84(out,arg0->fA0,SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2),lbl_805714E8[0],SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7));
}
obj=fn_8000D760(0x2C);
if(obj) obj=fn_8037E314(obj,buffer,count);
arg0->f50=obj;
fn_8037D388(lbl_8056FDA0,buffer,0);
if(!arg0->f50) return 0;
return 1;
}
void fn_80053CC4(Obj803E6978 *arg0, void *arg1, f32 farg0) {
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 sp18[4];
    f32 sp8[4];

    fn_803A12B0(sp18, arg0->f54, lbl_805714EC[0] - farg0);
    fn_803A12B0(sp8, (u8 *) arg0->f54 + 0x10, farg0);
    ((M2C_UNK (*)(void *, void *, void *)) fn_803A11D0)(arg1, sp18, sp8);
}

typedef struct T_fn_80053D44_deref_f4 {
    u8 pad0[0x4];
    f32 * f4;
} T_fn_80053D44_deref_f4;
void fn_80053D44(Obj803E6978 *arg0, void *arg1, f32 farg0) {
f32 *p;
p = ((T_fn_80053D44_deref_f4 *)(*arg0->f2C->f38->f4))->f4;
SetVec4_80031B38(arg1, arg0->fB4*farg0+SwapF32p_8004747C(&p[1]), arg0->fB8*farg0+SwapF32p_8004747C(&p[2]),lbl_805714E8[0],lbl_805714EC[0]);
}

void fn_80053DBC(Obj803E6978 *arg0, s32 arg1, s32 arg2) {
    void fn_80053EF4(Obj803E6978 *, s32, s32);
    M2C_UNK fn_8036B194(s32, s32, s32, s32);
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    u8 mtx[0x30];
    f32 rot[4];
    u8 res[0x10];
    s32 h;
    u32 raw;

    h = arg0->f24->f40;
    if (h != 0) {
        fn_80053EF4(arg0, (s32)mtx, arg2);
        raw = arg0->f2C->f10;
        fn_8036B194(h, (long)mtx, (long)mtx, (long)(ABDA_SWAP32(raw)));
        fn_8039E528(rot, mtx);
        {
            f32 v[4] = {0};
            v[0] = SwapF32p_8004747C(&arg0->f2C->f14);
            v[1] = SwapF32p_8004747C(&arg0->f2C->f18);
            v[2] = SwapF32p_8004747C(&arg0->f2C->f1C);
            fn_8039E750(res, mtx, v);
        }
        ((M2C_UNK (*)(s32, void *, void *))fn_803A11D0)(arg1, rot, res);
    }
}

f32 fn_80053ED4(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    if (farg0 < farg1) {
        return farg1;
    }
    if (farg0 > farg2) {
        return farg2;
    }
    return farg0;
}

typedef struct T_fn_80053EF4_arg0 {
    u8 pad0[0x8];
    struct Obj803E6978_f8 *f8;
} T_fn_80053EF4_arg0;
void fn_80053EF4(Obj803E6978 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E270(u32, u32);
    M2C_UNK fn_8039E28C(void*);
    s32 temp_r0;

    temp_r0 = ((T_fn_80053EF4_arg0 *)arg0)->f8->f10->f18;
    if (temp_r0 == 1) {
        fn_8039E270(arg1, arg0->f20);
        return;
    }
    if (temp_r0 == 2) {
        fn_8039E270(arg1, arg2);
        return;
    }
    fn_8039E28C((void *)arg1);
}

void fn_80053F34(Obj803E6978 *arg0, s32 arg1, Vec4_8003EB0C *arg2) {
Vec4_8003EB0C v;
s32 i,count;
Vec4_8003EB0C *p;
void *node;
if(arg1==0) {
count=arg0->f88;
*(Vec4_8003EB0CWords *)&v = *(Vec4_8003EB0CWords *)(arg2);
p=(Vec4_8003EB0C *)arg0->f54;
for(i=0;i<count;i++,p++) { p->x+=v.x; p->y+=v.y; p->z+=v.z; }
node=arg0->f38;
while(node) {
((Obj803E6978_f34 *)node)->f20+=v.x;
((Obj803E6978_f34 *)node)->f24+=v.y;
((Obj803E6978_f34 *)node)->f28+=v.z;
node=((Obj803E6978_f34 *)node)->f58;
}
}
}

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* .data 0x803E6978-0x803E69B8 */
void *lbl_803E6978[16] = {
    0, 0, &fn_80051344, &fn_80051530,
    &fn_80051A70, &fn_80052010, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80052014, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80053F34, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7B98-0x803B7BA8 */
__declspec(section ".rodata") f32 lbl_803B7B98[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};

} /* extern "C" */
