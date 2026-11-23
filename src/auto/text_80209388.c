/* Functions from 0x80209388 to 0x8021213C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj80407208.h"
#include "cls/Obj803ED188.h"
#include "cls/Obj8040A4D0.h"
#include "cls/S802063A0.h"
#include "cls/S80212B20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ReleaseObject09AF4_80209388: first parameter of ReleaseObject09AF4 */
#define S_ReleaseObject09AF4_80209388_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S_ReleaseObject09AF4_80209388 { S_ReleaseObject09AF4_80209388_MEMBERS } S_ReleaseObject09AF4_80209388;
/* S_VariantStr80209388_80209388: first parameter of VariantStr80209388 */
#define S_VariantStr80209388_80209388_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    u8 p1C[0x8]; \
    s32 f24;
typedef struct S_VariantStr80209388_80209388 { S_VariantStr80209388_80209388_MEMBERS } S_VariantStr80209388_80209388;
/* S80209388: first parameter of fn_80209388 */
#define S80209388_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x8]; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x4]; \
    s32 f28; \
    struct S80209388_obj *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    s32 f3C; \
    struct S80209388_obj *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x244]; \
    struct S80209388_f294 *f294; \
    u8 p298[0x20]; \
    s32 f2B8; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S80209388 { S80209388_MEMBERS } S80209388;
/* S80209AF4: first parameter of fn_80209AF4 */
#define S80209AF4_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    s32 f50; \
    struct S80209AF4_obj *f54; \
    u8 p58[0x8]; \
    s32 f60; \
    s32 f64; \
    struct S80209AF4_obj *f68; \
    u8 p6C[0x8]; \
    s32 f74; \
    u8 p78[0x21C]; \
    struct S80209AF4_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S80209AF4 { S80209AF4_MEMBERS } S80209AF4;
/* S80209FC4: first parameter of fn_80209FC4, fn_8020D324, fn_8020D4E8, fn_8020DCB4, fn_8020ED2C, fn_8020F560, fn_80210344, fn_80210418, fn_802104E4, fn_802111F0 */
#define S80209FC4_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S80209FC4 { S80209FC4_MEMBERS } S80209FC4;
/* S8020A088: first parameter of fn_8020A088 */
#define S8020A088_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x294]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020A088 { S8020A088_MEMBERS } S8020A088;
/* S8020A2B4: first parameter of fn_8020A2B4, fn_8020C7F8, fn_8020CE9C, fn_8020D0E0, fn_8020F7EC, fn_8020F8C4, fn_8020FA98, fn_8020FB64 */
#define S8020A2B4_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x294]; \
    u16 f2BC;
typedef struct S8020A2B4 { S8020A2B4_MEMBERS } S8020A2B4;
/* S8020A370: first parameter of fn_8020A370 */
#define S8020A370_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x18]; \
    void *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    u8 p3C[0x258]; \
    struct S8020A370_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020A370 { S8020A370_MEMBERS } S8020A370;
/* S8020A5D8: first parameter of fn_8020A5E8 */
#define S8020A5D8_MEMBERS \
    u8 p0[0x18]; \
    struct S8020E2E4_f *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    u8 p28[0x4]; \
    struct S8020E2E4_f *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    u8 p3C[0x4]; \
    struct S8020E2E4_f *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60; \
    s32 f64; \
    u8 p68[0xC]; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0xC]; \
    s32 f88; \
    s32 f8C; \
    u8 p90[0xC]; \
    s32 f9C; \
    s32 fA0; \
    u8 pA4[0xC]; \
    s32 fB0; \
    u8 pB4[0x1E0]; \
    struct S8020A5D8_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020A5D8 { S8020A5D8_MEMBERS } S8020A5D8;
/* S8020AC54: first parameter of fn_8020AC54 */
#define S8020AC54_MEMBERS \
    u8 p0[0x18]; \
    struct S8020E2E4_f *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x258]; \
    struct S8020AC54_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020AC54 { S8020AC54_MEMBERS } S8020AC54;
/* S8020B080: first parameter of fn_8020B080 */
#define S8020B080_MEMBERS \
    u8 p0[0x18]; \
    struct S8020E2E4_f *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    u8 p28[0x4]; \
    struct S8020E2E4_f *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    u8 p3C[0x4]; \
    struct S8020E2E4_f *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x4]; \
    struct S8020E2E4_f *f54; \
    u8 p58[0x8]; \
    s32 f60; \
    u8 p64[0x4]; \
    struct S8020E2E4_f *f68; \
    u8 p6C[0x8]; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0xC]; \
    s32 f88; \
    u8 p8C[0x208]; \
    struct S8020B080_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020B080 { S8020B080_MEMBERS } S8020B080;
/* S8020B54C: first parameter of fn_8020B54C */
#define S8020B54C_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S8020B54C { S8020B54C_MEMBERS } S8020B54C;
/* S8020B724: first parameter of fn_8020B724 */
#define S8020B724_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60; \
    s32 f64; \
    u8 p68[0xC]; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0xC]; \
    s32 f88; \
    s32 f8C; \
    u8 p90[0xC]; \
    s32 f9C; \
    u8 pA0[0x21C]; \
    u16 f2BC;
typedef struct S8020B724 { S8020B724_MEMBERS } S8020B724;
/* S8020B954: first parameter of fn_8020B954 */
#define S8020B954_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    u8 p28[0x4]; \
    void *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x244]; \
    void *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020B954 { S8020B954_MEMBERS } S8020B954;
/* S8020BDC8: first parameter of fn_8020BDC8 */
#define S8020BDC8_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    struct S8020E2E4_f *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    u8 p28[0x4]; \
    void *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    s32 f3C; \
    void *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    s32 f50; \
    void *f54; \
    u8 p58[0x8]; \
    s32 f60; \
    s32 f64; \
    u8 p68[0xC]; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0xC]; \
    s32 f88; \
    s32 f8C; \
    u8 p90[0xC]; \
    s32 f9C; \
    s32 fA0; \
    u8 pA4[0xC]; \
    s32 fB0; \
    u8 pB4[0x1E0]; \
    struct S8020BDC8_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020BDC8 { S8020BDC8_MEMBERS } S8020BDC8;
/* S8020C5A4: first parameter of fn_8020C5A4 */
#define S8020C5A4_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x26C]; \
    struct S8020C5A4_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020C5A4 { S8020C5A4_MEMBERS } S8020C5A4;
/* S8020C704: first parameter of fn_8020C704 */
#define S8020C704_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x26C]; \
    s32 f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S8020C704 { S8020C704_MEMBERS } S8020C704;
/* S8020C8CC: first parameter of fn_8020C8CC */
#define S8020C8CC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x50]; \
    s32 f64; \
    struct S8020C8CC_obj *f68; \
    u8 p6C[0x8]; \
    s32 f74; \
    s32 f78; \
    struct S8020C8CC_obj *f7C; \
    u8 p80[0x8]; \
    s32 f88; \
    u8 p8C[0x230]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020C8CC { S8020C8CC_MEMBERS } S8020C8CC;
/* S8020CB90: first parameter of fn_8020CB90 */
#define S8020CB90_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8020CB90 { S8020CB90_MEMBERS } S8020CB90;
/* S8020CC18: first parameter of fn_8020CC18, fn_8020CD88, fn_8020CFEC, fn_8020E6B0, fn_8020EF94 */
#define S8020CC18_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S8020CC18 { S8020CC18_MEMBERS } S8020CC18;
/* S8020D1A0: first parameter of fn_8020D1A0 */
#define S8020D1A0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60; \
    u8 p64[0x258]; \
    u16 f2BC;
typedef struct S8020D1A0 { S8020D1A0_MEMBERS } S8020D1A0;
/* S8020D5B0: first parameter of fn_8020D5B0 */
#define S8020D5B0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x28]; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60; \
    s32 f64; \
    u8 p68[0xC]; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0xC]; \
    s32 f88; \
    u8 p8C[0x208]; \
    struct S8020D5B0_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020D5B0 { S8020D5B0_MEMBERS } S8020D5B0;
/* S8020DE64: first parameter of fn_8020DE64 */
#define S8020DE64_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60; \
    s32 f64; \
    u8 p68[0xC]; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0xC]; \
    s32 f88; \
    u8 p8C[0x230]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020DE64 { S8020DE64_MEMBERS } S8020DE64;
/* S8020E2E4: first parameter of fn_8020E2E4 */
#define S8020E2E4_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x14]; \
    f32 f28; \
    struct S8020E2E4_f *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    s32 f3C; \
    struct S8020E2E4_f *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x4]; \
    struct S8020E2E4_f *f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    u8 p64[0x230]; \
    struct S8020E2E4_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020E2E4 { S8020E2E4_MEMBERS } S8020E2E4;
/* S8020E7B8: first parameter of fn_8020E7B8 */
#define S8020E7B8_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8020E7B8 { S8020E7B8_MEMBERS } S8020E7B8;
/* S8020E84C: first parameter of fn_8020E84C */
#define S8020E84C_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8020E84C { S8020E84C_MEMBERS } S8020E84C;
/* S8020E8D8: first parameter of fn_8020E8D8 */
#define S8020E8D8_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8020E8D8 { S8020E8D8_MEMBERS } S8020E8D8;
/* S8020E964: first parameter of fn_8020E964 */
#define S8020E964_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8020E964 { S8020E964_MEMBERS } S8020E964;
/* S8020E9F0: first parameter of fn_8020E9F0 */
#define S8020E9F0_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8020E9F0 { S8020E9F0_MEMBERS } S8020E9F0;
/* S8020EA7C: first parameter of fn_8020EA7C, fn_8020EBD4 */
#define S8020EA7C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020EA7C { S8020EA7C_MEMBERS } S8020EA7C;
/* S8020F084: first parameter of fn_8020F084 */
#define S8020F084_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    s32 f3C; \
    struct S8020F084_obj *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x26C]; \
    u16 f2BC;
typedef struct S8020F084 { S8020F084_MEMBERS } S8020F084;
/* S8020F200: first parameter of fn_8020F200 */
#define S8020F200_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x28]; \
    s32 f3C; \
    struct S8020F200_obj *f40; \
    u8 p44[0x8]; \
    s32 f4C; \
    u8 p50[0x26C]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020F200 { S8020F200_MEMBERS } S8020F200;
/* S8020F3CC: first parameter of fn_8020F3CC */
#define S8020F3CC_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8020F3CC { S8020F3CC_MEMBERS } S8020F3CC;
/* S8020F998: first parameter of fn_8020F998 */
#define S8020F998_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x26C]; \
    struct S8020F998_f294 *f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S8020F998 { S8020F998_MEMBERS } S8020F998;
/* S8020FC24: first parameter of fn_8020FC24 */
#define S8020FC24_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8020FC24 { S8020FC24_MEMBERS } S8020FC24;
/* S8020FCAC: first parameter of fn_8020FCAC */
#define S8020FCAC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x280]; \
    void *f294; \
    u8 p298[0x24]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S8020FCAC { S8020FCAC_MEMBERS } S8020FCAC;
/* S802105AC: first parameter of fn_802105AC */
#define S802105AC_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S802105AC { S802105AC_MEMBERS } S802105AC;
/* S80210B4C: first parameter of fn_80210B4C */
#define S80210B4C_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60; \
    u8 p64[0x258]; \
    u16 f2BC;
typedef struct S80210B4C { S80210B4C_MEMBERS } S80210B4C;
/* S80210E90: first parameter of fn_80210E90 */
#define S80210E90_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    u8 p28[0x294]; \
    u16 f2BC;
typedef struct S80210E90 { S80210E90_MEMBERS } S80210E90;
/* S80210F3C: first parameter of fn_80210F3C */
#define S80210F3C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x4]; \
    struct S8020E2E4_f *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C; \
    u8 p50[0x26C]; \
    u16 f2BC;
typedef struct S80210F3C { S80210F3C_MEMBERS } S80210F3C;
/* S80211054: first parameter of fn_80211054 */
#define S80211054_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S80211054 { S80211054_MEMBERS } S80211054;
/* S802112E8: first parameter of fn_802112E8 */
#define S802112E8_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x2A8]; \
    u16 f2BC;
typedef struct S802112E8 { S802112E8_MEMBERS } S802112E8;
/* Obj8040AF4C: vtable lbl_8040AF4C (auto/text_80209388.c); ctor/dtor fn_80211738 */
#define Obj8040AF4C_MEMBERS \
    void *f0; \
    u8 p4[0x2AC]; \
    struct S80211738_obj *f2B0; \
    u8 p2B4[0x8]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0; \
    u8 p2C4[0x18]; \
    void *f2DC;
typedef struct Obj8040AF4C { Obj8040AF4C_MEMBERS } Obj8040AF4C;
/* S80209388_obj: pointer type inferred from use (tinf): fn_80209388:obj */
#define S80209388_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80209388_obj { S80209388_obj_MEMBERS } S80209388_obj;
/* S80209388_p: pointer type inferred from use (tinf): fn_80209388:p */
#define S80209388_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x78]; \
    s32 f80; \
    u8 p84[0x2C]; \
    void *fB0; \
    u8 pB4[0x8]; \
    struct S_ReleaseObject09AF4_80209388 *fBC;
typedef struct S80209388_p { S80209388_p_MEMBERS } S80209388_p;
/* S80209AF4_f294: pointer type inferred from use (tinf): pointee of S80209AF4.f294 */
#define S80209AF4_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80209AF4_state *f650;
typedef struct S80209AF4_f294 { S80209AF4_f294_MEMBERS } S80209AF4_f294;
/* S80209AF4_manager: pointer type inferred from use (tinf): fn_80209AF4:manager */
#define S80209AF4_manager_MEMBERS \
    u8 p0[0xB0]; \
    struct S80209AF4_manager_fB0 *fB0;
typedef struct S80209AF4_manager { S80209AF4_manager_MEMBERS } S80209AF4_manager;
/* S80209AF4_manager_fB0: pointer type inferred from use (tinf): pointee of S80209AF4_manager.fB0 */
#define S80209AF4_manager_fB0_MEMBERS \
    u8 p0[0x8]; \
    u16 f8; \
    u16 fA; \
    u16 fC; \
    u16 fE;
typedef struct S80209AF4_manager_fB0 { S80209AF4_manager_fB0_MEMBERS } S80209AF4_manager_fB0;
/* S80209AF4_obj: pointer type inferred from use (tinf): fn_80209AF4:obj */
#define S80209AF4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80209AF4_obj { S80209AF4_obj_MEMBERS } S80209AF4_obj;
/* S80209AF4_p: pointer type inferred from use (tinf): fn_80209AF4:p */
#define S80209AF4_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x90]; \
    void *f98;
typedef struct S80209AF4_p { S80209AF4_p_MEMBERS } S80209AF4_p;
/* S80209AF4_state: first parameter of pointer type inferred from use (tinf): fn_80209AF4:state, pointer type inferred from use (tinf): fn_8020A370:p, pointer type inferred from use (tinf): pointee of S8020F998_f294.f650 */
#define S80209AF4_state_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C;
typedef struct S80209AF4_state { S80209AF4_state_MEMBERS } S80209AF4_state;
/* S80209FC4_obj: pointer type inferred from use (tinf): fn_80209FC4:obj */
#define S80209FC4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80209FC4_obj { S80209FC4_obj_MEMBERS } S80209FC4_obj;
/* S8020A088_obj: pointer type inferred from use (tinf): fn_8020A088:obj */
#define S8020A088_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020A088_obj { S8020A088_obj_MEMBERS } S8020A088_obj;
/* S8020A2B4_obj: pointer type inferred from use (tinf): fn_8020A2B4:obj */
#define S8020A2B4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020A2B4_obj { S8020A2B4_obj_MEMBERS } S8020A2B4_obj;
/* S8020A370_f294: pointer type inferred from use (tinf): pointee of S8020A370.f294 */
#define S8020A370_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80209AF4_state *f650;
typedef struct S8020A370_f294 { S8020A370_f294_MEMBERS } S8020A370_f294;
/* S8020A370_obj: pointer type inferred from use (tinf): fn_8020A370:obj */
#define S8020A370_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020A370_obj { S8020A370_obj_MEMBERS } S8020A370_obj;
/* S8020A5E8_obj: pointer type inferred from use (tinf): fn_8020A5E8:obj */
#define S8020A5E8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020A5E8_obj { S8020A5E8_obj_MEMBERS } S8020A5E8_obj;
/* S8020A5E8_q: first parameter of pointer type inferred from use (tinf): fn_8020A5E8:q, pointer type inferred from use (tinf): fn_8020AC54:q, pointer type inferred from use (tinf): fn_8020B080:q, pointer type inferred from use (tinf): fn_8020B954:q, pointer type inferred from use (tinf): fn_8020BDC8:q */
#define S8020A5E8_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8C]; \
    f32 f94; \
    f32 f98;
typedef struct S8020A5E8_q { S8020A5E8_q_MEMBERS } S8020A5E8_q;
/* S8020A5E8_r: first parameter of pointer type inferred from use (tinf): fn_8020A5E8:r, pointer type inferred from use (tinf): fn_8020B954:r, pointer type inferred from use (tinf): fn_8020BDC8:r, pointer type inferred from use (tinf): fn_8020D324:p, pointer type inferred from use (tinf): fn_8020E2E4:p1009 */
#define S8020A5E8_r_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x78]; \
    s32 f80;
typedef struct S8020A5E8_r { S8020A5E8_r_MEMBERS } S8020A5E8_r;
/* S8020AC54_obj: pointer type inferred from use (tinf): fn_8020AC54:obj */
#define S8020AC54_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020AC54_obj { S8020AC54_obj_MEMBERS } S8020AC54_obj;
/* S8020B080_obj: pointer type inferred from use (tinf): fn_8020B080:obj */
#define S8020B080_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020B080_obj { S8020B080_obj_MEMBERS } S8020B080_obj;
/* S8020B54C_obj: pointer type inferred from use (tinf): fn_8020B54C:obj */
#define S8020B54C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020B54C_obj { S8020B54C_obj_MEMBERS } S8020B54C_obj;
/* S8020B724_obj: pointer type inferred from use (tinf): fn_8020B724:obj */
#define S8020B724_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020B724_obj { S8020B724_obj_MEMBERS } S8020B724_obj;
/* S8020B954_obj: pointer type inferred from use (tinf): fn_8020B954:obj */
#define S8020B954_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020B954_obj { S8020B954_obj_MEMBERS } S8020B954_obj;
/* S8020BDC8_f294: pointer type inferred from use (tinf): pointee of S8020BDC8.f294 */
#define S8020BDC8_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8020BDC8_f294_f650 *f650;
typedef struct S8020BDC8_f294 { S8020BDC8_f294_MEMBERS } S8020BDC8_f294;
/* S8020BDC8_f294_f650: pointer type inferred from use (tinf): pointee of S8020BDC8_f294.f650 */
#define S8020BDC8_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
typedef struct S8020BDC8_f294_f650 { S8020BDC8_f294_f650_MEMBERS } S8020BDC8_f294_f650;
/* S8020BDC8_obj: pointer type inferred from use (tinf): fn_8020BDC8:obj */
#define S8020BDC8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020BDC8_obj { S8020BDC8_obj_MEMBERS } S8020BDC8_obj;
/* S8020C5A4_obj: pointer type inferred from use (tinf): fn_8020C5A4:obj */
#define S8020C5A4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020C5A4_obj { S8020C5A4_obj_MEMBERS } S8020C5A4_obj;
/* S8020C704_obj: pointer type inferred from use (tinf): fn_8020C704:obj */
#define S8020C704_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020C704_obj { S8020C704_obj_MEMBERS } S8020C704_obj;
/* S8020C7F8_obj: pointer type inferred from use (tinf): fn_8020C7F8:obj */
#define S8020C7F8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020C7F8_obj { S8020C7F8_obj_MEMBERS } S8020C7F8_obj;
/* S8020C8CC_obj: pointer type inferred from use (tinf): fn_8020C8CC:obj */
#define S8020C8CC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020C8CC_obj { S8020C8CC_obj_MEMBERS } S8020C8CC_obj;
/* S8020CB90_obj: pointer type inferred from use (tinf): fn_8020CB90:obj */
#define S8020CB90_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020CB90_obj { S8020CB90_obj_MEMBERS } S8020CB90_obj;
/* S8020CC18_obj: pointer type inferred from use (tinf): fn_8020CC18:obj */
#define S8020CC18_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020CC18_obj { S8020CC18_obj_MEMBERS } S8020CC18_obj;
/* S8020CD88_obj: pointer type inferred from use (tinf): fn_8020CD88:obj */
#define S8020CD88_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020CD88_obj { S8020CD88_obj_MEMBERS } S8020CD88_obj;
/* S8020CD88_p: pointer type inferred from use (tinf): fn_8020CD88:p */
#define S8020CD88_p_MEMBERS \
    u8 p0[0x98]; \
    f32 f98; \
    f32 f9C;
typedef struct S8020CD88_p { S8020CD88_p_MEMBERS } S8020CD88_p;
/* S8020CE9C_obj: pointer type inferred from use (tinf): fn_8020CE9C:obj */
#define S8020CE9C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020CE9C_obj { S8020CE9C_obj_MEMBERS } S8020CE9C_obj;
/* S8020CE9C_p: pointer type inferred from use (tinf): fn_8020CE9C:p */
#define S8020CE9C_p_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    f32 fA4;
typedef struct S8020CE9C_p { S8020CE9C_p_MEMBERS } S8020CE9C_p;
/* S8020CFEC_obj: pointer type inferred from use (tinf): fn_8020CFEC:obj */
#define S8020CFEC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020CFEC_obj { S8020CFEC_obj_MEMBERS } S8020CFEC_obj;
/* S8020D0E0_obj: pointer type inferred from use (tinf): fn_8020D0E0:obj */
#define S8020D0E0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020D0E0_obj { S8020D0E0_obj_MEMBERS } S8020D0E0_obj;
/* S8020D1A0_obj: pointer type inferred from use (tinf): fn_8020D1A0:obj */
#define S8020D1A0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020D1A0_obj { S8020D1A0_obj_MEMBERS } S8020D1A0_obj;
/* S8020D324_obj: pointer type inferred from use (tinf): fn_8020D324:obj */
#define S8020D324_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020D324_obj { S8020D324_obj_MEMBERS } S8020D324_obj;
/* S8020D4E8_obj: pointer type inferred from use (tinf): fn_8020D4E8:obj */
#define S8020D4E8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020D4E8_obj { S8020D4E8_obj_MEMBERS } S8020D4E8_obj;
/* S8020D5B0_obj: pointer type inferred from use (tinf): fn_8020D5B0:obj */
#define S8020D5B0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020D5B0_obj { S8020D5B0_obj_MEMBERS } S8020D5B0_obj;
/* S8020D5B0_p: pointer type inferred from use (tinf): fn_8020D5B0:p */
#define S8020D5B0_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8020D5B0_p { S8020D5B0_p_MEMBERS } S8020D5B0_p;
/* S8020D5B0_q: pointer type inferred from use (tinf): fn_8020D5B0:q */
#define S8020D5B0_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8020D5B0_q { S8020D5B0_q_MEMBERS } S8020D5B0_q;
/* S8020D5B0_r: pointer type inferred from use (tinf): fn_8020D5B0:r */
#define S8020D5B0_r_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8020D5B0_r { S8020D5B0_r_MEMBERS } S8020D5B0_r;
/* S8020DCB4_obj: pointer type inferred from use (tinf): fn_8020DCB4:obj */
#define S8020DCB4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020DCB4_obj { S8020DCB4_obj_MEMBERS } S8020DCB4_obj;
/* S8020DE64_obj: pointer type inferred from use (tinf): fn_8020DE64:obj */
#define S8020DE64_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020DE64_obj { S8020DE64_obj_MEMBERS } S8020DE64_obj;
/* S8020E2E4_f: pointer type inferred from use (tinf): fn_8020E2E4:f, fn_8020E2E4:obj, fn_8020E2E4:p, fn_8020E2E4:ret, fn_8020E2E4:str */
#define S8020E2E4_f_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020E2E4_f { S8020E2E4_f_MEMBERS } S8020E2E4_f;
/* S8020E2E4_f294: pointer type inferred from use (tinf): pointee of S8020E2E4.f294 */
#define S8020E2E4_f294_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x638]; \
    void *f650;
typedef struct S8020E2E4_f294 { S8020E2E4_f294_MEMBERS } S8020E2E4_f294;
/* S8020E6B0_obj: pointer type inferred from use (tinf): fn_8020E6B0:obj */
#define S8020E6B0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020E6B0_obj { S8020E6B0_obj_MEMBERS } S8020E6B0_obj;
/* S8020E7B8_obj: pointer type inferred from use (tinf): fn_8020E7B8:obj */
#define S8020E7B8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020E7B8_obj { S8020E7B8_obj_MEMBERS } S8020E7B8_obj;
/* S8020E84C_obj: pointer type inferred from use (tinf): fn_8020E84C:obj */
#define S8020E84C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020E84C_obj { S8020E84C_obj_MEMBERS } S8020E84C_obj;
/* S8020E8D8_obj: pointer type inferred from use (tinf): fn_8020E8D8:obj */
#define S8020E8D8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020E8D8_obj { S8020E8D8_obj_MEMBERS } S8020E8D8_obj;
/* S8020E964_obj: pointer type inferred from use (tinf): fn_8020E964:obj */
#define S8020E964_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020E964_obj { S8020E964_obj_MEMBERS } S8020E964_obj;
/* S8020E9F0_obj: pointer type inferred from use (tinf): fn_8020E9F0:obj */
#define S8020E9F0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020E9F0_obj { S8020E9F0_obj_MEMBERS } S8020E9F0_obj;
/* S8020EA7C_obj: pointer type inferred from use (tinf): fn_8020EA7C:obj */
#define S8020EA7C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020EA7C_obj { S8020EA7C_obj_MEMBERS } S8020EA7C_obj;
/* S8020EA7C_p: pointer type inferred from use (tinf): fn_8020EA7C:p */
#define S8020EA7C_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xD4]; \
    f32 fDC; \
    f32 fE0;
typedef struct S8020EA7C_p { S8020EA7C_p_MEMBERS } S8020EA7C_p;
/* S8020EBD4_obj: pointer type inferred from use (tinf): fn_8020EBD4:obj */
#define S8020EBD4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020EBD4_obj { S8020EBD4_obj_MEMBERS } S8020EBD4_obj;
/* S8020EBD4_p: pointer type inferred from use (tinf): fn_8020EBD4:p */
#define S8020EBD4_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xDC]; \
    f32 fE4; \
    f32 fE8;
typedef struct S8020EBD4_p { S8020EBD4_p_MEMBERS } S8020EBD4_p;
/* S8020ED2C_obj: pointer type inferred from use (tinf): fn_8020ED2C:obj */
#define S8020ED2C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020ED2C_obj { S8020ED2C_obj_MEMBERS } S8020ED2C_obj;
/* S8020EF94_obj: pointer type inferred from use (tinf): fn_8020EF94:obj */
#define S8020EF94_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020EF94_obj { S8020EF94_obj_MEMBERS } S8020EF94_obj;
/* S8020F084_obj: pointer type inferred from use (tinf): fn_8020F084:obj */
#define S8020F084_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020F084_obj { S8020F084_obj_MEMBERS } S8020F084_obj;
/* S8020F200_obj: pointer type inferred from use (tinf): fn_8020F200:obj */
#define S8020F200_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020F200_obj { S8020F200_obj_MEMBERS } S8020F200_obj;
/* S8020F3CC_obj: pointer type inferred from use (tinf): fn_8020F3CC:obj */
#define S8020F3CC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020F3CC_obj { S8020F3CC_obj_MEMBERS } S8020F3CC_obj;
/* S8020F560_obj: pointer type inferred from use (tinf): fn_8020F560:obj */
#define S8020F560_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020F560_obj { S8020F560_obj_MEMBERS } S8020F560_obj;
/* S8020F560_p: pointer type inferred from use (tinf): fn_8020F560:p */
#define S8020F560_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8020F560_p { S8020F560_p_MEMBERS } S8020F560_p;
/* S8020F7EC_obj: pointer type inferred from use (tinf): fn_8020F7EC:obj */
#define S8020F7EC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020F7EC_obj { S8020F7EC_obj_MEMBERS } S8020F7EC_obj;
/* S8020F8C4_obj: pointer type inferred from use (tinf): fn_8020F8C4:obj */
#define S8020F8C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020F8C4_obj { S8020F8C4_obj_MEMBERS } S8020F8C4_obj;
/* S8020F998_f294: pointer type inferred from use (tinf): pointee of S8020F998.f294 */
#define S8020F998_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80209AF4_state *f650;
typedef struct S8020F998_f294 { S8020F998_f294_MEMBERS } S8020F998_f294;
/* S8020F998_obj: pointer type inferred from use (tinf): fn_8020F998:obj */
#define S8020F998_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020F998_obj { S8020F998_obj_MEMBERS } S8020F998_obj;
/* S8020FA98_obj: pointer type inferred from use (tinf): fn_8020FA98:obj */
#define S8020FA98_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020FA98_obj { S8020FA98_obj_MEMBERS } S8020FA98_obj;
/* S8020FB64_obj: pointer type inferred from use (tinf): fn_8020FB64:obj */
#define S8020FB64_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020FB64_obj { S8020FB64_obj_MEMBERS } S8020FB64_obj;
/* S8020FC24_obj: pointer type inferred from use (tinf): fn_8020FC24:obj */
#define S8020FC24_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020FC24_obj { S8020FC24_obj_MEMBERS } S8020FC24_obj;
/* S8020FCAC_e: pointer type inferred from use (tinf): fn_8020FCAC:e */
#define S8020FCAC_e_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    struct S8020FCAC_obj *f18; \
    u8 p1C[0x8]; \
    s32 f24;
typedef struct S8020FCAC_e { S8020FCAC_e_MEMBERS } S8020FCAC_e;
/* S8020FCAC_obj: pointer type inferred from use (tinf): fn_8020FCAC:obj */
#define S8020FCAC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8020FCAC_obj { S8020FCAC_obj_MEMBERS } S8020FCAC_obj;
/* S8020FCAC_p: pointer type inferred from use (tinf): fn_8020FCAC:p */
#define S8020FCAC_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8020FCAC_p { S8020FCAC_p_MEMBERS } S8020FCAC_p;
/* S8020FCAC_r: pointer type inferred from use (tinf): fn_8020FCAC:r */
#define S8020FCAC_r_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8020FCAC_r { S8020FCAC_r_MEMBERS } S8020FCAC_r;
/* S80210344_obj: pointer type inferred from use (tinf): fn_80210344:obj */
#define S80210344_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80210344_obj { S80210344_obj_MEMBERS } S80210344_obj;
/* S80210418_obj: pointer type inferred from use (tinf): fn_80210418:obj */
#define S80210418_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80210418_obj { S80210418_obj_MEMBERS } S80210418_obj;
/* S802104E4_obj: pointer type inferred from use (tinf): fn_802104E4:obj */
#define S802104E4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S802104E4_obj { S802104E4_obj_MEMBERS } S802104E4_obj;
/* S802105AC_obj: pointer type inferred from use (tinf): fn_802105AC:obj */
#define S802105AC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S802105AC_obj { S802105AC_obj_MEMBERS } S802105AC_obj;
/* S80210B4C_obj: pointer type inferred from use (tinf): fn_80210B4C:obj */
#define S80210B4C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80210B4C_obj { S80210B4C_obj_MEMBERS } S80210B4C_obj;
/* S80210E90_obj: pointer type inferred from use (tinf): fn_80210E90:obj */
#define S80210E90_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80210E90_obj { S80210E90_obj_MEMBERS } S80210E90_obj;
/* S80210F3C_obj: pointer type inferred from use (tinf): fn_80210F3C:obj */
#define S80210F3C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80210F3C_obj { S80210F3C_obj_MEMBERS } S80210F3C_obj;
/* S80211054_obj: pointer type inferred from use (tinf): fn_80211054:obj */
#define S80211054_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80211054_obj { S80211054_obj_MEMBERS } S80211054_obj;
/* S802111F0_obj: pointer type inferred from use (tinf): fn_802111F0:obj */
#define S802111F0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S802111F0_obj { S802111F0_obj_MEMBERS } S802111F0_obj;
/* S802111F0_p: pointer type inferred from use (tinf): fn_802111F0:p */
#define S802111F0_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S802111F0_p { S802111F0_p_MEMBERS } S802111F0_p;
/* S802112E8_obj: pointer type inferred from use (tinf): fn_802112E8:obj */
#define S802112E8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S802112E8_obj { S802112E8_obj_MEMBERS } S802112E8_obj;
/* S8021163C_temp_r3: pointer type inferred from use (tinf): fn_8021163C:temp_r3 */
#define S8021163C_temp_r3_MEMBERS \
    void *f0; \
    u8 p4[0x298]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0;
typedef struct S8021163C_temp_r3 { S8021163C_temp_r3_MEMBERS } S8021163C_temp_r3;
/* S80211738_obj: pointer type inferred from use (tinf): fn_80211738:obj */
#define S80211738_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80211738_obj { S80211738_obj_MEMBERS } S80211738_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct S80209388_f294 S80209388_f294;
typedef struct S8020A5D8_f294 S8020A5D8_f294;
typedef struct S8020AC54_f294 S8020AC54_f294;
typedef struct S8020B080_f294 S8020B080_f294;
typedef struct S8020B954_f294 S8020B954_f294;
typedef struct S8020C5A4_f294 S8020C5A4_f294;
typedef struct S8020C704_f294 S8020C704_f294;
typedef struct S8020D5B0_f294 S8020D5B0_f294;
typedef struct S8020E2E4_f294_f650 S8020E2E4_f294_f650;
typedef struct S8020FCAC_f294 S8020FCAC_f294;
typedef struct S80209388_f294_f650 S80209388_f294_f650;
typedef struct S8020A5D8_f294_f650 S8020A5D8_f294_f650;
typedef struct S8020AC54_f294_f650 S8020AC54_f294_f650;
typedef struct S8020B080_f294_f650 S8020B080_f294_f650;
typedef struct S8020B954_f294_f650 S8020B954_f294_f650;
typedef struct S8020C5A4_f294_f650 S8020C5A4_f294_f650;
typedef struct S8020D5B0_f294_f650 S8020D5B0_f294_f650;
typedef struct S8020FCAC_f294_f650 S8020FCAC_f294_f650;
typedef struct T_VariantClear09AF4_obj T_VariantClear09AF4_obj;
typedef struct T_fn_8020A088_p T_fn_8020A088_p;
typedef struct T_fn_8020C8CC_p T_fn_8020C8CC_p;
typedef struct T_fn_8020D324_q T_fn_8020D324_q;
typedef struct T_fn_8020D5B0_base T_fn_8020D5B0_base;
typedef struct T_fn_8020DCB4_q T_fn_8020DCB4_q;
typedef struct T_fn_8020DE64_manager T_fn_8020DE64_manager;
typedef struct T_fn_8020E2E4_p1000 T_fn_8020E2E4_p1000;
typedef struct T_fn_8020ED2C_q T_fn_8020ED2C_q;
typedef struct T_fn_8020F200_p T_fn_8020F200_p;
typedef struct T_fn_8020F8C4_p T_fn_8020F8C4_p;
typedef struct T_fn_8020FCAC_q T_fn_8020FCAC_q;
typedef struct T_fn_80211448_obj T_fn_80211448_obj;
typedef struct T_fn_8021153C_obj T_fn_8021153C_obj;
typedef struct T_80209388_32 T_80209388_32;
typedef struct T_80209388_32_f38 T_80209388_32_f38;
typedef struct T_80209388_34 T_80209388_34;
#define S80209388_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80209388_f294_f650 *f650;
struct S80209388_f294 { S80209388_f294_MEMBERS };
#define S8020A5D8_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8020A5D8_f294_f650 *f650;
struct S8020A5D8_f294 { S8020A5D8_f294_MEMBERS };
#define S8020AC54_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8020AC54_f294_f650 *f650;
struct S8020AC54_f294 { S8020AC54_f294_MEMBERS };
#define S8020B080_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8020B080_f294_f650 *f650;
struct S8020B080_f294 { S8020B080_f294_MEMBERS };
#define S8020B954_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8020B954_f294_f650 *f650;
struct S8020B954_f294 { S8020B954_f294_MEMBERS };
#define S8020C5A4_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8020C5A4_f294_f650 *f650;
struct S8020C5A4_f294 { S8020C5A4_f294_MEMBERS };
#define S8020C704_f294_MEMBERS \
    u8 p0[0x628]; \
    s32 f628;
struct S8020C704_f294 { S8020C704_f294_MEMBERS };
#define S8020D5B0_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8020D5B0_f294_f650 *f650;
struct S8020D5B0_f294 { S8020D5B0_f294_MEMBERS };
#define S8020E2E4_f294_f650_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct S8020E2E4_f294_f650 { S8020E2E4_f294_f650_MEMBERS };
#define S8020FCAC_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8020FCAC_f294_f650 *f650;
struct S8020FCAC_f294 { S8020FCAC_f294_MEMBERS };
#define S80209388_f294_f650_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C;
struct S80209388_f294_f650 { S80209388_f294_f650_MEMBERS };
#define S8020A5D8_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S8020A5D8_f294_f650 { S8020A5D8_f294_f650_MEMBERS };
#define S8020AC54_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S8020AC54_f294_f650 { S8020AC54_f294_f650_MEMBERS };
#define S8020B080_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S8020B080_f294_f650 { S8020B080_f294_f650_MEMBERS };
#define S8020B954_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S8020B954_f294_f650 { S8020B954_f294_f650_MEMBERS };
#define S8020C5A4_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S8020C5A4_f294_f650 { S8020C5A4_f294_f650_MEMBERS };
#define S8020D5B0_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S8020D5B0_f294_f650 { S8020D5B0_f294_f650_MEMBERS };
#define S8020FCAC_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S8020FCAC_f294_f650 { S8020FCAC_f294_f650_MEMBERS };
#define T_VariantClear09AF4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_VariantClear09AF4_obj { T_VariantClear09AF4_obj_MEMBERS };
#define T_fn_8020A088_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020A088_p { T_fn_8020A088_p_MEMBERS };
#define T_fn_8020C8CC_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020C8CC_p { T_fn_8020C8CC_p_MEMBERS };
#define T_fn_8020D324_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020D324_q { T_fn_8020D324_q_MEMBERS };
#define T_fn_8020D5B0_base_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020D5B0_base { T_fn_8020D5B0_base_MEMBERS };
#define T_fn_8020DCB4_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020DCB4_q { T_fn_8020DCB4_q_MEMBERS };
#define T_fn_8020DE64_manager_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020DE64_manager { T_fn_8020DE64_manager_MEMBERS };
#define T_fn_8020E2E4_p1000_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020E2E4_p1000 { T_fn_8020E2E4_p1000_MEMBERS };
#define T_fn_8020ED2C_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020ED2C_q { T_fn_8020ED2C_q_MEMBERS };
#define T_fn_8020F200_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020F200_p { T_fn_8020F200_p_MEMBERS };
#define T_fn_8020F8C4_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020F8C4_p { T_fn_8020F8C4_p_MEMBERS };
#define T_fn_8020FCAC_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8020FCAC_q { T_fn_8020FCAC_q_MEMBERS };
#define T_fn_80211448_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80211448_obj { T_fn_80211448_obj_MEMBERS };
#define T_fn_8021153C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8021153C_obj { T_fn_8021153C_obj_MEMBERS };
#define T_80209388_32_MEMBERS \
    u8 p0[0x38]; \
    struct T_80209388_32_f38 *f38;
struct T_80209388_32 { T_80209388_32_MEMBERS };
#define T_80209388_32_f38_MEMBERS \
    u8 p0[0xB0]; \
    struct S80209388_obj *fB0;
struct T_80209388_32_f38 { T_80209388_32_f38_MEMBERS };
#define T_80209388_34_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct T_80209388_34 { T_80209388_34_MEMBERS };
extern void *lbl_8040A800[0x1CE];
extern void *lbl_8040AF4C[0x7];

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

typedef struct {
    u8 pad0[0x10];
    s32 count;
    Variant a;
    Variant b;
    Variant c;
} VarObj802105AC;
static inline void ReleaseObject09AF4(S_ReleaseObject09AF4_80209388 *obj) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
if(obj) {s32 count=obj->f8-1; obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}
}
static inline void VariantClear09AF4(Variant *v) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
T_VariantClear09AF4_obj *obj=v->obj;
v->value.i=0;v->type=0;
if(obj && --obj->f8==0)fn_8037D0E8(obj,0);
v->obj=0;
}

static inline void *NewString8020E2E4(void *dst, const char *name) {
 s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
 s32 strlen(const char *);
 u32 flag;
 s32 len;
 void *ret;
 flag = name != 0;
 if (flag) flag = *(s8 *)name != 0;
 if (flag) {
  len = strlen(name);
  if (!name || len <= 0) ret = 0;
  else ret = (void *)fn_803ACD98(dst, name, len, 0);
 } else ret = 0;
 return ret;
}

static inline const char *VariantStr80209388(void *self) {
 extern u32 lbl_8056ED60[2];
 extern void *lbl_8056FC10;
 if (((S_VariantStr80209388_80209388 *)self)->f24 != 2) return (const char *)lbl_8056ED60;
 if (((S_VariantStr80209388_80209388 *)self)->f18 != NULL) return ((char *)((S_VariantStr80209388_80209388 *)self)->f18) + 0xC;
 return (const char *)lbl_8056FC10;
}

#pragma cplusplus on
#include "cpp/Obj803DFE00.hpp"
struct VInit {
    virtual void v0();
    virtual void init();
    virtual void uninit();
};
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
extern "C" void *fn_8001787C(s32);
extern "C" s32 fn_800A6B60(void);
extern "C" void *fn_800D4234(void *, s32);
extern "C" M2C_UNK fn_8009AE54(s32, Variant *);
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus off
void fn_80209388(S80209388 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009466C(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 fn_80090578(void **);
    M2C_UNK fn_8009008C(void **, void **, void *);
    M2C_UNK fn_8008F8D0(void **, void **, void *);
    s32 fn_8007100C(s32, const char *);
    M2C_UNK fn_802026A8(s32, void *);
    s32 fn_80009854(void);
    s32 fn_80090650(const char *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 strlen(const char *);
    extern void *lbl_8056FC10;
    typedef struct {
        union {
            u16 id;
            s32 raw;
        } u;
        s32 value;
        s32 a;
        s32 b;
    } Info;
    Variant w, v;
    Info info;
    void *s30, *s2C, *s28, *s24, *s20;
    s32 f6, f5, f4, f3, f2, f1;
    s32 p, q, r, t;
    s32 x, y, z;
    S80209388_obj *obj;
    s32 count;

    p = fn_80095D1C(0x1000);
    q = fn_80095D1C(0x100B);
    r = fn_80095D1C(0x1003);
    t = fn_80095D1C(0x114);
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f10 < 2) {
            obj = arg0->f2C;
            arg0->f28 = 0;
            arg0->f38 = 0;
            if (obj) {count = ((S80209388_obj *)obj)->f8 - 1; ((S80209388_obj *)obj)->f8 = count; if (!count) fn_8037D0E8(obj, 0);}
            arg0->f2C = 0;
        }
        if (arg0->f10 < 3) {
            obj = arg0->f40;
            arg0->f3C = 0;
            arg0->f4C = 0;
            if (obj) {count = ((S80209388_obj *)obj)->f8 - 1; ((S80209388_obj *)obj)->f8 = count; if (!count) fn_8037D0E8(obj, 0);}
            arg0->f40 = 0;
        }
        fn_80094348(q, 0x100B1000);
        arg0->f2C0++;
        /* fall through */
    case 1:
        if (((Obj8040A4D0 *)q)->f4 & 0x80000000) {
            break;
        }
        if (((S80209388_p *)p)->fB0 != NULL) {
            info.u.raw = 0;
            info.value = 0;
            info.a = 0;
            info.b = 0;
            obj = ((T_80209388_32 *)((S80209388_p *)p)->fB0)->f38->fB0;
            info.u.id = obj != NULL ? M2C_FIELD(obj, u16 *, 8) : 0;
            info.value = VariantInt((Variant *)((u8 *)arg0 + 0x28));
            info.a = arg0->f1C;
            info.b = arg0->f20;
            s2C = NewString8020E2E4(&s2C, VariantStr80209388(arg0));
            x = fn_80090578(&s2C);
            ReleaseObject09AF4(s2C);
            if (x != 0) {
                info.a = 0;
                s28 = NewString8020E2E4(&s28, VariantStr80209388(arg0));
                fn_8009008C(&s24, &s28, arg0->f294);
                info.b = fn_8007100C(t, s24 != NULL ? (char *)s24 + 0xC : (char *)lbl_8056FC10);
                ReleaseObject09AF4(s24);
                ReleaseObject09AF4(s28);
            }
            fn_802026A8(r, &info);
        }
        s20 = NewString8020E2E4(&s20, VariantStr80209388(arg0));
        fn_8008F8D0(&s30, &s20, arg0->f294);
        ReleaseObject09AF4(s20);
        {
            const char *name = s30 != NULL ? (char *)s30 + 0xC : (char *)lbl_8056FC10;
            s32 len, ret;
            ReleaseObject09AF4(((S80209388_p *)p)->fBC);
            if (name != NULL && *name != 0) {
                len = strlen(name);
                if (name == NULL || len <= 0) ret = 0;
                else ret = fn_803ACD98((void *)(p + 0xBC), name, len, 0);
                ((S80209388_p *)p)->fBC = (S_ReleaseObject09AF4_80209388 *)(ret);
            } else {
                ((S80209388_p *)p)->fBC = 0;
            }
        }
        x = arg0->f2B8;
        y = VariantInt((Variant *)((u8 *)arg0 + 0x28));
        if (fn_80009854() != 0) {
            y = 0;
        }
        if (arg0->f4C == 0) z = arg0->f3C;
        else if (arg0->f4C == 1) z = (s32)M2C_FIELD(arg0, f32 *, 0x3C);
        else z = 0;
        f1 = x;
        f2 = z;
        f3 = y;
        f4 = arg0->f294->f650->f14;
        f5 = arg0->f20;
        f6 = arg0->f1C;
        fn_8009466C(p, 0x10001000, &f6, &f5, &f4, &f3, &f2, &f1);
        arg0->f294->f650->f1C++;
        if (fn_80090650(s30 != NULL ? (char *)s30 + 0xC : (char *)lbl_8056FC10) == 0) {
            if (arg0->f4C == 0) z = arg0->f3C;
            else if (arg0->f4C == 1) z = (s32)M2C_FIELD(arg0, f32 *, 0x3C);
            else z = 0;
            if (z == 0) {
                w.obj = NULL;
                w.value.i = 0;
                w.type = 0;
                arg0->f2BC |= 0x80;
                fn_8009AE54((s32)arg0 + 0x29C, &w);
                if (&w.obj != 0) {obj = w.obj; if (obj) {count = ((S80209388_obj *)obj)->f8 - 1; ((S80209388_obj *)obj)->f8 = count; if (!count) fn_8037D0E8(obj, 0);}}
                ReleaseObject09AF4(s30);
                break;
            }
        }
        ReleaseObject09AF4(s30);
        arg0->f2C0++;
        break;
    case 2:
        if (!(((S80209388_p *)p)->f4 & 0x80000000)) {
            v.value.i = ((S80209388_p *)p)->f80;
            v.obj = NULL;
            v.type = 0;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
            if (&v.obj != 0) {obj = v.obj; if (obj) {count = ((S80209388_obj *)obj)->f8 - 1; ((S80209388_obj *)obj)->f8 = count; if (!count) fn_8037D0E8(obj, 0);}}
        }
        break;
    }
}

void fn_80209AF4(S80209AF4 *arg0)
{
  s32 fn_80095D1C(s32);
  M2C_UNK fn_8009466C(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
  M2C_UNK fn_800943B0(s32, s32, s32 *);
  Variant v;
  Variant w;
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
  s32 f;
  s32 g;
  s32 ta;
  s32 tb;
  s32 tc;
  s32 td;
  s8 *new_var2; /* (perm2) a second web for q: it then stays a named value coloured first */
  s32 te;
  void *obj;
  void *table;
  void *state;
  s32 count;
  s32 value;
  s32 q;
  u8 *new_var;
  s32 p = fn_80095D1C(0x1002);
  void *manager;
  q = fn_80095D1C(0x1000);
  manager = ((T_80209388_34 *)(((S80209AF4_p *)p)->f98))->f38;
  switch (arg0->f2C0)
  {
    case 0:
      if ((arg0->f10) < 4)
    {
      obj = arg0->f54;
      arg0->f50 = 0;
      arg0->f60 = 0;
      if (obj)
      {
        count = (((S80209AF4_obj *)obj)->f8) - 1;
        ((S80209AF4_obj *)obj)->f8 = count;
        if (!count)
        {
          fn_8037D0E8(obj, 0);
        }
      }
      arg0->f54 = 0;
    }
      if ((arg0->f10) < 5)
    {
      obj = arg0->f68;
      arg0->f64 = 0;
      arg0->f74 = 0;
      if (obj)
      {
        count = (((S80209AF4_obj *)obj)->f8) - 1;
        ((S80209AF4_obj *)obj)->f8 = count;
        if (!count)
        {
          fn_8037D0E8(obj, 0);
        }
      }
      arg0->f68 = 0;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 20));
      if (value != ((((S80209AF4_manager *)manager)->fB0) ? ((((S80209AF4_manager *)manager)->fB0)->f8) : (0)))
    {
      goto send;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 40));
      new_var2 = (s8 *) q;
      if (value != ((((S80209AF4_manager *)manager)->fB0) ? ((((S80209AF4_manager *)manager)->fB0)->fA) : (0)))
    {
      goto send;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 60));
      if (value != ((((S80209AF4_manager *)manager)->fB0) ? ((((S80209AF4_manager *)manager)->fB0)->fC) : (0)))
    {
      goto send;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 80));
      new_var = ((u8 *) arg0) + 40;
      if (value != ((((S80209AF4_manager *)manager)->fB0) ? ((((S80209AF4_manager *)manager)->fB0)->fE) : (0)))
    {
      goto send;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 100));
      if (value != (*((s32 *) (new_var2 + 0xf0))))
    {
      goto send;
    }
    {
      v.obj = 0;
      v.value.i = 0;
      v.type = 0;
      arg0->f2BC |= 0x80;
      fn_8009AE54(((s32) arg0) + 0x29c, &v);
      if ((&v.obj) != 0)
      {
        obj = v.obj;
        if (obj)
        {
          count = (((S80209AF4_obj *)obj)->f8) - 1;
          ((S80209AF4_obj *)obj)->f8 = count;
          if (!count)
          {
            fn_8037D0E8(obj, 0);
          }
        }
      }
      return;
    }
      send:
    ta = VariantInt((Variant *) (((u8 *) arg0) + 20));
      tb = VariantInt((Variant *) (((u8 *) arg0) + 40));
      tc = VariantInt((Variant *) (((u8 *) arg0) + 60));
      td = VariantInt((Variant *) (((u8 *) arg0) + 80));
      te = VariantInt((Variant *) (((u8 *) arg0) + 100));
      f = te;
      e = td;
      d = tc;
      c = tb;
      b = ta;
      a = 0;
      fn_8009466C(p, 0x10021002, &a, &b, &c, &d, &e, &f);
      (arg0->f2C0)++;
      break;

    case 1:
      if (!((((S80209AF4_p *)p)->f4) & 0x80000000))
    {
      state = (arg0->f294)->f650;
      if ((((S80209AF4_state *)state)->f1C) <= 0)
      {
        (((S80209AF4_state *)state)->f1C)++;
        g = ((arg0->f294)->f650)->f14;
        fn_800943B0(p, 0x10021000, &g);
        w.obj = 0;
        w.value.i = 0;
        w.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54(((s32) arg0) + 0x29c, &w);
        if ((&w.obj) != 0)
        {
          obj = w.obj;
          if (obj)
          {
            count = (((S80209AF4_obj *)obj)->f8) - 1;
            ((S80209AF4_obj *)obj)->f8 = (((S80209AF4_obj *)obj)->f8) - 1;
            if (!count)
            {
              fn_8037D0E8(obj, 0);
            }
          }
        }
      }
    }
      break;

  }

}
void fn_80209FC4(S80209FC4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    S80209FC4_obj *obj;
    s32 count;

    p = fn_80095D1C(0x1002);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p, 0x10021001);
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

void fn_8020A088(S8020A088 *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
Variant fn_800A6B68(s32,s32);

Variant a,t,b;
s32 n;
f32 f;
s32 p,x,count;
f32 value;
S8020A088_obj *obj;
p=fn_80095D1C(0x1000);
switch(arg0->f2C0) {
case 0:
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)M2C_FIELD(arg0,f32*,0x14);
else x=0;
if(x!=0) {a.obj=0;a.value.i=0;a.type=0; arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29c,&a);if(&a.obj!=NULL) { obj=a.obj; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) fn_8037D0E8(obj,0);}}return;}
t=fn_800A6B68(2,1);
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)M2C_FIELD(arg0,f32*,0x14);
else x=0;
if(t.type==0) value=(f32)t.value.i;
else if(t.type==1) value=t.value.f;
else value=0.0f;
f=value;n=x;
fn_8009442C(p,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL) { obj=t.obj; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
arg0->f2C0++;
return;
case 1:
if(!(((T_fn_8020A088_p *)p)->f4&0x80000000)) {b.obj=0;b.value.i=0;b.type=0; arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29c,&b);if(&b.obj!=NULL) { obj=b.obj; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) fn_8037D0E8(obj,0);}}}
break;
}
}

void fn_8020A2B4(S8020A2B4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80209200(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020A2B4_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1000);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_80209200(param, value);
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

void fn_8020A370(S8020A370 *arg0) {
 s32 fn_80095D1C(s32);
 M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
 M2C_UNK fn_800944BC(s32,s32,s32*,s32*,s32*);
 M2C_UNK fn_80209200(s32,s32);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 extern u32 lbl_8056ED60[2];
 extern void *lbl_8056FC10;
 Variant a,b;
 s32 x,y,z,w; void *name;
 S8020A370_obj *obj; S80209AF4_state *p; void *str; s32 ref,t;
 s32 handle=fn_80095D1C(0x1000);
 switch(arg0->f2C0){
 case 0:
 if(arg0->f10==1){
 t=VariantInt((Variant*)((u8*)arg0+0x14));
 p=arg0->f294->f650;
 y=p->f14;x=t;
 fn_8009442C(handle,0x10001003,&x,&y);
 p=arg0->f294->f650;
 p->f1C++;
 a.obj=NULL;a.value.i=0;a.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&a);
 if(&a.obj!=NULL){obj=a.obj;if(obj!=NULL){ref=obj->f8-1;obj->f8=ref;if(ref==0)fn_8037D0E8(obj,0);}}
 break;
 }
 if(arg0->f10>=3)fn_80209200(handle,VariantInt((Variant*)((u8*)arg0+0x3C)));
 t=VariantInt((Variant*)((u8*)arg0+0x14));
 if(arg0->f38!=2)str=lbl_8056ED60;
 else {str=arg0->f2C;if(str)str=(u8*)str+0xC;else str=lbl_8056FC10;}
 name=str;w=0;z=t;
 fn_800944BC(handle,0x10001003,&z,&w,(s32*)&name);
 arg0->f2C0++;
 case 1:
 if(!(((S802063A0 *)handle)->f4&0x80000000)){
 b.obj=NULL;b.value.i=0;b.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&b);
 if(&b.obj!=NULL){obj=b.obj;if(obj!=NULL){ref=obj->f8-1;obj->f8=ref;if(ref==0)fn_8037D0E8(obj,0);}}
 }break;
 }
}

void fn_8020A5D8(s32 arg0) {
    void fn_8020A5E8(s32, s32);

    fn_8020A5E8(arg0, 0);
}

void fn_8020A5E0(s32 arg0) {
    void fn_8020A5E8();

    fn_8020A5E8(arg0, 1);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8020A5E8(S8020A5D8 *arg0, s32 arg1) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
M2C_UNK fn_8009466C(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
M2C_UNK fn_800947C8(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*,s32*,s32*);
Variant fn_800A6B68(s32,s32);

extern u32 lbl_8056ED60[2];
extern void *lbl_8056FC10;
s32 v0,v1,v2;
s32 p,q,r;
s32 v4;f32 fv;
Variant t,b;
s32 n;f32 f,converted;
f32 f1;s32 i1;void *a1;s32 j1;
f32 f2;s32 i2;void *a2;s32 j2;void *b2;s32 k2;
f32 f3;s32 i3;void *a3;s32 j3;void *b3;s32 k3;void *c3;s32 l3;
void *x,*y,*z,*obj;
s32 count,ok,num,value;
p=fn_80095D1C(0x1002);
q=fn_80095D1C(0x1000);
r=fn_80095D1C(0x1004);
fn_80095D1C(0x114);
if(arg1){
if(arg0->f60==0)v0=arg0->f50;else if(arg0->f60==1)v0=(s32)M2C_FIELD(arg0,f32*,0x50);else v0=0;
if(arg0->f74==0)v1=arg0->f64;else if(arg0->f74==1)v1=(s32)M2C_FIELD(arg0,f32*,0x64);else v1=0;
if(arg0->f88==0)v2=arg0->f78;else if(arg0->f88==1)v2=(s32)M2C_FIELD(arg0,f32*,0x78);else v2=0;
if(arg0->f9C==0)fv=(f32)arg0->f8C;else if(arg0->f9C==1)fv=M2C_FIELD(arg0,f32*,0x8c);else fv=0.0f;
if(arg0->fB0==0)v4=arg0->fA0;else if(arg0->fB0==1)v4=(s32)M2C_FIELD(arg0,f32*,0xa0);else v4=0;
}else{
v2=0;v1=0;v0=0;
if(arg0->f60==0)fv=(f32)arg0->f50;else if(arg0->f60==1)fv=M2C_FIELD(arg0,f32*,0x50);else fv=0.0f;
if(arg0->f74==0)v4=arg0->f64;else if(arg0->f74==1)v4=(s32)M2C_FIELD(arg0,f32*,0x64);else v4=0;
}
switch(arg0->f2C0){
case 0:fn_80094348(r,1);arg0->f2C0++;
case 1:if(((S8020A5E8_r *)r)->f4&0x80000000)break;arg0->f2C0++;
case 2:if(arg0->f294->f650->f1C>0)break;arg0->f2C0++;
case 3:t=fn_800A6B68(2,1);
if(t.type==0)converted=(f32)t.value.i;else if(t.type==1)converted=t.value.f;else converted=0.0f;
f=converted;
n=1;fn_8009442C(q,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL){obj=t.obj;if(obj){count=((S8020A5E8_obj *)obj)->f8-1;((S8020A5E8_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
((S8020A5E8_q *)q)->f4|=0x8000;arg0->f2C0++;
case 4:if(((S8020A5E8_q *)q)->f4&0x80000000)break;
ok=0;if(((S8020A5E8_q *)q)->f4&0x40){if(((S8020A5E8_q *)q)->f94*((S8020A5E8_q *)q)->f98>=1.0f)ok=1;}if(!ok)break;
arg0->f2C0++;
case 5:num=0;if(arg0->f24==2)num=1;if(arg0->f38==2)num++;if(arg0->f4C==2)num++;
switch(num){
case 1:if(arg0->f24!=2) x=lbl_8056ED60; else {x=arg0->f18;if(x)x=(u8*)x+12;else x=lbl_8056FC10;}
j1=v0;a1=x;i1=v4;f1=fv;fn_80094540(r,0x10041000,(s32*)&f1,&i1,(s32*)&a1,&j1);break;
case 2:if(arg0->f24!=2) x=lbl_8056ED60; else {x=arg0->f18;if(x)x=(u8*)x+12;else x=lbl_8056FC10;}if(arg0->f38!=2) y=lbl_8056ED60; else {y=arg0->f2C;if(y)y=(u8*)y+12;else y=lbl_8056FC10;}
k2=v1;b2=y;j2=v0;a2=x;i2=v4;f2=fv;fn_8009466C(r,0x10041000,(s32*)&f2,&i2,(s32*)&a2,&j2,(s32*)&b2,&k2);break;
case 3:if(arg0->f24!=2) x=lbl_8056ED60; else {x=arg0->f18;if(x)x=(u8*)x+12;else x=lbl_8056FC10;}if(arg0->f38!=2) y=lbl_8056ED60; else {y=arg0->f2C;if(y)y=(u8*)y+12;else y=lbl_8056FC10;}if(arg0->f4C!=2) z=lbl_8056ED60; else {z=arg0->f40;if(z)z=(u8*)z+12;else z=lbl_8056FC10;}
l3=v2;c3=z;k3=v1;b3=y;j3=v0;a3=x;i3=v4;f3=fv;fn_800947C8(r,0x10041000,(s32*)&f3,&i3,(s32*)&a3,&j3,(s32*)&b3,&k3,(s32*)&c3,&l3);break;
}
arg0->f2C0++;
case 6:if(((S8020A5E8_r *)r)->f4&0x80000000)break;
value=((S8020A5E8_r *)r)->f80;
fn_80094348(p,0x10021003);((S8020A5E8_q *)q)->f4&=~0x8000;
fn_80094348(r,2);
b.obj=0;b.value.i=value;b.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29c,&b);if(&b.obj!=NULL){obj=b.obj;if(obj){count=((S8020A5E8_obj *)obj)->f8-1;((S8020A5E8_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}
#pragma opt_common_subs reset

void fn_8020AC54(S8020AC54 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_800945D0(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant fn_800A6B68(s32, s32);
    M2C_UNK fn_801D4B58(s32, void *, void *, void *, void *, void *, void *);
    M2C_UNK fn_801D48D8(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);

    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant t;
    Variant v;
    s32 r;
    s32 q;
    s32 p;
    s32 n;
    f32 f;
    f32 x;
    void *obj;
    s32 count;
    u32 flags;
    s32 ok;
    void *str;
    f32 fa;
    s32 ia, ib, ic, id;
    f32 ta;
    s32 tb, tc, td, te;
    s32 value;

    r = fn_80095D1C(0x1002);
    q = fn_80095D1C(0x1000);
    p = fn_80095D1C(0x1005);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p, 1);
        arg0->f2C0 += 1;
    case 1:
        if (((Obj804079A8 *)p)->f4 & 0x80000000) {
            break;
        }
        arg0->f2C0 += 1;
    case 2:
        if (arg0->f294->f650->f1C > 0) {
            break;
        }
        arg0->f2C0 += 1;
    case 3:
        t = fn_800A6B68(2, 1);
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = 0.0f;
        f = x;
        n = 1;
        fn_8009442C(q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = t.obj;
            if (obj != NULL) {
                count = ((S8020AC54_obj *)obj)->f8 - 1;
                ((S8020AC54_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        ((S8020A5E8_q *)q)->f4 |= 0x8000;
        arg0->f2C0 += 1;
    case 4:
        flags = ((S8020A5E8_q *)q)->f4;
        if (flags & 0x80000000) {
            break;
        }
        ok = 0;
        if ((flags & 0x40) && ((S8020A5E8_q *)q)->f94 * ((S8020A5E8_q *)q)->f98 >= 1.0f) {
            ok = 1;
        }
        if (!ok) {
            break;
        }
        arg0->f2C0 += 1;
    case 5:
        if (arg0->f24 != 2) str = lbl_8056ED60;
        else {
            str = arg0->f18;
            if (str) str = (u8 *)str + 0xC;
            else str = lbl_8056FC10;
        }
        fn_801D4B58(p, arg0->f294, str, str, str, str, str);
        if (arg0->f38 == 0) ta = (f32)arg0->f28;
        else if (arg0->f38 == 1) ta = M2C_FIELD(arg0, f32 *, 0x28);
        else ta = 0.0f;
        tb = VariantInt((Variant *)((u8 *)arg0 + 0x3C));
        tc = VariantInt((Variant *)((u8 *)arg0 + 0x50));
        td = VariantInt((Variant *)((u8 *)arg0 + 0x64));
        te = VariantInt((Variant *)((u8 *)arg0 + 0x78));
        id = te;
        ic = td;
        ib = tc;
        ia = tb;
        fa = ta;
        fn_800945D0(p, 0x10051000, &fa, &ia, &ib, &ic, &id);
        arg0->f2C0 += 1;
    case 6:
        if (!(((Obj804079A8 *)p)->f4 & 0x80000000)) {
            fn_80094348(r, 0x10021003);
            ((S8020A5E8_q *)q)->f4 &= ~0x8000;
            value = ((Obj804079A8 *)p)->f80;
            fn_80094348(p, 2);
            fn_801D48D8(p);
            v.obj = NULL;
            v.value.i = value;
            v.type = 0;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = ((S8020AC54_obj *)obj)->f8 - 1;
                    ((S8020AC54_obj *)obj)->f8 = count;
                    if (count == 0) fn_8037D0E8(obj, 0);
                }
            }
        }
        break;
    }
}

void fn_8020B080(S8020B080 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_800945D0(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant fn_800A6B68(s32, s32);
    M2C_UNK fn_801D4B58(s32, void *, void *, void *, void *, void *, void *);
    M2C_UNK fn_801D48D8(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);

    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant t;
    Variant v;
    s32 r;
    s32 q;
    s32 p;
    s32 n;
    f32 f;
    f32 x;
    void *obj;
    s32 count;
    u32 flags;
    s32 ok;
    void *str, *str2, *str3, *str4, *str5;
    f32 fa;
    s32 ia, ib, ic, id;
    f32 ta;
    s32 tb, tc, td, te;
    s32 value;

    r = fn_80095D1C(0x1002);
    q = fn_80095D1C(0x1000);
    p = fn_80095D1C(0x1005);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p, 1);
        arg0->f2C0 += 1;
    case 1:
        if (((Obj804079A8 *)p)->f4 & 0x80000000) {
            break;
        }
        arg0->f2C0 += 1;
    case 2:
        if (arg0->f294->f650->f1C > 0) {
            break;
        }
        arg0->f2C0 += 1;
    case 3:
        t = fn_800A6B68(2, 1);
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = 0.0f;
        f = x;
        n = 1;
        fn_8009442C(q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = t.obj;
            if (obj != NULL) {
                count = ((S8020B080_obj *)obj)->f8 - 1;
                ((S8020B080_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        ((S8020A5E8_q *)q)->f4 |= 0x8000;
        arg0->f2C0 += 1;
    case 4:
        flags = ((S8020A5E8_q *)q)->f4;
        if (flags & 0x80000000) {
            break;
        }
        ok = 0;
        if ((flags & 0x40) && ((S8020A5E8_q *)q)->f94 * ((S8020A5E8_q *)q)->f98 >= 1.0f) {
            ok = 1;
        }
        if (!ok) {
            break;
        }
        arg0->f2C0 += 1;
    case 5:
        if (arg0->f24 != 2) str = lbl_8056ED60;
        else {
            str = arg0->f18;
            if (str) str = (u8 *)str + 0xC;
            else str = lbl_8056FC10;
        }
        if (arg0->f38 != 2) str2=lbl_8056ED60;
else {str2=arg0->f2C;if(str2) str2=(u8*)str2+12;else str2=lbl_8056FC10;}
if (arg0->f4C != 2) str3=lbl_8056ED60;
else {str3=arg0->f40;if(str3) str3=(u8*)str3+12;else str3=lbl_8056FC10;}
if (arg0->f60 != 2) str4=lbl_8056ED60;
else {str4=arg0->f54;if(str4) str4=(u8*)str4+12;else str4=lbl_8056FC10;}
if (arg0->f74 != 2) str5=lbl_8056ED60;
else {str5=arg0->f68;if(str5) str5=(u8*)str5+12;else str5=lbl_8056FC10;}
fn_801D4B58(p, arg0->f294, str, str2, str3, str4, str5);
        if (arg0->f88 == 0) ta = (f32)arg0->f78;
        else if (arg0->f88 == 1) ta = M2C_FIELD(arg0, f32 *, 0x78);
        else ta = 0.0f;
        tb = VariantInt((Variant *)((u8 *)arg0 + 0x8C));
        tc = VariantInt((Variant *)((u8 *)arg0 + 0xA0));
        td = VariantInt((Variant *)((u8 *)arg0 + 0xB4));
        te = VariantInt((Variant *)((u8 *)arg0 + 0xC8));
        id = te;
        ic = td;
        ib = tc;
        ia = tb;
        fa = ta;
        fn_800945D0(p, 0x10051000, &fa, &ia, &ib, &ic, &id);
        arg0->f2C0 += 1;
    case 6:
        if (!(((Obj804079A8 *)p)->f4 & 0x80000000)) {
            fn_80094348(r, 0x10021003);
            ((S8020A5E8_q *)q)->f4 &= ~0x8000;
            value = ((Obj804079A8 *)p)->f80;
            fn_80094348(p, 2);
            fn_801D48D8(p);
            v.obj = NULL;
            v.value.i = value;
            v.type = 0;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = ((S8020B080_obj *)obj)->f8 - 1;
                    ((S8020B080_obj *)obj)->f8 = count;
                    if (count == 0) fn_8037D0E8(obj, 0);
                }
            }
        }
        break;
    }
}

void fn_8020B54C(S8020B54C *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801D4810(s32, s32, s32, f32, f32);
    
    Variant v;
    f32 a, b;
    s32 p;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x1005);
    if (arg0->f10 <= 2) {
        if (arg0->f24 == 0) a = (f32)arg0->f14;
        else if (arg0->f24 == 1) a = M2C_FIELD(arg0,f32 *,0x14);
        else a = 0.0f;
        if (arg0->f38 == 0) b = (f32)arg0->f28;
        else if (arg0->f38 == 1) b = M2C_FIELD(arg0,f32 *,0x28);
        else b = 0.0f;
        fn_801D4810(p, 0, 0x10, a, b);
    } else {
        if (arg0->f24 == 0) a = (f32)arg0->f14;
        else if (arg0->f24 == 1) a = M2C_FIELD(arg0,f32 *,0x14);
        else a = 0.0f;
        if (arg0->f38 == 0) b = (f32)arg0->f28;
        else if (arg0->f38 == 1) b = M2C_FIELD(arg0,f32 *,0x28);
        else b = 0.0f;
        fn_801D4810(p, 1, VariantInt((Variant *)((u8 *)arg0 + 0x3C)), a, b);
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((S8020B54C_obj *)obj)->f8 - 1;
            ((S8020B54C_obj *)obj)->f8 = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8020B724(S8020B724 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801D4910(s32, s32, f32, f32, f32, f32, f32, f32);
    
    Variant v;
    s32 h;
    s32 n;
    f32 a, b, c, d, e, f;
    S8020B724_obj *obj;
    s32 count;
    h = fn_80095D1C(0x1005);
    if (arg0->f24 == 0) n = arg0->f14;
    else if (arg0->f24 == 1) n = (s32)M2C_FIELD(arg0,f32 *,0x14);
    else n = 0;
    if (arg0->f38 == 0) a = (f32)arg0->f28;
    else if (arg0->f38 == 1) a = M2C_FIELD(arg0,f32 *,0x28);
    else a = 0.0f;
    if (arg0->f4C == 0) b = (f32)arg0->f3C;
    else if (arg0->f4C == 1) b = M2C_FIELD(arg0,f32 *,0x3C);
    else b = 0.0f;
    if (arg0->f60 == 0) c = (f32)arg0->f50;
    else if (arg0->f60 == 1) c = M2C_FIELD(arg0,f32 *,0x50);
    else c = 0.0f;
    if (arg0->f74 == 0) d = (f32)arg0->f64;
    else if (arg0->f74 == 1) d = M2C_FIELD(arg0,f32 *,0x64);
    else d = 0.0f;
    if (arg0->f88 == 0) e = (f32)arg0->f78;
    else if (arg0->f88 == 1) e = M2C_FIELD(arg0,f32 *,0x78);
    else e = 0.0f;
    if (arg0->f9C == 0) f = (f32)arg0->f8C;
    else if (arg0->f9C == 1) f = M2C_FIELD(arg0,f32 *,0x8C);
    else f = 0.0f;
    fn_801D4910(h, n, a, b, c, d, e, f);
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

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8020B954(S8020B954 *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
M2C_UNK fn_800944BC(s32,s32,s32*,s32*,s32*);
M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
Variant fn_800A6B68(s32,s32);

extern u32 lbl_8056ED60[2];
extern void *lbl_8056FC10;
Variant t,b;
s32 n;f32 f,converted;
s32 z1;void *a1;
s32 z2;void *a2,*b2;
s32 z3;void *a3,*b3,*c3;
void *x,*y,*z,*obj;
s32 count,ok,num,p,q,r,value;
p=fn_80095D1C(0x1002);
q=fn_80095D1C(0x1000);
r=fn_80095D1C(0x1007);
switch(arg0->f2C0){
case 0:fn_80094348(r,1);arg0->f2C0++;
case 1:if(((S8020A5E8_r *)r)->f4&0x80000000)break;arg0->f2C0++;
case 2:if(((S8020B954_f294 *)arg0->f294)->f650->f1C>0)break;arg0->f2C0++;
case 3:t=fn_800A6B68(2,1);
if(t.type==0)converted=(f32)t.value.i;else if(t.type==1)converted=t.value.f;else converted=0.0f;
f=converted;
n=1;fn_8009442C(q,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL){obj=t.obj;if(obj){count=((S8020B954_obj *)obj)->f8-1;((S8020B954_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
((S8020A5E8_q *)q)->f4|=0x8000;arg0->f2C0++;
case 4:if(((S8020A5E8_q *)q)->f4&0x80000000)break;
ok=0;if(((S8020A5E8_q *)q)->f4&0x40){if(((S8020A5E8_q *)q)->f94*((S8020A5E8_q *)q)->f98>=1.0f)ok=1;}if(!ok)break;
arg0->f2C0++;
case 5:num=0;if(arg0->f24==2)num=1;if(arg0->f38==2)num++;if(arg0->f4C==2)num++;
switch(num){
case 1:if(arg0->f24!=2) x=lbl_8056ED60; else {x=arg0->f18;if(x)x=(u8*)x+12;else x=lbl_8056FC10;}a1=x;z1=0;fn_8009442C(r,0x10071000,&z1,(s32*)&a1);break;
case 2:if(arg0->f24!=2) x=lbl_8056ED60; else {x=arg0->f18;if(x)x=(u8*)x+12;else x=lbl_8056FC10;}if(arg0->f38!=2) y=lbl_8056ED60; else {y=arg0->f2C;if(y)y=(u8*)y+12;else y=lbl_8056FC10;}b2=y;a2=x;z2=0;fn_800944BC(r,0x10071000,&z2,(s32*)&a2,(s32*)&b2);break;
case 3:if(arg0->f24!=2) x=lbl_8056ED60; else {x=arg0->f18;if(x)x=(u8*)x+12;else x=lbl_8056FC10;}if(arg0->f38!=2) y=lbl_8056ED60; else {y=arg0->f2C;if(y)y=(u8*)y+12;else y=lbl_8056FC10;}if(arg0->f4C!=2) z=lbl_8056ED60; else {z=arg0->f40;if(z)z=(u8*)z+12;else z=lbl_8056FC10;}c3=z;b3=y;a3=x;z3=0;fn_80094540(r,0x10071000,&z3,(s32*)&a3,(s32*)&b3,(s32*)&c3);break;
}
arg0->f2C0++;
case 6:if(((S8020A5E8_r *)r)->f4&0x80000000)break;
fn_80094348(p,0x10021003);((S8020A5E8_q *)q)->f4&=~0x8000;
value=((S8020A5E8_r *)r)->f80;fn_80094348(r,2);
b.obj=0;b.value.i=value;b.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29c,&b);if(&b.obj!=NULL){obj=b.obj;if(obj){count=((S8020B954_obj *)obj)->f8-1;((S8020B954_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}

void fn_8020BDC8(S8020BDC8 *arg0){
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
M2C_UNK fn_800947C8(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*,s32*,s32*);
Variant fn_800A6B68(s32,s32);

extern u32 lbl_8056ED60[2];
extern void *lbl_8056FC10;
Variant t,b,u,c;
s32 n; f32 f;
void *a1,*b1; s32 i1; f32 f1,f2,f3,f4,f5;
s32 n2; f32 f6;
f32 f7;void *a2,*b2,*c2;
struct {void *value;} first,second,third;
S8020BDC8_obj *obj;
f32 v1,v2,v3,v4,v5,converted;
s32 count,ok,num,value;void *sa,*sb;s32 cnt;s32 ty0,ty1,ty2,ty3,ty4,ty5;void *tb;
if(arg0->f10>0){
s32 p,q,r;
p=fn_80095D1C(0x1002);q=fn_80095D1C(0x1000);r=fn_80095D1C(0x100c);
switch(arg0->f2C0){
case 0:fn_80094348(r,1);arg0->f2C0++;
case 1:if(((S8020A5E8_r *)r)->f4&0x80000000)break;arg0->f2C0++;
case 2:if(arg0->f294->f650->f1C>0)break;arg0->f2C0++;
case 3:t=fn_800A6B68(2,1);
if(t.type==0)converted=(f32)t.value.i;else if(t.type==1)converted=t.value.f;else converted=0.0f;
f=converted;n=1;fn_8009442C(q,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL){obj=t.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
((S8020A5E8_q *)q)->f4|=0x8000;arg0->f2C0++;
case 4:if(((S8020A5E8_q *)q)->f4&0x80000000)break;
ok=0;if(((S8020A5E8_q *)q)->f4&0x40){if(((S8020A5E8_q *)q)->f94*((S8020A5E8_q *)q)->f98>=1.0f)ok=1;}if(ok==0)break;
arg0->f2C0++;
case 5:
if(arg0->f24!=2)sa=lbl_8056ED60;else {sa=arg0->f18;if(sa)sa=(u8*)sa+12;else sa=lbl_8056FC10;}
if(arg0->f38!=2)sb=lbl_8056ED60;else {tb=arg0->f2C;if(tb)sb=(u8*)tb+12;else sb=lbl_8056FC10;}
ty0=arg0->f4C;if(ty0==0)cnt=arg0->f3C;else if(ty0==1)cnt=(s32)M2C_FIELD(arg0,f32*,60);else cnt=0;
ty1=arg0->f60;if(ty1==0) v1=(f32)arg0->f50;else if(ty1==1)v1=M2C_FIELD(arg0,f32*,80);else v1=0.0f;
ty2=arg0->f74;if(ty2==0) v2=(f32)arg0->f64;else if(ty2==1)v2=M2C_FIELD(arg0,f32*,100);else v2=0.0f;
ty3=arg0->f88;if(ty3==0) v3=(f32)arg0->f78;else if(ty3==1)v3=M2C_FIELD(arg0,f32*,120);else v3=0.0f;
ty4=arg0->f9C;if(ty4==0) v4=(f32)arg0->f8C;else if(ty4==1)v4=M2C_FIELD(arg0,f32*,140);else v4=0.0f;
ty5=arg0->fB0;if(ty5==0) v5=(f32)arg0->fA0;else if(ty5==1)v5=M2C_FIELD(arg0,f32*,160);else v5=0.0f;
f5=v5;f4=v4;f3=v3;f2=v2;f1=v1;i1=cnt;b1=sb;a1=sa;fn_800947C8(r,0x100c1000,(s32*)&a1,(s32*)&b1,&i1,(s32*)&f1,(s32*)&f2,(s32*)&f3,(s32*)&f4,(s32*)&f5);
arg0->f2C0++;
case 6:if(((S8020A5E8_r *)r)->f4&0x80000000)break;
fn_80094348(p,0x10021003);((S8020A5E8_q *)q)->f4&=~0x8000;
value=((S8020A5E8_r *)r)->f80;fn_80094348(r,2);
b.obj=0;b.value.i=value;b.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29c,&b);if(&b.obj!=NULL){obj=b.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}else{
s32 p,q,r;
p=fn_80095D1C(0x1002);q=fn_80095D1C(0x1000);r=fn_80095D1C(0x1008);
switch(arg0->f2C0){
case 0:fn_80094348(r,1);arg0->f2C0++;
case 1:if(((S8020A5E8_r *)r)->f4&0x80000000)break;arg0->f2C0++;
case 2:if(arg0->f294->f650->f1C>0)break;arg0->f2C0++;
case 3:u=fn_800A6B68(2,1);
if(u.type==0)converted=(f32)u.value.i;else if(u.type==1)converted=u.value.f;else converted=0.0f;
f6=converted;n2=1;fn_8009442C(q,0x10001001,&n2,(s32*)&f6);
if(&u.obj!=NULL){obj=u.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
((S8020A5E8_q *)q)->f4|=0x8000;arg0->f2C0++;
case 4:if(((S8020A5E8_q *)q)->f4&0x80000000)break;
ok=0;if(((S8020A5E8_q *)q)->f4&0x40){if(((S8020A5E8_q *)q)->f94*((S8020A5E8_q *)q)->f98>=1.0f)ok=1;}if(ok==0)break;
arg0->f2C0++;
case 5:
if(arg0->f24==0) converted=(f32)arg0->f14;else if(arg0->f24==1)converted=M2C_FIELD(arg0,f32*,20);else converted=0.0f;
if(arg0->f38!=2)first.value=lbl_8056ED60;else {first.value=arg0->f2C;if(first.value)first.value=(u8*)first.value+12;else first.value=lbl_8056FC10;}
if(arg0->f4C!=2)second.value=lbl_8056ED60;else {second.value=arg0->f40;if(second.value)second.value=(u8*)second.value+12;else second.value=lbl_8056FC10;}
if(arg0->f60!=2)third.value=lbl_8056ED60;else {third.value=arg0->f54;if(third.value)third.value=(u8*)third.value+12;else third.value=lbl_8056FC10;}
c2=third.value;b2=second.value;a2=first.value;f7=converted;fn_80094540(r,0x10081000,(s32*)&f7,(s32*)&a2,(s32*)&b2,(s32*)&c2);
arg0->f2C0++;
case 6:if(((S8020A5E8_r *)r)->f4&0x80000000)break;
fn_80094348(p,0x10021003);((S8020A5E8_q *)q)->f4&=~0x8000;
value=((S8020A5E8_r *)r)->f80;fn_80094348(r,2);
c.obj=0;c.value.i=value;c.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29c,&c);if(&c.obj!=NULL){obj=c.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}}

#pragma pop
void fn_8020C5A4(S8020C5A4 *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_800943B0(s32,s32,s32 *);
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);

Variant v;
f32 value;
f32 x;
s32 p;
S8020C5A4_obj *obj;
s32 count;
p=fn_80095D1C(0x1006);
switch(arg0->f2C0) {
case 0: fn_80094348(p,1); arg0->f2C0++;
case 1: if(((Obj8040A4D0 *)p)->f4&0x80000000) break;
arg0->f2C0++;
case 2: if(arg0->f294->f650->f1C>0) break;
arg0->f2C0++;
case 3:
if(arg0->f24==0) x=(f32)arg0->f14;
else if(arg0->f24==1) x=M2C_FIELD(arg0,f32*,0x14);
else x=0.0f;
value=x;
fn_800943B0(p,0x10061000,(s32*)&value);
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

extern char lbl_803C962C[];
void fn_8020C704(S8020C704 *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_801DF5B0(void);
    s32 fn_80098FE8(s32, s32);
    void fn_80379EB8(const char *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020C704_obj *obj;
    s32 count;
    s32 value;
    s32 result;

    fn_80095D1C(0x1006);
    if (fn_801DF5B0() == 0) {
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        result = fn_80098FE8(arg0->f294 + 0x630, value);
        if (result < 0) {
            fn_80379EB8(lbl_803C962C);
        } else {
            ((S8020C704_f294 *)((void *)arg0->f294))->f628 = result;
        }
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

void fn_8020C7F8(S8020A2B4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801DF5C4(s32, s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020C7F8_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1006);
    if (((Obj8040A4D0 *)param)->f4 & 0x80000000) {
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        fn_801DF5C4(param, value);
        return;
    }
    fn_80094348(param, 2);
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

void fn_8020C8CC(S8020C8CC *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8009466C(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
Variant v;
S8020C8CC_obj *obj;
s32 count;
s32 a,b,c,d,e,f;
s32 ta,tb,tc,td,te,tf;
s32 p=fn_80095D1C(0x1002);
switch(arg0->f2C0) {
case 0:
if(arg0->f10<5) {
obj=arg0->f68;
arg0->f64=0;
arg0->f74=0;
if(obj) { count=obj->f8-1; obj->f8=count; if(count==0)fn_8037D0E8(obj,0); }
arg0->f68=NULL;
}
if(arg0->f10<6) {
obj=arg0->f7C;
arg0->f78=0;
arg0->f88=0;
if(obj) { count=obj->f8-1; obj->f8=count; if(count==0)fn_8037D0E8(obj,0); }
arg0->f7C=NULL;
}
ta=VariantInt((Variant*)((u8*)arg0+20));
tb=VariantInt((Variant*)((u8*)arg0+40));
tc=VariantInt((Variant*)((u8*)arg0+60));
td=VariantInt((Variant*)((u8*)arg0+80));
te=VariantInt((Variant*)((u8*)arg0+100));
tf=VariantInt((Variant*)((u8*)arg0+120));
f=tf;e=te;d=td;c=tc;b=tb;a=ta;
fn_8009466C(p,0x10021002,&a,&b,&c,&d,&e,&f);
arg0->f2C0++;
break;
case 1:
if(!(((T_fn_8020C8CC_p *)p)->f4&0x80000000)) {
v.obj=NULL;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)fn_8037D0E8(obj,0);}
}
}
break;
}
}

void fn_8020CB90(S8020CB90 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801FCCD0(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020CB90_obj *obj;
    s32 count;

    fn_801FCCD0(fn_80095D1C(0x100A));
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

void fn_8020CC18(S8020CC18 *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_801FCCDC(s32,s16,s16);
M2C_UNK fn_801FCD78(s32,s16);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_8009AE54(s32,Variant *);
Variant v;
S8020CC18_obj *obj;
s32 p,a,b,c,d,count,type,t;
p=fn_80095D1C(0x100A);
type=arg0->f38;
if (type == 0) b = arg0->f28; else if (type == 1) b = (s32)M2C_FIELD(arg0,f32*,0x28); else b = 0;
if(b>0) {
t=arg0->f24;
if (t == 0) a = arg0->f14; else if (t == 1) a = (s32)M2C_FIELD(arg0,f32*,0x14); else a = 0;
if (type == 0) c = arg0->f28; else if (type == 1) c = (s32)M2C_FIELD(arg0,f32*,0x28); else c = 0;
fn_801FCCDC(p,(s16)a,(s16)c);
} else {
t=arg0->f24;
if (t == 0) a = arg0->f14; else if (t == 1) a = (s32)M2C_FIELD(arg0,f32*,0x14); else a = 0;
fn_801FCD78(p,(s16)a);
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
}

void fn_8020CD88(S8020CC18 *arg0) {
    s32 fn_80095D1C(s32);
    
    Variant v;
    S8020CD88_p *p;
    f32 x, y;
    S8020CD88_obj *obj;
    s32 count;
    p = (S8020CD88_p *)(fn_80095D1C(0x100A));
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = M2C_FIELD(arg0,f32 *,0x14);
    else x = 0.0f;
    if (arg0->f38 == 0) y = (f32)arg0->f28;
    else if (arg0->f38 == 1) y = M2C_FIELD(arg0,f32 *,0x28);
    else y = 0.0f;
    p->f98 = x;
    p->f9C = y;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = (S8020CD88_obj *)(v.obj);
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8020CE9C(S8020A2B4 *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8000ED4C(const char *, ...);
extern char lbl_803C962C[];
Variant a; Variant b; f32 values[2]; S8020CE9C_obj *obj; s32 count; S8020CE9C_p *p; u32 index; f32 value;
p=(S8020CE9C_p *)(fn_80095D1C(0x100A));
if(arg0->f24==0) index=arg0->f14;
else if(arg0->f24==1) index=(s32)M2C_FIELD(arg0,f32*,0x14);
else index=0;
if(index>1) {
fn_8000ED4C(lbl_803C962C+0x17);
a.obj=NULL; a.value.i=-1; a.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=(S8020CE9C_obj *)(a.obj); if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
values[0]=p->fA0; values[1]=p->fA4;
value=values[index]; b.obj=NULL; b.value.f=value; b.type=1;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=(S8020CE9C_obj *)(b.obj); if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

void fn_8020CFEC(S8020CC18 *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801FCE08(s32, s16, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S8020CFEC_obj *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;
    s32 type2;

    p = fn_80095D1C(0x100A);
    type = arg0->f24;
    if (type == 0) {
        a = arg0->f14;
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type2 = arg0->f38;
    if (type2 == 0) {
        b = arg0->f28;
    } else if (type2 == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801FCE08(p, a, b);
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

void fn_8020D0E0(S8020A2B4 *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_801FCE64(s32, s16);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020D0E0_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x100A);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = fn_801FCE64(param, (s16) value);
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

void fn_8020D1A0(S8020D1A0 *arg0) {
    s32 fn_80095D1C(s32);
    void fn_801FCEDC(void *, f32, f32, f32, f32);
    
    Variant v;
    f32 a, b, c, d;
    S8020D1A0_obj *obj;
    void *mgr;
    s32 count;
    mgr = (void *)fn_80095D1C(0x100A);
    if (arg0->f24 == 0) a = (f32)arg0->f14;
    else if (arg0->f24 == 1) a = M2C_FIELD(arg0,f32 *,0x14);
    else a = 0.0f;
    if (arg0->f38 == 0) b = (f32)arg0->f28;
    else if (arg0->f38 == 1) b = M2C_FIELD(arg0,f32 *,0x28);
    else b = 0.0f;
    if (arg0->f4C == 0) c = (f32)arg0->f3C;
    else if (arg0->f4C == 1) c = M2C_FIELD(arg0,f32 *,0x3C);
    else c = 0.0f;
    if (arg0->f60 == 0) d = (f32)arg0->f50;
    else if (arg0->f60 == 1) d = M2C_FIELD(arg0,f32 *,0x50);
    else d = 0.0f;
    fn_801FCEDC(mgr, a, b, c, d);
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

void fn_8020D324(S80209FC4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    Variant fn_800A6B68(s32, s32);
    
    Variant t;
    Variant v;
    s32 p;
    s32 q;
    s32 n;
    f32 f;
    f32 x;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x100A);
    q = fn_80095D1C(0x1000);
    switch (arg0->f2C0) {
    case 0:
        t = fn_800A6B68(2, 1);
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = 0.0f;
        f = x;
        n = 0;
        fn_8009442C(q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = t.obj;
            if (obj != NULL) {
                count = ((S8020D324_obj *)obj)->f8 - 1;
                ((S8020D324_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj,0);
            }
        }
        fn_80094348(p, 1);
        arg0->f2C0 += 1;
    case 1:
        if ((((T_fn_8020D324_q *)q)->f4 & 0x80000000) || (((S8020A5E8_r *)p)->f4 & 0x80000000)) {
            break;
        }
        fn_80094348(p, 0x100A1000);
        arg0->f2C0 += 1;
    case 2:
        if (!(((S8020A5E8_r *)p)->f4 & 0x80000000)) {
            v.value.i = ((S8020A5E8_r *)p)->f80;
            v.obj = NULL;
            v.type = 0;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = ((S8020D324_obj *)obj)->f8 - 1;
                    ((S8020D324_obj *)obj)->f8 = count;
                    if (count == 0) fn_8037D0E8(obj,0);
                }
            }
        }
        break;
    }
}

void fn_8020D4E8(S80209FC4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    S8020D4E8_obj *obj;
    s32 count;

    p = fn_80095D1C(0x100A);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p, 2);
        arg0->f2C0++;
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

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8020D5B0(S8020D5B0 *arg0){
s32 fn_80095D1C(s32);M2C_UNK fn_80094348(s32,s32);M2C_UNK fn_800943B0(s32,s32,s32*);M2C_UNK fn_8009442C(s32,s32,s32*,s32*);M2C_UNK fn_800944BC(s32,s32,s32*,s32*,s32*);M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
Variant fn_800A6B68(s32,s32);s32 fn_800C136C(void);M2C_UNK fn_800C1188(s32,s32);

Variant t,v;
s32 a,b,c,d,e;f32 f;s32 g;f32 k;s32 h;
f32 l,m,n,o,p0,p1,p2,p3,p4,p5;
f32 x,y,z,w,tmp;void *obj;s32 count;
s32 r,q,p,base,mode;
r=fn_80095D1C(0x1009);q=fn_80095D1C(0x11A);p=fn_80095D1C(0x105);base=fn_80095D1C(0x1000);
mode=arg0->f2C0;
if(mode==0)goto stage0;if(mode==1)goto stage1;if(mode==2)goto stage2;if(mode==3)goto stage3;if(mode==4)goto stage4;if(mode==5)goto stage5;goto end; /* goto ladder: a switch compiles to a different compare sequence */
stage0:
if(arg0->f10<2)VariantClear09AF4((Variant*)((u8*)arg0+0x28));
a=VariantInt((Variant*)((u8*)arg0+0x14));fn_800943B0(r,0x10091004,&a);
c=12;b=1;fn_8009442C(q,0x11A1000,&b,&c);
d=-1;fn_800943B0(p,0x1051004,&d);arg0->f2C0++;
stage1:
if(((S8020D5B0_r *)r)->f4&0x80000000)goto end;if(((S8020D5B0_q *)q)->f4&0x80000000)goto end;if(((S8020D5B0_p *)p)->f4&0x80000000)goto end;
if(VariantInt((Variant*)((u8*)arg0+0x28)))((S8020D5B0_r *)r)->f4|=0x800;else ((S8020D5B0_r *)r)->f4&=~0x800;
if(arg0->f294->f650->f1C>0)goto end;
t=fn_800A6B68(2,1);
if(t.type==0)tmp=(f32)t.value.i;else if(t.type==1)tmp=t.value.f;else tmp=0.0f;
f=tmp;e=0;fn_8009442C(base,0x10001001,&e,(s32*)&f);if((s32)&t.obj!=0){obj=t.obj;if(obj){count=((S8020D5B0_obj *)obj)->f8-1;((S8020D5B0_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}arg0->f2C0++;
stage2:
if(((T_fn_8020D5B0_base *)base)->f4&0x80000000)goto end;
g=1;fn_800943B0(p,0x1051006,&g);arg0->f2C0++;goto end;
stage3:
if(((S8020D5B0_p *)p)->f4&0x80000000)goto end;
fn_800C1188(fn_800C136C(),1);arg0->f2C0++;goto end;
stage4:
k=0.0f;fn_800943B0(p,0x1051002,(s32*)&k);fn_80094348(p,0x1051005);
h=0;fn_800943B0(p,0x1051006,&h);
mode=arg0->f10;
if(mode<3)fn_80094348(r,0x10091002);
else if(mode<4){if(arg0->f4C==0)tmp=(f32)arg0->f3C;else if(arg0->f4C==1)tmp=M2C_FIELD(arg0,f32*,60);else tmp=0.0f;l=tmp;fn_800943B0(r,0x10091002,(s32*)&l);}
else if(mode<5){if(arg0->f4C==0)x=(f32)arg0->f3C;else if(arg0->f4C==1)x=M2C_FIELD(arg0,f32*,60);else x=0.0f;if(arg0->f60==0)tmp=(f32)arg0->f50;else if(arg0->f60==1)tmp=M2C_FIELD(arg0,f32*,80);else tmp=0.0f;n=tmp;m=x;fn_8009442C(r,0x10091002,(s32*)&m,(s32*)&n);}
else if(mode<6){if(arg0->f4C==0)x=(f32)arg0->f3C;else if(arg0->f4C==1)x=M2C_FIELD(arg0,f32*,60);else x=0.0f;if(arg0->f60==0)y=(f32)arg0->f50;else if(arg0->f60==1)y=M2C_FIELD(arg0,f32*,80);else y=0.0f;if(arg0->f74==0)tmp=(f32)arg0->f64;else if(arg0->f74==1)tmp=M2C_FIELD(arg0,f32*,100);else tmp=0.0f;p1=tmp;p0=y;o=x;fn_800944BC(r,0x10091002,(s32*)&o,(s32*)&p0,(s32*)&p1);}
else{if(arg0->f4C==0)x=(f32)arg0->f3C;else if(arg0->f4C==1)x=M2C_FIELD(arg0,f32*,60);else x=0.0f;if(arg0->f60==0)y=(f32)arg0->f50;else if(arg0->f60==1)y=M2C_FIELD(arg0,f32*,80);else y=0.0f;if(arg0->f74==0)z=(f32)arg0->f64;else if(arg0->f74==1)z=M2C_FIELD(arg0,f32*,100);else z=0.0f;if(arg0->f88==0)w=(f32)arg0->f78;else if(arg0->f88==1)w=M2C_FIELD(arg0,f32*,120);else w=0.0f;p5=w;p4=z;p3=y;p2=x;fn_80094540(r,0x10091002,(s32*)&p2,(s32*)&p3,(s32*)&p4,(s32*)&p5);}
fn_80094348(q,0x11A1001);arg0->f2C0++;
stage5:
if(((S8020D5B0_q *)q)->f4&0x80000000)goto end;
v.obj=0;v.value.i=0;v.type=0;arg0->f2BC|=0x80;fn_8009AE54((s32)arg0+0x29C,&v);if((s32)&v.obj!=0){obj=v.obj;if(obj){count=((S8020D5B0_obj *)obj)->f8-1;((S8020D5B0_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
end:;
}
#pragma pop

void fn_8020DCB4(S80209FC4 *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_8009442C(s32,s32,s32 *,s32 *);
Variant fn_800A6B68(s32,s32);
s32 fn_800C136C(void);
M2C_UNK fn_800C1188(s32,s32);
Variant a;
Variant b;
s32 zero;
f32 value;
f32 temp;
s32 p,q;
p=fn_80095D1C(0x1009);
fn_80095D1C(0x100D);
q=fn_80095D1C(0x1000);
switch(arg0->f2C0) {
case 0:
a=fn_800A6B68(2,1);
if(a.type==0) temp=(f32)a.value.i;
else if(a.type==1) temp=a.value.f;
else temp=0.0f;
value=temp;
zero=0;
fn_8009442C(q,0x10001001,&zero,(s32 *)&value);
if (&a.obj != NULL) { void *obj=a.obj; if(obj) { s32 count=((S8020DCB4_obj *)obj)->f8-1; ((S8020DCB4_obj *)obj)->f8=count; if(!count) fn_8037D0E8(obj,0); } }
arg0->f2C0++;
case 1:
if(!(((T_fn_8020DCB4_q *)q)->f4&0x80000000)) {
fn_800C1188(fn_800C136C(),1);
arg0->f2C0++;
}
break;
case 2:
fn_80094348(p,2);
b.obj=NULL; b.value.i=0; b.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if (&b.obj != NULL) { void *obj=b.obj; if(obj) { s32 count=((S8020DCB4_obj *)obj)->f8-1; ((S8020DCB4_obj *)obj)->f8=count; if(!count) fn_8037D0E8(obj,0); } }
break;
}
}

void fn_8020DE64(S8020DE64 *arg0) {
s32 fn_80095D1C(s32);s32 fn_8007F8AC(s32,s32);
M2C_UNK fn_800945D0(s32,s32,f32*,s32*,s32*,s32*,s32*);
M2C_UNK fn_8009466C(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);

Variant a,b;
s32 n1;f32 x1,y1,z1,w1;
s32 n2;f32 x2,y2,z2,w2;s32 flags;
s32 manager,other,n,found,mode;
f32 x,y,z,w;
S8020DE64_obj *obj;
manager=fn_80095D1C(0x1009);other=fn_80095D1C(0x105);
if(arg0->f24==0)n=arg0->f14;
else if(arg0->f24==1)n=(s32)M2C_FIELD(arg0,f32*,0x14);
else n=0;
found=fn_8007F8AC(other,n);
switch(arg0->f2C0) {
case 0:
if(!found) {
a.obj=0;a.value.i=0;a.type=0;arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29c,&a);
if(&a.obj!=0){obj=a.obj;if(obj&&--obj->f8==0)fn_8037D0E8(obj,0);}break;
}
if(arg0->f10<6) {
if(arg0->f24==0)n=arg0->f14;
else if(arg0->f24==1)n=(s32)M2C_FIELD(arg0,f32*,0x14);
else n=0;
if(arg0->f38==0)x=(f32)arg0->f28;else if(arg0->f38==1)x=M2C_FIELD(arg0,f32*,40);else x=0.0f;
if(arg0->f4C==0)y=(f32)arg0->f3C;else if(arg0->f4C==1)y=M2C_FIELD(arg0,f32*,60);else y=0.0f;
if(arg0->f60==0)z=(f32)arg0->f50;else if(arg0->f60==1)z=M2C_FIELD(arg0,f32*,80);else z=0.0f;
if(arg0->f74==0)w=(f32)arg0->f64;else if(arg0->f74==1)w=M2C_FIELD(arg0,f32*,100);else w=0.0f;

w1=w;z1=z;y1=y;x1=x;n1=n;
fn_800945D0(manager,0x10091001,(f32*)&n1,(s32*)&x1,(s32*)&y1,(s32*)&z1,(s32*)&w1);
} else {
if(arg0->f88==0)n=arg0->f78;
else if(arg0->f88==1)n=(s32)M2C_FIELD(arg0,f32*,0x78);
else n=0;
mode=0x40;if(n==0)mode=0xf0;
if(arg0->f24==0)n=arg0->f14;
else if(arg0->f24==1)n=(s32)M2C_FIELD(arg0,f32*,0x14);
else n=0;
if(arg0->f38==0)x=(f32)arg0->f28;else if(arg0->f38==1)x=M2C_FIELD(arg0,f32*,40);else x=0.0f;
if(arg0->f4C==0)y=(f32)arg0->f3C;else if(arg0->f4C==1)y=M2C_FIELD(arg0,f32*,60);else y=0.0f;
if(arg0->f60==0)z=(f32)arg0->f50;else if(arg0->f60==1)z=M2C_FIELD(arg0,f32*,80);else z=0.0f;
if(arg0->f74==0)w=(f32)arg0->f64;else if(arg0->f74==1)w=M2C_FIELD(arg0,f32*,100);else w=0.0f;

flags=mode;w2=w;z2=z;y2=y;x2=x;n2=n;
fn_8009466C(manager,0x10091001,&n2,(s32*)&x2,(s32*)&y2,(s32*)&z2,(s32*)&w2,&flags);
}
arg0->f2C0++;
case 1:
if(!(((T_fn_8020DE64_manager *)manager)->f4&0x80000000)){
b.obj=0;b.value.i=0;b.type=0;arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29c,&b);
if(&b.obj!=0){obj=b.obj;if(obj&&--obj->f8==0)fn_8037D0E8(obj,0);}
}break;
}
}

void fn_8020E2E4(S8020E2E4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009466C(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 strlen(const char *);
    extern char lbl_803C962C[];
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;

    Variant v;
    s32 zero;
    void *str;
    s32 a;
    f32 b;
    s32 c;
    s32 d;
    s32 e;
    void *f;
    s32 p1009;
    s32 p1000;
    void *obj;
    s32 count;
    union {const char *name; s32 value;} arg;
    u32 flag;
    s32 len;
    void *ret;
    void *p;
    f32 fb;
    s32 ic;

    p1000 = fn_80095D1C(0x1000);
    p1009 = fn_80095D1C(0x1009);
    switch (arg0->f2C0) {
    case 0:
        zero = 0;
        fn_800943B0(p1000, 0x10001001, &zero);
        arg0->f2C0++;
    case 1:
        if (((T_fn_8020E2E4_p1000 *)p1000)->f4 & 0x80000000) break;
        if (arg0->f10 < 2) {
            obj = arg0->f2C;
            arg0->f28 = -1.0f;
            arg0->f38 = 1;
            if (obj) { count = ((S8020E2E4_f *)obj)->f8 - 1; ((S8020E2E4_f *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); }
            arg0->f2C = NULL;
        }
        if (arg0->f10 < 3) {
            obj = arg0->f40;
            arg0->f3C = 0;
            arg0->f4C = 0;
            if (obj) { count = ((S8020E2E4_f *)obj)->f8 - 1; ((S8020E2E4_f *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); }
            arg0->f40 = NULL;
        }
        if (arg0->f10 < 4) {
            arg.name = lbl_803C962C + 0x21;
            flag = arg.name != 0;
            if (flag) flag = *(s8 *)arg.name != 0;
            if (flag) {
                len = strlen(arg.name);
                if (!arg.name || len <= 0) ret = 0;
                else ret = (void *)fn_803ACD98(&str, arg.name, len, 0);
            } else ret = 0;
            str = ret;
            obj = arg0->f54;
            if (obj) { count = ((S8020E2E4_f *)obj)->f8 - 1; ((S8020E2E4_f *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); }
            obj = str;
            if (obj) ((S8020E2E4_f *)obj)->f8++;
            arg0->f54 = obj;
            arg0->f58 = 0;
            arg0->f5C = 0;
            arg0->f60 = 2;
            obj = str;
            if (obj) { count = ((S8020E2E4_f *)obj)->f8 - 1; ((S8020E2E4_f *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); }
        }
        arg.value = VariantInt((Variant *)((u8 *)arg0 + 0x14));
        if (arg0->f38 == 0) fb = M2C_FIELD(arg0, s32 *, 0x28);
        else if (arg0->f38 == 1) fb = arg0->f28;
        else fb = 0.0f;
        ic = VariantInt((Variant *)((u8 *)arg0 + 0x3C));
        if (arg0->f60 != 2) p = lbl_8056ED60;
        else {
            p = arg0->f54;
            if (p) p = (u8 *)p + 0xC;
            else p = lbl_8056FC10;
        }
        f = p;
        e = ((S8020E2E4_f294_f650 *)arg0->f294->f650)->f14;
        d = arg0->f294->f14;
        c = ic;
        b = fb;
        a = arg.value;
        fn_8009466C(p1009, 0x10091000, &a, (s32 *)&b, &c, &d, &e, (s32 *)&f);
        arg0->f2C0++;
    case 2:
        if (((S8020A5E8_r *)p1009)->f4 & 0x80000000) break;
        v.value.i = ((S8020A5E8_r *)p1009)->f80;
        v.obj = NULL;
        v.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj) { count = ((S8020E2E4_f *)obj)->f8 - 1; ((S8020E2E4_f *)obj)->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); }
        }
        break;
    }
}
void fn_8020E6B0(S8020CC18 *arg0) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_80095D1C(s32);
f32 fn_801CF128(s32,s32,s32);
M2C_UNK fn_8009AE54(s32,Variant *);

Variant v; S8020E6B0_obj *obj; s32 p,a,b,count,type; f32 value;
p=fn_80095D1C(0x1009);
type=arg0->f24;
if(type==0) a=arg0->f14;
else if(type==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
else a=0;
type=arg0->f38;
if(type==0) b=arg0->f28;
else if(type==1) b=(s32)M2C_FIELD(arg0,f32*,0x28);
else b=0;
p=(s32)((Obj80407208 *)p)->fC8;
if(p) value=fn_801CF128(p,a,b); else value=0.0f;
v.obj=NULL; v.value.f=value; v.type=1;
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

void fn_8020E7B8(S8020E7B8 *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_801D0C5C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020E7B8_obj *obj;
    s32 count;

    v.value.i = fn_801D0C5C(fn_80095D1C(0x1009)) != 0;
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

void fn_8020E84C(S8020E84C *arg0) {
    s32 fn_80095D1C(s32);
    f32 fn_801D0C38(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020E84C_obj *obj;
    s32 count;
    f32 value;

    value = fn_801D0C38(fn_80095D1C(0x1009));
    v.obj = NULL;
    v.value.f = value;
    v.type = 1;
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

void fn_8020E8D8(S8020E8D8 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020E8D8_obj *obj;
    s32 count;

    v.value.f = M2C_FIELD(fn_80095D1C(0x1009), f32 *, 0x94);
    v.obj = NULL;
    v.type = 1;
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

void fn_8020E964(S8020E964 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020E964_obj *obj;
    s32 count;

    v.value.f = M2C_FIELD(fn_80095D1C(0x1009), f32 *, 0x98);
    v.obj = NULL;
    v.type = 1;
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

void fn_8020E9F0(S8020E9F0 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020E9F0_obj *obj;
    s32 count;

    v.value.f = M2C_FIELD(fn_80095D1C(0x1009), f32 *, 0x9C);
    v.obj = NULL;
    v.type = 1;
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

void fn_8020EA7C(S8020EA7C *arg0) {
 M2C_UNK fn_80095D1C(s32);
 M2C_UNK fn_80094348(s32,s32);
 
 Variant v;
 s32 p;
 void *obj;
 s32 count;
 f32 a,b;
 p=fn_80095D1C(0x1009);
 switch(arg0->f2C0) {
 case 0:
 fn_80094348(p,1);
 arg0->f2C0++;
 case 1:
 if (!(((S8020EA7C_p *)p)->f4&0x80000000)) {
 if(arg0->f24==0) a=arg0->f14;
 else if(arg0->f24==1) a=M2C_FIELD(arg0,f32*,0x14);
 else a=0.0f;
 if(arg0->f38==0) b=arg0->f28;
 else if(arg0->f38==1) b=M2C_FIELD(arg0,f32*,0x28);
 else b=0.0f;
 ((S8020EA7C_p *)p)->fDC=a;
 ((S8020EA7C_p *)p)->fE0=b;
 v.obj=NULL; v.value.i=0; v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {
 obj=v.obj;
 if(obj!=NULL) {
 count=((S8020EA7C_obj *)obj)->f8-1;
 ((S8020EA7C_obj *)obj)->f8=count;
 if(count==0) fn_8037D0E8(obj,0);
 }
 }
 }
 }
}

void fn_8020EBD4(S8020EA7C *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    
    Variant v;
    s32 p;
    f32 x, y;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x1009);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p,1);
        arg0->f2C0++;
    case 1:
    if (!(((S8020EBD4_p *)p)->f4 & 0x80000000)) {
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = M2C_FIELD(arg0,f32 *,0x14);
    else x = 0.0f;
    if (arg0->f38 == 0) y = (f32)arg0->f28;
    else if (arg0->f38 == 1) y = M2C_FIELD(arg0,f32 *,0x28);
    else y = 0.0f;
    ((S8020EBD4_p *)p)->fE4 = x;
    ((S8020EBD4_p *)p)->fE8 = y;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((S8020EBD4_obj *)obj)->f8 - 1;
            ((S8020EBD4_obj *)obj)->f8 = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
    }
    break;
    }
}

void fn_8020ED2C(S80209FC4 *arg0) {
 s32 fn_80095D1C(s32);
 M2C_UNK fn_80094348(s32,s32);
 M2C_UNK fn_8009442C(s32,s32,s32 *,s32 *);
 Variant fn_800A6B68(s32,s32);
 
 Variant t,v;
 s32 p,q,n;
 f32 f,x;
 s32 a,b;
 s32 av,bv;
 S8020ED2C_obj *obj;
 s32 count;
 p=fn_80095D1C(0x100E);
 q=fn_80095D1C(0x1000);
 switch(arg0->f2C0) {
 case 0:
 t=fn_800A6B68(2,1);
 if(t.type==0) x=(f32)t.value.i;
 else if(t.type==1) x=t.value.f;
 else x=0.0f;
 f=x;n=0;
 fn_8009442C(q,0x10001001,&n,(s32 *)&f);
 if(&t.obj!=NULL) {obj=t.obj;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
 arg0->f2C0++;
 case 1:
 if(((T_fn_8020ED2C_q *)q)->f4&0x80000000) break;
 av=VariantInt((Variant *)((u8 *)arg0+0x14));
 bv=VariantInt((Variant *)((u8 *)arg0+0x28));
 b=bv;a=av;
 fn_8009442C(p,0x100E1000,&a,&b);
 arg0->f2C0++;
 case 2:
 if(((Obj8040A4D0 *)p)->f4&0x80000000) break;
 if(VariantInt((Variant *)((u8 *)arg0+0x28))==0) fn_80094348(p,2);
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
 break;
 }
}

void fn_8020EF94(S8020CC18 *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801D30B4(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S8020EF94_obj *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    p = fn_80095D1C(0x100D);
    type = arg0->f24;
    if (type == 0) {
        a = arg0->f14;
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type = arg0->f38;
    if (type == 0) {
        b = arg0->f28;
    } else if (type == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801D30B4(p, a, b);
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

void fn_8020F084(S8020F084 *arg0) {
    s32 fn_80095D1C(s32);
    void fn_801D3144(s32,s32,s32,s32);
    Variant v;
    S8020F084_obj *obj;
    s32 count;
    s32 a,b,c;
    s32 p = fn_80095D1C(0x100D);
    if (arg0->f10 < 3) {
        obj = arg0->f40;
        arg0->f3C = 2;
        arg0->f4C = 0;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
        arg0->f40 = NULL;
    }
    if(arg0->f24==0) a=arg0->f14;
    else if(arg0->f24==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
    else a=0;
    if(arg0->f4C==0) b=arg0->f3C;
    else if(arg0->f4C==1) b=(s32)M2C_FIELD(arg0,f32*,0x3C);
    else b=0;
    if(arg0->f38==0) c=arg0->f28;
    else if(arg0->f38==1) c=(s32)M2C_FIELD(arg0,f32*,0x28);
    else c=0;
    fn_801D3144(p,a,b,c);
    v.obj=NULL; v.value.i=0; v.type=0;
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

void fn_8020F200(S8020F200 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800944BC(s32, s32, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020F200_obj *obj;
    s32 count;
    s32 a, b, c;
    s32 ta, tb, tc;
    s32 p = fn_80095D1C(0x100D);

    switch (arg0->f2C0) {
    case 0:
        if (arg0->f10 < 3) {
            obj = arg0->f40;
            arg0->f3C = 2;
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
        ta = VariantInt((Variant *) ((u8 *) arg0 + 0x14));
        tb = VariantInt((Variant *) ((u8 *) arg0 + 0x3C));
        tc = VariantInt((Variant *) ((u8 *) arg0 + 0x28));
        c = tc;
        b = tb;
        a = ta;
        fn_800944BC(p, 0x100D1002, &a, &b, &c);
        arg0->f2C0++;
    case 1:
        if (!(((T_fn_8020F200_p *)p)->f4 & 0x80000000)) {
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

void fn_8020F3CC(S8020F3CC *arg0) {
s32 fn_80095D1C(s32);
void fn_801D31A4(s32,s32*,s32,s32);
M2C_UNK fn_801D30B4(s32,s32,s32);
Variant v;
s32 a[4];
S8020F3CC_obj *obj;
s32 count;
s32 p=fn_80095D1C(0x100D);
a[0]=VariantInt((Variant*)((u8*)arg0+20));
a[1]=VariantInt((Variant*)((u8*)arg0+40));
a[2]=VariantInt((Variant*)((u8*)arg0+60));
a[3]=VariantInt((Variant*)((u8*)arg0+80));
fn_801D31A4(p,a,4,1);
fn_801D30B4(p,0,-1);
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
}

void fn_8020F560(S80209FC4 *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
Variant v; s32 p; void *obj; s32 count;
p=fn_80095D1C(0x1009);
switch(arg0->f2C0) {
case 0:fn_80094348(p,1);arg0->f2C0++;
case 1:
if(!(((S8020F560_p *)p)->f4&0x80000000)) {
switch(VariantInt((Variant*)((u8*)arg0+0x14))) {
case 0:if(VariantInt((Variant*)((u8*)arg0+0x28))==0)((S8020F560_p *)p)->f4|=128;else ((S8020F560_p *)p)->f4&=~128;break;
case 1:if(VariantInt((Variant*)((u8*)arg0+0x28))==0)((S8020F560_p *)p)->f4|=64;else ((S8020F560_p *)p)->f4&=~64;break;
case 2:if(VariantInt((Variant*)((u8*)arg0+0x28))==0)((S8020F560_p *)p)->f4|=32;else ((S8020F560_p *)p)->f4&=~32;break;
case 3:if(VariantInt((Variant*)((u8*)arg0+0x28))==0)((S8020F560_p *)p)->f4|=16;else ((S8020F560_p *)p)->f4&=~16;break;
}
v.obj=0;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29c,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj){count=((S8020F560_obj *)obj)->f8-1;((S8020F560_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
}break;
}
}

void fn_8020F7EC(S8020A2B4 *arg0) {
    s32 fn_8000CD24();
    s32 fn_80095D1C(s32);
    s32 fn_80212B20(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    S8020F7EC_obj *obj;
    s32 count;
    s32 value;

    if (fn_8000CD24() != 0) {
        p = fn_80095D1C(0x100F);
        if (!(((S80212B20 *)p)->f4 & 0x80000000)) {
            if (arg0->f24 == 0) {
                value = arg0->f14;
            } else if (arg0->f24 == 1) {
                value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
            } else {
                value = 0;
            }
            v.value.i = fn_80212B20(p, value, 0);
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
    }
}

void fn_8020F8C4(S8020A2B4 *arg0) {
    s32 fn_8000CD24();
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80212C0C(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    S8020F8C4_obj *obj;
    s32 count;
    s32 value;

    if (fn_8000CD24() != 0) {
        p = fn_80095D1C(0x100F);
        if (!(((T_fn_8020F8C4_p *)p)->f4 & 0x80000000)) {
            if (arg0->f24 == 0) {
                value = arg0->f14;
            } else if (arg0->f24 == 1) {
                value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
            } else {
                value = 0;
            }
            fn_80212C0C(p, value);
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
    }
}

void fn_8020F998(S8020F998 *arg0) {
    s32 fn_8000CD24(void);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 a;
    s32 b;
    S8020F998_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    if (fn_8000CD24() != 0) {
        param = fn_80095D1C(0x100F);
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        b = arg0->f294->f650->f14;
        a = value;
        fn_8009442C(param, 0x100F1001, &a, &b);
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
}

void fn_8020FA98(S8020A2B4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    S8020FA98_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x100F);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    arg = value;
    fn_800943B0(param, 0x100F1000, &arg);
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

void fn_8020FB64(S8020A2B4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_80212D44(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x100F);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = fn_80212D44(param, value, 0);
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((S8020FB64_obj *)obj)->f8 - 1;
            ((S8020FB64_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020FC24(S8020FC24 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80212DBC(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8020FC24_obj *obj;
    s32 count;

    fn_80212DBC(fn_80095D1C(0x100F));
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

void fn_8020FCAC(S8020FCAC *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007FA44(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_800945D0(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant fn_800A6B68(s32, s32);
    s32 fn_80092B6C(s32, s32);
    void fn_80202258(void);
    void fn_8020226C(void);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    Variant t;
    Variant u;
    Variant w;
    Variant v;
    s32 ia, ib, ic, id, ie;
    s32 n;
    f32 f;
    f32 a, b;
    f32 fz;
    s32 r, q, p;
    u8 *e;
    s32 i;
    void *obj;
    s32 count;
    f32 x;
    f32 fa, fb;
    s32 ta, tb, tc, td, te;
    s32 rel;

    r = fn_80095D1C(0x105);
    q = fn_80095D1C(0x1000);
    p = fn_80095D1C(0x121);
    switch (arg0->f2C0) {
    case 0:
        for (i = arg0->f10, e = (u8 *)arg0 + i * 0x14; i < 8; e += 0x14, i++) {
            ((S8020FCAC_e *)e)->f14 = -1;
            ((S8020FCAC_e *)e)->f24 = 0;
            obj = ((S8020FCAC_e *)e)->f18;
            if (obj != NULL) {
                count = ((S8020FCAC_obj *)obj)->f8 - 1;
                ((S8020FCAC_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
            ((S8020FCAC_e *)e)->f18 = NULL;
        }
        if (!fn_8007FA44(r)) goto set;
        fn_80094348(r, 0x01051004);
        arg0->f2C0 += 1;
    case 1:
        if (((S8020FCAC_r *)r)->f4 & 0x80000000) break;
        if (M2C_FIELD(fn_80095D1C(0x100F), u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(fn_80095D1C(0x120), u32 *, 4) & 0x80000000) break;
    set:
        arg0->f2C0 = 1;
        ta = VariantInt((Variant *)((u8 *)arg0 + 0x14));
        tb = VariantInt((Variant *)((u8 *)arg0 + 0x64));
        tc = VariantInt((Variant *)((u8 *)arg0 + 0x78));
        td = VariantInt((Variant *)((u8 *)arg0 + 0x8C));
        te = VariantInt((Variant *)((u8 *)arg0 + 0xA0));
        ie = te;
        id = td;
        ic = tc;
        ib = tb;
        ia = ta;
        fn_800945D0(p, 0x01211001, (f32 *)&ia, &ib, &ic, &id, &ie);
        arg0->f2C0 += 1;
        break;
    case 2:
        if (((S8020FCAC_f294 *)arg0->f294)->f650->f1C > 0) break;
        t = fn_800A6B68(2, 1);
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = 0.0f;
        f = x;
        n = 0;
        fn_8009442C(q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = t.obj;
            if (obj != NULL) {
                count = ((S8020FCAC_obj *)obj)->f8 - 1;
                ((S8020FCAC_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        arg0->f2C0 += 1;
        break;
    case 3:
        if (((S8020FCAC_p *)p)->f4 & 0x80000000) break;
        if (((T_fn_8020FCAC_q *)q)->f4 & 0x80000000) break;
        rel = 0;
        if (VariantInt((Variant *)((u8 *)arg0 + 0x3C))) {
            u = fn_800A6B68(2, 0x1D);
            rel = 1;
            if (u.type == 0) fa = (f32)u.value.i;
            else if (u.type == 1) fa = u.value.f;
            else fa = 0.0f;
        } else {
            fa = 0.0f;
        }
        if (rel && &u.obj != NULL) {
            obj = u.obj;
            if (obj != NULL) {
                count = ((S8020FCAC_obj *)obj)->f8 - 1;
                ((S8020FCAC_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        rel = 0;
        if (VariantInt((Variant *)((u8 *)arg0 + 0x50))) {
            w = fn_800A6B68(2, 0x1E);
            rel = 1;
            if (w.type == 0) fb = (f32)w.value.i;
            else if (w.type == 1) fb = w.value.f;
            else fb = 0.0f;
        } else {
            fb = 0.0f;
        }
        if (rel && &w.obj != NULL) {
            obj = w.obj;
            if (obj != NULL) {
                count = ((S8020FCAC_obj *)obj)->f8 - 1;
                ((S8020FCAC_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        b = fb;
        a = fa;
        fn_8009442C(p, 0x01211000, (s32 *)&a, (s32 *)&b);
        arg0->f2C0 += 1;
        break;
    case 4:
        if (!(((S8020FCAC_p *)p)->f4 & 0x2000)) break;
        fn_80202258();
        arg0->f2C0 += 1;
    case 5:
        if (!(VariantInt((Variant *)((u8 *)arg0 + 0x28)) && fn_80092B6C(0, 0x41000))) {
            if (!(((S8020FCAC_p *)p)->f4 & 0x400)) break;
        }
    case 10:
        arg0->f2C0 = 10;
        fn_8020226C();
        fz = 0.0f;
        fn_800943B0(r, 0x01051002, (s32 *)&fz);
        arg0->f2C0 += 1;
        break;
    case 11:
        if (((S8020FCAC_r *)r)->f4 & 0x80000000) break;
        ((S8020FCAC_p *)p)->f4 |= 0x1000;
        arg0->f2C0 += 1;
        break;
    case 12:
        if (((S8020FCAC_p *)p)->f4 & 0x80000000) break;
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = ((S8020FCAC_obj *)obj)->f8 - 1;
                ((S8020FCAC_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        break;
    }
}

void fn_80210344(S80209FC4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    S80210344_obj *obj;
    s32 count;

    p = fn_80095D1C(0x1012);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p, 1);
        arg0->f2C0++;
    case 1:
        if (!(((Obj8040A4D0 *)p)->f4 & 0x80000000)) {
            ((volatile Obj8040A4D0 *)p)->f4 |= 0x8000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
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

void fn_80210418(S80209FC4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    S80210418_obj *obj;
    s32 count;

    p = fn_80095D1C(0x1012);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p, 0x10121000);
        arg0->f2C0++;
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

void fn_802104E4(S80209FC4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    S802104E4_obj *obj;
    s32 count;

    p = fn_80095D1C(0x1012);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p, 2);
        arg0->f2C0++;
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

void fn_802105AC(VarObj802105AC *arg0) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern char lbl_803C962C[];
    Variant fn_800A6B68(s32, s32);
    void fn_800A6BDC(s32, s32, Variant *);
    s32 fn_80095D1C(s32);
    void fn_8000CD34(s32, s32, s32);
    void fn_802143DC(s32, s32, s32);
    Variant err, value1, out1, value2, out2, empty;
    struct { s32 value; } id1;
    struct { s32 value; } id2;
    s32 sound, a, b, handle, count;
    S802105AC_obj *obj;
#define REL(v) if (&v.obj != NULL) { obj = (S802105AC_obj *)v.obj; if (obj) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) fn_8037D0E8(obj, 0); } }

    if (VariantInt(&arg0->a) >= 2) {
        if (VariantInt(&arg0->a) <= 9) goto ok;
    }
    fn_8000ED4C(lbl_803C962C + 0x22);
    err.obj = 0; err.value.i = -1; err.type = 0;
    ((S802105AC *)arg0)->f2BC |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &err);
    REL(err)
    return;
ok:
    if (arg0->count >= 3) {
        if (VariantInt(&arg0->c) != 0) goto skip;
    }
    sound = 0;
    if (VariantInt(&arg0->b) <= -3) sound = 0xB;
    else if (VariantInt(&arg0->b) < 0) sound = 0xA;
    else if (VariantInt(&arg0->b) >= 3) sound = 0xD;
    else if (VariantInt(&arg0->b) > 0) sound = 0xC;
    if (sound != 0) fn_8000CD34(sound, 0, 0);
skip:
    id1.value = VariantInt(&arg0->a) * 16;
    id2.value = VariantInt(&arg0->a) * 16 + 1;
    value1 = fn_800A6B68(1, id1.value);
    a = VariantInt(&value1);
    b = VariantInt(&arg0->b);
    out1.obj = 0; out1.value.i = a + b; out1.type = 0;
    fn_800A6BDC(1, id1.value, &out1);
    REL(out1)
    REL(value1)
    value2 = fn_800A6B68(1, id2.value);
    a = VariantInt(&value2);
    b = VariantInt(&arg0->b);
    out2.obj = 0; out2.value.i = a + b; out2.type = 0;
    fn_800A6BDC(1, id2.value, &out2);
    REL(out2)
    REL(value2)
    handle = fn_80095D1C(0x1011);
    fn_802143DC(handle, VariantInt(&arg0->a), VariantInt(&arg0->b));
    empty.obj = 0; empty.value.i = 0; empty.type = 0;
    ((S802105AC *)arg0)->f2BC |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &empty);
    REL(empty)
#undef REL
}

void fn_80210B4C(S80210B4C *arg0) {
 s32 fn_800160C8(void); s32 fn_80200808(s32,s32);
 Variant fn_800A6B68(s32,s32); void fn_800A6BDC(s32,s32,Variant*);
 s32 fn_80095D1C(s32); void fn_80214608(s32,s32,s32,s32); void fn_8000CD34(s32,s32,s32);
 Variant value,out,empty;
 s32 a,b,c,id,total,handle,count;
 S80210B4C_obj *obj;
 s32 sound=0;
 if(fn_800160C8()/1000==2) {
 if(arg0->f10<4)sound=1;
 else {if(arg0->f60==0)a=arg0->f50;else if(arg0->f60==1)a=(s32)M2C_FIELD(arg0,f32*,0x50);else a=0;sound=a==0;}
 }
 if(arg0->f24==0)a=arg0->f14;else if(arg0->f24==1)a=(s32)M2C_FIELD(arg0,f32*,0x14);else a=0;if(arg0->f38==0)b=arg0->f28;else if(arg0->f38==1)b=(s32)M2C_FIELD(arg0,f32*,0x28);else b=0;
 id=fn_80200808(a,b);
 if(id>=0) {
 value=fn_800A6B68(1,id);
 a=VariantInt(&value);if(arg0->f4C==0)b=arg0->f3C;else if(arg0->f4C==1)b=(s32)M2C_FIELD(arg0,f32*,0x3c);else b=0;
 total=a+b;
 if(&value.obj!=NULL){obj=value.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
 if(total>=1000)total=999;
 out.obj=0;out.value.i=total;out.type=0;
 fn_800A6BDC(1,id,&out);
 if(&out.obj!=NULL){obj=out.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
 handle=fn_80095D1C(0x1011);
 if(arg0->f24==0)a=arg0->f14;else if(arg0->f24==1)a=(s32)M2C_FIELD(arg0,f32*,0x14);else a=0;if(arg0->f38==0)b=arg0->f28;else if(arg0->f38==1)b=(s32)M2C_FIELD(arg0,f32*,0x28);else b=0;if(arg0->f4C==0)c=arg0->f3C;else if(arg0->f4C==1)c=(s32)M2C_FIELD(arg0,f32*,0x3c);else c=0;
 fn_80214608(handle,a,b,c);
 if(sound)fn_8000CD34(0x1b,0,0);
 }
 empty.obj=0;empty.value.i=0;empty.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29c,&empty);
 if(&empty.obj!=NULL){obj=empty.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}

void fn_80210E90(S80210E90 *arg0) {
    M2C_UNK fn_802054BC(void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    S80210E90_obj *obj;
    void *p;
    s32 count;

    if (arg0->f24 != 2) {
        p = lbl_8056ED60;
    } else {
        p = arg0->f18;
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    fn_802054BC(p);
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

void fn_80210F3C(S80210F3C *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8020552C(s32, void *, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    S80210F3C_obj *obj;
    void *p;
    s32 a, b, count, type;
    type = arg0->f24;
    if (type == 0) a = arg0->f14;
    else if (type == 1) a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    else a = 0;
    if (arg0->f38 != 2) p = lbl_8056ED60;
    else {
        p = arg0->f2C;
        if (p != NULL) p = (u8 *)p + 0xC;
        else p = lbl_8056FC10;
    }
    type = arg0->f4C;
    if (type == 0) b = arg0->f3C;
    else if (type == 1) b = (s32) M2C_FIELD(arg0, f32 *, 0x3C);
    else b = 0;
    fn_8020552C(a, p, b);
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
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}

void fn_80211054(S80211054 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_802025B8(s32, u16, u16);
    M2C_UNK fn_80202628(s32, u16);
    Variant v;
    s32 p;
    S80211054_obj *obj;
    s32 count;
    p = fn_80095D1C(0x1003);
    if (VariantInt((Variant *)((u8 *)arg0 + 0x14)) != VariantInt((Variant *)((u8 *)arg0 + 0x28))) {
        fn_802025B8(p, VariantInt((Variant *)((u8 *)arg0 + 0x14)), VariantInt((Variant *)((u8 *)arg0 + 0x28)));
    } else {
        fn_80202628(p, VariantInt((Variant *)((u8 *)arg0 + 0x14)));
    }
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

void fn_802111F0(S80209FC4 *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;

    p = fn_80095D1C(0x1010);
    switch (arg0->f2C0) {
    case 0:
        fn_80094348(p, 0x10101001);
        arg0->f2C0++;
    case 1:
        if (((S802111F0_p *)p)->f4 & 0x80000000) {
            break;
        }
        fn_80094348(p, 2);
        arg0->f2C0++;
    case 2:
        if (!(((S802111F0_p *)p)->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = ((S802111F0_obj *)obj)->f8 - 1;
                    ((S802111F0_obj *)obj)->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_802112E8(S802112E8 *arg0) {
 s32 fn_80095D1C(s32);
 M2C_UNK fn_800943B0(s32,s32,s32*);
 M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 one; s32 a; s32 b; s32 x; s32 y; s32 p; S802112E8_obj *obj; s32 count;
 p=fn_80095D1C(0x1010);
 if(arg0->f10==1) {
 x=VariantInt((Variant*)((u8*)arg0+20));
 one=x; fn_800943B0(p,0x10101000,&one);
 } else {
 x=VariantInt((Variant*)((u8*)arg0+20));
 y=VariantInt((Variant*)((u8*)arg0+40));

 b=y; a=x; fn_8009442C(p,0x10101000,&a,&b);
 }
 v.obj=NULL; v.value.i=0; v.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); }}
}

#pragma cplusplus on
extern "C" void fn_80211448(Obj8040AF4C *arg0) {
    Variant v;
    Obj803DFE00V *p;
    void *obj;
    s32 count;

    switch (arg0->f2C0) {
    case 0:
        p = (Obj803DFE00V *) fn_8001787C(0x7C);
        if (p != NULL) {
            p = (Obj803DFE00V *) fn_800D4234(p, fn_800A6B60());
        }
        arg0->f2DC = p;
        arg0->f2C0++;
    case 1:
        p = ((Obj803DFE00V *)arg0->f2DC);
        if (!(((Obj803ED188 *)p)->f4 & 0x80000000)) {
            p->m800074F8();
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = ((T_fn_80211448_obj *)obj)->f8 - 1;
                    ((T_fn_80211448_obj *)obj)->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

extern "C" void *fn_800D4DB0(void *, s32);

extern "C" void fn_8021153C(Obj8040AF4C *arg0) {
    Variant v;
    void *obj;
    s32 count;
    void *child;

    switch (arg0->f2C0) {
    case 0:
        child = fn_8001787C(0x78);
        if (child != NULL) {
            child = fn_800D4DB0(child, fn_800A6B60());
        }
        arg0->f2DC = child;
        arg0->f2C0++;
    case 1:
        if (!(((Obj803ED188 *)arg0->f2DC)->f4 & 0x80000000)) {
            ((Obj803DFE00V *)arg0->f2DC)->m800074F8();
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = ((T_fn_8021153C_obj *)obj)->f8 - 1;
                    ((T_fn_8021153C_obj *)obj)->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}
#pragma cplusplus off

void *fn_80211630(void) {
    return &lbl_8040A800;
}

#pragma cplusplus on
extern "C" M2C_UNK __construct_array(void *, void *, void *, s32, s32);
extern "C" void *fn_8000D760(s32);
extern "C" M2C_UNK fn_800735AC[];
extern "C" M2C_UNK fn_80007508[];
extern "C" M2C_UNK lbl_803EB318[7];
extern "C" void *fn_8021163C(void) {
    S8021163C_temp_r3 *temp_r3;

    temp_r3 = (S8021163C_temp_r3 *)(fn_8000D760(0x2E0));
    if (temp_r3 != NULL) {
        temp_r3->f0 = lbl_803EB318;
        __construct_array((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        temp_r3->f0 = lbl_8040AF4C;
        ((VInit *) temp_r3)->init();
    }
    return temp_r3;
}
#pragma cplusplus off

void fn_802116D8(Obj8040AF4C *arg0) {
    arg0->f2C0 = 0;
    arg0->f2DC = 0;
}

#pragma cplusplus on
extern "C" void fn_802116E8(Obj8040AF4C *arg0) {
    Obj803DFE00V *child;

    child = ((Obj803DFE00V *)arg0->f2DC);
    if (child != NULL) {
        child->m800074F8();
        arg0->f2DC = NULL;
    }
}

extern "C" void fn_8000D810(void *);
extern "C" M2C_UNK __destroy_arr(void *, void *, s32, s32);
extern "C" void *fn_80211738(Obj8040AF4C *arg0, s32 arg1) {
    S80211738_obj *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        arg0->f0 = lbl_8040AF4C;
        ((VInit *) arg0)->uninit();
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
                obj = (S80211738_obj *)(temp->field);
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

#pragma cplusplus off

void *fn_80211820(void *arg0, s32 arg1) {
    void fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

/* ---- the file's static initialiser (was auto/text_80211860.c) ---- */
extern void fn_8009C750();
extern void fn_8009CB30();
extern u8 lbl_803C9398[];
extern u8 lbl_803C93A4[];
extern u8 lbl_803C93B0[];
extern u8 lbl_803C93BC[];
extern u8 lbl_803C93C8[];
extern u8 lbl_803C93D4[];
extern u8 lbl_803C93E0[];
extern u8 lbl_803C93EC[];
extern u8 lbl_803C93F8[];
extern u8 lbl_803C9404[];
extern u8 lbl_803C9410[];
extern u8 lbl_803C9420[];
extern u8 lbl_803C9430[];
extern u8 lbl_803C9440[];
extern u8 lbl_803C944C[];
extern u8 lbl_803C9458[];
extern u8 lbl_803C9468[];
extern u8 lbl_803C9478[];
extern u8 lbl_803C948C[];
extern u8 lbl_803C949C[];
extern u8 lbl_803C94A8[];
extern u8 lbl_803C94B4[];
extern u8 lbl_803C94C4[];
extern u8 lbl_803C94D0[];
extern u8 lbl_803C94DC[];
extern u8 lbl_803C94EC[];
extern u8 lbl_803C94F8[];
extern u8 lbl_803C9508[];
extern u8 lbl_803C9518[];
extern u8 lbl_803C952C[];
extern u8 lbl_803C9538[];
extern u8 lbl_803C9544[];
extern u8 lbl_803C9554[];
extern u8 lbl_803C9568[];
extern u8 lbl_803C957C[];
extern u8 lbl_803C9590[];
extern u8 lbl_803C95A0[];
extern u8 lbl_803C95B4[];
extern u8 lbl_803C95C8[];
extern u8 lbl_803C95DC[];
extern u8 lbl_803C95F8[];
extern u8 lbl_803C960C[];
extern u8 lbl_803C9620[];

/* fn_80211860 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table jumptable_8040A7C8
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x8040A7C8, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
extern const char lbl_80574960[6];
extern const char lbl_80574968[5];
extern const char lbl_80574970[8];
extern const char lbl_80574978[7];
extern const char lbl_80574980[6];
extern const char lbl_80574988[5];
extern const char lbl_80574990[7];
extern const char lbl_80574998[8];
extern const char lbl_805749A0[8];
extern const char lbl_805749A8[6];
extern const char lbl_805749B0[6];
extern const char lbl_805749B8[7];
extern const char lbl_805749C0[6];
extern const char lbl_805749C8[3];
extern const char lbl_805749CC[6];
extern const char lbl_805749D4[7];
extern const char lbl_805749DC[6];
extern const char lbl_805749E4[7];
extern const char lbl_805749EC[6];
extern const char lbl_805749F4[7];
extern const char lbl_805749FC[6];

void *lbl_8040A800[0x1CE] __attribute__((aligned(8))) = { (void *)0x20000C00, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574960, (void *)0x00000000, (void *)0x20011800, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574968, (void *)0x00000000, (void *)0x20020000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574970, (void *)0x00000000, (void *)0x20030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574978, (void *)0x00000000, (void *)0x20040000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9398, (void *)0x00000000, (void *)0x20050800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574980, (void *)0x00000000, (void *)0x21001000, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574988, (void *)0x00000000, (void *)0x21011000, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93A4, (void *)0x00000000, (void *)0x21021000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574990, (void *)0x00000000, (void *)0x21031800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93B0, (void *)0x00000000, (void *)0x21041000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80574998, (void *)0x00000000, (void *)0x21050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749A0, (void *)0x00000000, (void *)0x21060000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749A8, (void *)0x00000000, (void *)0x21071000, (void *)0x00000006, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749B0, (void *)0x00000000, (void *)0x21081000, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749B8, (void *)0x00000000, (void *)0x21091800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93BC, (void *)0x00000000, (void *)0x210A1000, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93C8, (void *)0x00000000, (void *)0x21F01800, (void *)0x00000006, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93D4, (void *)0x00000000, (void *)0x22001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93E0, (void *)0x00000000, (void *)0x22011000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93EC, (void *)0x00000000, (void *)0x22021000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C93F8, (void *)0x00000000, (void *)0x22031000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9404, (void *)0x00000000, (void *)0x22041000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9410, (void *)0x00000000, (void *)0x22051000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9420, (void *)0x00000000, (void *)0x22061000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9430, (void *)0x00000000, (void *)0x22070000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749C0, (void *)0x00000000, (void *)0x22080000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9440, (void *)0x00000000, (void *)0x23000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749C8, (void *)0x00000000, (void *)0x23010000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749CC, (void *)0x00000000, (void *)0x23020000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749D4, (void *)0x00000000, (void *)0x23030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C944C, (void *)0x00000000, (void *)0x23030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C944C, (void *)0x00000000, (void *)0x23040800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749DC, (void *)0x00000000, (void *)0x23050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749E4, (void *)0x00000000, (void *)0x23060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9458, (void *)0x00000000, (void *)0x24000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9468, (void *)0x00000000, (void *)0x24010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9478, (void *)0x00000000, (void *)0x24020000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C948C, (void *)0x00000000, (void *)0x28000800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749EC, (void *)0x00000000, (void *)0x28010800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C949C, (void *)0x00000000, (void *)0x28021000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94A8, (void *)0x00000000, (void *)0x28031000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94B4, (void *)0x00000000, (void *)0x28041000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94C4, (void *)0x00000000, (void *)0x28800000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94D0, (void *)0x00000000, (void *)0x28810000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94DC, (void *)0x00000000, (void *)0x2F000800, (void *)0x00000006, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94EC, (void *)0x00000000, (void *)0x2F010800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749F4, (void *)0x00000000, (void *)0x2F021000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C94F8, (void *)0x00000000, (void *)0x2F031000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9508, (void *)0x00000000, (void *)0x2F041000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9518, (void *)0x00000000, (void *)0x2F051800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C952C, (void *)0x00000000, (void *)0x2F060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9538, (void *)0x00000000, (void *)0x2F070000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9544, (void *)0x00000000, (void *)0x2F080000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9554, (void *)0x00000000, (void *)0x2F090800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9568, (void *)0x00000000, (void *)0x2F0A0800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C957C, (void *)0x00000000, (void *)0x2F0B0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9590, (void *)0x00000000, (void *)0x2F0C0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95A0, (void *)0x00000000, (void *)0x2F0D1000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95B4, (void *)0x00000000, (void *)0x2F0E1000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95C8, (void *)0x00000000, (void *)0x2F0F1000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95DC, (void *)0x00000000, (void *)0x2F101000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C95F8, (void *)0x00000000, (void *)0x2F111000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C960C, (void *)0x00000000, (void *)0x2F800000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805749FC, (void *)0x00000000, (void *)0x2F810800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C9620, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_8040AF38[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80211820, (void *)fn_80211630, (void *)fn_8021163C };
void *lbl_8040AF4C[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80211738, (void *)fn_802116D8, (void *)fn_802116E8, (void *)fn_8009C750, (void *)fn_8009CB30 };
static PtmfConst jumptable_8040A7C8_ptmf7A0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80209388 };
static PtmfConst jumptable_8040A7C8_ptmf7AC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80209AF4 };
static PtmfConst jumptable_8040A7C8_ptmf7B8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80209FC4 };
static PtmfConst jumptable_8040A7C8_ptmf7C4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020A088 };
static PtmfConst jumptable_8040A7C8_ptmf7D0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020A2B4 };
static PtmfConst jumptable_8040A7C8_ptmf7DC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020A370 };
static PtmfConst jumptable_8040A7C8_ptmf7E8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020A5D8 };
static PtmfConst jumptable_8040A7C8_ptmf7F4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020A5E0 };
static PtmfConst jumptable_8040A7C8_ptmf800 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020B954 };
static PtmfConst jumptable_8040A7C8_ptmf80C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020BDC8 };
static PtmfConst jumptable_8040A7C8_ptmf818 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020C5A4 };
static PtmfConst jumptable_8040A7C8_ptmf824 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020C704 };
static PtmfConst jumptable_8040A7C8_ptmf830 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020C7F8 };
static PtmfConst jumptable_8040A7C8_ptmf83C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020AC54 };
static PtmfConst jumptable_8040A7C8_ptmf848 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020B080 };
static PtmfConst jumptable_8040A7C8_ptmf854 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020B54C };
static PtmfConst jumptable_8040A7C8_ptmf860 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020B724 };
static PtmfConst jumptable_8040A7C8_ptmf86C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020C8CC };
static PtmfConst jumptable_8040A7C8_ptmf878 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020CB90 };
static PtmfConst jumptable_8040A7C8_ptmf884 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020CC18 };
static PtmfConst jumptable_8040A7C8_ptmf890 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020CD88 };
static PtmfConst jumptable_8040A7C8_ptmf89C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020CE9C };
static PtmfConst jumptable_8040A7C8_ptmf8A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020CFEC };
static PtmfConst jumptable_8040A7C8_ptmf8B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020D0E0 };
static PtmfConst jumptable_8040A7C8_ptmf8C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020D1A0 };
static PtmfConst jumptable_8040A7C8_ptmf8CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020D324 };
static PtmfConst jumptable_8040A7C8_ptmf8D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020D4E8 };
static PtmfConst jumptable_8040A7C8_ptmf8E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020F7EC };
static PtmfConst jumptable_8040A7C8_ptmf8F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020F8C4 };
static PtmfConst jumptable_8040A7C8_ptmf8FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020F998 };
static PtmfConst jumptable_8040A7C8_ptmf908 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020FA98 };
static PtmfConst jumptable_8040A7C8_ptmf914 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020FA98 };
static PtmfConst jumptable_8040A7C8_ptmf920 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020FCAC };
static PtmfConst jumptable_8040A7C8_ptmf92C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020FB64 };
static PtmfConst jumptable_8040A7C8_ptmf938 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020FC24 };
static PtmfConst jumptable_8040A7C8_ptmf944 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80210344 };
static PtmfConst jumptable_8040A7C8_ptmf950 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80210418 };
static PtmfConst jumptable_8040A7C8_ptmf95C = { 0x00000000, 0xFFFFFFFF, (u32)fn_802104E4 };
static PtmfConst jumptable_8040A7C8_ptmf968 = { 0x00000000, 0xFFFFFFFF, (u32)fn_802105AC };
static PtmfConst jumptable_8040A7C8_ptmf974 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80210B4C };
static PtmfConst jumptable_8040A7C8_ptmf980 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80210E90 };
static PtmfConst jumptable_8040A7C8_ptmf98C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80211054 };
static PtmfConst jumptable_8040A7C8_ptmf998 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80210F3C };
static PtmfConst jumptable_8040A7C8_ptmf9A4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80211448 };
static PtmfConst jumptable_8040A7C8_ptmf9B0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8021153C };
static PtmfConst jumptable_8040A7C8_ptmf9BC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020DE64 };
static PtmfConst jumptable_8040A7C8_ptmf9C8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020E2E4 };
static PtmfConst jumptable_8040A7C8_ptmf9D4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020E6B0 };
static PtmfConst jumptable_8040A7C8_ptmf9E0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020E7B8 };
static PtmfConst jumptable_8040A7C8_ptmf9EC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020E84C };
static PtmfConst jumptable_8040A7C8_ptmf9F8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020D5B0 };
static PtmfConst jumptable_8040A7C8_ptmfA04 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020DCB4 };
static PtmfConst jumptable_8040A7C8_ptmfA10 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020ED2C };
static PtmfConst jumptable_8040A7C8_ptmfA1C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020EF94 };
static PtmfConst jumptable_8040A7C8_ptmfA28 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020F084 };
static PtmfConst jumptable_8040A7C8_ptmfA34 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020F200 };
static PtmfConst jumptable_8040A7C8_ptmfA40 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020EA7C };
static PtmfConst jumptable_8040A7C8_ptmfA4C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020EBD4 };
static PtmfConst jumptable_8040A7C8_ptmfA58 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020F3CC };
static PtmfConst jumptable_8040A7C8_ptmfA64 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020E9F0 };
static PtmfConst jumptable_8040A7C8_ptmfA70 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020F560 };
static PtmfConst jumptable_8040A7C8_ptmfA7C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020E8D8 };
static PtmfConst jumptable_8040A7C8_ptmfA88 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8020E964 };
static PtmfConst jumptable_8040A7C8_ptmfA94 = { 0x00000000, 0xFFFFFFFF, (u32)fn_802111F0 };
static PtmfConst jumptable_8040A7C8_ptmfAA0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_802112E8 };

void fn_80211860(void) {
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x8) = jumptable_8040A7C8_ptmf7A0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x24) = jumptable_8040A7C8_ptmf7AC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x40) = jumptable_8040A7C8_ptmf7B8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x5C) = jumptable_8040A7C8_ptmf7C4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x78) = jumptable_8040A7C8_ptmf7D0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x94) = jumptable_8040A7C8_ptmf7DC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0xB0) = jumptable_8040A7C8_ptmf7E8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0xCC) = jumptable_8040A7C8_ptmf7F4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0xE8) = jumptable_8040A7C8_ptmf800;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x104) = jumptable_8040A7C8_ptmf80C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x120) = jumptable_8040A7C8_ptmf818;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x13C) = jumptable_8040A7C8_ptmf824;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x158) = jumptable_8040A7C8_ptmf830;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x174) = jumptable_8040A7C8_ptmf83C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x190) = jumptable_8040A7C8_ptmf848;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x1AC) = jumptable_8040A7C8_ptmf854;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x1C8) = jumptable_8040A7C8_ptmf860;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x1E4) = jumptable_8040A7C8_ptmf86C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x200) = jumptable_8040A7C8_ptmf878;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x21C) = jumptable_8040A7C8_ptmf884;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x238) = jumptable_8040A7C8_ptmf890;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x254) = jumptable_8040A7C8_ptmf89C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x270) = jumptable_8040A7C8_ptmf8A8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x28C) = jumptable_8040A7C8_ptmf8B4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x2A8) = jumptable_8040A7C8_ptmf8C0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x2C4) = jumptable_8040A7C8_ptmf8CC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x2E0) = jumptable_8040A7C8_ptmf8D8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x2FC) = jumptable_8040A7C8_ptmf8E4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x318) = jumptable_8040A7C8_ptmf8F0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x334) = jumptable_8040A7C8_ptmf8FC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x350) = jumptable_8040A7C8_ptmf908;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x36C) = jumptable_8040A7C8_ptmf914;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x388) = jumptable_8040A7C8_ptmf920;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x3A4) = jumptable_8040A7C8_ptmf92C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x3C0) = jumptable_8040A7C8_ptmf938;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x3DC) = jumptable_8040A7C8_ptmf944;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x3F8) = jumptable_8040A7C8_ptmf950;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x414) = jumptable_8040A7C8_ptmf95C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x430) = jumptable_8040A7C8_ptmf968;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x44C) = jumptable_8040A7C8_ptmf974;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x468) = jumptable_8040A7C8_ptmf980;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x484) = jumptable_8040A7C8_ptmf98C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x4A0) = jumptable_8040A7C8_ptmf998;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x4BC) = jumptable_8040A7C8_ptmf9A4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x4D8) = jumptable_8040A7C8_ptmf9B0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x4F4) = jumptable_8040A7C8_ptmf9BC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x510) = jumptable_8040A7C8_ptmf9C8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x52C) = jumptable_8040A7C8_ptmf9D4;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x548) = jumptable_8040A7C8_ptmf9E0;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x564) = jumptable_8040A7C8_ptmf9EC;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x580) = jumptable_8040A7C8_ptmf9F8;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x59C) = jumptable_8040A7C8_ptmfA04;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x5B8) = jumptable_8040A7C8_ptmfA10;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x5D4) = jumptable_8040A7C8_ptmfA1C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x5F0) = jumptable_8040A7C8_ptmfA28;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x60C) = jumptable_8040A7C8_ptmfA34;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x628) = jumptable_8040A7C8_ptmfA40;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x644) = jumptable_8040A7C8_ptmfA4C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x660) = jumptable_8040A7C8_ptmfA58;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x67C) = jumptable_8040A7C8_ptmfA64;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x698) = jumptable_8040A7C8_ptmfA70;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x6B4) = jumptable_8040A7C8_ptmfA7C;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x6D0) = jumptable_8040A7C8_ptmfA88;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x6EC) = jumptable_8040A7C8_ptmfA94;
    *(PtmfConst *)(((u8 *)lbl_8040A800) + 0x708) = jumptable_8040A7C8_ptmfAA0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3190)(void) = (void (*)(void))fn_80211860;
#pragma force_active reset

const char lbl_80574960[6] = "Print";  /* 0x80574960 */
const char lbl_80574968[5] = "Face";  /* 0x80574968 */
const char lbl_80574970[8] = "FaceOff";  /* 0x80574970 */
const char lbl_80574978[7] = "Meswin";  /* 0x80574978 */
const char lbl_80574980[6] = "Voice";  /* 0x80574980 */
const char lbl_80574988[5] = "Lips";  /* 0x80574988 */
const char lbl_80574990[7] = "Select";  /* 0x80574990 */
const char lbl_80574998[8] = "StartDl";  /* 0x80574998 */
const char lbl_805749A0[8] = "CheckDl";  /* 0x805749A0 */
const char lbl_805749A8[6] = "EndDl";  /* 0x805749A8 */
const char lbl_805749B0[6] = "ALips";  /* 0x805749B0 */
const char lbl_805749B8[7] = "ALips2";  /* 0x805749B8 */
const char lbl_805749C0[6] = "Click";  /* 0x805749C0 */
const char lbl_805749C8[3] = "Se";  /* 0x805749C8 */
const char lbl_805749CC[6] = "SeOff";  /* 0x805749CC */
const char lbl_805749D4[7] = "SeWait";  /* 0x805749D4 */
const char lbl_805749DC[6] = "Movie";  /* 0x805749DC */
const char lbl_805749E4[7] = "AdxBgm";  /* 0x805749E4 */
const char lbl_805749EC[6] = "Trust";  /* 0x805749EC */
const char lbl_805749F4[7] = "Camera";  /* 0x805749F4 */
const char lbl_805749FC[6] = "Extra";  /* 0x805749FC */

__declspec(section ".rodata") u8 lbl_803C9398[9] = "LipChara";
__declspec(section ".rodata") u8 lbl_803C93A4[9] = "OnlyLips";
__declspec(section ".rodata") u8 lbl_803C93B0[10] = "StickLips";
__declspec(section ".rodata") u8 lbl_803C93BC[11] = "ALipsParam";
__declspec(section ".rodata") u8 lbl_803C93C8[12] = "ALipsScroll";
__declspec(section ".rodata") u8 lbl_803C93D4[9] = "LipsFace";
__declspec(section ".rodata") u8 lbl_803C93E0[9] = "ClrClick";
__declspec(section ".rodata") u8 lbl_803C93EC[9] = "SetClick";
__declspec(section ".rodata") u8 lbl_803C93F8[12] = "SetClickPos";
__declspec(section ".rodata") u8 lbl_803C9404[12] = "GetClickPos";
__declspec(section ".rodata") u8 lbl_803C9410[14] = "SetClickCount";
__declspec(section ".rodata") u8 lbl_803C9420[14] = "GetClickCount";
__declspec(section ".rodata") u8 lbl_803C9430[13] = "SetClickSize";
__declspec(section ".rodata") u8 lbl_803C9440[9] = "EndClick";
__declspec(section ".rodata") u8 lbl_803C944C[11] = "SeLoadBank";
__declspec(section ".rodata") u8 lbl_803C9458[11] = "AdxBgmStop";
__declspec(section ".rodata") u8 lbl_803C9468[16] = "FuroSubaruBegin";
__declspec(section ".rodata") u8 lbl_803C9478[18] = "FuroSubaruDestroy";
__declspec(section ".rodata") u8 lbl_803C948C[14] = "FuroSubaruEnd";
__declspec(section ".rodata") u8 lbl_803C949C[12] = "Cooperation";
__declspec(section ".rodata") u8 lbl_803C94A8[11] = "TagMessage";
__declspec(section ".rodata") u8 lbl_803C94B4[15] = "ReplaceLogName";
__declspec(section ".rodata") u8 lbl_803C94C4[11] = "LogMessage";
__declspec(section ".rodata") u8 lbl_803C94D0[12] = "AfterEnding";
__declspec(section ".rodata") u8 lbl_803C94DC[13] = "AfterLongday";
__declspec(section ".rodata") u8 lbl_803C94EC[12] = "CameraPlane";
__declspec(section ".rodata") u8 lbl_803C94F8[14] = "CameraGetRate";
__declspec(section ".rodata") u8 lbl_803C9508[15] = "CameraGetFocus";
__declspec(section ".rodata") u8 lbl_803C9518[18] = "CameraGetPosition";
__declspec(section ".rodata") u8 lbl_803C952C[12] = "CameraBegin";
__declspec(section ".rodata") u8 lbl_803C9538[10] = "CameraEnd";
__declspec(section ".rodata") u8 lbl_803C9544[14] = "CameraDisplay";
__declspec(section ".rodata") u8 lbl_803C9554[19] = "CameraReleasePhoto";
__declspec(section ".rodata") u8 lbl_803C9568[18] = "CameraFilmToAlbum";
__declspec(section ".rodata") u8 lbl_803C957C[18] = "CameraAlbumToFilm";
__declspec(section ".rodata") u8 lbl_803C9590[15] = "CameraSetRange";
__declspec(section ".rodata") u8 lbl_803C95A0[19] = "CameraSetMoveSpeed";
__declspec(section ".rodata") u8 lbl_803C95B4[18] = "CameraInsertFront";
__declspec(section ".rodata") u8 lbl_803C95C8[19] = "CameraGetPositionZ";
__declspec(section ".rodata") u8 lbl_803C95DC[25] = "CameraTutorialDisablePad";
__declspec(section ".rodata") u8 lbl_803C95F8[19] = "CameraGetPositionX";
__declspec(section ".rodata") u8 lbl_803C960C[19] = "CameraGetPositionY";
__declspec(section ".rodata") u8 lbl_803C9620[11] = "SetupExtra";
__declspec(section ".rodata") char lbl_803C962C[60] = 
    "script:label not found\0"
    "TypeError\0\0"
    "charaId Out of Range\0\0\0\0\0";
