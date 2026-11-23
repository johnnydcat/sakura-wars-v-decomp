/* Functions from 0x80245F84 to 0x802464E4, a part of text_80244D08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80233FB0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80245F84: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80245F84_MEMBERS \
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
typedef struct S_criProcess8026E334_80245F84 { S_criProcess8026E334_80245F84_MEMBERS } S_criProcess8026E334_80245F84;
/* S80245F84: first parameter of ADX_DecodeInfoSpsd */
#define S80245F84_MEMBERS \
    u8 p0[0x7]; \
    u8 f7; \
    u8 f8; \
    u8 f9; \
    u8 pA[0x2]; \
    s32 fC; \
    u8 p10[0x1A]; \
    u16 f2A;
typedef struct S80245F84 { S80245F84_MEMBERS } S80245F84;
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

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 ADXT_GetStat(void *arg0);

s32 ADX_DecodeInfoSpsd(s32 arg0, s32 arg1, s16 *arg2, void *a3, void *a4, void *a5, void *a6, void *a7, void *a8, void *aC, void *a10) {
 s8 *arg3=a3, *arg4=a4;
 s8 *arg5=a5,*arg6=a6;
 s32 *arg7=a7,*arg_sp8=a8,*arg_spC=aC;
 s16 *arg_sp10=a10;
 u8 type;
 *arg2=((S80245F84 *)arg0)->f7*16;
 *arg6=(((S80245F84 *)arg0)->f9&3)+1;
 *arg7=((S80245F84 *)arg0)->f2A;
 type=((S80245F84 *)arg0)->f8;
 if((u32)(type-2)>1) {
 switch(type) {
 case 0:
 *arg4=16; *arg5=(s8)*arg6*2; *arg_spC=1;
 *arg_sp8=((S80245F84 *)arg0)->fC/2;
 *arg_sp10=0; break;
 case 1:
 *arg4=8; *arg5=*arg6; *arg_spC=1;
 *arg_sp8=((S80245F84 *)arg0)->fC;
 *arg_sp10=1; break;
 }
 } else {
 *arg4=4; *arg5=*arg6; *arg_spC=2;
 *arg_sp8=((S80245F84 *)arg0)->fC*2;
 *arg_sp10=2;
 }
 *arg5=2; *arg_spC=1;
 *arg_sp8=((S80245F84 *)arg0)->fC/2;
 *arg4=16; *arg3=-1;
 return 0;
}

s32 ADXB_DecodeHeaderSpsd(Unk80236408 *arg0,s32 arg1,s32 arg2) {
s16 value;
arg0->unk2=1;
if(ADX_DecodeInfoSpsd(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10,&arg0->unk9C)<0) return 0;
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
arg0->unk98=2;
return value;
}

void ADXB_ExecOneSpsd(S80233FB0 *arg0) {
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

s32 ADXB_CheckSpsd(void *arg0);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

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
    vt = ((S_criProcess8026E334_80245F84 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80245F84 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80245F84 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80245F84 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80245F84 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80245F84 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80245F84 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80245F84 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80245F84 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

/* ---- moved from CRI/text_802464B0.c ---- */

s32 ADXB_CheckSpsd(void *arg0) {
    M2C_UNK memcmp(void *, void *, s32);
    extern u8 lbl_803CE298[];

    return memcmp(arg0, lbl_803CE298, 4) == 0;
}
/* ---- end of moved functions ---- */
/* ---- data moved from CRI/text_802464B0.c ---- */
__declspec(section ".rodata") u8 lbl_803CE298[5] = "SPSD";
