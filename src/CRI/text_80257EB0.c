/* Functions from 0x80257EB0 to 0x802580C8, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80257EB0_20AC: what S_criProcess8026E334_80257EB0.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_80257EB0_20AC_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_80257EB0_20AC { T_S_criProcess8026E334_80257EB0_20AC_MEMBERS } T_S_criProcess8026E334_80257EB0_20AC;
/* S_criProcess8026E334_80257EB0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80257EB0_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct T_S_criProcess8026E334_80257EB0_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_80257EB0 { S_criProcess8026E334_80257EB0_MEMBERS } S_criProcess8026E334_80257EB0;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80257F2C_context T_fn_80257F2C_context;
typedef struct T_fn_80258054_context T_fn_80258054_context;
#define T_fn_80257F2C_context_MEMBERS \
    u8 p0[0xC48]; \
    s32 fC48;
struct T_fn_80257F2C_context { T_fn_80257F2C_context_MEMBERS };
#define T_fn_80258054_context_MEMBERS \
    u8 p0[0xC54]; \
    s32 fC54; \
    s32 fC58;
struct T_fn_80258054_context { T_fn_80258054_context_MEMBERS };

s32 fn_8027E748(s32, s32);

typedef struct Unk80257F8C { u8 pad[0xC48]; s32 rate, blocks; u8 padC50[12]; s32 count; } Unk80257F8C;

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 fn_80257BE8(void *arg0, s32 arg1);

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_80257EB0(void *arg0, void *arg1) {
    typedef struct {
        u32 words[0x20];
    } Block80;
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    void *out;
    void *context;

    out = arg1;
    if (fn_8025A390(context = arg0) != 0) {
        return fn_80257BE8(NULL, 0xFF03020C);
    }
    *(Block80 *) out = *(Block80 *) ((u8 *) context + 0xB5C);
    return 0;
}

s32 fn_80257F2C(void *arg0, s32 *arg1) {
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    s32 *out;
    T_fn_80257F2C_context *context;

    out = arg1;
    if (fn_8025A390(context = arg0) != 0) {
        return fn_80257BE8(0, 0xFF03020D);
    }
    *out = context->fC48;
    return 0;
}

s32 fn_80257F8C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
 s32 fn_8025A390();
 Unk80257F8C *self=(Unk80257F8C*)arg0;
 s32 *o3=arg3;
 s32 *o2=arg2;
 s32 *o1=arg1;
 s32 rate;
 if(fn_8025A390(self)!=0) return fn_80257BE8(0,0xFF03020F);
 *o1=self->blocks<<11;
 *o2=self->count;
 rate=self->rate;
 if(rate==0x3FFFF) *o3=-1;
 else *o3=(self->count*rate)/1800;
 return 0;
}

s32 fn_80258054(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_8025A390();
    M2C_UNK fn_80257BE8();
    T_fn_80258054_context *context;
    if (fn_8025A390(context = arg0) != 0) {
        return fn_80257BE8(0, 0xFF03020E);
    }
    *arg1 = context->fC54;
    *arg2 = context->fC58;
    return 0;
}

s32 fn_8025A390(void *arg0);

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
    T_S_criProcess8026E334_80257EB0_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80257EB0 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80257EB0 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80257EB0 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_80257EB0_20AC *vt2 = ((S_criProcess8026E334_80257EB0 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80257EB0 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80257EB0 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80257EB0 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80257EB0 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80257EB0 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    T_S_criProcess8026E334_80257EB0_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_80257EB0 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_80257EB0 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_80257EB0 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_80257EB0 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80257EB0 *)arg0)->f20AC;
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

void fn_8026EC24(s32 arg0, s32 arg1);

