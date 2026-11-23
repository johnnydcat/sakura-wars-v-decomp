/* Functions from 0x80291C34 to 0x80292EE8, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D2AEC.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80291C34: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80291C34_MEMBERS \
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
typedef struct S_criProcess8026E334_80291C34 { S_criProcess8026E334_80291C34_MEMBERS } S_criProcess8026E334_80291C34;
/* S802923D8: first parameter of fn_802923D8 */
#define S802923D8_MEMBERS \
    u8 *f0; \
    u8 *f4;
typedef struct S802923D8 { S802923D8_MEMBERS } S802923D8;
/* S80292A0C: first parameter of fn_80292A0C */
#define S80292A0C_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
typedef struct S80292A0C { S80292A0C_MEMBERS } S80292A0C;
/* S80292B64: first parameter of fn_80292B64, fn_80292BC8, fn_80292C2C, fn_80292C90, fn_80292CF4, fn_80292D58, fn_80292DBC, fn_80292E20, fn_80292E84 */
#define S80292B64_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7;
typedef struct S80292B64 { S80292B64_MEMBERS } S80292B64;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80292B64_arg2 T_fn_80292B64_arg2;
typedef struct T_fn_80292B64_arg1 T_fn_80292B64_arg1;
typedef struct T_fn_80292BC8_arg2 T_fn_80292BC8_arg2;
typedef struct T_fn_80292BC8_arg1 T_fn_80292BC8_arg1;
typedef struct T_fn_80292C2C_arg2 T_fn_80292C2C_arg2;
typedef struct T_fn_80292C2C_arg1 T_fn_80292C2C_arg1;
typedef struct T_fn_80292C90_arg2 T_fn_80292C90_arg2;
typedef struct T_fn_80292C90_arg1 T_fn_80292C90_arg1;
typedef struct T_fn_80292CF4_arg2 T_fn_80292CF4_arg2;
typedef struct T_fn_80292CF4_arg1 T_fn_80292CF4_arg1;
typedef struct T_fn_80292D58_arg2 T_fn_80292D58_arg2;
typedef struct T_fn_80292D58_arg1 T_fn_80292D58_arg1;
typedef struct T_fn_80292DBC_arg2 T_fn_80292DBC_arg2;
typedef struct T_fn_80292DBC_arg1 T_fn_80292DBC_arg1;
typedef struct T_fn_80292E20_arg2 T_fn_80292E20_arg2;
typedef struct T_fn_80292E20_arg1 T_fn_80292E20_arg1;
typedef struct T_fn_80292E84_arg2 T_fn_80292E84_arg2;
typedef struct T_fn_80292E84_arg1 T_fn_80292E84_arg1;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80292B64_arg2_MEMBERS \
    s8 f0; \
    u8 f1; \
    s8 f2; \
    u8 f3; \
    u8 f4; \
    s8 f5; \
    u8 f6; \
    s8 f7;
struct T_fn_80292B64_arg2 { T_fn_80292B64_arg2_MEMBERS };
#define T_fn_80292B64_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80292B64_arg1 { T_fn_80292B64_arg1_MEMBERS };
#define T_fn_80292BC8_arg2_MEMBERS \
    s8 f0; \
    u8 f1; \
    u8 f2; \
    s8 f3; \
    s8 f4; \
    u8 f5; \
    u8 f6; \
    s8 f7;
struct T_fn_80292BC8_arg2 { T_fn_80292BC8_arg2_MEMBERS };
#define T_fn_80292BC8_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80292BC8_arg1 { T_fn_80292BC8_arg1_MEMBERS };
#define T_fn_80292C2C_arg2_MEMBERS \
    u8 f0; \
    s8 f1; \
    u8 f2; \
    s8 f3; \
    s8 f4; \
    u8 f5; \
    s8 f6; \
    u8 f7;
struct T_fn_80292C2C_arg2 { T_fn_80292C2C_arg2_MEMBERS };
#define T_fn_80292C2C_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80292C2C_arg1 { T_fn_80292C2C_arg1_MEMBERS };
#define T_fn_80292C90_arg2_MEMBERS \
    s8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3; \
    s8 f4; \
    s8 f5; \
    u8 f6; \
    s8 f7;
struct T_fn_80292C90_arg2 { T_fn_80292C90_arg2_MEMBERS };
#define T_fn_80292C90_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80292C90_arg1 { T_fn_80292C90_arg1_MEMBERS };
#define T_fn_80292CF4_arg2_MEMBERS \
    u8 f0; \
    s8 f1; \
    s8 f2; \
    s8 f3; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    s8 f7;
struct T_fn_80292CF4_arg2 { T_fn_80292CF4_arg2_MEMBERS };
#define T_fn_80292CF4_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80292CF4_arg1 { T_fn_80292CF4_arg1_MEMBERS };
#define T_fn_80292D58_arg2_MEMBERS \
    u8 f0; \
    s8 f1; \
    u8 f2; \
    s8 f3; \
    u8 f4; \
    s8 f5; \
    u8 f6; \
    s8 f7;
struct T_fn_80292D58_arg2 { T_fn_80292D58_arg2_MEMBERS };
#define T_fn_80292D58_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80292D58_arg1 { T_fn_80292D58_arg1_MEMBERS };
#define T_fn_80292DBC_arg2_MEMBERS \
    s8 f0; \
    u8 f1; \
    s8 f2; \
    u8 f3; \
    u8 f4; \
    s8 f5; \
    u8 f6; \
    s8 f7;
struct T_fn_80292DBC_arg2 { T_fn_80292DBC_arg2_MEMBERS };
#define T_fn_80292DBC_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80292DBC_arg1 { T_fn_80292DBC_arg1_MEMBERS };
#define T_fn_80292E20_arg2_MEMBERS \
    u8 f0; \
    s8 f1; \
    u8 f2; \
    s8 f3; \
    u8 f4; \
    u8 f5; \
    s8 f6; \
    s8 f7;
struct T_fn_80292E20_arg2 { T_fn_80292E20_arg2_MEMBERS };
#define T_fn_80292E20_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80292E20_arg1 { T_fn_80292E20_arg1_MEMBERS };
#define T_fn_80292E84_arg2_MEMBERS \
    u8 f0; \
    s8 f1; \
    u8 f2; \
    s8 f3; \
    s8 f4; \
    u8 f5; \
    u8 f6; \
    s8 f7;
struct T_fn_80292E84_arg2 { T_fn_80292E84_arg2_MEMBERS };
#define T_fn_80292E84_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80292E84_arg1 { T_fn_80292E84_arg1_MEMBERS };

extern const s16 lbl_803CBCC0[];

extern s32 lbl_80570128;

extern void (*lbl_80415790[10])(void *,void *,void *);

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_80291C34 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80291C34 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80291C34 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80291C34 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80291C34 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80291C34 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80291C34 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80291C34 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80291C34 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
typedef struct const_void_80291C34 {
    u8 p0[0x20AC];
    void **f20AC;
} const_void_80291C34;
typedef struct const_void_80291C34_2 {
    u8 p0[0x20AC];
    void *f20AC;
} const_void_80291C34_2;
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
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((Obj803D1C28 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((const_void_80291C34 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((const_void_80291C34_2 *)arg0)->f20AC;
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

s32 fn_80291C34(u8 *str, s32 len, u16 *arg2, u16 *arg3, u16 *arg4) {
    const s8 *s = (const s8 *)str;
    s16 *out0 = (s16 *)arg2;
    s16 *out1 = (s16 *)arg3;
    s16 *out2 = (s16 *)arg4;
    s32 i;
    s16 v0, v1, v2;

    if (lbl_80570128 == 0) {
        lbl_80570128++;
    }
    *out0 = 0;
    *out1 = 0;
    *out2 = 0;
    if (s == NULL && len <= 0) {
        return 0;
    }
    v0 = lbl_803CBCC0[0x100];
    for (i = 0; i < len; i++) {
        v0 = lbl_803CBCC0[(v0 * lbl_803CBCC0[0x80 + s[i]]) % 1024];
    }
    v1 = lbl_803CBCC0[0x200];
    for (i = 0; i < len; i++) {
        v1 = lbl_803CBCC0[(v1 * lbl_803CBCC0[0x80 + s[i]]) % 1024];
    }
    v2 = lbl_803CBCC0[0x300];
    for (i = 0; i < len; i++) {
        v2 = lbl_803CBCC0[(v2 * lbl_803CBCC0[0x80 + s[i]]) % 1024];
    }
    *out0 = v0;
    *out1 = v1;
    *out2 = v2;
    return 0;
}

void fn_802923D8(void *arg0, u8 *dst) {
    u8 *a = ((S802923D8 *)arg0)->f0;
    u8 *b = ((S802923D8 *)arg0)->f4;
    s32 n = 8;

    while (n > 0) {
        if (a == NULL || b == NULL) {
            *dst++ = 0;
            n--;
        } else {
            n -= 2;
            *dst++ = *a++;
            *dst++ = *b++;
        }
    }
}

/* Hand-unrolled copy of the optimizer's guarded 8x unroll: the eighth load must be a backend temp (b17x). */
#pragma push
#pragma ppc_unroll_instructions_limit 1
#pragma opt_propagation off

s32 fn_80292438(s8 *arg0, u8 *arg1) {
 u32 strlen(s8 *); s32 fn_80291C34(u8 *,s32,u16 *,u16 *,u16 *);
 u16 c,b,a;
 s32 a1,a3,s2; u32 a2; s32 m,f1,f2,f3,f4,t,sn,d; u8 *p; s8 r,c6,c5,c4,c3,c2,c1,c0; s32 hash; s32 n; s32 j,i,k; s8 ch; u32 v; u8 hi,lo,mid;
 hash=0; n=strlen(arg0); sn=n&0x80000000;
 for(i=0;i<n;i++) {
  ch=arg0[i]; hash=ch*(hash+ch);
  j=i+1;
  if (j<n) {
   d=n-j; m=n-8;
   if (d>8) {
    f1=0; f2=0; f3=0; f4=0;
    if (j<=n) { if (n<=0x7FFFFFFE) f4=1; }
    if (f4) { a1=i+1; if (a1<=0x7FFFFFFE) f3=1; }
    if (f3) { a2=i+1; if (a2!=0x80000000) f2=1; }
    if (f2) { t=1; if (sn==(s32)(-(i+1)&0x80000000)) { if (sn!=(s32)(d&0x80000000)) t=0; } if (t) f1=1; }

    if (f1) {
     for(;j<m;j+=8) {
      c0=arg0[j]; hash+=c0; c1=arg0[j+1]; hash+=c1; c2=arg0[j+2]; hash+=c2; c3=arg0[j+3]; hash+=c3;
      c4=arg0[j+4]; hash+=c4; c5=arg0[j+5]; hash+=c5; c6=arg0[j+6]; hash+=c6; hash+=arg0[j+7];
     }
    }
   }
   for(;j<n;j++) { r=arg0[j]; hash+=r; }
  }
 }
 hash=hash+(hash<<20);
 lo=(u32)hash>>8;mid=(u32)hash>>16;hi=(u32)hash>>24;
 arg1[1]=hash; arg1[0]=hi; arg1[2]=mid; arg1[3]=lo; arg1[4]=lo; arg1[5]=mid; arg1[6]=hash; arg1[7]=hi;
 for(arg0=0;(s32)arg0<8;arg0+=2) { p=arg1+(s32)arg0; fn_80291C34(p,2,&a,&b,&c); v=a; p[1]=v; p[0]=(s32)v>>8; }
 return 0;
}
#pragma pop

typedef s32 Arg80292680;

s32 fn_80292680(s32 arg0,s32 arg1,s32 arg2,s32 arg3,Arg80292680 arg4,s32 arg5) {
s32 fn_80291C34(u8*,s32,u16*,u16*,u16*);
u8 *key;
u8 output[8],params[4],input[4];
u16 c,b,a;
u8 *dst;
u32 selector;
s32 j,i;
s32 k,offset,blocks,base,empty;
u32 state;
key=(u8*)arg4;
if(arg2%arg5!=0 || arg1%arg2!=0)return -100;
if(key==NULL || arg5==0)return -100;
for(k=0;k<arg5;k++){if(key[k]!=0){empty=0;goto key_checked;}}
empty=1;
key_checked: if(empty)return 0;
offset=0;
for(i=0;i<arg1/arg2;i++){
offset=i*arg2;
state=key[5];
for(j=0;j<arg2;j+=arg5){
u32 seed=state*(arg3+i);
dst=(u8*)arg0+(j+offset);
if(params!=NULL){
u32 v=seed*0x100001;
input[3]=v;input[2]=v>>8;input[1]=v>>16;input[0]=v>>24;
fn_80291C34(input,4,&a,&b,&c);
selector=(s16)a%9;
params[1]=b;params[3]=c;params[0]=(s32)b>>8;params[2]=(s32)c>>8;
}
if(arg4!=0 && params!=NULL && output!=NULL && selector<=8)lbl_80415790[selector](key,params,output);
state=selector+j;
for(k=0;k<arg5;k++){
dst[k]=output[k]^dst[k];
state*=output[k];
}
}
}
return 0;
}

void fn_802929BC(void) {
    extern u8 lbl_803D2E70[];
    extern s32 lbl_80570128;
    extern s32 lbl_8057012C;
    extern u8 *lbl_80570130;

    lbl_80570130 = lbl_803D2E70;
    lbl_8057012C += 1;
    if (lbl_8057012C == 1) {
        lbl_80570128 += 1;
    }
}

void fn_802929EC(void) {
    extern s32 lbl_80570128;
    extern s32 lbl_8057012C;
    s32 temp_r0;

    temp_r0 = lbl_8057012C - 1;
    lbl_8057012C = temp_r0;
    if (temp_r0 == 0) {
        lbl_80570128 -= 1;
    }
}

#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

s32 fn_80292A0C(s32 *arg0, s32 arg1, void *arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_80292438();
    s32 fn_80291C34(u8 *, s32, u16 *, u16 *, u16 *);
    void *ptrs[2];
    u16 val;
    u16 a;
    u16 b;
    s32 i;
    u8 *p;

    if (arg2 == NULL) {
        return -0x64;
    }
    memset(arg2, 0, 8);
    if (arg1 != 0) {
        return fn_80292438(arg1, arg2);
    }
    if (arg0 != NULL) {
        if (((S80292A0C *)arg0)->f30 & 0x10) {
            ptrs[0] = (u8 *)arg0 + 0x25;
            ptrs[1] = (u8 *)arg0 + 0x20;
        } else {
            ptrs[0] = NULL;
            ptrs[1] = NULL;
        }
        fn_802923D8(ptrs, arg2);
        if (ptrs[0] != NULL && ptrs[1] != NULL) {
            for (i = 0; i < 8; i += 2) {
                s32 v;
                p = (u8 *)arg2 + i;
                fn_80291C34(p, 2, &val, &a, &b);
                v = val;
                p[1] = v;
                p[0] = v >> 8;
            }
        }
        return 0;
    }
    return -0x64;
}

s32 fn_80292B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {

    if (arg0 == 0 || arg1 < 0 || arg2 < 0 || arg3 < 0 || arg4 == 0 || arg5 < 0) {
        return -100;
    }
    return fn_80292680(arg0, arg1, arg2, arg3, (Arg80292680)arg4, arg5);
}

void fn_80292B64(S80292B64 *arg0, T_fn_80292B64_arg1 *arg1, T_fn_80292B64_arg2 *arg2) {
    arg2->f0 = (s8) (arg0->f3 ^ arg1->f0);
    arg2->f1 = (u8) arg0->f0;
    arg2->f2 = (s8) (arg0->f7 ^ arg1->f3);
    arg2->f3 = (u8) arg0->f4;
    arg2->f4 = (u8) arg0->f1;
    arg2->f5 = (s8) (arg0->f6 ^ arg1->f2);
    arg2->f6 = (u8) arg0->f2;
    arg2->f7 = (s8) (arg0->f5 ^ arg1->f1);
}

void fn_80292BC8(S80292B64 *arg0, T_fn_80292BC8_arg1 *arg1, T_fn_80292BC8_arg2 *arg2) {
    arg2->f0 = (s8) (arg0->f2 ^ arg1->f1);
    arg2->f1 = (u8) arg0->f7;
    arg2->f2 = (u8) arg0->f5;
    arg2->f3 = (s8) (arg0->f3 ^ arg1->f2);
    arg2->f4 = (s8) (arg0->f0 ^ arg1->f0);
    arg2->f5 = (u8) arg0->f6;
    arg2->f6 = (u8) arg0->f4;
    arg2->f7 = (s8) (arg0->f1 ^ arg1->f3);
}

void fn_80292C2C(S80292B64 *arg0, T_fn_80292C2C_arg1 *arg1, T_fn_80292C2C_arg2 *arg2) {
    arg2->f0 = (u8) arg0->f1;
    arg2->f1 = (s8) (arg0->f7 ^ arg1->f2);
    arg2->f2 = (u8) arg0->f6;
    arg2->f3 = (s8) (arg0->f2 ^ arg1->f1);
    arg2->f4 = (s8) (arg0->f5 ^ arg1->f3);
    arg2->f5 = (u8) arg0->f3;
    arg2->f6 = (s8) (arg0->f0 ^ arg1->f0);
    arg2->f7 = (u8) arg0->f4;
}

void fn_80292C90(S80292B64 *arg0, T_fn_80292C90_arg1 *arg1, T_fn_80292C90_arg2 *arg2) {
    arg2->f0 = (s8) (arg0->f3 + arg1->f2);
    arg2->f1 = (u8) arg0->f6;
    arg2->f2 = (u8) arg0->f0;
    arg2->f3 = (u8) arg0->f2;
    arg2->f4 = (s8) (arg0->f4 + arg1->f0);
    arg2->f5 = (s8) (arg0->f1 + arg1->f1);
    arg2->f6 = (u8) arg0->f7;
    arg2->f7 = (s8) (arg0->f5 + arg1->f3);
}

void fn_80292CF4(S80292B64 *arg0, T_fn_80292CF4_arg1 *arg1, T_fn_80292CF4_arg2 *arg2) {
    arg2->f0 = (u8) arg0->f7;
    arg2->f1 = (s8) (arg0->f0 + arg1->f3);
    arg2->f2 = (s8) (arg0->f2 + arg1->f0);
    arg2->f3 = (s8) (arg0->f6 + arg1->f1);
    arg2->f4 = (u8) arg0->f4;
    arg2->f5 = (u8) arg0->f3;
    arg2->f6 = (u8) arg0->f5;
    arg2->f7 = (s8) (arg0->f1 + arg1->f2);
}

void fn_80292D58(S80292B64 *arg0, T_fn_80292D58_arg1 *arg1, T_fn_80292D58_arg2 *arg2) {
    arg2->f0 = (u8) arg0->f2;
    arg2->f1 = (s8) (arg0->f3 + arg1->f2);
    arg2->f2 = (u8) arg0->f6;
    arg2->f3 = (s8) (arg0->f7 + arg1->f0);
    arg2->f4 = (u8) arg0->f0;
    arg2->f5 = (s8) (arg0->f1 + arg1->f1);
    arg2->f6 = (u8) arg0->f4;
    arg2->f7 = (s8) (arg0->f5 + arg1->f3);
}

void fn_80292DBC(S80292B64 *arg0, T_fn_80292DBC_arg1 *arg1, T_fn_80292DBC_arg2 *arg2) {
    arg2->f0 = (s8) (arg0->f3 + arg1->f0);
    arg2->f1 = (u8) arg0->f7;
    arg2->f2 = (s8) (arg0->f2 ^ arg1->f1);
    arg2->f3 = (u8) arg0->f6;
    arg2->f4 = (u8) arg0->f1;
    arg2->f5 = (s8) (arg0->f5 ^ arg1->f2);
    arg2->f6 = (u8) arg0->f0;
    arg2->f7 = (s8) (arg0->f4 + arg1->f3);
}

void fn_80292E20(S80292B64 *arg0, T_fn_80292E20_arg1 *arg1, T_fn_80292E20_arg2 *arg2) {
    arg2->f0 = (u8) arg0->f7;
    arg2->f1 = (s8) (arg0->f4 ^ arg1->f3);
    arg2->f2 = (u8) arg0->f3;
    arg2->f3 = (s8) (arg0->f1 + arg1->f2);
    arg2->f4 = (u8) arg0->f0;
    arg2->f5 = (u8) arg0->f2;
    arg2->f6 = (s8) (arg0->f5 + arg1->f1);
    arg2->f7 = (s8) (arg0->f6 ^ arg1->f0);
}

void fn_80292E84(S80292B64 *arg0, T_fn_80292E84_arg1 *arg1, T_fn_80292E84_arg2 *arg2) {
    arg2->f0 = (u8) arg0->f3;
    arg2->f1 = (s8) (arg0->f0 ^ arg1->f1);
    arg2->f2 = (u8) arg0->f6;
    arg2->f3 = (s8) (arg0->f4 + arg1->f0);
    arg2->f4 = (s8) (arg0->f2 ^ arg1->f3);
    arg2->f5 = (u8) arg0->f7;
    arg2->f6 = (u8) arg0->f1;
    arg2->f7 = (s8) (arg0->f5 + arg1->f2);
}

void fn_8026EC24(s32 arg0, s32 arg1);

void (*lbl_80415790[10])(void *, void *, void *) = {
    (void (*)(void *, void *, void *))fn_80292B64, (void (*)(void *, void *, void *))fn_80292BC8,
    (void (*)(void *, void *, void *))fn_80292C2C, (void (*)(void *, void *, void *))fn_80292C90,
    (void (*)(void *, void *, void *))fn_80292CF4, (void (*)(void *, void *, void *))fn_80292D58,
    (void (*)(void *, void *, void *))fn_80292DBC, (void (*)(void *, void *, void *))fn_80292E20,
    (void (*)(void *, void *, void *))fn_80292E84, 0
};

__declspec(section ".rodata") u8 lbl_803D2E70[88] = 
    "\nRSU/WII Ver.1.10 Build:Oct 28 2009 21:12:27\n\0"
    "Append: MW4302 WII30Jul2008Patch04\n\0\0\0\0\0\0";

s32 lbl_80570128 = 0;
s32 lbl_8057012C = 0;
u8 *lbl_80570130 = 0;
