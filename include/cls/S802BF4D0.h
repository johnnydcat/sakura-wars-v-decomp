#ifndef CLS_S802BF4D0_H
#define CLS_S802BF4D0_H
/* S802BF4D0: first parameter of WBCRead */
#define S802BF4D0_MEMBERS \
    u8 p0[0x2A]; \
    u16 f2A[4]; /* the 4 load-sensor readings (WPADBLStatus press[4]) */ \
    s16 f32;
typedef struct S802BF4D0 { S802BF4D0_MEMBERS } S802BF4D0;
#endif
