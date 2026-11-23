/* Functions from 0x8022CDB0 to 0x8022CFE0, a part of text_80229948.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022CDB0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8022CDB0_MEMBERS \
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
typedef struct S_criProcess8026E334_8022CDB0 { S_criProcess8026E334_8022CDB0_MEMBERS } S_criProcess8026E334_8022CDB0;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
/* .bss of this file (0x80450E10-0x80451A70), in ROM order */
s32 lbl_80450E10[1] = {0};
s32 lbl_80450E14[1] = {0};
s32 lbl_80450E18[1] = {0};
s32 lbl_80450E1C[1] = {0};
s32 lbl_80450E20[1] = {0};
s32 lbl_80450E24[1] = {0};
s32 lbl_80450E28[1] = {0};
s32 lbl_80450E2C[1] = {0};
u8 lbl_80450E30[16][0xC4] = {0};/* +0x20: ADXT handles */

s32 fn_8027E748(s32, s32);

extern u8 lbl_803CAFA0[];

extern u8 lbl_803CAFF8[];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct V_ReleaseSlot_8026FE60_obj {
    u8 p0[0xC];
    void (*fC)(void *);
} V_ReleaseSlot_8026FE60_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((V_ReleaseSlot_8026FE60_obj *)*(void **)obj)->fC(obj);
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

void ADXF_Init(void);

void ADXF_Finish(void);

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

void adxini_rnaerr_cbfn(s32 arg0, s32 arg1);

void adxini_lscerr_cbfn(s32 arg0, s32 arg1);

s32 adxt_exec_main_thrd(void);

s32 adxt_exec_tsvr(void);

s32 adxt_exec_fssvr(void);

void ADXCRS_Init(void);
void SJUNI_Init(void);
void SJRBF_Init(void);
void SJMEM_Init(void);
void ADXERR_Init(void);
void ADXSJD_Init(void);
void ADXRNA_Init(void);
void LSC_Init(void);
s32 fn_80249904(void);
void ADXT_SetDefSvrFreq(s32);
void LSC_EntryErrFunc(s32,s32);
void ADXRNA_EntryErrFunc(void);
s32 ADXSTM_Init(void);
void SVM_Init(void);
M2C_UNK SVM_SetCbSvrId(M2C_UNK,s32,s32,s32,s32);
s32 SVM_SetCbSvr(s32,s32,s32,s32,s32);

void ADXT_Init(void) {
 lbl_80450E28[0] = (s32)lbl_803CAFA0;
 fn_80249904();
 if (lbl_80450E10[0] == 0) {
 ADXCRS_Init(); ADXCRS_Lock(); SJUNI_Init(); SJRBF_Init();
 SJMEM_Init(); ADXERR_Init(); ADXSTM_Init(); ADXSJD_Init();
 ADXF_Init(); ADXRNA_Init(); LSC_Init(); SVM_Init();
 ((void (*)(s32,s32))ADXRNA_EntryErrFunc)((s32)adxini_rnaerr_cbfn,0);
 LSC_EntryErrFunc((s32)adxini_lscerr_cbfn,0);
 memset(lbl_80450E30,0,0xC40);
 SVM_SetCbSvrId(2,1,(s32)adxt_exec_tsvr,0,(s32)lbl_803CAFF8);
 lbl_80450E20[0] = ((s32 (*)(s32,s32,s32,void *))SVM_SetCbSvr)(4,(s32)adxt_exec_fssvr,0,lbl_803CAFF8+0xF);
 lbl_80450E18[0] = ((s32 (*)(s32,s32,s32,void *))SVM_SetCbSvr)(5,(s32)adxt_exec_main_thrd,0,lbl_803CAFF8+0x1F);
 lbl_80450E24[0]=0; lbl_80450E1C[0]=0;
 ADXT_SetDefSvrFreq(0x3C); ADXCRS_Unlock();
 }
 lbl_80450E10[0]++;

}

void ADXT_Finish(void) {
void ADXT_DestroyAll(void);
void ADXRNA_Finish(void);
void ADXSTM_Finish(void);
void LSC_Finish(void);
void ADXCRS_Lock(void);
void SVM_DelCbSvr(M2C_UNK,s32);
void SVM_Finish(void);
void ADXSJD_Finish(void);
void ADXERR_Finish(void);
void SJMEM_Finish(void);
M2C_UNK SJRBF_Finish(void);
void SJUNI_Finish(void);
void ADXCRS_Unlock(void);
void ADXCRS_Finish(void);
void SVM_CallErr1(s32);
M2C_UNK ADXT_Destroy(s32);

u8 *p;
s32 i;
if(lbl_80450E10[0]<=0) {
SVM_CallErr1((s32)(lbl_803CAFF8+0x33));
return;
}
if(--lbl_80450E10[0]==0) {
ADXT_DestroyAll();
ADXRNA_Finish();
ADXF_Finish();
ADXSTM_Finish();
LSC_Finish();
ADXCRS_Lock();
SVM_DelCbSvr(2,1);
SVM_DelCbSvr(4,lbl_80450E20[0]);
SVM_DelCbSvr(5,lbl_80450E18[0]);
SVM_Finish();
ADXSJD_Finish();
ADXERR_Finish();
SJMEM_Finish();
SJRBF_Finish();
SJUNI_Finish();
ADXCRS_Unlock();
ADXCRS_Finish();
p=lbl_80450E30[0];
i=0;
do {
if((s8)*p!=0) {
SVM_CallErr1((s32)(lbl_803CAFF8+0x7E));
ADXT_Destroy((s32)p);
}
i++;
p+=0xC4;
} while(i<16);
}
}

void ADXSJD_Finish(void);

void ADXSTM_Finish(void);

M2C_UNK ADXT_Destroy(s32 arg0);

void ADXT_DestroyAll(void);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void ADXCRS_Finish(void);

void ADXERR_Finish(void);

void LSC_Finish(void);

void SJMEM_Finish(void);

M2C_UNK SJRBF_Finish(void);

void SJUNI_Finish(void);

void SVM_CallErr1(s32 arg0);

void SVM_DelCbSvr(M2C_UNK arg0, s32 arg1);

void SVM_Finish(void);

void ADXRNA_Finish(void);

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
    vt = ((S_criProcess8026E334_8022CDB0 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8022CDB0 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8022CDB0 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8022CDB0 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8022CDB0 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8022CDB0 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8022CDB0 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8022CDB0 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8022CDB0 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

__declspec(section ".rodata") u8 lbl_803CAFA0[88] = 
    "\nADXT/WII Ver.10.94 Build:Oct 28 2009 21:11:20\n\0"
    "Append: MW4302 WII30Jul2008Patch04\n\0\0\0\0";
__declspec(section ".rodata") u8 lbl_803CAFF8[168] = 
    "adxt_exec_tsvr\0"
    "adxt_exec_fssvr\0"
    "adxt_exec_main_thrd\0"
    "E2006100201: ADXT_Finish function has been executed before initialization.\0"
    "E2005041230: ADXT handle is still active.";
