/* Functions from 0x80092DF0 to 0x80095508, a part of text_8009253C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S800951E0.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj804074E0.h"
#include "cls/Obj80407660.h"
#include "cls/Obj8040A4D0.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* T80093B40_arg1: object behind fn_80093B40:arg1 (inferred from its accesses, s51) */
#define T80093B40_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C;
typedef struct T80093B40_arg1 { T80093B40_arg1_MEMBERS } T80093B40_arg1;
/* T80093E54_entry: object behind fn_80093E54:entry (inferred from its accesses, s51) */
#define T80093E54_entry_MEMBERS \
    u8 p0[0x4]; \
    s8 *f4; \
    s32 f8; \
    s32 fC; \
    u32 f10;
typedef struct T80093E54_entry { T80093E54_entry_MEMBERS } T80093E54_entry;
/* T8009429C_arg0: object behind fn_8009429C:arg0, fn_80095118:arg0 (inferred from its accesses, s51) */
#define T8009429C_arg0_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0xC]; \
    u8 f90;
typedef struct T8009429C_arg0 { T8009429C_arg0_MEMBERS } T8009429C_arg0;
/* T800951E0_arg1: object behind fn_800951E0:arg1 (inferred from its accesses, s51) */
#define T800951E0_arg1_MEMBERS \
    u8 p0[0x30]; \
    S800951E0 *f30; \
    u8 p34[0x4]; \
    void *f38; \
    u8 p3C[0x4]; \
    u8 f40;
typedef struct T800951E0_arg1 { T800951E0_arg1_MEMBERS } T800951E0_arg1;
/* T80095428_prev: object behind fn_80093760:obj, fn_80093D04:next, fn_80093D04:p, fn_80093E54:handlerWord (+10 more) (inferred from its accesses, s51) */
#define T80095428_prev_MEMBERS \
    u32 f0; \
    struct T80095428_prev *f4; \
    s32 f8; \
    u8 pC[0x20]; \
    u32 f2C; \
    struct Obj803E94F0 *f30; \
    u8 p34[0x4]; \
    struct T80095428_prev *f38; \
    void *f3C; \
    u8 f40;
typedef struct T80095428_prev { T80095428_prev_MEMBERS } T80095428_prev;
/* S800930F8: first parameter of fn_800930F8, fn_80093760 */
#define S800930F8_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30;
typedef struct S800930F8 { S800930F8_MEMBERS } S800930F8;
/* S80093A40: first parameter of fn_80093A40 */
#define S80093A40_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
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
    u8 f40;
typedef struct S80093A40 { S80093A40_MEMBERS } S80093A40;
/* S80093ACC: first parameter of fn_80093ACC, fn_80093B40 */
#define S80093ACC_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    T80095428_prev *f3C; \
    s8 f40;
typedef struct S80093ACC { S80093ACC_MEMBERS } S80093ACC;
/* S80093BC4: first parameter of fn_80093BC4 */
#define S80093BC4_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28; \
    u8 p2C[0x4]; \
    void *f30; \
    s32 f34; \
    void *f38; \
    u8 *f3C; \
    u8 f40;
typedef struct S80093BC4 { S80093BC4_MEMBERS } S80093BC4;
/* Obj803EAA64: vtable lbl_803EAA64 (auto/text_80092DF0.c); ctor/dtor fn_80092DF0; alloc size 0x334 */
#define Obj803EAA64_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 *f10; \
    s32 f14;
typedef struct Obj803EAA64 { Obj803EAA64_MEMBERS } Obj803EAA64;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803EAA70 T_lbl_803EAA70;
typedef struct T_AssignEvent80093760_obj T_AssignEvent80093760_obj;
typedef struct T_ReleaseValue80093760_obj T_ReleaseValue80093760_obj;
typedef struct T_fn_80092E80_dst T_fn_80092E80_dst;
typedef struct T_fn_80093988_p T_fn_80093988_p;
#define T_lbl_803EAA70_MEMBERS \
    u8 unused;
struct T_lbl_803EAA70 { T_lbl_803EAA70_MEMBERS };
#define T_AssignEvent80093760_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_AssignEvent80093760_obj { T_AssignEvent80093760_obj_MEMBERS };
#define T_ReleaseValue80093760_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_ReleaseValue80093760_obj { T_ReleaseValue80093760_obj_MEMBERS };
#define T_fn_80092E80_dst_MEMBERS \
    u8 p0[0x18]; \
    f32 f18;
struct T_fn_80092E80_dst { T_fn_80092E80_dst_MEMBERS };
#define T_fn_80093988_p_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    u8 p8[0x8]; \
    f32 f10;
struct T_fn_80093988_p { T_fn_80093988_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803EAA70_2 T_lbl_803EAA70_2;
#define T_lbl_803EAA70_2_MEMBERS \
    u8 unused;
struct T_lbl_803EAA70_2 { T_lbl_803EAA70_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803EAA70_3 T_lbl_803EAA70_3;
#define T_lbl_803EAA70_3_MEMBERS \
    u8 unused;
struct T_lbl_803EAA70_3 { T_lbl_803EAA70_3_MEMBERS };
/* Obj803EAA70: vtable lbl_803EAA70 (auto/text_80092DF0.c) */
#define Obj803EAA70_MEMBERS
typedef struct Obj803EAA70 { u8 unused; } Obj803EAA70;
extern u8 lbl_803EAAD8[];
#pragma cplusplus on
struct EventMachine93E54 { u8 pad[0x70]; void (EventMachine93E54::*handler)(); };
#pragma cplusplus reset

typedef struct Event80093760 {
    s32 unk0, unk4;
    void *str;
    s32 unkC, unk10;
} Event80093760;

typedef struct Value80093760 {
    void *obj;
    union { s32 i; f32 f; } value;
    s32 type;
} Value80093760;
void fn_8037D0E8(void *, s32);
static inline void AssignEvent80093760(Event80093760 *node, Value80093760 *value) {
    T_AssignEvent80093760_obj *obj;
    node->unk4 = 0;
    node->unk10 = value->type;
    node->unkC = value->value.i;
    obj = node->str;
    if (obj && --obj->f8==0) fn_8037D0E8(obj,0);
    obj = value->obj;
    if (obj) obj->f8++;
    node->str = obj;
}
static inline void ReleaseValue80093760(Value80093760 *value) {
    T_ReleaseValue80093760_obj *obj;
    if (value != NULL) {
        obj = value->obj;
        if (obj && --obj->f8 == 0) fn_8037D0E8(obj, 0);
    }
}

M2C_UNK fn_80017884(void *);

void fn_80092DF0(Obj803EAA64 *arg0) {
    extern void *lbl_803EAA64[];

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = (u8 *)lbl_803EAA64;
    arg0->f14 = 0;
}

void *fn_80092E20(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80093B40(S80093ACC *, void *);

s32 fn_80094D18(void *arg0);

void fn_80095144(Obj803EAB08 *arg0, void *arg1, s32 arg2);

void fn_8009518C(Obj803EAB08 *arg0, s32 arg1);

void * fn_800952A0(s32 arg0);

u32 * fn_800952F8(void *arg0, u32 *arg1, u32 arg2);
void fn_80095324(Obj803EAB08 *arg0);

void fn_8009536C(void *arg0);

void fn_80095428(Obj803E94F0 *arg0, void *arg1);

void fn_80095484(u8 *arg0, u8 *arg1);

/* ---- functions from auto/text_80092E80.c (same original file: merged) ---- */
#include "common.h"

void fn_80092E80(s32 arg0,s32 *arg1) {
void *fn_8037EDD0(void *,const void *,u32);
void *fn_8037EEDC(void *,s32,u32);
f64 pow(f32,f32);

u8 *dst=(u8*)arg0;
u8 *table;
s32 count;
s32 channel,i;
u8 *src=(u8*)arg1;
f32 exponent,gain,value;
fn_8037EDD0(dst+0x14,src,0x20);
switch(*(s32*)src) {
case 1:
for(channel=0;channel<3;channel++,src+=4,dst+=256) {
exponent=((T_fn_80093988_p *)src)->f4;
gain=((T_fn_80093988_p *)src)->f10;
for(i=0;i<256;i++) {
value=(f32)pow((f32)i/255.0f,exponent);
value=value*gain;
value=255.0f*value;
if(value>255.0f) value=255.0f;
if(value<0.0f) value=0.0f;
dst[i+0x34]=(u8)(s32)value;
}
} break;
case 2:
for(channel=0;channel<3;channel++,dst+=256) {
for(i=0;i<256;i++) dst[i+0x34]=255-i;
} break;
case 4:
table=dst+0x34;
for(count=0;count<3;count++,dst+=4,table+=256) {
fn_8037EEDC(table,(u8)(s32)((T_fn_80092E80_dst *)dst)->f18,256);
}
break;
}
}

#pragma opt_unroll_loops off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma push
#pragma opt_propagation off

void fn_800930F8(u8 *arg0, u32 *dst, const u32 *src, s32 n) {
    void *fn_8037EDD0(void *, const void *, u32);
    s32 __cvt_fp2unsigned(f32);
    void fn_8000ED4C(const char *, ...);
    extern char lbl_803EAA48[];
    u32 kg, kr, kb, ka;

    switch (((S800930F8 *)arg0)->f14) {
    default:
        fn_8000ED4C(lbl_803EAA48);
    case 0:
        fn_8037EDD0(dst, src, n * 4);
        break;
    case 3: {
        u32 c;
        s32 i;
        u32 gray;
        kr = (u32)(((S800930F8 *)arg0)->f18);
        kg = (u32)(((S800930F8 *)arg0)->f1C);
        kb = (u32)(((S800930F8 *)arg0)->f20);
        for (i = 0; i < n; i++) {
            c = *src++;
            gray = (((c >> 24) * 0x4C + 0xFF) >> 8) + ((((c >> 16) & 0xFF) * 0x96 + 0xFF) >> 8) + ((((c >> 8) & 0xFF) * 0x1D + 0xFF) >> 8);
            *dst++ = (((u8)((gray * kb + 0xFF) >> 8) << 8) | (c & 0xFF)) |
                     (((u8)((gray * kr + 0xFF) >> 8) << 24) | ((u8)((gray * kg + 0xFF) >> 8) << 16));
        }
        break;
    }
    case 5: {
        u32 c;
        s32 i;
        u32 gray;
        kr = (u32)(((S800930F8 *)arg0)->f18);
        kg = (u32)(((S800930F8 *)arg0)->f1C);
        kb = (u32)(((S800930F8 *)arg0)->f20);
        for (i = 0; i < n; i++) {
            c = *src++;
            gray = 0xFF - ((((c >> 24) * 0x4C + 0xFF) >> 8) + ((((c >> 16) & 0xFF) * 0x96 + 0xFF) >> 8) + ((((c >> 8) & 0xFF) * 0x1D + 0xFF) >> 8));
            *dst++ = (((u8)((gray * kb + 0xFF) >> 8) << 8) | (c & 0xFF)) |
                     (((u8)((gray * kr + 0xFF) >> 8) << 24) | ((u8)((gray * kg + 0xFF) >> 8) << 16));
        }
        break;
    }
    case 6: {
        u32 inv;
        s32 g;
        u32 gray;
        s32 i;
        u32 c;
        s32 r;
        s32 b;
        u32 t;
        u32 s;
        u32 tt, s1, rt, b2, bl, blue, gg, rr, bb;
        u32 xx, yy;
        kr = (u32)(((S800930F8 *)arg0)->f18);
        kg = (u32)(((S800930F8 *)arg0)->f1C);
        kb = (u32)(((S800930F8 *)arg0)->f20);
        ka = (u32)(((S800930F8 *)arg0)->f24);
        inv = 0xFF - ka;
        for (i = 0; i < n; i++) {
            c = *src;
            b = (c & 0xFF00) >> 8;
            g = (c >> 16) & 0xFF;
            r = c >> 24;
            gg = (u32)g * 0x96; rr = (u32)r * 0x4C; s1 = (gg + 0xFF) >> 8; bb = (u32)b * 0x1D;
            b2 = rr + 0xFF; rt = b2 >> 8; blue = bb + 0xFF; tt = rt + s1; bl = blue >> 8;
            gray = bl + tt;
            s = (u32)(((S800930F8 *)arg0)->f30);
            t = (gray * kb + 0xFF) >> 8;
            xx = (b * inv + 0xFF) >> 8;
            b = s + xx + ((t * ka + 0xFF) >> 8);
            if (b > 0xFF) b = 0xFF;
            if (b < 0) b = 0;
            s = (u32)(((S800930F8 *)arg0)->f28);
            t = (gray * kr + 0xFF) >> 8;
            xx = (r * inv + 0xFF) >> 8;
            r = s + xx + ((t * ka + 0xFF) >> 8);
            if (r > 0xFF) r = 0xFF;
            if (r < 0) r = 0;
            s = (u32)(((S800930F8 *)arg0)->f2C);
            t = (gray * kg + 0xFF) >> 8;
            xx = (g * inv + 0xFF) >> 8;
            g = s + xx + ((t * ka + 0xFF) >> 8);
            if (g > 0xFF) g = 0xFF;
            if (g < 0) g = 0;
            *dst++ = ((u8)c | ((u8)b << 8)) | (((u8)r << 24) | ((u8)g << 16));
            src++;
        }
        break;
    }
    case 1:
    case 2:
    case 4: {
        u32 c;
        s32 i;
        for (i = 0; i < n; i++) {
            c = *src++;
            *dst++ = ((arg0[0x234 + ((c >> 8) & 0xFF)] << 8) | (c & 0xFF)) |
                     ((arg0[0x34 + (c >> 24)] << 24) | (arg0[0x134 + ((c >> 16) & 0xFF)] << 16));
        }
        break;
    }
    }
}
#pragma pop
#pragma opt_unroll_loops reset

void fn_80093760(void *arg0,void *arg1) {
Event80093760 *fn_803AF448(void *);
void fn_8037D0E8(void *,s32);
void *fn_803ACD98(void *,s8 *,s32,s32);
s32 strlen(const char *);
extern s8 lbl_8056F430[8];
Value80093760 a,b;
Event80093760 *root,*node;
T80095428_prev *obj;
s8 *str;
Value80093760 *value;
s32 len,i;
root=fn_803AF448(arg1);
root->unk4=1;root->unk10=2;
str=lbl_8056F430;
obj=root->str;
if(obj && --obj->f8==0) fn_8037D0E8(obj,0);
if(str && *str) {
len=strlen((char *)str);
if(!str || len<=0) obj=NULL;
else obj=fn_803ACD98(&root->str,str,len,0);
root->str=obj;
} else root->str=NULL;
node=fn_803AF448(root);
a.value.i=((S800930F8 *)arg0)->f14;a.obj=NULL;a.type=0;
AssignEvent80093760(node,&a);
ReleaseValue80093760(&a);
value=&b;
for(i=0;i<7;i++) {
node=fn_803AF448(root);
b.value.f=((S800930F8 *)arg0)->f18;b.obj=NULL;b.type=1;
AssignEvent80093760(node,&b);
ReleaseValue80093760(value);
arg0=(u8 *)arg0+4;
}
}

void fn_80093988(s32 arg0, s32 arg1) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
        struct { s32 hi; f32 lo; } f;
    } Word;
    void fn_80092E80(s32, s32 *);
    u64 fn_803AD394(Word *);
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803AD7F8(Word *);
    s32 buf[8];
    Word x;
    Word t1;
    Word t2;
    Word t3;
    Word t4;
    f32 *p;
    s32 i;

    t1.v = fn_803AD5E0(arg1, 0);
    x = t1;
    t2.v = fn_803AD394(&x);
    buf[0] = t2.i.lo;
    p = (f32 *) buf;
    for (i = 0; i < 7; i++) {
        t3.v = fn_803AD7F8(&x);
        x = t3;
        t4.v = fn_803AD394(&x);
        *++p = t4.f.lo;
    }
    fn_80092E80(arg0, buf);
}

M2C_UNK fn_80093A40(s32 *arg0) {
    struct {
        s32 id;
        s32 count;
        s32 args[8];
    } *msg = (void *) arg0;
    s32 *p;

    msg->args[0] = 0;
    for (p = msg->args + 1; p < msg->args + 8; p++) {
        *p = 0;
    }
    msg->count = 0;
    msg->id = 0xFFFF;
    msg->count = 0;
    ((S80093A40 *)arg0)->f8 = 0;
    ((S80093A40 *)arg0)->fC = 0;
    ((S80093A40 *)arg0)->f10 = 0;
    ((S80093A40 *)arg0)->f14 = 0;
    ((S80093A40 *)arg0)->f18 = 0;
    ((S80093A40 *)arg0)->f1C = 0;
    ((S80093A40 *)arg0)->f20 = 0;
    ((S80093A40 *)arg0)->f24 = 0;
    ((S80093A40 *)arg0)->f28 = 0;
    ((S80093A40 *)arg0)->f2C = 0;
    ((S80093A40 *)arg0)->f30 = 0;
    ((S80093A40 *)arg0)->f34 = 0;
    ((S80093A40 *)arg0)->f38 = 0;
    ((S80093A40 *)arg0)->f3C = 0;
    ((S80093A40 *)arg0)->f40 = 0;
}

void *fn_80093ACC(void *arg0, s32 *arg1) {
    struct {
        s32 id;
        s32 count;
        s32 args[8];
    } *msg = arg0;
    s32 *p;

    msg->args[0] = 0;
    for (p = msg->args + 1; p < msg->args + 8; p++) {
        *p = 0;
    }
    ((S80093ACC *)arg0)->f2C = 0;
    fn_80093B40(arg0, arg1);
    return arg0;
}

void fn_80093B40(S80093ACC *arg0, void *arg1) {
    if (arg0 != arg1) {
        arg0->f0 = (s32) ((T80093B40_arg1 *)arg1)->f0;
        arg0->f4 = (s32) ((T80093B40_arg1 *)arg1)->f4;
        arg0->f8 = (s32) ((T80093B40_arg1 *)arg1)->f8;
        arg0->fC = (s32) ((T80093B40_arg1 *)arg1)->fC;
        arg0->f10 = (s32) ((T80093B40_arg1 *)arg1)->f10;
        arg0->f14 = (s32) ((T80093B40_arg1 *)arg1)->f14;
        arg0->f18 = (s32) ((T80093B40_arg1 *)arg1)->f18;
        arg0->f1C = (s32) ((T80093B40_arg1 *)arg1)->f1C;
        arg0->f20 = (s32) ((T80093B40_arg1 *)arg1)->f20;
        arg0->f24 = (s32) ((T80093B40_arg1 *)arg1)->f24;
        arg0->f28 = (s32) ((T80093B40_arg1 *)arg1)->f28;
        arg0->f2C = (s32) ((T80093B40_arg1 *)arg1)->f2C;
        arg0->f30 = 0;
        arg0->f34 = 0;
        arg0->f38 = 0;
        arg0->f3C = 0;
        arg0->f40 = 0;
    }
}

M2C_UNK fn_80093BC4(s32 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80095428(Obj803E94F0 *, void *);
    void fn_80095484(u8 *, u8 *);

    if (arg0 != NULL) {
        if (((S80093BC4 *)arg0)->f30 != NULL) {
            fn_80095428(((S80093BC4 *)arg0)->f30, arg0);
        }
        if (((u8 *)((S80093BC4 *)arg0)->f34) != NULL) {
            fn_80095484(((u8 *)((S80093BC4 *)arg0)->f34), (u8 *) arg0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *fn_80093C3C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_803AD26C(void *);
    void fn_80095324(Obj803EAB08 *);
    void fn_8009518C(Obj803EAB08 *, s32);
    extern void *lbl_803EAB08[];
    extern void *lbl_803EAA70[];
    struct {
        u8 pad[0x3C];
        u32 f[7];
    } *s = arg0;
    u32 *p;

    fn_800177E8(arg0, arg1);
    ((Obj803EAB08 *)arg0)->f10 = lbl_803EAB08;
    ((Obj803EAB08 *)arg0)->f38 = 0;
    for (p = s->f; p < s->f + 7; p++) {
        *p = 0;
    }
    ((Obj803EAB08 *)arg0)->f7C = 0;
    ((Obj803EAB08 *)arg0)->f80 = 0;
    fn_803AD26C((u8 *)arg0 + 0x88);
    ((Obj803EAB08 *)arg0)->f0 = 0x544E554D;
    fn_80095324(arg0);
    ((Obj803EAB08 *)arg0)->f6C = 0;
    ((Obj803EAB08 *)arg0)->f84 = arg2;
    fn_8009518C(arg0, (s32)lbl_803EAA70);
    return arg0;
}

void *fn_80093D04(u8 *arg0, s32 arg1) {
    void fn_8009536C(void *);
    M2C_UNK fn_8000D810(void *);
    void fn_8037D0E8(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern void *lbl_803EAB08[];
    s32 temp_r0;
    T80095428_prev *temp_r3;
    void *next;
    T80095428_prev *p;

    if (arg0 != NULL) {
        ((Obj803EAB08 *)arg0)->f10 = (u8 *)lbl_803EAB08;
        fn_8009536C(arg0);
        p = ((Obj803EAB08 *)arg0)->f6C;
        while (p != NULL) {
            next = p->f4;
            fn_8000D810(p);
            p = next;
        }
        if ((arg0 + 0x7C != NULL) && (((Obj803EAB08 *)arg0)->f7C != NULL)) {
            temp_r3 = ((Obj803EAB08 *)arg0)->f7C;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80093DC0(Obj8040A078 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    s32 fn_80094D18(void *);
    extern const char lbl_803EAAC0[24];
    extern const char lbl_8056F454[5];
    extern const char lbl_8056F45C[5];
    extern char *lbl_8056FC10;
    char *name;
    char *entry;

    if (arg0->f4 & 0x80000000) {
        entry = arg0->f7C;
        if (entry != NULL) {
            name = entry + 0xC;
        } else {
            name = lbl_8056FC10;
        }
        fn_8000ECA8(lbl_803EAAC0, arg1, name, arg0->f58, fn_80094D18(arg0) != 0 ? lbl_8056F454 : lbl_8056F45C);
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_80093E54(void *self) {
s32 fn_80094D18(void*);
void *fn_800952A0(s32);
u32 *fn_800952F8(void*,u32*,u32);
void fn_80095484(u8*,u8*);
void fn_8000ED4C(const char*,...);
void *fn_803ACD98(void*,s8*,s32,s32);
s32 strlen(const char*);
struct { s8 *p; } str;
u8 *node;
u8 *walk;
u8 *arg0=(u8*)self;
void *entry;
u32 stateFlags;
s32 handlerWord;
u32 type;
s32 len;
T80095428_prev *obj;
u8 flags;
if(fn_80094D18(arg0))return;
switch (((Obj8040A078 *)arg0)->f5C) {
case 0: idle:
for(;;){
stateFlags=((Obj8040A078 *)arg0)->f4&0xdfffffff;
node=((Obj8040A078 *)arg0)->f60;
((Obj8040A078 *)arg0)->f5C=0;
stateFlags&=0x7fffffff;
((Obj8040A078 *)arg0)->f4=stateFlags;
if(!node)return;
if(((S80093BC4 *)node)->f0!=2)break;
fn_80095484(arg0,node);
if(((S80093BC4 *)node)->f34==0 && !(((S80093BC4 *)node)->f40&0x80) && !(((S80093BC4 *)node)->f40&0x10))fn_80093BC4((s32*)node,1);
}
if(((S80093BC4 *)node)->f0!=1){
node=(u8*)fn_800952A0((s32)self);
((S80093BC4 *)node)->f3C=((Obj8040A078 *)arg0)->f60;
((Obj8040A078 *)arg0)->f60=node;
}
goto lookup;
case 1: next:
for(;;){
stateFlags=((Obj8040A078 *)arg0)->f4|0x20000000;
node=((Obj8040A078 *)arg0)->f60;
((Obj8040A078 *)arg0)->f5C=1;
stateFlags&=0x7fffffff;
((Obj8040A078 *)arg0)->f4=stateFlags;
if(!node)return;
if(((S80093BC4 *)node)->f0!=1)break;
fn_80095484(arg0,node);
if(((S80093BC4 *)node)->f34==0 && !(((S80093BC4 *)node)->f40&0x80) && !(((S80093BC4 *)node)->f40&0x10))fn_80093BC4((s32*)node,1);
}
lookup:
walk=((Obj8040A078 *)arg0)->f6C;
entry=0;
while(walk && !entry){
entry=fn_800952F8(arg0,((u32 *)((S80093BC4 *)walk)->f0),((T80095428_prev *)((Obj8040A078 *)arg0)->f60)->f0);
walk=((u8 *)((S80093BC4 *)walk)->f4);
}
if(!entry){
fn_8000ED4C((char*)lbl_803EAAD8);
walk=((Obj8040A078 *)arg0)->f60;
fn_80095484(arg0,walk);
if(((S80093BC4 *)walk)->f34==0 && !(((S80093BC4 *)walk)->f40&0x80) && !(((S80093BC4 *)walk)->f40&0x10))fn_80093BC4((s32*)walk,1);
goto next;
}
handlerWord=((T80093E54_entry *)entry)->f8;
((Obj8040A078 *)arg0)->f74=((T80093E54_entry *)entry)->fC;
obj=((Obj8040A078 *)arg0)->f7C;
((Obj8040A078 *)arg0)->f70=handlerWord;
((Obj8040A078 *)arg0)->f78=((T80093E54_entry *)entry)->f10;
str.p=((T80093E54_entry *)entry)->f4;
if(obj && --obj->f8==0)fn_8037D0E8(obj,0);
if(str.p && *str.p){
len=strlen((char*)str.p);
if(!str.p || len<=0)obj=0;
else obj=fn_803ACD98(arg0+0x7c,str.p,len,0);
((Obj8040A078 *)arg0)->f7C=obj;
}else ((Obj8040A078 *)arg0)->f7C=0;
node=((Obj8040A078 *)arg0)->f60;
((Obj8040A078 *)arg0)->f34=((S80093BC4 *)node)->f4;
((Obj8040A078 *)arg0)->f38=((S80093BC4 *)node)->f8;
((Obj8040A078 *)arg0)->f3C=((S80093BC4 *)node)->fC;
((Obj8040A078 *)arg0)->f40=((S80093BC4 *)node)->f10;
((Obj8040A078 *)arg0)->f44=((S80093BC4 *)node)->f14;
((Obj8040A078 *)arg0)->f48=((S80093BC4 *)node)->f18;
((Obj8040A078 *)arg0)->f4C=((S80093BC4 *)node)->f1C;
((Obj8040A078 *)arg0)->f50=((S80093BC4 *)node)->f20;
((Obj8040A078 *)arg0)->f54=((S80093BC4 *)node)->f24;
((Obj8040A078 *)arg0)->f58=((S80093BC4 *)node)->f28;
((S80093BC4 *)node)->f40|=0x10;
case 2:
((Obj8040A078 *)arg0)->f5C=2;
((Obj8040A078 *)arg0)->f4|=0xa0000000;
((Obj8040A078 *)arg0)->f64=((Obj8040A078 *)arg0)->f60;
#pragma cplusplus on
(((EventMachine93E54*)arg0)->*((EventMachine93E54*)arg0)->handler)();
#pragma cplusplus reset
flags=((Obj8040A078 *)arg0)->f90;
if(flags&0x40){
flags&=0xbf;
((Obj8040A078 *)arg0)->f90=flags;
if(!(flags&0x80)){
M2C_FIELD(((Obj8040A078 *)arg0)->f64,u32*,4)=((Obj8040A078 *)arg0)->f34;
node=((Obj8040A078 *)arg0)->f64;
stateFlags=((Obj8040A078 *)arg0)->f38;
((S80093BC4 *)node)->f8=stateFlags;
node=((Obj8040A078 *)arg0)->f64;
stateFlags=((Obj8040A078 *)arg0)->f3C;
((S80093BC4 *)node)->fC=stateFlags;
node=((Obj8040A078 *)arg0)->f64;
stateFlags=((Obj8040A078 *)arg0)->f40;
((S80093BC4 *)node)->f10=stateFlags;
node=((Obj8040A078 *)arg0)->f64;
stateFlags=((Obj8040A078 *)arg0)->f44;
((S80093BC4 *)node)->f14=stateFlags;
node=((Obj8040A078 *)arg0)->f64;
stateFlags=((Obj8040A078 *)arg0)->f48;
((S80093BC4 *)node)->f18=stateFlags;
node=((Obj8040A078 *)arg0)->f64;
stateFlags=((Obj8040A078 *)arg0)->f4C;
((S80093BC4 *)node)->f1C=stateFlags;
node=((Obj8040A078 *)arg0)->f64;
stateFlags=((Obj8040A078 *)arg0)->f50;
((S80093BC4 *)node)->f20=stateFlags;
node=((Obj8040A078 *)arg0)->f64;
stateFlags=((Obj8040A078 *)arg0)->f54;
((S80093BC4 *)node)->f24=stateFlags;
node=((Obj8040A078 *)arg0)->f64;
stateFlags=((Obj8040A078 *)arg0)->f58;
((S80093BC4 *)node)->f28=stateFlags;
((Obj8040A078 *)arg0)->f64=0;
goto next;
}
}
if(flags&0x80){
node=((Obj8040A078 *)arg0)->f64;
type=((S80093BC4 *)node)->f0;
((Obj8040A078 *)arg0)->f90&=0x7f;
((S80093BC4 *)node)->f40|=0x20;
((T80095428_prev *)((Obj8040A078 *)arg0)->f64)->f40&=0xef;
((T80095428_prev *)((Obj8040A078 *)arg0)->f64)->f2C=((Obj8040A078 *)arg0)->f80;
fn_80095484(arg0,((Obj8040A078 *)arg0)->f64);
node=((Obj8040A078 *)arg0)->f64;
if(((S80093BC4 *)node)->f34==0 && !(((S80093BC4 *)node)->f40&0x80) && !(((S80093BC4 *)node)->f40&0x10))fn_80093BC4((s32*)node,1);
((Obj8040A078 *)arg0)->f64=0;
if(type!=2)goto next;
goto idle;
}
((Obj8040A078 *)arg0)->f64=0;
}
}
#pragma opt_common_subs on /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8009429C(T8009429C_arg0 *arg0, s32 *arg1) {
    arg0->f90 = (u8) (arg0->f90 | 0x80);
    arg0->f80 = (s32) *arg1;
}

s32 fn_800942B4(s32 arg0, s32 *arg1) {
    void *fn_8000D760(s32);
    void *fn_80093ACC(void *, s32 *);
    void *item;
    void *next;
    T80095428_prev *node;

    item = fn_8000D760(0x44);
    if (item != NULL) {
        item = fn_80093ACC(item, arg1);
    }
    if (item == NULL) {
        return 0;
    }
    node = ((Obj8040A4D0 *)arg0)->f60;
    if (node == NULL) {
        ((Obj8040A4D0 *)arg0)->f60 = item;
    } else {
        for (; (next = node->f3C) != NULL; node = next) {
        }
        node->f3C = item;
    }
    ((Obj8040A4D0 *)arg0)->f4 |= 0x80000000;
    return (s32) item;
}

s32 fn_80094348(s32 arg0, s32 arg1) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x14];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 0;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_800943B0(s32 arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 1;
    buf[2] = *arg2;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_8009442C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 2;
    buf[2] = *arg2;
    buf[3] = *arg3;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_800944BC(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 3;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094540(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 4;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_800945D0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 5;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_8009466C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 6;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    buf[7] = *arg7;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094714(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 7;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    buf[7] = *arg7;
    buf[8] = *arg8;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_800947C8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 *arg9) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 8;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    buf[7] = *arg7;
    buf[8] = *arg8;
    buf[9] = *arg9;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094888(s32 arg0, s32 arg1, s32 *arg2) {
    s32 fn_800942B4(s32, s32 *);
    void fn_8000ED4C(const char *, ...);
    void fn_80095144(Obj803EAB08 *, void *, s32);
    extern const char lbl_803EAAF4[];
    s32 temp_r3;

    if (arg1 == 0 || arg2 == NULL) {
        fn_8000ED4C(lbl_803EAAF4);
        return 0;
    }
    temp_r3 = fn_800942B4(arg1, arg2);
    fn_80095144((void *) arg0, (void *) temp_r3, 1);
    return temp_r3;
}

s32 fn_80094904(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 0;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_8009497C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 1;
    buf[2] = *arg3;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094A08(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 2;
    buf[2] = *arg3;
    buf[3] = *arg4;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094A88(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 3;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094B14(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 4;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    buf[5] = *arg6;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094BAC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 5;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    buf[5] = *arg6;
    buf[6] = *arg7;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094C50(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 *arg9, s32 *arg10) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 8;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    buf[5] = *arg6;
    buf[6] = *arg7;
    buf[7] = *arg8;
    buf[8] = *arg9;
    buf[9] = *arg10;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094D18(void *arg0) {
    u8 flags;
    T80095428_prev *p;

    for (p = ((Obj8040A078 *)arg0)->f68; p != NULL; p = p->f38) {
        flags = p->f40;
        if ((flags & 0x40) && !(flags & 0x20)) {
            return 1;
        }
    }
    return 0;
}

s32 fn_80094D50(s32 arg0, s32 *arg1) {
    void *fn_8000D760(s32);
    void *fn_80093ACC(void *, s32 *);
    S80093ACC *var_r3;
    void *end;
    T80095428_prev *cur;

    var_r3 = fn_8000D760(0x44);
    if (var_r3 != NULL) {
        var_r3 = fn_80093ACC(var_r3, arg1);
    }
    if (var_r3 == NULL) {
        return 0;
    }
    end = ((Obj80407660 *)arg0)->f64;
    cur = ((Obj80407660 *)arg0)->f60;
    ((Obj80407660 *)arg0)->f90 |= 0x40;
    if (cur == end) {
        var_r3->f3C = cur;
        ((Obj80407660 *)arg0)->f60 = var_r3;
    } else {
        while (cur->f3C != end) {
            cur = cur->f3C;
        }
        cur->f3C = var_r3;
        var_r3->f3C = ((Obj80407660 *)arg0)->f64;
    }
    return (s32) var_r3;
}

s32 fn_80094DF4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x14];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 0;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094E5C(s32 arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 1;
    buf[2] = *arg2;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094ED8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 2;
    buf[2] = *arg2;
    buf[3] = *arg3;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094F68(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 3;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_80094FEC(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 4;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

s32 fn_8009507C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 5;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

void fn_80095118(void *arg0) {
    void fn_8009429C(T8009429C_arg0 *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80095144(Obj803EAB08 *arg0, void *arg1, s32 arg2) {
    void *next;
    T80095428_prev *node;

    node = arg0->f68;
    if (node == NULL) {
        arg0->f68 = arg1;
    } else {
        for (; (next = node->f38) != NULL; node = next) {
        }
        node->f38 = arg1;
    }
    if (arg2 != 0) {
        ((T80095428_prev *)arg1)->f40 |= 0x40;
    }
    M2C_FIELD(arg1, void **, 0x30) = arg0;
}

void fn_8009518C(Obj803EAB08 *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    T80095428_prev *temp_r3;

    temp_r3 = fn_8000D760(8);
    if (temp_r3 != NULL) {
        temp_r3->f0 = arg1;
        temp_r3->f4 = (void *) arg0->f6C;
        arg0->f6C = temp_r3;
    }
}

s32 fn_800951E0(S800951E0 *arg0, T800951E0_arg1 *arg1) {
    void *owner = arg1->f30;

    if (owner != NULL && owner != arg0) {
        return 0;
    }
    if (owner == NULL) {
        arg1->f38 = arg0->f68;
        arg0->f68 = arg1;
        arg1->f30 = arg0;
    }
    arg1->f40 |= 0x80;
    return 1;
}

s32 fn_80095228(void *arg0, void *arg1) {
    void fn_80095428(Obj803E94F0 *, void *);
    M2C_UNK fn_80093BC4(M2C_UNK *, s32);
    u8 flags;

    if (((S80093BC4 *)arg1)->f30 != arg0) {
        return 0;
    }
    fn_80095428(arg0, arg1);
    flags = ((S80093BC4 *)arg1)->f40 & 0x7F;
    ((S80093BC4 *)arg1)->f40 = flags;
    if (((S80093BC4 *)arg1)->f34 == 0 && !(flags & 0x80) && !(flags & 0x10)) {
        fn_80093BC4(arg1, 1);
    }
    return 1;
}

void *fn_800952A0(s32 arg0) {
    void *fn_8000D760(s32);
    M2C_UNK fn_80093A40(s32 *);
    void *var_r3;

    var_r3 = fn_8000D760(0x44);
    if (var_r3 != NULL) {
        var_r3 = (void *) fn_80093A40(var_r3);
    }
    if (var_r3 == NULL) {
        return NULL;
    }
    ((S80093A40 *)var_r3)->f0 = 1;
    ((S80093A40 *)var_r3)->f34 = arg0;
    return var_r3;
}

u32 *fn_800952F8(void *arg0, u32 *arg1, u32 arg2) {
    while (*arg1 != 0) {
        if (*arg1 == arg2) {
            return arg1;
        }
        arg1 += 5;
    }
    return NULL;
}

typedef struct Pair80095324 { s32 x, y; } Pair80095324;
typedef struct Vec80095324 { Pair80095324 p; s32 z; } Vec80095324;
extern Vec80095324 lbl_803C9750;
void fn_80095324(Obj803EAB08 *arg0) {

    arg0->f84 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    M2C_FIELD(arg0, Pair80095324 *, 0x70) = lbl_803C9750.p;
    arg0->f78 = lbl_803C9750.z;
    arg0->f90 = 0;
    arg0->f80 = 0;
    arg0->f34 = 0;
    arg0->f58 = 0;
}

void fn_8009536C(void *arg0) {
M2C_UNK fn_80093BC4(s32 *, s32);
void *p;
while ((p=((Obj803EAB08 *)arg0)->f60) != NULL) {
((Obj803EAB08 *)arg0)->f60=((S80093BC4 *)p)->f3C;
((S80093BC4 *)p)->f34=0;
((S80093BC4 *)p)->f3C=0;
((S80093BC4 *)p)->f40&=0xEF;
if(((S80093BC4 *)p)->f34==0 && !(((S80093BC4 *)p)->f40&0x80) && !(((S80093BC4 *)p)->f40&0x10)) fn_80093BC4(p,1);
}
while((p=((Obj803EAB08 *)arg0)->f68) != NULL) {
((Obj803EAB08 *)arg0)->f68=((S80093BC4 *)p)->f38;
((S80093BC4 *)p)->f30=0;
((S80093BC4 *)p)->f38=0;
((S80093BC4 *)p)->f40&=0x3F;
}
((Obj803EAB08 *)arg0)->f64=0;
}

void fn_80095428(Obj803E94F0 *arg0, void *arg1) {
    T80095428_prev *node;
    T80095428_prev *prev;

    node = arg0->f68;
    prev = NULL;
    while (node != NULL) {
        if (node == arg1) {
            if (prev == NULL) {
                arg0->f68 = node->f38;
            } else {
                prev->f38 = node->f38;
            }
            break;
        }
        prev = node;
        node = node->f38;
    }
    if (node != NULL) {
        ((T80095428_prev *)arg1)->f30 = NULL;
        ((T80095428_prev *)arg1)->f38 = NULL;
    }
}

void fn_80095484(u8 *arg0, u8 *arg1) {
    u8 *cur = *(u8 **)(arg0 + 0x60);
    u8 *prev = NULL;
    while (cur != NULL) {
        if (cur == arg1) {
            if (prev == NULL) {
                *(u8 **)(arg0 + 0x60) = *(u8 **)(cur + 0x3C);
            } else {
                *(u8 **)(prev + 0x3C) = *(u8 **)(cur + 0x3C);
            }
            break;
        }
        prev = cur;
        cur = *(u8 **)(cur + 0x3C);
    }
    if (cur != NULL) {
        *(u32 *)(arg1 + 0x34) = 0;
        *(u32 *)(arg1 + 0x3C) = 0;
    }
}

/* ---- functions from auto/text_800954E0.c (same original file: merged) ---- */

typedef struct { s32 x, y, z; } Triple800954E0;

extern void *lbl_803EAA70[];

void fn_800954E0(void) {
 M2C_FIELD(lbl_803EAA70, Triple800954E0 *, 0x44) = *(const Triple800954E0 *)&lbl_803C9750;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F0)(void) = fn_800954E0;
#pragma force_active reset

/* .data 803EAA48-803EAB48 */
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void fn_800074F8();
void fn_8006B61C();
extern u8 lbl_8056F438[];
extern u8 lbl_8056F440[];
extern u8 lbl_8056F448[];
extern u8 lbl_8056F450[];
char lbl_803EAA48[] = "Palette Effector Invalid";
void *lbl_803EAA64[3] = {
    0, 0, (void *)fn_80092E20
};
void *lbl_803EAA70[20] = {
    (void *)0x00000001, &lbl_8056F438, 0, (void *)0xFFFFFFFF,
    (void *)fn_80095118, (void *)0x00000002, &lbl_8056F440, 0,
    (void *)0xFFFFFFFF, (void *)fn_80095118, (void *)0x00000003, &lbl_8056F448,
    0, (void *)0xFFFFFFFF, (void *)fn_80095118, 0,
    &lbl_8056F450, 0, 0, 0
};
__declspec(section ".data") const char lbl_803EAAC0[24] = " [UNIT]%s:%s:mode=%d:%s";
u8 lbl_803EAAD8[] = "[Unit]:Command Not Found.";
__attribute__((aligned(4))) __declspec(section ".data") const char lbl_803EAAF4[] = "Null Pointer";
__attribute__((aligned(8))) void *lbl_803EAB08[16] = {
    0, 0, (void *)fn_80093D04, (void *)fn_80093E54,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70,
    (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0
};

#pragma explicit_zero_data on
s8 lbl_8056F430[8] = "Palette";
u8 lbl_8056F438[6] = "start";
u8 lbl_8056F440[5] = "stop";
u8 lbl_8056F448[5] = "load";
u8 lbl_8056F450[4] = "\0\0\0";
__declspec(section ".sdata") const char lbl_8056F454[5] = "Wait";
__declspec(section ".sdata") const char lbl_8056F45C[5] = "Exec";
