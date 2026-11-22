/* Functions from 0x803B1DF0 to 0x803B3068, a part of text_803B0BC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
#include "cls/Obj80439FB0.h"
#include "cpp/Obj803DF4E0.hpp"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_803B2ED4_0 { u8 p0[0x3C]; s32 f3C; } Vfn_803B2ED4_0;
typedef struct Vfn_803B2ED4_arg0 { u8 p0[0x4]; volatile u32 f4; } Vfn_803B2ED4_arg0;
typedef struct Vfn_803B2E14_var_r31 { u8 p0[0x20]; S8024BC74 *f20; } Vfn_803B2E14_var_r31;
typedef struct Vfn_803B2E14_temp_r5 { u8 p0[0x14]; s32 f14; } Vfn_803B2E14_temp_r5;
typedef struct Vfn_803B2D4C_p { u8 p0[0x14]; s32 f14; u8 p18[0x4]; s32 f1C; } Vfn_803B2D4C_p;
typedef struct Vfn_803B27F4_desc { u8 p0[0x14]; s32 f14; u8 p18[0x4]; u32 f1C; } Vfn_803B27F4_desc;
typedef struct Vfn_803B2280_0 { u8 p0[0x4]; s32 f4; } Vfn_803B2280_0;
typedef struct Vfn_803B1F90_arg0 { u8 p0[0x2C]; s32 f2C; } Vfn_803B1F90_arg0;
/* S803B20BC: first parameter of fn_803B20BC */
#define S803B20BC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x14]; \
    s32 f1C; \
    void *f20;
typedef struct S803B20BC { S803B20BC_MEMBERS } S803B20BC;
/* S803B2280: first parameter of fn_803B2280 */
#define S803B2280_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x24]; \
    void *f2C;
typedef struct S803B2280 { S803B2280_MEMBERS } S803B2280;
/* S803B25D8: first parameter of fn_803B25D8; merged: S803B25EC, S803B269C */
#define S803B25D8_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
typedef struct S803B25D8 { S803B25D8_MEMBERS } S803B25D8;
/* S803B3008: first parameter of fn_803B3008 */
#define S803B3008_MEMBERS \
    u8 p0[0x130]; \
    u8 f130;
typedef struct S803B3008 { S803B3008_MEMBERS } S803B3008;
/* S803B302C: first parameter of fn_803B302C */
#define S803B302C_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0xC]; \
    struct S803B302C_f2C *f2C;
typedef struct S803B302C { S803B302C_MEMBERS } S803B302C;
/* S803B1F90_child: pointer type inferred from use (tinf): fn_803B1F90:child, fn_803B27F4:p, fn_803B296C:handle */
#define S803B1F90_child_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38;
typedef struct S803B1F90_child { S803B1F90_child_MEMBERS } S803B1F90_child;
/* S803B296C_p1: pointer type inferred from use (tinf): fn_803B296C:arg1 */
#define S803B296C_p1_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s32 fC;
typedef struct S803B296C_p1 { S803B296C_p1_MEMBERS } S803B296C_p1;
/* S803B296C_temp_r3: pointer type inferred from use (tinf): fn_803B296C:temp_r3 */
#define S803B296C_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S803B296C_temp_r3 { S803B296C_temp_r3_MEMBERS } S803B296C_temp_r3;
#include "cls/Obj80439FA0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj8043A0E0_f20 Obj8043A0E0_f20;
typedef struct S8024BC74_f10 S8024BC74_f10;
typedef struct S803B302C_f2C S803B302C_f2C;
typedef struct T_fn_803B232C_arg1 T_fn_803B232C_arg1;
typedef struct T_fn_803B296C_arg1 T_fn_803B296C_arg1;
typedef struct T_fn_803B2B24_arg0 T_fn_803B2B24_arg0;
typedef struct T_803B1DF0_6 T_803B1DF0_6;
#define Obj8043A0E0_f20_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    void *f8; \
    void *fC; \
    u8 p10[0x10]; \
    struct Obj8043A0E0_f20 *f20;
struct Obj8043A0E0_f20 { Obj8043A0E0_f20_MEMBERS };
#define S8024BC74_f10_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct S8024BC74_f10 { S8024BC74_f10_MEMBERS };
#define S803B302C_f2C_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct S803B302C_f2C { S803B302C_f2C_MEMBERS };
#define T_fn_803B232C_arg1_MEMBERS \
    volatile s32 f0; \
    volatile s32 f4; \
    s32 f8; \
    volatile s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x4]; \
    volatile s32 f1C; \
    s32 f20; \
    s32 f24;
struct T_fn_803B232C_arg1 { T_fn_803B232C_arg1_MEMBERS };
#define T_fn_803B296C_arg1_MEMBERS \
    volatile s32 f0; \
    volatile s32 f4; \
    s32 f8; \
    volatile s32 fC; \
    volatile s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    volatile s32 f20; \
    volatile s32 f24;
struct T_fn_803B296C_arg1 { T_fn_803B296C_arg1_MEMBERS };
#define T_fn_803B2B24_arg0_MEMBERS \
    u8 p0[0x28]; \
    void *f28;
struct T_fn_803B2B24_arg0 { T_fn_803B2B24_arg0_MEMBERS };
#define T_803B1DF0_6_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_803B1DF0_6 { T_803B1DF0_6_MEMBERS };

typedef struct StreamEntry {
    s32 kind;
    char *name;
    char *value;
    void *data;
    u8 pad[16];
    struct StreamEntry *next;
} StreamEntry;

static inline s32 ClampS32(s32 x, s32 lo, s32 hi) {
    if (x > hi) {
        return hi;
    }
    if (x < lo) {
        return lo;
    }
    return x;
}

struct VStreamBase {
    u8 pad[0x10];
};
struct VStream : VStreamBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void *v6();
    virtual s32 slot24(void *);
    virtual s32 slot28(void *, s32);
    virtual void slot2C(void *);
    u8 pad14[0x40];
    s32 state;
    u8 pad58[0x24];
    s32 handle;
    u8 frame[0xD4];
    void *buffer;
};
M2C_UNK fn_80379EB8(const char *, ...);
extern const u32 lbl_803DC210[495];

typedef struct {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 1;
    u32 unk4_3 : 1;
    u32 unk4_4 : 1;
    u32 unk4_5 : 12;
    u32 unk4_17 : 1;
    u32 unk4_18 : 14;
} FlagObj;

void fn_803B1DF0(VStream *, void *);
void fn_803B1E60(VStream *, void *);

struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void destroy();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(s32);
};
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
M2C_UNK fn_80251514(s32);
s32 fn_803AFB88(void *);
s32 fn_803AFC18(void *);
s32 fn_803B27F4(void *);
M2C_UNK fn_8000D810(void *);
struct VOpen {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 slot24(s32);
    u8 pad14[0x1C];
    u8 file[0x4C];
    s32 handle;
};
static inline void VLoad_reset(void *obj) {
    ((Obj803DFE00V *)obj)->m803ABC64();
}
static inline s32 VLoad_load(void *obj) {
    return ((Obj803DFE00V *)obj)->m803ABC70();
}

s32 fn_8024F868(void *);
s32 fn_80250A2C(void *);
M2C_UNK fn_80251710(void (*)(VStream *, void *), void (*)(VStream *, void *), void *);

void *fn_8000D760(s32);

void * fn_803AF7E0(void *arg0, void *arg1, s32 arg2);

void * fn_803AF8BC(void *arg0, s32 arg1, s32 arg2);

void * fn_803AF980(void *arg0, s32 arg1, u32 arg2);

void fn_803AFD60(void *arg0);

void * fn_803AFE7C(void *arg0);

void * fn_803AFF10(void *arg0);

void * fn_803AFFB8(void *arg0, s32 arg1);

void fn_803B0058(Obj803DFE00V *arg0);

s32 fn_803B0E04(void);

void fn_803B1DF0(VStream *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        fn_80379EB8(((const char *)lbl_803DC210));
    }
    arg0->slot28(arg1, 0x20);
}

void fn_803B1E60(VStream *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        fn_80379EB8(((const char *)lbl_803DC210));
    }
    arg0->slot2C(arg1);
}

u32 fn_8037EF34(u32);
M2C_UNK fn_8037EEDC(void *, s32, s32);
M2C_UNK fn_803B1ECC(Obj8043A0E0 *arg0) {
    extern void *lbl_8043A0E0[12];
    u32 x;
    s32 zero;

    fn_803AFF10(arg0);
    arg0->f10 = ((u8 *)lbl_8043A0E0);
    x = fn_8037EF34(0x53464443);
    zero = 0;
    arg0->f20 = zero;
    arg0->f0 = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    arg0->f24 = zero;
    arg0->f28 = zero;
    ((Vfn_803B1F90_arg0 *)arg0)->f2C = zero;
    arg0->f7C = zero;
    fn_8037EEDC((u8 *) arg0 + 0x30, 0, 0x4C);
    fn_8037EEDC((u8 *) arg0 + 0x80, 0, 0xA8);
    arg0->f128 = zero;
    arg0->f12C = zero;
    fn_8037EEDC((u8 *) arg0 + 0x130, 0, 0x21);
    arg0->f15C = zero;
    arg0->f154 = fn_803B0E04();
    return (M2C_UNK) arg0;
}
s32 fn_803B1F90(Obj8043A0E0 *arg0, s32 arg1) {
    void fn_803B27B8(s32);
    extern void *lbl_8043A0E0[12];
    Obj803DF4E0V *child;
    void *node;
    void *cur;

    if (arg0 != NULL) {
        child = ((Obj803DF4E0V *)arg0->f2C);
        arg0->f10 = ((u8 *)lbl_8043A0E0);
        if (child != NULL) {
            delete child;
            ((Vfn_803B1F90_arg0 *)arg0)->f2C = 0;
        }
        if (arg0->f154 != 0) {
            arg0->f154 = 0;
        }
        fn_803B27B8((s32) arg0);
        node = (void *)arg0->f20;
        if (node != NULL) {
            while (node != NULL) {
                cur = node;
                node = ((Obj8043A0E0_f20 *)node)->f20;
                if (((Obj8043A0E0_f20 *)cur)->f4 != NULL) {
                    fn_8037D0E8(((Obj8043A0E0_f20 *)cur)->f4, 0);
                }
                if (((Obj8043A0E0_f20 *)cur)->f8 != NULL) {
                    fn_8037D0E8(((Obj8043A0E0_f20 *)cur)->f8, 0);
                }
                if (((Obj8043A0E0_f20 *)cur)->fC != NULL) {
                    fn_8037D0E8(((Obj8043A0E0_f20 *)cur)->fC, 0);
                }
                fn_8037D0E8(cur, 0);
            }
        }
        fn_803AFFB8(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32) arg0;
}

#pragma use_lmw_stmw on
s32 fn_803B20BC(S803B20BC *arg0, char *arg1, char *arg2) {
void *fn_8037CF7C(s32, s32);
s32 fn_8037EEDC(void *, s32, s32);
s32 strlen(const char *);
char *strcpy(char *, const char *);
s32 fn_8037C158(void *, void *, void *);
StreamEntry *node;
StreamEntry *p;
u32 flags = arg0->f4;
if (flags & 0x40000000) return 0;
if (flags & 0x10000000) return 0;
if (!arg2) return 0;
node=(StreamEntry *)fn_8037CF7C(0x24,0);
if (!node) return 0;
fn_8037EEDC(node,0,0x24);
node->kind=0;
if(arg1) {
char *str=(char *)fn_8037CF7C(strlen(arg1)+1,0);
node->name=str;
if(!str) goto fail;
strcpy(str,arg1);
} else {
char *str=(char *)fn_8037CF7C(1,0);
node->name=str;
if(!str) goto fail;
*str=0;
}
{
char *str=(char *)fn_8037CF7C(strlen(arg2)+1,0);
node->value=str;
if(!str) goto fail;
strcpy(str,arg2);
}
if(fn_8037C158(&node->data,node->name,node->value)==-1) goto fail;
if(!node->data) goto fail;
p=((StreamEntry *)arg0->f20);
if(!p) arg0->f20=node;
else {
while(p->next) p=p->next;
p->next=node;
}
return 1;
fail:
if(node) {
if(node->name) fn_8037D0E8(node->name,0);
if(node->value) fn_8037D0E8(node->value,0);
if(node->data) fn_8037D0E8(node->data,0);
fn_8037D0E8(node,0);
}
arg0->f1C=1;
return 1;
}

s32 fn_803B2280(S803B2280 *arg0) {
    if (fn_803B27F4(arg0) == 0) {
        return 0;
    }
    if (((((Vfn_803B2280_0 *)(arg0->f2C))->f4 & 0x20000000) || (fn_803AFB88(arg0->f2C) != 0)) && (fn_803AFC18(arg0->f2C) != 0)) {
        arg0->f4 |= 0x80000000;
        return 1;
    }
    if (arg0->f2C != NULL) {
        delete ((Obj803DFE00V *)arg0->f2C);
        arg0->f2C = NULL;
    }
    return 0;
}

/* the first constant of this file's float pool, defined before the int-to-float constant fn_803B25EC creates
   (non-const, as its user reads it) */
__declspec(section ".sdata2") f32 lbl_80575C80 = 1.0f;  /* 0x80575C80 */

s32 fn_803B232C(void *arg0, void *arg1, s32 arg2) {
M2C_UNK fn_803B2CF8(void *);
M2C_UNK fn_803B2C28(s32);
M2C_UNK fn_803B2B24(s32);
s32 fn_803B296C(Obj8043A0E0 *,void *,void *);
s32 fn_803B2A54(void *);
s32 fn_803B2B8C(void *);
s32 fn_803B2C7C(Obj8043A0E0 *);
s32 fn_803B2D4C(Obj8043A0E0 *);
s32 fn_803B2E14(Obj8043A0E0 *);
void fn_802536D4(s32,f32);
void fn_802531F0(s32,s32);
void fn_802551EC(s32,s32);
void fn_80254798(s32,s32);
void fn_80253264(s32,s32);
M2C_UNK fn_8037EEDC(void *,s32,s32);
extern f32 lbl_80575C80;
u32 flags=((Obj8043A0E0 *)arg0)->f4;
if(flags&0x40000000) return 0;
if(flags&0x10000000) return 0;
if(flags&0x80000000) return 0;
if(!arg1) return 0;
if(!(void *)((Obj8043A0E0 *)arg0)->f20) return 0;
fn_803B2CF8(arg0);
fn_803B2C28((s32)arg0);
VLoad_reset(arg0);
fn_803B2B24((s32)arg0);
((FlagObj*)arg0)->unk4_2=0;
((FlagObj*)arg0)->unk4_4=0;
((FlagObj*)arg0)->unk4_17=0;
if(!fn_803B296C((Obj8043A0E0 *)arg0, (void *)((u8*)arg0+0x30), arg1)) return 0;
((Obj8043A0E0 *)arg0)->f24=((T_fn_803B232C_arg1 *)arg1)->f14;
if(!fn_803B2A54(arg0)) return 0;
if(!VLoad_load(arg0)) return 0;
if(!fn_803B2B8C(arg0)) return 0;
if(!fn_803B2C7C((Obj8043A0E0 *)arg0)) return 0;
fn_802536D4(((Obj8043A0E0 *)arg0)->f7C,lbl_80575C80);
fn_8037EEDC((u8*)arg0+0x80,0,0xa8);
switch(((Obj8043A0E0 *)arg0)->f24) {
case 0:fn_802531F0(((Obj8043A0E0 *)arg0)->f7C,((Obj8043A0E0 *)arg0)->f128);break;
case 1:fn_802551EC(((Obj8043A0E0 *)arg0)->f7C,((Obj8043A0E0 *)arg0)->f128);break;
case 2:fn_80254798(((Obj8043A0E0 *)arg0)->f7C,((Obj8043A0E0 *)arg0)->f128);break;
}
fn_80253264(((Obj8043A0E0 *)arg0)->f7C,((Obj8043A0E0 *)arg0)->f12C);
if(arg2) ((Obj8043A0E0 *)arg0)->f4|=0x4000;
if(!((T_803B1DF0_6 *)(void *)((Obj8043A0E0 *)arg0)->f20)->f20) {
if(!fn_803B2D4C((Obj8043A0E0 *)arg0)) return 0;
} else {
if(!fn_803B2E14((Obj8043A0E0 *)arg0)) return 0;
}
((Obj8043A0E0 *)arg0)->f4|=0x90000000;
return 1;
}

void fn_803B256C(Obj8043A0E0 *arg0) {
    s32 fn_80253370(s32);
    M2C_UNK fn_80252AF8(s32);
    M2C_UNK fn_803B2CF8(void *);
    s32 temp_r0;

    temp_r0 = arg0->f7C;
    if (temp_r0 != 0) {
        if ((u32) (fn_80253370(temp_r0) - 1) <= 1U) {
            fn_80252AF8(arg0->f7C);
        }
        fn_803B2CF8(arg0);
        arg0->f4 &= ~0x80000000;
        arg0->f4 &= ~0x18000000;
        arg0->f4 &= ~0x4000;
    }
}

void fn_803B25D8(S803B25D8 *arg0) {
    void fn_80252C80(s32);
    s32 temp;

    temp = arg0->f7C;
    if (temp == 0) {
        return;
    }
    fn_80252C80(temp);
}

f32 fn_803B25EC(S803B25D8 *arg0, s32 arg1) {
    M2C_UNK fn_80253520(s32, s32 *, s32 *);
    s32 num;
    s32 den;
    f32 result;

    result = -1.0f;
    num = 0;
    den = 0;
    if (arg0->f7C != 0) {
        fn_80253520(arg0->f7C, &num, &den);
        if (arg1 != 0) {
            result = num / den;
        } else {
            result = (num * 1000) / den;
        }
    }
    return result;
}

void fn_803B269C(S803B25D8 *arg0, s32 arg1) {
    M2C_UNK fn_802535F0(s32, s32);

    if (arg0->f7C != 0) {
        fn_802535F0(arg0->f7C, ClampS32(arg1, -0x3C0, 0));
    }
}

void fn_803B26D4(FlagObj *arg0) {
s32 fn_80253370(s32); void fn_803AFD60(void*); M2C_UNK fn_803B2CF8(void*); void fn_803B2ED4(void*);
s32 state;
if(((Obj8043A0E0 *)arg0)->f4&0x40000000)return;
if(((Obj8043A0E0 *)arg0)->f2C) {
fn_803AFD60(((Obj8043A0E0 *)arg0)->f2C);
if((((Obj8043A0E0 *)arg0)->f4&0x80000000) && !(((Obj8043A0E0 *)arg0)->f4&0x10000000) && (((Obj80439FA0 *)((Obj8043A0E0 *)arg0)->f2C)->f4&0x08000000)) ((Vfn_803B2ED4_arg0 *)arg0)->f4&=~0x80000000;
}
if(((Obj8043A0E0 *)arg0)->f7C) {
state=fn_80253370(((Obj8043A0E0 *)arg0)->f7C);
if((u32)state>2) {
if(state==3) {fn_803B2CF8(arg0);arg0->unk4_4=1;arg0->unk4_3=0;arg0->unk4_17=0;}
else {fn_80379EB8(((const char *)lbl_803DC210)+0x24);((Obj8043A0E0 *)arg0)->f1C=1;return;}
}}
fn_803B2ED4(arg0);
}

s32 fn_803B27B0(s32 arg0) {
    return arg0 + 0x30;
}

void fn_803B27B8(s32 arg0);

void fn_803B27B8(s32 arg0) {
    M2C_UNK fn_803B2B24(s32);
    M2C_UNK fn_803B2C28(s32);
    M2C_UNK fn_803B2CF8(void *);
    fn_803B2CF8((void *)arg0);
    fn_803B2C28(arg0);
    fn_803B2B24(arg0);
}

s32 fn_803B27F4(void *arg0) {
u32 flags=((Obj8043A0E0 *)arg0)->f4;
S803B1F90_child *p;
S8024BC74 *desc;
if(flags&0x40000000) return 0;
if(flags&0x10000000) return 0;
if(flags&0x80000000) return 0;
if(((Obj8043A0E0 *)arg0)->f2C) return 0;
desc=(S8024BC74 *)((void *)((Obj8043A0E0 *)arg0)->f20);
if(!desc) return 0;
switch(desc->f0) {
case 0:
p=(S803B1F90_child *)(fn_8000D760(0x90));
if(p) {
desc=(S8024BC74 *)((void *)((Obj8043A0E0 *)arg0)->f20);
p=(S803B1F90_child *)(fn_803AF7E0(p,(void *)desc->f4,desc->f8));
}
((Obj8043A0E0 *)arg0)->f2C=p;
break;
case 1:
p=(S803B1F90_child *)(fn_8000D760(0x90));
if(p) {
desc=(S8024BC74 *)((void *)((Obj8043A0E0 *)arg0)->f20);
p=(S803B1F90_child *)(fn_803AF8BC(p,desc->f10,((Vfn_803B27F4_desc *)desc)->f14));
}
((Obj8043A0E0 *)arg0)->f2C=p;
break;
case 2:
p=(S803B1F90_child *)(fn_8000D760(0x90));
if(p) {
desc=(S8024BC74 *)((void *)((Obj8043A0E0 *)arg0)->f20);
p=(S803B1F90_child *)(fn_803AF980(p,desc->f18,((Vfn_803B27F4_desc *)desc)->f1C));
}
((Obj8043A0E0 *)arg0)->f2C=p;
break;
default:return 0;
}
p=(S803B1F90_child *)(((Obj8043A0E0 *)arg0)->f2C);
if(!p) return 0;
if(p->f4&0x40000000) {
delete (Obj803DFE00V*)p;
((Obj8043A0E0 *)arg0)->f2C=NULL;
return 0;
}
p->f38=(u8*)arg0+0x130;
return 1;
}

s32 fn_803B296C(Obj8043A0E0 *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_8037EEDC(void *, M2C_UNK, M2C_UNK);
    void *temp_r3;
    void *fn_803AFE7C(void *);
    void *handle;
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;

    if ((arg1 == NULL) || (arg2 == NULL)) {
        return 0;
    }
    fn_8037EEDC(arg1, 0, 0x4C);
    handle = arg0->f2C;
    a = ((T_fn_803B232C_arg1 *)arg2)->fC; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
    b = ((T_fn_803B232C_arg1 *)arg2)->f0;
    c = ((T_fn_803B232C_arg1 *)arg2)->f4;
    d = ((T_fn_803B232C_arg1 *)arg2)->f8;
    e = ((T_fn_803B232C_arg1 *)arg2)->f10;
    ((T_fn_803B296C_arg1 *)arg1)->f20 = a;
    ((T_fn_803B296C_arg1 *)arg1)->f4 = b;
    ((T_fn_803B296C_arg1 *)arg1)->f10 = c;
    ((T_fn_803B296C_arg1 *)arg1)->f14 = d;
    ((T_fn_803B296C_arg1 *)arg1)->f24 = e;
    if (handle != NULL) {
        temp_r3 = fn_803AFE7C(handle);
        if (temp_r3 == NULL) {
            return 0;
        }
        ((S803B296C_p1 *)arg1)->f0 = ((S803B296C_temp_r3 *)temp_r3)->f4;
        ((S803B296C_p1 *)arg1)->f8 = ((S803B296C_temp_r3 *)temp_r3)->f8;
        ((S803B296C_p1 *)arg1)->fC = ((S803B296C_temp_r3 *)temp_r3)->fC;
    } else {
        c = ((T_fn_803B232C_arg1 *)arg2)->f1C;
        b = ((T_fn_803B232C_arg1 *)arg2)->f20;
        a = ((T_fn_803B232C_arg1 *)arg2)->f24;
        ((T_fn_803B296C_arg1 *)arg1)->f0 = c;
        ((T_fn_803B296C_arg1 *)arg1)->f8 = b;
        ((T_fn_803B296C_arg1 *)arg1)->fC = a;
    }
    return 1;
}

s32 fn_802551E0(void);
s32 fn_8037D034(s32, s32, s32);
s32 fn_803B2A54(VStream *arg0) {
    s32 size;
    s32 heap;
    s32 ptr;

    size = fn_8024F868((char *) arg0 + 0x30);
    if (arg0->slot24((void *) size) == 0) {
        ((Obj8043A0E0 *)arg0)->f4C = size;
        ptr = arg0->slot28((void *) size, 0x40);
        ((Obj8043A0E0 *)arg0)->f48 = ptr;
        if (ptr == 0) {
            return 0;
        }
    }
    heap = 0;
    if (((Obj8043A0E0 *)arg0)->f24 == 1) {
        heap = fn_802551E0();
    }
    if (heap != 0) {
        ptr = fn_8037D034(heap, 0x40, 0);
        ((Obj8043A0E0 *)arg0)->f28 = ptr;
        if (ptr == 0) {
            return 0;
        }
    }
    return 1;
}
void fn_803B2B24(VChild *arg0) {
    if (((Obj8043A0E0 *)arg0)->f48 != 0) {
        arg0->v9(((Obj8043A0E0 *)arg0)->f48);
        ((Obj8043A0E0 *)arg0)->f48 = 0;
    }
    if ((void *)((Obj8043A0E0 *)arg0)->f28 != NULL) {
        fn_8037D0E8((void *)((Obj8043A0E0 *)arg0)->f28, 0);
        ((T_fn_803B2B24_arg0 *)arg0)->f28 = NULL;
    }
}

s32 fn_803B2B8C(VOpen *arg0) {
    if (arg0->handle != 0) {
        return 0;
    }
    if (arg0->slot24(fn_8024F868(arg0->file)) != 0) {
        fn_80251710(fn_803B1DF0, fn_803B1E60, arg0);
    }
    arg0->handle = fn_80250A2C(arg0->file);
    if (arg0->handle == 0) {
        return 0;
    }
    return 1;
}

void fn_803B2C28(VChild *arg0) {
    if (((Obj8043A0E0 *)arg0)->f7C != 0) {
        arg0->v4();
        fn_80251514(((Obj8043A0E0 *)arg0)->f7C);
        ((Obj8043A0E0 *)arg0)->f7C = 0;
    }
}

s32 fn_803B2C7C(Obj8043A0E0 *arg0);

s32 fn_803B2C7C(Obj8043A0E0 *arg0) {
    M2C_UNK fn_80255130(s32, s32, s32, s32);
    s32 fn_802551E0();
    if ((s32) arg0->f24 == 1) {
        if (((s32) arg0->f28 == 0) || ((s32)arg0->f4 & 0x2000)) {
            return 0;
        }
        fn_80255130(arg0->f7C, arg0->f28, fn_802551E0(), arg0->f128);
        arg0->f4 = (s32) ((s32)arg0->f4 | 0x2000);
        goto block_5;
    }
block_5:
    return 1;
}

M2C_UNK fn_803B2CF8(void *arg0);

M2C_UNK fn_803B2CF8(void *arg0) {
    M2C_UNK fn_802551AC(s32);

    if (((Obj8043A0E0 *)arg0)->f24 == 1 && ((s32)((Obj8043A0E0 *)arg0)->f4 & 0x2000)) {
        fn_802551AC(((Obj8043A0E0 *)arg0)->f7C);
        ((Obj8043A0E0 *)arg0)->f4 &= ~0x2000;
    }
}

s32 fn_803B2D4C(Obj8043A0E0 *arg0);

s32 fn_803B2D4C(Obj8043A0E0 *arg0) {
    M2C_UNK fn_8024D7D4(s32, s32);
    M2C_UNK fn_8024DB5C(s32, s32, s32);
    M2C_UNK fn_80252554(s32, s32);
    M2C_UNK fn_80252708(s32, s32, s32);
    M2C_UNK fn_80252DB8(s32, s32, s32);
    S8024BC74 *p;

    p = (S8024BC74 *)(void *)arg0->f20;
    switch (p->f0) {
    case 0:
        if (!((s32)arg0->f4 & 0x4000)) {
            fn_80252554(arg0->f7C, p->fC);
        } else {
            fn_8024D7D4(arg0->f7C, p->fC);
        }
        break;
    case 1:
        if (!((s32)arg0->f4 & 0x4000)) {
            fn_80252DB8(arg0->f7C, ((S8024BC74_f10 *)((void *)p->f10))->f28, ((Vfn_803B2D4C_p *)p)->f14);
        } else {
            fn_8024DB5C(arg0->f7C, ((S8024BC74_f10 *)((void *)p->f10))->f28, ((Vfn_803B2D4C_p *)p)->f14);
        }
        break;
    case 2:
        fn_80252708(arg0->f7C, p->f18, ((Vfn_803B2D4C_p *)p)->f1C);
        break;
    default:
        return 0;
    }
    return 1;
}

s32 fn_803B2E14(Obj8043A0E0 *arg0);

s32 fn_803B2E14(Obj8043A0E0 *arg0) {
    M2C_UNK fn_8024D4D0(s32, s32);
    M2C_UNK fn_8024D5F4(s32);
    M2C_UNK fn_8024D714(s32, M2C_UNK);
    M2C_UNK fn_8024D99C(s32);
    M2C_UNK fn_8024DA88(s32, s32, s32);
    S8024BC74 *temp_r5;
    S8024BC74 *var_r31;

    for (var_r31 = (S8024BC74 *)(void *)arg0->f20; var_r31 != NULL; var_r31 = ((Vfn_803B2E14_var_r31 *)var_r31)->f20) {
        switch (var_r31->f0) {
        case 0:
            fn_8024D4D0(arg0->f7C, var_r31->fC);
            break;
        case 1:
            temp_r5 = (S8024BC74 *)(void *)arg0->f20;
            fn_8024DA88(arg0->f7C, ((S8024BC74_f10 *)((void *)temp_r5->f10))->f28, ((Vfn_803B2E14_temp_r5 *)temp_r5)->f14);
            break;
        }
    }
    if ((s32)arg0->f4 & 0x4000) {
        fn_8024D714(arg0->f7C, 1);
    } else {
        fn_8024D714(arg0->f7C, 0);
    }
    fn_8024D5F4(arg0->f7C);
    fn_8024D99C(arg0->f7C);
    return 1;
}

void fn_8024C51C(s32);
void fn_8024BC74(s32,void *);
void fn_8024D278(s32,void *);
void fn_8024EB58(s32,s32,s32);
void fn_80255344(s32,void *,void *);
void DCFlushRangeNoSync(void *,u32);
void *memset(void *,int,u32);
void fn_8037413C(s32,void *,s32);
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_propagation off
void fn_803B2ED4(void *arg0) {
 s32 info[18];
 void *buffer;
 if(((u32)((S8024BC74 *)arg0)->f4&0x10000000) && (((VStream *)arg0)->state==2 || ((VStream *)arg0)->state==0)) {
 if(((S8024BC74 *)arg0)->f80) fn_8024C51C(((VStream *)arg0)->handle);
 fn_8024BC74(((VStream *)arg0)->handle,((VStream *)arg0)->frame);
 if(((S8024BC74 *)arg0)->f80){
 fn_8024D278(((VStream *)arg0)->handle,info);
 fn_8024EB58(((VStream *)arg0)->handle,info[2]*4,info[3]);
 memset(((VStream *)arg0)->buffer,0,0x12C000);
 fn_80255344(((VStream *)arg0)->handle,((VStream *)arg0)->frame,((VStream *)arg0)->buffer);
 DCFlushRangeNoSync(((VStream *)arg0)->buffer,0x12C000);
 if(((VStream *)arg0)->v6()!=NULL) {
 buffer=((VStream *)arg0)->buffer;
 fn_8037413C(((Vfn_803B2ED4_0 *)(((VStream *)arg0)->v6()))->f3C,buffer,0);
 }
 if(((S8024BC74 *)arg0)->f4&0x80000000)
 ((S8024BC74 *)arg0)->f4=(((Vfn_803B2ED4_arg0 *)arg0)->f4&0x7fffffff)|0x20000000; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
 fn_8024C51C(((VStream *)arg0)->handle);
 }
 }
}

void fn_803B3008(S803B3008 *arg0, s32 arg1) {
    M2C_UNK strncpy(void *, s32, s32);

    if (arg1 == 0) {
        arg0->f130 = 0;
        return;
    }
    strncpy((u8 *) arg0 + 0x130, arg1, 0x20);
}

s32 fn_803B302C(S803B302C *arg0) {
    void *temp_r4;

    temp_r4 = arg0->f2C;
    if (temp_r4 == NULL) {
        return 1;
    }
    if (((s32) ((S803B302C_f2C *)temp_r4)->f88 != 0) || ((s32) arg0->f1C != 0)) {
        return 1;
    }
    return 0;
}

#pragma force_active on
void *lbl_8043A0E0[12] = {
    0, 0, &fn_803B1F90, &fn_803B0058,
    0, &fn_803B26D4, &fn_803B256C, 0,
    0, 0, 0, 0
};  /* 0x8043A0E0 size 0x30 */

extern const u32 lbl_803DC210[495] = {
    0x5B6D6C73, 0x66645D65, 0x72723A20, 0x696C6C65, 0x67616C20, 0x66756E63, 0x74696F6E, 0x2063616C,
    0x6C2E0A00, 0x5B6D6C73, 0x66645D65, 0x72723A20, 0x736F6664, 0x65632065, 0x72726F72, 0x20737461,
    0x7475732E, 0x0A000A5B, 0x6D6C7366, 0x645D2D2D, 0x20636F6E, 0x74726F6C, 0x2E0A0009, 0x096D6F64,
    0x65202020, 0x20202E2E, 0x2E200009, 0x66696C65, 0x5B25645D, 0x0025736E, 0x6F726D61, 0x6C002573,
    0x61667300, 0x25736D65, 0x6D6F7279, 0x00257375, 0x6E6B6E6F, 0x776E2825, 0x64290009, 0x09646972,
    0x20202020, 0x20202E2E, 0x2E202573, 0x00090966, 0x6E616D65, 0x20202020, 0x2E2E2E20, 0x25730009,
    0x09667061, 0x74682020, 0x20202E2E, 0x2E202573, 0x00090970, 0x746D616E, 0x20202020, 0x2E2E2E20,
    0x25640009, 0x09666964, 0x20202020, 0x20202E2E, 0x2E202564, 0x00090964, 0x61746120, 0x20202020,
    0x2E2E2E20, 0x25700009, 0x09647369, 0x7A652020, 0x20202E2E, 0x2E202575, 0x0009736F, 0x756E6420,
    0x74797065, 0x202E2E2E, 0x20002573, 0x41445800, 0x25734148, 0x58002573, 0x444F4C4C, 0x42590009,
    0x736F756E, 0x6420776F, 0x726B202E, 0x2E2E2025, 0x70000961, 0x6E616C79, 0x7A652072, 0x6573756C,
    0x74000909, 0x706C6179, 0x61626C65, 0x20202020, 0x202E2E2E, 0x20257300, 0x79657300, 0x6E6F0009,
    0x09667479, 0x70652020, 0x20202020, 0x20202E2E, 0x2E200025, 0x73536F66, 0x64656320, 0x64617461,
    0x20287669, 0x64656F2B, 0x736F756E, 0x64290025, 0x73536F66, 0x64656320, 0x76696465, 0x6F202876,
    0x6964656F, 0x206F6E6C, 0x79290025, 0x73536F66, 0x64656320, 0x64617461, 0x20287669, 0x64656F20,
    0x6F6E6C79, 0x29002573, 0x4D504547, 0x2D322054, 0x72616E73, 0x706F7274, 0x20537472, 0x65616D00,
    0x09097769, 0x64746820, 0x20202020, 0x2020202E, 0x2E2E2025, 0x64000909, 0x68656967, 0x68742020,
    0x20202020, 0x202E2E2E, 0x20256400, 0x09096670, 0x73202020, 0x20202020, 0x2020202E, 0x2E2E2025,
    0x2E336600, 0x09096672, 0x65717565, 0x6E636520, 0x2020202E, 0x2E2E2025, 0x64000909, 0x61756469,
    0x6F206368, 0x206E756D, 0x202E2E2E, 0x20256400, 0x09096672, 0x616D6520, 0x6E756D20, 0x2020202E,
    0x2E2E2025, 0x64000968, 0x616E646C, 0x65207061, 0x72616D00, 0x09096674, 0x79706520, 0x20202020,
    0x202E2E2E, 0x20000909, 0x6D617820, 0x62707320, 0x2020202E, 0x2E2E2025, 0x64000909, 0x6D617820,
    0x77696474, 0x6820202E, 0x2E2E2025, 0x64000909, 0x6D617820, 0x68656967, 0x6874202E, 0x2E2E2025,
    0x64000909, 0x6672616D, 0x6520706F, 0x6F6C202E, 0x2E2E2025, 0x64000909, 0x6D617820, 0x73747265,
    0x616D202E, 0x2E2E2025, 0x64000909, 0x776F726B, 0x20202020, 0x2020202E, 0x2E2E2025, 0x70000909,
    0x776F726B, 0x2073697A, 0x6520202E, 0x2E2E2025, 0x64000909, 0x636F6D70, 0x6F206D6F, 0x6465202E,
    0x2E2E2000, 0x25736175, 0x746F0025, 0x736F7061, 0x71756500, 0x2573616C, 0x70686120, 0x66756C6C,
    0x00257361, 0x6C706861, 0x206C756D, 0x696E6F75, 0x73002573, 0x616C7068, 0x61203320, 0x76616C75,
    0x65002573, 0x5A000909, 0x62756620, 0x666F726D, 0x6174202E, 0x2E2E2000, 0x25736465, 0x6661756C,
    0x74002573, 0x59434320, 0x343A323A, 0x30204D61, 0x63726F62, 0x6C6F636B, 0x00257352, 0x47422033,
    0x32626974, 0x204D6163, 0x726F626C, 0x6F636B00, 0x25735943, 0x4320343A, 0x323A3020, 0x506C616E,
    0x65000973, 0x796E6320, 0x6D6F6465, 0x202E2E2E, 0x20002573, 0x6E6F6E65, 0x00257356, 0x2D53796E,
    0x63002573, 0x61756469, 0x6F000966, 0x72616D65, 0x20676574, 0x2073796E, 0x63202E2E, 0x2E200025,
    0x7374696D, 0x65000970, 0x61757365, 0x202E2E2E, 0x20257300, 0x09617564, 0x696F2063, 0x68616E6E,
    0x656C202E, 0x2E2E2025, 0x64000976, 0x6964656F, 0x20636861, 0x6E6E656C, 0x202E2E2E, 0x20256400,
    0x09636970, 0x68657220, 0x6B657963, 0x6F646520, 0x2E2E2E20, 0x2573006E, 0x6F6E002D, 0x2D005354,
    0x41542020, 0x20202020, 0x00257353, 0x544F5000, 0x25735052, 0x45500025, 0x73504C41, 0x59494E47,
    0x00257350, 0x4C415945, 0x4E440025, 0x73455252, 0x4F520056, 0x4F4C554D, 0x45202020, 0x20256400,
    0x50414E20, 0x204C2020, 0x20202564, 0x0050414E, 0x20205220, 0x20202025, 0x64005359, 0x4E43204D,
    0x4F444520, 0x0025734E, 0x4F4E4500, 0x2573562D, 0x53594E43, 0x00257341, 0x5544494F, 0x0046524D,
    0x2053594E, 0x43202000, 0x25735449, 0x4D450059, 0x6573004E, 0x6F005041, 0x55534520, 0x20202020,
    0x25730050, 0x4F4F4C20, 0x20202020, 0x20256400, 0x44524F50, 0x2046524D, 0x20202564, 0x00444543,
    0x2020534B, 0x49502025, 0x64004449, 0x53502053, 0x4B495020, 0x25640041, 0x5544494F, 0x20434820,
    0x20256400, 0x56494445, 0x4F204348, 0x20202564, 0x00544F54, 0x414C2046, 0x524D2025, 0x6400434F,
    0x4D504F20, 0x20202020, 0x00257341, 0x55544F00, 0x25734F50, 0x41510025, 0x73414C50, 0x48412046,
    0x554C4C00, 0x2573414C, 0x50484120, 0x4C554D49, 0x00257341, 0x4C504841, 0x20335641, 0x4C004C55,
    0x4D492049, 0x4E202020, 0x2564004C, 0x554D4920, 0x4F555420, 0x20256400, 0x4C554D49, 0x204B4559,
    0x20200025, 0x73424C41, 0x434B0025, 0x73574849, 0x54450033, 0x56414C20, 0x5A45524F, 0x20256400,
    0x3356414C, 0x2048414C, 0x46202564, 0x00335641, 0x4C204655, 0x4C4C2025, 0x64004255, 0x46414452,
    0x20202020, 0x20202020, 0x25700042, 0x5546464D, 0x54202020, 0x20202020, 0x20002573, 0x44454641,
    0x554C5400, 0x25734D42, 0x20594343, 0x0025734D, 0x42204152, 0x47420025, 0x73504C20, 0x59434300,
    0x57494454, 0x48202020, 0x20202020, 0x20202564, 0x00484549, 0x47485420, 0x20202020, 0x20202025,
    0x64005820, 0x4D422020, 0x20202020, 0x20202020, 0x25640059, 0x204D4220, 0x20202020, 0x20202020,
    0x20256400, 0x50545950, 0x45202020, 0x20202020, 0x20200025, 0x73490025, 0x73205000, 0x25732020,
    0x42002573, 0x20202044, 0x00465053, 0x20202020, 0x20202020, 0x20202025, 0x2E326600, 0x46524D20,
    0x4E4F2020, 0x20202020, 0x20202564, 0x0054494D, 0x45202020, 0x20202020, 0x20202025, 0x64005449,
    0x4D452055, 0x4E495420, 0x20202020, 0x25640043, 0x4F4E4341, 0x5420434E, 0x54202020, 0x20256400,
    0x464E4F20, 0x50455220, 0x46494C45, 0x20202564, 0x0054494D, 0x45205045, 0x52204649, 0x4C452025,
    0x64004552, 0x5220434E, 0x54202020, 0x20202020, 0x25640045, 0x52522052, 0x43562043, 0x4E542020,
    0x20256400, 0x55534552, 0x20444154, 0x20202020, 0x20202570, 0x00555345, 0x52204441, 0x54205349,
    0x53452025, 0x64004652, 0x4D205459, 0x50452020, 0x20202020, 0x00257355, 0x4E4B4E4F, 0x574E0025,
    0x7350524F, 0x47524553, 0x53495645, 0x00257349, 0x4E544552, 0x4C414345, 0
};  /* 0x803DC210 size 0x7BC */

} /* extern "C" */
