#ifndef CLS_S801BECA8_H
#define CLS_S801BECA8_H
/* S801BECA8: first parameter of fn_801BECA8 */
#define S801BECA8_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x50]; /* the sub-object at 0x34 (second base; SlgGetBattleIndex) */ \
    s16 f84; \
    u8 p86[0xA]; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    u8 p9C[0x10]; \
    u32 fAC;
typedef struct S801BECA8 { S801BECA8_MEMBERS } S801BECA8;
#endif
