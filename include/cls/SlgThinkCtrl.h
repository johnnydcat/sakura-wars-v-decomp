#ifndef CLS_OBJ804070A8_H
#define CLS_OBJ804070A8_H
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
/* T_fn_801C6F0C_found: SlgThinkCtrl.fA0[i], a 0x10-byte think target record (fn_801C6F0C) */
typedef struct T_fn_801C6F0C_found T_fn_801C6F0C_found;
#define T_fn_801C6F0C_found_MEMBERS \
    union { struct T_fn_801C6F0C_found_f0 *f0; u32 f0_id; }; \
    s32 f4; \
    s16 f8; \
    s16 fA; \
    union { s32 fC; u32 fC_u; }; /* kind (0-2 actor, 3 tile) */
struct T_fn_801C6F0C_found { T_fn_801C6F0C_found_MEMBERS };
/* SlgThinkCtrl: vtable SlgThinkCtrl_vtbl (auto/text_801C61A4.cpp); ctor/dtor SlgThinkCtrl_ctor; alloc size 0x294/0x298; base GnkTask */
#define Obj804070A8_MEMBERS \
    Obj803DFE00_MEMBERS \
    union { void *f34; struct SlgMsgNode f34_node; }; /* the second base, an SlgMsgNode (f34: its vtable; SlgMsgNode_dtor in the dtors) */ \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    void *f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60[16]; /* indexed by think kind (SlgThinkCtrl_IsThinkEnabled: nonzero = disabled) */ \
    struct T_fn_801C6F0C_found fA0[30]; /* targets (fn_801C6F0C) */ \
    s32 f280; \
    u32 f284[4]; \
    s32 f294;
typedef struct SlgThinkCtrl { Obj804070A8_MEMBERS } SlgThinkCtrl;
#endif
