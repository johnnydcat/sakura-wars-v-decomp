#ifndef CLS_S8039290C_H
#define CLS_S8039290C_H
typedef struct S8039290C_f0 S8039290C_f0;
#define S8039290C_f0_MEMBERS \
    u32 f0; \
    struct S8039290C_f0 *f4; \
    s32 f8; \
    struct S8039290C_f0_fC *fC;
struct S8039290C_f0 { S8039290C_f0_MEMBERS };
/* S8039290C: first parameter of HyPrimList_Draw, HyPrimList_SetupRender, HyPrimList_DrawTexVerts */
#define S8039290C_MEMBERS \
    struct S8039290C_f0 *f0; \
    void *f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x34]; \
    s32 f48; \
    s32 f4C; \
    s32 f50;
typedef struct S8039290C { S8039290C_MEMBERS } S8039290C;
#endif
