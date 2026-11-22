/* Functions from 0x8023CD28 to 0x8023D288, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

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
stereo=M2C_FIELD(arg1,s32*,4);
sblimit=M2C_FIELD(arg1,s32*,16);
bound=M2C_FIELD(arg1,s32*,20);
table=M2C_FIELD(arg1,u8(**)[16][24],24);
for(sb=0;sb<sblimit;sb++){
for(ch=0;ch<(sb<bound?stereo:1);ch++){
s32 index=alloc[ch][sb];
if(index){
u8 *entry=table[sb][index];
f32 factor=factors[scale[ch][arg4][sb]];
f32 mult,bias;
bias=M2C_FIELD(entry,f32*,20)*factor;
mult=M2C_FIELD(entry,f32*,16)*factor;
if(M2C_FIELD(entry,s32*,8)==3){
s32 bits=M2C_FIELD(entry,s32*,4);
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
n=M2C_FIELD(entry,s32*,0);value=fn_8023B534((void*)arg0,M2C_FIELD(entry,s32*,4));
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

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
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
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);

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
