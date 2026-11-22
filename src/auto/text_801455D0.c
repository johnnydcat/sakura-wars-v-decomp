/* Functions from 0x801455D0 to 0x80145C34, cut from text_80144264.c: an original source file of their own (they follow the end of the previous file's compiler-generated tail). */
#include "common.h"
#include "cls/S80145648.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_SelValue8013AC4C_801455D0_21C: what S_SelValue8013AC4C_801455D0.f21C points to (struct conversion, step 5) */
#define T_S_SelValue8013AC4C_801455D0_21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct T_S_SelValue8013AC4C_801455D0_21C { T_S_SelValue8013AC4C_801455D0_21C_MEMBERS } T_S_SelValue8013AC4C_801455D0_21C;
/* S_SelValue8013AC4C_801455D0: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801455D0_MEMBERS \
    u8 p0[0x21C]; \
    struct T_S_SelValue8013AC4C_801455D0_21C *f21C;
typedef struct S_SelValue8013AC4C_801455D0 { S_SelValue8013AC4C_801455D0_MEMBERS } S_SelValue8013AC4C_801455D0;
/* S80145660: first parameter of fn_80145660 */
#define S80145660_MEMBERS \
    struct T_fn_80145660_obj *f0; \
    s32 f4;
typedef struct S80145660 { S80145660_MEMBERS } S80145660;
/* S80145804: first parameter of fn_80145804 */
#define S80145804_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S80145804 { S80145804_MEMBERS } S80145804;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801455D0_e T_fn_801455D0_e;
typedef struct T_fn_80145660_found T_fn_80145660_found;
typedef struct T_fn_80145660_obj T_fn_80145660_obj;
typedef struct T_fn_80145804_arg1 T_fn_80145804_arg1;
typedef struct T_fn_80145804_prev T_fn_80145804_prev;
typedef struct T_fn_80145804_obj T_fn_80145804_obj;
typedef struct T_fn_80145A5C_var_r5 T_fn_80145A5C_var_r5;
typedef struct T_fn_80145A5C_obj T_fn_80145A5C_obj;
typedef struct T_fn_80145A5C_arg1 T_fn_80145A5C_arg1;
typedef struct T_fn_80145AB0_var_r5 T_fn_80145AB0_var_r5;
typedef struct T_fn_80145AB0_obj T_fn_80145AB0_obj;
typedef struct T_fn_80145AF0_node T_fn_80145AF0_node;
typedef struct T_fn_80145AF0_obj T_fn_80145AF0_obj;
typedef struct T_fn_80145AF0_found T_fn_80145AF0_found;
typedef struct T_fn_80145B7C_node T_fn_80145B7C_node;
typedef struct T_fn_80145B7C_obj T_fn_80145B7C_obj;
typedef struct T_fn_80145B7C_found T_fn_80145B7C_found;
typedef struct T_fn_80145660_obj_f0 T_fn_80145660_obj_f0;
#define T_fn_801455D0_e_MEMBERS \
    s32 f0; \
    struct T_fn_801455D0_e *f4;
struct T_fn_801455D0_e { T_fn_801455D0_e_MEMBERS };
#define T_fn_80145660_found_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4;
struct T_fn_80145660_found { T_fn_80145660_found_MEMBERS };
#define T_fn_80145660_obj_MEMBERS \
    struct T_fn_80145660_obj_f0 *f0; \
    struct T_fn_80145660_obj *f4;
struct T_fn_80145660_obj { T_fn_80145660_obj_MEMBERS };
#define T_fn_80145804_arg1_MEMBERS \
    u8 p0[0x78]; \
    u32 f78; \
    u8 p7C[0x6]; \
    s16 f82; \
    s8 f84;
struct T_fn_80145804_arg1 { T_fn_80145804_arg1_MEMBERS };
#define T_fn_80145804_prev_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80145804_prev *f4;
struct T_fn_80145804_prev { T_fn_80145804_prev_MEMBERS };
#define T_fn_80145804_obj_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4;
struct T_fn_80145804_obj { T_fn_80145804_obj_MEMBERS };
#define T_fn_80145A5C_var_r5_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80145A5C_var_r5 *f4;
struct T_fn_80145A5C_var_r5 { T_fn_80145A5C_var_r5_MEMBERS };
#define T_fn_80145A5C_obj_MEMBERS \
    u8 p0[0x82]; \
    s16 f82; \
    s8 f84;
struct T_fn_80145A5C_obj { T_fn_80145A5C_obj_MEMBERS };
#define T_fn_80145A5C_arg1_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_80145A5C_arg1 { T_fn_80145A5C_arg1_MEMBERS };
#define T_fn_80145AB0_var_r5_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80145AB0_var_r5 *f4;
struct T_fn_80145AB0_var_r5 { T_fn_80145AB0_var_r5_MEMBERS };
#define T_fn_80145AB0_obj_MEMBERS \
    u8 p0[0x78]; \
    s32 f78; \
    u8 p7C[0x8]; \
    u8 f84;
struct T_fn_80145AB0_obj { T_fn_80145AB0_obj_MEMBERS };
#define T_fn_80145AF0_node_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80145AF0_node *f4;
struct T_fn_80145AF0_node { T_fn_80145AF0_node_MEMBERS };
#define T_fn_80145AF0_obj_MEMBERS \
    u8 p0[0x82]; \
    s16 f82; \
    s8 f84;
struct T_fn_80145AF0_obj { T_fn_80145AF0_obj_MEMBERS };
#define T_fn_80145AF0_found_MEMBERS \
    u8 p0[0x45C]; \
    s32 f45C;
struct T_fn_80145AF0_found { T_fn_80145AF0_found_MEMBERS };
#define T_fn_80145B7C_node_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80145B7C_node *f4;
struct T_fn_80145B7C_node { T_fn_80145B7C_node_MEMBERS };
#define T_fn_80145B7C_obj_MEMBERS \
    u8 p0[0x7C]; \
    u32 f7C; \
    u8 p80[0x2]; \
    s16 f82; \
    s8 f84;
struct T_fn_80145B7C_obj { T_fn_80145B7C_obj_MEMBERS };
#define T_fn_80145B7C_found_MEMBERS \
    u8 p0[0x45C]; \
    s32 f45C;
struct T_fn_80145B7C_found { T_fn_80145B7C_found_MEMBERS };
#define T_fn_80145660_obj_f0_MEMBERS \
    u8 p0[0x78]; \
    s32 f78; \
    u8 p7C[0x6]; \
    s16 f82; \
    s8 f84;
struct T_fn_80145660_obj_f0 { T_fn_80145660_obj_f0_MEMBERS };
M2C_UNK fn_801C19C8(void *, s32);

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

/* ---- moved from auto/text_80144264.c (functions 0x801455D0-0x80145C34: same original file) ---- */
const char lbl_803BF870[59] = "[Error][SLG][GridCell] Not enough memory to add collision.";

void fn_801455D0(void **arg0) {
    M2C_UNK fn_8017515C(s32, void **);
    M2C_UNK fn_8037D388(s32, s32, M2C_UNK);
    extern s32 lbl_8056FF9C;
    void *next;
    T_fn_801455D0_e *e;

    e = *arg0;
    while (e != NULL) {
        next = e->f4;
        *arg0 = next;
        fn_8017515C(e->f0, arg0);
        fn_8037D388(lbl_8056FF9C, (s32) e, 0);
        e = next;
    }
    *arg0 = NULL;
}

void fn_80145648(S80145648 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->fC = -1;
}

s32 fn_80145660(S80145660 *arg0, T_fn_80145660_obj_f0 *arg1) {
    void *fn_8019F1A4(s32, s32);
    void *fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF9C;
    extern const char lbl_803BF870[];
    T_fn_80145660_obj *node;
    T_fn_80145660_found *found;
    T_fn_80145660_obj *obj;
    s32 flags;
    s8 type;

    for (node = arg0->f0; node != NULL; node = node->f4) {
        if (node->f0 == arg1) {
            return 0;
        }
    }
    type = arg1->f84;
    if (type == 0) {
        if (arg1->f82 < 0) {
            found = NULL;
        } else {
            found = fn_8019F1A4(lbl_8056FFBC + 0x64, arg1->f82);
        }
        if (found == NULL) {
            arg0->f4 |= 0x10;
        } else {
            if (found->fA4 & 0x80000) {
                arg0->f4 |= 0x410;
            }
            if (found->fA4 & 0x100000) {
                arg0->f4 |= 0x810;
            }
            if (found->fA4 & 0x200000) {
                arg0->f4 |= 0x1010;
            }
        }
    } else if (type == 1) {
        arg0->f4 |= 0x20;
    } else if (type == 2) {
        flags = arg1->f78;
        if (flags & 0xFF000000) {
            arg0->f4 |= 0xC0;
        }
        if (flags & 6) {
            arg0->f4 |= 0x140;
        }
        if (flags & 0xE) {
            arg0->f4 |= 0x240;
        }
    } else {
        return 0;
    }
    obj = fn_8037D2CC(lbl_8056FF9C, 8, 0);
    if (obj == NULL) {
        fn_8000ED4C((char *) lbl_803BF870);
        return 0;
    }
    obj->f4 = 0;
    obj->f0 = arg1;
    obj->f4 = arg0->f0;
    arg0->f0 = obj;
    return 1;
}

typedef struct T80145804_e {
    u8 p0[0x84];
    s8 f84;
} T80145804_e;
void fn_80145804(void *arg0, T_fn_80145804_arg1 *arg1) {
 s32 fn_80145A5C(void *const *,void *); s32 fn_80145AB0(void *const *,s32); s32 fn_80145AF0(void *const *,s32);
 void *fn_8019F1A4(s32,s32); M2C_UNK fn_8037D388(s32,s32,M2C_UNK);
 extern s32 lbl_8056FF9C;
 extern s32 lbl_8056FFBC;
 T_fn_80145804_prev *node; T_fn_80145804_prev *prev=NULL; T_fn_80145804_obj *obj; void *next; s32 empty; s32 type; u32 flags;
 type=arg1->f84; node=*(void **)arg0;
 while(node && *(void **)node!=arg1) { prev=node; node=node->f4; }
 if(node) {
 next=node->f4;
 if(prev) prev->f4=next; else *(void **)arg0=next;
 fn_8037D388(lbl_8056FF9C,(s32)node,0);
 if(type==1) {
 node=*(void **)arg0; empty=1;
 while(node) { if(type==((T80145804_e *)(*(void **)node))->f84) { empty=0; break; } node=node->f4; }
 if(empty && type==1) ((S80145804 *)arg0)->f4&=~0x20;
 } else if(type==0) {
 if(arg1->f82<0) obj=NULL; else obj=fn_8019F1A4(lbl_8056FFBC+0x64,arg1->f82);
 if(obj) {
 if((obj->fA4&0x80000) && !fn_80145AF0(arg0,0)) ((S80145804 *)arg0)->f4&=~0x400;
 if((obj->fA4&0x100000) && !fn_80145AF0(arg0,1)) ((S80145804 *)arg0)->f4&=~0x800;
 if((obj->fA4&0x200000) && !fn_80145AF0(arg0,2)) ((S80145804 *)arg0)->f4&=~0x1000;
 if(!fn_80145A5C(arg0,0)) ((S80145804 *)arg0)->f4&=~0x10;
 }
 } else if(type==2) {
 flags=arg1->f78;
 if((flags&0xFF000000) && !fn_80145AB0(arg0,0xFF000000)) ((S80145804 *)arg0)->f4&=~0x80;
 if((flags&6) && !fn_80145AB0(arg0,6)) ((S80145804 *)arg0)->f4&=~0x100;
 if((flags&14) && !fn_80145AB0(arg0,14)) ((S80145804 *)arg0)->f4&=~0x200;
 }
 }
}

s32 fn_80145A5C(void *const *arg0, void *arg1);
s32 fn_80145A5C(void *const *arg0, void *arg1) {
    void *obj;
    s16 id;
    void *var_r5;

    for (var_r5 = *arg0; var_r5 != NULL; var_r5 = ((T_fn_80145A5C_var_r5 *)var_r5)->f4) {
        obj = *(void **) var_r5;
        if (((T_fn_80145A5C_obj *)obj)->f84 == 0) {
            id = ((T_fn_80145A5C_obj *)obj)->f82;
            if (id >= 0 && (arg1 == NULL || (u32) id == ((T_fn_80145A5C_arg1 *)arg1)->f90)) {
                return 1;
            }
        }
    }
    return 0;
}

s32 fn_80145AB0(void *const *arg0, s32 arg1);
s32 fn_80145AB0(void *const *arg0, s32 arg1) {
    T_fn_80145AB0_obj *obj;
    T_fn_80145AB0_var_r5 *var_r5;

    for (var_r5 = *arg0; var_r5 != NULL; var_r5 = var_r5->f4) {
        obj = *(void **) var_r5;
        if ((s32) obj->f84 == 2 && (arg1 & obj->f78)) {
            return 1;
        }
    }
    return 0;
}

s32 fn_80145AF0(void *const *arg0, s32 arg1);
s32 fn_80145AF0(void *const *arg0, s32 arg1) {
    void *fn_8019F1A4(s32, s32);
    extern s32 lbl_8056FFBC;
    T_fn_80145AF0_node *node;
    T_fn_80145AF0_obj *obj;
    T_fn_80145AF0_found *found;

    for (node = *arg0; node != NULL; node = node->f4) {
        obj = *(void **) node;
        if (obj->f84 == 0 && obj->f82 >= 0) {
            found = fn_8019F1A4(lbl_8056FFBC + 0x64, obj->f82);
            if (found != NULL && arg1 == found->f45C) {
                return 1;
            }
        }
    }
    return 0;
}

s32 fn_80145B7C(void *const *arg0, s32 arg1, s32 arg2, u32 arg3) {
    void *fn_8019F1A4(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    s32 fn_803767F0(void *, s32);
    extern s32 lbl_8056FFBC;
    T_fn_80145B7C_obj *obj;
    T_fn_80145B7C_found *found;
    T_fn_80145B7C_node *node;

    for (node = *arg0; node != NULL; node = node->f4) {
        obj = *(void **) node;
        if (arg3 != obj->f7C) {
            obj->f7C = arg3;
            if (obj->f84 == 0 && obj->f82 >= 0) {
                found = fn_8019F1A4(lbl_8056FFBC + 0x64, obj->f82);
                if (found != NULL && arg1 == found->f45C) {
                    fn_801C8D28(found);
                    if (fn_803767F0((char *) found + 0x244, arg2) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
/* ---- end of moved functions (pragma state balanced) ---- */