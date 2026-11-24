#ifndef CLS_S80282E88_H
#define CLS_S80282E88_H
/* S80282E88: first parameter of SFH_AnlyFtrFxType, fn_80284958 */
#define S80282E88_MEMBERS \
    s32 f0; \
    union { u8 *f4; struct CriHdr80282EF4 *f4_h; }; /* the file header (cls/CriHdr80282EF4.h) */ \
    u8 p8[0x4]; \
    s32 fC; \
    s32 f10;
typedef struct S80282E88 { S80282E88_MEMBERS } S80282E88;
#endif
