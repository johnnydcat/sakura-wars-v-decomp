#ifndef CLS_OBJ803E5460_H
#define CLS_OBJ803E5460_H
/* T_Obj803E5460_28: what Obj803E5460.f28 points to (struct conversion, step 5) */
#define T_Obj803E5460_28_MEMBERS \
    u8 p0[0x58]; \
    u16 f58;
typedef struct T_Obj803E5460_28 { T_Obj803E5460_28_MEMBERS } T_Obj803E5460_28;
/* T_Obj803E5460_2C: what Obj803E5460.f2C points to */
#define T_Obj803E5460_2C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct T_Obj803E5460_2C { T_Obj803E5460_2C_MEMBERS } T_Obj803E5460_2C;
/* Obj803E5460: vtable AbkAction602_vtbl (auto/text_800299FC.c); ctor/dtor AbkAction602_ctor; alloc size 0x34 */
#define Obj803E5460_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x20]; \
    struct T_Obj803E5460_28 *f28; \
    struct T_Obj803E5460_2C *f2C; \
    s32 f30;
typedef struct Obj803E5460 { Obj803E5460_MEMBERS } Obj803E5460;
#endif
