/* Functions from 0x80255230 to 0x802554A0, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
#include "cls/Obj804136F0.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80255230: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80255230_MEMBERS \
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
typedef struct S_criProcess8026E334_80255230 { S_criProcess8026E334_80255230_MEMBERS } S_criProcess8026E334_80255230;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
#include "cls/Obj803D1C28.h"

s32 fn_8027E748(s32, s32);

M2C_UNK MWSFSVM_Error(s32, ...);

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

s32 ADXT_Create(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK ADXT_Destroy(s32 arg0);

M2C_UNK ADXT_StartSj(void *arg0, s32 arg1);

M2C_UNK ADXT_Stop(void *arg0);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetOutVol(u8 *arg0, s32 arg1);

s32 ADXT_GetOutVol(s32 arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

M2C_UNK ADXT_Pause(s32 arg0, s32 arg1);

M2C_UNK ADXT_TermSupply(void *arg0);

void ADXT_SetLnkSw(void *arg0, s32 arg1);

s32 fn_80238474(s32 arg0, s32 arg1, s32 arg2);

void fn_80249E5C(s32 arg0, s32 arg1, s32 *arg2);

void fn_8024A800(s32 arg0, s32 arg1, s32 arg2, void *arg3);

void fn_8024AADC(void *arg0,u32 arg1,u32 arg2,u32 arg3);

void fn_8024AED8(void *arg0,u32 arg1,u32 arg2,u32 arg3);

void fn_8024B6EC(void *arg0, void *arg1, const s32 *arg2);

void fn_8024B788(s32 arg0);

void fn_8024F338(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void fn_802517D4(void);

M2C_UNK fn_802517D8(s32 arg0);

s32 fn_80255230(s32 arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK fn_80238474(s32, s32, s32);
    
    s32 temp_r3 = ADXT_Create(2, arg0, arg1 - 0x2000);

    if (temp_r3 == 0) {
        MWSFSVM_Error((s32) "E2009051802: Fatal error MWAHX_CreateCoreHn.");
        return 0;
    }
    fn_80238474(temp_r3, arg1 + arg0 - 0x2000, 0x2000);
    return temp_r3;
}

void fn_802552B4(void) {
    M2C_UNK ADXT_Destroy();
    ADXT_Destroy();
}

void fn_802552B8(void) {
    M2C_UNK ADXT_StartSj();
    ADXT_StartSj();
}

void fn_802552BC(void) {
    M2C_UNK ADXT_Stop();
    ADXT_Stop();
}

s32 fn_802552C0(void) {
    s32 ADXT_GetStat();

    switch (ADXT_GetStat()) {
    case 0:
        return 0;
    case 1:
    case 2:
        return 1;
    case 3:
    case 4:
        return 2;
    case 5:
        return 3;
    default:
        return 4;
    }
}

void fn_80255330(void) {
    M2C_UNK ADXT_Pause();
    ADXT_Pause();
}

void ADXT_SetOutVol();

void fn_80255334(void) {
    ADXT_SetOutVol();
}

void fn_80255338(void) {
    M2C_UNK ADXT_GetOutVol();
    ADXT_GetOutVol();
}

void fn_8025533C(void) {
    void ADXT_SetLnkSw();
    ADXT_SetLnkSw();
}

void fn_80255340(void) {
    M2C_UNK ADXT_TermSupply();
    ADXT_TermSupply();
}

void fn_80255344(S8024BC74 *arg0, s32 arg1, s32 arg2) {
    void fn_80286FD4(void *, s32);
    void fn_80286FDC(void *, s32);
    void fn_80286FE8(void *, s32);
    void fn_80286FF4(void *, s32);
    void fn_80287000(void *, s32);
    void fn_80287618(void *, s32);
    void fn_8024F338(void *, s32, s32, s32);
    void fn_8024B6EC();
    void fn_8024A800();
    void fn_8024AED8();
    void fn_8024AADC();
    void *temp_r31 = arg0->fC8;

    fn_80287618(temp_r31, 4);
    fn_80286FD4(temp_r31, (s32) fn_8024B6EC);
    fn_80286FDC(temp_r31, (s32) fn_8024A800);
    fn_80286FE8(temp_r31, (s32) fn_8024AED8);
    fn_80286FF4(temp_r31, (s32) fn_8024AADC);
    fn_80287000(temp_r31, (s32) fn_8024B788);
    fn_8024F338(arg0, arg1, arg2, (s32) fn_80249E5C);
}

void fn_80255404(S8024BC74 *arg0) {
    M2C_UNK fn_802517D8(s32);
    s32 *slot;
    s32 i;
    s32 value;

    for (i = 0; i < 0x20; i++) {
        slot = (s32 *) ((u8 *) arg0 + (0x1F - i) * 4);
        value = slot[0x558 / 4];
        if (value != 0) {
            if (arg0->f540 != 0) {
                ((void (*)(void *, s32)) fn_802517D4)(arg0, value);
            } else {
                fn_802517D8(value);
            }
            arg0->f554 -= 1;
            slot[0x558 / 4] = 0;
        }
    }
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
    S_criProcess8026E334_vt *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80255230 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80255230 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80255230 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_80255230 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80255230 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80255230 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80255230 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80255230 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80255230 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    cur = ((S_criProcess8026E334_80255230 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_80255230 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80255230 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

s32 fn_8026E334(const void *input);

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_80286FD4(void *arg0, s32 arg1);

void fn_80286FDC(void *arg0, s32 arg1);

void fn_80286FE8(void *arg0, s32 arg1);

void fn_80286FF4(void *arg0, s32 arg1);

void fn_80287000(void *arg0, s32 arg1);

void fn_80287618(void *arg0, s32 arg1);

void fn_8026EC24(s32 arg0, s32 arg1);

