#ifndef CLS_S801B3054_H
#define CLS_S801B3054_H
/* S801B3054: first parameter of fn_801B3054 */
#define S801B3054_MEMBERS \
    u8 p0[0xFC]; \
    f32 fFC; \
    u8 p100[0x44]; \
    s32 f144; \
    s32 f148; \
    s32 f14C;
typedef struct S801B3054 { S801B3054_MEMBERS } S801B3054;
#endif
