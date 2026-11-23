/* Functions from 0x80233AD4 to 0x80234664, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80233FB0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80233AD4: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80233AD4_MEMBERS \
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
typedef struct S_criProcess8026E334_80233AD4 { S_criProcess8026E334_80233AD4_MEMBERS } S_criProcess8026E334_80233AD4;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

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

typedef struct T_ReleaseSlot_8026FE60_deref_obj {
    u8 pad0[0xC];
    void (*fC)(void *);
} T_ReleaseSlot_8026FE60_deref_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((T_ReleaseSlot_8026FE60_deref_obj *)(*(void **)obj))->fC(obj);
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

s32 AIFF_GetInfo(s32 arg0,s32 *arg1,s32 *arg2,s32 *arg3,s32 *arg4) {
 u32 tag,rawSize,kind,raw32;
 u16 raw16,exponent,mantissa;
 s32 size;
 u8 *p,*end,*result;
 s32 haveCommon,haveSound;
 p=(u8*)arg0;
 tag=((u32)p[0] | ((u32)p[1]<<8) | ((u32)p[2]<<16) | ((u32)p[3]<<24));rawSize=((u32)(p+4)[0] | ((u32)(p+4)[1]<<8) | ((u32)(p+4)[2]<<16) | ((u32)(p+4)[3]<<24));size=(((rawSize<<24)|((rawSize<<8)&0xFF0000)) | ((rawSize>>24)|((rawSize>>8)&0xFF00)));kind=((u32)(p+8)[0] | ((u32)(p+8)[1]<<8) | ((u32)(p+8)[2]<<16) | ((u32)(p+8)[3]<<24));
 p+=12;haveCommon=0;
 haveSound=0;result=0;
 if(tag!=0x4D524F46)return 0;
 if(kind!=0x46464941)return 0;
 end=p+size-4;
 while(p<end) {
 tag=((u32)p[0] | ((u32)p[1]<<8) | ((u32)p[2]<<16) | ((u32)p[3]<<24));rawSize=((u32)(p+4)[0] | ((u32)(p+4)[1]<<8) | ((u32)(p+4)[2]<<16) | ((u32)(p+4)[3]<<24));p+=8;size=(((rawSize<<24)|((rawSize<<8)&0xFF0000)) | ((rawSize>>24)|((rawSize>>8)&0xFF00)));
 switch(tag) {
 case 0x4D4D4F43:
 if(!haveCommon) {
 if(size<18)return 0;
 raw16=((u32)p[0] | ((u32)p[1]<<8));*arg2=(((raw16>>8)&0xFF)|((raw16<<8)&0xFF00));
 *arg4=((((u32)(p+2)[0] | ((u32)(p+2)[1]<<8) | ((u32)(p+2)[2]<<16) | ((u32)(p+2)[3]<<24))<<24)|(((((u32)(p+2)[0] | ((u32)(p+2)[1]<<8) | ((u32)(p+2)[2]<<16) | ((u32)(p+2)[3]<<24)))<<8)&0xFF0000)) | (((((u32)(p+2)[0] | ((u32)(p+2)[1]<<8) | ((u32)(p+2)[2]<<16) | ((u32)(p+2)[3]<<24)))>>24)|(((((u32)(p+2)[0] | ((u32)(p+2)[1]<<8) | ((u32)(p+2)[2]<<16) | ((u32)(p+2)[3]<<24)))>>8)&0xFF00));
 raw16=((u32)(p+6)[0] | ((u32)(p+6)[1]<<8));*arg3=(((raw16>>8)&0xFF)|((raw16<<8)&0xFF00));
 exponent=((u32)(p+8)[0] | ((u32)(p+8)[1]<<8));
 exponent=(((exponent>>8)&0xFF)|((exponent<<8)&0xFF00));
 mantissa=((u32)(p+10)[0] | ((u32)(p+10)[1]<<8));p+=18;
 *arg1=(s32)(((mantissa>>8)&0xFF)|((mantissa<<8)&0xFF00))>>(0x400E - exponent);
 haveCommon=1;
 if(haveSound)return (s32)result;
 }
 break;
 case 0x444E5353:
 if(!haveSound) {
 raw32=((u32)p[0] | ((u32)p[1]<<8) | ((u32)p[2]<<16) | ((u32)p[3]<<24));p+=4;result=p+(((raw32<<24)|((raw32<<8)&0xFF0000)) | ((raw32>>24)|((raw32>>8)&0xFF00)));haveSound=1;
 if(haveCommon)return (s32)result;
 }
 break;
 default:p+=(size+1)&~1;break;
 }
 }
 return (s32)result;
}

s32 ADXB_CheckAiff(s32 arg0) {
    M2C_UNK memcmp(void *, void *, s32);
    extern u8 lbl_803CBCB0[16];

    if ((memcmp((void *) arg0, lbl_803CBCB0, 4) == 0) &&
        (memcmp((void *) (arg0 + 8), lbl_803CBCB0 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

s32 adxb_DecodeInfoAiff(s32 arg0, s32 arg1, s16 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s8 *arg6, s32 *arg7, s32 *arg_sp8, s32 *arg_spC) {
    s32 AIFF_GetInfo(s32, s32 *, s32 *, s32 *, s32 *);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s16 temp_r0;
    s32 temp_r3;
    sp14 = 0;
    sp10 = 0;
    spC = 0;
    sp8 = 0;
    if (arg1 < 0x1000) {
        *arg2 = 0;
        return -1;
    }
    temp_r3 = AIFF_GetInfo(arg0, &sp14, &sp10, &spC, &sp8);
    if (temp_r3 == 0) return -1;
    temp_r0 = temp_r3 - arg0;
    *arg2 = temp_r0;
    if (temp_r0 <= 0) return -1;
    *arg7 = sp14;
    *arg6 = (s8) sp10;
    *arg4 = (s8) spC;
    *arg_sp8 = sp8;
    *arg3 = -1;
    *arg5 = (s8) ((s32) (*arg6 * *arg4) / 8);
    *arg_spC = 1;
    return 0;
}

s16 ADXB_DecodeHeaderAiff(Unk80236408 *arg0,s32 arg1,s32 arg2) {
    s16 value;
    arg0->unk2=1;
    if(adxb_DecodeInfoAiff(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10)<0) return 0;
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
    arg0->unk98=3;
    if(arg0->unkD==8) *(s16 *)&arg0->unk9C=1;
    else *(s16 *)&arg0->unk9C=0;
    return value;
}

void ADXB_ExecOneAiff16(S80233FB0 *arg0) {
 s32 ADXPD_GetStat();
 u16 *src=((u16 *)arg0->f48);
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
 for(i=0;i<n;i++){left[i]=src[i*2];right[i]=src[i*2+1];}
 }else{
 for(i=0;i<n;i++) left[i]=src[i];
 }
 { s32 bytes=n*2; s32 channels=arg0->fE; arg0->f90=n; bytes = (u32)channels * (u32)bytes; arg0->f4=2; arg0->f94=bytes; }
 }
 if(arg0->f4==2){
 ((void (*)(s32,s32,s32))arg0->f80)(arg0->f84,arg0->f94,arg0->f90);
 arg0->f4=3;
 }
}

void ADXB_ExecOneAiff8(S80233FB0 *arg0) {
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
 for(i=0;i<n;i++){left[i]=(src[i*2]<<8)&0xFF00;right[i]=(src[i*2+1]<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=(src[i]<<8)&0xFF00;
 }
 { s32 bytes=n*arg0->fE; arg0->f90=n; arg0->f4=2; arg0->f94=bytes; }
 }
 if(arg0->f4==2){
 ((void (*)(s32,s32,s32))arg0->f80)(arg0->f84,arg0->f94,arg0->f90);
 arg0->f4=3;
 }
}

void ADXB_ExecOneAiff(S80233FB0 *arg0) {
    if (arg0->f9C == 1) {
        ADXB_ExecOneAiff8(arg0);
        return;
    }
    ADXB_ExecOneAiff16(arg0);
}

typedef struct T_criProcess8026E334_vt {
    u8 pad0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} T_criProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_80233AD4 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80233AD4 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80233AD4 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_80233AD4 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80233AD4 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80233AD4 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80233AD4 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80233AD4 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80233AD4 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

/* .rodata of this file (0x803CBCB0-0x803CBCC0), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".rodata") u8 lbl_803CBCB0[0x10] = "FORM\0AIFF\0\0\0\0\0\0";

