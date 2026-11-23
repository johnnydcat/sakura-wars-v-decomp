/* Functions from 0x80270EA4 to 0x80272868, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D1BD8.h"
#include "cls/S8026EC24.h"
#include "cls/Obj803D1778.h"
#include "cls/Obj803D1C28.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80270EA4: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80270EA4_MEMBERS \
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
typedef struct S_criProcess8026E334_80270EA4 { S_criProcess8026E334_80270EA4_MEMBERS } S_criProcess8026E334_80270EA4;
/* S80271DF0: first parameter of fn_80271DF0, fn_80271E0C, fn_802721A0 (merged: same object) */
#define S80271DF0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x54]; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    u8 p70[0x20]; \
    s32 f90;
typedef struct S80271DF0 { S80271DF0_MEMBERS } S80271DF0;
/* S80271E20: first parameter of fn_80271E20 */
#define S80271E20_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    u8 p8C[0x20]; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    u8 pB8[0x60]; \
    s32 f118; \
    u8 p11C[0x824]; \
    s32 f940; \
    s32 f944; \
    s32 f948; \
    u8 p94C[0x3F0]; \
    void *fD3C; \
    s32 fD40; \
    u8 pD44[0x192C]; \
    s32 f2670;
typedef struct S80271E20 { S80271E20_MEMBERS } S80271E20;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_lbl_804769C4 T_lbl_804769C4;
typedef struct T_CriTryContainer70EA4_out T_CriTryContainer70EA4_out;
typedef struct T_fn_802713E4_p1 T_fn_802713E4_p1;
typedef struct T_fn_80272634_arg2 T_fn_80272634_arg2;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_lbl_804769C4_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58;
struct T_lbl_804769C4 { T_lbl_804769C4_MEMBERS };
#define T_CriTryContainer70EA4_out_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 p2[0x2]; \
    const u8 *f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    u8 f28; \
    u8 p29[0x3]; \
    s32 f2C;
struct T_CriTryContainer70EA4_out { T_CriTryContainer70EA4_out_MEMBERS };
#define T_fn_802713E4_p1_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 p5[0x4]; \
    u8 f9; \
    u8 fA; \
    u8 fB; \
    u8 fC;
struct T_fn_802713E4_p1 { T_fn_802713E4_p1_MEMBERS };
#define T_fn_80272634_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30;
struct T_fn_80272634_arg2 { T_fn_80272634_arg2_MEMBERS };

extern const u8 lbl_803D1BD8[];
static inline s32 CriTryContainer70EA4(u8 *src,s32 size,T_CriTryContainer70EA4_out *out,s32 *rate) {
s32 fn_802713E4(void*,s32,s32*);
void fn_80271598(s32,s32,void*);void fn_8027169C(s32,s32,void*);s32 fn_80271C88(s32,s32,void*);
s32 result=fn_802713E4(src,size,rate);
if(!result)return 0;
((Obj803D1BD8 *)out)->f10=result;
if(result==-1)return 1;
if(*rate>=1)((Obj803D1BD8 *)out)->f1C=*rate*50;
out->f4=lbl_803D1BD8;
fn_80271598((s32)src,size,out);fn_8027169C((s32)src,size,out);fn_80271C88((s32)src,size,out);
return 1;
}

typedef struct CriAudioHeader7169C { u8 version, protection, bitrate, rate, padding, privateBit, mode, modeExt, copyrightBit, originalBit, emphasis; } CriAudioHeader7169C;
extern const s32 lbl_803D1850[];
extern const s32 lbl_803D1860[];
extern u8 lbl_804761B8[];
extern CriAudioHeader7169C lbl_804769B8;
extern void *const lbl_803D1778[];
s32 fn_8026E040(u8*,s32,s32*);
M2C_UNK memcpy();
static inline s32 CriScanAdx7169C(u8 *src,s32 size,T_CriTryContainer70EA4_out *out,s32 *length){
 s32 count;
 u8 *p;
 count=0x800;if(size<0x800)count=size;
 { u8 *s=src;
 memcpy(lbl_804761B8,s,count); }
 p=lbl_804761B8;
 while(count>0){
 if(fn_8026E040(p,count,length)){
 M2C_FIELD(out,const u8**,12)=(const u8*)lbl_803D1778;
 ((Obj803D1778 *)out)->f28=p[7];
 ((Obj803D1778 *)out)->f2C=(p[11]|(p[10]<<8))|((p[8]<<24)|(p[9]<<16));
 return 1;
 }
 p+=4;count-=4;
 }
 return 0;
}
static inline s32 CriTryAdxFour7169C(u8 *src,s32 size,void *out,s32 *l0,s32 *l1,s32 *l2,s32 *l3){
 if(CriScanAdx7169C(src,size,out,l0))return 1;
 if(CriScanAdx7169C(src+2,size-2,out,l1))return 1;
 if(CriScanAdx7169C(src+1,size-1,out,l2))return 1;
 return CriScanAdx7169C(src+3,size-3,out,l3)!=0;
}
static inline u8 *CriScanMpeg7169C(u8 *p,s32 size,CriAudioHeader7169C *h){
 for(;size>=4;p++,size--){
 if(p[0]==255 && (p[1]&0xF8)==0xF8){
 u8 c,b,a;
 a=p[1];b=p[2];c=p[3];
 h->version=(a>>1)&3;h->protection=a&1;
 h->bitrate=(b>>4)&15;h->rate=(b>>2)&3;h->padding=(b>>1)&1;h->privateBit=b&1;
 h->mode=(c>>6)&3;h->modeExt=(c>>4)&3;h->copyrightBit=(c>>3)&1;h->originalBit=(c>>2)&1;h->emphasis=c&3;
  if(h->version!=0 && h->bitrate!=15 && h->rate!=3)return p;
 }
 }
 return 0;
 }
 static inline u8 *CriScanMpeg7169Db(u8 *p,s32 size,CriAudioHeader7169C *h){
 for(;size>=4;p++,size--){
 if(p[0]==255 && (p[1]&0xF8)==0xF8){
 u8 a,b,c;
 a=p[1];b=p[2];c=p[3];
 h->version=(a>>1)&3;h->protection=a&1;
 h->bitrate=(b>>4)&15;h->rate=(b>>2)&3;h->padding=(b>>1)&1;h->privateBit=b&1;
 h->mode=(c>>6)&3;h->modeExt=(c>>4)&3;h->copyrightBit=(c>>3)&1;h->originalBit=(c>>2)&1;h->emphasis=c&3;
 if(h->version!=0 && h->bitrate!=15 && h->rate!=3)return p;
 }
 }
 return 0;
 }
 static inline s32 CriScanAdx7169Cc(u8 *src,s32 size,void *out,s32 *length){
 s32 count;
 struct { u8 *p; } ptr;
 count=0x800;if(size<0x800)count=size;
 { u8 *s=src;
 memcpy(lbl_804761B8,s,count); }
 ptr.p=lbl_804761B8;
 while(count>0){
 if(fn_8026E040(ptr.p,count,length)){
 M2C_FIELD(out,const u8**,12)=(const u8*)lbl_803D1778;
 M2C_FIELD(out,u8*,0x28)=ptr.p[7];
 M2C_FIELD(out,u32*,0x2C)=(ptr.p[11]|(ptr.p[10]<<8))|((ptr.p[8]<<24)|(ptr.p[9]<<16));
 return 1;
 }
 ptr.p+=4;count-=4;
 }
 return 0;
 }
 static inline s32 CriScanAdx7169Cd(u8 *src,s32 size,void *out,s32 *length){
 u8 *p;
 struct { s32 count; } cnt;
 cnt.count=0x800;if(size<0x800)cnt.count=size;
 { u8 *s=src;
 memcpy(lbl_804761B8,s,cnt.count); }
 p=lbl_804761B8;
 while(cnt.count>0){
 if(fn_8026E040(p,cnt.count,length)){
 M2C_FIELD(out,const u8**,12)=(const u8*)lbl_803D1778;
 M2C_FIELD(out,u8*,0x28)=p[7];
 M2C_FIELD(out,u32*,0x2C)=(p[11]|(p[10]<<8))|((p[8]<<24)|(p[9]<<16));
 return 1;
 }
 p+=4;cnt.count-=4;
 }
 return 0;
 }

static inline s32 CriFindStream72210(void *p, s32 first, s32 last, s32 *present) {
 s32 fn_802829DC(void *, s32, s32 *);
 s32 id;
 for (id=first;id<=last;id++) {
  if (fn_802829DC(p,(u8)id,present) && *present) return id;
 }
 return 0;
}

void fn_8026C190(void *, const void *, u32);

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

typedef struct { u8 data[0x894]; } Unk802720B4Copy;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2);

void fn_8026C298(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4);

;

s32 fn_8026D4B4(s32 arg0,s32 size,s32 mask);

s32 fn_8026DE10(void);

s32 fn_8026DFA8(s32 *arg0);
/* sfadxt's .rodata: its handler table (the pool base of the file's literals) and an 18-byte zero header */

s32 fn_8026E334(const void *input);

typedef struct V_criProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} V_criProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s64, u32);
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
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80270EA4 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80270EA4 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80270EA4 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_80270EA4 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80270EA4 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80270EA4 *)arg0)->f9C8 = fn_80270B2C(((S_criProcess8026E334_80270EA4 *)arg0)->f9C8, lo);
        ((S_criProcess8026E334_80270EA4 *)arg0)->f9D0 = fn_80270B2C(((S_criProcess8026E334_80270EA4 *)arg0)->f9D0, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80270EA4 *)arg0)->f9E0 = fn_80270B2C(((S_criProcess8026E334_80270EA4 *)arg0)->f9E0, lo);
        ((S_criProcess8026E334_80270EA4 *)arg0)->f9E8 = fn_80270B2C(((S_criProcess8026E334_80270EA4 *)arg0)->f9E8, hi);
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
    s64 fn_80270B2C(s64, u32);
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
    Obj803D1C28_f20AC *vt;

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
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


#pragma use_lmw_stmw on

void fn_8026EC24(s32 arg0, s32 arg1);
void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s64 cur, u32 newlo);

#pragma push
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

typedef struct V_fn_80270EA4_arg2 {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x4];
    void * fC;
} V_fn_80270EA4_arg2;
void fn_80270EA4(s32 arg0,s32 arg1,T_CriTryContainer70EA4_out *arg2) {
M2C_UNK SFLIB_LockCs(M2C_UNK*);M2C_UNK SFLIB_UnlockCs(M2C_UNK*);
M2C_UNK memset(void*,s32,s32);s32 fn_80271B58(s32,s32,void*);
CriAudioHeader7169C header;
M2C_UNK lock;
s32 l0,l1,l2,l3,rate;
SFLIB_LockCs(&lock);
memset(arg2,0,0x40);
arg2->f0=0;arg2->f1=0;
((V_fn_80270EA4_arg2 *)arg2)->f4=0;
arg2->f8=0;
arg2->fC=0;
arg2->f10=0;
arg2->f14=0;
arg2->f18=0;
arg2->f1C=0;
arg2->f20=0;
arg2->f24=0;
arg2->f28=0;arg2->f2C=0;
if(!CriTryContainer70EA4((u8*)arg0,arg1,arg2,&rate) && !fn_80271B58((s32)arg0,arg1,arg2)) {
if(!CriTryAdxFour7169C((u8*)arg0,arg1,arg2,&l0,&l1,&l2,&l3)) {
arg0=(s32)CriScanMpeg7169C((u8*)arg0,arg1,&header);
if(arg0) {
((V_fn_80270EA4_arg2 *)arg2)->fC=0;
arg2->f28=lbl_803D1850[header.mode];
arg2->f2C=lbl_803D1860[header.rate];
lbl_804769B8=header;
}
}
}
if(arg2->f8||arg2->fC||arg2->f10==-1)arg2->f0=1;
if(arg2->f8!=0||arg2->fC!=0)arg2->f1=1;
SFLIB_UnlockCs(&lock);
}
#pragma pop

s32 fn_802713E4(void *arg0, s32 arg1, s32 *arg2);
s32 fn_802713E4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8026D440(u8 *);
    s32 fn_8026D4B4(s32, s32, s32);
    s32 p1;
    s32 p2;
    s32 p3;
    s32 base;
    s32 stride;
    s32 kind;

    *arg2 = 0;
    base = (s32) arg0;
    if (arg1 >= 0x1004
        && fn_8026D440((u8 *) arg0) == 0x10000
        && fn_8026D440((u8 *) arg0 + 0x800) == 0x10000
        && fn_8026D440((u8 *) arg0 + 0x1000) == 0x10000) {
        p1 = base;
        stride = 0x800;
    } else {
        p1 = fn_8026D4B4(base, arg1, 0x10000);
        if (p1 == 0) {
            return 0;
        }
        p2 = fn_8026D4B4(p1 + 1, arg1 - (p1 - base) - 1, 0x10000);
        if (p2 == 0) {
            return 0;
        }
        p3 = fn_8026D4B4(p2 + 1, arg1 - (p2 - base) - 1, 0x10000);
        if (p3 == 0) {
            return 0;
        }
        if (p2 - p1 != p3 - p2) {
            return -1;
        }
        if ((p1 - base) % (p2 - p1) != 0) {
            return -1;
        }
        stride = p2 - p1;
    }
    kind = ((T_fn_802713E4_p1 *)((void *) p1))->f4 >> 6;
    *arg2 = 0;
    if (kind == 0) {
        if (arg1 - (p1 - base) >= 0xC) {
            *arg2 = ((((T_fn_802713E4_p1 *)((void *) p1))->f9 << 16) | (((T_fn_802713E4_p1 *)((void *) p1))->fA << 8) | ((T_fn_802713E4_p1 *)((void *) p1))->fB) >> 1 & 0x3FFFFF;
        }
    } else if ((u8) kind == 1) {
        if (arg1 - (p1 - base) >= 0xD) {
            *arg2 = ((((T_fn_802713E4_p1 *)((void *) p1))->fA << 16) | (((T_fn_802713E4_p1 *)((void *) p1))->fB << 8) | ((T_fn_802713E4_p1 *)((void *) p1))->fC) >> 2 & 0x3FFFFF;
        }
    }
    return stride;
}

void fn_80271598(s32 arg0, s32 arg1, void *arg2);
void fn_80271598(s32 arg0, s32 arg1, void *arg2) {
    extern u8 lbl_804769C4[];
    extern u8 lbl_803D1C28[];
    void fn_8026C190(void *dst, const void *src, u32 size);
    s32 fn_80272050(s32 arg0, s32 arg1);
    void fn_802721A0(void *arg0);
    s32 step;
    s32 i;
    u8 *work;
    s32 size;

    i = 0;
    step = ((Obj803D1C28 *)arg2)->f10;
    for (;;) {
        if (fn_80272050(arg0, arg1) != 0) {
            break;
        }
        arg0 += step;
        arg1 -= step;
        if (i >= 3 || arg1 <= 0) {
            return;
        }
        i++;
    }
    work = lbl_804769C4;
    ((S80271DF0 *)work)->f0 = 0;
    size = 0x800;
    if (arg1 < 0x800) {
        size = arg1;
    }
    fn_8026C190(work + 0x94, (void *)arg0, size);
    ((S80271DF0 *)work)->f90 = size;
    fn_802721A0(work);
    if (((S80271DF0 *)work)->f0 != 0) {
        if (((S80271DF0 *)work)->fC > 0) {
            ((Obj803D1C28 *)arg2)->f1C = ((S80271DF0 *)work)->fC;
        }
        if (((S80271DF0 *)work)->f64 > 0) {
            ((Obj803D1C28 *)arg2)->f14 = ((S80271DF0 *)work)->f64;
        }
        if (((S80271DF0 *)work)->f68 > 0) {
            ((Obj803D1C28 *)arg2)->f18 = ((S80271DF0 *)work)->f68;
        }
        if (((S80271DF0 *)work)->f6C > 0) {
            ((Obj803D1C28 *)arg2)->f20 = ((S80271DF0 *)work)->f6C;
            ((Obj803D1C28 *)arg2)->f8 = lbl_803D1C28;
        }
    }
}

void fn_8027169C(s32 arg0,s32 arg1,void *arg2);
typedef struct V_fn_8027169C_arg2 {
    u8 p0[0xC];
    void * fC;
} V_fn_8027169C_arg2;
void fn_8027169C(s32 arg0,s32 arg1,void *arg2){
 CriAudioHeader7169C header;
 s32 flags,offset,l3,l2,l1,l0;
 u8 *payload;
 s32 size;
 u8 *end=(u8*)(arg0+arg1),*p;
 s32 limit=((T_CriTryContainer70EA4_out *)arg2)->f10,packetSize,handle,step,found,skip,available;
 while(arg1>0){
 p=(u8*)fn_8026D4B4(arg0,arg1,0x40000);
 if(!p)break;
 packetSize=p[5]|(p[4]<<8);
 if((u8)(p[3]+0x40)<=31){
 handle=fn_8026DE10();
 if(handle==0){available=end-p;skip=6;if(available<=6)skip=available;payload=p+skip;}
 else{fn_8026C298((void*)handle,(s32)p,end-p,&offset,&flags);fn_8026DFA8((s32*)handle);payload=p+offset;}
 available=end-payload;size=limit;if(available<limit)size=available;
 if(size>0){
 if(CriScanAdx7169Cc(payload,size,arg2,&l0))found=1;
 else if(CriScanAdx7169Cd(payload+2,size-2,arg2,&l1))found=1;
 else if(CriScanAdx7169C(payload+1,size-1,arg2,&l2))found=1;
 else found=CriScanAdx7169C(payload+3,size-3,arg2,&l3)!=0;
 if(found)break;
 payload=CriScanMpeg7169Db(payload,size,&header);
 if(payload){
 ((V_fn_8027169C_arg2 *)arg2)->fC=0;
 ((T_CriTryContainer70EA4_out *)arg2)->f28=lbl_803D1850[header.mode];
 ((T_CriTryContainer70EA4_out *)arg2)->f2C=lbl_803D1860[header.rate];
 lbl_804769B8=header;
 found=1;
 }else found=0;
 if(found)break;
 }
 }
 step=(s32)p-arg0;step=step+packetSize+6;arg0+=step;arg1-=step;
 }
}

s32 fn_80271B58(s32 arg0, s32 arg1, void *arg2);
s32 fn_80271B58(s32 arg0, s32 arg1, void *arg2) {
    extern const s32 lbl_803D1828[10];
    extern u8 lbl_803D1C28[];
    s32 next;
    u8 *p;
    u8 b7, b4, b5, b6, b8, b9, b10, b11, type;
    s32 offset;

    while (arg1 > 0) {
        p = (u8 *) fn_80257470(arg0, arg1, 0x40);
        if (p == NULL) {
            return 0;
        }
        b7 = p[7];
        b4 = p[4];
        offset = (s32)(p - (u8 *) arg0);
        next = offset;
        next += arg0;
        arg0 = next + 1;
        arg1 -= offset + 1;
        b5 = p[5];
        b6 = p[6];
        b8 = p[8];
        b9 = p[9];
        b10 = p[10];
        b11 = p[11];
        if ((b7 >> 4) == 0) {
            continue;
        }
        type = b7 & 0xF;
        if ((u8)(type + 0xFF) > 7) {
            continue;
        }
        if (((b10 >> 5) & 1) == 0) {
            continue;
        }
        ((Obj803D1C28 *)arg2)->f14 = ((b4 << 4) & 0xFF0) | ((b5 >> 4) & 0xF);
        ((Obj803D1C28 *)arg2)->f18 = ((b5 << 8) & 0xF00) | b6;
        if (((Obj803D1C28 *)arg2)->f1C == 0) {
            ((Obj803D1C28 *)arg2)->f1C = (((b8 << 10) & 0x3FC00) | ((b9 << 2) & 0x3FC) | ((b10 >> 6) & 3)) * 0x32;
        }
        ((Obj803D1C28 *)arg2)->f20 = lbl_803D1828[type];
        ((Obj803D1C28 *)arg2)->f24 = (((b10 & 0x1F) << 5) | ((b11 >> 3) & 0x1F)) << 11;
        ((Obj803D1C28 *)arg2)->f8 = lbl_803D1C28;
        break;
    }
    return 1;
}

s32 fn_80271C88(s32 arg0,s32 arg1,void *arg2);
s32 fn_80271C88(s32 arg0,s32 arg1,void *arg2) {
extern const s32 lbl_803D1828[10];
extern u8 lbl_803D1C28[];
u8 *p; u8 b7,b4,b5,b6,b8,b9,b10,b11,type; s32 size,offset;
while(arg1>0) {
p=(u8*)fn_8026D4B4(arg0,arg1,0x40000);
if(!p) break;
size=(p[4]<<8)|p[5];
if((u8)(p[3]+0x20)<=15) {
p=(u8*)fn_80257470((s32)(p+6),size,0x40);
if(!p) break;
b7=p[7]; b4=p[4]; b5=p[5]; b6=p[6]; b8=p[8]; b9=p[9]; b10=p[10]; b11=p[11];
if((b7>>4)==0) break;
type=b7&15;
if((u8)(type+255)>7) break;
if(((b10>>5)&1)==0) break;
((Obj803D1C28 *)arg2)->f14=((b4<<4)&0xFF0)|((b5>>4)&15);
((Obj803D1C28 *)arg2)->f18=((b5<<8)&0xF00)|b6;
if(((Obj803D1C28 *)arg2)->f1C==0) ((Obj803D1C28 *)arg2)->f1C=(((b8<<10)&0x3FC00)|((b9<<2)&0x3FC)|((b10>>6)&3))*50;
((Obj803D1C28 *)arg2)->f20=lbl_803D1828[type];
((Obj803D1C28 *)arg2)->f24=(((b10&31)<<5)|((b11>>3)&31))<<11;
((Obj803D1C28 *)arg2)->f8=lbl_803D1C28;
return 1;
}
offset=(s32)p-arg0; offset=offset+size+6; arg0+=offset;arg1-=offset;
} return 0;
}

void fn_80271DE8(void) {
    M2C_UNK fn_80282750();
    fn_80282750();
}

void fn_80271DEC(void) {
    M2C_UNK fn_80282764();
    fn_80282764();
}

void fn_80271DF0(S80271DF0 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f90 = 0;
}

void fn_80271E0C(S80271DF0 *arg0) {
    arg0->f0 = 0;
    arg0->fC = 0;
    arg0->f90 = 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_80271E20(S80271E20 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    void fn_8026C190(void *, const void *, u32);
    void *fn_80282778(s32, s32, void *);
    void fn_8028280C(void *);
    s32 fn_80282818(void *, s32 *);
    void fn_80272210(void *, void *);
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 fn_80274DEC(void *);
    u8 buffer1[0x18];
    u8 buffer2[0x18];
    s32 sp8;
    s32 size;
    void *temp;
    u8 *q;
    u8 *p;
    u8 *state;
    void (*cb)(s32, void *, void *);
    s32 ctx;
    s32 dec;
    s32 flag;
    s32 b1;
    s32 b0;
    s32 mark;
    s32 mark2;
    s32 n;
    s32 obj;
    s32 b, a, c;

    *arg4 = 0;
    if (arg1 != 2) {
        return 0;
    }
    p = (u8 *)arg2 - 6;
    q = (u8 *)arg3 + 6;
    b0 = p[0];
    b1 = p[1];
    mark = b1;
    mark |= b0 << 8;
    mark <<= 8;
    mark |= p[2];
    mark <<= 8;
    mark |= p[3];
    if (mark != 0x1BF) {
        mark2 = p[-2] << 8 | p[-1];
        mark2 <<= 8;
        mark2 |= b0;
        mark2 <<= 8;
        mark2 |= b1;
        p -= 2;
        q += 2;
        if (mark2 != 0x1BF) {
            return 0;
        }
    }
    temp = fn_80282778((s32)(p - 0xC), (s32)(q + 0xC), buffer1);
    if (temp == 0) {
        dec = 0;
    } else {
        if (fn_80282818(temp, &sp8) == 0) {
            sp8 = 0;
        }
        fn_8028280C(temp);
        dec = sp8;
    }
    if (dec == 0) {
        return 0;
    }
    cb = (void (*)(s32, void *, void *)) arg0->fD3C;
    ctx = arg0->fD40;
    if (cb != 0) {
        cb(ctx, (void *)(p - 0xC), (void *)(q + 0xC));
    }
    if (arg0->f88 != 0) {
        flag = 0;
    } else {
        n = (s32)(q + 0xC);
        size = 0x800;
        if (n < 0x800) {
            size = n;
        }
        fn_8026C190((u8 *)arg0 + 0x11C, (void *)(p - 0xC), (u32)size);
        arg0->f118 = size;
        temp = fn_80282778((s32)((u8 *)arg0 + 0x11C), size, buffer2);
        if (temp == 0) {
            SFLIB_SetErr(0, 0xFF000232);
        } else {
            fn_80272210(temp, (s32 *)arg0 + 0x22);
            fn_8028280C(temp);
        }
        obj = arg0->f2670;
        a = arg0->fAC;
        b = arg0->fB0;
        c = arg0->fB4;
        arg0->f940 = a;
        arg0->f944 = b;
        arg0->f948 = c;
        if (obj == 0) {
            state = 0;
        } else if (fn_80274DEC((void *)arg0) > 0) {
            state = 0;
        } else {
            state = ((u8 *)arg0->f2670) + 0xC;
        }
        if (state) {
            *(Unk802720B4Copy *) state = *(Unk802720B4Copy *) ((u8 *)arg0 + 0x88);
        }
        flag = 1;
    }
    *arg4 = flag;
    return 1;
}
#pragma global_optimizer reset

s32 fn_80272050(s32 arg0, s32 arg1);
s32 fn_80272050(s32 arg0, s32 arg1) {
    void *fn_80282778(s32, s32, void *);
    void fn_8028280C(void *);
    s32 fn_80282818(void *, s32 *);
    u8 buffer[0x18];
    s32 sp8;
    void *temp_r3;

    temp_r3 = fn_80282778(arg0, arg1, buffer);
    if (temp_r3 == NULL) {
        return 0;
    }
    if (fn_80282818(temp_r3, &sp8) == 0) {
        sp8 = 0;
    }
    fn_8028280C(temp_r3);
    return sp8;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_802720B4(Obj803D1BD8 *arg0) {
    void *fn_80282778(s32, s32, void *);
    void fn_80272210(void *, void *);
    void fn_8028280C(void *);
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 fn_80274DEC(void *);
    u8 buffer[0x20];
    u8 *state;
    void *temp_r3;

    if (((void *)arg0->f2670) == 0) {
        state = 0;
    } else if (fn_80274DEC(arg0) > 0) {
        state = 0;
    } else {
        state = arg0->f2670 + 0xC;
    }
    if (state) {
        *(Unk802720B4Copy *) ((u8 *) arg0 + 0x88) = *(Unk802720B4Copy *) state;
        temp_r3 = fn_80282778((s32) arg0 + 0x11C, arg0->f118, buffer);
        if (temp_r3 == 0) {
            SFLIB_SetErr(0, 0xFF000232);
        } else {
            fn_80272210(temp_r3, (s32 *) arg0 + 0x22);
            fn_8028280C(temp_r3);
        }
        arg0->f940 = arg0->fAC;
        arg0->f944 = arg0->fB0;
        arg0->f948 = arg0->fB4;
    }
}
#pragma global_optimizer reset

void fn_802721A0(void *arg0);
void fn_802721A0(void *arg0) {
    void *fn_80282778(s32, s32, void *);
    void fn_80272210(void *, void *);
    void fn_8028280C(void *);
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    u8 buffer[0x20];
    void *temp_r3;

    temp_r3 = fn_80282778((s32) arg0 + 0x94, ((S80271DF0 *)arg0)->f90, buffer);
    if (temp_r3 == NULL) {
        SFLIB_SetErr(0, 0xFF000232);
        return;
    }
    fn_80272210(temp_r3, arg0);
    fn_8028280C(temp_r3);
}

void fn_80272210(void *arg0,void *arg1);
void fn_80272210(void *arg0,void *arg1){
s32 fn_80282818(void*,s32*);
s32 fn_80282A24();
s32 fn_80282B68();
s32 fn_802829DC(void*,s32,s32*);
void fn_80272634(void*,s32,s32*);
s32 fn_80282A48();
s32 fn_80282A6C();
s32 fn_80282A90();
s32 fn_80282AB4();
s32 fn_80282AD8();
s32 fn_80282AFC();
s32 fn_80282B20();
s32 fn_80282B44();
s32 fn_80282B8C();
s32 fn_80282BB0();
s32 fn_80282BD4();
s32 fn_80282C44();s32 fn_80282C68();s32 fn_80282C8C();s32 fn_80282CB0();
s32 sp60;
s32 sp5c;
s32 sp58;
s32 sp54;
s32 sp50;
s32 sp4c;
s32 sp48;
s32 sp44;
s32 sp40;
s32 sp3c;
s32 sp38;
s32 sp34;
s32 sp30;
s32 sp2c;
s32 sp28;
s32 sp24;
s32 sp20;
s32 sp1c;
s32 sp18;
s32 sp14;
s32 sp10;
s32 spc;
s32 sp8;
s32 id,version,audio,value;
s32 major,minor;
if(!fn_80282818(arg0,&sp60))sp60=0;
if(sp60){
if(!fn_80282A24(arg0,&sp58,&sp54)){sp58=0;sp54=0;}
major=sp58;
((T_lbl_804769C4 *)arg1)->f4=major;
minor=sp54;
((T_lbl_804769C4 *)arg1)->f8=minor;
audio=minor+major*100;
if(!fn_80282B68(arg0,&sp5c))sp5c=0;
if(audio<110)sp5c=-sp5c;
((T_lbl_804769C4 *)arg1)->fC=sp5c;
value=fn_80282A48(arg0,&sp44)==0?-1:sp44;
((T_lbl_804769C4 *)arg1)->f10=value;
value=fn_80282A6C(arg0,&sp48)==0?-1:sp48;
((T_lbl_804769C4 *)arg1)->f14=value;
value=fn_80282A90(arg0,&sp4c)==0?-1:sp4c;
((T_lbl_804769C4 *)arg1)->f18=value;
if(value==-1)((T_lbl_804769C4 *)arg1)->f18=2;
value=fn_80282AB4(arg0,&sp50)==0?-1:sp50;
((T_lbl_804769C4 *)arg1)->f1C=value;
value=fn_80282AD8(arg0,&sp28)==0?-1:sp28;
((T_lbl_804769C4 *)arg1)->f20=value;
value=fn_80282AFC(arg0,&sp2c)==0?-1:sp2c;
((T_lbl_804769C4 *)arg1)->f24=value;
value=fn_80282B20(arg0,&sp30)==0?-1:sp30;
((T_lbl_804769C4 *)arg1)->f28=value;
value=fn_80282B44(arg0,&sp34)==0?-1:sp34;
((T_lbl_804769C4 *)arg1)->f2C=value;
value=fn_80282B8C(arg0,&sp38)==0?-1:sp38;
((T_lbl_804769C4 *)arg1)->f30=value;
value=fn_80282BB0(arg0,&sp3c)==0?-1:sp3c;
((T_lbl_804769C4 *)arg1)->f34=value;
value=fn_80282BD4(arg0,&sp40)==0?-1:sp40;
((T_lbl_804769C4 *)arg1)->f38=value;
if(fn_802829DC(arg0,0xBD,&sp24)&&sp24)value=0xBD;else value=0;
((T_lbl_804769C4 *)arg1)->f3C=value;
if(fn_802829DC(arg0,0xBF,&sp20)&&sp20)value=0xBF;else value=0;
((T_lbl_804769C4 *)arg1)->f40=value;
((T_lbl_804769C4 *)arg1)->f44=CriFindStream72210(arg0,0xC0,0xDF,&sp1c);
id=CriFindStream72210(arg0,0xE0,0xEF,&sp18);
audio=((T_lbl_804769C4 *)arg1)->f44;
((T_lbl_804769C4 *)arg1)->f48=id;
if(audio){
value=fn_80282C44(arg0,(u8)audio,&sp8)==0?-1:sp8;
((T_lbl_804769C4 *)arg1)->f4C=value;
value=fn_80282C68(arg0,(u8)audio,&spc)==0?-1:spc;
((T_lbl_804769C4 *)arg1)->f50=value;
value=fn_80282C8C(arg0,(u8)audio,&sp10)==0?-1:sp10;
((T_lbl_804769C4 *)arg1)->f54=value;
value=fn_80282CB0(arg0,(u8)audio,&sp14)==0?-1:sp14;
((T_lbl_804769C4 *)arg1)->f58=value;
}
fn_80272634(arg0,((T_lbl_804769C4 *)arg1)->f48,(s32*)((u8*)arg1+92));
((T_lbl_804769C4 *)arg1)->f0=1;
}
}

void fn_80272634(void *arg0, s32 arg1, s32 *arg2);
void fn_80272634(void *arg0, s32 arg1, s32 *arg2) {
s32 fn_80282CD4(void *,s32,s32*);
s32 fn_80282CF8(void *,s32,s32*);
s32 fn_80282D1C();
s32 fn_80282D40(void *,s32,s32*);
s32 fn_80282A00(void *,s32,s32*);
s32 fn_80282D8C(void *,s32,s32*);
s32 fn_80282DB0(void *,s32,s32*);
s32 fn_80282DD4(void *,s32,s32*);
s32 fn_80282DF8(void *,s32,s32*);
s32 fn_80282E1C(void *,s32,s32*);
s32 fn_80282E40(void *,s32,s32*);
s32 fn_80282E64(void *,s32,s32*);
s32 sp30;
s32 sp2C;
s32 sp28;
s32 sp24;
s32 sp20;
s32 sp1C;
s32 sp18;
s32 sp14;
s32 sp10;
s32 spC;
s32 sp8;
((T_fn_80272634_arg2 *)arg2)->f0=fn_80282CD4(arg0,(u8)arg1,&sp2C)==0?-1:sp2C;
((T_fn_80272634_arg2 *)arg2)->f4=fn_80282CF8(arg0,(u8)arg1,&sp28)==0?-1:sp28;
if(fn_80282D1C(arg0,(u8)arg1,arg2+2,arg2+3)==0) {
((T_fn_80272634_arg2 *)arg2)->f8=-1;
((T_fn_80272634_arg2 *)arg2)->fC=-1;
}
((T_fn_80272634_arg2 *)arg2)->f10=fn_80282D40(arg0,(u8)arg1,&sp24)==0?-1:sp24;
if(fn_80282A00(arg0,(u8)arg1,&sp30)==0) sp30=0;
((T_fn_80272634_arg2 *)arg2)->f14=sp30!=0;
if(sp30!=0) {
((T_fn_80272634_arg2 *)arg2)->f18=fn_80282D8C(arg0,(u8)arg1,&sp20)==0?-1:sp20;
((T_fn_80272634_arg2 *)arg2)->f1C=fn_80282DB0(arg0,(u8)arg1,&sp1C)==0?-1:sp1C;
((T_fn_80272634_arg2 *)arg2)->f20=fn_80282DD4(arg0,(u8)arg1,&sp18)==0?-1:sp18;
((T_fn_80272634_arg2 *)arg2)->f24=fn_80282DF8(arg0,(u8)arg1,&sp14)==0?-1:sp14;
((T_fn_80272634_arg2 *)arg2)->f28=fn_80282E1C(arg0,(u8)arg1,&sp10)==0?-1:sp10;
((T_fn_80272634_arg2 *)arg2)->f2C=fn_80282E40(arg0,(u8)arg1,&spC)==0?-1:spC;
((T_fn_80272634_arg2 *)arg2)->f30=fn_80282E64(arg0,(u8)arg1,&sp8)==0?-1:sp8;
}
}

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0);

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0);

s32 fn_80274DEC(void *arg0);

M2C_UNK fn_80282750(void);

M2C_UNK fn_80282764(void);

void * fn_80282778(s32 arg0, s32 arg1, void *arg2);

void fn_8028280C(void *arg0);

s32 fn_80282818(void *arg0,s32 *arg1);

s32 fn_802829DC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A00(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A24(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A48(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A6C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A90(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282AB4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282AD8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282AFC(void *arg0, s32 *out);

s32 fn_80282B20(void *arg0, s32 *out);

s32 fn_80282B44(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282B68(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282B8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282BB0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282BD4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C44(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C68(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282CB0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282CD4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282CF8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D1C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D40(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282DB0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282DD4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282DF8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282E1C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282E40(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282E64(void *arg0, s32 arg1, s32 *arg2);

/* .rodata of this file (0x803D17E0-0x803D1870), in ROM order; after the code so that the functions see only their extern declarations */

const s32 lbl_803D1828[10] = { 0, 0x5da8, 0x5dc0, 0x61a8, 0x7512, 0x7530, 0xc350, 0xea24, 0xea60, 0 };
const s32 lbl_803D1850[4] = { 2, 2, 2, 1 };
const s32 lbl_803D1860[4] = { 0xac44, 0xbb80, 0x7d00, 0 };

u8 lbl_804761B8[2048] = {0};
CriAudioHeader7169C lbl_804769B8 = {0};
u8 lbl_804769C4[2196] = {0};
