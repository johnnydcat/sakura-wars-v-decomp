#ifndef CLS_S8024D19C_H
#define CLS_S8024D19C_H
/* S8024D19C: first parameter of fn_80282818, fn_802829DC, fn_80282A00, fn_80282A24, fn_80282A48, fn_80282A6C ... */
#define S8024D19C_MEMBERS \
    s32 f0; \
    union { u8 *f4; struct CriHdr80282EF4 *f4_h; }; /* the file header (cls/CriHdr80282EF4.h) */ \
    u32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
typedef struct S8024D19C { S8024D19C_MEMBERS } S8024D19C;
#endif
