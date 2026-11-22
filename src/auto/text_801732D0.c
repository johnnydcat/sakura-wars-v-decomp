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
/* S80173718: first parameter of fn_80173718 */
#define S80173718_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x50]; \
    void *f58; \
    u8 p5C[0x4]; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct S80173718 { S80173718_MEMBERS } S80173718;
/* S80173AAC: first parameter of fn_80173AAC */
#define S80173AAC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x64]; \
    s32 f6C; \
    s32 f70; \
    u8 p74[0x14]; \
    f32 f88; \
    f32 f8C; \
    f32 f90;
typedef struct S80173AAC { S80173AAC_MEMBERS } S80173AAC;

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
    return (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & mask) != 0;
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
#pragma opt_common_subs off

void fn_801732D0(S80170570 *arg0) {

extern void *lbl_8056FFC8;
extern void *lbl_8056FF30;
s32 fn_80381544(f32); M2C_UNK fn_800B167C(s32,void*); M2C_UNK fn_800B15F8(s32,void*); void fn_80171F90(void*,void*,void*,void*);
s32 fn_8037F970(s32); s32 fn_801887C4(void);
f32 pos[4],rot[4];
void *target; void *clock; u32 flags; s32 changed,active,held,angle,wrapped,delta; u8 mode; f32 scale,rate,axis,value,zero;
if(!(arg0->f4&0x20000000))return;
active=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,u32*,0x4c)&8:0;
if(!active)return;
target=NULL;
switch(arg0->f60){
case 1:target=M2C_FIELD(lbl_8056FFBC,void**,0x68);break;
case 2:target=fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->f68);break;
case 3:target=lbl_8056FFE8?M2C_FIELD(lbl_8056FFE8,void**,0x140):NULL;break;
}
if(!target)return;
changed=0;
active=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,u32*,0x4c)&8:0;
if(active){
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(M2C_FIELD(lbl_8056FF40,u64*,0x78)&0x410)!=0;
if(held){
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==1){
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(M2C_FIELD(lbl_8056FF40,u64*,0x78)&0x20)!=0;
if(held)goto follow;
}
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==2){
follow:
if(!fn_801887C4()){
angle=M2C_FIELD(target,s32*,0xf0)-32768;
wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;
angle=wrapped-arg0->f70;
delta=(angle&65535)|0xffff0000;if(angle>=0)delta=angle&65535;if(delta>=32768)delta=delta-65536+1;else if(delta< -32768)delta=delta+65536-1;
clock=lbl_8056FFC8; flags=M2C_FIELD(M2C_FIELD(clock,void**,0x5c),u32*,0x18)&0xed00000;
scale=1.0f>2.0f/(((flags)==0xed00000)?0.0f:M2C_FIELD(clock,f32*,0x50))?1.0f:2.0f/(((flags)==0xed00000)?0.0f:M2C_FIELD(clock,f32*,0x50));
arg0->f70+=fn_80381544(fn_80381560(delta)/scale);changed=1;
}
}
}else{
if(0.0f!=M2C_FIELD(lbl_8056FFBC,f32*,0x3094)){
struct AxisRef { f32 *p; } axisRef;
f32 *axisPtr=(f32*)((u8*)lbl_8056FFBC+0x3094);
axisRef=*(struct AxisRef*)&axisPtr;
rate=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
rate=M2C_FIELD(arg0->f58,f32*,0)*rate;
value=rate * *axisRef.p;
arg0->f70+=fn_80381544(182.04445f*value);changed=1;
}}
zero=0.0f; axis=M2C_FIELD(lbl_8056FFBC,f32*,0x3098);
if(zero!=axis){
value=M2C_FIELD(arg0->f58,f32*,4)*axis+arg0->f7C;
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

void fn_80173718(S80173718 *arg0) {
extern void *lbl_8056FF30;
s32 fn_8037F970(s32);s32 fn_80381544(f32);s32 fn_801887C4(void);M2C_UNK fn_80173150(void*);
u8 mode; s32 held,active; void *target; f32 axis; s32 lower,upper,limit,angle,wrapped; f32 value;
if(!(arg0->f4&0x20000000))return;
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==1 && PadHeld73718(0x20))goto toggle;
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==2){
toggle:
if(PadHeld73718(0x410)){arg0->f64=(arg0->f64+1)%2;fn_80173150(arg0);}
}
active=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,u32*,0x4c)&8:0;
if(!active)return;
target=NULL;
switch(arg0->f60){
case 1:target=M2C_FIELD(lbl_8056FFBC,void**,0x68);break;
case 2:target=fn_8019F284((u8*)lbl_8056FFBC+0x64,arg0->f68);break;
case 3:target=lbl_8056FFE8?M2C_FIELD(lbl_8056FFE8,void**,0x140):NULL;break;
}
if(!target)return;
if(fn_801887C4()==0 && 0.0f==(value=M2C_FIELD(lbl_8056FFBC,f32*,0x30a8))){
arg0->f6C=0;arg0->f70=0;
}else{
active=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,u32*,0x4c)&8:0;
if(active){
axis=M2C_FIELD(lbl_8056FFBC,f32*,0x3094);
arg0->f70=fn_80381544(182.04445f*(M2C_FIELD(arg0->f58,f32*,8)*axis));
axis=M2C_FIELD(lbl_8056FFBC,f32*,0x3098);
if(axis>=0.0f)arg0->f6C=fn_80381544(182.04445f*(M2C_FIELD(arg0->f58,f32*,0xc)*axis));
else arg0->f6C=fn_80381544(182.04445f*(M2C_FIELD(arg0->f58,f32*,0x10)*axis));
}}
angle=arg0->f6C;wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;arg0->f6C=wrapped;
angle=arg0->f70;wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;arg0->f70=wrapped;
lower=fn_80381544(182.04445f*(value=M2C_FIELD(arg0->f58,f32*,0x10)));
upper=fn_80381544(182.04445f*(value=M2C_FIELD(arg0->f58,f32*,0xc)));
if(arg0->f6C>lower)arg0->f6C=lower;
else if(arg0->f6C<-upper)arg0->f6C=-upper;
limit=fn_80381544(182.04445f*(value=M2C_FIELD(arg0->f58,f32*,8)));
if(arg0->f70>limit)arg0->f70=limit;
else if(arg0->f70<-limit)arg0->f70=-limit;
}

#pragma opt_common_subs off

void fn_80173AAC(S80173AAC *arg0) {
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
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==1){
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(M2C_FIELD(lbl_8056FF40,u64*,0x78)&0x20)!=0;
if(held)goto toggle;
}
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
if(mode==2){
toggle:
if(!lbl_8056FF40||!fn_80188764())held=0;else held=(M2C_FIELD(lbl_8056FF40,u64*,0x78)&0x410)!=0;
if(held){fn_80170D1C(arg0);return;}
}
data=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(data)entry=M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17c;else entry=0;
data=entry+0x4c;
fn_803A11D0(&t0,data,(u8*)data+16);sum=t0;
fn_803A12B0(&t1,&sum,(-0.5f));scaled=t1;
bounds=M2C_FIELD(entry,Params673B4*,0x70); input=lbl_8056FF40;
M2C_FIELD(&bounds,f32*,0)+=scaled.x;
M2C_FIELD(&bounds,f32*,4)+=scaled.y;
M2C_FIELD(&bounds,f32*,8)+=scaled.z;
mode=input?fn_8037F970(M2C_FIELD(input,s32*,0x4c)):0;
switch(mode){default:axis=0.0f;break;case 1:axis=M2C_FIELD(lbl_8056FFBC,f32*,12420);break;case 2:axis=M2C_FIELD(lbl_8056FFBC,f32*,12436);break;}
if(M2C_FIELD(entry,s32*,0)==2){
fn_803A1100(&neg1,entry+0x80);
fn_803A12B0(&t2,&neg1,30.0f*axis);delta1=t2;
arg0->f88+=delta1.x;
arg0->f8C+=delta1.y;
arg0->f90+=delta1.z;
fn_803787CC((u8*)arg0+0x88,(u8*)arg0+0x88,&bounds);
}else{
rate=0.0f;
if(rate!=axis){
rate=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
speed=0.005493164f*fn_80381560(M2C_FIELD(entry,s32*,304));
speed*= rate;
arg0->f70+=fn_80381544(182.04445f*(axis*speed));
}
}
mode=lbl_8056FF40?fn_8037F970(M2C_FIELD(lbl_8056FF40,s32*,0x4c)):0;
switch(mode){default:axis2=0.0f;break;case 1:axis2=M2C_FIELD(lbl_8056FFBC,f32*,12424);break;case 2:axis2=M2C_FIELD(lbl_8056FFBC,f32*,12440);break;}
if(M2C_FIELD(entry,s32*,0)==1){
fn_803A1100(&neg2,entry+0x80);
fn_803A12B0(&t3,&neg2,30.0f*axis2);delta2=t3;
arg0->f88+=delta2.x;
arg0->f8C+=delta2.y;
arg0->f90+=delta2.z;
fn_803787CC((u8*)arg0+0x88,(u8*)arg0+0x88,&bounds);
}else{
rate2=0.0f;
if(rate2!=axis2){
rate2=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
speed=0.005493164f*fn_80381560(M2C_FIELD(entry,s32*,300));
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
    data=M2C_FIELD(mgr,void**,0x50);
    entry=data ? M2C_FIELD(data,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17c : NULL;
    if(entry ? M2C_FIELD(entry,s32*,0) : 0) return;
    obj=M2C_FIELD(mgr,s32*,0x224) == 0 ? NULL : M2C_FIELD(mgr,void**,0x98);
    if(obj) {
        obj=M2C_FIELD(mgr,s32*,0x224) == 0 ? NULL : M2C_FIELD(mgr,void**,0x98);
        arg0->f11C=M2C_FIELD(obj,u32*,0xf0)+0x8000;
    }
}

static void fn_80174130(S_fn_80174130_801732D0 *arg0) {
    arg0->f4|=0x40;
}

void fn_80174140(void *arg0) {
    M2C_UNK fn_8035E8EC(void *, const void *);
    extern void *lbl_805709A0;
    extern const u8 lbl_803C4928[];

    if (M2C_FIELD(lbl_805709A0, void **, 0x24) != NULL) {
        fn_8035E8EC(M2C_FIELD(lbl_805709A0, void **, 0x24), lbl_803C4928);
    }
    fn_8016F920(arg0, 0);
}

void fn_80174190(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    void fn_8016FB80(M2C_UNK);

    fn_8016F920(arg0, 2);
    fn_8016F840(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 4));
    fn_8016FB80(1);
}

void fn_801741D8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xDFFFFFFF);
}

void fn_801741E8(Obj804037E8 *arg0) {
    M2C_UNK fn_80173150(void *);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void *temp_r4;
    s32 *var_r3;
    s32 active;

    M2C_FIELD(arg0, s32 *, 4) |= 0x800;
    fn_80173150(arg0);
    temp_r4 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r4 != NULL) {
        var_r3 = (s32 *) (M2C_FIELD(temp_r4, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
    } else {
        var_r3 = NULL;
    }
    active = *var_r3 != 0;
    if (active == 1) {
        arg0->f74 = 0;
        arg0->f70 = 0;
        arg0->f6C = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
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
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x1040);
    fn_8016FB9C(arg0);
}

void fn_801742EC(void *arg0) {
    void fn_8016FC8C(void *);
    fn_8016FC8C(arg0);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x40;
    fn_8016F920(arg0, 2);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x1000;
}

void fn_8017433C(Obj804037E8 *arg0);
void fn_8017433C(Obj804037E8 *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void fn_80171598(void *, void *, void *, void *);
    f32 a[4];
    f32 b[4];
    void *t;
    s32 *e;
    s32 v;

    t = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (t != NULL) e = (s32 *)(M2C_FIELD(t, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
    else e = NULL;
    if (e != NULL) v = *e;
    else v = 0;
    if (v != 0) return;
    arg0->f4 |= 2;
    arg0->f70 = M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), void **, 0x3D4), s32 *, 0x98);
    fn_80171598(arg0, M2C_FIELD(lbl_8056FFBC, void **, 0x68), a, b);
    t = arg0->f50;
    M2C_FIELD(t, f32 *, 0x30) = a[0];
    M2C_FIELD(t, f32 *, 0x34) = a[1];
    M2C_FIELD(t, f32 *, 0x38) = a[2];
    M2C_FIELD(t, f32 *, 0x3C) = a[3];
    M2C_FIELD(t, f32 *, 0x50) = a[0];
    M2C_FIELD(t, f32 *, 0x54) = a[1];
    M2C_FIELD(t, f32 *, 0x58) = a[2];
    M2C_FIELD(t, f32 *, 0x5C) = a[3];
    M2C_FIELD(t, f32 *, 0x40) = a[0];
    M2C_FIELD(t, f32 *, 0x44) = a[1];
    M2C_FIELD(t, f32 *, 0x48) = a[2];
    M2C_FIELD(t, f32 *, 0x4C) = a[3];
    M2C_FIELD(t, s32 *, 0x6C) = 1;
    t = arg0->f50;
    M2C_FIELD(t, f32 *, 0x70) = b[0];
    M2C_FIELD(t, f32 *, 0x74) = b[1];
    M2C_FIELD(t, f32 *, 0x78) = b[2];
    M2C_FIELD(t, f32 *, 0x7C) = b[3];
    M2C_FIELD(t, f32 *, 0x90) = b[0];
    M2C_FIELD(t, f32 *, 0x94) = b[1];
    M2C_FIELD(t, f32 *, 0x98) = b[2];
    M2C_FIELD(t, f32 *, 0x9C) = b[3];
    M2C_FIELD(t, f32 *, 0x80) = b[0];
    M2C_FIELD(t, f32 *, 0x84) = b[1];
    M2C_FIELD(t, f32 *, 0x88) = b[2];
    M2C_FIELD(t, f32 *, 0x8C) = b[3];
    M2C_FIELD(t, s32 *, 0xAC) = 1;
}

void fn_801744B8(Obj804037E8 *arg0);
void fn_801744B8(Obj804037E8 *arg0) {
    fn_8016F920(arg0, 0);
    M2C_FIELD(arg0, s32 *, 4) |= 0x40;
    arg0->fF4 = M2C_FIELD(arg0, s32 *, 0x60);
}

void fn_801744FC(Obj804037E8 *arg0);
void fn_801744FC(Obj804037E8 *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    f32 *a;
    void *t;
    s32 *e;
    s32 v;

    fn_8016F920(arg0, 2);
    arg0->f4 &= ~0x40;
    arg0->f60 = arg0->fF4;
    arg0->f4 |= 2;
    t = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (t != NULL) e = (s32 *)(M2C_FIELD(t, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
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
    a = M2C_FIELD(t, s32 *, 0xE8) ? (f32 *)((u8 *)t + 0x110) : (f32 *)((u8 *)t + 0x90);
    M2C_FIELD(t, f32 *, 0x70) = a[0];
    M2C_FIELD(t, f32 *, 0x74) = a[1];
    M2C_FIELD(t, f32 *, 0x78) = a[2];
    M2C_FIELD(t, f32 *, 0x7C) = a[3];
    M2C_FIELD(t, f32 *, 0x90) = a[0];
    M2C_FIELD(t, f32 *, 0x94) = a[1];
    M2C_FIELD(t, f32 *, 0x98) = a[2];
    M2C_FIELD(t, f32 *, 0x9C) = a[3];
    M2C_FIELD(t, f32 *, 0x80) = a[0];
    M2C_FIELD(t, f32 *, 0x84) = a[1];
    M2C_FIELD(t, f32 *, 0x88) = a[2];
    M2C_FIELD(t, f32 *, 0x8C) = a[3];
    M2C_FIELD(t, s32 *, 0xAC) = 1;
    t = arg0->f50;
    a = M2C_FIELD(t, s32 *, 0xE8) ? (f32 *)((u8 *)t + 0x100) : (f32 *)((u8 *)t + 0x50);
    M2C_FIELD(t, f32 *, 0x30) = a[0];
    M2C_FIELD(t, f32 *, 0x34) = a[1];
    M2C_FIELD(t, f32 *, 0x38) = a[2];
    M2C_FIELD(t, f32 *, 0x3C) = a[3];
    M2C_FIELD(t, f32 *, 0x50) = a[0];
    M2C_FIELD(t, f32 *, 0x54) = a[1];
    M2C_FIELD(t, f32 *, 0x58) = a[2];
    M2C_FIELD(t, f32 *, 0x5C) = a[3];
    M2C_FIELD(t, f32 *, 0x40) = a[0];
    M2C_FIELD(t, f32 *, 0x44) = a[1];
    M2C_FIELD(t, f32 *, 0x48) = a[2];
    M2C_FIELD(t, f32 *, 0x4C) = a[3];
    M2C_FIELD(t, s32 *, 0x6C) = 1;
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
