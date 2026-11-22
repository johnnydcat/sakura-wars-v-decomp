/* Functions from 0x802371EC to 0x802378A4, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x804536B8-0x80454AC8), in ROM order */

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

#pragma use_lmw_stmw on

#pragma global_optimizer off

s32 fn_802371EC(s32 arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, s16 arg5, void *arg6, s16 arg7, s16 arg_sp8) {
    extern const s32 lbl_803CC5B8[];
    s32 j;
    s16 x;
    s32 hi;
    s32 sample;
    u8 *p;
    s16 *out;
    s16 *hist;
    s16 *statep;
    s32 hist1;
    s32 hist2;
    s32 i;

    p = (u8 *)arg0;
    out = (s16 *)arg2;
    hist = (s16 *)arg3;
    statep = (s16 *)arg6;
    hist1 = hist[0];
    hist2 = hist[1];
    for (i = 0; i < arg1; i++) {
        sample = *(s16 *)p;
        if (sample & 0x8000) {
            return i;
        }
        hi = statep[0];
        x = ((sample ^ hi) & 0x1FFF) + 1;
        statep[0] = (arg_sp8 + hi * arg7) & 0x7FFF;
        p += 2;
        for (j = 0; j < 16; j++) {
            sample = *(s8 *)p++;
            hist2 = ((arg4 * hist1 + arg5 * hist2) >> 12) + (sample >> 4) * x;
            if ((u32)(hist2 + 0x8000) > 0xFFFF) {
                if (hist2 < -0x8000) hist2 = -0x8000;
                else if (hist2 > 0x7FFF) hist2 = 0x7FFF;
            }
            out[0] = hist2;
            hi = lbl_803CC5B8[sample & 15];
            hist1 = ((arg4 * hist2 + arg5 * hist1) >> 12) + hi * x;
            if ((u32)(hist1 + 0x8000) > 0xFFFF) {
                if (hist1 < -0x8000) hist1 = -0x8000;
                else if (hist1 > 0x7FFF) hist1 = 0x7FFF;
            }
            out[1] = hist1;
            out += 2;
        }
    }
    hist[0] = hist1;
    hist[1] = hist2;
    return arg1;
}
#pragma global_optimizer reset

s32 fn_80237328(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8,s16 arg9,s16 arg10) {
extern const s32 lbl_803CC5B8[];
s32 t,hist3,hist1,hist2,hist4,i;
s32 b2;
s16 x1,x2;
s32 blocks;
s16 sample1,sample2;
s32 b1;
s32 mix2,j;
s8 *p=(s8*)arg0;
s16 *outA=(s16*)arg2,*outB=(s16*)arg4;
s16 *histA=(s16*)arg3,*histB=(s16*)arg5,*statep=(s16*)arg8;
blocks=arg1/2;
hist1=histA[0];hist2=histA[1];hist3=histB[0];hist4=histB[1];
for(i=0;i<blocks;i++) {
sample1=*(s16*)p;if(sample1&0x8000)return i*2;
x1=((sample1^*statep)&0x1FFF)+1;*statep=(arg10+*statep*arg9)&0x7FFF;
sample2=*(s16*)(p+0x12);if(sample2&0x8000)return i*2;
x2=((sample2^*statep)&0x1FFF)+1;*statep=(arg10+*statep*arg9)&0x7FFF;
p+=2;
for(j=0;j<16;j++){
b1=p[0];b2=p[0x12];p++;
t=b1>>4;
hist2=((arg6*hist1+arg7*hist2)>>12)+t*x1;
if((u32)(hist2+0x8000)>0xFFFF) {if(hist2 < -0x8000) hist2=-0x8000;else if(hist2>0x7FFF) hist2=0x7FFF;}
hist4=((arg6*hist3+arg7*hist4)>>12)+(b2>>4)*x2;
if((u32)(hist4+0x8000)>0xFFFF) {if(hist4 < -0x8000) hist4=-0x8000;else if(hist4>0x7FFF) hist4=0x7FFF;}
t=(hist2+hist4)*7/10;
if((u32)(t+0x8000)>0xFFFF) {if(t < -0x8000) t=-0x8000;else if(t>0x7FFF) t=0x7FFF;}
outB[0]=t;outA[0]=t;
t=lbl_803CC5B8[b2&15];b1=lbl_803CC5B8[b1&15];
hist1=((arg6*hist2+arg7*hist1)>>12)+b1*x1;
if((u32)(hist1+0x8000)>0xFFFF) {if(hist1 < -0x8000) hist1=-0x8000;else if(hist1>0x7FFF) hist1=0x7FFF;}
hist3=((arg6*hist4+arg7*hist3)>>12)+t*x2;
if((u32)(hist3+0x8000)>0xFFFF) {if(hist3 < -0x8000) hist3=-0x8000;else if(hist3>0x7FFF) hist3=0x7FFF;}
mix2=(hist1+hist3)*7/10;
if((u32)(mix2+0x8000)>0xFFFF) {if(mix2 < -0x8000) mix2=-0x8000;else if(mix2>0x7FFF) mix2=0x7FFF;}
outB[1]=mix2;outB+=2;outA[1]=mix2;outA+=2;
}
p+=0x12;
}
histA[0]=hist1;histA[1]=hist2;histB[0]=hist3;histB[1]=hist4;
return arg1;
}

s32 fn_80237604(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8,s16 arg9,s16 arg10) {
extern const s32 lbl_803CC5B8[];
s32 t,hist3,hist1,hist2,hist4,i,b1;
s32 b2;
s16 x1,x2;
s32 blocks;
s16 sample1,sample2;
s32 j;
s8 *p=(s8*)arg0;
s16 *outA=(s16*)arg2,*outB=(s16*)arg4;
s16 *histA=(s16*)arg3,*histB=(s16*)arg5,*statep=(s16*)arg8;
blocks=arg1/2;
hist1=histA[0];hist2=histA[1];hist3=histB[0];hist4=histB[1];
for(i=0;i<blocks;i++) {
sample1=*(s16*)p;if(sample1&0x8000)return i*2;
x1=((sample1^*statep)&0x1FFF)+1;*statep=(arg10+*statep*arg9)&0x7FFF;
sample2=*(s16*)(p+0x12);if(sample2&0x8000)return i*2;
x2=((sample2^*statep)&0x1FFF)+1;*statep=(arg10+*statep*arg9)&0x7FFF;
p+=2;
for(j=0;j<16;j++){
b1=p[0];b2=p[0x12];p++;
t=b1>>4;
hist2=((arg6*hist1+arg7*hist2)>>12)+t*x1;
if((u32)(hist2+0x8000)>0xFFFF) {if(hist2 < -0x8000) hist2=-0x8000;else if(hist2>0x7FFF) hist2=0x7FFF;}
hist4=((arg6*hist3+arg7*hist4)>>12)+(b2>>4)*x2;
if((u32)(hist4+0x8000)>0xFFFF) {if(hist4 < -0x8000) hist4=-0x8000;else if(hist4>0x7FFF) hist4=0x7FFF;}
outA[0]=hist2;outB[0]=hist4;
t=lbl_803CC5B8[b1&15];b1=lbl_803CC5B8[b2&15];
hist1=((arg6*hist2+arg7*hist1)>>12)+t*x1;
if((u32)(hist1+0x8000)>0xFFFF) {if(hist1 < -0x8000) hist1=-0x8000;else if(hist1>0x7FFF) hist1=0x7FFF;}
hist3=((arg6*hist4+arg7*hist3)>>12)+b1*x2;
if((u32)(hist3+0x8000)>0xFFFF) {if(hist3 < -0x8000) hist3=-0x8000;else if(hist3>0x7FFF) hist3=0x7FFF;}
outA[1]=hist1;outA+=2;outB[1]=hist3;outB+=2;
}
p+=0x12;
}
histA[0]=hist1;histA[1]=hist2;histB[0]=hist3;histB[1]=hist4;
return arg1;
}

void fn_80237848(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10) {
    s32 fn_80237328(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s16);
    s32 fn_80237604(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s16);
    extern s32 lbl_80461238[];

    if (lbl_80461238[0] == 0) {
        fn_80237604(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    } else {
        fn_80237328(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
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
        result.value = 0; result.value;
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
#pragma cplusplus reset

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

/* .rodata of this file (0x803CBC18-0x803CC5F8), in ROM order; after the code so that the functions see only their extern declarations */

const s32 lbl_803CC5B8[16] = { 0, 1, 2, 3, 4, 5, 6, 7, -8, -7, -6, -5, -4, -3, -2, -1 };
