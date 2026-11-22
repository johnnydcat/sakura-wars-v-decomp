/* Functions from 0x8009802C to 0x800988B0, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EB0B0.h"
#include "cls/Obj803EAD80.h"
#include "cls/Obj803EAD30.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* S80098114: first parameter of fn_80098114 */
#define S80098114_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x14]; \
    void *f1C;
typedef struct S80098114 { S80098114_MEMBERS } S80098114;
/* S80098230: first parameter of fn_80098230 */
#define S80098230_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    void *f1C;
typedef struct S80098230 { S80098230_MEMBERS } S80098230;
/* S80098334: first parameter of fn_80098334; merged: S80098384, S800983D4, S80098594, S800985B0 */
#define S80098334_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
typedef struct S80098334 { S80098334_MEMBERS } S80098334;
#include "cls/Obj803EC450.h"
#include "cls/Obj80409D10.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80098114_arg1 T_fn_80098114_arg1;
typedef struct T_fn_80098114_arg1_f8 T_fn_80098114_arg1_f8;
typedef struct T_fn_80098230_arg1 T_fn_80098230_arg1;
typedef struct T_fn_80098334_arg1 T_fn_80098334_arg1;
typedef struct T_fn_80098384_arg1 T_fn_80098384_arg1;
typedef struct T_fn_800983D4_arg1 T_fn_800983D4_arg1;
typedef struct T_fn_8009857C_arg0 T_fn_8009857C_arg0;
typedef struct T_fn_8009857C_arg1 T_fn_8009857C_arg1;
typedef struct T_fn_800985B0_arg1 T_fn_800985B0_arg1;
typedef struct T_8009802C_9 T_8009802C_9;
#define T_fn_80098114_arg1_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80098114_arg1_f8 *f8; \
    s32 fC;
struct T_fn_80098114_arg1 { T_fn_80098114_arg1_MEMBERS };
#define T_fn_80098114_arg1_f8_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_fn_80098114_arg1_f8 { T_fn_80098114_arg1_f8_MEMBERS };
#define T_fn_80098230_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    f32 f10; \
    f32 f14;
struct T_fn_80098230_arg1 { T_fn_80098230_arg1_MEMBERS };
#define T_fn_80098334_arg1_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
struct T_fn_80098334_arg1 { T_fn_80098334_arg1_MEMBERS };
#define T_fn_80098384_arg1_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
struct T_fn_80098384_arg1 { T_fn_80098384_arg1_MEMBERS };
#define T_fn_800983D4_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800983D4_arg1 { T_fn_800983D4_arg1_MEMBERS };
#define T_fn_8009857C_arg0_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_8009857C_arg0 { T_fn_8009857C_arg0_MEMBERS };
#define T_fn_8009857C_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009857C_arg1 { T_fn_8009857C_arg1_MEMBERS };
#define T_fn_800985B0_arg1_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
struct T_fn_800985B0_arg1 { T_fn_800985B0_arg1_MEMBERS };
#define T_8009802C_9_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_8009802C_9 { T_8009802C_9_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8009857C_arg0_2 T_fn_8009857C_arg0_2;
#define T_fn_8009857C_arg0_2_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_8009857C_arg0_2 { T_fn_8009857C_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8009857C_arg0_3 T_fn_8009857C_arg0_3;
#define T_fn_8009857C_arg0_3_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_8009857C_arg0_3 { T_fn_8009857C_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8009857C_arg0_4 T_fn_8009857C_arg0_4;
#define T_fn_8009857C_arg0_4_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_8009857C_arg0_4 { T_fn_8009857C_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8009857C_arg0_5 T_fn_8009857C_arg0_5;
#define T_fn_8009857C_arg0_5_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_8009857C_arg0_5 { T_fn_8009857C_arg0_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8009857C_arg0_6 T_fn_8009857C_arg0_6;
#define T_fn_8009857C_arg0_6_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_8009857C_arg0_6 { T_fn_8009857C_arg0_6_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8009857C_arg0_7 T_fn_8009857C_arg0_7;
#define T_fn_8009857C_arg0_7_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_8009857C_arg0_7 { T_fn_8009857C_arg0_7_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8009857C_arg0_8 T_fn_8009857C_arg0_8;
#define T_fn_8009857C_arg0_8_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_fn_8009857C_arg0_8 { T_fn_8009857C_arg0_8_MEMBERS };
/* S8009857C: first parameter of fn_8009857C */
#define S8009857C_MEMBERS
typedef struct S8009857C { u8 unused; } S8009857C;
typedef struct { s32 a, b; void *f; } Pmf_98794;
typedef struct { s32 id; const char *name; Pmf_98794 fn; } Entry_98794;
extern const Entry_98794 lbl_803EAFC0[];
extern void * lbl_803EB074[];
extern void * lbl_803EB0B0[];

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void set(s32 value);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
void *fn_8009807C(Obj803EB0B0 *arg0, s32 arg1);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_8009695C(void *, M2C_UNK);
void fn_8009857C(void *arg0, void *arg1);
void *fn_80098654(Obj803EB074 *arg0, s32 arg1);
M2C_UNK fn_800960FC(void *, M2C_UNK);
M2C_UNK fn_80017884(void *);

void *fn_8009802C(Obj803EB0B0 *arg0) {
    M2C_UNK fn_80096928(void *, s32);

    ((M2C_UNK (*)(void *))fn_80096928)(arg0);
    arg0->f10 = lbl_803EB0B0;
    arg0->f18 = (void *)lbl_803EAFC0;
    arg0->f1C = 0;
    return arg0;
}

void *fn_8009807C(Obj803EB0B0 *arg0, s32 arg1) {

    Obj803DFE00V *child;

    if (arg0 != NULL) {
        child = ((Obj803DFE00V *)arg0->f1C);
        arg0->f10 = lbl_803EB0B0;
        if (child != NULL) {
            delete child;
            arg0->f1C = 0;
        }
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_8000D760(s32);
void *fn_800B8988(void *, s32);
s32 fn_800B8A9C(void *, s32);
void fn_8000ED4C(const char *, ...);
s32 fn_80098114(S80098114 *arg0, void *arg1) {
    extern const char lbl_803B88D8[];
    Obj803DFE00V *child = ((Obj803DFE00V *)arg0->f1C);
    s32 res;
    void *obj;
    if (child != NULL) {
        delete child;
        arg0->f1C = NULL;
    }
    res = ((T_fn_80098114_arg1 *)arg1)->f8->f38;
    if (res == 0) { fn_8000ED4C(lbl_803B88D8); return 0; }
    obj = fn_8000D760(0x134);
    if (obj != NULL) obj = fn_800B8988(obj, res);
    arg0->f1C = obj;
    if (arg0->f4 & 0x8000)
        ((Obj803EC4D8 *)obj)->f128 |= 0x2000;
    if (fn_800B8A9C(arg0->f1C, ((T_fn_80098114_arg1 *)arg1)->fC) == 0) {
        fn_8000ED4C(lbl_803B88D8 + 0x14); return 0;
    }
    ((Obj803EC4D8 *)arg0->f1C)->f128 &= 0x7FFF;
    M2C_FIELD(arg0->f1C, s32 *, 0xF0) &= ~0x8000;
    return 1;
}

/* .sdata2 80571AE0-80571B10 */
static const char lbl_80571AE0[5] = "init";
static const char lbl_80571AE8[4] = "put";
static const char lbl_80571AEC[7] = "status";
static const char lbl_80571AF4[6] = "frame";
static const char lbl_80571AFC[6] = "speed";
static const char lbl_80571B04[7] = "search";
s32 fn_80098230(S80098230 *arg0, T_fn_80098230_arg1 *arg1) {
    void fn_8000ED4C(const char *, ...);
    M2C_UNK fn_80096D40(s32, s32, s32 *);
    s32 fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);
    extern const char lbl_803B88D8[];

    s32 sp8;
    void *p;

    p = arg0->f1C;
    if (p == NULL) {
        fn_8000ED4C(lbl_803B88D8 + 0x2A);
        return 0;
    }
    if (fn_800B8A9C(p, arg1->f8) == 0) {
        fn_8000ED4C(lbl_803B88D8 + 0x14);
        return 0;
    }
    if (arg1->f4 >= 2) {
        sp8 = arg1->fC;
        fn_80096D40(arg0->f14, 3, &sp8);
    }
    if (arg1->f4 >= 3 && arg1->f10 >= 0.0f) {
        fn_800B8B6C(arg0->f1C, arg1->f10);
    }
    if (arg1->f4 >= 4 && arg1->f14 >= 0.0f) {
        M2C_FIELD(arg0->f1C, f32 *, 0x124) = arg1->f14;
    }
    return 1;
}

s32 fn_80098334(S80098334 *arg0, T_fn_80098334_arg1 *arg1) {
    void fn_8000ED4C(const char *, ...);
    M2C_UNK fn_800B8B6C(void *, f32);
    extern const char lbl_803B88D8[];
    void *p = arg0->f1C;

    if (p == NULL) {
        fn_8000ED4C(lbl_803B88D8 + 0x2A);
        return 0;
    }
    fn_800B8B6C(p, arg1->f8);
    return 1;
}

s32 fn_80098384(S80098334 *arg0, T_fn_80098384_arg1 *arg1) {
    void fn_8000ED4C(const char *, ...);
    extern const char lbl_803B88D8[];
    Obj80409D10 *p = (Obj80409D10 *)arg0->f1C;

    if (p == NULL) {
        fn_8000ED4C(lbl_803B88D8 + 0x2A);
        return 0;
    }
    p->f11C = arg1->f8;
    return 1;
}

s32 fn_800983D4(S80098334 *arg0, T_fn_800983D4_arg1 *arg1) {
    M2C_UNK fn_800B8B6C(void *, f32);
    extern const char lbl_803B88D8[];

    Obj80409D10 *obj;

    obj = (Obj80409D10 *)arg0->f1C;
    if (obj == NULL) {
        fn_8000ED4C(lbl_803B88D8 + 0x2A);
        return 0;
    }
    switch (arg1->f8) {
    case 1:
        obj->f128 |= 0x4000;
        ((Obj80409D10 *)arg0->f1C)->f128 |= 0x8000;
        ((Obj80409D10 *)arg0->f1C)->fF0 |= 0x8000;
        fn_800B8B6C(arg0->f1C, 0.0f);
        break;
    case 0:
        obj->f128 &= 0xBFFF;
        ((Obj80409D10 *)arg0->f1C)->f128 |= 0x8000;
        ((Obj80409D10 *)arg0->f1C)->fF0 |= 0x8000;
        fn_800B8B6C(arg0->f1C, 0.0f);
        break;
    case 2:
        obj->fF0 |= 0x8000;
        ((Obj80409D10 *)arg0->f1C)->f128 &= ~0x8000;
        break;
    case 3:
    case 4:
        obj->fF0 &= ~0x8000;
        break;
    case 5:
        obj->f128 &= 0xBFFF;
        ((Obj80409D10 *)arg0->f1C)->f128 |= 0x8000;
        ((Obj80409D10 *)arg0->f1C)->fF0 |= 0x8000;
        break;
    case 6:
        obj->f128 |= 0x4000;
        ((Obj80409D10 *)arg0->f1C)->f128 |= 0x8000;
        ((Obj80409D10 *)arg0->f1C)->fF0 |= 0x8000;
        break;
    default:
        fn_8000ED4C(lbl_803B88D8 + 0x3C);
        return 0;
    }
    return 1;
}

void fn_8009857C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, Obj **, 0x1C)->set(((T_fn_8009857C_arg1 *)arg1)->f8);
}

s32 fn_80098594(S80098334 *arg0) {
    Obj80409D10 *temp_r3;

    temp_r3 = (Obj80409D10 *)arg0->f1C;
    return temp_r3->f118 == temp_r3->f124;
}

s32 fn_800985B0(S80098334 *arg0, T_fn_800985B0_arg1 *arg1) {
    ((Obj80409D10 *)arg0->f1C)->f124 = (f32) arg1->f8;
    return 0;
}

void *fn_800985C4(Obj803EB074 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_8001787C(s32, void *);
    M2C_UNK fn_80096048(void *, s32, s32);
    void *fn_800B82D0(void *, void *, s32, s32);

    void *temp_r3;
    void *var_r4;

    fn_80096048(arg0, arg1, arg4);
    arg0->f10 = lbl_803EB074;
    temp_r3 = fn_8001787C(0x5C, lbl_803EB074);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_800B82D0(temp_r3, arg0, arg2, arg3);
    }
    arg0->f38 = var_r4;
    arg0->f4 = ((s32)arg0->f4) | 0x80000000;
    return arg0;
}

void *fn_80098654(Obj803EB074 *arg0, s32 arg1) {

    Obj *child;

    if (arg0 != NULL) {
        child = ((Obj *)arg0->f38);
        arg0->f10 = lbl_803EB074;
        if (child != NULL) {
            child->destroy();
            arg0->f38 = NULL;
        }
        fn_800960FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_800986E4(void *arg0, s32 arg1) {
    if ((arg1 == 1) || (arg1 == 4)) {
        return 1;
    }
    return 0;
}

void fn_80098704(u32 *arg0) {
    if (((T_8009802C_9 *)((Obj803EB074 *)arg0)->f38)->f4 & 0x80000000) {
        arg0[1] = arg0[1] | 0x80000000;
    } else {
        arg0[1] = arg0[1] & 0x7FFFFFFF;
    }
    if (((T_8009802C_9 *)((Obj803EB074 *)arg0)->f38)->f4 & 0x20000000) {
        arg0[1] = arg0[1] | 0x20000000;
    } else {
        arg0[1] = arg0[1] & 0xDFFFFFFF;
    }
    if (((T_8009802C_9 *)((Obj803EB074 *)arg0)->f38)->f4 & 0x40000000) {
        arg0[1] = arg0[1] | 0x40000000;
        return;
    }
    arg0[1] = arg0[1] & 0xBFFFFFFF;
}

s32 fn_8009878C(Obj803EB0B0 *arg0) {
    return arg0->f1C;
}

/* ---- text_80098794.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

extern char lbl_803B88C0[];
extern char lbl_803B88CC[];
void fn_803ABC60(); void fn_803ABC64();
void fn_803ABC6C(); void fn_803ABC70(); void fn_803ABC74(); void fn_803ABC78();
void fn_803ABC7C(); void fn_803ABC80(); void fn_803ABC88(); void fn_800074F8();

// The original is a C++ table filled at start-up (pointer-to-member casts): the object is const, so mwcc
// lets the epilogue restores pass its stores (the "early restore" shape).
extern __declspec(section ".data") const Entry_98794 lbl_803EAFC0[9] = {
    { 1, lbl_80571AE0 }, { 2, lbl_80571AE8 }, { 3, lbl_80571AEC },
    { 0x100, lbl_80571AF4 }, { 0x101, lbl_80571AFC }, { 0x102, lbl_80571B04 },
    { 0x103, lbl_803B88C0 }, { 0x104, lbl_803B88CC }, { 0 },
};
void *lbl_803EB074[15] = {
    0, 0, fn_80098654, fn_803ABC60, fn_803ABC64, fn_80098704, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80, fn_803ABC88, fn_800074F8, fn_800986E4,
};
void *lbl_803EB0B0[4] = { 0, 0, fn_8009807C, fn_8009878C };
static Pmf_98794 pmf0_98794 = { 0, -1, fn_80098114 };
static Pmf_98794 pmf1_98794 = { 0, -1, fn_80098230 };
static Pmf_98794 pmf2_98794 = { 0, -1, fn_800983D4 };
static Pmf_98794 pmf3_98794 = { 0, -1, fn_80098334 };
static Pmf_98794 pmf4_98794 = { 0, -1, fn_80098384 };
static Pmf_98794 pmf5_98794 = { 0, -1, fn_8009857C };
static Pmf_98794 pmf6_98794 = { 0, -1, fn_80098594 };
static Pmf_98794 pmf7_98794 = { 0, -1, fn_800985B0 };

void fn_80098794(void) {
    extern const Pmf lbl_803C9750;
    *(Pmf *)&((Entry_98794 *)lbl_803EAFC0)[0].fn = *(Pmf *)&pmf0_98794;
    *(Pmf *)&((Entry_98794 *)lbl_803EAFC0)[1].fn = *(Pmf *)&pmf1_98794;
    *(Pmf *)&((Entry_98794 *)lbl_803EAFC0)[2].fn = *(Pmf *)&pmf2_98794;
    *(Pmf *)&((Entry_98794 *)lbl_803EAFC0)[3].fn = *(Pmf *)&pmf3_98794;
    *(Pmf *)&((Entry_98794 *)lbl_803EAFC0)[4].fn = *(Pmf *)&pmf4_98794;
    *(Pmf *)&((Entry_98794 *)lbl_803EAFC0)[5].fn = *(Pmf *)&pmf5_98794;
    *(Pmf *)&((Entry_98794 *)lbl_803EAFC0)[6].fn = *(Pmf *)&pmf6_98794;
    *(Pmf *)&((Entry_98794 *)lbl_803EAFC0)[7].fn = *(Pmf *)&pmf7_98794;
    *(Pmf *)&((Entry_98794 *)lbl_803EAFC0)[8].fn = lbl_803C9750;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3104)(void) = fn_80098794;
#pragma force_active reset

/* .rodata 803B88C0-803B8930 */
__declspec(section ".rodata") char lbl_803B88C0[0x9] = "checkend";
__declspec(section ".rodata") char lbl_803B88CC[0xC] = "setendframe";
extern const char lbl_803B88D8[0x58] = "[Sprite]No Resource\0[Sprite]Action Number\0[Sprite]No Sprite\0[Sprite]Unknown Status";

} /* extern "C" */
