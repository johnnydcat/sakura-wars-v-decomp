/* Functions from 0x800E5DE8 to 0x800E6A88, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj803F7440: vtable lbl_803F7440 (auto/text_800E5DE8.cpp); ctor/dtor fn_800E5DE8, fn_800E5EB8; alloc size 0xC0; base Obj803F79D0 (as in cls/Obj803EAB08.h; member types as this unit uses them) */
typedef struct Obj803F7440 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    u32 f48;
    u32 f4C;
    u32 f50;
    u32 f54;
    s32 f58;
    s32 f5C;
    u8 *f60;
    u8 *f64;
    void *f68;
    void *f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    void *f7C;
    s32 f80;
    u16 f84;
    u8 p86[0xA];
    u8 f90;
    u8 p91[0x3];
    void *f94;
    struct T800E63AC_e *f98;
    s32 f9C;
    s32 fA0;
    struct T800E60F8_a_elem *fA4;
    s32 fA8;
    s32 fAC;
    f32 fB0;
    s32 fB4;
    s32 fB8;
    struct Obj803DFE00V *fBC;
} Obj803F7440;
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T800E5DE8_p: object behind fn_800E5DE8:p (inferred from its accesses, s51) */
#define T800E5DE8_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct T800E5DE8_p { T800E5DE8_p_MEMBERS } T800E5DE8_p;
/* T800E5FB8_p: object behind fn_800E5FB8:p (inferred from its accesses, s51) */
#define T800E5FB8_p_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80;
typedef struct T800E5FB8_p { T800E5FB8_p_MEMBERS } T800E5FB8_p;
/* T800E63AC_position: object behind fn_800E6138:obj, fn_800E63AC:p (inferred from its accesses, s51) */
typedef struct T800E63AC_position {
    u8 p0[0x9C];
    f32 f9C;
    f32 fA0;
    u8 pA4[0x8];
    s16 fAC;
    s16 fAE;
    u8 pB0[0x8];
    T800E63AC_position *fB8;
    u8 pBC[0xC];
    T800E63AC_position *fC8;
    u8 pCC[0x18];
    s32 fE4;
    u8 pE8[0x8];
    u32 fF0;
} T800E63AC_position;
/* T800E63AC_position: object behind fn_800E6138:p, fn_800E62DC:flags, fn_800E63AC:a, fn_800E63AC:c (+2 more) (inferred from its accesses, s51) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803DFE00_fB8 Obj803DFE00_fB8;
typedef struct T_fn_800E63AC_q T_fn_800E63AC_q;
#define Obj803DFE00_fB8_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0;
struct Obj803DFE00_fB8 { Obj803DFE00_fB8_MEMBERS };
#define T_fn_800E63AC_q_MEMBERS \
    u8 p0[0xA]; \
    s16 fA; \
    s16 fC;
struct T_fn_800E63AC_q { T_fn_800E63AC_q_MEMBERS };
extern const u8 lbl_803BB698[];
extern const char lbl_803BB6B8[];
extern const char lbl_803BB6CC[];

extern u8 lbl_803B9758[];

extern void *lbl_803F7440[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

s32 fn_80095D1C(s32);

typedef struct FadeE5FB8 { u8 p0[0x4]; u32 flags; u8 p8[0x90]; T800E5FB8_p *image; u8 p9C[0x18]; s32 alpha; } FadeE5FB8;

M2C_UNK fn_8037D388(s32, s32, s32);

M2C_UNK fn_8000D82C(s32);
void *fn_8001787C(s32);

M2C_UNK fn_80017884(void *);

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

M2C_UNK fn_80093D04(void *, s32);

M2C_UNK fn_8001B480(s32, s32, s32, s32);

M2C_UNK fn_8000CD34(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

M2C_UNK fn_8037EDD0(s32,s32,s32);

void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

void * fn_800AE494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800AEC00(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);

s32 fn_800C136C(void);

extern const char lbl_803B9A80[];

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

void * fn_800CC838(void *arg0, s32 arg1, s32 arg2);

void *fn_800E5DE8(Obj803F7440 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);
    s32 fn_8000D7B8(s32);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    s32 size;
    T800E5DE8_p *p;
    fn_800EF33C(arg0, arg1);
    arg0->f94 = 0;
    arg0->f10 = ((u8 *)lbl_803F7440);
    arg0->f98 = 0;
    arg0->fBC = 0;
    if (arg3 <= 0) {
        p = (T800E5DE8_p *)fn_8000D7B8(0x10);
        p->f0 = -1;
        p->f4 = -1;
        p->f8 = 3;
    } else {
        size = arg3 * 0x10;
        arg0->fA8 = arg3;
        p = (T800E5DE8_p *)fn_8000D7B8(size);
        arg0->fA4 = (T800E60F8_a_elem *)p;
        fn_8037EDD0((s32)p, arg2, size);
    }
    arg0->f9C = arg4;
    arg0->fA0 = fn_80095D1C(0x105);
    arg0->fAC = 0;
    arg0->fB0 = 0.0f;
    arg0->fB4 = 0xFF;
    return arg0;
}

void *fn_800E5EB8(Obj803F7440 *arg0, s32 arg1) {

Obj803DFE00V *p;
Obj803DFE00V *q;
if(arg0) {
p=((Obj803DFE00V *)arg0->f98);
arg0->f10=((u8 *)lbl_803F7440);
if(p) {delete p; arg0->f98=0;}
q=((Obj803DFE00V *)arg0->f94);
if(q) {q->m800074F8(); arg0->f94=0;}
q=arg0->fBC;
if(q) {q->m800074F8(); arg0->fBC=0;}
if(arg0->fA4) {fn_8000D82C((s32)arg0->fA4); arg0->fA4=0;}
if(arg0) fn_80093D04(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

/* .sdata2 80572274 (moved from auto_data/sdata2_80572270.c): after the 0.0f literal, before the int-to-float magic of this function */
__declspec(section ".sdata2") f32 lbl_80572274 = 25.5f;
void fn_800E5FB8(FadeE5FB8 *arg0) {
s32 fn_80092B34(u64);
extern f32 lbl_80572274;
s32 alpha;
u32 color;
T800E5FB8_p *p;
if ((arg0->flags&0x8000) && (fn_80092B34(0x410)||fn_80092B34(0x800)))
arg0->alpha=(f32)arg0->alpha-lbl_80572274;
else arg0->alpha=(f32)arg0->alpha+lbl_80572274;
alpha=arg0->alpha;
if(alpha>255)alpha=255;
if(alpha<0)alpha=0;
p=arg0->image;
arg0->alpha=alpha;
if(p) {

p->f74=(p->f74&0xFFFFFF)|(alpha<<24);
p->f78=(alpha<<24)|(p->f78&0xFFFFFF);
p->f7C=(alpha<<24)|(p->f7C&0xFFFFFF);
p->f80=(alpha<<24)|(p->f80&0xFFFFFF);
}
}

void fn_800E60F4(void) {

}

typedef struct T800E60F8_e {
    u8 p0[0x8];
    s32 f8;
} T800E60F8_e;
s32 fn_800E60F8(Obj803F7440 *arg0) {
    s32 n;
    s32 offset;
    s32 count;
    s32 i;

    n = arg0->fA8;
    count = 0;
    offset = 0;
    for (i = 0; i < n; i++) {
        if (((T800E60F8_e *)((u8 *) arg0->fA4 + offset))->f8 == 0) {
            count += 1;
        }
        offset += 0x10;
    }
    return count;
}

typedef struct T800E60F8_a_elem {
    s32 f0;
    u8 p4[0x4];
    s32 f8;
    u8 pC[0x4];
} T800E60F8_a_elem;
void fn_800E6138(Obj803F7440 *arg0) {
s32 fn_8007F764(s32,s32,s32,s32);
void *fn_8007F8AC(s32,s32);
M2C_UNK fn_8009497C(void *,s32,s32,f32 *);
M2C_UNK fn_80094A08(void *,s32,s32,s32 *,s32 *);
s32 sp10,spC,sp8;
s16 *entry;
s32 id;
T800E63AC_position *obj,*p;
entry=(s16 *)((u8 *)arg0->f9C+arg0->fA4[arg0->fAC].f0*14);
id=entry[1];
if(id<=0) id=entry[0];
id=fn_8007F764(arg0->fA0,id,0,0);
arg0->fB8=id;
obj=(T800E63AC_position *)fn_8007F8AC(arg0->fA0,id);
p=obj->fB8;
p->f9C=(f32)-entry[3];
p->fF0|=0x80000000;
p=obj->fB8;
p->fA0=(f32)-entry[4];
p->fF0|=0x80000000;
sp10=arg0->fB8;
fn_8009497C(arg0,arg0->fA0,0x01051004,(f32 *)&sp10);
id=entry[5];
if(id>0) {
sp8=id; spC=-1;
fn_80094A08(arg0,arg0->fA0,0x01051000,&spC,&sp8);
}
arg0->f4&=0xFFFFBFFF;
}

void fn_800E6280(Obj803F7440 *arg0) {
    M2C_UNK fn_80094904(void *, s32, s32);
    M2C_UNK fn_8009497C(void *, s32, s32, f32 *);
    f32 sp8;

    sp8 = 15.0f;
    fn_8009497C(arg0, arg0->fA0, 0x01051002, &sp8);
    fn_80094904(arg0, arg0->fA0, 0x01051005);
}

void fn_800E62DC(Obj803F7440 *arg0) {
void fn_8009429C(void *,s32 *);

s32 spC;
s32 sp8;
u32 flags;
void *p;
switch(arg0->f58) {
case -1:
cancel:
arg0->f58=-1;
spC=-1;
fn_8009429C(arg0,&spC);
return;
case 0:
p=fn_8001787C(0x164);
if(p) p=fn_800AE494(p,(s32)arg0,(s32)lbl_803BB698,(s32)(lbl_803BB698+0x10),1);
arg0->f94=p;
arg0->f58++;
case 1:
flags=((Obj803DFE00 *)arg0->f94)->f4;
if(!(flags&0x80000000)) {
if(!(flags&0x40000000) && (flags&0x20000000)) {
sp8=0;fn_8009429C(arg0,&sp8);
} else goto cancel;
}
break;
}
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T800E63AC_e {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    u32 fF0;
    u8 pF4[0x2C];
    VMotion* f120;
} T800E63AC_e;
typedef struct T800E63AC_e_2 {
    u8 p0[0x120];
    void* f120;
} T800E63AC_e_2;
typedef struct T800E63AC_e_3 {
    u8 p0[0x120];
    s32 f120;
} T800E63AC_e_3;
void fn_800E63AC(Obj803F7440 *arg0) {
s32 fn_80092B6C(s32,s32); u8 fn_80092D70(s32); void fn_80092CA4(f32*,f32*,s32);
void *fn_8007F8AC(s32,s32); M2C_UNK fn_80094A08(void*,s32,s32,s32*,s32*);
M2C_UNK fn_8009497C(void*,s32,s32,f32*); M2C_UNK fn_80094904(void*,s32,s32);
void fn_8009429C(void*,s32*); void *fn_8001787C(s32);
extern const f32 lbl_80572284;extern const f32 lbl_80572288;
T800E63AC_position *p; T800E63AC_position *size; T800E63AC_position *position; T_fn_800E63AC_q *q; f32 width,height,limit,x,y,dx,dy; s32 b,a,d,c; f32 zero; s32 result;
switch(arg0->f58){
case 0:
arg0->fAC=arg0->f38;
arg0->fB4=255;
p=(T800E63AC_position *)fn_800AEC00(arg0->f94,0,0);arg0->f98=(T800E63AC_e *)p;
p->fE4=3;
arg0->f98->fE8=16;
arg0->f98->fF0|=0x2000;
arg0->f98->fF0|=0x1000;
fn_800E6138(arg0);fn_800E6280(arg0);arg0->f58++;break;
case 1:fn_800C11BC((void*)fn_800C136C());arg0->f58++;break;
case 2:if(fn_800C11D4((void*)fn_800C136C()))break;arg0->f4|=0x8000;
case 10:case 16:case 21:
state10:
arg0->f58=10;
if(fn_800E60F8(arg0)>1){
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|4)||(fn_80092D70(0)==2&&((s32 (*)(u64))fn_80092B6C)(((u64)4<<32)|0))){fn_8000CD34(8,0,0);goto state20;}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|8)||(fn_80092D70(0)==2&&((s32 (*)(u64))fn_80092B6C)(((u64)8<<32)|0))){fn_8000CD34(8,0,0);goto state15;}
}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|0x200020)){fn_8000CD34(2,0,0);goto state50;}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|0x100010)){
q=(T_fn_800E63AC_q *)(((u8 *)arg0->f9C)+arg0->fA4[arg0->fAC].f0*14);
if(q->fC>0){
fn_8000CD34(1,0,0);
if(!(((volatile Obj803F7440 *)arg0)->f4&0x4000)){ /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4|=0x4000;a=q->fC;b=-1;fn_80094A08(arg0,arg0->fA0,0x1051000,&b,&a);
}else{
arg0->f4&=~0x4000;c=q->fA;d=-1;fn_80094A08(arg0,arg0->fA0,0x1051000,&d,&c);
}}}
if(((s32 (*)(u64))fn_80092B6C)(((u64)0<<32)|0xC0))goto state30;
p=(T800E63AC_position *)fn_8007F8AC(arg0->fA0,arg0->fB8);
switch(fn_80092D70(0)){case 1:fn_80092CA4(&dx,&dy,0);break;case 2:fn_80092CA4(&dx,&dy,1);break;default:dx=0.0f;dy=0.0f;break;}
if(0.0f!=dx)goto scroll; if(0.0f==dy)break; scroll:
size=p->fC8;position=p->fB8;
x=position->f9C-dx;
y=((Obj803DFE00_fB8 *)p->fB8)->fA0-dy;
width=(f32)size->fAC;limit=-(width-lbl_80572284);
if(x>0.0f)x=0.0f;if(x<limit)x=limit;
height=(f32)size->fAE;limit=-(height-lbl_80572288);
if(y>0.0f)y=0.0f;if(y<limit)y=limit;
position->f9C=x;
position->fF0|=0x80000000;
position=p->fB8;
position->fA0=y;
position->fF0|=0x80000000;
break;
case 15:state15:arg0->f58=15;
do{if(++arg0->fAC>=arg0->fA8)arg0->fAC=0;}while(arg0->fA4[arg0->fAC].f8);

if(arg0->f98->f120)(arg0->f98)->f120->v03(3,1);
if(((T800E63AC_e_2 *)arg0->f98)->f120)fn_8001B480(((T800E63AC_e_3 *)arg0->f98)->f120,3,0,0);
fn_800E6138(arg0);fn_800E6280(arg0);arg0->f58++;break;
case 20:state20:arg0->f58=20;
do{if(--arg0->fAC<0)arg0->fAC=arg0->fA8-1;}while(arg0->fA4[arg0->fAC].f8);

if(arg0->f98->f120)(arg0->f98)->f120->v03(2,1);
if(((T800E63AC_e_2 *)arg0->f98)->f120)fn_8001B480(((T800E63AC_e_3 *)arg0->f98)->f120,2,0,0);
fn_800E6138(arg0);fn_800E6280(arg0);arg0->f58++;break;
case 30:state30:arg0->f58=30;arg0->f4&=~0x8000;

if(arg0->f98->f120)(arg0->f98)->f120->v03(4,1);
if(((T800E63AC_e_2 *)arg0->f98)->f120)fn_8001B480(((T800E63AC_e_3 *)arg0->f98)->f120,4,0,0);
p=(T800E63AC_position *)fn_8001787C(0x8C);if(p)p=(T800E63AC_position *)fn_800CC838(p,(s32)arg0,13);
arg0->fBC=(Obj803DFE00V *)p;arg0->f58++;break;
case 31:
if(((Obj803DFE00 *)arg0->fBC)->f4&0x80000000)break;
if(arg0->fBC){arg0->fBC->m800074F8();arg0->fBC=0;}
arg0->f4|=0x8000;goto state10;
case 50:state50:arg0->f58=50;fn_800C1188((void*)fn_800C136C(),1);
if(arg0->f98){delete ((Obj803DFE00V *)arg0->f98);arg0->f98=0;}
arg0->f4&=~0x8000;zero=0.0f;fn_8009497C(arg0,arg0->fA0,0x1051002,&zero);
fn_80094904(arg0,arg0->fA0,0x1051005);arg0->f58++;break;
case 51:result=arg0->fAC;fn_8009429C(arg0,&result);break;
}
}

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
extern const f32 lbl_80572284 = 640.0f;
extern const f32 lbl_80572288 = 480.0f;

/* .rodata 803BB698-803BB6E8 */
extern const u8 lbl_803BB698[32] = {
    0x64, 0x65, 0x66, 0x2B, 0x4C, 0x4F, 0x4E, 0x47, 0x44, 0x41, 0x59, 0x2F, 0x45, 0x42, 0x47, 0,
    0x4C, 0x44, 0x5F, 0x45, 0x42, 0x47, 0x5F, 0x42, 0x49, 0x47, 0x2E, 0x42, 0x46, 0x58, 0, 0
};
extern const char lbl_803BB6B8[20] = "LD_MOVIE_VIEWER.BF1";
extern const char lbl_803BB6CC[21] = "LD_BATTLE_VIEWER.BF1";

} /* extern "C" */
