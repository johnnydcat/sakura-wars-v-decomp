/* Functions from 0x80233404 to 0x802337EC, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80233404: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80233404_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    u8 p9E8[0x16C4]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80233404 { S_criProcess8026E334_80233404_MEMBERS } S_criProcess8026E334_80233404;
/* S80233568: first parameter of ADXPD_SetDly, ADXPD_GetDly */
#define S80233568_MEMBERS \
    u8 p0[0x28]; \
    s16 f28; \
    s16 f2A; \
    s16 f2C; \
    s16 f2E;
typedef struct S80233568 { S80233568_MEMBERS } S80233568;
/* S802335B0: first parameter of ADXPD_SetExtPrm, ADXPD_GetExtPrm */
#define S802335B0_MEMBERS \
    u8 p0[0x34]; \
    s16 f34; \
    s16 f36; \
    s16 f38;
typedef struct S802335B0 { S802335B0_MEMBERS } S802335B0;
/* S802335FC: first parameter of ADXPD_GetStat; merged: S802336C0, S802336D8 */
#define S802335FC_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S802335FC { S802335FC_MEMBERS } S802335FC;
/* S80233604: first parameter of ADXPD_EntryMono, ADXPD_EntrySte, ADXPD_EntryPl2 */
#define S80233604_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24;
typedef struct S80233604 { S80233604_MEMBERS } S80233604;
/* S802336A0: first parameter of ADXPD_Start */
#define S802336A0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    s32 f10;
typedef struct S802336A0 { S802336A0_MEMBERS } S802336A0;
/* S802336F0: first parameter of ADXPD_GetNumBlk */
#define S802336F0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S802336F0 { S802336F0_MEMBERS } S802336F0;
/* S802336F8: first parameter of ADXPD_ExecHndl */
#define S802336F8_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x8]; \
    s16 f30; \
    s16 f32; \
    u8 p34[0x2]; \
    s16 f36; \
    s16 f38;
typedef struct S802336F8 { S802336F8_MEMBERS } S802336F8;
/* S80233418_result: pointer type inferred from use (tinf): ADXPD_Create:result */
#define S80233418_result_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80233418_result { S80233418_result_MEMBERS } S80233418_result;
/* S80233568_p1: first parameter of pointer type inferred from use (tinf): ADXPD_SetDly:arg1, pointer type inferred from use (tinf): ADXPD_SetDly:arg2, pointer type inferred from use (tinf): ADXPD_GetDly:arg1, pointer type inferred from use (tinf): ADXPD_GetDly:arg2 */
#define S80233568_p1_MEMBERS \
    s16 f0; \
    s16 f2;
typedef struct S80233568_p1 { S80233568_p1_MEMBERS } S80233568_p1;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804536C8 T_lbl_804536C8;
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_criUpdate8026E334_vt T_criUpdate8026E334_vt;
#define T_lbl_804536C8_MEMBERS \
    s32 f0;
struct T_lbl_804536C8 { T_lbl_804536C8_MEMBERS };
#define Obj803D1C28_f20AC_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_criUpdate8026E334_vt_MEMBERS \
    u8 p0[0x44]; \
    s32 f44;
struct T_criUpdate8026E334_vt { T_criUpdate8026E334_vt_MEMBERS };
/* .bss of this file (0x804536C8-0x80453A90), in ROM order */

u8 lbl_804536C8[0x3C0] = {0};
s32 lbl_80453A88[2] = {0};

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void ADXPD_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(lbl_804536C8, 0, 0x3C0);
}

void *ADXPD_Create(void) {
    M2C_UNK ADX_GetCoefficient(s32, s32, s32, s32);
    s32 count;
    u8 *result;
    u8 *p;
    s32 i, j;

    p = lbl_804536C8;
    count = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            if (((T_lbl_804536C8 *)p)->f0 == 0) goto done;
            p += 0x3C;
            count++;
        }
    }
done:
    if (count == 0x10) {
        return NULL;
    }
    result = lbl_804536C8 + count * 0x3C;
    memset(result, 0, 0x3C);
    ((S80233418_result *)result)->f0 = 1;
    ((S80233418_result *)result)->f4 = count;
    ((S80233418_result *)result)->f8 = 0;
    ((S80233418_result *)result)->fC = 0;
    ADX_GetCoefficient(0x1F4, 0xAC44, (s32) (result + 0x30), (s32) (result + 0x32));
    memset(result + 0x28, 0, 8);
    return result;
}

void ADXPD_SetCoef(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK ADX_GetCoefficient(s32, s32, s32, s32);

    ADX_GetCoefficient(arg2, arg1, arg0 + 0x30, arg0 + 0x32);
}

void ADXPD_SetDly(S80233568 *arg0, S80233568_p1 *arg1, S80233568_p1 *arg2) {
    arg0->f28 = (s16) arg1->f0;
    arg0->f2A = (s16) arg2->f0;
    arg0->f2C = (s16) arg1->f2;
    arg0->f2E = (s16) arg2->f2;
}

void ADXPD_GetDly(S80233568 *arg0, S80233568_p1 *arg1, S80233568_p1 *arg2) {
    arg1->f0 = (s16) arg0->f28;
    arg2->f0 = (s16) arg0->f2A;
    arg1->f2 = (s16) arg0->f2C;
    arg2->f2 = (s16) arg0->f2E;
}

void ADXPD_SetExtPrm(S802335B0 *arg0, s16 arg1, s16 arg2, s16 arg3) {
    arg0->f34 = arg1;
    arg0->f36 = arg2;
    arg0->f38 = arg3;
}

void ADXPD_GetExtPrm(S802335B0 *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    *arg1 = arg0->f34;
    *arg2 = arg0->f36;
    *arg3 = arg0->f38;
}

void ADXPD_Destroy(s32 *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    *arg0 = 0;
    memset(arg0, 0, 0x3C);
}

s32 ADXPD_GetStat(S802335FC *arg0) {
    return arg0->fC;
}

s32 ADXPD_EntryMono(S80233604 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) arg0->fC == 0) {
        arg0->f14 = 1;
        arg0->f18 = arg1;
        arg0->f1C = arg2;
        arg0->f20 = arg3;
        arg0->f24 = arg4;
        return 1;
    }
    return 0;
}

s32 ADXPD_EntrySte(S80233604 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) arg0->fC == 0) {
        arg0->f14 = 2;
        arg0->f18 = arg1;
        arg0->f1C = arg2;
        arg0->f20 = arg3;
        arg0->f24 = arg4;
        return 1;
    }
    return 0;
}

s32 ADXPD_EntryPl2(S80233604 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) arg0->fC == 0) {
        arg0->f14 = 1;
        arg0->f18 = arg1;
        arg0->f1C = arg2;
        arg0->f20 = arg3;
        arg0->f24 = arg4;
        return 1;
    }
    return 0;
}

void ADXPD_Start(S802336A0 *arg0) {
    if ((s32) arg0->fC == 0) {
        arg0->f10 = 0;
        arg0->fC = 1;
    }
}

void ADXPD_Stop(S802335FC *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    arg0->fC = 0;
    memset((u8 *)arg0 + 0x28, 0, 8);
}

void ADXPD_Reset(S802335FC *arg0) {
    if ((s32) arg0->fC == 3) {
        arg0->fC = 0;
    }
}

s32 ADXPD_GetNumBlk(S802336F0 *arg0) {
    return arg0->f10;
}

void ADXPD_ExecHndl(u8 *p) {
 s32 fn_802371EC(s32,s32,s32,void *,s16,s16,void *,s16,s16);
 void fn_80237848(s32,s32,s32,s32,s32,s32,s32,s32,s32,s16,s16);
 s32 result;
 if(((S802336F8 *)p)->fC==1) ((S802336F8 *)p)->fC=2;
 if(((S802336F8 *)p)->fC==2) {
 if(((S802336F8 *)p)->f14==1) {
 ((S802336F8 *)p)->f10=fn_802371EC(((S802336F8 *)p)->f18,((S802336F8 *)p)->f1C,((S802336F8 *)p)->f20,p+0x28,((S802336F8 *)p)->f30,((S802336F8 *)p)->f32,p+0x34,((S802336F8 *)p)->f36,((S802336F8 *)p)->f38);
 } else {
 result=((s32 (*)(s32,s32,s32,void *,s32,void *,s16,s16,void *,s16,s16))fn_80237848)(((S802336F8 *)p)->f18,((S802336F8 *)p)->f1C,((S802336F8 *)p)->f20,p+0x28,((S802336F8 *)p)->f24,p+0x2C,((S802336F8 *)p)->f30,((S802336F8 *)p)->f32,p+0x34,((S802336F8 *)p)->f36,((S802336F8 *)p)->f38);
 ((S802336F8 *)p)->f10=result;
 if(result%2==1) lbl_80453A88[0]=1;
 }
 ((S802336F8 *)p)->fC=3;
 }
}

s32 fn_802371EC(s32 arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, s16 arg5, void *arg6, s16 arg7, s16 arg_sp8);

void fn_80237848(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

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
    vt = ((S_criProcess8026E334_80233404 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80233404 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80233404 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_80233404 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80233404 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80233404 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80233404 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80233404 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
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
    T_criUpdate8026E334_vt *vt;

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
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    if (vt->f44 != r) {
        vt->f44 = r;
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

s32 ADX_GetCoefficient(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

