#ifndef CLS_S800BF544_H
#define CLS_S800BF544_H
/* S800BF544: first parameter of GnuWipe_IsBusy */
#define S800BF544_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    s32 f64;
typedef struct S800BF544 { S800BF544_MEMBERS } S800BF544;
#endif
