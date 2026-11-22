/* Functions from 0x801DF408 to 0x801E0474, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
void fn_80011F78(s32);
/* structs of this unit (struct conversion, hgen) */
/* T801DF4EC_arg0: object behind fn_801DF4EC:arg0, fn_801DFB6C:arg0 (inferred from its accesses, s51) */
#define T801DF4EC_arg0_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    f32 f98; \
    u8 p9C[0x4]; \
    s32 fA0; \
    s32 fA4;
typedef struct T801DF4EC_arg0 { T801DF4EC_arg0_MEMBERS } T801DF4EC_arg0;
/* T801DF5EC_temp_r31: object behind fn_801DF5EC:temp_r31 (inferred from its accesses, s51) */
#define T801DF5EC_temp_r31_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    s32 fF0;
typedef struct T801DF5EC_temp_r31 { T801DF5EC_temp_r31_MEMBERS } T801DF5EC_temp_r31;
/* T801DF6F8_p: object behind fn_801DF6F8:p, fn_801DF818:flags, fn_801DFBB4:index (inferred from its accesses, s51) */
#define T801DF6F8_p_MEMBERS \
    u8 p0[0x38]; \
    f32 f38; \
    f32 f3C;
typedef struct T801DF6F8_p { T801DF6F8_p_MEMBERS } T801DF6F8_p;
/* T801DF818_p: object behind fn_801DF818:p (inferred from its accesses, s51) */
#define T801DF818_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C;
typedef struct T801DF818_p { T801DF818_p_MEMBERS } T801DF818_p;
/* S801DF5B0: first parameter of fn_801DF5B0 */
#define S801DF5B0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801DF5B0 { S801DF5B0_MEMBERS } S801DF5B0;
/* S801DF5C4: first parameter of fn_801DF5C4 */
#define S801DF5C4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801DF5C4 { S801DF5C4_MEMBERS } S801DF5C4;
/* Obj80408798: vtable lbl_80408798 (auto/text_801DF408.c) */
#define Obj80408798_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T801DF818_p *f94; \
    u8 p98[0x8]; \
    T801DF818_p *fA0; \
    T801DF818_p *fA4;
typedef struct Obj80408798 { Obj80408798_MEMBERS } Obj80408798;
/* Obj804087B0: vtable lbl_804087B0 (auto/text_801DF408.c) */
#define Obj804087B0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    f32 f38; \
    u8 p3C[0x1C]; \
    s32 f58; \
    u8 p5C[0x38]; \
    void *f94; \
    f32 f98; \
    f32 f9C; \
    void *fA0; \
    u8 pA4[0x4]; \
    s32 fA8;
typedef struct Obj804087B0 { Obj804087B0_MEMBERS } Obj804087B0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804087B0_fA0 Obj804087B0_fA0;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct Obj804087B0_f94 Obj804087B0_f94;
typedef struct Obj804087B0_fA0_f38 Obj804087B0_fA0_f38;
typedef struct T_fn_801DF678_temp_r3 T_fn_801DF678_temp_r3;
typedef struct T_fn_801DF678_temp_r3_2 T_fn_801DF678_temp_r3_2;
typedef struct T_fn_801DF678_temp_r3_3 T_fn_801DF678_temp_r3_3;
typedef struct T_fn_801DF678_temp_r3_4 T_fn_801DF678_temp_r3_4;
typedef struct T_fn_801DF678_temp_r3_5 T_fn_801DF678_temp_r3_5;
typedef struct T_801DF408_9 T_801DF408_9;
typedef struct T_801DF408_10 T_801DF408_10;
#define Obj804087B0_fA0_MEMBERS \
    u8 p0[0x38]; \
    struct Obj804087B0_fA0_f38 *f38;
struct Obj804087B0_fA0 { Obj804087B0_fA0_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define Obj804087B0_f94_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    f32 f38; \
    f32 f3C; \
    s32 f40; \
    f32 f44; \
    u8 p48[0x88]; \
    s32 fD0;
struct Obj804087B0_f94 { Obj804087B0_f94_MEMBERS };
#define Obj804087B0_fA0_f38_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x20]; \
    s32 f2C; \
    s32 f30; \
    s32 f34;
struct Obj804087B0_fA0_f38 { Obj804087B0_fA0_f38_MEMBERS };
#define T_fn_801DF678_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801DF678_temp_r3 { T_fn_801DF678_temp_r3_MEMBERS };
#define T_fn_801DF678_temp_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801DF678_temp_r3_2 { T_fn_801DF678_temp_r3_2_MEMBERS };
#define T_fn_801DF678_temp_r3_3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801DF678_temp_r3_3 { T_fn_801DF678_temp_r3_3_MEMBERS };
#define T_fn_801DF678_temp_r3_4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801DF678_temp_r3_4 { T_fn_801DF678_temp_r3_4_MEMBERS };
#define T_fn_801DF678_temp_r3_5_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801DF678_temp_r3_5 { T_fn_801DF678_temp_r3_5_MEMBERS };
#define T_801DF408_9_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_801DF408_9 { T_801DF408_9_MEMBERS };
#define T_801DF408_10_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_801DF408_10 { T_801DF408_10_MEMBERS };
#pragma readonly_strings on
#pragma pool_strings on
extern void *lbl_804084A8[];
extern void *lbl_80408630[];
extern void *lbl_80408648[];
extern void *lbl_804086A8[];
extern void *lbl_80408758[];
extern void *lbl_80408798[];
extern void *lbl_804087A4[];
extern void *lbl_804087B0[];

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

void *lbl_804084A8[0x62] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000050, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000050, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000C, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000 };
extern const u8 lbl_803C5870[48] = {
    0xFF, 0xEE, 0xBA, 0x31, 0xFF, 0xEE, 0xBA, 0x31, 0xFF, 0xEE, 0xBA, 0x31, 0xFF, 0xEE, 0xBA, 0x31,
    0xFF, 0x71, 0xDF, 0x5E, 0xFF, 0x71, 0xDF, 0x5E, 0xFF, 0x55, 0xE3, 0xE4, 0xFF, 0x55, 0xE3, 0xE4,
    0xFF, 0x4D, 0x96, 0xF9, 0xFF, 0x4D, 0x96, 0xF9, 0xFF, 0x4D, 0x96, 0xF9, 0xFF, 0x59, 0x4F, 0xE1
};  /* 0x803C5870 size 0x30 */
extern const u8 lbl_803C58A0[48] = {
    0xFF, 0xFF, 0xFF, 0x9E, 0xFF, 0xFF, 0xFF, 0x9E, 0xFF, 0xFF, 0xFF, 0x9E, 0xFF, 0xFF, 0xFF, 0x9E,
    0xFF, 0xC8, 0xFF, 0xDB, 0xFF, 0xC8, 0xFF, 0xDB, 0xFF, 0xE6, 0xFF, 0xFF, 0xFF, 0xE6, 0xFF, 0xFF,
    0xFF, 0xCF, 0xFF, 0xFF, 0xFF, 0xCF, 0xFF, 0xFF, 0xFF, 0xCF, 0xFF, 0xFF, 0xFF, 0xDB, 0xEA, 0xFF
};  /* 0x803C58A0 size 0x30 */
extern const u8 lbl_803C58D0[56] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00
};  /* 0x803C58D0 size 0x38 */
extern const u8 lbl_803C5908[528] = {
    0x42, 0x08, 0x00, 0x00, 0x43, 0x48, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x43, 0x48, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x43, 0x0D, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x8A, 0x00, 0x00,
    0x42, 0x08, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00,
    0x42, 0x30, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x30, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x42, 0x58, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x58, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x42, 0x58, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x42, 0x58, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x3A, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x3A, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x3A, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x3A, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x9B, 0x80, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x9B, 0x80, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0x9B, 0x80, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0x9B, 0x80, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0xDE, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0xDE, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x43, 0xDE, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x43, 0xDE, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x10, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x44, 0x10, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x10, 0x00, 0x00, 0x42, 0x24, 0x00, 0x00, 0x44, 0x10, 0x00, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x17, 0xC0, 0x00, 0x42, 0x24, 0x00, 0x00, 0x44, 0x17, 0xC0, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x14, 0xC0, 0x00, 0x42, 0x54, 0x00, 0x00, 0x44, 0x17, 0xC0, 0x00, 0x42, 0x54, 0x00, 0x00,
    0x44, 0x14, 0xC0, 0x00, 0x42, 0x70, 0x00, 0x00, 0x44, 0x17, 0xC0, 0x00, 0x42, 0x70, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x42, 0x70, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x42, 0x70, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x43, 0x04, 0x00, 0x00,
    0x44, 0x14, 0x40, 0x00, 0x43, 0x48, 0x00, 0x00, 0x44, 0x17, 0x40, 0x00, 0x43, 0x48, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08,
    0x00, 0x00, 0x00, 0x06, 0x00, 0x00, 0x00, 0x06, 0x00, 0x00, 0x00, 0x05, 0x00, 0x00, 0x00, 0x05,
    0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x03,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3E, 0x4C, 0xCC, 0xCD, 0x3E, 0x4C, 0xCC, 0xCD,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00,
    0x40, 0x80, 0x00, 0x00, 0x40, 0x80, 0x00, 0x00, 0x40, 0x80, 0x00, 0x00, 0x40, 0xC0, 0x00, 0x00
};  /* 0x803C5908 size 0x210 */

void *lbl_80408630[0x6] = { (void *)0x0000000C, (void *)&lbl_803C5870, (void *)&lbl_803C58A0, (void *)0xC0222D34, (void *)&lbl_803C58D0, (void *)0x41800000 };
void *lbl_80408648[0x18] = { (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000003, (void *)0x00000002, (void *)0x00000004, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000005, (void *)0x00000004, (void *)0x00000006, (void *)0x00000005, (void *)0x0000000B, (void *)0x00000006, (void *)0x00000007, (void *)0x00000007, (void *)0x00000008, (void *)0x00000008, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000009, (void *)0x00000009, (void *)0x0000000A, (void *)0x0000000A };
#pragma push
#pragma pool_strings off
void *lbl_804086A8[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10061000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma pop

void *fn_801DF408(Obj80408758 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_801DF4EC(void *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x1006);
    arg0->f10 = ((M2C_UNK *)lbl_80408758);
    arg0->fAC = 0;
    fn_801DF4EC(arg0);
    arg0->f0 = 0x504C5741;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_804086A8));
    return arg0;
}

void *fn_801DF474(Obj80408758 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_802A6B00(void *);
    void fn_801DF508(void *);
    
    void *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_80408758);
        fn_801DF508(arg0);
        temp_r3 = (u8 *) arg0 + 0xAC;
        if (temp_r3 != NULL) {
            fn_802A6B00(temp_r3);
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_801DF4EC(void *arg0) {

    ((T801DF4EC_arg0 *)arg0)->f94 = 0;
    ((T801DF4EC_arg0 *)arg0)->f98 = 0.0f;
    ((T801DF4EC_arg0 *)arg0)->fA0 = 0;
    ((T801DF4EC_arg0 *)arg0)->fA4 = 0;
}

void fn_801DF810(s32);
void fn_800121FC(void *);
void fn_801DF508(void *arg0) {
    Obj803DFE00V *child;

    child = ((Obj803DFE00V *)((Obj804087B0 *)arg0)->f94);
    if (child != NULL) {
        child->m800074F8();
        ((Obj804087B0 *)arg0)->f94 = NULL;
    }
    child = ((Obj803DFE00V *)((Obj804087B0 *)arg0)->fA0);
    if (child != NULL) {
        child->m800074F8();
        ((Obj804087B0 *)arg0)->fA0 = NULL;
    }
    child = M2C_FIELD(arg0, Obj803DFE00V **, 0xA4);
    if (child != NULL) {
        child->m800074F8();
        M2C_FIELD(arg0, void **, 0xA4) = NULL;
    }
    fn_801DF810((s32)arg0);
    fn_800121FC((u8 *)arg0 + 0xAC);
}

s32 fn_801DF5B0(S801DF5B0 *arg0) {
    u16 flag;

    flag = arg0->f4 & 0x2000;
    return flag == 0;
}

void fn_801DF5C4(S801DF5C4 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->f4 = (s32) (arg0->f4 | 0x8000);
        return;
    }
    arg0->f4 = (s32) (arg0->f4 | 0x4000);
}

void fn_801DF5EC(Obj804087B0 *arg0, f32 farg0) {
    void *fn_80096C94(s32);
    f32 fn_8039E128(f32);
    
    T801DF5EC_temp_r31 *temp_r31;

    temp_r31 = (T801DF5EC_temp_r31 *)fn_80096C94(((Obj804087B0_fA0 *)arg0->fA0)->f38->f8);
    temp_r31->f9C = fn_8039E128(2.0f * farg0) - farg0;
    temp_r31->fF0 = temp_r31->fF0 | 0x80000000;
    temp_r31->fA0 = fn_8039E128(2.0f * farg0) - farg0;
    temp_r31->fF0 = temp_r31->fF0 | 0x80000000;
}

void fn_801DF678(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    T_fn_801DF678_temp_r3 *temp_r3;
    T_fn_801DF678_temp_r3_2 *temp_r3_2;
    T_fn_801DF678_temp_r3_3 *temp_r3_3;
    T_fn_801DF678_temp_r3_4 *temp_r3_4;
    T_fn_801DF678_temp_r3_5 *temp_r3_5;

    temp_r3 = (T_fn_801DF678_temp_r3 *)fn_80095D1C(0x1004);
    temp_r3->f4 = (s32) (temp_r3->f4 | 0x80);
    temp_r3_2 = (T_fn_801DF678_temp_r3_2 *)fn_80095D1C(0x1005);
    temp_r3_2->f4 = (s32) (temp_r3_2->f4 | 0x8000);
    temp_r3_3 = (T_fn_801DF678_temp_r3_3 *)fn_80095D1C(0x100C);
    temp_r3_3->f4 = (s32) (temp_r3_3->f4 | 0x8000);
    temp_r3_4 = (T_fn_801DF678_temp_r3_4 *)fn_80095D1C(0x100A);
    temp_r3_4->f4 = (s32) (temp_r3_4->f4 | 0x8000);
    temp_r3_5 = (T_fn_801DF678_temp_r3_5 *)fn_80095D1C(0x1009);
    temp_r3_5->f4 = (s32) (temp_r3_5->f4 | 0x1000);
}

s32 fn_801DF6F8(void *arg0) {
 void *fn_80095D1C(M2C_UNK);
 T801DF6F8_p *p;
 s32 ready;
 p=(T801DF6F8_p *)M2C_FIELD(fn_80095D1C(4100),void **,228);
 if(p) ready=p->f3C>=p->f38; else ready=1;
 if(!ready) return 0;
 p=(T801DF6F8_p *)M2C_FIELD(fn_80095D1C(4101),void **,156);
 if(p) ready=p->f3C>=p->f38; else ready=1;
 if(!ready) return 0;
 p=(T801DF6F8_p *)M2C_FIELD(fn_80095D1C(4108),void **,156);
 if(p) ready=p->f3C>=p->f38; else ready=1;
 if(!ready) return 0;
 if(M2C_FIELD(fn_80095D1C(0x100A),u32 *,4)&0x80000000) return 0;
 return (M2C_FIELD(fn_80095D1C(0x1009),u32 *,4)>>31)^1;
}

void fn_801DF810(s32 arg0) {
    fn_80011F78(arg0 + 0xAC);
}

void fn_801DF818(Obj80408798 *arg0) {
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);
void *fn_800985C4(void*,void*,s32,s32,const char*);
void *fn_80097D50(void*,void*,s32,s32,const char*);
s32 fn_800A8C9C(s32,u32,s32);
void fn_8009625C(void*,s32,void*,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
void *fn_801D73BC(void*,void*);
void *fn_801D7628(void*,s32,void*);
void fn_800B7980(void*,const void*,const void*,const void*,const void*);
M2C_UNK fn_800179FC(void*,const char*,...);
M2C_UNK fn_8009429C(void*,s32*);

s32 fail,done;
T801DF818_p *p;
s32 spr,tex,data,res;
void *item;
const u8 *entry;
s32 i;
u32 flags;
switch(arg0->f58) {
case -1:
reset:
arg0->f58=-1;
fn_801DF508(arg0);fn_801DF4EC(arg0);
fail=-1;fn_8009429C(arg0,&fail);
break;
case 0:
fn_801DF508(arg0);fn_801DF4EC(arg0);
p=(T801DF818_p *)fn_8001787C(0x168);
if(p)p=(T801DF818_p *)fn_800AEEC0(p,arg0,"def+ADV/LIPS","ADV_WLIPS.BFX",1,0,0);
arg0->fA4=p;
arg0->f58++;
case 1:
flags=arg0->fA4->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)) {
fn_800179FC(arg0,"Fail Load File");goto reset;
}
arg0->f58++;
case 2:
p=(T801DF818_p *)fn_8001787C(0x164);
if(p)p=(T801DF818_p *)fn_80097004(p,arg0,14);
arg0->fA0=p;
p=arg0->fA4;
spr=fn_800A8C9C(p->f48,0x48535052,p->f4C);
p=arg0->fA4;
tex=fn_800A8C9C(p->f48,0x48544558,p->f4C);
if(!spr || !tex) {fn_800179FC(arg0,"Chunk Error");goto reset;}
p=(T801DF818_p *)fn_8001787C(0x3C);
if(p)p=(T801DF818_p *)fn_800985C4(p,arg0,spr,tex,"");
fn_8009625C(arg0->fA0->f40,0,p,1);
p=arg0->fA4;
data=fn_800A8C9C(p->f48,0x41424441,p->f4C);
p=arg0->fA4;
res=fn_800A8C9C(p->f48,0x41425253,p->f4C);
if(!data || !res) {fn_800179FC(arg0,"Chunk Error");goto reset;}
p=(T801DF818_p *)fn_8001787C(0x3C);
if(p)p=(T801DF818_p *)fn_80097D50(p,arg0,data,res,"");
fn_8009625C(arg0->fA0->f40,1,p,1);
arg0->f58++;
case 3:
p=arg0->fA0;
if(((T_801DF408_9 *)p->f40)->f4&0x80000000)break;
fn_800972B8(p,14,((u8 *)lbl_804084A8),0x50,3);
p=(T801DF818_p *)fn_8001787C(0x60);
if(p)p=(T801DF818_p *)fn_801D73BC(p,arg0);
arg0->f94=p;
item=fn_801D7628(p,((T_801DF408_10 *)arg0->fA0->f38)->f4,((u8 *)lbl_80408630));
entry=lbl_803C5908;
for(i=0;i<12;i++,entry+=32) fn_800B7980(item,entry,entry+8,entry+16,entry+24);
done=0;fn_8009429C(arg0,&done);
break;
}
}

void fn_801DFB6C(void *arg0) {
    M2C_UNK fn_801DF4EC(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801DF508(arg0);
    fn_801DF4EC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma fp_contract off
#pragma opt_common_subs off
void fn_801DFBB4(Obj804087B0 *arg0) {
M2C_UNK fn_8009429C(void *,s32*);
void fn_80096DC8(s32,s32,s32*,s32*); void fn_80096E58(s32,s32,s32*,s32*,f32*);
void fn_80096EF0(s32,s32,s32*,s32*,f32*,f32*); void fn_80096D40(s32,s32,s32*);
void fn_8000CD34(s32,void *,s32); void *fn_80095D1C(s32); void fn_800BDB64(s32); s32 fn_80096CC0(s32,s32);
 extern u8 lbl_8043B210[]; 

const u8 *data=lbl_803C5870; Obj804087B0_f94 *p; s32 i,index,done;
switch(arg0->f58) {
case -1: { s32 value; arg0->f58=-1; arg0->f4&=0xFFFF0000; value=1; fn_8009429C(arg0,&value); } break;
case 0:
arg0->f4=(arg0->f4&0xFFFF0000)|0x1000;
{ s32 t0_0; s32 t0_1; t0_1=0; t0_0=0; fn_80096DC8(((Obj804087B0_fA0 *)arg0->fA0)->f38->f8,2,&t0_0,&t0_1); }
{ s32 t1_0; s32 t1_1; f32 t1_2; t1_2=0.0f; t1_1=2; t1_0=12; fn_80096E58(((Obj804087B0_fA0 *)arg0->fA0)->f38->f2C,2,&t1_0,&t1_1,&t1_2); }
{ s32 t2_0; s32 t2_1; f32 t2_2; t2_2=0.0f; t2_1=2; t2_0=9; fn_80096E58(((Obj804087B0_fA0 *)arg0->fA0)->f38->f30,2,&t2_0,&t2_1,&t2_2); }
{ s32 t3_0; s32 t3_1; t3_1=0; t3_0=0; fn_80096DC8(((Obj804087B0_fA0 *)arg0->fA0)->f38->f34,2,&t3_0,&t3_1); }
for(i=0;i<8;i++) { s32 t4_0; s32 t4_1; f32 t4_2; t4_2=0.0f; t4_1=2; t4_0=11; fn_80096E58(M2C_FIELD((u8*)((Obj804087B0_fA0 *)arg0->fA0)->f38+i*4,s32*,12),2,&t4_0,&t4_1,&t4_2); }
arg0->f98=16.0f; arg0->f9C=0.0f;
((Obj804087B0_f94 *)arg0->f94)->f38=arg0->f38;
((Obj804087B0_f94 *)arg0->f94)->f4|=0x4000;
fn_8000CD34(20001,0,0); arg0->f58++; break;
case 1:
arg0->f98-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(arg0->f98>0.0f) break;
p=(Obj804087B0_f94 *)arg0->f94; p->f4|=0xC000;
p->f3C=0.0f; p->f44=0.0f; p->f40=0;
{ s32 t5_0; s32 t5_1; f32 t5_2; f32 t5_3; t5_3=40.0f; t5_2=0.0f; t5_1=1; t5_0=2; fn_80096EF0(((Obj804087B0_fA0 *)arg0->fA0)->f38->f8,2,&t5_0,&t5_1,&t5_2,&t5_3); }
fn_8000CD34(20004,(u8*)arg0+0xAC,0); arg0->f58++;
case 2:
if(arg0->f4&0x8000) goto stop;
if(arg0->f4&0x4000) goto finish;
p=(Obj804087B0_f94 *)fn_80095D1C(0x1009);
if(p && p->fD0) ((Obj804087B0_f94 *)arg0->f94)->f4&=~0x8000;
else ((Obj804087B0_f94 *)arg0->f94)->f4|=0x8000;
p=(Obj804087B0_f94 *)arg0->f94; done=p->f3C>=p->f38;
if(done) { arg0->f4|=0x2000; fn_801DF678(arg0); fn_801DF810((s32)arg0); }
index=((Obj804087B0_f94 *)arg0->f94)->f40;
if(index!=arg0->fA8) {
arg0->fA8=index;
{ s32 value; i=index*4; p=(Obj804087B0_f94 *)(void*)(data+0x218); value=*(const s32*)((const u8*)p+i); fn_80096D40(((Obj804087B0_fA0 *)arg0->fA0)->f38->f30,2,&value); }
index=((s32 (*)[2])lbl_80408648)[arg0->fA8][0];
if(index>=0) { s32 value=0;fn_80096D40(M2C_FIELD(((Obj804087B0_fA0 *)arg0->fA0)->f38,s32*,index*4),3,&value); }
if(((s32 (*)[2])lbl_80408648)[arg0->fA8][1]>=0) {
fn_8000CD34(20005,0,0);
{ s32 t6_0; s32 t6_1; t6_1=0; t6_0=((s32 (*)[2])lbl_80408648)[arg0->fA8][1]; fn_80096DC8(((Obj804087B0_fA0 *)arg0->fA0)->f38->f34,2,&t6_0,&t6_1); }
arg0->f9C=6.0f;
fn_800BDB64(3);
}
}
if(arg0->f9C>0.0f) arg0->f9C-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
{
const f32 *tbl;
if(arg0->f9C>0.0f) { tbl=(const f32*)(data+0x278); fn_801DF5EC(arg0,tbl[arg0->fA8]); }
else { tbl=(const f32*)(data+0x248); fn_801DF5EC(arg0,tbl[arg0->fA8]); }
}
break;
case 10:
stop: arg0->f58=10;
((Obj804087B0_f94 *)arg0->f94)->f4&=~0x8000;
{ s32 t7_0; s32 t7_1; t7_1=0; t7_0=1; fn_80096DC8(((Obj804087B0_fA0 *)arg0->fA0)->f38->f8,2,&t7_0,&t7_1); }
arg0->f98=80.0f; fn_801DF810((s32)arg0);
fn_8000CD34(20002,0,0); arg0->f58++; break;
case 11: arg0->f98-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(!(arg0->f98>0.0f)) {s32 value; arg0->f4&=0xFFFF0000; value=0; fn_8009429C(arg0,&value);} break;
case 20:
finish: arg0->f58=20;
fn_801DF678(arg0);
if(!fn_801DF6F8(arg0)) break;
p=(Obj804087B0_f94 *)arg0->f94; p->f44=0.0f; p->f3C=p->f38;
arg0->f98=60.0f;
{ s32 t8_0; s32 t8_1; t8_1=0; t8_0=1; fn_80096DC8(((Obj804087B0_fA0 *)arg0->fA0)->f38->f34,2,&t8_0,&t8_1); }
fn_801DF810((s32)arg0); fn_8000CD34(20006,0,0); fn_800BDB64(4); arg0->f58++;break;
case 21:
arg0->f98-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(arg0->f98>0.0f) { fn_801DF5EC(arg0,10.0f); break; }
fn_801DF5EC(arg0,0.0f);
{ s32 t9_0; s32 t9_1; t9_1=0; t9_0=1; fn_80096DC8(((Obj804087B0_fA0 *)arg0->fA0)->f38->f8,2,&t9_0,&t9_1); }
arg0->f98=80.0f; fn_8000CD34(20003,0,0); arg0->f58++;break;
case 22:
arg0->f98-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(arg0->f98>0.0f) break;
if(fn_80096CC0(((Obj804087B0_fA0 *)arg0->fA0)->f38->f34,0x107)) break;
{ s32 value; arg0->f4&=0xFFFF0000; value=0; fn_8009429C(arg0,&value); } break;
}
}
void *lbl_80408758[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801DF474, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_80408798[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DF818 };
void *lbl_804087A4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DFB6C };
void *lbl_804087B0[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DFBB4, (void *)0x00000000 };

/* ---- the file's static initialiser (was auto/text_801E0300.c) ---- */
struct PmfClass_InitTriple;
typedef void (PmfClass_InitTriple::*InitTriple)(); /* {0, -1, fn}: a pointer to member function */

extern InitTriple lbl_803C9750;
typedef struct InitTags { u32 w[0x80]; } InitTags;
typedef struct InitTable { u8 pad[8]; InitTriple cb; } InitEntry;
static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }

void fn_801E0300(void) {
(*(InitTags *)((u8 *)lbl_804084A8)).w[11]=SwapInitTag(0x574c4741);
(*(InitTags *)((u8 *)lbl_804084A8)).w[25]=SwapInitTag(0x574c5041);
(*(InitTags *)((u8 *)lbl_804084A8)).w[32]=SwapInitTag(0x574c5042);
(*(InitTags *)((u8 *)lbl_804084A8)).w[39]=SwapInitTag(0x574c5043);
(*(InitTags *)((u8 *)lbl_804084A8)).w[46]=SwapInitTag(0x574c5044);
(*(InitTags *)((u8 *)lbl_804084A8)).w[53]=SwapInitTag(0x574c5045);
(*(InitTags *)((u8 *)lbl_804084A8)).w[60]=SwapInitTag(0x574c5046);
(*(InitTags *)((u8 *)lbl_804084A8)).w[67]=SwapInitTag(0x574c5047);
(*(InitTags *)((u8 *)lbl_804084A8)).w[74]=SwapInitTag(0x574c5048);
(*(InitTags *)((u8 *)lbl_804084A8)).w[81]=SwapInitTag(0x574c5741);
(*(InitTags *)((u8 *)lbl_804084A8)).w[88]=SwapInitTag(0x574c4b41);
((InitEntry *)((M2C_UNK *)lbl_804086A8))[0].cb=(*(InitTriple *)((u8 *)lbl_80408798));
((InitEntry *)((M2C_UNK *)lbl_804086A8))[1].cb=(*(InitTriple *)((u8 *)lbl_804087A4));
((InitEntry *)((M2C_UNK *)lbl_804086A8))[2].cb=(*(InitTriple *)((u8 *)lbl_804087B0));
((InitEntry *)((M2C_UNK *)lbl_804086A8))[3].cb=lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3164)(void) = (void (*)(void))fn_801E0300;

} /* extern "C" */
