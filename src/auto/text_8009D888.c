/* Functions from 0x8009D888 to 0x800A2FC0, a part of text_8009D0A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EBBD0.h"
/* structs of this unit (struct conversion, hgen) */
/* S8009DD18: first parameter of fn_8009DD18; merged: S8009DD88, S8009DDF8, S800A1FE4, S800A1FFC, S800A206C, S800A21DC */
#define S8009DD18_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8009DD18 { S8009DD18_MEMBERS } S8009DD18;
/* S8009E130: first parameter of fn_8009E130, fn_8009E2AC, fn_8009E32C, fn_8009E3AC, fn_8009E42C */
#define S8009E130_MEMBERS \
    u8 p0[0x298]; \
    s32 f298; \
    u8 p29C[0x20]; \
    u16 f2BC;
typedef struct S8009E130 { S8009E130_MEMBERS } S8009E130;
/* S8009E22C: first parameter of fn_8009E22C */
#define S8009E22C_MEMBERS \
    u8 p0[0x298]; \
    u32 f298; \
    u8 p29C[0x20]; \
    u16 f2BC;
typedef struct S8009E22C { S8009E22C_MEMBERS } S8009E22C;
/* S8009E4AC: first parameter of fn_8009E4AC, fn_8009E55C, fn_8009E60C, fn_8009E6BC, fn_8009E76C, fn_8009E81C, fn_8009E8CC, fn_800A0934, fn_800A09F0, fn_800A0B58, fn_800A1040, fn_800A1124, fn_800A1208, fn_800A1B64, fn_800A1C98, fn_800A1DC0, fn_800A1F18, fn_800A2264 */
#define S8009E4AC_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    u8 p28[0x294]; \
    u16 f2BC;
typedef struct S8009E4AC { S8009E4AC_MEMBERS } S8009E4AC;
/* S8009E97C: first parameter of fn_8009E97C, fn_8009EA00, fn_8009EA84, fn_8009EB08, fn_8009EB8C, fn_8009EC10, fn_8009EC94 */
#define S8009E97C_MEMBERS \
    u8 p0[0x28]; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S8009E97C { S8009E97C_MEMBERS } S8009E97C;
/* S8009ED18: first parameter of fn_8009ED18, fn_8009EEEC, fn_8009F0C0, fn_8009F294, fn_8009F50C, fn_8009F690, fn_8009F958, fn_8009FC2C, fn_8009FE24, fn_800A001C, fn_800A0214 */
#define S8009ED18_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    u8 p28[0x10]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S8009ED18 { S8009ED18_MEMBERS } S8009ED18;
/* S800A040C: first parameter of fn_800A040C, fn_800A052C, fn_800A064C, fn_800A07C0, fn_800A0C5C, fn_800A0DA8, fn_800A0EF4 */
#define S800A040C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S800A040C { S800A040C_MEMBERS } S800A040C;
/* S800A1430: first parameter of fn_800A1430, fn_800A1550 */
#define S800A1430_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x258]; \
    s32 f294; \
    u8 p298[0x24]; \
    u16 f2BC;
typedef struct S800A1430 { S800A1430_MEMBERS } S800A1430;
/* S8009D888_obj: pointer type inferred from use (tinf): fn_8009D888:obj, fn_8009D888:replacement */
#define S8009D888_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009D888_obj { S8009D888_obj_MEMBERS } S8009D888_obj;
/* S8009DD18_obj: pointer type inferred from use (tinf): fn_8009DD18:obj */
#define S8009DD18_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009DD18_obj { S8009DD18_obj_MEMBERS } S8009DD18_obj;
/* S8009DD88_obj: pointer type inferred from use (tinf): fn_8009DD88:obj */
#define S8009DD88_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009DD88_obj { S8009DD88_obj_MEMBERS } S8009DD88_obj;
/* S8009DDF8_obj: pointer type inferred from use (tinf): fn_8009DDF8:obj */
#define S8009DDF8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009DDF8_obj { S8009DDF8_obj_MEMBERS } S8009DDF8_obj;
/* S8009DE68_obj: pointer type inferred from use (tinf): fn_8009DE68:obj */
#define S8009DE68_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009DE68_obj { S8009DE68_obj_MEMBERS } S8009DE68_obj;
/* S8009DEF0_obj: pointer type inferred from use (tinf): fn_8009DEF0:obj */
#define S8009DEF0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009DEF0_obj { S8009DEF0_obj_MEMBERS } S8009DEF0_obj;
/* S8009DF84_obj: pointer type inferred from use (tinf): fn_8009DF84:obj */
#define S8009DF84_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009DF84_obj { S8009DF84_obj_MEMBERS } S8009DF84_obj;
/* S8009E018_obj: pointer type inferred from use (tinf): fn_8009E018:obj */
#define S8009E018_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E018_obj { S8009E018_obj_MEMBERS } S8009E018_obj;
/* S8009E0A4_obj: pointer type inferred from use (tinf): fn_8009E0A4:obj */
#define S8009E0A4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E0A4_obj { S8009E0A4_obj_MEMBERS } S8009E0A4_obj;
/* S8009E130_obj: pointer type inferred from use (tinf): fn_8009E130:obj */
#define S8009E130_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E130_obj { S8009E130_obj_MEMBERS } S8009E130_obj;
/* S8009E1A4_obj: pointer type inferred from use (tinf): fn_8009E1A4:obj */
#define S8009E1A4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E1A4_obj { S8009E1A4_obj_MEMBERS } S8009E1A4_obj;
/* S8009E22C_obj: pointer type inferred from use (tinf): fn_8009E22C:obj */
#define S8009E22C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E22C_obj { S8009E22C_obj_MEMBERS } S8009E22C_obj;
/* S8009E2AC_obj: pointer type inferred from use (tinf): fn_8009E2AC:obj */
#define S8009E2AC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E2AC_obj { S8009E2AC_obj_MEMBERS } S8009E2AC_obj;
/* S8009E32C_obj: pointer type inferred from use (tinf): fn_8009E32C:obj */
#define S8009E32C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E32C_obj { S8009E32C_obj_MEMBERS } S8009E32C_obj;
/* S8009E3AC_obj: pointer type inferred from use (tinf): fn_8009E3AC:obj */
#define S8009E3AC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E3AC_obj { S8009E3AC_obj_MEMBERS } S8009E3AC_obj;
/* S8009E42C_obj: pointer type inferred from use (tinf): fn_8009E42C:obj */
#define S8009E42C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E42C_obj { S8009E42C_obj_MEMBERS } S8009E42C_obj;
/* S8009E4AC_obj: pointer type inferred from use (tinf): fn_8009E4AC:obj */
#define S8009E4AC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E4AC_obj { S8009E4AC_obj_MEMBERS } S8009E4AC_obj;
/* S8009E55C_obj: pointer type inferred from use (tinf): fn_8009E55C:obj */
#define S8009E55C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E55C_obj { S8009E55C_obj_MEMBERS } S8009E55C_obj;
/* S8009E60C_obj: pointer type inferred from use (tinf): fn_8009E60C:obj */
#define S8009E60C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E60C_obj { S8009E60C_obj_MEMBERS } S8009E60C_obj;
/* S8009E6BC_obj: pointer type inferred from use (tinf): fn_8009E6BC:obj */
#define S8009E6BC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E6BC_obj { S8009E6BC_obj_MEMBERS } S8009E6BC_obj;
/* S8009E76C_obj: pointer type inferred from use (tinf): fn_8009E76C:obj */
#define S8009E76C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E76C_obj { S8009E76C_obj_MEMBERS } S8009E76C_obj;
/* S8009E81C_obj: pointer type inferred from use (tinf): fn_8009E81C:obj */
#define S8009E81C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E81C_obj { S8009E81C_obj_MEMBERS } S8009E81C_obj;
/* S8009E8CC_obj: pointer type inferred from use (tinf): fn_8009E8CC:obj */
#define S8009E8CC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009E8CC_obj { S8009E8CC_obj_MEMBERS } S8009E8CC_obj;
/* S8009ED18_obj: pointer type inferred from use (tinf): fn_8009ED18:obj */
#define S8009ED18_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009ED18_obj { S8009ED18_obj_MEMBERS } S8009ED18_obj;
/* S8009EEEC_obj: pointer type inferred from use (tinf): fn_8009EEEC:obj */
#define S8009EEEC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009EEEC_obj { S8009EEEC_obj_MEMBERS } S8009EEEC_obj;
/* S8009F0C0_obj: pointer type inferred from use (tinf): fn_8009F0C0:obj */
#define S8009F0C0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009F0C0_obj { S8009F0C0_obj_MEMBERS } S8009F0C0_obj;
/* S8009F294_obj: pointer type inferred from use (tinf): fn_8009F294:obj */
#define S8009F294_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009F294_obj { S8009F294_obj_MEMBERS } S8009F294_obj;
/* S8009F50C_obj: pointer type inferred from use (tinf): fn_8009F50C:obj */
#define S8009F50C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009F50C_obj { S8009F50C_obj_MEMBERS } S8009F50C_obj;
/* S8009F690_obj: pointer type inferred from use (tinf): fn_8009F690:obj */
#define S8009F690_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009F690_obj { S8009F690_obj_MEMBERS } S8009F690_obj;
/* S8009F958_obj: pointer type inferred from use (tinf): fn_8009F958:obj */
#define S8009F958_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009F958_obj { S8009F958_obj_MEMBERS } S8009F958_obj;
/* S8009FC2C_obj: pointer type inferred from use (tinf): fn_8009FC2C:obj */
#define S8009FC2C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009FC2C_obj { S8009FC2C_obj_MEMBERS } S8009FC2C_obj;
/* S8009FE24_obj: pointer type inferred from use (tinf): fn_8009FE24:obj */
#define S8009FE24_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009FE24_obj { S8009FE24_obj_MEMBERS } S8009FE24_obj;
/* S800A001C_obj: pointer type inferred from use (tinf): fn_800A001C:obj */
#define S800A001C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A001C_obj { S800A001C_obj_MEMBERS } S800A001C_obj;
/* S800A0214_obj: pointer type inferred from use (tinf): fn_800A0214:obj */
#define S800A0214_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A0214_obj { S800A0214_obj_MEMBERS } S800A0214_obj;
/* S800A040C_obj: pointer type inferred from use (tinf): fn_800A040C:obj */
#define S800A040C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A040C_obj { S800A040C_obj_MEMBERS } S800A040C_obj;
/* S800A052C_obj: pointer type inferred from use (tinf): fn_800A052C:obj */
#define S800A052C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A052C_obj { S800A052C_obj_MEMBERS } S800A052C_obj;
/* S800A0934_obj: pointer type inferred from use (tinf): fn_800A0934:obj */
#define S800A0934_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A0934_obj { S800A0934_obj_MEMBERS } S800A0934_obj;
/* S800A09F0_obj: pointer type inferred from use (tinf): fn_800A09F0:obj */
#define S800A09F0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A09F0_obj { S800A09F0_obj_MEMBERS } S800A09F0_obj;
/* S800A0B58_obj: pointer type inferred from use (tinf): fn_800A0B58:obj */
#define S800A0B58_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A0B58_obj { S800A0B58_obj_MEMBERS } S800A0B58_obj;
/* S800A0C5C_obj: pointer type inferred from use (tinf): fn_800A0C5C:obj */
#define S800A0C5C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A0C5C_obj { S800A0C5C_obj_MEMBERS } S800A0C5C_obj;
/* S800A0DA8_obj: pointer type inferred from use (tinf): fn_800A0DA8:obj */
#define S800A0DA8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A0DA8_obj { S800A0DA8_obj_MEMBERS } S800A0DA8_obj;
/* S800A0EF4_obj: pointer type inferred from use (tinf): fn_800A0EF4:obj */
#define S800A0EF4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A0EF4_obj { S800A0EF4_obj_MEMBERS } S800A0EF4_obj;
/* S800A1040_obj: pointer type inferred from use (tinf): fn_800A1040:obj */
#define S800A1040_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1040_obj { S800A1040_obj_MEMBERS } S800A1040_obj;
/* S800A1124_obj: pointer type inferred from use (tinf): fn_800A1124:obj */
#define S800A1124_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1124_obj { S800A1124_obj_MEMBERS } S800A1124_obj;
/* S800A1208_obj: pointer type inferred from use (tinf): fn_800A1208:obj */
#define S800A1208_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1208_obj { S800A1208_obj_MEMBERS } S800A1208_obj;
/* S800A1348_obj: pointer type inferred from use (tinf): fn_800A1348:obj */
#define S800A1348_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1348_obj { S800A1348_obj_MEMBERS } S800A1348_obj;
/* S800A1430_obj: pointer type inferred from use (tinf): fn_800A1430:obj */
#define S800A1430_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1430_obj { S800A1430_obj_MEMBERS } S800A1430_obj;
/* S800A1550_obj: pointer type inferred from use (tinf): fn_800A1550:obj */
#define S800A1550_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1550_obj { S800A1550_obj_MEMBERS } S800A1550_obj;
/* S800A1670_ctx: pointer type inferred from use (tinf): fn_800A1670:ctx, fn_800A19D4:p */
#define S800A1670_ctx_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x610]; \
    s32 f628; \
    u8 p62C[0x24]; \
    struct S800A19D4_q *f650; \
    u8 p654[0xC]; \
    s32 f660;
typedef struct S800A1670_ctx { S800A1670_ctx_MEMBERS } S800A1670_ctx;
/* S800A1670_obj: pointer type inferred from use (tinf): fn_800A1670:obj */
#define S800A1670_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1670_obj { S800A1670_obj_MEMBERS } S800A1670_obj;
/* S800A1798_obj: pointer type inferred from use (tinf): fn_800A1798:obj */
#define S800A1798_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1798_obj { S800A1798_obj_MEMBERS } S800A1798_obj;
/* S800A1868_obj: pointer type inferred from use (tinf): fn_800A1868:obj */
#define S800A1868_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1868_obj { S800A1868_obj_MEMBERS } S800A1868_obj;
/* S800A19D4_obj: pointer type inferred from use (tinf): fn_800A19D4:obj */
#define S800A19D4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A19D4_obj { S800A19D4_obj_MEMBERS } S800A19D4_obj;
/* S800A19D4_q: pointer type inferred from use (tinf): fn_800A19D4:q, fn_800A20B8:owner, fn_800A2144:owner */
#define S800A19D4_q_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x1C]; \
    s32 f34; \
    s32 f38;
typedef struct S800A19D4_q { S800A19D4_q_MEMBERS } S800A19D4_q;
/* S800A1B64_obj: pointer type inferred from use (tinf): fn_800A1B64:obj */
#define S800A1B64_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1B64_obj { S800A1B64_obj_MEMBERS } S800A1B64_obj;
/* S800A1B64_p: pointer type inferred from use (tinf): fn_800A1B64:p */
#define S800A1B64_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14;
typedef struct S800A1B64_p { S800A1B64_p_MEMBERS } S800A1B64_p;
/* S800A1C98_obj: pointer type inferred from use (tinf): fn_800A1C98:obj */
#define S800A1C98_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1C98_obj { S800A1C98_obj_MEMBERS } S800A1C98_obj;
/* S800A1DC0_obj: pointer type inferred from use (tinf): fn_800A1DC0:obj */
#define S800A1DC0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1DC0_obj { S800A1DC0_obj_MEMBERS } S800A1DC0_obj;
/* S800A1E98_obj: pointer type inferred from use (tinf): fn_800A1E98:obj */
#define S800A1E98_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1E98_obj { S800A1E98_obj_MEMBERS } S800A1E98_obj;
/* S800A1F18_obj: pointer type inferred from use (tinf): fn_800A1F18:obj */
#define S800A1F18_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1F18_obj { S800A1F18_obj_MEMBERS } S800A1F18_obj;
/* S800A1FFC_obj: pointer type inferred from use (tinf): fn_800A1FFC:obj */
#define S800A1FFC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A1FFC_obj { S800A1FFC_obj_MEMBERS } S800A1FFC_obj;
/* S800A20B8_obj: pointer type inferred from use (tinf): fn_800A20B8:obj */
#define S800A20B8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A20B8_obj { S800A20B8_obj_MEMBERS } S800A20B8_obj;
/* S800A2144_obj: pointer type inferred from use (tinf): fn_800A2144:obj */
#define S800A2144_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A2144_obj { S800A2144_obj_MEMBERS } S800A2144_obj;
/* S800A21DC_obj: pointer type inferred from use (tinf): fn_800A21DC:obj */
#define S800A21DC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A21DC_obj { S800A21DC_obj_MEMBERS } S800A21DC_obj;
/* S800A2264_obj: pointer type inferred from use (tinf): fn_800A2264:obj */
#define S800A2264_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A2264_obj { S800A2264_obj_MEMBERS } S800A2264_obj;
/* S800A2324_obj: pointer type inferred from use (tinf): fn_800A2324:obj */
#define S800A2324_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A2324_obj { S800A2324_obj_MEMBERS } S800A2324_obj;
/* S800A23A8_temp_r3: pointer type inferred from use (tinf): fn_800A23A8:temp_r3 */
#define S800A23A8_temp_r3_MEMBERS \
    void *f0; \
    u8 p4[0x298]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0;
typedef struct S800A23A8_temp_r3 { S800A23A8_temp_r3_MEMBERS } S800A23A8_temp_r3;
/* S800A2430_obj: pointer type inferred from use (tinf): fn_800A2430:obj */
#define S800A2430_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800A2430_obj { S800A2430_obj_MEMBERS } S800A2430_obj;
/* S_StrRef_release_obj: pointer type inferred from use (tinf): StrRef_release:obj */
#define S_StrRef_release_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S_StrRef_release_obj { S_StrRef_release_obj_MEMBERS } S_StrRef_release_obj;
#include "cls/S800A6164.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S800A1430_f294 S800A1430_f294;
typedef struct T_fn_800A1868_p T_fn_800A1868_p;
typedef struct T_fn_800A1DC0_p T_fn_800A1DC0_p;
#define S800A1430_f294_MEMBERS \
    u8 p0[0x628]; \
    s32 f628;
struct S800A1430_f294 { S800A1430_f294_MEMBERS };
#define T_fn_800A1868_p_MEMBERS \
    u8 p0[0x660]; \
    s32 f660;
struct T_fn_800A1868_p { T_fn_800A1868_p_MEMBERS };
#define T_fn_800A1DC0_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800A1DC0_p { T_fn_800A1DC0_p_MEMBERS };

extern void *memset(void *, int, unsigned long);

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
static inline Variant *VariantInitInt(Variant *v,s32 value) {
 v->obj=0;v->value.i=value;v->type=0;return v;
}
M2C_UNK fn_8037D0E8(void*,M2C_UNK);

static inline s32 Variant_GetInt(const Variant *v) {
 if(v->type == 0) return v->value.i;
 if(v->type == 1) return (s32)v->value.f;
 return 0;
}

extern s32 lbl_8056FC10;
static inline f32 VariantFloat(Variant *v) {

if(v->type==0) return (f32)v->value.i;
if(v->type==1) return v->value.f;
return 0.0f;
}

static inline const char *VariantFormatString(Variant *v) {
extern u8 lbl_8056ED60[8];
if(v->type!=2)return (const char *)lbl_8056ED60;
if(v->obj)return (const char *)v->obj+12;
return (const char *)lbl_8056FC10;
}
static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
}
extern u8 lbl_8056ED60[8];

static inline s32 ScriptEntryName(void *entry) {
    if (entry != NULL) {
        return (s32) entry + 0xC;
    }
    return lbl_8056FC10;
}

void fn_8000D810();

u32 strlen(const char *);

static inline void StrRef_init(void **self, const char *s) {
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *)ret;
}

static inline void StrRef_release(void **self) {
    s32 count;
    S_StrRef_release_obj *obj;

    obj = *self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

u32 fn_80098F58(void *arg0);

s32 fn_80098FE8(const void *arg0, s32 arg1);

void fn_80099E74(u8 **arg0, s32 arg1, s32 arg2);

void fn_80099F50(s32 *arg0);

M2C_UNK fn_8009AE54(s32 arg0, Variant *arg1);

void fn_8009AEFC(Variant *arg0, s32 arg1, s32 arg2);

void fn_8009AFF8(void **arg0,s32 value);

void fn_8009C740(void *arg0, void *arg1, s32 arg2, u32 arg3);

void fn_8009C748(void *arg0);

void fn_8009C750(void *arg0,s32 arg1,s32 arg2);

void fn_8009CB30(void *arg0);

s32 fn_8000ED4C(const char *,...);

void fn_8009D7EC(void);

void fn_8009D888(Obj803EBBD0 *arg0,s32 arg1) {
s32 fn_8021C530(s32,s32);s32 fn_8021AD08(char*,u32,const char*,...);
char *fn_8021C4B8(char*,const char*);
s32 fn_800A6B60(void);M2C_UNK fn_800A40B4(s32,const char*);
void fn_8009AFF8(void**,s32);
extern const char lbl_803B8BCC[];
char textA[512],padA[512],textB[512],padB[512];
void *first,*second,*replacement;
s32 str;const char *name;void *obj;s32 count,v; s32 eq;
str=(s32)lbl_803B8BCC;
obj=arg0->f2B0;
eq=fn_8021C530(obj?(s32)obj+0xc:lbl_8056FC10,str)==0;
if(!eq) {
if(arg0->f2BC&0x4000) {
padA[511]=0;textA[511]=0;
fn_8021AD08(textA,511,lbl_803B8BCC+1,((S800A1670_ctx *)arg0->f294)->f650->f34);
memset(padA,0x23,0x80);
if(arg1<0x80){padA[arg1]=0;fn_8021C4B8(textA,padA);}else fn_8021C4B8(textA,lbl_803B8BCC+5);
v=Variant_GetInt((Variant*)((u8*)arg0+0x28));
fn_8021AD08(padA,511,lbl_803B8BCC+7,(const char*)ScriptEntryName(arg0->f2B0),v);
fn_8021C4B8(textA,padA);fn_800A40B4(fn_800A6B60(),textA);return;
}
if(arg0->f2BC&0x2000) {
padB[511]=0;textB[511]=0;
fn_8021AD08(textB,511,lbl_803B8BCC+1,((S800A1670_ctx *)arg0->f294)->f650->f34);
memset(padB,0x23,0x80);
if(arg1<0x80){padB[arg1]=0;fn_8021C4B8(textB,padB);}else fn_8021C4B8(textB,lbl_803B8BCC+5);
fn_8021C4B8(textB,lbl_803B8BCC+0xe);
fn_8009AFF8(&first,(s32)arg0+0x14);
fn_8021C4B8(textB,(const char*)ScriptEntryName(first));StrRef_release(&first);
fn_8021C4B8(textB,(const char*)ScriptEntryName(arg0->f2B0));
fn_8009AFF8(&second,(s32)arg0+0x28);
fn_8021C4B8(textB,(const char*)ScriptEntryName(second));StrRef_release(&second);
fn_8021C4B8(textB,lbl_803B8BCC+0x10);
fn_800A40B4(fn_800A6B60(),textB);return;
}
if((s32)arg0->f2B4==0x45) {
name=VariantFormatString((Variant*)((u8*)arg0+0x14));
StrRef_init(&replacement,name);
obj=arg0->f2B0;
if(obj && --((S8009D888_obj *)obj)->f8==0)fn_8037D0E8(obj,0);
obj=replacement;if(obj)((S8009D888_obj *)obj)->f8++;
arg0->f2B0=obj;
StrRef_release(&replacement);
fn_8009C750(arg0,arg1,1);return;
}
fn_8009C750(arg0,arg1,0);
}
}

void fn_8009DC94(Obj803EBBD0 *arg0) {
    s32 fn_800A6B60(void);
    s32 fn_8021C530(s32, s32);
    M2C_UNK fn_800A40B4(s32, const char *);
    void fn_8009CB30(void *);
    extern const char lbl_803B8BCC[];
    s32 str;
    s32 eq;

    str = (s32) lbl_803B8BCC;
    eq = fn_8021C530(ScriptEntryName(arg0->f2B0), str) == 0;
    if (!eq) {
        if (arg0->f2BC & 0x8000) {
            fn_800A40B4(fn_800A6B60(), lbl_803B8BCC + 0x12);
        } else {
            fn_8009CB30(arg0);
        }
    }
}

void fn_8009DD18(S8009DD18 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009DD18_obj *obj;
    s32 count;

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

void fn_8009DD88(S8009DD18 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009DD88_obj *obj;
    s32 count;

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

void fn_8009DDF8(S8009DD18 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009DDF8_obj *obj;
    s32 count;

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

void fn_8009DE68(Obj803EBBD0 *arg0) {
    Variant v;
    S8009DE68_obj *obj;
    s32 count;

    v.value.i = fn_80098F58((void *) ((s32)arg0->f294 + 0x628));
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

void fn_8009DEF0(Obj803EBBD0 *arg0) {
    Variant v;
    S8009DEF0_obj *obj;
    s32 count;
    u32 bits;

    bits = fn_80098F58((void *) ((s32)arg0->f294 + 0x628));
    v.obj = NULL;
    v.value.f = *(f32 *) &bits;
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

void fn_8009DF84(Obj803EBBD0 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009DF84_obj *obj;
    s32 count;
    s32 a;
    s32 b;

    b = fn_80098F58((u8 *) arg0->f294 + 0x628);
    a = ((S800A1670_ctx *)arg0->f294)->f14;
    v.obj = NULL;
    fn_8009AEFC(&v, a, b);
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

void fn_8009E018(Obj803EBBD0 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E018_obj *obj;
    s32 count;

    fn_8009C740(&v, arg0, 2, fn_80098F58((u8 *) arg0->f294 + 0x628));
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

void fn_8009E0A4(Obj803EBBD0 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E0A4_obj *obj;
    s32 count;

    fn_8009C740(&v, arg0, 3, fn_80098F58((u8 *) arg0->f294 + 0x628));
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

void fn_8009E130(S8009E130 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E130_obj *obj;
    s32 count;
    s32 value;

    value = arg0->f298;
    v.obj = NULL;
    v.value.i = value;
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

void fn_8009E1A4(Obj803EBBD0 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E1A4_obj *obj;
    s32 count;
    s32 a;
    s32 b;

    a = ((S800A1670_ctx *)arg0->f294)->f14;
    b = arg0->f298;
    v.obj = NULL;
    fn_8009AEFC(&v, a, b);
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

void fn_8009E22C(S8009E22C *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E22C_obj *obj;
    s32 count;

    fn_8009C740(&v, arg0, 0, arg0->f298);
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

void fn_8009E2AC(S8009E130 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S8009E2AC_obj *obj;
    s32 count;

    fn_8009C740(&v, arg0, 1, arg0->f298);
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

void fn_8009E32C(S8009E130 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S8009E32C_obj *obj;
    s32 count;

    fn_8009C740(&v, arg0, 4, arg0->f298);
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

void fn_8009E3AC(S8009E130 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S8009E3AC_obj *obj;
    s32 count;

    fn_8009C740(&v, arg0, 5, arg0->f298);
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

void fn_8009E42C(S8009E130 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S8009E42C_obj *obj;
    s32 count;

    fn_8009C740(&v, arg0, 6, arg0->f298);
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

typedef struct V_fn_8009E4AC_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_8009E4AC_arg0;
void fn_8009E4AC(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E4AC_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_8009E4AC_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8009C740(&v, arg0, 0, value);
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

typedef struct V_fn_8009E55C_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_8009E55C_arg0;
void fn_8009E55C(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E55C_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_8009E55C_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8009C740(&v, arg0, 1, value);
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

typedef struct V_fn_8009E60C_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_8009E60C_arg0;
void fn_8009E60C(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E60C_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_8009E60C_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8009C740(&v, arg0, 4, value);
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

typedef struct V_fn_8009E6BC_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_8009E6BC_arg0;
void fn_8009E6BC(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E6BC_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_8009E6BC_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8009C740(&v, arg0, 5, value);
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

typedef struct V_fn_8009E76C_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_8009E76C_arg0;
void fn_8009E76C(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E76C_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_8009E76C_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8009C740(&v, arg0, 6, value);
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

typedef struct V_fn_8009E81C_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_8009E81C_arg0;
void fn_8009E81C(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E81C_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_8009E81C_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8009C740(&v, arg0, 2, value);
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

typedef struct V_fn_8009E8CC_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_8009E8CC_arg0;
void fn_8009E8CC(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S8009E8CC_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_8009E8CC_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8009C740(&v, arg0, 3, value);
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

typedef struct V_fn_8009E97C_arg0 {
    u8 p0[0x28];
    f32 f28;
} V_fn_8009E97C_arg0;
void fn_8009E97C(S8009E97C *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) ((V_fn_8009E97C_arg0 *)arg0)->f28;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 0, value, (u8 *) arg0 + 0x14);
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

typedef struct V_fn_8009EA00_arg0 {
    u8 p0[0x28];
    f32 f28;
} V_fn_8009EA00_arg0;
void fn_8009EA00(S8009E97C *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) ((V_fn_8009EA00_arg0 *)arg0)->f28;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 1, value, (u8 *) arg0 + 0x14);
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

typedef struct V_fn_8009EA84_arg0 {
    u8 p0[0x28];
    f32 f28;
} V_fn_8009EA84_arg0;
void fn_8009EA84(S8009E97C *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) ((V_fn_8009EA84_arg0 *)arg0)->f28;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 4, value, (u8 *) arg0 + 0x14);
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

typedef struct V_fn_8009EB08_arg0 {
    u8 p0[0x28];
    f32 f28;
} V_fn_8009EB08_arg0;
void fn_8009EB08(S8009E97C *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) ((V_fn_8009EB08_arg0 *)arg0)->f28;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 5, value, (u8 *) arg0 + 0x14);
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

typedef struct V_fn_8009EB8C_arg0 {
    u8 p0[0x28];
    f32 f28;
} V_fn_8009EB8C_arg0;
void fn_8009EB8C(S8009E97C *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) ((V_fn_8009EB8C_arg0 *)arg0)->f28;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 6, value, (u8 *) arg0 + 0x14);
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

typedef struct V_fn_8009EC10_arg0 {
    u8 p0[0x28];
    f32 f28;
} V_fn_8009EC10_arg0;
void fn_8009EC10(S8009E97C *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) ((V_fn_8009EC10_arg0 *)arg0)->f28;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 2, value, (u8 *) arg0 + 0x14);
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

typedef struct V_fn_8009EC94_arg0 {
    u8 p0[0x28];
    f32 f28;
} V_fn_8009EC94_arg0;
void fn_8009EC94(S8009E97C *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) ((V_fn_8009EC94_arg0 *)arg0)->f28;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 3, value, (u8 *) arg0 + 0x14);
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

/* ---- functions from auto/text_8009ED18.c (same original file: merged) ---- */

void fn_8009ED18(S8009ED18 *arg0) {
 Variant a,b;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 a.obj=0; a.value.f=x+y; a.type=1;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&a);
 if(&a.obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=((S8009ED18_obj *)obj)->f8-1;((S8009ED18_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 b.obj=0;b.value.i=x+y;b.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&b);
 if(&b.obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=((S8009ED18_obj *)obj)->f8-1;((S8009ED18_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

void fn_8009EEEC(S8009ED18 *arg0) {
 Variant a,b;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 a.obj=0; a.value.f=x-y; a.type=1;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&a);
 if(&a.obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=((S8009EEEC_obj *)obj)->f8-1;((S8009EEEC_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 b.obj=0;b.value.i=x-y;b.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&b);
 if(&b.obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=((S8009EEEC_obj *)obj)->f8-1;((S8009EEEC_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

void fn_8009F0C0(S8009ED18 *arg0) {
M2C_UNK fn_8009AE54(s32, Variant *);
Variant *a = (Variant *)((u8 *)arg0 + 0x14);
Variant *b = (Variant *)((u8 *)arg0 + 0x28);
Variant v;
Variant r;
S8009F0C0_obj *obj;
s32 count;
s32 ta = arg0->f24;
s32 tb = arg0->f38;
if (ta == 1 || tb == 1) {
v.value.f = VariantFloat(a) * VariantFloat(b);
v.obj = NULL; v.type = 1;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
count = VariantInt(a) * VariantInt(b);
r.obj = NULL; r.type = 0; r.value.i = count;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&r);
if(&r.obj!=NULL) { obj=r.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

void fn_8009F294(S8009ED18 *arg0) {
 Variant c,a,b;
 s32 u;
 s32 t;
 t=arg0->f38;
 u=arg0->f24;
 if(0.0f==VariantFloat((Variant *)((u8*)arg0+0x28))) {
 c.obj=0; c.value.i=0; c.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&c);
 if(&c.obj!=0 && c.obj!=0){void *obj=c.obj;s32 n=((S8009F294_obj *)obj)->f8-1;((S8009F294_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 } else if(u==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 a.obj=0; a.value.f=x/y; a.type=1;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&a);
 if(&a.obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=((S8009F294_obj *)obj)->f8-1;((S8009F294_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 b.obj=0;b.value.i=x/y;b.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&b);
 if(&b.obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=((S8009F294_obj *)obj)->f8-1;((S8009F294_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

#pragma push

void fn_8009F50C(S8009ED18 *arg0) {
Variant a,b;
s32 x,y,t=arg0->f38;
if(arg0->f24!=0 || t!=0)goto zero;
x=VariantInt((Variant *)((u8 *)arg0+0x28));
if(x==0) {
zero:
a.obj=0;a.value.i=0;a.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=((S8009F50C_obj *)obj)->f8-1;((S8009F50C_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
} else {
x=VariantInt((Variant *)((u8 *)arg0+0x14));
y=VariantInt((Variant *)((u8 *)arg0+0x28));
b.obj=0;b.type=0;b.value.i=x%y;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=((S8009F50C_obj *)obj)->f8-1;((S8009F50C_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
}
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8009F690(S8009ED18 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
s32 fn_8021C530(s32,s32);
Variant *a=(Variant*)((u8*)arg0+0x14);
Variant *b=(Variant*)((u8*)arg0+0x28);
Variant v,w,x;
S8009F690_obj *obj;
s32 count;
s32 result;
Variant *vp;
s32 ta=arg0->f24,tb=arg0->f38;
if(ta==2 || tb==2) {
result=fn_8021C530((s32)VariantFormatString(a),(s32)VariantFormatString(b));
vp=VariantInitInt(&v,result==0);
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,vp);
if(&vp->obj!=NULL) { obj=vp->obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0); } }
} else if(ta==1 || tb==1) {
{f32 fa=VariantFloat(a),fb=VariantFloat(b);
VariantInitInt(&w,fa==fb);}
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&w);
if(&w.obj!=NULL) { obj=w.obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0); } }
} else {
{s32 ia=VariantInt(a),ib=VariantInt(b);
x.obj=NULL;x.value.i=ia==ib;x.type=0;}
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&x);
if(&x.obj!=NULL) { obj=x.obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0); } }
}
}

void fn_8009F958(S8009ED18 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
s32 fn_8021C530(s32,s32);
Variant *a=(Variant*)((u8*)arg0+0x14);
Variant *b=(Variant*)((u8*)arg0+0x28);
Variant v,w,x;
S8009F958_obj *obj;
s32 count;
s32 result;
Variant *vp;
s32 ta=arg0->f24,tb=arg0->f38;
if(ta==2 || tb==2) {
result=fn_8021C530((s32)VariantFormatString(a),(s32)VariantFormatString(b));
vp=VariantInitInt(&v,result!=0);
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,vp);
if(&vp->obj!=NULL) { obj=vp->obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0); } }
} else if(ta==1 || tb==1) {
{f32 fa=VariantFloat(a),fb=VariantFloat(b);
VariantInitInt(&w,fa!=fb);}
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&w);
if(&w.obj!=NULL) { obj=w.obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0); } }
} else {
{s32 ia=VariantInt(a),ib=VariantInt(b);
x.obj=NULL;x.value.i=ia!=ib;x.type=0;}
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&x);
if(&x.obj!=NULL) { obj=x.obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0); } }
}
}

void fn_8009FC2C(S8009ED18 *arg0) {
 Variant a,b;
 Variant *vp;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 a.obj=0; vp=&a; a.value.i=x>y; a.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,vp);
 if(&vp->obj!=0 && vp->obj!=0){void *obj=vp->obj;s32 n=((S8009FC2C_obj *)obj)->f8-1;((S8009FC2C_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 vp=VariantInitInt(&b,x>y);
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,vp);
 if(&vp->obj!=0 && vp->obj!=0){void *obj=vp->obj;s32 n=((S8009FC2C_obj *)obj)->f8-1;((S8009FC2C_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

void fn_8009FE24(S8009ED18 *arg0) {
 Variant a,b;
Variant *p;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 p=&a;
 a.obj=0; a.value.i=x<y; a.type=0;
 arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=((S8009FE24_obj *)obj)->f8-1;((S8009FE24_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 p=&b;
 b.obj=0;b.value.i=x<y;b.type=0;
 arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=((S8009FE24_obj *)obj)->f8-1;((S8009FE24_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

void fn_800A001C(S8009ED18 *arg0) {
 Variant a,b;
Variant *p;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 p=&a;
 a.obj=0; a.value.i=x>=y; a.type=0;
 arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=((S800A001C_obj *)obj)->f8-1;((S800A001C_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 p=&b;
 b.obj=0;b.value.i=x>=y;b.type=0;
 arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=((S800A001C_obj *)obj)->f8-1;((S800A001C_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

void fn_800A0214(S8009ED18 *arg0) {
 Variant a,b;
 Variant *p;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 p=&a;
 a.obj=0; a.value.i=x<=y; a.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=((S800A0214_obj *)obj)->f8-1;((S800A0214_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 p=&b;
 b.obj=0;b.value.i=x<=y;b.type=0;
 arg0->f2BC|=0x80;
 fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=((S800A0214_obj *)obj)->f8-1;((S800A0214_obj *)obj)->f8=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

#pragma pop

typedef struct V_fn_800A040C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A040C_arg0;
void fn_800A040C(S800A040C *arg0) {
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    
    Variant v;
    f32 x, y;
    s32 r;
    S800A040C_obj *obj;
    s32 count;
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = ((V_fn_800A040C_arg0 *)arg0)->f14;
    else x = 0.0f;
    r = 0.0f != x;
    if (r) {
        y = 0.0f;
        if (arg0->f38 == 0) y = (f32)arg0->f28;
        else if (arg0->f38 == 1) y = ((V_fn_800A040C_arg0 *)arg0)->f28;
        r = 0.0f != y;
    }
    v.obj = NULL;
    v.value.i = r;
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

typedef struct V_fn_800A052C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A052C_arg0;
void fn_800A052C(S800A040C *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    Variant v;
    f32 x, y;
    s32 result;
    S800A052C_obj *obj;
    s32 count;
    if (arg0->f24==0) x=(f32)arg0->f14;
    else if (arg0->f24==1) x=((V_fn_800A052C_arg0 *)arg0)->f14;
    else x=0.0f;
    y=0.0f;
    result = y != x;
    if (result == 0) {
        if (arg0->f38==0) y=(f32)arg0->f28;
        else if (arg0->f38==1) y=((V_fn_800A052C_arg0 *)arg0)->f28;
        result=0.0f != y;
    }
    v.obj=NULL; v.value.i=result; v.type=0;
    arg0->f2BC|=0x80;
    fn_8009AE54((s32)arg0+0x29C,&v);
    if (&v.obj != NULL) {
        obj=v.obj;
        if(obj != NULL) {
            count=obj->f8-1;
            obj->f8=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}

typedef struct V_fn_800A064C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A064C_arg0;
typedef struct V_fn_800A064C_arg0_2 {
    u8 p0[0x28];
    Variant f28;
} V_fn_800A064C_arg0_2;
typedef struct V_fn_800A064C_arg0_3 {
    u8 p0[0x14];
    Variant f14;
} V_fn_800A064C_arg0_3;
void fn_800A064C(S800A040C *arg0) {
    M2C_UNK fn_8009AE54(s32,Variant *);
    
    Variant *r;
    s32 tb, ta;
    ta = arg0->f24;
    tb = arg0->f38;
    if (ta == 1 || tb == 1) {
        f32 x, y;
        if (((V_fn_800A064C_arg0_3 *)arg0)->f14.type == 0) x = (f32)arg0->f14;
        else if (((V_fn_800A064C_arg0_3 *)arg0)->f14.type == 1) x = ((V_fn_800A064C_arg0 *)arg0)->f14;
        else x = 0.0f;
        if (((V_fn_800A064C_arg0_2 *)arg0)->f28.type == 0) y = (f32)arg0->f28;
        else if (((V_fn_800A064C_arg0_2 *)arg0)->f28.type == 1) y = ((V_fn_800A064C_arg0 *)arg0)->f28;
        else y = 0.0f;
        if (x >= y) r = (Variant *)((s32)arg0 + 0x14);
        else r = (Variant *)((s32)arg0 + 0x28);
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, r);
    } else {
        s32 x;
u32 y;
        x = ((V_fn_800A064C_arg0_3 *)arg0)->f14.type;
        if (x == 0) x = arg0->f14;
        else if (x == 1) x = (s32)((V_fn_800A064C_arg0 *)arg0)->f14;
        else x = 0;
        y = ((V_fn_800A064C_arg0_2 *)arg0)->f28.type;
        if (y == 0) y = arg0->f28;
        else if ((s32)y == 1) y = (s32)((V_fn_800A064C_arg0 *)arg0)->f28;
        else y = 0;
        if (x >= (s32)y) r = (Variant *)((s32)arg0 + 0x14);
        else r = (Variant *)((s32)arg0 + 0x28);
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, r);
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct V_fn_800A07C0_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A07C0_arg0;
void fn_800A07C0(S800A040C *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    
    Variant *r;
    s32 t = arg0->f38;
    if (arg0->f24 == 1 || t == 1) {
        f32 x, y;
        if (arg0->f24 == 0) x = (f32) arg0->f14;
        else if (arg0->f24 == 1) x = ((V_fn_800A07C0_arg0 *)arg0)->f14;
        else x = 0.0f;
        if (arg0->f38 == 0) y = (f32) arg0->f28;
        else if (arg0->f38 == 1) y = ((V_fn_800A07C0_arg0 *)arg0)->f28;
        else y = 0.0f;
        if (x <= y) r = (Variant *) ((s32) arg0 + 0x14);
        else r = (Variant *) ((s32) arg0 + 0x28);
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, r);
    } else {
        s32 x;
        s32 y;
        x = arg0->f24;
        if (x == 0) x = arg0->f14;
        else if (x == 1) x = (s32) ((V_fn_800A07C0_arg0 *)arg0)->f14;
        else x = 0;
        y = arg0->f38;
        if (y == 0) y = arg0->f28;
        else if (y == 1) y = (s32) ((V_fn_800A07C0_arg0 *)arg0)->f28;
        else y = 0;
        if (x <= y) r = (Variant *) ((s32) arg0 + 0x14);
        else r = (Variant *) ((s32) arg0 + 0x28);
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, r);
    }
}

typedef struct V_fn_800A0934_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A0934_arg0;
void fn_800A0934(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_80381560(s32);
    M2C_UNK fn_8039E128();
    s32 fn_80381544();
    Variant v;
    S800A0934_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_800A0934_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_80381560(value);
    fn_8039E128();
    v.value.i = fn_80381544();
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

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_800A09F0_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A09F0_arg0;
void fn_800A09F0(S8009E4AC *arg0) {

Variant v,v2; Variant *p; S800A09F0_obj *obj; s32 count; f32 value; s32 iv;
if(arg0->f24==1) {
if(arg0->f24==0) value=(f32)arg0->f14; else if(arg0->f24==1) value=((V_fn_800A09F0_arg0 *)arg0)->f14; else value=0.0f;
v.obj=NULL;
if(value<0.0f) value=-value;
v.value.f=value; v.type=1;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
if(arg0->f24==0) iv=arg0->f14; else if(arg0->f24==1) iv=(s32)((V_fn_800A09F0_arg0 *)arg0)->f14; else iv=0;
v2.obj=NULL; v2.value.i=iv<0?-iv:iv; v2.type=0;
arg0->f2BC|=0x80;
p=&v2;
fn_8009AE54((s32)arg0+0x29C,p);
if((s32)&p->obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

typedef struct V_fn_800A0B58_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A0B58_arg0;
void fn_800A0B58(S8009E4AC *arg0) {
Variant v, v2;
s32 value;
S800A0B58_obj *obj;
s32 count;
if (arg0->f24==0) {
if (arg0->f24==0) value=arg0->f14;
else if(arg0->f24==1) value=(s32)((V_fn_800A0B58_arg0 *)arg0)->f14;
else value=0;
v.obj=NULL;
v.value.i=~value;
v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

typedef struct V_fn_800A0C5C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A0C5C_arg0;
void fn_800A0C5C(S800A040C *arg0) {
Variant v, v2;
s32 value;
u32 value2;
S800A0C5C_obj *obj;
s32 count;
if (arg0->f24==0 || arg0->f38==0) {
value=arg0->f24;
if (value==0) value=arg0->f14;
else if(value==1) value=(s32)((V_fn_800A0C5C_arg0 *)arg0)->f14;
else value=0;
value2=arg0->f38;
if (value2==0) value2=arg0->f28;
else if((s32)value2==1) value2=(s32)((V_fn_800A0C5C_arg0 *)arg0)->f28;
else value2=0;
v.obj=NULL;
v.value.i=value & value2;
v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

typedef struct V_fn_800A0DA8_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A0DA8_arg0;
void fn_800A0DA8(S800A040C *arg0) {
Variant v, v2;
s32 value;
u32 value2;
S800A0DA8_obj *obj;
s32 count;
if (arg0->f24==0 || arg0->f38==0) {
value=arg0->f24;
if (value==0) value=arg0->f14;
else if(value==1) value=(s32)((V_fn_800A0DA8_arg0 *)arg0)->f14;
else value=0;
value2=arg0->f38;
if (value2==0) value2=arg0->f28;
else if((s32)value2==1) value2=(s32)((V_fn_800A0DA8_arg0 *)arg0)->f28;
else value2=0;
v.obj=NULL;
v.value.i=value | value2;
v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

typedef struct V_fn_800A0EF4_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A0EF4_arg0;
void fn_800A0EF4(S800A040C *arg0) {
Variant v, v2;
s32 value;
u32 value2;
S800A0EF4_obj *obj;
s32 count;
if (arg0->f24==0 || arg0->f38==0) {
value=arg0->f24;
if (value==0) value=arg0->f14;
else if(value==1) value=(s32)((V_fn_800A0EF4_arg0 *)arg0)->f14;
else value=0;
value2=arg0->f38;
if (value2==0) value2=arg0->f28;
else if((s32)value2==1) value2=(s32)((V_fn_800A0EF4_arg0 *)arg0)->f28;
else value2=0;
v.obj=NULL;
v.value.i=value ^ value2;
v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

#pragma global_optimizer reset

typedef struct V_fn_800A1040_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A1040_arg0;
void fn_800A1040(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    f32 fn_8039DFA8(s32, f32);

    Variant v;
    S800A1040_obj *obj;
    s32 count;
    f32 value;
    f32 scaled;

    if (arg0->f24 == 0) {
        value = (f32) arg0->f14;
    } else if (arg0->f24 == 1) {
        value = ((V_fn_800A1040_arg0 *)arg0)->f14;
    } else {
        value = 0.0f;
    }
    scaled = 65536.0f * value;
    value = fn_8039DFA8((s32) (scaled / 360.0f), scaled);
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

typedef struct V_fn_800A1124_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A1124_arg0;
void fn_800A1124(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    f32 fn_8039DFF4(s32, f32);

    Variant v;
    S800A1124_obj *obj;
    s32 count;
    f32 value;
    f32 scaled;

    if (arg0->f24 == 0) {
        value = (f32) arg0->f14;
    } else if (arg0->f24 == 1) {
        value = ((V_fn_800A1124_arg0 *)arg0)->f14;
    } else {
        value = 0.0f;
    }
    scaled = 65536.0f * value;
    value = fn_8039DFF4((s32) (scaled / 360.0f), scaled);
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

typedef struct V_fn_800A1208_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A1208_arg0;
void fn_800A1208(S8009E4AC *arg0) {

f32 fn_8039DF20(f32);
Variant v,v2;
S800A1208_obj *obj;
s32 count;
f32 value;
if(arg0->f24==0) value=(f32)arg0->f14;
else if(arg0->f24==1) value=((V_fn_800A1208_arg0 *)arg0)->f14;
else value=0.0f;
if(value>=0.0f) { value=fn_8039DF20(value); v.obj=NULL; v.value.f=value; v.type=1;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj != NULL) { obj=v.obj; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
else { value=-fn_8039DF20(-value); v2.obj=NULL; v2.value.f=value; v2.type=1;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj != NULL) { obj=v2.obj; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

typedef struct V_fn_800A1348_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A1348_arg0;
void fn_800A1348(Obj803EBBD0 *arg0) {
    extern const char lbl_803B8BCC[];
    void fn_80379EB8(const char *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S800A1348_obj *obj;
    s32 count;
    s32 value;
    s32 result;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_800A1348_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    result = fn_80098FE8((void *) ((s32)arg0->f294 + 0x630), value);
    if (result < 0) {
        fn_80379EB8(lbl_803B8BCC + 0x14);
    } else {
        ((S800A1670_ctx *)arg0->f294)->f628 = result;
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

void fn_800A142C(void) {
    void fn_800A1348();
    fn_800A1348();
}

typedef struct V_fn_800A1430_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A1430_arg0;
void fn_800A1430(S800A1430 *arg0) {
extern const char lbl_803B8BCC[];
void fn_80379EB8(const char *, ...);
Variant v;
S800A1430_obj *obj;
s32 count,value,result;
if(arg0->f24==0) value=arg0->f14; else if(arg0->f24==1) value=(s32)((V_fn_800A1430_arg0 *)arg0)->f14; else value=0;
if(value==0) {
if(arg0->f38==0) value=arg0->f28; else if(arg0->f38==1) value=(s32)((V_fn_800A1430_arg0 *)arg0)->f28; else value=0;
result=fn_80098FE8((void*)(arg0->f294+0x630),value);
if(result<0) fn_80379EB8(lbl_803B8BCC+0x14);
else ((S800A1430_f294 *)((void *)arg0->f294))->f628=result;
}
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj != NULL) { obj=v.obj; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}

typedef struct V_fn_800A1550_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A1550_arg0;
void fn_800A1550(S800A1430 *arg0) {
    extern const char lbl_803B8BCC[];
    void fn_80379EB8(const char *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S800A1550_obj *obj;
    s32 count;
    s32 value;
    s32 result;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_800A1550_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    if(value != 0) {
    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) ((V_fn_800A1550_arg0 *)arg0)->f28;
    } else {
        value = 0;
    }
    result = fn_80098FE8((void *) (arg0->f294 + 0x630), value);
    if (result < 0) {
        fn_80379EB8(lbl_803B8BCC + 0x14);
    } else {
        ((S800A1430_f294 *)((void *)arg0->f294))->f628 = result;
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

typedef struct V_fn_800A1670_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A1670_arg0;
void fn_800A1670(Obj803EBBD0 *arg0) {
    extern char lbl_803EBF7C[];
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S800A1670_obj *obj;
    s32 count;
    s32 value;
    s32 result;
    s32 *hist;
    S800A1670_ctx *ctx;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_800A1670_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    result = fn_80098FE8((void *) ((s32)arg0->f294 + 0x630), value);
    if (result >= 0) {
        ctx = arg0->f294;
        hist = (s32 *)((char *)ctx + 0x524);
        hist[hist[0]++ + 1] = ctx->f628;
        if (hist[0] >= 0x40) {
            fn_8000ED4C(lbl_803EBF7C);
            hist[0] = 0;
        }
        ((S800A1670_ctx *)arg0->f294)->f628 = result;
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

void fn_800A1794(void *arg0) {
    fn_800A1670(arg0);
}

void fn_800A1798(Obj803EBBD0 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern char lbl_803EBF94[];
    Variant v;
    S800A1798_obj *obj;
    s32 count;
    s32 *stack;

    stack = (s32 *) ((s32)arg0->f294 + 0x524);
    if (*stack == 0) {
        fn_8000ED4C(lbl_803EBF94);
        *stack = 0x3F;
    } else {
        *stack = *stack - 1;
    }
    ((S800A1670_ctx *)arg0->f294)->f628 = stack[*stack + 1];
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

void fn_800A1868(Obj803EBBD0 *arg0) {
void *fn_800A5950(s32,s32);
M2C_UNK fn_800A55E8();
Variant v,v2;
s32 name;
void *str;
void *entry;
T_fn_800A1868_p *p;
s32 i;
S800A1868_obj *obj;
s32 count;
if(arg0->f24!=2) name=(s32)lbl_8056ED60;
else { str=arg0->f18; if(str!=NULL)name=(s32)str+12;else name=lbl_8056FC10; }
p=fn_800A5950((s32)arg0->f294,name);
if(p==NULL){
v.obj=NULL;v.value.i=-1;v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj!=0){obj=v.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}else{
entry=(u8*)arg0+0x28;
for(i=1;i<arg0->f10;entry=(u8*)entry+0x14,i++)fn_800A55E8(p,5,i-1,entry);
p->f660=arg0->f10-1;
v2.obj=NULL;v2.value.i=0;v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj!=0){obj=v2.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_800A19D4(Obj803EBBD0 *arg0) {
    s32 fn_800A6B60(void);
    s32 fn_800A3B68(void *, s32, s32, s32, s32);
    void *fn_800A3CB4(s32, s32);
    s32 fn_800A6164(void *);
    M2C_UNK fn_800A55E8(s32, s32, s32, void *);
    s32 name;
    void *str;
    S800A19D4_q *q;
    S800A1670_ctx *p;
    s32 b;
    s32 a;
    S800A19D4_obj *obj;
    void *entry;
    S800A6164 *obj2;
    void *id;
    s32 i;
    s32 count;
    Variant v;
    Variant v2;

    if (arg0->f24 != 2) {
        name = (s32) lbl_8056ED60;
    } else {
        str = arg0->f18;
        if ((s32) str != 0) {
            name = (s32) str + 0xC;
        } else {
            name = lbl_8056FC10;
        }
    }
    p = arg0->f294;
    q = p->f650;
    a = p->f14;
    b = q->f14;
    b = fn_800A3B68((void *) fn_800A6B60(), a, name, 1, b);
    if (b == 0) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if ((s32) &v.obj != 0) {
            obj = v.obj;
            if ((s32) obj != 0) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        obj2 = fn_800A3CB4(fn_800A6B60(), b);
        id = (void *) fn_800A6164(obj2);
        entry = (u8 *) arg0 + 0x28;
        for (i = 1; i < arg0->f10; entry = (u8 *) entry + 0x14, i++) {
            fn_800A55E8((s32) id, 5, i - 1, entry);
        }
        obj2->f4 |= 0x1000;
        v2.obj = NULL;
        v2.value.i = b;
        v2.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v2);
        if ((s32) &v2.obj != 0) {
            obj = v2.obj;
            if ((s32) obj != 0) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}
#pragma global_optimizer reset

void fn_800A1B60(void) {
    void fn_800A19D4();
    fn_800A19D4();
}

typedef struct V_fn_800A1B64_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A1B64_arg0;
void fn_800A1B64(S8009E4AC *arg0) {
s32 fn_800A6B60(void);
void *fn_800A3CB4(s32,s32);
Variant v,v2;
s32 value;
S800A1B64_p *p;
S800A1B64_obj *obj;
s32 count;
if(arg0->f24==0)value=arg0->f14;
else if(arg0->f24==1)value=(s32)((V_fn_800A1B64_arg0 *)arg0)->f14;
else value=0;
p=fn_800A3CB4(fn_800A6B60(),value);
if(p==NULL){
v.obj=NULL;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj!=0) {obj=v.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}else{
p->f4|=0x08000000;
v2.value.i=p->f14;
v2.obj=NULL;v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj!=0) {obj=v2.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}

typedef struct V_fn_800A1C98_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A1C98_arg0;
void fn_800A1C98(S8009E4AC *arg0) {
s32 fn_800A6B60(void);
void *fn_800A3CB4(s32,s32);
Variant v,v2;
s32 value;
S800A1C98_obj *obj;
s32 count;
if(arg0->f24==0) value=arg0->f14;
else if(arg0->f24==1) value=(s32)((V_fn_800A1C98_arg0 *)arg0)->f14;
else value=0;
if(fn_800A3CB4(fn_800A6B60(),value)!=NULL) {
v.obj=NULL;
v.value.i=1;
v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

typedef struct V_fn_800A1DC0_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A1DC0_arg0;
void fn_800A1DC0(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 fn_800A6B60();
    void *fn_800A3CB4(s32, s32);
    Variant v;
    S800A1DC0_obj *obj;
    s32 count;
    s32 value;
    T_fn_800A1DC0_p *p;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_800A1DC0_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    p = fn_800A3CB4(fn_800A6B60(), value);
    if (p != NULL) {
        p->f4 |= 0x2000;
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

void fn_800A1E98(Obj803EBBD0 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S800A1E98_obj *obj;
    s32 count;
    s32 value;

    value = (((S800A1670_ctx *)arg0->f294)->f650->f4 >> 13) & 1;
    v.obj = NULL;
    v.value.i = value;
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

typedef struct V_fn_800A1F18_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A1F18_arg0;
void fn_800A1F18(S8009E4AC *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 fn_800A6B60();
    void *fn_800A3CB4(s32, s32);
    Variant v;
    S800A1F18_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_800A1F18_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    if (fn_800A3CB4(fn_800A6B60(), value) == NULL) {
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

void fn_800A1FE4(S8009DD18 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);

    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

void fn_800A1FFC(S8009DD18 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S800A1FFC_obj *obj;
    s32 count;

    arg0->f2BC |= 0x20;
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

void fn_800A206C(S8009DD18 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);

    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
    arg0->f2BC |= 0x40;
}

void fn_800A20B8(Obj803EBBD0 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    S800A20B8_obj *obj;
    s32 count;
    S800A19D4_q *owner;

    owner = ((S800A1670_ctx *)arg0->f294)->f650;
    if (owner != NULL) {
        owner->f38 += 1;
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

void fn_800A2144(Obj803EBBD0 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S800A2144_obj *obj;
    s32 count;
    S800A19D4_q *owner;

    owner = ((S800A1670_ctx *)arg0->f294)->f650;
    if (owner != NULL) {
        owner->f38 -= 1;
        if (owner->f38 < 0) {
            owner->f38 = 0;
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

void fn_800A21DC(S8009DD18 *arg0) {
    s32 fn_800A6B18();
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S800A21DC_obj *obj;
    s32 count;

    fn_80099F50((s32 *) (fn_800A6B18() + 0x4C));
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

typedef struct V_fn_800A2264_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A2264_arg0;
void fn_800A2264(S8009E4AC *arg0) {
    s32 fn_800A6B18();
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S800A2264_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_800A6B18();
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_800A2264_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_80099E74((u8 **) (param + 0x4C), value, 0);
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

void fn_800A2324(Obj803EBBD0 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    S800A2324_obj *obj;
    s32 count;

    v.value.i = ((S800A1670_ctx *)arg0->f294)->f660;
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

void *fn_800A239C(void) {
    extern void *lbl_803EB350[];

    return &lbl_803EB350;
}

void *fn_800A23A8(void) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    extern void *lbl_803EBBD0[];
    S800A23A8_temp_r3 *temp_r3;

    temp_r3 = fn_8000D760(0x2C0);
    if (temp_r3 != NULL) {
        temp_r3->f0 = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        temp_r3->f0 = lbl_803EBBD0;
    }
    return temp_r3;
}

void *fn_800A2430(Obj *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    S800A2430_obj *obj;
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

void *fn_800A24FC(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

/* ---- functions from auto/text_800A253C.c (same original file: merged) ---- */
extern const u8 lbl_80571BA8[];
extern const u8 lbl_80571BB0[];
extern const u8 lbl_80571BB4[];
extern const u8 lbl_80571BB8[];
extern const u8 lbl_80571BBC[];
extern const u8 lbl_80571BC0[];
extern const u8 lbl_80571BC4[];
extern const u8 lbl_80571BC8[];
extern const u8 lbl_80571BCC[];
extern const u8 lbl_80571BD4[];
extern const u8 lbl_80571BD8[];
extern const u8 lbl_80571BE0[];
extern const u8 lbl_80571BE8[];
extern const u8 lbl_80571BF0[];
extern const u8 lbl_80571BF8[];
extern const u8 lbl_80571C00[];
extern const u8 lbl_80571C08[];
extern const u8 lbl_80571C10[];
extern const u8 lbl_80571C14[];
extern const u8 lbl_80571C18[];
extern const u8 lbl_80571C1C[];
extern const u8 lbl_80571C20[];
extern const u8 lbl_80571C24[];
extern const u8 lbl_80571C28[];
extern const u8 lbl_80571C2C[];
extern const u8 lbl_80571C30[];
extern const u8 lbl_80571C34[];
extern const u8 lbl_80571C38[];
extern const char lbl_80571C3C[];
extern const u8 lbl_80571C40[];
extern const u8 lbl_80571C44[];
extern const u8 lbl_80571C48[];
extern const u8 lbl_80571C4C[];
extern const u8 lbl_80571C54[];
extern const u8 lbl_80571C58[];
extern const u8 lbl_80571C5C[];
extern const u8 lbl_80571C60[];
extern const u8 lbl_80571C64[];
extern const u8 lbl_80571C68[];
extern const u8 lbl_80571C6C[];
extern const u8 lbl_80571C70[];

extern void fn_8008CA08();

extern u8 lbl_803B8B38[];
extern u8 lbl_803B8B44[];
extern u8 lbl_803B8B50[];
extern u8 lbl_803B8B60[];
extern u8 lbl_803B8B74[];
extern u8 lbl_803B8B88[];
extern u8 lbl_803B8B98[];
extern u8 lbl_803B8BA4[];
extern u8 lbl_803B8BB0[];
extern u8 lbl_803B8BBC[];

/* fn_800A253C is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_803EB350)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803EB350, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
void *lbl_803EB350[0x21B] = { (void *)0x00009000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00019000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00021000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00039000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BA8, (void *)0x00000000, (void *)0x00101000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00111000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00121000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00131000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00141000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00151000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB0, (void *)0x00000000, (void *)0x00161000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB4, (void *)0x00000000, (void *)0x00171000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB8, (void *)0x00000000, (void *)0x00181000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BBC, (void *)0x00000000, (void *)0x00191000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC0, (void *)0x00000000, (void *)0x001A1000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC4, (void *)0x00000000, (void *)0x001B1000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC8, (void *)0x00000000, (void *)0x001D5000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB0, (void *)0x00000000, (void *)0x001E5000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB4, (void *)0x00000000, (void *)0x001F5000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB8, (void *)0x00000000, (void *)0x00205000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BBC, (void *)0x00000000, (void *)0x00215000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC0, (void *)0x00000000, (void *)0x00224000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC4, (void *)0x00000000, (void *)0x00234000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC8, (void *)0x00000000, (void *)0x00409000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BCC, (void *)0x00000000, (void *)0x00419000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BD4, (void *)0x00000000, (void *)0x00439000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BD8, (void *)0x00000000, (void *)0x00449000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BE0, (void *)0x00000000, (void *)0x00451800, (void *)0x00000020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BE8, (void *)0x00000000, (void *)0x00461000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BF0, (void *)0x00000000, (void *)0x00471000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BF8, (void *)0x00000000, (void *)0x00489000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B38, (void *)0x00000000, (void *)0x00499000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B44, (void *)0x00000000, (void *)0x004A0800, (void *)0x00000020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C00, (void *)0x00000000, (void *)0x004B0800, (void *)0x00000020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C08, (void *)0x00000000, (void *)0x004C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B50, (void *)0x00000000, (void *)0x004D0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B60, (void *)0x00000000, (void *)0x004E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B74, (void *)0x00000000, (void *)0x004F0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B88, (void *)0x00000000, (void *)0x00500000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B98, (void *)0x00000000, (void *)0x00603000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C10, (void *)0x00000000, (void *)0x00613000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C14, (void *)0x00000000, (void *)0x00623000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C18, (void *)0x00000000, (void *)0x00633000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C1C, (void *)0x00000000, (void *)0x00643000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C20, (void *)0x00000000, (void *)0x00653000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C24, (void *)0x00000000, (void *)0x00663000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C28, (void *)0x00000000, (void *)0x00673000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C2C, (void *)0x00000000, (void *)0x00683000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C30, (void *)0x00000000, (void *)0x00693000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C34, (void *)0x00000000, (void *)0x006A3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C38, (void *)0x00000000, (void *)0x006B3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C3C, (void *)0x00000000, (void *)0x006C3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C40, (void *)0x00000000, (void *)0x006D3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C44, (void *)0x00000000, (void *)0x006E3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C48, (void *)0x00000000, (void *)0x006F1000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C4C, (void *)0x00000000, (void *)0x00701000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C54, (void *)0x00000000, (void *)0x00711000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C58, (void *)0x00000000, (void *)0x00721000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C5C, (void *)0x00000000, (void *)0x00731000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C60, (void *)0x00000000, (void *)0x00741000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C64, (void *)0x00000000, (void *)0x00751000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C68, (void *)0x00000000, (void *)0x00761000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C6C, (void *)0x00000000, (void *)0x00771000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C70, (void *)0x00000000, (void *)0x00801000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00811000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00900000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8BA4, (void *)0x00000000, (void *)0x00911000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8BB0, (void *)0x00000000, (void *)0x00920000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8BBC, (void *)0x00000000, (void *)0x80001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x90001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xA0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xB0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xC0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xD0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xE0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xF0009000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803EBBBC[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_800A24FC), (void *)((void (*)())fn_800A239C), (void *)((void (*)())fn_800A23A8) };
void *lbl_803EBBD0[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_800A2430), (void *)fn_8009D7EC, (void *)fn_8008CA08, (void *)fn_8009D888, (void *)fn_8009DC94 };
static PtmfConst lbl_803EB350_ptmf89C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DD88 };
static PtmfConst lbl_803EB350_ptmf8A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DDF8 };
static PtmfConst lbl_803EB350_ptmf8B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A206C };
static PtmfConst lbl_803EB350_ptmf8C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1550 };
static PtmfConst lbl_803EB350_ptmf8CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DE68 };
static PtmfConst lbl_803EB350_ptmf8D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DF84 };
static PtmfConst lbl_803EB350_ptmf8E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DEF0 };
static PtmfConst lbl_803EB350_ptmf8F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E018 };
static PtmfConst lbl_803EB350_ptmf8FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E0A4 };
static PtmfConst lbl_803EB350_ptmf908 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E4AC };
static PtmfConst lbl_803EB350_ptmf914 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E55C };
static PtmfConst lbl_803EB350_ptmf920 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E60C };
static PtmfConst lbl_803EB350_ptmf92C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E6BC };
static PtmfConst lbl_803EB350_ptmf938 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E76C };
static PtmfConst lbl_803EB350_ptmf944 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E81C };
static PtmfConst lbl_803EB350_ptmf950 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E8CC };
static PtmfConst lbl_803EB350_ptmf95C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E97C };
static PtmfConst lbl_803EB350_ptmf968 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EA00 };
static PtmfConst lbl_803EB350_ptmf974 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EA84 };
static PtmfConst lbl_803EB350_ptmf980 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EB08 };
static PtmfConst lbl_803EB350_ptmf98C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EB8C };
static PtmfConst lbl_803EB350_ptmf998 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EC10 };
static PtmfConst lbl_803EB350_ptmf9A4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EC94 };
static PtmfConst lbl_803EB350_ptmf9B0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1348 };
static PtmfConst lbl_803EB350_ptmf9BC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1430 };
static PtmfConst lbl_803EB350_ptmf9C8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1670 };
static PtmfConst lbl_803EB350_ptmf9D4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1798 };
static PtmfConst lbl_803EB350_ptmf9E0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1868 };
static PtmfConst lbl_803EB350_ptmf9EC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1FFC };
static PtmfConst lbl_803EB350_ptmf9F8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1FE4 };
static PtmfConst lbl_803EB350_ptmfA04 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A142C };
static PtmfConst lbl_803EB350_ptmfA10 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1794 };
static PtmfConst lbl_803EB350_ptmfA1C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A19D4 };
static PtmfConst lbl_803EB350_ptmfA28 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1B60 };
static PtmfConst lbl_803EB350_ptmfA34 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1DC0 };
static PtmfConst lbl_803EB350_ptmfA40 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1E98 };
static PtmfConst lbl_803EB350_ptmfA4C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1C98 };
static PtmfConst lbl_803EB350_ptmfA58 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1B64 };
static PtmfConst lbl_803EB350_ptmfA64 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1F18 };
static PtmfConst lbl_803EB350_ptmfA70 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F690 };
static PtmfConst lbl_803EB350_ptmfA7C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F958 };
static PtmfConst lbl_803EB350_ptmfA88 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009FC2C };
static PtmfConst lbl_803EB350_ptmfA94 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009FE24 };
static PtmfConst lbl_803EB350_ptmfAA0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A001C };
static PtmfConst lbl_803EB350_ptmfAAC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0214 };
static PtmfConst lbl_803EB350_ptmfAB8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009ED18 };
static PtmfConst lbl_803EB350_ptmfAC4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EEEC };
static PtmfConst lbl_803EB350_ptmfAD0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F0C0 };
static PtmfConst lbl_803EB350_ptmfADC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F294 };
static PtmfConst lbl_803EB350_ptmfAE8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F50C };
static PtmfConst lbl_803EB350_ptmfAF4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A040C };
static PtmfConst lbl_803EB350_ptmfB00 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A052C };
static PtmfConst lbl_803EB350_ptmfB0C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A064C };
static PtmfConst lbl_803EB350_ptmfB18 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A07C0 };
static PtmfConst lbl_803EB350_ptmfB24 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0934 };
static PtmfConst lbl_803EB350_ptmfB30 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A09F0 };
static PtmfConst lbl_803EB350_ptmfB3C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0B58 };
static PtmfConst lbl_803EB350_ptmfB48 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0C5C };
static PtmfConst lbl_803EB350_ptmfB54 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0DA8 };
static PtmfConst lbl_803EB350_ptmfB60 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0EF4 };
static PtmfConst lbl_803EB350_ptmfB6C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1040 };
static PtmfConst lbl_803EB350_ptmfB78 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1124 };
static PtmfConst lbl_803EB350_ptmfB84 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1208 };
static PtmfConst lbl_803EB350_ptmfB90 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A2144 };
static PtmfConst lbl_803EB350_ptmfB9C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A20B8 };
static PtmfConst lbl_803EB350_ptmfBA8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A21DC };
static PtmfConst lbl_803EB350_ptmfBB4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A2324 };
static PtmfConst lbl_803EB350_ptmfBC0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A2264 };
static PtmfConst lbl_803EB350_ptmfBCC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E130 };
static PtmfConst lbl_803EB350_ptmfBD8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E1A4 };
static PtmfConst lbl_803EB350_ptmfBE4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E22C };
static PtmfConst lbl_803EB350_ptmfBF0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E2AC };
static PtmfConst lbl_803EB350_ptmfBFC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E32C };
static PtmfConst lbl_803EB350_ptmfC08 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E3AC };
static PtmfConst lbl_803EB350_ptmfC14 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E42C };
static PtmfConst lbl_803EB350_ptmfC20 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DD18 };
typedef struct Record800A253C { u32 a,b,c; } Record800A253C;

extern const Record800A253C lbl_803C9750;

void fn_800A253C(void) {

    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x8) = lbl_803EB350_ptmf89C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x24) = lbl_803EB350_ptmf8A8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x40) = lbl_803EB350_ptmf8B4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x5C) = lbl_803EB350_ptmf8C0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x78) = lbl_803EB350_ptmf8CC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x94) = lbl_803EB350_ptmf8D8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0xB0) = lbl_803EB350_ptmf8E4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0xCC) = lbl_803EB350_ptmf8F0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0xE8) = lbl_803EB350_ptmf8FC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x104) = lbl_803EB350_ptmf908;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x120) = lbl_803EB350_ptmf914;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x13C) = lbl_803EB350_ptmf920;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x158) = lbl_803EB350_ptmf92C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x174) = lbl_803EB350_ptmf938;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x190) = lbl_803EB350_ptmf944;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x1AC) = lbl_803EB350_ptmf950;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x1C8) = lbl_803EB350_ptmf95C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x1E4) = lbl_803EB350_ptmf968;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x200) = lbl_803EB350_ptmf974;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x21C) = lbl_803EB350_ptmf980;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x238) = lbl_803EB350_ptmf98C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x254) = lbl_803EB350_ptmf998;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x270) = lbl_803EB350_ptmf9A4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x28C) = lbl_803EB350_ptmf9B0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x2A8) = lbl_803EB350_ptmf9BC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x2C4) = lbl_803EB350_ptmf9C8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x2E0) = lbl_803EB350_ptmf9D4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x2FC) = lbl_803EB350_ptmf9E0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x318) = lbl_803EB350_ptmf9EC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x334) = lbl_803EB350_ptmf9F8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x350) = lbl_803EB350_ptmfA04;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x36C) = lbl_803EB350_ptmfA10;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x388) = lbl_803EB350_ptmfA1C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x3A4) = lbl_803EB350_ptmfA28;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x3C0) = lbl_803EB350_ptmfA34;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x3DC) = lbl_803EB350_ptmfA40;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x3F8) = lbl_803EB350_ptmfA4C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x414) = lbl_803EB350_ptmfA58;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x430) = lbl_803EB350_ptmfA64;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x44C) = lbl_803EB350_ptmfA70;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x468) = lbl_803EB350_ptmfA7C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x484) = lbl_803EB350_ptmfA88;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x4A0) = lbl_803EB350_ptmfA94;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x4BC) = lbl_803EB350_ptmfAA0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x4D8) = lbl_803EB350_ptmfAAC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x4F4) = lbl_803EB350_ptmfAB8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x510) = lbl_803EB350_ptmfAC4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x52C) = lbl_803EB350_ptmfAD0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x548) = lbl_803EB350_ptmfADC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x564) = lbl_803EB350_ptmfAE8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x580) = lbl_803EB350_ptmfAF4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x59C) = lbl_803EB350_ptmfB00;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x5B8) = lbl_803EB350_ptmfB0C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x5D4) = lbl_803EB350_ptmfB18;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x5F0) = lbl_803EB350_ptmfB24;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x60C) = lbl_803EB350_ptmfB30;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x628) = lbl_803EB350_ptmfB3C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x644) = lbl_803EB350_ptmfB48;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x660) = lbl_803EB350_ptmfB54;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x67C) = lbl_803EB350_ptmfB60;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x698) = lbl_803EB350_ptmfB6C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x6B4) = lbl_803EB350_ptmfB78;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x6D0) = lbl_803EB350_ptmfB84;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x6EC) = lbl_803EB350_ptmfB90;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x708) = lbl_803EB350_ptmfB9C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x724) = lbl_803EB350_ptmfBA8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x740) = lbl_803EB350_ptmfBB4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x75C) = lbl_803EB350_ptmfBC0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x778) = lbl_803EB350_ptmfBCC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x794) = lbl_803EB350_ptmfBD8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x7B0) = lbl_803EB350_ptmfBE4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x7CC) = lbl_803EB350_ptmfBF0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x7E8) = lbl_803EB350_ptmfBFC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x804) = lbl_803EB350_ptmfC08;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x820) = lbl_803EB350_ptmfC14;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x83C) = lbl_803EB350_ptmfC20;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x858) = *(const PtmfConst *)((const u8 *)&lbl_803C9750 + 0x0);
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B310C)(void) = (void (*)(void))fn_800A253C;
#pragma force_active reset

/* .data tail 0x803EBF7C-0x803EBFB0: script VM error messages (used by text_8009ED18.c / text_800A2FC0.c) */
char lbl_803EBF7C[23] = "script: Stack Overflow";
char lbl_803EBF94[25] = "script: Stack Under Flow";

/* .sdata2 80571BA8-80571C78 */
const u8 lbl_80571BA8[7] = {
    0x73, 0x77, 0x69, 0x74, 0x63, 0x68, 0
};
const u8 lbl_80571BB0[2] = {
    0x73, 0
};
const u8 lbl_80571BB4[2] = {
    0x67, 0
};
const u8 lbl_80571BB8[2] = {
    0x77, 0
};
const u8 lbl_80571BBC[2] = {
    0x74, 0
};
const u8 lbl_80571BC0[2] = {
    0x72, 0
};
const u8 lbl_80571BC4[2] = {
    0x6D, 0
};
const u8 lbl_80571BC8[3] = {
    0x6D, 0x64, 0
};
const u8 lbl_80571BCC[5] = {
    0x6A, 0x75, 0x6D, 0x70, 0
};
const u8 lbl_80571BD4[3] = {
    0x69, 0x66, 0
};
const u8 lbl_80571BD8[5] = {
    0x63, 0x61, 0x6C, 0x6C, 0
};
const u8 lbl_80571BE0[7] = {
    0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0
};
const u8 lbl_80571BE8[7] = {
    0x6D, 0x6F, 0x64, 0x75, 0x6C, 0x65, 0
};
const u8 lbl_80571BF0[6] = {
    0x53, 0x79, 0x6E, 0x63, 0x68, 0
};
const u8 lbl_80571BF8[6] = {
    0x6C, 0x61, 0x62, 0x65, 0x6C, 0
};
const u8 lbl_80571C00[7] = {
    0x54, 0x68, 0x72, 0x65, 0x61, 0x64, 0
};
const u8 lbl_80571C08[8] = {
    0x50, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0
};
const u8 lbl_80571C10[3] = {
    0x3D, 0x3D, 0
};
const u8 lbl_80571C14[3] = {
    0x21, 0x3D, 0
};
const u8 lbl_80571C18[2] = {
    0x3E, 0
};
const u8 lbl_80571C1C[2] = {
    0x3C, 0
};
const u8 lbl_80571C20[3] = {
    0x3E, 0x3D, 0
};
const u8 lbl_80571C24[3] = {
    0x3C, 0x3D, 0
};
const u8 lbl_80571C28[2] = {
    0x2B, 0
};
const u8 lbl_80571C2C[2] = {
    0x2D, 0
};
const u8 lbl_80571C30[2] = {
    0x2A, 0
};
const u8 lbl_80571C34[2] = {
    0x2F, 0
};
const u8 lbl_80571C38[2] = {
    0x25, 0
};
const char lbl_80571C3C[2] = "&";
const u8 lbl_80571C40[2] = {
    0x7C, 0
};
const u8 lbl_80571C44[3] = {
    0x3E, 0x3F, 0
};
const u8 lbl_80571C48[3] = {
    0x3C, 0x3F, 0
};
const u8 lbl_80571C4C[7] = {
    0x52, 0x61, 0x6E, 0x64, 0x6F, 0x6D, 0
};
const u8 lbl_80571C54[4] = {
    0x41, 0x62, 0x73, 0
};
const u8 lbl_80571C58[4] = {
    0x4E, 0x6F, 0x74, 0
};
const u8 lbl_80571C5C[4] = {
    0x41, 0x6E, 0x64, 0
};
const u8 lbl_80571C60[3] = {
    0x4F, 0x72, 0
};
const u8 lbl_80571C64[4] = {
    0x58, 0x6F, 0x72, 0
};
const u8 lbl_80571C68[4] = {
    0x53, 0x69, 0x6E, 0
};
const u8 lbl_80571C6C[4] = {
    0x43, 0x6F, 0x73, 0
};
const u8 lbl_80571C70[5] = {
    0x53, 0x71, 0x72, 0x74, 0
};

/* .rodata 803B8B38-803B8BF8 */
__declspec(section ".rodata") u8 lbl_803B8B38[0xA] = "labeljump";
__declspec(section ".rodata") u8 lbl_803B8B44[0xA] = "labelcall";
__declspec(section ".rodata") u8 lbl_803B8B50[0xE] = "StopReqThread";
__declspec(section ".rodata") u8 lbl_803B8B60[0x13] = "CheckStopReqThread";
__declspec(section ".rodata") u8 lbl_803B8B74[0x11] = "CheckExistThread";
__declspec(section ".rodata") u8 lbl_803B8B88[0xD] = "DeleteThread";
__declspec(section ".rodata") u8 lbl_803B8B98[0xB] = "WaitThread";
__declspec(section ".rodata") u8 lbl_803B8BA4[0xC] = "InitMetrics";
__declspec(section ".rodata") u8 lbl_803B8BB0[0xA] = "GetArgNum";
__declspec(section ".rodata") u8 lbl_803B8BBC[0xF] = "InitMetricsOne";
const char lbl_803B8BCC[0x2C] = "\0%d:\0!\0%s(%d)\0(\0)\0\n\0script:label not found";
