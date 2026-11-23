/* Functions from 0x8017A34C to 0x8017C110, found by decomp-toolkit. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8017BBC8_0 { u8 p0[0x8]; s32 f8; } Vfn_8017BBC8_0;
/* S8017A400: first parameter of fn_8017A400, fn_8017A58C, fn_8017A6C4, fn_8017A7F4, fn_8017A944, fn_8017AB40, fn_8017AC78, fn_8017AD40, fn_8017AEE4, fn_8017AFD8, fn_8017B098, fn_8017B1C0, fn_8017B274, fn_8017B38C, fn_8017B444, fn_8017B4F8, fn_8017B6CC, fn_8017B828, fn_8017B9E4, fn_8017BB14, fn_8017BBC8 (merged: same object) */
#define S8017A400_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    void *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    u8 p40[0xC]; \
    s32 f4C; \
    u8 p50[0x26C]; \
    u16 f2BC; \
    u8 p2BE[0x16]; \
    s32 f2D4; \
    u8 p2D8[0x4]; \
    s32 f2DC;
typedef struct S8017A400 { S8017A400_MEMBERS } S8017A400;
/* Obj80404240: vtable lbl_80404240 (auto/text_8017A33C.c) */
#define Obj80404240_MEMBERS \
    void *f0; \
    u8 p4[0x298]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    struct Obj80404240_f2B0 *f2B0; \
    u8 p2B4[0xC]; \
    void *f2C0; \
    u8 p2C4[0x10]; \
    s32 f2D4;
typedef struct Obj80404240 { Obj80404240_MEMBERS } Obj80404240;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80404240_f2B0 Obj80404240_f2B0;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct T_fn_8017A400_obj T_fn_8017A400_obj;
typedef struct T_fn_8017A58C_obj T_fn_8017A58C_obj;
typedef struct T_fn_8017A6C4_obj T_fn_8017A6C4_obj;
typedef struct T_fn_8017A7F4_obj T_fn_8017A7F4_obj;
typedef struct T_fn_8017A944_obj T_fn_8017A944_obj;
typedef struct T_fn_8017AB40_param T_fn_8017AB40_param;
typedef struct T_fn_8017AB40_obj T_fn_8017AB40_obj;
typedef struct T_fn_8017AC78_obj T_fn_8017AC78_obj;
typedef struct T_fn_8017AD40_manager T_fn_8017AD40_manager;
typedef struct T_fn_8017AD40_obj T_fn_8017AD40_obj;
typedef struct T_fn_8017AEE4_param T_fn_8017AEE4_param;
typedef struct T_fn_8017AEE4_obj T_fn_8017AEE4_obj;
typedef struct T_fn_8017AFD8_obj T_fn_8017AFD8_obj;
typedef struct T_fn_8017B098_obj T_fn_8017B098_obj;
typedef struct T_fn_8017B1C0_obj T_fn_8017B1C0_obj;
typedef struct T_fn_8017B274_manager T_fn_8017B274_manager;
typedef struct T_fn_8017B274_obj T_fn_8017B274_obj;
typedef struct T_fn_8017B38C_obj T_fn_8017B38C_obj;
typedef struct T_fn_8017B444_obj T_fn_8017B444_obj;
typedef struct T_fn_8017B4F8_obj T_fn_8017B4F8_obj;
typedef struct T_fn_8017B6CC_obj T_fn_8017B6CC_obj;
typedef struct T_fn_8017B828_param T_fn_8017B828_param;
typedef struct T_fn_8017B828_obj T_fn_8017B828_obj;
typedef struct T_fn_8017B9E4_obj T_fn_8017B9E4_obj;
typedef struct T_fn_8017BB14_obj T_fn_8017BB14_obj;
typedef struct T_fn_8017BBC8_obj T_fn_8017BBC8_obj;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x2C]; \
    s32 f2C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x98]; \
    s32 f98; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80404240_f2B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80404240_f2B0 { Obj80404240_f2B0_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
#define T_fn_8017A400_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017A400_obj { T_fn_8017A400_obj_MEMBERS };
#define T_fn_8017A58C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017A58C_obj { T_fn_8017A58C_obj_MEMBERS };
#define T_fn_8017A6C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017A6C4_obj { T_fn_8017A6C4_obj_MEMBERS };
#define T_fn_8017A7F4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017A7F4_obj { T_fn_8017A7F4_obj_MEMBERS };
#define T_fn_8017A944_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017A944_obj { T_fn_8017A944_obj_MEMBERS };
#define T_fn_8017AB40_param_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct T_fn_8017AB40_param { T_fn_8017AB40_param_MEMBERS };
#define T_fn_8017AB40_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017AB40_obj { T_fn_8017AB40_obj_MEMBERS };
#define T_fn_8017AC78_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017AC78_obj { T_fn_8017AC78_obj_MEMBERS };
#define T_fn_8017AD40_manager_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct T_fn_8017AD40_manager { T_fn_8017AD40_manager_MEMBERS };
#define T_fn_8017AD40_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017AD40_obj { T_fn_8017AD40_obj_MEMBERS };
#define T_fn_8017AEE4_param_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct T_fn_8017AEE4_param { T_fn_8017AEE4_param_MEMBERS };
#define T_fn_8017AEE4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017AEE4_obj { T_fn_8017AEE4_obj_MEMBERS };
#define T_fn_8017AFD8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017AFD8_obj { T_fn_8017AFD8_obj_MEMBERS };
#define T_fn_8017B098_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017B098_obj { T_fn_8017B098_obj_MEMBERS };
#define T_fn_8017B1C0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017B1C0_obj { T_fn_8017B1C0_obj_MEMBERS };
#define T_fn_8017B274_manager_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct T_fn_8017B274_manager { T_fn_8017B274_manager_MEMBERS };
#define T_fn_8017B274_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017B274_obj { T_fn_8017B274_obj_MEMBERS };
#define T_fn_8017B38C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017B38C_obj { T_fn_8017B38C_obj_MEMBERS };
#define T_fn_8017B444_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017B444_obj { T_fn_8017B444_obj_MEMBERS };
#define T_fn_8017B4F8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017B4F8_obj { T_fn_8017B4F8_obj_MEMBERS };
#define T_fn_8017B6CC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017B6CC_obj { T_fn_8017B6CC_obj_MEMBERS };
#define T_fn_8017B828_param_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
struct T_fn_8017B828_param { T_fn_8017B828_param_MEMBERS };
#define T_fn_8017B828_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017B828_obj { T_fn_8017B828_obj_MEMBERS };
#define T_fn_8017B9E4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017B9E4_obj { T_fn_8017B9E4_obj_MEMBERS };
#define T_fn_8017BB14_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017BB14_obj { T_fn_8017BB14_obj_MEMBERS };
#define T_fn_8017BBC8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017BBC8_obj { T_fn_8017BBC8_obj_MEMBERS };
extern void *lbl_80403FD8[0x9A];
extern void *lbl_80404240[0xC];
static inline f32 ScaleAmountA944(f32 ratio, f32 elapsed) { return ratio * elapsed; }
typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;
typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;
static inline s32 VariantIntB4F8(Variant *v) { if(v->type==0) return v->value.i; if(v->type==1) return (s32)v->value.f; return 0; }
static inline f32 VariantFloatB4F8(Variant *v) {  if(v->type==0) return (f32)v->value.i; if(v->type==1) return v->value.f; return 0.0f; }

void *fn_8017A34C(s32 arg0) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    Obj80404240 *temp_r3;

    temp_r3 = fn_8000D760(0x2E0);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = lbl_803EB318;
        __construct_array((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        ((Obj80404240 *)temp_r3)->f2B0 = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        temp_r3->f0 = lbl_80404240;
        temp_r3->f2C0 = (char *) lbl_80404240 + 0x1C;
    }
    return temp_r3;
}

void fn_8017A400(S8017A400 *arg0) {
    s32 fn_80011DF4(s32, s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FFBC;
    Variant b;
    Variant a;
    T_fn_8017A400_obj *obj;
    s32 count;
    s32 value;
    s32 result;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    result = fn_80011DF4(value, 0, 1, 0);
    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->f2C = value;
    }
    ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C = result;
    if (result == -1) {
        b.obj = NULL;
        b.value.i = 0;
        b.type = 0;
        if (b.obj != NULL) {
            if (--((Vfn_8017BBC8_0 *)(b.obj))->f8 == 0) fn_8037D0E8(0, 0);
        }
        b.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    } else {
        a.obj = NULL;
        a.value.i = 1;
        a.type = 0;
        if (a.obj != NULL) {
            if (--((Vfn_8017BBC8_0 *)(a.obj))->f8 == 0) fn_8037D0E8(0, 0);
        }
        a.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &a);
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017A58C(S8017A400 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_80011F10(s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; T_fn_8017A58C_obj *obj; s32 count; s32 value;
value=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C;
if(value==-1) {
b.obj=NULL;
b.value.i=1;
b.type=0;
if(b.obj!=NULL) {
if(--((Vfn_8017BBC8_0 *)(b.obj))->f8==0) fn_8037D0E8(0,0);
}
b.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
} else if(fn_80011F10(value)!=0) {
a.obj=NULL;
a.value.i=1;
a.type=0;
if(a.obj!=NULL) {
if(--((Vfn_8017BBC8_0 *)(a.obj))->f8==0) fn_8037D0E8(0,0);
}
a.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
}

void fn_8017A6C4(S8017A400 *arg0) {
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
M2C_UNK fn_80011EB8(s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; T_fn_8017A6C4_obj *obj; s32 count; s32 value;
value=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C;
if(value == -1) { b.obj = NULL; b.value.i = 1; b.type = 0;
if (b.obj != NULL) { if (--((Vfn_8017BBC8_0 *)(b.obj))->f8 == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { fn_80011EB8(value); a.obj = NULL; a.value.i = 1; a.type = 0;
if (a.obj != NULL) { if (--((Vfn_8017BBC8_0 *)(a.obj))->f8 == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017A7F4(S8017A400 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_80011E6C(s32);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
extern s32 lbl_8056FF6C;
Variant b; Variant a; T_fn_8017A7F4_obj *obj; s32 count; s32 value;
value=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C;
if(value==-1) {
b.obj=NULL;
b.value.i=1;
b.type=0;
if(b.obj!=NULL) {
if(--((Vfn_8017BBC8_0 *)(b.obj))->f8==0) fn_8037D0E8(0,0);
}
b.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
} else {
fn_80011E6C(value);
((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C=-1;
if(lbl_8056FF6C==0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f2C=-1;
a.obj=NULL;
a.value.i=1;
a.type=0;
if(a.obj!=NULL) {
if(--((Vfn_8017BBC8_0 *)(a.obj))->f8==0) fn_8037D0E8(0,0);
}
a.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
}

void fn_8017A944(S8017A400 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_80011F34(s32, f32, f32);
    extern void *lbl_8056FFBC;
    
    extern u8 lbl_8043B210[];
    Variant b;
    Variant a;
    T_fn_8017A944_obj *obj;
    s32 count;
    s32 value;
    f32 amount;
    f32 level;

    value = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3C;
    if (value == -1) {
        b.obj = NULL;
        b.value.i = 1;
        b.type = 0;
        if (b.obj != NULL) {
            if (--((Vfn_8017BBC8_0 *)(b.obj))->f8 == 0) fn_8037D0E8(0, 0);
        }
        b.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    } else {
        amount = 0.0f;
        if (arg0->f10 > 2) {
            if (arg0->f4C == 0) {
                amount = (f32) arg0->f3C;
            } else if (arg0->f4C == 1) {
                amount = arg0->f3C_f;
            }
            {
                f32 elapsed = (f32) ((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
                amount = ScaleAmountA944(amount / 60.0f, elapsed);
            }
        }
        if (arg0->f24 == 0) {
            level = (f32) arg0->f14;
        } else if (arg0->f24 == 1) {
            level = arg0->f14_f;
        } else {
            level = 0.0f;
        }
        fn_80011F34(value, level, amount);
        a.obj = NULL;
        a.value.i = 1;
        a.type = 0;
        if (a.obj != NULL) {
            if (--((Vfn_8017BBC8_0 *)(a.obj))->f8 == 0) fn_8037D0E8(0, 0);
        }
        a.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &a);
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017AB40(S8017A400 *arg0) {
s32 fn_800121E8(void);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_801A0BFC(s32);
M2C_UNK fn_801A16F8(void *,s32,void *);
extern void *lbl_8056FF88;
extern char lbl_8056ED60[8];
extern void *lbl_8056FC10;
Variant v;
void *param,*name,*obj;
s32 count;
if(!(arg0->f2D4&1)) {
arg0->f2DC=fn_800121E8();
param=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL;
if(arg0->f24!=2) name=lbl_8056ED60;
else {
name=arg0->f18;
if(name) name=(u8 *)name+0xC; else name=lbl_8056FC10;
}
fn_801A16F8(param,2,name);
arg0->f2D4|=1;
} else {
param=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL;
if(fn_801A0BFC(((T_fn_8017AB40_param *)param)->f50)) {
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL) {
if(--((Vfn_8017BBC8_0 *)(v.obj))->f8==0) fn_8037D0E8(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=((T_fn_8017AB40_obj *)obj)->f8-1;
((T_fn_8017AB40_obj *)obj)->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
}
}

void fn_8017AC78(S8017A400 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_800121F0(s32);
    M2C_UNK fn_801A0730(s32);
    extern void *lbl_8056FF88;
    Variant v;
    T_fn_8017AC78_obj *obj;
    s32 count;
    T_lbl_8056FF88_f9C *var_r3;

    fn_800121F0(arg0->f2DC);
    if (lbl_8056FF88 != NULL) {
        var_r3 = ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C;
    } else {
        var_r3 = NULL;
    }
    fn_801A0730(var_r3->f50);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--((Vfn_8017BBC8_0 *)(v.obj))->f8 == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017AD40(S8017A400 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
s32 fn_801A0C20(s32,s32,s32,s32,s32,f32);
extern void *lbl_8056FF88;
Variant v;void *obj; s32 count,a,b,result;void *manager;
if(arg0->f10==1) {
manager=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:0;
if(arg0->f24==0) a=arg0->f14; else if(arg0->f24==1) a=(s32)arg0->f14_f;else a=0;
result=fn_801A0C20(((T_fn_8017AD40_manager *)manager)->f50,a,0,1,-1,0.0f);
} else {
manager=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:0;
if(arg0->f24==0) a=arg0->f14; else if(arg0->f24==1) a=(s32)arg0->f14_f;else a=0; if(arg0->f38==0) b=arg0->f28; else if(arg0->f38==1) b=(s32)arg0->f28_f;else b=0;
result=fn_801A0C20(((T_fn_8017AD40_manager *)manager)->f50,a,b,1,-1,0.0f);
}
v.obj=NULL;v.value.i=result;v.type=0;
if(v.obj!=NULL){if(--((Vfn_8017BBC8_0 *)(v.obj))->f8==0)fn_8037D0E8(0,0);}
v.obj=NULL; arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj!=NULL){count=((T_fn_8017AD40_obj *)obj)->f8-1;((T_fn_8017AD40_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}

void fn_8017AEE4(S8017A400 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801A0E4C(s32, s32);
    extern void *lbl_8056FF88;
    Variant v;
    T_fn_8017AEE4_obj *obj;
    s32 count;
    s32 value;
    T_fn_8017AEE4_param *param = (lbl_8056FF88 != NULL) ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C : NULL;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    fn_801A0E4C(param->f50, value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--((Vfn_8017BBC8_0 *)(v.obj))->f8 == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017AFD8(S8017A400 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801A0EB0(s32);
    extern void *lbl_8056FF88;
    Variant v;
    T_fn_8017AFD8_obj *obj;
    s32 count;
    T_lbl_8056FF88_f9C *var_r3;

    if (lbl_8056FF88 != NULL) {
        var_r3 = ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C;
    } else {
        var_r3 = NULL;
    }
    fn_801A0EB0(var_r3->f50);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--((Vfn_8017BBC8_0 *)(v.obj))->f8 == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017B098(S8017A400 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_8019ECE0(s32,s32,s32,f32);
extern void *lbl_8056FFC8;

Variant v;
T_fn_8017B098_obj *obj;
s32 count;
s32 index;
s32 value=1;
if(arg0->f10>1) {
if(arg0->f38==0) value=arg0->f28;
else if(arg0->f38==1) value=(s32)arg0->f28_f;
else value=0;
}
if(arg0->f24==0) index=arg0->f14;
else if(arg0->f24==1) index=(s32)arg0->f14_f;
else index=0;
fn_8019ECE0(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64,index,value,(-1.0f));
v.obj=NULL;
v.value.i=1;
v.type=0;
if(v.obj!=NULL) {
if(--((Vfn_8017BBC8_0 *)(v.obj))->f8==0) fn_8037D0E8(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_8017B1C0(S8017A400 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_8019EF84(s32, void *);
    extern void *lbl_8056FFC8;
    Variant v;
    T_fn_8017B1C0_obj *obj;
    s32 count;

    if (fn_8019EF84(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64, lbl_8056FFC8) != 0) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--((Vfn_8017BBC8_0 *)(v.obj))->f8 == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_8017B274(S8017A400 *arg0) {
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 M2C_UNK fn_8019EEBC(s32);
 M2C_UNK fn_8019EEA4(s32);
 void fn_8019ECE0(s32,s32,s32,f32);
 extern void *lbl_8056FFC8;
 
 Variant v; T_fn_8017B274_obj *obj; s32 count; s32 value; s32 manager;
 if(arg0->f24==0) value=arg0->f14;
 else if(arg0->f24==1) value=(s32)arg0->f14_f;
 else value=0;
 if(value==0) {
 manager=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64;
 if(((T_fn_8017B274_manager *)manager)->f34==4) fn_8019EEBC(manager);
 else fn_8019ECE0(manager,-1,0,0.0f);
 } else fn_8019EEA4(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64);
 v.obj=NULL; v.value.i=1; v.type=0;
 if(v.obj!=NULL) {
 if(--((Vfn_8017BBC8_0 *)(v.obj))->f8==0) fn_8037D0E8(0,0);
 }
 v.obj=NULL;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {
 obj=v.obj;
 if(obj!=NULL) {
 count=obj->f8-1;
 obj->f8=count;
 if(count==0) fn_8037D0E8(obj,0);
 }
 }
}

void fn_8017B38C(S8017A400 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019EE44(s32, void *);
    M2C_UNK fn_8019EEBC(s32);
    extern void *lbl_8056FFC8;
    Variant v;
    T_fn_8017B38C_obj *obj;
    s32 count;

    fn_8019EE44(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64, lbl_8056FFC8);
    fn_8019EEBC(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--((Vfn_8017BBC8_0 *)(v.obj))->f8 == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017B444(S8017A400 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_8019EFE4(s32, void *);
    extern void *lbl_8056FFC8;
    Variant v;
    T_fn_8017B444_obj *obj;
    s32 count;

    if (fn_8019EFE4(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64, lbl_8056FFC8) != 0) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--((Vfn_8017BBC8_0 *)(v.obj))->f8 == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_8017B4F8(S8017A400 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_8019EF2C(s32,u32,f32);
extern void *lbl_8056FFC8;

Variant v; T_fn_8017B4F8_obj *obj; s32 count;
s32 a,b,c,d; u32 color; f32 amount;
a=VariantIntB4F8((Variant*)((u8*)arg0+0x28));
b=VariantIntB4F8((Variant*)((u8*)arg0+0x3C));
c=VariantIntB4F8((Variant*)((u8*)arg0+0x64));
d=VariantIntB4F8((Variant*)((u8*)arg0+0x50));
color=(a&255)|((b&255)<<8)|(((u32)c<<24)|((d&255)<<16));
amount=VariantFloatB4F8((Variant*)((u8*)arg0+0x14));
fn_8019EF2C(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f64,color,amount);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--((Vfn_8017BBC8_0 *)(v.obj))->f8==0)fn_8037D0E8(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=obj->f8-1;
obj->f8=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
}

void fn_8017B6CC(S8017A400 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_80184A00(s32,s32,s32,s32);
extern void *lbl_8056FF88;
Variant v;
T_fn_8017B6CC_obj *obj;
s32 count;
s32 a,b,c;
s32 param=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f98:0;
if(arg0->f24==0) a=arg0->f14;
else if(arg0->f24==1) a=(s32)arg0->f14_f;
else a=0;
if(arg0->f38==0) b=arg0->f28;
else if(arg0->f38==1) b=(s32)arg0->f28_f;
else b=0;
if(arg0->f4C==0) c=arg0->f3C;
else if(arg0->f4C==1) c=(s32)arg0->f3C_f;
else c=0;
fn_80184A00(param,a,b,c);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--((Vfn_8017BBC8_0 *)(v.obj))->f8==0)fn_8037D0E8(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=obj->f8-1;
obj->f8=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
}

void fn_8017B828(S8017A400 *arg0) {
 M2C_UNK fn_8009AE54(s32,Variant *);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 void fn_801A1038(void *,s32,f32,f32);
 extern void *lbl_8056FF88;
 
 extern u8 lbl_8043B210[];
 Variant v;
 T_fn_8017B828_obj *obj;
 s32 count;
 s32 value;
 T_fn_8017B828_param *param;
 f32 amount=0.0f;
 f32 level;
 if(arg0->f10>2) {
 if(arg0->f4C==0) amount=(f32)arg0->f3C;
 else if(arg0->f4C==1) amount=arg0->f3C_f;
 { f32 elapsed=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
 amount=ScaleAmountA944(amount/60.0f,elapsed); }
 }
 param=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL;
 if(arg0->f24==0) value=arg0->f14;
 else if(arg0->f24==1) value=(s32)arg0->f14_f;
 else value=0;
 if(arg0->f38==0) level=(f32)arg0->f28;
 else if(arg0->f38==1) level=arg0->f28_f;
 else level=0.0f;
 fn_801A1038(param->f50,value,level,amount);
 v.obj=NULL; v.value.i=1; v.type=0;
 if(v.obj!=NULL) {if(--((Vfn_8017BBC8_0 *)(v.obj))->f8==0) fn_8037D0E8(0,0);}
 v.obj=NULL;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj; if(obj!=NULL) {count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0);}}
}

void fn_8017B9E4(S8017A400 *arg0) {
 M2C_UNK fn_8009AE54(s32,Variant *);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 void fn_801A2734(void *,s32,f32);
 extern void *lbl_8056FFD0;
 
 Variant v;
 T_fn_8017B9E4_obj *obj;
 s32 count;
 s32 value;
 f32 amount=0.0f;
 if(arg0->f10>1) {
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 }
 if(arg0->f24==0) value=arg0->f14;
 else if(arg0->f24==1) value=(s32)arg0->f14_f;
 else value=0;
 if(lbl_8056FFD0!=NULL) fn_801A2734(lbl_8056FFD0,value,amount);
 v.obj=NULL; v.value.i=1; v.type=0;
 if(v.obj!=NULL) {if(--((Vfn_8017BBC8_0 *)(v.obj))->f8==0) fn_8037D0E8(0,0);}
 v.obj=NULL;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj; if(obj!=NULL) {count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0);}}
}

void fn_8017BB14(S8017A400 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801A2748(void *);
    extern void *lbl_8056FFD0;
    Variant v;
    T_fn_8017BB14_obj *obj;
    s32 count;

    if (lbl_8056FFD0 != 0) {
        fn_801A2748(lbl_8056FFD0);
    }
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--((Vfn_8017BBC8_0 *)(v.obj))->f8 == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8017BBC8(S8017A400 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_80184AB8(s32,s32,s32);
extern void *lbl_8056FF88;
Variant v;
T_fn_8017BBC8_obj *obj;
s32 count;
s32 a,b;
s32 param=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f98:0;
if(arg0->f24==0) a=arg0->f14;
else if(arg0->f24==1) a=(s32)arg0->f14_f;
else a=0;
if(arg0->f38==0) b=arg0->f28;
else if(arg0->f38==1) b=(s32)arg0->f28_f;
else b=0;
fn_80184AB8(param,a,b);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--((Vfn_8017BBC8_0 *)(v.obj))->f8==0)fn_8037D0E8(0,0);
}
v.obj=NULL;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=obj->f8-1;
obj->f8=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
}

void *fn_8017BCF0(Obj80404240 *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    Obj80404240_f2B0 *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x2C0, 0);
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = arg0->f2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            __destroy_arr((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8017BDCC(Obj80404240 *arg0) {
    arg0->f2D4 = 0;
}

void *fn_8017BDD8(void) {

    return &lbl_80403FD8;
}

void *fn_8017BDE4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

/* ---- text_8017BE40.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();

extern void fn_8017C100();
extern void fn_8017C108();
extern void fn_8019A3D0();
/* fn_8017BE40 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80403FD8)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80403FD8, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma readonly_strings on
void *lbl_80403FD8[0x9A] = { (void *)0x43000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmLoadStart", (void *)0x00000000, (void *)0x43010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmWaitLoad", (void *)0x00000000, (void *)0x43020000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmCancelPause", (void *)0x00000000, (void *)0x43030000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmStop", (void *)0x00000000, (void *)0x43040800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmVolumeSet", (void *)0x00000000, (void *)0x43050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeLoad", (void *)0x00000000, (void *)0x43060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeRelease", (void *)0x00000000, (void *)0x43070800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSePlay", (void *)0x00000000, (void *)0x43080000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeStop", (void *)0x00000000, (void *)0x43090000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeStopAll", (void *)0x00000000, (void *)0x430A0800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieLoadStart", (void *)0x00000000, (void *)0x430B0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieWaitLoad", (void *)0x00000000, (void *)0x430C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMoviePause", (void *)0x00000000, (void *)0x430D0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieStop", (void *)0x00000000, (void *)0x430E0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieWaitPlayEnd", (void *)0x00000000, (void *)0x430F0000, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieFade", (void *)0x00000000, (void *)0x43100000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeLinkSimpleNotice", (void *)0x00000000, (void *)0x43110800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeVolumeSet", (void *)0x00000000, (void *)0x43120800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysVibrationPlay", (void *)0x00000000, (void *)0x43130000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysVibrationStop", (void *)0x00000000, (void *)0x43140000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeUnLinkSimpleNotice", (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80404240[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_8017BCF0), (void *)fn_8017BDCC, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017C108, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80404270[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_8017BDE4), (void *)((void (*)())fn_8017BDD8), (void *)((void (*)())fn_8017A34C), (void *)0x00000000, (void *)0x00000000, (void *)fn_8017C100, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80403FD8_ptmf2C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A400 };
static PtmfConst lbl_80403FD8_ptmf2CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A58C };
static PtmfConst lbl_80403FD8_ptmf2D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A6C4 };
static PtmfConst lbl_80403FD8_ptmf2E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A7F4 };
static PtmfConst lbl_80403FD8_ptmf2F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A944 };
static PtmfConst lbl_80403FD8_ptmf2FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AB40 };
static PtmfConst lbl_80403FD8_ptmf308 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AC78 };
static PtmfConst lbl_80403FD8_ptmf314 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AD40 };
static PtmfConst lbl_80403FD8_ptmf320 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AEE4 };
static PtmfConst lbl_80403FD8_ptmf32C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AFD8 };
static PtmfConst lbl_80403FD8_ptmf338 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B098 };
static PtmfConst lbl_80403FD8_ptmf344 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B1C0 };
static PtmfConst lbl_80403FD8_ptmf350 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B274 };
static PtmfConst lbl_80403FD8_ptmf35C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B38C };
static PtmfConst lbl_80403FD8_ptmf368 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B444 };
static PtmfConst lbl_80403FD8_ptmf374 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B4F8 };
static PtmfConst lbl_80403FD8_ptmf380 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B6CC };
static PtmfConst lbl_80403FD8_ptmf38C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B828 };
static PtmfConst lbl_80403FD8_ptmf398 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B9E4 };
static PtmfConst lbl_80403FD8_ptmf3A4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017BB14 };
static PtmfConst lbl_80403FD8_ptmf3B0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017BBC8 };

void fn_8017BE40(void) {
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x8) = lbl_80403FD8_ptmf2C0;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x24) = lbl_80403FD8_ptmf2CC;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x40) = lbl_80403FD8_ptmf2D8;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x5C) = lbl_80403FD8_ptmf2E4;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x78) = lbl_80403FD8_ptmf2F0;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x94) = lbl_80403FD8_ptmf2FC;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0xB0) = lbl_80403FD8_ptmf308;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0xCC) = lbl_80403FD8_ptmf314;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0xE8) = lbl_80403FD8_ptmf320;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x104) = lbl_80403FD8_ptmf32C;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x120) = lbl_80403FD8_ptmf338;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x13C) = lbl_80403FD8_ptmf344;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x158) = lbl_80403FD8_ptmf350;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x174) = lbl_80403FD8_ptmf35C;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x190) = lbl_80403FD8_ptmf368;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x1AC) = lbl_80403FD8_ptmf374;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x1C8) = lbl_80403FD8_ptmf380;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x1E4) = lbl_80403FD8_ptmf38C;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x200) = lbl_80403FD8_ptmf398;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x21C) = lbl_80403FD8_ptmf3A4;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x238) = lbl_80403FD8_ptmf3B0;
}

/* ---- moved from auto/text_8017C100.c (functions 0x8017C100-0x8017C110: same original file) ---- */
void fn_8017C100(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017BDE4)(arg0 - 4);
}

void fn_8017C108(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017BCF0)(arg0 - 0x2C0);
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3138)(void) = (void (*)(void))fn_8017BE40;
