#ifndef CLS_S801B69D8_H
#define CLS_S801B69D8_H
/* S801B69D8: first parameter of SlgUnitStatusGauge_IsSettled */
#define S801B69D8_MEMBERS \
    u8 p0[0x98]; \
    f32 f98; \
    u8 p9C[0x3C8]; \
    struct S801B69D8 *f464;
typedef struct S801B69D8 { S801B69D8_MEMBERS } S801B69D8;
#endif
