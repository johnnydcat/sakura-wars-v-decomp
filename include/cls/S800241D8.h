#ifndef CLS_S800241D8_H
#define CLS_S800241D8_H
typedef struct S800241D8_f20 S800241D8_f20;
#define S800241D8_f20_MEMBERS \
    u8 p0[0x44]; \
    s32 f44;
struct S800241D8_f20 { S800241D8_f20_MEMBERS };
typedef struct S800241D8_f28 S800241D8_f28;
#define S800241D8_f28_MEMBERS \
    u8 p0[0x8]; \
    struct S800241D8_f28_f8 *f8;
struct S800241D8_f28 { S800241D8_f28_MEMBERS };
/* S800241D8_f30: S800241D8.f30, a byte-swapped count word (AbkAction105_CalcEnter, auto/text_80051248.cpp) */
typedef struct S800241D8_f30 S800241D8_f30;
#define S800241D8_f30_MEMBERS \
    u32 f0;
struct S800241D8_f30 { S800241D8_f30_MEMBERS };
/* S800241D8: first parameter of fn_800241D8 */
#define S800241D8_MEMBERS \
    u8 p0[0x20]; \
    struct S800241D8_f20 *f20; \
    u8 p24[0x4]; \
    struct S800241D8_f28 *f28; \
    s32 f2C; \
    struct S800241D8_f30 *f30; \
    s32 f34;
typedef struct S800241D8 { S800241D8_MEMBERS } S800241D8;
#endif
