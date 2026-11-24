#ifndef CLS_OBJ803EBBD0_H
#define CLS_OBJ803EBBD0_H
#include "cls/Variant.h"
/* ScrCoreInst: vtable ScrCoreInst_vtbl (auto/text_8009D888.c) */
#define ScrCoreInst_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { \
        Variant f14_a[32]; /* the command's arguments (ScrInst_Load fills all 32, ScrInst_LogCall prints f10 of them) */ \
        struct { \
            union { \
                Variant f14_v; /* the command's first argument */ \
                struct { s32 f14; void *f18; u8 p1C[0x8]; s32 f24; }; \
            }; \
            Variant f28; /* the second argument */ \
        }; \
    }; \
    struct ScrHandle *f294; /* the script running the command (ScrInst_Init) */ \
    s32 f298; \
    Variant f29C; /* the command's result */ \
    void *f2B0; \
    u16 f2B4; \
    u8 p2B6[0x6]; \
    u16 f2BC;
typedef struct ScrCoreInst { ScrCoreInst_MEMBERS } ScrCoreInst;
#endif
