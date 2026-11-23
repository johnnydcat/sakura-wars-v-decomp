#ifndef CLS_S800AA4B4_H
#define CLS_S800AA4B4_H
/* S800AA4B4_entry: one 0x80-byte record of S800AA4B4.f18 (fn_800AA4B4 builds its matrix f30) */
typedef struct S800AA4B4_entry {
    u8 p0[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    u8 p1C[0x4];
    u8 f20[0x10];
    u8 f30[0x30];
    u32 f60; /* < 0x80000000: index (fn_800AA4B4 rejects negative) */
    u8 p64[0x4];
    u32 f68;
    u32 f6C;
    u32 f70;
    u32 f74;
    f32 f78;
    f32 f7C;
} S800AA4B4_entry;
/* S800AA4B4: first parameter of fn_800AA4B4 */
#define S800AA4B4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    u32 f14; /* entry count */ \
    S800AA4B4_entry *f18; \
    struct S8036AFC8 *f1C; \
    f32 f20[3][4];
typedef struct S800AA4B4 { S800AA4B4_MEMBERS } S800AA4B4;
#endif
