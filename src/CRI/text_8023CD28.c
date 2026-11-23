/* Functions from 0x8023CD28 to 0x8023D288, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8023CD28: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8023CD28_arg1 T_fn_8023CD28_arg1;
typedef struct T_fn_8023CD28_entry T_fn_8023CD28_entry;
#define T_fn_8023CD28_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    s32 f10; \
    s32 f14;
struct T_fn_8023CD28_arg1 { T_fn_8023CD28_arg1_MEMBERS };
#define T_fn_8023CD28_entry_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14;
struct T_fn_8023CD28_entry { T_fn_8023CD28_entry_MEMBERS };
/* .rodata of this file (0x803CC7B8-0x803CC7C0), in ROM order */
__declspec(section ".rodata") const f32 lbl_803CC7B8 = 0.0f;

#define CriConvSample3CD28(u, value) ((f32)(s32)(value))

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_8023B534(void *arg0, s32 count);

extern const u8 lbl_803CC7C8[];

void fn_8023CD28(s32 arg0,T_fn_8023CD28_arg1 *arg1,void *arg2,void *arg3,s32 arg4,s32 arg5,s32 arg6) {
extern s32 lbl_80411EC0[];
s32 sb,ch,k;
s32 (*alloc)[32]=arg2;
s32 (*scale)[3][32]=arg3;
f32 (*out)[3][32]=(void*)arg5;
f32 *factors=(f32*)arg6;
s32 n;
s32 stereo,bound,sblimit;
u8 (*table)[16][24];
s32 value;
stereo=arg1->f4;
sblimit=arg1->f10;
bound=arg1->f14;
table=M2C_FIELD(arg1,u8(**)[16][24],24);
for(sb=0;sb<sblimit;sb++){
for(ch=0;ch<(sb<bound?stereo:1);ch++){
s32 index=alloc[ch][sb];
if(index){
u8 *entry=table[sb][index];
f32 factor=factors[scale[ch][arg4][sb]];
f32 mult,bias;
bias=((T_fn_8023CD28_entry *)entry)->f14*factor;
mult=((T_fn_8023CD28_entry *)entry)->f10*factor;
if(((T_fn_8023CD28_entry *)entry)->f8==3){
s32 bits=((T_fn_8023CD28_entry *)entry)->f4;
if(bits<=8){
s32 mask;
value=fn_8023B534((void*)arg0,bits*3);
mask=lbl_80411EC0[bits];
out[ch][2][sb]=mult*CriConvSample3CD28(&ua,value&mask)+bias;
value>>=bits;
out[ch][1][sb]=mult*CriConvSample3CD28(&ub,value&mask)+bias;
value>>=bits;
out[ch][0][sb]=CriConvSample3CD28(&ua,value)*mult+bias;
}else{
value=fn_8023B534((void*)arg0,bits);
out[ch][0][sb]=CriConvSample3CD28(&ub,value)*mult+bias;
value=fn_8023B534((void*)arg0,bits);
out[ch][1][sb]=CriConvSample3CD28(&ua,value)*mult+bias;
value=fn_8023B534((void*)arg0,bits);
out[ch][2][sb]=CriConvSample3CD28(&ub,value)*mult+bias;
}
}else{
n=((T_fn_8023CD28_entry *)entry)->f0;value=fn_8023B534((void*)arg0,((T_fn_8023CD28_entry *)entry)->f4);
if(n==3){
out[ch][0][sb]=CriConvSample3CD28(&ua,value%3)*mult+bias;out[ch][1][sb]=CriConvSample3CD28(&ub,(value/3)%3)*mult+bias;out[ch][2][sb]=CriConvSample3CD28(&ua,((value/3)/3)%3)*mult+bias;
}else if(n==5){
out[ch][0][sb]=CriConvSample3CD28(&ub,value%5)*mult+bias;out[ch][1][sb]=CriConvSample3CD28(&ua,(value/5)%5)*mult+bias;out[ch][2][sb]=CriConvSample3CD28(&ub,((value/5)/5)%5)*mult+bias;
}else if(n==9){
out[ch][0][sb]=CriConvSample3CD28(&ua,value%9)*mult+bias;out[ch][1][sb]=CriConvSample3CD28(&ub,(value/9)%9)*mult+bias;out[ch][2][sb]=CriConvSample3CD28(&ua,((value/9)/9)%9)*mult+bias;
}else{
s32 c0=value%n,c1=(value/n)%n,c2=((value/n)/n)%n;
out[ch][0][sb]=CriConvSample3CD28(&ub,c0)*mult+bias;
out[ch][1][sb]=CriConvSample3CD28(&ub,c1)*mult+bias;
out[ch][2][sb]=CriConvSample3CD28(&ua,c2)*mult+bias;
}
}
}else{for(k=0;k<3;k++) out[ch][k][sb]=lbl_803CC7B8;}
if(stereo==2&&sb>=bound){for(k=0;k<3;k++) out[1][k][sb]=out[0][k][sb];}
}
}
for(sb=sblimit;sb<32;sb++){
for(ch=0;ch<stereo;ch++) for(k=0;k<3;k++) out[ch][k][sb]=lbl_803CC7B8;
}
}

/* the same for the decoded run/level/sign in prm */

/* .rodata 0x803CC7C8: used only by text_8023A20C.c, whose .rodata ends before this file's literals */
const u8 lbl_803CC7C8[7] = "CRI-MW";

s32 lbl_80411EC0[10] = { 0, 1, 3, 7, 15, 31, 63, 127, 255, 0 };
