/* Functions from 0x801455D0 to 0x80145C34, cut from text_80144264.c: an original source file of their own (they follow the end of the previous file's compiler-generated tail). */
#include "common.h"
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" s32 lbl_8056FFBC;

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

extern "C" const s32 lbl_803BCA40[];

extern "C" M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

extern "C" f32 fn_800B4758(s32);

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma cplusplus off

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

void fn_80145648(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = -1;
}

s32 fn_80145660(void *arg0, void *arg1) {
    void *fn_8019F1A4(s32, s32);
    void *fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern s32 lbl_8056FFBC, lbl_8056FF9C;
    extern const char lbl_803BF870[];
    void *node;
    void *found;
    void *obj;
    s32 flags;
    s8 type;

    for (node = M2C_FIELD(arg0, void **, 0); node != NULL; node = M2C_FIELD(node, void **, 4)) {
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
            M2C_FIELD(arg0, s32 *, 4) |= 0x10;
        } else {
            if (M2C_FIELD(found, u32 *, 0xA4) & 0x80000) {
                M2C_FIELD(arg0, s32 *, 4) |= 0x410;
            }
            if (M2C_FIELD(found, u32 *, 0xA4) & 0x100000) {
                M2C_FIELD(arg0, s32 *, 4) |= 0x810;
            }
            if (M2C_FIELD(found, u32 *, 0xA4) & 0x200000) {
                M2C_FIELD(arg0, s32 *, 4) |= 0x1010;
            }
        }
    } else if (type == 1) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x20;
    } else if (type == 2) {
        flags = M2C_FIELD(arg1, s32 *, 0x78);
        if (flags & 0xFF000000) {
            M2C_FIELD(arg0, s32 *, 4) |= 0xC0;
        }
        if (flags & 6) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x140;
        }
        if (flags & 0xE) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x240;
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
    M2C_FIELD(obj, void **, 4) = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0) = obj;
    return 1;
}

void fn_80145804(void *arg0, void *arg1) {
 s32 fn_80145A5C(void *const *,void *); s32 fn_80145AB0(void *const *,s32); s32 fn_80145AF0(void *const *,s32);
 void *fn_8019F1A4(s32,s32); M2C_UNK fn_8037D388(s32,s32,M2C_UNK);
 extern s32 lbl_8056FF9C,lbl_8056FFBC;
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
 if(empty && type==1) M2C_FIELD(arg0,u32 *,4)&=~0x20;
 } else if(type==0) {
 if(M2C_FIELD(arg1,s16 *,0x82)<0) obj=NULL; else obj=fn_8019F1A4(lbl_8056FFBC+0x64,M2C_FIELD(arg1,s16 *,0x82));
 if(obj) {
 if((M2C_FIELD(obj,u32 *,0xA4)&0x80000) && !fn_80145AF0(arg0,0)) M2C_FIELD(arg0,u32 *,4)&=~0x400;
 if((M2C_FIELD(obj,u32 *,0xA4)&0x100000) && !fn_80145AF0(arg0,1)) M2C_FIELD(arg0,u32 *,4)&=~0x800;
 if((M2C_FIELD(obj,u32 *,0xA4)&0x200000) && !fn_80145AF0(arg0,2)) M2C_FIELD(arg0,u32 *,4)&=~0x1000;
 if(!fn_80145A5C(arg0,0)) M2C_FIELD(arg0,u32 *,4)&=~0x10;
 }
 } else if(type==2) {
 flags=M2C_FIELD(arg1,u32 *,0x78);
 if((flags&0xFF000000) && !fn_80145AB0(arg0,0xFF000000)) M2C_FIELD(arg0,u32 *,4)&=~0x80;
 if((flags&6) && !fn_80145AB0(arg0,6)) M2C_FIELD(arg0,u32 *,4)&=~0x100;
 if((flags&14) && !fn_80145AB0(arg0,14)) M2C_FIELD(arg0,u32 *,4)&=~0x200;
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