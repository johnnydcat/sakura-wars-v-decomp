/* Functions from 0x8024985C to 0x80249904, a part of text_80249700.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024985C: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8024985C_MEMBERS \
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
typedef struct S_criProcess8026E334_8024985C { S_criProcess8026E334_8024985C_MEMBERS } S_criProcess8026E334_8024985C;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

typedef void Ret80247EFC;

s32 fn_8027E748(s32, s32);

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

  ;

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void AXRNA_EntryErrFunc(void);

void AXRNA_Init(void);

void AXRNA_Finish(void);

s32 AXRNA_Create(s32 *arg0, s32 arg1, s32 arg2);

M2C_UNK AXRNA_Destroy(s32 arg0);

void AXRNA_SetTransSw(s32 arg0,s32 arg1);

Ret80247EFC AXRNA_SetPlaySw();

s32 AXRNA_GetNumData(u8 *arg0);

s32 AXRNA_GetNumRoom(u8 *arg0);

void AXRNA_ExecServer(void);

void AXRNA_SetNumChan(void *arg0, s32 arg1);

void AXRNA_SetSfreq(void *arg0,s32 arg1);

void AXRNA_SetOutVol(void *arg0, s32 arg1);

void AXRNA_SetOutPan(void *arg0, s32 arg1, s32 arg2);

void AXRNA_SetBitPerSmpl(void *arg0, s32 arg1);

s32 AXRNA_SetStmHdInfo(void);

s32 AXRNA_DiscardData(void);

void ADXRNA_Init(void) {
    void AXRNA_Init(void);
    AXRNA_Init();
}

void ADXRNA_Finish(void) {
    void AXRNA_Finish(void);
    AXRNA_Finish();
}

void ADXRNA_EntryErrFunc(void) {
    AXRNA_EntryErrFunc();
}

void ADXRNA_Create(void) {
    M2C_UNK AXRNA_Create();
    AXRNA_Create();
}

void ADXRNA_Destroy(s32 arg0) {
    Ret80247EFC AXRNA_SetPlaySw();
    void AXRNA_SetTransSw(s32, s32);
    M2C_UNK AXRNA_Destroy(s32);

    AXRNA_SetPlaySw(arg0, 0);
    AXRNA_SetTransSw(arg0, 0);
    AXRNA_Destroy(arg0);
}

void ADXRNA_SetTransSw(void) {
    void AXRNA_SetTransSw();
    AXRNA_SetTransSw();
}

void ADXRNA_SetPlaySw(void) {
    Ret80247EFC AXRNA_SetPlaySw();
    AXRNA_SetPlaySw();
}

void ADXRNA_GetNumData(void) {
    M2C_UNK AXRNA_GetNumData();
    AXRNA_GetNumData();
}

void ADXRNA_GetNumRoom(void) {
    M2C_UNK AXRNA_GetNumRoom();
    AXRNA_GetNumRoom();
}

void ADXRNA_ExecServer(void) {
    void AXRNA_ExecServer(void);
    AXRNA_ExecServer();
}

void ADXRNA_SetNumChan(void) {
    void AXRNA_SetNumChan();
    AXRNA_SetNumChan();
}

void ADXRNA_SetSfreq(void) {
    void AXRNA_SetSfreq();
    AXRNA_SetSfreq();
}

void ADXRNA_SetOutVol(s32 arg0, s32 arg1) {
    void AXRNA_SetOutVol();
    AXRNA_SetOutVol(arg0, arg1);
}

void ADXRNA_SetOutPan(void) {
    void AXRNA_SetOutPan();
    AXRNA_SetOutPan();
}

void ADXRNA_SetBitPerSmpl(void) {
    void AXRNA_SetBitPerSmpl();
    AXRNA_SetBitPerSmpl();
}

s32 ADXRNA_DiscardData(s32 arg0, s32 arg1) {
    s32 AXRNA_DiscardData();
    return AXRNA_DiscardData(arg0, arg1);
}

void ADXRNA_SetTotalNumSmpl(void) {

}

s32 ADXRNA_SetStmHdInfo(void) {
    M2C_UNK AXRNA_SetStmHdInfo();
    AXRNA_SetStmHdInfo();
    return 0;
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
    vt = ((S_criProcess8026E334_8024985C *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8024985C *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8024985C *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_8024985C *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8024985C *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8024985C *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8024985C *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8024985C *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8024985C *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

