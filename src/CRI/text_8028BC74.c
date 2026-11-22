/* Functions from 0x8028BC74 to 0x80290EFC, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80289F34.h"
#include "cls/S8028B3C0.h"
#include "cls/Obj803D2AEC.h"
#include "cls/Obj803D2D98.h"
#include "cls/S8028AAD4.h"
#include "cls/S8028AE84.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8028BC74_20AC: what S_criProcess8026E334_8028BC74.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_8028BC74_20AC_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_8028BC74_20AC { T_S_criProcess8026E334_8028BC74_20AC_MEMBERS } T_S_criProcess8026E334_8028BC74_20AC;
/* S_criProcess8026E334_8028BC74: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8028BC74_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    T_S_criProcess8026E334_8028BC74_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_8028BC74 { S_criProcess8026E334_8028BC74_MEMBERS } S_criProcess8026E334_8028BC74;
/* S8028E07C: first parameter of fn_8028E07C */
#define S8028E07C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    void *f1C; \
    u8 p20[0x4]; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x6]; \
    s16 f36; \
    s16 f38; \
    s16 f3A;
typedef struct S8028E07C { S8028E07C_MEMBERS } S8028E07C;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570108 T_lbl_80570108;
typedef struct T_lbl_8048AA10 T_lbl_8048AA10;
typedef struct S8028AAD4_f1C S8028AAD4_f1C;
typedef struct T_lbl_80570108_f24 T_lbl_80570108_f24;
typedef struct T_lbl_80570108_f38 T_lbl_80570108_f38;
typedef struct T_lbl_80570108_f2C T_lbl_80570108_f2C;
typedef struct T_lbl_80570108_f2C_f10 T_lbl_80570108_f2C_f10;
typedef struct T_fn_8028C220_arg1 T_fn_8028C220_arg1;
typedef struct T_fn_8028C42C_p T_fn_8028C42C_p;
typedef struct T_fn_8028CABC_sp8 T_fn_8028CABC_sp8;
typedef struct T_fn_8028CABC_info T_fn_8028CABC_info;
typedef struct T_fn_8028EA4C_arg1 T_fn_8028EA4C_arg1;
typedef struct T_fn_8028EB38_rec T_fn_8028EB38_rec;
typedef struct T_fn_8028F684_out T_fn_8028F684_out;
typedef struct T_fn_8028F684_p T_fn_8028F684_p;
typedef struct T_fn_802900BC_arg1 T_fn_802900BC_arg1;
typedef struct T_fn_802903D4_arg2 T_fn_802903D4_arg2;
typedef struct T_fn_8028CABC_obj T_fn_8028CABC_obj;
#define T_lbl_80570108_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    struct S8028AE84 *f20; \
    struct T_lbl_80570108_f24 *f24; \
    struct Obj803D2AEC *f28; \
    struct T_lbl_80570108_f2C *f2C; \
    u8 *f30; \
    void *f34; \
    struct T_lbl_80570108_f38 *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48;
struct T_lbl_80570108 { T_lbl_80570108_MEMBERS };
#define T_lbl_8048AA10_MEMBERS \
    s64 f0; \
    s32 f8; \
    u32 fC;
struct T_lbl_8048AA10 { T_lbl_8048AA10_MEMBERS };
#define S8028AAD4_f1C_MEMBERS \
    u8 p0[0x14]; \
    s16 f14;
struct S8028AAD4_f1C { S8028AAD4_f1C_MEMBERS };
#define T_lbl_80570108_f24_MEMBERS \
    u8 p0[0x34]; \
    s16 f34;
struct T_lbl_80570108_f24 { T_lbl_80570108_f24_MEMBERS };
#define T_lbl_80570108_f38_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    void *f8; \
    u8 pC[0x10]; \
    void *f1C; \
    u8 p20[0x18]; \
    void *f38;
struct T_lbl_80570108_f38 { T_lbl_80570108_f38_MEMBERS };
#define T_lbl_80570108_f2C_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    struct T_lbl_80570108_f2C_f10 *f10;
struct T_lbl_80570108_f2C { T_lbl_80570108_f2C_MEMBERS };
#define T_lbl_80570108_f2C_f10_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_lbl_80570108_f2C_f10 { T_lbl_80570108_f2C_f10_MEMBERS };
#define T_fn_8028C220_arg1_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x50]; \
    s32 f68;
struct T_fn_8028C220_arg1 { T_fn_8028C220_arg1_MEMBERS };
#define T_fn_8028C42C_p_MEMBERS \
    u8 p0[0x8]; \
    struct T_lbl_80570108 *f8; \
    u8 pC[0x28]; \
    s16 f34;
struct T_fn_8028C42C_p { T_fn_8028C42C_p_MEMBERS };
#define T_fn_8028CABC_sp8_MEMBERS \
    s32 f0; \
    u8 p4[0x20]; \
    s32 f24; \
    u8 p28[0x90]; \
    s32 fB8; \
    u8 pBC[0x8]; \
    s32 fC4; \
    u8 pC8[0x7D4]; \
    s32 f89C;
struct T_fn_8028CABC_sp8 { T_fn_8028CABC_sp8_MEMBERS };
#define T_fn_8028CABC_info_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8;
struct T_fn_8028CABC_info { T_fn_8028CABC_info_MEMBERS };
#define T_fn_8028EA4C_arg1_MEMBERS \
    void *f0; \
    s32 f4;
struct T_fn_8028EA4C_arg1 { T_fn_8028EA4C_arg1_MEMBERS };
#define T_fn_8028EB38_rec_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    u8 fC;
struct T_fn_8028EB38_rec { T_fn_8028EB38_rec_MEMBERS };
#define T_fn_8028F684_out_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 *f8;
struct T_fn_8028F684_out { T_fn_8028F684_out_MEMBERS };
#define T_fn_8028F684_p_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_fn_8028F684_p { T_fn_8028F684_p_MEMBERS };
#define T_fn_802900BC_arg1_MEMBERS \
    struct T_lbl_80570108_f2C *f0; \
    s32 f4;
struct T_fn_802900BC_arg1 { T_fn_802900BC_arg1_MEMBERS };
#define T_fn_802903D4_arg2_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_802903D4_arg2 { T_fn_802903D4_arg2_MEMBERS };
#define T_fn_8028CABC_obj_MEMBERS \
    s32 f0; \
    u8 p4[0x1C]; \
    s32 f20;
struct T_fn_8028CABC_obj { T_fn_8028CABC_obj_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570108_2 T_lbl_80570108_2;
typedef struct T_lbl_80570108_2_f2C T_lbl_80570108_2_f2C;
typedef struct T_fn_802900BC_arg1_2 T_fn_802900BC_arg1_2;
#define T_lbl_80570108_2_MEMBERS \
    u8 p0[0x20]; \
    struct S8028AE84 *f20; \
    u8 *f24; \
    struct Obj803D2AEC *f28; \
    struct T_lbl_80570108_2_f2C *f2C; \
    u8 p30[0x4]; \
    s32 f34;
struct T_lbl_80570108_2 { T_lbl_80570108_2_MEMBERS };
#define T_lbl_80570108_2_f2C_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10;
struct T_lbl_80570108_2_f2C { T_lbl_80570108_2_f2C_MEMBERS };
#define T_fn_802900BC_arg1_2_MEMBERS \
    struct T_lbl_80570108_2_f2C *f0;
struct T_fn_802900BC_arg1_2 { T_fn_802900BC_arg1_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570108_3 T_lbl_80570108_3;
#define T_lbl_80570108_3_MEMBERS \
    u8 p0[0x20]; \
    struct S8028AE84 *f20; \
    u8 p24[0x4]; \
    struct Obj803D2AEC *f28; \
    struct T_lbl_80570108_2_f2C *f2C;
struct T_lbl_80570108_3 { T_lbl_80570108_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570108_4 T_lbl_80570108_4;
#define T_lbl_80570108_4_MEMBERS \
    u8 p0[0x20]; \
    struct S8028AE84 *f20; \
    u8 p24[0x4]; \
    struct Obj803D2AEC *f28; \
    struct T_lbl_80570108_2_f2C *f2C;
struct T_lbl_80570108_4 { T_lbl_80570108_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570108_5 T_lbl_80570108_5;
#define T_lbl_80570108_5_MEMBERS \
    u8 p0[0x20]; \
    struct S8028AE84 *f20; \
    u8 p24[0x4]; \
    struct Obj803D2AEC *f28; \
    struct T_lbl_80570108_2_f2C *f2C;
struct T_lbl_80570108_5 { T_lbl_80570108_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570108_6 T_lbl_80570108_6;
#define T_lbl_80570108_6_MEMBERS \
    u8 p0[0x20]; \
    struct S8028AE84 *f20; \
    u8 p24[0x4]; \
    struct Obj803D2AEC *f28; \
    struct T_lbl_80570108_2_f2C *f2C;
struct T_lbl_80570108_6 { T_lbl_80570108_6_MEMBERS };
/* .bss of this file (0x8048A910-0x8048BA60), in ROM order */
u8 lbl_8048A910[0x100] = {0};
s32 lbl_8048AA10[4] = {0};
u8 lbl_8048AA20[0x1040] = {0};

M2C_UNK memcpy();

extern s32 lbl_80415738[16];

s32 fn_8027E748(s32, s32);

extern s32 lbl_80415778[6];

extern u8 *lbl_80570114;
extern s32 lbl_80415698[40];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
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

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_80249940(s32 buf, s32 size, s32 fmt, ...);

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
    T_S_criProcess8026E334_8028BC74_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8028BC74 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8028BC74 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8028BC74 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_8028BC74_20AC *vt2 = ((S_criProcess8026E334_8028BC74 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8028BC74 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8028BC74 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8028BC74 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8028BC74 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8028BC74 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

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
    T_S_criProcess8026E334_8028BC74_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_8028BC74 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_8028BC74 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_8028BC74 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_8028BC74 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_8028BC74 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        fn_802316D0(h, r);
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

s32 fn_802896F8(s32 *arg0, void *arg1);

s32 fn_802897BC(s32 *arg0, void *arg1);

void * fn_80289DC0(void);

#pragma use_lmw_stmw on
s32 fn_8028A230(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8028A2A8(u8 *arg0, s32 arg1, void *arg2);

s32 fn_8028A7C8(s32 arg0, s32 arg1, void *arg2);

s32 fn_8028AA5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8028AAD4(void *arg0);

void * fn_8028AC9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6);

void * fn_8028AD0C(void *arg0, s32 arg1, s32 arg2, s64 arg3, void *arg4);

void * fn_8028AD60(void *arg0, s32 arg1);

s32 fn_8028ADD4(void *arg0, u32 arg1);

void fn_8028AE84(void *arg0);

s32 fn_8028B088(void *h, s32 arg1, s32 arg2);

s32 fn_8028B55C(s32 arg0);

s32 fn_8028BC74(u8 *arg0,u8 *arg1,s32 arg2,s32 arg3,u8 *arg4) {
extern void *lbl_80570108;
u32 strlen(s8 *);
M2C_UNK memcpy();
M2C_UNK memset();
void fn_80249918();
s8 buf[512];
s32 i,j,len,n;
u8 *p;
void *obj;
if(!arg0||!arg1||!arg4)return 0;
if(arg2<1||arg3<1)return 0;
if(strlen((s8*)arg4)>512)return 0;
memset(buf,0,512);
for(i=0;i<512;i++){
if((s8)arg4[i]==':'||(s8)arg4[i]==0)break;
buf[i]=arg4[i];
}
len=strlen(buf)+1;
if((s8)arg4[i]==0){
if(arg3<len)return 0;
memcpy(arg1,buf,len);
*arg0=0;
obj=((T_lbl_80570108 *)lbl_80570108)->f2C;
if(obj==NULL)arg1=NULL; else arg1=(u8*)obj+0x16;
if(!arg1)return 0;
fn_80249918(arg0,strlen((s8*)arg1),arg1);
return 1;
}
if(arg2<len)return 0;
memcpy(arg0,buf,len);
for(j=i+1;j<512;j++){
if((s8)arg4[j]==':'||(s8)arg4[j]==0)break;
buf[j-(i+1)]=arg4[j];
}
buf[j-(i+1)]=0;
len=strlen(buf)+1;
if(arg3<len)return 0;
memcpy(arg1,buf,len);
if(arg0){
n=strlen((s8*)arg0)+1;
p=arg0;
for(i=0;i<n;i++){
if((u8)(*p-'a')<=25)*p-=32;
p++;
}
}
return 1;
}

u8 *fn_8028BF1C(s32 arg0, s32 arg1) {
 extern void *lbl_80570108;
 extern u8 lbl_803D2B50[];
 s32 fn_8021C530(const s8 *, s32);
 u8 *cur;
 s32 i;
 s32 n;
 u8 *base;
 u8 *p;
 if (arg0 == 0) {
  if (arg1 == 1) {
   p = ((u8 *)((T_lbl_80570108 *)lbl_80570108)->f2C);
   if (p == NULL) arg0 = 0; else arg0 = (s32)(p + 0x16);
   if (arg0 == 0) return NULL;
  } else {
   return NULL;
  }
 } else if (fn_8021C530((const s8 *)arg0, (s32)lbl_803D2B50) == 0) {
  p = ((u8 *)((T_lbl_80570108 *)lbl_80570108)->f2C);
  if (p == NULL) arg0 = 0; else arg0 = (s32)(p + 0x16);
  if (arg0 == 0) return NULL;
 }
 i = 0;
 base = ((u8 *)((T_lbl_80570108 *)lbl_80570108)->f28);
 n = ((T_lbl_80570108 *)lbl_80570108)->f8;
 for (cur = base; i < n; cur += 0x34, i++) {
  if (fn_8021C530((const s8 *)arg0, (s32)(cur + 0x16)) == 0) return base + i * 0x34;
 }
 return NULL;
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_propagation off
#pragma opt_lifetimes off

typedef struct T8028C014_p {
    u8 p0[0x16];
    s8 f16;
} T8028C014_p;
void *fn_8028C014(s8 *name, s32 value) {
extern void *lbl_80570108;
u32 strlen(s8 *);
u8 *entry;
s32 count;
s32 index;
s32 channels;
u8 *base;
void *work;
void *handle;
u8 *p;
if (strlen(name)-1>7U) return NULL;
count=((T_lbl_80570108 *)lbl_80570108)->f8;
channels=((T_lbl_80570108 *)lbl_80570108)->fC;
base=((u8*)((T_lbl_80570108 *)lbl_80570108)->f28);
if(name) {
s32 n=strlen(name)+1;
p=(u8*)name;
for(;n>0;n--,p++) {u8 c=*p; if((u8)(c-'a')<=25U) *p=c-32;}
}
if(fn_8028BF1C((s32)name,0)) return NULL;
{
p=base;
for(index=0;index<count;p+=0x34,index++) if(!((T8028C014_p *)p)->f16) break;
if(index>=count) return NULL;
count=index*0x34;
entry=base+count;
memset(entry,0,0x34);
fn_80249920((s32)(entry+0x16),9,(s32)name,8);
((T_fn_8028CABC_obj *)entry)->f0=value;
((T_fn_8028CABC_obj *)entry)->f20=0;
memset(entry+0x24,0,8);
{
s32 n=((T_lbl_80570108 *)lbl_80570108)->f8;
s32 c=((T_lbl_80570108 *)lbl_80570108)->fC;
if(index<0 || index>n) work=NULL;
else {s32 stride=c*0x30+0x18; u8 *start=((u8*)((T_lbl_80570108 *)lbl_80570108)->f28)+n*0x34; work=start+index*stride;}
}
if(!work) {
if(entry) memset(entry,0,0x34);
if(entry==((u8*)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C=NULL;
return NULL;
}
{name=(s8 *)(base+count);
handle=fn_8028AD60(work,channels);
((Obj803D2AEC *)name)->f10=handle;
}
if(!handle) {
if(entry) memset(entry,0,0x34);
if(entry==((u8*)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C=NULL;
return NULL;
}
return entry;
}
}
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_common_subs reset

typedef struct T8028C220_a {
    u8 p0[0x70];
    s32 f70[1];
} T8028C220_a;
s32 fn_8028C220(void *arg0, void *arg1, void *arg2, s32 *arg3) {
s32 fn_8028F9B0(void *, s32, s32, s32 *);
M2C_UNK fn_80292A0C(s32 *, s32, void *);
extern void *lbl_80570108;
s32 handle; s32 status; s32 result; s32 *ctx;
ctx=((s32 *)((T_lbl_80570108 *)lbl_80570108)->f48);
result=fn_8028F9B0(arg0,0,1,ctx);
if(result!=1) { if(result==0) result=-0xCF; return result; }
if(fn_802896F8(ctx,arg1)!=0) return -0x69;
handle=((T8028C220_a *)arg1)->f70[((T_fn_8028C220_arg1 *)arg1)->f68];
((S80289F34 *)arg0)->f20=((T_fn_8028C220_arg1 *)arg1)->f14;
fn_80292A0C(ctx,*arg3,(u8 *)arg0+0x24);
result=fn_8028F9B0(arg0,handle,1,ctx);
if(result!=1) { if(result==0) result=-0xCF; return result; }
status=fn_802897BC(ctx,arg2);
result=0;
if(status!=0) result=-0x69;
return result;
}

s32 fn_8028FEF0(s32, s32, s32 *, void *);

s32 fn_8028C310(void *arg0, void *arg1) {
 s32 range[2];
 u8 *b = arg1;
 u8 *a = arg0;
 range[1] = -1;
 range[0] = 0x7FFFFFFF;
 if (!a || !b) return -100;
 memset(a, 0, 0x770);
 memset(b, 0, 0x2C);
 fn_8028FEF0(0,1,range,a);
 *(s32 *)(a+0x14)=1;
 a[0x60]=1; a[0x61]=0;
 *(s32 *)(a+0x64)=1;
 *(s32 *)(a+0x68)=0;
 *(s32 *)(a+0x6C)=0;
 *(s32 *)(a+0x70)=0;
 *(s32 *)b=2;
 b[4]=0; b[5]=0; b[6]=4; b[7]=16; b[8]=0;
 *(s32 *)(b+0xC)=0x800;
 *(s32 *)(b+0x10)=0x800;
 *(s32 *)(b+0x20)=0;
 fn_8028FEF0(0,1,range,b+0x24);
 return 0;
}

void fn_8028C410(s32 arg0) {
    M2C_UNK fn_8028B55C(s32);
    extern const char lbl_803D2A98[];
    extern const void *lbl_80570118;
    extern const void *lbl_8057011C;
    extern s32 lbl_8057010C;

    lbl_80570118 = lbl_803D2A98;
    lbl_8057011C = lbl_803D2A98;
    lbl_8057010C = 0;
    fn_8028B55C(arg0);
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

typedef struct T8028C42C_lbl_80570108 {
    u8 p0[0x20];
    u8* f20;
    u8 p24[0x4];
    u8* f28;
} T8028C42C_lbl_80570108;
s32 fn_8028C42C(s32 *arg0,s32 arg1){
extern void *lbl_80570108;extern s32 lbl_8057010C,lbl_80570110;extern u8 lbl_803D2B50[];
void fn_8028C764(void);void *fn_80291C28(void);void fn_80291C20(s32);s32 fn_80290664(s32,s32,s32);void fn_802929BC(void);

const u8 *a,*b; void *table; s32 files,channels; s32 saved=arg1; s32 *config=arg0; s32 bytes,voices;void *context;void *driver; s32 err,i; s32 total,base;u8 *p;
if(!config||!saved)return -100;
if(!config[3])return -100;
if(config[0]<1)return -100;
if(config[1]<1)return -100;
if(config[2]<3)return -100;
fn_8028C764();table=fn_80291C28();
if((*(s32(**)(void*))table)(table)!=0)return -203;
channels=config[2];voices=config[0];files=config[1];
base=config[3];
lbl_80570108=(void*)((base+7)&~7);
total=files*(channels*0x30+0x4c)+(voices+1)*0x3c;
total+=0x10d0;
bytes=total-((s32)lbl_80570108-base);
memset(lbl_80570108,0,bytes);
((T_lbl_80570108 *)lbl_80570108)->f0=0;
((T_lbl_80570108 *)lbl_80570108)->f4=voices+1;
((T_lbl_80570108 *)lbl_80570108)->f8=files;
((T_lbl_80570108 *)lbl_80570108)->fC=channels;
((T_lbl_80570108 *)lbl_80570108)->f10=bytes;
((T_lbl_80570108 *)lbl_80570108)->f14=0;
((T_lbl_80570108 *)lbl_80570108)->f18=0;
((T_lbl_80570108 *)lbl_80570108)->f1C=0xc350;
((T8028C42C_lbl_80570108 *)lbl_80570108)->f20=(u8*)lbl_80570108+0x108c;
((T_lbl_80570108_2 *)lbl_80570108)->f24=(u8*)lbl_80570108+0x10c8;
((T8028C42C_lbl_80570108 *)lbl_80570108)->f28=(u8*)lbl_80570108+(voices+1)*0x3c+0x108c;
((T_lbl_80570108 *)lbl_80570108)->f2C=0;
((T_lbl_80570108 *)lbl_80570108)->f30=((u8*)((T_lbl_80570108 *)lbl_80570108)->f28)+files*0x34;
driver=fn_80289DC0();
if(!driver){
context=lbl_80570108;
a=lbl_803D2B50+5;b=lbl_803D2B50+0x1a;
if(!context){lbl_8057010C=-203;err=-203;}
else{
if(((T_lbl_80570108 *)context)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x3cc);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}lbl_8057010C=-100;err=-100;
}}else{
((T_lbl_80570108 *)lbl_80570108)->f34=driver;fn_80291C20((s32)driver);
((T_lbl_80570108 *)lbl_80570108)->f38=fn_80291C28();err=0;
}
if(err)return err;
((T_lbl_80570108 *)lbl_80570108)->f38=table;
((T_lbl_80570108 *)lbl_80570108)->f3C=saved;
((T_lbl_80570108 *)lbl_80570108)->f40=0;((T_lbl_80570108 *)lbl_80570108)->f44=0;
fn_80290664(0,0,0);fn_80290664(0,1,0);fn_80290664(0,2,1);
((T_lbl_80570108 *)lbl_80570108)->f48=((u32)lbl_80570108+0x8b)&~63;
p=(u8*)lbl_80570108+0x108c;
for(i=0;i<((T_lbl_80570108 *)lbl_80570108)->f4;i++,p+=0x3c){
((T_fn_8028C42C_p *)p)->f34=0;((T_fn_8028C42C_p *)p)->f8=lbl_80570108;
}
((void*(*)(void*,s32,s32,s64,void*))fn_8028AD0C)(((T_lbl_80570108 *)lbl_80570108)->f20,0,0,0,0);
fn_8028AE84(((T_lbl_80570108 *)lbl_80570108)->f20);lbl_80570110=0;fn_802929BC();
((T_lbl_80570108 *)lbl_80570108)->f0=1;return 0;
}
#pragma global_optimizer reset

void fn_8028C764(void);

void fn_8028C764(void) {
void fn_8028AE84(void *);
void fn_802929EC(void);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
extern void *lbl_80570108;
s32 i;
u8 *p;
void *q;
T_lbl_80570108_f38 *obj;
if (lbl_80570108 != NULL && ((T_lbl_80570108 *)lbl_80570108)->f0 == 1) {
fn_802929EC();
i = 0;
p = (u8 *)lbl_80570108 + 0x108C;
while (i < ((T_lbl_80570108 *)lbl_80570108)->f4) {
fn_8028AE84(p);
p += 0x3C;
i++;
}
q = ((T_lbl_80570108 *)lbl_80570108)->f28;
i = 0;
while (i < ((T_lbl_80570108 *)lbl_80570108)->f8) {
if (q != NULL) memset(q, 0, 0x34);
if (q == ((T_lbl_80570108 *)lbl_80570108)->f2C) ((T_lbl_80570108 *)lbl_80570108)->f2C = NULL;
q = (u8 *)q + 0x34;
i++;
}
obj = ((T_lbl_80570108 *)lbl_80570108)->f38;
((void (*)(void *))obj->f4)(obj);
((T_lbl_80570108 *)lbl_80570108)->f0 = 0;
memset(lbl_80570108, 0, ((T_lbl_80570108 *)lbl_80570108)->f10);
lbl_80570108 = NULL;
}
}

s32 fn_8028C868(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
void fn_80291C20(s32);
void *fn_80291C28(void);
if(arg0==0) {
const u8 *a=lbl_803D2B50+5;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x3CC);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
((T_lbl_80570108_2 *)lbl_80570108)->f34=arg0;
fn_80291C20(arg0);
((T_lbl_80570108 *)lbl_80570108)->f38=fn_80291C28();
return 0;
}

s32 fn_8028C934(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_8021C530(const s8*,s32); s32 fn_8028CABC(s32,s32,s32*);
extern s32 lbl_8057010C; extern u8 lbl_803D2B50[]; extern void *lbl_80570108;
if(!arg0 || !arg1 || !arg2) {const u8 *a=lbl_803D2B50+0x32; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,993);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}lbl_8057010C=-100;return -100;}
if(fn_8021C530((const s8*)arg0,(s32)lbl_803D2B50)==0) {const u8 *a=lbl_803D2B50+0x32; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-103,a,b,997);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-103);
}lbl_8057010C=-103;return -103;}
return fn_8028CABC(arg0,arg1,(s32*)arg2);
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
static inline s32 CriReadOffsetCABC(s32 origin, s32 position) { return (position + 0x10) - origin; }
s32 fn_8028CABC(s32 arg0, s32 arg1, s32 *arg2);

s32 fn_8028CABC(s32 arg0, s32 arg1, s32 *arg2) {
    extern s32 lbl_8057010C;
    extern u8 lbl_803D2B50[];
    extern void *lbl_80570108;
    u8 *fn_80290C60(u8 *);
    s32 fn_80291BC8(void);
    void fn_80291C14(void);
    s32 fn_8028F9B0(void *, s32, s32, s32 *);
    s32 fn_80290738(s32, s32, s32 *);
    void fn_802907E8(u8 *, u8 *);
    M2C_UNK fn_80292B24(s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    u8 sp8[0xFA0];
    u8 *obj;
    u8 *node;
    u8 *res;
    u8 *info;
    void *req;
    s32 n;
    s32 tmp;
    s32 dev;
    s32 flag;
    s32 v8, v10;

    if (fn_8028BF1C(arg0, 0) != 0) {
        const u8 *a = lbl_803D2B50 + 0x3F;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (((T_lbl_80570108 *)lbl_80570108)->f40) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0x68, a, b, 0x3FC);
            ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -0x68);
        }
        lbl_8057010C = -0x68;
        return -0x68;
    }
    obj = (u8 *) fn_8028C014((s8 *) arg0, arg1);
    if (obj == NULL) {
        const u8 *a = lbl_803D2B50 + 0x4B;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (((T_lbl_80570108 *)lbl_80570108)->f40) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0x69, a, b, 0x403);
            ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -0x69);
        }
        lbl_8057010C = -0x69;
        return -0x69;
    }
    req = ((void *(*)(void *, s32, s32, s64, void *)) fn_8028AD0C)(((T_lbl_80570108 *)lbl_80570108)->f20, 0, 0, 0, 0);
    if (req == NULL) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x56;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0xCE, a, b, 0x40F);
                ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -0xCE);
            }
        }
        lbl_8057010C = -0xCE;
        return -0xCE;
    }
    if (fn_8028ADD4(req, (u32) arg1) == 1) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x3F;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0xC8, a, b, 0x415);
                ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -0xC8);
            }
        }
        lbl_8057010C = -0xC8;
        return -0xC8;
    }
    dev = fn_80291BC8();
    if (dev != 0) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x64;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; dev = -203; }
            else {
                if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), dev, a, b, 0x41E);
                    ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, dev);
                }
                lbl_8057010C = dev;
            }
        }
        return dev;
    }
    if (arg1 == 0) {
        flag = 0;
    } else {
        flag = ((s32 (*)(s32, s32, s32)) ((T_lbl_80570108 *)lbl_80570108)->f38->f8)(arg1, 0, 2) == 0x7FFFFFFF;
    }
    if (flag == 1) {
        res = (u8 *) fn_8028C310(sp8 + 0x830, sp8 + 4);
    } else {
        res = (u8 *) fn_8028C220(obj, sp8 + 0x830, sp8 + 4, arg2);
    }
    if (res != 0) {
        if (obj != NULL) {
            if (obj != NULL) memset(obj, 0, 0x34);
            if (obj == ((void *)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C = NULL;
        }
        if (req != NULL) fn_8028AE84(req);
        fn_80291C14();
        {
            const u8 *a = lbl_803D2B50 + 0x77;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; res = (u8 *) -203; }
            else {
                if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), (s32) res, a, b, 0x432);
                    ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, (s32) res);
                }
                lbl_8057010C = (s32) res;
            }
        }
        return (s32) res;
    }
    ((S80289F34 *)obj)->f4 = ((T_fn_8028CABC_sp8 *)sp8)->f89C;
    memcpy(obj + 0x2C, sp8 + 0x838, 8);
    n = CriReadOffsetCABC(((S80289F34 *)obj)->f4, ((T_fn_8028CABC_sp8 *)sp8)->f24);
    node = (u8 *) ((T_lbl_80570108 *)lbl_80570108)->f48;
    tmp = fn_8028F9B0(obj, n, 1, (s32 *) node);
    if (tmp != 1) {
        res = NULL;
    } else {
        fn_80292B24((s32) node, tmp << 11, 0x800, n, (s32) (obj + 0x24), 8);
        res = (u8 *) ((T_lbl_80570108 *)lbl_80570108)->f48;
    }
    if (res == NULL) {
        if (obj != NULL) {
            if (obj != NULL) memset(obj, 0, 0x34);
            if (obj == ((void *)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C = NULL;
        }
        if (req != NULL) fn_8028AE84(req);
        fn_80291C14();
        {
            const u8 *a = lbl_803D2B50 + 0x83;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0xCF, a, b, 0x445);
                ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -0xCF);
            }
        }
        lbl_8057010C = -0xCF;
        return -0xCF;
    }
    if (req != NULL) fn_8028AE84(req);
    fn_80291C14();
    {
        const s8 *p=(const s8*)(lbl_803D2B50+0x8B);
        const s8 *q=(const s8*)(res+1);
        s32 k;
        for(k=0;k<5;k++) {
            if(*p++ != *q++) {flag=0;goto checked_magic;}
        }
        flag=1;
checked_magic:;
    }
    if (flag != 1) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x91;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0x69, a, b, 0x452);
                ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -0x69);
            }
        }
        lbl_8057010C = -0x69;
        return -0x69;
    }
    fn_802907E8(sp8 + 0x30, res);
    ((S80289F34 *)obj)->f8 = ((T_fn_8028CABC_sp8 *)sp8)->fC4;
    ((S80289F34 *)obj)->fC = ((T_fn_8028CABC_sp8 *)sp8)->fB8;
    fn_80290738(0, 0, (s32 *) sp8);
    if (((T_fn_8028CABC_sp8 *)sp8)->f0 == 1) {
        return 0;
    }
    info = (u8 *) (s32)((S80289F34 *)obj)->f10;
    node = fn_80290C60(sp8 + 0xCC);
    v8 = ((Obj803D2AEC *)node)->f8;
    v10 = ((s32)((Obj803D2AEC *)node)->f10);
    flag = 0;
    ((T_fn_8028CABC_info *)info)->f8 = 0;
    tmp = fn_8028A230((s32) obj, ((T_lbl_80570108 *)lbl_80570108)->f48, v8, (s32) info, v10);
    if (tmp != 0) {
        flag = tmp;
    } else if (((T_fn_8028CABC_info *)info)->f0 == 0) {
        flag = -0x69;
    }
    if (flag == -0x6D) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x9C;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; flag = -203; }
            else {
                if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), flag, a, b, 0x479);
                    ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, flag);
                }
                lbl_8057010C = flag;
            }
        }
        return flag;
    }
    if (flag != 0) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x9C;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; flag = -203; }
            else {
                if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), flag, a, b, 0x47D);
                    ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, flag);
                }
                lbl_8057010C = flag;
            }
        }
        return flag;
    }
    return flag;
}
#pragma opt_propagation reset

s32 fn_8028D5F8(s32);

s32 fn_8028D4A0(s32 arg0) { s32 fn_8021C530(const s8*,s32); extern s32 lbl_8057010C; extern u8 lbl_803D2B50[]; extern void *lbl_80570108; if(!arg0) { const u8 *a=lbl_803D2B50+0xAB; const u8 *b=lbl_803D2B50+0x1A; if(!lbl_80570108) { lbl_8057010C=-203; return -203; } if(((T_lbl_80570108 *)lbl_80570108)->f40) { fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,1179); ((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100); } lbl_8057010C=-100; return -100; } if(fn_8021C530((const s8*)arg0,(s32)lbl_803D2B50)==0) { const u8 *a=lbl_803D2B50+0xAB; const u8 *b=lbl_803D2B50+0x1A; if(!lbl_80570108) { lbl_8057010C=-203; return -203; } if(((T_lbl_80570108 *)lbl_80570108)->f40) { fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-103,a,b,1184); ((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-103); } lbl_8057010C=-103; return -103; } return fn_8028D5F8(arg0); }

s32 fn_8028D5F8(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
u8 *fn_8028BF1C(s32,s32);
void fn_8028AE84(void *);
s32 i;
u8 *p,*entry;
p=fn_8028BF1C(arg0,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x4B1);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
if(*(s32*)p) {
i=0;
entry=(u8*)lbl_80570108+0x108C;
for(;i<((T_lbl_80570108 *)lbl_80570108)->f4;i++) {
u32 *other;
if(((S8028AE84 *)entry)->f34!=1 || (other=((S8028AE84 *)entry)->f1C)==0) {
entry+=0x3C;
} else {
if(*other==*(u32*)p) fn_8028AE84(entry);
entry+=0x3C;
}
}
}
if(p) memset(p,0,0x34);
if(p==((u8 *)((T_lbl_80570108 *)lbl_80570108)->f2C)) ((T_lbl_80570108 *)lbl_80570108)->f2C=0;
return 0;
}

typedef struct T8028D764_lbl_80570108 {
    u8 p0[0x2C];
    u8 *f2C;
} T8028D764_lbl_80570108;
s32 fn_8028D764(s32 arg0) {
    s32 fn_8021C530(const s8 *, s32);
    u8 *fn_8028BF1C(s32, s32);
    extern s32 lbl_8057010C;
    extern u8 lbl_803D2B50[];
    extern void *lbl_80570108;
    u8 *p;

    if (!arg0) {
        const u8 *a = lbl_803D2B50 + 0xC4;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (((T_lbl_80570108 *)lbl_80570108)->f40) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -100, a, b, 0x4D2);
            ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -100);
        }
        lbl_8057010C = -100;
        return -100;
    }
    if (fn_8021C530((const s8 *) arg0, (s32) lbl_803D2B50) == 0) {
        const u8 *a = lbl_803D2B50 + 0xC4;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (((T_lbl_80570108 *)lbl_80570108)->f40) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -103, a, b, 0x4D7);
            ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -103);
        }
        lbl_8057010C = -103;
        return -103;
    }
    p = fn_8028BF1C(arg0, 0);
    if (!p) {
        const u8 *a = lbl_803D2B50 + 0xBA;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (((T_lbl_80570108 *)lbl_80570108)->f40) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -103, a, b, 0x4DD);
            ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -103);
        }
        lbl_8057010C = -103;
        return -103;
    }
    ((T8028D764_lbl_80570108 *)lbl_80570108)->f2C = p;
    return 0;
}

u8 *fn_8028D954(void) {
    extern void *lbl_80570108;
    u8 *p;

    p = ((u8 *)((T_lbl_80570108 *)lbl_80570108)->f2C);
    if (p == NULL) {
        return NULL;
    }
    return p + 0x16;
}

void *fn_8028D974(void *arg0,s32 arg1){
s32 fn_8021C530(const s8*,s32);
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern void *lbl_80570108;
u8 sp18[32],sp8[16];
u8 *p,*entry;
s32 n,count;
u32 *record;
s64 offset;
u64 high;
if(!fn_8028BC74(sp8,sp18,9,32,arg0)){{
const u8 *a=lbl_803D2B50+216,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,1278);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}lbl_8057010C=-100;
}}return 0;}
entry=fn_8028BF1C((s32)sp8,0);
if(!entry){{
const u8 *a=lbl_803D2B50+186,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,1284);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}lbl_8057010C=-105;
}}return 0;}
if(!arg1)arg1=((s32)((T_lbl_80570108_f2C *)entry)->f10);
else if(fn_8021C530((const s8*)lbl_803D2B50+0xE4,arg1+12)&&fn_8021C530((const s8*)entry+0x16,arg1+12)){
{
const u8 *a=lbl_803D2B50+237,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,1299);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-108);
}lbl_8057010C=-108;
}}return 0;}
n=fn_8028A7C8((s32)sp18,arg1,entry);
if(!n){{
const u8 *a=lbl_803D2B50+245,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(((T_lbl_80570108 *)lbl_80570108)->f40){
if(arg0)fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,1309);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,1309);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-107);
}lbl_8057010C=-107;
}}return 0;}
p=((u8*)((T_lbl_80570108 *)lbl_80570108)->f24);
for(count=((T_lbl_80570108 *)lbl_80570108)->f4-1;count>0;count--,p+=0x3C){
if(!((T_lbl_80570108_f24 *)p)->f34){
record=(u32*)(arg1+24);
record+=(n-1)*12;
offset=record[0];
high=record[1];
high<<=32;
offset=high+offset;
((void *(*)(void*,s32,s32,u32,u64,void*))fn_8028AC9C)(p,n,record[2],record[1],offset,entry);
if(!p){
const u8 *a=lbl_803D2B50+279,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,1332);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-102);
}lbl_8057010C=-102;
}}
return p;
}}
{
const u8 *a=lbl_803D2B50+294,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,1339);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-102);
}lbl_8057010C=-102;
}}
return 0;
}

void *fn_8028DDD8(s32 arg0,s32 arg1,s32 arg2){
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern void *lbl_80570108;
u8 *p,*entry; s32 n;
if(arg2<0 || arg1<0){{
const u8 *a=lbl_803D2B50+0x132; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x54A);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}lbl_8057010C=-100;
}
}return 0;}
entry=fn_8028BF1C(arg0,1);
if(!entry){{
const u8 *a=lbl_803D2B50+0xBA; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x551);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}lbl_8057010C=-105;
}
}return 0;}
p=((u8 *)((T_lbl_80570108 *)lbl_80570108)->f24);
for(n=((T_lbl_80570108 *)lbl_80570108)->f4-1;n>0;n--,p+=0x3C){
if(((T_lbl_80570108_f24 *)p)->f34==0){
((void *(*)(void *,s32,s32,s64,void *))fn_8028AC9C)(p,0,arg1,(s64)(arg2<<11),entry);
if(!p){
const u8 *a=lbl_803D2B50+0x117; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,0x55C);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-102);
}lbl_8057010C=-102;
}
}
return p;
}}
{
const u8 *a=lbl_803D2B50+0x132; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,0x563);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-102);
}lbl_8057010C=-102;
}
}
return 0;
}

s32 fn_8028E07C(void *arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
s32 fn_80290738(s32,s32,s32*);
s32 mode;
s32 handle,status,count;
void *entry,*table;
s64 progress;
if(!arg0)return 0;
entry=((S8028E07C *)arg0)->f1C;
if(!entry)return 0;
handle=*(s32*)entry;
table=((T_lbl_80570108 *)lbl_80570108)->f38;
status=((s32(*)(s32,void*))((T_lbl_80570108_f38 *)table)->f1C)(handle,table);
if(arg0 && handle) {
switch(status) {
case 0:
((S8028E07C *)arg0)->f38=status;((S8028E07C *)arg0)->f36=0;break;
case 1:
table=((T_lbl_80570108 *)lbl_80570108)->f38;
progress=((s64(*)(s32,void*))((T_lbl_80570108_f38 *)table)->f38)(handle,table);
count=((S8028E07C *)arg0)->f2C;
if(progress!=(s64)(count<<11)) {((S8028E07C *)arg0)->f38=3;((S8028E07C *)arg0)->f3A=-202;goto report;}
((S8028E07C *)arg0)->f24+=count;
((S8028E07C *)arg0)->f28=0;
((S8028E07C *)arg0)->f38=status;
((S8028E07C *)arg0)->f36=0;
((S8028E07C *)arg0)->f14+=count;
break;
case 2:
table=((T_lbl_80570108 *)lbl_80570108)->f38;
progress=((s64(*)(s32,void*))((T_lbl_80570108_f38 *)table)->f38)(handle,table);
if(progress<0) {((S8028E07C *)arg0)->f38=3;((S8028E07C *)arg0)->f3A=-202;goto report;}
((S8028E07C *)arg0)->f28=(s32)progress%2048;
break;
case 3:
((S8028E07C *)arg0)->f38=status;
((S8028E07C *)arg0)->f36=2;((S8028E07C *)arg0)->f3A=-202;
fn_80290738(0,1,&mode);
if(mode==1) {
const u8 *a=lbl_803D2B50+0x143,*b=lbl_803D2B50+0x1A;
s32 error=((S8028E07C *)arg0)->f3A;
if(!lbl_80570108) lbl_8057010C=-203;
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x5eb);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,error);
}
lbl_8057010C=error;
}
}
break;
default:
((S8028E07C *)arg0)->f38=(u8)status;((S8028E07C *)arg0)->f36=2;
report:
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
const u8 *a=lbl_803D2B50+0x150,*b=lbl_803D2B50+0x1A;
s32 error=((S8028E07C *)arg0)->f3A;
if(!lbl_80570108) lbl_8057010C=-203;
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x5f7);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,error);
}
lbl_8057010C=error;
}
}
break;
}
}else {
const u8 *a=lbl_803D2B50+0x150,*b=lbl_803D2B50+0x1A;
s32 error=-1000;
if(!lbl_80570108) lbl_8057010C=-203;
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x5fd);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,error);
}
lbl_8057010C=error;
}
}
return status;
}

void fn_8028E3D0(void) {
s32 fn_8028E07C(void *);
void fn_80291C18(void);
void fn_80291C1C(void);
extern void *lbl_80570108;
extern s32 lbl_80570110;
u8 *p;
s32 i;
fn_80291C18();
if(!lbl_80570108) { fn_80291C1C(); return; }
if(!((T_lbl_80570108 *)lbl_80570108)->f0) { fn_80291C1C(); return; }
if(lbl_80570110) { fn_80291C1C(); return; }
lbl_80570110=1;
fn_80291C1C();
i=0;
p=(u8 *)lbl_80570108+0x108C;
while(i<((T_lbl_80570108 *)lbl_80570108)->f4) {
if(((S8028E07C *)p)->f36==1) fn_8028E07C(p);
p+=0x3C;
i++;
}
((T_lbl_80570108 *)lbl_80570108)->f14++;
lbl_80570110=0;
}

void fn_8028E498(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern void *lbl_80570108;

    memset(lbl_8048AA10, 0, 0x10);
    lbl_8048AA10[2] = ((T_lbl_80570108 *)lbl_80570108)->f14;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_8028E4E0(s32 arg0) {
    extern void *lbl_80570108;
    s32 temp;
    s64 ret;

    if (arg0 == 0) return 0;
    temp = ((T_lbl_80570108 *)lbl_80570108)->f14;
    if ((u32)(temp - ((T_lbl_8048AA10 *)lbl_8048AA10)->f8) > (u32)((T_lbl_80570108 *)lbl_80570108)->f1C) {
        ret = ((s64 (*)(s32))((T_lbl_80570108 *)lbl_80570108)->f38->f38)(arg0);
        if (!((ret - ((T_lbl_8048AA10 *)lbl_8048AA10)->f0) > 0)) return 0;
        ((T_lbl_8048AA10 *)lbl_8048AA10)->f8 = temp;
        ((T_lbl_8048AA10 *)lbl_8048AA10)->f0 = ret;
    }
    if (((T_lbl_8048AA10 *)lbl_8048AA10)->fC > 0x800) {
        if (temp == 0) return 0;
        ((T_lbl_8048AA10 *)lbl_8048AA10)->fC = 0;
    }
    ((T_lbl_8048AA10 *)lbl_8048AA10)->fC++;
    return 1;
}
#pragma pop

s32 fn_8028E5E0(s32 arg0, s32 arg1) {
    s32 fn_8028E734(s32, s32, u32 **);
    u32 *p;
    s32 ret;
    s64 val;

    p = NULL;
    ret = fn_8028E734(arg0, arg1, &p);
    if (ret != 0) {
        val = ret;
    } else {
        val = p[1];
        val <<= 32;
        val += p[0];
        if (val < 0) {
            val = 0x7FFFFFFFFFFFFFFFLL;
        }
    }
    if (val < 0) {
        ret = val;
    } else if (val > 0x7FFFFFFF) {
        ret = 0x7FFFFFFF;
    } else {
        ret = val;
    }
    return ret;
}

s64 fn_8028E6AC(s32 arg0, s32 arg1) {
    s32 fn_8028E734(s32, s32, u32 **);
    u32 *p;
    s32 ret;
    s64 val;

    p = NULL;
    ret = fn_8028E734(arg0, arg1, &p);
    if (ret != 0) {
        return ret;
    }
    val = p[1];
    val <<= 32;
    val += p[0];
    if (val < 0) {
        val = 0x7FFFFFFFFFFFFFFFLL;
    }
    return val;
}

s32 fn_8028E734(s32 arg0,s32 arg1,u32 **arg2);

s32 fn_8028E734(s32 arg0,s32 arg1,u32 **arg2){
s32 fn_8021C530(const s8*,s32);
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern void *lbl_80570108;
u8 sp18[32];u8 sp8[16];
u8 *p;
s32 n;
u32 *entries;
if(!fn_8028BC74(sp8,sp18,9,32,(u8 *)arg0)) {
const u8 *a=lbl_803D2B50+0xD8, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x6A7);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x6AC);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}
lbl_8057010C=-105;return -105;
}
if(!arg1) arg1=((s32)((T_lbl_80570108_f2C *)p)->f10);
else if(fn_8021C530((const s8*)(lbl_803D2B50+0xE4),arg1+12)&&fn_8021C530((const s8*)(p+0x16),arg1+12)) {
const u8 *a=lbl_803D2B50+0x15D, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,0x6B8);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-108);
}
lbl_8057010C=-108;return -108;
}
n=fn_8028A7C8((s32)sp18,arg1,p);
if(!n){
const u8 *a=lbl_803D2B50+0xF5,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
if(arg0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,0x6C3);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,0x6C3);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-107);
}
lbl_8057010C=-107;return -107;
}
entries=(u32 *)(arg1+24);
*arg2=entries;
*arg2+=(n-1)*12;return 0;
}

s32 fn_8028EA4C(s32 arg0, T_fn_8028EA4C_arg1 *arg1) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
u8 *fn_8028BF1C(s32,s32);
u8 *p;
if(arg1==0) {
const u8 *a=lbl_803D2B50+0x16E;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x6D4);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
p=fn_8028BF1C(arg0,1);
if(!p) { arg1->f0=0; arg1->f4=0; return -105; }
arg1->f0=p+0x16;
arg1->f4=*(s32 *)p;
return 0;
}

s32 fn_8028EB38(void *arg0, void *arg1, s32 arg2) {
    u8 *fn_8028BF1C(s32, s32);
    extern s32 lbl_8057010C;
    extern u8 lbl_803D2B50[];
    extern void *lbl_80570108;
    u8 sp18[0x200], sp8[16];
    u8 *entry, *rec;
    s32 n, val, other;
    void *r30;
    if (!fn_8028BC74(sp8, sp18, 9, 0x200, arg0)) {
        const u8 *a = lbl_803D2B50 + 0xD8, *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (((T_lbl_80570108 *)lbl_80570108)->f40) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -100, a, b, 0x6F1);
            ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -100);
        }
        lbl_8057010C = -100;
        return -100;
    }
    entry = fn_8028BF1C((s32) sp8, 0);
    if (!entry) {
        const u8 *a = lbl_803D2B50 + 0xBA, *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (((T_lbl_80570108 *)lbl_80570108)->f40) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -105, a, b, 0x6F7);
            ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -105);
        }
        lbl_8057010C = -105;
        return -105;
    }
    if (!arg1) {
        r30 = (void *) ((s32)((T_lbl_80570108_f2C *)entry)->f10);
    } else {
        r30 = (void *) fn_8028AD60(arg1, arg2);
        if (!r30) {
            const u8 *a = lbl_803D2B50 + 0x182, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -100, a, b, 0x702);
                ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -100);
            }
            lbl_8057010C = -100;
            return -100;
        }
    }
    if ((s8) sp18[0] == 0x2F || (s8) sp18[0] == 0x5C) {
        val = fn_8028AA5C((s32) entry, ((T_lbl_80570108 *)lbl_80570108)->f48, ((T_lbl_80570108_f2C *)entry)->f8, ((T_lbl_80570108_f2C *)entry)->fC, (s32) sp18);
        if (val <= 0) {
            const u8 *a = lbl_803D2B50 + 0x193, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -107, a, b, 0x715);
                ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -107);
            }
            lbl_8057010C = -107;
            return -107;
        }
        other = 0x800;
    } else {
        n = fn_8028A7C8((s32) sp18, ((s32)((T_lbl_80570108_f2C *)entry)->f10), entry);
        if (!n) {
            const u8 *a = lbl_803D2B50 + 0xF5, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                if (arg0) fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x106), -107, a, arg0, b, 0x721);
                else fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -107, a, b, 0x721);
                ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -107);
            }
            lbl_8057010C = -107;
            return -107;
        }
        rec = (u8 *) ((s32)((T_lbl_80570108_f2C *)entry)->f10) + 0x18;
        rec += (n - 1) * 0x30;
        if (!(((T_fn_8028EB38_rec *)rec)->fC & 2)) {
            const u8 *a = lbl_803D2B50 + 0x1A4, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (((T_lbl_80570108 *)lbl_80570108)->f40) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -106, a, b, 0x72A);
                ((void (*)(s32, void *, s32)) ((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44, lbl_8048A910, -106);
            }
            lbl_8057010C = -106;
            return -106;
        }
        val = ((T_fn_8028EB38_rec *)rec)->f8;
        other = ((T_fn_8028EB38_rec *)rec)->f0;
    }
    return fn_8028A230((s32) entry, ((T_lbl_80570108 *)lbl_80570108)->f48, val, (s32) r30, other);
}

s32 fn_8028EFCC(s32 arg0, u8 *arg1) {
s32 fn_8021C530(const s8 *, s32);
u8 *fn_8028BF1C(s32,s32);
s32 fn_80290738(s32,s32,s32 *);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern void *lbl_80570108;
s32 mode, i, n, count, capacity, result;
u8 *dest, *p, *in, *out;
if (!arg1) {
const u8 *a = lbl_803D2B50 + 0xED;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x74A);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C = -100; return -100;
}
p=fn_8028BF1C(arg0,1);
if (!p) {
const u8 *a = lbl_803D2B50 + 0xBA;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x750);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}
lbl_8057010C = -105; return -105;
}
fn_80290738(0,0,&mode);
if (mode==1) { ((T_lbl_80570108_2_f2C *)p)->f10=arg1; return 0; }
if (fn_8021C530((const s8 *)(lbl_803D2B50+0xE4),(s32)(arg1+0xC)) && fn_8021C530((const s8 *)(p+0x16),(s32)(arg1+0xC))) {
const u8 *a = lbl_803D2B50 + 0xED;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,0x760);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-108);
}
lbl_8057010C = -108; return -108;
}
dest=((u8 *)((T_lbl_80570108_f2C *)p)->f10);
count=((T_lbl_80570108_f2C_f10 *)arg1)->f0;
capacity=((T_lbl_80570108_f2C_f10 *)dest)->f4;
n=capacity;
if(capacity>count)n=count;
((T_lbl_80570108_f2C_f10 *)dest)->f8=((T_lbl_80570108_f2C_f10 *)arg1)->f8;
in=arg1+0x18; out=dest+0x18;
for(i=0;i<n;i++){memcpy(out,in,0x30);out+=0x30;in+=0x30;}
((T_lbl_80570108_f2C_f10 *)dest)->f0=i;
result=0;
if(capacity<count) result=-109;
return result;
}

s32 fn_8028F258(s32 arg0, s32 arg1, s32 arg2) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
u8 *fn_8028BF1C(s32,s32);
s32 fn_8028A2A8(u8 *,s32,void *);
u8 *p;
if(arg1==0) {
const u8 *a=lbl_803D2B50+0xED;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x78B);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
p=fn_8028BF1C(arg0,1);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x791);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
return fn_8028A2A8((u8 *)arg1,arg2,((T_lbl_80570108_f2C *)p)->f10);
}

s32 fn_8028F3BC(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
s32 fn_8028BC74(u8 *,u8 *,s32,s32,u8 *);
u8 *fn_8028BF1C(s32,s32);
s32 fn_8028A7C8(s32,s32,void *);
u8 sp8[16];
u8 sp18[32];
u8 *p;
if(fn_8028BC74(sp8,sp18,9,0x20,(u8 *)arg0)==0) {
const u8 *a=lbl_803D2B50+0xD8;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; }
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x7A2);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;
}
return 0;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; }
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7A8);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}
lbl_8057010C=-105;
}
return 0;
}
return fn_8028A7C8((s32)sp18,((s32)((T_lbl_80570108_f2C *)p)->f10),p)!=0;
}

s32 fn_8028F530(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
u8 *fn_8028BF1C(s32,s32);
u8 *p=fn_8028BF1C(arg0,1);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7C0);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
if(!*(s32 *)p) {
const u8 *a=lbl_803D2B50+0x1B7;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7C3);
((void (*)(s32,void *,s32))((void *)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
return **(s32 **)(p+0x10)-2;
}

s32 fn_8028F684(s32 arg0,u8 *out,s32 max) {
extern s32 lbl_8057010C;extern u8 lbl_803D2B50[];extern void *lbl_80570108;
u8 *fn_8028BF1C(s32,s32);
s32 i,n; u8 *entry,*p; u8 *header;
if(max<0 || !out){const u8 *a=lbl_803D2B50+0x1c9;const u8 *b=lbl_803D2B50+0x1a;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x7d6);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}lbl_8057010C=-100;return -100;}
entry=fn_8028BF1C(arg0,1);
if(!entry){const u8 *a=lbl_803D2B50+0xba;const u8 *b=lbl_803D2B50+0x1a;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7da);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}lbl_8057010C=-105;return -105;}
header=((u8*)((T_lbl_80570108_f2C *)entry)->f10);
n=*(s32*)header;p=header+0x18;
if(n>max)n=max;
for(i=0;i<n;i++,p+=0x30,out+=0x10){
((T_fn_8028F684_out *)out)->f8=p+0xe;
((T_fn_8028F684_out *)out)->f0=((T_fn_8028F684_p *)p)->f0;
((T_fn_8028F684_out *)out)->f4=((T_fn_8028F684_p *)p)->f4;
out[0xc]=p[0xc];
}
return n;
}

void fn_8028F994(s32 arg0, s32 arg1) {
    extern void *lbl_80570108;
    if ((void *) lbl_80570108 != NULL) {
        ((T_lbl_80570108 *)lbl_80570108)->f40 = arg0;
        ((T_lbl_80570108 *)lbl_80570108)->f44 = arg1;
    }
}

s32 fn_8028F9B0(void *arg0,s32 arg1,s32 arg2,s32 *arg3);

s32 fn_8028F9B0(void *arg0,s32 arg1,s32 arg2,s32 *arg3){
extern s32 lbl_8057010C; extern u8 lbl_803D2B50[]; extern void *lbl_80570108;
s32 fn_80290738(s32,s32,s32*);
void *request,*ref; s32 mode,result,error;
if(!arg0 || !arg3){const u8 *a=lbl_803D2B50+0x1DA,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x80F);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!((S80289F34 *)arg0)->f0){const u8 *a=lbl_803D2B50+0x1DA,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x812);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}

request=fn_8028AD0C(((T_lbl_80570108 *)lbl_80570108)->f20,0,arg1,(s64)(arg2<<11),arg0);
if(!request){
fn_80290738(0,2,&mode);
if(mode==1){const u8 *a=lbl_803D2B50+0x1DA,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-200,a,b,0x81B);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-200);
}
lbl_8057010C=-200;return -200;
}return -200;}
result=fn_8028B088(request,arg2,(s32)arg3);
if(result<0){
fn_8028AE84(((T_lbl_80570108 *)lbl_80570108)->f20);
fn_80290738(0,2,&mode);
if(mode==1){const u8 *a=lbl_803D2B50+0x1E7,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;result=-203;}
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),result,a,b,0x82B);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,result);
}
lbl_8057010C=result;
}
return result;
}return result;}
ref=((S8028AAD4 *)request)->f1C;
((S8028AAD4_f1C *)ref)->f14++;
error=fn_8028AAD4(request);
ref=((S8028AAD4 *)request)->f1C;
((S8028AAD4_f1C *)ref)->f14--;
fn_8028AE84(((T_lbl_80570108 *)lbl_80570108)->f20);
if(error){const u8 *a=lbl_803D2B50+0x1F3,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;error=-203;}
else {
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x83E);
((void(*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,error);
}
lbl_8057010C=error;
}
return error;
}
return result;
}

void fn_8028FD70(S8028B3C0 *arg0) {
    T_S8028B3C0_1C *temp_r4;

    temp_r4 = arg0->f1C;
    temp_r4->f14 = (s16) (temp_r4->f14 + 1);
}

void fn_8028FD84(S8028B3C0 *arg0) {
    T_S8028B3C0_1C *temp_r4;

    temp_r4 = arg0->f1C;
    temp_r4->f14 = (s16) (temp_r4->f14 - 1);
}

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4) {
void fn_80249940(s32,s32,s32,...);
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
if(lbl_80570108==NULL) { lbl_8057010C=-203; return -203; }
if(((void*)((T_lbl_80570108 *)lbl_80570108)->f40)!=NULL) {
if(arg3!=0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),arg4,arg2,arg3,arg0,(s16)arg1);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),arg4,arg2,arg0,(s16)arg1);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,arg4);
}
lbl_8057010C=arg4;
return arg4;
}

void fn_8028FE80(void) {
    extern s32 lbl_8057010C;
    lbl_8057010C = 0;
}

void fn_8028FE8C(u8 *arg0) {
    u32 strlen(s8 *);
    s32 n;
    s32 i;
    u8 c;

    if (arg0 != NULL) {
        n = strlen((s8 *) arg0) + 1;
        for (i = 0; i < n; i++) {
            c = *arg0;
            if ((u8) (c - 0x61) <= 0x19U) {
                *arg0 = c - 0x20;
            }
            arg0++;
        }
    }
}

s32 fn_8028FEF0(s32 op,s32 type,s32 *arg2,void *arg3) {
 u32 *src=(u32*)arg2, *dst=(u32*)arg3;
 s64 fn_80215D48(s64,s64);
 if(type==1) {
 s64 a=((s64)dst[1]<<32)+dst[0];
 s64 b=((s64)src[1]<<32)+src[0];
 switch(op) {case 0:a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a=fn_80215D48(a,b);break;default:return -1;}
 dst[1]=(u32)a;dst[0]=(u32)(a>>32);
 } else {
 u32 a=dst[0],b;
 if(type==0) b=src[0];else if(type==2) b=src[0];else return 0;
 switch(op) {case 0:a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a%=b;break;default:return -1;}
 dst[0]=a;
 }
 return 0;
}

void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg3 = arg1;
    *arg2 = arg0;
}

void fn_802900A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80292B24(s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    fn_80292B24(arg1, arg2 << 0xB, 0x800, arg3, arg0 + 0x24, 8);
}

typedef struct T_fn_802900BC_arg1_2_8028BC74 {
    u8* f0;
} T_fn_802900BC_arg1_2_8028BC74;
s32 fn_802900BC(s32 arg0, T_fn_802900BC_arg1_2 *arg1) {
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern void *lbl_80570108;
typedef struct { u8 pad8[8]; s32 v; u8 rest[0x24]; } Ent30;
typedef struct { u8 pad18[0x18]; Ent30 e[1]; } Head30;
u8 sp18[32];u8 sp8[16];
u8 *p;
Head30 *n;
s32 r;
Ent30 *tbl;
if(!arg1){
const u8 *a=lbl_803D2B50+0x219, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x99B);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
memset(arg1,0,8);
if(!fn_8028BC74(sp8,sp18,9,32,(u8*)arg0)){
const u8 *a=lbl_803D2B50+0xD8, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9A1);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x9A7);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-105);
}
lbl_8057010C=-105;return -105;
}
n=((Head30*)((T_lbl_80570108_f2C *)p)->f10);
r=fn_8028A7C8((s32)sp18,(s32)n,p);
if(!r){
const u8 *a=lbl_803D2B50+0xF5,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40){
if(arg0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,0x9B0);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,0x9B0);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-107);
}
lbl_8057010C=-107;return -107;
}
((T_fn_802900BC_arg1_2_8028BC74 *)arg1)->f0=p;
tbl=n->e;
tbl+=r-1;
((T_fn_802900BC_arg1 *)arg1)->f4=tbl->v;
return 0;
}

s32 fn_802903D4(s32 arg0, s32 arg1, T_fn_802903D4_arg2 *arg2) {
M2C_UNK fn_80292B24(s32,s32,M2C_UNK,s32,s32,M2C_UNK);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern void *lbl_80570108;
s32 p;
if(!arg0) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D0);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(arg1<0) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D3);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!arg2) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D6);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!(p=arg2->f0)) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(((T_lbl_80570108 *)lbl_80570108)->f40) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9EB);
((void (*)(s32,void*,s32))((void*)((T_lbl_80570108 *)lbl_80570108)->f40))(((T_lbl_80570108 *)lbl_80570108)->f44,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
fn_80292B24(arg0,arg1<<11,0x800,arg2->f4,p+0x24,8);
arg2->f4+=arg1;
return 0;
}

s32 fn_80290664(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80290664(s32 arg0, s32 arg1, s32 arg2) {
extern void *lbl_80570108;
switch(arg1) {
case 0:
 if(arg2==0) {
 if((((T_lbl_80570108 *)lbl_80570108)->f18&0x400)==0x400) return -100;
 ((T_lbl_80570108 *)lbl_80570108)->f18&=~0x400;
 }
 if(arg2==1) ((T_lbl_80570108 *)lbl_80570108)->f18|=0x400;
 break;
case 1:
 if(arg2==1) ((T_lbl_80570108 *)lbl_80570108)->f18|=1;
 else ((T_lbl_80570108 *)lbl_80570108)->f18&=~1;
 break;
case 2:
 if(arg2==1) ((T_lbl_80570108 *)lbl_80570108)->f18|=2;
 else ((T_lbl_80570108 *)lbl_80570108)->f18&=~2;
 break;
default: return -100;
}
return 0;
}

s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2);

s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2) {
    extern void *lbl_80570108;

    switch (arg1) {
    case 0:
        if ((((T_lbl_80570108 *)lbl_80570108)->f18 & 0x400) == 0x400) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 1:
        if ((((T_lbl_80570108 *)lbl_80570108)->f18 & 1) == 1) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 2:
        if ((((T_lbl_80570108 *)lbl_80570108)->f18 & 2) == 2) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    default:
        return -100;
    }
    return 0;
}

void fn_802907E8(u8 *dst, u8 *src);

void fn_802907E8(u8 *dst, u8 *src) {
M2C_UNK memcpy(void *,const void *,u32);
lbl_80570114=src;
memcpy(dst+0,lbl_80570114+lbl_80415698[0],lbl_80415698[1]-lbl_80415698[0]);
memcpy(dst+1,lbl_80570114+lbl_80415698[1],lbl_80415698[2]-lbl_80415698[1]);
memcpy(dst+6,lbl_80570114+lbl_80415698[2],lbl_80415698[3]-lbl_80415698[2]);
memcpy(dst+7,lbl_80570114+lbl_80415698[3],lbl_80415698[4]-lbl_80415698[3]);
memcpy(dst+8,lbl_80570114+lbl_80415698[4],lbl_80415698[5]-lbl_80415698[4]);
memcpy(dst+40,lbl_80570114+lbl_80415698[5],lbl_80415698[6]-lbl_80415698[5]);
memcpy(dst+72,lbl_80570114+lbl_80415698[6],lbl_80415698[7]-lbl_80415698[6]);
memcpy(dst+80,lbl_80570114+lbl_80415698[7],lbl_80415698[8]-lbl_80415698[7]);
memcpy(dst+84,lbl_80570114+lbl_80415698[8],lbl_80415698[9]-lbl_80415698[8]);
memcpy(dst+88,lbl_80570114+lbl_80415698[9],lbl_80415698[10]-lbl_80415698[9]);
memcpy(dst+92,lbl_80570114+lbl_80415698[10],lbl_80415698[11]-lbl_80415698[10]);
memcpy(dst+120,lbl_80570114+lbl_80415698[11],lbl_80415698[12]-lbl_80415698[11]);
memcpy(dst+122,lbl_80570114+lbl_80415698[12],lbl_80415698[13]-lbl_80415698[12]);
memcpy(dst+124,lbl_80570114+lbl_80415698[13],lbl_80415698[14]-lbl_80415698[13]);
memcpy(dst+126,lbl_80570114+lbl_80415698[14],lbl_80415698[15]-lbl_80415698[14]);
memcpy(dst+128,lbl_80570114+lbl_80415698[15],lbl_80415698[16]-lbl_80415698[15]);
memcpy(dst+130,lbl_80570114+lbl_80415698[16],lbl_80415698[17]-lbl_80415698[16]);
memcpy(dst+132,lbl_80570114+lbl_80415698[17],lbl_80415698[18]-lbl_80415698[17]);
memcpy(dst+136,lbl_80570114+lbl_80415698[18],lbl_80415698[19]-lbl_80415698[18]);
memcpy(dst+140,lbl_80570114+lbl_80415698[19],lbl_80415698[20]-lbl_80415698[19]);
memcpy(dst+144,lbl_80570114+lbl_80415698[20],lbl_80415698[21]-lbl_80415698[20]);
memcpy(dst+148,lbl_80570114+lbl_80415698[21],lbl_80415698[22]-lbl_80415698[21]);
memcpy(dst+152,lbl_80570114+lbl_80415698[22],lbl_80415698[23]-lbl_80415698[22]);
memcpy(dst+156,lbl_80570114+lbl_80415698[23],lbl_80415698[24]-lbl_80415698[23]);
memcpy(dst+190,lbl_80570114+lbl_80415698[24],lbl_80415698[25]-lbl_80415698[24]);
memcpy(dst+318,lbl_80570114+lbl_80415698[25],lbl_80415698[26]-lbl_80415698[25]);
memcpy(dst+446,lbl_80570114+lbl_80415698[26],lbl_80415698[27]-lbl_80415698[26]);
memcpy(dst+574,lbl_80570114+lbl_80415698[27],lbl_80415698[28]-lbl_80415698[27]);
memcpy(dst+702,lbl_80570114+lbl_80415698[28],lbl_80415698[29]-lbl_80415698[28]);
memcpy(dst+739,lbl_80570114+lbl_80415698[29],lbl_80415698[30]-lbl_80415698[29]);
memcpy(dst+776,lbl_80570114+lbl_80415698[30],lbl_80415698[31]-lbl_80415698[30]);
memcpy(dst+813,lbl_80570114+lbl_80415698[31],lbl_80415698[32]-lbl_80415698[31]);
memcpy(dst+830,lbl_80570114+lbl_80415698[32],lbl_80415698[33]-lbl_80415698[32]);
memcpy(dst+847,lbl_80570114+lbl_80415698[33],lbl_80415698[34]-lbl_80415698[33]);
memcpy(dst+864,lbl_80570114+lbl_80415698[34],lbl_80415698[35]-lbl_80415698[34]);
memcpy(dst+881,lbl_80570114+lbl_80415698[35],lbl_80415698[36]-lbl_80415698[35]);
memcpy(dst+882,lbl_80570114+lbl_80415698[36],lbl_80415698[37]-lbl_80415698[36]);
memcpy(dst+883,lbl_80570114+lbl_80415698[37],lbl_80415698[38]-lbl_80415698[37]);
memcpy(dst+1395,lbl_80570114+lbl_80415698[38],lbl_80415698[39]-lbl_80415698[38]);
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
u8 * fn_80290C60(u8 *arg0);

u8 *fn_80290C60(u8 *arg0) {
s32 *offset=lbl_80415738;
u8 *dst=lbl_8048AA20;
s32 begin;
u8 *src;
s32 size;
s32 end;
s32 first;
struct Source {u8 *p;} input;
input=*(struct Source *)&arg0;
lbl_80570114=input.p;
first=lbl_80415738[0];
end=offset[1];
size=end;
size-=first;
memcpy(dst,input.p+first,size);
begin=offset[1];
src=lbl_80570114+begin;
memcpy(dst+1,src,offset[2]-begin);
begin=offset[2];
src=lbl_80570114+begin;
memcpy(dst+4,src,offset[3]-begin);
begin=offset[3];
src=lbl_80570114+begin;
memcpy(dst+8,src,offset[4]-begin);
begin=offset[4];
src=lbl_80570114+begin;
memcpy(dst+12,src,offset[5]-begin);
begin=offset[5];
src=lbl_80570114+begin;
memcpy(dst+16,src,offset[6]-begin);
begin=offset[6];
src=lbl_80570114+begin;
memcpy(dst+20,src,offset[7]-begin);
begin=offset[7];
src=lbl_80570114+begin;
memcpy(dst+27,src,offset[8]-begin);
begin=offset[8];
src=lbl_80570114+begin;
memcpy(dst+28,src,offset[9]-begin);
begin=offset[9];
src=lbl_80570114+begin;
memcpy(dst+29,src,offset[10]-begin);
begin=offset[10];
src=lbl_80570114+begin;
memcpy(dst+30,src,offset[11]-begin);
begin=offset[11];
src=lbl_80570114+begin;
memcpy(dst+32,src,offset[12]-begin);
begin=offset[12];
src=lbl_80570114+begin;
memcpy(dst+34,src,offset[13]-begin);
begin=offset[13];
src=lbl_80570114+begin;
memcpy(dst+35,src,offset[14]-begin);
return dst;
}

void *fn_80290E2C(s32 arg0) {
    M2C_UNK memcpy(void *, const void *, u32);
    s32 *offset = lbl_80415778;
    u8 *dst = lbl_8048AA20;
    s32 begin;
    u8 *src;
    s32 size;
    s32 end;
    s32 first;
    struct Source {u8 *p;} input;
    input = *(struct Source *)&arg0;
    lbl_80570114 = input.p;
    first = lbl_80415778[0];
    end = offset[1];
    size = end;
    size -= first;
    memcpy(dst, input.p + first, size);
    begin = offset[1];
    src = lbl_80570114 + begin;
    memcpy(dst + 1, src, offset[2] - begin);
    begin = offset[2];
    src = lbl_80570114 + begin;
    memcpy(dst + 4, src, offset[3] - begin);
    begin = offset[3];
    src = lbl_80570114 + begin;
    memcpy(dst + 8, src, offset[4] - begin);
    begin = offset[4];
    src = lbl_80570114 + begin;
    memcpy(dst + 0xA, src, offset[5] - begin);
    return dst;
}

s32 fn_80291BC8(void);

void fn_80291C14(void);

void fn_80291C18(void);

void fn_80291C1C(void);

void fn_80291C20(s32 arg0);

void * fn_80291C28(void);

void fn_802929BC(void);

void fn_802929EC(void);

s32 fn_80292A0C(s32 *arg0, s32 arg1, void *arg2);

s32 fn_80292B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_8026EC24(s32 arg0, s32 arg1);

s32 lbl_80415698[40] = { 0, 1, 6, 7, 8, 40, 72, 80, 84, 88, 92, 120, 122, 124, 126, 128, 130, 132, 136, 140, 144, 148, 152, 156, 190, 318, 446, 574, 702, 739, 776, 813, 830, 847, 864, 881, 882, 883, 1395, 2048 };
s32 lbl_80415738[16] = { 0, 1, 2, 6, 10, 14, 18, 25, 26, 27, 28, 30, 32, 33, 67, 0 };
s32 lbl_80415778[6] = { 0, 1, 2, 6, 8, 42 };

__declspec(section ".rodata") u8 lbl_803D2B50[584] = 
    "ROFS\0"
    "RFMAI_SetPfsFuncTblG\0"
    "rofs_mai.c\0"
    "(%d)%s#%s:%d\0"
    "RFMAI_MountG\0"
    "mountVolume\0"
    "addVolList\0"
    "RFHN_ReopenHn\0"
    "mountVolume / lock\0"
    "getCvmfInfo\0"
    "readPvd\0"
    "CD001\0"
    "checkMedia\0"
    "readRootDirRec\0"
    "RFMAI_UnMountG\0"
    "getVolume\0"
    "RFMAI_SetDefVolumeG\0"
    "divideFname\0"
    "#DirLst#\0"
    "dir_buf\0"
    "RFDIR_SearchName\0"
    "(%d)%s[%s]#%s:%d\0"
    "RFHN_CreateHnG\0"
    "RFMAI_OpenG\0"
    "RFMAI_OpenRangeG\0"
    "read error ?\0"
    "updateHnStat\0"
    "RFMAI_GetFileSiz\0"
    "RFMAI_GetVolumeInfG\0"
    "RFHN_CreateDirhn\0"
    "RFDIR_SearchPath\0"
    "ROFS_ATR_DIRECTORY\0"
    "RFMAI_GetNumFiles\0"
    "RFMAI_GetDirInfG\0"
    "RFMAI_ReadWG\0"
    "RFHN_ReqRdG\0"
    "RFHN_WaitCompleteReq\0"
    "ROFS_SwitchImgHn\0"
    "RFMAI_GetScrambleInfG\0"
    "RFMAI_CancelScrambleG\0\0\0";

void *lbl_80570108 = 0;
s32 lbl_8057010C = 0;
s32 lbl_80570110 = 0;
u8 *lbl_80570114 = 0;
__declspec(section ".sdata") const void *lbl_80570118 = 0;
__declspec(section ".sdata") const void *lbl_8057011C = 0;
