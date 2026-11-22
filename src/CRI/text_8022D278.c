/* Functions from 0x8022D278 to 0x8022E780, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022D278: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8022D278_MEMBERS \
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
typedef struct S_criProcess8026E334_8022D278 { S_criProcess8026E334_8022D278_MEMBERS } S_criProcess8026E334_8022D278;
/* S8022D598: first parameter of fn_8022D598 */
#define S8022D598_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S8022D598 { S8022D598_MEMBERS } S8022D598;
/* S8022D608: first parameter of fn_8022D608 */
#define S8022D608_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
typedef struct S8022D608 { S8022D608_MEMBERS } S8022D608;
/* S8022D614: first parameter of fn_8022D614 */
#define S8022D614_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x30]; \
    s32 f38;
typedef struct S8022D614 { S8022D614_MEMBERS } S8022D614;
/* S8022D620: first parameter of fn_8022D620 */
#define S8022D620_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022D620 { S8022D620_MEMBERS } S8022D620;
/* S8022D628: first parameter of fn_8022D628 */
#define S8022D628_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    u8 p2[0x1]; \
    s8 f3; \
    u8 p4[0x28]; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x58]; \
    s32 fA0; \
    u8 pA4[0x4]; \
    s32 fA8; \
    s32 fAC;
typedef struct S8022D628 { S8022D628_MEMBERS } S8022D628;
/* S8022D670: first parameter of fn_8022D670 */
#define S8022D670_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    u8 p2[0x2]; \
    void *f4;
typedef struct S8022D670 { S8022D670_MEMBERS } S8022D670;
/* S8022D6A8: first parameter of fn_8022D6A8, fn_8022DAEC, fn_8022DF10, fn_8022E0C8, fn_8022E1F8, fn_8022E330 */
#define S8022D6A8_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    s8 f2; \
    u8 f3; \
    void *f4; \
    void *f8; \
    void *fC; \
    u8 p10[0x4]; \
    u16 *f14; \
    s32 f18; \
    u8 p1C[0x10]; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    u8 p38[0x4]; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    void *f50; \
    s32 f54; \
    u8 p58[0x4]; \
    s32 f5C; \
    u8 p60[0x40]; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0;
typedef struct S8022D6A8 { S8022D6A8_MEMBERS } S8022D6A8;
/* S8022E5D8: first parameter of fn_8022E5D8 */
#define S8022E5D8_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
typedef struct S8022E5D8 { S8022E5D8_MEMBERS } S8022E5D8;
/* S8022E5E0: first parameter of fn_8022E5E0 */
#define S8022E5E0_MEMBERS \
    u8 p0[0x2C]; \
    s32 f2C;
typedef struct S8022E5E0 { S8022E5E0_MEMBERS } S8022E5E0;
/* S8022E5E8: first parameter of fn_8022E5E8 */
#define S8022E5E8_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
typedef struct S8022E5E8 { S8022E5E8_MEMBERS } S8022E5E8;
/* S8022E5F0: first parameter of fn_8022E5F0 */
#define S8022E5F0_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x9C]; \
    s32 fA4;
typedef struct S8022E5F0 { S8022E5F0_MEMBERS } S8022E5F0;
/* S8022E5FC: first parameter of fn_8022E5FC */
#define S8022E5FC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022E5FC { S8022E5FC_MEMBERS } S8022E5FC;
/* S8022E604: first parameter of fn_8022E604 */
#define S8022E604_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    s32 f54;
typedef struct S8022E604 { S8022E604_MEMBERS } S8022E604;
/* S8022E610: first parameter of fn_8022E610 */
#define S8022E610_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    s32 f4C;
typedef struct S8022E610 { S8022E610_MEMBERS } S8022E610;
/* S8022E61C: first parameter of fn_8022E61C */
#define S8022E61C_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct S8022E61C { S8022E61C_MEMBERS } S8022E61C;
/* S8022E624: first parameter of fn_8022E624 */
#define S8022E624_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
typedef struct S8022E624 { S8022E624_MEMBERS } S8022E624;
/* S8022E62C: first parameter of fn_8022E62C */
#define S8022E62C_MEMBERS \
    u8 p0[0x44]; \
    s32 f44;
typedef struct S8022E62C { S8022E62C_MEMBERS } S8022E62C;
/* S8022E634: first parameter of fn_8022E634 */
#define S8022E634_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022E634 { S8022E634_MEMBERS } S8022E634;
/* S8022E63C: first parameter of fn_8022E63C */
#define S8022E63C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S8022E63C { S8022E63C_MEMBERS } S8022E63C;
/* S8022E644: first parameter of fn_8022E644 */
#define S8022E644_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022E644 { S8022E644_MEMBERS } S8022E644;
/* S8022E64C: first parameter of fn_8022E64C */
#define S8022E64C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022E64C { S8022E64C_MEMBERS } S8022E64C;
/* S8022E654: first parameter of fn_8022E654 */
#define S8022E654_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S8022E654 { S8022E654_MEMBERS } S8022E654;
/* S8022E65C: first parameter of fn_8022E65C */
#define S8022E65C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S8022E65C { S8022E65C_MEMBERS } S8022E65C;
/* S8022E664: first parameter of fn_8022E664 */
#define S8022E664_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022E664 { S8022E664_MEMBERS } S8022E664;
/* S8022E66C: first parameter of fn_8022E66C */
#define S8022E66C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S8022E66C { S8022E66C_MEMBERS } S8022E66C;
/* S8022E674: first parameter of fn_8022E674 */
#define S8022E674_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S8022E674 { S8022E674_MEMBERS } S8022E674;
/* S8022E690: first parameter of fn_8022E690 */
#define S8022E690_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022E690 { S8022E690_MEMBERS } S8022E690;
/* S8022E698: first parameter of fn_8022E698 */
#define S8022E698_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022E698 { S8022E698_MEMBERS } S8022E698;
/* S8022E6A0: first parameter of fn_8022E6A0 */
#define S8022E6A0_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 p2[0x2]; \
    void *f4;
typedef struct S8022E6A0 { S8022E6A0_MEMBERS } S8022E6A0;
/* S8022E6FC: first parameter of fn_8022E6FC */
#define S8022E6FC_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 p2[0x2]; \
    void *f4;
typedef struct S8022E6FC { S8022E6FC_MEMBERS } S8022E6FC;
/* S8022E770: first parameter of fn_8022E770 */
#define S8022E770_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022E770 { S8022E770_MEMBERS } S8022E770;
/* S8022E778: first parameter of fn_8022E778 */
#define S8022E778_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S8022E778 { S8022E778_MEMBERS } S8022E778;
/* .bss of this file (0x80451A88-0x804525E0), in ROM order */
#pragma sdata_threshold 0
volatile s32 lbl_80451A88[5] = {0};
void (*lbl_80451A9C[1])(void *, s32) = {0};
u8 lbl_80451AA0[0xB40] = {0};

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

typedef struct {
    s32 start;
    s32 size;
} BufRange;
typedef struct CriStreamStateDAEC { u8 pad[0x14]; BufRange range; } CriStreamStateDAEC;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_802371DC(void);
void fn_802371E0(void);

void fn_8022D278(void) {
    void fn_80234E00(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (lbl_80451A88[0] == 0) {
        fn_80234E00();
        memset(lbl_80451AA0, 0, 0xB40);
    }
    lbl_80451A88[0]++;
}

void fn_8022D2CC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    lbl_80451A88[0]--;
    if (lbl_80451A88[0] == 0) {
        memset(lbl_80451AA0, 0, 0xB40);
    }
}

typedef const void *Arg8022D9F4;
void fn_8022D9F4(Arg8022D9F4, s32 *, s32 *, s32 *);

#pragma use_lmw_stmw on

void *fn_8022D300(s32 arg0,s32 count,void **values) {
s32 fn_802436D4(void *);
s32 fn_80243798(void *);
s32 fn_8024385C(void *);
void *fn_80234EA0(s32,s32,s32,s32);
void fn_8023559C(void *,s32,s32);
 
u8 *self;
s32 a,b,c,i;
void *first=values[0];
for(i=0;i<16;i++)if(M2C_FIELD(lbl_80451AA0+i*0xB4,s8 *,0)==0)break;
if(i==16)return 0;
self=lbl_80451AA0+i*0xB4;
a=fn_802436D4(first);
b=fn_80243798(first)/2;
c=fn_8024385C(first)/2;
M2C_FIELD(self,void **,4)=fn_80234EA0(count,a,b,b+c);
if(!M2C_FIELD(self,void **,4))return 0;
fn_8023559C(M2C_FIELD(self,void **,4),(s32)fn_8022D9F4,(s32)self);
M2C_FIELD(self,s32 *,8)=arg0;
M2C_FIELD(self,u8 *,2)=count;
for(i=0;i<count;i++)((void **)self)[i+3]=values[i];
M2C_FIELD(self,u8 *,1)=0;
M2C_FIELD(self,s32 *,0xA0)=0;
M2C_FIELD(self,s32 *,44)=0;
M2C_FIELD(self,s32 *,48)=0;
M2C_FIELD(self,s32 *,52)=0;
M2C_FIELD(self,s32 *,56)=0x7FFFFFFF;
M2C_FIELD(self,s32 *,60)=-1;
M2C_FIELD(self,s32 *,64)=0;
M2C_FIELD(self,s32 *,68)=0;
M2C_FIELD(self,u8 *,3)=0;
M2C_FIELD(self,s32 *,168)=0;
M2C_FIELD(self,s32 *,172)=0;
M2C_FIELD(self,s32 *,72)=0;
M2C_FIELD(self,s32 *,76)=0;
M2C_FIELD(self,s32 *,88)=0;
M2C_FIELD(self,s32 *,92)=0;
M2C_FIELD(self,u8 *,0)=1;
return self;
}

void fn_8022D598(S8022D598 *arg0) {
    void fn_80235044(void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = arg0->f4;
        if (temp_r4 != NULL) {
            arg0->f4 = NULL;
            fn_80235044(temp_r4);
        }
        fn_802371DC();
        memset(arg0, 0, 0xB4);
        fn_802371E0();
    }
}

M2C_UNK fn_8022D5FC(s32 arg0) {
    return M2C_FIELD((void *)arg0, s8 *, 1);
}

void fn_8022D608(S8022D608 *arg0, s32 arg1) {
    void fn_80233A04();
    arg0->f8 = arg1;
    fn_80233A04(arg0->f4);
}

void fn_8022D614(S8022D614 *arg0, s32 arg1) {
    void fn_80233A24();
    arg0->f38 = arg1;
    fn_80233A24(arg0->f4);
}

void fn_8022D620(S8022D620 *arg0) {
    void fn_80233AB4();
    fn_80233AB4(arg0->f4);
}

void fn_8022D628(S8022D628 *arg0) {
    arg0->fA0 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0x7FFFFFFF;
    arg0->f3C = -1;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f3 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
    arg0->f1 = 1;
}

void fn_8022D670(S8022D670 *arg0) {
    void fn_80235A74(void *);
    fn_80235A74(arg0->f4);
    arg0->f1 = 0;
}

void fn_8022D6A8(S8022D6A8 *arg0) {
 s32 fn_802356A0(void *); s32 fn_802355B8(void *); s32 fn_80235478();
 s32 fn_802355B0(s32); s32 fn_802355C0(s32);
 void fn_802449D0(BufRange *,s32,BufRange *,BufRange *);
 M2C_UNK *fn_80234DF4(void); M2C_UNK fn_8023807C(s32,s32); void fn_802353C0(void *); M2C_UNK fn_802353CC(void *);
 M2C_UNK memcpy();
 extern u8 lbl_803CB248[];
 BufRange range, rest;
 void *handle; void *stream; s32 n; s32 a, b, c; s32 type;
 stream=arg0->f8;handle=arg0->f4;
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,s32,BufRange*),0x18)(stream,1,0xC800,&range);
 if(range.size<=0){
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
  return;
 }
 if(M2C_FIELD(handle,s16*,0x9A)==0&&M2C_FIELD(handle,s16*,0x98)!=0xD){
  char *p; s32 i;
  for(p=(char*)range.start,i=0;i<0;p++,i++){ if(*p!=0)break; }
  fn_802449D0(&range,i,&rest,&range);
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,0,&rest);
  if(range.size<0x10){
   M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
   return;
  }
 }
 if(M2C_FIELD(handle,s16*,0x9A)==0&&M2C_FIELD(handle,s16*,0x98)!=0xD){
  n=fn_80235478(handle,range.start,range.size);
  if(n==0||n>range.size){
   M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
   return;
  }
  if(n<0){
   M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
   if(fn_80234DF4()==0) fn_8023807C((s32)lbl_803CB248,(s32)(lbl_803CB248+0x1E));
   arg0->f1=4;
   return;
  }
 } else {
  if(M2C_FIELD(handle,s16*,0x98)==0xD){ fn_802353CC(handle); n=0; }
  else { fn_802353C0(handle); n=0; }
 }
 arg0->fA0=n;
 if(arg0->f50){
  a=fn_802355B0((s32)handle);b=fn_802355C0((s32)handle);c=fn_802355B8(handle);
  M2C_FIELD(arg0,void (**)(s32,s32,s32,s32,s32),0x50)(arg0->f54,a,b,c,fn_802356A0(handle));
 }
 if(fn_802355B0((s32)handle)==4) arg0->f3=1;
 if(fn_802355B0((s32)handle)==2) memcpy((u8*)arg0+0x60,(void*)range.start,range.size<0x40?range.size:0x40);
 type=fn_802355B0((s32)handle);
 if((u32)(type-10)<=3||type==20||type==15){
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
 } else {
  fn_802449D0(&range,n,&range,&rest);
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,0,&range);
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&rest);
 }
 if(M2C_FIELD(handle,s32*,0xE0)&&lbl_80451A9C[0]) lbl_80451A9C[0](handle,M2C_FIELD(handle,s32*,0x14));
 arg0->f1=2;
}

s32 fn_802355C0(s32);

#pragma opt_propagation off

void fn_8022D9F4(Arg8022D9F4 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
 s32 fn_802355A8(void *);
 s32 fn_802355C0(s32);
 s32 fn_802436D4(void *);
 s32 info;
 u8 *objects;
 void *first;
 s32 i;
 s32 count;
 s32 half;
 Arg8022D9F4 self;
 self=arg0;
 objects=(u8 *)self;
 info=(s32)self+0x1C;
 i=0;
 first=M2C_FIELD(self,void **,0xC);
 for(;i<fn_802355C0(M2C_FIELD(self,s32 *,4));info+=8,objects+=4,i++) {
 void **obj=M2C_FIELD(objects,void ***,0xC);
 M2C_FIELD(*obj,void (**)(void *,s32,s32,void *),0x18)(obj,0,0x4000,(void *)info);
 }
 *arg1=(M2C_FIELD(self,s32 *,0x1C)-fn_802436D4(first))/2;
 half=M2C_FIELD(self,s32 *,0x20)/2;
 count=M2C_FIELD(self,s32 *,0x38);
 if(half<count) count=half;
 *arg2=count;
 count=M2C_FIELD(self,s32 *,0x3C);
 if(count>=0) *arg3=count-M2C_FIELD(self,s32 *,0x40);
 else *arg3=0x1FFFFFFF;
 fn_802355A8(M2C_FIELD(self,void **,4));
}
#pragma opt_common_subs off
#pragma opt_loop_invariants off

void fn_8022DAEC(S8022D6A8 *arg0) {
s32 fn_802355B0(s32);s32 fn_802355C0(s32);s32 fn_80235620(void*);s32 fn_80235698(void*);s32 fn_802356A0(void*);
void fn_802359E8(void*,s32,s32);void fn_80235A5C(void*);
s32 fn_80237F30(u16*,s32,s16*);M2C_UNK fn_8023807C(s32,s32);
void fn_802449D0(BufRange*,s32,BufRange*,BufRange*);
extern u8 lbl_803CB248[];
BufRange rest,tail;
s16 header;
s32 stop=0;
void *handle=arg0->f4;
void *stream=arg0->f8;
s32 limit=arg0->f3C;
s32 total,count,i,bytes,samples;
void (*callback)(s32);
if(limit>=0&&arg0->f40>=limit) {
callback=M2C_FIELD(arg0,void(**)(s32),0x48);
if(callback)callback(arg0->f4C);
}
if((s32)arg0->f3==1) {
if(M2C_FIELD(*(void**)stream,s32(**)(void*,s32),0x24)(stream,1)==0) {
arg0->f1=3;return;
}
}
M2C_FIELD(*(void**)stream,void(**)(void*,s32,s32,BufRange*),0x18)(stream,1,0x7fffffff,&((CriStreamStateDAEC*)arg0)->range);
if(fn_802355B0((s32)handle)==0&&arg0->f18>=4&&*arg0->f14==0x8001) {
arg0->f1=3;
if(fn_80237F30(arg0->f14,arg0->f18,&header)==0) {
if(header>arg0->f18) {
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&((CriStreamStateDAEC*)arg0)->range);return;
}
fn_802449D0(&((CriStreamStateDAEC*)arg0)->range,header,&((CriStreamStateDAEC*)arg0)->range,&rest);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x20)(stream,0,&((CriStreamStateDAEC*)arg0)->range);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&rest);
}
if(arg0->fA4) {
do {
M2C_FIELD(*(void**)stream,void(**)(void*,s32,s32,BufRange*),0x18)(stream,1,0x7fffffff,&((CriStreamStateDAEC*)arg0)->range);
count=arg0->f18;
if(count==0)return;
for(i=0;i<count;i++){if(M2C_FIELD(arg0,s8**,0x14)[i]!=0)break;}
fn_802449D0(&((CriStreamStateDAEC*)arg0)->range,i,&((CriStreamStateDAEC*)arg0)->range,&rest);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x20)(stream,0,&((CriStreamStateDAEC*)arg0)->range);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&rest);
} while(i>=count);
}
return;
}
total=fn_802356A0(arg0->f4);
if(arg0->f34>=total) {
if(fn_802355B0((s32)handle)!=1||arg0->fB0!=1)stop=1;
} else if(fn_802355B0((s32)handle)==10) {
samples=arg0->f34;
if(samples>0&&samples+0x240>=total)stop=1;
if(total<=0)stop=1;
}
if(stop) {
arg0->f1=3;
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&((CriStreamStateDAEC*)arg0)->range);return;
}
count=fn_80235698(arg0->f4);
{
void *out=arg0->fC;
if(M2C_FIELD(*(void**)out,s32(**)(void*,s32),0x24)(out,0)/2<count) {
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&((CriStreamStateDAEC*)arg0)->range);return;
}
}
if(arg0->fB0!=1&&fn_802355B0((s32)handle)==1) {
if(fn_80235620(handle)==16) {
bytes=fn_802355C0(M2C_FIELD(arg0,s32*,4));
samples=arg0->f34;
if(samples+(arg0->f18/bytes)/2>total) {
fn_802449D0(&((CriStreamStateDAEC*)arg0)->range,bytes*(total-samples)*2,&((CriStreamStateDAEC*)arg0)->range,&tail);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&tail);
}
} else fn_8023807C((s32)(lbl_803CB248+0x3F),(s32)(lbl_803CB248+0x60));
}
if(fn_802355B0((s32)handle)==10) {
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&((CriStreamStateDAEC*)arg0)->range);
}
fn_802359E8(handle,M2C_FIELD(arg0,s32*,0x14),arg0->f18);
fn_80235A5C(handle);
}
#pragma opt_common_subs reset

void fn_8022DF10(S8022D6A8 *arg0) {
 s32 fn_802356A0(void *); s32 fn_80235B10(void *);s32 fn_80235B18(void *);
 s32 fn_802355B0(s32);s32 fn_802355C0(s32);void fn_80235AC8(void *);
 void fn_802449D0(BufRange *,s32,BufRange *,BufRange *);
 BufRange first,rest;
 BufRange *range; void *p; s32 size; void *handle;
 s32 i; void *stream; s32 total,bytes,samples;
 handle=arg0->f4;stream=arg0->f8;
 total=fn_802356A0(handle);bytes=fn_80235B10(handle);samples=fn_80235B18(handle);
 if(fn_802355B0((s32)handle)!=1||arg0->fB0!=1) {
 s32 remain=total-arg0->f34;
 if(samples<remain)remain=samples;
 samples=remain;
 }
 fn_802449D0((BufRange*)((u8*)arg0+0x14),bytes,&first,&rest);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,0,&first);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&rest);
 p=arg0;range=(BufRange*)((u8*)arg0+0x1C);size=samples*2;
 for(i=0;i<fn_802355C0(M2C_FIELD(arg0,s32*,4));range++,p=(u8*)p+4,i++) {
 void (*callback)(s32,s32,s32,s32);
 fn_802449D0(range,size,&first,&rest);
 callback=M2C_FIELD(arg0,void (**)(s32,s32,s32,s32),0x58);
 if(callback)callback(arg0->f5C,i,M2C_FIELD(&first,s32*,0),M2C_FIELD(&first,s32*,4));
 stream=M2C_FIELD(p,void**,0xC);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,1,&first);
 stream=M2C_FIELD(p,void**,0xC);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,0,&rest);
 }
 arg0->f2C+=samples;arg0->f30+=bytes;
 arg0->f34+=samples;arg0->f40+=samples;arg0->f44+=bytes;
 fn_80235AC8(handle);
}

void fn_8022E0C8(S8022D6A8 *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_8022E1F8(S8022D6A8 *);
    void fn_8022E330(S8022D6A8 *);
    void fn_8022D6A8(S8022D6A8 *);
    void fn_8022DAEC(S8022D6A8 *);
    void fn_8022DF10(S8022D6A8 *);
    s32 fn_802359E0(void *);
    s32 fn_80235B10(void *);
    s32 fn_80235B18(void *);
    void fn_802360C0(void *);
    void *obj;
    s16 kind;
    s32 a, b;

    if (arg0->fA8 > 0) {
        fn_802371DC();
        fn_8022E1F8(arg0);
        fn_802371E0();
    }
    if (M2C_FIELD(arg0, s8 *, 0x1) == 2) {
        obj = arg0->f4;
        if (fn_802359E0(obj) == 0) {
            fn_8022DAEC(arg0);
        }
        fn_802360C0(obj);
        if (fn_802359E0(obj) == 3) {
            fn_8022DF10(arg0);
        }
        kind = M2C_FIELD(obj, s16 *, 0x98);
        if (((u16) (kind - 0xA) <= 2) || (kind == 0x14) || (kind == 0xF)) {
            obj = arg0->f4;
            a = fn_80235B10(obj);
            b = fn_80235B18(obj);
            arg0->f2C += b;
            arg0->f30 += a;
            arg0->f34 += b;
        }
    } else if (M2C_FIELD(arg0, s8 *, 0x1) == 1) {
        fn_8022D6A8(arg0);
    }
    if (arg0->fAC > 0) {
        fn_802371DC();
        fn_8022E330(arg0);
        fn_802371E0();
    }
}

void fn_8022E1F8(S8022D6A8 *arg0);

void fn_8022E1F8(S8022D6A8 *arg0) {
 BufRange range;
 void *p;
 s32 whole;
 void *q;
 s32 j;
 s32 i,size,half;
 size=arg0->fA8*2;
 for(i=0,p=arg0;i<arg0->f2;p=(u8*)p+4,i++){
 ((void (*)(void*,s32,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(p,void**,0xC),void**,0x18))(M2C_FIELD(p,void**,0xC),0,0x7FFFFFFF,&range);
 size=size<range.size?size:range.size;
 ((void (*)(void*,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(p,void**,0xC),void**,0x1C))(M2C_FIELD(p,void**,0xC),0,&range);
 }
 half=size/2; whole=half*2;
 if(whole>0){
 for(j=0,q=arg0;j<arg0->f2;q=(u8*)q+4,j++){
 ((void (*)(void*,s32,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(q,void**,0xC),void**,0x18))(M2C_FIELD(q,void**,0xC),0,whole,&range);
 memset((void*)range.start,0,whole);
 ((void (*)(void*,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(q,void**,0xC),void**,0x20))(M2C_FIELD(q,void**,0xC),1,&range);
 }
 arg0->fA8-=half;
 }
}

void fn_8022E330(S8022D6A8 *arg0);

void fn_8022E330(S8022D6A8 *arg0) {
    BufRange range;
    void *p;
    s32 i;
    s32 j;
    s32 size;
    s32 half;
    s32 whole;

    size = arg0->fAC * 2;
    for (i = 0, p = arg0; i < arg0->f2; p = (u8 *)p + 4, i++) {
        ((void (*)(void *,s32,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x18))(M2C_FIELD(p,void **,0xC),1,0x7FFFFFFF,&range);
        size = size < range.size ? size : range.size;
        ((void (*)(void *,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x1C))(M2C_FIELD(p,void **,0xC),1,&range);
    }
    half = size / 2;
    whole = half * 2;
    if (whole > 0) {
        for (j = 0, p = arg0; j < arg0->f2; p = (u8 *)p + 4, j++) {
            ((void (*)(void *,s32,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x18))(M2C_FIELD(p,void **,0xC),1,whole,&range);
            ((void (*)(void *,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x20))(M2C_FIELD(p,void **,0xC),0,&range);
        }
        arg0->fAC -= half;
    }
}

void fn_8022E458(void) {
void fn_802371DC(void); void fn_802371E0(void);
void fn_8022E1F8(S8022D6A8 *); void fn_8022E330(S8022D6A8 *);
void fn_8022D6A8(S8022D6A8 *); void fn_8022DAEC(S8022D6A8 *); void fn_8022DF10(S8022D6A8 *);
s32 fn_802359E0(void *); s32 fn_80235B10(void *); s32 fn_80235B18(void *);
void fn_802360C0(void *);
u8 *entries;
u8 *base;
s32 i;
void *arg0;
s32 offset;
void *obj, *obj2;
s16 kind;
s32 a,b;
void (*cb)(s32);
base=(u8 *)lbl_80451A88;
cb=M2C_FIELD(base,void(**)(s32),4);
if(cb) cb(M2C_FIELD(base,s32*,8));
entries=base+0x18;
i=0; offset=0;
do {
arg0=entries+offset;
if((s32)entries[offset]==1) {
if(M2C_FIELD(arg0,s32*,0xA8)>0) {
fn_802371DC(); fn_8022E1F8(arg0); fn_802371E0();
}
if(M2C_FIELD(arg0,s8*,1)==2) {
obj=M2C_FIELD(arg0,void**,4);
if(fn_802359E0(obj)==0) fn_8022DAEC(arg0);
fn_802360C0(obj);
if(fn_802359E0(obj)==3) fn_8022DF10(arg0);
kind=M2C_FIELD(obj,s16*,0x98);
if((u16)(kind-10)<=2 || kind==20 || kind==15) {
obj2=M2C_FIELD(arg0,void**,4);
a=fn_80235B10(obj2); b=fn_80235B18(obj2);
M2C_FIELD(arg0,s32*,0x2C)+=b;
M2C_FIELD(arg0,s32*,0x30)+=a;
M2C_FIELD(arg0,s32*,0x34)+=b;
}
} else if(M2C_FIELD(arg0,s8*,1)==1) fn_8022D6A8(arg0);
if(M2C_FIELD(arg0,s32*,0xAC)>0) {
fn_802371DC(); fn_8022E330(arg0); fn_802371E0();
}
}
i++; offset+=0xB4;
} while(i<16);
cb=M2C_FIELD(base,void(**)(s32),0xC);
if(cb) cb(M2C_FIELD(base,s32*,0x10));
}

s32 fn_8022E5D8(S8022E5D8 *arg0) {
    return arg0->f30;
}

s32 fn_8022E5E0(S8022E5E0 *arg0) {
    return arg0->f2C;
}

void fn_8022E5E8(S8022E5E8 *arg0, s32 arg1) {
    arg0->f34 = arg1;
}

void fn_8022E5F0(S8022E5F0 *arg0, s32 arg1) {
    void fn_802359C0(void *, s32);
    arg0->fA4 = arg1;
    fn_802359C0(arg0->f4, arg1);
}

void fn_8022E5FC(S8022E5FC *arg0, s32 arg1) {
    void fn_802353B4(void *);
    fn_802353B4((void *) arg0->f4);
}

void fn_8022E604(S8022E604 *arg0, s32 arg1, s32 arg2) {
    arg0->f50 = arg1;
    arg0->f54 = arg2;
}

void fn_8022E610(S8022E610 *arg0, s32 arg1, s32 arg2) {
    arg0->f48 = arg1;
    arg0->f4C = arg2;
}

void fn_8022E61C(S8022E61C *arg0, s32 arg1) {
    arg0->f3C = arg1;
}

void fn_8022E624(S8022E624 *arg0, s32 arg1) {
    arg0->f40 = arg1;
}

void fn_8022E62C(S8022E62C *arg0, s32 arg1) {
    arg0->f44 = arg1;
}

s32 fn_8022E634(S8022E634 *arg0) {
    M2C_UNK fn_802355B0(s32);
    return fn_802355B0(arg0->f4);
}

s32 fn_8022E63C(S8022E63C *arg0) {
    M2C_UNK fn_802355B8(void *);
    return fn_802355B8(arg0->f4);
}

s32 fn_8022E644(S8022E644 *arg0) {
    M2C_UNK fn_802355C0(s32);
    return fn_802355C0(arg0->f4);
}

s32 fn_8022E64C(S8022E64C *arg0) {
    M2C_UNK fn_8023562C(s32);
    return fn_8023562C(arg0->f4);
}

s32 fn_8022E654(S8022E654 *arg0) {
    s32 fn_80235698(void *);

    return fn_80235698(arg0->f4);
}

s32 fn_8022E65C(S8022E65C *arg0) {
    M2C_UNK fn_802356A0(void *);
    return fn_802356A0(arg0->f4);
}

s32 fn_8022E664(S8022E664 *arg0) {
    M2C_UNK fn_802356A8(s32);
    return fn_802356A8(arg0->f4);
}

s32 fn_8022E66C(S8022E66C *arg0) {
    M2C_UNK fn_802356B0(void *);
    return fn_802356B0(arg0->f4);
}

s32 fn_8022E674(S8022E674 *arg0) {
    s32 fn_802356B8(void *);

    if (arg0 == NULL) {
        return 0;
    }
    return fn_802356B8(arg0->f4);
}

s32 fn_8022E690(S8022E690 *arg0) {
    M2C_UNK fn_802356D0(s32);
    return fn_802356D0(arg0->f4);
}

s32 fn_8022E698(S8022E698 *arg0) {
    M2C_UNK fn_802356D8(s32);
    return fn_802356D8(arg0->f4);
}

s16 fn_8022E6A0(S8022E6A0 *arg0) {
    s32 fn_802356E0(void *);
    s16 fn_802356E8(void *);

    if (fn_802356E0(arg0->f4) > 0 && (u8)(arg0->f1 - 2) <= 1U) {
        return fn_802356E8(arg0->f4);
    }
    return 0;
}

s16 fn_8022E6FC(S8022E6FC *arg0, s32 arg1) {
    s32 fn_802356E0(void *);
    s16 fn_802356F0(s32, s32);

    if (fn_802356E0(arg0->f4) > 0 && (u8)(arg0->f1 - 2) <= 1U) {
        return fn_802356F0(M2C_FIELD(arg0, s32 *, 4), arg1);
    }
    return -0x80;
}

s32 fn_8022E768(s32 arg0) {
    return arg0 + 0x60;
}

void fn_8022E770(S8022E770 *arg0) {
    M2C_UNK fn_80235700(s32);
    fn_80235700(arg0->f4);
}

void fn_8022E778(S8022E778 *arg0) {
    void fn_8023574C(void *);
    fn_8023574C(arg0->f4);
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_80233A04(void *arg0, s32 arg1);

void fn_80233A24(void *arg0, s32 arg1);

void fn_80233AB4(void *arg0);

M2C_UNK * fn_80234DF4(void);

void fn_80234E00(void);

void * fn_80234EA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80235044(void *arg0);

void fn_802353B4(void *arg0);

void fn_802353C0(void *arg0);

M2C_UNK fn_802353CC(void *arg0);

s32 fn_80235478(void *arg0, void *arg1, s32 arg2);

void fn_8023559C(void *arg0, s32 arg1, s32 arg2);

s32 fn_802355A8(void *arg0);

M2C_UNK fn_802355B0(s32 arg0);

s32 fn_802355B8(void *arg0);

s32 fn_80235620(void *arg0);

M2C_UNK fn_8023562C(s32 arg0);

s32 fn_80235698(void *arg0);

s32 fn_802356A0(void *arg0);

M2C_UNK fn_802356A8(s32 arg0);

s32 fn_802356B0(void *arg0);

s32 fn_802356B8(void *arg0);

s32 fn_802356D0(s32 arg0);

M2C_UNK fn_802356D8(s32 arg0);

s32 fn_802356E0(void *arg0);

s16 fn_802356E8(void *arg0);

s16 fn_802356F0(s32 arg0, s32 arg1);

M2C_UNK fn_80235700(s32 arg0);

void fn_8023574C(void *arg0);

void fn_802359C0(void *arg0, s32 arg1);

s32 fn_802359E0(void *arg0);

void fn_802359E8(void *arg0, s32 arg1, s32 arg2);

void fn_80235A5C(void *arg0);

void fn_80235A74(void *arg0);

void fn_80235AC8(void *arg0);

s32 fn_80235B10(void *arg0);

s32 fn_80235B18(void *arg0);

void fn_802360C0(void *arg0);

s32 fn_80237F30(u16 *arg0, s32 arg1, s16 *arg2);

M2C_UNK fn_8023807C(s32 arg0, s32 arg1);

s32 fn_802436D4(void *arg0);

s32 fn_80243798(void *arg0);
s32 fn_8024385C(void *arg0);

void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest);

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
    vt = ((S_criProcess8026E334_8022D278 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8022D278 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8022D278 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8022D278 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8022D278 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8022D278 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_8022D278 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_8022D278 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_8022D278 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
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
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") u8 lbl_803CB248[144] = 
    "E03010901 ADXB_DecodeHeader: \0"
    "Can not decode this file format.\0"
    "E07021901 adxsjd_decexec_start: \0"
    "8 or 4bit WAV file can't playback continuously.";
