/* Functions from 0x8038DC78 to 0x8038E1F4, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8038DC78: first parameter of fn_8038DC78 */
#define S8038DC78_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S8038DC78 { S8038DC78_MEMBERS } S8038DC78;
/* S8038DE78: first parameter of fn_8038DE78 */
#define S8038DE78_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S8038DE78 { S8038DE78_MEMBERS } S8038DE78;

static inline void ReverseElementDC78(void *value, u32 size) {
    u8 *p = (u8 *)value;
    u32 k;
    for (k = 0; k < (size + 1) / 2; ++k) {
        u8 t = p[k];
        p[k] = p[size - 1 - k];
        p[size - 1 - k] = t;
    }
}
static inline u8 SwapByteDC78(u8 value) {
    ReverseElementDC78(&value, sizeof(value));
    return value;
}


#pragma push
#pragma cplusplus on
extern "C" s32 fn_8038DC78(S8038DC78 *arg0, u8 *arg1) {
s32 fn_8039B1D0(s32 *);
u8 *fn_8039B1D8(u8 *);
void fn_8039AFEC(u8 *,s32);
void fn_80382D68(s32,s32);
u8 *chunk,*data;
s32 j;
u32 w0;
f32 f;
u32 w1;
u32 b, a;
s16 h0,h1;
u16 h2;
s16 h3;
*(void**)arg0=0; arg0->f4=0;
if(fn_8039B1D0((s32*)arg1)==0x484D4F54) {
chunk=fn_8039B1D8(arg1);
if(fn_8039B1D0((s32*)chunk)==0x4B464D4F) {
data=fn_8039B1D8(chunk);
w0=M2C_FIELD(data,u32*,0); M2C_FIELD(data,u32*,0)=__lwbrx(&w0,0);
if(!(M2C_FIELD(chunk,u16*,12)&0x100)) fn_8039AFEC(chunk,1);
h0=M2C_FIELD(data,s16*,4); M2C_FIELD(data,s16*,4)=__lhbrx(&h0,0);
h1=M2C_FIELD(data,s16*,6); M2C_FIELD(data,s16*,6)=__lhbrx(&h1,0);
f=M2C_FIELD(data,f32*,8); M2C_FIELD(data,u32*,8)=__lwbrx(&f,0);
w1=M2C_FIELD(data,u32*,28); M2C_FIELD(data,u32*,28)=__lwbrx(&w1,0);
u8 *p;
union { u64 q; u32 w[2]; } value, r;
u32 hi;
s32 off,half;
s32 i=0;
if(M2C_FIELD(data,s16*,4)>0) {
for(off=0,half=0;i<M2C_FIELD(data,s16*,4);off+=16,half+=2,i++) {
p=M2C_FIELD(data,u8**,12)+off;
value.q=M2C_FIELD(p,u64*,0);
a=value.w[0];
r.w[1]=__lwbrx(&a,0);
b=value.w[1];
hi=__lwbrx(&b,0);
r.w[0]=hi;
M2C_FIELD(p,u64*,0)=r.q;
h2=M2C_FIELD(M2C_FIELD(data,u8**,16)+half,u16*,0); M2C_FIELD(M2C_FIELD(data,u8**,16)+half,u16*,0)=__lhbrx(&h2,0);
}
}
s32 offset;
s32 k;
for(k=0,offset=0;k<M2C_FIELD(data,s16*,6);offset+=16,k++) {
s16 *hp=(s16*)(M2C_FIELD(data,u8**,24)+offset);
h3=*hp; *hp=__lhbrx(&h3,0);
for(s32 j=0;j<14;j++) {u8 *q=M2C_FIELD(data,u8**,24)+offset+2+j; *q = SwapByteDC78(*q);}
}
*(void**)arg0=data; arg0->f4=arg1;
return 1;
}
}
fn_80382D68(3,7); return 0;
}
#pragma pop

void fn_8038DE78(S8038DE78 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

M2C_UNK fn_8038DE88(s32 output, void *const *arg1, void *const *arg2, s32 inputCount, f32 arg4) {
 void fn_8039EBFC();
 
 void fn_8039FBA4(f32 *,f32 *);
 
 f32 one, zero;
 s32 remaining;
 u8 *mat;
 u16 *flag;
 s32 count;
 void *data;
 void *base;
 u8 *src;
 s32 arg3=inputCount;
 f32 *arg0;
 data=*arg2; base=*arg1;
 mat=M2C_FIELD(data,u8 **,0xC);
 arg0=(f32 *)output;
 flag=M2C_FIELD(data,u16 **,0x10);
 count=arg3;
 src=M2C_FIELD(base,u8 **,0x10);
 zero=0.0f; one=1.0f;
 while(count>0) {
 arg0[0]=zero; arg0[1]=zero; arg0[2]=zero;
 arg0[4]=zero; arg0[5]=zero; arg0[6]=zero;
 arg0[7]=one; arg0[8]=one; arg0[9]=one; arg0[10]=one;
 if(*flag & 2) fn_8039EBFC(arg0,src,0x30);
 else {
 fn_8039EF84((s32)arg0,(s32)mat,arg4,M2C_FIELD(data,f32 *,8));
 if(!(*flag & 0x1000)) fn_8039FBA4(arg0+4,arg0+4);
 }
 arg0+=12; mat+=16; flag++; src+=48; count--;
 }
 remaining=M2C_FIELD(base,s16 *,4)-arg3;
 while(remaining>0) {
 fn_8039EBFC(arg0,src,0x30); arg0+=12; src+=48; remaining--;
 }
}

s32 fn_8038DFD4(f32 *arg0, void *arg1, u8 *const *arg2, s32 arg3, f32 arg4) {
    
    void fn_8039FBA4(f32 *, f32 *);

    f32 one;
    f32 zero;
    u8 *data = *arg2;
    u8 *mat = M2C_FIELD(data, u8 **, 0xC) + arg3 * 0x10;
    u16 *flag = M2C_FIELD(data, u16 **, 0x10) + arg3;

    zero = 0.0f;
    one = 1.0f;
    arg0[0] = zero;
    arg0[1] = zero;
    arg0[2] = zero;
    arg0[4] = zero;
    arg0[5] = zero;
    arg0[6] = zero;
    arg0[7] = one;
    arg0[8] = one;
    arg0[9] = one;
    arg0[10] = one;
    fn_8039EF84((s32)arg0, (s32)mat, arg4, M2C_FIELD(data, f32 *, 8));
    if (!(*flag & 0x1000)) {
        fn_8039FBA4(arg0 + 4, arg0 + 4);
    }
    return 1;
}

void fn_8038E078(f32 * __restrict out, const f32 * __restrict a, const f32 * __restrict b, s32 count, f32 t) {
 
 f32 s;
 if(t>1.0f) t=1.0f; else if(t<0.0f) t=0.0f;
 s=1.0f-t;
 for(;count>0;count--,out+=12,a+=12,b+=12) {
 out[0]=a[0]*s+b[0]*t; out[1]=a[1]*s+b[1]*t; out[2]=a[2]*s+b[2]*t;
 if(a[4]*b[4]+a[5]*b[5]+a[6]*b[6]+a[7]*b[7]>0.0f) {
 out[4]=a[4]*s+b[4]*t; out[5]=a[5]*s+b[5]*t; out[6]=a[6]*s+b[6]*t; out[7]=a[7]*s+b[7]*t;
 } else {
 out[4]=a[4]*s-b[4]*t; out[5]=a[5]*s-b[5]*t; out[6]=a[6]*s-b[6]*t; out[7]=a[7]*s-b[7]*t;
 }
 out[8]=a[8]*s+b[8]*t; out[9]=a[9]*s+b[9]*t; out[10]=a[10]*s+b[10]*t;
 }
}

void fn_8039AFEC(u8 *arg0, s32 arg1);

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

void fn_8039EBFC(void);

void fn_8039FBA4(f32 *out, f32 * __restrict angles);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

