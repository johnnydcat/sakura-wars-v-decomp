#ifndef CLS_S800AA4B4_H
#define CLS_S800AA4B4_H
/* GnuCodNode: one 0x80-byte record of GnuCodData.f18 (GnuCod_GetNodeMatrix builds its matrix f30) */
typedef struct GnuCodNode {
    u8 p0[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    u8 p1C[0x4];
    u8 f20[0x10];
    u8 f30[0x30];
    u32 f60; /* < 0x80000000: index (GnuCod_GetNodeMatrix rejects negative) */
    u8 p64[0x4];
    u32 f68;
    u32 f6C;
    u32 f70;
    u32 f74;
    f32 f78;
    f32 f7C;
} GnuCodNode;
/* GnuCodData: first parameter of GnuCod_GetNodeMatrix */
#define GnuCodData_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    u32 f14; /* entry count */ \
    GnuCodNode *f18; \
    struct S8036AFC8 *f1C; \
    f32 f20[3][4];
typedef struct GnuCodData { GnuCodData_MEMBERS } GnuCodData;
#endif
