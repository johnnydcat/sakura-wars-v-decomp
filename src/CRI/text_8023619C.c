/* Functions from 0x8023619C to 0x80237184, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80233FB0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_8023619C: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8023619C_MEMBERS \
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
typedef struct S_criProcess8026E334_8023619C { S_criProcess8026E334_8023619C_MEMBERS } S_criProcess8026E334_8023619C;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);

typedef struct Unk80236408 {
s16 unk0, unk2;
u8 pad4[8];
s8 unkC,unkD,unkE,unkF;
s32 unk10,unk14,unk18;
s16 unk1C,unk1E;
s32 unk20;
s16 unk24,unk26;
s32 unk28,unk2C,unk30,unk34,unk38,unk3C,unk40,unk44,unk48,unk4C;
s32 unk50,unk54,unk58,unk5C,unk60,unk64;
u8 pad68[0x20];
s32 unk88,unk8C;
u8 pad90[8];
s16 unk98,unk9A;
s32 unk9C;
} Unk80236408;

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((VReleaseSlot_8026FE60_0 *)(*(void **)obj))->fC(obj);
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

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 ADXPD_GetStat(void *arg0);

#pragma use_lmw_stmw on
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

s32 ADX_DecodeInfoWav(s32 arg0, s32 arg1, s16 *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, void *arg8, void *arg9, void *arg10) {
    M2C_UNK memcpy(void *, const void *, unsigned long);
    extern char * const lbl_8040C408[];
    extern char * const lbl_8040C40C[];
    struct {
        u16 format;
        u16 channels;
        u32 rate;
        u32 byterate;
        u16 align;
        u16 bits;
        u16 cbsize;
        u16 samples;
        u32 mask;
        u8 guid[8];
    } fmt;
    u8 *p;
    s32 len;
    s32 i;

    for (i = 0; i < arg1; i++) {
        if (memcmp((void *) (arg0 + i), lbl_8040C408[0], 4) == 0) break;
    }
    if (i == arg1) return -1;
    p = (u8 *) (i + arg0);
    memcpy(&fmt, p + 8, 0x14);
    if ((s16) (((fmt.format >> 8) & 0xFF) | ((fmt.format & 0xFF) << 8)) > 1) return -1;
    for (i = 0; i < arg1; i++) {
        if (memcmp((void *) (arg0 + i), lbl_8040C40C[0], 4) == 0) break;
    }
    if (i == arg1) return -1;
    p = (u8 *) (i + arg0);
    len = p[4] | (p[5] << 8) | (p[6] << 16) | (p[7] << 24);
    *arg2 = i + 8;
    *(s8 *) arg3 = -1;
    *(u32 *) arg7 = ((fmt.rate >> 24) & 0xFF) | ((fmt.rate >> 8) & 0xFF00) | ((fmt.rate << 8) & 0xFF0000) | (fmt.rate << 24);
    *(u8 *) arg6 = ((fmt.channels >> 8) & 0xFF) | ((fmt.channels & 0xFF) << 8);
    *(s8 *) arg4 = ((fmt.bits >> 8) & 0xFF) | ((fmt.bits & 0xFF) << 8);
    *(s8 *) arg5 = ((fmt.align >> 8) & 0xFF) | ((fmt.align & 0xFF) << 8);
    *(s32 *) arg8 = len / *(s8 *) arg5;
    *(s32 *) arg9 = 1;
    if (*(s8 *) arg4 == 16) {
        *(s16 *) arg10 = 0;
    } else if (*(s8 *) arg4 == 8) {
        *(s16 *) arg10 = 1;
    } else if (*(s8 *) arg4 == 4) {
        *(s8 *) arg5 = *(s8 *) arg6 * 2;
        *(s32 *) arg9 = 4;
        *(s32 *) arg8 = len / 2 / *(s8 *) arg6;
        *(s8 *) arg4 = 16;
        *(s16 *) arg10 = 2;
    }
    if (*(s8 *) arg4 == 0) return -1;
    if (*(s8 *) arg5 == 0) return -1;
    if ((u8) (*(u8 *) arg6 - 1) > 1) return -1;
    return -(*(u32 *) arg7 == 0);
}
#pragma opt_propagation reset

s32 ADXB_DecodeHeaderWav(Unk80236408 *arg0,s32 arg1,s32 arg2) {
s16 value;
s32 result;
arg0->unk2=1;
result=ADX_DecodeInfoWav(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10,&arg0->unk9C);
if(result<0) return result;
arg0->unk1C=0;
arg0->unk26=0;
arg0->unk24=0;
arg0->unk34=0;
arg0->unk30=0;
arg0->unk2C=0;
arg0->unk28=0;
arg0->unk20=0;
arg0->unk50=arg0->unkE;
arg0->unk54=arg0->unkF;
arg0->unk58=arg0->unk10;
arg0->unk5C=arg0->unk3C;
arg0->unk60=arg0->unk40;
arg0->unk64=arg0->unk44;
arg0->unk8C=0;
arg0->unk88=0;
arg0->unk98=1;
return value;
}

void ADXB_ExecOneWav16(S80233FB0 *arg0) {
 s32 ADXPD_GetStat();
 u16 *src=((u16 *)arg0->f48);
 s16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(arg0->f4==1 && ADXPD_GetStat(arg0->f8)==0){
 ((void (*)(s32,void *,void *,void *))arg0->f78)(arg0->f7C,&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=arg0->f68;
 n=arg0->f60-offset;
 if(n>arg0->f6C) n=arg0->f6C;
 if(n>arg0->f4C) n=arg0->f4C;
 base=arg0->f5C;
 left=(s16 *)(base+offset);
 if(arg0->fE==2){
 right=(s16 *)(base+(arg0->f64+offset));
 for(i=0;i<n;i++){left[i]=((src[i*2]&0xFF)<<8)|((src[i*2]>>8)&0xFF);right[i]=((src[i*2+1]&0xFF)<<8)|((src[i*2+1]>>8)&0xFF);}
 }else{
 for(i=0;i<n;i++) left[i]=((src[i]&0xFF)<<8)|((src[i]>>8)&0xFF);
 }
 { s32 bytes=n*2; s32 channels=arg0->fE; arg0->f90=n; bytes = (u32)channels * (u32)bytes; arg0->f4=2; arg0->f94=bytes; }
 }
 if(arg0->f4==2){
 ((void (*)(s32,s32,s32))arg0->f80)(arg0->f84,arg0->f94,arg0->f90);
 arg0->f4=3;
 }
}

void ADXB_ExecOneWav8(S80233FB0 *arg0) {
 s32 ADXPD_GetStat();
 u8 *src=arg0->f48;
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(arg0->f4==1 && ADXPD_GetStat(arg0->f8)==0){
 ((void (*)(s32,void *,void *,void *))arg0->f78)(arg0->f7C,&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=arg0->f68;
 n=arg0->f60-offset;
 if(n>arg0->f6C) n=arg0->f6C;
 if(n>arg0->f4C) n=arg0->f4C;
 base=arg0->f5C;
 left=base+offset;
 if(arg0->fE==2){
 right=base+(arg0->f64+offset);
 for(i=0;i<n;i++){left[i]=((src[i*2]-0x80)<<8)&0xFF00;right[i]=((src[i*2+1]-0x80)<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=((src[i]-0x80)<<8)&0xFF00;
 }
 { s32 bytes=n*arg0->fE; arg0->f90=n; arg0->f4=2; arg0->f94=bytes; }
 }
 if(arg0->f4==2){
 ((void (*)(s32,s32,s32))arg0->f80)(arg0->f84,arg0->f94,arg0->f90);
 arg0->f4=3;
 }
}

void ADXB_ExecOneWav4(S80233FB0 *arg0) {
 s32 ADXPD_GetStat();
 u8 *src=arg0->f48;
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(arg0->f4==1 && ADXPD_GetStat(arg0->f8)==0){
 ((void (*)(s32,void *,void *,void *))arg0->f78)(arg0->f7C,&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=arg0->f68;
 n=arg0->f60-offset;
 if(n>arg0->f6C) n=arg0->f6C;
 if(n>arg0->f4C) n=arg0->f4C;
 base=arg0->f5C;
 left=base+offset;
 if(arg0->fE==2){
 right=base+(arg0->f64+offset);
 for(i=0;i<n;i++){left[i]=src[i*4]|((src[i*4+2]<<8)&0xFF00);right[i]=src[i*4+1]|((src[i*4+3]<<8)&0xFF00);}
 }else{
 for(i=0;i<n;i++) left[i]=src[i*2]|((src[i*2+1]<<8)&0xFF00);
 }
 { s32 bytes=(n*2)*arg0->fE; arg0->f90=n; arg0->f4=2; arg0->f94=bytes; }
 }
 if(arg0->f4==2){
 ((void (*)(s32,s32,s32))arg0->f80)(arg0->f84,arg0->f94,arg0->f90);
 arg0->f4=3;
 }
}

s32 ADXB_CheckWav(s32 arg0) {
    M2C_UNK memcmp(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];

    if ((memcmp((void *) arg0, lbl_803CC5A8, 4) == 0) &&
        (memcmp((void *) (arg0 + 8), lbl_803CC5A8 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

void ADXB_ExecOneWav(S80233FB0 *arg0) {
    void ADXB_ExecOneWav4(S80233FB0 *);
    void ADXB_ExecOneWav16(S80233FB0 *);
    s32 mode = arg0->f9C;

    if (mode == 2) {
        ADXB_ExecOneWav4(arg0);
        return;
    }
    if (mode == 1) {
        ADXB_ExecOneWav8(arg0);
        return;
    }
    if (mode == 0) {
        ADXB_ExecOneWav16(arg0);
        return;
    }
}

s32 fn_802370E0(u8 *arg0, s32 arg1, s16 *arg2) {
    M2C_UNK memcmp(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];
    s32 i;
    s32 best;

    best = 0x7FFFFFFF;
    for (i = 0; i < arg1 - 3; i++) {
        if (memcmp(arg0 + i, lbl_803CC5A8, 4) == 0) {
            best = 0x7FFFFFFF;
            if (i < best) {
                best = i;
            }
            break;
        }
    }
    if (best != 0x7FFFFFFF) {
        *arg2 = best;
        return 0;
    }
    *arg2 = 0;
    return -1;
}

/* unit-local structs (m2 fork A) */
#define N_criProcess8026E334_vt_MEMBERS \
    u8 p0[0x3C]; \
    void (*f3C)(void *, s32, s32, s32 *);
typedef struct N_criProcess8026E334_vt { N_criProcess8026E334_vt_MEMBERS } N_criProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_8023619C *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8023619C *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((N_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8023619C *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8023619C *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8023619C *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8023619C *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8023619C *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8023619C *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8023619C *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

/* .rodata of this file (0x803CBC18-0x803CC5F8), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".rodata") const char lbl_803CC598[5] = "fmt ";
__declspec(section ".rodata") const char lbl_803CC5A0[5] = "data";
__declspec(section ".rodata") u8 lbl_803CC5A8[0x10] = "RIFF\0WAVE\0\0\0\0\0\0";

__declspec(section ".data") char * const lbl_8040C408[1] = { (char * const )&lbl_803CC598 };
__declspec(section ".data") char * const lbl_8040C40C[1] = { (char * const )&lbl_803CC5A0 };
