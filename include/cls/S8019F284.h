#ifndef CLS_S8019F284_H
#define CLS_S8019F284_H
/* S8019F284: first parameter of fn_8019F284, fn_8019F3BC, fn_8019F4F0, fn_8019F630 */
#define S8019F284_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x18]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    u8 p30[0x38]; \
    void *f68; \
    u8 p6C[0x2E4]; \
    u32 f350; \
    u8 p354[0x18C]; \
    u32 f4E0; \
    u8 p4E4[0x7F8]; \
    s32 *fCDC; \
    u8 pCE0[0x60]; \
    void * *fD40; \
    u8 pD44[0x21D4]; \
    s32 f2F18; \
    s32 f2F1C; \
    u8 p2F20[0x38]; \
    void *f2F58;
typedef struct S8019F284 { S8019F284_MEMBERS } S8019F284;
#endif
