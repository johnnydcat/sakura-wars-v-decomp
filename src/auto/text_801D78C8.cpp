/* Functions from 0x801D78C8 to 0x801D9CC8, a part of text_801D6E34.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj80407D78: vtable lbl_80407D78 (auto/text_801D78C8.cpp); ctor/dtor fn_801D78C8, fn_801D79F4; alloc size 0xF8; base Obj803EAB08 (as in cls/Obj803EAB08.h; member types as this unit uses them) */
typedef struct Obj80407D78 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    u32 f48;
    u32 f4C;
    u32 f50;
    u32 f54;
    s32 f58;
    s32 f5C;
    u8 *f60;
    u8 *f64;
    void *f68;
    void *f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    void *f7C;
    s32 f80;
    u16 f84;
    u8 p86[0xA];
    u8 f90;
    u8 p91[0xF];
    u8 fA0[0x50];
    s32 fF0;
} Obj80407D78;
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801D97B0_0 { u8 p0[0x14]; s32 f14; } Vfn_801D97B0_0;
typedef struct Vfn_801D97B0_1 { u8 p0[0xBC]; s32 fBC; } Vfn_801D97B0_1;
typedef struct Vfn_801D95DC_1 { u8 p0[0xBC]; char *fBC; } Vfn_801D95DC_1;
typedef struct Vfn_801D95DC_2 { u8 p0[0xC0]; s32 fC0; } Vfn_801D95DC_2;
typedef struct Vfn_801D8390_0 { u8 p0[0x28]; s32 f28; } Vfn_801D8390_0;
typedef struct Vfn_801D8390_1 { u8 p0[0x40]; char *f40; s32 f44; } Vfn_801D8390_1;
typedef struct Vfn_801D8390_2 { s32 f0; } Vfn_801D8390_2;
typedef struct Vfn_801D8390_3 { u8 p0[0xA4]; s32 fA4; } Vfn_801D8390_3;
typedef struct Vfn_801D8390_4 { u8 p0[0xBC]; void *fBC; s32 fC0; } Vfn_801D8390_4;
/* T801D7ACC_arg0: object behind fn_801D7AA0:arg0 (inferred from its accesses, s51) */
typedef struct T801D7ACC_arg0 {
    u8 p0[0x4];
    union { u32 f4; s32 f4_1; };
    u8 p8[0x50];
    s32 f58;
    u8 p5C[0x38];
    union { Obj803DFE00V *f94; struct T801D7DB4_p *f94_1; };
    union { Obj803DFE00V *f98; struct T801D7DB4_p *f98_1; };
    u8 p9C[0x48];
    union { Obj803DFE00V *fE4; struct T801D7DB4_p *fE4_1; };
    union { Obj803DFE00V *fE8; struct T801D7DB4_p *fE8_1; };
    union { Obj803DFE00V *fEC; struct T801D7DB4_p *fEC_1; };
    u8 fF0[0x4];
    s32 fF4;
} T801D7ACC_arg0;
/* T801D7ACC_arg0: object behind fn_801D7ACC:arg0, fn_801D8350:arg0 (inferred from its accesses, s51) */
/* T801D7BC8_p: object behind fn_801D7BC8:p (inferred from its accesses, s51) */
#define T801D7BC8_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801D7BC8_p { T801D7BC8_p_MEMBERS } T801D7BC8_p;
/* T801D7DB4_p: object behind fn_801D7DB4:p (inferred from its accesses, s51) */
typedef struct T801D7DB4_p {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x30];
    struct Obj803DFE00_f38 *f38;
    u8 p3C[0x4];
    struct Obj803DFE00_f40 *f40;
    u8 p44[0x4];
    s32 f48;
    s32 f4C;
} T801D7DB4_p;
/* T801D8234_obj: object behind fn_801D7D4C:temp_r3, fn_801D8234:obj (inferred from its accesses, s51) */
#define T801D8234_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x38]; \
    s32 fDC; \
    u8 pE0[0x10]; \
    s32 fF0;
typedef struct T801D8234_obj { T801D8234_obj_MEMBERS } T801D8234_obj;
/* T801D97B0_arg0: object behind fn_801D97B0:arg, fn_801D97B0:arg0 (inferred from its accesses, s51) */
typedef struct T801D97B0_arg0 {
    u8 p0[0x8];
    u8 f8[0x8C];
    struct T801D97B0_arg0_f94 *f94;
    u8 p98[0x20];
    s32 fB8;
    s32 fBC;
    s32 fC0;
} T801D97B0_arg0;
/* S801D797C: first parameter of fn_801D797C */
#define S801D797C_MEMBERS \
    struct S801D797C_f0 *f0;
typedef struct S801D797C { S801D797C_MEMBERS } S801D797C;
/* S801D7D4C: first parameter of fn_801D7D4C, fn_801D8234, fn_801D95DC, fn_801D974C */
typedef struct S801D7D4C {
    u8 p0[0x4];
    u32 f4;
    u8 f8[0x2C];
    s32 f34;
    f32 f38;
    s32 f3C;
    char *f40;
    s32 f44;
    char *f48;
    s32 f4C;
    char *f50;
    s32 f54;
    s32 f58;
    u8 p5C[0x38];
    struct T801D97B0_arg0_f94 *f94;
    u8 p98[0x4];
    s32 f9C;
    struct S801D8390_p *fA0;
    s32 fA4;
    u8 fA8[0x10];
    s32 fB8;
    u8 fBC[0x4];
    s32 fC0;
    void *fC4;
    s32 fC8;
    void *fCC;
    s32 fD0;
    s32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    struct S801D8390_p *fE4;
    struct S801D8390_p *fE8;
    u8 pEC[0x4];
    u8 fF0[0x4];
    s32 fF4;
} S801D7D4C;
/* T801D7ACC_arg0: vtable lbl_80407DB8 (auto/text_801D78C8.c) */
/* Obj80407DD0: vtable lbl_80407DD0 (auto/text_801D78C8.c) */
typedef struct Obj80407DD0 {
    u8 p0[0x58];
    s32 f58;
    u8 p5C[0x38];
    struct T801D97B0_arg0_f94 *f94;
} Obj80407DD0;
/* S801D8390_p: pointer type inferred from use (tinf): fn_801D8390:p */
#define S801D8390_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x2C]; \
    f32 f38; \
    f32 f3C; \
    s32 f40; \
    f32 f44; \
    s32 f48;
typedef struct S801D8390_p { S801D8390_p_MEMBERS } S801D8390_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct S801D797C_f0 S801D797C_f0;
typedef struct Obj803DFE00_f40 Obj803DFE00_f40;
typedef struct Obj803DFE00_f38 Obj803DFE00_f38;
typedef struct T801D97B0_arg0_f94 T801D97B0_arg0_f94;
typedef struct T801D97B0_arg0_fE4 T801D97B0_arg0_fE4;
typedef struct T801D97B0_arg0_f94_f38 T801D97B0_arg0_f94_f38;
typedef struct T_fn_801D7D4C_temp_r3_2 T_fn_801D7D4C_temp_r3_2;
typedef struct T_fn_801D8390_slot T_fn_801D8390_slot;
typedef struct T_fn_801D8390_next T_fn_801D8390_next;
typedef struct T_fn_801D98C0_value T_fn_801D98C0_value;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define S801D797C_f0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S801D797C_f0 { S801D797C_f0_MEMBERS };
#define Obj803DFE00_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803DFE00_f40 { Obj803DFE00_f40_MEMBERS };
#define Obj803DFE00_f38_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj803DFE00_f38 { Obj803DFE00_f38_MEMBERS };
#define T801D97B0_arg0_f94_MEMBERS \
    u8 p0[0x38]; \
    struct T801D97B0_arg0_f94_f38 *f38;
struct T801D97B0_arg0_f94 { T801D97B0_arg0_f94_MEMBERS };
#define T801D97B0_arg0_fE4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    f32 f38; \
    u8 p3C[0x4]; \
    s32 f40;
struct T801D97B0_arg0_fE4 { T801D97B0_arg0_fE4_MEMBERS };
#define T801D97B0_arg0_f94_f38_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC; \
    s32 f10;
struct T801D97B0_arg0_f94_f38 { T801D97B0_arg0_f94_f38_MEMBERS };
#define T_fn_801D7D4C_temp_r3_2_MEMBERS \
    u8 p0[0xF8]; \
    f32 fF8; \
    f32 fFC;
struct T_fn_801D7D4C_temp_r3_2 { T_fn_801D7D4C_temp_r3_2_MEMBERS };
#define T_fn_801D8390_slot_MEMBERS \
    u8 p0[0x98]; \
    void *f98; \
    s32 f9C; \
    u8 pA0[0x4]; \
    s32 fA4;
struct T_fn_801D8390_slot { T_fn_801D8390_slot_MEMBERS };
#define T_fn_801D8390_next_MEMBERS \
    void *f0;
struct T_fn_801D8390_next { T_fn_801D8390_next_MEMBERS };
#define T_fn_801D98C0_value_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801D98C0_value { T_fn_801D98C0_value_MEMBERS };
#pragma pool_strings on
extern void *lbl_80407A80[];
extern void *lbl_80407C98[];
extern void *lbl_80407D78[];
extern void *lbl_80407DB8[];
extern void *lbl_80407DC4[];
extern void *lbl_80407DD0[];

void fn_801D9B7C(void);
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80407A80[0x86] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000020, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000003, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000001, (void *)0x00000050, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000005, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000001D, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000003, (void *)0x00000001, (void *)0x00000070, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000002, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
#pragma push
#pragma pool_strings off
void *lbl_80407C98[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10041000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma pop

extern void *fn_803ACD98(void **, char *, s32, s32);
extern void *fn_803ACF1C(void **, void *, char *, s32);

static inline void *StrCat_801D98C0(void **self, T_fn_801D98C0_value *cur, char *s, s32 n) {
    if (s == 0 || n <= 0) return cur;
    if (cur == 0) return fn_803ACD98(self,s,n,0);
    return fn_803ACF1C(self,cur,s,n);
}


void fn_80011F78(void *);
void fn_800121FC(void *);

static inline f32 FrameStep_801D7708(void) {
    extern u32 lbl_8043B210[];

    return (f32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
}

void * fn_801D6E34(void *arg0, void *owner);

void fn_801D6F6C(void *arg0, s32 arg1, s32 arg2);

void * fn_801D73BC(void *arg0, void *owner);

void fn_801D74F8(void *arg0,s32 arg1);

void *fn_801D78C8(Obj80407D78 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void fn_801D7970(s32 *);
    void *fn_801D797C(S801D797C *, s32);
    void fn_801D7AA0(T801D7ACC_arg0 *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x1004);
    arg0->f10 = ((M2C_UNK *)lbl_80407D78);
    __construct_array(arg0->fA0, fn_801D7970, fn_801D797C, 8, 3);
    __construct_array((u8 *) arg0 + 0xBC, fn_801D7970, fn_801D797C, 8, 3);
    arg0->fF0 = 0;
    fn_801D7AA0((T801D7ACC_arg0 *)arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80407C98));
    return arg0;
}

void fn_801D7970(s32 *arg0) {
    *arg0 = 0;
}

void *fn_801D797C(S801D797C *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    S801D797C_f0 *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = arg0->f0;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_801D79F4(Obj80407D78 *arg0, s32 arg1) {
    M2C_UNK fn_801D7ACC(T801D7ACC_arg0 *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *fn_801D797C(S801D797C *, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_80407D78);
        fn_801D7ACC((T801D7ACC_arg0 *)arg0);
        if ((u8 *) arg0 + 0xF0 != NULL) {
            DetachSound__Q34nw4r3snd11SoundHandleFv((u8 *)&arg0->fF0);
        }
        __destroy_arr((u8 *) arg0 + 0xBC, fn_801D797C, 8, 3);
        __destroy_arr((u8 *)&arg0->fA0, fn_801D797C, 8, 3);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D7AA0(T801D7ACC_arg0 *arg0) {
    arg0->f94_1 = 0;
    arg0->f98_1 = 0;
    arg0->fE4_1 = 0;
    arg0->fE8_1 = 0;
    arg0->fEC_1 = 0;
    arg0->fF4 = 0;
    arg0->f4_1 = (s32) (arg0->f4_1 & 0xFFFF0000);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
M2C_UNK fn_801D7ACC(T801D7ACC_arg0 *arg0) {
    Obj803DFE00V *p;

    if (arg0->f94 != NULL) {
        arg0->f94->m800074F8();
        arg0->f94 = 0;
    }
    p = arg0->f98;
    if (p != NULL) {
        p->m800074F8();
        arg0->f98 = 0;
    }
    p = arg0->fE4;
    if (p != NULL) {
        p->m800074F8();
        arg0->fE4 = 0;
    }
    p = arg0->fE8;
    if (p != NULL) {
        p->m800074F8();
        arg0->fE8 = 0;
    }
    p = arg0->fEC;
    if (p != NULL) {
        p->m800074F8();
        arg0->fEC = 0;
    }
    fn_80011F78(arg0->fF0);
    fn_800121FC((u8 *)&arg0->fF0);
    arg0->f4 &= 0xFFFF0000;
}
#pragma opt_common_subs reset

void fn_801D7BC8(S801D7D4C *arg0, s32 *arr, s32 n) {
    M2C_UNK fn_8037D0E8(void *, s32);
    f32 fn_8039E128(f32);
    s32 tmp[2];
    s32 *pt;
    s32 *a;
    s32 *b;
    s32 i;
    s32 j;
    T801D7BC8_p *p;

    pt = tmp;
    a = arr;
    for (i = 0; i < n; a += 2, i++) {
        j = (s32) fn_8039E128((f32) (n - i));
        if (i == j) {
            continue;
        }
        p = (T801D7BC8_p *) a[0];
        if (p != NULL) {
            p->f8++;
        }
        tmp[0] = (s32) p;
        tmp[1] = a[1];
        p = (T801D7BC8_p *) a[0];
        if (p != NULL) {
            if (--p->f8 == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        b = arr + j * 2;
        p = (T801D7BC8_p *) b[0];
        if (p != NULL) {
            p->f8++;
        }
        a[0] = (s32) p;
        a[1] = b[1];
        p = (T801D7BC8_p *) b[0];
        if (p != NULL) {
            if (--p->f8 == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        p = (T801D7BC8_p *) tmp[0];
        if (p != NULL) {
            p->f8++;
        }
        b[0] = (s32) p;
        b[1] = tmp[1];
        if (pt != NULL) {
            p = (T801D7BC8_p *) tmp[0];
            if (p != NULL) {
                if (--p->f8 == 0) {
                    fn_8037D0E8(p, 0);
                }
            }
        }
    }
}

void fn_801D7D4C(S801D7D4C *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    T801D8234_obj *temp_r3;
    T_fn_801D7D4C_temp_r3_2 *temp_r3_2;
    u32 flags;

    temp_r3 = (T801D8234_obj *) fn_80096C94(arg0->f94->f38->f0);
    temp_r3->f9C = farg0;
    flags = (u32) temp_r3->fF0;
    temp_r3->fA0 = farg1;
    flags = flags | 0x80000000;
    temp_r3->fF0 = (s32) flags;
    temp_r3_2 = (T_fn_801D7D4C_temp_r3_2 *)fn_80095D1C(0x1000);
    temp_r3_2->fF8 = farg0;
    temp_r3_2->fFC = farg1;
}

#pragma push

void fn_801D7DB4(T801D7ACC_arg0 *arg0) {
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);
void *fn_800985C4(void*,void*,s32,s32,const char*);
void *fn_80097D50(void*,void*,s32,s32,const char*);
void *fn_80098C14(void*,void*,s32,s32);
void *fn_800B82D0(void*,void*,s32,s32);
s32 fn_800A8C9C(s32,u32,s32);
s32 fn_800A8D38(s32,u32,s32,s32);
void fn_8009625C(void*,s32,void*,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
s32 fn_80095D1C(s32);
M2C_UNK fn_800179FC(void*,const char*,...);
M2C_UNK fn_8009429C(void*,s32*);

s32 fail,done;
T801D7DB4_p *p;
s32 spr,tex,data,res,gtpa;
s32 spr2,tex2;
u32 flags;
switch(arg0->f58) {
case -1:
reset:
arg0->f58=-1;
fn_801D7ACC(arg0);fn_801D7AA0(arg0);
fail=-1;fn_8009429C(arg0,&fail);
break;
case 0:
fn_801D7ACC(arg0);fn_801D7AA0(arg0);
p=(T801D7DB4_p *)fn_8001787C(0x168);
if(p)p=(T801D7DB4_p *)fn_800AEEC0(p,arg0,"def+ADV/LIPS","ADV_NLIPS.BFX",1,0,0);
arg0->f98_1=p;
arg0->f58++;
case 1:
flags=arg0->f98_1->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)) {
fn_800179FC(arg0,"Fail Load File");goto reset;
}
arg0->f58++;
case 2:
p=(T801D7DB4_p *)fn_8001787C(0x164);
if(p)p=(T801D7DB4_p *)fn_80097004(p,arg0,19);
arg0->f94_1=p;
p=arg0->f98_1;
spr=fn_800A8C9C(p->f48,0x48535052,p->f4C);
p=arg0->f98_1;
tex=fn_800A8C9C(p->f48,0x48544558,p->f4C);
if(!spr || !tex) {fn_800179FC(arg0,"Chunk Error");goto reset;}
p=(T801D7DB4_p *)fn_8001787C(0x3C);
if(p)p=(T801D7DB4_p *)fn_800985C4(p,arg0,spr,tex,"");
fn_8009625C(arg0->f94_1->f40,0,p,1);
p=arg0->f98_1;
data=fn_800A8C9C(p->f48,0x41424441,p->f4C);
p=arg0->f98_1;
res=fn_800A8C9C(p->f48,0x41425253,p->f4C);
if(!data || !res) {fn_800179FC(arg0,"Chunk Error");goto reset;}
p=(T801D7DB4_p *)fn_8001787C(0x3C);
if(p)p=(T801D7DB4_p *)fn_80097D50(p,arg0,data,res,"");
fn_8009625C(arg0->f94_1->f40,1,p,1);
p=arg0->f98_1;
gtpa=fn_800A8C9C(p->f48,0x47545041,p->f4C);
if(!gtpa) {fn_800179FC(arg0,"Chunk Error");goto reset;}
p=(T801D7DB4_p *)fn_8001787C(0x40);
if(p)p=(T801D7DB4_p *)fn_80098C14(p,arg0,gtpa,0);
fn_8009625C(arg0->f94_1->f40,2,p,1);
p=arg0->f98_1;
spr2=fn_800A8D38(p->f48,0x48535052,1,p->f4C);
p=arg0->f98_1;
tex2=fn_800A8D38(p->f48,0x48544558,1,p->f4C);
if(!spr2 || !tex2) {fn_800179FC(arg0,"Chunk Error");goto reset;}
p=(T801D7DB4_p *)fn_8001787C(0x5C);
if(p)p=(T801D7DB4_p *)fn_800B82D0(p,arg0,spr2,tex2);
arg0->fEC_1=p;
arg0->f58++;
case 3:
p=arg0->f94_1;
if(p->f40->f4&0x80000000)break;
if(arg0->fEC_1->f4&0x80000000)break;
p=(T801D7DB4_p *)fn_8001787C(0x4C);
if(p)p=(T801D7DB4_p *)fn_801D6E34(p,arg0);
arg0->fE8_1=p;
fn_801D6F6C(arg0->fE8_1,((s32)arg0->fEC_1),fn_80095D1C(0x1000));
p=arg0->f98_1;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->f98_1=0;
}
fn_800972B8(arg0->f94_1,19,((u8 *)lbl_80407A80),0x50,3);
p=(T801D7DB4_p *)fn_8001787C(0x60);
if(p)p=(T801D7DB4_p *)fn_801D73BC(p,arg0);
arg0->fE4_1=p;
fn_801D74F8(p,arg0->f94_1->f38->f8);
done=0;fn_8009429C(arg0,&done);
break;
}
}
#pragma pop

void fn_801D8234(S801D7D4C *arg0) {
    M2C_UNK fn_80096C94(s32);
    void fn_80096CC0(s32,s32);
    s32 fn_80096D40(s32,s32,void *);
    extern u8 lbl_8044B848[][12];
    extern s32 lbl_8056FC10;
    s32 a,b,c;
    s32 offset;
    u8 *p;
    s32 root;
    s32 i;
    T801D8234_obj *obj;
    i=0; p=(unsigned char *)arg0; offset=0;
    root=arg0->f94->f38->fC;
    for (;i<arg0->fB8;offset+=4,p+=8,i++) {
        fn_80096CC0(((Vfn_801D97B0_0 *)((u8 *)arg0->f94->f38+offset))->f14,0x103);
        a=((T801D97B0_arg0 *)p)->fBC;
        if(a) a+=0xC; else a=lbl_8056FC10;
        fn_80096D40(((Vfn_801D97B0_0 *)((u8 *)arg0->f94->f38+offset))->f14,0x101,&a);
        b=0;
        fn_80096D40(((Vfn_801D97B0_0 *)((u8 *)arg0->f94->f38+offset))->f14,3,&b);
        obj=(T801D8234_obj *)fn_80096C94(((Vfn_801D97B0_0 *)((u8 *)arg0->f94->f38+offset))->f14);
        c=M2C_FIELD(lbl_8044B848[arg0->fB8]+offset,s32 *,-12);
        obj->fDC=fn_80096D40(root,0x102,&c);
    }
}

void fn_801D8350(T801D7ACC_arg0 *arg0) {
    M2C_UNK fn_801D7ACC(T801D7ACC_arg0 *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D7ACC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

typedef struct { s32 v; } W801D8390; static inline W801D8390 Zero801D8390(void) { W801D8390 w; w.v = 0; return w; }
#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801D8390(void *arg0) {
    s32 fn_80095D1C(s32);
    void fn_800943B0(s32, s32, void *);
    s32 fn_80096D40(s32, s32, void *);
    M2C_UNK fn_80096DC8(s32, M2C_UNK, s32 *, s32 *);
    M2C_UNK fn_80096EF0(s32, M2C_UNK, s32 *, s32 *, f32 *, f32 *);
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_8008F8D0(void **, void **, s32);
    void fn_801D98C0(void **, char *);
    void fn_801D7BC8(S801D7D4C *, s32 *, s32);
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_800BDB64(s32);
    s32 fn_80092B6C(s32, s32);
    void fn_80011FAC(void *, f32);
    void fn_80011F78(void *);
    void fn_801D95DC(S801D7D4C *, s32);
    void fn_801D974C(S801D7D4C *, s32);
    void fn_801D97B0(S801D7D4C *);
    f32 fn_8039E128(f32);
    void fn_801D7D4C(S801D7D4C *, f32, f32);
    void *fn_803ACD98(void **, char *, s32, s32);
    s32 strlen(const char *);
    
    extern s32 lbl_8056FC10;

    static const f32 speeds[7] = { 1.0f, 1.0f, 1.0f, 1.0f, 1.5f, 1.5f, 2.0f };
    static const s32 openA[3] = { 7, 6, 5 };
    static const s32 moveA[3] = { 1, 4, 3 };
    static const s32 moveB[3] = { 0x1F, 0x1E, 0x1D };
    static const s32 closeA[3] = { 10, 9, 8 };
    static const s32 closeB[3] = { 0x1C, 0x1B, 0x1A };
    s32 c3;
    struct {s32 v;} off;
    struct {s32 v;} o1, o4; struct {u8 *p;} se; struct {char *p;} sv;
    s32 n;
    s32 i;
    S801D7D4C *self;
    char *s;
    u8 *slot;
    s32 a, b;
    s32 cA, cB, selected, total;
    s32 h;
    void *p, *res;
    f32 old, t;
    u32 flag;
    s32 len;
    s32 idx;
    s32 k;
#define PRESSED(m) ((s32 (*)(u64)) fn_80092B6C)(m)
#define ARR(k) M2C_FIELD(self->f94->f38, s32 *, (k) * 4)
#define ARR_AT(o) ((Vfn_801D8390_0 *)((u8 *)self->f94->f38 + (o)))->f28
#define BUILD(CNT, ARRO, IDX, T0, T1, T2) \
    sv.p = ((Vfn_801D8390_1 *)((u8 *)self + k * 4))->f40; \
    flag = sv.p != 0; \
    if (flag) flag = *sv.p != 0; \
    if (flag) { \
        len = strlen(sv.p); \
        if (sv.p == 0 || len <= 0) res = 0; \
        else res = fn_803ACD98(&T0, sv.p, len, 0); \
    } else res = 0; \
    T0 = res; \
    fn_8008F8D0(&T1, &T0, 0); \
    fn_801D98C0(&T2, T1 ? (char *)T1 + 0xC : (char *)lbl_8056FC10); \
    slot = (u8 *)self + M2C_FIELD(self, s32 *, CNT) * 8; \
    p = M2C_FIELD(slot, void **, ARRO); \
    if (p != NULL && --((S801D8390_p *)p)->f8 == 0) fn_8037D0E8(p, 0); \
    p = T2; \
    if (p != NULL) ((S801D8390_p *)p)->f8++; \
    M2C_FIELD(slot, void **, ARRO) = p; \
    p = T2; if (p != NULL && --((S801D8390_p *)p)->f8 == 0) fn_8037D0E8(p, 0); \
    p = T1; if (p != NULL && --((S801D8390_p *)p)->f8 == 0) fn_8037D0E8(p, 0); \
    p = T0; if (p != NULL && --((S801D8390_p *)p)->f8 == 0) fn_8037D0E8(p, 0); \
    M2C_FIELD((u8 *)self + M2C_FIELD(self, s32 *, CNT) * 8, s32 *, IDX) = i; \
    M2C_FIELD(self, s32 *, CNT)++;
    o1.v = 0; se.p = 0; sv.p = 0; o4.v = 0; off.v = 0;
    self = (S801D7D4C *)arg0;
    switch (((Obj80407DD0 *)arg0)->f58) {
    case -1:
        ((Obj80407DD0 *)arg0)->f58 = -1;
        h = fn_80095D1C(0x1000);
        a = 1;
        fn_800943B0(h, 0x10001002, &a);
        b = 0;
        fn_8009429C(arg0, &b);
        break;
    case 0:
        {  s32 j;
        s32 count = 19;
        j = 0; o1.v = 0;  if (!Zero801D8390().v) c3 = 3; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
        for (; j < count; j++, o1.v += 4) {
            s32 w = c3;
            fn_80096D40(((Vfn_801D8390_2 *)((u8 *)(((Obj80407DD0 *)arg0)->f94)->f38 + o1.v))->f0, 3, &w);
        }
}
        self->f4 &= ~0x80;
        if (self->f34 < 3) (self)->f40 = "\203f\203o\203b\203O\225\266\216\232\227\361\202P";
        if (self->f34 < 4) (self)->f44 = 0;
        if (self->f34 < 5) (self)->f48 = "\203f\203o\203b\203O\225\266\216\232\227\361\202Q";
        if (self->f34 < 6) (self)->f4C = 0;
        if (self->f34 < 7) (self)->f50 = "\203f\203o\203b\203O\225\266\216\232\227\361\202R";
        if (self->f34 < 8) (self)->f54 = 0;
        { s32 lv = self->f34;
        if (lv >= 3) n = 1;
        if (lv >= 5) n = 2;
        if (lv >= 7) n = 3;
        }
        self->fB8 = 0;
        self->f9C = 0;
        for (i = 0, k = 0; i < n; k += 2, i++) {
            if (((Vfn_801D8390_1 *)((u8 *)self + k * 4))->f44 != 0) {
                void *t0, *t1, *t2;
                BUILD(0x9C, 0xA0, 0xA4, t0, t1, t2)
            } else {
                void *u0, *u1, *u2;
                BUILD(0xB8, 0xBC, 0xC0, u0, u1, u2)
            }
        }
        if (self->f3C != 0) {
            fn_801D7BC8(self, (s32 *)&self->fA0, self->f9C);
            fn_801D7BC8(self, (s32 *)self->fBC, self->fB8);
        }
        self->fF4 = 0;
        self->f58++;
    case 1:
        fn_801D8234(self);
        {
            s32 x0, x1, x2, x3, x4, x5, x6;
            x1 = 0; x0 = 0;
            fn_80096DC8(ARR(3), 2, &x0, &x1);
            x2 = 0;
            fn_80096D40(ARR(1), 3, &x2);
            x3 = 0;
            fn_80096D40(ARR(9), 3, &x3);
            if (self->fB8 > 0) {
                x5 = 0;
                idx = self->fB8 - 1;
                x4 = openA[idx];
                fn_80096DC8(ARR(4), 2, &x4, &x5);
            }
            h = fn_80095D1C(0x1000);
            x6 = 0;
            fn_800943B0(h, 0x10001002, &x6);
        }
        ((T801D97B0_arg0_fE4 *)self->fE4)->f38 = self->f38;
        ((T801D97B0_arg0_fE4 *)self->fE4)->f4 |= 0x4000;
        cA = self->f9C;
        cB = self->fB8;
        total = cB + cA;
        if (total == 1) {
            if (cB != 0) selected = self->fC0; else selected = self->fA4;
        }
        if (total == 2) {
            if (cB != 0) selected = self->fC0; else selected = self->fA4;
        }
        if (total == 3) {
            if (cA != 0) selected = ((Vfn_801D8390_3 *)((u8 *)self + (cA - 1) * 8))->fA4; else selected = self->fC8;
        }
        p = self->fE8;
        ((S801D8390_p *)p)->f48 = selected + 1;
        ((S801D8390_p *)p)->f44 = 0.0f;
        ((S801D8390_p *)p)->f4 |= 0x6000;
        fn_8000CD34(0x11, 0, 0);
        self->fD8 = 60.0f;
        self->f58++;
        break;
    case 2: {
        f32 r;
        old = self->fD8;
        t = old - FrameStep_801D7708();
        self->fD8 = t;
        if (old > 30.0f && t <= 30.0f) {
            fn_800BDB64(1);
        }
        if (self->fD8 > 0.0f && self->fD8 <= 20.0f) {
            r = fn_8039E128(4.0f) - 2.0f;
            fn_801D7D4C(self, fn_8039E128(4.0f) - 2.0f, r);
        }
        if (self->fD8 > 0.0f) break;
        fn_801D7D4C(self, 0.0f, 0.0f);
        self->f58++;
    }
    case 3:
    case3:
        self->f58 = 3;
        if (self->f9C == 0) goto state10; /* goto ladder: a switch compiles to a different compare sequence */
        {
            s32 v;
            s32 z0 = 0;
            v = moveA[self->fB8];
            fn_80096DC8(ARR(3), 2, &v, &z0);
        }
        {
            s32 c3 = 3;
            fn_80096D40(ARR(4), 3, &c3);
        }
        {
            s32 v2;
            s32 z1 = 0;
            v2 = moveB[self->fB8];
            fn_80096DC8(ARR(8), 2, &v2, &z1);
        }
        self->fD8 = 20.0f;
        fn_8000CD34(0x10, 0, 0);
        self->f58++;
        break;
    case 4:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        if (self->fB8 == 2) {
            p = self->fCC;
            if (p != NULL && --((S801D8390_p *)p)->f8 == 0) fn_8037D0E8(p, 0);
            p = self->fC4;
            if (p != NULL) ((S801D8390_p *)p)->f8++;
            self->fCC = p;
            self->fD0 = self->fC8;
            p = self->fC4;
            if (p != NULL && --((S801D8390_p *)p)->f8 == 0) fn_8037D0E8(p, 0);
            p = self->fA0;
            if (p != NULL) ((S801D8390_p *)p)->f8++;
            self->fC4 = p;
            self->fC8 = self->fA4;
        } else {
            se.p = (u8 *)self + self->fB8 * 8;
            p = ((Vfn_801D8390_4 *)(se.p))->fBC;
            if (p != NULL && --((S801D8390_p *)p)->f8 == 0) fn_8037D0E8(p, 0);
            p = self->fA0;
            if (p != NULL) ((S801D8390_p *)p)->f8++;
            ((Vfn_801D8390_4 *)(se.p))->fBC = p;
            ((Vfn_801D8390_4 *)(se.p))->fC0 = self->fA4;
        }
        { u8 *next;
        s32 j;
        slot = self->f8;
        next = self->fA8;
        for (j = 1; j < self->f9C; ) {
            p = ((T_fn_801D8390_slot *)slot)->f98;
            if (p != NULL && --((S801D8390_p *)p)->f8 == 0) fn_8037D0E8(p, 0);
            p = ((T_fn_801D8390_next *)next)->f0;
            if (p != NULL) ((S801D8390_p *)p)->f8++;
            ((T_fn_801D8390_slot *)slot)->f98 = p;
            next += 8;
            j++;
            ((T_fn_801D8390_slot *)slot)->f9C = ((T_fn_801D8390_slot *)slot)->fA4;
            slot += 8;
        }
        }
        cA=self->f9C;
        cB=self->fB8;
        self->f9C=cA-1;
        self->fB8=cB+1;
        fn_801D8234(self);
        self->fD8 += 20.0f;
        self->f58++;
        break;
    case 5:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        { s32 a5 = 3;
        fn_80096D40(ARR(8), 3, &a5); }
        goto case3;
    case 10: {
    state10:
        self->f58 = 10;
        self->fD8 = 0.0f;
        self->fDC = 0.0f;
        if (self->fB8 <= 2) {
            self->fD4 = 0;
        } else {
            self->fD4 = 1;
        }
        fn_801D95DC(self, self->fD4);
        {
            s32 e0, e1;
            f32 e2, e3;
            e3 = 80.0f;
            e2 = 0.0f;
            e1 = 1;
            e0 = 1;
            fn_80096EF0(ARR(3), 2, &e0, &e1, &e2, &e3);
        }
        { f32 r, rArg;
        r = 360.0f / self->f38;
        rArg = r;
        fn_80096D40(ARR(3), 0x101, &rArg);
        self->fE0 = 0.0f;
        p = self->fE4;
        ((S801D8390_p *)p)->f4 |= 0xC000;
        ((S801D8390_p *)p)->f3C = 0.0f;
        ((S801D8390_p *)p)->f44 = 0.0f;
        ((S801D8390_p *)p)->f40 = 0;
        fn_80011FAC(self->fF0, r); }
        self->f58++;
    }
    case 11: {
        f32 speed, speedArg;
        old = (f32)self->fD4;
        if (PRESSED(0x1000000ULL) != 0) {
            if (self->fDC >= 10.0f) goto state20;
        }
        if (PRESSED(0x10000000ULL) != 0 && self->fD4 > 0) {
            self->fD4--;
            fn_8000CD34(7, 0, 0);
        }
        if (PRESSED(0x20000000ULL) != 0 && self->fD4 < self->fB8 - 1) {
            self->fD4++;
            fn_8000CD34(7, 0, 0);
        }
        if (old != (f32)self->fD4) {
            fn_801D95DC(self, self->fD4);
        }
        speed = 360.0f / self->f38 * speeds[((T801D97B0_arg0_fE4 *)self->fE4)->f40];
        speedArg = speed;
        fn_80096D40(ARR(3), 0x101, &speedArg);
        self->fDC += FrameStep_801D7708();
        self->fE0 = self->fE0 - speed * FrameStep_801D7708();
        if (self->fE0 < 0.0f) {
            s32 z2;
            self->fE0 += 40.0f;
            z2 = 0;
            fn_80096D40(ARR(self->fF4 + 10), 3, &z2);
            self->fF4++;
            if (self->fF4 >= 8) (self)->fF4 = 0;
        }
        p = self->fE4;
        flag = ((S801D8390_p *)p)->f3C >= ((S801D8390_p *)p)->f38;
        if (!flag) {
            if ((self->f4 & 0x80) == 0) break;
            ((S801D8390_p *)p)->f44 = 0.0f;
            ((S801D8390_p *)p)->f3C = ((S801D8390_p *)p)->f38;
        }
        goto state30;
    }
    case 20:
    state20:
        self->f58 = 0x14;
        p = self->fE4;
        ((S801D8390_p *)p)->f4 &= ~0x8000;
        fn_80011F78((u8 *)&self->fF0);
        {
            f32 g0 = 1.0f;
            fn_80096D40(ARR(3), 0x101, &g0);
        }
        {
            s32 g1 = 5;
            fn_80096D40(ARR(3), 3, &g1);
        }
        for (i = 0, off.v = 0; i < 8; i++, off.v += 4) {
            s32 g2 = 5;
            s32 g3;
            fn_80096D40(ARR_AT(off.v), 3, &g2);
            g3 = 0;
            fn_80096D40(ARR_AT(off.v), 0x104, &g3);
        }
        fn_801D974C(self, self->fD4);
        fn_8000CD34(0xF, 0, 0);
        self->fD8 = 80.0f;
        self->f58++;
        break;
    case 21:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        self->f58++;
    case 22:
        {
            s32 h1, h0;
            h0 = 0; h1 = 2;
            fn_80096DC8(ARR(3), 2, &h1, &h0);
        }
        {
            s32 h3;
            s32 h2 = 0;
            idx = self->fB8 - 1;
            h3 = closeA[idx];
            fn_80096DC8(ARR(4), 2, &h3, &h2);
        }
        {
            s32 h4;
            h = fn_80095D1C(0x1000);
            h4 = 1;
            fn_800943B0(h, 0x10001002, &h4);
        }
        fn_8000CD34(0x12, 0, 0);
        self->fD8 = 40.0f;
        self->f58++;
        break;
    case 23:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        self->f4 &= ~0x80;
        {
            s32 k0 = ((Vfn_801D95DC_2 *)((u8 *)self + self->fD4 * 8))->fC0 + 1;
            fn_8009429C(self, &k0);
        }
        break;
    case 30:
    state30:
        self->f58 = 0x1E;
        p = self->fE4;
        ((S801D8390_p *)p)->f4 &= ~0x8000;
        fn_80011F78((u8 *)&self->fF0);
        {
            f32 m0 = 1.0f;
            fn_80096D40(ARR(3), 0x101, &m0);
        }
        {
            s32 m1 = 2;
            fn_80096D40(ARR(3), 3, &m1);
        }
        {
            f32 m2 = 0.0f;
            fn_80096D40(ARR(3), 0x100, &m2);
        }
        for (i = 0, o4.v = 0; i < 8; i++, o4.v += 4) {
            s32 m3 = 4;
            fn_80096D40(ARR_AT(o4.v), 3, &m3);
        }
        {
            s32 m4 = 0;
            fn_80096D40(ARR(18), 3, &m4);
        }
        fn_801D97B0(self);
        fn_8000CD34(0x14, 0, 0);
        fn_800BDB64(2);
        self->fD8 = 75.0f;
        self->f58++;
        break;
    case 31: {
        f32 r;
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) {
            r = fn_8039E128(8.0f) - 4.0f;
            fn_801D7D4C(self, fn_8039E128(8.0f) - 4.0f, r);
            break;
        }
        fn_801D7D4C(self, 0.0f, 0.0f);
        self->f58++;
    case 32:
        {
            s32 n1, n0;
            n0 = 0; n1 = 2;
            fn_80096DC8(ARR(3), 2, &n1, &n0);
        }
        {
            s32 n3;
            s32 n2 = 0;
            idx = self->fB8 - 1;
            n3 = closeB[idx];
            fn_80096DC8(ARR(4), 2, &n3, &n2);
        }
        {
            s32 n4;
            h = fn_80095D1C(0x1000);
            n4 = 1;
            fn_800943B0(h, 0x10001002, &n4);
        }
        fn_8000CD34(0x12, 0, 0);
        self->fD8 = 40.0f;
        self->f58++;
        break;
    }
    case 33:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        self->f4 &= ~0x80;
        {
            s32 q0 = 0;
            fn_8009429C(self, &q0);
        }
        break;
    default:
        break;
    }
#undef BUILD
#undef ARR_AT
#undef ARR
#undef PRESSED
}
void *lbl_80407D78[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D79F4, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_801D9B7C, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_80407DB8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D7DB4 };
void *lbl_80407DC4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D8350 };
void *lbl_80407DD0[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D8390, (void *)0x00000000 };

#pragma pop

extern const s32 lbl_803C51C8[3][3] = {
    { 16, 16, 16 },
    { 14, 15, 15 },
    { 11, 12, 13 }
};  /* 0x803C51C8 size 0x24 */
extern const u8 lbl_803C51EC[36] = {
    0x00, 0x00, 0x00, 0x16, 0x00, 0x00, 0x00, 0x16, 0x00, 0x00, 0x00, 0x16, 0x00, 0x00, 0x00, 0x14,
    0x00, 0x00, 0x00, 0x15, 0x00, 0x00, 0x00, 0x15, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x12,
    0x00, 0x00, 0x00, 0x13
};  /* 0x803C51EC size 0x24 */
extern const s32 lbl_803C5210[4] = {
    25, 24, 23, 0
};  /* 0x803C5210 size 0x10 */

void fn_801D95DC(S801D7D4C *arg0, s32 arg1) {
    s32 fn_80096D40(s32,s32,void *);
    s32 fn_80095D1C(s32);
    void fn_800943B0(s32,s32,void *);
    
    extern s32 lbl_8056FC10;
    s32 a,b,c;
    char *d;
    s32 e,f;
    s32 index,handle;
    char *value;
    u8 *p;
    s32 offset;
    s32 i;
    a=*(s32 *)((u8 *)lbl_803C51C8+(arg0->fB8-1)*12+arg1*4);
    fn_80096D40(arg0->f94->f38->f10,2,&a);
    b=1;
    fn_80096D40(arg0->f94->f38->f10,3,&b);
    p=(unsigned char *)arg0;
    for(i=0;i<arg0->fB8;p+=8,i++){
        index=((T801D97B0_arg0 *)p)->fC0;
        offset=index*4;
        c=index==arg1;
        fn_80096D40(((Vfn_801D97B0_0 *)((u8 *)arg0->f94->f38+offset))->f14,0x105,&c);
        value=((Vfn_801D95DC_1 *)((u8 *)arg0+index*8))->fBC;
        if(value) value+=12; else value=(char *)lbl_8056FC10;
        d=value;
        fn_80096D40(((Vfn_801D97B0_0 *)((u8 *)arg0->f94->f38+offset))->f14,0x101,&d);
        e=0;
        fn_80096D40(((Vfn_801D97B0_0 *)((u8 *)arg0->f94->f38+offset))->f14,3,&e);
    }
    handle=fn_80095D1C(0x1002);
    f=((Vfn_801D95DC_2 *)((u8 *)arg0+arg0->fD4*8))->fC0+1;
    fn_800943B0(handle,0x10021004,&f);
}

void fn_801D974C(S801D7D4C *arg0, s32 arg1) {
    M2C_UNK fn_80096DC8(s32, M2C_UNK, s32 *, s32 *);
    
    s32 spC;
    s32 sp8;
    s32 temp_r7;

    temp_r7 = arg1 * 4;
    sp8 = 1;
    spC = *(const s32 *) (temp_r7 + (lbl_803C51EC + ((arg0->fB8 - 1) * 0xC)));
    fn_80096DC8(arg0->f94->f38->f10, 2, &spC, &sp8);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801D97B0(S801D7D4C *arg) {
 M2C_UNK fn_80096DC8(s32,M2C_UNK,s32*,s32*);
 s32 fn_80096D40(s32,s32,void*);
 
 extern s32 lbl_8056FC10;
 s32 sp18,sp14,sp10,spC,sp8;
 s32 off; s32 id; s32 i; T801D97B0_arg0 *arg0; T801D97B0_arg0 *p; s32 object; s32 value;
 arg0=(T801D97B0_arg0 *)arg;
 sp14=0;
 sp18=lbl_803C5210[(u32)(arg0->fB8-1)];
 fn_80096DC8(arg0->f94->f38->f10,2,&sp18,&sp14);
 p=arg0;
 for(i=0;i<arg0->fB8;p=(T801D97B0_arg0 *)p->f8,i++) {
 id=p->fC0;
 sp10=0; off=id*4;
 fn_80096D40(((Vfn_801D97B0_0 *)((u8*)arg0->f94->f38+off))->f14,0x105,&sp10);
 object=((Vfn_801D97B0_1 *)((u8*)arg0+id*8))->fBC;
 if(object) value=object+12; else value=lbl_8056FC10;
 spC=value;
 fn_80096D40(((Vfn_801D97B0_0 *)((u8*)arg0->f94->f38+off))->f14,0x101,&spC);
 sp8=0;
 fn_80096D40(((Vfn_801D97B0_0 *)((u8*)arg0->f94->f38+off))->f14,3,&sp8);
 }
}

#pragma global_optimizer reset
void fn_801D98C0(void **arg0, char *arg1) {
s32 strlen(const char *);

T_fn_801D98C0_value *value;
s32 length;
char *str;
s32 valid = arg1 != 0;
if(valid) valid = (s8)*arg1 != 0;
if(valid) {
s32 n = strlen(arg1);
T_fn_801D98C0_value *result;
if(arg1 == 0 || n <= 0) result = 0;
else result = (T_fn_801D98C0_value *)fn_803ACD98(arg0,arg1,n,0);
value=result;
} else value = 0;
*arg0 = value;
length = value ? value->f4 : 0;
if(length <= 12) {
str = "\201@\201@";
if(str && *str) { value = (T_fn_801D98C0_value *)StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
else if(length <= 16) {
str = "\201@ ";
if(str && *str) { value = (T_fn_801D98C0_value *)StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
else if(length <= 20) {
str = "\201@";
if(str && *str) { value = (T_fn_801D98C0_value *)StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
else if(length <= 24) {
str = " ";
if(str && *str) { value = (T_fn_801D98C0_value *)StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
}

void fn_801D9B7C(void) {

}

/* ---- the file's static initialiser (was auto/text_801D9B80.c) ---- */
extern u8 lbl_8044B848[][12];
/* {0, -1, fn}: a pointer-to-member-function constant (C++ copies it the way the game did) */
struct PmfClass_801D9B80;
typedef void (PmfClass_801D9B80::*InitTriple)();

extern InitTriple lbl_803C9750;
typedef struct { u32 id, ptr; InitTriple action; } InitRecord;

static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }

void fn_801D9B80(void) {
((u32 *)lbl_8044B848)[0]=SwapInitTag(0x4E464142);
((u32 *)lbl_8044B848)[1]=SwapInitTag(0x58585858);
((u32 *)lbl_8044B848)[2]=SwapInitTag(0x58585858);
((u32 *)lbl_8044B848)[3]=SwapInitTag(0x4E464241);
((u32 *)lbl_8044B848)[4]=SwapInitTag(0x4E464242);
((u32 *)lbl_8044B848)[5]=SwapInitTag(0x58585858);
((u32 *)lbl_8044B848)[6]=SwapInitTag(0x4E464141);
((u32 *)lbl_8044B848)[7]=SwapInitTag(0x4E464142);
((u32 *)lbl_8044B848)[8]=SwapInitTag(0x4E464143);
((InitRecord *)lbl_80407C98)[0].action=(*(InitTriple *)lbl_80407DB8);
((InitRecord *)lbl_80407C98)[1].action=(*(InitTriple *)lbl_80407DC4);
((InitRecord *)lbl_80407C98)[2].action=(*(InitTriple *)lbl_80407DD0);
((InitRecord *)lbl_80407C98)[3].action=lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3154)(void) = (void (*)(void))fn_801D9B80;
#pragma force_active reset

u8 lbl_8044B848[3][12] = {0};

} /* extern "C" */
