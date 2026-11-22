/* Functions from 0x80076DB4 to 0x80078680, a part of text_80076DB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Row4_u16 { u16 a[4]; } Row4_u16;
typedef struct Vfn_8007761C_arg0 { u8 p0[0x4]; volatile u32 f4; } Vfn_8007761C_arg0;
/* S80077298: first parameter of fn_80077298; merged: S800772B8 */
#define S80077298_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80077298 { S80077298_MEMBERS } S80077298;
/* S800772C8: first parameter of fn_800772C8 */
#define S800772C8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S800772C8 { S800772C8_MEMBERS } S800772C8;
/* Obj803E8588: vtable lbl_803E8588 (auto/text_80076DB4.c); ctor/dtor fn_80076DB4; alloc size 0x44 */
#define Obj803E8588_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34; \
    f32 f38; \
    f32 f3C; \
    s32 f40;
typedef struct Obj803E8588 { Obj803E8588_MEMBERS } Obj803E8588;
/* Obj803E8698: vtable lbl_803E8698 (auto/text_80076DB4.c); ctor/dtor fn_8007747C, fn_8007752C; alloc size 0x58 */
#define Obj803E8698_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u8 p1C[0x18]; \
    s32 f34; \
    s32 f38; \
    union { f32 f3C; s32 f3C_s; u32 f3C_u; }; \
    s32 f40; \
    void *f44; \
    s32 f48; \
    void *f4C; \
    void *f50; \
    void *f54;
typedef struct Obj803E8698 { Obj803E8698_MEMBERS } Obj803E8698;
#include "cls/Obj803EC2F0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_lbl_8056FE00 T_lbl_8056FE00;
typedef struct T_fn_8007752C_temp_r3 T_fn_8007752C_temp_r3;
typedef struct T_fn_800776B4_obj T_fn_800776B4_obj;
typedef struct T_fn_80077FC4_obj T_fn_80077FC4_obj;
typedef struct T_fn_8007816C_obj T_fn_8007816C_obj;
typedef struct T_fn_8007823C_table T_fn_8007823C_table;
typedef struct T_fn_800783EC_obj T_fn_800783EC_obj;
typedef struct T_fn_80078480_obj T_fn_80078480_obj;
typedef struct T_fn_800785A0_obj T_fn_800785A0_obj;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_lbl_8056FE00_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_lbl_8056FE00 { T_lbl_8056FE00_MEMBERS };
#define T_fn_8007752C_temp_r3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8007752C_temp_r3 { T_fn_8007752C_temp_r3_MEMBERS };
#define T_fn_800776B4_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800776B4_obj { T_fn_800776B4_obj_MEMBERS };
#define T_fn_80077FC4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80077FC4_obj { T_fn_80077FC4_obj_MEMBERS };
#define T_fn_8007816C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8007816C_obj { T_fn_8007816C_obj_MEMBERS };
#define T_fn_8007823C_table_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_fn_8007823C_table { T_fn_8007823C_table_MEMBERS };
#define T_fn_800783EC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800783EC_obj { T_fn_800783EC_obj_MEMBERS };
#define T_fn_80078480_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80078480_obj { T_fn_80078480_obj_MEMBERS };
#define T_fn_800785A0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800785A0_obj { T_fn_800785A0_obj_MEMBERS };
void fn_80076E60(Obj803E8588 *arg0);
void *fn_80077424(void *arg0, s32 arg1);

extern void *lbl_803E8588[];
extern void *lbl_803E8698[];
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803E8588[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80077424, (void *)fn_80076E60, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

typedef struct ObjBits {
    u32 unk0;
    u32 flag31 : 1;
    u32 pad1 : 15;
    u32 flag15 : 1;
    u32 flag14 : 1;
    u32 flag13 : 1;
    u32 pad2 : 13;
} ObjBits;

M2C_UNK fn_8037D0E8(void *, s32);

typedef struct RefCounted80076DB4 { u8 p0[0x8]; s32 f8; } RefCounted80076DB4;
#define REF_RELEASE(o) do { void *ref_ = (o); if (ref_ != NULL) { s32 cnt_ = ((RefCounted80076DB4 *)ref_)->f8 - 1; ((RefCounted80076DB4 *)ref_)->f8 = cnt_; if (cnt_ == 0) fn_8037D0E8(ref_, 0); } } while (0)
#define REF_SET(dst, src) do { void *new_; REF_RELEASE(dst); new_ = (src); if (new_ != NULL) ((RefCounted80076DB4 *)new_)->f8++; (dst) = new_; } while (0)
#define REF_STR(o) ((o) != NULL ? (void *)((u8 *)(o) + 0xC) : lbl_8056FC10)
extern void *lbl_8056FC10;

extern u8 *lbl_8056FE00;
static inline u32 Swap32_8007823C(u32 x) {
return ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
}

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

void *fn_80076DB4(Obj803E8588 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK fn_800177E8();
    void fn_8007711C(Obj803E8588 *, s32);
    f32 fn_8007738C(void *);

    fn_800177E8();
    arg0->f3C = farg0;
    arg0->f10 = ((u8 *)lbl_803E8588);
    arg0->f0 = 0x4B4C424D;
    if (farg0 > 0.0f) {
        arg0->f4 = (s32) ((s32)arg0->f4 | 0x8000);
    }
    arg0->f38 = fn_8007738C(arg0);
    arg0->f40 = arg2;
    fn_8007711C(arg0, arg3);
    return arg0;
}

void fn_80076E60(Obj803E8588 *arg0) {
f32 fn_800773EC(void *); f32 fn_8007738C(); f32 fn_80077330(Obj803E8588 *); f32 fn_800772DC(Obj803E8588 *);

s32 flags, mode;
f32 value;
flags=(s32)arg0->f4;
if(!(flags&0x8000) && !(flags&0x4000)) {
mode=arg0->f34;
if(mode==3 || mode==0) {
value=arg0->f38-fn_800773EC(arg0);
arg0->f38=value;
if(value<0.0f) {
arg0->f3C=4.0f;
arg0->f4|=0x8000;
}
}
}
if(arg0->f4&0x8000) {
switch(arg0->f34) {
case 3: case 0:
arg0->f3C+=fn_800773EC(arg0);
if(arg0->f3C>=fn_80077330(arg0)) {
arg0->f38=((f32 (*)(void *))fn_8007738C)(arg0);
arg0->f3C=0.0f;
arg0->f34=3;
arg0->f4&=~0x8000;
}
break;
case 1:
arg0->f3C+=fn_800773EC(arg0);
if(arg0->f3C>=fn_80077330(arg0)) arg0->f3C=0.0f;
if(arg0->f3C>=fn_800772DC(arg0)) {
arg0->f38=0.0f;
arg0->f3C=fn_800772DC(arg0);
arg0->f34=4;
arg0->f4&=~0x8000;
}
break;
case 2:
arg0->f3C+=fn_800773EC(arg0);
if(arg0->f3C>=fn_80077330(arg0)) {
arg0->f3C=0.0f;
arg0->f34=5;
arg0->f4&=~0x8000;
}
break;
default:
((Vfn_8007761C_arg0 *)arg0)->f4&=~0x8000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
}
}
flags=(s32)arg0->f4;
if((flags&0x4000) && !(flags&0x8000)) ((Vfn_8007761C_arg0 *)arg0)->f4|=0x2000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
}

s32 fn_80077060(Obj803E8698 *arg0) {
    extern s32 lbl_8056FDF0;
    f32 fn_800772D4(void *);

    if (lbl_8056FDF0 != 0) {
        return 0;
    }
    if (arg0->f3C < (f32) arg0->f40 * fn_800772D4(arg0)) {
        return (s32) (arg0->f3C / fn_800772D4(arg0));
    }
    return (arg0->f40 - 1) * 2 - (s32) (arg0->f3C / fn_800772D4(arg0));
}

void fn_8007711C(Obj803E8588 *arg0, s32 arg1) {
 f32 fn_800772D4(void *); f32 fn_800772DC(); f32 fn_8007738C();
 
 s32 n; f32 step;
 arg0->f34=arg1;
 switch(arg1) {
 case 3:
 if(arg0->f3C>=fn_800772D4(arg0)) { arg0->f4|=0x8000; return; }
 arg0->f38=((f32 (*)(void *))fn_8007738C)(arg0);
 arg0->f3C=0.0f;
 arg0->f4&=~0x8000;
 return;
 case 0:
 if(arg0->f3C>=fn_800772D4(arg0)) { arg0->f4|=0x8000; return; }
 arg0->f38=0.0f;
 arg0->f3C=0.0f;
 arg0->f4|=0x8000;
 return;
 case 5:
 arg0->f3C=0.0f;
 arg0->f4&=~0x8000;
 return;
 case 4:
 arg0->f3C=((f32 (*)(void *))fn_800772DC)(arg0);
 arg0->f4&=~0x8000;
 return;
 case 1:
 case 2:
 arg0->f4|=0x8000;
 return;
 default:
 n=arg1-5;
 if(n+2>arg0->f40) n=arg0->f40-2;
 step=fn_800772D4(arg0);
 arg0->f4&=~0x8000;
 arg0->f3C=(f32)n*step;
 return;
 }
}

void fn_80077298(S80077298 *arg0) {
    s32 temp_r4;

    temp_r4 = arg0->f4 | 0x4000;
    arg0->f4 = temp_r4;
    if (!(temp_r4 & 0x8000)) {
        arg0->f4 = (s32) (temp_r4 | 0x2000);
    }
}

void fn_800772B8(S80077298 *arg0) {
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF9FFF);
}

s32 fn_800772C8(S800772C8 *arg0) {
    return ((u32) arg0->f4 >> 0xDU) & 1;
}

f32 fn_800772D4(void) {
    
    return 4.0f;
}

f32 fn_800772DC(Obj803E8588 *arg0) {
    return (f32) (arg0->f40 - 1) * fn_800772D4();
}

f32 fn_80077330(Obj803E8588 *arg0) {
    
    return 2.0f * ((f32) (arg0->f40 - 1) * fn_800772D4());
}

f32 fn_8007738C(void) {
    f32 fn_8039E128(f32);

    f32 var_f1;

    if (fn_8039E128(1.0f) <= 0.699999988f) {
        var_f1 = 4.0f + fn_8039E128(3.0f);
    } else {
        var_f1 = 1.0f + fn_8039E128(1.0f);
    }
    var_f1 *= 60.0f; return var_f1;
}

f32 fn_800773EC(void) {
    extern u32 lbl_8043B210[24];
    return (f32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
}

void *fn_80077424(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *fn_8007747C(Obj803E8698 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_800177E8();
    
    fn_800177E8();
    arg0->f10 = ((u8 *)lbl_803E8698);
    arg0->f4C = (void *)0;
    arg0->f50 = (void *)0;
    arg0->f54 = (void *)0;
    arg0->f0 = 0x4C52474D;
    arg0->f34 = 0;
    arg0->f38 = arg2;
    arg0->f3C_s = arg3;
    arg0->f40 = arg4;
    arg0->f44 = (void *)0;
    arg0->f48 = 0;
    if (arg5 != 0) {
        ((ObjBits *) arg0)->flag15 = 1;
    } else {
        ((ObjBits *) arg0)->flag15 = 0;
    }
    ((ObjBits *) arg0)->flag31 = 1;
    return arg0;
}
#pragma opt_common_subs reset

void *fn_8007752C(u8 *arg0, s32 arg1) {
    void fn_8007761C(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        ((Obj803E8698 *)arg0)->f10 = ((u8 *)lbl_803E8698);
        fn_8007761C(arg0);
        if ((arg0 + 0x54 != NULL) && (((Obj803E8698 *)arg0)->f54 != NULL)) {
            temp_r3 = ((Obj803E8698 *)arg0)->f54;
            temp_r0 = ((T_fn_8007752C_temp_r3 *)temp_r3)->f8 - 1;
            ((T_fn_8007752C_temp_r3 *)temp_r3)->f8 = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        if ((arg0 + 0x50 != NULL) && (((Obj803E8698 *)arg0)->f50 != NULL)) {
            temp_r3 = ((Obj803E8698 *)arg0)->f50;
            temp_r0 = ((T_fn_8007752C_temp_r3 *)temp_r3)->f8 - 1;
            ((T_fn_8007752C_temp_r3 *)temp_r3)->f8 = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        if ((arg0 + 0x4C != NULL) && (((Obj803E8698 *)arg0)->f4C != NULL)) {
            temp_r3 = ((Obj803E8698 *)arg0)->f4C;
            temp_r0 = ((T_fn_8007752C_temp_r3 *)temp_r3)->f8 - 1;
            ((T_fn_8007752C_temp_r3 *)temp_r3)->f8 = temp_r0;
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

void fn_8001169C(s32);
void fn_8007761C(Obj803E8698 *arg0) {
extern s32 lbl_8056FDFC[1];
Obj803DFE00V *child;
child = (Obj803DFE00V *)arg0->f44;
if (child != NULL) { child->m800074F8(); ((Obj803E8698 *)arg0)->f44 = NULL; }
if (((Obj803E8698 *)arg0)->f48 != 0 && (((Obj803E8698 *)arg0)->f4&0x4000)) {
fn_8001169C(((Obj803E8698 *)arg0)->f48); ((Obj803E8698 *)arg0)->f48=0;
}
if (((Vfn_8007761C_arg0 *)arg0)->f4&0x2000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
lbl_8056FDFC[0]-=1; ((Obj803E8698 *)arg0)->f4&=0xFFFFDFFF;
}
}

void fn_8008EE00(void *, ...);
void fn_8008F074(void *, s32);
void fn_80078480(s32);
s32 fn_80077FC4(s32, s32);
void fn_800179FC(s32, void *, ...);
s32 fn_8007816C(s32);
void *fn_8001787C(s32);
void *fn_800AEEC0(void *, void *, void *, void *, u32, s32, s32);
void *fn_8007823C(void *, s32, u32, u32);
static inline void SetupChild776B4(Obj803E8698 *owner, u32 v, void **pt3, void **pt4) {
    s32 y, x;
    void *child;
    void *s1;
    void *s2;
    u32 f;
    x = (v & 0xFFFFF) << 11;
    y = (v >> 20) << 11;
    fn_8008EE00(pt3, 4, v);
    REF_SET(owner->f4C, *pt3);
    REF_RELEASE(*pt3);
    fn_8008F074(pt4, 4);
    REF_SET(owner->f50, *pt4);
    REF_RELEASE(*pt4);
    child = fn_8001787C(0x168);
    if (child != NULL) {
        s1 = owner->f4C;
        f = owner->f4 & 0x8000;
        s1 = REF_STR(s1);
        s2 = owner->f50;
        child = fn_800AEEC0(child, owner, REF_STR(s2), s1, f, x, y);
    }
    owner->f44 = child;
}
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_800776B4(Obj803E8698 *arg0) {
    extern s32 lbl_8056FDF8;
    extern u8 lbl_8043BBF8[];
    
    extern s32 lbl_8056FDFC[1];
    void *obj;
    void *child;
    T_fn_8007752C_temp_r3 *s1;
    T_fn_8007752C_temp_r3 *s2;
    u32 f;
    u32 flags;
    s32 mode;

    switch (arg0->f34) {
    case -1:
    error:
        arg0->f34 = -1;
        fn_8007761C(arg0);
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x40000000;
        arg0->f18 |= 0x0EF08000;
        break;
    case 0: {
        void *t1;
        void *t2;
        s32 r;
        fn_8008EE00(&t1, lbl_8056FDF8, arg0->f40, arg0->f38, arg0->f3C_s);
        REF_SET(arg0->f4C, t1);
        REF_RELEASE(t1);
        fn_8008F074(&t2, lbl_8056FDF8);
        REF_SET(arg0->f50, t2);
        REF_RELEASE(t2);
        if (arg0->f40 == 0) {
            fn_80078480(arg0->f38);
        }
        if ((s8)lbl_8043BBF8[0] != 0) {
            arg0->f4 |= 0x4000;
            s1 = (T_fn_8007752C_temp_r3 *)arg0->f4C;
            r = fn_80077FC4((s32)arg0, (s32)REF_STR(s1));
            arg0->f48 = r;
            if (r != 0) {
                goto done;
            }
            fn_800179FC((s32)arg0, ((u8 *)"file read error"));
            goto error;
        }
    }
    case 10:
        arg0->f34 = 10;
        if (lbl_8056FDFC[0] >= 16) {
            break;
        }
        lbl_8056FDFC[0]++;
        arg0->f4 |= 0x2000;
        s1 = (T_fn_8007752C_temp_r3 *)arg0->f4C;
        if (fn_8007816C((s32)REF_STR(s1)) == 1) {
            child = fn_8001787C(0x168);
            if (child != NULL) {
                s1 = (T_fn_8007752C_temp_r3 *)arg0->f4C;
                f = arg0->f4 & 0x8000;
                s1 = (T_fn_8007752C_temp_r3 *)(REF_STR(s1));
                s2 = (T_fn_8007752C_temp_r3 *)arg0->f50;
                child = fn_800AEEC0(child, arg0, REF_STR(s2), s1, f, 0, 0);
            }
            arg0->f44 = child;
            arg0->f34++;
            break;
        }
        goto state20;
    case 11:
        child = arg0->f44;
        flags = ((Obj803EC2F0 *)child)->f4;
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x40000000) && (flags & 0x20000000)) {
            arg0->f48 = ((Obj803EC2F0 *)child)->f48;
            goto done;
        }
        if (child != NULL) {
            delete (Obj803DFE00V *)child;
            arg0->f44 = NULL;
        }
    case 20:
    state20:
        arg0->f34 = 20;
        obj = fn_8007823C(arg0, arg0->f40, (u32)arg0->f38, arg0->f3C_u);
        if (obj == NULL) {
            goto state31;
        }
        {
        void *t3;
        void *t4;
        u32 raw = ((T_fn_800776B4_obj *)obj)->f4;
        u32 v;
        v = ((raw << 8) & 0xFF0000) | (raw << 24);
        v = (v & 0xFFFF00FF) | ((raw >> 8) & 0xFF00);
        v = (v & 0xFFFFFF00) | (raw >> 24);
        SetupChild776B4(arg0, v, &t3, &t4);
        }
        arg0->f34++;
        break;
    case 21:
        child = arg0->f44;
        flags = ((Obj803EC2F0 *)child)->f4;
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x40000000) && (flags & 0x20000000)) {
            arg0->f48 = ((Obj803EC2F0 *)child)->f48;
            goto done;
        }
        if (child != NULL) {
            delete (Obj803DFE00V *)child;
            arg0->f44 = NULL;
        }
    case 30:
    state31:
        arg0->f34 = 31;
    case 31:
        mode = arg0->f40;
        if ((u32)(mode - 1) > 1) {
            if (mode != 0) {
                goto error;
            }
            if (arg0->f38 < 3000) {
                void *t5;
                void *t6;
                fn_8008EE00(&t5, 2, mode, 0);
                REF_SET(arg0->f4C, t5);
                REF_RELEASE(t5);
                fn_8008F074(&t6, 2);
                REF_SET(arg0->f50, t6);
                REF_RELEASE(t6);
            } else {
                void *t7;
                void *t8;
                fn_8008EE00(&t7, 3, mode, 0);
                REF_SET(arg0->f4C, t7);
                REF_RELEASE(t7);
                fn_8008F074(&t8, 3);
                REF_SET(arg0->f50, t8);
                REF_RELEASE(t8);
            }
            child = fn_8001787C(0x168);
            if (child != NULL) {
                s1 = (T_fn_8007752C_temp_r3 *)arg0->f4C;
                f = arg0->f4 & 0x8000;
                s1 = (T_fn_8007752C_temp_r3 *)(REF_STR(s1));
                s2 = (T_fn_8007752C_temp_r3 *)arg0->f50;
                child = fn_800AEEC0(child, arg0, REF_STR(s2), s1, f, 0, 0);
            }
            arg0->f44 = child;
        } else {
            void *t9;
            void *t10;
            fn_8008EE00(&t9, 2, mode);
            REF_SET(arg0->f4C, t9);
            REF_RELEASE(t9);
            fn_8008F074(&t10, 2);
            REF_SET(arg0->f50, t10);
            REF_RELEASE(t10);
            child = fn_8001787C(0x168);
            if (child != NULL) {
                s1 = (T_fn_8007752C_temp_r3 *)arg0->f4C;
                f = arg0->f4 & 0x8000;
                s1 = (T_fn_8007752C_temp_r3 *)(REF_STR(s1));
                s2 = (T_fn_8007752C_temp_r3 *)arg0->f50;
                child = fn_800AEEC0(child, arg0, REF_STR(s2), s1, f, 0, 0);
            }
            arg0->f44 = child;
        }
        arg0->f34++;
        break;
    case 32:
        child = arg0->f44;
        flags = ((Obj803EC2F0 *)child)->f4;
        if (flags & 0x80000000) {
            break;
        }
        if ((flags & 0x40000000) || !(flags & 0x20000000)) {
            goto error;
        }
        arg0->f48 = ((Obj803EC2F0 *)child)->f48;
        arg0->f4 |= 0x80;
    done:
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f18 |= 0x0EF08000;
        break;
    }
}
#pragma opt_common_subs reset

s32 fn_80077FA8(Obj803E8698 *arg0) {
    if ((s32)arg0->f4 & 0x20000000) {
        return arg0->f48;
    }
    return 0;
}

s32 fn_80077FC4(s32 arg0, s32 arg1) {
s32 fn_8000EB9C(void *); s32 fn_8000EA8C(void *,s32);
s32 fn_8001167C(s32,s32); void fn_8001169C(s32);
void fn_800179FC(s32,void *,...); M2C_UNK fn_803AC664(void **,char *,...);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern u8 lbl_8043BBF8[]; extern char lbl_8056F048[6];  extern void *lbl_8056FC10;
void *sp8; void *obj; s32 size; u8 *base=((u8 *)"file read error"); s32 result;
sp8=NULL;
fn_803AC664(&sp8,lbl_8056F048,lbl_8043BBF8,arg1);
size=fn_8000EB9C(sp8 ? (u8*)sp8+12 : lbl_8056FC10);
if(size<0) {fn_800179FC(arg0,base+0x98); obj=sp8; if(obj != NULL) { if(--((T_fn_80077FC4_obj *)obj)->f8==0) fn_8037D0E8(obj,0); } return 0;}
result=fn_8001167C(size,0);
if(result==0) {fn_800179FC(arg0,base+0xAC); obj=sp8; if(obj != NULL) { if(--((T_fn_80077FC4_obj *)obj)->f8==0) fn_8037D0E8(obj,0); } return 0;}
if(!fn_8000EA8C(sp8 ? (u8*)sp8+12 : lbl_8056FC10,result)) {
fn_800179FC(arg0,base+0xC8); fn_8001169C(result); obj=sp8; if(obj != NULL) { if(--((T_fn_80077FC4_obj *)obj)->f8==0) fn_8037D0E8(obj,0); } return 0;}
obj=sp8; if(obj != NULL) { if(--((T_fn_80077FC4_obj *)obj)->f8==0) fn_8037D0E8(obj,0); } return result;
}

s32 fn_8007816C(s32 arg0) {
    u32 fn_8000D5CC();
    s32 fn_8028BB6C(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_803AC664(void **, char *, ...);
    extern char lbl_8056F050[7];
    extern void *lbl_8056FC10;
    void *sp8;
    void *obj;
    s32 count;

    if (fn_8000D5CC() != 2) {
        return -1;
    }
    sp8 = NULL;
    fn_803AC664(&sp8, lbl_8056F050, arg0);
    if (fn_8028BB6C(sp8 != NULL ? (char *) sp8 + 0xC : lbl_8056FC10) != 0) {
        obj = sp8;
        if (obj != NULL) {
            count = ((T_fn_8007816C_obj *)obj)->f8 - 1;
            ((T_fn_8007816C_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        return 1;
    }
    obj = sp8;
    if (obj != NULL) {
        count = ((T_fn_8007816C_obj *)obj)->f8 - 1;
        ((T_fn_8007816C_obj *)obj)->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    return 0;
}

void *fn_8007823C(void *arg0,s32 arg1,u32 arg2,u32 arg3) {
s32 fn_80078364(void *,u16 *,s32,u32,u32);
u16 key;
u16 raw;
u32 value;
u8 *entries;
s32 high;
u32 searchKey;
s32 mid,low;
u32 count,offset;
u8 *table;
if(lbl_8056FE00==NULL || ((T_lbl_8056FE00 *)lbl_8056FE00)->f0!=0x4D475254) return NULL;
if(!fn_80078364(arg0,&key,arg1,arg2,arg3)) return NULL;
low=0;
searchKey=key;
table=lbl_8056FE00+Swap32_8007823C(((T_lbl_8056FE00 *)lbl_8056FE00)->f8);
count=((T_fn_8007823C_table *)table)->f0;
offset=((T_fn_8007823C_table *)table)->f4;
entries=table+Swap32_8007823C(offset);
high=Swap32_8007823C(count)-1;
while(low<=high) {
mid=(low+high)/2;
raw=((Row4_u16 *)entries)[mid].a[0];
value=(raw>>8)|(raw<<8);
if(searchKey==(u16)value) return entries+mid*8;
if((u16)value<searchKey) low=mid+1;
if((u16)value>=searchKey) high=mid-1;
}
return NULL;
}

s32 fn_80078364(void *arg0, u16 *arg1, s32 arg2, u32 arg3, u32 arg4) {
    *arg1 = 0;
    switch (arg2) {
    case 0:
        if (arg3 - 1000 > 9000 - 1 || arg4 != 0) {
            return 0;
        }
        *arg1 = (arg2 << 14) | arg3;
        return 1;
    case 1:
    case 2:
        if (arg3 > 99 || arg4 > 99) {
            return 0;
        }
        *arg1 = (arg2 << 14) | (arg3 << 7) | arg4;
        return 1;
    default:
        return 0;
    }
}

void fn_800783EC(void) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 i;

    for (i = 0xC0; i <= 0xFF; i++) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        fn_800A6BDC(0, i, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = ((T_fn_800783EC_obj *)obj)->f8 - 1;
                ((T_fn_800783EC_obj *)obj)->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_80078480(s32 arg0) {
 M2C_UNK fn_800A6B68(void *, s32, s32);
 M2C_UNK fn_800A6BDC(s32, s32, Variant *);
 M2C_UNK fn_8037D0E8(void *, M2C_UNK);
 Variant v;
 Variant out;
 void *obj;
 s32 count;
 s32 value;
 s32 index;
 s32 bit;
 s32 x;
 x = arg0 - 3000;
 if ((u32)x <= 1999) {
 index = x / 32 + 0xC0;
 bit = x % 32;
 fn_800A6B68(&v, 0, index);
 if (v.type == 0) value = v.value.i;
 else if (v.type == 1) value = (s32)v.value.f;
 else value = 0;
 out.obj = NULL;
 out.value.i = (1 << bit) | value;
 out.type = 0;
 fn_800A6BDC(0,index,&out);
 if (&out.obj != NULL) { obj=out.obj; if(obj != NULL) {count=((T_fn_80078480_obj *)obj)->f8-1; ((T_fn_80078480_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0);}}
 if (&v.obj != NULL) { obj=v.obj; if(obj != NULL) {count=((T_fn_80078480_obj *)obj)->f8-1; ((T_fn_80078480_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0);}}
 }
}

s32 fn_800785A0(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 value;
    s32 result;
    s32 count;
    s32 bit;
    s32 x;

    x = arg0 - 3000;
    if ((u32) x > 1999) {
        return 0;
    }
    bit = x % 32;
    fn_800A6B68(&v, 0, x / 32 + 0xC0);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    result = ((1 << bit) & value) != 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_800785A0_obj *)obj)->f8 - 1;
            ((T_fn_800785A0_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

M2C_UNK fn_80017884(void *);

/* strings of functions the linker dead-stripped; kept so the file's .data is as in the ROM */
#pragma force_active on
char lbl_803E8658[] = "File Open Error.";
char lbl_803E866C[] = "Read Buf Alloc Error.";
char lbl_803E8688[] = "Fail Read File.";
#pragma force_active reset

void *lbl_803E8698[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8007752C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800776B4, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

u8 *lbl_8056FE00 = 0;

u8 lbl_8043BBF8[264] = {0};

char lbl_8056F048[6] = "%s/%s";
char lbl_8056F050[7] = "DEF:%s";

} /* extern "C" */
