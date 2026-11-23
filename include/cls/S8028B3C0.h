#ifndef CLS_S8028B3C0_H
#define CLS_S8028B3C0_H
/* T_S8028B3C0_1C: what S8028B3C0.f1C points to (struct conversion, step 5) */
#define T_S8028B3C0_1C_MEMBERS \
    u8 p0[0x14]; \
    s16 f14;
typedef struct T_S8028B3C0_1C { T_S8028B3C0_1C_MEMBERS } T_S8028B3C0_1C;
/* S8028B3C0: first parameter of RFHN_StopTrG, fn_8028FD70, fn_8028FD84 */
#define S8028B3C0_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    u8 pC[0x10]; \
    struct T_S8028B3C0_1C *f1C; \
    u8 p20[0x14]; \
    s16 f34; \
    s16 f36; \
    s16 f38;
typedef struct S8028B3C0 { S8028B3C0_MEMBERS } S8028B3C0;
#endif
