/* Functions from 0x80051248 to 0x80054184, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/S800241D8.h"
/* structs of this unit (struct conversion, hgen) */
/* T80051530_data: object behind AbkAction105_CalcEnter:data (inferred from its accesses, s51) */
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
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E6978_f8 Obj803E6978_f8;
typedef struct Obj803E6978_f8_f10 Obj803E6978_f8_f10;
typedef struct T_fn_80051A70_v70 T_fn_80051A70_v70;
typedef struct T_fn_8005268C_pair T_fn_8005268C_pair;
typedef struct T_fn_8005268C_pair_f0 T_fn_8005268C_pair_f0;
#define S800241D8_f30_MEMBERS \
    u32 f0;
struct S800241D8_f30 { S800241D8_f30_MEMBERS };
/* T_lbl_805709A0_f24: the camera object of gHyCurrentEnv (two vectors at 0xC0 and 0xD0) */
typedef struct T_lbl_805709A0_f24 { u8 p0[0xC0]; f32 fC0[4]; f32 fD0[4]; } T_lbl_805709A0_f24;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    T_lbl_805709A0_f24 *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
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
#define T_fn_8005268C_pair_MEMBERS \
    struct T_fn_8005268C_pair_f0 *f0; \
    struct T_fn_8005268C_pair_f0 *f4;
struct T_fn_8005268C_pair { T_fn_8005268C_pair_MEMBERS };
#define T_fn_8005268C_pair_f0_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_8005268C_pair_f0 { T_fn_8005268C_pair_f0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern "C" {
extern f32 lbl_803B7B98[];
extern void *AbkAction105_vtbl[16];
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

s32 IzFtoU(f64);

void IzVec_Normalize(s32,s32);

    M2C_UNK IzMtx_Copy(u32, u32);

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);
f32 IzVec_Length(void*);

M2C_UNK IzMtx_Identity(void*);

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}

M2C_UNK IzVec_Copy(s32, s32);

M2C_UNK IzKeyCurve_Eval(void*,void*,f32);
void IzVec_Scale(void*,void*,f32);

s32 GnkNew(s32);

s32 IzFtoI(f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 lbl_8056FDA0;

extern const char lbl_803E5C48[];
extern const char lbl_803E5C20[];

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;
/* Vec4_8003EB0C as words: C copies it with integer loads, C++ member by member */
typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline void DeleteObj10(Obj803DFE00V *p) { delete p; } 

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline void SetVec4_80031B38(Obj803E6978_f34 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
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

static inline u32 PackClampedColor8005268C(AbkAction105 *obj,f32 r,f32 g,f32 a,f32 b) {
f32 fn_80053ED4(AbkAction105 *,f32,f32,f32); s32 IzFtoU();
return (u8)((s32 (*)(f64))IzFtoU)(fn_80053ED4(obj,lbl_80571508[0]*r,lbl_805714E8[0],lbl_80571508[0])) | (((u8)((s32 (*)(f64))IzFtoU)(fn_80053ED4(obj,lbl_80571508[0]*g,lbl_805714E8[0],lbl_80571508[0]))<<8) | ((((s32 (*)(f64))IzFtoU)(fn_80053ED4(obj,lbl_80571508[0]*a,lbl_805714E8[0],lbl_80571508[0]))<<24) | ((u8)((s32 (*)(f64))IzFtoU)(fn_80053ED4(obj,lbl_80571508[0]*b,lbl_805714E8[0],lbl_80571508[0]))<<16)));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 IzFRand(f32);

s32 GnkDelete(void *arg0);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

f32 fn_80023428(void);

s32 fn_800241D8(void *arg0);

void *AbkAction105_ctor(AbkAction105 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
void *AbkAction_ctor(void *, void *, s32, s32);

u32 raw, raw2;
T_Obj803E6978_2C *obj;
AbkAction_ctor(arg0,arg1,arg2,arg3);
arg0->f4=AbkAction105_vtbl;
obj=arg0->f2C;
arg0->f14|=0x40;
arg0->f30=0;
arg0->f34=0;
arg0->f38 = 0;
arg0->f3C = 0;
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

void *AbkAction105_dtor(AbkAction105 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void fn_800513B0(AbkAction105 *arg0, void *unused1);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction105_vtbl;
        fn_800513B0(arg0, AbkAction105_vtbl);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void fn_800513B0(AbkAction105 *arg0, void *unused1) {
 M2C_UNK IzHeap_Free(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *p; Obj803DFE00V *q; Obj803DFE00V *r;
 if((s32)arg0->f54!=0){IzHeap_Free(lbl_8056FDA0,(s32)arg0->f54,0);arg0->f54 = (void *)0;}
 p=arg0->f40; if(p!=0){GnkDelete(p);arg0->f40=0;}
 if(arg0->f4C!=0){IzHeap_Free(lbl_8056FDA0,(s32)arg0->f4C,0);arg0->f4C=0;}
 if(arg0->f48!=0){IzHeap_Free(lbl_8056FDA0,arg0->f48,0);arg0->f48=0;}
 q=(Obj803DFE00V *)arg0->f44; if(q!=0){DeleteObj10(q);arg0->f44=0;}
 r=(Obj803DFE00V *)arg0->f50; if(r!=0){DeleteObj10(r);arg0->f50 = (s32)0;}
 if(arg0->f34!=0){IzHeap_Free(lbl_8056FDA0,(s32)arg0->f34,0);arg0->f34=0;}
}

void AbkAction105_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *AbkAction105_ctor(AbkAction105 *, void *, M2C_UNK, M2C_UNK);
    AbkAction105 *ptr;

    ptr = (AbkAction105 *)AbkNew(0xC0);
    if (ptr != NULL) {
        AbkAction105_ctor(ptr, arg0, arg1, arg2);
    }
}

s32 AbkAction105_GetType(void) {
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
void AbkAction105_CalcEnter(AbkAction105 *arg0) {
void fn_800537EC(AbkAction105 *); s32 fn_80053948(AbkAction105 *); s32 fn_800539CC(AbkAction105 *);
s32 IzHeap_Alloc(s32,s32,s32); f32 IzItoF(s32);
u32 offset; f32 *values; f32 *previous;
T_Obj803E6978_2C *initial;T80051530_data *data; struct {T_fn_80051530_p *p;} typeData; T_Obj803E6978_2C *tail;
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
data=(T80051530_data *)arg0->f2C;
if((s32)SwapU32_80048E44(data->fB0)>=count)goto fail;
startFrame=data->fC8;
if((s32)SwapU32_80048E44(startFrame)<0 || (s32)SwapU32_80048E44(startFrame)>=arg0->f80)goto fail;
endFrame=data->fCC;
if((s32)SwapU32_80048E44(endFrame)<0 || (s32)SwapU32_80048E44(endFrame)>=arg0->f80)goto fail;
kind=(s32)SwapU32_80048E44(data->fD0);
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
arg0->f34=(Obj803E6978_f34 *)IzHeap_Alloc(lbl_8056FDA0,allocationSize,0);
if(!arg0->f34)goto fail;
fn_800537EC(arg0);
arg0->f30=fn_800241D8(arg0->f28);
if(!arg0->f30)goto fail;
typeData.p=(T_fn_80051530_p *)arg0->f2C;
arg0->f7C=SwapU32_80048E44(typeData.p->f44);
kind=(s32)SwapU32_80048E44(typeData.p->f0);
if(kind==0)goto type0; /* goto ladder: a switch compiles to a different compare sequence */
if(kind==1)goto type1;
if(kind==2)goto type2;
goto typeEnd;
type0:
arg0->f88=2;
arg0->f54 = (void *)(IzHeap_Alloc(lbl_8056FDA0,32,0));
goto typeEnd;
type1:
arg0->f88=3;
arg0->f54 = (void *)(IzHeap_Alloc(lbl_8056FDA0,48,0));
arg0->f40 = (void *)(GnkNew(64));
if(!(s32)arg0->f40)goto fail;
goto typeEnd;
type2:
arg0->f88=5;
arg0->f4C=(f32 *)IzHeap_Alloc(lbl_8056FDA0,20,0);
arg0->f54 = (void *)(IzHeap_Alloc(lbl_8056FDA0,arg0->f88*16,0));
if(!fn_80053948(arg0))goto fail;
if(!arg0->f4C)goto fail;
arg0->f4C[0]=lbl_805714E8[0];
arg0->f4C[1]=lbl_805714EC[0]/IzItoF(arg0->f88);
for(i=2,offset=8;i<arg0->f88;i++,offset+=4){
values=arg0->f4C;
previous=(f32*)((u8*)values+offset);
*previous=values[1]+previous[-1];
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
p=((T_fn_80051530_deref_off *)*(void**)((u8*)arg0->f2C->fA4->f4+off))->f4;
swapRaw=*p; swapWord=__lwbrx(&swapRaw,0); frameTime=*(f32*)&swapWord;
if(frameTime<lbl_805714E8[0])goto fail;
v2=*p; w2=__lwbrx(&v2,0); u2=w2; frameTime=*(f32*)&u2;
arg0->fA4+=frameTime;
}
tail=arg0->f2C;
if((s32)SwapU32_80048E44(tail->fAC)==1){duration=ReadSwapF32(&tail->fB8);arg0->fA8=(f32)arg0->f80*duration;}
arg0->fAC=lbl_805714EC[0]/IzItoF(arg0->f90);
arg0->fB0=lbl_805714EC[0]/IzItoF(arg0->f94);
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

void AbkAction105_CalcUpdate(AbkAction105 *arg0, void *arg1, f32 farg0) {
    M2C_UNK IzVec_Copy(s32, s32);
    M2C_UNK IzVec_Cross(void *, void *, void *);
    void IzVec_Normalize(s32, s32);
    M2C_UNK IzVec_Add(void *, void *, void *, s32, s32, s32);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    void fn_80053CC4(AbkAction105 *, void *, f32);
    void fn_80053DBC(AbkAction105 *, s32, s32);
    s32 fn_80052110(AbkAction105 *, Obj803E6978_f34 *, s32);
    Obj803E6978_f34 *fn_80053884(AbkAction105 *);
    void fn_800538BC(AbkAction105 *);
    void fn_8037E0EC(void *, void *, f32, f32);
    void *fn_8037E240(void *);
    void IzKeyCurve_SetKeys(void *, void *, u32);
    M2C_UNK IzKeyCurve_Eval(void *, void *, f32);
    void fn_8037ED84(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    s32 IzFtoI(f32);
    f32 IzItoF(s32);
    s32 IzIRand(s32);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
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
    T_Obj803E6978_2C *p;
    T_fn_80051A70_v70 *rec; f32 rawT; u32 w, w2; f32 pairT[2], pairA[2], pairB[2], pairC[2];
    T_fn_80051A70_v70 *v70T = (T_fn_80051A70_v70 *)v70;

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
            IzVec_Copy((long)((u8 *) arg0->f54 + j), (long)((u8 *) arg0->f54 + (k - 1) * 0x10));
            j -= 0x10;
            k--;
        }
    }
    if (arg0->f24->f40 != 0 && (s32) ABDA_SWAP32(arg0->f2C->f10) >= 0) {
        fn_80053DBC(arg0, (s32) arg0->f54, (s32) arg1);
    } else {
        IzMtx_GetTrans((f32 *) arg0->f54, arg1);
        v70[0] = 0;
        v70[1] = 0;
        v70[2] = 0;
        v70[3] = 0;
        pairA[0] = arg0->f2C->f14; w = __lwbrx(&pairA[0], 0); *(u32 *)&pairA[1] = w; v70T->f0 = pairA[1];
        pairB[0] = arg0->f2C->f18; w2 = __lwbrx(&pairB[0], 0); *(u32 *)&pairB[1] = w2; v70T->f4 = pairB[1];
        pairC[0] = arg0->f2C->f1C; *(u32 *)&pairC[1] = __lwbrx(&pairC[0], 0); v70T->f8 = pairC[1];
        ((M2C_UNK (*)(void *, void *, void *))IzVec_Add)(arg0->f54, arg0->f54, v70);
    }
    i = arg0->f8C;
    if (i < arg0->f88) {
        arg0->f8C = i + 1;
    }
    if (!(((s32) ABDA_SWAP32(arg0->f2C->f4C) == 2 && (limit=SwapF32p_8004747C((f32 *) ((u8 *) arg0->f2C + 0x50)), arg0->f9C >= limit)) ||
          ((s32) ABDA_SWAP32(arg0->f2C->f4C) == 1 && arg0->f78 >= IzFtoI(SwapF32p_8004747C((f32 *) ((u8 *) arg0->f2C + 0x50)))))) {
        if (farg0 < lbl_805714F8[0]) {
            cnt = 1;
        } else {
            raw8 = arg0->f2C->f8;
            rawC = arg0->f2C->fC;
            cnt = ABDA_SWAP32(raw8) + IzIRand(ABDA_SWAP32(rawC) - ABDA_SWAP32(raw8) + 1);
        }
        i = arg0->f8C;
        if (i == 1) {
            fn_80052110(arg0, fn_80053884(arg0), (s32) arg0->f54);
        } else if (i < arg0->f88 || (s32) ABDA_SWAP32(arg0->f2C->f0) == 0) {
            step = lbl_805714EC[0] / IzItoF(cnt);
            t = lbl_805714E8[0];
            for (k = 0; k < cnt; k++) {
                fn_80053CC4(arg0, v60, t);
                fn_80052110(arg0, fn_80053884(arg0), (s32) v60);
                t += step;
            }
        } else if ((s32) ABDA_SWAP32(arg0->f2C->f0) == 1) {
            fn_8037E0EC(arg0->f40, arg0->f54, lbl_805714E8[0], lbl_805714FC[0] / IzItoF(cnt));
            for (k = 0; k < cnt; k++) {
                fn_80052110(arg0, fn_80053884(arg0), (s32) fn_8037E240(arg0->f40));
            }
        } else {
            step = lbl_805714E8[0];
            for (k = 0, off10 = 0, off4 = 0, off58 = 0; k < arg0->f88; off10 += 16, off4 += 4, off58 += 88, k++) {
                rec = (T_fn_80051A70_v70 *)((u8 *) arg0->f54 + off10);
                fn_8037ED84((u8 *) arg0->f48 + off58, M2C_FIELD(arg0->f4C, f32 *, off4),
                            rec->f0, rec->f4, rec->f8,
                            step, step, step, step, step);
            }
            IzKeyCurve_SetKeys(arg0->f44, (void *)arg0->f48, (u32)arg0->f88);
            t = lbl_805714E8[0];
            step = arg0->f4C[1] / IzItoF(cnt);
            for (j = 0; j < cnt; j++) {
                IzKeyCurve_Eval(arg0->f44, v50, t);
                fn_80052110(arg0, fn_80053884(arg0), (s32) v50);
                t += step;
            }
        }
    }
    if (farg0 < lbl_805714F8[0]) {
        arg0->fBC = 1;
    }
    if ((s32) ABDA_SWAP32(arg0->f2C->f5C) >= 1) {
        IzVec_Sub(m40, gHyCurrentEnv->f24->fD0, gHyCurrentEnv->f24->fC0);
        arg0->f68 = lbl_805714E8[0];
        arg0->f6C = lbl_805714EC[0];
        arg0->f70 = lbl_805714E8[0];
        arg0->f74 = lbl_805714EC[0];
        IzVec_Cross(arg0->f58, m40, &arg0->f68);
        IzVec_Cross(&arg0->f68, arg0->f58, m40);
        IzVec_Normalize((s32) arg0->f58, (s32) arg0->f58);
        IzVec_Normalize((s32) &arg0->f68, (s32) &arg0->f68);
    }
    fn_800538BC(arg0);
}

#pragma global_optimizer reset

void AbkAction105_CalcExit(void) {
    void fn_800513B0(AbkAction105 *arg0, void *unused1);
    ((void (*)(void))fn_800513B0)();
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction105_DrawUpdate(AbkAction105 *arg0, void *arg1) {
void fn_80052E50(AbkAction105 *,void *,void *,f32);
M2C_UNK HyPrim_Begin(void);
M2C_UNK HyPrim_End(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK HyPrim_SetTextureUnit(s32,u32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E948(void);
M2C_UNK fn_8036E954(void);
M2C_UNK IzMtx_Copy(u32, u32);
M2C_UNK IzMtx_Identity(void *);
f32 matrix[12];u32 raw;Obj803E6978_f34 *p;
if((arg0->f0&0x40000000)||!arg0->f38)return;
if(arg1){IzMtx_Copy((unsigned long)matrix, (unsigned long)arg1);IzMtx_Identity(arg1);}
HyPrim_Begin();fn_8036E4CC(0x13,1);
raw=arg0->f2C->fB4;
HyPrim_SetTextureUnit(arg0->f30,ABDA_SWAP32(raw));
fn_8036E664(arg0->f7C);fn_8036E948();
for(p=arg0->f38;p;p=p->f58)fn_80052E50(arg0,p,arg1,arg0->f98);
fn_8036E954();HyPrim_End();
arg0->f98=lbl_805714E8[0];
if(arg1)IzMtx_Copy((unsigned long)arg1, (unsigned long)matrix);
}

s32 fn_80052110(AbkAction105 *arg0,Obj803E6978_f34 *arg1,s32 arg2) {
f32 fn_8005263C(AbkAction105 *,f32,f32);
s32 fn_800532E0(AbkAction105 *);
f32 IzFRand(f32);
M2C_UNK IzVec_Copy(s32, s32);
void IzVec_Normalize(s32,s32);
void IzVec_Scale(void*,void*,f32);
M2C_UNK IzStdMemcpy(M2C_UNK,M2C_UNK,s32);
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
arg1->f50=0;
IzVec_Copy((long)&arg1->f20, arg2);
mode=arg0->f2C->f60;
if((s32)ABDA_SWAP32(mode)==1) {
SetVec4_80031B38((Obj803E6978_f34 *)vec,IzFRand(lbl_80571500[0])-lbl_805714EC[0],IzFRand(lbl_80571500[0])-lbl_805714EC[0],IzFRand(lbl_80571500[0])-lbl_805714EC[0],lbl_805714EC[0]);
IzVec_Normalize((s32)vec,(s32)vec);
data=arg0->f2C;
lo=(rawc0=data->f7C,pairc0[0]=rawc0,*(u32*)&pairc0[1]=__lwbrx(pairc0,0),pairc0[1]);hi=(rawc8=data->f80,pairc8[0]=rawc8,*(u32*)&pairc8[1]=__lwbrx(pairc8,0),pairc8[1]);base=(rawd0=data->f7C,paird0[0]=rawd0,*(u32*)&paird0[1]=__lwbrx(paird0,0),paird0[1]);
hi-=lo;
IzVec_Scale(vec,vec,base+IzFRand(hi));
IzStdMemcpy((s32)(void *)arg1+0x10,(s32)vec,16);
} else if(ABDA_SWAP32(mode)==0) {
data=arg0->f2C;
hi=(raw90=data->f78,pair90[0]=raw90,*(u32*)&pair90[1]=__lwbrx(pair90,0),pair90[1]);lo=(raw98=data->f74,pair98[0]=raw98,*(u32*)&pair98[1]=__lwbrx(pair98,0),pair98[1]);z=fn_8005263C(arg0,lo,hi);
data=arg0->f2C;
hi=(rawa0=data->f70,paira0[0]=rawa0,*(u32*)&paira0[1]=__lwbrx(paira0,0),paira0[1]);lo=(rawa8=data->f6C,paira8[0]=rawa8,*(u32*)&paira8[1]=__lwbrx(paira8,0),paira8[1]);y=fn_8005263C(arg0,lo,hi);
data=arg0->f2C;
hi=(rawb0=data->f68,pairb0[0]=rawb0,*(u32*)&pairb0[1]=__lwbrx(pairb0,0),pairb0[1]);lo=(rawb8=data->f64,pairb8[0]=rawb8,*(u32*)&pairb8[1]=__lwbrx(pairb8,0),pairb8[1]);x=fn_8005263C(arg0,lo,hi);
SetVec4_80031B38((Obj803E6978_f34 *)(&arg1->f10),x,y,z,lbl_805714EC[0]);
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
arg1->f40=fn_8005263C(arg0,lo,hi);
if(ABDA_SWAP32(arg0->f2C->f30)==0) {data=arg0->f2C;hi=(raw40=data->f2C,pair40[0]=raw40,*(u32*)&pair40[1]=__lwbrx(pair40,0),pair40[1]);lo=(raw48=data->f28,pair48[0]=raw48,*(u32*)&pair48[1]=__lwbrx(pair48,0),pair48[1]);arg1->f44=fn_8005263C(arg0,lo,hi);
} else {data=arg0->f2C;divisor=(raw38=data->f20,pair38[0]=raw38,*(u32*)&pair38[1]=__lwbrx(pair38,0),pair38[1]);arg1->f44=(arg1->f40/divisor)*(raw30=data->f28,pair30[0]=raw30,*(u32*)&pair30[1]=__lwbrx(pair30,0),pair30[1]);}
data=arg0->f2C;
hi=(raw20=data->f58,pair20[0]=raw20,*(u32*)&pair20[1]=__lwbrx(pair20,0),pair20[1]);lo=(raw28=data->f54,pair28[0]=raw28,*(u32*)&pair28[1]=__lwbrx(pair28,0),pair28[1]);arg1->f4C=IzFtoI(lbl_80571504[0]*fn_8005263C(arg0,lo,hi));
if(ABDA_SWAP32(arg0->f2C->fD4)==0) {
arg1->f48=ABDA_SWAP32(arg0->f2C->fC8);
data=arg0->f2C;
arg1->f3C=(raw18=data->fB8,pair18[0]=raw18,*(u32*)&pair18[1]=__lwbrx(pair18,0),pair18[1]);
} else {
arg1->f48=fn_800532E0(arg0);
data=arg0->f2C;
arg1->f3C=IzFRand((raw10=data->fB8,pair10[0]=raw10,*(u32*)&pair10[1]=__lwbrx(pair10,0),pair10[1]));
}
arg1->f30=lbl_805714E8[0];
arg1->f34=lbl_805714E8[0];
data=arg0->f2C;
arg1->f38=(raw8=data->fA0,pair8[0]=raw8,*(u32*)&pair8[1]=__lwbrx(pair8,0),pair8[1]);
arg1->f54=0;
if(arg0->f38) arg0->f38->f54=arg1;
arg1->f58=arg0->f38;
arg0->f38=arg1;
arg0->f78++;
return 1;
}

#pragma global_optimizer reset
f32 fn_8005263C(AbkAction105 *arg0, f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

s32 fn_8005268C(AbkAction105 *arg0,f32 time) {
f32 fn_80053ED4(AbkAction105 *,f32,f32,f32); s32 IzFtoU();
T_T_Obj803E6978_2C_A4 *track; T_Obj803E6978_2C *owner; f32 *prev,*next; s32 count,i,offset; u32 color,part; f32 a,r,g,b,t;
owner=arg0->f2C; track=owner->fA4;
count=ABDA_SWAP32(track->f0);
if(count==1 || arg0->fA4<lbl_805714F8[0]) {
prev=((T_fn_80051530_deref_off *)(*track->f4))->f4;
a=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+4),lbl_805714E8[0],lbl_80571508[0]);
r=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+1),lbl_805714E8[0],lbl_80571508[0]);
g=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+2),lbl_805714E8[0],lbl_80571508[0]);
b=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+3),lbl_805714E8[0],lbl_80571508[0]);
return (u8)((s32 (*)(f64))IzFtoU)(r) | (((u8)((s32 (*)(f64))IzFtoU)(g)<<8) | ((((s32 (*)(f64))IzFtoU)(a)<<24) | ((u8)((s32 (*)(f64))IzFtoU)(b)<<16)));
}
offset=0;
for(i=count-1;i>0;i--,offset+=4) {
T_fn_8005268C_pair *pair =(T_fn_8005268C_pair *)((u8*)arg0->f2C->fA4->f4+offset);
prev=pair->f0->f4;
next=pair->f4->f4;
if(time<ReadSwapF32(next)) {
t=time/ReadSwapF32(next);
a=lbl_80571508[0]*(t*(ReadSwapF32(next+4)-ReadSwapF32(prev+4))+ReadSwapF32(prev+4));
r=lbl_80571508[0]*(t*(ReadSwapF32(next+1)-ReadSwapF32(prev+1))+ReadSwapF32(prev+1));
g=lbl_80571508[0]*(t*(ReadSwapF32(next+2)-ReadSwapF32(prev+2))+ReadSwapF32(prev+2));
b=lbl_80571508[0]*(t*(ReadSwapF32(next+3)-ReadSwapF32(prev+3))+ReadSwapF32(prev+3));
return (u8)((s32 (*)(f64))IzFtoU)(fn_80053ED4(arg0,r,lbl_805714E8[0],lbl_80571508[0])) | (((u8)((s32 (*)(f64))IzFtoU)(fn_80053ED4(arg0,g,lbl_805714E8[0],lbl_80571508[0]))<<8) | ((((s32 (*)(f64))IzFtoU)(fn_80053ED4(arg0,a,lbl_805714E8[0],lbl_80571508[0]))<<24) | ((u8)((s32 (*)(f64))IzFtoU)(fn_80053ED4(arg0,b,lbl_805714E8[0],lbl_80571508[0]))<<16)));
}
time-=ReadSwapF32(next);
}
return PackClampedColor8005268C(arg0,ReadSwapF32(next+1),ReadSwapF32(next+2),ReadSwapF32(next+4),ReadSwapF32(next+3));
}

void fn_80052B48(AbkAction105 *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    f32 IzItoF(s32);
    f32 a;
    f32 b;

    a = IzItoF(arg1 % arg0->f90);
    b = IzItoF(arg1 / arg0->f90);
    arg2[0] = a * arg0->fAC;
    arg3[0] = b * arg0->fB0;
    arg2[1] = arg2[0] + arg0->fAC;
    arg3[1] = arg3[0] + arg0->fB0;
}

void fn_80052C00(AbkAction105 *arg0, Obj803E6978_f34 *arg1, f32 *arg2, f32 *arg3) {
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
void fn_80052E50(AbkAction105 *arg0,Obj803E6978_f34 *arg1,void *unused,f32 dt) {
 void fn_80053D44(AbkAction105 *,Obj803E6978_f34 *,f32);
 void fn_80053218(AbkAction105 *,void*,f32);
 s32 fn_800534DC(AbkAction105 *,f32*);
 M2C_UNK IzKeyCurve_Eval(void*,void*,f32);
 s32 fn_8005268C(AbkAction105 *,f32);
 M2C_UNK IzVec_Add(void *, void *, void *, s32, s32, s32);
 void IzVec_Scale(void*,void*,f32);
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
   fn_80053D44(arg0,(Obj803E6978_f34 *)scale,arg1->f30);
  else IzKeyCurve_Eval((void*)arg0->f50,scale,arg1->f30);
 } else { scale[0]=lbl_805714EC[0]; scale[1]=lbl_805714EC[0]; scale[2]=lbl_805714EC[0]; scale[3]=lbl_805714EC[0]; }
 IzVec_Scale(v1,arg1,dt);
 ((M2C_UNK (*)(void *, void *, void *))IzVec_Add)(&arg1->f10,&arg1->f10,v1);
 IzVec_Scale(v2,&arg1->f10,dt);
 ((M2C_UNK (*)(void *, void *, void *))IzVec_Add)(&arg1->f20,&arg1->f20,v2);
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
 arg1->f4C=fn_800534DC(arg0,&arg1->f10);
 fn_8036E960(
 arg1->f20,arg1->f24,arg1->f28,
 arg1->f40*scale[0],arg1->f44*scale[1],uv[0],other[0],uv[1],other[1],color,arg1->f4C,SwapU32_80048E44(arg0->f2C->fB4));
}
#pragma pop

void fn_80053218(AbkAction105 *arg0, Obj803E6978_f34 *arg1, f32 farg0) {
    f32 IzVec_Length(void*);
    u32 raw = arg0->f2C->f9C;
    s32 type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 0:
        arg1->f38 -= farg0;
        if (arg1->f38 <= lbl_805714E8[0])
            arg1->f50 = 1;
        break;
    case 1:
        if (IzVec_Length(&arg1->f10) >= arg1->f38)
            arg1->f50 = 1;
        break;
    case 2:
        if (IzVec_Length(&arg1->f10) <= arg1->f38)
            arg1->f50 = 1;
        break;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_800532E0(AbkAction105 *arg0) {
s32 IzIRand(s32);
s32 mode=arg0->f84;
u32 first,second,third,fourth;
u32 end0,end1,end2,end3;
s32 low0,high0,low3,high3;
s32 limit;
s32 result;
T_Obj803E6978_2C *data3; T_Obj803E6978_2C *data; T_Obj803E6978_2C *data0;
AbkAction105 *self=arg0;
if(mode==0) goto case0; /* goto ladder: a switch compiles to a different compare sequence */
if(mode==1) goto case1;
if(mode==2) goto case2;
if(mode==3) goto case3;
goto fallback;
case0: {
data0=self->f2C;
first=data0->fC8;
low0=SwapU32_80048E44(first);
end0=data0->fCC;
high0=SwapU32_80048E44(end0);
result=IzIRand(high0-low0+1);
return result+(s32)SwapU32_80048E44(first);
} case1: {
data=self->f2C;
second=data->fC8;
end1=data->fCC;
result=SwapU32_80048E44(second)+IzIRand(SwapU32_80048E44(end1)+(self->f80-SwapU32_80048E44(second))+1);
limit=self->f80;
if(result>=limit) result-=limit;
return result;
} case2: {
data=self->f2C;
third=data->fCC;
end2=data->fC8;
result=SwapU32_80048E44(third)+IzIRand(SwapU32_80048E44(end2)+(self->f80-SwapU32_80048E44(third))+1);
limit=self->f80;
if(result>=limit) result-=limit;
return result;
} case3: {
data3=self->f2C;
fourth=data3->fCC;
low3=SwapU32_80048E44(fourth);
end3=data3->fC8;
high3=SwapU32_80048E44(end3);
result=IzIRand(high3-low3+1);
return result+(s32)SwapU32_80048E44(fourth);
}
fallback:
return 1;
}

s32 fn_800534DC(AbkAction105 *arg0, f32 *arg1) {
f32 IzVec_Dot(void*,void*);
void IzVec_Normalize(s32,s32);
f64 acos(f32);
void fn_802930B4(const char*,s32,const char*,...);
s32 IzFtoI(f32);
f32 IzFAbs(f32);
f32 vec[4];
f32 x,y,angle,a;
u32 v, lo, hi;
s32 valid;
x=IzVec_Dot(arg1,arg0->f58);
y=IzVec_Dot(arg1,&arg0->f68);
vec[0]=x;vec[1]=y;vec[2]=lbl_805714E8[0];vec[3]=lbl_805714EC[0];
IzVec_Normalize((s32)vec,(s32)vec);
angle=IzVec_Dot(vec,lbl_803B7B98);
if(x>lbl_805714E8[0]) angle*=lbl_8057150C[0];
v=arg0->f2C->f5C;
if((s32)SwapU32_80048E44(v)==1) {
valid=0;
if(angle<=lbl_805714EC[0] && angle>=lbl_8057150C[0]) valid=1;
if(!valid) fn_802930B4(lbl_803E5C48,0xEF,lbl_803E5C20);
return (s32)(lbl_80571510[0]*(f32)acos(angle));
}
a=IzFAbs(angle);
if(x*y>lbl_805714E8[0]) {
if(a>lbl_80571514[0]) return IzFtoI(lbl_80571518[0]*(angle-lbl_805714EC[0]));
if(a>lbl_8057151C[0]) return IzFtoI(lbl_80571520[0]*(angle-lbl_805714EC[0]));
if(a>lbl_80571524[0]) return IzFtoI(lbl_80571528[0]*(angle-lbl_805714EC[0]));
if(a>lbl_8057152C[0]) return IzFtoI(lbl_80571520[0]*(angle-lbl_805714EC[0]));
if(a>lbl_80571534[0]) return IzFtoI(lbl_80571530[0]*(angle-lbl_805714EC[0]));
return IzFtoI(lbl_80571518[0]*(angle-lbl_805714EC[0]));
}
if(a>lbl_80571514[0]) return IzFtoI(lbl_80571518[0]*(angle-lbl_805714EC[0]));
if(a>lbl_8057151C[0]) return IzFtoI(lbl_80571538[0]*(angle-lbl_805714EC[0]));
if(a>lbl_80571524[0]) return IzFtoI(lbl_8057153C[0]*(angle-lbl_805714EC[0]));
if(a>lbl_8057152C[0]) return IzFtoI(lbl_80571540[0]*(angle-lbl_805714EC[0]));
if(a>lbl_80571534[0]) return IzFtoI(lbl_80571544[0]*(angle-lbl_805714EC[0]));
return IzFtoI(lbl_80571518[0]*(angle-lbl_805714EC[0]));
}

#pragma global_optimizer reset

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_800537EC(AbkAction105 *arg0) {
s32 off; u32 raw; u8 *base; s32 i;
for(i=0,off=0; raw=arg0->f2C->f48,i<(s32)ABDA_SWAP32(raw);off+=0x5C,i++){
if(i==(s32)ABDA_SWAP32(raw)-1) arg0->f34[i].f58=0;
else {base=(u8 *)arg0->f34;((Obj803E6978_f34 *)(base+off))->f58=(Obj803E6978_f34 *)(base+(u32)(i+1)*0x5C);}
}
arg0->f3C=arg0->f34;
arg0->f38 = 0;
}
Obj803E6978_f34 *fn_80053884(AbkAction105 *arg0) {
    Obj803E6978_f34 *temp_r4;
    Obj803E6978_f34 *temp_r5;

    temp_r4 = arg0->f3C;
    if (temp_r4 != NULL) {
        temp_r5 = temp_r4->f58;
        if (temp_r5 != NULL) {
            arg0->f3C = temp_r5;
            temp_r5->f54 = 0;
        } else {
            arg0->f3C = 0;
        }
    }
    return temp_r4;
}

void fn_800538BC(AbkAction105 *arg0) {
    Obj803E6978_f34 *p;
    Obj803E6978_f34 *t;
    Obj803E6978_f34 *cur;

    p = arg0->f38;
    while (p != NULL) {
        if (p->f50 != 0) {
            t = p->f54;
            if (t != NULL) {
                t->f58 = p->f58;
            }
            t = p->f58;
            if (t != NULL) {
                t->f54 = p->f54;
            }
            if (p == arg0->f38) {
                if (p->f58 != NULL) {
                    arg0->f38 = p->f58;
                } else {
                    arg0->f38 = 0;
                }
            }
            cur = p;
            p = p->f58;
            cur->f58 = arg0->f3C;
            arg0->f3C = cur;
        } else {
            p = p->f58;
        }
    }
}

s32 fn_80053948(AbkAction105 *arg0) {
    s32 GnkNew(s32);
    s32 IzHeap_Alloc(s32, s32, s32);
    s32 IzKeyCurve_ctor2(s32, s32, s32);
    extern s32 lbl_8056FDA0;
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = IzHeap_Alloc(lbl_8056FDA0, arg0->f88 * 0x58, 0);
    arg0->f48 = temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    var_r3 = GnkNew(0x2C);
    if (var_r3 != 0) {
        var_r3 = IzKeyCurve_ctor2(var_r3, arg0->f48, arg0->f88);
    }
    arg0->f44 = (void *)var_r3;
    if (var_r3 == 0) {
        return 0;
    }
    return 1;
}

typedef struct T_fn_800539CC_off {
    struct T_fn_80051530_deref_off *f0;
} T_fn_800539CC_off;


s32 fn_800539CC(AbkAction105 *arg0) {
s32 IzHeap_Alloc(s32,s32,s32);
M2C_UNK IzHeap_Free(s32,s32,s32);
s32 GnkNew(s32);
s32 IzKeyCurve_ctor2(s32,s32,s32);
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
T_T_Obj803E6978_2C_38 *table = arg0->f2C->f38;
f32 *e=((T_fn_8005268C_pair_f0 **)table->f4)[j]->f4;
arg0->fA0+=SwapF32p_8004747C(e);
}
{
T_fn_8005268C_pair_f0 **nodes=(T_fn_8005268C_pair_f0 **)arg0->f2C->f38->f4;
f32 *e0=nodes[0]->f4;
f32 *e1=nodes[1]->f4;
arg0->fB4=(SwapF32p_8004747C(e1+1)-SwapF32p_8004747C(e0+1))/SwapF32p_8004747C(e1);
arg0->fB8=(SwapF32p_8004747C(e1+2)-SwapF32p_8004747C(e0+2))/SwapF32p_8004747C(e1);
}
return 1;
}
buffer=IzHeap_Alloc(lbl_8056FDA0,count*0x58,0);
if(!buffer) return 0;
out=(u8*)buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++) {
T_T_Obj803E6978_2C_38 *table = arg0->f2C->f38;
entry=((T_fn_800539CC_off *)((u8*)table->f4+offset))->f0->f4;
arg0->fA0+=SwapF32p_8004747C(entry);
fn_8037ED84(out,arg0->fA0,SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2),lbl_805714E8[0],SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7));
}
obj=GnkNew(0x2C);
if(obj) obj=IzKeyCurve_ctor2(obj,buffer,count);
arg0->f50=obj;
IzHeap_Free(lbl_8056FDA0,buffer,0);
if(!arg0->f50) return 0;
return 1;
}
void fn_80053CC4(AbkAction105 *arg0, void *arg1, f32 farg0) {
    M2C_UNK IzVec_Add(void *, void *, void *, s32, s32, s32);
    void IzVec_Scale(void *, void *, f32);
    f32 sp18[4];
    f32 sp8[4];

    IzVec_Scale(sp18, arg0->f54, lbl_805714EC[0] - farg0);
    IzVec_Scale(sp8, (u8 *) arg0->f54 + 0x10, farg0);
    ((M2C_UNK (*)(void *, void *, void *)) IzVec_Add)(arg1, sp18, sp8);
}

void fn_80053D44(AbkAction105 *arg0,Obj803E6978_f34 *arg1, f32 farg0) {
f32 *p;
p = ((T_fn_80051530_deref_off *)(*arg0->f2C->f38->f4))->f4;
SetVec4_80031B38(arg1, arg0->fB4*farg0+SwapF32p_8004747C(&p[1]), arg0->fB8*farg0+SwapF32p_8004747C(&p[2]),lbl_805714E8[0],lbl_805714EC[0]);
}

void fn_80053DBC(AbkAction105 *arg0, s32 arg1, s32 arg2) {
    void fn_80053EF4(AbkAction105 *, s32, s32);
    M2C_UNK HyObject_GetNodeWorldMatrix(s32, s32, s32, s32);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    M2C_UNK IzVec_Add(void *, void *, void *, s32, s32, s32);
    u8 mtx[0x30];
    f32 rot[4];
    u8 res[0x10];
    s32 h;
    u32 raw;

    h = arg0->f24->f40;
    if (h != 0) {
        fn_80053EF4(arg0, (s32)mtx, arg2);
        raw = arg0->f2C->f10;
        HyObject_GetNodeWorldMatrix(h, (long)mtx, (long)mtx, (long)(ABDA_SWAP32(raw)));
        IzMtx_GetTrans(rot, mtx);
        {
            f32 v[4] = {0};
            v[0] = SwapF32p_8004747C(&arg0->f2C->f14);
            v[1] = SwapF32p_8004747C(&arg0->f2C->f18);
            v[2] = SwapF32p_8004747C(&arg0->f2C->f1C);
            IzMtx_MultVecRot(res, mtx, v);
        }
        ((M2C_UNK (*)(s32, void *, void *))IzVec_Add)(arg1, rot, res);
    }
}

f32 fn_80053ED4(AbkAction105 *arg0, f32 farg0, f32 farg1, f32 farg2) {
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
void fn_80053EF4(AbkAction105 *arg0, s32 arg1, s32 arg2) {
    T_fn_80053EF4_arg0 *self = (T_fn_80053EF4_arg0 *)arg0;
    M2C_UNK IzMtx_Copy(u32, u32);
    M2C_UNK IzMtx_Identity(void*);
    s32 temp_r0;

    temp_r0 = self->f8->f10->f18;
    if (temp_r0 == 1) {
        IzMtx_Copy(arg1, arg0->f20);
        return;
    }
    if (temp_r0 == 2) {
        IzMtx_Copy(arg1, arg2);
        return;
    }
    IzMtx_Identity((void *)arg1);
}

void AbkAction105_OnMessage(AbkAction105 *arg0, s32 arg1, Vec4_8003EB0C *arg2) {
Vec4_8003EB0C v;
s32 i,count;
Vec4_8003EB0C *p;
Obj803E6978_f34 *node;
if(arg1==0) {
count=arg0->f88;
*(Vec4_8003EB0CWords *)&v = *(Vec4_8003EB0CWords *)(arg2);
p=(Vec4_8003EB0C *)arg0->f54;
for(i=0;i<count;i++,p++) { p->x+=v.x; p->y+=v.y; p->z+=v.z; }
node=arg0->f38;
while(node) {
node->f20+=v.x;
node->f24+=v.y;
node->f28+=v.z;
node=node->f58;
}
}
}

s32 IzIRand(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* .data 0x803E6978-0x803E69B8 */
void *AbkAction105_vtbl[16] = {
    0, 0, &AbkAction105_dtor, &AbkAction105_CalcEnter,
    &AbkAction105_CalcUpdate, &AbkAction105_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction105_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction105_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

/* .rodata 0x803B7B98-0x803B7BA8 */
__declspec(section ".rodata") f32 lbl_803B7B98[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};

} /* extern "C" */
