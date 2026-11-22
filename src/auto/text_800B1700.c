/* Functions from 0x800B1700 to 0x800B3900, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B91E0[];
extern void *lbl_803EC370[];
extern u8 lbl_803EC3A8[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

M2C_UNK fn_8001788C(s32,void*,...);

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

M2C_UNK sprintf(s32, void *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90;
extern const f32 lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

M2C_UNK fn_800B1700(void *arg0, s32 arg1) {
M2C_UNK fn_800177E8(void *,s32);
s32 NANDInit(void);
M2C_UNK fn_8001788C(s32,void *,...);

extern s32 lbl_8056FE60;
extern s32 lbl_8056FE64;
extern s32 lbl_8056FE6C;
s32 i;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void**,0x10)=lbl_803EC370;
M2C_FIELD(arg0,s32*,0x34)=0;
M2C_FIELD(arg0,s32*,0x38)=0;
M2C_FIELD(arg0,s32*,0x3C)=0;
M2C_FIELD(arg0,s32*,0xCC)=-1;
M2C_FIELD(arg0,s32*,0x1F4)=-10;
lbl_8056FE64=-128;
lbl_8056FE6C=0;
for(i=0;i<10;i++) {
M2C_FIELD(arg0,s32*,0x194+i*4)=0;
M2C_FIELD(arg0,s32*,0x1BC+i*4)=0;
}
if(lbl_8056FE60!=0) return (s32)arg0;
lbl_8056FE60=(s32)arg0;
NANDInit();
fn_8001788C((s32)arg0,(void *)lbl_803B91E0);
M2C_FIELD(arg0,u32*,4)|=0x20000000;
return (s32)arg0;
}

void *fn_800B17F4(void *arg0, s32 arg1) {
    M2C_UNK fn_800B18EC();

    extern s32 lbl_8056FE60;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC370;
        fn_800B18EC(arg0);
        if ((u32) lbl_8056FE60 == (u32) arg0) {
            lbl_8056FE60 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B1874(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_800B187C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 1;
}

void fn_800B1898(void *arg0) {
    M2C_UNK fn_8001741C();
    M2C_UNK fn_8001941C(M2C_UNK);
    extern s32 lbl_8056FCE8;
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        fn_8001741C();
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
    }
    lbl_8056FCE8 = 1;
    fn_8001941C(1);
}

M2C_UNK fn_800B18EC(void *arg0);
M2C_UNK fn_800B18EC(void *arg0) {
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    extern s32 lbl_8056FCE8;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        fn_800173EC();
        M2C_FIELD(arg0, s32 *, 4) &= ~0x8000;
    }
    lbl_8056FCE8 = 0;
    fn_800193F8();
}

u32 fn_800B193C(void *arg0) {
    return (u32) M2C_FIELD(arg0, u32 *, 4) >> 0x1FU;
}

s32 fn_800B1948(void) {
    return 0;
}

s32 fn_800B1950(void) {
    return 0;
}

s32 fn_800B1958(void *arg0) {
    s32 result;

    if (M2C_FIELD(arg0, s32 *, 0x1E4) != 0) {
        return -0xA;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1EC) != 0) {
        result = 0;
        if (M2C_FIELD(arg0, s32 *, 0x1F0) != 0) {
            result = 3;
        }
        return result;
    }
    result = 2;
    if (M2C_FIELD(arg0, s32 *, 0x1E8) != 0) {
        result = 1;
    }
    return result;
}

void fn_800B19A8(void *arg0) {
    M2C_UNK fn_800B3520(void *, s32);
    fn_800B3520(arg0, 2);
}

s32 fn_800B19B0(void *arg0,s32 arg1,s32 arg2,s32 *arg3,s32 *arg4) {
s32 fn_800B3520(void *,s32);
s32 result;
s32 i;
result=fn_800B3520(arg0,3);
if(result) {
for(i=0;i<8;i++) {
M2C_FIELD((u8 *)arg0+i*4,s32 *,0x194)=0;
M2C_FIELD((u8 *)arg0+i*4,s32 *,0x1BC)=0;
}
for(i=0;i<M2C_FIELD(M2C_FIELD(arg0,void **,0x34),s32 *,0x14);i++) {
M2C_FIELD((u8 *)arg0+i*4,s32 *,0x194)=arg3[i];
M2C_FIELD((u8 *)arg0+i*4,s32 *,0x1BC)=arg4[i];
}
M2C_FIELD(arg0,s32 *,0x1B8)=arg1;
M2C_FIELD(arg0,s32 *,0x1E0)=arg2;
M2C_FIELD(arg0,s32 *,0x1B4)=arg3[8];
M2C_FIELD(arg0,s32 *,0x1DC)=arg4[8];
}
return result;
}

void fn_800B1A98(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B3520(void *, s32);

    if (fn_800B3520(arg0, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1B8) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1E0) = arg2;
    }
}

void fn_800B1AF0(void *arg0) {
    M2C_UNK fn_800B3520(void *, s32);
    fn_800B3520(arg0, 5);
}

void fn_800B1B50(void *);
void fn_800B24E8(void *);
void fn_800B2EC4(void *);
void fn_800B329C(void *);
void fn_800B3514(void);
void fn_800B3518(void);
void fn_800B351C(void);
void fn_800B3584(void *, s32);
static void fn_800B1B44(void *arg0);
static void fn_800B1B48(void *arg0);

void fn_800B1AF8(void *arg0) {
    switch (M2C_FIELD(arg0, u32 *, 0x38)) {
    case 0:
        fn_800B1B44(arg0);
        break;
    case 1:
        fn_800B1B48(arg0);
        break;
    case 2:
        fn_800B1B50(arg0);
        break;
    case 3:
        fn_800B24E8(arg0);
        break;
    case 4:
        fn_800B2EC4(arg0);
        break;
    case 5:
        fn_800B329C(arg0);
        break;
    case 6:
        fn_800B3514();
        break;
    case 7:
        fn_800B3518();
        break;
    case 8:
        fn_800B351C();
        break;
    }
}

static void fn_800B1B44(void *arg0) {}

static void fn_800B1B48(void *arg0) { fn_800B3584(arg0, 1); }
#pragma push
#pragma global_optimizer off

void fn_800B1B50(void *arg0){

void fn_800B1898(void*);
s32 fn_803489A0(void*);
s32 fn_800B379C(void*,s32);
void fn_800B3568(void*);
void fn_800B3584(void*,s32);
M2C_UNK fn_8001788C(s32,void*,...);
void fn_800B36FC(s32);void fn_800B370C(s32);void fn_800B371C(s32);void fn_800B3744(s32);void fn_800B376C(s32);void fn_800B377C(s32);
s32 NANDOpenAsync(void*,void*,s32,void*,void*);
s32 fn_80347230(void*,s32,s32,void*,void*);
s32 NANDCloseAsync(void*,void*,void*);
s32 fn_80347AC0(void*,void*,void*,void*);
s32 fn_80347020(void*,void (*)(s32),void*);
s32 fn_80348EE0(s32,s32,void*,void*,void*);
M2C_UNK sprintf(s32,void*,...);

extern char lbl_8043BD00[];
extern char lbl_8043BD40[];
extern s32 lbl_8056FE64;
extern s32 lbl_8056FE68;
extern s32 lbl_8056FE6C;
s32 pa[16], pb[16], pc[16], pd[16], pe[16];
s32 result;
s32 res1,res2,res3,res4,res5;
s32 res6;
s32 clear;
u8 *base;
u64 pos;
u32 lo;
s32 type;
s32 fail;
switch(M2C_FIELD(arg0,s32*,0x3C)){
case 0:
fn_800B1898(arg0);
M2C_FIELD(arg0,s32*,0x1E4)=0;
if(fn_800B379C(arg0,fn_803489A0(lbl_8043BD00)))goto error;
case 10:
M2C_FIELD(arg0,s32*,0x3C)=10;
{res1=-128;
pa[0]=0;pa[1]=0;pa[2]=0;pa[3]=0;pa[4]=0;pa[5]=0;pa[6]=0;pa[7]=0;pa[8]=0;pa[9]=0;pa[10]=0;pa[11]=0;pa[12]=0;pa[13]=0;pa[14]=0;pa[15]=0;
lbl_8056FE64=res1;
lbl_8056FE6C=0;
sprintf((s32)pa,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,fn_80347AC0(pa,(u8*)arg0+0x1F8,fn_800B370C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 11:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
{switch(lbl_8056FE64){case -6:goto state20;case 0:goto state20;case -12:goto state40;default:goto out;}}
case 20:
state20:
M2C_FIELD(arg0,s32*,0x3C)=20;
{res2=-128;
pb[0]=0;pb[1]=0;pb[2]=0;pb[3]=0;pb[4]=0;pb[5]=0;pb[6]=0;pb[7]=0;pb[8]=0;pb[9]=0;pb[10]=0;pb[11]=0;pb[12]=0;pb[13]=0;pb[14]=0;pb[15]=0;
lbl_8056FE64=res2;
lbl_8056FE6C=0;
sprintf((s32)pb,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,NANDOpenAsync(pb,(u8*)arg0+0x40,1,fn_800B36FC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 21:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
case 22:
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,fn_80347230((u8*)arg0+0x40,(s32)lbl_8043BD40,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x1C),fn_800B3744,(u8*)arg0+0xD0)))goto close;
M2C_FIELD(arg0,s32*,0x3C)++;
case 23:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto close;
M2C_FIELD(arg0,s32*,0x3C)++;
case 24:
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
case 25:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if((s64)lbl_8056FE68==M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s64*,0x18))goto state40;
case 30:
M2C_FIELD(arg0,s32*,0x3C)=30;
{res3=-128;
pc[0]=0;pc[1]=0;pc[2]=0;pc[3]=0;pc[4]=0;pc[5]=0;pc[6]=0;pc[7]=0;pc[8]=0;pc[9]=0;pc[10]=0;pc[11]=0;pc[12]=0;pc[13]=0;pc[14]=0;pc[15]=0;
lbl_8056FE64=res3;
lbl_8056FE6C=0;
sprintf((s32)pc,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x10));
if(fn_800B379C(arg0,fn_80347020(pc,fn_800B376C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 31:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
M2C_FIELD(arg0,s32*,0x1EC)=0;
goto state50;
case 40:
state40:
M2C_FIELD(arg0,s32*,0x3C)=40;
{res4=-128;
pd[0]=0;pd[1]=0;pd[2]=0;pd[3]=0;pd[4]=0;pd[5]=0;pd[6]=0;pd[7]=0;pd[8]=0;pd[9]=0;pd[10]=0;pd[11]=0;pd[12]=0;pd[13]=0;pd[14]=0;pd[15]=0;
lbl_8056FE64=res4;
lbl_8056FE6C=0;
sprintf((s32)pd,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x10));
if(fn_800B379C(arg0,fn_80347AC0(pd,(u8*)arg0+0x1F8,fn_800B370C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 41:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
{switch(lbl_8056FE64){case -6:goto flag6;case 0:goto flag0;case -12:goto state60;default:goto state200;}}
flag0:
M2C_FIELD(arg0,s32*,0x1EC)=1;
M2C_FIELD(arg0,s32*,0x1E8)=1;
goto state200;
flag6:
M2C_FIELD(arg0,s32*,0x1EC)=1;
M2C_FIELD(arg0,s32*,0x1E8)=1;
goto state200;
case 50:
state50:
M2C_FIELD(arg0,s32*,0x3C)=50;
{res5=-128;
pe[0]=0;pe[1]=0;pe[2]=0;pe[3]=0;pe[4]=0;pe[5]=0;pe[6]=0;pe[7]=0;pe[8]=0;pe[9]=0;pe[10]=0;pe[11]=0;pe[12]=0;pe[13]=0;pe[14]=0;pe[15]=0;
lbl_8056FE64=res5;
lbl_8056FE6C=0;
sprintf((s32)pe,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x10));
if(fn_800B379C(arg0,fn_80347020(pe,fn_800B376C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 51:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 60:
state60:
M2C_FIELD(arg0,s32*,0x3C)=60;
{
base=M2C_FIELD(arg0,void**,0x34);
type=M2C_FIELD(base,s32*,4);
res6=-128;
clear=0;
lo=(u32)((M2C_FIELD(base,u64*,8)+0x3FFF)>>14);
lo+=(M2C_FIELD(base,u32*,0x14)*0x1200+0xA09F)>>14;
lbl_8056FE64=res6;lbl_8056FE6C=clear;
M2C_FIELD(arg0,s32*,0xCC)=-1;
fail=0;
if(fn_800B379C(arg0,fn_80348EE0((s32)lo,type,(u8*)arg0+0xCC,fn_800B377C,(u8*)arg0+0xD0))){
M2C_FIELD(arg0,s32*,0x1E8)=fail;
goto error;
}
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 61:
if(lbl_8056FE6C!=1)break;
if(fn_800B379C(arg0,lbl_8056FE64)){
M2C_FIELD(arg0,s32*,0x1E8)=0;
goto error;
}
if(M2C_FIELD(arg0,s32*,0xCC)==0){
M2C_FIELD(arg0,s32*,0x1E8)=1;
goto state200;
}
if(M2C_FIELD(arg0,s32*,0xCC)&1){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x2A));M2C_FIELD(arg0,s32*,0x1F4)=8;}
if(M2C_FIELD(arg0,s32*,0xCC)&2){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x6A));M2C_FIELD(arg0,s32*,0x1F4)=8;}
if(M2C_FIELD(arg0,s32*,0xCC)&4){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0xB0));M2C_FIELD(arg0,s32*,0x1F4)=1;}
else if(M2C_FIELD(arg0,s32*,0xCC)&8){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0xE6));M2C_FIELD(arg0,s32*,0x1F4)=2;}
M2C_FIELD(arg0,s32*,0x1E8)=0;
goto error;
case 200:
state200:
M2C_FIELD(arg0,s32*,0x3C)=200;
fn_800B3584(arg0,1);
break;
case 100:
error:
M2C_FIELD(arg0,s32*,0x3C)=100;
fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x11E));
fn_800B3568(arg0);
fn_800B3584(arg0,0);
break;
case 300:
close:
M2C_FIELD(arg0,s32*,0x3C)=300;
lbl_8056FE68=lbl_8056FE64;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto doneError;
M2C_FIELD(arg0,s32*,0x3C)++;
case 301:
if(lbl_8056FE6C!=1)break;
fn_800B379C(arg0,lbl_8056FE64);
case 302:
doneError:
M2C_FIELD(arg0,s32*,0x3C)=302;
fn_800B379C(arg0,lbl_8056FE68);
fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x134));
fn_800B3568(arg0);
fn_800B3584(arg0,0);
break;
}
out:
;
}
#pragma pop

#pragma opt_propagation off

void fn_800B24E8(void *arg0){
void fn_800B1898(void*);s32 fn_803489A0(void*);s32 fn_800B379C(void*,s32);void fn_800B3568(void*);void fn_800B3584(void*,s32);M2C_UNK fn_8001788C(s32,void*,...);
void fn_800B36EC(s32);void fn_800B36FC(s32);void fn_800B371C(s32);void fn_800B378C(s32);
void fn_800B3604(void*,void*,void**);
s32 fn_80346CB0(void*,s32,s32,void*,void*);
s32 fn_80347700(void*,void*,void*,void*);
s32 NANDOpenAsync(void*,void*,s32,void*,void*);s32 fn_80347320(void*,void*,s32,void*,void*);s32 NANDCloseAsync(void*,void*,void*);
M2C_UNK sprintf(s32,void*,...);
extern char lbl_8043BD00[];
extern char lbl_8043BD40[];
extern s32 lbl_8056FE64;
extern s32 lbl_8056FE68;
extern s32 lbl_8056FE6C;
switch(M2C_FIELD(arg0,s32*,0x3C)){
case 0:
fn_800B1898(arg0);
if(!M2C_FIELD(arg0,s32*,0x1E8)){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x158));goto error;}
if(fn_800B379C(arg0,fn_803489A0(lbl_8043BD00)))goto error;
case 20: M2C_FIELD(arg0,s32*,0x3C)=20;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,fn_80346CB0(path,0x30,0,fn_800B36EC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 21: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if(lbl_8056FE64==-12)goto error;
case 30: M2C_FIELD(arg0,s32*,0x3C)=30;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,NANDOpenAsync(path,(u8*)arg0+0x40,2,fn_800B36FC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 31: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 40: M2C_FIELD(arg0,s32*,0x3C)=40;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,fn_80347320((u8*)arg0+0x40,M2C_FIELD(arg0,void**,0x1B8),M2C_FIELD(arg0,s32*,0x1E0),fn_800B371C,(u8*)arg0+0xD0)))goto closeError;
M2C_FIELD(arg0,s32*,0x3C)++;

case 41: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto closeError;
case 50: M2C_FIELD(arg0,s32*,0x3C)=50;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;

case 51: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 60: M2C_FIELD(arg0,s32*,0x3C)=60;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,fn_80347700(path,lbl_8043BD00,fn_800B378C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 61: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if(lbl_8056FE64==-12)goto error;
case 120: M2C_FIELD(arg0,s32*,0x3C)=120;
if(M2C_FIELD(arg0,s32*,0x1EC))goto success;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,fn_80346CB0(path,0x30,0,fn_800B36EC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 121: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if(lbl_8056FE64==-12)goto error;
case 130: M2C_FIELD(arg0,s32*,0x3C)=130;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,NANDOpenAsync(path,(u8*)arg0+0x40,2,fn_800B36FC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 131: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 140: M2C_FIELD(arg0,s32*,0x3C)=140;
lbl_8056FE64=-128;lbl_8056FE6C=0;
fn_800B3604(lbl_8043BD40,M2C_FIELD(arg0,void**,0x34),(void**)((u8*)arg0+0x194));
if(fn_800B379C(arg0,fn_80347320((u8*)arg0+0x40,lbl_8043BD40,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32*,0x1C),fn_800B371C,(u8*)arg0+0xD0)))goto closeError;
M2C_FIELD(arg0,s32*,0x3C)++;

case 141: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto closeError;
case 150: M2C_FIELD(arg0,s32*,0x3C)=150;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;

case 151: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 160: M2C_FIELD(arg0,s32*,0x3C)=160;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
lbl_8056FE64=result;
lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x191),lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,fn_80347700(path,lbl_8043BD00,fn_800B378C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 161: if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
if(lbl_8056FE64==-12)goto error;
case 200:success:
M2C_FIELD(arg0,s32*,0x3C)=200;M2C_FIELD(arg0,s32*,0x1E8)=1;M2C_FIELD(arg0,s32*,0x1EC)=1;M2C_FIELD(arg0,u32*,0x1F0)=0;fn_800B3584(arg0,1);break;
case 100:error:
M2C_FIELD(arg0,s32*,0x3C)=100;fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x199));fn_800B3568(arg0);fn_800B3584(arg0,0);break;
case 300:closeError:
M2C_FIELD(arg0,s32*,0x3C)=300;lbl_8056FE68=lbl_8056FE64;lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto doneError;
M2C_FIELD(arg0,s32*,0x3C)++;
case 301:
if(lbl_8056FE6C!=1)break;fn_800B379C(arg0,lbl_8056FE64);
case 302:doneError:
M2C_FIELD(arg0,s32*,0x3C)=302;fn_800B379C(arg0,lbl_8056FE68);fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x1AE));
if(M2C_FIELD(arg0,u32*,0x1F0)!=1){M2C_FIELD(arg0,s32*,0x1EC)=0;M2C_FIELD(arg0,s32*,0x1E8)=0;M2C_FIELD(arg0,s32*,0x1E4)=1;}
fn_800B3584(arg0,0);break;
}}
#pragma opt_propagation reset

void fn_800B2EC4(void *arg0){
void fn_800B1898(void*);s32 fn_803489A0(void*);s32 fn_800B379C(void*,s32);void fn_800B3568(void*);void fn_800B3584(void*,s32);M2C_UNK fn_8001788C(s32,void*,...);
void fn_800B36FC(s32);void fn_800B371C(s32);void fn_800B3744(s32);
s32 NANDOpenAsync(void*,void*,s32,void*,void*);s32 fn_80347230(void*,s32,s32,void*,void*);s32 NANDCloseAsync(void*,void*,void*);
M2C_UNK sprintf(s32,void*,...);
extern char lbl_8043BD00[];
extern s32 lbl_8056FE64;
extern s32 lbl_8056FE68;
extern s32 lbl_8056FE6C;
switch(M2C_FIELD(arg0,s32*,0x3C)){
case 0:
fn_800B1898(arg0);
if(M2C_FIELD(arg0,s32*,0x1EC)==0){fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x1D1));goto error;}
if(fn_800B379C(arg0,fn_803489A0(lbl_8043BD00)))goto error;
case 20:
M2C_FIELD(arg0,s32*,0x3C)=20;
{
s32 path[16]={0};
lbl_8056FE64=-128;lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,NANDOpenAsync(path,(u8*)arg0+0x40,1,fn_800B36FC,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 21:
if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
case 30:
M2C_FIELD(arg0,s32*,0x3C)=30;
lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,fn_80347230((u8*)arg0+0x40,M2C_FIELD(arg0,s32*,0x1B8),M2C_FIELD(arg0,s32*,0x1E0),fn_800B3744,(u8*)arg0+0xD0)))goto closeError;
M2C_FIELD(arg0,s32*,0x3C)++;
case 31:
if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto closeError;
if(lbl_8056FE68!=M2C_FIELD(arg0,s32*,0x1E0)){lbl_8056FE64=-15;goto closeError;}
case 40:
M2C_FIELD(arg0,s32*,0x3C)=40;lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
case 41:
if(lbl_8056FE6C!=1)break;if(fn_800B379C(arg0,lbl_8056FE64))goto error;
fn_800B3584(arg0,1);break;
case 100:error:
M2C_FIELD(arg0,s32*,0x3C)=100;fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x199));fn_800B3568(arg0);fn_800B3584(arg0,0);break;
case 300:closeError:
M2C_FIELD(arg0,s32*,0x3C)=300;lbl_8056FE68=lbl_8056FE64;lbl_8056FE64=-128;lbl_8056FE6C=0;
if(fn_800B379C(arg0,NANDCloseAsync((u8*)arg0+0x40,fn_800B371C,(u8*)arg0+0xD0)))goto doneError;
M2C_FIELD(arg0,s32*,0x3C)++;
case 301:
if(lbl_8056FE6C!=1)break;fn_800B379C(arg0,lbl_8056FE64);
case 302:doneError:
M2C_FIELD(arg0,s32*,0x3C)=302;fn_800B379C(arg0,lbl_8056FE68);fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x1AE));
if(M2C_FIELD(arg0,u32*,0x1F0)!=1){M2C_FIELD(arg0,s32*,0x1EC)=0;M2C_FIELD(arg0,s32*,0x1E8)=0;M2C_FIELD(arg0,s32*,0x1E4)=1;}
fn_800B3584(arg0,0);break;
}
}

void fn_800B329C(void *arg0) {
void fn_800B1898(void*);
s32 fn_803489A0(void*);
s32 fn_80347020(void*,void (*)(s32),void*);
void fn_800B376C(s32);
s32 fn_800B379C(void*,s32);
void fn_800B3568(void*);
void fn_800B3584(void*,s32);
M2C_UNK fn_8001788C(s32,void*,...);
M2C_UNK sprintf(s32,void*,...);
extern char lbl_8043BD00[];

extern s32 lbl_8056FE64;
extern s32 lbl_8056FE6C;
switch(M2C_FIELD(arg0,s32*,0x3C)) {
case 0:
fn_800B1898(arg0);
if(fn_800B379C(arg0,fn_803489A0(lbl_8043BD00))) goto error;
case 20:
M2C_FIELD(arg0,s32*,0x3C)=20;
{
char path[64]={0};
lbl_8056FE64=-128; lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,lbl_803B91E0+0x1F);
if(fn_800B379C(arg0,fn_80347020(path,fn_800B376C,(u8*)arg0+0xD0))) goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 21:
if(lbl_8056FE6C!=1) break;
if(fn_800B379C(arg0,lbl_8056FE64)) goto error;
case 30:
M2C_FIELD(arg0,s32*,0x3C)=30;
{
char path[64]={0};
lbl_8056FE64=-128; lbl_8056FE6C=0;
sprintf((s32)path,(void*)(lbl_803B91E0+0x19),lbl_8043BD00,M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x10));
if(fn_800B379C(arg0,fn_80347020(path,fn_800B376C,(u8*)arg0+0xD0))) goto error;
M2C_FIELD(arg0,s32*,0x3C)++;
}
case 31:
if(lbl_8056FE6C!=1) break;
if(fn_800B379C(arg0,lbl_8056FE64)) goto error;
M2C_FIELD(arg0,s32*,0x1EC)=0;
M2C_FIELD(arg0,s32*,0x1F0)=0;
fn_800B3584(arg0,1);
break;
case 100:
error:
M2C_FIELD(arg0,s32*,0x3C)=100;
fn_8001788C((s32)arg0,(void*)(lbl_803B91E0+0x20A));
fn_800B3568(arg0);
fn_800B3584(arg0,0);
break;
}
}

void fn_800B3514(void) {

}

void fn_800B3518(void) {

}

void fn_800B351C(void) {

}

s32 fn_800B3520(void *arg0, s32 arg1);
s32 fn_800B3520(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x80000000) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) | 0x80000000) & 0x9FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return 1;
}
void fn_800B3568(void *arg0);
void fn_800B3568(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 1;
}

void fn_800B3584(void *arg0, s32 arg1) {
    M2C_UNK fn_800B18EC();
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 | 0x20000000);
    } else {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 | 0x40000000);
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    fn_800B18EC();
}

void fn_800B35BC(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800B1700(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x200);
    if (temp_r3 != 0) {
        fn_800B1700(temp_r3, arg0);
    }
}

s32 fn_800B35FC(void) {
    extern s32 lbl_8056FE60;
    return lbl_8056FE60;
}

void fn_800B3604(void *arg0, void *arg1, void **arg2);
void fn_800B3604(void *arg0, void *arg1, void **arg2) {
    M2C_UNK fn_80348E00(void *, s32, void *, void *);

    s32 i;
    s32 n;

    fn_80348E00(arg0, M2C_FIELD(arg1, s32 *, 0x24), lbl_803EC3A8, lbl_803EC3A8 + 0x18);
    memcpy((u8 *)arg0 + 0xA0, arg2[8], 0x6000);
    for (i = 0; i < M2C_FIELD(arg1, s32 *, 0x14); i++) {
        memcpy((u8 *)arg0 + 0x60A0 + i * 0x1200, arg2[i], 0x1200);
        M2C_FIELD(arg0, u16 *, 8) = (M2C_FIELD(arg0, u16 *, 8) & ~(3 << (i * 2))) | (((s32 *)arg1)[0xA + i] << (i * 2));
    }
    n = M2C_FIELD(arg1, s32 *, 0x14);
    if (n < 8) {
        M2C_FIELD(arg0, u16 *, 8) = M2C_FIELD(arg0, u16 *, 8) & ~(3 << (n * 2));
    }
    M2C_FIELD(arg0, u32 *, 4) |= M2C_FIELD(arg1, u32 *, 0x24);
}

void fn_800B36EC(s32 arg0);
void fn_800B36EC(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B36FC(s32 arg0);
void fn_800B36FC(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B370C(s32 arg0);
void fn_800B370C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B371C(s32 arg0);
void fn_800B371C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE68;
    extern s32 lbl_8056FE6C;

    if (arg0 > 0) {
        lbl_8056FE68 = arg0;
        lbl_8056FE64 = 0;
    } else {
        lbl_8056FE64 = arg0;
    }
    lbl_8056FE6C = 1;
}

void fn_800B3744(s32 arg0);
void fn_800B3744(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE68;
    extern s32 lbl_8056FE6C;

    if (arg0 > 0) {
        lbl_8056FE68 = arg0;
        lbl_8056FE64 = 0;
    } else {
        lbl_8056FE64 = arg0;
    }
    lbl_8056FE6C = 1;
}

void fn_800B376C(s32 arg0);
void fn_800B376C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B377C(s32 arg0);
void fn_800B377C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

void fn_800B378C(s32 arg0);
void fn_800B378C(s32 arg0) {
    extern s32 lbl_8056FE64;
    extern s32 lbl_8056FE6C;
    lbl_8056FE64 = arg0;
    lbl_8056FE6C = 1;
}

s32 fn_800B379C(void *arg0, s32 arg1);
s32 fn_800B379C(void *arg0, s32 arg1) {

M2C_UNK fn_8001788C(s32,void *,...);

s32 result = 1;
switch(arg1) {
case 0: result=0; M2C_FIELD(arg0,s32*,0x1F4)=0; break;
case -6: case -12: result=0; M2C_FIELD(arg0,s32*,0x1F4)=0; break;
case -1: case -8: case -10: case -14: case -128:
fn_8001788C((s32)arg0,(void *)(lbl_803B91E0+0x221),arg1);
M2C_FIELD(arg0,s32*,0x1F4)=8; break;
case -4: M2C_FIELD(arg0,s32*,0x1F4)=9; break;
case -5: case -15: M2C_FIELD(arg0,s32*,0x1F0)=1; M2C_FIELD(arg0,s32*,0x1F4)=7; break;
case -2: case -3: M2C_FIELD(arg0,s32*,0x1F4)=3; break;
case -9: M2C_FIELD(arg0,s32*,0x1F4)=4; break;
case -11: M2C_FIELD(arg0,s32*,0x1F4)=5; break;
default: fn_8001788C((s32)arg0,(void *)(lbl_803B91E0+0x23E),arg1); M2C_FIELD(arg0,s32*,0x1F4)=6; break;
}
return result;
}

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

M2C_UNK fn_8001941C(s32);

s32 fn_800193F8();

/* .data 803EC370-803EC3E8 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC370[14] = {
    0, 0, &fn_800B17F4, &fn_803ABC60,
    &fn_803ABC64, &fn_800B1AF8, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
u8 lbl_803EC3A8[64] = {
    0, 0x53, 0, 0x61, 0, 0x6B, 0, 0x75, 0, 0x72, 0, 0x61, 0, 0x20, 0, 0x57,
    0, 0x61, 0, 0x72, 0, 0x73, 0, 0, 0xFF, 0x5E, 0, 0x53, 0, 0x6F, 0, 0x20,
    0, 0x4C, 0, 0x6F, 0, 0x6E, 0, 0x67, 0, 0x2C, 0, 0x20, 0, 0x4D, 0, 0x79,
    0, 0x20, 0, 0x4C, 0, 0x6F, 0, 0x76, 0, 0x65, 0xFF, 0x5E, 0, 0, 0, 0
};

/* .rodata 803B91E0-803B9430 */
const char lbl_803B91E0[592] = "[MEMC]NANDInit : succeed\0%s/%s\0" "banner.bin\0[MEMC]Your request will exceed limit of home directory (16MB).\n\0[MEMC]Your request will exceed limit of home directory (32 i-nodes).\n\0[MEMC]Your request will invade space of system area.\n\0[MEMC]Your request will invade i-nodes of system area.\n\0[MEMC]Fail Check File\0[MEMC]Fail Banner File. Read Error.\0[MEMC]'Save'Command must after 'ChecFile'Command succeed\0/tmp/%s\0[MEMC]Fail Save File\0[MEMC]Fail Save File. Write Error.\0[MEMC]'Load'Command must after 'ChecFile'Command succeed\0[MEMC]Fail Delete File\0NAND Application Error : %d\n\0SDK Error : %d\n";

s32 lbl_8056FE60 = 0;
s32 lbl_8056FE64 = 0;
s32 lbl_8056FE68 = 0;
s32 lbl_8056FE6C = 0;

char lbl_8043BD00[64] = {0};
char lbl_8043BD40[61600] = {0};
