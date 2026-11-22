/* Functions from 0x80064BD8 to 0x80065DF8, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E71D0.h"
#include "cpp/Obj803E71D0.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E73C8_f38 Obj803E73C8_f38;
typedef struct Obj803E73C8_f38_f28 Obj803E73C8_f38_f28;
typedef struct T_fn_8006560C_node T_fn_8006560C_node;
typedef struct T_fn_8006560C_value T_fn_8006560C_value;
typedef struct T_fn_8006583C_node T_fn_8006583C_node;
typedef struct T_fn_800658B8_node T_fn_800658B8_node;
#define Obj803E73C8_f38_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0xC]; \
    s32 f1C; \
    u8 p20[0x8]; \
    struct Obj803E73C8_f38_f28 *f28; \
    u8 p2C[0xC]; \
    s32 f38;
struct Obj803E73C8_f38 { Obj803E73C8_f38_MEMBERS };
#define Obj803E73C8_f38_f28_MEMBERS \
    u8 p0[0x50]; \
    u64 f50;
struct Obj803E73C8_f38_f28 { Obj803E73C8_f38_f28_MEMBERS };
#define T_fn_8006560C_node_MEMBERS \
    void *f0; \
    u8 p4[0x40]; \
    s32 f44; \
    s32 f48;
struct T_fn_8006560C_node { T_fn_8006560C_node_MEMBERS };
#define T_fn_8006560C_value_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_8006560C_value { T_fn_8006560C_value_MEMBERS };
#define T_fn_8006583C_node_MEMBERS \
    struct T_fn_8006583C_node *f0; \
    u8 p4[0x40]; \
    s64 f44;
struct T_fn_8006583C_node { T_fn_8006583C_node_MEMBERS };
#define T_fn_800658B8_node_MEMBERS \
    struct T_fn_800658B8_node *f0;
struct T_fn_800658B8_node { T_fn_800658B8_node_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E72A8_fF0 Obj803E72A8_fF0;
#define Obj803E72A8_fF0_MEMBERS \
    u8 p0[0x44]; \
    s64 f44;
struct Obj803E72A8_fF0 { Obj803E72A8_fF0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E72A8_fF0_2 Obj803E72A8_fF0_2;
#define Obj803E72A8_fF0_2_MEMBERS \
    u8 p0[0x44]; \
    s64 f44;
struct Obj803E72A8_fF0_2 { Obj803E72A8_fF0_2_MEMBERS };

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

extern char lbl_803B7D78[];

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E7218[18];
extern void *lbl_803E7260[18];
extern void *lbl_803E72A8[18];
extern void *lbl_803E72F0[18];
extern void *lbl_803E7338[18];
extern void *lbl_803E7380[18];
extern void *lbl_803E73C8[18];

s32 fn_8038155C(f64);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;
typedef struct Unk80064A44 { u8 pad[0xBC]; Unk80064A44Value current, lower, upper; u32 unkD4, unkD8; s32 unkDC; } Unk80064A44;

typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

M2C_UNK fn_80063E80(void *, s32);

s32 fn_800B4718(void *);
f32 fn_800B4758(void *);

M2C_UNK fn_80017884(void *);

s32 fn_8000D810(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

s32 fn_80063C24(void);

void fn_80063C2C(void *arg0, void *arg1);

u64 fn_80063C40(void *arg0);

void * fn_80063CA8(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4);

M2C_UNK fn_80063F04(void *arg0);

void fn_80063F18(void *arg0, void *fmt, ...);

void fn_800641FC(void *arg0);

s32 fn_80064378(void *arg0);

void fn_800643FC(void *arg0, s32 arg1);

void * fn_80064450(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5);

void fn_800644A8(void *arg0);

void fn_800646FC(void *arg0, void *arg1);
void * fn_800647E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5);

void fn_80064838(void *arg0);

void fn_80064A44(void *arg0, void *arg1);

void *fn_80064BD8(Obj803E73C8 *arg0, s32 arg1, s32 arg2, s32 arg3) {

    fn_80063CA8(arg0, arg1, arg2, arg3, lbl_803B7D78);
    arg0->f10 = lbl_803E73C8;
    arg0->f0 = 0x53494447;
    return arg0;
}

void fn_80064C28(Obj803E73C8 *arg0) {
    void fn_800643FC(void *, s32);
    void *temp_r4 = arg0->f38;

    if (((Obj803E73C8_f38 *)temp_r4)->f38 == 0) {
        if ((((Obj803E73C8_f38 *)temp_r4)->f28->f50 & 0x100010) != 0) {
            fn_800643FC(arg0, 1);
        }
    }
}

void fn_80064C5C(Obj803E73C8 *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378(void *arg0);
    void *temp_r4;

    if (fn_80064378(arg0) != 0) {
        fn_80063F04(arg0);
        temp_r4 = arg0->f38;
        ((Obj803E73C8_f38 *)temp_r4)->f1C = (s32) (((Obj803E73C8_f38 *)temp_r4)->f1C + ((Obj803E73C8_f38 *)temp_r4)->fC);
    }
}

typedef struct Unk80064A44ValueWords { u32 w[sizeof(Unk80064A44Value) / 4]; } Unk80064A44ValueWords; /* Unk80064A44Value as words: C++ would copy it member by member */
void *fn_80064CAC(Obj803E7380 *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    
    Unk80064A44 *self = (Unk80064A44 *) arg0;
    Unk80064A44Value t5, t6, t7, t8, c1, c2;

    fn_80064450(arg0, arg1, arg2, arg3, arg4, arg9);
    t5.value = arg5;
    t5.type = 1;
    arg0->f10 = lbl_803E7380;
    arg0->f0 = 0x49494447;
    *(Unk80064A44ValueWords *)&self->lower = *(Unk80064A44ValueWords *)&t5;
    *(Unk80064A44ValueWords *)&c1 = *(Unk80064A44ValueWords *)&self->current;
    ((Obj803E71D0V *) arg0)->m80063C2C(&c1);
    t6.value = arg6;
    t6.type = 1;
    *(Unk80064A44ValueWords *)&self->upper = *(Unk80064A44ValueWords *)&t6;
    *(Unk80064A44ValueWords *)&c2 = *(Unk80064A44ValueWords *)&self->current;
    ((Obj803E71D0V *) arg0)->m80063C2C(&c2);
    t7.value = arg7;
    t7.type = 1;
    ((Obj803E71D0V *) arg0)->m80063C2C(&t7);
    t8.value = arg8;
    t8.type = 1;
    *(Unk80064A44ValueWords *)&self->unkD4 = *(Unk80064A44ValueWords *)&t8;
    return arg0;
}

void fn_80064DAC(Obj803E7380 *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378(void *arg0);
    s32 fn_800B4718(void *);
    void fn_80063F18(void *, void *, ...);
    void *temp_r4;

    if (fn_80064378(arg0) != 0) {
        fn_80063F04(arg0);
        fn_80063F18(arg0, (u8 *) arg0 + 0x7C, fn_800B4718((u8 *) arg0 + 0xBC));
        temp_r4 = arg0->f38;
        ((Obj803E73C8_f38 *)temp_r4)->f1C = (s32) (((Obj803E73C8_f38 *)temp_r4)->f1C + ((Obj803E73C8_f38 *)temp_r4)->fC);
    }
}

void *fn_80064E18(Obj803E7338 *arg0, s32 a, s32 b, s32 c, char *d, s32 e, f32 x, f32 y, f32 z, f32 w) {
Unk80064A44Value vx, vy, vz, vw, cur1, cur2;
Unk80064A44 *self = (Unk80064A44 *)arg0;
fn_800647E0(arg0,a,b,c,d,e);
*(f32 *)&vx.value=x; vx.type=2;
arg0->f10=lbl_803E7338;
arg0->f0 = 0x46494447;
*(Unk80064A44ValueWords *)&self->lower = *(Unk80064A44ValueWords *)&vx;
*(Unk80064A44ValueWords *)&cur1 = *(Unk80064A44ValueWords *)&self->current;
((Obj803E71D0V *)arg0)->m80063C2C(&cur1);
*(f32 *)&vy.value=y; vy.type=2;
*(Unk80064A44ValueWords *)&self->upper = *(Unk80064A44ValueWords *)&vy;
*(Unk80064A44ValueWords *)&cur2 = *(Unk80064A44ValueWords *)&self->current;
((Obj803E71D0V *)arg0)->m80063C2C(&cur2);
*(f32 *)&vz.value=z; vz.type=2;
((Obj803E71D0V *)arg0)->m80063C2C(&vz);
*(f32 *)&vw.value=w; vw.type=2;
*(Unk80064A44Value *)((u8 *)arg0+0xD4)=vw;
return arg0;
}

void fn_80064F38(Obj803E7338 *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378(void *arg0);
    f32 fn_800B4758(void *);
    void fn_80063F18(void *, void *, ...);
    void *temp_r4;

    if (fn_80064378(arg0) != 0) {
        fn_80063F04(arg0);
        fn_80063F18(arg0, (u8 *) arg0 + 0x7C, fn_800B4758((u8 *) arg0 + 0xBC));
        temp_r4 = arg0->f38;
        ((Obj803E73C8_f38 *)temp_r4)->f1C = (s32) (((Obj803E73C8_f38 *)temp_r4)->f1C + ((Obj803E73C8_f38 *)temp_r4)->fC);
    }
}

void *fn_80064FA0(Obj803E72F0 *arg0,void *arg1,s32 arg2,const u8 *arg3,const u8 *arg4,s32 arg5,f32 farg0,f32 farg1,f32 farg2,f32 farg3) {
 
 Unk80064A44 *self=(Unk80064A44*)arg0;
 Unk80064A44Value t0,t1,t2,t3,c1,c2;
 fn_800647E0(arg0,(s32)arg1,arg2,(s32)arg3,(char*)arg4,arg5);
 M2C_FIELD(&t0,f32*,0)=farg0; t0.type=2;
 arg0->f10=lbl_803E72F0;
 arg0->f0 = 0x47464447;
 *(Unk80064A44ValueWords *)&self->lower = *(Unk80064A44ValueWords *)&t0;
 *(Unk80064A44ValueWords *)&c1 = *(Unk80064A44ValueWords *)&self->current;
 ((Obj803E71D0V*)arg0)->m80063C2C(&c1);
 M2C_FIELD(&t1,f32*,0)=farg1; t1.type=2;
 *(Unk80064A44ValueWords *)&self->upper = *(Unk80064A44ValueWords *)&t1;
 *(Unk80064A44ValueWords *)&c2 = *(Unk80064A44ValueWords *)&self->current;
 ((Obj803E71D0V*)arg0)->m80063C2C(&c2);
 M2C_FIELD(&t2,f32*,0)=farg2; t2.type=2;
 ((Obj803E71D0V*)arg0)->m80063C2C(&t2);
 M2C_FIELD(&t3,f32*,0)=farg3; t3.type=2;
 *(Unk80064A44Value*)&self->unkD4=t3;
 return arg0;
}

void fn_800650C0(Obj803E72F0 *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378(void *arg0);
    f32 fn_800B4758(void *);
    void fn_80063F18(void *, void *, ...);
    s32 fn_8038155C(f64);
    M2C_UNK fn_8021C4E4(void *, void *, s32);
    u32 strlen(const char *);
    
    Unk80064A44 *self = (Unk80064A44 *)arg0;
    char buf[0x40];
    char *p;
    u32 i;
    u32 pos;
    void *temp_r4;

    if (fn_80064378(arg0) != 0) {
        if (fn_800B4758(&self->current) >= fn_800B4758(&self->upper)) {
            pos = 10;
        } else if (fn_800B4758(&self->current) <= fn_800B4758(&self->lower)) {
            pos = 0;
        } else {
            pos = fn_8038155C(10.0f * (fn_800B4758(&self->current) - fn_800B4758(&self->lower)) /
                              (fn_800B4758(&self->upper) - fn_800B4758(&self->lower)));
        }
        buf[0] = '|';
        p = buf + 1;
        for (i = 0; i < pos; i++) {
            *p++ = '>';
        }
        for (i = pos; i < 10; i++) {
            *p++ = '-';
        }
        *p++ = '|';
        *p = 0;
        fn_8021C4E4(buf, (u8 *)arg0 + 0x7C, 0x3F - strlen(buf));
        fn_80063F04(arg0);
        fn_80063F18(arg0, buf, fn_800B4758(&self->current));
        temp_r4 = arg0->f38;
        ((Obj803E73C8_f38 *)temp_r4)->f1C = (s32) (((Obj803E73C8_f38 *)temp_r4)->f1C + ((Obj803E73C8_f38 *)temp_r4)->fC);
    }
}

void *fn_80065304(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8006540C(Obj803E72A8 *);

    fn_80064450(arg0, arg1, arg2, arg3, lbl_803B7D78 + 1, arg4);
    ((Obj803E72A8 *)arg0)->f10 = lbl_803E72A8;
    ((Obj803E7188 *)arg0)->f134 = 0;
    ((Obj803E7188 *)arg0)->f138 = 0;
    fn_8006540C((Obj803E72A8 *)arg0);
    return arg0;
}

void *fn_80065364(Obj803E72A8 *arg0, s32 arg1, s32 arg2, s32 arg3, const Unk80065930 *arg4, u32 arg5, s32 arg6) {
    M2C_UNK fn_8006540C(Obj803E72A8 *);
    s32 fn_80065930(Obj803E72A8 *, const Unk80065930 *, u32);

    u32 i;

    fn_80064450(arg0, arg1, arg2, arg3, lbl_803B7D78 + 1, arg6);
    arg0->f10 = lbl_803E72A8;
    arg0->f134 = 0;
    arg0->f138 = 0;
    fn_8006540C(arg0);
    for (i = 0; i < arg5; i++) {
        fn_80065930(arg0, &arg4[i], 1);
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK fn_8006540C(Obj803E72A8 *arg0) {
 Unk80064A44Value sp20,sp18,sp10,sp8;
 arg0->f0 = 0x53534447;
 arg0->fF0=0;
 M2C_FIELD(arg0,u8*,0xF4)=0;
 arg0->f13C=0;
 arg0->fC4=-1;
 arg0->fC8=1;
 sp18.value=fn_800B4718((char*)arg0+0xBC);
 sp18.type=1;
 ((Obj803E71D0V*)arg0)->m80063C2C(&sp18);
 arg0->fCC=-1;
 arg0->fD0=1;
 sp10.value=fn_800B4718((char*)arg0+0xBC);
 sp10.type=1;
 ((Obj803E71D0V*)arg0)->m80063C2C(&sp10);
 sp8.value=-1; sp8.type=1;
 ((Obj803E71D0V*)arg0)->m80063C2C(&sp8);
 arg0->fD4=1;
 arg0->fD8=1;
 sp20.value=1; sp20.type=1;
}
#pragma global_optimizer reset

M2C_UNK fn_800654F8(Obj803E72A8 *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_8006574C(Obj803E72A8 *);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        arg0->f10 = lbl_803E72A8;
        fn_8006574C(arg0);
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8006556C(Obj803E72A8 *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378(void *arg0);
    void *fn_8006583C(void *);
    void fn_80063F18(void *, void *, ...);
    
    void *temp_r31;
    void *temp_r4;

    if (fn_80064378(arg0) != 0) {
        temp_r31 = fn_8006583C(arg0);
        fn_80063F04(arg0);
        if (temp_r31 != 0) {
            fn_80063F18(arg0, (u8 *) arg0 + 0x7C, (u8 *) temp_r31 + 4);
        } else {
            fn_80063F18(arg0, (u8 *) arg0 + 0x7C, (u8 *) lbl_803B7D78 + 4);
        }
        temp_r4 = arg0->f38;
        ((Obj803E73C8_f38 *)temp_r4)->f1C = (s32) (((Obj803E73C8_f38 *)temp_r4)->f1C + ((Obj803E73C8_f38 *)temp_r4)->fC);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *strncpy(void *,const void *,u32);
s32 fn_8006560C(void *arg0, s32 index, char *name, void *value) {
Unk80064A44Value sp10,sp8;
void **link;
void *node;
void *old;
link=(void **)((u8 *)arg0+0xF0);
while(link && index>=0) {
if(index==0) {
old=*link;
node=(void *)fn_8000D760(0x4C);
if(node) {
((T_fn_8006560C_node *)node)->f44=0;
((T_fn_8006560C_node *)node)->f48=0;
}
*link=node;
if(!node) return 0;
((T_fn_8006560C_node *)node)->f0=old;
strncpy((u8 *)node+4,name,0x3F);
((T_fn_8006560C_node *)node)->f44=((T_fn_8006560C_value *)value)->f0;
((T_fn_8006560C_node *)node)->f48=((T_fn_8006560C_value *)value)->f4;
((Obj803E72A8 *)arg0)->fC4=0;
((Obj803E72A8 *)arg0)->fC8=1;
sp10.value=fn_800B4718((u8 *)arg0+0xBC);sp10.type=1;
((Obj803E71D0V *)arg0)->m80063C2C(&sp10);
((Obj803E72A8 *)arg0)->fCC=fn_800B4718((u8 *)arg0+0xCC)+1;
((Obj803E72A8 *)arg0)->fD0=1;
sp8.value=fn_800B4718((u8 *)arg0+0xBC);sp8.type=1;
((Obj803E71D0V *)arg0)->m80063C2C(&sp8);
((Obj803E72A8 *)arg0)->f13C++;
return 1;
}
link=(void **)*link;
index--;
}
return 0;
}
#pragma global_optimizer reset
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK fn_8006574C(Obj803E72A8 *arg0) {
Unk80064A44Value sp18,sp10,sp8;
void *next;
void *node=((void*)arg0->fF0);
while(node) { next=*(void **)node;fn_8000D810(node);node=next; }
arg0->fF0=0;
M2C_FIELD(arg0,u8 *,0xF4)=0;
arg0->f13C=0;
arg0->fC4=-1;
arg0->fC8=1;
sp18.value=fn_800B4718(&((Unk80064A44 *)arg0)->current);sp18.type=1;
((Obj803E71D0V *)arg0)->m80063C2C(&sp18);
arg0->fCC=-1;
arg0->fD0=1;
sp10.value=fn_800B4718(&((Unk80064A44 *)arg0)->current);sp10.type=1;
((Obj803E71D0V *)arg0)->m80063C2C(&sp10);
sp8.value=-1;sp8.type=1;
((Obj803E71D0V *)arg0)->m80063C2C(&sp8);
}
#pragma global_optimizer reset

void * fn_8006583C(void *arg0);

void *fn_8006583C(void *arg0) {
    s32 fn_800B4718(void *);
    void *node;
    s32 n;

    node = ((void*)((Obj803E72A8 *)arg0)->fF0);
    n = fn_800B4718((u8 *) arg0 + 0xBC);
    while (node != 0 && n-- > 0) {
        node = ((T_fn_8006583C_node *)node)->f0;
    }
    return node;
}

s64 fn_8006588C(void *arg0) {
    void *fn_8006583C(void *);
    return M2C_FIELD(fn_8006583C(arg0), s64 *, 0x44);
}

s32 fn_800658B8(const void *arg0, s32 arg1) {
    s32 fn_800B48AC(void *, s32);
    void *node;
    s32 i;
    s32 ret;

    node = ((void*)((Obj803E72A8 *)arg0)->fF0);
    i = 0;
    while (node != 0 && fn_800B48AC((u8 *) node + 0x44, arg1) != 0) {
        node = ((T_fn_800658B8_node *)node)->f0;
        i++;
    }
    ret = -1;
    if (node != 0) {
        ret = i;
    }
    return ret;
}

s32 fn_80065930(Obj803E72A8 *arg0, const Unk80065930 *arg1, u32 arg2);

s32 fn_80065930(Obj803E72A8 *arg0, const Unk80065930 *arg1, u32 arg2) {
    s32 fn_8006560C(void *, s32, char *, void *);
    Unk80065930Pair sp8;
    const Unk80065930 *p;
    u32 i;
    s32 ret;

    p = arg1;
    ret = 1;
    for (i = 0; i < arg2; i++) {
        sp8 = p->unk4;
        ret = fn_8006560C(arg0, arg0->f13C, (char *)p->unk0, &sp8);
        if (ret == 0) {
            break;
        }
        p++;
    }
    return ret;
}

void *fn_800659C0(Obj803E7260 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_8006560C(void *, s32, char *, Unk80064A44Value *);

    Unk80064A44Value a,b,c,ta,tb;
    fn_80065304(arg0,arg1,arg2,arg3,arg5);
    arg0->f10=lbl_803E7260;
    arg0->f0=0x57534447;
    a.value=0; a.type=1; *(Unk80064A44ValueWords *)&ta = *(Unk80064A44ValueWords *)&a;
    fn_8006560C(arg0,arg0->f13C,lbl_803B7D78+8,&ta);
    b.value=1; b.type=1; *(Unk80064A44ValueWords *)&tb = *(Unk80064A44ValueWords *)&b;
    fn_8006560C(arg0,arg0->f13C,lbl_803B7D78+12,&tb);
    c.value=arg4!=0; c.type=1;
    ((Obj803E71D0V *)arg0)->m80063C2C(&c);
    return arg0;
}

void *fn_80065AAC(Obj803E7218 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_8006560C(void *, s32, char *, Unk80064A44Value *);

    Unk80064A44Value a, b, c, d, ta, tb, tc, e, td;
    fn_80065304(arg0,arg1,arg2,arg3,arg5);
    arg0->f10=lbl_803E7218;
    arg0->f0=0x53334447;
    a.value=-1; a.type=1;
    *(Unk80064A44ValueWords *)&ta = *(Unk80064A44ValueWords *)&a;
    fn_8006560C(arg0,arg0->f13C,lbl_803B7D78+15,&ta);
    b.value=0; b.type=1;
    *(Unk80064A44ValueWords *)&tb = *(Unk80064A44ValueWords *)&b;
    fn_8006560C(arg0,arg0->f13C,lbl_803B7D78+8,&tb);
    c.value=1; c.type=1;
    *(Unk80064A44ValueWords *)&tc = *(Unk80064A44ValueWords *)&c;
    fn_8006560C(arg0,arg0->f13C,lbl_803B7D78+12,&tc);
    d.value=arg4; d.type=1;
    *(Unk80064A44ValueWords *)&td = *(Unk80064A44ValueWords *)&d;
    e.value=((Obj803E71D0V *)arg0)->m80063C24(&td);
    e.type=1;
    ((Obj803E71D0V *)arg0)->m80063C2C(&e);
    return arg0;
}

void *fn_80065BDC(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065C34(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065C90(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065CEC(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065D48(void *arg0, s32 arg1) {
    M2C_UNK fn_800654F8(Obj803E72A8 *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_800654F8((Obj803E72A8 *)arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065DA0(void *arg0, s32 arg1) {
    M2C_UNK fn_800654F8(Obj803E72A8 *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_800654F8((Obj803E72A8 *)arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

/* .data 0x803E7218-0x803E7460 */
void *lbl_803E7218[18] = {
    0, 0, &fn_80065DA0, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8006556C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_8006588C,
    &fn_800646FC, &fn_800658B8
};
void *lbl_803E7260[18] = {
    0, 0, &fn_80065D48, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8006556C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_8006588C,
    &fn_800646FC, &fn_800658B8
};
void *lbl_803E72A8[18] = {
    0, 0, &fn_800654F8, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8006556C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_8006588C,
    &fn_800646FC, &fn_800658B8
};
void *lbl_803E72F0[18] = {
    0, 0, &fn_80065CEC, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_800650C0,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80064838, &fn_80063C40,
    &fn_80064A44, &fn_80063C24
};
void *lbl_803E7338[18] = {
    0, 0, &fn_80065C90, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80064F38,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80064838, &fn_80063C40,
    &fn_80064A44, &fn_80063C24
};
void *lbl_803E7380[18] = {
    0, 0, &fn_80065C34, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80064DAC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_80063C40,
    &fn_800646FC, &fn_80063C24
};
void *lbl_803E73C8[18] = {
    0, 0, &fn_80065BDC, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80064C5C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80064C28, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24
};

/* .rodata 0x803B7D78-0x803B7F48 */
__declspec(section ".rodata") char lbl_803B7D78[0x18] =
    "\0%s\0???\0OFF\0ON\0DEFAULT";

} /* extern "C" */
