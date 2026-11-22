/* Functions from 0x800850CC to 0x8008D290, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj8040A4D0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_VariantFloat86A50_800850CC: first parameter of VariantFloat86A50 */
#define S_VariantFloat86A50_800850CC_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C;
typedef struct S_VariantFloat86A50_800850CC { S_VariantFloat86A50_800850CC_MEMBERS } S_VariantFloat86A50_800850CC;
/* S800850CC: first parameter of fn_800850CC, fn_800853D8 */
#define S800850CC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    u8 p40[0xC]; \
    s32 f4C; \
    union { s32 f50; f32 f50_f; }; \
    u8 p54[0xC]; \
    s32 f60; \
    u8 p64[0x258]; \
    u16 f2BC;
typedef struct S800850CC { S800850CC_MEMBERS } S800850CC;
/* S800852C8: first parameter of fn_800852C8, fn_800898DC, fn_80089B18 */
#define S800852C8_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x294]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S800852C8 { S800852C8_MEMBERS } S800852C8;
/* S800856A4: first parameter of fn_800856A4; merged: S80088704, S80088CD0, S8008A074, S8008A1B0, S8008A230 */
#define S800856A4_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S800856A4 { S800856A4_MEMBERS } S800856A4;
/* S8008578C: first parameter of fn_8008578C */
#define S8008578C_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    struct S8008578C_obj *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    s32 f3C; \
    struct S8008578C_obj *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x244]; \
    struct S8008578C_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8008578C { S8008578C_MEMBERS } S8008578C;
/* S80085A20: first parameter of fn_80085A20, fn_80085CAC, fn_80085F38 */
#define S80085A20_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    u8 p40[0xC]; \
    s32 f4C; \
    union { s32 f50; f32 f50_f; }; \
    struct S80085A20_obj *f54; \
    u8 p58[0x8]; \
    s32 f60; \
    u8 p64[0x230]; \
    struct S80085A20_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S80085A20 { S80085A20_MEMBERS } S80085A20;
/* S800861C4: first parameter of fn_800861C4 */
#define S800861C4_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    struct S800861C4_obj *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x244]; \
    struct S800861C4_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S800861C4 { S800861C4_MEMBERS } S800861C4;
/* S80086428: first parameter of fn_80086428 */
#define S80086428_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    u8 p40[0xC]; \
    s32 f4C; \
    union { s32 f50; f32 f50_f; }; \
    u8 p54[0xC]; \
    s32 f60; \
    union { s32 f64; f32 f64_f; }; \
    u8 p68[0xC]; \
    s32 f74; \
    union { f32 f78; s32 f78_s; }; \
    struct S80086428_obj *f7C; \
    u8 p80[0x8]; \
    s32 f88; \
    union { s32 f8C; f32 f8C_f; }; \
    struct S80086428_obj *f90; \
    u8 p94[0x8]; \
    s32 f9C; \
    u8 pA0[0x1F4]; \
    struct S80086428_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S80086428 { S80086428_MEMBERS } S80086428;
/* S800867BC: first parameter of fn_800867BC */
#define S800867BC_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x258]; \
    void *f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S800867BC { S800867BC_MEMBERS } S800867BC;
/* S80086E2C: first parameter of fn_80086E2C */
#define S80086E2C_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x280]; \
    void *f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S80086E2C { S80086E2C_MEMBERS } S80086E2C;
/* S8008705C: first parameter of fn_8008705C */
#define S8008705C_MEMBERS \
    u8 p0[0x294]; \
    void *f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S8008705C { S8008705C_MEMBERS } S8008705C;
/* S800871F8: first parameter of fn_800871F8 */
#define S800871F8_MEMBERS \
    u8 p0[0x28]; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S800871F8 { S800871F8_MEMBERS } S800871F8;
/* S80087D74: first parameter of fn_80087D74 */
#define S80087D74_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    s32 f50; \
    struct S80087D74_obj *f54; \
    u8 p58[0x8]; \
    s32 f60; \
    s32 f64; \
    struct S80087D74_obj *f68; \
    u8 p6C[0x8]; \
    s32 f74; \
    u8 p78[0x21C]; \
    struct S80087D74_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S80087D74 { S80087D74_MEMBERS } S80087D74;
/* S8008822C: first parameter of fn_8008822C, fn_80088400, fn_80089D44, fn_8008A0FC */
#define S8008822C_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x294]; \
    u16 f2BC;
typedef struct S8008822C { S8008822C_MEMBERS } S8008822C;
/* S800882E8: first parameter of fn_800882E8, fn_8008947C, fn_80089E10 */
#define S800882E8_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S800882E8 { S800882E8_MEMBERS } S800882E8;
/* S800884BC: first parameter of fn_800884BC */
#define S800884BC_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    u8 p40[0xC]; \
    s32 f4C; \
    union { s32 f50; f32 f50_f; }; \
    u8 p54[0xC]; \
    s32 f60; \
    u8 p64[0x258]; \
    u16 f2BC;
typedef struct S800884BC { S800884BC_MEMBERS } S800884BC;
/* S80088614: first parameter of fn_80088614, fn_800888B8, fn_80089728, fn_8008AE60, fn_8008AFE8, fn_8008BBE0 */
#define S80088614_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S80088614 { S80088614_MEMBERS } S80088614;
/* S80088A6C: first parameter of fn_80088A6C, fn_8008A4C4 */
#define S80088A6C_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    u8 p40[0xC]; \
    s32 f4C; \
    union { s32 f50; f32 f50_f; }; \
    u8 p54[0xC]; \
    s32 f60; \
    union { s32 f64; f32 f64_f; }; \
    u8 p68[0xC]; \
    s32 f74; \
    u8 p78[0x244]; \
    u16 f2BC;
typedef struct S80088A6C { S80088A6C_MEMBERS } S80088A6C;
/* S80088EC0: first parameter of fn_80088EC0 */
#define S80088EC0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x28]; \
    s32 f3C; \
    struct S80088EC0_obj *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    s32 f50; \
    struct S80088EC0_obj *f54; \
    u8 p58[0x8]; \
    s32 f60; \
    s32 f64; \
    struct S80088EC0_obj *f68; \
    u8 p6C[0x8]; \
    s32 f74; \
    u8 p78[0x21C]; \
    void *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S80088EC0 { S80088EC0_MEMBERS } S80088EC0;
/* S800891A8: first parameter of fn_800891A8 */
#define S800891A8_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x28]; \
    s32 f3C; \
    struct S800891A8_obj *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    s32 f50; \
    struct S800891A8_obj *f54; \
    u8 p58[0x8]; \
    s32 f60; \
    s32 f64; \
    struct S800891A8_obj *f68; \
    u8 p6C[0x8]; \
    s32 f74; \
    u8 p78[0x244]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S800891A8 { S800891A8_MEMBERS } S800891A8;
/* S80089590: first parameter of fn_80089590 */
#define S80089590_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x280]; \
    struct S80089590_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S80089590 { S80089590_MEMBERS } S80089590;
/* S800899DC: first parameter of fn_800899DC, fn_8008ABC4, fn_8008ACA8 */
#define S800899DC_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x26C]; \
    struct S800899DC_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S800899DC { S800899DC_MEMBERS } S800899DC;
/* S80089C18: first parameter of fn_80089C18 */
#define S80089C18_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x294]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S80089C18 { S80089C18_MEMBERS } S80089C18;
/* S80089ED4: first parameter of fn_80089ED4 */
#define S80089ED4_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S80089ED4 { S80089ED4_MEMBERS } S80089ED4;
/* S8008A2BC: first parameter of fn_8008A2BC */
#define S8008A2BC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    struct S8008A2BC_obj *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x26C]; \
    u16 f2BC;
typedef struct S8008A2BC { S8008A2BC_MEMBERS } S8008A2BC;
/* S8008A704: first parameter of fn_8008A704 */
#define S8008A704_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    u8 p40[0xC]; \
    s32 f4C; \
    union { s32 f50; f32 f50_f; }; \
    u8 p54[0xC]; \
    s32 f60; \
    union { s32 f64; f32 f64_f; }; \
    u8 p68[0xC]; \
    s32 f74; \
    union { s32 f78; f32 f78_f; }; \
    u8 p7C[0xC]; \
    s32 f88; \
    union { s32 f8C; f32 f8C_f; }; \
    u8 p90[0xC]; \
    s32 f9C; \
    u8 pA0[0x21C]; \
    u16 f2BC;
typedef struct S8008A704 { S8008A704_MEMBERS } S8008A704;
/* S8008AA14: first parameter of fn_8008AA14 */
#define S8008AA14_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    u8 p40[0xC]; \
    s32 f4C; \
    u8 p50[0x26C]; \
    u16 f2BC;
typedef struct S8008AA14 { S8008AA14_MEMBERS } S8008AA14;
/* S8008B0F8: first parameter of fn_8008B0F8 */
#define S8008B0F8_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    struct S8008B0F8_obj *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S8008B0F8 { S8008B0F8_MEMBERS } S8008B0F8;
/* S8008B25C: first parameter of fn_8008B25C */
#define S8008B25C_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x14]; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    union { s32 f3C; f32 f3C_f; }; \
    u8 p40[0xC]; \
    s32 f4C; \
    union { s32 f50; f32 f50_f; }; \
    u8 p54[0xC]; \
    s32 f60; \
    union { s32 f64; f32 f64_f; }; \
    u8 p68[0xC]; \
    s32 f74; \
    union { s32 f78; f32 f78_f; }; \
    u8 p7C[0xC]; \
    s32 f88; \
    u8 p8C[0x230]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0; \
    u8 p2C4[0x8]; \
    s32 f2CC;
typedef struct S8008B25C { S8008B25C_MEMBERS } S8008B25C;
/* S8008B52C: first parameter of fn_8008B52C */
#define S8008B52C_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x28]; \
    union { s32 f64; f32 f64_f; }; \
    u8 p68[0xC]; \
    s32 f74; \
    union { s32 f78; f32 f78_f; }; \
    struct S8008B52C_obj *f7C; \
    u8 p80[0x8]; \
    s32 f88; \
    union { s32 f8C; f32 f8C_f; }; \
    u8 p90[0xC]; \
    s32 f9C; \
    u8 pA0[0x21C]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0; \
    u8 p2C4[0x8]; \
    s32 f2CC;
typedef struct S8008B52C { S8008B52C_MEMBERS } S8008B52C;
/* S8008BFE4: first parameter of fn_8008BFE4 */
#define S8008BFE4_MEMBERS \
    u8 p0[0x14]; \
    union { s32 f14; f32 f14_f; }; \
    u8 p18[0xC]; \
    s32 f24; \
    union { s32 f28; f32 f28_f; }; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x28]; \
    union { s32 f64; f32 f64_f; }; \
    u8 p68[0xC]; \
    s32 f74; \
    union { s32 f78; f32 f78_f; }; \
    struct S8008BFE4_obj *f7C; \
    u8 p80[0x8]; \
    s32 f88; \
    u8 p8C[0x230]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0; \
    u8 p2C4[0x8]; \
    s32 f2CC; \
    s32 f2D0;
typedef struct S8008BFE4 { S8008BFE4_MEMBERS } S8008BFE4;
/* S8008C6F4: first parameter of fn_8008C6F4 */
#define S8008C6F4_MEMBERS \
    u8 p0[0x294]; \
    struct S8008C6F4_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8008C6F4 { S8008C6F4_MEMBERS } S8008C6F4;
/* Obj803E9F7C: vtable lbl_803E9F7C (auto/text_800850CC.c) */
#define Obj803E9F7C_MEMBERS \
    u8 p0[0x2C0]; \
    s32 f2C0;
typedef struct Obj803E9F7C { Obj803E9F7C_MEMBERS } Obj803E9F7C;
/* S800850CC_obj: pointer type inferred from use (tinf): fn_800850CC:obj */
#define S800850CC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x98]; \
    s32 fA4;
typedef struct S800850CC_obj { S800850CC_obj_MEMBERS } S800850CC_obj;
/* S800852C8_obj: pointer type inferred from use (tinf): fn_800852C8:obj */
#define S800852C8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800852C8_obj { S800852C8_obj_MEMBERS } S800852C8_obj;
/* S800853D8_entry: pointer type inferred from use (tinf): fn_800853D8:entry */
#define S800853D8_entry_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8C]; \
    s32 f94; \
    s32 f98; \
    u32 f9C; \
    s32 fA0;
typedef struct S800853D8_entry { S800853D8_entry_MEMBERS } S800853D8_entry;
/* S800853D8_obj: pointer type inferred from use (tinf): fn_800853D8:obj */
#define S800853D8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800853D8_obj { S800853D8_obj_MEMBERS } S800853D8_obj;
/* S800856A4_obj: pointer type inferred from use (tinf): fn_800856A4:obj */
#define S800856A4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800856A4_obj { S800856A4_obj_MEMBERS } S800856A4_obj;
/* S8008578C_f294: pointer type inferred from use (tinf): pointee of S8008578C.f294 */
#define S8008578C_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8008578C_q *f650;
typedef struct S8008578C_f294 { S8008578C_f294_MEMBERS } S8008578C_f294;
/* S8008578C_obj: pointer type inferred from use (tinf): fn_8008578C:obj */
#define S8008578C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008578C_obj { S8008578C_obj_MEMBERS } S8008578C_obj;
/* S8008578C_q: first parameter of pointer type inferred from use (tinf): fn_8008578C:q, pointer type inferred from use (tinf): fn_80089590:q, pointer type inferred from use (tinf): pointee of S800899DC_f294.f650, pointer type inferred from use (tinf): fn_8008C6F4:t */
#define S8008578C_q_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C;
typedef struct S8008578C_q { S8008578C_q_MEMBERS } S8008578C_q;
/* S80085A20_child: pointer type inferred from use (tinf): fn_80085A20:child */
#define S80085A20_child_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct S80085A20_child { S80085A20_child_MEMBERS } S80085A20_child;
/* S80085A20_f294: pointer type inferred from use (tinf): pointee of S80085A20.f294 */
#define S80085A20_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80085A20_f294_f650 *f650;
typedef struct S80085A20_f294 { S80085A20_f294_MEMBERS } S80085A20_f294;
/* S80085A20_f294_f650: pointer type inferred from use (tinf): pointee of S80085A20_f294.f650 */
#define S80085A20_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
typedef struct S80085A20_f294_f650 { S80085A20_f294_f650_MEMBERS } S80085A20_f294_f650;
/* S80085A20_node: pointer type inferred from use (tinf): fn_80085A20:node */
#define S80085A20_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    struct S80085A20_child *fB8; \
    struct S80085A20_child *fBC;
typedef struct S80085A20_node { S80085A20_node_MEMBERS } S80085A20_node;
/* S80085A20_obj: pointer type inferred from use (tinf): fn_80085A20:obj, fn_80085CAC:obj, fn_80085F38:obj */
#define S80085A20_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80085A20_obj { S80085A20_obj_MEMBERS } S80085A20_obj;
/* S80085CAC_child: pointer type inferred from use (tinf): fn_80085CAC:child */
#define S80085CAC_child_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x3C]; \
    u32 fF0;
typedef struct S80085CAC_child { S80085CAC_child_MEMBERS } S80085CAC_child;
/* S80085CAC_node: pointer type inferred from use (tinf): fn_80085CAC:node */
#define S80085CAC_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    struct S80085CAC_child *fB8; \
    struct S80085CAC_child *fBC;
typedef struct S80085CAC_node { S80085CAC_node_MEMBERS } S80085CAC_node;
/* S80085F38_child: pointer type inferred from use (tinf): fn_80085F38:child */
#define S80085F38_child_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    u32 fF0;
typedef struct S80085F38_child { S80085F38_child_MEMBERS } S80085F38_child;
/* S80085F38_node: pointer type inferred from use (tinf): fn_80085F38:node */
#define S80085F38_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    struct S80085F38_child *fB8; \
    struct S80085F38_child *fBC;
typedef struct S80085F38_node { S80085F38_node_MEMBERS } S80085F38_node;
/* S800861C4_child: pointer type inferred from use (tinf): fn_800861C4:child */
#define S800861C4_child_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4; \
    u8 pD8[0x18]; \
    u32 fF0;
typedef struct S800861C4_child { S800861C4_child_MEMBERS } S800861C4_child;
/* S800861C4_node: pointer type inferred from use (tinf): fn_800861C4:node */
#define S800861C4_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    struct S800861C4_child *fB8; \
    struct S800861C4_child *fBC;
typedef struct S800861C4_node { S800861C4_node_MEMBERS } S800861C4_node;
/* S800861C4_obj: pointer type inferred from use (tinf): fn_800861C4:obj */
#define S800861C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800861C4_obj { S800861C4_obj_MEMBERS } S800861C4_obj;
/* S80086428_node: pointer type inferred from use (tinf): fn_80086428:node */
#define S80086428_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xB0]; \
    u32 *fB8; \
    u32 *fBC;
typedef struct S80086428_node { S80086428_node_MEMBERS } S80086428_node;
/* S80086428_obj: pointer type inferred from use (tinf): fn_80086428:obj */
#define S80086428_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80086428_obj { S80086428_obj_MEMBERS } S80086428_obj;
/* S800867BC_obj: pointer type inferred from use (tinf): fn_800867BC:obj */
#define S800867BC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800867BC_obj { S800867BC_obj_MEMBERS } S800867BC_obj;
/* S80086A50: pointer type inferred from use (tinf): fn_80086A50:arg0, fn_80086A50:self */
#define S80086A50_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x258]; \
    void *f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S80086A50 { S80086A50_MEMBERS } S80086A50;
/* S80086A50_obj: pointer type inferred from use (tinf): fn_80086A50:obj */
#define S80086A50_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80086A50_obj { S80086A50_obj_MEMBERS } S80086A50_obj;
/* S80086E2C_node: pointer type inferred from use (tinf): fn_80086E2C:node */
#define S80086E2C_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x9C]; \
    s32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC;
typedef struct S80086E2C_node { S80086E2C_node_MEMBERS } S80086E2C_node;
/* S80086E2C_obj: pointer type inferred from use (tinf): fn_80086E2C:obj */
#define S80086E2C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80086E2C_obj { S80086E2C_obj_MEMBERS } S80086E2C_obj;
/* S8008705C_obj: pointer type inferred from use (tinf): fn_8008705C:obj */
#define S8008705C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008705C_obj { S8008705C_obj_MEMBERS } S8008705C_obj;
/* S800871F8_data: pointer type inferred from use (tinf): fn_800871F8:data */
#define S800871F8_data_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u8 p84[0x18]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x10]; \
    s32 fD4;
typedef struct S800871F8_data { S800871F8_data_MEMBERS } S800871F8_data;
/* S800871F8_obj: pointer type inferred from use (tinf): fn_800871F8:obj */
#define S800871F8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800871F8_obj { S800871F8_obj_MEMBERS } S800871F8_obj;
/* S80087D74_f294: pointer type inferred from use (tinf): pointee of S80087D74.f294 */
#define S80087D74_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80087D74_f294_f650 *f650;
typedef struct S80087D74_f294 { S80087D74_f294_MEMBERS } S80087D74_f294;
/* S80087D74_f294_f650: pointer type inferred from use (tinf): pointee of S80087D74_f294.f650 */
#define S80087D74_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
typedef struct S80087D74_f294_f650 { S80087D74_f294_f650_MEMBERS } S80087D74_f294_f650;
/* S80087D74_obj: pointer type inferred from use (tinf): fn_80087D74:obj */
#define S80087D74_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80087D74_obj { S80087D74_obj_MEMBERS } S80087D74_obj;
/* S8008822C_obj: pointer type inferred from use (tinf): fn_8008822C:obj */
#define S8008822C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008822C_obj { S8008822C_obj_MEMBERS } S8008822C_obj;
/* S800882E8_obj: pointer type inferred from use (tinf): fn_800882E8:obj */
#define S800882E8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800882E8_obj { S800882E8_obj_MEMBERS } S800882E8_obj;
/* S80088400_obj: pointer type inferred from use (tinf): fn_80088400:obj */
#define S80088400_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80088400_obj { S80088400_obj_MEMBERS } S80088400_obj;
/* S800884BC_obj: pointer type inferred from use (tinf): fn_800884BC:obj */
#define S800884BC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800884BC_obj { S800884BC_obj_MEMBERS } S800884BC_obj;
/* S80088614_obj: pointer type inferred from use (tinf): fn_80088614:obj */
#define S80088614_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80088614_obj { S80088614_obj_MEMBERS } S80088614_obj;
/* S80088704_obj: pointer type inferred from use (tinf): fn_80088704:obj */
#define S80088704_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80088704_obj { S80088704_obj_MEMBERS } S80088704_obj;
/* S800888B8_obj: pointer type inferred from use (tinf): fn_800888B8:obj */
#define S800888B8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800888B8_obj { S800888B8_obj_MEMBERS } S800888B8_obj;
/* S80088A6C_obj: pointer type inferred from use (tinf): fn_80088A6C:obj */
#define S80088A6C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80088A6C_obj { S80088A6C_obj_MEMBERS } S80088A6C_obj;
/* S80088CD0_obj: pointer type inferred from use (tinf): fn_80088CD0:obj */
#define S80088CD0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80088CD0_obj { S80088CD0_obj_MEMBERS } S80088CD0_obj;
/* S80088EC0_obj: pointer type inferred from use (tinf): fn_80088EC0:obj */
#define S80088EC0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80088EC0_obj { S80088EC0_obj_MEMBERS } S80088EC0_obj;
/* S800891A8_obj: pointer type inferred from use (tinf): fn_800891A8:obj */
#define S800891A8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800891A8_obj { S800891A8_obj_MEMBERS } S800891A8_obj;
/* S8008947C_obj: pointer type inferred from use (tinf): fn_8008947C:obj */
#define S8008947C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008947C_obj { S8008947C_obj_MEMBERS } S8008947C_obj;
/* S80089590_f294: pointer type inferred from use (tinf): pointee of S80089590.f294 */
#define S80089590_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8008578C_q *f650;
typedef struct S80089590_f294 { S80089590_f294_MEMBERS } S80089590_f294;
/* S80089590_obj: pointer type inferred from use (tinf): fn_80089590:obj */
#define S80089590_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80089590_obj { S80089590_obj_MEMBERS } S80089590_obj;
/* S80089728_obj: pointer type inferred from use (tinf): fn_80089728:obj */
#define S80089728_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80089728_obj { S80089728_obj_MEMBERS } S80089728_obj;
/* S800898DC_obj: pointer type inferred from use (tinf): fn_800898DC:obj */
#define S800898DC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800898DC_obj { S800898DC_obj_MEMBERS } S800898DC_obj;
/* S800899DC_f294: pointer type inferred from use (tinf): pointee of S800899DC.f294 */
#define S800899DC_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8008578C_q *f650;
typedef struct S800899DC_f294 { S800899DC_f294_MEMBERS } S800899DC_f294;
/* S800899DC_obj: pointer type inferred from use (tinf): fn_800899DC:obj */
#define S800899DC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800899DC_obj { S800899DC_obj_MEMBERS } S800899DC_obj;
/* S80089B18_obj: pointer type inferred from use (tinf): fn_80089B18:obj */
#define S80089B18_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80089B18_obj { S80089B18_obj_MEMBERS } S80089B18_obj;
/* S80089C18_obj: pointer type inferred from use (tinf): fn_80089C18:obj */
#define S80089C18_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80089C18_obj { S80089C18_obj_MEMBERS } S80089C18_obj;
/* S80089D44_obj: pointer type inferred from use (tinf): fn_80089D44:obj */
#define S80089D44_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80089D44_obj { S80089D44_obj_MEMBERS } S80089D44_obj;
/* S80089E10_obj: pointer type inferred from use (tinf): fn_80089E10:obj */
#define S80089E10_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80089E10_obj { S80089E10_obj_MEMBERS } S80089E10_obj;
/* S80089ED4_obj: pointer type inferred from use (tinf): fn_80089ED4:obj */
#define S80089ED4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80089ED4_obj { S80089ED4_obj_MEMBERS } S80089ED4_obj;
/* S8008A074_obj: pointer type inferred from use (tinf): fn_8008A074:obj */
#define S8008A074_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008A074_obj { S8008A074_obj_MEMBERS } S8008A074_obj;
/* S8008A0FC_obj: pointer type inferred from use (tinf): fn_8008A0FC:obj */
#define S8008A0FC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008A0FC_obj { S8008A0FC_obj_MEMBERS } S8008A0FC_obj;
/* S8008A1B0_obj: pointer type inferred from use (tinf): fn_8008A1B0:obj */
#define S8008A1B0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008A1B0_obj { S8008A1B0_obj_MEMBERS } S8008A1B0_obj;
/* S8008A230_obj: pointer type inferred from use (tinf): fn_8008A230:obj */
#define S8008A230_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008A230_obj { S8008A230_obj_MEMBERS } S8008A230_obj;
/* S8008A2BC_node: pointer type inferred from use (tinf): fn_8008A2BC:node */
#define S8008A2BC_node_MEMBERS \
    u8 p0[0xA0]; \
    u32 fA0;
typedef struct S8008A2BC_node { S8008A2BC_node_MEMBERS } S8008A2BC_node;
/* S8008A2BC_obj: pointer type inferred from use (tinf): fn_8008A2BC:obj */
#define S8008A2BC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008A2BC_obj { S8008A2BC_obj_MEMBERS } S8008A2BC_obj;
/* S8008A4C4_obj: pointer type inferred from use (tinf): fn_8008A4C4:obj */
#define S8008A4C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008A4C4_obj { S8008A4C4_obj_MEMBERS } S8008A4C4_obj;
/* S8008A704_obj: pointer type inferred from use (tinf): fn_8008A704:obj */
#define S8008A704_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008A704_obj { S8008A704_obj_MEMBERS } S8008A704_obj;
/* S8008AA14_obj: pointer type inferred from use (tinf): fn_8008AA14:obj */
#define S8008AA14_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008AA14_obj { S8008AA14_obj_MEMBERS } S8008AA14_obj;
/* S8008ABC4_obj: pointer type inferred from use (tinf): fn_8008ABC4:obj */
#define S8008ABC4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008ABC4_obj { S8008ABC4_obj_MEMBERS } S8008ABC4_obj;
/* S8008ACA8_obj: pointer type inferred from use (tinf): fn_8008ACA8:obj */
#define S8008ACA8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008ACA8_obj { S8008ACA8_obj_MEMBERS } S8008ACA8_obj;
/* S8008AE60_obj: pointer type inferred from use (tinf): fn_8008AE60:obj */
#define S8008AE60_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008AE60_obj { S8008AE60_obj_MEMBERS } S8008AE60_obj;
/* S8008AFE8_obj: pointer type inferred from use (tinf): fn_8008AFE8:obj */
#define S8008AFE8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008AFE8_obj { S8008AFE8_obj_MEMBERS } S8008AFE8_obj;
/* S8008B0F8_obj: pointer type inferred from use (tinf): fn_8008B0F8:obj */
#define S8008B0F8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008B0F8_obj { S8008B0F8_obj_MEMBERS } S8008B0F8_obj;
/* S8008B25C_obj: pointer type inferred from use (tinf): fn_8008B25C:obj */
#define S8008B25C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008B25C_obj { S8008B25C_obj_MEMBERS } S8008B25C_obj;
/* S8008B52C_entry: first parameter of pointer type inferred from use (tinf): fn_8008B52C:entry, pointer type inferred from use (tinf): fn_8008BBE0:b, pointer type inferred from use (tinf): fn_8008BFE4:from, pointer type inferred from use (tinf): fn_8008BFE4:to */
#define S8008B52C_entry_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    u8 pA4[0x18]; \
    f32 fBC;
typedef struct S8008B52C_entry { S8008B52C_entry_MEMBERS } S8008B52C_entry;
/* S8008B52C_obj: pointer type inferred from use (tinf): fn_8008B52C:obj */
#define S8008B52C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008B52C_obj { S8008B52C_obj_MEMBERS } S8008B52C_obj;
/* S8008BBE0_a: pointer type inferred from use (tinf): fn_8008BBE0:a */
#define S8008BBE0_a_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C;
typedef struct S8008BBE0_a { S8008BBE0_a_MEMBERS } S8008BBE0_a;
/* S8008BBE0_node: pointer type inferred from use (tinf): fn_8008BBE0:node */
#define S8008BBE0_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8C]; \
    s32 f94; \
    u8 p98[0x4]; \
    u32 f9C; \
    s32 fA0; \
    u8 pA4[0x14]; \
    struct S8008BBE0_a *fB8; \
    u8 pBC[0x4]; \
    struct S8008B52C_entry *fC0;
typedef struct S8008BBE0_node { S8008BBE0_node_MEMBERS } S8008BBE0_node;
/* S8008BBE0_obj: pointer type inferred from use (tinf): fn_8008BBE0:obj */
#define S8008BBE0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008BBE0_obj { S8008BBE0_obj_MEMBERS } S8008BBE0_obj;
/* S8008BFE4_base: pointer type inferred from use (tinf): fn_8008BFE4:base */
#define S8008BFE4_base_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C;
typedef struct S8008BFE4_base { S8008BFE4_base_MEMBERS } S8008BFE4_base;
/* S8008BFE4_created: pointer type inferred from use (tinf): fn_8008BFE4:created */
#define S8008BFE4_created_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x98]; \
    s32 fA0; \
    u8 pA4[0x1C]; \
    struct S8008B52C_entry *fC0;
typedef struct S8008BFE4_created { S8008BFE4_created_MEMBERS } S8008BFE4_created;
/* S8008BFE4_node: pointer type inferred from use (tinf): fn_8008BFE4:node */
#define S8008BFE4_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8C]; \
    s32 f94; \
    u8 p98[0x4]; \
    u32 f9C; \
    s32 fA0;
typedef struct S8008BFE4_node { S8008BFE4_node_MEMBERS } S8008BFE4_node;
/* S8008BFE4_obj: pointer type inferred from use (tinf): fn_8008BFE4:obj */
#define S8008BFE4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008BFE4_obj { S8008BFE4_obj_MEMBERS } S8008BFE4_obj;
/* S8008BFE4_original: pointer type inferred from use (tinf): fn_8008BFE4:original */
#define S8008BFE4_original_MEMBERS \
    u8 p0[0xA0]; \
    s32 fA0; \
    u8 pA4[0x14]; \
    struct S8008BFE4_base *fB8; \
    u8 pBC[0x4]; \
    struct S8008B52C_entry *fC0;
typedef struct S8008BFE4_original { S8008BFE4_original_MEMBERS } S8008BFE4_original;
/* S8008C6F4_f294: pointer type inferred from use (tinf): pointee of S8008C6F4.f294 */
#define S8008C6F4_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8008578C_q *f650;
typedef struct S8008C6F4_f294 { S8008C6F4_f294_MEMBERS } S8008C6F4_f294;
/* S8008C6F4_obj: pointer type inferred from use (tinf): fn_8008C6F4:obj */
#define S8008C6F4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008C6F4_obj { S8008C6F4_obj_MEMBERS } S8008C6F4_obj;
/* S8008C8B8_temp_r3: pointer type inferred from use (tinf): fn_8008C8B8:temp_r3 */
#define S8008C8B8_temp_r3_MEMBERS \
    void *f0; \
    u8 p4[0x298]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0;
typedef struct S8008C8B8_temp_r3 { S8008C8B8_temp_r3_MEMBERS } S8008C8B8_temp_r3;
/* S8008C940_obj: pointer type inferred from use (tinf): fn_8008C940:obj */
#define S8008C940_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008C940_obj { S8008C940_obj_MEMBERS } S8008C940_obj;
/* S8008CA18_obj: pointer type inferred from use (tinf): fn_8008CA18:obj */
#define S8008CA18_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8008CA18_obj { S8008CA18_obj_MEMBERS } S8008CA18_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct S800861C4_f294 S800861C4_f294;
typedef struct S80086428_f294 S80086428_f294;
typedef struct S80086E2C_f294 S80086E2C_f294;
typedef struct S8008705C_f294 S8008705C_f294;
typedef struct S80088EC0_f294 S80088EC0_f294;
typedef struct S800861C4_f294_f650 S800861C4_f294_f650;
typedef struct S80086428_f294_f650 S80086428_f294_f650;
typedef struct S80086E2C_f294_f650 S80086E2C_f294_f650;
typedef struct S8008705C_f294_f650 S8008705C_f294_f650;
typedef struct S80088EC0_f294_f650 S80088EC0_f294_f650;
typedef struct T_VariantFloat86A50_p T_VariantFloat86A50_p;
typedef struct T_fn_800852C8_param T_fn_800852C8_param;
typedef struct T_fn_800867BC_arg0 T_fn_800867BC_arg0;
typedef struct T_fn_800867BC_arg0_f294 T_fn_800867BC_arg0_f294;
typedef struct T_fn_800867BC_arg0_f294_f650 T_fn_800867BC_arg0_f294_f650;
typedef struct T_fn_800867BC_node T_fn_800867BC_node;
typedef struct T_fn_80086A50_self T_fn_80086A50_self;
typedef struct T_fn_80086A50_self_f294 T_fn_80086A50_self_f294;
typedef struct T_fn_80086A50_self_f294_f650 T_fn_80086A50_self_f294_f650;
typedef struct T_fn_800871F8_entry T_fn_800871F8_entry;
typedef struct T_fn_800882E8_param T_fn_800882E8_param;
typedef struct T_fn_80088EC0_p T_fn_80088EC0_p;
typedef struct T_fn_800891A8_p T_fn_800891A8_p;
typedef struct T_fn_8008947C_param T_fn_8008947C_param;
typedef struct T_fn_800898DC_param T_fn_800898DC_param;
typedef struct T_fn_80089B18_param T_fn_80089B18_param;
typedef struct T_fn_8008C6F4_p T_fn_8008C6F4_p;
#define S800861C4_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S800861C4_f294_f650 *f650;
struct S800861C4_f294 { S800861C4_f294_MEMBERS };
#define S80086428_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80086428_f294_f650 *f650;
struct S80086428_f294 { S80086428_f294_MEMBERS };
#define S80086E2C_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80086E2C_f294_f650 *f650;
struct S80086E2C_f294 { S80086E2C_f294_MEMBERS };
#define S8008705C_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8008705C_f294_f650 *f650;
struct S8008705C_f294 { S8008705C_f294_MEMBERS };
#define S80088EC0_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80088EC0_f294_f650 *f650;
struct S80088EC0_f294 { S80088EC0_f294_MEMBERS };
#define S800861C4_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S800861C4_f294_f650 { S800861C4_f294_f650_MEMBERS };
#define S80086428_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S80086428_f294_f650 { S80086428_f294_f650_MEMBERS };
#define S80086E2C_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S80086E2C_f294_f650 { S80086E2C_f294_f650_MEMBERS };
#define S8008705C_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S8008705C_f294_f650 { S8008705C_f294_f650_MEMBERS };
#define S80088EC0_f294_f650_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct S80088EC0_f294_f650 { S80088EC0_f294_f650_MEMBERS };
#define T_VariantFloat86A50_p_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C;
struct T_VariantFloat86A50_p { T_VariantFloat86A50_p_MEMBERS };
#define T_fn_800852C8_param_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800852C8_param { T_fn_800852C8_param_MEMBERS };
#define T_fn_800867BC_arg0_MEMBERS \
    u8 p0[0x28]; \
    f32 f28;
struct T_fn_800867BC_arg0 { T_fn_800867BC_arg0_MEMBERS };
#define T_fn_800867BC_arg0_f294_MEMBERS \
    u8 p0[0x650]; \
    struct T_fn_800867BC_arg0_f294_f650 *f650;
struct T_fn_800867BC_arg0_f294 { T_fn_800867BC_arg0_f294_MEMBERS };
#define T_fn_800867BC_arg0_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_800867BC_arg0_f294_f650 { T_fn_800867BC_arg0_f294_f650_MEMBERS };
#define T_fn_800867BC_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800867BC_node { T_fn_800867BC_node_MEMBERS };
#define T_fn_80086A50_self_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    u8 p18[0x10]; \
    f32 f28;
struct T_fn_80086A50_self { T_fn_80086A50_self_MEMBERS };
#define T_fn_80086A50_self_f294_MEMBERS \
    u8 p0[0x650]; \
    struct T_fn_80086A50_self_f294_f650 *f650;
struct T_fn_80086A50_self_f294 { T_fn_80086A50_self_f294_MEMBERS };
#define T_fn_80086A50_self_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_80086A50_self_f294_f650 { T_fn_80086A50_self_f294_f650_MEMBERS };
#define T_fn_800871F8_entry_MEMBERS \
    u8 p0[0xB8]; \
    struct S800871F8_data *fB8;
struct T_fn_800871F8_entry { T_fn_800871F8_entry_MEMBERS };
#define T_fn_800882E8_param_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800882E8_param { T_fn_800882E8_param_MEMBERS };
#define T_fn_80088EC0_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80088EC0_p { T_fn_80088EC0_p_MEMBERS };
#define T_fn_800891A8_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800891A8_p { T_fn_800891A8_p_MEMBERS };
#define T_fn_8008947C_param_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8008947C_param { T_fn_8008947C_param_MEMBERS };
#define T_fn_800898DC_param_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800898DC_param { T_fn_800898DC_param_MEMBERS };
#define T_fn_80089B18_param_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80089B18_param { T_fn_80089B18_param_MEMBERS };
#define T_fn_8008C6F4_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8008C6F4_p { T_fn_8008C6F4_p_MEMBERS };
extern void *lbl_803E9948[];
extern void *lbl_803E9F68[];
extern void *lbl_803E9F7C[];
extern void fn_8009C750();
extern void fn_8009CB30();
extern u8 lbl_8056F2B8[];
extern u8 lbl_8056F2C0[];
extern u8 lbl_8056F2C8[];
extern u8 lbl_8056F2D0[];
extern u8 lbl_8056F2D8[];
extern u8 lbl_8056F2DC[];
extern u8 lbl_8056F2E8[];
extern u8 lbl_8056F2F0[];
extern u8 lbl_8056F2F8[];
extern u8 lbl_8056F300[];
extern u8 lbl_8056F308[];
extern u8 lbl_8056F310[];
extern u8 lbl_8056F318[];
extern u8 lbl_8056F320[];

static inline f32 VariantFloat86A50(void *p) { if(((S_VariantFloat86A50_800850CC *)p)->f4C==0) return (f32)((S_VariantFloat86A50_800850CC *)p)->f3C; if(((S_VariantFloat86A50_800850CC *)p)->f4C==1) return ((T_VariantFloat86A50_p *)p)->f3C; return 0.0f; }

typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;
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
static inline s32 VariantInt(const Variant *v) {
 if(v->type==0) return v->value.i;
 if(v->type==1) return (s32)v->value.f;
 return 0;
}

void fn_800850CC(S800850CC *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007F764(s32,s32,s32,s32);
    void *fn_8007F8AC(s32,s32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    Variant empty,value;
    s32 a,b,c,d;
    void *obj;
    s32 count;
    s32 p;
    s32 result;
    p=fn_80095D1C(0x105);
    if(!p) {
        empty.obj=NULL; empty.value.i=0; empty.type=0;
        arg0->f2BC|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&empty);
        if(&empty.obj!=NULL) { obj=empty.obj; if(obj) { count=((S800850CC_obj *)obj)->f8-1; ((S800850CC_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
    } else {
        if(arg0->f24==0) a=arg0->f14;
else if(arg0->f24==1) a=(s32)arg0->f14_f;
else a=0;
        if(arg0->f38==0) b=arg0->f28;
else if(arg0->f38==1) b=(s32)arg0->f28_f;
else b=0;
        if(arg0->f4C==0) c=arg0->f3C;
else if(arg0->f4C==1) c=(s32)arg0->f3C_f;
else c=0;
        result=fn_8007F764(p,a,b,c);
        if(arg0->f10>=4) {
            obj=fn_8007F8AC(p,result);
            if(obj) {
                if(arg0->f60==0) d=arg0->f50;
else if(arg0->f60==1) d=(s32)arg0->f50_f;
else d=0;
                ((S800850CC_obj *)obj)->fA4=(s8)d;
            }
        }
        value.obj=NULL; value.value.i=result; value.type=0;
        arg0->f2BC|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&value);
        if(&value.obj!=NULL) { obj=value.obj; if(obj) { count=((S800850CC_obj *)obj)->f8-1; ((S800850CC_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
    }
}

void fn_800852C8(S800852C8 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    S800852C8_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x105);
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_f;
        } else {
            value = 0;
        }
        arg = value;
        fn_800943B0(param, 0x01051004, &arg);
        arg0->f2C0 += 1;
    case 1:
        if (!(((T_fn_800852C8_param *)param)->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 1;
            v.type = 0;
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
        break;
    }
}

void fn_800853D8(S800850CC *arg0) {
s32 fn_80095D1C(s32);void *fn_8007F9D4(s32,s32);void *fn_8007FA0C(s32,void*,s32);M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant empty,value,none;s32 a,b,c,d,e,count;void *obj,*entry;s32 p;
p=fn_80095D1C(0x105);
if(!p){empty.obj=0;empty.value.i=0;empty.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&empty);if(&empty.obj!=NULL){obj=empty.obj;if(obj){count=((S800853D8_obj *)obj)->f8-1;((S800853D8_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}return;}
entry=fn_8007F9D4(p,-1);
while(entry){
if(arg0->f24==0)a=arg0->f14;else if(arg0->f24==1)a=(s32)arg0->f14_f;else a=0;
if(((S800853D8_entry *)entry)->f94==a){
if(arg0->f38==0)b=arg0->f28;else if(arg0->f38==1)b=(s32)arg0->f28_f;else b=0;
if(((S800853D8_entry *)entry)->f98==b){
if(arg0->f4C==0)c=arg0->f3C;else if(arg0->f4C==1)c=(s32)arg0->f3C_f;else c=0;
if(((S800853D8_entry *)entry)->f9C==(u32)c){
if(arg0->f10>=4){
if(arg0->f60==0)d=arg0->f50;else if(arg0->f60==1)d=(s32)arg0->f50_f;else d=0;
if(d && (((S800853D8_entry *)entry)->f4&0x10))goto found;
if(arg0->f60==0)e=arg0->f50;else if(arg0->f60==1)e=(s32)arg0->f50_f;else e=0;
if(e || (((S800853D8_entry *)entry)->f4&0x10))goto next;
}
found:
value.value.i=((S800853D8_entry *)entry)->fA0;value.obj=0;value.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&value);if(&value.obj!=NULL){obj=value.obj;if(obj){count=((S800853D8_obj *)obj)->f8-1;((S800853D8_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
return;
}}}
next:entry=fn_8007FA0C(p,entry,-1);
}
none.obj=0;none.value.i=0;none.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&none);if(&none.obj!=NULL){obj=none.obj;if(obj){count=((S800853D8_obj *)obj)->f8-1;((S800853D8_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}

void fn_800856A4(S800856A4 *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007FA44();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    Variant v2;
    S800856A4_obj *obj;
    s32 count;

    if (fn_80095D1C(0x105) == 0) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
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
    } else {
        v2.value.i = fn_8007FA44();
        v2.obj = NULL;
        v2.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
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

void fn_8008578C(S8008578C *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007FA44(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_800945D0(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 t;
    f32 f;
    s32 b, c, d, e;
    f32 tf;
    s32 tb, tc;
    S8008578C_obj *obj;
    s32 count;
    S8008578C_q *q;
    s32 p = fn_80095D1C(0x105);

    switch (arg0->f2C0) {
    case 0:
        if (arg0->f10 < 2) {
            obj = arg0->f2C;
            arg0->f28 = 2;
            arg0->f38 = 0;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
            arg0->f2C = NULL;
        }
        if (arg0->f10 < 3) {
            obj = arg0->f40;
            arg0->f3C = 1;
            arg0->f4C = 0;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
            arg0->f40 = NULL;
        }
        if (fn_8007FA44(p)) {
            t = -1;
            fn_800943B0(p, 0x01051004, &t);
            arg0->f2C0++;
            break;
        }
    case 1:
        arg0->f2C0 = 1;
        q = arg0->f294->f650;
        if (q->f1C <= 0) {
            if (arg0->f24 == 0) tf = (f32)arg0->f14;
            else if (arg0->f24 == 1) tf = arg0->f14_f;
            else tf = 0.0f;
            tb = VariantInt((Variant *)((u8 *)arg0 + 0x28));
            tc = VariantInt((Variant *)((u8 *)arg0 + 0x3C));
            e = q->f14;
            d = -1;
            c = tc;
            b = tb;
            f = tf;
            fn_800945D0(p, 0x01051002, &f, &b, &c, &d, &e);
            arg0->f294->f650->f1C++;
            v.obj = NULL;
            v.value.i = 1;
            v.type = 0;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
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
        break;
    }
}

void fn_80085A20(S80085A20 *arg0) {
 s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
 M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 manager; struct {s32 value;} id; void *obj; void *node; void *child; s32 count; s32 side; f32 amount;
 if(arg0->f10<4) {
 obj=arg0->f54;
 arg0->f50=0; arg0->f60=0;
 if(obj) {count=((S80085A20_obj *)obj)->f8-1;((S80085A20_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}
 arg0->f54=0;
 }
 if(arg0->f24==0) id.value=arg0->f14;
 else if(arg0->f24==1) id.value=(s32)arg0->f14_f;else id.value=0;
 manager=fn_80095D1C(0x105);
 if(arg0->f294->f650->f1C>0) {
 node=fn_8007F9D4(manager,id.value);
 while(node) { if(!(((S80085A20_node *)node)->f4&0x40)) return; node=fn_8007FA0C(manager,node,id.value); }
 }
 node=fn_8007F9D4(manager,id.value);
 while(node) {
 if(arg0->f60==0) side=arg0->f50;
 else if(arg0->f60==1) side=(s32)arg0->f50_f;else side=0;
 if(side==0) child=((S80085A20_node *)node)->fB8;else child=((S80085A20_node *)node)->fBC;
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 else amount=0.0f;
 ((S80085A20_child *)child)->f9C=amount;
 ((S80085A20_child *)child)->fF0|=0x80000000;
 if(arg0->f4C==0) amount=(f32)arg0->f3C;
 else if(arg0->f4C==1) amount=arg0->f3C_f;
 else amount=0.0f;
 ((S80085A20_child *)child)->fA0=amount;
 ((S80085A20_child *)child)->fF0|=0x80000000;
 node=fn_8007FA0C(manager,node,id.value);
 }
 v.obj=0; v.value.i=1; v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=((S80085A20_obj *)obj)->f8-1;((S80085A20_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}

void fn_80085CAC(S80085A20 *arg0) {
 s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
 M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 manager; struct { s32 value; } key; void *obj; void *node; void *child; s32 count; s32 side; f32 amount;
 if(arg0->f10<4) {
 obj=arg0->f54;
 arg0->f50=0; arg0->f60=0;
 if(obj) {count=((S80085A20_obj *)obj)->f8-1;((S80085A20_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}
 arg0->f54=0;
 }
 if(arg0->f24==0) key.value=arg0->f14;
 else if(arg0->f24==1) key.value=(s32)arg0->f14_f;else key.value=0;
 manager=fn_80095D1C(0x105);
 if(arg0->f294->f650->f1C>0) {
 node=fn_8007F9D4(manager,key.value);
 while(node) { if(!(((S80085CAC_node *)node)->f4&0x40)) return; node=fn_8007FA0C(manager,node,key.value); }
 }
 node=fn_8007F9D4(manager,key.value);
 while(node) {
 if(arg0->f60==0) side=arg0->f50;
 else if(arg0->f60==1) side=(s32)arg0->f50_f;else side=0;
 if(side==0) child=((S80085CAC_node *)node)->fB8;else child=((S80085CAC_node *)node)->fBC;
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 else amount=0.0f;
 ((S80085CAC_child *)child)->fAC=amount;
 ((S80085CAC_child *)child)->fF0|=0x80000000;
 if(arg0->f4C==0) amount=(f32)arg0->f3C;
 else if(arg0->f4C==1) amount=arg0->f3C_f;
 else amount=0.0f;
 ((S80085CAC_child *)child)->fB0=amount;
 ((S80085CAC_child *)child)->fF0|=0x80000000;
 node=fn_8007FA0C(manager,node,key.value);
 }
 v.obj=0; v.value.i=1; v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=((S80085A20_obj *)obj)->f8-1;((S80085A20_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
void fn_80085F38(S80085A20 *arg0) {
 s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
 M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 manager; struct { s32 value; } key; void *obj; void *node; void *child; s32 count; s32 side; f32 amount;
 if(arg0->f10<4) {
 obj=arg0->f54;
 arg0->f50=0; arg0->f60=0;
 if(obj) {count=((S80085A20_obj *)obj)->f8-1;((S80085A20_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}
 arg0->f54=0;
 }
 if(arg0->f24==0) key.value=arg0->f14;
 else if(arg0->f24==1) key.value=(s32)arg0->f14_f;else key.value=0;
 manager=fn_80095D1C(0x105);
 if(arg0->f294->f650->f1C>0) {
 node=fn_8007F9D4(manager,key.value);
 while(node) { if(!(((S80085F38_node *)node)->f4&0x40)) return; node=fn_8007FA0C(manager,node,key.value); }
 }
 node=fn_8007F9D4(manager,key.value);
 while(node) {
 if(arg0->f60==0) side=arg0->f50;
 else if(arg0->f60==1) side=(s32)arg0->f50_f;else side=0;
 if(side==0) child=((S80085F38_node *)node)->fB8;else child=((S80085F38_node *)node)->fBC;
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 else amount=0.0f;
 ((S80085F38_child *)child)->fBC=amount;
 ((S80085F38_child *)child)->fF0|=0x80000000;
 if(arg0->f4C==0) amount=(f32)arg0->f3C;
 else if(arg0->f4C==1) amount=arg0->f3C_f;
 else amount=0.0f;
 ((S80085F38_child *)child)->fC0=amount;
 ((S80085F38_child *)child)->fF0|=0x80000000;
 node=fn_8007FA0C(manager,node,key.value);
 }
 v.obj=0; v.value.i=1; v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=((S80085A20_obj *)obj)->f8-1;((S80085A20_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}

void fn_800861C4(S800861C4 *arg0) {
 s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
 M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 id; s32 manager; void *obj; void *node; void *child; s32 count; s32 side; f32 amount;
 if(arg0->f10<3) {
 obj=arg0->f40;
 arg0->f3C=0; arg0->f4C=0;
 if(obj) {count=((S800861C4_obj *)obj)->f8-1;((S800861C4_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}
 arg0->f40=0;
 }
 if(arg0->f24==0) id=arg0->f14;
 else if(arg0->f24==1) id=(s32)arg0->f14_f;else id=0;
 manager=fn_80095D1C(0x105);
 if(arg0->f294->f650->f1C>0) {
 node=fn_8007F9D4(manager,id);
 while(node) { if(!(((S800861C4_node *)node)->f4&0x40)) return; node=fn_8007FA0C(manager,node,id); }
 }
 node=fn_8007F9D4(manager,id);
 while(node) {
 if(arg0->f4C==0) side=arg0->f3C;
 else if(arg0->f4C==1) side=(s32)arg0->f3C_f;else side=0;
 if(side==0) child=((S800861C4_node *)node)->fB8;else child=((S800861C4_node *)node)->fBC;
 if(arg0->f38==0) amount=(f32)arg0->f28;
 else if(arg0->f38==1) amount=arg0->f28_f;
 else amount=0.0f;
 ((S800861C4_child *)child)->fD4=(s32)(182.044449f*amount);
 ((S800861C4_child *)child)->fF0|=0x80000000;
 node=fn_8007FA0C(manager,node,id);
 }
 v.obj=0; v.value.i=1; v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=0) {obj=v.obj;if(obj) {count=((S800861C4_obj *)obj)->f8-1;((S800861C4_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}

void fn_80086428(S80086428 *arg0) {
s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v; struct {s32 value;} id; s32 color; s32 manager; void *obj,*node; u32 *child; s32 count,side; struct IndexWord {s32 value;} index; struct TypeWord {s32 value;} type; struct {s32 value;} b,c,e; struct {s32 value;} d;
if(arg0->f10<6) {obj=arg0->f7C; arg0->f78_s=-1; arg0->f88=0; if(obj){count=((S80086428_obj *)obj)->f8-1;((S80086428_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);} arg0->f7C=NULL;}
if(arg0->f10<7) {obj=arg0->f90; arg0->f8C=0; arg0->f9C=0; if(obj){count=((S80086428_obj *)obj)->f8-1;((S80086428_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);} arg0->f90=NULL;}
if(arg0->f24==0) id.value=arg0->f14;
else if(arg0->f24==1) id.value=(s32)arg0->f14_f;else id.value=0;
if(arg0->f4C==0) c.value=arg0->f3C;
else if(arg0->f4C==1) c.value=(s32)arg0->f3C_f;else c.value=0;
if(arg0->f60==0) d.value=arg0->f50;
else if(arg0->f60==1) d.value=(s32)arg0->f50_f;else d.value=0;
if(arg0->f38==0) b.value=arg0->f28;
else if(arg0->f38==1) b.value=(s32)arg0->f28_f;else b.value=0;
if(arg0->f74==0) e.value=arg0->f64;
else if(arg0->f74==1) e.value=(s32)arg0->f64_f;else e.value=0;
color=((c.value&255)|((d.value&255)<<8))|((b.value<<24)|((e.value&255)<<16));
manager=fn_80095D1C(0x105);
if(arg0->f294->f650->f1C>0){
node=fn_8007F9D4(manager,id.value);while(node){if(!(((S80086428_node *)node)->f4&0x40))return;node=fn_8007FA0C(manager,node,id.value);}}
node=fn_8007F9D4(manager,id.value);
while(node){
if(arg0->f9C==0)side=arg0->f8C;else if(arg0->f9C==1)side=(s32)arg0->f8C_f;else side=0;
child=side==0?((S80086428_node *)node)->fB8:((S80086428_node *)node)->fBC;
type=*(struct TypeWord*)((u8*)arg0+0x88);if(type.value==0)index=*(struct IndexWord*)((u8*)arg0+0x78);else if(type.value==1)index.value=(s32)arg0->f78;else index.value=0;
if(index.value>=0){if(type.value==0)index=*(struct IndexWord*)((u8*)arg0+0x78);else if(type.value==1)index.value=(s32)arg0->f78;else index.value=0;
child[0x1d+index.value]=color;
}else{child[0x1d]=color;child[0x1e]=color;child[0x1f]=color;child[0x20]=color;}
node=fn_8007FA0C(manager,node,id.value);}
v.obj=NULL;v.value.i=1;v.type=0;
arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29c,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj){count=((S80086428_obj *)obj)->f8-1;((S80086428_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
void fn_800867BC(void *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    M2C_UNK fn_80079C14(void *, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    static const s32 lbl_805719E8[2] = { 3, 4 };
    Variant v;
    Variant v2;
    s32 x;
    void *n;
    s32 handle;
    void *node;
    void *obj;
    s32 count;
    x = VariantInt((Variant *)((u8 *)arg0+0x14));
    if (VariantInt((Variant *)((u8 *)arg0+0x28)) < 0 || (u32)VariantInt((Variant *)((u8 *)arg0+0x28)) >= 2) {
        fn_8000ED4C(((u8 *)"Blend Mode %d Invalid"), VariantInt((Variant *)((u8 *)arg0+0x28)));
        v.obj=NULL; v.value.i=0; v.type=0;
        ((S800867BC *)arg0)->f2BC|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&v);
        if (&v.obj != NULL) { obj=v.obj; if(obj) { count=((S800867BC_obj *)obj)->f8-1; ((S800867BC_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
        return;
    }
    handle=fn_80095D1C(0x105);
    if (((T_fn_800867BC_arg0_f294 *)((S800867BC *)arg0)->f294)->f650->f1C>0) {
        node=fn_8007F9D4(handle,x);
        while(node) {
            if(!(((T_fn_800867BC_node *)node)->f4&0x40)) return;
            node=fn_8007FA0C(handle,node,x);
        }
    }
    n=fn_8007F9D4(handle,x);
    while(n) {
        s32 y;
        if(((S800867BC *)arg0)->f38==0) y=((S800867BC *)arg0)->f28;
        else if(((S800867BC *)arg0)->f38==1) y=(s32)((T_fn_800867BC_arg0 *)arg0)->f28;
        else y=0;
        fn_80079C14(n,lbl_805719E8[y]);
        n=fn_8007FA0C(handle,n,x);
    }
    v2.obj=NULL; v2.value.i=1; v2.type=0;
    ((S800867BC *)arg0)->f2BC|=0x80;
    fn_8009AE54((s32)arg0+0x29C,&v2);
    if (&v2.obj != NULL) { obj=v2.obj; if(obj) { count=((S800867BC_obj *)obj)->f8-1; ((S800867BC_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}

void fn_80086A50(void *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    void fn_80079A98(void *,void *);
void fn_80079B04(void *);
    M2C_UNK fn_8000ED4C(void *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    extern const s32 lbl_803B85F8[];
    struct {s32 type; f32 values[6];} params;
Variant v;
    Variant v2;
    struct { s32 value; } x;
T_fn_80086A50_self *self=arg0;
    s32 handle;
    s32 node;
    void *obj;
    s32 count;
s32 i;
    if(((S80086A50 *)self)->f24==0) x.value=((S80086A50 *)self)->f14;
    else if(((S80086A50 *)self)->f24==1) x.value=(s32)self->f14;
    else x.value=0;
    if (VariantInt((Variant *)((u8 *)self+0x28)) < 0 || (u32)VariantInt((Variant *)((u8 *)self+0x28)) >= 7) {
        fn_8000ED4C(((u8 *)"Blend Mode %d Invalid"), VariantInt((Variant *)((u8 *)self+0x28)));
        v.obj=NULL; v.value.i=0; v.type=0;
        ((S80086A50 *)self)->f2BC|=0x80;
        fn_8009AE54((s32)self+0x29C,&v);
        if (&v.obj != NULL) { obj=v.obj; if(obj) { count=((S80086A50_obj *)obj)->f8-1; ((S80086A50_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
        return;
    }
    params.type=lbl_803B85F8[VariantInt((Variant*)((u8*)self+0x28))];
for(i=0;i<6;i++) params.values[i]=VariantFloat86A50((u8*)self+i*20);
handle=fn_80095D1C(0x105);
    if (((T_fn_80086A50_self_f294 *)((S80086A50 *)self)->f294)->f650->f1C>0) {
        node=(s32)fn_8007F9D4(handle,x.value);
        while(node) {
            if(!(((Obj803E8960 *)node)->f4&0x40)) return;
            node=(s32)fn_8007FA0C(handle,(void *)node,x.value);
        }
    }
    for(node=(s32)fn_8007F9D4(handle,x.value); node; node=(s32)fn_8007FA0C(handle,(void *)node,x.value)) {
        s32 y;
        if(((S80086A50 *)self)->f38==0) y=((S80086A50 *)self)->f28;
        else if(((S80086A50 *)self)->f38==1) y=(s32)self->f28;
        else y=0;
        if(y==0) fn_80079B04((void*)node);
else fn_80079A98((void*)node,&params);
    }
    v2.obj=NULL; v2.value.i=1; v2.type=0;
    ((S80086A50 *)self)->f2BC|=0x80;
    fn_8009AE54((s32)self+0x29C,&v2);
    if (&v2.obj != NULL) { obj=v2.obj; if(obj) { count=((S80086A50_obj *)obj)->f8-1; ((S80086A50_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}

void fn_80086E2C(S80086E2C *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    Variant v;
    Variant v2;
    s32 x, y, z;
    s32 handle;
    void *node;
    void *obj;
    s32 count;

    x = VariantInt((Variant *)((u8 *) arg0 + 0x14));
    y = VariantInt((Variant *)((u8 *) arg0 + 0x28));
    z = VariantInt((Variant *)((u8 *) arg0 + 0x3C));
    if ((u32) y > 0xF) {
        fn_8000ED4C(((u8 *)"script:Priority out of range"));
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = ((S80086E2C_obj *)obj)->f8 - 1;
                ((S80086E2C_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        return;
    }
    handle = fn_80095D1C(0x105);
    if (((S80086E2C_f294 *)arg0->f294)->f650->f1C > 0) {
        node = fn_8007F9D4(handle, x);
        while (node) {
            if (!(((S80086E2C_node *)node)->f4 & 0x40)) return;
            node = fn_8007FA0C(handle, node, x);
        }
    }
    node = fn_8007F9D4(handle, x);
    while (node) {
        ((S80086E2C_node *)node)->fAC = (s16) y;
        if (arg0->f10 >= 3) {
            ((S80086E2C_node *)node)->fA4 = (s8) z;
        }
        node = fn_8007FA0C(handle, node, x);
    }
    v2.obj = NULL;
    v2.value.i = 1;
    v2.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v2);
    if (&v2.obj != NULL) {
        obj = v2.obj;
        if (obj != NULL) {
            count = ((S80086E2C_obj *)obj)->f8 - 1;
            ((S80086E2C_obj *)obj)->f8 = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}

void fn_8008705C(S8008705C *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    void fn_8007A490(void *);
    void fn_8007A4F0(void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 value;
    s32 enabled;
    s32 manager;
    Obj803E8960 *node;
    void *obj;
    s32 count;
    value = VariantInt((Variant *)((u8 *)arg0 + 0x14));
    enabled = VariantInt((Variant *)((u8 *)arg0 + 0x28));
    manager = fn_80095D1C(0x105);
    fn_8007F9D4(manager, value);
    if (((S8008705C_f294 *)arg0->f294)->f650->f1C>0) {
        node = fn_8007F9D4(manager, value);
        while(node) {
            if (!(node->f4&0x40)) return;
            node = fn_8007FA0C(manager,node,value);
        }
    }
    node = fn_8007F9D4(manager,value);
    while(node) {
        if(enabled) fn_8007A490(node);
        else fn_8007A4F0(node);
        node = fn_8007FA0C(manager,node,value);
    }
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32)arg0+0x29C,&v);
    if (&v.obj != NULL) {
        obj=v.obj;
        if(obj) {
            count=((S8008705C_obj *)obj)->f8-1;
            ((S8008705C_obj *)obj)->f8=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_800871F8(S800871F8 *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F8AC(s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    Variant none, v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, bad;
    T_fn_800871F8_entry *entry;
    S800871F8_data *data;
    S800871F8_obj *obj;
    s32 count;
    s32 p;
    s32 type;

    p = fn_80095D1C(0x105);
    entry = fn_8007F8AC(p, VariantInt((Variant *)((u8 *)arg0 + 0x14)));
    type = arg0->f38;
    if (entry == NULL) {
        fn_8000ED4C(((u8 *)"Error type"));
        none.obj = NULL; none.value.i = 0; none.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &none);
        if (&none.obj != NULL) { obj = none.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        return;
    }
    data = entry->fB8;
    switch ((u32)(type == 0 ? arg0->f28 : type == 1 ? (s32)arg0->f28_f : 0)) {
    case 0:
        v0.value.f = data->f9C; v0.obj = NULL; v0.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v0);
        if (&v0.obj != NULL) { obj = v0.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 1:
        v1.value.f = data->fA0; v1.obj = NULL; v1.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v1);
        if (&v1.obj != NULL) { obj = v1.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 2:
        v2.value.i = data->fD4; v2.obj = NULL; v2.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v2);
        if (&v2.obj != NULL) { obj = v2.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 3:
        v3.value.f = data->fBC; v3.obj = NULL; v3.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v3);
        if (&v3.obj != NULL) { obj = v3.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 4:
        v4.value.f = data->fC0; v4.obj = NULL; v4.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v4);
        if (&v4.obj != NULL) { obj = v4.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 5:
        v5.value.f = data->fAC; v5.obj = NULL; v5.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v5);
        if (&v5.obj != NULL) { obj = v5.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 6:
        v6.value.f = data->fB0; v6.obj = NULL; v6.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v6);
        if (&v6.obj != NULL) { obj = v6.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 7:
        v7.value.f = data->f74 >> 24; v7.obj = NULL; v7.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v7);
        if (&v7.obj != NULL) { obj = v7.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 8:
        v8.value.f = data->f74 & 0xFF; v8.obj = NULL; v8.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v8);
        if (&v8.obj != NULL) { obj = v8.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 9:
        v9.value.f = (data->f74 >> 8) & 0xFF; v9.obj = NULL; v9.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v9);
        if (&v9.obj != NULL) { obj = v9.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 10:
        v10.value.f = (data->f74 >> 16) & 0xFF; v10.obj = NULL; v10.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v10);
        if (&v10.obj != NULL) { obj = v10.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 11:
        v11.value.f = data->f78 >> 24; v11.obj = NULL; v11.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v11);
        if (&v11.obj != NULL) { obj = v11.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 12:
        v12.value.f = data->f78 & 0xFF; v12.obj = NULL; v12.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v12);
        if (&v12.obj != NULL) { obj = v12.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 13:
        v13.value.f = (data->f78 >> 8) & 0xFF; v13.obj = NULL; v13.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v13);
        if (&v13.obj != NULL) { obj = v13.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 14:
        v14.value.f = (data->f78 >> 16) & 0xFF; v14.obj = NULL; v14.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v14);
        if (&v14.obj != NULL) { obj = v14.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 15:
        v15.value.f = data->f7C >> 24; v15.obj = NULL; v15.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v15);
        if (&v15.obj != NULL) { obj = v15.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 16:
        v16.value.f = data->f7C & 0xFF; v16.obj = NULL; v16.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v16);
        if (&v16.obj != NULL) { obj = v16.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 17:
        v17.value.f = (data->f7C >> 8) & 0xFF; v17.obj = NULL; v17.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v17);
        if (&v17.obj != NULL) { obj = v17.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 18:
        v18.value.f = (data->f7C >> 16) & 0xFF; v18.obj = NULL; v18.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v18);
        if (&v18.obj != NULL) { obj = v18.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 19:
        v19.value.f = data->f80 >> 24; v19.obj = NULL; v19.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v19);
        if (&v19.obj != NULL) { obj = v19.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 20:
        v20.value.f = data->f80 & 0xFF; v20.obj = NULL; v20.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v20);
        if (&v20.obj != NULL) { obj = v20.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 21:
        v21.value.f = (data->f80 >> 8) & 0xFF; v21.obj = NULL; v21.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v21);
        if (&v21.obj != NULL) { obj = v21.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    case 22:
        v22.value.f = (data->f80 >> 16) & 0xFF; v22.obj = NULL; v22.type = 1;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v22);
        if (&v22.obj != NULL) { obj = v22.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    default:
        fn_8000ED4C(((u8 *)"Error type"));
        bad.obj = NULL; bad.value.i = 0; bad.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &bad);
        if (&bad.obj != NULL) { obj = bad.obj; if (obj != NULL) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }
        break;
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80087D74(S80087D74 *arg0) {
s32 fn_80095D1C(s32);s32 fn_80075F44(s32,s32);
s32 fn_8007523C(s32,s32,s32,s32,s32,s32);
M2C_UNK fn_80075208(s32,s32);
M2C_UNK fn_800943B0(s32,s32,s32*);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant first,second;
s32 param;
s32 a,b,c,d,e;
u32 ready;
S80087D74_obj *obj;
s32 p=fn_80095D1C(0x11F);
if(arg0->f2C0==0) goto start; /* goto ladder: a switch compiles to a different compare sequence */
if(arg0->f2C0==1) goto next;
return;
start:
if(arg0->f10<4) {
obj=arg0->f54;
arg0->f50=8;arg0->f60=0;
if(obj&&--obj->f8==0)fn_8037D0E8(obj,0);
arg0->f54=0;
}
if(arg0->f10<5) {
obj=arg0->f68;
arg0->f64=0;arg0->f74=0;
if(obj&&--obj->f8==0)fn_8037D0E8(obj,0);
arg0->f68=0;
}
a=VariantInt((Variant*)((u8*)arg0+20));
ready=fn_80075F44(p,a)!=0;
if(ready){
if(arg0->f294->f650->f1C<=0){
a=VariantInt((Variant*)((u8*)arg0+20));b=VariantInt((Variant*)((u8*)arg0+100));c=VariantInt((Variant*)((u8*)arg0+40));d=VariantInt((Variant*)((u8*)arg0+60));e=VariantInt((Variant*)((u8*)arg0+80));
first.value.i=fn_8007523C(p,a,b,c,d,e);first.obj=0;first.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&first);
if((s32)&first.obj != 0){obj=first.obj;if(obj&&--obj->f8==0)fn_8037D0E8(obj,0);}
}
return;
}
param=VariantInt((Variant*)((u8*)arg0+20));
fn_800943B0(p,0x011F1000,&param);
arg0->f2C0++;
next:
if(!(((Obj803E84A0 *)p)->f4&0x80000000) && arg0->f294->f650->f1C<=0){
a=VariantInt((Variant*)((u8*)arg0+20));b=VariantInt((Variant*)((u8*)arg0+100));c=VariantInt((Variant*)((u8*)arg0+40));d=VariantInt((Variant*)((u8*)arg0+60));e=VariantInt((Variant*)((u8*)arg0+80));
second.value.i=fn_8007523C(p,a,b,c,d,e);second.obj=0;second.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&second);
if((s32)&second.obj != 0){obj=second.obj;if(obj&&--obj->f8==0)fn_8037D0E8(obj,0);}
a=VariantInt((Variant*)((u8*)arg0+20));
fn_80075208(p,a);
}
return;
}
#pragma pop

void fn_8008822C(S8008822C *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80075484(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8008822C_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x11F);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    fn_80075484(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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

void fn_800882E8(S800882E8 *arg0) {
 s32 fn_80095D1C(s32);
 M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 a; s32 b; S800882E8_obj *obj; s32 count; s32 value; s32 param;
 param=fn_80095D1C(0x11F);
 switch(arg0->f2C0) {
 case 0:
 value=VariantInt((Variant*)((u8*)arg0+0x14));
 b=1; a=value;
 fn_8009442C(param,0x011F1000,&a,&b);
 arg0->f2C0++;
 case 1:
 if(!(((T_fn_800882E8_param *)param)->f4&0x80000000)) {
 v.obj=NULL; v.value.i=0; v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); }}
 }
 break;
 }
}

void fn_80088400(S8008822C *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80075208(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S80088400_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x11F);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    fn_80075208(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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

void fn_800884BC(S800884BC *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_80095D1C(s32);
M2C_UNK fn_80075374(s32,s32,s32,s32,s32);
Variant v;
S800884BC_obj *obj;
s32 count;
s32 a,b,c,d;
s32 p = fn_80095D1C(0x11F);
if(arg0->f24==0) a=arg0->f14;
else if(arg0->f24==1) a=(s32)arg0->f14_f;
else a=0;
if(arg0->f38==0) b=arg0->f28;
else if(arg0->f38==1) b=(s32)arg0->f28_f;
else b=0;
if(arg0->f4C==0) c=arg0->f3C;
else if(arg0->f4C==1) c=(s32)arg0->f3C_f;
else c=0;
if(arg0->f60==0) d=arg0->f50;
else if(arg0->f60==1) d=(s32)arg0->f50_f;
else d=0;
fn_80075374(p,a,b,c,d);
v.obj=NULL;v.value.i=0;v.type=0;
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

void fn_80088614(S80088614 *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800753F4(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S80088614_obj *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    p = fn_80095D1C(0x11F);
    type = arg0->f24;
    if (type == 0) {
        a = arg0->f14;
    } else if (type == 1) {
        a = (s32) arg0->f14_f;
    } else {
        a = 0;
    }
    type = arg0->f38;
    if (type == 0) {
        b = arg0->f28;
    } else if (type == 1) {
        b = (s32) arg0->f28_f;
    } else {
        b = 0;
    }
    fn_800753F4(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80088704(S800856A4 *arg0) {
s32 fn_80095D1C(s32); void *fn_8007F9D4(s32,s32); void *fn_8007FA0C(s32,void*,s32);
s32 fn_80079A30(void*,s32); s32 fn_80079A64(void*,s32,s32);
M2C_UNK fn_800944BC(s32,s32,f32*,s32*,s32*);
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v; s32 c,b,a; s32 handle; void *node; s32 child; void *obj; s32 count;
handle=fn_80095D1C(0x105);
node=fn_8007F9D4(handle,VariantInt((Variant*)((u8*)arg0+0x14)));
while(node) {
child=fn_80079A30(node,3);
while(child) {
a=VariantInt((Variant*)((u8*)arg0+0x28)); b=0; c=3;
fn_800944BC(child,0x010B1000,(f32*)&c,&b,&a);
child=fn_80079A64(node,child,3);
}
node=fn_8007FA0C(handle,node,VariantInt((Variant*)((u8*)arg0+0x14)));
}
v.obj=NULL;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=((S80088704_obj *)obj)->f8-1;((S80088704_obj *)obj)->f8=count;if(!count) fn_8037D0E8(obj,0);}}
}
#pragma opt_strength_reduction reset
void fn_800888B8(S80088614 *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void*,s32);
 s32 fn_80079A30(void*,s32);
 s32 fn_80079A64(void*,s32,s32);
 M2C_UNK fn_800944BC(s32,s32,f32*,s32*,s32*);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v;
 s32 a,b,c;
 s32 handle;
 void *outer;
 s32 inner;
 void *obj;
 s32 count, value;
 handle=fn_80095D1C(0x105);
 if(arg0->f24==0) value=arg0->f14;
 else if(arg0->f24==1) value=(s32)arg0->f14_f;
 else value=0;
 outer=fn_8007F9D4(handle,value);
 while(outer) {
  inner=fn_80079A30(outer,3);
  while(inner) {
   if(arg0->f38==0) value=arg0->f28;
   else if(arg0->f38==1) value=(s32)arg0->f28_f;
   else value=0;
   c=value;
   b=1; a=3;
   fn_800944BC(inner,0x010B1000,(f32*)&a,&b,&c);
   inner=fn_80079A64(outer,inner,3);
  }
  if(arg0->f24==0) value=arg0->f14;
  else if(arg0->f24==1) value=(s32)arg0->f14_f;
  else value=0;
  outer=fn_8007FA0C(handle,outer,value);
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {
  obj=v.obj;
  if(obj!=NULL) {
   count=((S800888B8_obj *)obj)->f8-1;
   ((S800888B8_obj *)obj)->f8=count;
   if(count==0) fn_8037D0E8(obj,0);
  }
 }
}

void fn_80088A6C(S80088A6C *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void *,s32);
 s32 fn_80079A30(void *,s32);
 s32 fn_80079A64(void *,s32,s32);
 M2C_UNK fn_8009466C(s32,s32,s32 *,s32 *,s32 *,s32 *,s32 *,s32 *);
 M2C_UNK fn_8009AE54(s32,Variant *);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 Variant v;
 s32 a,b,c,d,e,f;
 s32 handle;
 void *outer;
 s32 inner;
 void *obj;
 s32 count,value,v0,v1,v2,v3,type;
 handle=fn_80095D1C(0x105);
 if(arg0->f24==0) value=arg0->f14; else if(arg0->f24==1) value=(s32)arg0->f14_f; else value=0;

 outer=fn_8007F9D4(handle,value);
 while(outer) {
 inner=fn_80079A30(outer,3);
 while(inner) {
 v0=arg0->f38;
 if(v0==0) v0=arg0->f28; else if(v0==1) v0=(s32)arg0->f28_f; else v0=0;
v1=arg0->f4C;
 if(v1==0) v1=arg0->f3C; else if(v1==1) v1=(s32)arg0->f3C_f; else v1=0;
v2=arg0->f60;
 if(v2==0) v2=arg0->f50; else if(v2==1) v2=(s32)arg0->f50_f; else v2=0;
v3=arg0->f74;
 if(v3==0) v3=arg0->f64; else if(v3==1) v3=(s32)arg0->f64_f; else v3=0;

 f=v3;e=v2;d=v1;c=v0;b=3;a=3;
 fn_8009466C(inner,0x010B1000,&a,&b,&c,&d,&e,&f);
 inner=fn_80079A64(outer,inner,3);
 }
 if(arg0->f24==0) value=arg0->f14; else if(arg0->f24==1) value=(s32)arg0->f14_f; else value=0;

 outer=fn_8007FA0C(handle,outer,value);
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=((S80088A6C_obj *)obj)->f8-1;((S80088A6C_obj *)obj)->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80088CD0(S800856A4 *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void*,s32);
 s32 fn_80079A30(void*,s32);
 s32 fn_80079A64(void*,s32,s32);
 M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v;
 s32 a,b,c,d;
 s32 handle;
 void *outer;
 s32 inner;
 void *obj;
 s32 count, t;
 handle=fn_80095D1C(0x105);
 outer=fn_8007F9D4(handle,VariantInt((Variant*)((u8*)arg0+0x14)));
 while(outer) {
  inner=fn_80079A30(outer,3);
  while(inner) {
   t=VariantInt((Variant*)((u8*)arg0+0x28));
   d=VariantInt((Variant*)((u8*)arg0+0x3C));
   c=t;
   b=4; a=3;
   fn_80094540(inner,0x010B1000,&a,&b,&c,&d);
   inner=fn_80079A64(outer,inner,3);
  }
  outer=fn_8007FA0C(handle,outer,VariantInt((Variant*)((u8*)arg0+0x14)));
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {
  obj=v.obj;
  if(obj!=NULL) {
   count=((S80088CD0_obj *)obj)->f8-1;
   ((S80088CD0_obj *)obj)->f8=count;
   if(count==0) fn_8037D0E8(obj,0);
  }
 }
}
#pragma opt_strength_reduction reset
void fn_80088EC0(S80088EC0 *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8009466C(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_8009AE54(s32,Variant *);
Variant v;
S80088EC0_obj *obj;
s32 count;
s32 a,b,c,d,e,f;
s32 ta,tb,tc,td,tf;
s32 p=fn_80095D1C(0x105);
switch(arg0->f2C0) {
case 0:
if(arg0->f10<3) {
obj=arg0->f40;
arg0->f3C=0;
arg0->f4C=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)fn_8037D0E8(obj,0);}
arg0->f40=NULL;
}
if(arg0->f10<4) {
obj=arg0->f54;
arg0->f50=0;
arg0->f60=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)fn_8037D0E8(obj,0);}
arg0->f54=NULL;
}
if(arg0->f10<5) {
obj=arg0->f68;
arg0->f64=-1;
arg0->f74=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)fn_8037D0E8(obj,0);}
arg0->f68=NULL;
}
ta=VariantInt((Variant*)((u8*)arg0+20));
tb=VariantInt((Variant*)((u8*)arg0+40));
tc=VariantInt((Variant*)((u8*)arg0+60));
td=VariantInt((Variant*)((u8*)arg0+100));
tf=VariantInt((Variant*)((u8*)arg0+80));
f=tf;
e=((S80088EC0_f294 *)arg0->f294)->f650->f14;
d=td;c=tc;b=tb;a=ta;
fn_8009466C(p,0x01051000,&a,&b,&c,&d,&e,&f);
arg0->f2C0++;
break;
case 1:
if(!(((T_fn_80088EC0_p *)p)->f4&0x80000000)) {
v.obj=NULL;v.value.i=1;v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}
}
}
break;
}
}

void fn_800891A8(S800891A8 *arg0) {
s32 fn_80095D1C(s32);M2C_UNK fn_800945D0(s32,s32,f32*,s32*,s32*,s32*,s32*);
M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v;S800891A8_obj *obj;s32 count;s32 a,b,c,d,e; s32 ta,tb,tc,td,te;
s32 p=fn_80095D1C(0x105);
switch(arg0->f2C0) {
case 0:
if(arg0->f10<3){obj=arg0->f40;arg0->f3C=0;arg0->f4C=0;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}arg0->f40=0;}
if(arg0->f10<4){obj=arg0->f54;arg0->f50=0;arg0->f60=0;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}arg0->f54=0;}
if(arg0->f10<5){obj=arg0->f68;arg0->f64=-1;arg0->f74=0;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}arg0->f68=0;}
ta=VariantInt((Variant*)((u8*)arg0+20));tb=VariantInt((Variant*)((u8*)arg0+40));tc=VariantInt((Variant*)((u8*)arg0+60));td=VariantInt((Variant*)((u8*)arg0+80));te=VariantInt((Variant*)((u8*)arg0+100));
e=te;d=td;c=tc;b=tb;a=ta;
fn_800945D0(p,0x01051001,(f32*)&a,&b,&c,&d,&e);arg0->f2C0++;break;
case 1:
if(!(((T_fn_800891A8_p *)p)->f4&0x80000000)){
v.obj=0;v.value.i=1;v.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}break;
}
}

void fn_8008947C(S800882E8 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_800C136C(void);
    M2C_UNK fn_800C1188(void *, s32);
    s32 arg;
    s32 arg2;
    Variant v;
    S8008947C_obj *obj;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x105);
    switch (arg0->f2C0) {
    case 0:
        arg = 1;
        fn_800943B0(param, 0x01051006, &arg);
        arg0->f2C0 += 1;
        break;
    case 1:
        if (!(((T_fn_8008947C_param *)param)->f4 & 0x80000000)) {
            fn_800C1188(fn_800C136C(), 1);
            arg0->f2C0 += 1;
        }
        break;
    case 2:
        arg2 = 0;
        fn_800943B0(param, 0x01051006, &arg2);
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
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
        break;
    }
}

void fn_80089590(S80089590 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    s32 buf[18];
    S80089590_obj *obj;
    s32 count;
    s32 param;
    s32 i;
    S8008578C_q *q;

    param = fn_80095D1C(0x11A);
    switch (arg0->f2C0) {
    case 0:
        fn_80093A40(buf);
        buf[0] = 0x011A1000;
        buf[1] = arg0->f10;
        for (i = 0; i < arg0->f10; i++) {
            buf[i + 2] = VariantInt((Variant *)((u8 *)arg0 + i * 0x14 + 0x14));
        }
        fn_800942B4(param, buf);
        fn_80093BC4(buf, -1);
        arg0->f2C0 += 1;
        break;
    case 1:
        if (!(((Obj8040A4D0 *)param)->f4 & 0x80000000)) {
            q = (S8008578C_q *)((u8 *)arg0->f294->f650);
            if (q->f1C <= 0) {
                q->f1C += 1;
                arg = ((S8008578C_q *)((u8 *)arg0->f294->f650))->f14;
                fn_800943B0(param, 0x011A1001, &arg);
                v.obj = NULL;
                v.value.i = 1;
                v.type = 0;
                arg0->f2BC |= 0x80;
                fn_8009AE54((s32) arg0 + 0x29C, &v);
                if (&v.obj != NULL) {
                    obj = (S80089590_obj *)(v.obj);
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
        break;
    }
}

void fn_80089728(S80088614 *arg0) {
u64 fn_80215E54(u64,s32);
s32 fn_80092B34(void);
s32 fn_80092B6C(void);
s32 fn_80092BA4(void);
s32 fn_80092BDC(void);
M2C_UNK fn_8000ED4C(void*,...);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);

Variant a,b;
s32 x,result,count;
S80089728_obj *obj;
Variant *v;
if(arg0->f38==0) x=arg0->f28;
else if(arg0->f38==1) x=(s32)arg0->f28_f;
else x=0;
fn_80215E54(1,x);
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)arg0->f14_f;
else x=0;
switch(x) {
case 0: result=fn_80092B34(); break;
case 1: result=fn_80092B6C(); break;
case 2: result=fn_80092BA4(); break;
case 3: result=fn_80092BDC(); break;
default:
fn_8000ED4C(((u8 *)"script:Invalid Key Type"));
a.obj=NULL; a.value.i=0; a.type=0;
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
return;
}
b.obj=NULL; b.value.i=result!=0; b.type=0;
v=(Variant*)((u8*)&b.value);
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,v);
if(&v->obj!=NULL) {
obj=v->obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_800898DC(S800852C8 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    S800898DC_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x117);
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_f;
        } else {
            value = 0;
        }
        arg = value;
        fn_800943B0(param, 0x01171000, &arg);
        arg0->f2C0++;
        break;
    case 1:
        if (!(((T_fn_800898DC_param *)param)->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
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
        break;
    }
}

void fn_800899DC(S800899DC *arg0) {
    
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800944BC(s32, s32, f32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    f32 a;
    s32 neg;
    s32 b;
    S800899DC_obj *obj;
    s32 count;
    f32 value;
    s32 sign;
    s32 param;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = arg0->f14_f;
    } else {
        value = 0.0f;
    }
    sign = 0;
    if (value < 0.0f) {
        sign = 1;
        value = -value;
    }
    param = fn_80095D1C(0x122);
    b = arg0->f294->f650->f14;
    neg = sign;
    a = value;
    fn_800944BC(param, 0x01221000, &a, &neg, &b);
    arg0->f294->f650->f1C += 1;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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

void fn_80089B18(S800852C8 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    S80089B18_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x120);
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_f;
        } else {
            value = 0;
        }
        arg = value;
        fn_800943B0(param, 0x01201000, &arg);
        arg0->f2C0 += 1;
        break;
    case 1:
        if (!(((T_fn_80089B18_param *)param)->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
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
        break;
    }
}

void fn_80089C18(S80089C18 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    f32 value;
    f32 arg;
    Variant v;
    S80089C18_obj *obj;
    s32 count;
    s32 param;

    param = fn_80095D1C(0x120);
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f10 == 0) {
            fn_80094348(param, 0x01201001);
        } else {
            if (arg0->f24 == 0) {
                value = (f32) arg0->f14;
            } else if (arg0->f24 == 1) {
                value = arg0->f14_f;
            } else {
                value = 0.0f;
            }
            arg = value;
            fn_800943B0(param, 0x01201001, (s32 *) &arg);
        }
        arg0->f2C0 += 1;
        break;
    case 1:
        if (!(((Obj8040A4D0 *)param)->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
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
        break;
    }
}

void fn_80089D44(S8008822C *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    S80089D44_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x120);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    arg = value;
    fn_800943B0(param, 0x01201003, &arg);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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

void fn_80089E10(S800882E8 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    S80089E10_obj *obj;
    s32 count;

    p = fn_80095D1C(0x120);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p, 0x01201004);
        arg0->f2C0++;
        break;
    case 1:
        if (!(((Obj8040A4D0 *)p)->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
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
        break;
    }
}

void fn_80089ED4(S80089ED4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);

    Variant v;
    f32 a, b, c;
    f32 tx, ty;
    S80089ED4_obj *obj;
    s32 count;
    s32 p;

    p = fn_80095D1C(0x120);
    if (arg0->f10 >= 2) {
        if (arg0->f24 == 0) {
            tx = (f32) arg0->f14;
        } else if (arg0->f24 == 1) {
            tx = arg0->f14_f;
        } else {
            tx = 0.0f;
        }
        if (arg0->f38 == 0) {
            ty = (f32) arg0->f28;
        } else if (arg0->f38 == 1) {
            ty = arg0->f28_f;
        } else {
            ty = 0.0f;
        }
        b = ty;
        a = tx / 127.0f;
        fn_8009442C(p, 0x1201002, (s32 *) &a, (s32 *) &b);
    } else {
        if (arg0->f24 == 0) {
            tx = (f32) arg0->f14;
        } else if (arg0->f24 == 1) {
            tx = arg0->f14_f;
        } else {
            tx = 0.0f;
        }
        c = tx / 127.0f;
        fn_800943B0(p, 0x1201002, (s32 *) &c);
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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

void fn_8008A074(S800856A4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_8008E300();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8008A074_obj *obj;
    s32 count;

    fn_80095D1C(0x120);
    v.value.i = fn_8008E300();
    v.obj = NULL;
    v.type = 0;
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

void fn_8008A0FC(S8008822C *arg0) {
    M2C_UNK fn_800BDB64(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8008A0FC_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    fn_800BDB64(value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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

void fn_8008A1B0(S800856A4 *arg0) {
    M2C_UNK fn_800BDB70();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8008A1B0_obj *obj;
    s32 count;

    fn_800BDB70();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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

void fn_8008A230(S800856A4 *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007C038(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8008A230_obj *obj;
    s32 count;

    v.value.i = fn_8007C038(fn_80095D1C(0x108), 1);
    v.obj = NULL;
    v.type = 0;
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

void fn_8008A2BC(S8008A2BC *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void *,s32);
 M2C_UNK fn_8007C0D0(s32,s32,u32,s32);
 M2C_UNK fn_8009AE54(s32,Variant *);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 Variant v;
 s32 p,q,a,b,count,x,y,type;
 void *obj,*node;
 p=fn_80095D1C(0x108);
 q=fn_80095D1C(0x105);
 node=fn_8007F9D4(q,-1);
 if(arg0->f10<3) {
 obj=arg0->f40;
 arg0->f3C=0;
 arg0->f4C=0;
 if(obj) {count=((S8008A2BC_obj *)obj)->f8-1;((S8008A2BC_obj *)obj)->f8=count;if(count==0) fn_8037D0E8(obj,0);}
 arg0->f40=NULL;
 }
 while(node) {
 type=arg0->f38;
if(type==0) x=arg0->f28; else if(type==1) x=(s32)arg0->f28_f; else x=0;
 if(x!=-1) {if(type==0) y=arg0->f28; else if(type==1) y=(s32)arg0->f28_f; else y=0;if(((S8008A2BC_node *)node)->fA0!=(u32)y) goto next;}
 {
if(arg0->f24==0) a=arg0->f14; else if(arg0->f24==1) a=(s32)arg0->f14_f; else a=0;
if(arg0->f4C==0) b=arg0->f3C; else if(arg0->f4C==1) b=(s32)arg0->f3C_f; else b=0;
 fn_8007C0D0(p,a,((S8008A2BC_node *)node)->fA0,b);
 }
next:
 node=fn_8007FA0C(q,node,-1);
 }
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=((S8008A2BC_obj *)obj)->f8-1;((S8008A2BC_obj *)obj)->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
}

void fn_8008A4C4(S80088A6C *arg0) {
s32 fn_80095D1C(s32);
s32 fn_8007C1E0(s32,s32);
s32 fn_800B519C(s32,s32,s32);
s32 fn_800B5224(s32,s32);
void fn_800B4A54(s32,s32,s32,f32);
M2C_UNK fn_8000ED4C(void*,...);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);

Variant a,b;
s32 p,n,q,x,y,count;
f32 f;
S8008A4C4_obj *obj;
p=fn_80095D1C(0x108);
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)arg0->f14_f;
else x=0;
p=fn_8007C1E0(p,x);
if(p==0) {
fn_8000ED4C(((u8 *)"action:not found"));
a.obj=0;a.value.i=0;a.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29c,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
} else {
if(arg0->f38==0) x=arg0->f28;
else if(arg0->f38==1) x=(s32)arg0->f28_f;
else x=0;
if(arg0->f4C==0) y=arg0->f3C;
else if(arg0->f4C==1) y=(s32)arg0->f3C_f;
else y=0;
n=fn_800B519C(p,x,y);
q=fn_800B5224(p,n);
if(arg0->f60==0) f=(f32)arg0->f50;
else if(arg0->f60==1) f=arg0->f50_f;
else f=0.0f;
if(arg0->f74==0) x=arg0->f64;
else if(arg0->f74==1) x=(s32)arg0->f64_f;
else x=0;
fn_800B4A54(q,x,8,f);
b.obj=0;b.value.i=n;b.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29c,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

void fn_8008A704(S8008A704 *arg0) {
s32 fn_80095D1C(s32);
s32 fn_8007C1E0(s32,s32);
s32 fn_800B5224(s32,s32);
M2C_UNK fn_8000ED4C(void *,...);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_800B4AC8(s32,f32,f32,f32,f32,f32);

Variant a,b,c;
s32 p,n;
f32 f1,f2,f3,f4,f5;
S8008A704_obj *obj;
p=fn_80095D1C(0x108);
if(arg0->f24==0) n=arg0->f14;
else if(arg0->f24==1) n=(s32)arg0->f14_f;
else n=0;
p=fn_8007C1E0(p,n);
if(!p) {fn_8000ED4C(((u8 *)"action:not found"));
a.obj=NULL; a.value.i=0; a.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) { obj=a.obj; if(obj && --obj->f8==0) fn_8037D0E8(obj,0); }
return;}
if(arg0->f38==0) n=arg0->f28;
else if(arg0->f38==1) n=(s32)arg0->f28_f;
else n=0;
p=fn_800B5224(p,n);
if(!p) {fn_8000ED4C(((u8 *)"action:key not found"));
b.obj=NULL; b.value.i=0; b.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) { obj=b.obj; if(obj && --obj->f8==0) fn_8037D0E8(obj,0); }
return;}
if(arg0->f4C==0) f1=(f32)arg0->f3C;
else if(arg0->f4C==1) f1=arg0->f3C_f;
else f1=0.0f;
if(arg0->f60==0) f2=(f32)arg0->f50;
else if(arg0->f60==1) f2=arg0->f50_f;
else f2=0.0f;
if(arg0->f74==0) f3=(f32)arg0->f64;
else if(arg0->f74==1) f3=arg0->f64_f;
else f3=0.0f;
if(arg0->f88==0) f4=(f32)arg0->f78;
else if(arg0->f88==1) f4=arg0->f78_f;
else f4=0.0f;
if(arg0->f9C==0) f5=(f32)arg0->f8C;
else if(arg0->f9C==1) f5=arg0->f8C_f;
else f5=0.0f;
fn_800B4AC8(p,f1,f2,f3,f4,f5);
c.obj=NULL; c.value.i=0; c.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&c);
if(&c.obj!=NULL) { obj=c.obj; if(obj && --obj->f8==0) fn_8037D0E8(obj,0); }
}

void fn_8008AA14(S8008AA14 *arg0) {
s32 fn_80095D1C(s32);
s32 fn_8007C1E0(s32,s32);
void fn_800B5054(s32,s32,f32,f32,f32);
M2C_UNK fn_8000ED4C(void*,...);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);

Variant a,b;
s32 p,x,y,count;
f32 f;
S8008AA14_obj *obj;
p=fn_80095D1C(0x108);
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)arg0->f14_f;
else x=0;
p=fn_8007C1E0(p,x);
if(p==0) {
fn_8000ED4C(((u8 *)"action:not found"));
a.obj=NULL; a.value.i=0; a.type=0;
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
} else {
if(arg0->f38==0) f=(f32)arg0->f28;
else if(arg0->f38==1) f=arg0->f28_f;
else f=0.0f;
if(arg0->f4C==0) y=arg0->f3C;
else if(arg0->f4C==1) y=(s32)arg0->f3C_f;
else y=0;
fn_800B5054(p,y,0.0f,f,1.0f);
b.obj=NULL; b.value.i=0; b.type=0;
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
}
}

void fn_8008ABC4(S800899DC *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_8007C718(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8008ABC4_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x108);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    if (fn_8007C718(param, value, arg0->f294->f650->f14) != 0) {
        arg0->f294->f650->f1C += 1;
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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

void fn_8008ACA8(S800899DC *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007C7A4(s32,s32);
    M2C_UNK fn_8007C244(s32,s32);
    M2C_UNK fn_8009AE54(s32,Variant*);
    M2C_UNK fn_8037D0E8(void*,M2C_UNK);
    Variant v,v2;
    s32 manager,count,value;
    S8008ACA8_obj *obj;
    manager=fn_80095D1C(0x108);
if(arg0->f24==0) value=arg0->f14;
    else if(arg0->f24==1) value=(s32)arg0->f14_f;
    else value=0;
    if(fn_8007C7A4(manager,value)!=0) {
if(arg0->f24==0) value=arg0->f14;
    else if(arg0->f24==1) value=(s32)arg0->f14_f;
    else value=0;
        fn_8007C244(manager,value);

        v.obj=NULL;
        v.value.i=0;
        v.type=0;
        arg0->f2BC|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&v);
        if(&v.obj!=NULL) {
            obj=v.obj;
            if(obj!=NULL){
                count=obj->f8-1;
                obj->f8=count;
                if(count==0) fn_8037D0E8(obj,0);
            }
        }
    } else if(arg0->f294->f650->f1C<=0) {
if(arg0->f24==0) value=arg0->f14;
    else if(arg0->f24==1) value=(s32)arg0->f14_f;
    else value=0;
        fn_8007C244(manager,value);

        v2.obj=NULL;
        v2.value.i=0;
        v2.type=0;
        arg0->f2BC|=0x80;
        fn_8009AE54((s32)arg0+0x29C,&v2);
        if(&v2.obj!=NULL) {
            obj=v2.obj;
            if(obj!=NULL){
                count=obj->f8-1;
                obj->f8=count;
                if(count==0) fn_8037D0E8(obj,0);
            }
        }
    }
}

void fn_8008AE60(S80088614 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800748D8(s32, f32);
    M2C_UNK fn_8007490C(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    Variant v;
    s32 p;
    f32 a, b, c;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x118);
    if (arg0->f38 == 0) b = (f32)arg0->f28;
    else if (arg0->f38 == 1) b = arg0->f28_f;
    else b = 0.0f;
    if (b <= 0.0f) {
        if (arg0->f24 == 0) a = (f32)arg0->f14;
        else if (arg0->f24 == 1) a = arg0->f14_f;
        else a = 0.0f;
        fn_800748D8(p, a);
    } else {
        if (arg0->f24 == 0) a = (f32)arg0->f14;
        else if (arg0->f24 == 1) a = arg0->f14_f;
        else a = 0.0f;
        if (arg0->f38 == 0) c = (f32)arg0->f28;
        else if (arg0->f38 == 1) c = arg0->f28_f;
        else c = 0.0f;
        fn_8007490C(p, a, c);
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((S8008AE60_obj *)obj)->f8 - 1;
            ((S8008AE60_obj *)obj)->f8 = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8008AFE8(S80088614 *arg0) {
    s32 fn_80095D1C(s32);
    void fn_80078C18(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    
    Variant v;
    s32 p;
    f32 x, y;
    S8008AFE8_obj *obj;
    s32 count;
    p = fn_80095D1C(0x11D);
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = arg0->f14_f;
    else x = 0.0f;
    if (arg0->f38 == 0) y = (f32)arg0->f28;
    else if (arg0->f38 == 1) y = arg0->f28_f;
    else y = 0.0f;
    fn_80078C18(p,x,y);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8008B0F8(S8008B0F8 *arg0) {
    s32 fn_80095D1C(s32);
    void fn_80081D10(s32, f32, f32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    
    Variant v;
    s32 p;
    f32 x, y;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x124);
    if (arg0->f10 < 2) {
        obj = arg0->f2C;
        arg0->f28 = 0;
        arg0->f38 = 0;
        if (obj != NULL) {
            count = ((S8008B0F8_obj *)obj)->f8 - 1;
            ((S8008B0F8_obj *)obj)->f8 = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
        arg0->f2C = NULL;
    }
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = arg0->f14_f;
    else x = 0.0f;
    if (arg0->f38 == 0) y = (f32)arg0->f28;
    else if (arg0->f38 == 1) y = arg0->f28_f;
    else y = 0.0f;
    fn_80081D10(p,x,y);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((S8008B0F8_obj *)obj)->f8 - 1;
            ((S8008B0F8_obj *)obj)->f8 = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8008B25C(S8008B25C *arg0) {
s32 fn_80095D1C(s32);
s32 fn_80080EFC(s32,s32,f32,f32,f32,f32,f32);
s32 fn_80080FB0(s32,s32);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant v,v2;
s32 h,n,wait;
f32 a,b,c,d,e;
void *obj;
s32 count;
h=fn_80095D1C(0x11E);
switch(arg0->f2C0){
case 0:
n=VariantInt((Variant*)((u8*)arg0+0x14));
if(arg0->f38==0) a=(f32)arg0->f28;
else if(arg0->f38==1) a=arg0->f28_f;
else a=0.0f;
if(arg0->f4C==0) b=(f32)arg0->f3C;
else if(arg0->f4C==1) b=arg0->f3C_f;
else b=0.0f;
if(arg0->f60==0) c=(f32)arg0->f50;
else if(arg0->f60==1) c=arg0->f50_f;
else c=0.0f;
if(arg0->f74==0) d=(f32)arg0->f64;
else if(arg0->f74==1) d=arg0->f64_f;
else d=0.0f;
if(arg0->f88==0) e=(f32)arg0->f78;
else if(arg0->f88==1) e=arg0->f78_f;
else e=0.0f;
arg0->f2CC=fn_80080EFC(h,n,a,b,c,d,e);
if(arg0->f10>=7) {
wait=VariantInt((Variant*)((u8*)arg0+0x8C));
if(wait) goto advance;
}
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj) { count=((S8008B25C_obj *)obj)->f8-1; ((S8008B25C_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
break;
advance:
arg0->f2C0++;
break;
case 1:
if(fn_80080FB0(h,arg0->f2CC)==0) { v2.obj=NULL; v2.value.i=0; v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) { obj=v2.obj; if(obj) { count=((S8008B25C_obj *)obj)->f8-1; ((S8008B25C_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
break;
}
}

void fn_8008B52C(S8008B52C *arg0) {
s32 fn_80095D1C(s32);
s32 fn_8007F764(s32,s32,s32,s32);
void *fn_8007F8AC(s32,s32);
M2C_UNK fn_800944BC(s32,s32,f32*,s32*,s32*);
M2C_UNK fn_80094348(s32,s32);
void fn_8007A490(void*);
void fn_8007A4F0(void*);
M2C_UNK fn_8000ED4C(void*,...);
void fn_800A6B68(Variant*,s32,s32);
void fn_800947C8(s32,s32,s32*,s32*,f32*,f32*,f32*,f32*,f32*,f32*);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);

extern const f32 lbl_803B8618[][2];
Variant error,x,y,z,result;
s32 c,b,a;
s32 id,zero;
f32 px,py,pz,tx,ty,tz;
f32 f,f31,f30,f29;
s32 p,count,v,t0,t1,u0,u1,u2;
Obj803E8960 *node; void *obj;
void *entry;
s32 action;
s32 sign;
p=fn_80095D1C(0x105);
switch(arg0->f2C0){
case 0:
if(arg0->f24==0)t0=arg0->f14;else if(arg0->f24==1)t0=(s32)arg0->f14_f;else t0=0;
if(arg0->f38==0)t1=arg0->f28;else if(arg0->f38==1)t1=(s32)arg0->f28_f;else t1=0;
v=fn_8007F764(p,t0,t1,1);
arg0->f2CC=v;
node=fn_8007F8AC(p,v);
u0=VariantInt((Variant*)((u8*)arg0+0x14));
u1=VariantInt((Variant*)((u8*)arg0+0x3C));
u2=VariantInt((Variant*)((u8*)arg0+0x50));
a=u2;b=u1;c=u0;
fn_800944BC((s32)node,0x01061002,(f32*)&c,&b,&a);
fn_80094348((s32)node,0x01061000);
if(arg0->f74==0)v=arg0->f64;else if(arg0->f74==1)v=(s32)arg0->f64_f;else v=0;
if(v) fn_8007A490(node); else fn_8007A4F0(node);
arg0->f2C0++;
case 1:
node=fn_8007F8AC(p,arg0->f2CC);
if(!node){
fn_8000ED4C("SlideNcShow::Fail Create Plane");
error.obj=NULL;error.value.i=0;error.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&error);
if(&error.obj!=NULL){obj=error.obj;if(obj){count=((S8008B52C_obj *)obj)->f8-1;((S8008B52C_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
}else if(node->f4&0x8000){
entry=node->fC0;
action=fn_80095D1C(0x119);
fn_800A6B68(&x,2,0x18);
if(x.type==0)f=(f32)x.value.i;else if(x.type==1)f=x.value.f;else f=0.0f;
if(arg0->f9C==0)v=arg0->f8C;else if(arg0->f9C==1)v=(s32)arg0->f8C_f;else v=0;
f31=f*lbl_803B8618[v][0];
if(&x.obj!=NULL){obj=x.obj;if(obj){count=((S8008B52C_obj *)obj)->f8-1;((S8008B52C_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
fn_800A6B68(&y,2,0x18);
if(y.type==0)f=(f32)y.value.i;else if(y.type==1)f=y.value.f;else f=0.0f;
if(arg0->f9C==0)v=arg0->f8C;else if(arg0->f9C==1)v=(s32)arg0->f8C_f;else v=0;
f30=f*lbl_803B8618[v][1];
if(&y.obj!=NULL){obj=y.obj;if(obj){count=((S8008B52C_obj *)obj)->f8-1;((S8008B52C_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
sign=0;
if(VariantInt((Variant*)((u8*)arg0+0x78))<0){
sign=1;
v=VariantInt((Variant*)((u8*)arg0+0x78));
arg0->f78=-v;
arg0->f88=0;
obj=arg0->f7C;
if(obj){count=((S8008B52C_obj *)obj)->f8-1;((S8008B52C_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}
arg0->f7C=NULL;
}
if(arg0->f88==0)v=arg0->f78;else if(arg0->f88==1)v=(s32)arg0->f78_f;else v=0;
fn_800A6B68(&z,2,v+0x14);
if(z.type==0)f29=(f32)z.value.i;else if(z.type==1)f29=z.value.f;else f29=0.0f;
if(&z.obj!=NULL){obj=z.obj;if(obj){count=((S8008B52C_obj *)obj)->f8-1;((S8008B52C_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
if(sign) f29=-f29;
tz=((S8008B52C_entry *)entry)->fBC;
ty=((S8008B52C_entry *)entry)->fA0;
tx=f29;
pz=((S8008B52C_entry *)entry)->fBC;
py=((S8008B52C_entry *)entry)->fA0-f30;
px=f29-f31;
zero=1;
id=arg0->f2CC;
fn_800947C8(action,0x01191000,&id,&zero,&px,&py,&pz,&tx,&ty,&tz);
result.value.i=arg0->f2CC;result.obj=NULL;result.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&result);
if(&result.obj!=NULL){obj=result.obj;if(obj){count=((S8008B52C_obj *)obj)->f8-1;((S8008B52C_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
}
break;
}
}

void fn_8008BBE0(S80088614 *arg0) {
s32 fn_80095D1C(s32);void *fn_8007F9D4(s32,s32);void *fn_8007FA0C(s32,void*,s32);
M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void fn_800A6B68(Variant*,s32,s32);M2C_UNK fn_8000ED4C(void*,...);
void fn_800947C8(s32,s32,s32*,s32*,f32*,f32*,f32*,f32*,f32*,f32*);
extern const f32 lbl_803B8618[][2];
Variant error,x,y,result;
s32 id,zero; f32 px,py,pz,tx,ty,tz;
f32 dx,dy,f;
void *a,*b,*node; s32 action; s32 manager,count; s32 v;void *obj;
manager=fn_80095D1C(0x105);
node=fn_8007F9D4(manager,-1);
while(node) {
if(arg0->f24==0)v=arg0->f14;else if(arg0->f24==1)v=(s32)arg0->f14_f;else v=0;
if(((S8008BBE0_node *)node)->f94==v && ((S8008BBE0_node *)node)->f9C==1 && !(((S8008BBE0_node *)node)->f4&0x40))break;
node=fn_8007FA0C(manager,node,-1);
}
if(!node) {
if(arg0->f24==0)v=arg0->f14;else if(arg0->f24==1)v=(s32)arg0->f14_f;else v=0;
fn_8000ED4C("Plane not found : ncId=%d",v);
error.obj=NULL;error.value.i=-1;error.type=0;
arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29c,&error);
if(&error.obj!=NULL) {obj=error.obj;if(obj) {count=((S8008BBE0_obj *)obj)->f8-1;((S8008BBE0_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
} else {
a=((S8008BBE0_node *)node)->fB8;b=((S8008BBE0_node *)node)->fC0;
action=fn_80095D1C(0x119);
fn_800A6B68(&x,2,0x18);
if(x.type==0)f=(f32)x.value.i;else if(x.type==1)f=x.value.f;else f=0.0f;
if(arg0->f38==0)v=arg0->f28;else if(arg0->f38==1)v=(s32)arg0->f28_f;else v=0;
dx=f*lbl_803B8618[v][0];
if(&x.obj!=NULL) {obj=x.obj;if(obj) {count=((S8008BBE0_obj *)obj)->f8-1;((S8008BBE0_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
fn_800A6B68(&y,2,0x18);
if(y.type==0)f=(f32)y.value.i;else if(y.type==1)f=y.value.f;else f=0.0f;
if(arg0->f38==0)v=arg0->f28;else if(arg0->f38==1)v=(s32)arg0->f28_f;else v=0;
dy=f*lbl_803B8618[v][1];
if(&y.obj!=NULL) {obj=y.obj;if(obj) {count=((S8008BBE0_obj *)obj)->f8-1;((S8008BBE0_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
tz=((S8008B52C_entry *)b)->fBC;ty=dy+((S8008B52C_entry *)b)->fA0;tx=dx+((S8008BBE0_a *)a)->f9C;
pz=((S8008B52C_entry *)b)->fBC;py=((S8008B52C_entry *)b)->fA0;px=((S8008BBE0_a *)a)->f9C;
zero=0;id=((S8008BBE0_node *)node)->fA0;
fn_800947C8(action,0x1191000,&id,&zero,&px,&py,&pz,&tx,&ty,&tz);
result.value.i=((S8008BBE0_node *)node)->fA0;result.obj=NULL;result.type=0;
arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29c,&result);
if(&result.obj!=NULL) {obj=result.obj;if(obj) {count=((S8008BBE0_obj *)obj)->f8-1;((S8008BBE0_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
}
}

void fn_8008BFE4(S8008BFE4 *arg0){
s32 fn_80095D1C(s32);void *fn_8007F9D4(s32,s32);void *fn_8007FA0C(s32,void*,s32);
s32 fn_8007F764(s32,s32,s32,s32);void *fn_8007F8AC(s32,s32);
M2C_UNK fn_800944BC(s32,s32,f32*,s32*,s32*);M2C_UNK fn_80094348(s32,s32);
void fn_8007A490(void*);void fn_8007A4F0(void*);M2C_UNK fn_8000ED4C(void*,...);
void fn_800A6B68(Variant*,s32,s32);void fn_800947C8(s32,s32,s32*,s32*,f32*,f32*,f32*,f32*,f32*,f32*);
M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);

Variant error,error2,error3,value,result;
s32 c,b,a;
s32 id,zero;f32 px,py,pz,tx,ty,tz;
s32 id2,one;f32 px2,py2,pz2,tx2,ty2,tz2;
f32 speed;
void *original,*created,*base,*newNode,*from,*to; s32 manager,action;s32 sign,count,v,t0,t1,u0,u1,u2;void *node,*obj;u8 *strings=((u8 *)"Blend Mode %d Invalid");
manager=fn_80095D1C(0x105);action=fn_80095D1C(0x119);
switch(arg0->f2C0){
case 0:
node=fn_8007F9D4(manager,-1);
while(node){
if(arg0->f24==0)v=arg0->f14;else if(arg0->f24==1)v=(s32)arg0->f14_f;else v=0;
if(((S8008BFE4_node *)node)->f94==v&&((S8008BFE4_node *)node)->f9C==1&&!(((S8008BFE4_node *)node)->f4&0x40))break;
node=fn_8007FA0C(manager,node,-1);
}
if(!node){if(arg0->f24==0)v=arg0->f14;else if(arg0->f24==1)v=(s32)arg0->f14_f;else v=0;fn_8000ED4C(strings+0x104,v);error.obj=NULL;error.value.i=-1;error.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&error);if(&error.obj!=NULL){obj=error.obj;if(obj){count=((S8008BFE4_obj *)obj)->f8-1;((S8008BFE4_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}break;}
arg0->f2CC=((S8008BFE4_node *)node)->fA0;
if(arg0->f24==0)t0=arg0->f14;else if(arg0->f24==1)t0=(s32)arg0->f14_f;else t0=0;if(arg0->f38==0)t1=arg0->f28;else if(arg0->f38==1)t1=(s32)arg0->f28_f;else t1=0;
v=fn_8007F764(manager,t0,t1,1);arg0->f2D0=v;
newNode=fn_8007F8AC(manager,v);
u0=VariantInt((Variant*)((u8*)arg0+20));u1=VariantInt((Variant*)((u8*)arg0+60));u2=VariantInt((Variant*)((u8*)arg0+80));
a=u2;b=u1;c=u0;fn_800944BC((s32)newNode,0x1061002,(f32*)&c,&b,&a);fn_80094348((s32)newNode,0x1061000);
if(arg0->f74==0)v=arg0->f64;else if(arg0->f74==1)v=(s32)arg0->f64_f;else v=0;if(v)fn_8007A490(newNode);else fn_8007A4F0(newNode);
arg0->f2C0++;
case 1:
created=fn_8007F8AC(manager,arg0->f2D0);
if(!created){fn_8000ED4C(strings+0x120);error2.obj=NULL;error2.value.i=0;error2.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&error2);if(&error2.obj!=NULL){obj=error2.obj;if(obj){count=((S8008BFE4_obj *)obj)->f8-1;((S8008BFE4_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}break;}
if(!(((S8008BFE4_created *)created)->f4&0x8000))break;
original=fn_8007F8AC(manager,arg0->f2CC);
if(!original){fn_8000ED4C(strings+0x144);error3.obj=NULL;error3.value.i=0;error3.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&error3);if(&error3.obj!=NULL){obj=error3.obj;if(obj){count=((S8008BFE4_obj *)obj)->f8-1;((S8008BFE4_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}break;}
sign=0;base=((S8008BFE4_original *)original)->fB8;from=((S8008BFE4_original *)original)->fC0;to=((S8008BFE4_created *)created)->fC0;
v=VariantInt((Variant*)((u8*)arg0+0x78));if(v<0){
sign=1;v=VariantInt((Variant*)((u8*)arg0+0x78));arg0->f78=-v;arg0->f88=0;
obj=arg0->f7C;if(obj){count=((S8008BFE4_obj *)obj)->f8-1;((S8008BFE4_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}arg0->f7C=NULL;
}
if(arg0->f88==0)v=arg0->f78;else if(arg0->f88==1)v=(s32)arg0->f78_f;else v=0;fn_800A6B68(&value,2,v+20);
if(value.type==0)speed=(f32)value.value.i;else if(value.type==1)speed=value.value.f;else speed=0.0f;
if(&value.obj!=NULL){obj=value.obj;if(obj){count=((S8008BFE4_obj *)obj)->f8-1;((S8008BFE4_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
if(sign)speed=-speed;
tz=((S8008B52C_entry *)to)->fBC;ty=((S8008B52C_entry *)to)->fA0;tx=speed;
pz=((S8008B52C_entry *)from)->fBC;py=((S8008B52C_entry *)from)->fA0;px=((S8008BFE4_base *)base)->f9C;
zero=0;id=((S8008BFE4_original *)original)->fA0;
fn_800947C8(action,0x1191000,&id,&zero,&px,&py,&pz,&tx,&ty,&tz);
tz2=((S8008B52C_entry *)to)->fBC;ty2=((S8008B52C_entry *)to)->fA0;tx2=speed;
pz2=((S8008B52C_entry *)from)->fBC;py2=((S8008B52C_entry *)from)->fA0;px2=((S8008BFE4_base *)base)->f9C;
one=1;id2=((S8008BFE4_created *)created)->fA0;
fn_800947C8(action,0x1191000,&id2,&one,&px2,&py2,&pz2,&tx2,&ty2,&tz2);
result.obj=NULL;result.value.i=0;result.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&result);if(&result.obj!=NULL){obj=result.obj;if(obj){count=((S8008BFE4_obj *)obj)->f8-1;((S8008BFE4_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
break;
}
}

void fn_8008C6F4(S8008C6F4 *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_800943B0(s32,s32,s32 *);
M2C_UNK fn_8009442C(s32,s32,s32 *,s32 *);
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void fn_800A6B68(Variant *, s32, s32);

Variant r;
Variant v;
s32 arg;
f32 value;
s32 idx;
f32 x;
S8008C6F4_obj *obj;
s32 count;
s32 p;
s32 q;
S8008578C_q *t;
p=fn_80095D1C(0x105);
q=fn_80095D1C(0x119);
switch(arg0->f2C0) {
case 0: arg=-1; fn_800943B0(p,0x01051004,&arg); arg0->f2C0++;
case 1: if(((T_fn_8008C6F4_p *)p)->f4&0x80000000) break;
t=arg0->f294->f650;
if(t->f1C>0) break;
t->f1C++;
fn_800A6B68(&r,2,0x19);
if(r.type==0) x=(f32)r.value.i;
else if(r.type==1) x=r.value.f;
else x=0.0f;
idx=arg0->f294->f650->f14;
value=x;
fn_8009442C(q,0x01191001,(s32*)&value,&idx);
if(&r.obj!=NULL) {
obj=r.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
v.obj=NULL; v.value.i=0; v.type=0;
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
break;
}
}

void *fn_8008C8AC(void) {

    return ((u8 *)lbl_803E9948);
}

void *fn_8008C8B8(void) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    
    S8008C8B8_temp_r3 *temp_r3;

    temp_r3 = fn_8000D760(0x2D8);
    if (temp_r3 != NULL) {
        temp_r3->f0 = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        temp_r3->f0 = ((u8 *)lbl_803E9F7C);
    }
    return temp_r3;
}

void *fn_8008C940(Obj *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    S8008C940_obj *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (&arg0->unk2B0) {
            obj = arg0->unk2B0;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        temp = (void **) ((char *) arg0 + 0x29C);
        if (temp && temp + 1) {
            obj = temp[1];
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8008CA08(void) {

}

void fn_8008CA0C(Obj803E9F7C *arg0) {
    arg0->f2C0 = 0;
}

void *fn_8008CA18(Obj *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    S8008CA18_obj *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (&arg0->unk2B0) {
                obj = arg0->unk2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (void **) ((char *) arg0 + 0x29C);
            if (temp && temp + 1) {
                obj = temp[1];
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_8008CAE4(void *arg0, s32 arg1) {
    void fn_8000D810();

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

/* strings of functions the linker dead-stripped; they keep the file's .data as in the ROM */
void poolfill_800850CC_1(void) {
    M2C_UNK fn_8000ED4C(void *, ...);
    fn_8000ED4C("SlideNcScroll::Fail Create Plane");
    fn_8000ED4C("SlideNcScroll::Fail Search Plane");
}

/* ---- the file's static initialiser (was auto/text_8008CB24.c) ---- */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
char lbl_803E96D8[] = "PlaneCreate";
char lbl_803E96E4[] = "PlaneLoad";
char lbl_803E96F0[] = "PlaneSearch";
char lbl_803E96FC[] = "PlaneCue";
char lbl_803E9708[] = "FaceChange";
char lbl_803E9714[] = "FaceRequest";
char lbl_803E9720[] = "AlphaFade";
char lbl_803E972C[] = "LoadLipsync";
char lbl_803E9738[] = "BgmVolume";
char lbl_803E9744[] = "VibrateOff";
char lbl_803E9750[] = "SetPlanePosition";
char lbl_803E9764[] = "SetPlaneCenter";
char lbl_803E9774[] = "SetPlaneScale";
char lbl_803E9784[] = "SetPlaneRotation";
char lbl_803E9798[] = "SetPlaneColor";
char lbl_803E97A8[] = "SetPlaneBlend";
char lbl_803E97B8[] = "SetPlanePriority";
char lbl_803E97D0[] = "SetPlanePalette";
char lbl_803E97E0[] = "SetPlaneSmall";
char lbl_803E97F0[] = "GetPlaneParam";
char lbl_803E9800[] = "EffectPut";
char lbl_803E980C[] = "EffectErase";
char lbl_803E9818[] = "EffectPrepare";
char lbl_803E9828[] = "EffectRelease";
char lbl_803E9838[] = "EffectMomListId";
char lbl_803E9848[] = "EffectStartBranch";
char lbl_803E985C[] = "PackEffectPut";
char lbl_803E9870[] = "PackEffectErase";
char lbl_803E9880[] = "PackEffectMomListId";
char lbl_803E9894[] = "PackEffectStartBranch";
char lbl_803E98AC[] = "ActionInit";
char lbl_803E98B8[] = "ActionAddPlane";
char lbl_803E98C8[] = "ActionCreate";
char lbl_803E98D8[] = "ActionSetKey";
char lbl_803E98E8[] = "ActionBegin";
char lbl_803E98F4[] = "ActionWait";
char lbl_803E9900[] = "ActionKill";
char lbl_803E990C[] = "SlideNcErase";
char lbl_803E991C[] = "SlideNcShow";
char lbl_803E9928[] = "SlideNcScroll";
char lbl_803E9938[] = "SlideNcExec";
void *lbl_803E9948[0x188] = { (void *)0x10001000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E96D8, (void *)0x00000000, (void *)0x10011000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E96E4, (void *)0x00000000, (void *)0x10021800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E96F0, (void *)0x00000000, (void *)0x10031000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E96FC, (void *)0x00000000, (void *)0x10041800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9708, (void *)0x00000000, (void *)0x10051800, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9714, (void *)0x00000000, (void *)0x10101800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9720, (void *)0x00000000, (void *)0x10110000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2B8, (void *)0x00000000, (void *)0x10120800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2C0, (void *)0x00000000, (void *)0x10200000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2C8, (void *)0x00000000, (void *)0x10210000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E972C, (void *)0x00000000, (void *)0x10220000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2D0, (void *)0x00000000, (void *)0x10300000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2D8, (void *)0x00000000, (void *)0x10310800, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2DC, (void *)0x00000000, (void *)0x10320000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2E8, (void *)0x00000000, (void *)0x10330000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2F0, (void *)0x00000000, (void *)0x10340800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9738, (void *)0x00000000, (void *)0x10350000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2F8, (void *)0x00000000, (void *)0x10400000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F300, (void *)0x00000000, (void *)0x10410000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9744, (void *)0x00000000, (void *)0x10801800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9750, (void *)0x00000000, (void *)0x10811800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9764, (void *)0x00000000, (void *)0x10821800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9774, (void *)0x00000000, (void *)0x10831800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9784, (void *)0x00000000, (void *)0x10841800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9798, (void *)0x00000000, (void *)0x10851000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97A8, (void *)0x00000000, (void *)0x10861800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97B8, (void *)0x00000000, (void *)0x10871800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97D0, (void *)0x00000000, (void *)0x10881000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97E0, (void *)0x00000000, (void *)0x10890000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E97F0, (void *)0x00000000, (void *)0x10C01800, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9800, (void *)0x00000000, (void *)0x10C10000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E980C, (void *)0x00000000, (void *)0x10C21000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9818, (void *)0x00000000, (void *)0x10C30000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9828, (void *)0x00000000, (void *)0x10C40000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9838, (void *)0x00000000, (void *)0x10C50000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9848, (void *)0x00000000, (void *)0x10E00000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E985C, (void *)0x00000000, (void *)0x10E10000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9870, (void *)0x00000000, (void *)0x10E20000, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9880, (void *)0x00000000, (void *)0x10E30000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9894, (void *)0x00000000, (void *)0x11001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98AC, (void *)0x00000000, (void *)0x11011800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98B8, (void *)0x00000000, (void *)0x11021000, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98C8, (void *)0x00000000, (void *)0x11031000, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98D8, (void *)0x00000000, (void *)0x11040000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98E8, (void *)0x00000000, (void *)0x11050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E98F4, (void *)0x00000000, (void *)0x11061000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9900, (void *)0x00000000, (void *)0x11800800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F308, (void *)0x00000000, (void *)0x11810000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F310, (void *)0x00000000, (void *)0x11820800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F318, (void *)0x00000000, (void *)0x11830800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F320, (void *)0x00000000, (void *)0x12001000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E990C, (void *)0x00000000, (void *)0x12011000, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E991C, (void *)0x00000000, (void *)0x12021000, (void *)0x00000006, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9928, (void *)0x00000000, (void *)0x12031000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803E9938, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803E9F68[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8008CAE4, (void *)fn_8008C8AC, (void *)fn_8008C8B8 };
void *lbl_803E9F7C[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8008CA18, (void *)fn_8008CA0C, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30 };
static PtmfConst lbl_803E9570_ptmfA28 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800850CC };
static PtmfConst lbl_803E9570_ptmfA34 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800852C8 };
static PtmfConst lbl_803E9570_ptmfA40 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800853D8 };
static PtmfConst lbl_803E9570_ptmfA4C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800856A4 };
static PtmfConst lbl_803E9570_ptmfA58 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088EC0 };
static PtmfConst lbl_803E9570_ptmfA64 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800891A8 };
static PtmfConst lbl_803E9570_ptmfA70 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008578C };
static PtmfConst lbl_803E9570_ptmfA7C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008947C };
static PtmfConst lbl_803E9570_ptmfA88 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089590 };
static PtmfConst lbl_803E9570_ptmfA94 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089728 };
static PtmfConst lbl_803E9570_ptmfAA0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800898DC };
static PtmfConst lbl_803E9570_ptmfAAC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800899DC };
static PtmfConst lbl_803E9570_ptmfAB8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089B18 };
static PtmfConst lbl_803E9570_ptmfAC4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089C18 };
static PtmfConst lbl_803E9570_ptmfAD0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089D44 };
static PtmfConst lbl_803E9570_ptmfADC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089E10 };
static PtmfConst lbl_803E9570_ptmfAE8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80089ED4 };
static PtmfConst lbl_803E9570_ptmfAF4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A074 };
static PtmfConst lbl_803E9570_ptmfB00 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A0FC };
static PtmfConst lbl_803E9570_ptmfB0C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A1B0 };
static PtmfConst lbl_803E9570_ptmfB18 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80085A20 };
static PtmfConst lbl_803E9570_ptmfB24 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80085CAC };
static PtmfConst lbl_803E9570_ptmfB30 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80085F38 };
static PtmfConst lbl_803E9570_ptmfB3C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800861C4 };
static PtmfConst lbl_803E9570_ptmfB48 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80086428 };
static PtmfConst lbl_803E9570_ptmfB54 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800867BC };
static PtmfConst lbl_803E9570_ptmfB60 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80086E2C };
static PtmfConst lbl_803E9570_ptmfB6C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80086A50 };
static PtmfConst lbl_803E9570_ptmfB78 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008705C };
static PtmfConst lbl_803E9570_ptmfB84 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800871F8 };
static PtmfConst lbl_803E9570_ptmfB90 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80087D74 };
static PtmfConst lbl_803E9570_ptmfB9C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008822C };
static PtmfConst lbl_803E9570_ptmfBA8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800882E8 };
static PtmfConst lbl_803E9570_ptmfBB4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088400 };
static PtmfConst lbl_803E9570_ptmfBC0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800884BC };
static PtmfConst lbl_803E9570_ptmfBCC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088614 };
static PtmfConst lbl_803E9570_ptmfBD8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088704 };
static PtmfConst lbl_803E9570_ptmfBE4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800888B8 };
static PtmfConst lbl_803E9570_ptmfBF0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088A6C };
static PtmfConst lbl_803E9570_ptmfBFC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80088CD0 };
static PtmfConst lbl_803E9570_ptmfC08 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A230 };
static PtmfConst lbl_803E9570_ptmfC14 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A2BC };
static PtmfConst lbl_803E9570_ptmfC20 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A4C4 };
static PtmfConst lbl_803E9570_ptmfC2C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008A704 };
static PtmfConst lbl_803E9570_ptmfC38 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008AA14 };
static PtmfConst lbl_803E9570_ptmfC44 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008ABC4 };
static PtmfConst lbl_803E9570_ptmfC50 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008ACA8 };
static PtmfConst lbl_803E9570_ptmfC5C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008AE60 };
static PtmfConst lbl_803E9570_ptmfC68 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008AFE8 };
static PtmfConst lbl_803E9570_ptmfC74 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008B25C };
static PtmfConst lbl_803E9570_ptmfC80 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008B0F8 };
static PtmfConst lbl_803E9570_ptmfC8C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008BBE0 };
static PtmfConst lbl_803E9570_ptmfC98 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008B52C };
static PtmfConst lbl_803E9570_ptmfCA4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008BFE4 };
static PtmfConst lbl_803E9570_ptmfCB0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008C6F4 };

void fn_8008CB24(void) {
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x8) = lbl_803E9570_ptmfA28;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x24) = lbl_803E9570_ptmfA34;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x40) = lbl_803E9570_ptmfA40;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x5C) = lbl_803E9570_ptmfA4C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x78) = lbl_803E9570_ptmfA58;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x94) = lbl_803E9570_ptmfA64;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0xB0) = lbl_803E9570_ptmfA70;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0xCC) = lbl_803E9570_ptmfA7C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0xE8) = lbl_803E9570_ptmfA88;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x104) = lbl_803E9570_ptmfA94;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x120) = lbl_803E9570_ptmfAA0;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x13C) = lbl_803E9570_ptmfAAC;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x158) = lbl_803E9570_ptmfAB8;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x174) = lbl_803E9570_ptmfAC4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x190) = lbl_803E9570_ptmfAD0;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x1AC) = lbl_803E9570_ptmfADC;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x1C8) = lbl_803E9570_ptmfAE8;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x1E4) = lbl_803E9570_ptmfAF4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x200) = lbl_803E9570_ptmfB00;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x21C) = lbl_803E9570_ptmfB0C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x238) = lbl_803E9570_ptmfB18;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x254) = lbl_803E9570_ptmfB24;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x270) = lbl_803E9570_ptmfB30;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x28C) = lbl_803E9570_ptmfB3C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x2A8) = lbl_803E9570_ptmfB48;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x2C4) = lbl_803E9570_ptmfB54;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x2E0) = lbl_803E9570_ptmfB60;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x2FC) = lbl_803E9570_ptmfB6C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x318) = lbl_803E9570_ptmfB78;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x334) = lbl_803E9570_ptmfB84;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x350) = lbl_803E9570_ptmfB90;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x36C) = lbl_803E9570_ptmfB9C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x388) = lbl_803E9570_ptmfBA8;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x3A4) = lbl_803E9570_ptmfBB4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x3C0) = lbl_803E9570_ptmfBC0;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x3DC) = lbl_803E9570_ptmfBCC;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x3F8) = lbl_803E9570_ptmfBD8;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x414) = lbl_803E9570_ptmfBE4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x430) = lbl_803E9570_ptmfBF0;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x44C) = lbl_803E9570_ptmfBFC;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x468) = lbl_803E9570_ptmfC08;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x484) = lbl_803E9570_ptmfC14;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x4A0) = lbl_803E9570_ptmfC20;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x4BC) = lbl_803E9570_ptmfC2C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x4D8) = lbl_803E9570_ptmfC38;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x4F4) = lbl_803E9570_ptmfC44;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x510) = lbl_803E9570_ptmfC50;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x52C) = lbl_803E9570_ptmfC5C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x548) = lbl_803E9570_ptmfC68;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x564) = lbl_803E9570_ptmfC74;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x580) = lbl_803E9570_ptmfC80;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x59C) = lbl_803E9570_ptmfC8C;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x5B8) = lbl_803E9570_ptmfC98;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x5D4) = lbl_803E9570_ptmfCA4;
    *(PtmfConst *)((u8 *)lbl_803E9948 + 0x5F0) = lbl_803E9570_ptmfCB0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30DC)(void) = fn_8008CB24;
#pragma force_active reset

const s32 lbl_803B85F8[8] = { 0, 0, 2, 3, 5, 4, 1, 0 };
const f32 lbl_803B8618[5][2] = { { 0.0f, 0.0f }, { 0.0f, -1.0f }, { 0.0f, 1.0f }, { -1.0f, 0.0f }, { 1.0f, 0.0f } };

u8 lbl_8056F2B8[8] = "Capture";
u8 lbl_8056F2C0[5] = "Wipe";
u8 lbl_8056F2C8[7] = "PadGet";
u8 lbl_8056F2D0[5] = "Wait";
u8 lbl_8056F2D8[4] = "Bgm";
u8 lbl_8056F2DC[7] = "BgmOff";
u8 lbl_8056F2E8[8] = "BgmLoad";
u8 lbl_8056F2F0[8] = "BgmPlay";
u8 lbl_8056F2F8[7] = "BgmGet";
u8 lbl_8056F300[8] = "Vibrate";
u8 lbl_8056F308[5] = "Blur";
u8 lbl_8056F310[7] = "Mosaic";
u8 lbl_8056F318[6] = "Shake";
u8 lbl_8056F320[7] = "Smooth";
