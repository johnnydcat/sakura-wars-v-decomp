/* Functions from 0x8028111C to 0x802813A4, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8027AD7C.h"
#include "cls/Obj803D1C28.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_802811F4_arg0 { u8 p0[0x107C]; void (*f107C)(s32,s32 *,s32 *); } Vfn_802811F4_arg0;
typedef struct Vfn_8028111C_arg0 { u8 p0[0x107C]; void (*f107C)(s32, s32 *, s32 *); } Vfn_8028111C_arg0;
typedef struct VcriProcess8026E334_vt { u8 p0[0x3C]; void (*f3C)(void *, s32, s32, s32 *); } VcriProcess8026E334_vt;
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_8028111C: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8028111C_MEMBERS \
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
typedef struct S_criProcess8026E334_8028111C { S_criProcess8026E334_8028111C_MEMBERS } S_criProcess8026E334_8028111C;
/* S802812E0: first parameter of fn_802812E0 */
#define S802812E0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct S802812E0 { S802812E0_MEMBERS } S802812E0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_lbl_80477270 T_lbl_80477270;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_lbl_80477270_MEMBERS \
    u8 p0[0x19C]; \
    s32 f19C; \
    u8 p1A0[0x8]; \
    s32 f1A8; \
    s32 f1AC;
struct T_lbl_80477270 { T_lbl_80477270_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80477270_2 T_lbl_80477270_2;
#define T_lbl_80477270_2_MEMBERS \
    u8 p0[0x19C]; \
    volatile s32 f19C;
struct T_lbl_80477270_2 { T_lbl_80477270_2_MEMBERS };
/* .bss of this file (0x8048A000-0x8048A008), in ROM order */

u64 lbl_8048A000 = 0;

s32 fn_8027E748(s32, s32);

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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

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
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8028111C *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8028111C *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((VcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8028111C *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8028111C *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8028111C *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8028111C *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8028111C *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8028111C *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8028111C *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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


void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

u64 fn_8028111C(Obj803D1C28 *arg0) {
    s32 fn_802868B4(void);
    u64 fn_802868E4(void);
    u64 fn_80286870(void);
    extern u8 lbl_80477270[804];
    s32 spC;
    s32 sp8;
    void (*cb)(s32, s32 *, s32 *);

    if (fn_802868B4() == 0) {
        lbl_8048A000 = fn_802868E4();
        return fn_80286870();
    }
    if (arg0 != NULL && arg0->f54 != 0) {
        cb = ((Vfn_8028111C_arg0 *)arg0)->f107C;
        if (cb != NULL) {
            cb(arg0->f1090, &spC, &sp8);
            lbl_8048A000 = (u64)sp8;
            return (u64)spC;
        }
    }
    lbl_8048A000 = (u64)((T_lbl_80477270 *)lbl_80477270)->f1A8;
    return (u64)((s32)((T_lbl_80477270 *)lbl_80477270)->f19C * (s32)((T_lbl_80477270 *)lbl_80477270)->f1AC);
}

u64 fn_802811F4(S8027AD7C *arg0) {
s32 fn_802868B4(void);
u64 fn_802868E4(void);
u64 fn_80286870(void);
extern u8 lbl_80477270[804];
s32 sp8;
s32 spC;
void (*cb)(s32,s32 *,s32 *);
if(lbl_8048A000==0) {
if(fn_802868B4()==0) {
lbl_8048A000=fn_802868E4();
fn_80286870();
} else if(arg0!=NULL && arg0->f54!=0 && (cb=((Vfn_802811F4_arg0 *)arg0)->f107C)!=NULL) {
cb(arg0->f1090,&spC,&sp8);
lbl_8048A000=(u64)sp8;
} else {
lbl_8048A000=(u64)((T_lbl_80477270 *)lbl_80477270)->f1A8;
((T_lbl_80477270_2 *)lbl_80477270)->f19C; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
}
}
return lbl_8048A000;
}

void fn_802812E0(S802812E0 *arg0) {
    arg0->f4 = 0;
    arg0->f0 = 0;
    arg0->fC = -1;
    arg0->f8 = 0x7FFFFFFF;
    arg0->f14 = 0;
    arg0->f10 = 0;
    arg0->f18 = 0;
}

void fn_80281310(void *arg0, s64 arg1) {
    struct Stat {
        s64 total;
        s64 min;
        s64 max;
        s32 count;
    } *p = arg0;

    p->total += arg1;
    p->min = arg1 < p->min ? arg1 : p->min;
    p->max = p->max < arg1 ? arg1 : p->max;
    p->count++;
}

u64 fn_80286870(void);

s32 fn_802868B4(void);

u64 fn_802868E4(void);

void fn_8026EC24(s32 arg0, s32 arg1);

