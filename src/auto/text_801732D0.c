/* Functions from 0x801732D0 to 0x801746AC, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgCameraSys.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80174094_801732D0: first parameter of SlgCameraSys_OnMsg0 */
#define S_fn_80174094_801732D0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x114]; \
    u32 f11C;
typedef struct S_fn_80174094_801732D0 { S_fn_80174094_801732D0_MEMBERS } S_fn_80174094_801732D0;
/* S_fn_80174130_801732D0: first parameter of SlgCameraSys_OnMsg1 */
#define S_fn_80174130_801732D0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_fn_80174130_801732D0 { S_fn_80174130_801732D0_MEMBERS } S_fn_80174130_801732D0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f68_f3D4 T_lbl_8056FFBC_f68_f3D4;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_80174094_obj T_fn_80174094_obj;
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    u8 f64[0x4]; \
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
typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;
/* Box673B4: two vectors (0x20 bytes) */
typedef struct Box673B4 { QuatA040 a; QuatA040 b; } Box673B4;
/* T80173AAC_entry: one 0x17C-byte camera entry of the table T_lbl_8056FFBC_f50::f20 */
typedef struct T80173AAC_entry { s32 f0; u8 p4[0x48]; Box673B4 f4C; u8 p6C[0x4]; Box673B4 f70; u8 p90[0x9C]; s32 f12C; s32 f130; u8 p134[0x48]; } T80173AAC_entry;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x10]; \
    u8 f10[0x10]; \
    struct T80173AAC_entry *f20; \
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
    s32 fE8; \
    u8 pEC[0x14]; \
    f32 f100; \
    u8 p104[0xC]; \
    f32 f110;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_80174094_obj_MEMBERS \
    u8 p0[0xF0]; \
    u32 fF0;
struct T_fn_80174094_obj { T_fn_80174094_obj_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern T_lbl_805709A0 *gHyCurrentEnv;

extern T_lbl_8056FFC8 *gSlgRoot;

f32 IzItoF(s32);


void fn_80171F90(void *, void *, void *, void *);

void fn_80171598(void *, void *, void *, void *);
extern T_lbl_8056FFE8 *gSlgFreeCursor;
void *SlgUnits_FindById(void *, s32);

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF40 *gSlgPadSys;
s32 SlgPadSys_IsInputEnabled();

static inline s32 PadHeld73718(u32 mask) {
    if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) return 0;
    return (gSlgPadSys->f80 & mask) != 0;
}

void SlgCameraSysSetMode(s32);

void IzVec_Add(void *, void *, void *);
void IzVec_Normalize(void *, void *);
void IzVec_Scale(void *, void *, f32);

M2C_UNK SlgCameraSys_SetMoveFrames(void *arg0, s32 arg1);

void fn_8016F920(void *arg0, s32 arg1);

void SlgCameraSys_PushState(void *arg0);

void SlgCameraSys_PopState(void *arg0);

void SlgCameraSys_Update(void *arg0);

void fn_80170408(void *self);

void fn_80170D1C(void *arg0);

void fn_80170FD4(void *self,s32 reset);

#pragma push

M2C_UNK fn_80173150(void *arg0);
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801732D0(SlgCameraSys *arg0) {

extern T_lbl_8056FFC8 *gSlgRoot;
extern T_lbl_8056FF30 *gSlgCameraSys;
s32 IzFtoI(f32); M2C_UNK GnuCameraCtrl_SetTarget(struct GnuCameraCtrl *, void *); M2C_UNK GnuCameraCtrl_SetEye(struct GnuCameraCtrl *, void *); void fn_80171F90(void*,void*,void*,void*);
s32 IzPadClient_GetDeviceType(s32); s32 SlgPadSys_IsStickInput(void);
f32 pos[4],rot[4];
T_lbl_8056FFBC_f68 *target; T_lbl_8056FFC8 *clock; Obj804037E8_cam *prm; u32 flags; s32 changed,active,held,angle,wrapped,delta; u8 mode; f32 scale,rate,axis,value,zero;
if(!(arg0->f4&0x20000000))return;
active=gSlgCameraSys?gSlgCameraSys->f4C&8:0;
if(!active)return;
target=NULL;
switch(arg0->f60){
case 1:target=gSlgWork->f68;break;
case 2:target=SlgUnits_FindById(gSlgWork->f64,arg0->f68);break;
case 3:target=gSlgFreeCursor?gSlgFreeCursor->f140:NULL;break;
}
if(!target)return;
changed=0;
active=gSlgCameraSys?gSlgCameraSys->f4C&8:0;
if(active){
if(!gSlgPadSys||!SlgPadSys_IsInputEnabled())held=0;else held=(gSlgPadSys->f78&0x410)!=0;
if(held){
mode=gSlgPadSys?IzPadClient_GetDeviceType(gSlgPadSys->f4C):0;
if(mode==1){
if(!gSlgPadSys||!SlgPadSys_IsInputEnabled())held=0;else held=(gSlgPadSys->f78&0x20)!=0;
if(held)goto follow;
}
mode=gSlgPadSys?IzPadClient_GetDeviceType(gSlgPadSys->f4C):0;
if(mode==2){
follow:
if(!SlgPadSys_IsStickInput()){
angle=target->fF0-32768;
wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;
angle=wrapped-arg0->f70;
delta=(angle&65535)|0xffff0000;if(angle>=0)delta=angle&65535;if(delta>=32768)delta=delta-65536+1;else if(delta< -32768)delta=delta+65536-1;
clock=gSlgRoot; flags=clock->f5C->f18&0xed00000;
scale=1.0f>2.0f/(((flags)==0xed00000)?0.0f:clock->f50)?1.0f:2.0f/(((flags)==0xed00000)?0.0f:clock->f50);
arg0->f70+=IzFtoI(IzItoF(delta)/scale);changed=1;
}
}
}else{
if(0.0f!=gSlgWork->f3094){
struct AxisRef { f32 *p; } axisRef;
f32 *axisPtr=(&gSlgWork->f3094);
axisRef=*(struct AxisRef*)&axisPtr;
rate=((gSlgRoot->f5C->f18&0xed00000)==0xed00000)?0.0f:gSlgRoot->f50;
prm=arg0->f58;
rate=prm->yawRate*rate;
value=rate * *axisRef.p;
arg0->f70+=IzFtoI(182.04445f*value);changed=1;
}}
zero=0.0f; axis=gSlgWork->f3098;
if(zero!=axis){
prm=arg0->f58;
value=prm->f4*axis+arg0->f7C;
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
GnuCameraCtrl_SetTarget(arg0->f50,rot);
GnuCameraCtrl_SetEye(arg0->f50,pos);
arg0->f4|=2;
}
}
#pragma pop

#pragma push

void fn_80173718(SlgCameraSys *arg0) {
extern T_lbl_8056FF30 *gSlgCameraSys;
s32 IzPadClient_GetDeviceType(s32);s32 IzFtoI(f32);s32 SlgPadSys_IsStickInput(void);M2C_UNK fn_80173150(void*);
u8 mode; s32 held,active; void *target; Obj804037E8_cam *prm; f32 axis; s32 lower,upper,limit,angle,wrapped; f32 value;
if(!(arg0->f4&0x20000000))return;
mode=gSlgPadSys?IzPadClient_GetDeviceType(gSlgPadSys->f4C):0;
if(mode==1 && PadHeld73718(0x20))goto toggle;
mode=gSlgPadSys?IzPadClient_GetDeviceType(gSlgPadSys->f4C):0;
if(mode==2){
toggle:
if(PadHeld73718(0x410)){arg0->f64=(arg0->f64+1)%2;fn_80173150(arg0);}
}
active=gSlgCameraSys?gSlgCameraSys->f4C&8:0;
if(!active)return;
target=NULL;
switch(arg0->f60){
case 1:target=gSlgWork->f68;break;
case 2:target=SlgUnits_FindById(gSlgWork->f64,arg0->f68);break;
case 3:target=gSlgFreeCursor?gSlgFreeCursor->f140:NULL;break;
}
if(!target)return;
if(SlgPadSys_IsStickInput()==0 && 0.0f==(value=gSlgWork->f30A8)){
arg0->f6C=0;arg0->f70=0;
}else{
active=gSlgCameraSys?gSlgCameraSys->f4C&8:0;
if(active){
axis=gSlgWork->f3094;
prm=arg0->f58;
arg0->f70=IzFtoI(182.04445f*(prm->yawLimit*axis));
axis=gSlgWork->f3098;
if(axis>=0.0f){prm=arg0->f58;arg0->f6C=IzFtoI(182.04445f*(prm->fC*axis));}
else{prm=arg0->f58;arg0->f6C=IzFtoI(182.04445f*(prm->f10*axis));}
}}
angle=arg0->f6C;wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;arg0->f6C=wrapped;
angle=arg0->f70;wrapped=(angle&65535)|0xffff0000;if(angle>=0)wrapped=angle&65535;if(wrapped>=32768)wrapped=wrapped-65536+1;else if(wrapped< -32768)wrapped=wrapped+65536-1;arg0->f70=wrapped;
lower=IzFtoI(182.04445f*(value=(prm=arg0->f58)->f10));
upper=IzFtoI(182.04445f*(value=(prm=arg0->f58)->fC));
if(arg0->f6C>lower)arg0->f6C=lower;
else if(arg0->f6C<-upper)arg0->f6C=-upper;
limit=IzFtoI(182.04445f*(value=(prm=arg0->f58)->yawLimit));
if(arg0->f70>limit)arg0->f70=limit;
else if(arg0->f70<-limit)arg0->f70=-limit;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_80173AAC(SlgCameraSys *arg0) {
void fn_80170D1C(void*);
void fn_80170FD4(void*,s32);
s32 IzPadClient_GetDeviceType(s32);
s32 IzFtoI(f32);
#ifdef TARGET_PC
f32 IzPointSegmentDistance(void*,void*,void*); /* PC: returns f32 (x87 st0) */
#else
void IzPointSegmentDistance(void*,void*,void*);
#endif
void IzVec_Normalize(void*,void*);
void IzVec_Add(void*,void*,void*);
void IzVec_Scale(void*,void*,f32);
extern T_lbl_8056FF68 *gSlgFlag;
Box673B4 bounds;
QuatA040 scaled,neg1,neg2,sum,delta1,delta2,t0,t1,t2,t3;
T_lbl_8056FFBC_f50 *data; Box673B4 *box; T_lbl_8056FF40 *input;
T80173AAC_entry *entry;
u8 mode;
s32 held;
f32 rate,axis,axis2,rate2,speed;
if(!(arg0->f4&0x20000000))return;
mode=gSlgPadSys?IzPadClient_GetDeviceType(gSlgPadSys->f4C):0;
if(mode==1){
if(!gSlgPadSys||!SlgPadSys_IsInputEnabled())held=0;else held=(gSlgPadSys->f78&0x20)!=0;
if(held)goto toggle;
}
mode=gSlgPadSys?IzPadClient_GetDeviceType(gSlgPadSys->f4C):0;
if(mode==2){
toggle:
if(!gSlgPadSys||!SlgPadSys_IsInputEnabled())held=0;else held=(gSlgPadSys->f78&0x410)!=0;
if(held){fn_80170D1C(arg0);return;}
}
data=gSlgWork->f50;
if(data)entry=&data->f20[gSlgFlag->f8];else entry=0;
box=&entry->f4C;
IzVec_Add(&t0,&box->a,&box->b);sum=t0;
IzVec_Scale(&t1,&sum,(-0.5f));scaled=t1;
bounds=entry->f70; input=gSlgPadSys;
bounds.a.x+=scaled.x;
bounds.a.y+=scaled.y;
bounds.a.z+=scaled.z;
mode=input?IzPadClient_GetDeviceType(input->f4C):0;
switch(mode){default:axis=0.0f;break;case 1:axis=gSlgWork->f3084;break;case 2:axis=gSlgWork->f3094;break;}
if(entry->f0==2){
IzVec_Normalize(&neg1,&entry->f70.b);
IzVec_Scale(&t2,&neg1,30.0f*axis);delta1=t2;
arg0->f88+=delta1.x;
arg0->f8C+=delta1.y;
arg0->f90+=delta1.z;
IzPointSegmentDistance(&arg0->f88,&arg0->f88,&bounds);
}else{
rate=0.0f;
if(rate!=axis){
rate=((gSlgRoot->f5C->f18&0xed00000)==0xed00000)?0.0f:gSlgRoot->f50;
speed=0.005493164f*IzItoF(entry->f130);
speed*= rate;
arg0->f70+=IzFtoI(182.04445f*(axis*speed));
}
}
mode=gSlgPadSys?IzPadClient_GetDeviceType(gSlgPadSys->f4C):0;
switch(mode){default:axis2=0.0f;break;case 1:axis2=gSlgWork->f3088;break;case 2:axis2=gSlgWork->f3098;break;}
if(entry->f0==1){
IzVec_Normalize(&neg2,&entry->f70.b);
IzVec_Scale(&t3,&neg2,30.0f*axis2);delta2=t3;
arg0->f88+=delta2.x;
arg0->f8C+=delta2.y;
arg0->f90+=delta2.z;
IzPointSegmentDistance(&arg0->f88,&arg0->f88,&bounds);
}else{
rate2=0.0f;
if(rate2!=axis2){
rate2=((gSlgRoot->f5C->f18&0xed00000)==0xed00000)?0.0f:gSlgRoot->f50;
speed=0.005493164f*IzItoF(entry->f12C);
speed*= rate2;
arg0->f6C-=IzFtoI(182.04445f*(axis2*speed));
}
}
fn_80170FD4(arg0,0);
}

#pragma pop

void SlgCameraSys_OnMsg2(SlgCameraSys *);
void SlgCameraSys_OnMsg3(SlgCameraSys *);
void SlgCameraSys_OnMsg10(SlgCameraSys *);
void SlgCameraSys_OnMsg11(SlgCameraSys *);
void SlgCameraSys_OnMsg8(SlgCameraSys *);
void SlgCameraSys_OnMsg16(void);
void SlgCameraSys_OnMsg17(void);
void SlgCameraSys_OnMsg12(SlgCameraSys *);
void SlgCameraSys_OnMsg13(SlgCameraSys *);
static void SlgCameraSys_OnMsg0(S_fn_80174094_801732D0 *arg0);
static void SlgCameraSys_OnMsg1(S_fn_80174130_801732D0 *arg0);

void SlgCameraSys_Procedure(SlgCameraSys *arg0, u32 arg1) {
extern T_lbl_8056FF68 *gSlgFlag;
void SlgCameraSys_OnMsg2(SlgCameraSys *);
void SlgCameraSys_OnMsg3(SlgCameraSys *);
void SlgCameraSys_OnMsg10(SlgCameraSys *);
void SlgCameraSys_OnMsg11(SlgCameraSys *);
void SlgCameraSys_OnMsg8(SlgCameraSys *);
void SlgCameraSys_OnMsg16(void);
void SlgCameraSys_OnMsg17(void);
void SlgCameraSys_OnMsg12(SlgCameraSys *);
void SlgCameraSys_OnMsg13(SlgCameraSys *);
void SlgCameraSys_OnMsg74(SlgCameraSys *);
void SlgCameraSys_OnMsg87(SlgCameraSys *);
void fn_80170D1C(void *);
void SlgCameraSys_OnMsg91(SlgCameraSys *);
void SlgCameraSys_OnMsg51(void *);
void SlgCameraSys_OnMsg52(void);
void SlgCameraSys_OnMsg54(void);
void SlgCameraSys_OnMsg92(void *);
void SlgCameraSys_OnMsg93(void *);
void SlgCameraSys_OnMsg94(void *);
void SlgCameraSys_OnMsg95(void *);
void SlgCameraSys_OnMsg70(SlgCameraSys *);
void SlgCameraSys_OnMsg71(void *);
void SlgCameraSys_OnMsg72(void *);
void SlgCameraSys_OnMsg76(void *);
void SlgCameraSys_OnMsg78(void *);
void SlgCameraSys_OnMsg100(void);
void SlgCameraSys_OnMsg111(void *);
void *mgr, *data, *entry, *obj;
switch(arg1) {
case 0:
SlgCameraSys_OnMsg0(((void *)arg0)); return;
case 1:
SlgCameraSys_OnMsg1(((void *)arg0)); return;
case 2:
SlgCameraSys_OnMsg2(arg0); return;
case 3:
SlgCameraSys_OnMsg3(arg0); return;
case 10:
SlgCameraSys_OnMsg10(arg0); return;
case 11:
SlgCameraSys_OnMsg11(arg0); return;
case 8:
SlgCameraSys_OnMsg8(arg0); return;
case 16:
SlgCameraSys_OnMsg16(); return;
case 17:
SlgCameraSys_OnMsg17(); return;
case 74:
SlgCameraSys_OnMsg74(arg0); return;
case 87:
SlgCameraSys_OnMsg87(arg0); return;
case 88:
arg0->f60=6; fn_80170D1C(arg0); return;
case 89:
arg0->f60=7; fn_80170D1C(arg0); return;
case 90:
arg0->f60=8; fn_80170D1C(arg0); return;
case 12:
SlgCameraSys_OnMsg12(arg0); return;
case 13:
SlgCameraSys_OnMsg13(arg0); return;
case 91:
SlgCameraSys_OnMsg91(arg0); return;
case 51:
SlgCameraSys_OnMsg51(arg0); return;
case 52:
SlgCameraSys_OnMsg52(); return;
case 54:
SlgCameraSys_OnMsg54(); return;
case 4:
arg0->f4|=1;return;
case 5:
arg0->f4&=~1;return;
case 92:
SlgCameraSys_OnMsg92(arg0); return;
case 93:
SlgCameraSys_OnMsg93(arg0); return;
case 94:
SlgCameraSys_OnMsg94(arg0); return;
case 95:
SlgCameraSys_OnMsg95(arg0); return;
case 70:
SlgCameraSys_OnMsg70(arg0); return;
case 71:
SlgCameraSys_OnMsg71(arg0); return;
case 72:
SlgCameraSys_OnMsg72(arg0); return;
case 76:
SlgCameraSys_OnMsg76(arg0); return;
case 78:
SlgCameraSys_OnMsg78(arg0); return;
case 107:
arg0->f4|=0x100;return;
case 109:
arg0->f4|=0x200;return;
case 108:
arg0->f4&=~0x100;return;
case 110:
arg0->f4&=~0x200;return;
case 100:
SlgCameraSys_OnMsg100(); return;
case 111:
SlgCameraSys_OnMsg111(arg0); return;
case 119:
arg0->fF4=arg0->f60; arg0->f60=3; return;
case 120:
case 121:
arg0->f60=arg0->fF4; SlgCameraSys_OnMsg111(arg0); return;
default: return;
}
}

static void SlgCameraSys_OnMsg0(S_fn_80174094_801732D0 *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    T_fn_80174094_obj *obj; T80173AAC_entry *entry; T_lbl_8056FFBC_f50 *data; T_lbl_8056FFBC *mgr;
    arg0->f4&=~0x40;
    mgr=gSlgWork;
    data=mgr->f50;
    entry=data ? &data->f20[gSlgFlag->f8] : NULL;
    if(entry ? entry->f0 : 0) return;
    obj=mgr->f224 == 0 ? NULL : mgr->f98;
    if(obj) {
        obj=mgr->f224 == 0 ? NULL : mgr->f98;
        arg0->f11C=obj->fF0+0x8000;
    }
}

static void SlgCameraSys_OnMsg1(S_fn_80174130_801732D0 *arg0) {
    arg0->f4|=0x40;
}

void SlgCameraSys_OnMsg2(SlgCameraSys *arg0) {
    M2C_UNK HyCamera_SetUp(void *, const void *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    extern const u8 lbl_803C4928[];

    if (gHyCurrentEnv->f24 != NULL) {
        HyCamera_SetUp(gHyCurrentEnv->f24, lbl_803C4928);
    }
    fn_8016F920(arg0, 0);
}

void SlgCameraSys_OnMsg3(SlgCameraSys *arg0) {
    M2C_UNK SlgCameraSys_SetMoveFrames(void *, s32);
    void SlgCameraSysSetMode(M2C_UNK);

    fn_8016F920(arg0, 2);
    SlgCameraSys_SetMoveFrames(arg0, arg0->f54->f4);
    SlgCameraSysSetMode(1);
}

void SlgCameraSys_OnMsg10(SlgCameraSys *arg0) {
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0xDFFFFFFF);
}

void SlgCameraSys_OnMsg11(SlgCameraSys *arg0) {
    M2C_UNK fn_80173150(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    T_lbl_8056FFBC_f50 *temp_r4;
    s32 *var_r3;
    s32 active;

    arg0->f4 |= 0x800;
    fn_80173150(arg0);
    temp_r4 = gSlgWork->f50;
    if (temp_r4 != NULL) {
        var_r3 = &temp_r4->f20[gSlgFlag->f8].f0;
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

void SlgCameraSys_OnMsg8(SlgCameraSys *arg0) {
    void fn_80170408(void *);
    fn_80170408(arg0);
}

void SlgCameraSys_OnMsg70(SlgCameraSys *arg0);
void SlgCameraSys_OnMsg70(SlgCameraSys *arg0) {
    void SlgCameraSys_Update();
    s32 temp_r31;

    temp_r31 = arg0->f80;
    fn_8016F920(arg0, 0);
    SlgCameraSys_Update(arg0);
    fn_8016F920(arg0, temp_r31);
}

void SlgCameraSys_OnMsg16(void) {

}

void SlgCameraSys_OnMsg17(void) {

}

void SlgCameraSys_OnMsg12(SlgCameraSys *arg0) {
    void SlgCameraSys_PushState(void *);
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) | 0x1040);
    SlgCameraSys_PushState(arg0);
}

void SlgCameraSys_OnMsg13(SlgCameraSys *arg0) {
    void SlgCameraSys_PopState(void *);
    SlgCameraSys_PopState(arg0);
    arg0->f4 &= ~0x40;
    fn_8016F920(arg0, 2);
    arg0->f4 &= ~0x1000;
}

void SlgCameraSys_OnMsg74(SlgCameraSys *arg0);
void SlgCameraSys_OnMsg74(SlgCameraSys *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    void fn_80171598(void *, void *, void *, void *);
    f32 a[4];
    f32 b[4];
    T_lbl_8056FFBC_f50 *t;
    s32 *e;
    s32 v;

    t = gSlgWork->f50;
    if (t != NULL) e = &t->f20[gSlgFlag->f8].f0;
    else e = NULL;
    if (e != NULL) v = *e;
    else v = 0;
    if (v != 0) return;
    arg0->f4 |= 2;
    arg0->f70 = gSlgWork->f68->f3D4->f98;
    fn_80171598(arg0, gSlgWork->f68, a, b);
    t = (T_lbl_8056FFBC_f50 *)arg0->f50;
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
    t = (T_lbl_8056FFBC_f50 *)arg0->f50;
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

void SlgCameraSys_OnMsg87(SlgCameraSys *arg0);
void SlgCameraSys_OnMsg87(SlgCameraSys *arg0) {
    fn_8016F920(arg0, 0);
    arg0->f4 |= 0x40;
    arg0->fF4 = arg0->f60;
}

void SlgCameraSys_OnMsg91(SlgCameraSys *arg0);
void SlgCameraSys_OnMsg91(SlgCameraSys *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    f32 *a;
    T_lbl_8056FFBC_f50 *t;
    s32 *e;
    s32 v;

    fn_8016F920(arg0, 2);
    arg0->f4 &= ~0x40;
    arg0->f60 = arg0->fF4;
    arg0->f4 |= 2;
    t = gSlgWork->f50;
    if (t != NULL) e = &t->f20[gSlgFlag->f8].f0;
    else e = NULL;
    if (e != NULL) v = *e;
    else v = 0;
    if (v != 0) {
        arg0->f74 = 0;
        arg0->f70 = 0;
        arg0->f6C = 0;
    }
    SlgCameraSys_Update(arg0);
    t = (T_lbl_8056FFBC_f50 *)arg0->f50;
    a = t->fE8 ? &t->f110 : (&t->f90);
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
    t = (T_lbl_8056FFBC_f50 *)arg0->f50;
    a = t->fE8 ? &t->f100 : (&t->f50);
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

void SlgCameraSys_OnMsg51(void *arg0);

void SlgCameraSys_OnMsg52(void);

void SlgCameraSys_OnMsg54(void);

void SlgCameraSys_OnMsg92(void *arg0);

void SlgCameraSys_OnMsg93(void *arg0);

void SlgCameraSys_OnMsg94(void *arg0);

void SlgCameraSys_OnMsg95(void *arg0);

void SlgCameraSys_OnMsg71(void *arg0);

void SlgCameraSys_OnMsg72(void *arg0);

void SlgCameraSys_OnMsg76(void *arg0);

void SlgCameraSys_OnMsg78(void *arg0);

void SlgCameraSys_OnMsg111(void *arg0);

void SlgCameraSys_OnMsg100(void);
