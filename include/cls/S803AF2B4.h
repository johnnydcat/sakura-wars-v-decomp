#ifndef CLS_S803AF2B4_H
#define CLS_S803AF2B4_H
/* S803AF2B4_f8: reference-counted string object an element name / attribute name points to (made by IzStringRep_Create; length at f4, reference count at f8, characters at +0xC) */
#define S803AF2B4_f8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    char fC[4]; /* the characters (f4 of them, then a NUL; the record is allocated to fit) */
typedef struct S803AF2B4_f8 { S803AF2B4_f8_MEMBERS } S803AF2B4_f8;
/* S803AF2B4: first parameter of IzHslElement_GetChild */
#define S803AF2B4_MEMBERS \
    u8 p0[0x8]; \
    struct S803AF2B4_f8 *f8; \
    u8 pC[0x18]; \
    void *f24; \
    u8 p28[0x4]; \
    struct S803AF3A8 *f2C;
typedef struct S803AF2B4 { S803AF2B4_MEMBERS } S803AF2B4;
#endif
