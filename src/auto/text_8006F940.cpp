/* Functions from 0x8006F940 to 0x80070DA4, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAD80.h"
#include "cls/Obj803EAD30.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj803EC450.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T8006FB40_arg1: object behind fn_8006FB40:arg1 (inferred from its accesses, s51) */
#define T8006FB40_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s16 f8; \
    s16 fA; \
    s16 fC; \
    s16 fE; \
    s16 f10;
typedef struct T8006FB40_arg1 { T8006FB40_arg1_MEMBERS } T8006FB40_arg1;
/* T8006FBD4_p: object behind PushIntArg6FBD4:list, PushIntArg6FBD4:q, fn_8006FBD4:p (inferred from its accesses, s51) */
#define T8006FBD4_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct T8006FBD4_p { T8006FBD4_p_MEMBERS } T8006FBD4_p;
/* T8006FE78_temp_r7: object behind fn_8006FE78:temp_r7 (inferred from its accesses, s51) */
#define T8006FE78_temp_r7_MEMBERS \
    u8 p0[0x8]; \
    u16 f8; \
    u16 fA; \
    u16 fC; \
    u8 pE[0x2]; \
    u16 f10;
typedef struct T8006FE78_temp_r7 { T8006FE78_temp_r7_MEMBERS } T8006FE78_temp_r7;
/* T8006FFBC_e: object behind fn_8006FFBC:e (inferred from its accesses, s51) */
#define T8006FFBC_e_MEMBERS \
    void *f0; \
    void *f4; \
    s16 f8; \
    s16 fA; \
    s16 fC; \
    s16 fE; \
    u16 f10;
typedef struct T8006FFBC_e { T8006FFBC_e_MEMBERS } T8006FFBC_e;
/* TPushIntArg6FBD4_str: object behind PushIntArg6FBD4:str, fn_8006FBD4:str, fn_8006FDD8:ret, fn_8006FFBC:a (+8 more) (inferred from its accesses, s51) */
#define TPushIntArg6FBD4_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x2C]; \
    void *f38; \
    s32 f3C; \
    u8 p40[0x4]; \
    void **f44;
typedef struct TPushIntArg6FBD4_str { TPushIntArg6FBD4_str_MEMBERS } TPushIntArg6FBD4_str;
/* S8006FE78: first parameter of fn_8006FE78 */
#define S8006FE78_MEMBERS \
    u8 p0[0xB0]; \
    T8006FE78_temp_r7 *fB0;
typedef struct S8006FE78 { S8006FE78_MEMBERS } S8006FE78;
/* S8006FFBC: first parameter of fn_8006FFBC, fn_800705D4 */
#define S8006FFBC_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0xC]; \
    s32 f58; \
    u8 p5C[0x38]; \
    u8 *f94; \
    s32 f98; \
    u8 p9C[0x18]; \
    u8 *fB4; \
    void *fB8;
typedef struct S8006FFBC { S8006FFBC_MEMBERS } S8006FFBC;
/* S80070A14: first parameter of fn_80070A14 */
#define S80070A14_MEMBERS \
    u8 p0[0x12C]; \
    TPushIntArg6FBD4_str *f12C;
typedef struct S80070A14 { S80070A14_MEMBERS } S80070A14;
/* S80070A60: first parameter of fn_80070A60 */
#define S80070A60_MEMBERS \
    u8 p0[0x10C]; \
    u32 f10C;
typedef struct S80070A60 { S80070A60_MEMBERS } S80070A60;
/* Obj803E7E50: vtable lbl_803E7E50 (auto/text_8006F940.c) */
#define Obj803E7E50_MEMBERS \
    u8 p0[0x84]; \
    u32 f84; \
    u8 p88[0x88]; \
    void *f110;
typedef struct Obj803E7E50 { Obj803E7E50_MEMBERS } Obj803E7E50;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E7E70_fB0 Obj803E7E70_fB0;
typedef struct Obj803E7E50_f110 Obj803E7E50_f110;
typedef struct T_fn_8006FE78_temp_r3 T_fn_8006FE78_temp_r3;
typedef struct T_fn_8006FFBC_e T_fn_8006FFBC_e;
typedef struct T_fn_8006FFBC_chunk T_fn_8006FFBC_chunk;
typedef struct T_fn_8006FFBC_cur T_fn_8006FFBC_cur;
typedef struct T_fn_8006FFBC_o T_fn_8006FFBC_o;
typedef struct T_fn_80070748_obj T_fn_80070748_obj;
typedef struct T_fn_80070A14_arg1 T_fn_80070A14_arg1;
typedef struct T_fn_80070A60_arg1 T_fn_80070A60_arg1;
typedef struct T_8006F940_10 T_8006F940_10;
#define Obj803E7E70_fB0_MEMBERS \
    u8 p0[0x8]; \
    u16 f8; \
    u16 fA; \
    u16 fC; \
    u16 fE; \
    u16 f10;
struct Obj803E7E70_fB0 { Obj803E7E70_fB0_MEMBERS };
#define Obj803E7E50_f110_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xA8]; \
    void **fB0;
struct Obj803E7E50_f110 { Obj803E7E50_f110_MEMBERS };
#define T_fn_8006FE78_temp_r3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8006FE78_temp_r3 { T_fn_8006FE78_temp_r3_MEMBERS };
#define T_fn_8006FFBC_e_MEMBERS \
    struct T_fn_8006FFBC_o *f0; \
    struct T_fn_8006FFBC_o *f4; \
    s16 f8; \
    s16 fA; \
    s16 fC; \
    s16 fE; \
    u16 f10;
struct T_fn_8006FFBC_e { T_fn_8006FFBC_e_MEMBERS };
#define T_fn_8006FFBC_chunk_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_fn_8006FFBC_chunk { T_fn_8006FFBC_chunk_MEMBERS };
#define T_fn_8006FFBC_cur_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    s16 f10; \
    s16 f12;
struct T_fn_8006FFBC_cur { T_fn_8006FFBC_cur_MEMBERS };
#define T_fn_8006FFBC_o_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    s32 f3C;
struct T_fn_8006FFBC_o { T_fn_8006FFBC_o_MEMBERS };
#define T_fn_80070748_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    void *f3C;
struct T_fn_80070748_obj { T_fn_80070748_obj_MEMBERS };
#define T_fn_80070A14_arg1_MEMBERS \
    u8 p0[0x8]; \
    struct TPushIntArg6FBD4_str *f8;
struct T_fn_80070A14_arg1 { T_fn_80070A14_arg1_MEMBERS };
#define T_fn_80070A60_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80070A60_arg1 { T_fn_80070A60_arg1_MEMBERS };
#define T_8006F940_10_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_8006F940_10 { T_8006F940_10_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8006FFBC_e_2 T_fn_8006FFBC_e_2;
#define T_fn_8006FFBC_e_2_MEMBERS \
    void *f0; \
    void *f4;
struct T_fn_8006FFBC_e_2 { T_fn_8006FFBC_e_2_MEMBERS };
typedef struct { f32 x,y,z,u,v; u32 color; } Vertex70748;
typedef struct { Vertex70748 v[4]; } Quad70748;
extern const Quad70748 lbl_803B84F8;
extern s32 lbl_805709A0;
typedef struct { s32 hi,lo; } ScriptPair;
typedef union { u64 v; ScriptPair i; } ScriptWord;
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
M2C_UNK fn_8009429C(void *, s32 *);
M2C_UNK fn_800179FC(void *, char *, ...);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_80070C78.c) ---- */
typedef struct { u32 a, b, c; } Ptmf_80070C78;
typedef struct { u32 id; u32 name; Ptmf_80070C78 fn; } Ent_80070C78;
extern const u32 lbl_803E7C98[0x36];
extern u32 lbl_803E7D70[0x6];
extern u32 lbl_803E7D88[0x4];
extern const u32 lbl_803E7D98[0xF];
extern u32 lbl_803E7DD4[0x5];
extern u32 lbl_803E7DE8[0x6];
extern u32 lbl_803E7E00[0x10];
extern u32 lbl_803E7E40[0x4];
extern u32 lbl_803E7E50[0x8];
extern u32 lbl_803E7E70[0x10];

static inline void PushIntArg6FBD4(void *list, s32 v) {
    T8006FBD4_p *q = (T8006FBD4_p *)fn_803AF448(list);
    TPushIntArg6FBD4_str *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = (TPushIntArg6FBD4_str *)q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = 0;
}

void fn_8006FB64(void *arg0, void *arg1);
void *fn_80070B48(Obj803E7E00 *arg0, s32 arg1);
M2C_UNK fn_800960FC(void *, s32);
M2C_UNK fn_80017884(void *);
void *fn_8001787C(s32);
void *fn_8007747C(void *, void *, s32, s32, s32, s32);
u32 *fn_80077FA8(void *);
void *fn_800BC7FC(void *, void *, void *);

void *fn_8006F940(Obj803E7E70 *arg0, void *arg1, s32 arg2) {
    void fn_80093C3C(void *, void *, s32);
    void fn_8009518C(void *, void *);
    M2C_UNK fn_8006FA7C(Obj803E7E70 *);
    void *fn_8000D7B8(s32);
    void fn_8006FB40(s32, void *);
    s32 i;

    fn_80093C3C(arg0, arg1, 0x109);
    arg0->f10 = lbl_803E7E70;
    arg0->f0 = 0x5243464D;
    fn_8009518C(arg0, (void *)lbl_803E7C98);
    fn_8006FA7C(arg0);
    arg0->f98 = arg2;
    arg0->f94 = (s32)fn_8000D7B8(arg2 * 0x14);
    for (i = 0; i < arg0->f98; i++) {
        fn_8006FB40((s32) arg0, ((char *)arg0->f94) + i * 0x14);
    }
    return arg0;
}

void *fn_8006F9F8(Obj803E7E70 *arg0, s32 arg1) {
    M2C_UNK fn_8000D82C(s32);
    void fn_8006FA9C(Obj803E7E70 *);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        arg0->f10 = lbl_803E7E70;
        fn_8006FA9C(arg0);
        if (arg0->f94 != 0) {
            fn_8000D82C(arg0->f94);
            arg0->f94 = 0;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8006FA7C(Obj803E7E70 *arg0) {
    void fn_8006FB40(s32, void *);

    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->fB0 = 0;
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    fn_8006FB40((s32) arg0, (char *) arg0 + 0x9C);
}

void fn_8006FA9C(Obj803E7E70 *arg0) {
    s32 ofs;
    s32 i;
    Obj803DFE00V *obj;

    if (((u8 *)arg0->f94) != 0) {
        for (i = 0, ofs = 0; i < arg0->f98; ofs += 0x14, i++) {
            fn_8006FB64(arg0, ((u8 *)arg0->f94) + ofs);
        }
    }
    fn_8006FB64(arg0, (u8 *)arg0 + 0x9C);
    obj = ((Obj803DFE00V *)arg0->fB8);
    if (obj != 0) {
        obj->m800074F8();
        arg0->fB8 = (s32)0;
    }
}

void fn_8006FB40(s32 arg0, void *arg1) {
    ((T8006FB40_arg1 *)arg1)->f0 = 0;
    ((T8006FB40_arg1 *)arg1)->f4 = 0;
    ((T8006FB40_arg1 *)arg1)->f8 = 0;
    ((T8006FB40_arg1 *)arg1)->fA = 0;
    ((T8006FB40_arg1 *)arg1)->fC = 0;
    ((T8006FB40_arg1 *)arg1)->fE = 0;
    ((T8006FB40_arg1 *)arg1)->f10 = 0;
}

void fn_8006FB64(void *arg0, void *arg1) {
    Obj803DFE00V *obj;

    obj = ((Obj803DFE00V *)((T_fn_8006FFBC_e *)arg1)->f0);
    if (obj != 0) {
        obj->m800074F8();
        ((T_fn_8006FFBC_e *)arg1)->f0 = 0;
    }
    obj = ((Obj803DFE00V *)((T_fn_8006FFBC_e *)arg1)->f4);
    if (obj != 0) {
        obj->m800074F8();
        ((T_fn_8006FFBC_e *)arg1)->f4 = 0;
    }
}

s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);

void fn_8006FBD4(Obj803E7E70 *arg0, void *arg1, s8 *arg2) {
    u8 *p;
    void *str;
    s32 len;

    if (arg0->fB0 == 0) return;
    p = (u8 *)fn_803AF448(arg1);
    ((T8006FBD4_p *)p)->f4 = 1; ((T8006FBD4_p *)p)->f10 = 2;
    str = ((T8006FBD4_p *)p)->f8;
    if (str && --((TPushIntArg6FBD4_str *)str)->f8 == 0) fn_8037D0E8(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = 0;
        else str = (void *)fn_803ACD98((s32 *)(p + 8), (s32)arg2, len, 0);
        ((T8006FBD4_p *)p)->f8 = str;
    } else ((T8006FBD4_p *)p)->f8 = 0;
    PushIntArg6FBD4(p, ((Obj803E7E70_fB0 *)arg0->fB0)->f8);
    PushIntArg6FBD4(p, ((Obj803E7E70_fB0 *)arg0->fB0)->fA);
    PushIntArg6FBD4(p, ((Obj803E7E70_fB0 *)arg0->fB0)->fC);
    PushIntArg6FBD4(p, ((Obj803E7E70_fB0 *)arg0->fB0)->fE);
}

void fn_8006FDD8(s32 *arg0, void *arg1, u16 arg2, u16 arg3, u16 arg4) {
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 strlen(s32);
    extern u8 lbl_8056EF64;
    s32 s;
    u32 flag;
    s32 len;
    s32 ret;

    s = (s32)&lbl_8056EF64;
    flag = s != 0;
    if (flag != 0) {
        flag = *(s8 *)s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == 0 || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(arg0, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *arg0 = ret;
}

s32 fn_8006FE78(S8006FE78 *arg0, void **arg1) {
    void fn_8037D0E8(void *, s32);
    s32 sp8;
    void *temp_r3;
    T8006FE78_temp_r7 *temp_r7;

    temp_r7 = arg0->fB0;
    if (temp_r7 == 0) {
        return 0;
    }
    if (temp_r7->f10 & 0x1000) {
        fn_8006FDD8(&sp8, arg0, temp_r7->f8, temp_r7->fA, temp_r7->fC);
        temp_r3 = *arg1;
        if (temp_r3 != 0) {
            if (--((T_fn_8006FE78_temp_r3 *)temp_r3)->f8 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        temp_r3 = (void *)sp8;
        if (temp_r3 != 0) {
            ((T_fn_8006FE78_temp_r3 *)temp_r3)->f8++;
        }
        *arg1 = temp_r3;
        temp_r3 = (void *)sp8;
        if (temp_r3 != 0) {
            if (--((T_fn_8006FE78_temp_r3 *)temp_r3)->f8 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        return 1;
    }
    return 0;
}

void fn_8006FF48(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8006FF74(void *arg0) {
    void fn_8006FA9C(Obj803E7E70 *);
    M2C_UNK fn_8006FA7C(Obj803E7E70 *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8006FA9C((Obj803E7E70 *)arg0);
    fn_8006FA7C((Obj803E7E70 *)arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off
void fn_8006FFBC(S8006FFBC *arg0) {
    char *base = (char *)lbl_803E7C98;
    s32 sp18;
    s16 tb;
    s32 sp14;
    u32 t32a;
    u32 t32b;
    s16 t16a;
    s16 t16b;
    u8 *chunk;
    Obj803DFE00V *o;
    void *p;
    s16 *py;
    s16 x;
    u32 *hdr;
    s16 *px;
    s16 y;
    u32 b;
    s32 count;
    u32 off;
    s32 hsize;
    u8 *cur;
    u32 a;
    u8 *e;
    s32 i;
    u8 *sec;
    u32 flags;

    switch (arg0->f58) {
    case -1:
    fail:
        arg0->f58 = -1;
        sp18 = -1;
        fn_8009429C(arg0, &sp18);
        break;
    case 0:
        if (arg0->f34 < 5) {
            arg0->f48 = 0;
        }
        if (arg0->f48 < 0 || arg0->f48 >= arg0->f98) {
            fn_800179FC(arg0, base + 0x8C);
            goto fail;
        }
        arg0->fB4 = arg0->f94 + arg0->f48 * 0x14;
        fn_8006FB64(arg0, arg0->fB4);
        fn_8006FB40((s32)arg0, arg0->fB4);
        arg0->f58++;
    case 1:
        o = ((Obj803DFE00V *)arg0->fB8);
        if (o != 0 && arg0->f38 == ((T_fn_8006FFBC_o *)o)->f38 &&
            arg0->f3C == ((T_fn_8006FFBC_o *)o)->f3C) {
            ((T_fn_8006FFBC_e_2 *)arg0->fB4)->f4 = o;
            arg0->fB8 = 0;
        } else {
            p = fn_8001787C(0x58);
            if (p != 0) {
                p = fn_8007747C(p, arg0, arg0->f38, arg0->f3C, 2, 1);
            }
            ((T_fn_8006FFBC_e_2 *)arg0->fB4)->f4 = p;
        }
        arg0->f58++;
    case 2:
        e = arg0->fB4;
        flags = ((T_fn_8006FFBC_o *)((T8006FFBC_e *)e)->f4)->f4;
        if (flags & 0x80000000) {
            break;
        }
        if ((flags & 0x40000000) || !(flags & 0x20000000)) {
            fn_800179FC(arg0, base + 0xA4);
            goto fail;
        }
        if (flags & 0x80) {
            ((T8006FFBC_e *)e)->f10 |= 0x1000;
        } else {
            ((T8006FFBC_e *)e)->f10 &= 0xEFFF;
        }
        arg0->f58++;
    case 3:
        hdr = fn_80077FA8(((T_fn_8006FFBC_e *)arg0->fB4)->f4);
        if (hdr[0] != 0x41464345) {
            fn_800179FC(arg0, base + 0xB4);
            goto fail;
        }
        off = hdr[2];
        off = (off >> 24) | ((off >> 8) & 0xFF00) | ((off << 24) | ((off << 8) & 0xFF0000));
        sec = (u8 *)hdr + off;
        t32a = ((T_fn_8006FFBC_cur *)sec)->f0;
        count = __lwbrx(&t32a, 0);
        t32b = ((T_fn_8006FFBC_cur *)sec)->f4;
        hsize = __lwbrx(&t32b, 0);
        px=&t16a; py=&t16b;
        cur = sec;
        chunk = sec + hsize;
        for (i = 0; i < count; i++) {
            if (((T_fn_8006FFBC_chunk *)chunk)->f0 != 0x48544558) {
                fn_800179FC(arg0, base + 0xB4);
                goto fail;
            }
            t16a = ((T_fn_8006FFBC_cur *)cur)->f10;
            x = (s16)__lhbrx(px, 0);
            tb = ((T_fn_8006FFBC_cur *)cur)->f12; t16b = tb;
            y = (s16)__lhbrx(py, 0);
            if (y == arg0->f44 && x == arg0->f40) {
                break;
            }
            {
                b = ((T_fn_8006FFBC_chunk *)chunk)->f4;
                a = ((T_fn_8006FFBC_chunk *)chunk)->f8;
                chunk = (u8 *)(((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000))) +
                        (((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000))) + (u32)chunk));
            }
            cur += 4;
        }
        if (i == count) {
            chunk = sec + hsize;
            ((T_fn_8006FFBC_e *)arg0->fB4)->f10 |= 0x1000;
        }
        p = fn_8001787C(0x48);
        if (p != 0) {
            p = fn_800BC7FC(p, arg0, chunk);
        }
        ((T_fn_8006FFBC_e_2 *)arg0->fB4)->f0 = p;
        arg0->f58++;
    case 4:
        flags = ((T_fn_8006FFBC_e *)arg0->fB4)->f0->f4;
        if (flags & 0x80000000) {
            break;
        }
        if ((flags & 0x40000000) || !(flags & 0x20000000)) {
            fn_800179FC(arg0, base + 0xC4);
            goto fail;
        }
        arg0->f58++;
    case 5:
        o = ((Obj803DFE00V *)arg0->fB8);
        if (o != 0) {
            o->m800074F8();
            arg0->fB8 = 0;
        }
        e = arg0->fB4;
        arg0->fB8 = ((T8006FFBC_e *)e)->f4;
        ((T8006FFBC_e *)e)->f4 = 0;
        ((T_fn_8006FFBC_e *)arg0->fB4)->f8 = arg0->f38;
        ((T_fn_8006FFBC_e *)arg0->fB4)->fA = arg0->f3C;
        ((T_fn_8006FFBC_e *)arg0->fB4)->fC = arg0->f40;
        ((T_fn_8006FFBC_e *)arg0->fB4)->fE = arg0->f44;
        ((T_fn_8006FFBC_e *)arg0->fB4)->f10 |= 0x8000;
        arg0->fB4 = 0;
        sp14 = 0;
        fn_8009429C(arg0, &sp14);
        break;
    }
}
#pragma pop

void fn_800703E4(Obj803E7E70 *arg0) {
    M2C_UNK fn_800179FC(void *, char *, ...);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    char *entry;

    if (arg0->f34 < 1) {
        arg0->f38 = 0;
    }
    if (arg0->f38 == -1) {
        arg0->fB0 = 0;
        sp14 = 0;
        fn_8009429C(arg0, &sp14);
        return;
    }
    if (arg0->f38 < 0 || arg0->f38 >= arg0->f98) {
        fn_800179FC(arg0, (char *)lbl_803E7D70);
        sp10 = -1;
        fn_8009429C(arg0, &sp10);
        return;
    }
    entry = ((char *)arg0->f94) + arg0->f38 * 0x14;
    if (!(((Obj803E7E70_fB0 *)entry)->f10 & 0x8000)) {
        fn_800179FC(arg0, (char *)lbl_803E7D88);
        spC = -1;
        fn_8009429C(arg0, &spC);
        return;
    }
    arg0->fB0 = (u8 *)entry;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8037EDD0(void *, void *, u32);
void fn_800704E4(void *arg0) {
    struct Self {
        u8 pad0[0x94];
        u8 *list;
        s32 count;
        u8 inl[0x14];
        void *cur;
        u8 padB4[4];
        Obj803DFE00V *obj;
    };
    s32 ofs;
    s32 i;
    Self *self;
    Obj803DFE00V *obj;
    s32 sp8;

    self = (Self *) arg0;
    if (self->cur != 0 && self->cur != self->inl) {
        fn_8006FB64(self, self->inl);
        fn_8037EDD0(self->inl, self->cur, 0x14);
        fn_8006FB40((s32) self, self->cur);
        self->cur = self->inl;
    }
    for (i = 0, ofs = 0; i < self->count; ofs += 0x14, i++) {
        fn_8006FB64(self, self->list + ofs);
        fn_8006FB40((s32) self, self->list + ofs);
    }
    obj = self->obj;
    if (obj != 0) {
        obj->m800074F8();
        self->obj = 0;
    }
    sp8 = 0;
    fn_8009429C(self, &sp8);
}

u64 fn_803AD394(ScriptWord *);
u64 fn_803AD5E0(ScriptPair *, s32);
u64 fn_803AD7F8(ScriptWord *);
void fn_80094FEC(void *, s32, s32 *, s32 *, s32 *, s32 *);
void fn_80094DF4(void *, s32);
void fn_800705D4(S8006FFBC *arg0) {
 ScriptPair src;
 ScriptWord x, t1,t2,t3,t4,t5,t6,t7,t8;
 s32 a,b,c,d,zero;
 ScriptPair *p;
 switch(arg0->f58) {
 case 0:
 p=((ScriptPair *)arg0->f38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=fn_803AD5E0(&src,0); x=t1;
 t2.v=fn_803AD394(&x);
 t3.v=fn_803AD7F8(&x); x=t3;
 t4.v=fn_803AD394(&x);
 t5.v=fn_803AD7F8(&x); x=t5;
 t6.v=fn_803AD394(&x);
 t7.v=fn_803AD7F8(&x); x=t7;
 t8.v=fn_803AD394(&x);
 d=t8.i.lo; c=t6.i.lo; b=t4.i.lo; a=t2.i.lo;
 fn_80094FEC(arg0,0x1131000,&a,&b,&c,&d);
 fn_80094DF4(arg0,0x1131001);
 fn_80094DF4(arg0,0x1131002);
 arg0->f58++;
 break;
 case 1: zero=0; fn_8009429C(arg0,&zero); break;
 }
}

void fn_80070748(Obj803E7E50 *arg0)
{
  u32 new_var2;
  void fn_803629A8(s32, void *, s32);
  int new_var;
  u32 fn_803983B8(void *);
  u32 fn_803983C0(void *);
  void fn_80362428(void *, s32, s32);
  Quad70748 quad;
  f32 width;
  f32 height;
  u32 n;
  u32 color;
  void *owner;
  void *obj;
  void *texture;
  void **holder;
  owner = arg0->f110;
  if (owner != 0)
  {
    holder = ((Obj803E7E50_f110 *)owner)->fB0;
    if (((holder == 0) || ((obj = *holder) == 0)) || (!((((Obj803E7E50_f110 *)owner)->f4) & 0x20000000)))
    {
      texture = 0;
    }
    else
      if ((((T_fn_80070748_obj *)obj)->f4) & 0x20000000)
    {
      texture = ((T_fn_80070748_obj *)obj)->f3C;
    }
    else
    {
      texture = 0;
    }
    if (texture)
    {
      fn_803629A8(lbl_805709A0, texture, 0);
      if ((((TPushIntArg6FBD4_str *)texture)->f3C) > 0)
      {
        n = fn_803983B8(((u8 *) (*(((TPushIntArg6FBD4_str *)texture)->f44))) + 0x68);
      }
      else
      {
        n = 0;
      }
      width = (f32) n;
      if ((((TPushIntArg6FBD4_str *)texture)->f3C) > 0)
      {
        new_var2 = fn_803983C0(((u8 *) (*(((TPushIntArg6FBD4_str *)texture)->f44))) + 0x68);
        n = new_var2;
      }
      else
      {
        n = 0;
      }
      height = (f32) n;
      new_var = 1;
      quad = lbl_803B84F8;
      color = arg0->f84;
      quad.v[0].color = color;
      quad.v[new_var].y = height;
      quad.v[new_var].color = color;
      quad.v[2].x = width;
      quad.v[2].color = color;
      quad.v[3].x = width;
      quad.v[3].y = height;
      quad.v[3].color = color;
      fn_80362428(&quad, 4, new_var);
    }
  }
}

void *fn_800708C8(Obj803E7E40 *arg0) {
    M2C_UNK fn_80096928(void *);
    M2C_UNK fn_800B694C(void *);
    void *p;

    fn_80096928(arg0);
    arg0->f10 = lbl_803E7E40;
    p = (u8 *)arg0 + 0x1C;
    fn_800B694C(p);
    ((Obj803EC450 *)p)->f10 = lbl_803E7E50;
    M2C_FIELD(p, s32 *, 0x110) = 0;
    ((Obj803EC450 *)p)->f0 = 0x4543464D;
    arg0->f0 = 0x5449464D;
    arg0->f18 = (void *)lbl_803E7D98;
    return arg0;
}

void *fn_80070950(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != 0) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_800709A8(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8009695C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != 0) {
        if ((char *) arg0 + 0x1C != 0) {
            fn_800B6A00((char *) arg0 + 0x1C, 0);
        }
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80070A14(S80070A14 *arg0, const void *arg1) {
    M2C_UNK fn_8000ED4C(void *, ...);
    TPushIntArg6FBD4_str *p;
    void *q;

    p = (TPushIntArg6FBD4_str *)((T_fn_80070A14_arg1 *)arg1)->f8;
    q = p->f38;
    if (q == 0) {
        fn_8000ED4C(lbl_803E7DD4);
        return 0;
    }
    arg0->f12C = (TPushIntArg6FBD4_str *)q;
    return 1;
}

s32 fn_80070A60(S80070A60 *arg0, void *arg1) {
    M2C_UNK fn_8000ED4C(void *, ...);
    s32 type;

    type = ((T_fn_80070A60_arg1 *)arg1)->f8;
    switch (type) {
    case 0:
    case 1:
    case 2:
        arg0->f10C |= 0x8000;
        break;
    case 3:
        arg0->f10C &= 0xFFFF7FFF;
        break;
    default:
        fn_8000ED4C(lbl_803E7DE8);
        return 0;
    }
    return 1;
}

void *fn_80070AD0(Obj803E7E00 *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_80096048(void *, M2C_UNK, u8 *);
    void *fn_8001787C(s32);
    void *fn_8006F940(Obj803E7E70 *, void *, s32);
    extern u8 lbl_8056EF64;
    void *p;

    fn_80096048(arg0, arg1, &lbl_8056EF64);
    arg0->f10 = lbl_803E7E00;
    arg0->f0 = 0x4352464D;
    p = fn_8001787C(0xBC);
    if (p != 0) {
        p = fn_8006F940((Obj803E7E70 *)p, (void *)arg0, arg2);
    }
    arg0->f38 = p;
    return arg0;
}

void *fn_80070B48(Obj803E7E00 *arg0, s32 arg1) {
    Obj803DFE00V *child;

    if (arg0 != 0) {
        child = ((Obj803DFE00V *)arg0->f38);
        arg0->f10 = lbl_803E7E00;
        if (child != 0) {
            child->m800074F8();
            arg0->f38 = 0;
        }
        fn_800960FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
s32 fn_80070BD8(s32 arg0, s32 arg1) {
    return (arg1 - 0x101) == 0;
}

void fn_80070BE8(u32 *arg0) {
    if (((T_8006F940_10 *)((Obj803E7E00 *)arg0)->f38)->f4 & 0x80000000) {
        arg0[1] = arg0[1] | 0x80000000;
    } else {
        arg0[1] = arg0[1] & 0x7FFFFFFF;
    }
    if (((T_8006F940_10 *)((Obj803E7E00 *)arg0)->f38)->f4 & 0x20000000) {
        arg0[1] = arg0[1] | 0x20000000;
    } else {
        arg0[1] = arg0[1] & 0xDFFFFFFF;
    }
    if (((T_8006F940_10 *)((Obj803E7E00 *)arg0)->f38)->f4 & 0x40000000) {
        arg0[1] = arg0[1] | 0x40000000;
        return;
    }
    arg0[1] = arg0[1] & 0xBFFFFFFF;
}

s32 fn_80070C70(s32 arg0) {
    return arg0 + 0x1C;
}

/* ---- the file's data and static initialiser (merged from auto/text_80070C78.c) ---- */
extern char lbl_8056EF30[];
extern char lbl_8056EF38[];
extern char lbl_8056EF40[];
extern char lbl_8056EF48[];
extern char lbl_8056EF50[];
extern char lbl_8056EF58[];
extern char lbl_8056EF60[];
extern char lbl_8056EF68[];
extern char lbl_8056EF70[];
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_800B74E0();
extern void fn_800B7520();
extern void fn_800B7230();
extern void fn_80093E54();
extern void fn_803ABC68();
extern void fn_80093DC0();
extern __declspec(section ".data") const u32 lbl_803E7C98[0x36] = { 0x1, (u32)&lbl_8056EF30, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056EF38, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056EF40, 0x0, 0x0, 0x0, 0x1131000, (u32)&lbl_8056EF48, 0x0, 0x0, 0x0, 0x1131001, (u32)&lbl_8056EF50, 0x0, 0x0, 0x0, 0x1131002, (u32)&lbl_8056EF58, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056EF60, 0x0, 0x0, 0x0, 0x66616365, 0x206C6F61, 0x64206F75, 0x74206F66, 0x2072616E, 0x67650000, 0x4661696C, 0x20526561, 0x64204661, 0x63650000, 0x4E6F7420, 0x46616365, 0x2046696C, 0x65000000, 0x4661696C, 0x20526561, 0x64204661, 0x63652054, 0x65780000 };
__declspec(section ".data") u32 lbl_803E7D70[0x6] = { 0x66616365, 0x20696420, 0x6F757420, 0x6F662072, 0x616E6765, 0x0 };
__declspec(section ".data") u32 lbl_803E7D88[0x4] = { 0x66616365, 0x206E6F74, 0x206C6F61, 0x64656400 };
extern __declspec(section ".data") const u32 lbl_803E7D98[0xF] = { 0x1, (u32)&lbl_8056EF68, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056EF70, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E7DD4[0x5] = { 0x5B537072, 0x6974655D, 0x4E6F2052, 0x65736F75, 0x72636500 };
__declspec(section ".data") u32 lbl_803E7DE8[0x6] = { 0x5B537072, 0x6974655D, 0x556E6B6E, 0x6F776E20, 0x53746174, 0x75730000 };
__declspec(section ".data") u32 lbl_803E7E00[0x10] = { 0x0, 0x0, (u32)fn_80070B48, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_80070BE8, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_80070BD8, 0x0 };
__declspec(section ".data") u32 lbl_803E7E40[0x4] = { 0x0, 0x0, (u32)fn_800709A8, (u32)fn_80070C70 };
__declspec(section ".data") u32 lbl_803E7E50[0x8] = { 0x0, 0x0, (u32)fn_80070950, (u32)fn_80070748, (u32)fn_800B74E0, (u32)fn_800B7520, (u32)fn_800B7230, 0x0 };
__declspec(section ".data") u32 lbl_803E7E70[0x10] = { 0x0, 0x0, (u32)fn_8006F9F8, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006FBD4, (u32)fn_80093DC0 };
static Ptmf_80070C78 lbl_803E7EB0 = { 0x0, 0xFFFFFFFF, (u32)fn_8006FF48 };
static Ptmf_80070C78 lbl_803E7EBC = { 0x0, 0xFFFFFFFF, (u32)fn_8006FF74 };
static Ptmf_80070C78 lbl_803E7EC8 = { 0x0, 0xFFFFFFFF, (u32)fn_800705D4 };
static Ptmf_80070C78 lbl_803E7ED4 = { 0x0, 0xFFFFFFFF, (u32)fn_8006FFBC };
static Ptmf_80070C78 lbl_803E7EE0 = { 0x0, 0xFFFFFFFF, (u32)fn_800703E4 };
static Ptmf_80070C78 lbl_803E7EEC = { 0x0, 0xFFFFFFFF, (u32)fn_800704E4 };
static Ptmf_80070C78 lbl_803E7EF8 = { 0x0, 0xFFFFFFFF, (u32)fn_80070A14 };
static Ptmf_80070C78 lbl_803E7F04 = { 0x0, 0xFFFFFFFF, (u32)fn_80070A60 };
extern Pmf lbl_803C9750;
void fn_80070C78(void) {
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7C98)[0].fn = *(Pmf *)&lbl_803E7EB0;
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7C98)[1].fn = *(Pmf *)&lbl_803E7EBC;
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7C98)[2].fn = *(Pmf *)&lbl_803E7EC8;
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7C98)[3].fn = *(Pmf *)&lbl_803E7ED4;
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7C98)[4].fn = *(Pmf *)&lbl_803E7EE0;
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7C98)[5].fn = *(Pmf *)&lbl_803E7EEC;
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7C98)[6].fn = lbl_803C9750;
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7D98)[0].fn = *(Pmf *)&lbl_803E7EF8;
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7D98)[1].fn = *(Pmf *)&lbl_803E7F04;
    *(Pmf *)&((Ent_80070C78 *)lbl_803E7D98)[2].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = fn_80070C78;
#pragma force_active reset

extern const Quad70748 lbl_803B84F8 = { { { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0 }, { 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0 }, { 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0 } } };

#pragma explicit_zero_data on
char lbl_8056EF30[6] = "start";
char lbl_8056EF38[5] = "stop";
char lbl_8056EF40[8] = "loadhsl";
char lbl_8056EF48[5] = "load";
char lbl_8056EF50[7] = "change";
char lbl_8056EF58[6] = "purge";
char lbl_8056EF60[4] = "\0\0\0";
u8 lbl_8056EF64 = 0;
char lbl_8056EF68[5] = "init";
char lbl_8056EF70[7] = "status";

} /* extern "C" */
