/* Functions from 0x80280634 to 0x80280D10, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D17E8.h"
#include "cls/Obj803D1C28.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80280634: first parameter of criProcess8026E334, fn_80280898, fn_80280A64 (merged: same object) */
#define S_criProcess8026E334_80280634_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x1D0]; \
    s32 fBC0; \
    s32 fBC4; \
    u8 pBC8[0x83C]; \
    s32 f1404; \
    s32 f1408; \
    u8 p140C[0x6C]; \
    s32 f1478; \
    s32 f147C; \
    u8 p1480[0x6C]; \
    s32 f14EC; \
    s32 f14F0; \
    u8 p14F4[0x6C]; \
    s32 f1560; \
    s32 f1564; \
    u8 p1568[0x6C]; \
    s32 f15D4; \
    s32 f15D8; \
    u8 p15DC[0x6C]; \
    s32 f1648; \
    s32 f164C; \
    u8 p1650[0x6C]; \
    s32 f16BC; \
    s32 f16C0; \
    u8 p16C4[0x6C]; \
    s32 f1730; \
    s32 f1734; \
    u8 p1738[0x8B4]; \
    s32 f1FEC; \
    u8 p1FF0[0x3C]; \
    s32 f202C; \
    s32 f2030; \
    s32 f2034; \
    s32 f2038; \
    u8 p203C[0x34]; \
    s32 f2070; \
    s32 f2074; \
    u8 p2078[0x34]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8; \
    u8 p20BC[0x3C]; \
    s32 f20F8; \
    s32 f20FC; \
    u8 p2100[0x3C]; \
    s32 f213C; \
    s32 f2140; \
    u8 p2144[0x3C]; \
    s32 f2180; \
    u8 p2184[0x40]; \
    s32 f21C4; \
    u8 p21C8[0x40]; \
    s32 f2208;
typedef struct S_criProcess8026E334_80280634 { S_criProcess8026E334_80280634_MEMBERS } S_criProcess8026E334_80280634;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80280BE8_var_r29 T_fn_80280BE8_var_r29;
typedef struct T_fn_802807A4_src T_fn_802807A4_src;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80280BE8_var_r29_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_80280BE8_var_r29 { T_fn_80280BE8_var_r29_MEMBERS };
#define T_fn_802807A4_src_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20;
struct T_fn_802807A4_src { T_fn_802807A4_src_MEMBERS };

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

typedef struct CriCallbacks60 { s32 (**entries[15])(s32,s32,s32,s32); } CriCallbacks60;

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

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

typedef struct Obj803D1C28_f20AC_80280634 {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} Obj803D1C28_f20AC_80280634;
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
    vt = ((S_criProcess8026E334_80280634 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80280634 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((Obj803D1C28_f20AC_80280634 *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80280634 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80280634 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80280634 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80280634 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80280634 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80280634 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80280634 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280634(void *arg0, s32 arg1) {
s32 result=0;
s32 (***p)(s32,s32,s32,s32)=(void *)arg1;
s32 i=0;
*(CriCallbacks60 *)arg0=*(CriCallbacks60 *)arg1;
for(;i<15;i++,p++) {
if(*p==0) break;
result=(**p)(0,0,0,0);
if(result!=0) break;
}
return result;
}

s32 fn_8028072C(void **arg0) {
    s32 var_r3;
    s32 var_r31;
    void *temp_r4;
    void **var_r30;

    var_r31 = 0;
    var_r30 = arg0;
    var_r3 = 0;
loop_1:
    temp_r4 = *var_r30;
    if (temp_r4 != NULL) {
        var_r3 = (*(s32 (**)(s32, s32, s32, s32))((char *)(temp_r4) + 4))(0, 0, 0, 0);
        if (var_r3 == 0) {
            var_r30 += 1;
            ++var_r31;
            if (var_r31 < 0xF) {
                goto loop_1;
            }
        }
    }
    return var_r3;
}

s32 fn_802807A4(s32 arg0, s32 *arg1, s32 **arg2) {
s32 fn_80280898(S_criProcess8026E334_80280634 *, void *);
s32 SFLIB_SetErr(s32,s32);
s32 *src;
s32 *base=*arg2;
s32 i;
s32 value;
src=base;
for(i=0;i<9;i++,arg1+=17,src++) {
arg1[2]=0;
value=*src;
arg1[1]=0;arg1[0]=0;
arg1[3]=value;
arg1[4]=8;arg1[5]=8;arg1[6]=8;arg1[7]=8;
arg1[8]=-1;
}
if(fn_80280898((void*)arg0,base)!=0) return SFLIB_SetErr(arg0,0xFF000302);
return 0;
}

s32 fn_80280898(S_criProcess8026E334_80280634 *arg0,void *arg1);

s32 fn_80280898(S_criProcess8026E334_80280634 *arg0,void *arg1) {
void fn_80280A64(S_criProcess8026E334_80280634 *,void *);
if(((T_fn_802807A4_src *)arg1)->f4) {
arg0->f1FEC=0;
arg0->f1404=0;
fn_80280A64((void*)arg0,arg1);
} else if(((T_fn_802807A4_src *)arg1)->f8) {
arg0->f1FEC=1;
arg0->f1478=0;
arg0->f147C=2;
arg0->f2070=1;
arg0->f2074=3;
arg0->f1560=2;
if(((T_fn_802807A4_src *)arg1)->f10) {
arg0->f1564=4;
arg0->f20F8=3;
arg0->f20FC=5;
arg0->f1648=4;
arg0->f164C=6;
arg0->f2180=5;
} else {
arg0->f1564=6;
arg0->f2180=3;
}
SFSET_SetCond((s32)arg0,6,0);
arg0->fBC4=0;
} else if(((T_fn_802807A4_src *)arg1)->fC) {
arg0->f1FEC=2;
arg0->f14EC=0;
arg0->f14F0=3;
arg0->f20B4=2;
arg0->f20B8=4;
arg0->f15D4=3;
if(((T_fn_802807A4_src *)arg1)->f14) {
arg0->f15D8=5;
arg0->f213C=4;
arg0->f2140=6;
arg0->f16BC=5;
arg0->f16C0=7;
arg0->f21C4=6;
} else {
arg0->f15D8=7;
arg0->f21C4=4;
}
SFSET_SetCond((s32)arg0,5,0);
arg0->fBC0=0;
} else if(((T_fn_802807A4_src *)arg1)->f20) {
arg0->f1FEC=7;
arg0->f1730=0;
arg0->f1734=8;
arg0->f2208=7;
SFSET_SetCond((s32)arg0,6,0);
SFSET_SetCond((s32)arg0,5,0);
arg0->fBC4=0;
arg0->fBC0=0;
} else return -1;
return 0;
}

void fn_80280A64(S_criProcess8026E334_80280634 *arg0, void *arg1);

void fn_80280A64(S_criProcess8026E334_80280634 *arg0, void *arg1) {
arg0->f1408=1; arg0->f202C=0;
if(((T_fn_802807A4_src *)arg1)->f8) {
arg0->f2030=1; arg0->f1478=1; arg0->f147C=2; arg0->f2070=1; arg0->f2074=3; arg0->f1560=2;
if(((T_fn_802807A4_src *)arg1)->f10) { arg0->f1564=4; arg0->f20F8=3; arg0->f20FC=5; arg0->f1648=4; arg0->f164C=6; arg0->f2180=5; }
else {arg0->f1564=6;arg0->f2180=3;}
} else { SFSET_SetCond((s32)arg0,5,0); arg0->fBC0=0; }
if(((T_fn_802807A4_src *)arg1)->fC) {
arg0->f2034=2;arg0->f14EC=1;arg0->f14F0=3;arg0->f20B4=2;arg0->f20B8=4;arg0->f15D4=3;
if(((T_fn_802807A4_src *)arg1)->f14) {arg0->f15D8=5;arg0->f213C=4;arg0->f2140=6;arg0->f16BC=5;arg0->f16C0=7;arg0->f21C4=6;}
else {arg0->f15D8=7;arg0->f21C4=4;}
} else {SFSET_SetCond((s32)arg0,6,0);arg0->fBC4=0;}
if(((T_fn_802807A4_src *)arg1)->f20) {arg0->f2038=7;arg0->f1730=1;arg0->f1734=8;arg0->f2208=7;}
}

s32 fn_80280BE8(s32 arg0, s32 arg1) {
    s32 temp;
    s32 var_r30;
    void *var_r29;
    s32 var_r3;

    var_r30 = 0;
    var_r29 = (void *)(arg0 + 0x1FD8);
    var_r3 = 0;
loop_1:
    temp = ((T_fn_80280BE8_var_r29 *)var_r29)->fC;
    if (temp == 0 || (var_r3 = ((s32 (**)(s32, s32, s32, s32))temp)[arg1](arg0, 0, 0, 0)) == 0) {
        var_r30 += 1;
        var_r29 = (u8 *)var_r29 + 0x44;
        if (var_r30 < 9) {
            goto loop_1;
        }
    }
    return var_r3;
}

typedef struct T80280C78_a_elem {
    u8 p0[0x4];
    u8 *f4;
    u8 p8[0x34];
    s32 f3C;
    s32 f40;
} T80280C78_a_elem;
typedef struct T80280C78_a {
    u8 p0[0x1F9C];
    T80280C78_a_elem f1F9C[1];
    T80280C78_a_elem f1FE0[1];
} T80280C78_a;
s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    u8 *table = ((T80280C78_a *)arg0)->f1FE0[arg1].f4;

    if (table == NULL) {
        return 0;
    }
    return (*(s32 (**)(void *, s32 *, s32, s32))(table + arg2 * 4))(arg0, arg3, arg4, 0);
}

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2) {
    ((T80280C78_a *)arg0)->f1F9C[arg1].f3C = arg2;
}

s32 fn_80280CC4(s32 arg0, s32 arg1) {
    return ((T80280C78_a *)arg0)->f1F9C[arg1].f3C;
}

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2) {
    ((T80280C78_a *)arg0)->f1F9C[arg1].f40 = arg2;
}

s32 fn_80280CE4(s32 arg0, s32 arg1) {
    return ((T80280C78_a *)arg0)->f1F9C[arg1].f40;
}

typedef struct T80280C78_a_elem_2 {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x3C];
} T80280C78_a_elem_2;
typedef struct T80280C78_a_2 {
    u8 p0[0x1FE0];
    T80280C78_a_elem_2 f1FE0[1];
} T80280C78_a_2;
s32 fn_80280CF4(s32 arg0, s32 arg1) {
    return ((T80280C78_a_2 *)arg0)->f1FE0[arg1].f4 != 0;
}

void fn_8026EC24(s32 arg0, s32 arg1);

