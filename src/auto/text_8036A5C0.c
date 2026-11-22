/* Functions from 0x8036A5C0 to 0x8036C1D8, a part of text_8036A5C0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8036AFC8.h"
#include "cls/S8036B2A0.h"
#include "cls/S8036B8D8.h"
#include "cls/Obj80438A40.h"
#include "cls/Obj803E5180.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036ABB4: first parameter of fn_8036ABB4, fn_8036AD0C, fn_8036B608, fn_8036B730, fn_8036B830, fn_8036B878 ..., fn_8036B788, fn_8036BA48, fn_8036B7C0, fn_8036BAF8, fn_8036B7F8, fn_8036BBC0 (merged: same object) */
#define S8036ABB4_MEMBERS \
    u8 p0[0x40]; \
    void *f40; \
    u8 p44[0x8]; \
    f32 f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    u8 p64[0x5C]; \
    void *fC0; \
    void *fC4; \
    s32 fC8; \
    void *fCC; \
    s32 fD0; \
    u8 pD4[0x1C]; \
    s32 fF0; \
    u8 pF4[0x8]; \
    s32 fFC; \
    u8 p100[0x18]; \
    s32 f118;
typedef struct S8036ABB4 { S8036ABB4_MEMBERS } S8036ABB4;
/* S8036AC24: first parameter of fn_8036AC24 */
#define S8036AC24_MEMBERS \
    u8 p0[0x100]; \
    s32 f100;
typedef struct S8036AC24 { S8036AC24_MEMBERS } S8036AC24;
/* S8036AE20: first parameter of fn_8036AE20 */
#define S8036AE20_MEMBERS \
    u8 p0[0x114]; \
    s32 f114;
typedef struct S8036AE20 { S8036AE20_MEMBERS } S8036AE20;
/* S8036AF2C: first parameter of fn_8036AF2C */
#define S8036AF2C_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    s32 f58;
typedef struct S8036AF2C { S8036AF2C_MEMBERS } S8036AF2C;
/* S8036AF68: first parameter of fn_8036AF68 */
#define S8036AF68_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C;
typedef struct S8036AF68 { S8036AF68_MEMBERS } S8036AF68;
/* S8036AF70: first parameter of fn_8036AF70 */
#define S8036AF70_MEMBERS \
    u8 p0[0x48]; \
    struct Obj803E59E0 *f48;
typedef struct S8036AF70 { S8036AF70_MEMBERS } S8036AF70;
/* S8036AF8C: first parameter of fn_8036AF8C */
#define S8036AF8C_MEMBERS \
    u8 p0[0x58]; \
    void *f58;
typedef struct S8036AF8C { S8036AF8C_MEMBERS } S8036AF8C;
/* S8036B2D8: first parameter of fn_8036B2D8 */
#define S8036B2D8_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C; \
    u8 p70[0x4]; \
    f32 f74;
typedef struct S8036B2D8 { S8036B2D8_MEMBERS } S8036B2D8;
/* S8036B320: first parameter of fn_8036B320, fn_8036B394 */
#define S8036B320_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    f32 f64; \
    f32 f68; \
    u8 p6C[0x74]; \
    u32 fE0; \
    u8 pE4[0x10]; \
    s32 fF4; \
    s32 fF8;
typedef struct S8036B320 { S8036B320_MEMBERS } S8036B320;
/* S8036C174: first parameter of fn_8036C174 */
#define S8036C174_MEMBERS \
    u8 p0[0xC0]; \
    struct T_fn_8036C174_arg1 *fC0;
typedef struct S8036C174 { S8036C174_MEMBERS } S8036C174;
#include "cls/S8035F684.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439240_f40 Obj80439240_f40;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_8036AFA8_arg2 T_fn_8036AFA8_arg2;
typedef struct T_fn_8036AFC8_temp_r3 T_fn_8036AFC8_temp_r3;
typedef struct T_fn_8036AFF0_temp_r6 T_fn_8036AFF0_temp_r6;
typedef struct T_fn_8036B3F4_p4 T_fn_8036B3F4_p4;
typedef struct T_fn_8036B608_out T_fn_8036B608_out;
typedef struct T_fn_8036B8E0_obj T_fn_8036B8E0_obj;
typedef struct T_fn_8036B8E0_obj_f8 T_fn_8036B8E0_obj_f8;
typedef struct T_fn_8036B998_obj T_fn_8036B998_obj;
typedef struct T_fn_8036B998_obj_f8 T_fn_8036B998_obj_f8;
typedef struct T_fn_8036BA48_obj T_fn_8036BA48_obj;
typedef struct T_fn_8036BA48_obj_f8 T_fn_8036BA48_obj_f8;
typedef struct T_fn_8036BAF8_obj T_fn_8036BAF8_obj;
typedef struct T_fn_8036BAF8_obj_f8 T_fn_8036BAF8_obj_f8;
typedef struct T_fn_8036BBC0_obj T_fn_8036BBC0_obj;
typedef struct T_fn_8036BBC0_obj_f8 T_fn_8036BBC0_obj_f8;
typedef struct T_fn_8036C174_arg1 T_fn_8036C174_arg1;
typedef struct T_fn_8036C18C_p T_fn_8036C18C_p;
typedef struct T_fn_8036C18C_arg1 T_fn_8036C18C_arg1;
typedef struct T_fn_8036A9B4_arg1 T_fn_8036A9B4_arg1;
typedef struct T_8036A5C0_21 T_8036A5C0_21;
#define Obj80439240_f40_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
struct Obj80439240_f40 { Obj80439240_f40_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C; \
    u8 p70[0xB0]; \
    s32 f120; \
    s32 f124; \
    u8 p128[0x58]; \
    void *f180; \
    s32 f184;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_8036AFA8_arg2_MEMBERS \
    u8 p0[0x44]; \
    s32 *f44;
struct T_fn_8036AFA8_arg2 { T_fn_8036AFA8_arg2_MEMBERS };
#define T_fn_8036AFC8_temp_r3_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C; \
    u8 p80[0x10]; \
    s32 f90;
struct T_fn_8036AFC8_temp_r3 { T_fn_8036AFC8_temp_r3_MEMBERS };
#define T_fn_8036AFF0_temp_r6_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
struct T_fn_8036AFF0_temp_r6 { T_fn_8036AFF0_temp_r6_MEMBERS };
#define T_fn_8036B3F4_p4_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    u8 p8[0x78]; \
    void *f80; \
    struct T_fn_8036B3F4_p4 *f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    void *fA4; \
    s32 fA8;
struct T_fn_8036B3F4_p4 { T_fn_8036B3F4_p4_MEMBERS };
#define T_fn_8036B608_out_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    s32 f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    void *fA4; \
    s32 fA8;
struct T_fn_8036B608_out { T_fn_8036B608_out_MEMBERS };
#define T_fn_8036B8E0_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036B8E0_obj_f8 *f8;
struct T_fn_8036B8E0_obj { T_fn_8036B8E0_obj_MEMBERS };
#define T_fn_8036B8E0_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036B8E0_obj_f8 { T_fn_8036B8E0_obj_f8_MEMBERS };
#define T_fn_8036B998_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036B998_obj_f8 *f8;
struct T_fn_8036B998_obj { T_fn_8036B998_obj_MEMBERS };
#define T_fn_8036B998_obj_f8_MEMBERS \
    struct T_fn_8036B608_out *f0; \
    void *f4;
struct T_fn_8036B998_obj_f8 { T_fn_8036B998_obj_f8_MEMBERS };
#define T_fn_8036BA48_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036BA48_obj_f8 *f8;
struct T_fn_8036BA48_obj { T_fn_8036BA48_obj_MEMBERS };
#define T_fn_8036BA48_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036BA48_obj_f8 { T_fn_8036BA48_obj_f8_MEMBERS };
#define T_fn_8036BAF8_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036BAF8_obj_f8 *f8;
struct T_fn_8036BAF8_obj { T_fn_8036BAF8_obj_MEMBERS };
#define T_fn_8036BAF8_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036BAF8_obj_f8 { T_fn_8036BAF8_obj_f8_MEMBERS };
#define T_fn_8036BBC0_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036BBC0_obj_f8 *f8;
struct T_fn_8036BBC0_obj { T_fn_8036BBC0_obj_MEMBERS };
#define T_fn_8036BBC0_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036BBC0_obj_f8 { T_fn_8036BBC0_obj_f8_MEMBERS };
#define T_fn_8036C174_arg1_MEMBERS \
    u8 p0[0xBC]; \
    struct S8036C174 *fBC; \
    u8 pC0[0x4]; \
    struct T_fn_8036C174_arg1 *fC4;
struct T_fn_8036C174_arg1 { T_fn_8036C174_arg1_MEMBERS };
#define T_fn_8036C18C_p_MEMBERS \
    u8 p0[0xC4]; \
    void *fC4;
struct T_fn_8036C18C_p { T_fn_8036C18C_p_MEMBERS };
#define T_fn_8036C18C_arg1_MEMBERS \
    u8 p0[0xBC]; \
    s32 fBC; \
    u8 pC0[0x4]; \
    s32 fC4;
struct T_fn_8036C18C_arg1 { T_fn_8036C18C_arg1_MEMBERS };
#define T_fn_8036A9B4_arg1_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
struct T_fn_8036A9B4_arg1 { T_fn_8036A9B4_arg1_MEMBERS };
#define T_8036A5C0_21_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
struct T_8036A5C0_21 { T_8036A5C0_21_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8036B3F4_p4_2 T_fn_8036B3F4_p4_2;
#define T_fn_8036B3F4_p4_2_MEMBERS \
    u8 p0[0x84]; \
    struct T_fn_8036B3F4_p4_2 *f84;
struct T_fn_8036B3F4_p4_2 { T_fn_8036B3F4_p4_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8036B3F4_p4_3 T_fn_8036B3F4_p4_3;
#define T_fn_8036B3F4_p4_3_MEMBERS \
    u8 p0[0x84]; \
    struct T_fn_8036B3F4_p4_3 *f84;
struct T_fn_8036B3F4_p4_3 { T_fn_8036B3F4_p4_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8036B3F4_p4_4 T_fn_8036B3F4_p4_4;
#define T_fn_8036B3F4_p4_4_MEMBERS \
    u8 p0[0x84]; \
    struct T_fn_8036B3F4_p4_4 *f84;
struct T_fn_8036B3F4_p4_4 { T_fn_8036B3F4_p4_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8036B3F4_p4_5 T_fn_8036B3F4_p4_5;
#define T_fn_8036B3F4_p4_5_MEMBERS \
    u8 p0[0x84]; \
    struct T_fn_8036B3F4_p4_5 *f84;
struct T_fn_8036B3F4_p4_5 { T_fn_8036B3F4_p4_5_MEMBERS };

const s32 lbl_803D9CF0[14] = { 0, 0, 10, 20, 30, 40, 50, 20, 20, 20, 0, 190, 200, 210 };
extern void fn_8035DF6C();
extern void fn_8035DF74();
extern void fn_8035F48C();

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

typedef struct {
    u8 pad[0xC];
    void *objs[4][2];
    s32 vals[4][2];
} Struct80369F88;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct JBOH {
    u32 magic;
    u8 pad4[0x38];
    u32 unk3C[16];
    u32 unk7C[16];
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    f32 unkDC;
    s32 unkE0;
    f32 unkE4;
    s32 unkE8;
    s32 unkEC;
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    s32 unkFC;
    s32 unk100;
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    s32 unk118;
    f32 unk11C[3][4];
} JBOH;

typedef struct CollVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} CollVec4;

M2C_UNK fn_8000D810(void *);

void fn_80369F88(Struct80369F88 *arg0);

void fn_8036A5C0(s32 arg0, void *arg1, u32 *arg2) {
M2C_UNK fn_8039E270(s32,s32);
void fn_8039E2A8(s32,s32,u8 *);
void fn_8039E528(void *,void *);
void fn_8039E544(void *,void *);
void fn_8039E560(void *,void *);
void fn_8039E290(void *);
void fn_8039E29C(void *);
extern void *lbl_805709E8;
extern const f32 lbl_805756F0;
f32 mat[3][4];
CollVec4 vec;
void *data=arg2+1;
if(arg0==0) fn_8039E270((s32)lbl_805709E8,(s32)arg1);
if(arg2) switch(*arg2) {
case 0: fn_8039E2A8((s32)arg1,(s32)arg1,(u8*)data); break;
case 1: fn_8039E270((s32)arg1,(s32)data); break;
case 2: fn_8039E528(&vec,data); fn_8039E544(arg1,&vec); break;
case 3: fn_8039E560(mat,data); fn_8039E560(arg1,mat); break;
case 4: fn_8039E290(arg1); break;
case 5: fn_8039E29C(arg1); break;
case 6: fn_8039E528(&vec,arg1); vec.x=vec.y=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 7: fn_8039E528(&vec,arg1); vec.y=vec.z=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 8: fn_8039E528(&vec,arg1); vec.z=vec.x=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 9: fn_8039E528(&vec,arg1); vec.x=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 10: fn_8039E528(&vec,arg1); vec.y=lbl_805756F0; fn_8039E544(arg1,&vec); break;
case 11: fn_8039E528(&vec,arg1); vec.z=lbl_805756F0; fn_8039E544(arg1,&vec); break;
}
}

void *fn_8036A790(Obj80439240 *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    extern void * lbl_80439240[];

    fn_8035F2E4(arg0, 0);
    arg0->f10 = lbl_80439240;
    fn_8036BC70(arg0, (M2C_UNK *)lbl_80439240);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *fn_8036A7EC(Obj80439240 *arg0, void *arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    void fn_8036AE34(void *, void *, u32, s32);
    extern void * lbl_80439240[];

    fn_8035F2E4(arg0, 0);
    arg0->f10 = lbl_80439240;
    fn_8036BC70(arg0, (M2C_UNK *)lbl_80439240);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    fn_8036AE34(arg0, arg1, 0, 0);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *fn_8036A87C(Obj80439240 *arg0, void *arg1, u32 arg2) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    void fn_8036AE34(void *, void *, u32, s32);
    extern void * lbl_80439240[];

    fn_8035F2E4(arg0, 0);
    arg0->f10 = lbl_80439240;
    fn_8036BC70(arg0, (M2C_UNK *)lbl_80439240);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    fn_8036AE34(arg0, arg1, arg2, 0);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *fn_8036A918(Obj80439240 *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    void fn_8036AE34(void *, void *, u32, s32);
    extern void * lbl_80439240[];

    fn_8035F2E4(arg0, 0);
    arg0->f10 = lbl_80439240;
    fn_8036BC70(arg0, (M2C_UNK *)lbl_80439240);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    fn_8036AE34(arg0, arg1, 0, arg2);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *fn_8036A9B4(Obj80439240 *arg0, void *arg1, u32 arg2, s32 arg3) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036BC70(void *, M2C_UNK *);
    void fn_8036AE34(void *, void *, u32, s32);
    extern void * lbl_80439240[];

    fn_8035F2E4(arg0, 0);
    arg0->f10 = lbl_80439240;
    fn_8036BC70(arg0, (M2C_UNK *)lbl_80439240);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    fn_8036AE34(arg0, arg1, arg2, arg3);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *fn_8036AA5C(Obj80439240 *arg0, s32 arg1) {
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_8036AAC8();
    extern void * lbl_80439240[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_80439240;
        fn_8036AAC8(arg0, lbl_80439240);
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036AAC8(s32 arg0);

void fn_8036AAC8(s32 arg0) {
    void fn_8036AB70(Obj80439240 *);
    void fn_8036ABC8(Obj80439240 *);
    void fn_8036ACC8(Obj80439240 *);
    M2C_UNK fn_8036AD20(s32);
    M2C_UNK fn_8036ADDC(s32);
    fn_8036AB70((void *)arg0);
    fn_8036ABC8((void *)arg0);
    fn_8036ACC8((void *)arg0);
    fn_8036AD20(arg0);
    fn_8036ADDC(arg0);
}

s32 fn_8036AB14(Obj80439240 *arg0) {
    void fn_8036AB70(Obj80439240 *);
    void fn_8036F7C0(s32);
    s32 fn_80372F00();

    if (arg0->f40 != 0) {
        fn_8036AB70(arg0);
        fn_8036F7C0(arg0->f40);
        arg0->fF0 = fn_80372F00();
        if (arg0->fF0 != 0) {
            return 1;
        }
    }
    return 0;
}

void fn_8036AB70(Obj80439240 *arg0);

void fn_8036AB70(Obj80439240 *arg0) {
    void fn_80372F2C(s32);
    s32 temp;

    temp = arg0->fF0;
    if (temp != 0) {
        fn_80372F2C(temp);
        arg0->fF0 = 0;
    }
}

s32 fn_8036ABB4(S8036ABB4 *arg0) {
    return arg0->fF0 != 0;
}

void fn_8036ABC8(Obj80439240 *arg0);

void fn_8036ABC8(Obj80439240 *arg0) {
    void fn_80372F2C(s32);
    s32 temp;

    temp = arg0->f100;
    if (temp != 0) {
        fn_80372F2C(temp);
        arg0->f100 = 0;
    }
    temp = arg0->f104;
    if (temp != 0) {
        fn_80372F2C(temp);
        arg0->f104 = 0;
    }
}

s32 fn_8036AC24(S8036AC24 *arg0) {
    return arg0->f100 != 0;
}

s32 fn_8036AC38(Obj80439240 *arg0) {
    typedef struct {
        s32 id;
        u8 unk4[0x30];
    } Entry;
    void fn_8036ACC8(Obj80439240 *);
    s32 fn_80372F00();
    void fn_8039E28C(u8 *);
    S8035F684 *p;
    s32 count;
    s32 offset;
    s32 i;
    Entry *e;

    p = ((void *)arg0->f40);
    if (p != NULL) {
        count = p->f7C;
        fn_8036ACC8(arg0);
        arg0->f118 = fn_80372F00(count * sizeof(Entry));
        if (arg0->f118 != 0) {
            for (i = 0, offset = 0; i < count; offset += sizeof(Entry), i++) {
                e = (Entry *)(arg0->f118 + offset);
                e->id = -1;
                fn_8039E28C(e->unk4);
            }
            return 1;
        }
    }
    return 0;
}

void fn_8036ACC8(Obj80439240 *arg0);

void fn_8036ACC8(Obj80439240 *arg0) {
    void fn_80372F2C(s32);
    s32 temp_r0;

    temp_r0 = arg0->f118;
    if (temp_r0 != 0) {
        fn_80372F2C(temp_r0);
        arg0->f118 = 0;
    }
}

s32 fn_8036AD0C(S8036ABB4 *arg0) {
    return arg0->f118 != 0;
}

M2C_UNK fn_8036AD20(s32 arg0);

M2C_UNK fn_8036AD20(s32 arg0) {
    void fn_80372F2C(s32);
    s32 temp_r0;

    temp_r0 = ((Obj80439240 *)arg0)->f110;
    if (temp_r0 != 0) {
        fn_80372F2C(temp_r0);
        ((Obj80439240 *)arg0)->f110 = 0;
    }
}

s32 fn_8036AD64(s32 arg0) {
    M2C_UNK fn_8036ADDC(s32);
    s32 fn_80372F00(s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    s32 temp_r31;
    s32 temp_r3;

    if (((void *)((Obj80439240 *)arg0)->f40) != NULL) {
        fn_8036ADDC(arg0);
        temp_r31 = ((T_8036A5C0_21 *)((void *)((Obj80439240 *)arg0)->f40))->f7C * 2;
        temp_r3 = fn_80372F00(temp_r31);
        ((Obj80439240 *)arg0)->f114 = temp_r3;
        if (temp_r3 != 0) {
            fn_8037EEDC((void *)temp_r3, 0, temp_r31);
            return 1;
        }
    }
    return 0;
}

M2C_UNK fn_8036ADDC(s32 arg0);

M2C_UNK fn_8036ADDC(s32 arg0) {
    void fn_80372F2C(s32);
    s32 temp_r0;

    temp_r0 = ((Obj80439240 *)arg0)->f114;
    if (temp_r0 != 0) {
        fn_80372F2C(temp_r0);
        ((Obj80439240 *)arg0)->f114 = 0;
    }
}

s32 fn_8036AE20(S8036AE20 *arg0) {
    return arg0->f114 != 0;
}

void fn_8036AE34(void *arg0, void *arg1, u32 arg2, s32 arg3);

void fn_8036AE34(void *arg0, void *arg1, u32 arg2, s32 arg3) {
    void fn_8036AE90(Obj80439240 *, void *);
    void fn_8036AEF4(Obj80439240 *, u32);
    void fn_8036AF20(Obj80439240 *, s32);

    fn_8036AE90(arg0, arg1);
    fn_8036AEF4(arg0, arg2);
    fn_8036AF20(arg0, arg3);
}

void fn_8036AE90(Obj80439240 *arg0, void *arg1);

void fn_8036AE90(Obj80439240 *arg0, void *arg1) {
    void fn_8036AAC8(s32);
    void *temp_r5;

    temp_r5 = ((void *)arg0->f40);
    arg0->f40 = (s32)(arg1);
    if (temp_r5 != NULL && (arg1 == NULL || ((T_fn_8036A9B4_arg1 *)arg1)->f7C != ((Obj80439240_f40 *)temp_r5)->f7C)) {
        fn_8036AAC8((s32) arg0);
    }
    arg0->fF4 = 1;
    arg0->fF8 = 1;
}
void fn_8036AEF4(Obj80439240 *arg0, u32 arg1);

typedef struct V_fn_8036AEF4_arg0 {
    u8 p0[0x4C];
    f32 f4C;
} V_fn_8036AEF4_arg0;
void fn_8036AEF4(Obj80439240 *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = ((u32)arg0->f48);
    arg0->fE0 = temp_r0;
    arg0->fE4 = (f32) ((V_fn_8036AEF4_arg0 *)arg0)->f4C;
    arg0->f48 = arg1;
    if (arg1 != temp_r0) {
        arg0->fF4 = 1;
        arg0->fF8 = 1;
    }
}

void fn_8036AF20(Obj80439240 *arg0, s32 arg1);

void fn_8036AF20(Obj80439240 *arg0, s32 arg1) {
    void fn_8036B8D0(Obj80439240 *, s32);
    arg0->f44 = arg1;
    fn_8036B8D0(arg0, -1);
}

void fn_8036AF2C(S8036AF2C *arg0, s32 arg1) {
    arg0->f54 = 0;
    arg0->f58 = arg1;
}

typedef struct V_fn_8036AF3C_arg0 {
    u8 p0[0x4C];
    f32 f4C;
} V_fn_8036AF3C_arg0;
void fn_8036AF3C(Obj80439240 *arg0, f32 arg1) {
    f32 temp_f0;
    f32 temp_f2;

    temp_f0 = (f64) arg1;
    temp_f2 = ((V_fn_8036AF3C_arg0 *)arg0)->f4C;
    arg0->fEC = 0;
    ((V_fn_8036AF3C_arg0 *)arg0)->f4C = arg1;
    if (temp_f0 != temp_f2) {
        arg0->fF4 = 1;
        arg0->fF8 = 1;
    }
}

void fn_8036AF68(S8036AF68 *arg0, f32 farg0) {
    arg0->f5C = farg0;
}

f32 fn_8036AF70(S8036AF70 *arg0) {
    extern const f32 lbl_805756F0;
    f32 fn_8035FA74(void *);
    void *temp_r3;

    temp_r3 = arg0->f48;
    if (temp_r3 == NULL) {
        return lbl_805756F0;
    }
    return fn_8035FA74(temp_r3);
}

f32 fn_8036AF8C(S8036AF8C *arg0) {
    extern const f32 lbl_805756F0;
    f32 fn_8036F7A4(void *);
    void *temp_r3;

    temp_r3 = arg0->f58;
    if (temp_r3 == NULL) {
        return lbl_805756F0;
    }
    return fn_8036F7A4(temp_r3);
}

s32 fn_8036AFA8(void *arg0, s32 arg1, T_fn_8036AFA8_arg2 *arg2, s32 arg3) {
    ((s32 *) ((u8 *) arg0 + 0x8C))[arg1] = arg2->f44[arg3];
    return 1;
}

s32 fn_8036AFC8(void *arg0) {
    T_fn_8036AFC8_temp_r3 *temp_r3;

    temp_r3 = ((void *)((S8036AFC8 *)arg0)->f40);
    if ((temp_r3 == NULL) || ((s32) temp_r3->f90 == 0)) {
        return 0;
    }
    return temp_r3->f7C;
}

s32 fn_8036AFF0(s32 arg0, u8 *arg1, s32 arg2) {
    s32 fn_8036BF48();
    s32 fn_8036F910(s32, s32);
    M2C_UNK fn_8039E270(s32, s32);
    void fn_8039E28C(u8 *);
    T_fn_8036AFF0_temp_r6 *temp_r6;

    temp_r6 = ((void *)((Obj80439240 *)arg0)->f40);
    if ((temp_r6 != NULL) && (arg2 >= 0) && (temp_r6->f7C > arg2) && (fn_8036BF48() != 0)) {
        if (arg1 != NULL) {
            fn_8039E270((s32) arg1, fn_8036F910(((Obj80439240 *)arg0)->fF0, arg2));
        }
        return 1;
    }
    if (arg1 != NULL) {
        fn_8039E28C(arg1);
    }
    return 0;
}

s32 fn_8036B098(Obj80439240 *arg0, s32 arg1) {
    s32 fn_8036BF48();
    s32 fn_8036F910(s32, s32);
    Obj80439240_f40 *temp_r5;

    temp_r5 = ((void *)arg0->f40);
    if ((temp_r5 != NULL) && (arg1 >= 0) && ((s32) temp_r5->f7C > arg1) && (fn_8036BF48() != 0)) {
        return fn_8036F910(arg0->fF0, arg1);
    }
    return 0;
}

s32 fn_8036B10C(Obj80439240 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8036BF48();
    s32 fn_8036F914(s32, void *, s32, s32);
    Obj80439240_f40 *temp_r6;

    temp_r6 = ((void *)arg0->f40);
    if ((temp_r6 != NULL) && (arg1 >= 0) && ((s32) temp_r6->f7C > arg1) && (fn_8036BF48() != 0)) {
        return fn_8036F914(arg0->fF0, ((void *)arg0->f40), arg1, arg2);
    }
    return 0;
}

s32 fn_8036B194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8036AFF0(s32, u8 *, s32);
    void fn_8039E2A8(s32, s32, u8 *);
    u8 sp8[0x30];
    s32 temp_r3;

    temp_r3 = fn_8036AFF0(arg0, sp8, arg3);
    if (temp_r3 == 0) {
        return temp_r3;
    }
    fn_8039E2A8(arg1, arg2, sp8);
    return 1;
}

u8 *fn_8036B1F4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8036AC38(Obj80439240 *);
    void fn_8039E28C(u8 *);
    s32 temp_r5;
    u8 *var_r31;

    var_r31 = NULL;
    if ((arg1 >= 0) && (arg1 < ((S8035F684 *)((S8036ABB4 *)arg0)->f40)->f7C)) {
        if (fn_8036AD0C(arg0) == 0) {
            fn_8036AC38(arg0);
        }
        if (fn_8036AD0C(arg0) != 0) {
            temp_r5 = arg1 * 0x34;
            *(s32 *)(((u8 *)((S8036ABB4 *)arg0)->f118) + temp_r5) = arg3;
            ((Obj80439240 *)arg0)->fF4 = 1;
            ((Obj80439240 *)arg0)->fF8 = 1;
            var_r31 = ((u8 *)((S8036ABB4 *)arg0)->f118) + temp_r5 + 4;
            if (arg2 != 0) {
                fn_8039E28C(var_r31);
            }
        }
    }
    return var_r31;
}

void fn_8036B2A0(S8036B2A0 *arg0, f32 farg0, f32 farg1) {
    arg0->f6C = farg0;
    arg0->f74 = farg1;
    arg0->f70 = farg0;
    arg0->f78 = farg1;
}

typedef struct V_fn_8036B2B4_arg0_a4 {
    u8 p0[0x6C];
    f32 f6C[2];
    f32 f74[1];
} V_fn_8036B2B4_arg0_a4;
void fn_8036B2B4(void *arg0, s32 arg1, f32 arg2, f32 arg3) {
    if (arg1 == 0) {
        fn_8036B2A0(arg0, arg2, arg3);
        return;
    }
    arg1 -= 1;
    ((V_fn_8036B2B4_arg0_a4 *)arg0)->f6C[arg1] = arg2;
    ((V_fn_8036B2B4_arg0_a4 *)arg0)->f74[arg1] = arg3;
}

void fn_8036B2D8(S8036B2D8 *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = arg0->f6C;
    *arg2 = arg0->f74;
}

void fn_8036B2EC(void *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    if (arg1 == 0) {
        fn_8036B2D8(arg0, arg2, arg3);
        return;
    }
    *arg2 = M2C_FIELD((u8 *) arg0 + (arg1 - 1) * 4, f32 *, 0x6C);
    *arg3 = M2C_FIELD((u8 *) arg0 + (arg1 - 1) * 4, f32 *, 0x74);
}

typedef struct V_fn_8036B320_s32_arg0 {
    u8 p0[0x68];
    f32 f68;
} V_fn_8036B320_s32_arg0;
void fn_8036B320(S8036B320 *arg0, u32 arg1, f32 farg0, f32 farg1) {
    extern const f32 lbl_805756F4;
    extern const f32 lbl_805756F0;
    f64 widened;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    unsigned long temp_r5;

    widened = farg1;
    temp_f3 = (f32) widened;
    temp_r5 = arg0->f60;
    temp_f4 = arg0->f64;
    temp_f5 = arg0->f68;
    arg0->f60 = arg1;
    arg0->f64 = farg0;
    ((V_fn_8036B320_s32_arg0 *)((s32)arg0))->f68 = farg1;
    if (temp_f3 < lbl_805756F0) {
        arg0->f68 = lbl_805756F0;
    } else if (temp_f3 > lbl_805756F4) {
        arg0->f68 = lbl_805756F4;
    }
    if (arg0->f60 != temp_r5 || arg0->f64 != temp_f4 || arg0->f68 != temp_f5) {
        arg0->fF4 = 1;
        arg0->fF8 = 1;
    }
}

void fn_8036B394(S8036B320 *arg0, f32 arg1, f32 arg2) {
    fn_8036B320(arg0, arg0->fE0, arg1, arg2);
}

void fn_8036B39C(void *arg0, f32 arg1) {
    if (((Obj80439240 *)arg0)->f60 != 0) {
        return;
    }
    fn_8036B320(arg0, ((Obj80439240 *)arg0)->fE0, ((Obj80439240 *)arg0)->fE4, arg1);
}

void fn_8036B3BC(Obj80439240 *arg0) {
    s32 old;

    old = arg0->f60;
    arg0->f60 = 0;
    if (old != 0 || arg0->fFC != 0) {
        arg0->fF4 = 1;
        arg0->fF8 = 1;
        arg0->fFC = 0;
    }
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

typedef struct V_fn_8036B3F4_arg4 {
    u8 p0[0x84];
    u8 * f84;
} V_fn_8036B3F4_arg4;
s32 fn_8036B3F4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
 s32 fn_8036BF48();
 s32 fn_80372F34(s32);
 M2C_UNK fn_8037EDD0(void*,void*,s32);
 M2C_UNK fn_8039EBFC(void*,s32,s32);
 void fn_8038E8AC(void*,s32);
 extern const s32 lbl_803D9CF0[];
 extern s32 lbl_805709A0;
 void *ctx=(void*)lbl_805709A0;
 s32 *p5=arg5;
 u8 *p4=(u8*)arg4;
 s32 p3=arg3,p2=arg2,p1=arg1;
 S8036ABB4 *p0=arg0;
 s32 zero;
 const s32 *table=lbl_803D9CF0;
 s32 one=1;
 u8 *buf;
 s32 size,mode;
 zero=0;
 while(p0) {
 if(fn_8036ABB4(p0)||fn_8036AD0C(p0)||((s32)((S8036ABB4 *)p0)->fC0)) {
 if(p4) {
 fn_8038E8AC(((T_fn_8036B3F4_p4 *)p4)->f4+0x40,((T_fn_8036B3F4_p4 *)p4)->f94);
 fn_8036BF48(p0);fn_8038E8AC(0,0);
 } else fn_8036BF48(p0);
 }
 arg4=fn_80372F34(0xAC);if(!arg4)return 0;
 ((T_lbl_805709A0 *)ctx)->f124=one;
 ((T_fn_8036B3F4_p4 *)arg4)->f88=((T_lbl_805709A0 *)ctx)->f120;
 ((T_lbl_805709A0 *)ctx)->f184=one;
 fn_80369F88(((T_lbl_805709A0 *)ctx)->f180);
 ((T_fn_8036B3F4_p4 *)arg4)->f8C=((s32)((T_lbl_805709A0 *)ctx)->f180);
 fn_8039EBFC((void*)arg4,(s32)p0+0x3C,0x40);
 ((T_fn_8036B3F4_p4 *)arg4)->f94=p0->fF0;
 ((T_fn_8036B3F4_p4 *)arg4)->f98=p1;((T_fn_8036B3F4_p4 *)arg4)->f9C=p2;((T_fn_8036B3F4_p4 *)arg4)->fA0=p3;
 mode=p0->fC8;if(!mode)mode=((T_lbl_805709A0 *)ctx)->f6C;
 ((T_fn_8036B3F4_p4 *)arg4)->f90=table[mode];
 if(((T_fn_8036B3F4_p4 *)arg4)->f90) {
 if(!p0->fC8)fn_8039EBFC((u8*)arg4+0x40,(s32)ctx+0x2C,0x40);
 else fn_8039EBFC((u8*)arg4+0x40,(s32)p0+0x7C,0x40);
 }
 if(p0->fCC) {
 size=p0->fD0;buf=(u8*)fn_80372F34(size);if(!buf)return 0;
 fn_8037EDD0(buf,p0->fCC,size);
 ((T_fn_8036B3F4_p4 *)arg4)->fA4=buf;((T_fn_8036B3F4_p4 *)arg4)->fA8=size;
 } else { ((T_fn_8036B3F4_p4 *)arg4)->fA4=(void*)zero;((T_fn_8036B3F4_p4 *)arg4)->fA8=zero; }
 p0->fFC=zero;((V_fn_8036B3F4_arg4 *)arg4)->f84=p4;((T_fn_8036B3F4_p4 *)arg4)->f80=(void*)zero;
 *p5=arg4;p5=(s32*)(arg4+0x80);
 if(p0->fC0) {
 p5=(s32*)fn_8036B3F4(p0->fC0,p1,p2,p3,arg4,p5);if(!p5)return 0;
 }
 p0=p0->fC4;
 }
 return (s32)p5;
}
#pragma pop

typedef struct V_fn_8036B608_arg1 {
    u8 p0[0x8];
    void ** f8;
} V_fn_8036B608_arg1;
void *fn_8036B608(S8036ABB4 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
 s32 fn_8036BF48();
 s32 fn_80372F34(s32);
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 M2C_UNK fn_8039EBFC(void *, s32, s32);
 extern s32 lbl_805709A0;
 u8 *ctx=(u8*)lbl_805709A0;
 u8 *out;
 u8 *buf;
 s32 size;
 if(fn_8036ABB4(arg0)||fn_8036AD0C(arg0)) fn_8036BF48(arg0);
 out=(u8*)fn_80372F34(0xAC);
 if(!out) return 0;
 *((V_fn_8036B608_arg1 *)arg1)->f8=out;
 ((T_lbl_805709A0 *)ctx)->f124=1;
 ((T_fn_8036B608_out *)out)->f88=((T_lbl_805709A0 *)ctx)->f120;
 ((T_lbl_805709A0 *)ctx)->f184=1;
 fn_80369F88(((T_lbl_805709A0 *)ctx)->f180);
 ((T_fn_8036B608_out *)out)->f8C=((s32)((T_lbl_805709A0 *)ctx)->f180);
 fn_8039EBFC(out,(s32)arg0+0x3C,0x40);
 ((T_fn_8036B608_out *)out)->f94=arg0->fF0;
 ((T_fn_8036B608_out *)out)->f98=arg2;
 ((T_fn_8036B608_out *)out)->f9C=arg3;
 ((T_fn_8036B608_out *)out)->fA0=arg4;
 if(arg0->fCC) {
 size=arg0->fD0;
 buf=(u8*)fn_80372F34(size);
 if(!buf) return 0;
 fn_8037EDD0(buf,arg0->fCC,size);
 ((T_fn_8036B608_out *)out)->fA4=buf;
 ((T_fn_8036B608_out *)out)->fA8=size;
 } else {
 ((T_fn_8036B608_out *)out)->fA4=0;
 ((T_fn_8036B608_out *)out)->fA8=0;
 }
 arg0->fFC=0;
 return out;
}

typedef struct V_fn_8036B730_temp_r4 {
    u8 p0[0x78];
    s32 f78;
    u8 p7C[0x14];
    s32 f90;
} V_fn_8036B730_temp_r4;
s32 fn_8036B730(S8036ABB4 *arg0) {
    s32 fn_8036B8E0(S8036ABB4 *, s32, s32, s32);
    s32 fn_8036B998(S8036ABB4 *, s32, s32, s32);
    S8035F684 *temp_r4;

    temp_r4 = arg0->f40;
    if (temp_r4 == NULL) {
        return 0;
    }
    if (((V_fn_8036B730_temp_r4 *)temp_r4)->f90 == 0) {
        return 0;
    }
    if (((V_fn_8036B730_temp_r4 *)temp_r4)->f78 == 1) {
        return fn_8036B8E0(arg0, 0, 0, 0);
    } else {
        return fn_8036B998(arg0, 0, 0, 0);
    }
}

typedef struct V_fn_8036B788_temp_r4 {
    u8 p0[0x90];
    s32 f90;
} V_fn_8036B788_temp_r4;
s32 fn_8036B788(S8036ABB4 *arg0) {
    M2C_UNK fn_8036BA48(S8036ABB4 *, s32, s32, s32);
    S8035F684 *temp_r4;

    temp_r4 = arg0->f40;
    if (temp_r4 == NULL) {
        return 0;
    }
    if (((V_fn_8036B788_temp_r4 *)temp_r4)->f90 != 0) {
        return fn_8036BA48(arg0, 0, 0, 0);
    }
    return 0;
}

typedef struct V_fn_8036B7C0_temp_r4 {
    u8 p0[0x90];
    s32 f90;
} V_fn_8036B7C0_temp_r4;
s32 fn_8036B7C0(S8036ABB4 *arg0) {
    M2C_UNK fn_8036BAF8(S8036ABB4 *, s32, s32, s32);
    S8035F684 *temp_r4;

    temp_r4 = arg0->f40;
    if (temp_r4 == NULL) {
        return 0;
    }
    if (((V_fn_8036B7C0_temp_r4 *)temp_r4)->f90 != 0) {
        return fn_8036BAF8(arg0, 0, 0, 0);
    }
    return 0;
}

typedef struct V_fn_8036B7F8_temp_r4 {
    u8 p0[0x90];
    s32 f90;
} V_fn_8036B7F8_temp_r4;
s32 fn_8036B7F8(S8036ABB4 *arg0) {
    M2C_UNK fn_8036BBC0(S8036ABB4 *, s32, s32, s32);
    S8035F684 *temp_r4;

    temp_r4 = arg0->f40;
    if (temp_r4 == NULL) {
        return 0;
    }
    if (((V_fn_8036B7F8_temp_r4 *)temp_r4)->f90 != 0) {
        return fn_8036BBC0(arg0, 0, 0, 0);
    }
    return 0;
}

typedef struct V_fn_8036B830_temp_r6 {
    u8 p0[0x78];
    s32 f78;
    u8 p7C[0x14];
    s32 f90;
} V_fn_8036B830_temp_r6;
s32 fn_8036B830(S8036ABB4 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8036B8E0(S8036ABB4 *, s32, s32, s32);
    s32 fn_8036B998(S8036ABB4 *, s32, s32, s32);
    S8035F684 *temp_r6;

    temp_r6 = arg0->f40;
    if (temp_r6 == NULL) {
        return 0;
    }
    if (((V_fn_8036B830_temp_r6 *)temp_r6)->f90 == 0) {
        return 0;
    }
    if (((V_fn_8036B830_temp_r6 *)temp_r6)->f78 == 1) {
        return fn_8036B8E0(arg0, arg1, arg2, 0);
    } else {
        return fn_8036B998(arg0, arg1, arg2, 0);
    }
}

typedef struct V_fn_8036B878_temp_r5 {
    u8 p0[0x78];
    s32 f78;
    u8 p7C[0x14];
    s32 f90;
} V_fn_8036B878_temp_r5;
s32 fn_8036B878(S8036ABB4 *arg0, s32 arg1) {
    s32 fn_8036B8E0(S8036ABB4 *, s32, s32, s32);
    s32 fn_8036B998(S8036ABB4 *, s32, s32, s32);
    S8035F684 *temp_r5;

    temp_r5 = arg0->f40;
    if (temp_r5 == NULL) {
        return 0;
    }
    if (((V_fn_8036B878_temp_r5 *)temp_r5)->f90 == 0) {
        return 0;
    }
    if (((V_fn_8036B878_temp_r5 *)temp_r5)->f78 == 1) {
        return fn_8036B8E0(arg0, 0, 0, arg1);
    } else {
        return fn_8036B998(arg0, 0, 0, arg1);
    }
}

void fn_8036B8D0(Obj80439240 *arg0, s32 arg1);

void fn_8036B8D0(Obj80439240 *arg0, s32 arg1) {
    arg0->f50 = arg1;
}

s32 fn_8036B8D8(S8036B8D8 *arg0) {
    return arg0->f50;
}

s32 fn_8036B8E0(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036B8E0(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80362AA4(s32, s32, s32);
    s32 fn_8036B3F4();
    M2C_UNK fn_803610E8();
    extern s32 lbl_805709A0;
    T_fn_8036B8E0_obj *obj;
    s32 sp8;
    s32 result;

    obj = fn_80362AA4(lbl_805709A0, 7, 2);
    if (obj == NULL) {
        return 0;
    }
    if (fn_8036B3F4(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        obj->f8->f4 = fn_803610E8;
        obj->f8->f0 = result;
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

s32 fn_8036B998(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036B998(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80362AA4(s32, s32, s32);
    void *fn_8036B608(S8036ABB4 *, void *, s32, s32, s32);
    M2C_UNK fn_803619AC();
    extern s32 lbl_805709A0;
    T_fn_8036B998_obj *obj;
    void *result;

    obj = fn_80362AA4(lbl_805709A0, 7, 2);
    if (obj == NULL) {
        return 0;
    }
    result = fn_8036B608(arg0, obj, arg1, arg2, arg3);
    if (result != NULL) {
        obj->f8->f4 = fn_803619AC;
        obj->f8->f0 = result;
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

s32 fn_8036BA48(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036BA48(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803634D8(s32);
    s32 fn_8036B3F4();
    extern M2C_UNK fn_80361698();
    extern s32 lbl_805709A0;
    T_fn_8036BA48_obj *obj;
    s32 sp8;
    s32 result;

    obj = fn_803634D8(lbl_805709A0);
    if (obj == NULL) {
        return 0;
    }
    if (fn_8036B3F4(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        obj->f8->f4 = fn_80361698;
        obj->f8->f0 = result;
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

s32 fn_8036BAF8(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036BAF8(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803634D8(s32);
    s32 fn_8036B3F4();
    M2C_UNK fn_803A1010(void *, void *);
    M2C_UNK fn_80361814();
    extern s32 lbl_805709A0;
    T_fn_8036BAF8_obj *obj;
    s32 sp8;
    s32 result;

    obj = fn_803634D8(lbl_805709A0);
    if (obj == NULL) {
        return 0;
    }
    if (fn_8036B3F4(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        obj->f8->f4 = fn_80361814;
        obj->f8->f0 = result;
        fn_803A1010((u8 *) obj->f8->f0 + 0x40, (u8 *) lbl_805709A0 + 0x2C);
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

s32 fn_8036BBC0(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8036BBC0(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803634E4(s32);
    s32 fn_8036B3F4();
    extern M2C_UNK fn_803610E8();
    extern s32 lbl_805709A0;
    T_fn_8036BBC0_obj *obj;
    s32 sp8;
    s32 result;

    obj = fn_803634E4(lbl_805709A0);
    if (obj == NULL) {
        return 0;
    }
    if (fn_8036B3F4(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        obj->f8->f4 = fn_803610E8;
        obj->f8->f0 = result;
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

M2C_UNK fn_8036BC70(void *arg0, M2C_UNK *arg1);

M2C_UNK fn_8036BC70(void *arg0, M2C_UNK *arg1) {
    M2C_UNK fn_8039EBF0(void *, s32);
    void fn_8039E28C(u8 *);
    extern const f32 lbl_805756F0;
    JBOH *self = arg0;

    self->magic = 0x4A424F48;
    fn_8039EBF0(self->unk3C, 0x40);
    fn_8039EBF0(self->unk7C, 0x40);
    self->unk3C[0] = 0x3FF;
    self->unk3C[5] = -1;
    self->unkBC = 0;
    self->unkC0 = 0;
    self->unkC4 = 0;
    self->unkC8 = 0;
    self->unkE0 = 0;
    self->unkE4 = lbl_805756F0;
    self->unkD8 = 0;
    self->unkDC = lbl_805756F0;
    self->unkD4 = 0;
    self->unkE8 = 0;
    self->unkEC = 0;
    self->unkF0 = 0;
    self->unkF4 = 1;
    self->unkF8 = 1;
    self->unkFC = 0;
    self->unk100 = 0;
    self->unk104 = 0;
    self->unk108 = 0;
    self->unk10C = 0;
    self->unk118 = 0;
    fn_8039E28C((u8 *)self->unk11C);
    self->unk110 = 0;
    self->unk114 = 0;
    self->unkCC = 0;
    self->unkD0 = 0;
}

typedef struct V_fn_8036BD48_p {
    u8 p0[0x90];
    s32 f90;
} V_fn_8036BD48_p;
s32 fn_8036BD48(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8036BF48();
    S8035F684 *p;

    p = (void *)((Obj80439240 *)arg0)->f40;
    if (p == NULL) {
        return 0;
    }
    if (((V_fn_8036BD48_p *)p)->f90 == 0) {
        return 0;
    }
    if (fn_8036AE20(arg0) == 0 && fn_8036AD64((s32) arg0) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        ((u16 *)((Obj80439240 *)arg0)->f114)[arg1] |= 4;
    } else {
        ((Obj80439240 *)arg0)->fF4 = 1;
        ((Obj80439240 *)arg0)->fF8 = 1;
        ((u16 *)((Obj80439240 *)arg0)->f114)[arg1] &= 0xFFFB;
    }
    fn_8036BF48(arg0);
    return 1;
}

void fn_8036BE20(void *arg0) {
    M2C_UNK fn_8035F684(void *, s32, void *);
    s32 n;
    s32 i;
    u8 *p;
    S8035F684 *temp;

    temp = ((S8036ABB4 *)arg0)->f40;
    n = temp->f7C;
    fn_8035F684(temp, 0, NULL);
    if (fn_8036AD0C(arg0) != 0) {
        p = ((u8 *)((S8036ABB4 *)arg0)->f118);
        for (i = 0; i < n; i++, p += 0x34) {
            if (*(s32 *) p != -1) {
                fn_8035F684(((S8036ABB4 *)arg0)->f40, i, p);
            }
        }
    }
}

void fn_8036BEC0(void *arg0) {
    M2C_UNK fn_8035F6C8(void *, s32);
    s32 n;
    s32 i;
    u8 *p;

    n = ((S8035F684 *)((S8036ABB4 *)arg0)->f40)->f7C;
    if (fn_8036AD0C(arg0) != 0) {
        p = ((u8 *)((S8036ABB4 *)arg0)->f118);
        for (i = 0; i < n; i++, p += 0x34) {
            if (*(s32 *) p != -1) {
                fn_8035F6C8(((S8036ABB4 *)arg0)->f40, i);
            }
        }
    }
}

s32 fn_8036BF48(void *arg0);

typedef struct V_fn_8036BF48_arg0__f40 {
    u8 p0[0x90];
    s32 f90;
} V_fn_8036BF48_arg0__f40;
s32 fn_8036BF48(void *arg0) {
void fn_8035E470(void *);
void fn_8036F7C8(s32,s32);
void fn_8036F810(s32,s32,s32,f32);
void fn_8036F878(s32,s32,s32,s32,f32,f32,f32);
void fn_8036F91C(s32,s32,s32,f32);
void fn_8036F984(s32,s32,s32,s32,f32,f32,f32);
void fn_8036FA1C(s32,s32,s32);
void fn_8036FA74(void*,s32,void*,s32,f32,f32);
void fn_8036FA80(s32,s32,s32,f32);
s32 fn_803903D4(void*,s32,s32);
extern void *lbl_805709E8;
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32) ((V_fn_8036BF48_arg0__f40 *)((S8036ABB4 *)arg0)->f40)->f90 == 0) {
        return 0;
    }
    if ((s32) ((Obj80439240 *)arg0)->fF4 != 0) {
        if ((fn_8036ABB4(arg0) == 0) && (fn_8036AB14(arg0) == 0)) {
            return 0;
        }
        lbl_805709E8 = (u8*)arg0 + 0x11C;
        fn_8035E470(&fn_8036A5C0);
        fn_8036BE20(arg0);
        if ((s32) ((Obj80439240 *)arg0)->f48 == 0) {
            fn_8036F7C8(((Obj80439240 *)arg0)->fF0, ((Obj80439240 *)arg0)->f40);
        } else if ((s32) ((Obj80439240 *)arg0)->f60 == 0) {
            if (fn_8036AC24(arg0) == 0) {
                fn_8036F810(((Obj80439240 *)arg0)->fF0, ((Obj80439240 *)arg0)->f40, ((Obj80439240 *)arg0)->f48, ((S8036ABB4 *)arg0)->f4C);
            } else {
                fn_8036F91C(((Obj80439240 *)arg0)->f100, ((Obj80439240 *)arg0)->f40, ((Obj80439240 *)arg0)->f48, ((S8036ABB4 *)arg0)->f4C);
                if ((s32) ((Obj80439240 *)arg0)->fD8 != 0) {
                    temp_r3 = ((Obj80439240 *)arg0)->f100;
                    fn_8036FA80(temp_r3, temp_r3, ((Obj80439240 *)arg0)->fD8, ((Obj80439240 *)arg0)->fDC);
                }
                fn_8036FA1C(((Obj80439240 *)arg0)->fF0, ((Obj80439240 *)arg0)->f40, ((Obj80439240 *)arg0)->f100);
            }
            ((Obj80439240 *)arg0)->f108 = 0;
            ((Obj80439240 *)arg0)->f10C = 0;
        } else if ((s32) ((Obj80439240 *)arg0)->f10C == 0) {
            if (fn_8036AC24(arg0) == 0) {
                ((void (*)(s32,s32,s32,f32,s32,f32,f32))fn_8036F878)(((Obj80439240 *)arg0)->fF0, ((Obj80439240 *)arg0)->f40, ((Obj80439240 *)arg0)->f60, ((Obj80439240 *)arg0)->f64, ((Obj80439240 *)arg0)->f48, ((S8036ABB4 *)arg0)->f4C, ((Obj80439240 *)arg0)->f68);
            } else {
                ((void (*)(s32,s32,s32,f32,s32,f32,f32))fn_8036F984)(((Obj80439240 *)arg0)->f100, ((Obj80439240 *)arg0)->f40, ((Obj80439240 *)arg0)->f60, ((Obj80439240 *)arg0)->f64, ((Obj80439240 *)arg0)->f48, ((S8036ABB4 *)arg0)->f4C, ((Obj80439240 *)arg0)->f68);
                ((Obj80439240 *)arg0)->f108 = (s32) ((Obj80439240 *)arg0)->f48;
                fn_8036FA1C(((Obj80439240 *)arg0)->fF0, ((Obj80439240 *)arg0)->f40, ((Obj80439240 *)arg0)->f100);
            }
        } else {
            fn_8036FA74((void*)((Obj80439240 *)arg0)->f100, ((Obj80439240 *)arg0)->f40, (void*)((Obj80439240 *)arg0)->f104, ((Obj80439240 *)arg0)->f48, ((S8036ABB4 *)arg0)->f4C, ((Obj80439240 *)arg0)->f68);
            if ((s32) ((Obj80439240 *)arg0)->fD8 != 0) {
                temp_r3_2 = ((Obj80439240 *)arg0)->f100;
                fn_8036FA80(temp_r3_2, temp_r3_2, ((Obj80439240 *)arg0)->fD8, ((Obj80439240 *)arg0)->fDC);
            }
            fn_8036FA1C(((Obj80439240 *)arg0)->fF0, ((Obj80439240 *)arg0)->f40, ((Obj80439240 *)arg0)->f100);
        }
        ((Obj80439240 *)arg0)->fF4 = 0;
        fn_8035E470(NULL);
        fn_8036BEC0(arg0);
        goto block_23;
    }
block_23:
    if (((s32) ((Obj80439240 *)arg0)->fF0 != 0) && ((s32) ((Obj80439240 *)arg0)->f114 != 0)) {
        fn_803903D4((void*)((Obj80439240 *)arg0)->fF0,((Obj80439240 *)arg0)->f114,((S8035F684 *)((S8036ABB4 *)arg0)->f40)->f7C);
    }
    return 1;
}

s32 fn_8036C174(S8036C174 *arg0, T_fn_8036C174_arg1 *arg1) {
    arg1->fBC = arg0;
    arg1->fC4 = (void *) arg0->fC0;
    arg0->fC0 = arg1;
    return 1;
}

s32 fn_8036C18C(void *arg0, void *arg1) {
    void **link;
    void *p;

    for (link = (void **) ((u8 *) arg0 + 0xC0); (p = *link) != NULL; link = (void **) ((u8 *) p + 0xC4)) {
        if (p == arg1) {
            *link = ((T_fn_8036C18C_p *)p)->fC4;
            ((T_fn_8036C18C_arg1 *)arg1)->fBC = 0;
            ((T_fn_8036C18C_arg1 *)arg1)->fC4 = 0;
            return 1;
        }
    }
    return 0;
}

void fn_8036C1D0(void) {

}

void fn_8036C1D4(void) {

}

M2C_UNK fn_8035F3D4(void *, s32);

f32 fn_8036F7A4(void *arg0);

void fn_8036F7C0(s32 arg0);

void fn_8036F7C8(s32 arg0, s32 arg1);

void fn_8036F810(s32 arg0, s32 arg1, s32 arg2, f32 farg0);

void fn_8036F878(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2);

s32 fn_8036F910(s32 arg0, s32 arg1);

s32 fn_8036F914(s32 arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8036F91C(s32 arg0, s32 arg1, s32 arg2, f32 farg0);

void fn_8036F984(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2);

void fn_8036FA1C(s32 arg0, s32 arg1, s32 arg2);

void fn_8036FA74(void *arg0, s32 arg1, void *arg2, s32 arg3, f32 weight, f32 blend);

void fn_8036FA80(s32 arg0, s32 arg1, s32 arg2, f32 weight);

u8 lbl_80439320[];

s32 fn_80372F00(s32 arg0);

void fn_80372F2C(s32 arg0);

s32 fn_80372F34(s32 arg0);

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);

#pragma push

#pragma pop

void *lbl_80439240[8] = {
    0, 0, &fn_8036AA5C, &fn_8036C1D4,
    &fn_8036C1D0, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};

#pragma force_active on
const f32 lbl_805756F0 = 0.0f;  /* 0x805756F0 */
const f32 lbl_805756F4 = 1.0f;  /* 0x805756F4 */

void *lbl_805709E8 = 0;  /* 0x805709E8 */
