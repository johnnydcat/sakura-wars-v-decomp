/* Functions from 0x801D6E34 to 0x801D73BC, a part of text_801D6E34.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC450.h"
#include "cpp/Obj803DF4E0.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj80407A10: vtable lbl_80407A10 (auto/text_801D6E34.c); ctor/dtor fn_801D6E34, fn_801D6E78; alloc size 0x4C */
#define Obj80407A10_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34; \
    Obj803EC4D8 *f38; \
    Obj803EC4D8 *f3C; \
    s32 f40; \
    f32 f44; \
    s32 f48;
typedef struct Obj80407A10 { Obj80407A10_MEMBERS } Obj80407A10;
/* S801D73A4: pointer type inferred from use (tinf): fn_801D73A4:arg0 */
#define S801D73A4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38;
typedef struct S801D73A4 { S801D73A4_MEMBERS } S801D73A4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };

void *fn_801D6E78(Obj80407A10 *arg0, s32 arg1);
void fn_801D7060(Obj80407A10 *arg0);
void fn_801D73A4(S801D73A4 *arg0);
extern void *lbl_80407A10[];
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80407A10[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D6E78, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801D7060, (void *)fn_803ABC6C, (void *)fn_801D73A4, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

void *fn_801D6E34(Obj80407A10 *arg0, void *owner) {
    void fn_801D6EE4(Obj80407A10 *);
    M2C_UNK fn_800177E8();

    fn_800177E8();
    arg0->f10 = ((u8 *)lbl_80407A10);
    fn_801D6EE4(arg0);
    return arg0;
}

void *fn_801D6E78(Obj80407A10 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D6F08(Obj80407A10 *);

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80407A10);
        fn_801D6F08(arg0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D6EE4(Obj80407A10 *arg0) {
    arg0->f38 = 0;
    arg0->f34 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF0000);
}

void fn_801D6F08(Obj80407A10 *arg0) {
    Obj803DF4E0V *child;

    child = (Obj803DF4E0V *)arg0->f38;
    if (child != NULL) {
        delete child;
        arg0->f38 = 0;
    }
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF0000);
}

void fn_801D6F6C(void *arg0, s32 arg1, s32 arg2) {
    typedef struct Vec801D6F6C {
        f32 x;
        f32 y;
    } Vec801D6F6C;
    static const Vec801D6F6C lbl_80573BA8 = { 104.0f, 384.0f };
    void *fn_8000D760(s32);
    void *fn_800B8988(void *, s32);
    void fn_801D6EE4(Obj80407A10 *);
    void fn_801D6F08(Obj80407A10 *);
    s32 fn_802061C0(s32);
    Obj803EC4D8 *p;
    f32 x;
    f32 y;

    fn_801D6F08((Obj80407A10 *)arg0);
    fn_801D6EE4((Obj80407A10 *)arg0);
    ((Obj80407A10 *)arg0)->f34 = arg1;
    p = (Obj803EC4D8 *)fn_8000D760(0x134);
    if (p != NULL) {
        p = (Obj803EC4D8 *)fn_800B8988(p, ((Obj80407A10 *)arg0)->f34);
    }
    ((Obj80407A10 *)arg0)->f38 = p;
    ((Obj80407A10 *)arg0)->f40 = arg2;
    ((Obj80407A10 *)arg0)->f3C = (Obj803EC4D8 *)(fn_802061C0(arg2));
    ((Obj80407A10 *)arg0)->f38->fE8 = 0x60;
    ((Obj80407A10 *)arg0)->f38->fF0 |= 0x1000;
    ((Obj80407A10 *)arg0)->f38->fE4 = 3;
    ((Obj80407A10 *)arg0)->f38->fF0 |= 0x2000;
    x = lbl_80573BA8.x;
    p = ((Obj80407A10 *)arg0)->f38;
    p->fAC = x;
    p->fF0 |= 0x80000000;
    y = lbl_80573BA8.y;
    p = ((Obj80407A10 *)arg0)->f38;
    p->fB0 = y;
    p->fF0 |= 0x80000000;
    ((Obj80407A10 *)arg0)->f4 |= 0x8000;
}

void fn_801D7060(Obj80407A10 *arg0) {
    s32 fn_80095D1C(s32); void fn_800943B0(s32,s32,void*);
    void fn_800B8A9C(void*,s32); f32 fn_8039DFF4(s32); s32 fn_803A0C8C(s32,u32,f32);
    extern u32 lbl_8043B210[];
    extern s32 lbl_8056F558;
    
    s32 handle;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f1;
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r31_2;
    Obj803EC4D8 *temp_r3;
    Obj803EC4D8 *temp_r3_2;
    Obj803EC4D8 *temp_r3_3;
    Obj803EC4D8 *temp_r3_4;
    Obj803EC4D8 *temp_r3_5;
    Obj803EC4D8 *temp_r3_6;
    Obj803EC4D8 *temp_r3_7;
    Obj803EC4D8 *temp_r3_8;
    Obj803EC4D8 *temp_r4;
    Obj803EC4D8 *temp_r4_2;
    Obj803EC4D8 *temp_r4_3;
    Obj803EC4D8 *temp_r4_4;
    Obj803EC4D8 *var_r29;

    if (arg0->f4 & 0x4000) {
        temp_f1 = arg0->f44 + ((f32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
        arg0->f44 = temp_f1;
        
        if (temp_f1 >= 40.0f) {
            temp_r4 = arg0->f3C;
            temp_r4->fBC = (f32) 1.0f;
            temp_r4->fF0 = (s32) ((s32)temp_r4->fF0 | 0x80000000);
            temp_r4_2 = arg0->f3C;
            temp_r4_2->fC0 = (f32) 1.0f;
            temp_r4_2->fF0 = (s32) ((s32)temp_r4_2->fF0 | 0x80000000);
            arg0->f3C->f74 = (s32) lbl_8056F558;
            temp_r4_3 = arg0->f3C;
            temp_r4_3->fF0 = (s32) ((s32)temp_r4_3->fF0 | 0x8000);
            temp_r4_4 = arg0->f38;
            temp_r4_4->fF0 = (s32) ((s32)temp_r4_4->fF0 & 0xFFFF7FFF);
            arg0->f4 = (s32) (arg0->f4 & 0xFFFFBFFF);
        }
        var_f1 = 0.0f;
        temp_r31 = (s32) arg0->f44 % 10;
        if ((f32) temp_r31 < 5.0f) {
            var_f1 = (f32) temp_r31 / 5.0f;
        }
        temp_r31_2 = fn_803A0C8C(-1, 0xFF404040, var_f1);
        if (5.0f == (f32) temp_r31) {
            fn_800B8A9C(arg0->f38, 1);
            temp_r3 = arg0->f38;
            temp_r3->fBC = (f32) 1.0f;
            temp_r3->fF0 = (s32) ((s32)temp_r3->fF0 | 0x80000000);
            temp_r3_2 = arg0->f38;
            temp_r3_2->fC0 = (f32) 1.0f;
            temp_r3_2->fF0 = (s32) ((s32)temp_r3_2->fF0 | 0x80000000);
            arg0->f38->f74 = temp_r31_2;
            temp_r3_3 = arg0->f38;
            temp_r3_3->fF0 = (s32) ((s32)temp_r3_3->fF0 | 0x8000);
            temp_r3_4 = arg0->f3C;
            temp_r3_4->fF0 = (s32) ((s32)temp_r3_4->fF0 & 0xFFFF7FFF);
        } else {
            temp_r0 = (s32) arg0->f44 % 20;
            if (((f32) temp_r0 < 5.0f) || ((f32) temp_r0 >= 15.0f)) {
                temp_r3_5 = arg0->f38;
                var_r29 = arg0->f3C;
                temp_r3_5->fF0 = (s32) ((s32)temp_r3_5->fF0 & 0xFFFF7FFF);
                temp_r3_6 = arg0->f3C;
                temp_r3_6->fF0 = (s32) ((s32)temp_r3_6->fF0 | 0x8000);
            } else {
                var_r29 = arg0->f38;
                fn_800B8A9C(var_r29, 0);
                temp_r3_7 = arg0->f38;
                temp_r3_7->fF0 = (s32) ((s32)temp_r3_7->fF0 | 0x8000);
                temp_r3_8 = arg0->f3C;
                temp_r3_8->fF0 = (s32) ((s32)temp_r3_8->fF0 & 0xFFFF7FFF);
            }
            temp_f1_2 = 65536.0f * arg0->f44;
            var_r29->fBC = fn_8039DFF4((s32) (temp_f1_2 / 20.0f));
            temp_r0 = (s32)var_r29->fF0;
            var_r29->fC0 = 1.0f;
            var_r29->fF0 = temp_r0 | 0x80000000;
            var_r29->f74 = temp_r31_2;
        }
        if (arg0->f4 & 0x2000) {
            
            if ((arg0->f44 >= 30.0f) && ((s32) arg0->f48 >= 0)) {
                handle=fn_80095D1C(0x1002);
                sp8 = arg0->f48;
                fn_800943B0(handle,0x10021004, &sp8);
                arg0->f4 = (s32) (arg0->f4 & 0xFFFFDFFF);
            }
        }
    }
}

void fn_801D73A4(S801D73A4 *arg0) {
    M2C_UNK fn_800B6C20(s32);

    if (arg0->f4 & 0x4000) {
        fn_800B6C20(arg0->f38);
    }
}

s32 lbl_8056F558 = -1;

} /* extern "C" */
