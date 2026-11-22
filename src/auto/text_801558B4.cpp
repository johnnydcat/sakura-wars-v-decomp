/* Functions from 0x801558B4 to 0x80156ED8, a part of text_80153758.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804026CC.h"
#include "cls/Obj803EC450.h"
#include "cls/S80163DF0.h"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T80155F00_obj: object behind fn_80155F00:obj, fn_801566A4:current, fn_801566A4:maximum (inferred from its accesses, s51) */
#define T80155F00_obj_MEMBERS \
    u8 p0[0x74]; \
    s16 f74; \
    u8 p76[0x1A]; \
    u32 f90; \
    u8 p94[0x8]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x44]; \
    s32 fE8; \
    u8 pEC[0x4]; \
    u32 fF0; \
    u8 pF4[0x34]; \
    u16 f128;
typedef struct T80155F00_obj { T80155F00_obj_MEMBERS } T80155F00_obj;
/* T_S801566A4_60: what S801566A4.f60 points to (struct conversion, step 5) */
#define T_S801566A4_60_MEMBERS \
    u8 p0[0x54]; \
    void *f54;
typedef struct T_S801566A4_60 { T_S801566A4_60_MEMBERS } T_S801566A4_60;
/* S801566A4: first parameter of fn_801566A4 */
#define S801566A4_MEMBERS \
    u8 p0[0x60]; \
    struct T_S801566A4_60 *f60; \
    u8 p64[0x4]; \
    void * *f68; \
    s32 f6C; \
    void * *f70; \
    u8 p74[0x15C]; \
    s32 f1D0;
typedef struct S801566A4 { S801566A4_MEMBERS } S801566A4;
#include "cls/Obj80402D58.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_80402410 T_lbl_80402410;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_80155A90_context T_fn_80155A90_context;
typedef struct T_fn_80155A90_context_f3C T_fn_80155A90_context_f3C;
typedef struct T_fn_801566A4_arg1 T_fn_801566A4_arg1;
typedef struct T_801558B4_6 T_801558B4_6;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_80402410_MEMBERS \
    u8 p0[0x128]; \
    u32 f128; \
    u8 p12C[0x18]; \
    u32 f144; \
    u8 p148[0x18]; \
    u32 f160; \
    u8 p164[0x18]; \
    u32 f17C; \
    u8 p180[0x18]; \
    u32 f198; \
    u8 p19C[0xDC]; \
    u32 f278;
struct T_lbl_80402410 { T_lbl_80402410_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xBC]; \
    s16 fBC; \
    s16 fBE;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_80155A90_context_MEMBERS \
    u8 p0[0x3C]; \
    struct T_fn_80155A90_context_f3C *f3C; \
    u32 f40;
struct T_fn_80155A90_context { T_fn_80155A90_context_MEMBERS };
#define T_fn_80155A90_context_f3C_MEMBERS \
    u8 p0[0xC]; \
    struct T_fn_80155A90_context_f3C *fC;
struct T_fn_80155A90_context_f3C { T_fn_80155A90_context_f3C_MEMBERS };
#define T_fn_801566A4_arg1_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x2]; \
    s16 f72; \
    s16 f74;
struct T_fn_801566A4_arg1 { T_fn_801566A4_arg1_MEMBERS };
#define T_801558B4_6_MEMBERS \
    u8 p0[0x50]; \
    struct Obj80403420 *f50; \
    struct Obj80403420 *f54;
struct T_801558B4_6 { T_801558B4_6_MEMBERS };

typedef struct Motion80156A84 {
    s32 type;
    f32 a,b,c,x,y;
} Motion80156A84;

struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct OwnerObj {
    u8 pad0[0x194];
    DelObj *list194[7];
    u8 pad1[0x1D4 - 0x1B0];
    DelObj *list1D4[6];
};

static inline void DeleteOwnerSlot55A90(OwnerObj *owner) { if (owner->list1D4[0]) { delete owner->list1D4[0]; owner->list1D4[0] = 0; } }

void fn_801559E4(Obj804026CC *arg0);
void fn_80155DF0(Obj804026CC *arg0);
void fn_80156BDC(void *arg0);
M2C_UNK fn_8000ECA8(const char *, ...);
M2C_UNK fn_8014B6A0(void);
M2C_UNK fn_80164E5C(s32);
struct TagObj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void *find(u32);
};

extern const char lbl_803C01DC[];

/* data (moved from auto_data/rodata_803BF608.c) */
extern const u32 lbl_803C01A8[8] = {
    0, 0, 0, 0x41100000, 0x42AC0000, 0, 0x42AC0000, 0x41100000
};

void *fn_801558B4(Obj804026CC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8014B41C(void *, s32, s32, s32);
    extern const char lbl_803C01DC[];
    extern void *lbl_804026CC[];

    fn_8014B41C(arg0, arg1, arg2, arg3);
    arg0->f10 = ((u8 *)lbl_804026CC);
    arg0->f34 = ((u8 *)lbl_804026CC) + 0x38;
    arg0->f0 = 0x43494153;
    arg0->f4C = 0;
    arg0->f194 = 0;
    arg0->f1B4 = 0;
    arg0->f198 = 0;
    arg0->f1B8 = 0;
    arg0->f19C = 0;
    arg0->f1BC = 0;
    arg0->f1A0 = 0;
    arg0->f1C0 = 0;
    arg0->f1A4 = 0;
    arg0->f1C4 = 0;
    arg0->f1A8 = 0;
    arg0->f1C8 = 0;
    arg0->f1AC = 0;
    arg0->f1CC = 0;
    arg0->f1B0 = arg3;
    arg0->f1D0 = 0;
    arg0->f1D4 = 0;
    arg0->f1D8 = 0;
    arg0->f1DC = 0;
    arg0->f1E0 = 0;
    arg0->f1E4 = 0;
    arg0->f1E8 = (void *)0;
    arg0->f4 &= ~0x10000000;
    fn_8000ECA8(lbl_803C01DC);
    return arg0;
}

void *fn_8015598C(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801559E4(Obj804026CC *arg0) {
    OwnerObj *self = (OwnerObj *) arg0;
    u32 i;

    fn_8000ECA8(lbl_803C01DC + 0x24);
    for (i = 0; i < 6; i++) {
        if (self->list1D4[i] != 0) {
            delete self->list1D4[i];
            self->list1D4[i] = 0;
        }
    }
    fn_80156BDC(arg0);
    arg0->f18 |= 0x80000000;
}

void fn_80155A90(Obj804026CC *arg0) {
 s32 fn_801661D0(s32);
 void *fn_80166244(s32);
 M2C_UNK fn_8014B810(void*,s32,void*,s32);
 M2C_UNK fn_8014BF38(void*,const char*,...);
 s32 fn_8014BFF0(void*);
 void fn_80155F00(Obj804026CC *arg0);
 void fn_80156A84(void*);
 void fn_80156C54(void*,s32);
 void *fn_8000D760(u32);
 void *fn_801645E4(void*,void*,s32);
 u32 fn_801CC49C(void*,s32*);
 
 s32 p[8];
 T_fn_80155A90_context *context;
 u32 i;
 void *obj,*res;
 if((arg0->f4&0x40000000) || arg0->f4C==5) return;
 switch(arg0->f4C) {
 case 0:
 if(!fn_801661D0(0)) return;
 p[0]=0;p[2]=-1;p[3]=8;p[4]=-1;p[6]=-1;p[7]=4;p[1]=7;p[5]=1;
 arg0->f1D0=fn_801CC49C((u8*)arg0+0x1B4,p);
 if(!arg0->f1D0) {
 arg0->f4|=0x40000000;arg0->f4C=5;return;
 }
 context=(T_fn_80155A90_context *)fn_80166244(0);
 fn_8014B810(arg0,24,context,1);
 switch(arg0->f1D0) {
 case 1: fn_80156C54(arg0,0);fn_80156C54(arg0,1);fn_80156C54(arg0,2);fn_80156C54(arg0,3);fn_80156C54(arg0,4);break;
 case 2: fn_80156C54(arg0,0);fn_80156C54(arg0,1);fn_80156C54(arg0,3);fn_80156C54(arg0,4);break;
 case 3: fn_80156C54(arg0,0);fn_80156C54(arg0,2);fn_80156C54(arg0,4);break;
 case 4: fn_80156C54(arg0,0);fn_80156C54(arg0,4);break;
 case 5: fn_80156C54(arg0,4);break;
 case 6:break;
 default:fn_8014BF38(arg0,lbl_803C01DC+0x45,arg0->f1D0);return;
 }
 for(i=0;i<6;i++) {
 DeleteOwnerSlot55A90((struct OwnerObj*)((u8*)arg0+i*4));
 obj=fn_8000D760(0x200);
 if(obj) {
 res=context->f3C;
 if(!res || context->f40<=3) res=0;
 else res=((T_fn_80155A90_context_f3C *)res)->fC;
 obj=fn_801645E4(obj,res,-1);
 }
 M2C_FIELD((u8*)arg0+i*4,void**,0x1D4)=obj;
 if(obj) {
 ((Obj80403420 *)obj)->fE8=94;
 obj=M2C_FIELD((u8*)arg0+i*4,void**,0x1D4);
 ((Obj80403420 *)obj)->fF0|=0x1000;
 }
 }
 fn_80155F00(arg0);
 arg0->f4C=1;
 arg0->f54=5.0f;
 arg0->f4|=0x10000000;
 case 1:
 if(fn_8014BFF0(arg0)) arg0->f4C=2;
 break;
 case 3:
 if(arg0->f4&0x10000000) fn_80156A84(arg0);
 arg0->f4C=4;arg0->f54=10.0f;break;
 case 4:if(fn_8014BFF0(arg0)) arg0->f4C=5;break;
 }
}

void fn_80155DCC(Obj804026CC *arg0) {
void fn_8014B5B4(void *);
if ((arg0->f4&0x40000000) || arg0->f4C==5) return;
fn_8014B5B4(arg0);
}

void fn_80155DF0(Obj804026CC *arg0) {
    u32 i;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    switch (arg0->f4C) {
    case 5:
    case 0:
        return;
    default:
        fn_8014B6A0();
        for (i = 0; i < 6; i++) {
            if (((OwnerObj *) arg0)->list1D4[i] != 0) {
                fn_80164E5C((s32) ((OwnerObj *) arg0)->list1D4[i]);
            }
        }
        for (i = 0; i < 7; i++) {
            if (((OwnerObj *) arg0)->list194[i] != 0) {
                fn_80164E5C((s32) ((OwnerObj *) arg0)->list194[i]);
            }
        }
    }
}

void fn_80155E9C(Obj804026CC *arg0) {
    M2C_UNK fn_8014B7F0();
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 5:
    case 0:
        return;
    default:
        fn_8014B7F0();
    }
}

void fn_80155EC8(Obj804026CC *arg0, s32 arg1) {
    void fn_80155F00(Obj804026CC *arg0);
    arg0->f1B0 = arg1;
    fn_80155F00(arg0);
    arg0->f4C = 2;
}

void fn_80155F00(Obj804026CC *arg0){
M2C_UNK fn_8014BEA0(void*);
M2C_UNK fn_8014B938(void*,void*);
void fn_801566A4(S801566A4 *,void*,void**);
s32 fn_80156D7C(void*,s32);
void *fn_80163DF0(void*,s32);
M2C_UNK fn_80164F2C(void*,void*,void*);
void fn_80165394(void*,s32,s32,s32,f32,f32);
s32 fn_80169A2C(void*,s32,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
extern u8 lbl_80402410[];
extern void *lbl_8056FFBC;
extern s32 lbl_8056F500;
extern s32 lbl_8056F504;

void *members[5];
s32 ready[5];
Motion80156A84 m1,m2,m3,m4,m5;
u32 tagA,tagB,tagC,tagD;
void *owner,*obj,*res,*context;
void **out,**mp;
s32 *rp;
s32 count,mainReady,i,j,level,priority,index,key,n;
s32 memberCount,loops;
u32 k,flags;
f32 py;
f32 y;
owner=(void*)arg0->f1B0;count=0;
fn_8014BEA0(arg0);fn_8014B938(arg0,lbl_80402410);
for(i=0;i<6;i++){obj=M2C_FIELD((u8*)arg0+i*4,void**,0x1d4);if(obj)((T80155F00_obj *)obj)->fF0&=~0x8000;}
for(i=0;i<5;i++){members[i]=0;ready[i]=0;}
context=lbl_8056FFBC;
mainReady=((S80163DF0 *)owner)->f74>=((T_lbl_8056FFBC *)context)->f50->fBC;
out=members;rp=ready;
for(k=0;k<arg0->f1D0;k++){
obj=M2C_FIELD((u8*)arg0+k*4,void**,0x1b4);
if(((T80155F00_obj *)obj)->f90!=((S80163DF0 *)owner)->f90){
members[count]=obj;
ready[count]=((T80155F00_obj *)obj)->f74>=((T_lbl_8056FFBC *)context)->f50->fBE;count++;
}}
for(i=0;i<arg0->f64;i++){
obj=arg0->f60[i];if(obj){
if(i<=4||i==21)priority=60;else if(i<=9)priority=50;else if(i<=19||(u32)(i-22)<=1)priority=70;else priority=60;
((T80155F00_obj *)obj)->fE8=priority;
M2C_FIELD(arg0->f60[i],u32*,0xf0)|=0x1000;
M2C_FIELD(arg0->f60[i],u16*,0x128)|=0x4000;
}}
y=0.0f;
for(i=0;i<5;i++){
obj=arg0->f60[i];
if(obj){
((T80155F00_obj *)obj)->f9C=(-800.0f);
((T80155F00_obj *)obj)->fF0|=0x80000000;
((T80155F00_obj *)obj)->fA0=80.0f*y+60.0f;
((T80155F00_obj *)obj)->fF0|=0x80000000;
}
y+=1.0f;
}
{
s32 i,index;
void **mp;
s32 priority,j,level;
mp=members;
for(i=5,j=0,priority=3;i<10;i++,priority+=4,j++){
index=priority+17;
obj=M2C_FIELD((u8*)(void*)arg0->f60+index,void**,0);if(obj){
((T80155F00_obj *)obj)->f9C=(-800.0f);((T80155F00_obj *)obj)->fF0|=0x80000000;
level=fn_80169A2C(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50,((S80163DF0 *)owner)->f94,M2C_FIELD(*mp,s32*,0x94));
if(level>4)level=4;if(level<0)level=0;
if(level>=4)fn_80165394(M2C_FIELD((u8*)(void*)arg0->f60+index,void**,0),j+20,0,-1,0.0f,0.0f);
else fn_80165394(M2C_FIELD((u8*)(void*)arg0->f60+index,void**,0),priority-level,0,-1,0.0f,0.0f);
mp++;
}}
}
obj=arg0->f60[21];((T80155F00_obj *)obj)->f9C=(-800.0f);((T80155F00_obj *)obj)->fF0|=0x80000000;
obj=arg0->f60[20];((T80155F00_obj *)obj)->f9C=(-800.0f);((T80155F00_obj *)obj)->fF0|=0x80000000;
if(!mainReady){
((Obj80403420 *)arg0->f1E8)->f128|=0x4000;
fn_80165394(arg0->f1E8,0,0,-1,0.0f,0.0f);
tagA=0x534c4c48;key=__lwbrx(&tagA,0);
res=((TagObj**)arg0->f60)[21]->find(key);
fn_80164F2C(arg0->f60[21],arg0->f1E8,res);

}
{
u32 *tagPtr;
s32 i;
s32 *rp;
void *walk;
s32 j;
walk=arg0;rp=ready;tagPtr=&tagB;
for(i=0,j=0;i<5;i++,walk=(u8*)walk+4,j+=4){
obj=M2C_FIELD((u8*)(void*)arg0->f60+j,void**,0);if(obj){
if(*rp){m1.x=((T80155F00_obj *)obj)->f9C;m1.a=0.0f;m1.type=1;m1.y=0.0f;m1.b=0.25f;m1.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m1,0x18);
}else{
m2.x=((T80155F00_obj *)obj)->f9C;m2.a=0.0f;m2.type=1;m2.y=(-30.0f);m2.b=0.25f;m2.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m2,0x18);

obj=(void*)((Obj804026CC *)walk)->f1D4;if(obj){
((T80155F00_obj *)obj)->f128|=0x4000;
fn_80165394((void*)((Obj804026CC *)walk)->f1D4,0,0,-1,0.0f,0.0f);
tagB=0x534c4c42;key=__lwbrx(tagPtr,0);
res=((TagObj**)arg0->f60)[i]->find(key);
fn_80164F2C(M2C_FIELD((u8*)(void*)arg0->f60+j,void**,0),(void*)((Obj804026CC *)walk)->f1D4,res);

}}
rp++;
}}
}
for(i=5;i<10;i++){obj=arg0->f60[i];if(obj){m3.x=((T80155F00_obj *)obj)->f9C;m3.a=0.0f;m3.type=1;m3.y=0.0f;m3.b=0.25f;m3.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m3,0x18);
}}
obj=arg0->f60[20];m4.x=((T80155F00_obj *)obj)->f9C;m4.a=0.0f;m4.type=1;m4.y=0.0f;m4.b=0.25f;m4.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m4,0x18);

obj=arg0->f60[21];m5.x=((T80155F00_obj *)obj)->f9C;m5.a=0.0f;m5.type=1;m5.y=0.0f;m5.b=0.25f;m5.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m5,0x18);

n=0;fn_80156BDC(arg0);

for(i=0;i<count;i++){
obj=fn_80163DF0(members[i],0x3d);M2C_FIELD((u8*)arg0+i*4,void**,0x194)=obj;
if(obj){
index=fn_80156D7C(arg0,n);if(index>=0){
tagC=0x534c4c41;key=__lwbrx(&tagC,0);
res=((TagObj**)arg0->f60)[index]->find(key);
fn_80164F2C(arg0->f60[index],M2C_FIELD((u8*)arg0+i*4,void**,0x194),res);

if(!ready[i]||((S80163DF0 *)owner)->f454!=M2C_FIELD(members[i],u32*,0x454)||(M2C_FIELD(members[i],u32*,0xac)&1))
M2C_FIELD(M2C_FIELD((u8*)arg0+i*4,void**,0x194),s32*,0x74)=lbl_8056F500;
}n++;
}
}
{
struct {void **value;} slot;
slot.value=(void**)((u8*)arg0+i*4);
slot.value[0x194/4]=fn_80163DF0(owner,0x3d);
if(slot.value[0x194/4]){tagD=0x534c4c47;key=__lwbrx(&tagD,0);
res=((TagObj**)arg0->f60)[21]->find(key);
fn_80164F2C(arg0->f60[21],slot.value[0x194/4],res);

if(!mainReady)M2C_FIELD(slot.value[0x194/4],s32*,0x74)=lbl_8056F504;
}
}
((void(*)(void*,void*,void**,s32,s32*))fn_801566A4)(arg0,owner,members,mainReady,ready);
}
void fn_801566A4(S801566A4 *arg0, void *arg1, void **arg2) {
    typedef struct { s32 v[8]; } Rect801566A4;
    M2C_UNK fn_8014BD84(void *, s32);
    M2C_UNK fn_8014BE10(void *, s32);
    M2C_UNK fn_800B7980(void *, void *, void *, void *, void *);
    M2C_UNK fn_801652EC(void *, void *, void *);
    M2C_UNK fn_8015D1F0(void *, s32, void *, f32);
    M2C_UNK fn_8015D498(void *, s32, void *, f32);
    s32 fn_80156D7C(void *, s32);
    f32 fn_80381560(s32);
    extern const u32 lbl_803C01A8[];
    
    Rect801566A4 rect;
    u32 tagA, tagB, tagC, tagD;
    s32 i;
    s32 count;
    s32 idx;
    s32 key;
    void *res;
    void **parts;
    f32 lo, hi, ratio;

    fn_8014BD84(arg0, arg0->f1D0 * 2);
    fn_8014BE10(arg0, 1);
    rect = (*(const Rect801566A4 *)lbl_803C01A8);
    fn_800B7980(*arg0->f70, &rect.v[0], &rect.v[2], &rect.v[4], &rect.v[6]);
    hi = 1.0f;
    lo = 0.0f;
    count = 0;
    for (i = 0; i < arg0->f6C; i += 2) {
        M2C_FIELD(arg0->f68[i], void **, 0x1C) = *arg0->f70;
        M2C_FIELD(arg0->f68[i + 1], void **, 0x1C) = *arg0->f70;
        if (i == 0) {
            {
                s32 maximum = ((T_fn_801566A4_arg1 *)arg1)->f6C;
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = ((T_fn_801566A4_arg1 *)arg1)->f6E;
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D1F0(arg0->f68[i], 0x3E, arg1, ratio);
            }
            {
                s32 maximum = ((T_fn_801566A4_arg1 *)arg1)->f72;
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = ((T_fn_801566A4_arg1 *)arg1)->f74;
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D498(arg0->f68[i + 1], 0x3E, arg1, ratio);
            }
            tagA = 0x534C4C48;
            key = __lwbrx(&tagA, 0);
            res = ((TagObj *)arg0->f60->f54)->find(key);
            fn_801652EC(arg0->f60->f54, arg0->f68[i], res);
            tagB = 0x534C4C4B;
            key = __lwbrx(&tagB, 0);
            res = ((TagObj *)arg0->f60->f54)->find(key);
            fn_801652EC(arg0->f60->f54, arg0->f68[i + 1], res);
        } else {
            {
                s32 maximum = M2C_FIELD(*arg2, s16 *, 0x6C);
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = M2C_FIELD(*arg2, s16 *, 0x6E);
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D1F0(arg0->f68[i], 0x3E, *arg2, ratio);
            }
            {
                s32 maximum = M2C_FIELD(*arg2, s16 *, 0x72);
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = M2C_FIELD(*arg2, s16 *, 0x74);
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D498(arg0->f68[i + 1], 0x3E, *arg2, ratio);
            }
            idx = fn_80156D7C(arg0, count);
            if (idx >= 0) {
                tagC = 0x534C4C42;
                key = __lwbrx(&tagC, 0);
                res = ((TagObj **)arg0->f60)[idx]->find(key);
                fn_801652EC(((void **)arg0->f60)[idx], arg0->f68[i], res);
                tagD = 0x534C4C45;
                key = __lwbrx(&tagD, 0);
                res = ((TagObj **)arg0->f60)[idx]->find(key);
                fn_801652EC(((void **)arg0->f60)[idx], arg0->f68[i + 1], res);
            }
            arg2++;
            count++;
        }
    }
}

void fn_80156A84(void *arg0) {
M2C_UNK fn_8037EDD0(void *,void *,s32);

Motion80156A84 first,second,third;
Obj80403420 *obj;
s32 offset,i;
f32 x;
for(i=0,offset=0;i<10;i++,offset+=4) {
obj=(Obj80403420 *)M2C_FIELD((u8 *)(void *)((Obj804026CC *)arg0)->f60+offset,void **,0);
if(obj){
first.x=obj->f9C;
first.a=0.0f;
first.type=1;
first.y=(-800.0f);
first.b=0.25f;
first.c=0.0f;
fn_8037EDD0((u8 *)obj+0x16C,&first,0x18);
}
}
obj=((T_801558B4_6 *)(void *)((Obj804026CC *)arg0)->f60)->f50;
x=obj->f9C;
second.a=0.0f;
second.type=1;
second.x=x;
second.y=(-800.0f);
second.b=0.25f;
second.c=0.0f;
fn_8037EDD0((u8 *)obj+0x16C,&second,0x18);
obj=((T_801558B4_6 *)(void *)((Obj804026CC *)arg0)->f60)->f54;
x=obj->f9C;
third.a=0.0f;
third.type=1;
third.x=x;
third.y=(-800.0f);
third.b=0.25f;
third.c=0.0f;
fn_8037EDD0((u8 *)obj+0x16C,&third,0x18);
}

void fn_80156BDC(void *arg0) {
    OwnerObj *self = (OwnerObj *) arg0;
    s32 i;

    for (i = 0; i < 7; i++) {
        if (self->list194[i] != 0) {
            delete self->list194[i];
            self->list194[i] = 0;
        }
    }
}

void fn_80156C54(Obj804026CC *arg0,s32 arg1) {
DelObj *p;
s32 index;
index=arg1;
p=((DelObj **)arg0->f60)[index];
if(p){delete p;((DelObj **)arg0->f60)[index]=0;}
index=arg1+5;
p=((DelObj **)arg0->f60)[index];
if(p){delete p;((DelObj **)arg0->f60)[index]=0;}
index=arg1+10;
p=((DelObj **)arg0->f60)[index];
if(p){delete p;((DelObj **)arg0->f60)[index]=0;}
index=arg1+15;
p=((DelObj **)arg0->f60)[index];
if(p){delete p;((DelObj **)arg0->f60)[index]=0;}
}

s32 fn_80156D7C(void *arg0, s32 arg1) {
    s32 ids[5] = {0, 1, 2, 3, 4};
    s32 i;
    for (i = 0; i < 5; i++) {
        if (((Obj804026CC *)arg0)->f60[ids[i]] != 0 && --arg1 < 0) {
            return ids[i];
        }
    }
    return -1;
}

/* .rodata tail 0x803C01DC-0x803C0250 (the unit's message strings) */
extern const char lbl_803C01DC[0x74] = "[SLG][SlgArmsInfoCoop] Initialized.\000[SLG][SlgArmsInfoCoop] Released.\000[SlgArmsInfoCoop][Main] m_uUnitNum error.(%d)\000";

/* data (moved from auto_data/data_80402370.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_80156ED0(s32, s32);
extern void fn_8019A3D0();
extern void fn_800F0240();
u8 lbl_80402410[700] = {
    0, 0, 0, 0, 0, 0, 0, 0x19,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0x19, 0, 0, 0, 0,
    0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 2, 0, 0, 0, 0x19,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 3,
    0, 0, 0, 0x19, 0, 0, 0, 0,
    0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 4, 0, 0, 0, 0x19,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 5,
    0, 0, 0, 0, 0, 0, 0, 0,
    0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 6, 0, 0, 0, 4,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 7,
    0, 0, 0, 8, 0, 0, 0, 0,
    0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 8, 0, 0, 0, 0xC,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0x10, 0, 0, 0, 0,
    0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0xA, 0, 0, 0, 0x1D,
    0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0xB,
    0, 0, 0, 0x1D, 0, 0, 0, 1,
    0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0xC, 0, 0, 0, 0x1D,
    0, 0, 0, 1, 0, 0, 0, 2,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0xD,
    0, 0, 0, 0x1D, 0, 0, 0, 1,
    0, 0, 0, 3, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0xE, 0, 0, 0, 0x1D,
    0, 0, 0, 1, 0, 0, 0, 4,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0xF,
    0, 0, 0, 0x1D, 0, 0, 0, 2,
    0, 0, 0, 0xA, 0, 0, 0, 0,
    0, 0, 0, 0, 0x41, 0x30, 0, 0,
    0, 0, 0, 0x10, 0, 0, 0, 0x1D,
    0, 0, 0, 2, 0, 0, 0, 0xB,
    0, 0, 0, 0, 0, 0, 0, 0,
    0x41, 0x30, 0, 0, 0, 0, 0, 0x11,
    0, 0, 0, 0x1D, 0, 0, 0, 2,
    0, 0, 0, 0xC, 0, 0, 0, 0,
    0, 0, 0, 0, 0x41, 0x30, 0, 0,
    0, 0, 0, 0x12, 0, 0, 0, 0x1D,
    0, 0, 0, 2, 0, 0, 0, 0xD,
    0, 0, 0, 0, 0, 0, 0, 0,
    0x41, 0x30, 0, 0, 0, 0, 0, 0x13,
    0, 0, 0, 0x1D, 0, 0, 0, 2,
    0, 0, 0, 0xE, 0, 0, 0, 0,
    0, 0, 0, 0, 0x41, 0x30, 0, 0,
    0, 0, 0, 0x14, 0, 0, 0, 0x1B,
    0, 0, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x15,
    0, 0, 0, 0x1A, 0, 0, 0, 0,
    0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0x16, 0, 0, 0, 0x1D,
    0, 0, 0, 1, 0, 0, 0, 0x15,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0x17,
    0, 0, 0, 0x1D, 0, 0, 0, 2,
    0, 0, 0, 0x16, 0, 0, 0, 0,
    0, 0, 0, 0, 0x41, 0x30, 0, 0,
    0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0
};
void *lbl_804026CC[19] = {
    0, 0, &fn_8015598C, &fn_803ABC60,
    &fn_803ABC64, &fn_80155A90, &fn_80155DCC, &fn_80155DF0,
    &fn_80155E9C, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801559E4, 0, 0,
    &fn_80156ED0, &fn_8019A3D0, &fn_800F0240
};

/* ---- text_80156E50.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
extern u8 lbl_80402410[];

void fn_80156E50(void) {
u8 *base = lbl_80402410;
u32 a,b,c,d,e,f;
u32 value;
a=0x534C4C42;
value=__lwbrx(&a,0);
((T_lbl_80402410 *)base)->f128=value;
b=0x534C4C42;
value=__lwbrx(&b,0);
((T_lbl_80402410 *)base)->f144=value;
c=0x534C4C42;
value=__lwbrx(&c,0);
((T_lbl_80402410 *)base)->f160=value;
d=0x534C4C42;
value=__lwbrx(&d,0);
((T_lbl_80402410 *)base)->f17C=value;
e=0x534C4C42;
value=__lwbrx(&e,0);
((T_lbl_80402410 *)base)->f198=value;
f=0x534C4C48;
value=__lwbrx(&f,0);
((T_lbl_80402410 *)base)->f278=value;
}
/* ---- moved from auto/text_80156ED0.c (functions 0x80156ED0-0x80156ED8: same original file) ---- */
void fn_80156ED0(s32 arg0, s32 arg1) {
    ((M2C_UNK (*)(s32, s32))fn_8015598C)(arg0 - 0x34, arg1);
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
extern __declspec(section ".ctors") void (*const lbl_803B3120)(void) = fn_80156E50;
#pragma force_active reset

s32 lbl_8056F500 = -10197916;
s32 lbl_8056F504 = -10197916;

} /* extern "C" */
