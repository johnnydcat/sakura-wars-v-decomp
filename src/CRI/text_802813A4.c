/* Functions from 0x802813A4 to 0x802822F0, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802813A4: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802813A4_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    void *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_802813A4 { S_criProcess8026E334_802813A4_MEMBERS } S_criProcess8026E334_802813A4;
/* S802813A4: first parameter of fn_802813A4 */
#define S802813A4_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0xF0]; \
    s64 f108; \
    s64 f110; \
    s64 f118; \
    s64 f120; \
    s64 f128; \
    s64 f130; \
    s64 f138; \
    s64 f140; \
    s64 f148; \
    s64 f150; \
    s64 f158; \
    s64 f160; \
    s64 f168; \
    s64 f170; \
    s64 f178; \
    s64 f180; \
    s64 f188; \
    s64 f190; \
    s32 f198; \
    s32 f19C; \
    s32 f1A0; \
    s32 f1A4; \
    s32 f1A8; \
    s32 f1AC; \
    s32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    s32 f1BC; \
    s32 f1C0; \
    s32 f1C4; \
    s32 f1C8;
typedef struct S802813A4 { S802813A4_MEMBERS } S802813A4;
/* S80281584: first parameter of fn_80281584 */
#define S80281584_MEMBERS
typedef struct S80281584 { u8 unused; } S80281584;
/* S802815A8: first parameter of fn_802815A8 */
#define S802815A8_MEMBERS
typedef struct S802815A8 { u8 unused; } S802815A8;
/* S802815CC: first parameter of fn_802815CC */
#define S802815CC_MEMBERS
typedef struct S802815CC { u8 unused; } S802815CC;
/* S802815F0: first parameter of fn_802815F0 */
#define S802815F0_MEMBERS
typedef struct S802815F0 { u8 unused; } S802815F0;
/* S80281614: first parameter of fn_80281614 */
#define S80281614_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S80281614 { S80281614_MEMBERS } S80281614;
/* S80281624: first parameter of fn_80281624 */
#define S80281624_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80281624 { S80281624_MEMBERS } S80281624;
/* S8028162C: first parameter of fn_8028162C */
#define S8028162C_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S8028162C { S8028162C_MEMBERS } S8028162C;
/* S80281634: first parameter of fn_80281634 */
#define S80281634_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x118]; \
    s64 f128; \
    s64 f130;
typedef struct S80281634 { S80281634_MEMBERS } S80281634;
/* S802816B4: first parameter of fn_802816B4 */
#define S802816B4_MEMBERS \
    u8 p0[0x198]; \
    s32 f198; \
    s32 f19C;
typedef struct S802816B4 { S802816B4_MEMBERS } S802816B4;
/* S802816C0: first parameter of fn_802816C0 */
#define S802816C0_MEMBERS \
    u8 p0[0x198]; \
    s32 f198; \
    s32 f19C;
typedef struct S802816C0 { S802816C0_MEMBERS } S802816C0;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80281584_arg0 T_fn_80281584_arg0;
typedef struct T_fn_802815A8_arg0 T_fn_802815A8_arg0;
typedef struct T_fn_802815CC_arg0 T_fn_802815CC_arg0;
typedef struct T_fn_802815F0_arg0 T_fn_802815F0_arg0;
typedef struct T_fn_80281634_arg1 T_fn_80281634_arg1;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80281584_arg0_MEMBERS \
    u8 unused;
struct T_fn_80281584_arg0 { T_fn_80281584_arg0_MEMBERS };
#define T_fn_802815A8_arg0_MEMBERS \
    u8 unused;
struct T_fn_802815A8_arg0 { T_fn_802815A8_arg0_MEMBERS };
#define T_fn_802815CC_arg0_MEMBERS \
    u8 unused;
struct T_fn_802815CC_arg0 { T_fn_802815CC_arg0_MEMBERS };
#define T_fn_802815F0_arg0_MEMBERS \
    u8 unused;
struct T_fn_802815F0_arg0 { T_fn_802815F0_arg0_MEMBERS };
#define T_fn_80281634_arg1_MEMBERS \
    s64 f0; \
    s64 f8;
struct T_fn_80281634_arg1 { T_fn_80281634_arg1_MEMBERS };
/* .bss of this file (0x8048A008-0x8048A020), in ROM order */
u32 lbl_8048A008[6] = {0};

typedef struct CriLogHeader813A4 { u16 text[137]; } CriLogHeader813A4;
extern const CriLogHeader813A4 lbl_803D2000;

s32 fn_8027E748(s32, s32);

extern s32 lbl_804761A0;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct U64Pair {
    u64 a;
    u64 b;
} U64Pair;

M2C_UNK strcpy(void *dst, void *src);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

/* the same for the decoded run/level/sign in prm */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_802813A4 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802813A4 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802813A4 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_802813A4 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802813A4 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802813A4 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_802813A4 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_802813A4 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_802813A4 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_802813A4(S802813A4 *arg0) {
M2C_UNK memset(void *,s32,s32);
M2C_UNK strcpy(void *,void *);
u32 strlen(s8 *);
CriLogHeader813A4 header;
u32 *log=lbl_8048A008;
memset(arg0,0,0x1D0);
arg0->f0=1;
arg0->f4=0;
arg0->f8=0;
arg0->fC=1;
arg0->f10=10;
memset((u8*)arg0+0x18,0,0xF0);
arg0->f14=0;
arg0->f108=0;
arg0->f110=1;
arg0->f118=0;
arg0->f120=1;
arg0->f128=0;
arg0->f130=1;
arg0->f138=16683;
arg0->f140=1000000;
arg0->f148=200000;
arg0->f150=1000000;
arg0->f158=0;
arg0->f160=1000000;
arg0->f168=0;
arg0->f170=1000000;
arg0->f178=-1;
arg0->f180=-1;
arg0->f188=0;
arg0->f190=0;
arg0->f198=1;
arg0->f19C=1;
arg0->f1A0=0;
arg0->f1A4=0;
arg0->f1A8=0;
arg0->f1AC=0;
arg0->f1B0=0;
arg0->f1B4=0;
arg0->f1B8=0;
arg0->f1BC=0;
arg0->f1C0=0;
arg0->f1C4=0;
arg0->f1C8=0;
header=lbl_803D2000;
if(log[1]) {
memset((void*)log[1],0,log[0]);
log[2]=log[1];
strcpy((void*)log[1],&header);
log[2]+=strlen((s8*)&header);
log[3]=log[2];
}
}
#pragma pop

void fn_8028157C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_80281584(T_fn_80281584_arg0 *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x138) = *arg1;
}

void fn_802815A8(T_fn_802815A8_arg0 *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x148) = *arg1;
}

void fn_802815CC(T_fn_802815CC_arg0 *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x158) = *arg1;
}

void fn_802815F0(T_fn_802815F0_arg0 *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x168) = *arg1;
}

void fn_80281614(S80281614 *arg0, s32 arg1) {
    if (arg1 > 0) {
        arg0->f10 = arg1;
    }
}

void fn_80281624(S80281624 *arg0, s32 arg1) {
    arg0->f4 = arg1;
}

void fn_8028162C(S8028162C *arg0, s32 arg1) {
    arg0->fC = arg1;
}

void fn_80281634(S80281634 *arg0, T_fn_80281634_arg1 *arg1) {
    if (arg0->fC == 0) {
        arg0->f128 +=
            arg0->f130 * arg1->f0 / arg1->f8;
    }
}

void fn_802816B4(S802816B4 *arg0, s32 arg1, s32 arg2) {
    arg0->f198 = arg1;
    arg0->f19C = arg2;
}

void fn_802816C0(S802816C0 *arg0, U64Pair *arg1, s32 arg2, U64Pair *arg3) {
void fn_802817A0(void *,U64Pair *,s32,U64Pair *);
U64Pair scaled;
U64Pair output;
s32 numerator=arg0->f198;
s32 denominator=arg0->f19C;
if(numerator==denominator) { fn_802817A0(arg0,arg1,arg2,arg3); return; }
scaled.a=arg1->a;
scaled.b=(s64)arg1->b*numerator/denominator;
fn_802817A0(arg0,&scaled,arg2,&output);
arg3->a=output.a;
arg3->b=arg1->b;
}

/* fn_802817A0: the sync object as a typed struct with common-subexpression elimination ON (the old
   opt_common_subs off only hid the address temps that M2C_FIELD casts create): the averages divide by the
   window count that the loop's exit test just loaded. The second average and the shift loop are inline
   helpers, so their counters are inline temps that colour before the unroller's. */
typedef struct Sync817A0 {
    s32 x0, x4, x8, xC, x10, x14;
    s32 win[60];
    s64 q108, q110, q118, q120, q128, q130, q138, q140, q148, q150, q158, q160, q168, q170, q178, q180, q188, q190;
    s32 x198, x19C, x1A0, x1A4, x1A8, x1AC, x1B0, x1B4, x1B8, x1BC, x1C0, x1C4, x1C8;
} Sync817A0;
static inline s32 Avg817A0(Sync817A0 *self) { s32 sum; s32 i; sum=0; for(i=0;i<self->x10;i++)sum+=self->win[i]; return sum/self->x10; }
static inline void Shift817A0(Sync817A0 *self, s32 d) { s32 k; for(k=0;k<self->x10;k++)self->win[k]-=d; }
void fn_802817A0(void *arg0,U64Pair *arg1,s32 arg2,U64Pair *arg3);
void fn_802817A0(void *arg0,U64Pair *arg1,s32 arg2,U64Pair *arg3) {
M2C_UNK memset(void*,s32,s32);int sprintf(char*,const char*,...);M2C_UNK strcpy(void*,void*);
extern const char lbl_803D2114[];extern s32 lbl_804761A0;
char text[256];
U64Pair elapsed;
s64 latest;
s64 epoch;
s64 predicted,limit,amount,steps,shift,average, input;
struct { u64 value; } delta;
struct { u32 *p; } log;
s32 i,sum,difference,length,value,previous,count,index;
s64 out,in;
s32 last;
s64 rate,t;
s32 ms;
s32 mean;
s64 threshold;
U64Pair *clock=(U64Pair*)arg2;
Sync817A0 *self=(Sync817A0*)arg0;
log.p=lbl_8048A008;
if(clock->b==1 || self->x0==0){*arg3=*arg1;return;}
if(self->q178==-1)self->q178=clock->a;
elapsed.a=clock->a-self->q178;elapsed.b=clock->b;
input=arg1->a;
latest=self->q190;
arg1->a=input<latest?latest:input;
if(self->x4==1){
 self->x8=0;
 if(self->q180==-1){self->q180=elapsed.a;self->q188=arg1->a;}
}else if(self->x8==0){
 if(self->q190<(s64)arg1->a){
 self->x8=1;
 if(self->q180==-1)amount=(s64)arg1->b*self->q158/self->q160;
 else amount=(s64)arg1->b*self->q168/self->q170;
 self->q180=elapsed.a;self->q188=arg1->a+amount;
 memset(self->win,0,0xF0);self->x14=0;self->x1AC++;
 }else if(self->xC==0)self->x8=1;
}
input=arg1->a;
self->q190=input<self->q190?self->q190:input;
epoch=self->q180;
predicted=epoch==-1?0:((s64)elapsed.a-epoch)*(s64)arg1->b/(s64)elapsed.b+self->q188;
if(self->x8==0){
 if(self->q190<predicted){
 if(self->xC){self->q180=elapsed.a;self->q188=self->q190;}
 else {self->q180=elapsed.a;self->q188=self->q128;}
 self->x1A0++;
 }
}else if(self->xC==1){
 delta.value=arg1->a-predicted;
 limit=(s64)arg1->b*self->q148/self->q150;
 if(((s64)delta.value<0?-(s64)delta.value:(s64)delta.value)>limit){
 self->q180=elapsed.a;self->q188=arg1->a;
 memset(self->win,0,0xF0);self->x14=0;self->x1AC++;self->x1B0++;
 }else{
 self->win[self->x14++%self->x10]=(s32)delta.value;
 sum=0;for(i=0;i<self->x10;i++)sum+=self->win[i];
 mean=sum/self->x10;self->x1B4=mean;self->x1B8=mean;
 average=mean;
 threshold=(s64)arg1->b*self->q138/self->q140;
 if((average<0?-average:average)>threshold){
 if(average>threshold){steps=average*2/threshold-1;self->x1A4+=(s32)steps;}
 else {steps=average*2/threshold+1;self->x1A8+=(s32)-steps;}
 shift=steps*threshold/2;self->q180=elapsed.a;self->q188=predicted+shift;
 Shift817A0(self,shift);
 self->x1B8=Avg817A0(self);
 }
 }
}
predicted=self->q180==-1?0:((s64)elapsed.a-self->q180)*(s64)arg1->b/(s64)elapsed.b+self->q188;
arg3->a=predicted;arg3->b=arg1->b;
if(predicted<self->q128)*arg3=(*(U64Pair*)&self->q128);
(*(U64Pair*)&self->q108)=*arg1;
(*(U64Pair*)&self->q118)=elapsed;
(*(U64Pair*)&self->q128)=*arg3;
difference=(s32)(arg1->a-arg3->a);
if(self->x8==0){
 previous=self->x1BC;self->x1BC=previous>difference?previous:difference;
 previous=self->x1C0;self->x1C0=previous<difference?previous:difference;
}else{
 previous=self->x1C4;self->x1C4=previous>difference?previous:difference;
 previous=self->x1C8;self->x1C8=previous<difference?previous:difference;
}
log.p[4]=(u32)arg0;
if(log.p[1]){
t=self->q118;rate=self->q120;
out=self->q128;last=((s32*)&self->q190)[1];in=self->q108;
ms=(s32)(t*1000/rate);
length=sprintf(text,lbl_803D2114,arg0,(s32)(t/rate),ms,(u32)((u64)t>>32),(u32)t,(s32)(t&0x7FFFFFFFLL),last,(s32)in,(s32)out,(s32)(in-out),(s32)((u64)(u32)last-(u64)out),
self->x1BC,self->x1C0,self->x1C4,self->x1C8,
self->x4,self->x8,
self->x1AC,self->x1B0,self->x1A0,self->x1A4,self->x1A8,
self->x1B4,self->x1B8,lbl_804761A0);
strcpy((char*)log.p[2],text);log.p[2]+=length;
if(log.p[2]>=(u32)((u8*)log.p[1]+log.p[0]-0x400))log.p[2]=log.p[3];
}
}

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D2000-0x803D21A8), in ROM order; after the code so that the functions see only their extern declarations */
const CriLogHeader813A4 lbl_803D2000 = { {
    0x7473, 0x742C, 0x2068, 0x656C, 0x705F, 0x7469, 0x6D65, 0x5F73, 0x6563, 0x2C20, 0x6865, 0x6C70,
    0x5F74, 0x696D, 0x655F, 0x6D73, 0x6563, 0x2C20, 0x6865, 0x6C70, 0x5F74, 0x696D, 0x655F, 0x3634,
    0x2C20, 0x6865, 0x6C70, 0x5F74, 0x696D, 0x652C, 0x206D, 0x745F, 0x6D61, 0x782C, 0x206D, 0x6173,
    0x7465, 0x725F, 0x7469, 0x6D65, 0x2C20, 0x6F75, 0x745F, 0x7469, 0x6D65, 0x2C20, 0x206D, 0x745F,
    0x6F74, 0x2C20, 0x6D74, 0x6D61, 0x785F, 0x6F74, 0x2C20, 0x2064, 0x6966, 0x665F, 0x6C5F, 0x6D61,
    0x782C, 0x2064, 0x6966, 0x665F, 0x6C5F, 0x6D69, 0x6E2C, 0x2064, 0x6966, 0x665F, 0x615F, 0x6D61,
    0x782C, 0x2074, 0x7374, 0x2D3E, 0x6469, 0x6666, 0x5F61, 0x5F6D, 0x696E, 0x2C20, 0x7061, 0x7374,
    0x6174, 0x2C20, 0x6164, 0x6A6D, 0x6F64, 0x652C, 0x2072, 0x6573, 0x6574, 0x6869, 0x7374, 0x2C20,
    0x6578, 0x6365, 0x7373, 0x6572, 0x722C, 0x2061, 0x646A, 0x5F6C, 0x696D, 0x6974, 0x2C20, 0x6164,
    0x6A5F, 0x6672, 0x6F6E, 0x742C, 0x2061, 0x646A, 0x5F72, 0x6561, 0x722C, 0x2020, 0x6D6F, 0x7661,
    0x7665, 0x5F31, 0x7374, 0x2C20, 0x6D6F, 0x7661, 0x7665, 0x5F32, 0x6E64, 0x2C20, 0x2061, 0x6478,
    0x745F, 0x7374, 0x6174, 0x200A, 0x0A00
} };  /* the text "tst, help_time_sec, ... adxt_stat \n\n" as u16 */
const char lbl_803D2114[0x8D] = "%p, %ld, %ld, 0x%08lX%08lX, %ld, %ld, %ld, %ld,   %ld, %ld,   %ld, %ld, %ld, %ld,   %ld, %ld,   %ld, %ld, %ld, %ld, %ld,   %ld, %ld,   %ld \n";
