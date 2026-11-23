#ifndef CLS_S801C1BB8_H
#define CLS_S801C1BB8_H
typedef struct S801C1BB8_f468 S801C1BB8_f468;
#define S801C1BB8_f468_MEMBERS \
    u8 p0[0x50]; \
    struct S801C1BB8_f468_f50 *f50;
struct S801C1BB8_f468 { S801C1BB8_f468_MEMBERS };
/* S801C1BB8: first parameter of fn_801C1BB8 */
#define S801C1BB8_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x360]; \
    s32 f3F8; \
    u8 p3FC[0x6C]; \
    struct S801C1BB8_f468 *f468;
typedef struct S801C1BB8 { S801C1BB8_MEMBERS } S801C1BB8;
#endif
