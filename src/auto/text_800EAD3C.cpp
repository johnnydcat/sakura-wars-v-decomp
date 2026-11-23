/* Functions from 0x800EAD3C to 0x800EB9F4, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj80439668.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803F7748: vtable lbl_803F7748 (auto/text_800EAD3C.c); ctor/dtor fn_800EAD3C; alloc size 0x5C; base Obj803DFE00 */
#define Obj803F7748_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    struct Obj803F7748_f38 *f38; \
    s32 f3C; \
    void *f40; \
    s32 f44; \
    s32 f48;
typedef struct Obj803F7748 { Obj803F7748_MEMBERS } Obj803F7748;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F7748_f38 Obj803F7748_f38;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_fn_800EAEF8_v T_fn_800EAEF8_v;
typedef struct T_fn_800EB1A4_self T_fn_800EB1A4_self;
typedef struct T_fn_800EB2A8_obj T_fn_800EB2A8_obj;
#define Obj803F7748_f38_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u32 f48; \
    u8 p4C[0x4]; \
    s32 f50; \
    u8 p54[0x4]; \
    s32 f58;
struct Obj803F7748_f38 { Obj803F7748_f38_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_fn_800EAEF8_v_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800EAEF8_v { T_fn_800EAEF8_v_MEMBERS };
#define T_fn_800EB1A4_self_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x8]; \
    void *f48;
struct T_fn_800EB1A4_self { T_fn_800EB1A4_self_MEMBERS };
#define T_fn_800EB2A8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800EB2A8_obj { T_fn_800EB2A8_obj_MEMBERS };

extern u8 lbl_803B9758[];

extern void *lbl_803F7748[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void * fn_800EADE4(void *arg0, s32 arg1);
void fn_800EAE3C(Obj803F7748 *arg0);
void fn_800EAEF8(Obj803F7748 *arg0);
void fn_800EB1A4(T_fn_800EB1A4_self *arg0);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7748[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800EADE4, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800EAEF8, (void *)fn_803ABC6C, (void *)fn_800EB1A4, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800EAE3C };

void fn_8037D0E8(void *, s32);

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
M2C_UNK fn_8001B480(s32, s32, s32, s32);

M2C_UNK fn_8000CD34(s32, s32, s32);

M2C_UNK fn_8001B8D0(s32, s32, s32, s8);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

void *fn_8001480C(void *,s32);

void fn_800A6B68(void *arg0, s32 arg1, s32 arg2);

void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800BA014(void *arg0);

s32 fn_800BC29C(s32 a0,s32 a1,s32 index);

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2);

extern u8 lbl_803EC7C0[];

typedef struct T_m_FREE_VAR_obj {
    u8 pad0[0x8];
    s32 f8;
} T_m_FREE_VAR_obj;
#define FREE_VAR(v) if (&v.obj != NULL) { obj = v.obj; if (obj != NULL && --((T_m_FREE_VAR_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0); }

#undef FREE_VAR

void *fn_800EAD3C(Obj803F7748 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(M2C_UNK);
    void *fn_8001480C(void *, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);

    Obj803DFCB0 *temp_r3;

    fn_800177E8(arg0, arg1);
    arg0->f10 = ((M2C_UNK *)lbl_803F7748);
    arg0->f34 = 1;
    arg0->f38 = (Obj803F7748_f38 *)(arg2);
    arg0->f3C = 0;
    temp_r3 = (Obj803DFCB0 *)fn_8000D760(0x218);
    if (temp_r3 != NULL) {
        temp_r3 = (Obj803DFCB0 *)fn_8001480C(temp_r3, 0);
    }
    arg0->f40 = temp_r3;
    arg0->f44 = 0;
    arg0->f48 = 0;
    fn_8037EEDC((s32) arg0 + 0x4C, 0, 0x10);
    temp_r3 = (Obj803DFCB0 *)arg0->f40;
    temp_r3->f30 = 26.0f;
    temp_r3->f34 = 12.0f;
    return arg0;
}

void *fn_800EADE4(void *arg0, s32 arg1) {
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

void fn_800EAE3C(Obj803F7748 *arg0) {
    if (arg0->f40 != NULL) {
        delete ((Obj803DFE00V *)arg0->f40);
        arg0->f40 = NULL;
    }
    if (((DelObj4 *)arg0->f3C) != NULL) {
        delete ((DelObj4 *)arg0->f3C);
        arg0->f3C = 0;
    }
    if (((Obj803DFE00V *)arg0->f48) != NULL) {
        delete ((Obj803DFE00V *)arg0->f48);
        arg0->f48 = 0;
    }
    arg0->f18 |= 0x80000000;
}

typedef struct T_fn_800EAEF8_f40 {
    u8 pad0[0x54];
    u32 f54;
} T_fn_800EAEF8_f40;
void fn_800EAEF8(Obj803F7748 *arg0) {
void *fn_8001A024(f32);
M2C_UNK fn_8001AC78(void *,s32,s32,M2C_UNK,M2C_UNK,M2C_UNK);
void *fn_8001BB14(M2C_UNK);
void *fn_8000D760(s32);
M2C_UNK fn_800B9868(void *, s32, s32);
M2C_UNK fn_800BC29C(s32, s32, s32);
M2C_UNK fn_800BC65C(s32, s32, s32);
void fn_800BB2C4(void *, s32);
void fn_800EB2A8(void *);
void fn_800EB24C(Obj803F7748 *);
M2C_UNK fn_8001A7F8(s32,f32);

extern M2C_UNK lbl_8043B210[24];
void *p;
Obj803F7748_f38 *o;
T_fn_800EAEF8_v *v;
s32 i;
u32 bits;
DelObj4 *owned;
if(!(((volatile Obj803F7748 *)arg0)->f4&0x40000000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
switch(arg0->f34) {
case 1:
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(1.0f);
arg0->f3C= (s32)(p);
o=arg0->f38;
v=(T_fn_800EAEF8_v *)o->f44;
if(v==0 || o->f48<=2) v=0;
else v=(T_fn_800EAEF8_v *)v->f8;
fn_8001AC78(((void*)arg0->f3C),(s32)v,0,0,0,0);
p=fn_8000D760(0xA0);
if(p) p=(void*)fn_800B9868(p,1,1);
arg0->f48= (s32)(p);
o=arg0->f38;
v=(T_fn_800EAEF8_v *)o->f58;
if(v==0 || o->f50==0) v=0;
fn_800BC29C(arg0->f48,(s32)v,4);
o=arg0->f38;
v=(T_fn_800EAEF8_v *)o->f58;
if(v==0 || o->f50==0) v=0;
fn_800BC65C(arg0->f48,(s32)v,4);
fn_800EB2A8(arg0);
fn_800EB24C(arg0);
arg0->f34=2;
arg0->f44=0x1E;
case 2:
if(arg0->f44>0) {
arg0->f44-=1;
} else {
bits=((T_fn_800EAEF8_f40 *)arg0->f40)->f54;
if((bits&0x01000000) || (bits&0x02000000)) {
fn_8000CD34(1,0,0);
fn_8001B480(arg0->f3C,1,1,1);
for(i=0;i<16;i++) fn_8001B480(arg0->f3C,2,i+1,1);
fn_800BB2C4(((void*)arg0->f48),0);
arg0->f34=3;
arg0->f44=0;
}
}
break;
case 3:
arg0->f34=4;
arg0->f44=0x1E;
break;
case 4:
if(arg0->f44>0) {
arg0->f44-=1;
} else {
owned=((DelObj4*)arg0->f3C);
arg0->f4|=0x08000000;
if(owned) { delete owned; arg0->f3C= 0; }
arg0->f34=0;
}
break;
}
if(((void*)arg0->f3C)) {
fn_8000FC28();
fn_8000FCF8();
fn_8001A7F8(arg0->f3C,(f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44);
fn_8000FC40();
}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_800EB1A4(T_fn_800EB1A4_self *arg0) {
    extern void *lbl_805709A0;
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362BB0(void *, void *);
    u64 saved;
    S80362BB0 *ptr;
    S80362BB0_f120 *temp_r4;
    S80362BB0 *ptr2;
    T_fn_800EB1A4_self *self = arg0;
    if (self->f3C != 0) {
        fn_8000FC28();
        fn_8000FCF8();
        fn_8001A974(self->f3C);
        fn_8001AAF0(self->f3C);
        ptr = (S80362BB0 *)lbl_805709A0;
        temp_r4 = (S80362BB0_f120 *)ptr->f120;
        saved = temp_r4->f42;
        fn_80362BB0(ptr, temp_r4);
        ((S80362BB0_f120 *)ptr->f120)->f42 = 0xFFFF;
        fn_800BA014(self->f48);
        ptr2 = (S80362BB0 *)lbl_805709A0;
        ((M2C_UNK (*)(void *))fn_80362BB0)(ptr2);
        ((S80362BB0_f120 *)ptr2->f120)->f42 = saved & 0xFFFF;
        fn_8000FC40();
    }
}
#pragma global_optimizer reset

void fn_800EB24C(Obj803F7748 *arg0);

void fn_800EB24C(Obj803F7748 *arg0) {
 M2C_UNK fn_8001B8D0(s32,s32,s32,s8);
 s32 i=0;
 do {
 fn_8001B8D0(arg0->f3C,2,i+1,*(s8*)((u32)arg0+i+0x4C));
 i++;
 }while(i<16);
}

void fn_800EB2A8(void *arg0);

typedef struct T_fn_800EB2A8_i {
    u8 pad0[0x4C];
    u8 f4C;
} T_fn_800EB2A8_i;
void fn_800EB2A8(void *arg0) {
    M2C_UNK fn_800EC560(s32);
    s32 fn_800EC5AC(s32);
    s32 fn_800EC5D0(s32);
    void *fn_800EC918(s32);
    void fn_800EC664(s32, s32, s32, u32);
    s32 fn_800EC7AC(s32, s32);
    void fn_800EC6D4(s32, s32);
    void fn_800ED830(u8 *, s32, u8 *, s32);
    void fn_800ED13C(u8 *, u32, u32, u8);
    void fn_800EE1B8(u8 *, u32, void *);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    void fn_800A6B68(void *, s32, s32);
    void fn_8037D0E8(void *, s32);
    u8 key[0x20];
    u8 digits[0x20];
    Variant v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    s32 value;
    u16 id;
    T_fn_800EB2A8_obj *obj;
    s32 total;
    u32 count;
    u8 *p;
    u8 *dst;
    u32 i;

    fn_8037EEDC((s32)key, 0, fn_800EC560(0));

    fn_800A6B68(&v0, 0, 0xB0);
    if (v0.type == 0) value = v0.value.i; else if (v0.type == 1) value = (s32)v0.value.f; else value = 0;
    id = value;
    if (&v0.obj != NULL) { obj = (T_fn_800EB2A8_obj *)v0.obj; if (obj != NULL && --obj->f8 == 0) fn_8037D0E8(obj, 0); }
    fn_800EC664((s32)key, 0, 1, id);

#define READ_VAR(v, k) fn_800A6B68(&v, 0, k); if (v.type == 0) value = v.value.i; else if (v.type == 1) value = (s32)v.value.f; else value = 0;
#define FREE_VAR(v) if (&v.obj != NULL) { obj = (T_fn_800EB2A8_obj *)v.obj; if (obj != NULL && --obj->f8 == 0) fn_8037D0E8(obj, 0); }
    READ_VAR(v1, 0x38) fn_800EC664((s32)key, 0, 5, value != 0); FREE_VAR(v1)
    READ_VAR(v2, 0x11) fn_800EC664((s32)key, 0, 6, value & 1); FREE_VAR(v2)
    READ_VAR(v3, 0x11) fn_800EC664((s32)key, 0, 7, (value >> 1) & 1); FREE_VAR(v3)
    READ_VAR(v4, 0x11) fn_800EC664((s32)key, 0, 8, (value >> 2) & 1); FREE_VAR(v4)
    READ_VAR(v5, 0x11) fn_800EC664((s32)key, 0, 9, (value >> 3) & 1); FREE_VAR(v5)
    READ_VAR(v6, 0x11) fn_800EC664((s32)key, 0, 10, (value >> 4) & 1); FREE_VAR(v6)
    READ_VAR(v7, 0x11) fn_800EC664((s32)key, 0, 11, (value >> 5) & 1); FREE_VAR(v7)
    READ_VAR(v8, 0x11) fn_800EC664((s32)key, 0, 12, (value >> 6) & 1); FREE_VAR(v8)
    READ_VAR(v9, 0x11) fn_800EC664((s32)key, 0, 13, (value >> 7) & 1); FREE_VAR(v9)
    READ_VAR(v10, 0x11) fn_800EC664((s32)key, 0, 14, (value >> 8) & 1); FREE_VAR(v10)
    READ_VAR(v11, 0x14) fn_800EC664((s32)key, 0, 15, value >= 9); FREE_VAR(v11)
#undef READ_VAR
#undef FREE_VAR

    fn_800EC7AC((s32)key, 0);
    fn_800EC6D4((s32)key, 0);
    total = fn_800EC5AC(0);
    count = fn_800EC5D0(0);
    fn_800ED830(key, fn_800EC560(0), digits, total);
    fn_800ED13C(digits, total, total - count, 0);
    fn_800EE1B8(digits, count, fn_800EC918(0));
    p = digits;
    dst = (unsigned char *)arg0;
    for (i = 0; i < count; i++) {
        s32 d = 9;
        if (*p != 0) d = *p - 1;
        ((T_fn_800EB2A8_i *)(dst + i))->f4C = d;
        p++;
    }
}

M2C_UNK fn_800EC560(s32 arg0);

s32 fn_800EC5AC(s32 arg0);

s32 fn_800EC5D0(s32 arg0);

void fn_800EC664(s32 arg0, s32 arg1, s32 arg2, u32 arg3);

void fn_800EC6D4(s32 arg0, s32 arg1);

s32 fn_800EC7AC(s32 arg0, s32 arg1);

void * fn_800EC918(s32);

void fn_800ED13C(u8 *arg0, u32 arg1, u32 arg2, u8 arg3);

void fn_800ED830(u8 *src, s32 count, u8 *dst, s32 dstLen);

void fn_800EE1B8(u8 *arg0, u32 arg1, void *arg2);

} /* extern "C" */
