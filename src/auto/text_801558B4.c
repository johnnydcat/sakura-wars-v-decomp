/* Functions from 0x801558B4 to 0x80156E50, a part of text_80153758.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
static inline s32 ActorStateBlocked(void *self) {
    if (M2C_FIELD(self, u32 *, 4) & 0x40000000) return 1;
    if (M2C_FIELD(self, s32 *, 0x4C) == 8) return 1;
    return 0;
}
typedef struct Vec4_801552D0 { f32 x, y, z, w; } Vec4_801552D0;

typedef struct Motion80156A84 {
    s32 type;
    f32 a,b,c,x,y;
} Motion80156A84;

extern const f32 lbl_80572FF0;

#pragma cplusplus on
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
static inline void DeleteSlot55A90(DelObj **slot) { if (*slot) { delete *slot; *slot = 0; } }
static inline void DeleteOwnerSlot55A90(OwnerObj *owner) { if (owner->list1D4[0]) { delete owner->list1D4[0]; owner->list1D4[0] = 0; } }
extern "C" void fn_8000D82C(void *);
extern "C" void fn_801559E4(void *arg0);
extern "C" void fn_80155DF0(void *arg0);
extern "C" void fn_80156BDC(void *arg0);
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);
extern "C" M2C_UNK fn_8014B6A0(void);
extern "C" M2C_UNK fn_80164E5C(s32);
struct TagObj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void *find(u32);
};
#pragma cplusplus off

extern const char lbl_803C01DC[];


static inline f32 GaugeRatio801566A4(s16 *p, f32 hi, f32 lo) {
    f32 fn_80381560(s32);
    s32 maximum = p[0];
    f32 ratio;
    if (maximum <= 0) {
        ratio = 0.0f;
    } else {
        s32 current = p[1];
        f32 denom = fn_80381560(maximum);
        ratio = fn_80381560(current) / denom;
        if (ratio > hi) ratio = hi;
        if (ratio < lo) ratio = lo;
    }
    return ratio;
}


void fn_80153758(s32 arg0);

void fn_80153760(s32 arg0);

#pragma function_align 4
void * fn_80153768(void *arg0, s32 arg1, s32 arg2, u32 *arg3, u32 arg4, u32 arg5);
#pragma push
#pragma auto_inline off
M2C_UNK fn_80153940(s32 arg0, s32 arg1);

void fn_801539C8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma pop

void fn_80153D60(void *arg0);

#pragma global_optimizer on
void fn_80153D84(void *arg0);
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_80153E1C(void *arg0);

#pragma global_optimizer off
void fn_80153E4C(void *arg0,s32 arg1);
#pragma global_optimizer reset

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_801541F8(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma global_optimizer reset
void fn_80154E14(void *arg0);

extern const f32 lbl_80572F98;
extern const f32 lbl_80572FB4;
void fn_80154EF4(void *arg0);

void fn_80155084(void *arg0);

void fn_801550F4(s32 arg0, s32 arg1);

void * fn_801550FC(void *arg0, s32 arg1, s32 arg2);

void fn_80155170(void *arg0);

void fn_80155180(void *arg0);

void fn_801551D4(void *arg0);

void fn_80155278(void *arg0);

void fn_801552CC(void *arg0);

void fn_801552D0(void *arg0);

void fn_80155788(void *arg0);

M2C_UNK fn_80155844(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80154FC4(void *arg0);
#pragma cplusplus off

#pragma dont_inline on
void fn_801558AC(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_801558B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
/* data (moved from auto_data/rodata_803BF608.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
const u32 lbl_803C01A8[8] = {
    0, 0, 0, 0x41100000, 0x42AC0000, 0, 0x42AC0000, 0x41100000
};
#pragma explicit_zero_data reset
#pragma cplusplus reset

void *fn_801558B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8014B41C(void *, s32, s32, s32);
    extern const char lbl_803C01DC[];
    extern void *lbl_804026CC[];

    fn_8014B41C(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_804026CC);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_804026CC) + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x43494153;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x10000000;
    fn_8000ECA8(lbl_803C01DC);
    return arg0;
}

#pragma dont_inline off

#pragma cplusplus off
void * fn_8015598C(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8015598C(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma cplusplus off
void fn_801559E4(void *arg0);
#pragma cplusplus reset
void fn_801559E4(void *arg0) {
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
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus off
#pragma cplusplus off
void fn_80155A90(void *arg0);
#pragma cplusplus reset
void fn_80155A90(void *arg0) {
 s32 fn_801661D0(s32);
 void *fn_80166244(s32);
 M2C_UNK fn_8014B810(void*,s32,void*,s32);
 M2C_UNK fn_8014BF38(void*,const char*,...);
 s32 fn_8014BFF0(void*);
 void fn_80155F00();
 void fn_80156A84(void*);
 void fn_80156C54(void*,s32);
 void *fn_8000D760(u32);
 void *fn_801645E4(void*,void*,s32);
 u32 fn_801CC49C(void*,s32*);
 
 s32 p[8];
 void *context;
 u32 i;
 void *obj,*res;
 if((M2C_FIELD(arg0,u32*,4)&0x40000000) || M2C_FIELD(arg0,s32*,0x4C)==5) return;
 switch(M2C_FIELD(arg0,s32*,0x4C)) {
 case 0:
 if(!fn_801661D0(0)) return;
 p[0]=0;p[2]=-1;p[3]=8;p[4]=-1;p[6]=-1;p[7]=4;p[1]=7;p[5]=1;
 M2C_FIELD(arg0,u32*,0x1D0)=fn_801CC49C((u8*)arg0+0x1B4,p);
 if(!M2C_FIELD(arg0,u32*,0x1D0)) {
 M2C_FIELD(arg0,u32*,4)|=0x40000000;M2C_FIELD(arg0,s32*,0x4C)=5;return;
 }
 context=fn_80166244(0);
 fn_8014B810(arg0,24,context,1);
 switch(M2C_FIELD(arg0,u32*,0x1D0)) {
 case 1: fn_80156C54(arg0,0);fn_80156C54(arg0,1);fn_80156C54(arg0,2);fn_80156C54(arg0,3);fn_80156C54(arg0,4);break;
 case 2: fn_80156C54(arg0,0);fn_80156C54(arg0,1);fn_80156C54(arg0,3);fn_80156C54(arg0,4);break;
 case 3: fn_80156C54(arg0,0);fn_80156C54(arg0,2);fn_80156C54(arg0,4);break;
 case 4: fn_80156C54(arg0,0);fn_80156C54(arg0,4);break;
 case 5: fn_80156C54(arg0,4);break;
 case 6:break;
 default:fn_8014BF38(arg0,lbl_803C01DC+0x45,M2C_FIELD(arg0,u32*,0x1D0));return;
 }
 for(i=0;i<6;i++) {
 DeleteOwnerSlot55A90((struct OwnerObj*)((u8*)arg0+i*4));
 obj=fn_8000D760(0x200);
 if(obj) {
 res=M2C_FIELD(context,void**,0x3C);
 if(!res || M2C_FIELD(context,u32*,0x40)<=3) res=0;
 else res=M2C_FIELD(res,void**,12);
 obj=fn_801645E4(obj,res,-1);
 }
 M2C_FIELD((u8*)arg0+i*4,void**,0x1D4)=obj;
 if(obj) {
 M2C_FIELD(obj,s32*,0xE8)=94;
 obj=M2C_FIELD((u8*)arg0+i*4,void**,0x1D4);
 M2C_FIELD(obj,u32*,0xF0)|=0x1000;
 }
 }
 fn_80155F00(arg0);
 M2C_FIELD(arg0,s32*,0x4C)=1;
 M2C_FIELD(arg0,f32*,0x54)=5.0f;
 M2C_FIELD(arg0,u32*,4)|=0x10000000;
 case 1:
 if(fn_8014BFF0(arg0)) M2C_FIELD(arg0,s32*,0x4C)=2;
 break;
 case 3:
 if(M2C_FIELD(arg0,u32*,4)&0x10000000) fn_80156A84(arg0);
 M2C_FIELD(arg0,s32*,0x4C)=4;M2C_FIELD(arg0,f32*,0x54)=10.0f;break;
 case 4:if(fn_8014BFF0(arg0)) M2C_FIELD(arg0,s32*,0x4C)=5;break;
 }
}
#pragma cplusplus off
void fn_80155DCC(void *arg0);
#pragma cplusplus reset
void fn_80155DCC(void *arg0) {
void fn_8014B5B4(void *);
if ((M2C_FIELD(arg0,u32 *,4)&0x40000000) || M2C_FIELD(arg0,s32 *,0x4c)==5) return;
fn_8014B5B4(arg0);
}

#pragma cplusplus on
#pragma cplusplus off
void fn_80155DF0(void *arg0);
#pragma cplusplus reset
void fn_80155DF0(void *arg0) {
    u32 i;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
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
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus off
void fn_80155E9C(void *arg0);
#pragma cplusplus reset
void fn_80155E9C(void *arg0) {
    M2C_UNK fn_8014B7F0();
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 5:
    case 0:
        return;
    default:
        fn_8014B7F0();
    }
}

#pragma cplusplus off
void fn_80155EC8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80155EC8(void *arg0, s32 arg1) {
    void fn_80155F00();
    M2C_FIELD(arg0, s32 *, 0x1B0) = arg1;
    fn_80155F00();
    M2C_FIELD(arg0, s32 *, 0x4C) = 2;
}


#pragma opt_strength_reduction on
#pragma cplusplus off
void fn_80155F00(void *arg0);
#pragma cplusplus reset
void fn_80155F00(void *arg0){
M2C_UNK fn_8014BEA0(void*);
M2C_UNK fn_8014B938(void*,void*);
void fn_801566A4(void*,void*,void**);
s32 fn_80156D7C(void*,s32);
void *fn_80163DF0(void*,s32);
M2C_UNK fn_80164F2C(void*,void*,void*);
void fn_80165394(void*,s32,s32,s32,f32,f32);
s32 fn_80169A2C(void*,s32,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
extern u8 lbl_80402410[];
extern void *lbl_8056FFBC;
extern s32 lbl_8056F500,lbl_8056F504;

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
owner=M2C_FIELD(arg0,void**,0x1b0);count=0;
fn_8014BEA0(arg0);fn_8014B938(arg0,lbl_80402410);
for(i=0;i<6;i++){obj=M2C_FIELD((u8*)arg0+i*4,void**,0x1d4);if(obj)M2C_FIELD(obj,u32*,0xf0)&=~0x8000;}
for(i=0;i<5;i++){members[i]=0;ready[i]=0;}
context=lbl_8056FFBC;
mainReady=M2C_FIELD(owner,s16*,0x74)>=M2C_FIELD(M2C_FIELD(context,void**,0x50),s16*,0xbc);
out=members;rp=ready;
for(k=0;k<M2C_FIELD(arg0,u32*,0x1d0);k++){
obj=M2C_FIELD((u8*)arg0+k*4,void**,0x1b4);
if(M2C_FIELD(obj,u32*,0x90)!=M2C_FIELD(owner,u32*,0x90)){
members[count]=obj;
ready[count]=M2C_FIELD(obj,s16*,0x74)>=M2C_FIELD(M2C_FIELD(context,void**,0x50),s16*,0xbe);count++;
}}
for(i=0;i<M2C_FIELD(arg0,s32*,0x64);i++){
obj=M2C_FIELD(arg0,void***,0x60)[i];if(obj){
if(i<=4||i==21)priority=60;else if(i<=9)priority=50;else if(i<=19||(u32)(i-22)<=1)priority=70;else priority=60;
M2C_FIELD(obj,s32*,0xe8)=priority;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[i],u32*,0xf0)|=0x1000;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[i],u16*,0x128)|=0x4000;
}}
y=0.0f;
for(i=0;i<5;i++){
obj=M2C_FIELD(arg0,void***,0x60)[i];
if(obj){
M2C_FIELD(obj,f32*,0x9c)=(-800.0f);
M2C_FIELD(obj,u32*,0xf0)|=0x80000000;
M2C_FIELD(obj,f32*,0xa0)=80.0f*y+60.0f;
M2C_FIELD(obj,u32*,0xf0)|=0x80000000;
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
obj=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+index,void**,0);if(obj){
M2C_FIELD(obj,f32*,0x9c)=(-800.0f);M2C_FIELD(obj,u32*,0xf0)|=0x80000000;
level=fn_80169A2C(M2C_FIELD(lbl_8056FFBC,void**,0x50),M2C_FIELD(owner,s32*,0x94),M2C_FIELD(*mp,s32*,0x94));
if(level>4)level=4;if(level<0)level=0;
if(level>=4)fn_80165394(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+index,void**,0),j+20,0,-1,0.0f,0.0f);
else fn_80165394(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+index,void**,0),priority-level,0,-1,0.0f,0.0f);
mp++;
}}
}
obj=M2C_FIELD(arg0,void***,0x60)[21];M2C_FIELD(obj,f32*,0x9c)=(-800.0f);M2C_FIELD(obj,u32*,0xf0)|=0x80000000;
obj=M2C_FIELD(arg0,void***,0x60)[20];M2C_FIELD(obj,f32*,0x9c)=(-800.0f);M2C_FIELD(obj,u32*,0xf0)|=0x80000000;
if(!mainReady){
M2C_FIELD(M2C_FIELD(arg0,void**,0x1e8),u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(arg0,void**,0x1e8),0,0,-1,0.0f,0.0f);
tagA=0x534c4c48;key=__lwbrx(&tagA,0);
#pragma cplusplus on
res=M2C_FIELD(arg0,TagObj***,0x60)[21]->find(key);
#pragma cplusplus reset
fn_80164F2C(M2C_FIELD(arg0,void***,0x60)[21],M2C_FIELD(arg0,void**,0x1e8),res);

}
{
u32 *tagPtr;
s32 i;
s32 *rp;
void *walk;
s32 j;
walk=arg0;rp=ready;tagPtr=&tagB;
for(i=0,j=0;i<5;i++,walk=(u8*)walk+4,j+=4){
obj=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+j,void**,0);if(obj){
if(*rp){m1.x=M2C_FIELD(obj,f32*,0x9c);m1.a=0.0f;m1.type=1;m1.y=0.0f;m1.b=0.25f;m1.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m1,0x18);
}else{
m2.x=M2C_FIELD(obj,f32*,0x9c);m2.a=0.0f;m2.type=1;m2.y=(-30.0f);m2.b=0.25f;m2.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m2,0x18);

obj=M2C_FIELD(walk,void**,0x1d4);if(obj){
M2C_FIELD(obj,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(walk,void**,0x1d4),0,0,-1,0.0f,0.0f);
tagB=0x534c4c42;key=__lwbrx(tagPtr,0);
#pragma cplusplus on
res=M2C_FIELD(arg0,TagObj***,0x60)[i]->find(key);
#pragma cplusplus reset
fn_80164F2C(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+j,void**,0),M2C_FIELD(walk,void**,0x1d4),res);

}}
rp++;
}}
}
for(i=5;i<10;i++){obj=M2C_FIELD(arg0,void***,0x60)[i];if(obj){m3.x=M2C_FIELD(obj,f32*,0x9c);m3.a=0.0f;m3.type=1;m3.y=0.0f;m3.b=0.25f;m3.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m3,0x18);
}}
obj=M2C_FIELD(arg0,void***,0x60)[20];m4.x=M2C_FIELD(obj,f32*,0x9c);m4.a=0.0f;m4.type=1;m4.y=0.0f;m4.b=0.25f;m4.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m4,0x18);

obj=M2C_FIELD(arg0,void***,0x60)[21];m5.x=M2C_FIELD(obj,f32*,0x9c);m5.a=0.0f;m5.type=1;m5.y=0.0f;m5.b=0.25f;m5.c=0.0f;fn_8037EDD0((u8*)obj+0x16c,&m5,0x18);

n=0;fn_80156BDC(arg0);

for(i=0;i<count;i++){
obj=fn_80163DF0(members[i],0x3d);M2C_FIELD((u8*)arg0+i*4,void**,0x194)=obj;
if(obj){
index=fn_80156D7C(arg0,n);if(index>=0){
tagC=0x534c4c41;key=__lwbrx(&tagC,0);
#pragma cplusplus on
res=M2C_FIELD(arg0,TagObj***,0x60)[index]->find(key);
#pragma cplusplus reset
fn_80164F2C(M2C_FIELD(arg0,void***,0x60)[index],M2C_FIELD((u8*)arg0+i*4,void**,0x194),res);

if(!ready[i]||M2C_FIELD(owner,u32*,0x454)!=M2C_FIELD(members[i],u32*,0x454)||(M2C_FIELD(members[i],u32*,0xac)&1))
M2C_FIELD(M2C_FIELD((u8*)arg0+i*4,void**,0x194),s32*,0x74)=lbl_8056F500;
}n++;
}
}
{
struct {void **value;} slot;
slot.value=(void**)((u8*)arg0+i*4);
slot.value[0x194/4]=fn_80163DF0(owner,0x3d);
if(slot.value[0x194/4]){tagD=0x534c4c47;key=__lwbrx(&tagD,0);
#pragma cplusplus on
res=M2C_FIELD(arg0,TagObj***,0x60)[21]->find(key);
#pragma cplusplus reset
fn_80164F2C(M2C_FIELD(arg0,void***,0x60)[21],slot.value[0x194/4],res);

if(!mainReady)M2C_FIELD(slot.value[0x194/4],s32*,0x74)=lbl_8056F504;
}
}
((void(*)(void*,void*,void**,s32,s32*))fn_801566A4)(arg0,owner,members,mainReady,ready);
}
#pragma opt_strength_reduction reset
#pragma cplusplus off
void fn_801566A4(void *arg0, void *arg1, void **arg2);
#pragma cplusplus reset
void fn_801566A4(void *arg0, void *arg1, void **arg2) {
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

    fn_8014BD84(arg0, M2C_FIELD(arg0, s32 *, 0x1D0) * 2);
    fn_8014BE10(arg0, 1);
    rect = (*(const Rect801566A4 *)lbl_803C01A8);
    fn_800B7980(*M2C_FIELD(arg0, void ***, 0x70), &rect.v[0], &rect.v[2], &rect.v[4], &rect.v[6]);
    hi = 1.0f;
    lo = 0.0f;
    count = 0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x6C); i += 2) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i], void **, 0x1C) = *M2C_FIELD(arg0, void ***, 0x70);
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i + 1], void **, 0x1C) = *M2C_FIELD(arg0, void ***, 0x70);
        if (i == 0) {
            {
                s32 maximum = M2C_FIELD(arg1, s16 *, 0x6C);
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = M2C_FIELD(arg1, s16 *, 0x6E);
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D1F0(M2C_FIELD(arg0, void ***, 0x68)[i], 0x3E, arg1, ratio);
            }
            {
                s32 maximum = M2C_FIELD(arg1, s16 *, 0x72);
                if (maximum <= 0) ratio = 0.0f;
                else {
                    s32 current = M2C_FIELD(arg1, s16 *, 0x74);
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D498(M2C_FIELD(arg0, void ***, 0x68)[i + 1], 0x3E, arg1, ratio);
            }
            tagA = 0x534C4C48;
            key = __lwbrx(&tagA, 0);
#pragma cplusplus on
            res = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), TagObj **, 0x54)->find(key);
#pragma cplusplus reset
            fn_801652EC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x54), M2C_FIELD(arg0, void ***, 0x68)[i], res);
            tagB = 0x534C4C4B;
            key = __lwbrx(&tagB, 0);
#pragma cplusplus on
            res = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), TagObj **, 0x54)->find(key);
#pragma cplusplus reset
            fn_801652EC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x54), M2C_FIELD(arg0, void ***, 0x68)[i + 1], res);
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
                fn_8015D1F0(M2C_FIELD(arg0, void ***, 0x68)[i], 0x3E, *arg2, ratio);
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
                fn_8015D498(M2C_FIELD(arg0, void ***, 0x68)[i + 1], 0x3E, *arg2, ratio);
            }
            idx = fn_80156D7C(arg0, count);
            if (idx >= 0) {
                tagC = 0x534C4C42;
                key = __lwbrx(&tagC, 0);
#pragma cplusplus on
                res = M2C_FIELD(arg0, TagObj ***, 0x60)[idx]->find(key);
#pragma cplusplus reset
                fn_801652EC(M2C_FIELD(arg0, void ***, 0x60)[idx], M2C_FIELD(arg0, void ***, 0x68)[i], res);
                tagD = 0x534C4C45;
                key = __lwbrx(&tagD, 0);
#pragma cplusplus on
                res = M2C_FIELD(arg0, TagObj ***, 0x60)[idx]->find(key);
#pragma cplusplus reset
                fn_801652EC(M2C_FIELD(arg0, void ***, 0x60)[idx], M2C_FIELD(arg0, void ***, 0x68)[i + 1], res);
            }
            arg2++;
            count++;
        }
    }
}

#pragma cplusplus off
void fn_80156A84(void *arg0);
#pragma cplusplus reset
void fn_80156A84(void *arg0) {
M2C_UNK fn_8037EDD0(void *,void *,s32);



Motion80156A84 first,second,third;
void *obj;
s32 offset,i;
f32 x;
for(i=0,offset=0;i<10;i++,offset+=4) {
obj=M2C_FIELD((u8 *)M2C_FIELD(arg0,void **,0x60)+offset,void **,0);
if(obj){
first.x=M2C_FIELD(obj,f32 *,0x9C);
first.a=0.0f;
first.type=1;
first.y=(-800.0f);
first.b=0.25f;
first.c=0.0f;
fn_8037EDD0((u8 *)obj+0x16C,&first,0x18);
}
}
obj=M2C_FIELD(M2C_FIELD(arg0,void **,0x60),void **,0x50);
x=M2C_FIELD(obj,f32 *,0x9C);
second.a=0.0f;
second.type=1;
second.x=x;
second.y=(-800.0f);
second.b=0.25f;
second.c=0.0f;
fn_8037EDD0((u8 *)obj+0x16C,&second,0x18);
obj=M2C_FIELD(M2C_FIELD(arg0,void **,0x60),void **,0x54);
x=M2C_FIELD(obj,f32 *,0x9C);
third.a=0.0f;
third.type=1;
third.x=x;
third.y=(-800.0f);
third.b=0.25f;
third.c=0.0f;
fn_8037EDD0((u8 *)obj+0x16C,&third,0x18);
}

#pragma cplusplus on
#pragma cplusplus off
void fn_80156BDC(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus on
extern "C" void fn_80156C54(void *arg0,s32 arg1) {
DelObj *p;
s32 index;
index=arg1;
p=M2C_FIELD(arg0,DelObj ***,0x60)[index];
if(p){delete p;M2C_FIELD(arg0,DelObj ***,0x60)[index]=0;}
index=arg1+5;
p=M2C_FIELD(arg0,DelObj ***,0x60)[index];
if(p){delete p;M2C_FIELD(arg0,DelObj ***,0x60)[index]=0;}
index=arg1+10;
p=M2C_FIELD(arg0,DelObj ***,0x60)[index];
if(p){delete p;M2C_FIELD(arg0,DelObj ***,0x60)[index]=0;}
index=arg1+15;
p=M2C_FIELD(arg0,DelObj ***,0x60)[index];
if(p){delete p;M2C_FIELD(arg0,DelObj ***,0x60)[index]=0;}
}
#pragma cplusplus reset

extern "C" s32 fn_80156D7C(void *arg0, s32 arg1) {
    s32 ids[5] = {0, 1, 2, 3, 4};
    s32 i;
    for (i = 0; i < 5; i++) {
        if (M2C_FIELD(arg0, s32 **, 0x60)[ids[i]] != 0 && --arg1 < 0) {
            return ids[i];
        }
    }
    return -1;
}

#pragma cplusplus reset


/* .rodata tail 0x803C01DC-0x803C0250 (the unit's message strings) */
#pragma cplusplus off
extern const char lbl_803C01DC[0x74] = "[SLG][SlgArmsInfoCoop] Initialized.\000[SLG][SlgArmsInfoCoop] Released.\000[SlgArmsInfoCoop][Main] m_uUnitNum error.(%d)\000";
#pragma cplusplus reset

/* data (moved from auto_data/data_80402370.c) */
#pragma cplusplus off
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_80156ED0();
extern void fn_8019A3D0();
extern void fn_800F0240();
#pragma explicit_zero_data on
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
#pragma explicit_zero_data reset
#pragma cplusplus reset

/* pragma state of the code above reset to the defaults */
#pragma function_align reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
/* ---- text_80156E50.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
extern u8 lbl_80402410[];

void fn_80156E50(void) {
u8 *base = lbl_80402410;
u32 a,b,c,d,e,f;
u32 value;
a=0x534C4C42;
value=__lwbrx(&a,0);
M2C_FIELD(base,u32 *,0x128)=value;
b=0x534C4C42;
value=__lwbrx(&b,0);
M2C_FIELD(base,u32 *,0x144)=value;
c=0x534C4C42;
value=__lwbrx(&c,0);
M2C_FIELD(base,u32 *,0x160)=value;
d=0x534C4C42;
value=__lwbrx(&d,0);
M2C_FIELD(base,u32 *,0x17c)=value;
e=0x534C4C42;
value=__lwbrx(&e,0);
M2C_FIELD(base,u32 *,0x198)=value;
f=0x534C4C48;
value=__lwbrx(&f,0);
M2C_FIELD(base,u32 *,0x278)=value;
}
/* ---- moved from auto/text_80156ED0.c (functions 0x80156ED0-0x80156ED8: same original file) ---- */
#pragma cplusplus off
void fn_80156ED0(s32 arg0, s32 arg1) {
    ((M2C_UNK (*)(s32, s32))fn_8015598C)(arg0 - 0x34, arg1);
}
#pragma cplusplus reset
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") void (*const lbl_803B3120)(void) = fn_80156E50;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
s32 lbl_8056F500 = -10197916;
s32 lbl_8056F504 = -10197916;
#pragma pop
