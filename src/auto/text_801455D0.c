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
    void *f0; \
    s32 f4;
typedef struct S80145660 { S80145660_MEMBERS } S80145660;
/* S80145804: first parameter of fn_80145804 */
#define S80145804_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S80145804 { S80145804_MEMBERS } S80145804;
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
    void *e;

    e = *arg0;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 4);
        *arg0 = next;
        fn_8017515C(M2C_FIELD(e, s32 *, 0), arg0);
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

s32 fn_80145660(S80145660 *arg0, void *arg1) {
    void *fn_8019F1A4(s32, s32);
    void *fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF9C;
    extern const char lbl_803BF870[];
    void *node;
    void *found;
    void *obj;
    s32 flags;
    s8 type;

    for (node = arg0->f0; node != NULL; node = M2C_FIELD(node, void **, 4)) {
        if (M2C_FIELD(node, void **, 0) == arg1) {
            return 0;
        }
    }
    type = M2C_FIELD(arg1, s8 *, 0x84);
    if (type == 0) {
        if (M2C_FIELD(arg1, s16 *, 0x82) < 0) {
            found = NULL;
        } else {
            found = fn_8019F1A4(lbl_8056FFBC + 0x64, M2C_FIELD(arg1, s16 *, 0x82));
        }
        if (found == NULL) {
            arg0->f4 |= 0x10;
        } else {
            if (M2C_FIELD(found, u32 *, 0xA4) & 0x80000) {
                arg0->f4 |= 0x410;
            }
            if (M2C_FIELD(found, u32 *, 0xA4) & 0x100000) {
                arg0->f4 |= 0x810;
            }
            if (M2C_FIELD(found, u32 *, 0xA4) & 0x200000) {
                arg0->f4 |= 0x1010;
            }
        }
    } else if (type == 1) {
        arg0->f4 |= 0x20;
    } else if (type == 2) {
        flags = M2C_FIELD(arg1, s32 *, 0x78);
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
    M2C_FIELD(obj, s32 *, 4) = 0;
    M2C_FIELD(obj, void **, 0) = arg1;
    M2C_FIELD(obj, void **, 4) = arg0->f0;
    arg0->f0 = obj;
    return 1;
}

void fn_80145804(void *arg0, void *arg1) {
 s32 fn_80145A5C(void *const *,void *); s32 fn_80145AB0(void *const *,s32); s32 fn_80145AF0(void *const *,s32);
 void *fn_8019F1A4(s32,s32); M2C_UNK fn_8037D388(s32,s32,M2C_UNK);
 extern s32 lbl_8056FF9C;
 extern s32 lbl_8056FFBC;
 void *node; void *prev=NULL; void *obj; void *next; s32 empty; s32 type; u32 flags;
 type=M2C_FIELD(arg1,s8 *,0x84); node=*(void **)arg0;
 while(node && *(void **)node!=arg1) { prev=node; node=M2C_FIELD(node,void **,4); }
 if(node) {
 next=M2C_FIELD(node,void **,4);
 if(prev) M2C_FIELD(prev,void **,4)=next; else *(void **)arg0=next;
 fn_8037D388(lbl_8056FF9C,(s32)node,0);
 if(type==1) {
 node=*(void **)arg0; empty=1;
 while(node) { if(type==M2C_FIELD(*(void **)node,s8 *,0x84)) { empty=0; break; } node=M2C_FIELD(node,void **,4); }
 if(empty && type==1) ((S80145804 *)arg0)->f4&=~0x20;
 } else if(type==0) {
 if(M2C_FIELD(arg1,s16 *,0x82)<0) obj=NULL; else obj=fn_8019F1A4(lbl_8056FFBC+0x64,M2C_FIELD(arg1,s16 *,0x82));
 if(obj) {
 if((M2C_FIELD(obj,u32 *,0xA4)&0x80000) && !fn_80145AF0(arg0,0)) ((S80145804 *)arg0)->f4&=~0x400;
 if((M2C_FIELD(obj,u32 *,0xA4)&0x100000) && !fn_80145AF0(arg0,1)) ((S80145804 *)arg0)->f4&=~0x800;
 if((M2C_FIELD(obj,u32 *,0xA4)&0x200000) && !fn_80145AF0(arg0,2)) ((S80145804 *)arg0)->f4&=~0x1000;
 if(!fn_80145A5C(arg0,0)) ((S80145804 *)arg0)->f4&=~0x10;
 }
 } else if(type==2) {
 flags=M2C_FIELD(arg1,u32 *,0x78);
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

    for (var_r5 = *arg0; var_r5 != NULL; var_r5 = M2C_FIELD(var_r5, void **, 4)) {
        obj = *(void **) var_r5;
        if (M2C_FIELD(obj, s8 *, 0x84) == 0) {
            id = M2C_FIELD(obj, s16 *, 0x82);
            if (id >= 0 && (arg1 == NULL || (u32) id == M2C_FIELD(arg1, u32 *, 0x90))) {
                return 1;
            }
        }
    }
    return 0;
}

s32 fn_80145AB0(void *const *arg0, s32 arg1);
s32 fn_80145AB0(void *const *arg0, s32 arg1) {
    void *obj;
    void *var_r5;

    for (var_r5 = *arg0; var_r5 != NULL; var_r5 = M2C_FIELD(var_r5, void **, 4)) {
        obj = *(void **) var_r5;
        if ((s32) M2C_FIELD(obj, u8 *, 0x84) == 2 && (arg1 & M2C_FIELD(obj, s32 *, 0x78))) {
            return 1;
        }
    }
    return 0;
}

s32 fn_80145AF0(void *const *arg0, s32 arg1);
s32 fn_80145AF0(void *const *arg0, s32 arg1) {
    void *fn_8019F1A4(s32, s32);
    extern s32 lbl_8056FFBC;
    void *node;
    void *obj;
    void *found;

    for (node = *arg0; node != NULL; node = M2C_FIELD(node, void **, 4)) {
        obj = *(void **) node;
        if (M2C_FIELD(obj, s8 *, 0x84) == 0 && M2C_FIELD(obj, s16 *, 0x82) >= 0) {
            found = fn_8019F1A4(lbl_8056FFBC + 0x64, M2C_FIELD(obj, s16 *, 0x82));
            if (found != NULL && arg1 == M2C_FIELD(found, s32 *, 0x45C)) {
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
    void *obj;
    void *found;
    void *node;

    for (node = *arg0; node != NULL; node = M2C_FIELD(node, void **, 4)) {
        obj = *(void **) node;
        if (arg3 != M2C_FIELD(obj, u32 *, 0x7C)) {
            M2C_FIELD(obj, u32 *, 0x7C) = arg3;
            if (M2C_FIELD(obj, s8 *, 0x84) == 0 && M2C_FIELD(obj, s16 *, 0x82) >= 0) {
                found = fn_8019F1A4(lbl_8056FFBC + 0x64, M2C_FIELD(obj, s16 *, 0x82));
                if (found != NULL && arg1 == M2C_FIELD(found, s32 *, 0x45C)) {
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