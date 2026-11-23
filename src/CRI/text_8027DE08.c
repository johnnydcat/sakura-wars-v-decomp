/* Functions from 0x8027DE08 to 0x8027E928, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026E948.h"
#include "cls/S8027AD7C.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8027DE08: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8027DE08_MEMBERS \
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
typedef struct S_criProcess8026E334_8027DE08 { S_criProcess8026E334_8027DE08_MEMBERS } S_criProcess8026E334_8027DE08;
/* S8027E3D0: first parameter of fn_8027E3D0 */
#define S8027E3D0_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S8027E3D0 { S8027E3D0_MEMBERS } S8027E3D0;
/* S8027E758: first parameter of fn_8027E758 */
#define S8027E758_MEMBERS \
    u8 p0[0xD3C]; \
    s32 fD3C; \
    s32 fD40;
typedef struct S8027E758 { S8027E758_MEMBERS } S8027E758;
/* S8027E8C8: first parameter of fn_8027E8C8 */
#define S8027E8C8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
typedef struct S8027E8C8 { S8027E8C8_MEMBERS } S8027E8C8;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct S8026E948_f2670 S8026E948_f2670;
typedef struct T_fn_8027E224_temp_r3 T_fn_8027E224_temp_r3;
typedef struct T_fn_8027E31C_temp_r31 T_fn_8027E31C_temp_r31;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define S8026E948_f2670_MEMBERS \
    u8 p0[0xDD4]; \
    s32 fDD4;
struct S8026E948_f2670 { S8026E948_f2670_MEMBERS };
#define T_fn_8027E224_temp_r3_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x13E4]; \
    s32 f1408;
struct T_fn_8027E224_temp_r3 { T_fn_8027E224_temp_r3_MEMBERS };
#define T_fn_8027E31C_temp_r31_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    u8 p1C[0x24]; \
    s32 f40; \
    u8 p44[0x85C]; \
    s32 f8A0; \
    s32 f8A4; \
    s32 f8A8; \
    u8 p8AC[0x224]; \
    s32 fAD0; \
    s32 fAD4; \
    s32 fAD8; \
    u8 pADC[0x230]; \
    s32 fD0C; \
    s32 fD10; \
    s32 fD14; \
    u8 pD18[0x90]; \
    s32 fDA8; \
    s32 fDAC; \
    s32 fDB0; \
    s32 fDB4; \
    u8 pDB8[0xC]; \
    s32 fDC4; \
    s32 fDC8; \
    s32 fDCC; \
    s32 fDD0; \
    s32 fDD4;
struct T_fn_8027E31C_temp_r31 { T_fn_8027E31C_temp_r31_MEMBERS };

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

typedef struct CriInfo64 { u32 words[16]; } CriInfo64;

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

s32 fn_802865DC(s32, s32, s32);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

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
    vt = ((S_criProcess8026E334_8027DE08 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8027DE08 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8027DE08 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8027DE08 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8027DE08 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8027DE08 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8027DE08 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8027DE08 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8027DE08 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

s32 fn_80270BDC(s32 arg0);

s32 fn_80272868(void *arg0);

s32 SFLIB_CheckHn(void *arg0);

void fn_8027DE08(void *arg0) {
    M2C_UNK fn_8027DE48();
    void fn_8027E224(S8027AD7C *);
    if ((s32) ((s32)((S8027AD7C *)arg0)->f2670) != 0) {
        fn_8027DE48();
        fn_8027E224(arg0);
    }
}

s32 fn_8027DE48(void *arg0);

s32 fn_8027DE48(void *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 fn_8027E748(s32, s32);
    s32 fn_80272868(void *);
    s32 fn_802865DC(s32, s32, s32);
    void fn_8027E31C(void *);
    T_fn_8027E31C_temp_r31 *p;
    s32 flag29, flag28, cond, active;
    s32 v, w;
    s32 rate, max;

    p = ((Obj803D1C28 *)arg0)->f2670;
    if (p->f0 != 0) return;
    if (fn_80280CF4((s32) arg0, 3) != 0 && fn_8027E748((s32) arg0, 6) == 1) {
        flag29 = 1;
        if (p->fD0C == 0) {
            cond = 1;
        } else {
            cond = 0;
        }
    } else {
        flag29 = 0;
        cond = 0;
    }
    if (cond != 0) return;
    if (fn_80280CF4((s32) arg0, 2) != 0 && fn_8027E748((s32) arg0, 5) == 1) {
        flag28 = 1;
        if (p->fAD0 == 0) {
            cond = 1;
        } else {
            cond = 0;
        }
    } else {
        flag28 = 0;
        cond = 0;
    }
    if (cond != 0) return;
    active = fn_80280CF4((s32) arg0, 1) != 0;
    if (active) {
        p->f8A0 = 1;
        if (p->fC != 0 && p->f18 > 0) {
            rate = p->fDC4;
            max = p->f40;
            if (rate > 0 && max > 0) {
                v = fn_802865DC(rate, 1000, max);
            } else {
                v = p->f18;
            }
        } else if (p->fC != 0 && fn_80272868(arg0) < 0x6C) {
            v = (p->f8A4 * 0x800) / 2018;
        } else {
            v = p->f8A4;
        }
        w = p->f8A8;
    } else if (flag28) {
        v = p->fAD4;
        w = p->fAD8;
    } else if (flag29) {
        v = p->fD10;
        w = p->fD14;
    } else {
        return;
    }
    p->f4 = v;
    p->f8 = w;
    p->f0 = 1;
    fn_8027E31C(arg0);
    return;
}

s32 fn_8027E03C(S8026E948 *arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void fn_8027E31C(void *);
    u8 *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000159);
    }
    p = arg0->f2670;
    if (p == NULL) {
        return 0;
    }
    ((T_fn_8027E31C_temp_r31 *)p)->fDC4 = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E0B4(S8026E948 *arg0, s32 arg1, s32 arg2) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void fn_8027E31C(void *);
    u8 *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF00015A);
    }
    p = arg0->f2670;
    if (p == NULL) {
        return 0;
    }
    ((T_fn_8027E31C_temp_r31 *)p)->fDC8 = arg1;
    ((T_fn_8027E31C_temp_r31 *)p)->fDCC = arg2;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E13C(S8026E948 *arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void fn_8027E31C(void *);
    u8 *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF00015B);
    }
    p = arg0->f2670;
    if (p == NULL) {
        return 0;
    }
    ((T_fn_8027E31C_temp_r31 *)p)->fDD0 = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E1B4(S8026E948 *arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    u8 *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF00015C);
    }
    p = arg0->f2670;
    if (p == NULL) {
        return 0;
    }
    ((S8026E948_f2670 *)p)->fDD4 = arg1;
    return 0;
}

#pragma push
#pragma optimization_level 1 /* kept (removing it changes the object): per-function optimisation level; no C form reproduces it */
void fn_8027E224(S8027AD7C *arg0);
#pragma global_optimizer off

void fn_8027E224(S8027AD7C *arg0) {
    s32 fn_80270BDC(s32);
    void fn_8027E31C(void *);
    s32 cl;
    void *self;
    u8 *temp_r30;
    s32 *temp_r29;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    s32 temp_r0;

    self = arg0;
    temp_r29 = &arg0->f2674;
    temp_r30 = ((u8 *)arg0->f2670);
    temp_r3 = fn_80270BDC((s32) arg0);
    if (temp_r3 == 0) {
        var_r5 = 0;
        if (((T_fn_8027E31C_temp_r31 *)temp_r30)->fDAC <= 0) {
            if (temp_r29[1] == -3) {
                var_r6 = 0;
            } else {
                var_r6 = ((T_fn_8027E31C_temp_r31 *)temp_r30)->fDD4;
            }
            if (var_r6 >= 0) {
                temp_r3 = ((S8026E948 *)self)->f1FEC;
                temp_r4 = (s32) self + 0x1FD8;
                temp_r3 = temp_r3 * 0x74;
                temp_r3 = (s32) self + temp_r3;
                temp_r3 = ((T_fn_8027E224_temp_r3 *)temp_r3)->f1408;
                temp_r3 = temp_r3 * 0x44;
                temp_r3 = temp_r4 + temp_r3;
                temp_r3 = ((T_fn_8027E224_temp_r3 *)temp_r3)->f20;
                cl = temp_r3 >= 0 ? temp_r3 : -1;
                if (-1 != cl) {
                    ((T_fn_8027E31C_temp_r31 *)temp_r30)->fDAC = var_r6 + cl;
                    var_r5 = 1;
                }
            }
        }
        if (((T_fn_8027E31C_temp_r31 *)temp_r30)->fDB0 <= 0) {
            temp_r0 = ((S8026E948 *)self)->fE50;
            if (temp_r0 > 0) {
                ((T_fn_8027E31C_temp_r31 *)temp_r30)->fDB0 = temp_r0;
                var_r5 = 1;
                ((T_fn_8027E31C_temp_r31 *)temp_r30)->fDB4 = ((S8026E948 *)self)->fE54;
            }
        }
        if (var_r5 != 0) {
            fn_8027E31C(self);
        }
    }
}
#pragma pop
void fn_8027E31C(void *arg0);

void fn_8027E31C(void *arg0) {
    s32 fn_802865DC(s32, s32, s32);
    T_fn_8027E31C_temp_r31 *temp_r31;
    s32 temp_r0;
    s32 var_r3;
    s32 var_r5;
    s32 temp_r4;

    temp_r31 = ((void *)((S8026E948 *)arg0)->f2670);
    temp_r0 = temp_r31->fDD0;
    if (temp_r0 > 0) {
        temp_r31->fDA8 = temp_r0;
        return;
    }
    var_r3 = temp_r31->fDC4;
    var_r5 = temp_r31->fDC8;
    temp_r4 = temp_r31->fDCC;
    if (var_r3 > 0 && var_r5 > 0) {
        temp_r31->fDA8 = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    temp_r0 = temp_r31->f4;
    if (temp_r0 > 0) {
        temp_r31->fDA8 = temp_r0;
        return;
    }
    if (var_r3 <= 0) {
        var_r3 = temp_r31->fDAC;
    }
    if (var_r5 <= 0) {
        var_r5 = temp_r31->fDB0;
        temp_r4 = temp_r31->fDB4;
    }
    if (var_r3 > 0 && var_r5 > 0) {
        temp_r31->fDA8 = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    temp_r31->fDA8 = temp_r0;
}

s32 fn_8027E3D0(S8027E3D0 *arg0) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();

    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000111);
    }
    return arg0->f54;
}

typedef struct T8027E418_a {
    u8 p0[0xA1C];
    s32 fA1C[1];
    u8 pA20[0x18C];
    s32 fBAC[1];
} T8027E418_a;
s32 SFD_SetCond(s32 arg0,s32 arg1,s32 arg2) {
 extern u8 lbl_80477270[];
 s32 fn_80280CF4(s32,s32);
 void *obj; s32 i; s32 *p; s32 offset; s32 ok;
 if(!arg0) {
 offset=arg1*4; i=0; p=(s32*)(lbl_80477270+0x1FC);
 do { obj=(void*)*p;
 if(SFLIB_CheckHn(obj)==0) { if(arg1==6 && arg2==1 && fn_80280CF4((s32)obj,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)obj,2)==0) ok=0; else ok=1; if(ok) M2C_FIELD(obj,s32*,offset+0xA1C)=arg2; }
 i++; p++;
 } while(i<8);
 M2C_FIELD(lbl_80477270,s32*,offset)=arg2;
 } else {
 if(SFLIB_CheckHn((void*)arg0)!=0) return SFLIB_SetErr(0,0xFF000112);
 if(arg1==6 && arg2==1 && fn_80280CF4((s32)arg0,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)arg0,2)==0) ok=0; else ok=1; if(ok) ((T8027E418_a *)arg0)->fA1C[arg1]=arg2;
 if(arg1==6 && arg2==1 && fn_80280CF4((s32)arg0,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)arg0,2)==0) ok=0; else ok=1; if(ok) ((T8027E418_a *)arg0)->fBAC[arg1]=arg2;
 }
 return 0;
}

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80280CF4(s32, s32);
    s32 var_r0;

    if (arg1 == 6 && arg2 == 1 && fn_80280CF4(arg0, 3) == 0) {
        var_r0 = 0;
    } else if (arg1 == 5 && arg2 == 1 && fn_80280CF4(arg0, 2) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        ((T8027E418_a *)arg0)->fA1C[arg1] = arg2;
    }
}

typedef struct T8027E6B4_a {
    u8 p0[0xA1C];
    s32 fA1C[1];
} T8027E6B4_a;
s32 SFD_GetCond(s32 arg0, s32 arg1, s32 *arg2) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    extern u8 lbl_80477270[804];

    if (arg0 == 0) {
        *arg2 = ((s32 *) lbl_80477270)[arg1];
    } else {
        if (SFLIB_CheckHn() != 0) {
            return SFLIB_SetErr(0, 0xFF000113);
        }
        *arg2 = ((T8027E6B4_a *)arg0)->fA1C[arg1];
    }
    return 0;
}

s32 fn_8027E748(s32 arg0, s32 arg1) {
    return ((T8027E418_a *)arg0)->fA1C[arg1];
}

void fn_8027E758(S8027E758 *arg0, s32 arg1, s32 arg2) {
    arg0->fD40 = arg2;
    arg0->fD3C = arg1;
}

s32 fn_8027E764(void *arg0, void *arg1) {
 s32 SFLIB_SetErr(s32,s32);
 if(SFLIB_CheckHn(arg0)!=0) return SFLIB_SetErr(0,0xFF000114);
 *(CriInfo64 *)arg1 = *(CriInfo64 *)((u8 *)arg0+0x91C);
 return 0;
}

typedef struct T8027E83C_a_elem {
    s32 *f0;
    u8 p4[0x40];
} T8027E83C_a_elem;
typedef struct T8027E83C_a {
    u8 p0[0x1FE0];
    T8027E83C_a_elem f1FE0[1];
} T8027E83C_a;
s32 fn_8027E83C(void *arg0, s32 arg1, s32 *arg2) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    s32 *temp_r3;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000117);
    }
    temp_r3 = ((T8027E83C_a *)arg0)->f1FE0[arg1].f0;
    if (temp_r3 == NULL) {
        *arg2 = 0;
    } else {
        *arg2 = *temp_r3;
    }
    return 0;
}

void fn_8027E8C8(S8027E8C8 *arg0, s32 arg1) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = arg1;
    if ((arg1 % 10) == 0) {
        arg0->fC = arg1 / 10;
        arg0->f10 = 0x64;
    } else {
        arg0->fC = arg1;
        arg0->f10 = 0x3E8;
    }
}

s32 fn_80280CF4(s32 arg0, s32 arg1);

void fn_8026EC24(s32 arg0, s32 arg1);

