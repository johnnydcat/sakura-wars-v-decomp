/* Functions from 0x801732D0 to 0x801746AC, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80170570.h"
#include "cls/Obj804037E8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80174094_801732D0: first parameter of fn_80174094 */
#define S_fn_80174094_801732D0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x114]; \
    u32 f11C;
typedef struct S_fn_80174094_801732D0 { S_fn_80174094_801732D0_MEMBERS } S_fn_80174094_801732D0;
/* S_fn_80174130_801732D0: first parameter of fn_80174130 */
#define S_fn_80174130_801732D0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_fn_80174130_801732D0 { S_fn_80174130_801732D0_MEMBERS } S_fn_80174130_801732D0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f68_f3D4 T_lbl_8056FFBC_f68_f3D4;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_80173AAC_entry T_fn_80173AAC_entry;
typedef struct T_fn_80174094_entry T_fn_80174094_entry;
typedef struct T_fn_80174094_obj T_fn_80174094_obj;
typedef struct T_801732D0_14 T_801732D0_14;
typedef struct T_801732D0_15 T_801732D0_15;
typedef struct T_801732D0_16 T_801732D0_16;
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x2C]; \
    void *f98; \
    u8 p9C[0x188]; \
    s32 f224; \
    u8 p228[0x2E5C]; \
    f32 f3084; \
    f32 f3088; \
    u8 p308C[0x8]; \
    f32 f3094; \
    f32 f3098; \
    u8 p309C[0xC]; \
    f32 f30A8;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    void *f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x28]; \
    u64 f78; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    void *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0; \
    u8 pF4[0x2E0]; \
    struct T_lbl_8056FFBC_f68_f3D4 *f3D4;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_f68_f3D4_MEMBERS \
    u8 p0[0x98]; \
    s32 f98;
struct T_lbl_8056FFBC_f68_f3D4 { T_lbl_8056FFBC_f68_f3D4_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0xC]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0xC]; \
    s32 fAC; \
    u8 pB0[0x38]; \
    s32 fE8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_80173AAC_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x128]; \
    s32 f12C; \
    s32 f130;
struct T_fn_80173AAC_entry { T_fn_80173AAC_entry_MEMBERS };
#define T_fn_80174094_entry_MEMBERS \
    s32 f0;
struct T_fn_80174094_entry { T_fn_80174094_entry_MEMBERS };
#define T_fn_80174094_obj_MEMBERS \
    u8 p0[0xF0]; \
    u32 fF0;
struct T_fn_80174094_obj { T_fn_80174094_obj_MEMBERS };
#define T_801732D0_14_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_801732D0_14 { T_801732D0_14_MEMBERS };
#define T_801732D0_15_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_801732D0_15 { T_801732D0_15_MEMBERS };
#define T_801732D0_16_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_801732D0_16 { T_801732D0_16_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80173AAC_entry_2 T_fn_80173AAC_entry_2;
#define T_fn_80173AAC_entry_2_MEMBERS \
    u8 unused;
struct T_fn_80173AAC_entry_2 { T_fn_80173AAC_entry_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80173AAC_entry_3 T_fn_80173AAC_entry_3;
#define T_fn_80173AAC_entry_3_MEMBERS \
    u8 unused;
struct T_fn_80173AAC_entry_3 { T_fn_80173AAC_entry_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80173AAC_entry_4 T_fn_80173AAC_entry_4;
#define T_fn_80173AAC_entry_4_MEMBERS \
    u8 unused;
struct T_fn_80173AAC_entry_4 { T_fn_80173AAC_entry_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80173AAC_entry_5 T_fn_80173AAC_entry_5;
#define T_fn_80173AAC_entry_5_MEMBERS \
    u8 unused;
struct T_fn_80173AAC_entry_5 { T_fn_80173AAC_entry_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80173AAC_entry_6 T_fn_80173AAC_entry_6;
#define T_fn_80173AAC_entry_6_MEMBERS \
    u8 unused;
struct T_fn_80173AAC_entry_6 { T_fn_80173AAC_entry_6_MEMBERS };

extern void *lbl_805709A0;

extern void *lbl_8056FFC8;

f32 fn_80381560(s32);
typedef struct { u32 v[8]; } Params673B4;

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

void fn_80171F90(void *, void *, void *, void *);

void fn_80171598(void *, void *, void *, void *);
extern void *lbl_8056FFE8;
void *fn_8019F284(void *, s32);

extern void *lbl_8056FF68;
extern void *lbl_8056FFBC;

extern void *lbl_8056FF40;
s32 fn_80188764();

static inline s32 PadHeld73718(u32 mask) {
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) return 0;
    return (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & mask) != 0;
}

void fn_8016FB80(s32);

void fn_803A11D0(void *, void *, void *);
void fn_803A1100(void *, void *);
void fn_803A12B0(void *, void *, f32);

M2C_UNK fn_8016F840(void *arg0, s32 arg1);

void fn_8016F920(void *arg0, s32 arg1);

void fn_8016FB9C(void *arg0);

void fn_8016FC8C(void *arg0);

void fn_8016FDC8(void *arg0);

void fn_80170408(void *self);

void fn_80170D1C(void *arg0);

void fn_80170FD4(void *self,s32 reset);

#pragma push

M2C_UNK fn_80173150(void *arg0);
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801732D0(S80170570 *arg0) {

extern void *lbl_8056FFC8;
extern void *lbl_8056FF30;
s32 fn_80381544(f32); M2C_UNK fn_800B167C(s32,void*); M2C_UNK fn_800B15F8(s32,void*); void fn_80171F90(void*,void*,void*,void*);
s32 fn_8037F970(s32); s32 fn_801887C4(void);
f32 pos[4],rot[4];
T_lbl_8056FFBC_f68 *target; T_lbl_8056FFC8 *clock; u32 flags; s32 changed,active,held,angle,wrapped,delta; u8 mode; f32 scale,rate,axis,value,zero;
if(!(arg0->f4&0x20000000))return;
active=lbl_8056FF30?((T_lbl_8056FF30 *)lbl_8056FF30)->f4C&8:0;
if(!active)return;
target=NULL;
switch(arg0->f60){
case 1:target=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;break;
case 2:target=fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->f68);break;
case 3:target=lbl_8056FFE8?((T_lbl_8056FFE8 *)lbl_8056FFE8)->f140:NULL;break;
}
if(!target)return;
changed=0;
active=lbl_8056FF30?((T_lbl_8056FF30 *)lbl_8056FF30)->f4C&8:0;
if(active){
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(((T_lbl_8056FF40 *)lbl_8056FF40)->f78&0x410)!=0;
if(held){
mode=lbl_8056FF40?fn_8037F970(((T_lbl_8056FF40 *)lbl_8056FF40)->f4C):0;
if(mode==1){
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(((T_lbl_8056FF40 *)lbl_8056FF40)->f78&0x20)!=0;
if(held)goto follow;
}
mode=lbl_8056FF40?fn_8037F970(((T_lbl_8056FF40 *)lbl_8056FF40)->f4C):0;
if(mode==2){
follow:
if(!fn_801887C4()){
angle=target->fF0-32768;
wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;
angle=wrapped-arg0->f70;
delta=(angle&65535)|0xffff0000;if(angle>=0)delta=angle&65535;if(delta>=32768)delta=delta-65536+1;else if(delta< -32768)delta=delta+65536-1;
clock=lbl_8056FFC8; flags=clock->f5C->f18&0xed00000;
scale=1.0f>2.0f/(((flags)==0xed00000)?0.0f:clock->f50)?1.0f:2.0f/(((flags)==0xed00000)?0.0f:clock->f50);
arg0->f70+=fn_80381544(fn_80381560(delta)/scale);changed=1;
}
}
}else{
if(0.0f!=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3094){
struct AxisRef { f32 *p; } axisRef;
f32 *axisPtr=(f32*)((u8*)lbl_8056FFBC+0x3094);
axisRef=*(struct AxisRef*)&axisPtr;
rate=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0xed00000)==0xed00000)?0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
rate=((T_801732D0_14 *)arg0->f58)->f0*rate;
value=rate * *axisRef.p;
arg0->f70+=fn_80381544(182.04445f*value);changed=1;
}}
zero=0.0f; axis=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3098;
if(zero!=axis){
value=((T_801732D0_14 *)arg0->f58)->f4*axis+arg0->f7C;
arg0->f7C=value;
if(value<zero)arg0->f7C=zero;
else if(value>1.0f)arg0->f7C=1.0f;
changed=1;
}
angle=arg0->f70;
wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;
arg0->f70=wrapped;
}
if(changed){
if(arg0->f4&0x80)fn_80171F90(arg0,target,pos,rot);
else fn_80171598(arg0,target,pos,rot);
fn_800B167C(arg0->f50,rot);
fn_800B15F8(arg0->f50,pos);
arg0->f4|=2;
}
}
#pragma pop

#pragma push

void fn_80173718(Obj804037E8 *arg0) {
extern void *lbl_8056FF30;
s32 fn_8037F970(s32);s32 fn_80381544(f32);s32 fn_801887C4(void);M2C_UNK fn_80173150(void*);
u8 mode; s32 held,active; void *target; f32 axis; s32 lower,upper,limit,angle,wrapped; f32 value;
if(!(arg0->f4&0x20000000))return;
mode=lbl_8056FF40?fn_8037F970(((T_lbl_8056FF40 *)lbl_8056FF40)->f4C):0;
if(mode==1 && PadHeld73718(0x20))goto toggle;
mode=lbl_8056FF40?fn_8037F970(((T_lbl_8056FF40 *)lbl_8056FF40)->f4C):0;
if(mode==2){
toggle:
if(PadHeld73718(0x410)){arg0->f64=(arg0->f64+1)%2;fn_80173150(arg0);}
}
active=lbl_8056FF30?((T_lbl_8056FF30 *)lbl_8056FF30)->f4C&8:0;
if(!active)return;
target=NULL;
switch(arg0->f60){
case 1:target=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;break;
case 2:target=fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->f68);break;
case 3:target=lbl_8056FFE8?((T_lbl_8056FFE8 *)lbl_8056FFE8)->f140:NULL;break;
}
if(!target)return;
if(fn_801887C4()==0 && 0.0f==(value=((T_lbl_8056FFBC *)lbl_8056FFBC)->f30A8)){
arg0->f6C=0;arg0->f70=0;
}else{
active=lbl_8056FF30?((T_lbl_8056FF30 *)lbl_8056FF30)->f4C&8:0;
if(active){
axis=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3094;
arg0->f70=fn_80381544(182.04445f*(((T_801732D0_15 *)arg0->f58)->f8*axis));
axis=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3098;
if(axis>=0.0f)arg0->f6C=fn_80381544(182.04445f*(((T_801732D0_15 *)arg0->f58)->fC*axis));
else arg0->f6C=fn_80381544(182.04445f*(((T_801732D0_15 *)arg0->f58)->f10*axis));
}}
angle=arg0->f6C;wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;arg0->f6C=wrapped;
angle=arg0->f70;wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;arg0->f70=wrapped;
lower=fn_80381544(182.04445f*(value=((T_801732D0_15 *)arg0->f58)->f10));
upper=fn_80381544(182.04445f*(value=((T_801732D0_15 *)arg0->f58)->fC));
if(arg0->f6C>lower)arg0->f6C=lower;
else if(arg0->f6C<-upper)arg0->f6C=-upper;
limit=fn_80381544(182.04445f*(value=((T_801732D0_15 *)arg0->f58)->f8));
if(arg0->f70>limit)arg0->f70=limit;
else if(arg0->f70<-limit)arg0->f70=-limit;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct T80173AAC_entry {
    u8 p0[0x70];
    Params673B4 f70;
} T80173AAC_entry;
typedef struct T80173AAC_e {
    f32 f0;
    f32 f4;
    f32 f8;
} T80173AAC_e;
void fn_80173AAC(Obj804037E8 *arg0) {
void fn_80170D1C(void*);
void fn_80170FD4(void*,s32);
s32 fn_8037F970(s32);
s32 fn_80381544(f32);
void fn_803787CC(void*,void*,void*);
void fn_803A1100(void*,void*);
void fn_803A11D0(void*,void*,void*);
void fn_803A12B0(void*,void*,f32);
extern void *lbl_8056FF68;
Params673B4 bounds;
QuatA040 scaled,neg1,neg2,sum,delta1,delta2,t0,t1,t2,t3;
void *data; void *input;
u8 *entry;
u8 mode;
s32 held;
f32 rate,axis,axis2,rate2,speed;
if(!(arg0->f4&0x20000000))return;
mode=lbl_8056FF40?fn_8037F970(((T_lbl_8056FF40 *)lbl_8056FF40)->f4C):0;
if(mode==1){
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(((T_lbl_8056FF40 *)lbl_8056FF40)->f78&0x20)!=0;
if(held)goto toggle;
}
mode=lbl_8056FF40?fn_8037F970(((T_lbl_8056FF40 *)lbl_8056FF40)->f4C):0;
if(mode==2){
toggle:
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(((T_lbl_8056FF40 *)lbl_8056FF40)->f78&0x410)!=0;
if(held){fn_80170D1C(arg0);return;}
}
data=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
if(data)entry=((u8*)((T_lbl_8056FFBC_f50 *)data)->f20)+((T_lbl_8056FF68 *)lbl_8056FF68)->f8*0x17c;else entry=0;
data=entry+0x4c;
fn_803A11D0(&t0,data,(u8*)data+16);sum=t0;
fn_803A12B0(&t1,&sum,(-0.5f));scaled=t1;
bounds=((T80173AAC_entry *)entry)->f70; input=lbl_8056FF40;
((T80173AAC_e *)(&bounds))->f0+=scaled.x;
((T80173AAC_e *)(&bounds))->f4+=scaled.y;
((T80173AAC_e *)(&bounds))->f8+=scaled.z;
mode=input?fn_8037F970(((T_lbl_8056FF40 *)input)->f4C):0;
switch(mode){default:axis=0.0f;break;case 1:axis=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3084;break;case 2:axis=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3094;break;}
if(((T_fn_80173AAC_entry *)entry)->f0==2){
fn_803A1100(&neg1,entry+0x80);
fn_803A12B0(&t2,&neg1,30.0f*axis);delta1=t2;
arg0->f88+=delta1.x;
arg0->f8C+=delta1.y;
arg0->f90+=delta1.z;
fn_803787CC((u8*)arg0+0x88,(u8*)arg0+0x88,&bounds);
}else{
rate=0.0f;
if(rate!=axis){
rate=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0xed00000)==0xed00000)?0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
speed=0.005493164f*fn_80381560(((T_fn_80173AAC_entry *)entry)->f130);
speed*= rate;
arg0->f70+=fn_80381544(182.04445f*(axis*speed));
}
}
mode=lbl_8056FF40?fn_8037F970(((T_lbl_8056FF40 *)lbl_8056FF40)->f4C):0;
switch(mode){default:axis2=0.0f;break;case 1:axis2=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3088;break;case 2:axis2=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3098;break;}
if(((T_fn_80173AAC_entry *)entry)->f0==1){
fn_803A1100(&neg2,entry+0x80);
fn_803A12B0(&t3,&neg2,30.0f*axis2);delta2=t3;
arg0->f88+=delta2.x;
arg0->f8C+=delta2.y;
arg0->f90+=delta2.z;
fn_803787CC((u8*)arg0+0x88,(u8*)arg0+0x88,&bounds);
}else{
rate2=0.0f;
if(rate2!=axis2){
rate2=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0xed00000)==0xed00000)?0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
speed=0.005493164f*fn_80381560(((T_fn_80173AAC_entry *)entry)->f12C);
speed*= rate2;
arg0->f6C-=fn_80381544(182.04445f*(axis2*speed));
}
}
fn_80170FD4(arg0,0);
}

#pragma pop

void fn_80174140(void *);
void fn_80174190(void *);
void fn_801741D8(void *);
void fn_801741E8(Obj804037E8 *);
void fn_80174280(void *);
void fn_801742D4(void);
void fn_801742D8(void);
void fn_801742DC(void *);
void fn_801742EC(void *);
static void fn_80174094(S_fn_80174094_801732D0 *arg0);
static void fn_80174130(S_fn_80174130_801732D0 *arg0);

void fn_80173F5C(void *arg0, u32 arg1) {
extern void *lbl_8056FF68;
void fn_80174140(void *);
void fn_80174190(void *);
void fn_801741D8(void *);
void fn_801741E8(Obj804037E8 *);
void fn_80174280(void *);
void fn_801742D4(void);
void fn_801742D8(void);
void fn_801742DC(void *);
void fn_801742EC(void *);
void fn_8017433C(Obj804037E8 *);
void fn_801744B8(Obj804037E8 *);
void fn_80170D1C(void *);
void fn_801744FC(Obj804037E8 *);
void fn_801746AC(void *);
void fn_80174988(void);
void fn_8017498C(void);
void fn_80174990(void *);
void fn_80174A5C(void *);
void fn_80174A9C(void *);
void fn_80174B6C(void *);
void fn_80174284(Obj804037E8 *);
void fn_80174BAC(void *);
void fn_80174C20(void *);
void fn_80174C58(void *);
void fn_80174CD8(void *);
void fn_80174D80(void);
void fn_80174CE8(void *);
void *mgr, *data, *entry, *obj;
switch(arg1) {
case 0:
fn_80174094(arg0); return;
case 1:
fn_80174130(arg0); return;
case 2:
fn_80174140(arg0); return;
case 3:
fn_80174190(arg0); return;
case 10:
fn_801741D8(arg0); return;
case 11:
fn_801741E8(arg0); return;
case 8:
fn_80174280(arg0); return;
case 16:
fn_801742D4(); return;
case 17:
fn_801742D8(); return;
case 74:
fn_8017433C(arg0); return;
case 87:
fn_801744B8(arg0); return;
case 88:
((Obj804037E8 *)arg0)->f60=6; fn_80170D1C(arg0); return;
case 89:
((Obj804037E8 *)arg0)->f60=7; fn_80170D1C(arg0); return;
case 90:
((Obj804037E8 *)arg0)->f60=8; fn_80170D1C(arg0); return;
case 12:
fn_801742DC(arg0); return;
case 13:
fn_801742EC(arg0); return;
case 91:
fn_801744FC(arg0); return;
case 51:
fn_801746AC(arg0); return;
case 52:
fn_80174988(); return;
case 54:
fn_8017498C(); return;
case 4:
((Obj804037E8 *)arg0)->f4|=1;return;
case 5:
((Obj804037E8 *)arg0)->f4&=~1;return;
case 92:
fn_80174990(arg0); return;
case 93:
fn_80174A5C(arg0); return;
case 94:
fn_80174A9C(arg0); return;
case 95:
fn_80174B6C(arg0); return;
case 70:
fn_80174284(arg0); return;
case 71:
fn_80174BAC(arg0); return;
case 72:
fn_80174C20(arg0); return;
case 76:
fn_80174C58(arg0); return;
case 78:
fn_80174CD8(arg0); return;
case 107:
((Obj804037E8 *)arg0)->f4|=0x100;return;
case 109:
((Obj804037E8 *)arg0)->f4|=0x200;return;
case 108:
((Obj804037E8 *)arg0)->f4&=~0x100;return;
case 110:
((Obj804037E8 *)arg0)->f4&=~0x200;return;
case 100:
fn_80174D80(); return;
case 111:
fn_80174CE8(arg0); return;
case 119:
((Obj804037E8 *)arg0)->fF4=((Obj804037E8 *)arg0)->f60; ((Obj804037E8 *)arg0)->f60=3; return;
case 120:
case 121:
((Obj804037E8 *)arg0)->f60=((Obj804037E8 *)arg0)->fF4; fn_80174CE8(arg0); return;
default: return;
}
}

static void fn_80174094(S_fn_80174094_801732D0 *arg0) {
    extern void *lbl_8056FF68;
    void *mgr, *data, *entry, *obj;
    arg0->f4&=~0x40;
    mgr=lbl_8056FFBC;
    data=((T_lbl_8056FFBC *)mgr)->f50;
    entry=data ? ((u8*)((T_lbl_8056FFBC_f50 *)data)->f20)+((T_lbl_8056FF68 *)lbl_8056FF68)->f8*0x17c : NULL;
    if(entry ? ((T_fn_80174094_entry *)entry)->f0 : 0) return;
    obj=((T_lbl_8056FFBC *)mgr)->f224 == 0 ? NULL : ((T_lbl_8056FFBC *)mgr)->f98;
    if(obj) {
        obj=((T_lbl_8056FFBC *)mgr)->f224 == 0 ? NULL : ((T_lbl_8056FFBC *)mgr)->f98;
        arg0->f11C=((T_fn_80174094_obj *)obj)->fF0+0x8000;
    }
}

static void fn_80174130(S_fn_80174130_801732D0 *arg0) {
    arg0->f4|=0x40;
}

void fn_80174140(void *arg0) {
    M2C_UNK fn_8035E8EC(void *, const void *);
    extern void *lbl_805709A0;
    extern const u8 lbl_803C4928[];

    if (((T_lbl_805709A0 *)lbl_805709A0)->f24 != NULL) {
        fn_8035E8EC(((T_lbl_805709A0 *)lbl_805709A0)->f24, lbl_803C4928);
    }
    fn_8016F920(arg0, 0);
}

void fn_80174190(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    void fn_8016FB80(M2C_UNK);

    fn_8016F920(arg0, 2);
    fn_8016F840(arg0, ((T_801732D0_16 *)((Obj804037E8 *)arg0)->f54)->f4);
    fn_8016FB80(1);
}

void fn_801741D8(void *arg0) {
    ((Obj804037E8 *)arg0)->f4 = (u32)(s32) (((s32)((Obj804037E8 *)arg0)->f4) & 0xDFFFFFFF);
}

void fn_801741E8(Obj804037E8 *arg0) {
    M2C_UNK fn_80173150(void *);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    T_lbl_8056FFBC_f50 *temp_r4;
    s32 *var_r3;
    s32 active;

    arg0->f4 |= 0x800;
    fn_80173150(arg0);
    temp_r4 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (temp_r4 != NULL) {
        var_r3 = (s32 *) (((u8 *)temp_r4->f20) + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C);
    } else {
        var_r3 = NULL;
    }
    active = *var_r3 != 0;
    if (active == 1) {
        arg0->f74 = 0;
        arg0->f70 = 0;
        arg0->f6C = 0;
    }
    arg0->f4 |= 0x20000000;
}

void fn_80174280(void *arg0) {
    void fn_80170408(void *);
    fn_80170408(arg0);
}

void fn_80174284(Obj804037E8 *arg0);
void fn_80174284(Obj804037E8 *arg0) {
    void fn_8016FDC8();
    s32 temp_r31;

    temp_r31 = arg0->f80;
    fn_8016F920(arg0, 0);
    fn_8016FDC8(arg0);
    fn_8016F920(arg0, temp_r31);
}

void fn_801742D4(void) {

}

void fn_801742D8(void) {

}

void fn_801742DC(void *arg0) {
    void fn_8016FB9C(void *);
    ((Obj804037E8 *)arg0)->f4 = (u32)(s32) (((s32)((Obj804037E8 *)arg0)->f4) | 0x1040);
    fn_8016FB9C(arg0);
}

void fn_801742EC(void *arg0) {
    void fn_8016FC8C(void *);
    fn_8016FC8C(arg0);
    ((Obj804037E8 *)arg0)->f4 &= ~0x40;
    fn_8016F920(arg0, 2);
    ((Obj804037E8 *)arg0)->f4 &= ~0x1000;
}

void fn_8017433C(Obj804037E8 *arg0);
void fn_8017433C(Obj804037E8 *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void fn_80171598(void *, void *, void *, void *);
    f32 a[4];
    f32 b[4];
    T_lbl_8056FFBC_f50 *t;
    s32 *e;
    s32 v;

    t = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (t != NULL) e = (s32 *)(t->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C);
    else e = NULL;
    if (e != NULL) v = *e;
    else v = 0;
    if (v != 0) return;
    arg0->f4 |= 2;
    arg0->f70 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f3D4->f98;
    fn_80171598(arg0, ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68, a, b);
    t = arg0->f50;
    t->f30 = a[0];
    t->f34 = a[1];
    t->f38 = a[2];
    t->f3C = a[3];
    t->f50 = a[0];
    t->f54 = a[1];
    t->f58 = a[2];
    t->f5C = a[3];
    t->f40 = a[0];
    t->f44 = a[1];
    t->f48 = a[2];
    t->f4C = a[3];
    t->f6C = 1;
    t = arg0->f50;
    t->f70 = b[0];
    t->f74 = b[1];
    t->f78 = b[2];
    t->f7C = b[3];
    t->f90 = b[0];
    t->f94 = b[1];
    t->f98 = b[2];
    t->f9C = b[3];
    t->f80 = b[0];
    t->f84 = b[1];
    t->f88 = b[2];
    t->f8C = b[3];
    t->fAC = 1;
}

void fn_801744B8(Obj804037E8 *arg0);
void fn_801744B8(Obj804037E8 *arg0) {
    fn_8016F920(arg0, 0);
    arg0->f4 |= 0x40;
    arg0->fF4 = arg0->f60;
}

void fn_801744FC(Obj804037E8 *arg0);
void fn_801744FC(Obj804037E8 *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    f32 *a;
    T_lbl_8056FFBC_f50 *t;
    s32 *e;
    s32 v;

    fn_8016F920(arg0, 2);
    arg0->f4 &= ~0x40;
    arg0->f60 = arg0->fF4;
    arg0->f4 |= 2;
    t = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (t != NULL) e = (s32 *)(t->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C);
    else e = NULL;
    if (e != NULL) v = *e;
    else v = 0;
    if (v != 0) {
        arg0->f74 = 0;
        arg0->f70 = 0;
        arg0->f6C = 0;
    }
    fn_8016FDC8(arg0);
    t = arg0->f50;
    a = t->fE8 ? (f32 *)((u8 *)t + 0x110) : (f32 *)((u8 *)t + 0x90);
    t->f70 = a[0];
    t->f74 = a[1];
    t->f78 = a[2];
    t->f7C = a[3];
    t->f90 = a[0];
    t->f94 = a[1];
    t->f98 = a[2];
    t->f9C = a[3];
    t->f80 = a[0];
    t->f84 = a[1];
    t->f88 = a[2];
    t->f8C = a[3];
    t->fAC = 1;
    t = arg0->f50;
    a = t->fE8 ? (f32 *)((u8 *)t + 0x100) : (f32 *)((u8 *)t + 0x50);
    t->f30 = a[0];
    t->f34 = a[1];
    t->f38 = a[2];
    t->f3C = a[3];
    t->f50 = a[0];
    t->f54 = a[1];
    t->f58 = a[2];
    t->f5C = a[3];
    t->f40 = a[0];
    t->f44 = a[1];
    t->f48 = a[2];
    t->f4C = a[3];
    t->f6C = 1;
}

void fn_801746AC(void *arg0);

void fn_80174988(void);

void fn_8017498C(void);

void fn_80174990(void *arg0);

void fn_80174A5C(void *arg0);

void fn_80174A9C(void *arg0);

void fn_80174B6C(void *arg0);

void fn_80174BAC(void *arg0);

void fn_80174C20(void *arg0);

void fn_80174C58(void *arg0);

void fn_80174CD8(void *arg0);

void fn_80174CE8(void *arg0);

void fn_80174D80(void);
