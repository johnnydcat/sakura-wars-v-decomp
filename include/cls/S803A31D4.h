#ifndef CLS_S803A31D4_H
#define CLS_S803A31D4_H
/* S803A7A7C: the 0x38-byte sub-object at S803A31D4.f2C (IzVu_ResetPrimState initialises it; IzVu_RegCmd01/IzVu_GetContextIndex/IzVu_GetRecordIndex read it) */
#define S803A7A7C_MEMBERS \
    u8 f0; \
    u8 p1[0x3]; \
    s32 f4; \
    s32 f8[2]; /* per slot (the slot IzVu_GetRecordIndex returns): the value IzVu_RegCmd07 stores */ \
    s32 f10[2]; /* per slot: set (1) by IzVu_RegCmd07 */ \
    s32 f18; \
    u8 f1C; \
    u8 p1D[0x3]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34;
typedef struct S803A7A7C { S803A7A7C_MEMBERS } S803A7A7C;
/* T803A5454_a: first parameter of IzVu_CalcWeights, IzVu_ParseSkinWeights, IzVuPkt_ParseSkinWeights, IzVu_ClearTexCoord, IzVu_SetRigidWeight, IzVu_CountVertexStats ..., fn_803A5810 */
typedef struct T803A5454_a {
    f32 f0;
    f32 f4;
    f32 f8;
    u8 pC[0x4];
    f32 f10;
    f32 f14;
    f32 f18;
    u8 p1C[0x4];
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    union { u8 f30[1]; u8 f30_1; };
    s8 f31;
    s8 f32;
    s8 f33;
    s32 f34;
    u32 f38;
    union {
        struct { f32 f3C; f32 f40; f32 f44; f32 f48; };
        f32 uv[2][2];  /* (u, v) of the two texture coordinate sets */
    };
    u32 f4C;
} T803A5454_a;
/* T803A5C04_obj: first parameter of the vertex writers IzVu_ProcPrimType01 .. IzVu_ProcPrimType13 (S..f1CC): a mode word, then the vertex */
typedef struct T803A5C04_obj {
    s32 f0;
    T803A5454_a f4;
} T803A5C04_obj;
/* S803A31D4_rec: one of the two 0xB4-byte records at S803A31D4.f64 (IzVu_ResetPrimState initialises them with the S803A7A7C before them) */
typedef struct S803A31D4_rec {
    u16 f0;
    u16 f2;
    u16 f4;
    u8 p6[0x6];
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    u8 p70[0x4];
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    s32 f9C;
    u8 pA0[0x4];
    s32 fA4;
    s32 fA8;
    f32 fAC;
    u8 fB0;
    u8 pB1[0x3];
} S803A31D4_rec;
/* S803A7A7C_ext: S803A31D4 from f2C: the S803A7A7C and the two records after it (IzVu_ResetPrimState initialises them) */
typedef struct S803A7A7C_ext {
    S803A7A7C f0;
    S803A31D4_rec f38[2];
} S803A7A7C_ext;
/* S803A31D4: first parameter of IzVu_IsValid, IzVu_CommitBatch, IzVu_FlushBatch, IzVu_SplitBatch, IzVu_AddVertex, IzVu_EndStrip ... */
#define S803A31D4_MEMBERS \
    u8 p0[0x4]; \
    struct T803A5C04_obj *f4; /* the vertex slots (0x54 bytes each), f8 used */ \
    s32 f8; \
    u16 *fC; \
    s32 f10; \
    u8 p14[0x8]; \
    s32 *f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    union { struct { S803A7A7C f2C; S803A31D4_rec f64[2]; }; S803A7A7C_ext f2C_x; }; \
    s32 (*f1CC)(struct T803A5C04_obj *, s32, s32, s32); /* the vertex writer for the format (IzVu_SetupPrimType: IzVu_ProcPrimType01 ..) */ \
    u32 f1D0; \
    u32 f1D4; \
    s32 f1D8;
typedef struct S803A31D4 { S803A31D4_MEMBERS } S803A31D4;
#endif
