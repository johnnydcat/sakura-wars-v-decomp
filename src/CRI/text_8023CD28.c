/* Functions from 0x8023CD28 to 0x8023D288, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8023CD28: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8023CD28_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_8023CD28 { S_criProcess8026E334_8023CD28_MEMBERS } S_criProcess8026E334_8023CD28;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_8023CD28_arg1 T_fn_8023CD28_arg1;
typedef struct T_fn_8023CD28_entry T_fn_8023CD28_entry;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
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

s32 fn_8027E748(s32, s32);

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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 fn_8023B534(void *arg0, s32 count);

extern const u8 lbl_803CC7C8[];

void fn_8023CD28(s32 arg0,void *arg1,void *arg2,void *arg3,s32 arg4,s32 arg5,s32 arg6) {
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
stereo=((T_fn_8023CD28_arg1 *)arg1)->f4;
sblimit=((T_fn_8023CD28_arg1 *)arg1)->f10;
bound=((T_fn_8023CD28_arg1 *)arg1)->f14;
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

static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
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
    vt = ((S_criProcess8026E334_8023CD28 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8023CD28 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8023CD28 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8023CD28 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8023CD28 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8023CD28 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8023CD28 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8023CD28 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8023CD28 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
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
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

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

/* .rodata 0x803CC7C8: used only by text_8023A20C.c, whose .rodata ends before this file's literals */
const u8 lbl_803CC7C8[7] = "CRI-MW";

s32 lbl_80411EC0[10] = { 0, 1, 3, 7, 15, 31, 63, 127, 255, 0 };
