#ifndef CLS_S8026F750_H
#define CLS_S8026F750_H
/* S8026F750: first parameter of fn_8026F750, SFTIM_SetSpeed */
#define S8026F750_MEMBERS \
    u8 p0[0x1048]; \
    s32 f1048; \
    s32 f104C; \
    u8 p1050[0x116C]; \
    void *f21BC;
typedef struct S8026F750 { S8026F750_MEMBERS } S8026F750;
#endif
