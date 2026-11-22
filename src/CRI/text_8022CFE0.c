/* Functions from 0x8022CFE0 to 0x8022D148, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8022CFE0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022CFE0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8022CFE0_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    void *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_8022CFE0 { S_criProcess8026E334_8022CFE0_MEMBERS } S_criProcess8026E334_8022CFE0;

s32 fn_8027E748(s32, s32);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

void fn_802308DC(void *, s32);

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_802371DC(void);
void fn_802371E0(void);

void fn_8022CFE0(S8022CFE0 *arg0, void *arg1) {
    void fn_802308DC(void *, s32);
    M2C_UNK fn_80230BA8(s32);
    void fn_802320CC(void *, s32);
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_8023807C(s32, s32);
    s32 fn_802404C0(s32, s32, s32, s32, s32);
    void fn_80240744(s32);
    M2C_UNK fn_80240878(s32);
    M2C_UNK fn_80240AF0(void *, s32);
    void fn_80240BA8(u8 *, s32);
    void fn_80249918(void *, s32, void *);
    extern const char lbl_803CB0A0[];
    s32 h94;
    s32 b0;
    s32 p94;
    s32 c94;
    void *obj;
    void *vt;

    fn_802371E4();
    if (arg0 == NULL || arg1 == NULL) {
        fn_80237FF8((s32) (lbl_803CB0A0 + 0xF5));
    } else {
        fn_80249918(arg0->fAC, 0x100, arg1);
        arg0->fB0 = (s32)arg0->fAC;
        h94 = arg0->f94;
        fn_80240878(h94);
        b0 = arg0->fB0;
        p94 = arg0->f94;
        if (arg0 == NULL) {
            fn_80237FF8((s32) lbl_803CB0A0);
        } else if (fn_802404C0(p94, b0, 0, 0, 0xFFFFF) < 0) {
            fn_8023807C((s32) (lbl_803CB0A0 + 0x30), b0);
        }
        fn_80240BA8((u8 *) h94, 1);
        c94 = arg0->f94;
        if (arg0 == NULL) {
            fn_80237FF8((s32) (lbl_803CB0A0 + 0x99));
        } else {
            fn_80230BA8((s32) arg0);
            fn_802371DC();
            arg0->f2 = 4;
            fn_802308DC(arg0, arg0->f10);
            obj = arg0->f14;
            vt = M2C_FIELD(obj, void **, 0);
            M2C_FIELD(vt, void (**)(void *, void *), 0x14)(obj, vt);
            fn_80240AF0((void *) c94, arg0->f3E << 11);
            fn_80240744(c94);
            fn_802320CC(arg0, 1);
            fn_802371E0();
        }
    }
    fn_802371E8();
}

M2C_UNK fn_80230BA8(s32 arg0);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_802320CC(void *arg0, s32 arg1);

void fn_802371E4(void);

void fn_802371E8(void);

M2C_UNK fn_80237FF8(s32 arg0);

M2C_UNK fn_8023807C(s32 arg0, s32 arg1);

s32 fn_802404C0(s32,s32,s32,s32,s32);

void fn_80240744(s32 arg);

M2C_UNK fn_80240878(s32 arg0);

M2C_UNK fn_80240AF0(void *arg0, s32 arg1);

void fn_80240BA8(u8 *arg0, s32 arg1);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    vt = ((S_criProcess8026E334_8022CFE0 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B4, (s32)pos);

 {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B4, len);
   
 if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8022CFE0 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8022CFE0 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_8022CFE0 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_8022CFE0 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_8022CFE0 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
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
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((void **)((S_criProcess8026E334_8022CFE0 *)arg0)->f20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }

((S_criProcess8026E334_8022CFE0 *)arg0)->f20AC;
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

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

const char lbl_803CB0A0[424] = 
    "E02080848 adxt_EntryFnameRange: parameter error\0"
    "E4063001:Can't entry file \0"
    "E02080855 adxt_EntryAfs: parameter error\0"
    "E0071301 adxt_EntryAfs: can't entry \0"
    "E02080850 adxt_StartSeamless: parameter error\0"
    "E02080851 adxt_SetSeamlessLp: parameter error\0"
    "E02080852 adxt_StartFnameRangeLp: parameter error\0"
    "E0405100 adxt_StartAfsLp: parameter error\0"
    "E02080854 adxt_GetNumFiles: parameter error\0"
    "E02080849 adxt_ResetEntry: parameter error";
