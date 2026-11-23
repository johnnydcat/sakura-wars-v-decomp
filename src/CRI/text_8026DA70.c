/* Functions from 0x8026DA70 to 0x8026E040, a part of text_8026C168.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8026DA70_20AC: what S_criProcess8026E334_8026DA70.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_8026DA70_20AC_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_8026DA70_20AC { T_S_criProcess8026E334_8026DA70_20AC_MEMBERS } T_S_criProcess8026E334_8026DA70_20AC;
/* S_criProcess8026E334_8026DA70: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8026DA70_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    T_S_criProcess8026E334_8026DA70_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_8026DA70 { S_criProcess8026E334_8026DA70_MEMBERS } S_criProcess8026E334_8026DA70;
/* S_inline_8026DDDC_8026DA70: first parameter of inline_8026DDDC; merged: S8026D80C */
#define S_inline_8026DDDC_8026DA70_MEMBERS \
    s32 f0;
typedef struct S_inline_8026DDDC_8026DA70 { S_inline_8026DDDC_8026DA70_MEMBERS } S_inline_8026DDDC_8026DA70;
/* S8026DD2C: first parameter of fn_8026DD2C */
#define S8026DD2C_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    s32 f8;
typedef struct S8026DD2C { S8026DD2C_MEMBERS } S8026DD2C;
/* S8026DE60: first parameter of fn_8026DE60, fn_8026DCA4 */
#define S8026DE60_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    void *fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC;
typedef struct S8026DE60 { S8026DE60_MEMBERS } S8026DE60;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8026DFA8_base T_fn_8026DFA8_base;
#define T_fn_8026DFA8_base_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8026DFA8_base { T_fn_8026DFA8_base_MEMBERS };

void fn_8026C194(void);
void fn_8026D804(void);
static inline s32 CriStart8026DA70(void) {
    fn_8026C194();
    fn_8026D804();
    return 0;
}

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

static inline s32 inline_8026DDDC(void *arg0) {
    extern void *lbl_80476178[];

    if (arg0 == NULL) {
        return -1;
    }
    if (((S_inline_8026DDDC_8026DA70 *)arg0)->f0 == 1) {
        return -1;
    }
    lbl_80476178[0] = arg0;
    return 0;
}

static inline void *inline_8026DE10(void) {
    extern void *lbl_80476174[];
    u8 *base = lbl_80476174[0];
    s32 count = ((T_fn_8026DFA8_base *)base)->fC;
    s32 *entry = (s32 *) (base + 0x10);
    s32 i;

    for (i = 0; i < count; i++) {
        if (*entry == 1) {
            return entry;
        }
        entry = (s32 *) ((u8 *) entry + 0x130);
    }
    return NULL;
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void fn_80286564(void *, s32, u32);

void fn_8026C198(void);

void fn_8026D808(void);

typedef struct CriResult8026DA70 { s32 v; } CriResult8026DA70;
/* the slot fill hands back an error code (always 0) as a 1-word struct: mwcc's frontend does not fold the
   caller's test, the backend does, leaving the target's dead `b; b` return block after the loop */
static inline CriResult8026DA70 CriInitSlotsRes8026DA70(void *entries, s32 count) {
 CriResult8026DA70 r;
 s32 i;
 s32 *base=(s32*)entries;
 for(i=0;i<count;i++) base[i*0x4C]=1;
 r.v = 0;
 return r;
}
typedef struct T_fn_8026DA70_deref_lbl_80476174 {
    u8 pad0[0xC];
    s32 fC;
} T_fn_8026DA70_deref_lbl_80476174;
s32 fn_8026DA70(s32 arg0, void *arg1) {
    extern void *lbl_80476170[];
    extern void *lbl_80476174[];
    extern const u8 lbl_803D1720[];
    void fn_80286564(void *, s32, u32);
    s32 *p;
    s32 sp8;
    s32 i;

    sp8 = 0x01020304;
    lbl_80476170[0] = (void *) lbl_803D1720;
    if (*(u8 *) &sp8 != 1) {
        for (;;) {
            ((void (*)(void)) -1)();
        }
    }
    lbl_80476174[0] = arg1;
    fn_80286564(arg1, 0, (u32)((arg0 - 1) * 0x130 + 0x140) >> 2);
    p = (s32 *) lbl_80476174[0];
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    ((T_fn_8026DA70_deref_lbl_80476174 *)(*(void **) &lbl_80476174[0]))->fC = arg0;
    p = (s32 *) ((u8 *) (*(void **) &lbl_80476174[0]) + 0x10);
    {
        CriResult8026DA70 r = CriInitSlotsRes8026DA70(p, arg0);
        if (r.v) return 1;
    }
    return CriStart8026DA70();
}

typedef struct T_fn_8026DBE0_base {
    void (*f0)(s32,s32);
} T_fn_8026DBE0_base;
void fn_8026DBE0(void) {
 extern void *lbl_80476174[];
 s32 *p;
 s32 i;
 s32 n;
 T_fn_8026DFA8_base *base;
 s32 err;
 void (*cb)(s32,s32);
 n=((T_fn_8026DFA8_base *)lbl_80476174[0])->fC;
 p=(s32 *)((u8 *)lbl_80476174[0]+0x10);
 for(i=0;i<n;p=(s32 *)((u8 *)p+0x130),i++) {
 if(*p==1) continue;
 if(inline_8026DDDC(p)!=0) {
 err=0xFF020103;
 base=lbl_80476174[0];
 base->f8=err;
 cb=((T_fn_8026DBE0_base *)base)->f0;
 if(cb!=NULL) cb(base->f4,err);
 } else { *p=1; }
 }
 fn_8026C198();
 fn_8026D808();
}

typedef struct T_fn_8026DCA4_lbl_80476174 {
    void (*f0)(s32);
} T_fn_8026DCA4_lbl_80476174;
s32 fn_8026DCA4(S8026DE60 *arg0, s32 arg1) {
    extern void *lbl_80476174[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        ((T_fn_8026DFA8_base *)lbl_80476174[0])->f8 = arg1;
        if (arg1 != 0) {
            temp_r12 = ((T_fn_8026DCA4_lbl_80476174 *)lbl_80476174[0])->f0;
            if (temp_r12 != NULL) {
                temp_r12(((T_fn_8026DFA8_base *)lbl_80476174[0])->f4);
            }
        }
    } else {
        arg0->fC = arg1;
        if (arg1 != 0) {
            temp_r12 = (void (*)(s32))arg0->f4;
            if (temp_r12 != NULL) {
                temp_r12(arg0->f8);
            }
        }
    }
    return arg1;
}

typedef struct T_fn_8026DD2C_lbl_80476174 {
    void (*f0)(s32);
} T_fn_8026DD2C_lbl_80476174;

typedef struct T_fn_8026DD2C_base {
    void (*f0)(s32, s32);
} T_fn_8026DD2C_base;
s32 fn_8026DD2C(S8026DD2C *arg0, void (*arg1)(s32), s32 arg2) {
    extern void *lbl_80476174[];

    if (arg0 == NULL) {
        ((T_fn_8026DD2C_lbl_80476174 *)lbl_80476174[0])->f0 = arg1;
        ((T_fn_8026DFA8_base *)lbl_80476174[0])->f4 = arg2;
    } else {
        if (inline_8026DDDC(arg0) != 0) {
            T_fn_8026DFA8_base *base = lbl_80476174[0];
            void (*callback)(s32, s32);
            base->f8 = 0xFF020101;
            callback = ((T_fn_8026DD2C_base *)base)->f0;
            if (callback != NULL) callback(base->f4, 0xFF020101);
            return 0xFF020101;
        }
        arg0->f4 = arg1;
        arg0->f8 = arg2;
    }
    return 0;
}

s32 fn_8026DDDC(S_inline_8026DDDC_8026DA70 *arg0) {
    extern void *lbl_80476178[];

    if (arg0 == NULL) {
        return -1;
    }
    if (arg0->f0 == 1) {
        return -1;
    }
    lbl_80476178[0] = arg0;
    return 0;
}

s32 fn_8026DE10(void) {
    s32 fn_8026DE60(S8026DE60 *);
    void *entry;

    entry = inline_8026DE10();
    if (entry == NULL) {
        return 0;
    }
    return fn_8026DE60(entry);
}

s32 fn_8026DE60(S8026DE60 *arg0);

s32 fn_8026DE60(S8026DE60 *arg0) {
 void fn_80286564(void *,s32,u32);
 s32 fn_8026C31C(void *,u8 *,s32,s32 *,s32 *);
 fn_80286564(arg0,0,0x4C);
arg0->f0=2;
arg0->f4=0;
arg0->f8=0;
arg0->fC=0;
arg0->f10=2;
arg0->f1C=-1;
arg0->f18=-1;
arg0->f20=-1;
arg0->f24=-1;
arg0->f28=-1;
arg0->f2C=-1;
arg0->f30=-1;
arg0->f34=-1;
arg0->f38=-1;
arg0->f3C=-1;
arg0->f40=-1;
arg0->f44=-1;
arg0->f48=-1;
arg0->f4C=-1;
arg0->f50=-1;
arg0->f54=-1;
arg0->f58=-1;
arg0->f5C=-1;
arg0->f60=-1;
arg0->f64=-1;
arg0->f68=-1;
arg0->f6C=-1;
arg0->f70=-1;
arg0->f74=-1;
arg0->f78=-1;
arg0->f7C=-1;
arg0->f80=-1;
arg0->f84=-1;
arg0->f88=-1;
arg0->f8C=-1;
arg0->f90=-1;
arg0->f94=-1;
arg0->f98=-1;
arg0->f9C=-1;
arg0->fA0=-1;
arg0->fA4=-1;
arg0->fAC=-1;
arg0->fA8=-1;
arg0->fB4=-1;
arg0->fB0=-1;
arg0->fB8=-1;
arg0->fBC=-1;
arg0->fC0=-1;
arg0->fC4=-1;
arg0->fC8=-1;
arg0->fCC=-1;
arg0->fD0=0;
arg0->fD4=(void*)fn_8026C31C;
arg0->fD8=0;
arg0->fDC=0;
arg0->fE0=0;
arg0->fE4=0;
arg0->fE8=0;
arg0->fEC=0;
arg0->fF0=0;
arg0->fF4=0;
arg0->fF8=0;
arg0->fFC=0;
return (s32)arg0;
}

typedef struct T_fn_8026DFA8_base_2 {
    void (*f0)(s32,s32);
} T_fn_8026DFA8_base_2;
s32 fn_8026DFA8(s32 *arg0) {
extern void *lbl_80476174[];
if (inline_8026DDDC(arg0) != 0) {
T_fn_8026DFA8_base *base=lbl_80476174[0];
void (*callback)(s32,s32);
base->f8=0xFF020103;
callback=((T_fn_8026DFA8_base_2 *)base)->f0;
if(callback!=NULL) callback(base->f4,0xFF020103);
return 0xFF020103;
}
*arg0=1;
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
    T_criProcess8026E334_vt *vt;
    struct { s32 value; } result;
  fn_80270350((s32)arg0, ((S_criProcess8026E334_8026DA70 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    vt->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8026DA70 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_8026DA70_20AC *vt2 = ((S_criProcess8026E334_8026DA70 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8026DA70 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8026DA70 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8026DA70 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8026DA70 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8026DA70 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    T_S_criProcess8026E334_8026DA70_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_8026DA70 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_8026DA70 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_8026DA70 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next), cur) fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_8026DA70 *)arg0)->f20AC;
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

s32 fn_8026C31C(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D1720-0x803D1778), in ROM order; after the code so that the functions see only their extern declarations */
const u8 lbl_803D1720[0x58] = "\nCRI MPS/WII Ver.2.067 Build:Oct 28 2009 11:37:53\n\0Append: MW4302 WII30Jul2008Patch04\n\0";

__declspec(section ".data") void *lbl_80476170[1] = {0};
__declspec(section ".data") void *lbl_80476174[1] = {0};
__declspec(section ".data") void *lbl_80476178[2] = {0};
