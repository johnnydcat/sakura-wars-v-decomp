/* Functions from 0x801455D0 to 0x80145C34, cut from text_80144264.c: an original source file of their own (they follow the end of the previous file's compiler-generated tail). */
#include "common.h"
#include "cls/S80145648.h"
#include "cls/GameGlobals.h"
/* structs of this unit (struct conversion, hgen) */
/* S80145660: first parameter of SlgGridCell_AddCollision */
#define S80145660_MEMBERS \
    struct T_fn_80145660_obj *f0; \
    s32 f4;
typedef struct S80145660 { S80145660_MEMBERS } S80145660;
/* S80145804: first parameter of SlgGridCell_RemoveCollision */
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
typedef struct T_fn_80145A5C_var_r5 T_fn_80145A5C_var_r5;
typedef struct T_fn_80145A5C_obj T_fn_80145A5C_obj;
typedef struct T_fn_80145A5C_arg1 T_fn_80145A5C_arg1;
typedef struct T_fn_80145AB0_var_r5 T_fn_80145AB0_var_r5;
typedef struct T_fn_80145AB0_obj T_fn_80145AB0_obj;
typedef struct T_fn_80145AF0_node T_fn_80145AF0_node;
typedef struct T_fn_80145AF0_found T_fn_80145AF0_found;
typedef struct T_fn_80145B7C_node T_fn_80145B7C_node;
typedef struct T_fn_80145B7C_obj T_fn_80145B7C_obj;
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
typedef struct T_fn_80145AF0_found {
    u8 p0[0x244];
    u8 f244[0x218];
    s32 f45C;
} T_fn_80145AF0_found;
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
#define T_fn_80145660_obj_f0_MEMBERS \
    u8 p0[0x78]; \
    s32 f78; \
    u8 p7C[0x6]; \
    s16 f82; \
    s8 f84;
struct T_fn_80145660_obj_f0 { T_fn_80145660_obj_f0_MEMBERS };
M2C_UNK SlgUnit_Vibrate(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

/* ---- moved from auto/text_80144264.c (functions 0x801455D0-0x80145C34: same original file) ---- */
const char SlgGridCellStrings[59] = "[Error][SLG][GridCell] Not enough memory to add collision.";

void SlgGridCell_Release(void **arg0) {
    M2C_UNK SlgCollisionObj_RemoveFromCell(s32, void **);
    M2C_UNK IzHeap_Free(s32, s32, M2C_UNK);
    extern s32 gSlgMapHeap;
    T_fn_801455D0_e *next;
    T_fn_801455D0_e *e;

    e = *arg0;
    while (e != NULL) {
        next = e->f4;
        *arg0 = next;
        SlgCollisionObj_RemoveFromCell(e->f0, arg0);
        IzHeap_Free(gSlgMapHeap, (s32) e, 0);
        e = next;
    }
    *arg0 = NULL;
}

void SlgGridCell_Init(S80145648 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->fC = -1;
}

s32 SlgGridCell_AddCollision(S80145660 *arg0, T_fn_80145660_obj_f0 *arg1) {
    void *SlgUnits_FindEntryById(S8019F284 *, s32);
    void *IzHeap_Alloc(s32, s32, s32);
    M2C_UNK GnkErrorf(char *, ...);
    extern T_lbl_8056FFBC *gSlgWork;
    extern s32 gSlgMapHeap;
    extern const char SlgGridCellStrings[];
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
            found = SlgUnits_FindEntryById(&gSlgWork->f64_s, arg1->f82);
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
    obj = IzHeap_Alloc(gSlgMapHeap, 8, 0);
    if (obj == NULL) {
        GnkErrorf((char *) SlgGridCellStrings);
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
void SlgGridCell_RemoveCollision(S80145804 *arg0, T_fn_80145804_arg1 *arg1) {
 s32 SlgGridCell_HasUnit(void *const *,T_fn_80145A5C_arg1 *); s32 SlgGridCell_HasAttr(void *const *,s32); s32 SlgGridCell_HasUnitOfKind(void *const *,s32);
 void *SlgUnits_FindEntryById(S8019F284 *,s32); M2C_UNK IzHeap_Free(s32,s32,M2C_UNK);
 extern s32 gSlgMapHeap;
 extern T_lbl_8056FFBC *gSlgWork;
 T_fn_80145804_prev *node; T_fn_80145804_prev *prev=NULL; T_fn_80145660_found *obj; T_fn_80145804_prev *next; s32 empty; s32 type; u32 flags;
 type=arg1->f84; node=*(void **)arg0;
 while(node && *(void **)node!=arg1) { prev=node; node=node->f4; }
 if(node) {
 next=node->f4;
 if(prev) prev->f4=next; else *(void **)arg0=next;
 IzHeap_Free(gSlgMapHeap,(s32)node,0);
 if(type==1) {
 node=*(void **)arg0; empty=1;
 while(node) { { T80145804_e *vT80145804_e = (T80145804_e *)(*(void **)node); if(type==vT80145804_e->f84) { empty=0; break; } } node=node->f4; }
 if(empty && type==1) arg0->f4&=~0x20;
 } else if(type==0) {
 if(arg1->f82<0) obj=NULL; else obj=SlgUnits_FindEntryById(&gSlgWork->f64_s,arg1->f82);
 if(obj) {
 if((obj->fA4&0x80000) && !SlgGridCell_HasUnitOfKind((void *const *)arg0,0)) arg0->f4&=~0x400;
 if((obj->fA4&0x100000) && !SlgGridCell_HasUnitOfKind((void *const *)arg0,1)) arg0->f4&=~0x800;
 if((obj->fA4&0x200000) && !SlgGridCell_HasUnitOfKind((void *const *)arg0,2)) arg0->f4&=~0x1000;
 if(!SlgGridCell_HasUnit((void *const *)arg0,0)) arg0->f4&=~0x10;
 }
 } else if(type==2) {
 flags=arg1->f78;
 if((flags&0xFF000000) && !SlgGridCell_HasAttr((void *const *)arg0,0xFF000000)) arg0->f4&=~0x80;
 if((flags&6) && !SlgGridCell_HasAttr((void *const *)arg0,6)) arg0->f4&=~0x100;
 if((flags&14) && !SlgGridCell_HasAttr((void *const *)arg0,14)) arg0->f4&=~0x200;
 }
 }
}

s32 SlgGridCell_HasUnit(void *const *arg0, T_fn_80145A5C_arg1 *arg1);
s32 SlgGridCell_HasUnit(void *const *arg0, T_fn_80145A5C_arg1 *arg1) {
    T_fn_80145A5C_obj *obj;
    s16 id;
    T_fn_80145A5C_var_r5 *i;

    for (i = *arg0; i != NULL; i = i->f4) {
        obj = *(void **) i;
        if (obj->f84 == 0) {
            id = obj->f82;
            if (id >= 0 && (arg1 == NULL || (u32) id == arg1->f90)) {
                return 1;
            }
        }
    }
    return 0;
}

s32 SlgGridCell_HasAttr(void *const *arg0, s32 arg1);
s32 SlgGridCell_HasAttr(void *const *arg0, s32 arg1) {
    T_fn_80145AB0_obj *obj;
    T_fn_80145AB0_var_r5 *i;

    for (i = *arg0; i != NULL; i = i->f4) {
        obj = *(void **) i;
        if ((s32) obj->f84 == 2 && (arg1 & obj->f78)) {
            return 1;
        }
    }
    return 0;
}

s32 SlgGridCell_HasUnitOfKind(void *const *arg0, s32 arg1);
s32 SlgGridCell_HasUnitOfKind(void *const *arg0, s32 arg1) {
    void *SlgUnits_FindEntryById(S8019F284 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    T_fn_80145AF0_node *node;
    T_fn_80145A5C_obj *obj;
    T_fn_80145AF0_found *found;

    for (node = *arg0; node != NULL; node = node->f4) {
        obj = *(void **) node;
        if (obj->f84 == 0 && obj->f82 >= 0) {
            found = SlgUnits_FindEntryById(&gSlgWork->f64_s, obj->f82);
            if (found != NULL && arg1 == found->f45C) {
                return 1;
            }
        }
    }
    return 0;
}

s32 SlgGridCell_HitUnitCapsule(void *const *arg0, s32 arg1, s32 arg2, u32 arg3) {
    void *SlgUnits_FindEntryById(S8019F284 *, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    s32 IzCollCapsuleCapsule(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    T_fn_80145B7C_obj *obj;
    T_fn_80145AF0_found *found;
    T_fn_80145B7C_node *node;

    for (node = *arg0; node != NULL; node = node->f4) {
        obj = *(void **) node;
        if (arg3 != obj->f7C) {
            obj->f7C = arg3;
            if (obj->f84 == 0 && obj->f82 >= 0) {
                found = SlgUnits_FindEntryById(&gSlgWork->f64_s, obj->f82);
                if (found != NULL && arg1 == found->f45C) {
                    SlgUnit_UpdateTransform(found);
                    if (IzCollCapsuleCapsule((char *)found->f244, arg2) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
/* ---- end of moved functions (pragma state balanced) ---- */