#ifndef CLS_S8035CA60_H
#define CLS_S8035CA60_H
/* S8035CA60: first parameter of __AXDepopVoice */
#define S8035CA60_MEMBERS \
    u8 p0[0x10]; \
    u16 f10; \
    u8 p12[0x40]; \
    s16 f52; \
    s16 f54; \
    s16 f56; \
    s16 f58; \
    s16 f5A; \
    s16 f5C; \
    s16 f5E; \
    s16 f60; \
    s16 f62; \
    s16 f64; \
    s16 f66; \
    s16 f68; \
    u8 p6A[0x90]; \
    s16 fFA; \
    s16 fFC; \
    s16 fFE; \
    s16 f100; \
    s16 f102; \
    s16 f104; \
    s16 f106; \
    s16 f108;
typedef struct S8035CA60 { S8035CA60_MEMBERS } S8035CA60;
#endif
