#ifndef CLS_S80142D30_H
#define CLS_S80142D30_H
/* S80142D30: first parameter of SlgGrid_GetCellIndex */
#define S80142D30_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    void *f4C; \
    u8 p50[0x28]; \
    s16 f78; \
    s16 f7A; \
    s32 f7C;
typedef struct S80142D30 { S80142D30_MEMBERS } S80142D30;
#endif
