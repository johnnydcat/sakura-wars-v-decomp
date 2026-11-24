#ifndef CLS_S8026E948_H
#define CLS_S8026E948_H
/* S8026E948 is the SFD handle (SFD_OBJ, include/cri/sfd.h) seen by the units that do not include sfd.h. */
typedef struct S8026E948_blk5C { s32 w[0x5C / 4]; } S8026E948_blk5C; /* SFD_OBJ.xD3C.. (copied whole) */
typedef struct S8026E948_rec12 { s32 a, b, c; } S8026E948_rec12;      /* SFD_HOOKREC */
typedef struct S8026E948_rec16 { s32 a, b, c, d; } S8026E948_rec16;
/* S8026E948: first parameter of sfadxt_ExcludeHdr, SFHDS_GetMuxVerNum, SFD_SetErrFn, fn_80274EA8, fn_80274F40, SFD_Stop ... */
#define S8026E948_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x8]; \
    s32 f64; \
    u8 p68[0x20]; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    u8 p94[0x944]; \
    s64 f9D8; \
    u8 p9E0[0x28]; \
    s32 fA08; \
    s32 fA0C; \
    u8 pA10[0xC]; \
    union { \
        struct { u8 pA1C[0x20]; s32 fA3C; u8 pA40[0x2FC]; }; \
        struct { u8 fA1C[0x190]; u8 fBAC[0x190]; }; /* the conditions and their defaults (SFD_OBJ.cond / cond_def) */ \
    }; \
    union { \
        S8026E948_blk5C fD3C; \
        struct { u8 pD3C[0x48]; s32 fD84; s32 fD88; s32 fD8C; u8 pD90[0x8]; }; \
    }; \
    u8 pD98[0x18]; \
    s32 fDB0; \
    u8 pDB4[0x9C]; \
    s32 fE50; \
    s32 fE54; \
    u8 pE58[0x1F0]; \
    s32 f1048; \
    s32 f104C; \
    u8 p1050[0x24]; \
    s32 f1074; \
    s32 f1078; \
    s32 f107C; \
    u8 p1080[0xC]; \
    s32 f108C; \
    s32 f1090; \
    u8 p1094[0x2D4]; \
    S8026E948_rec12 f1368; /* the stream-data hook records (SFPLY_ResetPtsm) */ \
    S8026E948_rec12 f1374; \
    union { \
        S8026E948_rec16 f1380_r; \
        struct { s32 f1380; s32 f1384; u8 p1388[0x4]; s32 f138C; }; \
    }; \
    s32 f1390; \
    u8 p1394[0xD0]; \
    s32 f1464; \
    s32 f1468; \
    s32 f146C; \
    s32 f1470; \
    s32 f1474; \
    u8 p1478[0xB74]; \
    s32 f1FEC; \
    u8 p1FF0[0x78]; \
    void * *f2068; \
    u8 p206C[0x40]; \
    void *f20AC; \
    u8 p20B0[0x5C0]; \
    u8 *f2670; \
    u8 p2674[0x132C]; \
    S8026E948_rec16 f39A0;
typedef struct S8026E948 { S8026E948_MEMBERS } S8026E948;
#endif
