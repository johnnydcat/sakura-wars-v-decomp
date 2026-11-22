/* Functions from 0x800E5DE8 to 0x800E6A88, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BB698[];
extern const char lbl_803BB6B8[];
extern const char lbl_803BB6CC[];

extern u8 lbl_803B9758[];

extern void *lbl_803F7440[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

s32 fn_80095D1C(s32);

typedef struct FadeE5FB8 { u8 pad0[4]; u32 flags; u8 pad8[0x90]; void *image; u8 pad9C[0x18]; s32 alpha; } FadeE5FB8;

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

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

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

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

struct VObj10 {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
};

extern "C" s32 fn_80092B6C(s32, s32);

extern "C" M2C_UNK fn_80093D04(void *, s32);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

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
extern const f32 lbl_80571F90;extern const f32 lbl_80571F94;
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
static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);

#pragma cplusplus reset

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void * fn_800AE494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800AEC00(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

u8 lbl_803B9758[];

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);

s32 fn_800C136C(void);

const char lbl_803B9A80[];

#pragma cplusplus on

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" const f32 lbl_80571FA4;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

#pragma cplusplus reset

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

void * fn_800CC838(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

void *fn_800E5DE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800EF33C();
    s32 fn_8000D7B8(s32);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    s32 size;
    void *p;
    fn_800EF33C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803F7440);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    if (arg3 <= 0) {
        p = (void *)fn_8000D7B8(0x10);
        M2C_FIELD(p, s32 *, 0) = -1;
        M2C_FIELD(p, s32 *, 4) = -1;
        M2C_FIELD(p, s32 *, 8) = 3;
    } else {
        size = arg3 * 0x10;
        M2C_FIELD(arg0, s32 *, 0xA8) = arg3;
        p = (void *)fn_8000D7B8(size);
        M2C_FIELD(arg0, void **, 0xA4) = p;
        fn_8037EDD0((s32)p, arg2, size);
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = arg4;
    M2C_FIELD(arg0, s32 *, 0xA0) = fn_80095D1C(0x105);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0xFF;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E5EB8(void *arg0, s32 arg1) {

DelObj10 *p;
VTask *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0x98);
M2C_FIELD(arg0,void **,0x10)=((u8 *)lbl_803F7440);
if(p) {delete p; M2C_FIELD(arg0,void **,0x98)=0;}
q=M2C_FIELD(arg0,VTask **,0x94);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0x94)=0;}
q=M2C_FIELD(arg0,VTask **,0xbc);
if(q) {q->v11(); M2C_FIELD(arg0,void **,0xbc)=0;}
if(M2C_FIELD(arg0,s32 *,0xa4)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0xa4)); M2C_FIELD(arg0,s32 *,0xa4)=0;}
if(arg0) fn_80093D04(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus reset

/* .sdata2 80572274 (moved from auto_data/sdata2_80572270.c): after the 0.0f literal, before the int-to-float magic of this function */
__declspec(section ".sdata2") f32 lbl_80572274 = 25.5f;
void fn_800E5FB8(FadeE5FB8 *arg0) {
s32 fn_80092B34(u64);
extern f32 lbl_80572274;
s32 alpha;
u32 color;
void *p;
if ((arg0->flags&0x8000) && (fn_80092B34(0x410)||fn_80092B34(0x800)))
arg0->alpha=(f32)arg0->alpha-lbl_80572274;
else arg0->alpha=(f32)arg0->alpha+lbl_80572274;
alpha=arg0->alpha;
if(alpha>255)alpha=255;
if(alpha<0)alpha=0;
p=arg0->image;
arg0->alpha=alpha;
if(p) {

M2C_FIELD(p,u32 *,0x74)=(M2C_FIELD(p,u32 *,0x74)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(p,u32 *,0x78)=(alpha<<24)|(M2C_FIELD(p,u32 *,0x78)&0xFFFFFF);
M2C_FIELD(p,u32 *,0x7C)=(alpha<<24)|(M2C_FIELD(p,u32 *,0x7C)&0xFFFFFF);
M2C_FIELD(p,u32 *,0x80)=(alpha<<24)|(M2C_FIELD(p,u32 *,0x80)&0xFFFFFF);
}
}

void fn_800E60F4(void) {

}

s32 fn_800E60F8(void *arg0) {
    s32 n;
    s32 offset;
    s32 count;
    s32 i;

    n = M2C_FIELD(arg0, s32 *, 0xA8);
    count = 0;
    offset = 0;
    for (i = 0; i < n; i++) {
        if (M2C_FIELD((u8 *) M2C_FIELD(arg0, s32 *, 0xA4) + offset, s32 *, 8) == 0) {
            count += 1;
        }
        offset += 0x10;
    }
    return count;
}

void fn_800E6138(void *arg0) {
s32 fn_8007F764(s32,s32,s32,s32);
void *fn_8007F8AC(s32,s32);
M2C_UNK fn_8009497C(void *,s32,s32,f32 *);
M2C_UNK fn_80094A08(void *,s32,s32,s32 *,s32 *);
s32 sp10,spC,sp8;
s16 *entry;
s32 id;
void *obj,*p;
entry=(s16 *)((u8 *)M2C_FIELD(arg0,void **,0x9C)+M2C_FIELD(M2C_FIELD(arg0,u8 **,0xA4)+M2C_FIELD(arg0,s32 *,0xAC)*16,s32 *,0)*14);
id=entry[1];
if(id<=0) id=entry[0];
id=fn_8007F764(M2C_FIELD(arg0,s32 *,0xA0),id,0,0);
M2C_FIELD(arg0,s32 *,0xB8)=id;
obj=fn_8007F8AC(M2C_FIELD(arg0,s32 *,0xA0),id);
p=M2C_FIELD(obj,void **,0xB8);
M2C_FIELD(p,f32 *,0x9C)=(f32)-entry[3];
M2C_FIELD(p,u32 *,0xF0)|=0x80000000;
p=M2C_FIELD(obj,void **,0xB8);
M2C_FIELD(p,f32 *,0xA0)=(f32)-entry[4];
M2C_FIELD(p,u32 *,0xF0)|=0x80000000;
sp10=M2C_FIELD(arg0,s32 *,0xB8);
fn_8009497C(arg0,M2C_FIELD(arg0,s32 *,0xA0),0x01051004,(f32 *)&sp10);
id=entry[5];
if(id>0) {
sp8=id; spC=-1;
fn_80094A08(arg0,M2C_FIELD(arg0,s32 *,0xA0),0x01051000,&spC,&sp8);
}
M2C_FIELD(arg0,u32 *,4)&=0xFFFFBFFF;
}

void fn_800E6280(void *arg0) {
    M2C_UNK fn_80094904(void *, s32, s32);
    M2C_UNK fn_8009497C(void *, s32, s32, f32 *);
    f32 sp8;

    sp8 = 15.0f;
    fn_8009497C(arg0, M2C_FIELD(arg0, s32 *, 0xA0), 0x01051002, &sp8);
    fn_80094904(arg0, M2C_FIELD(arg0, s32 *, 0xA0), 0x01051005);
}

void fn_800E62DC(void *arg0) {
void fn_8009429C(void *,s32 *);

s32 spC;
s32 sp8;
u32 flags;
void *p;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case -1:
cancel:
M2C_FIELD(arg0,s32 *,0x58)=-1;
spC=-1;
fn_8009429C(arg0,&spC);
return;
case 0:
p=fn_8001787C(0x164);
if(p) p=fn_800AE494(p,(s32)arg0,(s32)lbl_803BB698,(s32)(lbl_803BB698+0x10),1);
M2C_FIELD(arg0,void **,0x94)=p;
M2C_FIELD(arg0,s32 *,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void **,0x94),u32 *,4);
if(!(flags&0x80000000)) {
if(!(flags&0x40000000) && (flags&0x20000000)) {
sp8=0;fn_8009429C(arg0,&sp8);
} else goto cancel;
}
break;
}
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_800E63AC(void *arg0) {
s32 fn_80092B6C(s32,s32); u8 fn_80092D70(s32); void fn_80092CA4(f32*,f32*,s32);
void *fn_8007F8AC(s32,s32); M2C_UNK fn_80094A08(void*,s32,s32,s32*,s32*);
M2C_UNK fn_8009497C(void*,s32,s32,f32*); M2C_UNK fn_80094904(void*,s32,s32);
void fn_8009429C(void*,s32*); void *fn_8001787C(s32);
extern const f32 lbl_80572284;extern const f32 lbl_80572288;
void *p,*size,*position; u8 *q; f32 width,height,limit,x,y,dx,dy; s32 b,a,d,c; f32 zero; s32 result;
switch(M2C_FIELD(arg0,s32*,0x58)){
case 0:
M2C_FIELD(arg0,s32*,0xAC)=M2C_FIELD(arg0,s32*,0x38);
M2C_FIELD(arg0,s32*,0xB4)=255;
p=fn_800AEC00(M2C_FIELD(arg0,void**,0x94),0,0);M2C_FIELD(arg0,void**,0x98)=p;
M2C_FIELD(p,s32*,0xE4)=3;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0xE8)=16;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,0xF0)|=0x2000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,0xF0)|=0x1000;
fn_800E6138(arg0);fn_800E6280(arg0);M2C_FIELD(arg0,s32*,0x58)++;break;
case 1:fn_800C11BC((void*)fn_800C136C());M2C_FIELD(arg0,s32*,0x58)++;break;
case 2:if(fn_800C11D4((void*)fn_800C136C()))break;M2C_FIELD(arg0,u32*,4)|=0x8000;
case 10:case 16:case 21:
state10:
M2C_FIELD(arg0,s32*,0x58)=10;
if(fn_800E60F8(arg0)>1){
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|4)||(fn_80092D70(0)==2&&((s32 (*)(u64))fn_80092B6C)(((u64)4<<32)|0))){fn_8000CD34(8,0,0);goto state20;}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|8)||(fn_80092D70(0)==2&&((s32 (*)(u64))fn_80092B6C)(((u64)8<<32)|0))){fn_8000CD34(8,0,0);goto state15;}
}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|0x200020)){fn_8000CD34(2,0,0);goto state50;}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|0x100010)){
q=M2C_FIELD(arg0,u8**,0x9C)+M2C_FIELD(M2C_FIELD(arg0,u8**,0xA4)+M2C_FIELD(arg0,s32*,0xAC)*16,s32*,0)*14;
if(M2C_FIELD(q,s16*,12)>0){
fn_8000CD34(1,0,0);
if(!(M2C_FIELD(arg0,volatile u32*,4)&0x4000)){
M2C_FIELD(arg0,u32*,4)|=0x4000;a=M2C_FIELD(q,s16*,12);b=-1;fn_80094A08(arg0,M2C_FIELD(arg0,s32*,0xA0),0x1051000,&b,&a);
}else{
M2C_FIELD(arg0,u32*,4)&=~0x4000;c=M2C_FIELD(q,s16*,10);d=-1;fn_80094A08(arg0,M2C_FIELD(arg0,s32*,0xA0),0x1051000,&d,&c);
}}}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|0xC0))goto state30;
p=fn_8007F8AC(M2C_FIELD(arg0,s32*,0xA0),M2C_FIELD(arg0,s32*,0xB8));
switch(fn_80092D70(0)){case 1:fn_80092CA4(&dx,&dy,0);break;case 2:fn_80092CA4(&dx,&dy,1);break;default:dx=0.0f;dy=0.0f;break;}
if(0.0f!=dx)goto scroll; if(0.0f==dy)break; scroll:
size=M2C_FIELD(p,void**,0xC8);position=M2C_FIELD(p,void**,0xB8);
x=M2C_FIELD(position,f32*,0x9C)-dx;
y=M2C_FIELD(M2C_FIELD(p,void**,0xB8),f32*,0xA0)-dy;
width=(f32)M2C_FIELD(size,s16*,0xAC);limit=-(width-lbl_80572284);
if(x>0.0f)x=0.0f;if(x<limit)x=limit;
height=(f32)M2C_FIELD(size,s16*,0xAE);limit=-(height-lbl_80572288);
if(y>0.0f)y=0.0f;if(y<limit)y=limit;
M2C_FIELD(position,f32*,0x9C)=x;
M2C_FIELD(position,u32*,0xF0)|=0x80000000;
position=M2C_FIELD(p,void**,0xB8);
M2C_FIELD(position,f32*,0xA0)=y;
M2C_FIELD(position,u32*,0xF0)|=0x80000000;
break;
case 15:state15:M2C_FIELD(arg0,s32*,0x58)=15;
do{if(++M2C_FIELD(arg0,s32*,0xAC)>=M2C_FIELD(arg0,s32*,0xA8))M2C_FIELD(arg0,s32*,0xAC)=0;}while(M2C_FIELD(M2C_FIELD(arg0,u8**,0xA4)+M2C_FIELD(arg0,s32*,0xAC)*16,s32*,8));

if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120)->v03(3,1);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x120))fn_8001B480(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x120),3,0,0);
fn_800E6138(arg0);fn_800E6280(arg0);M2C_FIELD(arg0,s32*,0x58)++;break;
case 20:state20:M2C_FIELD(arg0,s32*,0x58)=20;
do{if(--M2C_FIELD(arg0,s32*,0xAC)<0)M2C_FIELD(arg0,s32*,0xAC)=M2C_FIELD(arg0,s32*,0xA8)-1;}while(M2C_FIELD(M2C_FIELD(arg0,u8**,0xA4)+M2C_FIELD(arg0,s32*,0xAC)*16,s32*,8));

if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120)->v03(2,1);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x120))fn_8001B480(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x120),2,0,0);
fn_800E6138(arg0);fn_800E6280(arg0);M2C_FIELD(arg0,s32*,0x58)++;break;
case 30:state30:M2C_FIELD(arg0,s32*,0x58)=30;M2C_FIELD(arg0,u32*,4)&=~0x8000;

if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VMotion**,0x120)->v03(4,1);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x120))fn_8001B480(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x120),4,0,0);
p=fn_8001787C(0x8C);if(p)p=fn_800CC838(p,(s32)arg0,13);
M2C_FIELD(arg0,void**,0xBC)=p;M2C_FIELD(arg0,s32*,0x58)++;break;
case 31:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,4)&0x80000000)break;
if(M2C_FIELD(arg0,VObj10**,0xBC)){M2C_FIELD(arg0,VObj10**,0xBC)->v11();M2C_FIELD(arg0,u32*,0xBC)=0;}
M2C_FIELD(arg0,u32*,4)|=0x8000;goto state10;
case 50:state50:M2C_FIELD(arg0,s32*,0x58)=50;fn_800C1188((void*)fn_800C136C(),1);
if(M2C_FIELD(arg0,DelObj10**,0x98)){delete M2C_FIELD(arg0,DelObj10**,0x98);M2C_FIELD(arg0,void**,0x98)=0;}
M2C_FIELD(arg0,u32*,4)&=~0x8000;zero=0.0f;fn_8009497C(arg0,M2C_FIELD(arg0,s32*,0xA0),0x1051002,&zero);
fn_80094904(arg0,M2C_FIELD(arg0,s32*,0xA0),0x1051005);M2C_FIELD(arg0,s32*,0x58)++;break;
case 51:result=M2C_FIELD(arg0,s32*,0xAC);fn_8009429C(arg0,&result);break;
}
}
#pragma cplusplus off

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7440[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E5EB8, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_800E5FB8, (void *)fn_803ABC6C, (void *)fn_800E60F4, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)fn_800E62DC, (void *)fn_800E63AC };

void fn_8009429C(void *,s32 *);

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .sdata2 tail 0x80572284-0x80572290 (fn_800E63AC's screen size; defined after every function = after the literal pool) */
const f32 lbl_80572284 = 640.0f;
const f32 lbl_80572288 = 480.0f;

/* .rodata 803BB698-803BB6E8 */
const u8 lbl_803BB698[32] = {
    0x64, 0x65, 0x66, 0x2B, 0x4C, 0x4F, 0x4E, 0x47, 0x44, 0x41, 0x59, 0x2F, 0x45, 0x42, 0x47, 0,
    0x4C, 0x44, 0x5F, 0x45, 0x42, 0x47, 0x5F, 0x42, 0x49, 0x47, 0x2E, 0x42, 0x46, 0x58, 0, 0
};
const char lbl_803BB6B8[20] = "LD_MOVIE_VIEWER.BF1";
const char lbl_803BB6CC[21] = "LD_BATTLE_VIEWER.BF1";
