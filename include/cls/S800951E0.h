#ifndef CLS_S800951E0_H
#define CLS_S800951E0_H
/* S800951E0: first parameter of MrsUnit_AttachMessage */
#define S800951E0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x60]; \
    void *f68; \
    u8 p6C[0x50]; \
    void *fBC;
typedef struct S800951E0 { S800951E0_MEMBERS } S800951E0;
#endif
