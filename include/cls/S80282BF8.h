#ifndef CLS_S80282BF8_H
#define CLS_S80282BF8_H
/* S80282BF8: first parameter of SFH_AnlyMaxPicSiz, SFHVER1_AnlyMaxPicSiz, SFHVER2_AnlyMaxPicSiz */
#define S80282BF8_MEMBERS \
    u8 p0[0x4]; \
    union { u8 *f4; struct CriHdr80282EF4 *f4_h; }; /* the file header (cls/CriHdr80282EF4.h) */ \
    u8 p8[0x4]; \
    s32 fC; \
    s32 f10;
typedef struct S80282BF8 { S80282BF8_MEMBERS } S80282BF8;
#endif
