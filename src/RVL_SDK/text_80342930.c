/* Functions from 0x80342930 to 0x80345F00, a part of text_80342930.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80342930: first parameter of fn_80342930, fn_80342B50, fn_80344220, fn_80344240, fn_80344270, fn_803442E0, fn_803459B0, fn_80345A00 (merged) */
#define S80342930_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u16 f3C; \
    u8 p3E[0x2]; \
    u16 f40; \
    u8 p42[0x2]; \
    u16 f44; \
    u8 p46[0x2]; \
    u16 f48; \
    u8 p4A[0x2]; \
    u16 f4C; \
    u8 p4E[0x2]; \
    u16 f50; \
    u8 p52[0x2]; \
    u16 f54; \
    u8 p56[0x2]; \
    u16 f58; \
    u8 p5A[0x2]; \
    u16 f5C; \
    u8 p5E[0x2]; \
    u16 f60; \
    u8 p62[0x2]; \
    u16 f64; \
    u8 p66[0x2]; \
    u16 f68; \
    u8 p6A[0x2]; \
    u16 f6C; \
    u8 p6E[0x24]; \
    u16 f92; \
    u16 f94; \
    u8 p96[0x6A]; \
    u16 f100;
typedef struct S80342930 { S80342930_MEMBERS } S80342930;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80344240_p T_fn_80344240_p;
typedef struct T_fn_803442E0_p T_fn_803442E0_p;
typedef struct T_fn_80344310_entry T_fn_80344310_entry;
typedef struct T_fn_80344310_entry_f0 T_fn_80344310_entry_f0;
typedef struct T_fn_80345A60_temp_r31 T_fn_80345A60_temp_r31;
#define T_fn_80344240_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_80344240_p { T_fn_80344240_p_MEMBERS };
#define T_fn_803442E0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x18]; \
    s32 f20;
struct T_fn_803442E0_p { T_fn_803442E0_p_MEMBERS };
#define T_fn_80344310_entry_MEMBERS \
    struct T_fn_80344310_entry_f0 *f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u16 f3C; \
    u16 f3E; \
    u16 f40; \
    u16 f42; \
    u16 f44; \
    u16 f46; \
    u16 f48; \
    u16 f4A; \
    u16 f4C; \
    u16 f4E; \
    u16 f50; \
    u16 f52; \
    u16 f54; \
    u16 f56; \
    u16 f58; \
    u16 f5A; \
    u16 f5C; \
    u16 f5E; \
    u16 f60; \
    u16 f62; \
    u16 f64; \
    u16 f66; \
    u16 f68; \
    u16 f6A; \
    u16 f6C; \
    u16 f6E;
struct T_fn_80344310_entry { T_fn_80344310_entry_MEMBERS };
#define T_fn_80344310_entry_f0_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C; \
    u8 p20[0x14]; \
    u32 f34; \
    u8 p38[0x5A]; \
    u16 f92; \
    u16 f94; \
    u8 p96[0x6A]; \
    u16 f100;
struct T_fn_80344310_entry_f0 { T_fn_80344310_entry_f0_MEMBERS };
#define T_fn_80345A60_temp_r31_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u16 f24; \
    u16 f26; \
    u16 f28; \
    u16 f2A; \
    u16 f2C; \
    u16 f2E; \
    u16 f30; \
    u16 f32; \
    u16 f34; \
    u16 f36; \
    u16 f38; \
    u16 f3A; \
    u16 f3C; \
    u16 f3E; \
    u16 f40; \
    u16 f42;
struct T_fn_80345A60_temp_r31 { T_fn_80345A60_temp_r31_MEMBERS };

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

u8 lbl_804E9878[0x2A00];
u8 lbl_804EC278[0x1988];
volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

typedef struct Entry44 {
    s32 unk0[5];
    s32 unk14[4];
    s16 unk24;
    s16 pad26;
    s16 unk28;
    s16 pad2A;
    s16 unk2C;
    s16 pad2E;
    s16 unk30;
    s16 pad32;
    s16 unk34;
    s16 pad36;
    s16 unk38;
    s16 pad3A;
    s16 unk3C;
    s16 pad3E;
    s16 unk40;
    s16 pad42;
} Entry44;
/* mix.c .sbss (0x80570690): reverse definition order */
Entry44 *lbl_805706A0;
u32 lbl_8057069C;
u32 lbl_80570698;
s32 lbl_80570694;
u8 *lbl_80570690;

/* MIX tables (mix.c statics, addressed from one base in the game): dB->volume, pan, DPL2 front/rear */
static u16 __MIXVolumeTable[968] = {
    0x0, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x2, 0x2,
    0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3,
    0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4,
    0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x5, 0x5, 0x5,
    0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x6, 0x6, 0x6,
    0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7,
    0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8,
    0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0xA, 0xA, 0xA, 0xA, 0xA, 0xA, 0xA,
    0xA, 0xA, 0xB, 0xB, 0xB, 0xB, 0xB, 0xB, 0xB, 0xC, 0xC, 0xC, 0xC, 0xC, 0xC, 0xC,
    0xD, 0xD, 0xD, 0xD, 0xD, 0xD, 0xD, 0xE, 0xE, 0xE, 0xE, 0xE, 0xE, 0xF, 0xF, 0xF,
    0xF, 0xF, 0x10, 0x10, 0x10, 0x10, 0x10, 0x11, 0x11, 0x11, 0x11, 0x11, 0x12, 0x12, 0x12, 0x12,
    0x12, 0x13, 0x13, 0x13, 0x13, 0x13, 0x14, 0x14, 0x14, 0x14, 0x15, 0x15, 0x15, 0x15, 0x16, 0x16,
    0x16, 0x16, 0x17, 0x17, 0x17, 0x18, 0x18, 0x18, 0x18, 0x19, 0x19, 0x19, 0x1A, 0x1A, 0x1A, 0x1A,
    0x1B, 0x1B, 0x1B, 0x1C, 0x1C, 0x1C, 0x1D, 0x1D, 0x1D, 0x1E, 0x1E, 0x1E, 0x1F, 0x1F, 0x20, 0x20,
    0x20, 0x21, 0x21, 0x21, 0x22, 0x22, 0x23, 0x23, 0x23, 0x24, 0x24, 0x25, 0x25, 0x26, 0x26, 0x26,
    0x27, 0x27, 0x28, 0x28, 0x29, 0x29, 0x2A, 0x2A, 0x2B, 0x2B, 0x2C, 0x2C, 0x2D, 0x2D, 0x2E, 0x2E,
    0x2F, 0x2F, 0x30, 0x31, 0x31, 0x32, 0x32, 0x33, 0x33, 0x34, 0x35, 0x35, 0x36, 0x37, 0x37, 0x38,
    0x38, 0x39, 0x3A, 0x3A, 0x3B, 0x3C, 0x3D, 0x3D, 0x3E, 0x3F, 0x3F, 0x40, 0x41, 0x42, 0x42, 0x43,
    0x44, 0x45, 0x46, 0x46, 0x47, 0x48, 0x49, 0x4A, 0x4B, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F, 0x50, 0x51,
    0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5A, 0x5B, 0x5C, 0x5D, 0x5E, 0x5F, 0x60, 0x61,
    0x62, 0x64, 0x65, 0x66, 0x67, 0x68, 0x6A, 0x6B, 0x6C, 0x6D, 0x6F, 0x70, 0x71, 0x72, 0x74, 0x75,
    0x76, 0x78, 0x79, 0x7B, 0x7C, 0x7E, 0x7F, 0x80, 0x82, 0x83, 0x85, 0x87, 0x88, 0x8A, 0x8B, 0x8D,
    0x8F, 0x90, 0x92, 0x94, 0x95, 0x97, 0x99, 0x9B, 0x9C, 0x9E, 0xA0, 0xA2, 0xA4, 0xA6, 0xA8, 0xAA,
    0xAB, 0xAD, 0xAF, 0xB2, 0xB4, 0xB6, 0xB8, 0xBA, 0xBC, 0xBE, 0xC0, 0xC3, 0xC5, 0xC7, 0xCA, 0xCC,
    0xCE, 0xD1, 0xD3, 0xD6, 0xD8, 0xDB, 0xDD, 0xE0, 0xE2, 0xE5, 0xE7, 0xEA, 0xED, 0xF0, 0xF2, 0xF5,
    0xF8, 0xFB, 0xFE, 0x101, 0x104, 0x107, 0x10A, 0x10D, 0x110, 0x113, 0x116, 0x11A, 0x11D, 0x120, 0x124, 0x127,
    0x12A, 0x12E, 0x131, 0x135, 0x138, 0x13C, 0x140, 0x143, 0x147, 0x14B, 0x14F, 0x153, 0x157, 0x15B, 0x15F, 0x163,
    0x167, 0x16B, 0x16F, 0x173, 0x178, 0x17C, 0x180, 0x185, 0x189, 0x18E, 0x193, 0x197, 0x19C, 0x1A1, 0x1A6, 0x1AB,
    0x1AF, 0x1B4, 0x1BA, 0x1BF, 0x1C4, 0x1C9, 0x1CE, 0x1D4, 0x1D9, 0x1DF, 0x1E4, 0x1EA, 0x1EF, 0x1F5, 0x1FB, 0x201,
    0x207, 0x20D, 0x213, 0x219, 0x21F, 0x226, 0x22C, 0x232, 0x239, 0x240, 0x246, 0x24D, 0x254, 0x25B, 0x262, 0x269,
    0x270, 0x277, 0x27E, 0x286, 0x28D, 0x295, 0x29D, 0x2A4, 0x2AC, 0x2B4, 0x2BC, 0x2C4, 0x2CC, 0x2D5, 0x2DD, 0x2E6,
    0x2EE, 0x2F7, 0x300, 0x309, 0x312, 0x31B, 0x324, 0x32D, 0x337, 0x340, 0x34A, 0x354, 0x35D, 0x367, 0x371, 0x37C,
    0x386, 0x390, 0x39B, 0x3A6, 0x3B1, 0x3BB, 0x3C7, 0x3D2, 0x3DD, 0x3E9, 0x3F4, 0x400, 0x40C, 0x418, 0x424, 0x430,
    0x43D, 0x449, 0x456, 0x463, 0x470, 0x47D, 0x48A, 0x498, 0x4A5, 0x4B3, 0x4C1, 0x4CF, 0x4DD, 0x4EC, 0x4FA, 0x509,
    0x518, 0x527, 0x536, 0x546, 0x555, 0x565, 0x575, 0x586, 0x596, 0x5A6, 0x5B7, 0x5C8, 0x5D9, 0x5EB, 0x5FC, 0x60E,
    0x620, 0x632, 0x644, 0x657, 0x66A, 0x67D, 0x690, 0x6A4, 0x6B7, 0x6CB, 0x6DF, 0x6F4, 0x708, 0x71D, 0x732, 0x748,
    0x75D, 0x773, 0x789, 0x79F, 0x7B6, 0x7CD, 0x7E4, 0x7FB, 0x813, 0x82B, 0x843, 0x85C, 0x874, 0x88E, 0x8A7, 0x8C1,
    0x8DA, 0x8F5, 0x90F, 0x92A, 0x945, 0x961, 0x97D, 0x999, 0x9B5, 0x9D2, 0x9EF, 0xA0D, 0xA2A, 0xA48, 0xA67, 0xA86,
    0xAA5, 0xAC5, 0xAE5, 0xB05, 0xB25, 0xB47, 0xB68, 0xB8A, 0xBAC, 0xBCF, 0xBF2, 0xC15, 0xC39, 0xC5D, 0xC82, 0xCA7,
    0xCCC, 0xCF2, 0xD19, 0xD3F, 0xD67, 0xD8E, 0xDB7, 0xDDF, 0xE08, 0xE32, 0xE5C, 0xE87, 0xEB2, 0xEDD, 0xF09, 0xF36,
    0xF63, 0xF91, 0xFBF, 0xFEE, 0x101D, 0x104D, 0x107D, 0x10AE, 0x10DF, 0x1111, 0x1144, 0x1177, 0x11AB, 0x11DF, 0x1214, 0x124A,
    0x1280, 0x12B7, 0x12EE, 0x1326, 0x135F, 0x1399, 0x13D3, 0x140D, 0x1449, 0x1485, 0x14C2, 0x14FF, 0x153E, 0x157D, 0x15BC, 0x15FD,
    0x163E, 0x1680, 0x16C3, 0x1706, 0x174A, 0x178F, 0x17D5, 0x181C, 0x1863, 0x18AC, 0x18F5, 0x193F, 0x198A, 0x19D5, 0x1A22, 0x1A6F,
    0x1ABE, 0x1B0D, 0x1B5D, 0x1BAE, 0x1C00, 0x1C53, 0x1CA7, 0x1CFC, 0x1D52, 0x1DA9, 0x1E01, 0x1E5A, 0x1EB4, 0x1F0F, 0x1F6B, 0x1FC8,
    0x2026, 0x2086, 0x20E6, 0x2148, 0x21AA, 0x220E, 0x2273, 0x22D9, 0x2341, 0x23A9, 0x2413, 0x247E, 0x24EA, 0x2557, 0x25C6, 0x2636,
    0x26A7, 0x271A, 0x278E, 0x2803, 0x287A, 0x28F2, 0x296B, 0x29E6, 0x2A62, 0x2AE0, 0x2B5F, 0x2BDF, 0x2C61, 0x2CE5, 0x2D6A, 0x2DF1,
    0x2E79, 0x2F03, 0x2F8E, 0x301B, 0x30AA, 0x313A, 0x31CC, 0x325F, 0x32F5, 0x338C, 0x3425, 0x34BF, 0x355B, 0x35FA, 0x369A, 0x373C,
    0x37DF, 0x3885, 0x392C, 0x39D6, 0x3A81, 0x3B2F, 0x3BDE, 0x3C90, 0x3D43, 0x3DF9, 0x3EB1, 0x3F6A, 0x4026, 0x40E5, 0x41A5, 0x4268,
    0x432C, 0x43F4, 0x44BD, 0x4589, 0x4657, 0x4727, 0x47FA, 0x48D0, 0x49A8, 0x4A82, 0x4B5F, 0x4C3E, 0x4D20, 0x4E05, 0x4EEC, 0x4FD6,
    0x50C3, 0x51B2, 0x52A4, 0x5399, 0x5491, 0x558C, 0x5689, 0x578A, 0x588D, 0x5994, 0x5A9D, 0x5BAA, 0x5CBA, 0x5DCD, 0x5EE3, 0x5FFC,
    0x6119, 0x6238, 0x635C, 0x6482, 0x65AC, 0x66D9, 0x680A, 0x693F, 0x6A77, 0x6BB2, 0x6CF2, 0x6E35, 0x6F7B, 0x70C6, 0x7214, 0x7366,
    0x74BC, 0x7616, 0x7774, 0x78D6, 0x7A3D, 0x7BA7, 0x7D16, 0x7E88, 0x7FFF, 0x817B, 0x82FB, 0x847F, 0x8608, 0x8795, 0x8927, 0x8ABE,
    0x8C59, 0x8DF9, 0x8F9E, 0x9148, 0x92F6, 0x94AA, 0x9663, 0x9820, 0x99E3, 0x9BAB, 0x9D79, 0x9F4C, 0xA124, 0xA302, 0xA4E5, 0xA6CE,
    0xA8BC, 0xAAB0, 0xACAA, 0xAEAA, 0xB0B0, 0xB2BC, 0xB4CE, 0xB6E5, 0xB904, 0xBB28, 0xBD53, 0xBF84, 0xC1BC, 0xC3FA, 0xC63F, 0xC88B,
    0xCADD, 0xCD37, 0xCF97, 0xD1FE, 0xD46D, 0xD6E3, 0xD960, 0xDBE4, 0xDE70, 0xE103, 0xE39E, 0xE641, 0xE8EB, 0xEB9E, 0xEE58, 0xF11B,
    0xF3E6, 0xF6B9, 0xF994, 0xFC78, 0xFF64, 0x0, 0x0, 0x0,
};
static s32 __MIXPanTable[128] = {
    0, 0, -1, -1, -1, -2, -2, -2,
    -3, -3, -4, -4, -4, -5, -5, -5,
    -6, -6, -7, -7, -7, -8, -8, -9,
    -9, -10, -10, -10, -11, -11, -12, -12,
    -13, -13, -14, -14, -14, -15, -15, -16,
    -16, -17, -17, -18, -18, -19, -20, -20,
    -21, -21, -22, -22, -23, -23, -24, -25,
    -25, -26, -26, -27, -28, -28, -29, -30,
    -30, -31, -32, -33, -33, -34, -35, -36,
    -36, -37, -38, -39, -40, -40, -41, -42,
    -43, -44, -45, -46, -47, -48, -49, -50,
    -51, -52, -54, -55, -56, -57, -59, -60,
    -61, -63, -64, -66, -67, -69, -71, -72,
    -74, -76, -78, -80, -83, -85, -87, -90,
    -93, -96, -99, -102, -106, -110, -115, -120,
    -126, -133, -140, -150, -163, -180, -210, -904,
};
static s16 __MIX_DPL2_front[128] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1,
    -1, -1, -2, -2, -2, -2, -3, -3, -3, -4, -4, -4, -5, -5, -6, -6,
    -6, -7, -7, -8, -8, -9, -9, -10, -11, -11, -12, -12, -13, -14, -14, -15,
    -16, -17, -17, -18, -19, -20, -21, -21, -22, -23, -24, -25, -26, -27, -28, -29,
    -30, -31, -32, -34, -35, -36, -37, -38, -40, -41, -42, -44, -45, -47, -48, -50,
    -52, -53, -55, -57, -58, -60, -62, -64, -66, -68, -70, -73, -75, -77, -80, -82,
    -85, -88, -90, -93, -96, -100, -103, -106, -110, -114, -118, -122, -126, -131, -136, -141,
    -146, -152, -159, -166, -173, -181, -190, -201, -212, -225, -241, -261, -286, -321, -381, -960,
};
static s16 __MIX_DPL2_rear[128] = {
    -61, -61, -60, -59, -59, -58, -58, -57, -56, -56, -55, -55, -54, -53, -53, -52,
    -52, -51, -50, -50, -49, -49, -48, -48, -47, -47, -46, -46, -45, -45, -44, -44,
    -43, -43, -42, -42, -41, -41, -40, -40, -39, -39, -38, -38, -38, -37, -37, -36,
    -36, -35, -35, -35, -34, -34, -33, -33, -32, -32, -32, -31, -31, -31, -30, -30,
    -29, -29, -29, -28, -28, -28, -27, -27, -27, -26, -26, -26, -25, -25, -25, -24,
    -24, -24, -23, -23, -23, -22, -22, -22, -21, -21, -21, -20, -20, -20, -20, -19,
    -19, -19, -18, -18, -18, -18, -17, -17, -17, -17, -16, -16, -16, -16, -15, -15,
    -15, -15, -14, -14, -14, -14, -13, -13, -13, -13, -13, -12, -12, -12, -12, -11,
};

void fn_80342930(void *channel) {
    extern u32 lbl_8057069C;
    s32 pan, span, ipan, ispan;

    pan = ((S80342930 *)channel)->f18;
    span = ((S80342930 *)channel)->f1C;
    ipan = 0x7F - pan;
    ispan = 0x7F - span;
    if (lbl_8057069C == 3) {
        ((S80342930 *)channel)->f24 = __MIX_DPL2_front[pan];
        ((S80342930 *)channel)->f28 = __MIX_DPL2_front[ipan];
        ((S80342930 *)channel)->f2C = __MIX_DPL2_front[ispan];
        ((S80342930 *)channel)->f30 = __MIX_DPL2_front[span];
        ((S80342930 *)channel)->f34 = __MIX_DPL2_rear[ipan];
        ((S80342930 *)channel)->f38 = __MIX_DPL2_rear[pan];
    } else {
        ((S80342930 *)channel)->f24 = __MIXPanTable[pan];
        ((S80342930 *)channel)->f28 = __MIXPanTable[ipan];
        ((S80342930 *)channel)->f2C = __MIXPanTable[ispan];
        ((S80342930 *)channel)->f30 = __MIXPanTable[span];
        ((S80342930 *)channel)->f34 = 0;
        ((S80342930 *)channel)->f38 = 0;
    }
}

u16 fn_803429F0(s32 arg0) {
    if (arg0 <= -0x388) {
        return 0;
    }
    if (arg0 >= 0x3C) {
        return 0xFF64;
    }
    arg0 += 0x388;
    return __MIXVolumeTable[arg0];
}

void fn_80342A30(void) {
 s32 fn_8035A570(void);
 s32 fn_8035DB30(void);
 void fn_80345EA0(s32);
 s32 offset;
 u32 i;
 u8 *p;
 if (fn_8035A570() && !lbl_80570694) {
 lbl_80570698 = fn_8035DB30();
 i = 0; lbl_80570690 = lbl_804E9878;
 offset = 0; lbl_805706A0 = (Entry44*)lbl_804EC278;
 for (; i < lbl_80570698; offset += 0x70, i++) {
 *(s32*)(lbl_80570690 + offset) = 0;
 p = lbl_80570690 + offset;
 *(s32*)(p+4) = 0x50000000;
*(s32*)(p+8) = 0;
*(s32*)(p+12) = -960;
*(s32*)(p+16) = -960;
*(s32*)(p+20) = -960;
*(s32*)(p+32) = 0;
*(s32*)(p+24) = 64;
*(s32*)(p+28) = 127;
 *(u16*)(p+108) = 0;
*(u16*)(p+104) = 0;
*(u16*)(p+100) = 0;
*(u16*)(p+96) = 0;
*(u16*)(p+92) = 0;
*(u16*)(p+88) = 0;
*(u16*)(p+84) = 0;
*(u16*)(p+80) = 0;
*(u16*)(p+76) = 0;
*(u16*)(p+72) = 0;
*(u16*)(p+68) = 0;
*(u16*)(p+64) = 0;
*(u16*)(p+60) = 0;
 fn_80342930(p); fn_80345EA0(i);
 }
 lbl_8057069C=1; lbl_80570694=1;
 }
}

#pragma push
#pragma global_optimizer off
void fn_80342B50(S80342930 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8) {
    void fn_80345EA0(s32);
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    M2C_UNK memset(void *, s32, s32);
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_12;
    s32 temp_r3_13;
    s32 temp_r3_14;
    s32 temp_r3_15;
    s32 temp_r3_16;
    s32 temp_r3_17;
    s32 temp_r3_18;
    s32 temp_r3_19;
    s32 temp_r3_20;
    s32 temp_r3_21;
    s32 temp_r3_22;
    s32 temp_r3_23;
    s32 temp_r3_24;
    s32 temp_r3_25;
    s32 temp_r3_26;
    s32 temp_r3_27;
    s32 temp_r3_28;
    s32 temp_r3_29;
    s32 temp_r3_2;
    s32 temp_r3_30;
    s32 temp_r3_31;
    s32 temp_r3_32;
    s32 temp_r3_33;
    s32 temp_r3_34;
    s32 temp_r3_35;
    s32 temp_r3_36;
    s32 temp_r3_37;
    s32 temp_r3_38;
    s32 temp_r3_39;
    s32 temp_r3_3;
    s32 temp_r3_40;
    s32 temp_r3_41;
    s32 temp_r3_42;
    s32 temp_r3_43;
    s32 temp_r3_44;
    s32 temp_r3_45;
    s32 temp_r3_46;
    s32 temp_r3_47;
    s32 temp_r3_48;
    s32 temp_r3_49;
    s32 temp_r3_4;
    s32 temp_r3_50;
    s32 temp_r3_51;
    s32 temp_r3_52;
    s32 temp_r3_53;
    s32 temp_r3_54;
    s32 temp_r3_55;
    s32 temp_r3_56;
    s32 temp_r3_57;
    s32 temp_r3_58;
    s32 temp_r3_59;
    s32 temp_r3_5;
    s32 temp_r3_60;
    s32 temp_r3_61;
    s32 temp_r3_62;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 attenuation;
    void *temp_r30;
    u16 temp_r0;
    u16 temp_r0_10;
    u16 temp_r0_11;
    u16 temp_r0_12;
    u16 temp_r0_2;
    u16 temp_r0_3;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u16 temp_r0_6;
    u16 temp_r0_7;
    u16 temp_r0_8;
    u16 temp_r0_9;
    u16 var_r0;
    u16 var_r0_10;
    u16 var_r0_11;
    u16 var_r0_12;
    u16 var_r0_13;
    u16 var_r0_14;
    u16 var_r0_15;
    u16 var_r0_16;
    u16 var_r0_17;
    u16 var_r0_18;
    u16 var_r0_19;
    u16 var_r0_20;
    u16 var_r0_21;
    u16 var_r0_22;
    u16 var_r0_23;
    u16 var_r0_24;
    u16 var_r0_25;
    u16 var_r0_26;
    u16 var_r0_27;
    u16 var_r0_28;
    u16 var_r0_29;
    u16 var_r0_2;
    u16 var_r0_30;
    u16 var_r0_31;
    u16 var_r0_32;
    u16 var_r0_33;
    u16 var_r0_34;
    u16 var_r0_35;
    u16 var_r0_36;
    u16 var_r0_37;
    u16 var_r0_38;
    u16 var_r0_39;
    u16 var_r0_3;
    u16 var_r0_40;
    u16 var_r0_41;
    u16 var_r0_42;
    u16 var_r0_43;
    u16 var_r0_44;
    u16 var_r0_45;
    u16 var_r0_46;
    u16 var_r0_47;
    u16 var_r0_48;
    u16 var_r0_49;
    u16 var_r0_4;
    u16 var_r0_50;
    u16 var_r0_51;
    u16 var_r0_52;
    u16 var_r0_53;
    u16 var_r0_54;
    u16 var_r0_55;
    u16 var_r0_56;
    u16 var_r0_57;
    u16 var_r0_58;
    u16 var_r0_59;
    u16 var_r0_5;
    u16 var_r0_60;
    u16 var_r0_61;
    u16 var_r0_62;
    u16 var_r0_63;
    u16 var_r0_6;
    u16 var_r0_7;
    u16 var_r0_8;
    u16 var_r0_9;
    s32 var_r29;
    u16 *temp_r3_63;

    u8 *base = lbl_80570690;
    temp_r4 = arg0->f18 * 0x70;
    *(void **)(base + temp_r4) = arg0;
    temp_r30 = base + temp_r4;
    ((S80342930 *)temp_r30)->f4 = (s32) (arg1 & 0xF);
    ((S80342930 *)temp_r30)->f8 = arg2;
    ((S80342930 *)temp_r30)->fC = arg3;
    ((S80342930 *)temp_r30)->f10 = arg4;
    ((S80342930 *)temp_r30)->f14 = arg5;
    ((S80342930 *)temp_r30)->f18 = arg6;
    ((S80342930 *)temp_r30)->f1C = arg7;
    ((S80342930 *)temp_r30)->f20 = arg_sp8;
    fn_80342930(temp_r30);
    if (((S80342930 *)temp_r30)->f4 & 8) {
        ((S80342930 *)temp_r30)->f3C = 0U;
    } else {
        if (arg2 <= -0x388) {
            var_r0 = 0;
        } else if (arg2 >= 0x3C) {
            var_r0 = 0xFF64;
        } else {
            var_r0 = *(u16 *)((u8 *)__MIXVolumeTable + ((arg2 + 0x388) * 2));
        }
        ((S80342930 *)temp_r30)->f3C = var_r0;
    }
    var_r29 = 0;
    if ((u32)(lbl_8057069C-1) <= 1U) goto stereo;
    if (lbl_8057069C == 0) goto mono; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
    if ((u32)lbl_8057069C == 3) goto surround;
    goto done;
mono:

            temp_r3 = ((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f2C;
            if (temp_r3 <= -0x388) {
                var_r0_2 = 0;
            } else if (temp_r3 >= 0x3C) {
                var_r0_2 = 0xFF64;
            } else {
                var_r0_2 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f40 = var_r0_2;
            temp_r3_2 = ((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f2C;
            if (temp_r3_2 <= -0x388) {
                var_r0_3 = 0;
            } else if (temp_r3_2 >= 0x3C) {
                var_r0_3 = 0xFF64;
            } else {
                var_r0_3 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_2 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f44 = var_r0_3;
            temp_r3_3 = (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f30) - 0x1E;
            if (temp_r3_3 <= -0x388) {
                var_r0_4 = 0;
            } else if (temp_r3_3 >= 0x3C) {
                var_r0_4 = 0xFF64;
            } else {
                var_r0_4 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_3 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f48 = var_r0_4;
            if (((S80342930 *)temp_r30)->f4 & 1) {
                temp_r3_4 = ((S80342930 *)temp_r30)->fC + ((S80342930 *)temp_r30)->f2C;
                if (temp_r3_4 <= -0x388) {
                    var_r0_5 = 0;
                } else if (temp_r3_4 >= 0x3C) {
                    var_r0_5 = 0xFF64;
                } else {
                    var_r0_5 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_4 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f4C = var_r0_5;
                temp_r3_5 = ((S80342930 *)temp_r30)->fC + ((S80342930 *)temp_r30)->f2C;
                if (temp_r3_5 <= -0x388) {
                    var_r0_6 = 0;
                } else if (temp_r3_5 >= 0x3C) {
                    var_r0_6 = 0xFF64;
                } else {
                    var_r0_6 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_5 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f50 = var_r0_6;
                temp_r3_6 = (((S80342930 *)temp_r30)->fC + ((S80342930 *)temp_r30)->f30) - 0x1E;
                if (temp_r3_6 <= -0x388) {
                    var_r0_7 = 0;
                } else if (temp_r3_6 >= 0x3C) {
                    var_r0_7 = 0xFF64;
                } else {
                    var_r0_7 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_6 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f54 = var_r0_7;
            } else {
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_7 = ((S80342930 *)temp_r30)->fC + attenuation;
                if (temp_r3_7 <= -0x388) {
                    var_r0_8 = 0;
                } else if (temp_r3_7 >= 0x3C) {
                    var_r0_8 = 0xFF64;
                } else {
                    var_r0_8 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_7 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f4C = var_r0_8;
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_8 = ((S80342930 *)temp_r30)->fC + attenuation;
                if (temp_r3_8 <= -0x388) {
                    var_r0_9 = 0;
                } else if (temp_r3_8 >= 0x3C) {
                    var_r0_9 = 0xFF64;
                } else {
                    var_r0_9 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_8 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f50 = var_r0_9;
                temp_r3_9 = (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->fC + ((S80342930 *)temp_r30)->f30) - 0x1E;
                if (temp_r3_9 <= -0x388) {
                    var_r0_10 = 0;
                } else if (temp_r3_9 >= 0x3C) {
                    var_r0_10 = 0xFF64;
                } else {
                    var_r0_10 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_9 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f54 = var_r0_10;
            }
            if (((S80342930 *)temp_r30)->f4 & 2) {
                temp_r3_10 = ((S80342930 *)temp_r30)->f10 + ((S80342930 *)temp_r30)->f2C;
                if (temp_r3_10 <= -0x388) {
                    var_r0_11 = 0;
                } else if (temp_r3_10 >= 0x3C) {
                    var_r0_11 = 0xFF64;
                } else {
                    var_r0_11 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_10 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f58 = var_r0_11;
                temp_r3_11 = ((S80342930 *)temp_r30)->f10 + ((S80342930 *)temp_r30)->f2C;
                if (temp_r3_11 <= -0x388) {
                    var_r0_12 = 0;
                } else if (temp_r3_11 >= 0x3C) {
                    var_r0_12 = 0xFF64;
                } else {
                    var_r0_12 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_11 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f5C = var_r0_12;
                temp_r3_12 = (((S80342930 *)temp_r30)->f10 + ((S80342930 *)temp_r30)->f30) - 0x1E;
                if (temp_r3_12 <= -0x388) {
                    var_r0_13 = 0;
                } else if (temp_r3_12 >= 0x3C) {
                    var_r0_13 = 0xFF64;
                } else {
                    var_r0_13 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_12 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f60 = var_r0_13;
            } else {
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_13 = ((S80342930 *)temp_r30)->f10 + attenuation;
                if (temp_r3_13 <= -0x388) {
                    var_r0_14 = 0;
                } else if (temp_r3_13 >= 0x3C) {
                    var_r0_14 = 0xFF64;
                } else {
                    var_r0_14 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_13 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f58 = var_r0_14;
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_14 = ((S80342930 *)temp_r30)->f10 + attenuation;
                if (temp_r3_14 <= -0x388) {
                    var_r0_15 = 0;
                } else if (temp_r3_14 >= 0x3C) {
                    var_r0_15 = 0xFF64;
                } else {
                    var_r0_15 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_14 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f5C = var_r0_15;
                temp_r3_15 = (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f10 + ((S80342930 *)temp_r30)->f30) - 0x1E;
                if (temp_r3_15 <= -0x388) {
                    var_r0_16 = 0;
                } else if (temp_r3_15 >= 0x3C) {
                    var_r0_16 = 0xFF64;
                } else {
                    var_r0_16 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_15 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f60 = var_r0_16;
            }
            if (((S80342930 *)temp_r30)->f4 & 4) {
                temp_r3_16 = ((S80342930 *)temp_r30)->f14 + ((S80342930 *)temp_r30)->f2C;
                if (temp_r3_16 <= -0x388) {
                    var_r0_17 = 0;
                } else if (temp_r3_16 >= 0x3C) {
                    var_r0_17 = 0xFF64;
                } else {
                    var_r0_17 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_16 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f64 = var_r0_17;
                temp_r3_17 = ((S80342930 *)temp_r30)->f14 + ((S80342930 *)temp_r30)->f2C;
                if (temp_r3_17 <= -0x388) {
                    var_r0_18 = 0;
                } else if (temp_r3_17 >= 0x3C) {
                    var_r0_18 = 0xFF64;
                } else {
                    var_r0_18 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_17 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f68 = var_r0_18;
                temp_r3_18 = (((S80342930 *)temp_r30)->f14 + ((S80342930 *)temp_r30)->f30) - 0x1E;
                if (temp_r3_18 <= -0x388) {
                    var_r0_19 = 0;
                } else if (temp_r3_18 >= 0x3C) {
                    var_r0_19 = 0xFF64;
                } else {
                    var_r0_19 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_18 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f6C = var_r0_19;
            } else {
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_19 = ((S80342930 *)temp_r30)->f14 + attenuation;
                if (temp_r3_19 <= -0x388) {
                    var_r0_20 = 0;
                } else if (temp_r3_19 >= 0x3C) {
                    var_r0_20 = 0xFF64;
                } else {
                    var_r0_20 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_19 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f64 = var_r0_20;
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_20 = ((S80342930 *)temp_r30)->f14 + attenuation;
                if (temp_r3_20 <= -0x388) {
                    var_r0_21 = 0;
                } else if (temp_r3_20 >= 0x3C) {
                    var_r0_21 = 0xFF64;
                } else {
                    var_r0_21 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_20 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f68 = var_r0_21;
                temp_r3_21 = (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f14 + ((S80342930 *)temp_r30)->f30) - 0x1E;
                if (temp_r3_21 <= -0x388) {
                    var_r0_22 = 0;
                } else if (temp_r3_21 >= 0x3C) {
                    var_r0_22 = 0xFF64;
                } else {
                    var_r0_22 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_21 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f6C = var_r0_22;
            }

    goto done;
stereo:

        attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_42 = ((S80342930 *)temp_r30)->f24 + attenuation;
        if (temp_r3_42 <= -0x388) {
            var_r0_43 = 0;
        } else if (temp_r3_42 >= 0x3C) {
            var_r0_43 = 0xFF64;
        } else {
            var_r0_43 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_42 + 0x388) * 2));
        }
        ((S80342930 *)temp_r30)->f40 = var_r0_43;
        attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_43 = ((S80342930 *)temp_r30)->f28 + attenuation;
        if (temp_r3_43 <= -0x388) {
            var_r0_44 = 0;
        } else if (temp_r3_43 >= 0x3C) {
            var_r0_44 = 0xFF64;
        } else {
            var_r0_44 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_43 + 0x388) * 2));
        }
        ((S80342930 *)temp_r30)->f44 = var_r0_44;
        temp_r3_44 = (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f30) - 0x1E;
        if (temp_r3_44 <= -0x388) {
            var_r0_45 = 0;
        } else if (temp_r3_44 >= 0x3C) {
            var_r0_45 = 0xFF64;
        } else {
            var_r0_45 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_44 + 0x388) * 2));
        }
        ((S80342930 *)temp_r30)->f48 = var_r0_45;
        if (((S80342930 *)temp_r30)->f4 & 1) {
            attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->fC;
    temp_r3_45 = ((S80342930 *)temp_r30)->f24 + attenuation;
            if (temp_r3_45 <= -0x388) {
                var_r0_46 = 0;
            } else if (temp_r3_45 >= 0x3C) {
                var_r0_46 = 0xFF64;
            } else {
                var_r0_46 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_45 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f4C = var_r0_46;
            attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->fC;
    temp_r3_46 = ((S80342930 *)temp_r30)->f28 + attenuation;
            if (temp_r3_46 <= -0x388) {
                var_r0_47 = 0;
            } else if (temp_r3_46 >= 0x3C) {
                var_r0_47 = 0xFF64;
            } else {
                var_r0_47 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_46 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f50 = var_r0_47;
            temp_r3_47 = (((S80342930 *)temp_r30)->fC + ((S80342930 *)temp_r30)->f30) - 0x1E;
            if (temp_r3_47 <= -0x388) {
                var_r0_48 = 0;
            } else if (temp_r3_47 >= 0x3C) {
                var_r0_48 = 0xFF64;
            } else {
                var_r0_48 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_47 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f54 = var_r0_48;
        } else {
            temp_r3_48 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f24 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->fC);
            if (temp_r3_48 <= -0x388) {
                var_r0_49 = 0;
            } else if (temp_r3_48 >= 0x3C) {
                var_r0_49 = 0xFF64;
            } else {
                var_r0_49 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_48 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f4C = var_r0_49;
            temp_r3_49 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f28 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->fC);
            if (temp_r3_49 <= -0x388) {
                var_r0_50 = 0;
            } else if (temp_r3_49 >= 0x3C) {
                var_r0_50 = 0xFF64;
            } else {
                var_r0_50 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_49 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f50 = var_r0_50;
            temp_r3_50 = (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->fC + ((S80342930 *)temp_r30)->f30) - 0x1E;
            if (temp_r3_50 <= -0x388) {
                var_r0_51 = 0;
            } else if (temp_r3_50 >= 0x3C) {
                var_r0_51 = 0xFF64;
            } else {
                var_r0_51 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_50 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f54 = var_r0_51;
        }
        if (((S80342930 *)temp_r30)->f4 & 2) {
            attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f10;
    temp_r3_51 = ((S80342930 *)temp_r30)->f24 + attenuation;
            if (temp_r3_51 <= -0x388) {
                var_r0_52 = 0;
            } else if (temp_r3_51 >= 0x3C) {
                var_r0_52 = 0xFF64;
            } else {
                var_r0_52 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_51 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f58 = var_r0_52;
            attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f10;
    temp_r3_52 = ((S80342930 *)temp_r30)->f28 + attenuation;
            if (temp_r3_52 <= -0x388) {
                var_r0_53 = 0;
            } else if (temp_r3_52 >= 0x3C) {
                var_r0_53 = 0xFF64;
            } else {
                var_r0_53 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_52 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f5C = var_r0_53;
            temp_r3_53 = (((S80342930 *)temp_r30)->f10 + ((S80342930 *)temp_r30)->f30) - 0x1E;
            if (temp_r3_53 <= -0x388) {
                var_r0_54 = 0;
            } else if (temp_r3_53 >= 0x3C) {
                var_r0_54 = 0xFF64;
            } else {
                var_r0_54 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_53 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f60 = var_r0_54;
        } else {
            temp_r3_54 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f24 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f10);
            if (temp_r3_54 <= -0x388) {
                var_r0_55 = 0;
            } else if (temp_r3_54 >= 0x3C) {
                var_r0_55 = 0xFF64;
            } else {
                var_r0_55 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_54 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f58 = var_r0_55;
            temp_r3_55 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f28 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f10);
            if (temp_r3_55 <= -0x388) {
                var_r0_56 = 0;
            } else if (temp_r3_55 >= 0x3C) {
                var_r0_56 = 0xFF64;
            } else {
                var_r0_56 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_55 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f5C = var_r0_56;
            temp_r3_56 = (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f10 + ((S80342930 *)temp_r30)->f30) - 0x1E;
            if (temp_r3_56 <= -0x388) {
                var_r0_57 = 0;
            } else if (temp_r3_56 >= 0x3C) {
                var_r0_57 = 0xFF64;
            } else {
                var_r0_57 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_56 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f60 = var_r0_57;
        }
        if (((S80342930 *)temp_r30)->f4 & 4) {
            attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f14;
    temp_r3_57 = ((S80342930 *)temp_r30)->f24 + attenuation;
            if (temp_r3_57 <= -0x388) {
                var_r0_58 = 0;
            } else if (temp_r3_57 >= 0x3C) {
                var_r0_58 = 0xFF64;
            } else {
                var_r0_58 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_57 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f64 = var_r0_58;
            attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f14;
    temp_r3_58 = ((S80342930 *)temp_r30)->f28 + attenuation;
            if (temp_r3_58 <= -0x388) {
                var_r0_59 = 0;
            } else if (temp_r3_58 >= 0x3C) {
                var_r0_59 = 0xFF64;
            } else {
                var_r0_59 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_58 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f68 = var_r0_59;
            temp_r3_59 = (((S80342930 *)temp_r30)->f14 + ((S80342930 *)temp_r30)->f30) - 0x1E;
            if (temp_r3_59 <= -0x388) {
                var_r0_60 = 0;
            } else if (temp_r3_59 >= 0x3C) {
                var_r0_60 = 0xFF64;
            } else {
                var_r0_60 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_59 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f6C = var_r0_60;
        } else {
            temp_r3_60 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f24 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f14);
            if (temp_r3_60 <= -0x388) {
                var_r0_61 = 0;
            } else if (temp_r3_60 >= 0x3C) {
                var_r0_61 = 0xFF64;
            } else {
                var_r0_61 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_60 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f64 = var_r0_61;
            temp_r3_61 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f28 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f14);
            if (temp_r3_61 <= -0x388) {
                var_r0_62 = 0;
            } else if (temp_r3_61 >= 0x3C) {
                var_r0_62 = 0xFF64;
            } else {
                var_r0_62 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_61 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f68 = var_r0_62;
            temp_r3_62 = (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f14 + ((S80342930 *)temp_r30)->f30) - 0x1E;
            if (temp_r3_62 <= -0x388) {
                var_r0_63 = 0;
            } else if (temp_r3_62 >= 0x3C) {
                var_r0_63 = 0xFF64;
            } else {
                var_r0_63 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_62 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f6C = var_r0_63;
        }
    
    goto done;
surround:

            attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_22 = ((S80342930 *)temp_r30)->f24 + attenuation;
            if (temp_r3_22 <= -0x388) {
                var_r0_23 = 0;
            } else if (temp_r3_22 >= 0x3C) {
                var_r0_23 = 0xFF64;
            } else {
                var_r0_23 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_22 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f40 = var_r0_23;
            attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f20;
    temp_r3_23 = ((S80342930 *)temp_r30)->f28 + attenuation;
            if (temp_r3_23 <= -0x388) {
                var_r0_24 = 0;
            } else if (temp_r3_23 >= 0x3C) {
                var_r0_24 = 0xFF64;
            } else {
                var_r0_24 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_23 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f44 = var_r0_24;
            attenuation = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->f20;
    temp_r3_24 = ((S80342930 *)temp_r30)->f34 + attenuation;
            if (temp_r3_24 <= -0x388) {
                var_r0_25 = 0;
            } else if (temp_r3_24 >= 0x3C) {
                var_r0_25 = 0xFF64;
            } else {
                var_r0_25 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_24 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f48 = var_r0_25;
            attenuation = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->f20;
    temp_r3_25 = ((S80342930 *)temp_r30)->f38 + attenuation;
            if (temp_r3_25 <= -0x388) {
                var_r0_26 = 0;
            } else if (temp_r3_25 >= 0x3C) {
                var_r0_26 = 0xFF64;
            } else {
                var_r0_26 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_25 + 0x388) * 2));
            }
            ((S80342930 *)temp_r30)->f64 = var_r0_26;
            if (((S80342930 *)temp_r30)->f4 & 1) {
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->fC;
    temp_r3_26 = ((S80342930 *)temp_r30)->f24 + attenuation;
                if (temp_r3_26 <= -0x388) {
                    var_r0_27 = 0;
                } else if (temp_r3_26 >= 0x3C) {
                    var_r0_27 = 0xFF64;
                } else {
                    var_r0_27 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_26 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f4C = var_r0_27;
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->fC;
    temp_r3_27 = ((S80342930 *)temp_r30)->f28 + attenuation;
                if (temp_r3_27 <= -0x388) {
                    var_r0_28 = 0;
                } else if (temp_r3_27 >= 0x3C) {
                    var_r0_28 = 0xFF64;
                } else {
                    var_r0_28 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_27 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f50 = var_r0_28;
                attenuation = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->fC;
    temp_r3_28 = ((S80342930 *)temp_r30)->f34 + attenuation;
                if (temp_r3_28 <= -0x388) {
                    var_r0_29 = 0;
                } else if (temp_r3_28 >= 0x3C) {
                    var_r0_29 = 0xFF64;
                } else {
                    var_r0_29 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_28 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f54 = var_r0_29;
                attenuation = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->fC;
    temp_r3_29 = ((S80342930 *)temp_r30)->f38 + attenuation;
                if (temp_r3_29 <= -0x388) {
                    var_r0_30 = 0;
                } else if (temp_r3_29 >= 0x3C) {
                    var_r0_30 = 0xFF64;
                } else {
                    var_r0_30 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_29 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f68 = var_r0_30;
            } else {
                temp_r3_30 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f24 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->fC);
                if (temp_r3_30 <= -0x388) {
                    var_r0_31 = 0;
                } else if (temp_r3_30 >= 0x3C) {
                    var_r0_31 = 0xFF64;
                } else {
                    var_r0_31 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_30 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f4C = var_r0_31;
                temp_r3_31 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f28 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->fC);
                if (temp_r3_31 <= -0x388) {
                    var_r0_32 = 0;
                } else if (temp_r3_31 >= 0x3C) {
                    var_r0_32 = 0xFF64;
                } else {
                    var_r0_32 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_31 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f50 = var_r0_32;
                temp_r3_32 = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->f34 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->fC);
                if (temp_r3_32 <= -0x388) {
                    var_r0_33 = 0;
                } else if (temp_r3_32 >= 0x3C) {
                    var_r0_33 = 0xFF64;
                } else {
                    var_r0_33 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_32 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f54 = var_r0_33;
                temp_r3_33 = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->f38 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->fC);
                if (temp_r3_33 <= -0x388) {
                    var_r0_34 = 0;
                } else if (temp_r3_33 >= 0x3C) {
                    var_r0_34 = 0xFF64;
                } else {
                    var_r0_34 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_33 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f68 = var_r0_34;
            }
            if (((S80342930 *)temp_r30)->f4 & 2) {
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f10;
    temp_r3_34 = ((S80342930 *)temp_r30)->f24 + attenuation;
                if (temp_r3_34 <= -0x388) {
                    var_r0_35 = 0;
                } else if (temp_r3_34 >= 0x3C) {
                    var_r0_35 = 0xFF64;
                } else {
                    var_r0_35 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_34 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f58 = var_r0_35;
                attenuation = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f10;
    temp_r3_35 = ((S80342930 *)temp_r30)->f28 + attenuation;
                if (temp_r3_35 <= -0x388) {
                    var_r0_36 = 0;
                } else if (temp_r3_35 >= 0x3C) {
                    var_r0_36 = 0xFF64;
                } else {
                    var_r0_36 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_35 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f5C = var_r0_36;
                attenuation = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->f10;
    temp_r3_36 = ((S80342930 *)temp_r30)->f34 + attenuation;
                if (temp_r3_36 <= -0x388) {
                    var_r0_37 = 0;
                } else if (temp_r3_36 >= 0x3C) {
                    var_r0_37 = 0xFF64;
                } else {
                    var_r0_37 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_36 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f60 = var_r0_37;
                attenuation = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->f10;
    temp_r3_37 = ((S80342930 *)temp_r30)->f38 + attenuation;
                if (temp_r3_37 <= -0x388) {
                    var_r0_38 = 0;
                } else if (temp_r3_37 >= 0x3C) {
                    var_r0_38 = 0xFF64;
                } else {
                    var_r0_38 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_37 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f6C = var_r0_38;
            } else {
                temp_r3_38 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f24 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f10);
                if (temp_r3_38 <= -0x388) {
                    var_r0_39 = 0;
                } else if (temp_r3_38 >= 0x3C) {
                    var_r0_39 = 0xFF64;
                } else {
                    var_r0_39 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_38 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f58 = var_r0_39;
                temp_r3_39 = ((S80342930 *)temp_r30)->f2C + ((S80342930 *)temp_r30)->f28 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f10);
                if (temp_r3_39 <= -0x388) {
                    var_r0_40 = 0;
                } else if (temp_r3_39 >= 0x3C) {
                    var_r0_40 = 0xFF64;
                } else {
                    var_r0_40 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_39 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f5C = var_r0_40;
                temp_r3_40 = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->f34 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f10);
                if (temp_r3_40 <= -0x388) {
                    var_r0_41 = 0;
                } else if (temp_r3_40 >= 0x3C) {
                    var_r0_41 = 0xFF64;
                } else {
                    var_r0_41 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_40 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f60 = var_r0_41;
                temp_r3_41 = ((S80342930 *)temp_r30)->f30 + ((S80342930 *)temp_r30)->f38 + (((S80342930 *)temp_r30)->f20 + ((S80342930 *)temp_r30)->f10);
                if (temp_r3_41 <= -0x388) {
                    var_r0_42 = 0;
                } else if (temp_r3_41 >= 0x3C) {
                    var_r0_42 = 0xFF64;
                } else {
                    var_r0_42 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_41 + 0x388) * 2));
                }
                ((S80342930 *)temp_r30)->f6C = var_r0_42;
            }
            var_r29 |= 0x80000000;

done:
    fn_80345EA0(arg0->f18);
    temp_r31 = OSDisableInterrupts();
    arg0->f92 = (u16) ((S80342930 *)temp_r30)->f3C;
    temp_r3_63 = (u16 *)((u8 *)arg0 + 0x3C);
    arg0->f94 = 0;
    temp_r0 = ((S80342930 *)temp_r30)->f40;
    *temp_r3_63++ = temp_r0;
    if ((s32) temp_r0 != 0) {
        var_r29 |= 1;
    }
    *temp_r3_63 = 0;
    temp_r0_2 = ((S80342930 *)temp_r30)->f44;
    temp_r3_63[1] = temp_r0_2;
    if ((s32) temp_r0_2 != 0) {
        var_r29 |= 2;
    }
    temp_r3_63[2] = 0;
    temp_r0_3 = ((S80342930 *)temp_r30)->f4C;
    temp_r3_63[3] = temp_r0_3;
    if ((s32) temp_r0_3 != 0) {
        var_r29 |= 0x10000;
    }
    temp_r3_63[4] = 0;
    temp_r0_4 = ((S80342930 *)temp_r30)->f50;
    temp_r3_63[5] = temp_r0_4;
    if ((s32) temp_r0_4 != 0) {
        var_r29 |= 0x20000;
    }
    temp_r3_63[6] = 0;
    temp_r0_5 = ((S80342930 *)temp_r30)->f58;
    temp_r3_63[7] = temp_r0_5;
    if ((s32) temp_r0_5 != 0) {
        var_r29 |= 0x200000;
    }
    temp_r3_63[8] = 0;
    temp_r0_6 = ((S80342930 *)temp_r30)->f5C;
    temp_r3_63[9] = temp_r0_6;
    if ((s32) temp_r0_6 != 0) {
        var_r29 |= 0x400000;
    }
    temp_r3_63[10] = 0;
    temp_r0_7 = ((S80342930 *)temp_r30)->f64;
    temp_r3_63[11] = temp_r0_7;
    if ((s32) temp_r0_7 != 0) {
        var_r29 |= 0x04000000;
    }
    temp_r3_63[12] = 0;
    temp_r0_8 = ((S80342930 *)temp_r30)->f68;
    temp_r3_63[13] = temp_r0_8;
    if ((s32) temp_r0_8 != 0) {
        var_r29 |= 0x08000000;
    }
    temp_r3_63[14] = 0;
    temp_r0_9 = ((S80342930 *)temp_r30)->f48;
    temp_r3_63[15] = temp_r0_9;
    if ((s32) temp_r0_9 != 0) {
        var_r29 |= 8;
    }
    temp_r3_63[16] = 0;
    temp_r0_10 = ((S80342930 *)temp_r30)->f54;
    temp_r3_63[17] = temp_r0_10;
    if ((s32) temp_r0_10 != 0) {
        var_r29 |= 0x80000;
    }
    temp_r3_63[18] = 0;
    temp_r0_11 = ((S80342930 *)temp_r30)->f60;
    temp_r3_63[19] = temp_r0_11;
    if ((s32) temp_r0_11 != 0) {
        var_r29 |= 0x01000000;
    }
    temp_r3_63[20] = 0;
    temp_r0_12 = ((S80342930 *)temp_r30)->f6C;
    temp_r3_63[21] = temp_r0_12;
    if ((s32) temp_r0_12 != 0) {
        var_r29 |= 0x20000000;
    }
    temp_r3_63[22] = 0;
    arg0->f34 = var_r29;
    arg0->f1C = (s32) (arg0->f1C | 0x112);
    memset((u8 *)arg0 + 0x102, 0, 0x20);
    arg0->f100 = 0;
    arg0->f1C = (s32) (arg0->f1C | 0x03000000);
    OSRestoreInterrupts(temp_r31);
}
#pragma pop
void fn_80344220(S80342930 *arg0) {
    extern u8 *lbl_80570690;

    *(s32 *) (lbl_80570690 + arg0->f18 * 0x70) = 0;
}

void fn_80344240(S80342930 *arg0, s32 arg1) {
    extern u8 *lbl_80570690;
    u8 *p;

    p = lbl_80570690 + arg0->f18 * 0x70;
    ((T_fn_80344240_p *)p)->f8 = arg1;
    ((T_fn_80344240_p *)p)->f4 |= 0x10000000;
}

void fn_80344270(S80342930 *arg0, s32 arg1) {
    void fn_80342930();
    extern u8 *lbl_80570690;
    u8 *p;

    p = lbl_80570690 + arg0->f18 * 0x70;
    ((S80342930 *)p)->f18 = arg1 < 0 ? 0 : (arg1 > 0x7F ? 0x7F : arg1);
    fn_80342930(p);
    ((S80342930 *)p)->f4 |= 0x40000000;
}

void fn_803442E0(S80342930 *arg0, s32 arg1) {
    extern u8 *lbl_80570690;
    u8 *p;

    p = lbl_80570690 + arg0->f18 * 0x70;
    ((T_fn_803442E0_p *)p)->f20 = arg1;
    ((T_fn_803442E0_p *)p)->f4 |= 0x40000000;
}

void fn_80345A60(s32 arg0, void *arg1);
void fn_80344310(void) {
    s32 offset, i;
    s32 mixChanged, volumeChanged;
    void *entry, *voice;
    u32 flags;
    u16 *p;

    if (lbl_80570694 != 0) {
        i = 0;
        offset = 0;
        for (; i < lbl_80570698; i++) {
            volumeChanged = 0;
            entry = lbl_80570690 + offset;
            voice = ((T_fn_80344310_entry *)entry)->f0;
            mixChanged = 0;
            if (voice) {
                flags = 0;
                if (((T_fn_80344310_entry *)entry)->f4 & 0x20000000) {
                    ((T_fn_80344310_entry *)entry)->f3C = ((T_fn_80344310_entry *)entry)->f3E;
                    volumeChanged = 1;
                    ((T_fn_80344310_entry *)entry)->f4 &= ~0x20000000;
                }
                if (((T_fn_80344310_entry *)entry)->f4 & 0x10000000) {
                    if (((T_fn_80344310_entry *)entry)->f4 & 8) {
                        ((T_fn_80344310_entry *)entry)->f3E = 0;
                    } else {
                        ((T_fn_80344310_entry *)entry)->f3E = fn_803429F0(((T_fn_80344310_entry *)entry)->f8);
                    }
                    volumeChanged = 1;
                    ((T_fn_80344310_entry *)entry)->f4 = (((T_fn_80344310_entry *)entry)->f4 & ~0x10000000) | 0x20000000;
                }
                if (((T_fn_80344310_entry *)entry)->f4 & 0x80000000) {
                    mixChanged = 1;
                    ((T_fn_80344310_entry *)entry)->f40 = ((T_fn_80344310_entry *)entry)->f42;
                    ((T_fn_80344310_entry *)entry)->f44 = ((T_fn_80344310_entry *)entry)->f46;
                    ((T_fn_80344310_entry *)entry)->f48 = ((T_fn_80344310_entry *)entry)->f4A;
                    ((T_fn_80344310_entry *)entry)->f4C = ((T_fn_80344310_entry *)entry)->f4E;
                    ((T_fn_80344310_entry *)entry)->f50 = ((T_fn_80344310_entry *)entry)->f52;
                    ((T_fn_80344310_entry *)entry)->f54 = ((T_fn_80344310_entry *)entry)->f56;
                    ((T_fn_80344310_entry *)entry)->f58 = ((T_fn_80344310_entry *)entry)->f5A;
                    ((T_fn_80344310_entry *)entry)->f5C = ((T_fn_80344310_entry *)entry)->f5E;
                    ((T_fn_80344310_entry *)entry)->f60 = ((T_fn_80344310_entry *)entry)->f62;
                    ((T_fn_80344310_entry *)entry)->f64 = ((T_fn_80344310_entry *)entry)->f66;
                    ((T_fn_80344310_entry *)entry)->f68 = ((T_fn_80344310_entry *)entry)->f6A;
                    ((T_fn_80344310_entry *)entry)->f6C = ((T_fn_80344310_entry *)entry)->f6E;
                    ((T_fn_80344310_entry *)entry)->f4 &= 0x7FFFFFFF;
                }
                if (((T_fn_80344310_entry *)entry)->f4 & 0x40000000) {
                    switch ((u32) lbl_8057069C) {
                    case 0:
                        ((T_fn_80344310_entry *)entry)->f42 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f2C);
                        ((T_fn_80344310_entry *)entry)->f46 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f2C);
                        ((T_fn_80344310_entry *)entry)->f4A = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        if (((T_fn_80344310_entry *)entry)->f4 & 0x1) {
                            ((T_fn_80344310_entry *)entry)->f4E = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f52 = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f56 = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        } else {
                            ((T_fn_80344310_entry *)entry)->f4E = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f52 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f56 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        }
                        if (((T_fn_80344310_entry *)entry)->f4 & 0x2) {
                            ((T_fn_80344310_entry *)entry)->f5A = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f5E = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f62 = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        } else {
                            ((T_fn_80344310_entry *)entry)->f5A = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f5E = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f62 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        }
                        if (((T_fn_80344310_entry *)entry)->f4 & 0x4) {
                            ((T_fn_80344310_entry *)entry)->f66 = fn_803429F0(((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f6A = fn_803429F0(((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f6E = fn_803429F0(((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        } else {
                            ((T_fn_80344310_entry *)entry)->f66 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f6A = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f6E = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        }
                        break;
                    case 1:
                    case 2:
                        ((T_fn_80344310_entry *)entry)->f42 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f24 + ((T_fn_80344310_entry *)entry)->f2C);
                        ((T_fn_80344310_entry *)entry)->f46 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f28 + ((T_fn_80344310_entry *)entry)->f2C);
                        ((T_fn_80344310_entry *)entry)->f4A = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        if (((T_fn_80344310_entry *)entry)->f4 & 0x1) {
                            ((T_fn_80344310_entry *)entry)->f4E = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f24 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f52 = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f28 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f56 = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        } else {
                            ((T_fn_80344310_entry *)entry)->f4E = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f24 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC));
                            ((T_fn_80344310_entry *)entry)->f52 = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f28 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC));
                            ((T_fn_80344310_entry *)entry)->f56 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        }
                        if (((T_fn_80344310_entry *)entry)->f4 & 0x2) {
                            ((T_fn_80344310_entry *)entry)->f5A = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f24 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f5E = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f28 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f62 = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        } else {
                            ((T_fn_80344310_entry *)entry)->f5A = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f24 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10));
                            ((T_fn_80344310_entry *)entry)->f5E = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f28 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10));
                            ((T_fn_80344310_entry *)entry)->f62 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        }
                        if (((T_fn_80344310_entry *)entry)->f4 & 0x4) {
                            ((T_fn_80344310_entry *)entry)->f66 = fn_803429F0(((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f24 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f6A = fn_803429F0(((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f28 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f6E = fn_803429F0(((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        } else {
                            ((T_fn_80344310_entry *)entry)->f66 = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f24 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f14));
                            ((T_fn_80344310_entry *)entry)->f6A = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f28 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f14));
                            ((T_fn_80344310_entry *)entry)->f6E = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f14 + ((T_fn_80344310_entry *)entry)->f30 - 0x1E);
                        }
                        break;
                    case 3:
                        ((T_fn_80344310_entry *)entry)->f42 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f24 + ((T_fn_80344310_entry *)entry)->f2C);
                        ((T_fn_80344310_entry *)entry)->f46 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f28 + ((T_fn_80344310_entry *)entry)->f2C);
                        ((T_fn_80344310_entry *)entry)->f4A = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f34 + ((T_fn_80344310_entry *)entry)->f30);
                        ((T_fn_80344310_entry *)entry)->f66 = fn_803429F0(((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f38 + ((T_fn_80344310_entry *)entry)->f30);
                        if (((T_fn_80344310_entry *)entry)->f4 & 0x1) {
                            ((T_fn_80344310_entry *)entry)->f4E = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f24 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f52 = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f28 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f56 = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f34 + ((T_fn_80344310_entry *)entry)->f30);
                            ((T_fn_80344310_entry *)entry)->f6A = fn_803429F0(((T_fn_80344310_entry *)entry)->fC + ((T_fn_80344310_entry *)entry)->f38 + ((T_fn_80344310_entry *)entry)->f30);
                        } else {
                            ((T_fn_80344310_entry *)entry)->f4E = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f24 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC));
                            ((T_fn_80344310_entry *)entry)->f52 = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f28 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC));
                            ((T_fn_80344310_entry *)entry)->f56 = fn_803429F0(((T_fn_80344310_entry *)entry)->f30 + ((T_fn_80344310_entry *)entry)->f34 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC));
                            ((T_fn_80344310_entry *)entry)->f6A = fn_803429F0(((T_fn_80344310_entry *)entry)->f30 + ((T_fn_80344310_entry *)entry)->f38 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->fC));
                        }
                        if (((T_fn_80344310_entry *)entry)->f4 & 0x2) {
                            ((T_fn_80344310_entry *)entry)->f5A = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f24 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f5E = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f28 + ((T_fn_80344310_entry *)entry)->f2C);
                            ((T_fn_80344310_entry *)entry)->f62 = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f34 + ((T_fn_80344310_entry *)entry)->f30);
                            ((T_fn_80344310_entry *)entry)->f6E = fn_803429F0(((T_fn_80344310_entry *)entry)->f10 + ((T_fn_80344310_entry *)entry)->f38 + ((T_fn_80344310_entry *)entry)->f30);
                        } else {
                            ((T_fn_80344310_entry *)entry)->f5A = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f24 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10));
                            ((T_fn_80344310_entry *)entry)->f5E = fn_803429F0(((T_fn_80344310_entry *)entry)->f2C + ((T_fn_80344310_entry *)entry)->f28 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10));
                            ((T_fn_80344310_entry *)entry)->f62 = fn_803429F0(((T_fn_80344310_entry *)entry)->f30 + ((T_fn_80344310_entry *)entry)->f34 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10));
                            ((T_fn_80344310_entry *)entry)->f6E = fn_803429F0(((T_fn_80344310_entry *)entry)->f30 + ((T_fn_80344310_entry *)entry)->f38 + (((T_fn_80344310_entry *)entry)->f20 + ((T_fn_80344310_entry *)entry)->f10));
                        }
                        flags |= 0x80000000;
                        break;
                    }
                    mixChanged = 1;
                    ((T_fn_80344310_entry *)entry)->f4 = (((T_fn_80344310_entry *)entry)->f4 & ~0x40000000) | 0x80000000;
                }
                if (volumeChanged) {
                    ((T_fn_80344310_entry_f0 *)voice)->f92 = ((T_fn_80344310_entry *)entry)->f3C;
                    ((T_fn_80344310_entry_f0 *)voice)->f94 = (((T_fn_80344310_entry *)entry)->f3E - ((T_fn_80344310_entry *)entry)->f3C) / 96;
                    ((T_fn_80344310_entry_f0 *)voice)->f1C |= 0x100;
                }
                if (mixChanged) {
                    p = (u16 *)((u8 *)voice + 0x3C);
                    { u16 value = ((T_fn_80344310_entry *)entry)->f40; *p++ = value; if (value) flags |= 0x1; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f42 - ((T_fn_80344310_entry *)entry)->f40) / 96; *p++ = delta; if (delta) flags |= 0x4; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f44; *p++ = value; if (value) flags |= 0x2; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f46 - ((T_fn_80344310_entry *)entry)->f44) / 96; *p++ = delta; if (delta) flags |= 0x4; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f4C; *p++ = value; if (value) flags |= 0x10000; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f4E - ((T_fn_80344310_entry *)entry)->f4C) / 96; *p++ = delta; if (delta) flags |= 0x40000; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f50; *p++ = value; if (value) flags |= 0x20000; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f52 - ((T_fn_80344310_entry *)entry)->f50) / 96; *p++ = delta; if (delta) flags |= 0x40000; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f58; *p++ = value; if (value) flags |= 0x200000; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f5A - ((T_fn_80344310_entry *)entry)->f58) / 96; *p++ = delta; if (delta) flags |= 0x800000; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f5C; *p++ = value; if (value) flags |= 0x400000; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f5E - ((T_fn_80344310_entry *)entry)->f5C) / 96; *p++ = delta; if (delta) flags |= 0x800000; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f64; *p++ = value; if (value) flags |= 0x04000000; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f66 - ((T_fn_80344310_entry *)entry)->f64) / 96; *p++ = delta; if (delta) flags |= 0x10000000; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f68; *p++ = value; if (value) flags |= 0x08000000; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f6A - ((T_fn_80344310_entry *)entry)->f68) / 96; *p++ = delta; if (delta) flags |= 0x10000000; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f48; *p++ = value; if (value) flags |= 0x8; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f4A - ((T_fn_80344310_entry *)entry)->f48) / 96; *p++ = delta; if (delta) flags |= 0x10; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f54; *p++ = value; if (value) flags |= 0x80000; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f56 - ((T_fn_80344310_entry *)entry)->f54) / 96; *p++ = delta; if (delta) flags |= 0x100000; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f60; *p++ = value; if (value) flags |= 0x01000000; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f62 - ((T_fn_80344310_entry *)entry)->f60) / 96; *p++ = delta; if (delta) flags |= 0x02000000; }
                    { u16 value = ((T_fn_80344310_entry *)entry)->f6C; *p++ = value; if (value) flags |= 0x20000000; }
                    { u16 delta = (((T_fn_80344310_entry *)entry)->f6E - ((T_fn_80344310_entry *)entry)->f6C) / 96; *p++ = delta; if (delta) flags |= 0x40000000; }
                    ((T_fn_80344310_entry_f0 *)voice)->f34 = flags;
                    ((T_fn_80344310_entry_f0 *)voice)->f1C |= 0x12;
                }
                fn_80345A60(i, voice);
            }
            offset += 0x70;
        }
    }
}

void fn_803459B0(S80342930 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 idx = arg0->f18;
    s32 *e = (s32 *) ((u8 *) lbl_805706A0 + idx * 0x44);
    s32 v = e[0] | (arg1 & 0xF);

    e[1] = arg2;
    e[2] = arg3;
    e[3] = arg4;
    e[4] = arg5;
    e[5] = arg6;
    e[6] = arg7;
    e[7] = arg8;
    e[8] = arg9;
    v |= 0x40000000;
    e[0] = v;
}

void fn_80345A00(S80342930 *arg0, s32 arg1, s32 arg2) {
    s32 *e = (s32 *) &lbl_805706A0[arg0->f18];

    switch (arg1) {
    case 0:
        e[1] = arg2;
        break;
    case 1:
        e[2] = arg2;
        break;
    case 2:
        e[3] = arg2;
        break;
    case 3:
        e[4] = arg2;
        break;
    }
    e[0] |= 0x40000000;
}

#pragma dont_inline on
void fn_80345A60(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r3;
    u16 temp_r4;
    u16 temp_r4_10;
    u16 temp_r4_11;
    u16 temp_r4_12;
    u16 temp_r4_13;
    u16 temp_r4_14;
    u16 temp_r4_15;
    u16 temp_r4_16;
    u16 temp_r4_2;
    u16 temp_r4_3;
    u16 temp_r4_4;
    u16 temp_r4_5;
    u16 temp_r4_6;
    u16 temp_r4_7;
    u16 temp_r4_8;
    u16 temp_r4_9;
    u16 var_r0;
    void *temp_r31;
    u16 *temp_r3_2;

    temp_r0 = arg0 * 0x44;
    temp_r31 = (u8 *)lbl_805706A0 + temp_r0;
    temp_r3 = *(u32 *)((u8 *)lbl_805706A0 + temp_r0);
    if (temp_r3 & 0xC0000000) {
        if (temp_r3 & 0x80000000) {
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f24 = (u16) ((T_fn_80345A60_temp_r31 *)temp_r31)->f26;
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f28 = (u16) ((T_fn_80345A60_temp_r31 *)temp_r31)->f2A;
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f2C = (u16) ((T_fn_80345A60_temp_r31 *)temp_r31)->f2E;
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f30 = (u16) ((T_fn_80345A60_temp_r31 *)temp_r31)->f32;
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f34 = (u16) ((T_fn_80345A60_temp_r31 *)temp_r31)->f36;
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f38 = (u16) ((T_fn_80345A60_temp_r31 *)temp_r31)->f3A;
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f3C = (u16) ((T_fn_80345A60_temp_r31 *)temp_r31)->f3E;
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f40 = (u16) ((T_fn_80345A60_temp_r31 *)temp_r31)->f42;
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f0 = (s32) (((T_fn_80345A60_temp_r31 *)temp_r31)->f0 & 0x7FFFFFFF);
        }
        if (((T_fn_80345A60_temp_r31 *)temp_r31)->f0 & 0x40000000) {
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f26 = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f4);
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f2E = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f8);
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f36 = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->fC);
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f3E = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f10);
            if (((T_fn_80345A60_temp_r31 *)temp_r31)->f0 & 1) {
                ((T_fn_80345A60_temp_r31 *)temp_r31)->f2A = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f14);
            } else {
                ((T_fn_80345A60_temp_r31 *)temp_r31)->f2A = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f4 + ((T_fn_80345A60_temp_r31 *)temp_r31)->f14);
            }
            if (((T_fn_80345A60_temp_r31 *)temp_r31)->f0 & 2) {
                ((T_fn_80345A60_temp_r31 *)temp_r31)->f32 = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f18);
            } else {
                ((T_fn_80345A60_temp_r31 *)temp_r31)->f32 = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f8 + ((T_fn_80345A60_temp_r31 *)temp_r31)->f18);
            }
            if (((T_fn_80345A60_temp_r31 *)temp_r31)->f0 & 4) {
                ((T_fn_80345A60_temp_r31 *)temp_r31)->f3A = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f1C);
            } else {
                ((T_fn_80345A60_temp_r31 *)temp_r31)->f3A = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->fC + ((T_fn_80345A60_temp_r31 *)temp_r31)->f1C);
            }
            if (((T_fn_80345A60_temp_r31 *)temp_r31)->f0 & 8) {
                ((T_fn_80345A60_temp_r31 *)temp_r31)->f42 = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f20);
            } else {
                ((T_fn_80345A60_temp_r31 *)temp_r31)->f42 = fn_803429F0(((T_fn_80345A60_temp_r31 *)temp_r31)->f10 + ((T_fn_80345A60_temp_r31 *)temp_r31)->f20);
            }
            ((T_fn_80345A60_temp_r31 *)temp_r31)->f0 = (s32) ((((T_fn_80345A60_temp_r31 *)temp_r31)->f0 & 0xBFFFFFFF) | 0x80000000);
        }
        temp_r4 = ((T_fn_80345A60_temp_r31 *)temp_r31)->f24;
        temp_r3_2 = (u16 *)((u8 *)arg1 + 0x102);
        *temp_r3_2++ = temp_r4;
        var_r0 = 0;
        if ((s32) temp_r4 != 0) {
            var_r0 |= 1;
        }
        temp_r4_2 = (((T_fn_80345A60_temp_r31 *)temp_r31)->f26 - ((T_fn_80345A60_temp_r31 *)temp_r31)->f24) / 18;
        *temp_r3_2++ = temp_r4_2;
        if (temp_r4_2 != 0) {
            var_r0 |= 2;
        }
        temp_r4_3 = ((T_fn_80345A60_temp_r31 *)temp_r31)->f28;
        *temp_r3_2++ = temp_r4_3;
        if ((s32) temp_r4_3 != 0) {
            var_r0 |= 4;
        }
        temp_r4_4 = (((T_fn_80345A60_temp_r31 *)temp_r31)->f2A - ((T_fn_80345A60_temp_r31 *)temp_r31)->f28) / 18;
        *temp_r3_2++ = temp_r4_4;
        if (temp_r4_4 != 0) {
            var_r0 |= 8;
        }
        temp_r4_5 = ((T_fn_80345A60_temp_r31 *)temp_r31)->f2C;
        *temp_r3_2++ = temp_r4_5;
        if ((s32) temp_r4_5 != 0) {
            var_r0 |= 0x10;
        }
        temp_r4_6 = (((T_fn_80345A60_temp_r31 *)temp_r31)->f2E - ((T_fn_80345A60_temp_r31 *)temp_r31)->f2C) / 18;
        *temp_r3_2++ = temp_r4_6;
        if (temp_r4_6 != 0) {
            var_r0 |= 0x20;
        }
        temp_r4_7 = ((T_fn_80345A60_temp_r31 *)temp_r31)->f30;
        *temp_r3_2++ = temp_r4_7;
        if ((s32) temp_r4_7 != 0) {
            var_r0 |= 0x40;
        }
        temp_r4_8 = (((T_fn_80345A60_temp_r31 *)temp_r31)->f32 - ((T_fn_80345A60_temp_r31 *)temp_r31)->f30) / 18;
        *temp_r3_2++ = temp_r4_8;
        if (temp_r4_8 != 0) {
            var_r0 |= 0x80;
        }
        temp_r4_9 = ((T_fn_80345A60_temp_r31 *)temp_r31)->f34;
        *temp_r3_2++ = temp_r4_9;
        if ((s32) temp_r4_9 != 0) {
            var_r0 |= 0x100;
        }
        temp_r4_10 = (((T_fn_80345A60_temp_r31 *)temp_r31)->f36 - ((T_fn_80345A60_temp_r31 *)temp_r31)->f34) / 18;
        *temp_r3_2++ = temp_r4_10;
        if (temp_r4_10 != 0) {
            var_r0 |= 0x200;
        }
        temp_r4_11 = ((T_fn_80345A60_temp_r31 *)temp_r31)->f38;
        *temp_r3_2++ = temp_r4_11;
        if ((s32) temp_r4_11 != 0) {
            var_r0 |= 0x400;
        }
        temp_r4_12 = (((T_fn_80345A60_temp_r31 *)temp_r31)->f3A - ((T_fn_80345A60_temp_r31 *)temp_r31)->f38) / 18;
        *temp_r3_2++ = temp_r4_12;
        if (temp_r4_12 != 0) {
            var_r0 |= 0x800;
        }
        temp_r4_13 = ((T_fn_80345A60_temp_r31 *)temp_r31)->f3C;
        *temp_r3_2++ = temp_r4_13;
        if ((s32) temp_r4_13 != 0) {
            var_r0 |= 0x1000;
        }
        temp_r4_14 = (((T_fn_80345A60_temp_r31 *)temp_r31)->f3E - ((T_fn_80345A60_temp_r31 *)temp_r31)->f3C) / 18;
        *temp_r3_2++ = temp_r4_14;
        if (temp_r4_14 != 0) {
            var_r0 |= 0x2000;
        }
        temp_r4_15 = ((T_fn_80345A60_temp_r31 *)temp_r31)->f40;
        *temp_r3_2++ = temp_r4_15;
        if ((s32) temp_r4_15 != 0) {
            var_r0 |= 0x4000;
        }
        temp_r4_16 = (((T_fn_80345A60_temp_r31 *)temp_r31)->f42 - ((T_fn_80345A60_temp_r31 *)temp_r31)->f40) / 18;
        *temp_r3_2++ = temp_r4_16;
        if (temp_r4_16 != 0) {
            var_r0 |= 0x8000;
        }
        ((T_fn_80344310_entry_f0 *)arg1)->f100 = var_r0;
        ((T_fn_80344310_entry_f0 *)arg1)->f1C = (s32) (((s32)((T_fn_80344310_entry_f0 *)arg1)->f1C) | 0x03000000);
    }
}

void fn_80345EA0(s32 arg0) {
    Entry44 *e = &lbl_805706A0[arg0];

    e->unk0[0] = 0;
    e->unk0[1] = 0;
    e->unk0[2] = 0;
    e->unk0[3] = 0;
    e->unk0[4] = 0;
    e->unk14[0] = -0x3C0;
    e->unk14[1] = -0x3C0;
    e->unk14[2] = -0x3C0;
    e->unk14[3] = -0x3C0;
    e->unk40 = 0;
    e->unk3C = 0;
    e->unk38 = 0;
    e->unk34 = 0;
    e->unk30 = 0;
    e->unk2C = 0;
    e->unk28 = 0;
    e->unk24 = 0;
}

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

/* SI transfer compilation settings. */

s32 fn_8035A570(void);

s32 fn_8035DB30(void);

