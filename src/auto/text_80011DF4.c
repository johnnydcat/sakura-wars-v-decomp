/* Functions from 0x80011BC4 to 0x800145BC: one original file - the C wrappers around the singleton lbl_8056FCF0 (they were the end of text_80010CC0.c), then its methods (from text_8000B5C4.c, cut where an original source file begins; its data is first in its sections). */
#include "common.h"
struct S80012F2C;
struct S800138F0;
#include "cls/Obj803B34A0.h"
#include "cls/Obj80406178.h"
#include "cls/Obj80439648.h"
#include "cls/Obj803DFC78.h"

/* .sbss of this file */
s32 lbl_8056FCF0 = 0;  /* the singleton the C wrappers forward to */
s32 lbl_8056FCF4 = 0;
s32 lbl_8056FCF8 = 0;
s32 lbl_8056FCFC = 0;
s32 lbl_8056FD00 = 0;
#pragma push
/* structs of this unit (struct conversion, hgen) */
/* S80010EB8: first parameter of fn_80010EB8, fn_80010EF4, fn_80010F94, fn_80011094, fn_80010FF0 */
#define S80010EB8_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80010EB8 { S80010EB8_MEMBERS } S80010EB8;
/* S80011194: first parameter of fn_80011194 */
#define S80011194_MEMBERS \
    void *f0; \
    s32 f4;
typedef struct S80011194 { S80011194_MEMBERS } S80011194;

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

s32 fn_800160C8(void);

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" void fn_80013358(s32 arg0, s32 arg1);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

s32 fn_8000D5B4(void);

s32 fn_8000D5BC(void);

s32 fn_8000D5C4(void);

s32 fn_8000D5CC(void);

s32 fn_8000D5D4(void);

s32 fn_8000D5DC(void);

s32 fn_8000D5E4(void);

s32 fn_8000D5F4(void);

s32 fn_8000D5FC(void);

s32 fn_8000D604(void);

s32 fn_8000D60C(void);

s32 fn_8000D614(void);

char * fn_8000D61C(s32 arg0, s32 arg1);
void * fn_8000D6A8(void);

void * fn_8000D6B8(void);

s32 fn_8000D810(void *arg0);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

void fn_80010CC0(u32 arg0);

M2C_UNK * fn_80010D10(void);

s32 fn_80010D1C(s32 arg0);
#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;
extern "C" void fn_80010DE8(void);
#pragma cplusplus reset

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

s32 fn_80010EB0(void);

void * fn_80010EB8(S80010EB8 *arg0);

M2C_UNK fn_80010EF4(s32 arg0, s32 arg1);

M2C_UNK fn_80010F94(s32 arg0, s32 arg1);

M2C_UNK fn_80010F94(s32 arg0, s32 arg1);

void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2);

void fn_80011094(s32 arg0);

void fn_80011194(S80011194 *arg0);

s32 fn_80011318(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_800113E4(void);
#pragma pop

s32 fn_8001142C(void);

s32 fn_80011434(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80011518(void);
#pragma pop
s32 fn_80011560(void);

s32 fn_80011560(void);

s32 fn_80011568(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80011634(void);
#pragma pop

s32 fn_8001167C(s32 arg0, s32 arg1);

void fn_8001169C(s32 arg0);

s32 fn_800116AC(void);

s32 fn_800116B4(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80011780(void);
#pragma pop

s32 fn_800117C8(void);

void fn_800117D0(s32 arg0, s32 arg1);

s32 fn_800119AC(void);

s32 fn_800119B4(void);

void fn_800119BC(void);

void fn_80011A04(void);

void fn_80011A1C(void);

void fn_80011A1C(void);

void fn_80011A64(void);

void fn_80011A64(void);

void fn_80011AA4(void);

void fn_80011AA4(void);

void fn_80011AE0(void);

void fn_80011AE0(void);

void fn_80011B1C(void);

void fn_80011B1C(void);
M2C_UNK fn_80011B58();

#pragma cplusplus off
void fn_80011BC4(s32 arg0);
#pragma cplusplus reset
void fn_80011BC4(s32 arg0) {
    void *fn_8001787C(s32);
    s32 fn_80012208(void *arg0, s32 arg1);
    extern s32 lbl_8056FCF0;
    void *var_r3;

    var_r3 = fn_8001787C(0x7A0);
    if (var_r3 != NULL) {
        var_r3 = (void *) fn_80012208(var_r3, arg0);
    }
    lbl_8056FCF0 = (s32) var_r3;
}

#pragma cplusplus off
void fn_80011C08(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80011C08(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80012EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    extern s32 lbl_8056FCF0;
    fn_80012EFC(lbl_8056FCF0, arg0, arg1, arg2, arg0);
}

#pragma cplusplus off
s32 fn_80011C24(void);
#pragma cplusplus reset
s32 fn_80011C24(void) {
    extern s32 lbl_8056FCF0;
    return M2C_FIELD(lbl_8056FCF0, s32 *, 0x48) != 0;
}

#pragma cplusplus off
void fn_80011C3C(s32 arg0);
#pragma cplusplus reset
void fn_80011C3C(s32 arg0) {
    M2C_UNK fn_80012CC4(s32 arg0, s32 arg1);
    extern s32 lbl_8056FCF0;
    fn_80012CC4(lbl_8056FCF0, arg0);
}

#pragma cplusplus off
void fn_80011C48(void);
#pragma cplusplus reset
void fn_80011C48(void) {
    M2C_UNK fn_80344310();
    fn_80344310();
}

#pragma cplusplus off
void fn_80011C4C(void);
#pragma cplusplus reset
void fn_80011C4C(void) {
    void fn_80014458(Obj803DFC78 *arg0);
    extern s32 lbl_8056FCF0;
    fn_80014458((Obj803DFC78 *)lbl_8056FCF0);
}

#pragma cplusplus off
void fn_80011C54(s32 arg0);
#pragma cplusplus reset
void fn_80011C54(s32 arg0) {
    void fn_80012F2C(struct S80012F2C *arg0, s32 arg1);
    extern s32 lbl_8056FCF0;

    fn_80012F2C((void *) lbl_8056FCF0, arg0);
}

#pragma cplusplus off
void fn_80011C60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_80011C60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80012F34(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
    extern s32 lbl_8056FCF0;
    fn_80012F34(lbl_8056FCF0, arg0, arg1, arg2, arg3);
}

#pragma cplusplus off
void fn_80011C84(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80011C84(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800131D8(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
    extern s32 lbl_8056FCF0;
    fn_800131D8(lbl_8056FCF0, arg0, arg1, arg2, arg0);
}

#pragma cplusplus off
void fn_80011CA0(s32 arg0);
#pragma cplusplus reset
void fn_80011CA0(s32 arg0) {
    void fn_80013358(s32 arg0, s32 arg1);
    extern s32 lbl_8056FCF0;
    fn_80013358(lbl_8056FCF0, arg0);
}

#pragma cplusplus off
void fn_80011CAC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_80011CAC(s32 arg0, s32 arg1) {
    void fn_80013384(void *arg0, s32 arg1, s32 arg2);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        fn_80013384((void *) lbl_8056FCF0, arg0, arg1);
    }
}

#pragma cplusplus off
void fn_80011CD0(s32 arg0);
#pragma cplusplus reset
void fn_80011CD0(s32 arg0) {
    M2C_UNK fn_800133BC(s32 arg0, s32 arg1);
    extern s32 lbl_8056FCF0;
    fn_800133BC(lbl_8056FCF0, arg0);
}

#pragma cplusplus off
void fn_80011CDC(s32 arg0);
#pragma cplusplus reset
void fn_80011CDC(s32 arg0) {
    M2C_UNK fn_8001340C(s32 arg0, s32 arg1);
    extern s32 lbl_8056FCF0;
    fn_8001340C(lbl_8056FCF0, arg0);
}

#pragma cplusplus off
void fn_80011CE8(s32 arg0, f32 farg0);
#pragma cplusplus reset
void fn_80011CE8(s32 arg0, f32 farg0) {
    M2C_UNK fn_8001345C(s32 arg0, s32 arg1, f32 farg0);
    extern s32 lbl_8056FCF0;
    fn_8001345C(lbl_8056FCF0, arg0, farg0);
}

#pragma cplusplus off
s32 fn_80011CF4(s32 arg0);
#pragma cplusplus reset
s32 fn_80011CF4(s32 arg0) {
    f32 fn_80013480(s32 arg0, s32 arg1);
    extern s32 lbl_8056FCF0;

    return fn_80013480(lbl_8056FCF0, arg0);
}

#pragma cplusplus off
s32 fn_80011D28(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80011D28(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FCF4;
    extern s32 lbl_8056FCF8;
    if ((arg0 != 0) && (arg1 != 0)) {
        lbl_8056FCF4 = arg0;
        lbl_8056FCF8 = arg1;
        return 1;
    }
    return 0;
}

#pragma cplusplus off
void fn_80011D50(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80011D50(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800136A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    extern s32 lbl_8056FCF0;
    fn_800136A8(lbl_8056FCF0, arg0, arg1, arg2, arg0);
}

#pragma cplusplus off
void fn_80011D6C(s32 arg0);
#pragma cplusplus reset
void fn_80011D6C(s32 arg0) {
    M2C_UNK fn_80013708(Obj803DFC78 *arg0, s32 arg1);
    extern s32 lbl_8056FCF0;
    fn_80013708((Obj803DFC78 *)lbl_8056FCF0, arg0);
}

#pragma cplusplus off
void fn_80011D78(void);
#pragma cplusplus reset
void fn_80011D78(void) {
    M2C_UNK fn_80013854(s32 arg0);
    extern s32 lbl_8056FCF0;
    fn_80013854(lbl_8056FCF0);
}

#pragma cplusplus off
void fn_80011D80(void);
#pragma cplusplus reset
void fn_80011D80(void) {
    M2C_UNK fn_800137A0(s32 arg0);
    extern s32 lbl_8056FCF0;
    fn_800137A0(lbl_8056FCF0);
}

#pragma cplusplus off
void fn_80011D88(s32 arg0);
#pragma cplusplus reset
void fn_80011D88(s32 arg0) {
    void fn_8001382C(Obj803DFC78 *arg0, s32 arg1);
    extern s32 lbl_8056FCF0;
    fn_8001382C((Obj803DFC78 *)lbl_8056FCF0, arg0);
}

#pragma cplusplus off
void fn_80011D94(void);
#pragma cplusplus reset
void fn_80011D94(void) {
    M2C_UNK fn_80013848(s32 arg0);
    extern s32 lbl_8056FCF0;
    fn_80013848(lbl_8056FCF0);
}

#pragma cplusplus off
void fn_80011D9C(void);
#pragma cplusplus reset
void fn_80011D9C(void) {
    s32 fn_80013860(s32 arg0);
    extern s32 lbl_8056FCF0;
    fn_80013860(lbl_8056FCF0);
}

#pragma cplusplus off
void fn_80011DA4(void);
#pragma cplusplus reset
void fn_80011DA4(void) {
    s32 fn_800138DC(s32 arg0);
    extern s32 lbl_8056FCF0;
    fn_800138DC(lbl_8056FCF0);
}

#pragma cplusplus off
void fn_80011DAC(s32 arg0);
#pragma cplusplus reset
void fn_80011DAC(s32 arg0) {
    void fn_800138F0(s32 arg0, s32 arg1);
    extern s32 lbl_8056FCF0;
    fn_800138F0(lbl_8056FCF0, arg0);
}

#pragma cplusplus off
void fn_80011DB8(void);
#pragma cplusplus reset
void fn_80011DB8(void) {
    s32 fn_80013970(struct S800138F0 *arg0);
    extern s32 lbl_8056FCF0;

    fn_80013970((void *) lbl_8056FCF0);
}

#pragma cplusplus off
void fn_80011DC0(s32 arg0, f32 farg0);
#pragma cplusplus reset
void fn_80011DC0(s32 arg0, f32 farg0) {
    void fn_80013978(Obj803DFC78 *arg0, s32 arg1, f32 farg0);
    extern s32 lbl_8056FCF0;
    fn_80013978((void *) lbl_8056FCF0, arg0, farg0);
}

#pragma cplusplus off
s32 fn_80011DCC(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80011DCC(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FCFC;
    extern s32 lbl_8056FD00;
    if ((arg0 == 0) || (arg1 == 0)) {
        return 0;
    }
    lbl_8056FCFC = arg0;
    lbl_8056FD00 = arg1;
    return 1;
}
#pragma pop

/* ----- the rest of the file (the former unit) ----- */
/* structs of this unit (struct conversion, hgen) */
/* S80012CC4: first parameter of fn_80012CC4, fn_80012F34 */
#define S80012CC4_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
typedef struct S80012CC4 { S80012CC4_MEMBERS } S80012CC4;
/* S80012F2C: first parameter of fn_80012F2C */
#define S80012F2C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct S80012F2C { S80012F2C_MEMBERS } S80012F2C;
/* S8001307C: first parameter of fn_8001307C */
#define S8001307C_MEMBERS \
    u8 p0[0x4C]; \
    u32 *f4C;
typedef struct S8001307C { S8001307C_MEMBERS } S8001307C;
/* S800136A8: first parameter of fn_800136A8 */
#define S800136A8_MEMBERS \
    u8 p0[0xB4]; \
    s32 fB4;
typedef struct S800136A8 { S800136A8_MEMBERS } S800136A8;
/* S800138DC: first parameter of fn_800138DC */
#define S800138DC_MEMBERS \
    u8 p0[0xB8]; \
    s32 fB8;
typedef struct S800138DC { S800138DC_MEMBERS } S800138DC;
/* S800138F0: first parameter of fn_800138F0, fn_80013970 */
#define S800138F0_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C;
typedef struct S800138F0 { S800138F0_MEMBERS } S800138F0;
/* S80013DC4: first parameter of fn_80013DC4 */
#define S80013DC4_MEMBERS \
    u8 p0[0x150]; \
    f32 f150;
typedef struct S80013DC4 { S80013DC4_MEMBERS } S80013DC4;
/* S800141E4: first parameter of fn_800141E4, fn_80014218 */
#define S800141E4_MEMBERS \
    u8 p0[0xD8]; \
    s32 fD8;
typedef struct S800141E4 { S800141E4_MEMBERS } S800141E4;
/* S80014264: first parameter of fn_80014264 */
#define S80014264_MEMBERS \
    u8 p0[0x3F8]; \
    u32 f3F8;
typedef struct S80014264 { S80014264_MEMBERS } S80014264;

s32 fn_8038155C();

M2C_UNK fn_8036ED10(s32,f32*,f32*);

s32 fn_80012C94(s32, s32);
void fn_80012D2C(Obj803DFC78 *);

s32 fn_800194D0(void);
s32 fn_800194F4(void);

M2C_UNK Update__Q34nw4r3snd18SoundArchivePlayerFv(s32);

void *fn_80376110();
void fn_8037638C(void);
s32 fn_803763C0(void *);
M2C_UNK fn_803B1594(s32, s32, u32, u32, s32, u32);
s32 fn_803738B4(void);
s32 fn_8036C3A0(void);
s32 fn_803B232C(s32, s32, s32);
M2C_UNK fn_803B25D8(s32, s32);
s32 fn_803B302C(s32);
s32 fn_800BCF58(s32);
M2C_UNK fn_803B269C(s32, s32, void *);
f32 fn_803B25EC(s32, s32);
f32 fn_80381588(u32);
s32 fn_80381544(f32);

extern s32 lbl_805709A0;

typedef struct Unk800142F0 { u8 pad[0x3F8]; s32 *slots[8]; u8 pad418[0x24]; s32 index; } Unk800142F0;

f32 fn_80372FDC(void);
f32 fn_80372FEC(void);

extern void *lbl_803DFC78[];

void *memset(void *, int, unsigned long);

typedef struct Unk803B5D08 {
    u32 a;
    u32 b;
    s32 c;
} Unk803B5D08;
/* the name table: its string literals come first in this file's .rodata/.sdata2 (names <= 8 bytes are .sdata2 literals) */
#pragma readonly_strings on
const Unk803B5D08 lbl_803B5D08[0x180] = {
    { (u32)"s2s_01", 0, 0 },
    { (u32)"s2a_01", 1, 10 },
    { (u32)"s4a_01", 2, 110 },
    { (u32)"s4a_02", 3, 275 },
    { (u32)"s4a_12", 3, 275 },
    { (u32)"s4a_03", 4, 440 },
    { (u32)"s4a_13", 4, 440 },
    { (u32)"s4a_04", 5, 605 },
    { (u32)"s4a_14", 5, 605 },
    { (u32)"s4a_05", 6, 770 },
    { (u32)"s4a_15", 6, 770 },
    { (u32)"s4a_06", 7, 935 },
    { (u32)"s4a_16", 7, 935 },
    { (u32)"s4a_26", 7, 935 },
    { (u32)"s4a_07", 8, 1100 },
    { (u32)"s4a_17", 8, 1100 },
    { (u32)"s4a_27", 8, 1100 },
    { (u32)"s4a_08", 9, 1265 },
    { (u32)"s4a_18", 9, 1265 },
    { (u32)"s0s_01", 0xA, 1430 },
    { (u32)"s2bm1_1", 0xB, 1465 },
    { (u32)"s2bm1_2", 0xB, 1465 },
    { (u32)"s2bm2_1", 0xB, 1465 },
    { (u32)"s2bm2_2", 0xB, 1465 },
    { (u32)"s2bm3_1", 0xB, 1465 },
    { (u32)"s2bm3_2", 0xB, 1465 },
    { (u32)"s2bm3_3", 0xB, 1465 },
    { (u32)"s2bm4_1", 0xB, 1465 },
    { (u32)"s2bm4_2", 0xB, 1465 },
    { (u32)"s2bm5_1", 0xB, 1465 },
    { (u32)"s2bm5_2", 0xB, 1465 },
    { (u32)"s2bm6_1", 0xB, 1465 },
    { (u32)"s2bm6_2", 0xB, 1465 },
    { (u32)"s2bm7_1", 0xB, 1465 },
    { (u32)"s2bm7_2", 0xB, 1465 },
    { (u32)"s2bm8_1", 0xB, 1465 },
    { (u32)"s2bm8_2", 0xB, 1465 },
    { (u32)"s2bm8_3", 0xB, 1465 },
    { (u32)"s2bm8_4", 0xB, 1465 },
    { (u32)"s2bm8_5", 0xB, 1465 },
    { (u32)"s2bm8_6", 0xB, 1465 },
    { (u32)"s3bev01_01", 0xC, 1570 },
    { (u32)"s3bev01_02", 0xD, 1605 },
    { (u32)"s3bev01_03", 0xE, 1640 },
    { (u32)"s3bev01_04", 0xF, 1675 },
    { (u32)"s3bev02_01", 0x10, 1710 },
    { (u32)"s3bev02_02", 0x11, 1745 },
    { (u32)"s3bev02_03", 0x12, 1780 },
    { (u32)"s3bev03_01", 0x13, 1815 },
    { (u32)"s3bev03_02", 0x14, 1850 },
    { (u32)"s3bev03_03", 0x15, 1885 },
    { (u32)"s3bev03_04", 0x16, 1920 },
    { (u32)"s3bev03_05", 0x17, 1955 },
    { (u32)"s3bev04_01", 0x18, 1990 },
    { (u32)"s3bev04_02", 0x19, 2025 },
    { (u32)"s3bev04_03", 0x1A, 2060 },
    { (u32)"s3bev04_04", 0x1B, 2095 },
    { (u32)"s3bev05_01", 0x1C, 2130 },
    { (u32)"s3bev05_02", 0x1D, 2165 },
    { (u32)"s3bev05_03", 0x1E, 2200 },
    { (u32)"s3bev05_04", 0x1F, 2235 },
    { (u32)"s3bev06_01", 0x20, 2270 },
    { (u32)"s3bev06_02", 0x21, 2305 },
    { (u32)"s3bev06_03", 0x22, 2340 },
    { (u32)"s3bev07_01", 0x23, 2375 },
    { (u32)"s3bev07_02", 0x24, 2410 },
    { (u32)"s3bev07_03", 0x25, 2445 },
    { (u32)"s3bev07_04", 0x26, 2480 },
    { (u32)"s3bev07_05", 0x27, 2515 },
    { (u32)"s3bev08_01", 0x28, 2550 },
    { (u32)"s3bev08_02", 0x29, 2585 },
    { (u32)"s3bev08_03", 0x2A, 2620 },
    { (u32)"s3bev08_04", 0x2B, 2655 },
    { (u32)"s3bev08_05", 0x2C, 2690 },
    { (u32)"s3bev08_05s", 0x2D, 2725 },
    { (u32)"s3bev08_06", 0x2E, 2760 },
    { (u32)"s3bev08_07", 0x2F, 2795 },
    { (u32)"s3bev08_08", 0x30, 2830 },
    { (u32)"s3bev08_09", 0x31, 2865 },
    { (u32)"s3bev08_10", 0x32, 2900 },
    { (u32)"s3bev08_11", 0x33, 2935 },
    { (u32)"s3bev08_13", 0x34, 2970 },
    { (u32)"s3bev08_14", 0x35, 3005 },
    { (u32)"s3bev08_15", 0x36, 3040 },
    { (u32)"s3bev08_16", 0x37, 3075 },
    { (u32)"s3bev08_17", 0x38, 3110 },
    { (u32)"slg_bs_ent_ax_l_turn", 0x39, 3145 },
    { (u32)"slg_bs_ent_ax_r_turn", 0x3A, 3180 },
    { (u32)"slg_bs_ent_gun_l_turn", 0x3B, 3215 },
    { (u32)"slg_bs_ent_gun_r_turn", 0x3C, 3250 },
    { (u32)"slg_bs_ent_head_turn", 0x3D, 3285 },
    { (u32)"slg_bs_ent_steam_turn", 0x3E, 3320 },
    { (u32)"slg_bs_ent_turn", 0x3F, 3355 },
    { (u32)"slg_bs_gar_bateren_turn", 0x40, 3390 },
    { (u32)"slg_bs_gar_core_turn", 0x41, 3425 },
    { (u32)"slg_bs_gar_c_turn", 0x42, 3460 },
    { (u32)"slg_bs_gar_gun_turn", 0x43, 3495 },
    { (u32)"slg_bs_gar_head_turn", 0x44, 3530 },
    { (u32)"slg_bs_gar_jyouki_turn", 0x45, 3565 },
    { (u32)"slg_bs_gar_kama_turn", 0x46, 3600 },
    { (u32)"slg_bs_gar_left_arm_turn", 0x47, 3635 },
    { (u32)"slg_bs_gar_l_arm2_turn", 0x48, 3670 },
    { (u32)"slg_bs_gar_pp1_turn", 0x49, 3705 },
    { (u32)"slg_bs_gar_pp2_turn", 0x4A, 3740 },
    { (u32)"slg_bs_gar_rev_turn", 0x4B, 3775 },
    { (u32)"slg_bs_gar_turn", 0x4C, 3810 },
    { (u32)"slg_bs_iwa_a_turn", 0x4D, 3845 },
    { (u32)"slg_bs_iwa_b_turn", 0x4E, 3880 },
    { (u32)"slg_bs_iwa_can_l_turn", 0x4F, 3915 },
    { (u32)"slg_bs_iwa_can_r_turn", 0x50, 3950 },
    { (u32)"slg_bs_iwa_c_turn", 0x51, 3985 },
    { (u32)"slg_bs_kus_l_arm_turn", 0x52, 4020 },
    { (u32)"slg_bs_kus_r_arm_turn", 0x53, 4055 },
    { (u32)"slg_bs_kus_scale_turn", 0x54, 4090 },
    { (u32)"slg_bs_kus_tail_turn", 0x55, 4125 },
    { (u32)"slg_bs_kus_turn", 0x56, 4160 },
    { (u32)"slg_bs_tn1_te_turn", 0x57, 4195 },
    { (u32)"slg_bs_tn1_yubi_turn", 0x58, 4230 },
    { (u32)"slg_bs_tn2_arm_l_1_turn", 0x59, 4265 },
    { (u32)"slg_bs_tn2_arm_l_2_turn", 0x5A, 4300 },
    { (u32)"slg_bs_tn2_arm_l_3_turn", 0x5B, 4335 },
    { (u32)"slg_bs_tn2_arm_r_1_turn", 0x5C, 4370 },
    { (u32)"slg_bs_tn2_arm_r_2_turn", 0x5D, 4405 },
    { (u32)"slg_bs_tn2_arm_r_3_turn", 0x5E, 4440 },
    { (u32)"slg_bs_tn2_god_turn", 0x5F, 4475 },
    { (u32)"slg_bs_tn2_hoe_l_t_turn", 0x60, 4510 },
    { (u32)"slg_bs_tn2_hoe_r_t_turn", 0x61, 4545 },
    { (u32)"slg_bs_tn2_tail_turn", 0x62, 4580 },
    { (u32)"slg_bs_tn2_turn", 0x63, 4615 },
    { (u32)"slg_bs_tn3_turn", 0x64, 4650 },
    { (u32)"slg_bs_uki_arm_r_turn", 0x65, 4685 },
    { (u32)"slg_bs_uki_flame_turn", 0x66, 4720 },
    { (u32)"slg_bs_uki_gate_turn", 0x67, 4755 },
    { (u32)"slg_bs_uki_head_turn", 0x68, 4790 },
    { (u32)"slg_bs_uki_turn", 0x69, 4825 },
    { (u32)"slg_do_a_turn", 0x8C, 6050 },
    { (u32)"slg_do_c_turn", 0x8E, 6120 },
    { (u32)"slg_do_d_turn", 0x8F, 6155 },
    { (u32)"slg_do_e_turn", 0x90, 6190 },
    { (u32)"slg_do_h_turn", 0x91, 6225 },
    { (u32)"slg_do_i_turn", 0x92, 6260 },
    { (u32)"slg_map02_thundercloud_turn", 0x70, 5070 },
    { (u32)"slg_map04_kodoku_gene_turn", 0x71, 5105 },
    { (u32)"slg_map04_kodoku_turn", 0x72, 5140 },
    { (u32)"slg_map06_crucifix_da_turn", 0x73, 5175 },
    { (u32)"slg_map06_crucifix_rk_turn", 0x74, 5210 },
    { (u32)"slg_map06_crucifix_sb_turn", 0x75, 5245 },
    { (u32)"slg_map06_crucifix_sg_turn", 0x76, 5280 },
    { (u32)"slg_map07_sand_turn", 0x77, 5315 },
    { (u32)"slg_map09_ahab_turn", 0x78, 5350 },
    { (u32)"slg_map09_charge_bomb_turn", 0x79, 5385 },
    { (u32)"slg_map09_gene_inv_turn", 0x7A, 5420 },
    { (u32)"slg_map12_hell_turn", 0x7B, 5455 },
    { (u32)"slg_map13_meteorite_turn", 0x7C, 5490 },
    { (u32)"slg_map_aduma_turn", 0x7D, 5525 },
    { (u32)"slg_map_akagi_turn", 0x7E, 5560 },
    { (u32)"slg_map_amagi_turn", 0x7E, 5560 },
    { (u32)"slg_map_aso_turn", 0x80, 5630 },
    { (u32)"slg_map_fugaku_turn", 0x81, 5665 },
    { (u32)"slg_map_gene_a_turn", 0x82, 5700 },
    { (u32)"slg_map_gene_b_turn", 0x83, 5735 },
    { (u32)"slg_map_gene_c_turn", 0x84, 5770 },
    { (u32)"slg_map_rakan_turn", 0x85, 5805 },
    { (u32)"slg_map_togakushi_a_turn", 0x86, 5840 },
    { (u32)"slg_map_togakushi_b_turn", 0x87, 5875 },
    { (u32)"slg_map_unzen_a_turn", 0x88, 5910 },
    { (u32)"slg_map_unzen_b_turn", 0x89, 5945 },
    { (u32)"slg_map_zaou_turn", 0x8A, 5980 },
    { (u32)"slg_s99_se_b_turn", 0x8B, 6015 },
    { (u32)"slg_se_a_turn", 0x8C, 6050 },
    { (u32)"slg_se_b_turn", 0x8D, 6085 },
    { (u32)"slg_se_c_turn", 0x8E, 6120 },
    { (u32)"slg_se_d_turn", 0x8F, 6155 },
    { (u32)"slg_se_e_turn", 0x90, 6190 },
    { (u32)"slg_se_f_turn", 0x91, 6225 },
    { (u32)"slg_se_g_turn", 0x92, 6260 },
    { (u32)"slg_se_h_turn", 0x93, 6295 },
    { (u32)"slg_se_i_turn", 0x94, 6330 },
    { (u32)"slg_st_da_d_turn", 0x97, 6435 },
    { (u32)"slg_st_da_f_turn", 0x96, 6400 },
    { (u32)"slg_st_da_turn", 0x97, 6435 },
    { (u32)"slg_st_jm_d_turn", 0x9A, 6540 },
    { (u32)"slg_st_jm_f_turn", 0x99, 6505 },
    { (u32)"slg_st_jm_turn", 0x9A, 6540 },
    { (u32)"slg_st_rc_turn", 0x9B, 6575 },
    { (u32)"slg_st_rk_d_turn", 0x9E, 6680 },
    { (u32)"slg_st_rk_f_turn", 0x9D, 6645 },
    { (u32)"slg_st_rk_turn", 0x9E, 6680 },
    { (u32)"slg_st_sb_d_turn", 0xA2, 6820 },
    { (u32)"slg_st_sb_fy_turn", 0xA0, 6750 },
    { (u32)"slg_st_sb_f_turn", 0xA1, 6785 },
    { (u32)"slg_st_sb_turn", 0xA2, 6820 },
    { (u32)"slg_st_sg_d_turn", 0xA5, 6925 },
    { (u32)"slg_st_sg_f_turn", 0xA4, 6890 },
    { (u32)"slg_st_sg_turn", 0xA5, 6925 },
    { (u32)"slg_st_tg_d_turn", 0xA8, 7030 },
    { (u32)"slg_st_tg_f_turn", 0xA7, 6995 },
    { (u32)"slg_st_tg_turn", 0xA8, 7030 },
    { (u32)"slg_train_1_turn", 0xA9, 7065 },
    { (u32)"slg_za_a_g_turn", 0xAA, 7100 },
    { (u32)"slg_za_b_g_turn", 0xAB, 7135 },
    { (u32)"slg_bs_ent_ax_l_destroy", 0xAC, 7170 },
    { (u32)"slg_bs_ent_ax_r_destroy", 0xAD, 7205 },
    { (u32)"slg_bs_ent_gun_l_destroy", 0xAE, 7240 },
    { (u32)"slg_bs_ent_gun_r_destroy", 0xAF, 7275 },
    { (u32)"slg_bs_ent_head_destroy", 0xB0, 7310 },
    { (u32)"slg_bs_ent_steam_destroy", 0xB1, 7345 },
    { (u32)"slg_bs_gar_bateren_destroy", 0xB2, 7380 },
    { (u32)"slg_bs_gar_bateren_wreck", 0xB3, 7415 },
    { (u32)"slg_bs_gar_core_destroy", 0xB4, 7450 },
    { (u32)"slg_bs_gar_destroy", 0xB5, 7485 },
    { (u32)"slg_bs_gar_gun_destroy", 0xB6, 7520 },
    { (u32)"slg_bs_gar_head_destroy", 0xB7, 7555 },
    { (u32)"slg_bs_gar_head_wreck", 0xB8, 7590 },
    { (u32)"slg_bs_gar_jyouki_destroy", 0xB9, 7625 },
    { (u32)"slg_bs_gar_jyouki_wreck", 0xBA, 7660 },
    { (u32)"slg_bs_gar_kama_destroy", 0xBB, 7695 },
    { (u32)"slg_bs_gar_l_arm2_destroy", 0xBC, 7730 },
    { (u32)"slg_bs_gar_left_arm_destroy", 0xBD, 7765 },
    { (u32)"slg_bs_gar_pp1_destroy", 0xBE, 7800 },
    { (u32)"slg_bs_gar_pp1_static", 0xBF, 7835 },
    { (u32)"slg_bs_gar_pp1_wreck", 0xC0, 7870 },
    { (u32)"slg_bs_gar_pp2_destroy", 0xC1, 7905 },
    { (u32)"slg_bs_gar_pp2_wreck", 0xC2, 7940 },
    { (u32)"slg_bs_gar_wreck", 0xC3, 7975 },
    { (u32)"slg_bs_iwa_b_destroy", 0xC4, 8010 },
    { (u32)"slg_bs_iwa_can_l_destroy", 0xC5, 8045 },
    { (u32)"slg_bs_iwa_can_r_destroy", 0xC6, 8080 },
    { (u32)"slg_bs_kus_destroy", 0xC7, 8115 },
    { (u32)"slg_bs_kus_l_arm_destroy", 0xC8, 8150 },
    { (u32)"slg_bs_kus_myturn_nc", 0xC9, 8185 },
    { (u32)"slg_bs_kus_r_arm_destroy", 0xCA, 8220 },
    { (u32)"slg_bs_kus_scale_1_destroy", 0xCB, 8255 },
    { (u32)"slg_bs_kus_scale_2_destroy", 0xCC, 8290 },
    { (u32)"slg_bs_kus_scale_3_destroy", 0xCD, 8325 },
    { (u32)"slg_bs_kus_scale_4_destroy", 0xCE, 8360 },
    { (u32)"slg_bs_kus_scale_5_destroy", 0xCF, 8395 },
    { (u32)"slg_bs_kus_tail_destroy", 0xD0, 8430 },
    { (u32)"slg_bs_tn2_arm_l_1_destroy", 0xD1, 8465 },
    { (u32)"slg_bs_tn2_arm_l_2_destroy", 0xD2, 8500 },
    { (u32)"slg_bs_tn2_arm_l_3_destroy", 0xD3, 8535 },
    { (u32)"slg_bs_tn2_arm_r_1_destroy", 0xD4, 8570 },
    { (u32)"slg_bs_tn2_arm_r_2_destroy", 0xD5, 8605 },
    { (u32)"slg_bs_tn2_arm_r_3_destroy", 0xD6, 8640 },
    { (u32)"slg_bs_tn2_destroy", 0xD7, 8675 },
    { (u32)"slg_bs_tn2_hoe_l_b_destroy", 0xD8, 8710 },
    { (u32)"slg_bs_tn2_hoe_l_b_wreck", 0xD9, 8745 },
    { (u32)"slg_bs_tn2_hoe_l_m_destroy", 0xDA, 8780 },
    { (u32)"slg_bs_tn2_hoe_l_t_destroy", 0xDB, 8815 },
    { (u32)"slg_bs_tn2_hoe_r_b_destroy", 0xDC, 8850 },
    { (u32)"slg_bs_tn2_hoe_r_b_wreck", 0xDD, 8885 },
    { (u32)"slg_bs_tn2_hoe_r_m_destroy", 0xDE, 8920 },
    { (u32)"slg_bs_tn2_hoe_r_t_destroy", 0xDF, 8955 },
    { (u32)"slg_bs_tn2_tail_destroy", 0xE0, 8990 },
    { (u32)"slg_bs_tn3_destroy", 0xE1, 9025 },
    { (u32)"slg_bs_tn3_myturn_nc", 0xE2, 9060 },
    { (u32)"slg_bs_uki_arm_r_destroy", 0xE3, 9095 },
    { (u32)"slg_bs_uki_destroy", 0xE4, 9130 },
    { (u32)"slg_bs_uki_door_destroy", 0xE5, 9165 },
    { (u32)"slg_bs_uki_flame_destroy", 0xE6, 9200 },
    { (u32)"slg_bs_uki_gate_destroy", 0xE7, 9235 },
    { (u32)"slg_bs_uki_head_destroy", 0xE8, 9270 },
    { (u32)"slg_bs_uki_wing_l_destroy", 0xE9, 9305 },
    { (u32)"slg_bs_uki_wing_r_destroy", 0xEA, 9340 },
    { (u32)"slg_map02_zoufuku_turn", 0xEB, 9375 },
    { (u32)"slg_map04_mushibashira_turn", 0xEC, 9410 },
    { (u32)"slg_map07_barrier_destroy", 0xED, 9445 },
    { (u32)"slg_map07_chain_2_destroy", 0xEE, 9480 },
    { (u32)"slg_map07_chain_destroy", 0xEF, 9515 },
    { (u32)"slg_st_da_area_move", 0xF0, 9550 },
    { (u32)"slg_st_da_atk_c", 0xF1, 9585 },
    { (u32)"slg_st_da_atk_f", 0xF2, 9620 },
    { (u32)"slg_st_da_atk_u", 0xF3, 9655 },
    { (u32)"slg_st_da_d_destroy", 0xF4, 9690 },
    { (u32)"slg_st_da_d_myturn_nc", 0xF5, 9725 },
    { (u32)"slg_st_da_d_static", 0xF6, 9760 },
    { (u32)"slg_st_da_destroy", 0xF7, 9795 },
    { (u32)"slg_st_da_f_area_move", 0xF8, 9830 },
    { (u32)"slg_st_da_f_atk_c", 0xF9, 9865 },
    { (u32)"slg_st_da_f_atk_f", 0xFA, 9900 },
    { (u32)"slg_st_da_f_atk_u", 0xFB, 9935 },
    { (u32)"slg_st_da_f_destroy", 0xFC, 9970 },
    { (u32)"slg_st_da_f_myturn_nc", 0xFD, 10005 },
    { (u32)"slg_st_da_f_static", 0xFE, 10040 },
    { (u32)"slg_st_da_myturn_nc", 0xFF, 10075 },
    { (u32)"slg_st_da_static", 0x100, 10110 },
    { (u32)"slg_st_jm_area_move", 0x101, 10145 },
    { (u32)"slg_st_jm_atk_c", 0x102, 10180 },
    { (u32)"slg_st_jm_atk_f", 0x103, 10215 },
    { (u32)"slg_st_jm_atk_u", 0x104, 10250 },
    { (u32)"slg_st_jm_d_destroy", 0x105, 10285 },
    { (u32)"slg_st_jm_d_myturn_nc", 0x106, 10320 },
    { (u32)"slg_st_jm_d_static", 0x107, 10355 },
    { (u32)"slg_st_jm_destroy", 0x108, 10390 },
    { (u32)"slg_st_jm_f_area_move", 0x109, 10425 },
    { (u32)"slg_st_jm_f_atk_c", 0x10A, 10460 },
    { (u32)"slg_st_jm_f_atk_f", 0x10B, 10495 },
    { (u32)"slg_st_jm_f_atk_u", 0x10C, 10530 },
    { (u32)"slg_st_jm_f_destroy", 0x10D, 10565 },
    { (u32)"slg_st_jm_f_myturn_nc", 0x10E, 10600 },
    { (u32)"slg_st_jm_f_static", 0x10F, 10635 },
    { (u32)"slg_st_jm_myturn_nc", 0x110, 10670 },
    { (u32)"slg_st_jm_static", 0x111, 10705 },
    { (u32)"slg_st_rc_atk_c", 0x112, 10740 },
    { (u32)"slg_st_rc_atk_f", 0x113, 10775 },
    { (u32)"slg_st_rc_atk_u", 0x114, 10810 },
    { (u32)"slg_st_rc_destroy", 0x115, 10845 },
    { (u32)"slg_st_rc_myturn_nc", 0x116, 10880 },
    { (u32)"slg_st_rk_area_move", 0x117, 10915 },
    { (u32)"slg_st_rk_atk_c", 0x118, 10950 },
    { (u32)"slg_st_rk_atk_f", 0x119, 10985 },
    { (u32)"slg_st_rk_atk_u", 0x11A, 11020 },
    { (u32)"slg_st_rk_d_destroy", 0x11B, 11055 },
    { (u32)"slg_st_rk_d_myturn_nc", 0x11C, 11090 },
    { (u32)"slg_st_rk_d_static", 0x11D, 11125 },
    { (u32)"slg_st_rk_destroy", 0x11E, 11160 },
    { (u32)"slg_st_rk_f_area_move", 0x11F, 11195 },
    { (u32)"slg_st_rk_f_atk_c", 0x120, 11230 },
    { (u32)"slg_st_rk_f_atk_f", 0x121, 11265 },
    { (u32)"slg_st_rk_f_atk_u", 0x122, 11300 },
    { (u32)"slg_st_rk_f_destroy", 0x123, 11335 },
    { (u32)"slg_st_rk_f_myturn_nc", 0x124, 11370 },
    { (u32)"slg_st_rk_f_static", 0x125, 11405 },
    { (u32)"slg_st_rk_myturn_nc", 0x126, 11440 },
    { (u32)"slg_st_rk_static", 0x127, 11475 },
    { (u32)"slg_st_sb_area_move", 0x128, 11510 },
    { (u32)"slg_st_sb_atk_c", 0x129, 11545 },
    { (u32)"slg_st_sb_atk_f", 0x12A, 11580 },
    { (u32)"slg_st_sb_atk_u", 0x12B, 11615 },
    { (u32)"slg_st_sb_d_destroy", 0x12C, 11650 },
    { (u32)"slg_st_sb_d_myturn_nc", 0x12D, 11685 },
    { (u32)"slg_st_sb_d_static", 0x12E, 11720 },
    { (u32)"slg_st_sb_destroy", 0x12F, 11755 },
    { (u32)"slg_st_sb_f_area_move", 0x130, 11790 },
    { (u32)"slg_st_sb_f_atk_c", 0x131, 11825 },
    { (u32)"slg_st_sb_f_atk_f", 0x132, 11860 },
    { (u32)"slg_st_sb_f_atk_u", 0x133, 11895 },
    { (u32)"slg_st_sb_f_destroy", 0x134, 11930 },
    { (u32)"slg_st_sb_f_myturn_nc", 0x135, 11965 },
    { (u32)"slg_st_sb_f_static", 0x136, 12000 },
    { (u32)"slg_st_sb_fy_area_move", 0x137, 12035 },
    { (u32)"slg_st_sb_fy_atk_c", 0x138, 12070 },
    { (u32)"slg_st_sb_fy_atk_f", 0x139, 12105 },
    { (u32)"slg_st_sb_fy_atk_u", 0x13A, 12140 },
    { (u32)"slg_st_sb_fy_destroy", 0x13B, 12175 },
    { (u32)"slg_st_sb_fy_myturn_nc", 0x13C, 12210 },
    { (u32)"slg_st_sb_fy_static", 0x13D, 12245 },
    { (u32)"slg_st_sb_myturn_nc", 0x13E, 12280 },
    { (u32)"slg_st_sb_static", 0x13F, 12315 },
    { (u32)"slg_st_sg_area_move", 0x140, 12350 },
    { (u32)"slg_st_sg_atk_c", 0x141, 12385 },
    { (u32)"slg_st_sg_atk_f", 0x142, 12420 },
    { (u32)"slg_st_sg_atk_u", 0x143, 12455 },
    { (u32)"slg_st_sg_d_destroy", 0x144, 12490 },
    { (u32)"slg_st_sg_d_myturn_nc", 0x145, 12525 },
    { (u32)"slg_st_sg_d_static", 0x146, 12560 },
    { (u32)"slg_st_sg_destroy", 0x147, 12595 },
    { (u32)"slg_st_sg_f_area_move", 0x148, 12630 },
    { (u32)"slg_st_sg_f_atk_c", 0x149, 12665 },
    { (u32)"slg_st_sg_f_atk_f", 0x14A, 12700 },
    { (u32)"slg_st_sg_f_atk_u", 0x14B, 12735 },
    { (u32)"slg_st_sg_f_destroy", 0x14C, 12770 },
    { (u32)"slg_st_sg_f_myturn_nc", 0x14D, 12805 },
    { (u32)"slg_st_sg_f_static", 0x14E, 12840 },
    { (u32)"slg_st_sg_myturn_nc", 0x14F, 12875 },
    { (u32)"slg_st_sg_static", 0x150, 12910 },
    { (u32)"slg_st_tg_area_move", 0x151, 12945 },
    { (u32)"slg_st_tg_atk_c", 0x152, 12980 },
    { (u32)"slg_st_tg_atk_f", 0x153, 13015 },
    { (u32)"slg_st_tg_atk_u", 0x154, 13050 },
    { (u32)"slg_st_tg_d_destroy", 0x155, 13085 },
    { (u32)"slg_st_tg_d_myturn_nc", 0x156, 13120 },
    { (u32)"slg_st_tg_destroy", 0x157, 13155 },
    { (u32)"slg_st_tg_f_area_move", 0x158, 13190 },
    { (u32)"slg_st_tg_f_atk_c", 0x159, 13225 },
    { (u32)"slg_st_tg_f_atk_f", 0x15A, 13260 },
    { (u32)"slg_st_tg_f_atk_u", 0x15B, 13295 },
    { (u32)"slg_st_tg_f_destroy", 0x15C, 13330 },
    { (u32)"slg_st_tg_f_myturn_nc", 0x15D, 13365 },
    { (u32)"slg_st_tg_f_static", 0x15E, 13400 },
    { (u32)"slg_st_tg_myturn_nc", 0x15F, 13435 },
    { (u32)"slg_st_tg_static", 0x160, 13470 },
    { (u32)"slg_se_f_atk_f", 0x161, 13505 },
    { (u32)"\203_\203~\201[", 0x1869F, 99999 },
};

#pragma cplusplus on

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

extern "C" void fn_80013BF8(void *, s32);
extern "C" s32 fn_803B0F64(void);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct VBase48 {
    u8 pad[0x48];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
};

extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);

#pragma cplusplus reset

void *fn_8001787C(s32);

void OSReport(const char *,...);

s32 fn_8000D7B8(s32 arg0);

void fn_8000D82C(s32 arg0);

s32 fn_8000FBD0(void);

void fn_80011DF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void OSReport(const char *, ...);
    s32 fn_80013B70(s32, s32, s32, s32);
    extern char lbl_803B6F6C[];
    extern s32 lbl_8056FCF0;

    OSReport(lbl_803B6F6C + 0x15, arg0, arg1, arg2, arg3);
    fn_80013B70(lbl_8056FCF0, arg0, arg2, arg3);
}

void fn_80011E6C(s32 arg0) {
    void OSReport(const char *, ...);
    void fn_80013BF8(void *, s32);
    extern char lbl_803B6F6C[];
    extern s32 lbl_8056FCF0;

    OSReport(lbl_803B6F6C + 0x48, arg0);
    fn_80013BF8((void *) lbl_8056FCF0, arg0);
}

void fn_80011EB8(s32 arg0) {
    M2C_UNK fn_80013C0C(void *,s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        fn_80013C0C((void *)lbl_8056FCF0, arg0);
    }
}

void fn_80011ED4(s32 arg0) {
    void fn_80013C34(s32, s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        fn_80013C34(lbl_8056FCF0, arg0);
    }
}

s32 fn_80011EF0(s32 arg0) {
    s32 fn_80013C5C(void *, s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        return fn_80013C5C((void *) lbl_8056FCF0, arg0);
    }
    return 0;
}

void fn_80011F10(s32 arg0) {
    M2C_UNK fn_80013C84(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013C84(lbl_8056FCF0, arg0);
}

void fn_80011F1C(s32 arg0, f32 farg0) {
    M2C_UNK fn_80013D00(s32, s32, f32);
    extern s32 lbl_8056FCF0;
    fn_80013D00(lbl_8056FCF0, arg0, farg0);
}

void fn_80011F28(s32 arg0) {
    f32 fn_80013D24(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013D24(lbl_8056FCF0, arg0);
}

void fn_80011F34(s32 arg0, f32 farg0, f32 farg1) {
    void fn_80013DC4(S80013DC4 *, s32, f32, f32);
    extern s32 lbl_8056FCF0;
    fn_80013DC4((void *)lbl_8056FCF0, arg0, farg0, farg1);
}

void fn_80011F40(f32 farg0) {
    M2C_UNK fn_80013ECC(s32, f32);
    extern s32 lbl_8056FCF0;
    fn_80013ECC(lbl_8056FCF0, farg0);
}

s32 fn_80011F48(s32 arg0, s32 arg1) {
    s32 fn_80013F1C(s32, s32, s32);
    extern s32 lbl_8056FCF0;

    return fn_80013F1C(lbl_8056FCF0, arg0, arg1);
}

void fn_80011F5C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80013F94(s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013F94(lbl_8056FCF0, arg0, arg1, arg2);
}

void fn_80011F78(s32 arg0) {
    void fn_800140C0(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800140C0(lbl_8056FCF0, arg0);
}

void fn_80011F84(s32 arg0) {
    M2C_UNK fn_800140E4(s32, s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        fn_800140E4(lbl_8056FCF0, arg0);
    }
}

void fn_80011FA0(s32 arg0) {
    M2C_UNK fn_80014194(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80014194(lbl_8056FCF0, arg0);
}

void fn_80011FAC(s32 arg0, f32 farg0) {
    M2C_UNK fn_80013F94(s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    extern const f32 lbl_80570E48;
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E50;
    extern const f32 lbl_80570E54;
    extern const f32 lbl_80570E58;
    s32 var_r5;

    var_r5 = 0x5B2;
    if (farg0 >= (2.4f)) {
        var_r5 = 0x5B3;
    } else if (farg0 >= (1.0f)) {
        var_r5 = 0x5B2;
    } else if (farg0 >= (0.6666667f)) {
        var_r5 = 0x5B4;
    } else if (farg0 >= (0.5f)) {
        var_r5 = 0x5B5;
    } else if (farg0 >= (0.33333334f)) {
        var_r5 = 0x5B6;
    }
    fn_80013F94(lbl_8056FCF0, arg0, var_r5, 0);
}

void fn_80012034(s32 arg0) {
    void fn_800141A4(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800141A4(lbl_8056FCF0, arg0);
}

void fn_80012040(s32 arg0, s32 arg1) {
    void fn_800141C4(s32, s32, s32);
    extern s32 lbl_8056FCF0;

    fn_800141C4(lbl_8056FCF0, arg0, arg1);
}

s32 fn_80012054(s32 arg0) {
    u32 fn_800145BC(char *);
    char *strcpy(char *, const char *);
    u32 strlen(const char *);
    extern const Unk803B5D08 lbl_803B5D08[0x180];
    extern u32 lbl_8043B348[];
    char sp8[64];
    s32 var_r31;
    s32 i;
    u32 temp_r3;
    u32 len;
    char *p;

    var_r31 = 0x1869F;
    strcpy(sp8, (const char *) arg0);
    len = strlen(sp8);
    p = sp8 + (len - 4);
    *p = '\0';
    temp_r3 = fn_800145BC(sp8);
    for (i = 0; i < 0x180; i++) {
        if (temp_r3 == lbl_8043B348[i]) {
            var_r31 = lbl_803B5D08[i].b;
            break;
        }
    }
    return var_r31;
}

s32 fn_800120F4(s32 arg0) {
    u32 fn_800145BC(char *);
    char *strcpy(char *, const char *);
    u32 strlen(const char *);
    extern const Unk803B5D08 lbl_803B5D08[0x180];
    extern u32 lbl_8043B348[];
    char sp8[64];
    s32 var_r31;
    s32 i;
    u32 temp_r3;
    u32 len;
    char *p;

    var_r31 = 0x1869F;
    strcpy(sp8, (const char *) arg0);
    len = strlen(sp8);
    p = sp8 + (len - 4);
    *p = '\0';
    temp_r3 = fn_800145BC(sp8);
    for (i = 0; i < 0x180; i++) {
        if (temp_r3 == lbl_8043B348[i]) {
            var_r31 = lbl_803B5D08[i].c;
            break;
        }
    }
    return var_r31;
}

s32 fn_80012194(u32 arg0) {
    extern const Unk803B5D08 lbl_803B5D08[0x180];
    s32 i;
    s32 ret;

    ret = 99999;
    for (i = 0; i < 0x180; i++) {
        if (arg0 == lbl_803B5D08[i].b) {
            ret = lbl_803B5D08[i].c;
            break;
        }
    }
    return ret;
}

void fn_800121E8(void) {
    M2C_UNK fn_800141E4(s32);
    extern s32 lbl_8056FCF0;
    fn_800141E4(lbl_8056FCF0);
}

void fn_800121F0(s32 arg0) {
    M2C_UNK fn_80014218(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80014218(lbl_8056FCF0, arg0);
}

void fn_800121FC(s32 arg0) {
    void fn_80014264(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80014264(lbl_8056FCF0, arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_80012208(void *arg0, s32 arg1) {
 u32 fn_800145BC(char *);
 void fn_800124F4(s32 *); s32 fn_80012500(s32,s32);
 M2C_UNK fn_800177E8(void *);
 void fn_8029B7C0(void *); void __ct__Q34nw4r3snd18SoundArchivePlayerFv(void *); void fn_802A6B50(void *);
 void fn_80215630(void *,void *,void *,s32,s32);
 void fn_802D3590(s32); void fn_8035A4C0(void); void fn_80342A30(void);
 void fn_8035C5D0(void *); void fn_802A7840(s32,s32);
 s32 fn_802939F0(void); s32 fn_80294240(s32); M2C_UNK fn_80294130(s32,s32);
 s32 fn_80230104(s32,s32,u32);
 extern const f32 lbl_80570E5C;
 extern const f32 lbl_80570E4C;
 extern const Unk803B5D08 lbl_803B5D08[0x180];
 extern u32 lbl_8043B348[];
 s32 base, base2; const Unk803B5D08 *table; u32 *out; s32 off; u8 *p,*buf; u32 size, size2; s32 i,k; u32 j;
 u8 *buf2; f32 zero;
 fn_800177E8(arg0);
 ((Obj803DFC78 *)arg0)->f10=lbl_803DFC78;
 fn_8029B7C0((u8*)arg0+0x154); __ct__Q34nw4r3snd18SoundArchivePlayerFv((u8*)arg0+0x2E0); fn_802A6B50((u8*)arg0+0x3CC);
 fn_80215630((u8*)arg0+0x418,fn_800124F4,fn_80012500,4,8);
 ((Obj803DFC78 *)arg0)->f34=0;
 ((Obj803DFC78 *)arg0)->f38=0;
 ((Obj803DFC78 *)arg0)->f3C=0;
 ((Obj803DFC78 *)arg0)->f40=1;
 ((Obj803DFC78 *)arg0)->f44 = (void *)0;
 ((Obj803DFC78 *)arg0)->f48=0;
 ((Obj803DFC78 *)arg0)->f4C=0;
 ((Obj803DFC78 *)arg0)->f50=0;
 ((Obj803DFC78 *)arg0)->f54=0;
 ((Obj803DFC78 *)arg0)->f64=0;
 ((Obj803DFC78 *)arg0)->f68=0;
 ((Obj803DFC78 *)arg0)->f6C = (void *)0;
 ((Obj803DFC78 *)arg0)->fB0=0;
 ((Obj803DFC78 *)arg0)->fB4=-1;
 ((Obj803DFC78 *)arg0)->fB8=0;
 ((Obj803DFC78 *)arg0)->fBC=6000000;
 ((Obj803DFC78 *)arg0)->fC0=0;
 ((Obj803DFC78 *)arg0)->fC4=0;
 ((Obj803DFC78 *)arg0)->fC8=0;
 ((Obj803DFC78 *)arg0)->fCC=(0.0f);
 ((Obj803DFC78 *)arg0)->fD0=0;
 ((Obj803DFC78 *)arg0)->fD4=(0.0f);
 ((Obj803DFC78 *)arg0)->f150=(1.0f);
 ((Obj803DFC78 *)arg0)->f79C=-20;
 ((Obj803DFC78 *)arg0)->f798=-480;
 ((Obj803DFC78 *)arg0)->f128=0;
 ((Obj803DFC78 *)arg0)->f14C=0;
 ((Obj803DFC78 *)arg0)->fD8=0;
 fn_802D3590(0); fn_8035A4C0(); fn_80342A30(); fn_8035C5D0(fn_80011C48); fn_802A7840(3,4);
 if(fn_80294240(fn_802939F0())==2) { ((Obj803DFC78 *)arg0)->f40=1; fn_80294130(fn_802939F0(),0); }
 base=fn_8000F660(13); size2=fn_8000F60C(13); zero=(0.0f); p=arg0; buf=(u8*)arg0+0x468; size=size2>>1;
 for(i=0;i<2;i++) {
 M2C_FIELD(p,s32*,0x450)=0; M2C_FIELD(p,s32*,0x454)=base+i*size; M2C_FIELD(p,u32*,0x458)=size;
 M2C_FIELD(p,f32*,0x45C)=zero; M2C_FIELD(p,f32*,0x460)=zero; M2C_FIELD(p,f32*,0x464)=zero;
 memset(buf,0,0x100); p+=0x118; buf+=0x118;
 }
 base2=fn_8000F660(12); size2=fn_8000F60C(12);
 p=arg0; buf2=(u8*)arg0+0x698;
 for(k=0;k<1;k++) {
 M2C_FIELD(p,s32*,0x680)=0; M2C_FIELD(p,s32*,0x684)=base2+k*size2; M2C_FIELD(p,u32*,0x688)=size2;
 M2C_FIELD(p,f32*,0x68C)=(0.0f); M2C_FIELD(p,f32*,0x690)=(0.0f); M2C_FIELD(p,f32*,0x694)=(0.0f);
 memset(buf2,0,0x100);
 p+=0x118; buf2+=0x118;
 }
 ((Obj803DFC78 *)arg0)->f3F8=0;
 ((Obj803DFC78 *)arg0)->f3FC=0;
 ((Obj803DFC78 *)arg0)->f400=0;
 ((Obj803DFC78 *)arg0)->f404=0;
 ((Obj803DFC78 *)arg0)->f408=0;
 ((Obj803DFC78 *)arg0)->f40C=0;
 ((Obj803DFC78 *)arg0)->f410=0;
 ((Obj803DFC78 *)arg0)->f414=0;
 ((Obj803DFC78 *)arg0)->f438=0;
 ((Obj803DFC78 *)arg0)->f43C=0;
 ((Obj803DFC78 *)arg0)->f0=0x4D534D47;
 for(i=0,off=0;i<2;i++,off+=0x118) { M2C_FIELD((u8*)arg0+off,s32*,0x450)=fn_80230104(2,M2C_FIELD((u8*)arg0+off,s32*,0x454),M2C_FIELD((u8*)arg0+off,u32*,0x458)); }
 ((Obj803DFC78 *)arg0)->f680=fn_80230104(2,((Obj803DFC78 *)arg0)->f684,((Obj803DFC78 *)arg0)->f688);
 table=lbl_803B5D08; out=lbl_8043B348;
 for(j=0;j<0x180;j++) { *out=fn_800145BC((char*)table->a); table++; out++; }
 ((Obj803DFC78 *)arg0)->f4=(((Obj803DFC78 *)arg0)->f4|0x20000000)&0x7FFFFFFF;
 return (s32)arg0;
}
#pragma global_optimizer reset
void fn_800124F4(s32 *arg0);
void fn_800124F4(s32 *arg0) {
    *arg0 = 0;
}

s32 fn_80012500(s32 arg0, s32 arg1);
s32 fn_80012500(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_802A6B00(s32);

    if (arg0 != 0) {
        fn_802A6B00(arg0);
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return arg0;
}

void *fn_80012554(Obj803DFC78 *arg0, s32 arg1) {
 M2C_UNK fn_80215728(void *, void *, s32, s32);
 M2C_UNK fn_802A6BA0(void *, s32);
 M2C_UNK __dt__PlayerFv(void *, s32);
 M2C_UNK fn_8029B810(void *, s32);
 if (arg0) {
 arg0->f10 = lbl_803DFC78;
 fn_8000D82C(arg0->f44C);
 arg0->f44C=0;
 arg0->f448=0;
 fn_8000D82C(arg0->f440);
 arg0->f440=0;
 fn_8000D82C(arg0->f444);
 arg0->f444=0;
 fn_8000D82C(arg0->f128);
 arg0->f128=0;
 fn_80215728((u8 *)arg0+0x418,fn_80012500,4,8);
 fn_802A6BA0((u8 *)arg0+0x3CC,-1);
 __dt__Q34nw4r3snd18SoundArchivePlayerFv((u8 *)arg0+0x2E0,-1);
 fn_8029B810((u8 *)arg0+0x154,-1);
 fn_80017824(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_80012638(Obj803DFC78 *arg0) {
VTask *obj = (VTask *)arg0;
switch(arg0->f34) {
case 0:
fn_80013BF8(arg0,0);
fn_80013358((s32)arg0,0);
fn_80013358((s32)arg0,1);
arg0->f3C=0;
arg0->f34++;
break;
case 1:
obj->v03();
obj->v07();
if(arg0->f38 && fn_803B0F64()==0) {
if((DelObj10 *)arg0->f44) {
delete (DelObj10 *)arg0->f44;
arg0->f44=0;
}
arg0->f34++;
} else break;
case 2: return 1;
}
return 0;
}
#pragma cplusplus reset

void fn_80012738(Obj803DFC78 *arg0) {
    void *o;
    s32 r;
    u32 v, w;
    f32 f, denom;

    arg0->f38 = 1;
    fn_80012D2C(arg0);
    Update__Q34nw4r3snd18SoundArchivePlayerFv((s32)((u8 *)arg0 + 0x2E0));
    if (arg0->f48 == 0 && arg0->f50 != 0) {
        switch ((u32)arg0->f64) {
        case 0:
            o = arg0->f44;
            if (o) {
                DeleteObj10(o);
                arg0->f44 = 0;
            }
            o = (void *)fn_8000D760(0x38);
            if (o) o = fn_80376110(o, arg0->f50, arg0->f54, (u8 *)arg0 + 0x58);
            arg0->f44 = o;
            fn_8037638C();
            arg0->f64 = arg0->f64 + 1;
            break;
        case 1:
            if (arg0->f44->f4 & 0x40000000) {
                arg0->f64 = 2;
                arg0->f68 = 0x3C;
            } else if (fn_803763C0(arg0->f44) == 0) {
                arg0->f48 = 1;
            }
            break;
        case 2:
            if (arg0->f68 > 0) {
                arg0->f68 = arg0->f68 - 1;
            } else {
                arg0->f64 = 0;
                arg0->f68 = 0;
            }
            break;
        }
    }
    switch ((u32)arg0->fB8) {
    case 1:
        if (M2C_FIELD(arg0->f6C->f0, u32 *, 4) & 0x80000000) {
            if (fn_803B302C((s32)arg0->f6C->f0) != 0) arg0->fB8 = 5;
            break;
        }
        arg0->f70 = arg0->fBC;
        arg0->f74 = 2;
        arg0->f78 = 2;
        arg0->f7C = 0x11;
        arg0->f80 = 0;
        arg0->f84 = 0;
        r = fn_800116AC();
        v = fn_80012C94((s32)arg0, r);
        fn_803B1594((s32)((u8 *)arg0->f6C + 0x50), r, v, v, 0, 0x7F);
        r = fn_803738B4();
        v = fn_80012C94((s32)arg0, r);
        v = (u32)((0.8f) * (f32)v);
        w = v > 0x1E0000U ? 0x1E0000U : v;
        fn_803B1594((s32)((u8 *)arg0->f6C + 0x50), r, v, w, 0, 0x7E);
        r = fn_8036C3A0();
        v = fn_80012C94((s32)arg0, r);
        v = (u32)((0.8f) * (f32)v);
        w = v > 0x1E0000U ? 0x1E0000U : v;
        fn_803B1594((s32)((u8 *)arg0->f6C + 0x50), r, v, w, 0, 0x7C);
        r = fn_80010EB0();
        v = fn_80012C94((s32)arg0, r);
        v = v >> 1;
        fn_803B1594((s32)((u8 *)arg0->f6C + 0x50), r, v, v, 0, 0x7B);
        arg0->fB8 = 2;
    case 2:
        if (!fn_803B232C((s32)arg0->f6C->f0, (s32)((u8 *)arg0 + 0x70), arg0->fC8)) break;
        fn_803B25D8((s32)arg0->f6C->f0, arg0->fC0);
        arg0->fB8 = 3;
    case 3:
        if (M2C_FIELD(arg0->f6C->f0, u32 *, 4) & 0x80000000) {
            if (fn_803B302C((s32)arg0->f6C->f0) != 0) arg0->fB8 = 5;
            break;
        }
        if (arg0->fC0 != 0) break;
        arg0->fB8 = 4;
        if (arg0->fB0 != 0) fn_800BCF58(arg0->fB0);
        arg0->fCC = (f32)arg0->f79C;
        arg0->fD0 = 0;
        arg0->fD4 = (f32)arg0->f79C;
        ((void (*)(s32, s32))fn_803B269C)((s32)arg0->f6C->f0, ((volatile Obj803DFC78 *)arg0)->f79C); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        fn_800194D0();
    case 4:
        if (M2C_FIELD(arg0->f6C->f0, s32 *, 0x15C) != 0) {
            f = fn_803B25EC((s32)arg0->f6C->f0, 1);
            if (arg0->fC4 != 0) {
                if ((4.0f) <= f) fn_803B25D8((s32)arg0->f6C->f0, 1);
            } else {
                fn_803B25D8((s32)arg0->f6C->f0, 0);
            }
        }
        if (arg0->fD0 != 0) {
            denom = fn_80381588((u32)arg0->fD0);
            {
                f32 f3 = arg0->fCC;
                f32 dv = arg0->fD4;
                f = f3 - (f3 - dv) / denom;
                arg0->fCC = f;
                if (f > (f32)arg0->f79C) {
                    f = (f32)arg0->f79C;
                    arg0->fCC = f;
                }
                if (arg0->fCC < (f32)arg0->f798) {
                    arg0->fCC = (f32)arg0->f798;
                }
            }
            ((void (*)(s32, s32))fn_803B269C)((s32)arg0->f6C->f0, fn_80381544(arg0->fCC));
            arg0->fD0 = arg0->fD0 - 1;
        }
        {
            u32 fl = M2C_FIELD(arg0->f6C->f0, u32 *, 4);
            if ((fl & 0x08000000) || (fl & 0x40000000)) {
                arg0->fB8 = 5;
                fn_800194F4();
            }
        }
        break;
    }
    if (arg0->fB8 != 0 && (u32)arg0->fB8 != 5) arg0->f38 = 0;
}

#pragma cplusplus on
extern "C" void fn_80012C40(Obj803DFC78 *arg0) {
    VBase48 *temp_r4;

    if ((u32) (arg0->fB8 - 4) <= 1U) {
        temp_r4 = (VBase48 *)arg0->f6C;
        if (temp_r4 != NULL && arg0->fC4 == 0) {
            if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0), s32 *, 4) & 0x20000000) {
                temp_r4->v04();
            }
        }
    }
}
#pragma cplusplus reset

void fn_80012C90(void) {

}

s32 fn_80012C94(s32 arg0, s32 arg1) {
    void fn_8037D40C(s32, void *, s32);
    u8 sp8[0x28];

    fn_8037D40C(arg1, sp8, 0);
    return M2C_FIELD(sp8, s32 *, 0x18);
}

M2C_UNK fn_80012CC4(s32 arg0, s32 arg1) {
    s32 fn_802939F0(void);
    M2C_UNK fn_80294130(s32, s32);

    ((S80012CC4 *)arg0)->f40 = arg1;
    if (arg1 == 0) {
        fn_80294130(fn_802939F0(), 3);
    } else {
        fn_80294130(fn_802939F0(), 0);
    }
}

void fn_80012D08(void *arg0, s32 arg1) {
    M2C_UNK fn_80230C80(void *);

    if (arg1 == 0) {
        arg0 = M2C_FIELD((u8 *) arg0 + (arg1 * 0x118), void **, 0x680);
        if (arg0 != NULL) {
            fn_80230C80(arg0);
        }
    }
}

void fn_80012D2C(Obj803DFC78 *arg0) {
    extern const f32 lbl_80570E5C;
    s32 fn_80230D1C(s32);
    void fn_80012DF4(s32, s32, f32);
    f32 zero = (0.0f);
    s32 *h = (s32 *) ((u8 *) arg0 + 0x680);
    f32 speed;
    f32 v;

    if (*h != 0 && fn_80230D1C(*h) == 3) {
        speed = arg0->f694;
        if (zero != speed) {
            v = arg0->f68C;
            v += speed;
            if (speed > zero) {
                if (v >= arg0->f690) {
                    v = arg0->f690;
                    arg0->f694 = zero;
                }
            } else if (speed < zero) {
                if (v <= arg0->f690) {
                    v = arg0->f690;
                    arg0->f694 = zero;
                }
            }
            arg0->f68C = v;
            fn_80012DF4((s32) arg0, (s32) h, v);
        }
    }
}

void fn_80012DF4(s32 arg0, s32 arg1, f32 farg0);
void fn_80012DF4(s32 arg0, s32 arg1, f32 farg0) {
    s32 fn_80012E54(s32, f32);
    void fn_802315AC(s32, s32);
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;

    if (farg0 > (1.0f)) {
        farg0 = (1.0f);
    }
    if (farg0 < (0.0f)) {
        farg0 = (0.0f);
    }
    if (arg1 != 0) {
        fn_802315AC(*(s32 *) arg1, fn_80012E54(arg0, farg0));
    }
}

s32 fn_80012E54(s32 arg0, f32 farg0);
s32 fn_80012E54(s32 arg0, f32 farg0) {
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    f32 t;
    f32 val;

    t = (1.0f) - farg0;
    if ((0.0f) == farg0) {
        val = ((Obj803DFC78 *)arg0)->f798;
    } else {
        val = (s32) (t * (t * (((Obj803DFC78 *)arg0)->f798 - ((Obj803DFC78 *)arg0)->f79C)) + ((Obj803DFC78 *)arg0)->f79C);
    }
    return val;
}

M2C_UNK fn_80012EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((Obj803DFC78 *)arg0)->f50 = arg1;
    ((Obj803DFC78 *)arg0)->f54 = arg2;
    ((Obj803DFC78 *)arg0)->f58 = ((s32 *) arg3)[0];
    ((Obj803DFC78 *)arg0)->f5C = ((s32 *) arg3)[1];
    ((Obj803DFC78 *)arg0)->f60 = ((s32 *) arg3)[2];
    ((Obj803DFC78 *)arg0)->f64 = 0;
    ((Obj803DFC78 *)arg0)->f48 = 0;
}

void fn_80012F2C(S80012F2C *arg0, s32 arg1) {
    arg0->f4C = arg1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_80012F34(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 sprintf(char *,const char *,...);
void fn_80013384(void *,s32,s32);
s32 fn_80230D1C(s32);
M2C_UNK fn_80230050(s32,void *);
M2C_UNK fn_8023137C(s32,s32,s32);
M2C_UNK fn_80013D00(s32,s32,f32);
extern char lbl_803B6F6C[];
extern const f32 lbl_80570E4C;
extern const f32 lbl_80570E5C;
char *p=(char *)arg0;
char *dest;
s32 result=-1;
u32 i=0;
do {
 if(fn_80230D1C(M2C_FIELD(p,s32 *,0x450))==5 || fn_80230D1C(M2C_FIELD(p,s32 *,0x450))==0) {
 result=i*0x118;
 dest=(char *)arg0+result+0x468;
 sprintf(dest,lbl_803B6F6C+0x61,arg1,arg2);
 fn_80230050(M2C_FIELD((char *)arg0+result,s32 *,0x450),(char *)arg0+result+0x468);
 fn_80013384((void *)arg0,i,arg3);
 if(((S80012CC4 *)arg0)->f40==0) {
 p=(char *)arg0+result;
 fn_8023137C(M2C_FIELD(p,s32 *,0x450),0,0);
 fn_8023137C(M2C_FIELD(p,s32 *,0x450),1,0);
 } else {
 p=(char *)arg0+result;
 fn_8023137C(M2C_FIELD(p,s32 *,0x450),0,-128);
 fn_8023137C(M2C_FIELD(p,s32 *,0x450),1,-128);
 }
 M2C_FIELD((char *)arg0+result,f32 *,0x45C)=(1.0f);
 M2C_FIELD((char *)arg0+result,f32 *,0x464)=(0.0f);
 fn_80013D00((s32)arg0,i,(f32)(f64)M2C_FIELD((char *)arg0+result,f32 *,0x45C));
 result=i; break;
 }
 i++; p+=0x118;
} while(i<2);
return result;
}
#pragma global_optimizer reset

s32 fn_8001307C(S8001307C *arg0, u32 arg1) {
    s32 fn_80013128(void *, u32 *, s32, s32, u32);
    u32 fn_8037EF34(u32);
    u8 *header;
    u32 magic;
    u32 raw;
    u32 offset;

    magic = *arg0->f4C;
    if (magic != fn_8037EF34(0x414C5354)) {
        return -1;
    }
    header = (u8 *)arg0->f4C;
    raw = M2C_FIELD(header, u32 *, 8);
    offset = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    raw = *(u32 *) (header + offset);
    return fn_80013128(arg0, (u32 *) (header + offset + 4), 0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)), arg1);
}

s32 fn_80013128(void *arg0, u32 *table, s32 base, s32 count, u32 key);
s32 fn_80013128(void *arg0, u32 *table, s32 base, s32 count, u32 key) {
    u32 raw;
    s32 half;
    u32 value;
    s32 mid;

    if (count == 0) {
        return -1;
    }
    if (count == 1) {
        return key == table[base] ? base : -1;
    }
    raw = table[base];
    if (key == (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) {
        return base;
    }
    half = count / 2;
    mid = base + half;
    raw = table[mid];
    value = ((raw << 8) & 0xFF0000) | (raw << 24) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    if (key < value) {
        return fn_80013128(arg0, table, base, half, key);
    }
    if (key > value) {
        return fn_80013128(arg0, table, mid, count - half, key);
    }
    return mid;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_800131D8(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void fn_80013384(void *,s32,s32);
s32 fn_80230D1C(s32);
M2C_UNK fn_8022FEF4(s32,s32,s32);
M2C_UNK fn_8023137C(s32,s32,s32);
M2C_UNK fn_80013D00(s32,s32,f32);
s32 fn_803763C0(void *);
extern const f32 lbl_80570E4C;
extern const f32 lbl_80570E5C;
char *p;
s32 result=-1;
s32 index;
u32 i;
void *data=((Obj803DFC78 *)arg0)->f44;
if(!data) return -1;
if(!((Obj803DFC78 *)arg0)->f4C) return -1;
if(!fn_803763C0(data)) return -1;
index=fn_8001307C((void*)arg0,arg1);
if(index<0) return -1;
p=(char*)arg0;
i=0;
do {
if(fn_80230D1C(M2C_FIELD(p,s32*,0x450))==5 || fn_80230D1C(M2C_FIELD(p,s32*,0x450))==0) {
result=i*0x118;
p=(char*)arg0+result;
fn_8022FEF4(M2C_FIELD(p,s32*,0x450),((Obj803DFC78 *)arg0)->f44->f28,index);
fn_80013384((void*)arg0,i,arg2);
if(((Obj803DFC78 *)arg0)->f40==0) {
fn_8023137C(M2C_FIELD(p,s32*,0x450),0,0);
fn_8023137C(M2C_FIELD(p,s32*,0x450),1,0);
} else {
fn_8023137C(M2C_FIELD(p,s32*,0x450),0,-128);
fn_8023137C(M2C_FIELD(p,s32*,0x450),1,-128);
}
M2C_FIELD((char*)arg0+result,f32*,0x45C)=(1.0f);
M2C_FIELD((char*)arg0+result,f32*,0x464)=(0.0f);
fn_80013D00(arg0,i,(f32)(f64)M2C_FIELD((char*)arg0+result,f32*,0x45C));
result=i; break;
}
i++; p+=0x118;
} while(i<2);
return result;
}
#pragma global_optimizer reset

void fn_80013358(s32 arg0, s32 arg1) {
    M2C_UNK fn_80230C80(void *);
    void *temp;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    temp = M2C_FIELD((u8 *) arg0 + arg1 * 0x118, void **, 0x450);
    if (temp != NULL) {
        fn_80230C80(temp);
        return;
    }
}

void fn_80013384(void *arg0, s32 arg1, s32 arg2);
void fn_80013384(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80231B9C(s32, s32);
    s32 temp;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    temp = M2C_FIELD((u8 *) arg0 + arg1 * 0x118, s32 *, 0x450);
    if (temp != 0) {
        fn_80231B9C(temp, arg2 != 0);
        return;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK fn_800133BC(s32 arg0, s32 arg1) {
    s32 fn_80230D1C(s32);
    if (arg1 < 0) goto done;
    if (arg1 >= 2) goto done;
    arg0 = M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x450);
    if (arg0 != 0) arg0 = fn_80230D1C(arg0);
done:
    return arg0 == 3;
}
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK fn_8001340C(s32 arg0, s32 arg1) {
    s32 fn_80230D1C(s32);
    if (arg1 < 0) goto done;
    if (arg1 >= 2) goto done;
    arg0 = M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x450);
    if (arg0 != 0) arg0 = fn_80230D1C(arg0);
done:
    return arg0 == 5;
}
#pragma pop

M2C_UNK fn_8001345C(s32 arg0, s32 arg1, f32 farg0) {
    void fn_80012DF4(s32, s32, f32);

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    fn_80012DF4(arg0, arg0 + arg1 * 0x118 + 0x450, farg0);
}

f32 fn_80013480(s32 arg0, s32 arg1) {
    s32 fn_80231638(s32);
    f32 fn_8039DF20(f32);
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;

    if (0 <= arg1 && arg1 < 2) {
        s32 t = fn_80231638(M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x450));
        return (1.0f) - fn_8039DF20((f32) (t - ((Obj803DFC78 *)arg0)->f79C) / (f32) (((Obj803DFC78 *)arg0)->f798 - ((Obj803DFC78 *)arg0)->f79C));
    }
    return (0.0f);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_80013520(Obj803DFC78 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *fn_803B0BC0(void *, s32, s32, s32);
    void *fn_8001787C(s32);
    void *fn_800BCC64(void *, s32, s32);
    M2C_UNK fn_800BCDF0(s32, s32);
    void fn_803B3008(void *, s32);
    void fn_803B2280(void *);
    M2C_UNK fn_803B0320(s32, f32);
    s32 new_var;
    M2C_UNK fn_800137A0(s32);
    void fn_800138F0(s32, s32);
    s32 fn_8000FBD0(void);
    s32 fn_8021C530(s32, s32);
    extern char lbl_803B6F6C[];
    extern s32 lbl_803B6F50[7];
    extern const f32 lbl_80570E7C;
    typedef struct Tbl7 { s32 w[7]; } Tbl7;
    Tbl7 tbl;
    void *obj;
    void *buf;
    s32 *p;
    s32 id;

    new_var = arg1;
    fn_800137A0((s32)arg0);
    obj = (void *)fn_8000D760(0x1D0);
    if (obj != NULL) {
        obj = fn_803B0BC0(obj, 1, new_var, arg2);
    }
    id = arg0->fB4;
    arg0->f6C = obj;
    if (id != -1) {
        buf = fn_8001787C(0x10C);
        if (buf != 0) {
            buf = fn_800BCC64(buf, (s32)arg0, (s32) arg0->f6C);
        }
        arg0->fB0 = (s32)buf;
        fn_800BCDF0((s32) buf, arg0->fB4);
    }
    fn_803B3008(arg0->f6C->f0, (s32) (lbl_803B6F6C + 0x67));
    fn_803B2280(arg0->f6C->f0);
    id = 0;
    arg0->fB8 = 1;
    arg0->fBC = arg3;
    arg0->fC0 = arg4;
    arg0->fC4 = id;
    arg0->fC8 = arg5;
    fn_803B0320((s32)arg0->f6C, lbl_80570E7C);
    fn_800138F0((s32)arg0, fn_8000FBD0());
    tbl = *(Tbl7 *) lbl_803B6F50;
    M2C_FIELD(arg0->f6C->f0, s32 *, 0x15C) = id;
    for (p = tbl.w; *p; ++p) {
        if (fn_8021C530(arg2, *p) == 0) {
            M2C_FIELD(arg0->f6C->f0, s32 *, 0x15C) = 1;
            break;
        }
    }
    return 1;
}
#pragma opt_common_subs reset

M2C_UNK fn_800136A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s32 lbl_8056FCF4;
    extern s32 lbl_8056FCF8;
    s32 fn_80013520();
    s32 *entry;

    entry = (s32 *) lbl_8056FCF4;
    if (entry == NULL || lbl_8056FCF8 == 0) {
        return 0;
    }
    ((S800136A8 *)arg0)->fB4 = arg1;
    while (*entry != -1) {
        if (*entry == arg1) {
            return fn_80013520(arg0, lbl_8056FCF8, entry[1], entry[2], arg2, arg3);
        }
        entry += 3;
    }
    return 0;
}

M2C_UNK fn_80013708(Obj803DFC78 *arg0, s32 arg1) {
    M2C_UNK fn_800BCDF0(s32, s32);
    M2C_UNK fn_803B20BC(s32, s32, s32);
    extern s32 lbl_8056FCF4;
    extern s32 lbl_8056FCF8;
    s32 *temp_r5;
    s32 temp_r0;
    u8 *var_r6;

    temp_r5 = (s32 *)arg0->f6C;
    if (temp_r5 == NULL) {
        return 0;
    }
    for (var_r6 = (u8 *) lbl_8056FCF4; (temp_r0 = M2C_FIELD(var_r6, s32 *, 0)) != -1; var_r6 += 0xC) {
        if (temp_r0 == arg1) {
            fn_803B20BC(*temp_r5, lbl_8056FCF8, M2C_FIELD(var_r6, s32 *, 4));
            if (((Obj803DFC78 *)arg0)->fB0 != 0) {
                fn_800BCDF0(((Obj803DFC78 *)arg0)->fB0, arg1);
            }
            return 1;
        }
    }
    return 0;
}

M2C_UNK fn_800137A0(s32 arg0);
M2C_UNK fn_800137A0(s32 arg0) {
    M2C_UNK fn_800194F4();
    void **slot;
    void *p;

    slot = (void **)((Obj803DFC78 *)arg0)->f6C;
    if (slot != NULL) {
        CallObjV01(*slot);
        ((Obj803DFC78 *)arg0)->f6C = NULL;
    }
    p = (void *)((Obj803DFC78 *)arg0)->fB0;
    if (p != NULL) {
        CallVTask11(p);
        ((Obj803DFC78 *)arg0)->fB0 = (s32)NULL;
    }
    ((Obj803DFC78 *)arg0)->fB8 = 0;
    ((Obj803DFC78 *)arg0)->fC0 = 0;
    ((Obj803DFC78 *)arg0)->fC4 = 0;
    ((Obj803DFC78 *)arg0)->fC8 = 0;
    fn_800194F4();
}

#pragma push
#pragma scheduling off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8001382C(Obj803DFC78 *arg0, s32 arg1) {
    M2C_UNK fn_803B25D8(s32, s32);
    s32 *p = (s32 *)arg0->f6C;

    ((Obj803DFC78 *)arg0)->fC0 = arg1;
    if (p == NULL) {
        return;
    }
    fn_803B25D8(*p, arg1);
}
#pragma pop

M2C_UNK fn_80013848(s32 arg0) {
    M2C_FIELD((void *) arg0, s32 *, 0xC4) = 1;
}

M2C_UNK fn_80013854(s32 arg0) {
    M2C_FIELD((void *) arg0, s32 *, 0xC4) = 0;
}

s32 fn_80013860(s32 arg0) {
    s32 fn_803B302C(s32);
    u32 state;

    state = ((u32)((Obj803DFC78 *)arg0)->fB8);
    if (state == 4) {
        return 1;
    }
    if (state == 3 && !(M2C_FIELD(*((void **)((Obj803DFC78 *)arg0)->f6C), u32 *, 4) & 0x80000000)) {
        return 1;
    }
    if (state == 5 && fn_803B302C(*((s32 *)((Obj803DFC78 *)arg0)->f6C)) != 0) {
        return 1;
    }
    return 0;
}

s32 fn_800138DC(s32 arg0) {
    return ((S800138DC *)arg0)->fB8 == 5 ? 1 : 0;
}

void fn_800138F0(s32 arg0, s32 arg1);
void fn_800138F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_803B033C(s32, s32);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    M2C_UNK fn_803B0318(s32, f32);
    M2C_UNK fn_803B0320(s32, f32);
    extern const f32 lbl_80570E4C;
    extern s32 lbl_805709A0;
    f32 w;
    f32 h;

    w = (1.0f);
    h = (1.0f);
    if (((S800138F0 *)arg0)->f6C != 0) {
        fn_803B033C(((S800138F0 *)arg0)->f6C, arg1);
        fn_8036ED10(M2C_FIELD(lbl_805709A0, s32 *, 0x28), &w, &h);
        fn_803B0318(((S800138F0 *)arg0)->f6C, fn_80372FDC() / w);
        fn_803B0320(((S800138F0 *)arg0)->f6C, fn_80372FEC() / h);
    }
}

s32 fn_80013970(S800138F0 *arg0) {
    return arg0->f6C;
}

void fn_80013978(Obj803DFC78 *arg0, s32 arg1, f32 farg0) {
    s32 fn_80381544(f32);
    s32 fn_8038155C();
    f32 fn_80381560(s32);
    M2C_UNK fn_803B269C(s32, s32, void *);
    extern const f32 lbl_80570E80;
    extern const f32 lbl_80570E78;
    extern M2C_UNK lbl_8043B210[24];
    f32 scale;
    f32 denom;

    if (arg0->f6C == NULL) {
        return;
    }
    if (farg0 < lbl_80570E80) {
        fn_803B269C(M2C_FIELD((s32 *)arg0->f6C, s32 *, 0), fn_80381544((f32) arg1), (void *) M2C_FIELD(arg0, s32 *, 0x6C));
    } else {
        scale = (f32) (u32) lbl_8043B210[0];
        denom = scale * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        arg0->fD0 = fn_8038155C(lbl_8043B210, lbl_8043B210[0], (lbl_80570E78 * farg0) / denom);
        arg0->fD4 = fn_80381560(arg1);
    }
}

M2C_UNK fn_80013D00(s32,s32,f32);

typedef struct Msg80013A44 { u8 pad[0x698]; char text[1]; } Msg80013A44;
s32 fn_80013A44(Obj803DFC78 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
    s32 fn_80230D1C(s32);
    M2C_UNK fn_8022CFE0(s32,void *);
    M2C_UNK fn_80230050(s32,void *);
    M2C_UNK fn_80231B9C(s32,s32);
    M2C_UNK fn_8023137C(s32,s32,s32);
    M2C_UNK fn_80013D00(s32,s32,f32);
    s32 sprintf(char *,const char *,...);
    extern char lbl_803B6F6C[];
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    if(fn_80230D1C(arg0->f680)==5 || fn_80230D1C(arg0->f680)==0)
        fn_80013BF8((void*)arg0,0);
    sprintf(((Msg80013A44 *)arg0)->text,(char*)lbl_803B6F6C+0x61,arg1,arg2);
    if(arg4) fn_8022CFE0(arg0->f680,(u8*)arg0+0x698);
    else fn_80230050(arg0->f680,(u8*)arg0+0x698);
    fn_80231B9C(arg0->f680,arg3);
    if(arg0->f40==0) {
        fn_8023137C(arg0->f680,0,0);
        fn_8023137C(arg0->f680,1,0);
    } else {
        fn_8023137C(arg0->f680,0,-128);
        fn_8023137C(arg0->f680,1,-128);
    }
    {
    f32 a = (1.0f);
    f32 b = (0.0f);
    arg0->f68C = a;
    arg0->f694 = b;
    fn_80013D00((s32)arg0,0,a);
    }
    return 0;
}
s32 fn_80013B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80013B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FCFC;
    extern s32 lbl_8056FD00;
    s32 fn_80013A44(Obj803DFC78 *, s32, s32, s32, s32);
    s32 *entry;
    s32 i;
    s32 found;

    if (lbl_8056FCFC == 0 || lbl_8056FD00 == 0) {
        return -1;
    }
    entry = (s32 *) lbl_8056FCFC;
    i = 0;
    found = 0;
    while (*entry != -1) {
        if (arg1 == *entry) {
            found = 1;
            break;
        }
        entry += 4;
        i++;
    }
    if (found == 0) {
        return -1;
    }
    return fn_80013A44((void *)arg0, lbl_8056FD00, ((s32 *) lbl_8056FCFC)[i * 4 + 1], arg2, arg3);
}

void fn_80013BF8(void *arg0, s32 arg1) {

    if (arg1 == -1) {
        fn_80012D08(arg0, 0);
        return;
    }
    fn_80012D08(arg0, arg1);
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80013C0C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80231B9C(s32, s32);

    if (arg1 == 0) {
        arg0 = M2C_FIELD((char *) arg0 + arg1 * 0x118, s32 *, 0x680);
        if (arg0 != 0) {
            fn_80231B9C(arg0, 0);
        }
    }
}
#pragma pop

void fn_80013C34(s32 arg0, s32 arg1) {
    M2C_UNK fn_80231B9C(s32, s32);

    if (arg1 == 0) {
        arg0 = M2C_FIELD((char *) arg0 + arg1 * 0x118, s32 *, 0x680);
        if (arg0 != 0) {
            arg1=1;
            fn_80231B9C(arg0, arg1);
        }
    }
}

s32 fn_80013C5C(void *arg0, s32 arg1);
s32 fn_80013C5C(void *arg0, s32 arg1) {
    s32 fn_80231E98(s32);
    s32 temp;

    if (arg1 == 0) {
        temp = M2C_FIELD((char *) arg0 + arg1 * 0x118, s32 *, 0x680);
        if (temp != 0) {
            return fn_80231E98(temp);
        }
    }
    return 0;
}

s32 fn_80013C84(s32 arg0, s32 arg1) {
s32 fn_80230D1C(s32);
s32 fn_80231E98(s32);
s32 state;
s32 result = arg0;
s32 p;
if (0 <= arg1 && 2 > arg1) {
p=arg0+arg1*0x118;
result=M2C_FIELD(p,s32*,0x680);
if(result) {
state=fn_80230D1C(result);
result=fn_80231E98(M2C_FIELD(p,s32*,0x680));
}
}
if(result==1 && state==3) return 1;
return 0;
}

M2C_UNK fn_80013D00(s32 arg0, s32 arg1, f32 farg0) {
    void fn_80012DF4(s32, s32, f32);
    s32 *p;

    if (arg1 == 0) {
        p = (s32 *) (arg0 + arg1 * 0x118 + 0x680);
        if (*p != 0) {
            fn_80012DF4(arg0, (s32) p, farg0);
        }
    }
}

f32 fn_80013D24(s32 arg0, s32 arg1);
f32 fn_80013D24(s32 arg0, s32 arg1) {
    s32 fn_80231638(s32);
    f32 fn_8039DF20(f32);
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    s32 t;

    if (arg1 == 0 && M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x680) != 0) {
        t = fn_80231638(M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x680));
        return (1.0f) - fn_8039DF20((f32) (t - ((Obj803DFC78 *)arg0)->f79C) / (f32) (((Obj803DFC78 *)arg0)->f798 - ((Obj803DFC78 *)arg0)->f79C));
    }
    return (0.0f);
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80013DC4(S80013DC4 *arg0, s32 arg1, f32 farg0, f32 farg1) {
extern const f32 lbl_80570E4C;
extern const f32 lbl_80570E5C;
extern const f32 lbl_80570E78;
extern s32 lbl_8043B210[24];
f32 prev;
void *p;
s32 off;
f32 scale;
f32 denom;
if (farg0 > (1.0f)) farg0 = (1.0f);
if (farg0 < (0.0f)) farg0 = (0.0f);
if (arg1 >= 0 && arg1 < 2) {
off=arg1*0x118; p=(u8*)arg0+off;
if (M2C_FIELD(p,s32*,0x680)) {
M2C_FIELD(p,f32*,0x690)=farg0*arg0->f150;
prev=M2C_FIELD(p,f32*,0x68C);
scale=(f32)(u32)lbl_8043B210[0];
denom=scale*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD((u8*)arg0+off,f32*,0x694)=(M2C_FIELD(p,f32*,0x690)-prev)/(f32)(u32)fn_8038155C(lbl_80570E78*farg1/denom);
}
}
}
#pragma pop
M2C_UNK fn_80013ECC(s32 arg0, f32 farg0);
M2C_UNK fn_80013ECC(s32 arg0, f32 farg0) {
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;

    ((Obj803DFC78 *)arg0)->f150 = farg0;
    if ((f32) (f64) farg0 > (1.0f)) {
        ((Obj803DFC78 *)arg0)->f150 = (1.0f);
    }
    if (((Obj803DFC78 *)arg0)->f150 < (0.0f)) {
        ((Obj803DFC78 *)arg0)->f150 = (0.0f);
    }
    if (((Obj803DFC78 *)arg0)->f680 != 0) {
        fn_80013D00(arg0, 0, ((Obj803DFC78 *)arg0)->f150 * ((Obj803DFC78 *)arg0)->f68C);
    }
}

s32 fn_80013F1C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80013F1C(s32 arg0, s32 arg1, s32 arg2) {
    s32 LoadGroup__Q34nw4r3snd18SoundArchivePlayerFUlPQ34nw4r3snd22SoundMemoryAllocatableUl(s32, s32, s32, s32);
    s32 IsLoadedGroup__Q34nw4r3snd18SoundArchivePlayerCFUl(s32);
    s32 var_r31;

    var_r31 = 1;
    if (IsLoadedGroup__Q34nw4r3snd18SoundArchivePlayerCFUl(arg0 + 0x2E0) == 0) {
        var_r31 = LoadGroup__Q34nw4r3snd18SoundArchivePlayerFUlPQ34nw4r3snd22SoundMemoryAllocatableUl(arg0 + 0x2E0, arg1, arg0 + 0x3CC, arg2);
    }
    return var_r31;
}

s32 fn_80013F94(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80013F94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_800142F0(void *);
s32 fn_802A77E0(void *,void *,s32,void *);
void fn_800140C0(s32,s32);
s32 opts[8];
s32 result;
opts[0]=0; opts[6]=0; opts[7]=0;
if(arg1) fn_800140C0((s32)arg0,(s32)arg1);
else {fn_800142F0((void *)arg0); fn_800140C0((s32)arg0,(s32)((u8*)arg0+((Obj803DFC78 *)arg0)->f43C*4+0x418));}
opts[0]=4; opts[4]=arg3;
if(arg1) {
fn_800142F0((void *)arg0);
result=fn_802A77E0((u8*)arg0+0x2EC,(void *)arg1,arg2,opts);
((void **)((u8 *)arg0+((Obj803DFC78 *)arg0)->f438*4))[0x3F8/4]=(void *)arg1;
if(++((Obj803DFC78 *)arg0)->f438>=8) ((Obj803DFC78 *)arg0)->f438=0;
} else {
result=fn_802A77E0((u8*)arg0+0x2EC,(u8*)arg0+((Obj803DFC78 *)arg0)->f43C*4+0x418,arg2,opts);
if(++((Obj803DFC78 *)arg0)->f43C>=8) ((Obj803DFC78 *)arg0)->f43C=0;
}
return result==0;
}

void fn_800140C0(s32 arg0, s32 arg1);
void fn_800140C0(s32 arg0, s32 arg1) {
 M2C_UNK Stop__Q44nw4r3snd6detail10BasicSoundFi(void *,s32);
 if(arg1) { void *p=*(void **)arg1; if(p) { if(p) Stop__Q44nw4r3snd6detail10BasicSoundFi(p,1); } }
}

M2C_UNK fn_800140E4(s32 arg0, s32 arg1);
M2C_UNK fn_800140E4(s32 arg0, s32 arg1) {
    M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(void *, s32, s32);
    M2C_UNK Update__Q34nw4r3snd18SoundArchivePlayerFv(s32);
    s32 p;
    s32 flag;
    s32 i;
    void *q;

    flag = arg1 != 0;
    i = 0;
    p = arg0;
    do {
        q = M2C_FIELD(p, void **, 0x3F8);
        if (q != NULL) {
            q = *(void **) q;
            if (q != NULL) {
                if (q != NULL) {
                    Pause__Q44nw4r3snd6detail10BasicSoundFbi(q, flag, 1);
                }
            }
        }
        q = M2C_FIELD(p, void **, 0x418);
        if (q != NULL) {
            if (q != NULL) {
                Pause__Q44nw4r3snd6detail10BasicSoundFbi(q, flag, 1);
            }
        }
        i++;
        p += 4;
    } while (i < 8);
    Update__Q34nw4r3snd18SoundArchivePlayerFv(arg0 + 0x2E0);
}

s32 fn_80014194(s32 arg0, s32 arg1);
s32 fn_80014194(s32 arg0, s32 arg1) {
    return *(s32 *) arg1 == 0;
}

void fn_800141A4(s32 arg0, s32 arg1);
void fn_800141A4(s32 arg0, s32 arg1) {
    M2C_UNK SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(void *, s32);

    if ((void **) arg1 != NULL && *(void **) arg1 != NULL) {
        SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(*(void **) arg1, 0);
    }
}

void fn_800141C4(s32 arg0, s32 arg1, s32 arg2);
void fn_800141C4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(void *, s32);

    if ((void **) arg1 != NULL && *(void **) arg1 != NULL) {
        SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(*(void **) arg1, arg2);
    }
}

M2C_UNK fn_800141E4(s32 arg0);
M2C_UNK fn_800141E4(s32 arg0) {
    s32 fn_802A6C90(s32);

    ((S800141E4 *)arg0)->fD8 = fn_802A6C90(arg0 + 0x3CC);
}

M2C_UNK fn_80014218(s32 arg0, s32 arg1);
M2C_UNK fn_80014218(s32 arg0, s32 arg1) {
    M2C_UNK fn_802A6CF0(s32);

    if (arg1 <= ((S800141E4 *)arg0)->fD8) {
        fn_802A6CF0(arg0 + 0x3CC);
        ((S800141E4 *)arg0)->fD8 = arg1;
    }
}

void fn_80014264(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (((S80014264 *)arg0)->f3F8 == (u32)arg1)
            ((S80014264 *)arg0)->f3F8 = 0;
        arg0 += 4;
    }
}
void fn_800142F0(void *arg0);
void fn_800142F0(void *arg0) {
Unk800142F0 *self=arg0;
s32 *p;
s32 i;
for(i=0;i<8;i++) {
p=self->slots[i];
if(p && *p==0) self->slots[i]=0;
}
if(self->slots[self->index]) {
for(i=0;i<8;i++) if(!self->slots[i]) { self->index=i; return; }
}
}

#pragma cplusplus on
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void fn_80014458(Obj803DFC78 *arg0) {
    void OSPanic(void *, s32, void *, ...);
    s32 fn_8000D7B8(s32);
    s32 fn_8029B8A0(void *, const char *);
    s32 fn_8029BB70(void *, void *, u32);
    s32 fn_802A25B0(void *);
    s32 Setup__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchivePvUlPvUl(void *, void *, s32, s32, s32, u32);
    s32 GetRequiredMemSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive(void *, void *);
    s32 GetRequiredStrmBufferSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive(void *, void *);
    s32 fn_802A6C10(void *, s32, s32);
    s32 fn_8000F60C(u32);
    s32 fn_8000F660(u32);
    static s32 lbl_8056FD04;  /* set once the sound archive is set up */
    extern char lbl_803B6F6C[];
    s32 t1;
    s32 t2;
    s32 s;
    s32 y;

    if (lbl_8056FD04 == 0) {
        lbl_8056FD04 = 1;
        if (fn_8029B8A0((u8 *) arg0 + 0x154, lbl_803B6F6C + 0x74) == 0) {
            OSPanic(lbl_803B6F6C + 0x91, 0xE9B, lbl_803B6F6C + 0xA4);
        }
        t1 = arg0->f278;
        y = fn_8000D7B8(t1);
        arg0->f44C = y;
        fn_8029BB70((u8 *) arg0 + 0x154, (void *) y, t1);
        t1 = GetRequiredMemSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive((u8 *) arg0 + 0x2E0, (u8 *) arg0 + 0x154);
        t2 = GetRequiredStrmBufferSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive((u8 *) arg0 + 0x2E0, (u8 *) arg0 + 0x154);
        arg0->f440 = fn_8000D7B8(t1);
        s = fn_8000D7B8(t2);
        arg0->f444 = s;
        Setup__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchivePvUlPvUl((u8 *) arg0 + 0x2E0, (u8 *) arg0 + 0x154, arg0->f440, t1, s, t2);
        if (fn_802A25B0((u8 *) arg0 + 0x154) == 0) {
            OSPanic(lbl_803B6F6C + 0x91, 0xEB0, lbl_803B6F6C + 0xD3);
        }
        arg0->f448 = fn_8000F660(0xB);
        if (fn_802A6C10((u8 *) arg0 + 0x3CC, arg0->f448, fn_8000F60C(0xB)) == 0) {
            OSPanic(lbl_803B6F6C + 0x91, 0xEBB, lbl_803B6F6C + 0xF6);
        }
    }
}

u32 fn_800145BC(char *arg0);

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern s32 lbl_8043B210[24];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

M2C_UNK fn_800177E8(void *arg0);

void fn_800643CC(void *arg0);

/* this file's last .sdata2 constants (named; defined at the end so references stay named) */
extern const f32 lbl_80570E78 = 60.0f;
extern const f32 lbl_80570E7C = 448.0f;
extern const f32 lbl_80570E80 = 0.1f;

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC88();
void *lbl_803DFC78[14] = {
    0, 0, (void *)fn_80012554, (void *)fn_803ABC60,
    (void *)fn_803ABC64, (void *)fn_80012738, (void *)fn_803ABC6C, (void *)fn_80012C40,
    (void *)fn_803ABC74, (void *)fn_80012C90, (void *)fn_803ABC7C, (void *)fn_80012638,
    (void *)fn_803ABC88, (void *)fn_800074F8
};

u32 lbl_8043B348[384] = {0};

const char lbl_803B6F08[11] = "mv2200.sfd";  /* 0x803B6F08 */  /* no declaration in owner */
const char lbl_803B6F14[11] = "mv2220.sfd";  /* 0x803B6F14 */  /* no declaration in owner */
const char lbl_803B6F20[11] = "mv2240.sfd";  /* 0x803B6F20 */  /* no declaration in owner */
const char lbl_803B6F2C[11] = "mv2260.sfd";  /* 0x803B6F2C */  /* no declaration in owner */
const char lbl_803B6F38[11] = "mv2280.sfd";  /* 0x803B6F38 */  /* no declaration in owner */
const char lbl_803B6F44[11] = "mv2300.sfd";  /* 0x803B6F44 */  /* no declaration in owner */
__declspec(section ".rodata") s32 lbl_803B6F50[7] = { (s32)&lbl_803B6F08, (s32)&lbl_803B6F14, (s32)&lbl_803B6F20, (s32)&lbl_803B6F2C, (s32)&lbl_803B6F38, (s32)&lbl_803B6F44, 0 };
__declspec(section ".rodata") char lbl_803B6F6C[308] = 
    "GnkMsPlayBGM(%s/%s)\n\0"
    "GnkMsPlayBGM Id[%d] BankNo[%d] Pause[%d] Loop[%d]\n\0"
    "GnkMsStopBGM Handle[%x]\n\0"
    "%s/%s\0"
    "hantosikurai\0"
    "DISK1/SOUND/SE/sakurav.brsar\0"
    "gnk_ms_manager.cpp\0"
    "***** Error : Sound Archive(open failed)*****\n\0"
    "***** Error : Sound Archive *****\n\0"
    "***** Error : Sound Archive (Heap Allocation Failed)*****\n\0\0\0";
