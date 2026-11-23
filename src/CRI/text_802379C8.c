/* Functions from 0x80237F68 to 0x80238448, a part of text_802379C8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802379C8: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802379C8_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct S_criProcess8026E334_vt *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_802379C8 { S_criProcess8026E334_802379C8_MEMBERS } S_criProcess8026E334_802379C8;
/* S80237F68_p: first parameter of pointer type inferred from use (tinf): ADXERR_Init:p, pointer type inferred from use (tinf): ADXERR_Finish:p, pointer type inferred from use (tinf): ADXERR_CallErrFunc1:base, pointer type inferred from use (tinf): ADXERR_CallErrFunc2:base */
#define S80237F68_p_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80237F68_p { S80237F68_p_MEMBERS } S80237F68_p;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
#include "cls/Obj803D1C28.h"
/* .bss of this file (0x80454AC8-0x80454BF0), in ROM order */
s32 lbl_80454AC8[0x42] = {0};
s8 lbl_80454BD0[0x20] = {0};

s32 fn_8027E748(s32, s32);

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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void ADXERR_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    S80237F68_p *p;

    p = (S80237F68_p *)lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    p->f0 = 0;
    p->f4 = 0;
}

void ADXERR_Finish(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    S80237F68_p *p;

    p = (S80237F68_p *)lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    p->f0 = 0;
    p->f4 = 0;
}

typedef struct T80237FF8_base {
    void (*f0)(s32, u8 *);
} T80237FF8_base;
M2C_UNK ADXERR_CallErrFunc1(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void SVM_CallErr(const u8 *, ...);
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0) {
        SVM_CallErr(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        if (((S80237F68_p *)base)->f0 != 0) {
            ((T80237FF8_base *)base)->f0(((S80237F68_p *)base)->f4, base + 8);
        }
        SVM_CallErr(base + 8);
    }
}

typedef struct T8023807C_base {
    void (*f0)(s32, u8 *);
} T8023807C_base;
M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    void SVM_CallErr(const u8 *, ...);
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0 || arg1 == 0) {
        SVM_CallErr(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        fn_80249934((s32) (base + 8), 0x100, arg1, 0xFF);
        if (((S80237F68_p *)base)->f0 != 0) {
            ((T8023807C_base *)base)->f0(((S80237F68_p *)base)->f4, base + 8);
        }
        SVM_CallErr(base + 8);
    }
}

void adxerr_itoa(s32 value, s8 *dst, s32 capacity) {
u32 strlen(s8 *);

s32 count;
s32 length;
s32 j;
s32 i;
for(i=0;i<32;i++) {
dst[i]=value%10;
value/=10;
if(value==0) { dst[i]=0; break; }
}
length=strlen(lbl_80454BD0);
count=length < capacity-1 ? length : capacity-1;
for(j=0;j<count;j++) dst[j]=lbl_80454BD0[count-1-j];
dst[j]=0;
}

void ADXERR_ItoA2(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    void adxerr_itoa(s32, s8 *, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    u32 strlen(s8 *);
    extern u8 lbl_803CC628[];
    s32 len;

    adxerr_itoa(arg0, arg2, arg3);
    fn_80249934((s32) arg2, arg3, (s32) (lbl_803CC628 + 6), arg3 - strlen(arg2) - 1);
    len = 4 - strlen(arg2);
    adxerr_itoa(arg1, arg2 + strlen(arg2), len);
}

void SVM_CallErr(const u8 *fmt, ...);

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_80249934(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

typedef struct S_criProcess8026E334_vt_802379C8 {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} S_criProcess8026E334_vt_802379C8;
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
    S_criProcess8026E334_vt *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_802379C8 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802379C8 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((S_criProcess8026E334_vt_802379C8 *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802379C8 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_802379C8 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802379C8 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802379C8 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_802379C8 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_802379C8 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_802379C8 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    S_criProcess8026E334_vt *vt;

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
    cur = ((S_criProcess8026E334_802379C8 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_802379C8 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_802379C8 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        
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

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CC628-0x803CC630), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CC628[8] = "Error\0 ";

