/* Functions from 0x802371EC to 0x802378A4, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802371EC: first parameter of criProcess8026E334 */
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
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

#pragma use_lmw_stmw on

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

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

/* .rodata of this file (0x803CBC18-0x803CC5F8), in ROM order; after the code so that the functions see only their extern declarations */

const s32 lbl_803CC5B8[16] = { 0, 1, 2, 3, 4, 5, 6, 7, -8, -7, -6, -5, -4, -3, -2, -1 };
