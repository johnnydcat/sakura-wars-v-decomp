#ifndef CLS_S800D85C8_H
#define CLS_S800D85C8_H
/* S800D85C8: first parameter of fn_800D85C8 */
#define S800D85C8_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0xC]; \
    s32 f2C; \
    union { void *f30; struct T_fn_800D125C_node * f30_p; }; \
    u32 f34; \
    u8 p38[0x4]; \
    struct S800D85C8 *f3C;
typedef struct S800D85C8 { S800D85C8_MEMBERS } S800D85C8;
#endif
