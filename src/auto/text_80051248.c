/* Functions from 0x80051248 to 0x80054184, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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
const f32 lbl_805714E8[1] = {0.0f};
const f32 lbl_805714EC[1] = {1.0f};

#pragma pop

s32 fn_8038155C();

void fn_803A1100(s32,s32);

    M2C_UNK fn_8039E270();

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);

M2C_UNK fn_8039E28C(void*);

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}

M2C_UNK fn_803A1010();

M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

extern const char lbl_803E5C48[], lbl_803E5C20[];

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" f32 fn_8005263C(void *, f32, f32);
extern "C" s32 fn_800532E0(void *);

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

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
extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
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
return (u8)fn_8038155C(fn_80053ED4(obj,lbl_80571508[0]*r,lbl_805714E8[0],lbl_80571508[0])) | (((u8)fn_8038155C(fn_80053ED4(obj,lbl_80571508[0]*g,lbl_805714E8[0],lbl_80571508[0]))<<8) | ((fn_8038155C(fn_80053ED4(obj,lbl_80571508[0]*a,lbl_805714E8[0],lbl_80571508[0]))<<24) | ((u8)fn_8038155C(fn_80053ED4(obj,lbl_80571508[0]*b,lbl_805714E8[0],lbl_80571508[0]))<<16)));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 fn_8039E128(f32);

s32 fn_8000D810(void *arg0);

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

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

f32 fn_80023428(void);

s32 fn_800241D8(void *arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

void *fn_80051248(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
void *fn_80022978();

u32 raw, raw2;
void *obj;
fn_80022978(arg0,arg1,arg2,arg3);
M2C_FIELD(arg0,void **,4)=lbl_803E6978;
obj=M2C_FIELD(arg0,void **,0x2C);
M2C_FIELD(arg0,s32 *,0x14)|=0x40;
M2C_FIELD(arg0,s32 *,48)=0;
M2C_FIELD(arg0,s32 *,52)=0;
M2C_FIELD(arg0,s32 *,56)=0;
M2C_FIELD(arg0,s32 *,60)=0;
M2C_FIELD(arg0,s32 *,64)=0;
M2C_FIELD(arg0,s32 *,68)=0;
M2C_FIELD(arg0,s32 *,72)=0;
M2C_FIELD(arg0,s32 *,76)=0;
M2C_FIELD(arg0,s32 *,84)=0;
M2C_FIELD(arg0,s32 *,80)=0;
M2C_FIELD(arg0,s32 *,120)=0;
M2C_FIELD(arg0,s32 *,136)=0;
M2C_FIELD(arg0,s32 *,140)=0;
M2C_FIELD(arg0,s32 *,0x7C)=3;
M2C_FIELD(arg0,f32 *,160)=lbl_805714E8[0];
M2C_FIELD(arg0,f32 *,164)=lbl_805714E8[0];
M2C_FIELD(arg0,f32 *,168)=lbl_805714E8[0];
M2C_FIELD(arg0,f32 *,156)=lbl_805714E8[0];
M2C_FIELD(arg0,s32 *,0xBC)=0;
raw=M2C_FIELD(obj,u32 *,0x34);
if ((s32)(((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))!=1) goto done;
raw2=*M2C_FIELD(obj,u32 **,0x38);
if ((((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000)))>=2) {
done: return arg0;
}
M2C_FIELD(arg0,s32 *,0)|=0x40000000;
return arg0;
}

void *fn_80051344(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_800513B0();
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E6978;
        fn_800513B0(arg0, lbl_803E6978);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800513B0(void *arg0);
void fn_800513B0(void *arg0) {
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *p; void *q; void *r;
 if(M2C_FIELD(arg0,s32*,84)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,84),0);M2C_FIELD(arg0,s32*,84)=0;}
 p=M2C_FIELD(arg0,void**,0x40); if(p!=0){fn_8000D810(p);M2C_FIELD(arg0,void**,0x40)=0;}
 if(M2C_FIELD(arg0,s32*,76)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,76),0);M2C_FIELD(arg0,s32*,76)=0;}
 if(M2C_FIELD(arg0,s32*,72)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,72),0);M2C_FIELD(arg0,s32*,72)=0;}
 q=M2C_FIELD(arg0,void**,0x44); if(q!=0){DeleteObj10(q);M2C_FIELD(arg0,void**,0x44)=0;}
 r=M2C_FIELD(arg0,void**,0x50); if(r!=0){DeleteObj10(r);M2C_FIELD(arg0,void**,0x50)=0;}
 if(M2C_FIELD(arg0,s32*,52)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,52),0);M2C_FIELD(arg0,s32*,52)=0;}
}

void fn_800514C8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80051248(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xC0);
    if (ptr != NULL) {
        fn_80051248(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80051528(void) {
    return 0x69;
}

#pragma global_optimizer off

void fn_80051530(void *arg0) {
void fn_800537EC(void *); s32 fn_80053948(void *); s32 fn_800539CC(void *);
s32 fn_8037D2CC(s32,s32,s32); f32 fn_80381560(s32);
u32 offset; f32 *values; f32 *previous;
void *initial;void *data; struct {void *p;} typeData; void *tail;
f32 *p;
u32 startFrame, endFrame;
s32 kind,i,count; s32 trackIndex; void *trackData; s32 allocationSize;
f32 duration; f32 frameTime;
u32 swapWord; f32 swapRaw; u32 off; u32 w2; u32 u2; f32 v2;
if(M2C_FIELD(arg0,u32*,0)&0x40000000)return;
initial=M2C_FIELD(arg0,void**,0x2C);
count=(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),void**,0x30),u32*,0));
if((s32)SwapU32_80048E44(M2C_FIELD(initial,u32*,0xAC))==1){
M2C_FIELD(arg0,s32*,0x90)=SwapU32_80048E44(M2C_FIELD(initial,u32*,0xC0));
if((s32)SwapU32_80048E44(M2C_FIELD(initial,u32*,0xC4))>0)M2C_FIELD(arg0,s32*,0x94)=SwapU32_80048E44(M2C_FIELD(initial,u32*,0xC4));
else M2C_FIELD(arg0,s32*,0x94)=M2C_FIELD(arg0,s32*,0x90);
M2C_FIELD(arg0,s32*,0x80)=M2C_FIELD(arg0,s32*,0x90)*M2C_FIELD(arg0,s32*,0x94);
if(!count)goto fail;
data=M2C_FIELD(arg0,void**,0x2C);
if((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xB0))>=count)goto fail;
startFrame=M2C_FIELD(data,u32*,0xC8);
if((s32)SwapU32_80048E44(startFrame)<0 || (s32)SwapU32_80048E44(startFrame)>=M2C_FIELD(arg0,s32*,0x80))goto fail;
endFrame=M2C_FIELD(data,u32*,0xCC);
if((s32)SwapU32_80048E44(endFrame)<0 || (s32)SwapU32_80048E44(endFrame)>=M2C_FIELD(arg0,s32*,0x80))goto fail;
kind=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xD0));
if(kind==0)goto mode0;
if(kind==1)goto mode1;
goto modeEnd;
mode0:
if((s32)SwapU32_80048E44(startFrame)<(s32)SwapU32_80048E44(endFrame))M2C_FIELD(arg0,s32*,0x84)=0;
else M2C_FIELD(arg0,s32*,0x84)=1;
goto modeEnd;
mode1:
if((s32)SwapU32_80048E44(startFrame)<(s32)SwapU32_80048E44(endFrame))M2C_FIELD(arg0,s32*,0x84)=2;
else M2C_FIELD(arg0,s32*,0x84)=3;
modeEnd:;
}
allocationSize=SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x48))*0x5C;
M2C_FIELD(arg0,s32*,0x34)=fn_8037D2CC(lbl_8056FDA0,allocationSize,0);
if(!M2C_FIELD(arg0,s32*,0x34))goto fail;
fn_800537EC(arg0);
M2C_FIELD(arg0,s32*,0x30)=fn_800241D8(M2C_FIELD(arg0,void**,0x28));
if(!M2C_FIELD(arg0,s32*,0x30))goto fail;
typeData.p=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg0,s32*,0x7C)=SwapU32_80048E44(M2C_FIELD(typeData.p,u32*,0x44));
kind=(s32)SwapU32_80048E44(M2C_FIELD(typeData.p,u32*,0));
if(kind==0)goto type0;
if(kind==1)goto type1;
if(kind==2)goto type2;
goto typeEnd;
type0:
M2C_FIELD(arg0,s32*,0x88)=2;
M2C_FIELD(arg0,s32*,0x54)=fn_8037D2CC(lbl_8056FDA0,32,0);
goto typeEnd;
type1:
M2C_FIELD(arg0,s32*,0x88)=3;
M2C_FIELD(arg0,s32*,0x54)=fn_8037D2CC(lbl_8056FDA0,48,0);
M2C_FIELD(arg0,s32*,0x40)=fn_8000D760(64);
if(!M2C_FIELD(arg0,s32*,0x40))goto fail;
goto typeEnd;
type2:
M2C_FIELD(arg0,s32*,0x88)=5;
M2C_FIELD(arg0,s32*,0x4C)=fn_8037D2CC(lbl_8056FDA0,20,0);
M2C_FIELD(arg0,s32*,0x54)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x88)*16,0);
if(!fn_80053948(arg0))goto fail;
if(!M2C_FIELD(arg0,void**,0x4C))goto fail;
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),f32*,0)=lbl_805714E8[0];
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),f32*,4)=lbl_805714EC[0]/fn_80381560(M2C_FIELD(arg0,s32*,0x88));
for(i=2,offset=8;i<M2C_FIELD(arg0,s32*,0x88);i++,offset+=4){
values=M2C_FIELD(arg0,f32**,0x4C);
previous=(f32*)((u8*)values+offset);
M2C_FIELD(values,f32*,offset)=values[1]+previous[-1];
}
typeEnd:
if(!M2C_FIELD(arg0,void**,0x54))goto fail;
if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x34))){
if(!fn_800539CC(arg0))goto fail;
}else M2C_FIELD(arg0,s32*,0x50)=0;
trackData=M2C_FIELD(arg0,void**,0x2C);
trackData=M2C_FIELD(trackData,void**,0xA4);
count=SwapU32_80048E44(M2C_FIELD(trackData,u32*,0));
for(trackIndex=0,off=0;trackIndex<count;trackIndex++,off+=4){
p=M2C_FIELD(*(void**)((u8*)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0xA4),void***,4)+off),f32**,4);
swapRaw=*p; swapWord=__lwbrx(&swapRaw,0); frameTime=*(f32*)&swapWord;
if(frameTime<lbl_805714E8[0])goto fail;
v2=*p; w2=__lwbrx(&v2,0); u2=w2; frameTime=*(f32*)&u2;
M2C_FIELD(arg0,f32*,0xA4)+=frameTime;
}
tail=M2C_FIELD(arg0,void**,0x2C);
if((s32)SwapU32_80048E44(M2C_FIELD(tail,u32*,0xAC))==1){duration=ReadSwapF32(&M2C_FIELD(tail,f32*,0xB8));M2C_FIELD(arg0,f32*,0xA8)=(f32)M2C_FIELD(arg0,s32*,0x80)*duration;}
M2C_FIELD(arg0,f32*,0xAC)=lbl_805714EC[0]/fn_80381560(M2C_FIELD(arg0,s32*,0x90));
M2C_FIELD(arg0,f32*,0xB0)=lbl_805714EC[0]/fn_80381560(M2C_FIELD(arg0,s32*,0x94));
return;
fail:
M2C_FIELD(arg0,u32*,0)|=0x40000000;
}
/* float constants named at their pool position */
const f32 lbl_805714F8[1] = {9.999999747378752e-05f};
const f32 lbl_805714FC[1] = {0.5f};
const f32 lbl_80571500[1] = {2.0f};
const f32 lbl_80571504[1] = {182.04444885253906f};
const f32 lbl_80571508[1] = {255.0f};
const f32 lbl_8057150C[1] = {-1.0f};
const f32 lbl_80571510[1] = {10430.3779296875f};
const f32 lbl_80571514[1] = {0.8999999761581421f};
const f32 lbl_80571518[1] = {-16384.0f};
const f32 lbl_8057151C[1] = {0.800000011920929f};
const f32 lbl_80571520[1] = {-15000.0f};
const f32 lbl_80571524[1] = {0.6000000238418579f};
const f32 lbl_80571528[1] = {-14200.0f};
const f32 lbl_8057152C[1] = {0.4000000059604645f};
const f32 lbl_80571530[1] = {-15600.0f};
const f32 lbl_80571534[1] = {0.20000000298023224f};
const f32 lbl_80571538[1] = {-21500.0f};
const f32 lbl_8057153C[1] = {-27000.0f};
const f32 lbl_80571540[1] = {-23500.0f};
const f32 lbl_80571544[1] = {-20000.0f};

void fn_80051A70(void *arg0, void *arg1, f32 farg0) {
    M2C_UNK fn_803A1010();
    M2C_UNK fn_803A1018();
    void fn_803A1100(s32, s32);
    M2C_UNK fn_803A11D0();
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_80053CC4(void *, void *, f32);
    void fn_80053DBC(void *, s32, s32);
    s32 fn_80052110(void *, void *, s32);
    void *fn_80053884(void *);
    void fn_800538BC(void *);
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

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) return;
    M2C_FIELD(arg0, f32 *, 0x98) = farg0;
    if (farg0 >= lbl_805714F8[0]) {
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    } else if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x9C) += farg0;
    p = M2C_FIELD(arg0, void **, 0x2C);
    rawT = *(f32 *) ((u8 *) p + 4); pairT[0] = rawT; *(u32 *)&pairT[1] = __lwbrx(&pairT[0], 0); threshold = pairT[1];
    if (M2C_FIELD(arg0, f32 *, 0x9C) < threshold) return;
    if (farg0 >= lbl_805714F8[0]) {
        k = M2C_FIELD(arg0, s32 *, 0x88) - 1;
        j = k * 0x10;
        while (k > 0) {
            fn_803A1010((u8 *) M2C_FIELD(arg0, void **, 0x54) + j, (u8 *) M2C_FIELD(arg0, void **, 0x54) + (k - 1) * 0x10);
            j -= 0x10;
            k--;
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x40) != 0 && (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10)) >= 0) {
        fn_80053DBC(arg0, (s32) M2C_FIELD(arg0, void **, 0x54), (s32) arg1);
    } else {
        fn_8039E528((f32 *) M2C_FIELD(arg0, void **, 0x54), arg1);
        v70[0] = 0;
        v70[1] = 0;
        v70[2] = 0;
        v70[3] = 0;
        pairA[0] = *(f32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + 0x14); w = __lwbrx(&pairA[0], 0); *(u32 *)&pairA[1] = w; M2C_FIELD(v70, f32 *, 0) = pairA[1];
        pairB[0] = *(f32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + 0x18); w2 = __lwbrx(&pairB[0], 0); *(u32 *)&pairB[1] = w2; M2C_FIELD(v70, f32 *, 4) = pairB[1];
        pairC[0] = *(f32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + 0x1C); *(u32 *)&pairC[1] = __lwbrx(&pairC[0], 0); M2C_FIELD(v70, f32 *, 8) = pairC[1];
        fn_803A11D0(M2C_FIELD(arg0, void **, 0x54), M2C_FIELD(arg0, void **, 0x54), v70);
    }
    i = M2C_FIELD(arg0, s32 *, 0x8C);
    if (i < M2C_FIELD(arg0, s32 *, 0x88)) {
        M2C_FIELD(arg0, s32 *, 0x8C) = i + 1;
    }
    if (!(((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x4C)) == 2 && (limit=SwapF32p_8004747C((f32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + 0x50)), M2C_FIELD(arg0, f32 *, 0x9C) >= limit)) ||
          ((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x4C)) == 1 && M2C_FIELD(arg0, s32 *, 0x78) >= fn_80381544(SwapF32p_8004747C((f32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + 0x50)))))) {
        if (farg0 < lbl_805714F8[0]) {
            cnt = 1;
        } else {
            raw8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
            rawC = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
            cnt = ABDA_SWAP32(raw8) + fn_8039E1C8(ABDA_SWAP32(rawC) - ABDA_SWAP32(raw8) + 1);
        }
        i = M2C_FIELD(arg0, s32 *, 0x8C);
        if (i == 1) {
            fn_80052110(arg0, fn_80053884(arg0), (s32) M2C_FIELD(arg0, void **, 0x54));
        } else if (i < M2C_FIELD(arg0, s32 *, 0x88) || (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0)) == 0) {
            step = lbl_805714EC[0] / fn_80381560(cnt);
            t = lbl_805714E8[0];
            for (k = 0; k < cnt; k++) {
                fn_80053CC4(arg0, v60, t);
                fn_80052110(arg0, fn_80053884(arg0), (s32) v60);
                t += step;
            }
        } else if ((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0)) == 1) {
            fn_8037E0EC(M2C_FIELD(arg0, void **, 0x40), M2C_FIELD(arg0, void **, 0x54), lbl_805714E8[0], lbl_805714FC[0] / fn_80381560(cnt));
            for (k = 0; k < cnt; k++) {
                fn_80052110(arg0, fn_80053884(arg0), (s32) fn_8037E240(M2C_FIELD(arg0, void **, 0x40)));
            }
        } else {
            step = lbl_805714E8[0];
            for (k = 0, off10 = 0, off4 = 0, off58 = 0; k < M2C_FIELD(arg0, s32 *, 0x88); off10 += 16, off4 += 4, off58 += 88, k++) {
                rec = (u8 *) M2C_FIELD(arg0, void **, 0x54) + off10;
                fn_8037ED84((u8 *) M2C_FIELD(arg0, void **, 0x48) + off58, *(f32 *)((u8 *)M2C_FIELD(arg0, void **, 0x4C) + off4),
                            M2C_FIELD(rec, f32 *, 0), M2C_FIELD(rec, f32 *, 4), M2C_FIELD(rec, f32 *, 8),
                            step, step, step, step, step);
            }
            fn_8037E458(M2C_FIELD(arg0, void **, 0x44), M2C_FIELD(arg0, void **, 0x48), M2C_FIELD(arg0, u32 *, 0x88));
            t = lbl_805714E8[0];
            step = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 4) / fn_80381560(cnt);
            for (j = 0; j < cnt; j++) {
                fn_8037EAF8(M2C_FIELD(arg0, void **, 0x44), v50, t);
                fn_80052110(arg0, fn_80053884(arg0), (s32) v50);
                t += step;
            }
        }
    }
    if (farg0 < lbl_805714F8[0]) {
        M2C_FIELD(arg0, s32 *, 0xBC) = 1;
    }
    if ((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x5C)) >= 1) {
        fn_803A1240(m40, (u8 *) M2C_FIELD((void *) lbl_805709A0, s32 *, 0x24) + 0xD0, (u8 *) M2C_FIELD((void *) lbl_805709A0, s32 *, 0x24) + 0xC0);
        M2C_FIELD(arg0, f32 *, 0x68) = lbl_805714E8[0];
        M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805714EC[0];
        M2C_FIELD(arg0, f32 *, 0x70) = lbl_805714E8[0];
        M2C_FIELD(arg0, f32 *, 0x74) = lbl_805714EC[0];
        fn_803A1018((u8 *) arg0 + 0x58, m40, (u8 *) arg0 + 0x68);
        fn_803A1018((u8 *) arg0 + 0x68, (u8 *) arg0 + 0x58, m40);
        fn_803A1100((s32) ((u8 *) arg0 + 0x58), (s32) ((u8 *) arg0 + 0x58));
        fn_803A1100((s32) ((u8 *) arg0 + 0x68), (s32) ((u8 *) arg0 + 0x68));
    }
    fn_800538BC(arg0);
}

#pragma global_optimizer reset

void fn_80052010(void) {
    void fn_800513B0();
    fn_800513B0();
}

#pragma global_optimizer off

void fn_80052014(void *arg0, void *arg1) {
void fn_80052E50(void *,void *,void *,f32);
M2C_UNK fn_8036E2B0(void);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,u32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E948(void);
M2C_UNK fn_8036E954(void);
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E28C(void *);
f32 matrix[12];u32 raw;void *p;
if((M2C_FIELD(arg0,u32 *,0)&0x40000000)||!M2C_FIELD(arg0,void **,0x38))return;
if(arg1){fn_8039E270(matrix,arg1);fn_8039E28C(arg1);}
fn_8036E2B0();fn_8036E4CC(0x13,1);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xB4);
fn_8036E4D0(M2C_FIELD(arg0,s32 *,0x30),ABDA_SWAP32(raw));
fn_8036E664(M2C_FIELD(arg0,s32 *,0x7C));fn_8036E948();
for(p=M2C_FIELD(arg0,void **,0x38);p;p=M2C_FIELD(p,void **,0x58))fn_80052E50(arg0,p,arg1,M2C_FIELD(arg0,f32 *,0x98));
fn_8036E954();fn_8036E3A4();
M2C_FIELD(arg0,f32 *,0x98)=lbl_805714E8[0];
if(arg1)fn_8039E270(arg1,matrix);
}

s32 fn_80052110(void *arg0,void *arg1,s32 arg2) {
f32 fn_8005263C(void*,f32,f32);
s32 fn_800532E0(void*);
f32 fn_8039E128(f32);
M2C_UNK fn_803A1010();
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
void *data;
u32 mode;
if(!arg1)return 0;
M2C_FIELD(arg1,s32*,0x50)=0;
fn_803A1010((u8*)arg1+0x20,arg2);
mode=M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32*,0x60);
if((s32)ABDA_SWAP32(mode)==1) {
SetVec4_80031B38(vec,fn_8039E128(lbl_80571500[0])-lbl_805714EC[0],fn_8039E128(lbl_80571500[0])-lbl_805714EC[0],fn_8039E128(lbl_80571500[0])-lbl_805714EC[0],lbl_805714EC[0]);
fn_803A1100((s32)vec,(s32)vec);
data=M2C_FIELD(arg0,void**,0x2c);
lo=(rawc0=M2C_FIELD(data,f32*,0x7c),pairc0[0]=rawc0,*(u32*)&pairc0[1]=__lwbrx(pairc0,0),pairc0[1]);hi=(rawc8=M2C_FIELD(data,f32*,0x80),pairc8[0]=rawc8,*(u32*)&pairc8[1]=__lwbrx(pairc8,0),pairc8[1]);base=(rawd0=M2C_FIELD(data,f32*,0x7c),paird0[0]=rawd0,*(u32*)&paird0[1]=__lwbrx(paird0,0),paird0[1]);
hi-=lo;
fn_803A12B0(vec,vec,base+fn_8039E128(hi));
fn_8039EBFC((s32)arg1+0x10,(s32)vec,16);
} else if(ABDA_SWAP32(mode)==0) {
data=M2C_FIELD(arg0,void**,0x2c);
hi=(raw90=M2C_FIELD(data,f32*,0x78),pair90[0]=raw90,*(u32*)&pair90[1]=__lwbrx(pair90,0),pair90[1]);lo=(raw98=M2C_FIELD(data,f32*,0x74),pair98[0]=raw98,*(u32*)&pair98[1]=__lwbrx(pair98,0),pair98[1]);z=fn_8005263C(arg0,lo,hi);
data=M2C_FIELD(arg0,void**,0x2c);
hi=(rawa0=M2C_FIELD(data,f32*,0x70),paira0[0]=rawa0,*(u32*)&paira0[1]=__lwbrx(paira0,0),paira0[1]);lo=(rawa8=M2C_FIELD(data,f32*,0x6c),paira8[0]=rawa8,*(u32*)&paira8[1]=__lwbrx(paira8,0),paira8[1]);y=fn_8005263C(arg0,lo,hi);
data=M2C_FIELD(arg0,void**,0x2c);
hi=(rawb0=M2C_FIELD(data,f32*,0x68),pairb0[0]=rawb0,*(u32*)&pairb0[1]=__lwbrx(pairb0,0),pairb0[1]);lo=(rawb8=M2C_FIELD(data,f32*,0x64),pairb8[0]=rawb8,*(u32*)&pairb8[1]=__lwbrx(pairb8,0),pairb8[1]);x=fn_8005263C(arg0,lo,hi);
SetVec4_80031B38((u8*)arg1+16,x,y,z,lbl_805714EC[0]);
}
data=M2C_FIELD(arg0,void**,0x2c);
hi=(raw60=M2C_FIELD(data,f32*,0x98),pair60[0]=raw60,*(u32*)&pair60[1]=__lwbrx(pair60,0),pair60[1]);lo=(raw68=M2C_FIELD(data,f32*,0x94),pair68[0]=raw68,*(u32*)&pair68[1]=__lwbrx(pair68,0),pair68[1]);z=fn_8005263C(arg0,lo,hi);
data=M2C_FIELD(arg0,void**,0x2c);
hi=(raw70=M2C_FIELD(data,f32*,0x90),pair70[0]=raw70,*(u32*)&pair70[1]=__lwbrx(pair70,0),pair70[1]);lo=(raw78=M2C_FIELD(data,f32*,0x8c),pair78[0]=raw78,*(u32*)&pair78[1]=__lwbrx(pair78,0),pair78[1]);y=fn_8005263C(arg0,lo,hi);
data=M2C_FIELD(arg0,void**,0x2c);
hi=(raw80=M2C_FIELD(data,f32*,0x88),pair80[0]=raw80,*(u32*)&pair80[1]=__lwbrx(pair80,0),pair80[1]);lo=(raw88=M2C_FIELD(data,f32*,0x84),pair88[0]=raw88,*(u32*)&pair88[1]=__lwbrx(pair88,0),pair88[1]);x=fn_8005263C(arg0,lo,hi);
SetVec4_80031B38(arg1,x,y,z,lbl_805714EC[0]);
data=M2C_FIELD(arg0,void**,0x2c);
hi=(raw50=M2C_FIELD(data,f32*,0x24),pair50[0]=raw50,*(u32*)&pair50[1]=__lwbrx(pair50,0),pair50[1]);lo=(raw58=M2C_FIELD(data,f32*,0x20),pair58[0]=raw58,*(u32*)&pair58[1]=__lwbrx(pair58,0),pair58[1]);
M2C_FIELD(arg1,f32*,0x40)=fn_8005263C(arg0,lo,hi);
if(ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32*,0x30))==0) {data=M2C_FIELD(arg0,void**,0x2c);hi=(raw40=M2C_FIELD(data,f32*,0x2c),pair40[0]=raw40,*(u32*)&pair40[1]=__lwbrx(pair40,0),pair40[1]);lo=(raw48=M2C_FIELD(data,f32*,0x28),pair48[0]=raw48,*(u32*)&pair48[1]=__lwbrx(pair48,0),pair48[1]);M2C_FIELD(arg1,f32*,0x44)=fn_8005263C(arg0,lo,hi);
} else {data=M2C_FIELD(arg0,void**,0x2c);divisor=(raw38=M2C_FIELD(data,f32*,0x20),pair38[0]=raw38,*(u32*)&pair38[1]=__lwbrx(pair38,0),pair38[1]);M2C_FIELD(arg1,f32*,0x44)=(M2C_FIELD(arg1,f32*,0x40)/divisor)*(raw30=M2C_FIELD(data,f32*,0x28),pair30[0]=raw30,*(u32*)&pair30[1]=__lwbrx(pair30,0),pair30[1]);}
data=M2C_FIELD(arg0,void**,0x2c);
hi=(raw20=M2C_FIELD(data,f32*,0x58),pair20[0]=raw20,*(u32*)&pair20[1]=__lwbrx(pair20,0),pair20[1]);lo=(raw28=M2C_FIELD(data,f32*,0x54),pair28[0]=raw28,*(u32*)&pair28[1]=__lwbrx(pair28,0),pair28[1]);M2C_FIELD(arg1,s32*,0x4c)=fn_80381544(lbl_80571504[0]*fn_8005263C(arg0,lo,hi));
if(ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32*,0xd4))==0) {
M2C_FIELD(arg1,u32*,0x48)=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),u32*,0xc8));
data=M2C_FIELD(arg0,void**,0x2c);
M2C_FIELD(arg1,f32*,0x3c)=(raw18=M2C_FIELD(data,f32*,0xb8),pair18[0]=raw18,*(u32*)&pair18[1]=__lwbrx(pair18,0),pair18[1]);
} else {
M2C_FIELD(arg1,s32*,0x48)=fn_800532E0(arg0);
data=M2C_FIELD(arg0,void**,0x2c);
M2C_FIELD(arg1,f32*,0x3c)=fn_8039E128((raw10=M2C_FIELD(data,f32*,0xb8),pair10[0]=raw10,*(u32*)&pair10[1]=__lwbrx(pair10,0),pair10[1]));
}
M2C_FIELD(arg1,f32*,0x30)=lbl_805714E8[0];
M2C_FIELD(arg1,f32*,0x34)=lbl_805714E8[0];
data=M2C_FIELD(arg0,void**,0x2c);
M2C_FIELD(arg1,f32*,0x38)=(raw8=M2C_FIELD(data,f32*,0xa0),pair8[0]=raw8,*(u32*)&pair8[1]=__lwbrx(pair8,0),pair8[1]);
M2C_FIELD(arg1,void**,0x54)=0;
if(M2C_FIELD(arg0,void**,0x38)) M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x54)=arg1;
M2C_FIELD(arg1,void**,0x58)=M2C_FIELD(arg0,void**,0x38);
M2C_FIELD(arg0,void**,0x38)=arg1;
M2C_FIELD(arg0,s32*,0x78)++;
return 1;
}

#pragma global_optimizer reset
f32 fn_8005263C(void *arg0, f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

s32 fn_8005268C(void *arg0,f32 time) {
f32 fn_80053ED4(void *,f32,f32,f32); s32 fn_8038155C();
void *owner,*track; f32 *prev,*next; s32 count,i,offset; u32 color,part; f32 a,r,g,b,t;
owner=M2C_FIELD(arg0,void**,0x2C); track=M2C_FIELD(owner,void**,0xA4);
count=ABDA_SWAP32(M2C_FIELD(track,u32*,0));
if(count==1 || M2C_FIELD(arg0,f32*,0xA4)<lbl_805714F8[0]) {
prev=M2C_FIELD(*M2C_FIELD(track,void***,4),f32**,4);
a=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+4),lbl_805714E8[0],lbl_80571508[0]);
r=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+1),lbl_805714E8[0],lbl_80571508[0]);
g=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+2),lbl_805714E8[0],lbl_80571508[0]);
b=fn_80053ED4(arg0,lbl_80571508[0]*ReadSwapF32(prev+3),lbl_805714E8[0],lbl_80571508[0]);
return (u8)fn_8038155C(r) | (((u8)fn_8038155C(g)<<8) | ((fn_8038155C(a)<<24) | ((u8)fn_8038155C(b)<<16)));
}
offset=0;
for(i=count-1;i>0;i--,offset+=4) {
void *pair=(u8*)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0xA4),void**,4)+offset;
prev=M2C_FIELD(M2C_FIELD(pair,void**,0),f32**,4);
next=M2C_FIELD(M2C_FIELD(pair,void**,4),f32**,4);
if(time<ReadSwapF32(next)) {
t=time/ReadSwapF32(next);
a=lbl_80571508[0]*(t*(ReadSwapF32(next+4)-ReadSwapF32(prev+4))+ReadSwapF32(prev+4));
r=lbl_80571508[0]*(t*(ReadSwapF32(next+1)-ReadSwapF32(prev+1))+ReadSwapF32(prev+1));
g=lbl_80571508[0]*(t*(ReadSwapF32(next+2)-ReadSwapF32(prev+2))+ReadSwapF32(prev+2));
b=lbl_80571508[0]*(t*(ReadSwapF32(next+3)-ReadSwapF32(prev+3))+ReadSwapF32(prev+3));
return (u8)fn_8038155C(fn_80053ED4(arg0,r,lbl_805714E8[0],lbl_80571508[0])) | (((u8)fn_8038155C(fn_80053ED4(arg0,g,lbl_805714E8[0],lbl_80571508[0]))<<8) | ((fn_8038155C(fn_80053ED4(arg0,a,lbl_805714E8[0],lbl_80571508[0]))<<24) | ((u8)fn_8038155C(fn_80053ED4(arg0,b,lbl_805714E8[0],lbl_80571508[0]))<<16)));
}
time-=ReadSwapF32(next);
}
return PackClampedColor8005268C(arg0,ReadSwapF32(next+1),ReadSwapF32(next+2),ReadSwapF32(next+4),ReadSwapF32(next+3));
}

void fn_80052B48(void *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    f32 fn_80381560(s32);
    f32 a;
    f32 b;

    a = fn_80381560(arg1 % M2C_FIELD(arg0, s32 *, 0x90));
    b = fn_80381560(arg1 / M2C_FIELD(arg0, s32 *, 0x90));
    arg2[0] = a * M2C_FIELD(arg0, f32 *, 0xAC);
    arg3[0] = b * M2C_FIELD(arg0, f32 *, 0xB0);
    arg2[1] = arg2[0] + M2C_FIELD(arg0, f32 *, 0xAC);
    arg3[1] = arg3[0] + M2C_FIELD(arg0, f32 *, 0xB0);
}

void fn_80052C00(void *arg0, void *arg1, f32 *arg2, f32 *arg3) {
s32 mode=M2C_FIELD(arg0,s32*,0x84);

void *data;
switch(mode) {
case 0:
 M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) + 1;

data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x48)>(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xCC)) || M2C_FIELD(arg1,s32*,0x48)>=M2C_FIELD(arg0,s32*,0x80)) {
if((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xBC))) M2C_FIELD(arg1,s32*,0x48)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xC8));
else M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) - 1;
} break;
case 1:
 M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) + 1;

if(M2C_FIELD(arg1,s32*,0x48)>=M2C_FIELD(arg0,s32*,0x80)) M2C_FIELD(arg1,s32*,0x48)=0;
data=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48);
if(M2C_FIELD(arg1,s32*,0x48)==(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xCC)) + 1) {
if((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xBC))) M2C_FIELD(arg1,s32*,0x48)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xC8));
else M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) - 1;
} break;
case 2:
 M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) - 1;

if(M2C_FIELD(arg1,s32*,0x48)<0) M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg0,s32*,0x80)-1;
data=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48);
if(M2C_FIELD(arg1,s32*,0x48)==(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xCC)) - 1) {
if((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xBC))) M2C_FIELD(arg1,s32*,0x48)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xC8));
else M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) + 1;
} break;
case 3:
 M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) - 1;

data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x48)<(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xCC))) {
if((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xBC))) M2C_FIELD(arg1,s32*,0x48)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xC8));
else M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) + 1;
} break;
} fn_80052B48(arg0,M2C_FIELD(arg1,s32*,0x48),arg2,arg3);
}

#pragma push
#pragma opt_common_subs off
void fn_80052E50(void *arg0,void *arg1,void *unused,f32 dt) {
 void fn_80053D44(void*,void*,f32);
 void fn_80053218(void*,void*,f32);
 s32 fn_800534DC(void*,f32*);
 M2C_UNK fn_8037EAF8(void*,void*,f32);
 s32 fn_8005268C(void*,f32);
 M2C_UNK fn_803A11D0();
 void fn_803A12B0(void*,void*,f32);
 void fn_8036E960(f32,f32,f32,f32,f32,f32,f32,f32,f32,s32,s32,s32);
 f32 v1[4],v2[4],scale[4],uv[2],other[2];
 s32 color;
 void *data=M2C_FIELD(arg0,void**,0x2C);
 if((s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xAC))==1) {
  f32 t=M2C_FIELD(arg1,f32*,0x3C);
  if(t>dt) {
   M2C_FIELD(arg1,f32*,0x3C)=t-dt;
   fn_80052B48(arg0,M2C_FIELD(arg1,s32*,0x48),uv,other);
  } else {
   M2C_FIELD(arg1,f32*,0x3C)=SwapF32p_8004747C(&M2C_FIELD(data,f32*,0xB8));
   fn_80052C00(arg0,arg1,uv,other);
  }
 } else { other[0]=lbl_805714E8[0]; uv[0]=lbl_805714E8[0]; other[1]=lbl_805714EC[0]; uv[1]=lbl_805714EC[0]; }
 if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x34)) != 0) {
  f32 limit;
  f32 t=M2C_FIELD(arg1,f32*,0x30)+dt;
  M2C_FIELD(arg1,f32*,0x30)=t;
  limit=M2C_FIELD(arg0,f32*,0xA0);
  if(t>limit) {
   if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x3C))==1) M2C_FIELD(arg1,f32*,0x30)=lbl_805714E8[0];
   else M2C_FIELD(arg1,f32*,0x30)=limit;
  }
  if(ABDA_SWAP32(*M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32**,0x38))==2)
   fn_80053D44(arg0,scale,M2C_FIELD(arg1,f32*,0x30));
  else fn_8037EAF8(M2C_FIELD(arg0,void**,0x50),scale,M2C_FIELD(arg1,f32*,0x30));
 } else { scale[0]=lbl_805714EC[0]; scale[1]=lbl_805714EC[0]; scale[2]=lbl_805714EC[0]; scale[3]=lbl_805714EC[0]; }
 fn_803A12B0(v1,arg1,dt);
 fn_803A11D0((u8*)arg1+0x10,(u8*)arg1+0x10,v1);
 fn_803A12B0(v2,(u8*)arg1+0x10,dt);
 fn_803A11D0((u8*)arg1+0x20,(u8*)arg1+0x20,v2);
 fn_80053218(arg0,arg1,dt);
 if(M2C_FIELD(arg1,s32*,0x50)) color=0;
 else if(ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x40))==0) {
  M2C_FIELD(arg1,f32*,0x34)+=dt;
  if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xA8)) != 0 && M2C_FIELD(arg0,f32*,0xA4)>lbl_805714F8[0]) {
   while(M2C_FIELD(arg1,f32*,0x34)>=M2C_FIELD(arg0,f32*,0xA4)) M2C_FIELD(arg1,f32*,0x34)-=M2C_FIELD(arg0,f32*,0xA4);
  } else if(M2C_FIELD(arg1,f32*,0x34)>=M2C_FIELD(arg0,f32*,0xA4)) M2C_FIELD(arg1,f32*,0x34)=M2C_FIELD(arg0,f32*,0xA4);
  color=fn_8005268C(arg0,M2C_FIELD(arg1,f32*,0x34));
 } else {
  color=PackColor8002B424(lbl_80571508[0],M2C_FIELD(arg0,f32**,0x28));
 }
 if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x5C))>=1)
 M2C_FIELD(arg1,s32*,0x4C)=fn_800534DC(arg0,(f32*)((u8*)arg1+0x10));
 fn_8036E960(
 M2C_FIELD(arg1,f32*,0x20),M2C_FIELD(arg1,f32*,0x24),M2C_FIELD(arg1,f32*,0x28),
 M2C_FIELD(arg1,f32*,0x40)*scale[0],M2C_FIELD(arg1,f32*,0x44)*scale[1],uv[0],other[0],uv[1],other[1],color,M2C_FIELD(arg1,s32*,0x4C),SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xB4)));
}
#pragma pop

void fn_80053218(void *arg0, void *arg1, f32 farg0);
void fn_80053218(void *arg0, void *arg1, f32 farg0) {
    f32 fn_803A1194();
    u32 raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x9C);
    s32 type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 0:
        M2C_FIELD(arg1, f32 *, 0x38) -= farg0;
        if (M2C_FIELD(arg1, f32 *, 0x38) <= lbl_805714E8[0])
            M2C_FIELD(arg1, s32 *, 0x50) = 1;
        break;
    case 1:
        if (fn_803A1194((u8 *)arg1 + 0x10) >= M2C_FIELD(arg1, f32 *, 0x38))
            M2C_FIELD(arg1, s32 *, 0x50) = 1;
        break;
    case 2:
        if (fn_803A1194((u8 *)arg1 + 0x10) <= M2C_FIELD(arg1, f32 *, 0x38))
            M2C_FIELD(arg1, s32 *, 0x50) = 1;
        break;
    }
}

#pragma global_optimizer off

s32 fn_800532E0(void *arg0) {
s32 fn_8039E1C8(s32);
s32 mode=M2C_FIELD(arg0,s32 *,0x84);
u32 first,second,third,fourth;
u32 end0,end1,end2,end3;
s32 low0,high0,low3,high3;
s32 limit;
s32 result;
void *data,*data0,*data3;
void *self=arg0;
if(mode==0) goto case0;
if(mode==1) goto case1;
if(mode==2) goto case2;
if(mode==3) goto case3;
goto fallback;
case0: {
data0=M2C_FIELD(self,void **,0x2c);
first=M2C_FIELD(data0,u32 *,0xc8);
low0=SwapU32_80048E44(first);
end0=M2C_FIELD(data0,u32 *,0xcc);
high0=SwapU32_80048E44(end0);
result=fn_8039E1C8(high0-low0+1);
return result+(s32)SwapU32_80048E44(first);
} case1: {
data=M2C_FIELD(self,void **,0x2c);
second=M2C_FIELD(data,u32 *,0xc8);
end1=M2C_FIELD(data,u32 *,0xcc);
result=SwapU32_80048E44(second)+fn_8039E1C8(SwapU32_80048E44(end1)+(M2C_FIELD(self,s32 *,0x80)-SwapU32_80048E44(second))+1);
limit=M2C_FIELD(self,s32 *,0x80);
if(result>=limit) result-=limit;
return result;
} case2: {
data=M2C_FIELD(self,void **,0x2c);
third=M2C_FIELD(data,u32 *,0xcc);
end2=M2C_FIELD(data,u32 *,0xc8);
result=SwapU32_80048E44(third)+fn_8039E1C8(SwapU32_80048E44(end2)+(M2C_FIELD(self,s32 *,0x80)-SwapU32_80048E44(third))+1);
limit=M2C_FIELD(self,s32 *,0x80);
if(result>=limit) result-=limit;
return result;
} case3: {
data3=M2C_FIELD(self,void **,0x2c);
fourth=M2C_FIELD(data3,u32 *,0xcc);
low3=SwapU32_80048E44(fourth);
end3=M2C_FIELD(data3,u32 *,0xc8);
high3=SwapU32_80048E44(end3);
result=fn_8039E1C8(high3-low3+1);
return result+(s32)SwapU32_80048E44(fourth);
}
fallback:
return 1;
}

s32 fn_800534DC(void *arg0, f32 *arg1);
s32 fn_800534DC(void *arg0, f32 *arg1) {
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
v=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x5C);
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

#pragma opt_common_subs off
void fn_800537EC(void *arg0);
void fn_800537EC(void *arg0) {
s32 off; u32 raw; u8 *base; s32 i;
for(i=0,off=0; raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x48),i<(s32)ABDA_SWAP32(raw);off+=0x5C,i++){
if(i==(s32)ABDA_SWAP32(raw)-1) M2C_FIELD(M2C_FIELD(arg0,u8 **,0x34)+off,s32 *,0x58)=0;
else {base=M2C_FIELD(arg0,u8 **,0x34);M2C_FIELD(base+off,void **,0x58)=base+(u32)(i+1)*0x5C;}
}
M2C_FIELD(arg0,void **,0x3C)=M2C_FIELD(arg0,void **,0x34);
M2C_FIELD(arg0,s32 *,0x38)=0;
}
void * fn_80053884(void *arg0);
void *fn_80053884(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_r4 != NULL) {
        temp_r5 = M2C_FIELD(temp_r4, void **, 0x58);
        if (temp_r5 != NULL) {
            M2C_FIELD(arg0, void **, 0x3C) = temp_r5;
            M2C_FIELD(temp_r5, s32 *, 0x54) = 0;
        } else {
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
    }
    return temp_r4;
}

void fn_800538BC(void *arg0);
void fn_800538BC(void *arg0) {
    void *p;
    void *t;
    void *cur;

    p = M2C_FIELD(arg0, void **, 0x38);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x50) != 0) {
            t = M2C_FIELD(p, void **, 0x54);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x58) = M2C_FIELD(p, void **, 0x58);
            }
            t = M2C_FIELD(p, void **, 0x58);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x54) = M2C_FIELD(p, void **, 0x54);
            }
            if (p == M2C_FIELD(arg0, void **, 0x38)) {
                if (M2C_FIELD(p, void **, 0x58) != NULL) {
                    M2C_FIELD(arg0, void **, 0x38) = M2C_FIELD(p, void **, 0x58);
                } else {
                    M2C_FIELD(arg0, void **, 0x38) = NULL;
                }
            }
            cur = p;
            p = M2C_FIELD(p, void **, 0x58);
            M2C_FIELD(cur, void **, 0x58) = M2C_FIELD(arg0, void **, 0x3C);
            M2C_FIELD(arg0, void **, 0x3C) = cur;
        } else {
            p = M2C_FIELD(p, void **, 0x58);
        }
    }
}

s32 fn_80053948(void *arg0);
s32 fn_80053948(void *arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8037D2CC(s32, s32, s32);
    s32 fn_8037E314(s32, s32, s32);
    extern s32 lbl_8056FDA0;
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = fn_8037D2CC(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x88) * 0x58, 0);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    var_r3 = fn_8000D760(0x2C);
    if (var_r3 != 0) {
        var_r3 = fn_8037E314(var_r3, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x88));
    }
    M2C_FIELD(arg0, s32 *, 0x44) = var_r3;
    if (var_r3 == 0) {
        return 0;
    }
    return 1;
}

s32 fn_800539CC(void *arg0);
s32 fn_800539CC(void *arg0) {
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
count=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x38),u32*,0));
if(count==2) {
u32 j;
s32 off;
for(j=0,off=0;j<count;off+=4,j++) {
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x38);
f32 *e=M2C_FIELD(M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+off,void**,0),f32**,4);
M2C_FIELD(arg0,f32*,0xA0)+=SwapF32p_8004747C(e);
}
{
void **nodes=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x38),void***,4);
f32 *e0=M2C_FIELD(nodes[0],f32**,4);
f32 *e1=M2C_FIELD(nodes[1],f32**,4);
M2C_FIELD(arg0,f32*,0xB4)=(SwapF32p_8004747C(e1+1)-SwapF32p_8004747C(e0+1))/SwapF32p_8004747C(e1);
M2C_FIELD(arg0,f32*,0xB8)=(SwapF32p_8004747C(e1+2)-SwapF32p_8004747C(e0+2))/SwapF32p_8004747C(e1);
}
return 1;
}
buffer=fn_8037D2CC(lbl_8056FDA0,count*0x58,0);
if(!buffer) return 0;
out=(u8*)buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++) {
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x38);
entry=M2C_FIELD(M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+offset,void**,0),f32**,4);
M2C_FIELD(arg0,f32*,0xA0)+=SwapF32p_8004747C(entry);
fn_8037ED84(out,M2C_FIELD(arg0,f32*,0xA0),SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2),lbl_805714E8[0],SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7));
}
obj=fn_8000D760(0x2C);
if(obj) obj=fn_8037E314(obj,buffer,count);
M2C_FIELD(arg0,s32*,0x50)=obj;
fn_8037D388(lbl_8056FDA0,buffer,0);
if(!M2C_FIELD(arg0,s32*,0x50)) return 0;
return 1;
}
void fn_80053CC4(void *arg0, void *arg1, f32 farg0);
void fn_80053CC4(void *arg0, void *arg1, f32 farg0) {
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 sp18[4];
    f32 sp8[4];

    fn_803A12B0(sp18, M2C_FIELD(arg0, void **, 0x54), lbl_805714EC[0] - farg0);
    fn_803A12B0(sp8, (u8 *) M2C_FIELD(arg0, void **, 0x54) + 0x10, farg0);
    ((M2C_UNK (*)(void *, void *, void *)) fn_803A11D0)(arg1, sp18, sp8);
}

void fn_80053D44(void *arg0, void *arg1, f32 farg0);
void fn_80053D44(void *arg0, void *arg1, f32 farg0) {
f32 *p;
p = M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x38), void ***, 4), f32 **, 4);
SetVec4_80031B38(arg1, M2C_FIELD(arg0,f32 *,0xB4)*farg0+SwapF32p_8004747C(&p[1]), M2C_FIELD(arg0,f32 *,0xB8)*farg0+SwapF32p_8004747C(&p[2]),lbl_805714E8[0],lbl_805714EC[0]);
}

void fn_80053DBC(void *arg0, s32 arg1, s32 arg2);
void fn_80053DBC(void *arg0, s32 arg1, s32 arg2) {
    void fn_80053EF4(void *, s32, s32);
    M2C_UNK fn_8036B194();
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039E750();
    M2C_UNK fn_803A11D0();
    u8 mtx[0x30];
    f32 rot[4];
    u8 res[0x10];
    s32 h;
    u32 raw;

    h = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x40);
    if (h != 0) {
        fn_80053EF4(arg0, (s32)mtx, arg2);
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10);
        fn_8036B194(h, mtx, mtx, ABDA_SWAP32(raw));
        fn_8039E528(rot, mtx);
        {
            f32 v[4] = {0};
            v[0] = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14));
            v[1] = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x18));
            v[2] = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x1C));
            fn_8039E750(res, mtx, v);
        }
        fn_803A11D0(arg1, rot, res);
    }
}

f32 fn_80053ED4(void *arg0, f32 farg0, f32 farg1, f32 farg2);
f32 fn_80053ED4(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    if (farg0 < farg1) {
        return farg1;
    }
    if (farg0 > farg2) {
        return farg2;
    }
    return farg0;
}

void fn_80053EF4(void *arg0, s32 arg1, s32 arg2);
void fn_80053EF4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E28C();
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x10), s32 *, 0x18);
    if (temp_r0 == 1) {
        fn_8039E270(arg1, M2C_FIELD(arg0, s32 *, 0x20));
        return;
    }
    if (temp_r0 == 2) {
        fn_8039E270(arg1, arg2);
        return;
    }
    fn_8039E28C(arg1);
}

void fn_80053F34(void *arg0, s32 arg1, Vec4_8003EB0C *arg2) {
Vec4_8003EB0C v;
s32 i,count;
Vec4_8003EB0C *p;
void *node;
if(arg1==0) {
count=M2C_FIELD(arg0,s32 *,0x88);
v=*arg2;
p=M2C_FIELD(arg0,Vec4_8003EB0C **,0x54);
for(i=0;i<count;i++,p++) { p->x+=v.x; p->y+=v.y; p->z+=v.z; }
node=M2C_FIELD(arg0,void **,0x38);
while(node) {
M2C_FIELD(node,f32 *,0x20)+=v.x;
M2C_FIELD(node,f32 *,0x24)+=v.y;
M2C_FIELD(node,f32 *,0x28)+=v.z;
node=M2C_FIELD(node,void **,0x58);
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

/* vtable setup for lbl_803E6F38 */

void fn_800643CC(void *arg0);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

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
