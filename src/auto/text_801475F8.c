/* Functions from 0x801475F8 to 0x8014796C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_804013E8[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

void fn_800F0240(void);
M2C_UNK fn_801476A0(s32 arg0, s32 arg1);
void fn_80147964(s32 arg0);
extern void fn_8019A3D0();
void *lbl_804013E8[0x8] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801476A0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80147964, (void *)fn_8019A3D0, (void *)fn_800F0240 };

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

extern "C" s32 lbl_8056FFBC;

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

struct ListTask {
    u8 pad[0x10];
    virtual ~ListTask();
    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
};

extern "C" M2C_UNK fn_8000D810(void *);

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

void *fn_801475F8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_803DF4E0[];
    
    s32 var_r6;

    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
    var_r6 = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (arg1 != 0) {
        var_r6 = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x14, var_r6);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804013E8);
    M2C_FIELD(arg0, u8 **, 0x14) = ((u8 *)lbl_804013E8) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D414E53;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    return arg0;
}

M2C_UNK fn_801476A0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80147880(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    
    extern u8 lbl_803DF4E0[];

    if (arg0 != 0) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804013E8);
        M2C_FIELD(arg0, u8 **, 0x14) = ((u8 *)lbl_804013E8) + 0xC;
        fn_80147880((void *) arg0);
        fn_8019A2F0((void *) (arg0 + 0x14), 0);
        if (arg0 != 0) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
extern "C" void fn_80147734(void *arg0) {
    ListTask *task;
    ListTask *next;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x10000000) == 0) {
        return;
    } else {
        while ((task = M2C_FIELD(arg0, ListTask **, 0x2C)) != NULL) {
            task->v06();
            task = M2C_FIELD(arg0, ListTask **, 0x2C);
            if (!(M2C_FIELD(task, u32 *, 4) & 0x08000000)) {
                break;
            }
            next = M2C_FIELD(task, ListTask **, 0x28);
            if (task != NULL) {
                delete task;
                M2C_FIELD(arg0, void **, 0x2C) = NULL;
            }
            M2C_FIELD(arg0, ListTask **, 0x2C) = next;
        }
        if (task == NULL) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801477F0(void *arg0) {
    ListTask *task;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x10000000) {
        task = M2C_FIELD(arg0, ListTask **, 0x2C);
        if (task != NULL) {
            task->v07();
        }
    }
}

extern "C" void fn_8014781C(void *arg0) {
    ListTask *task;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x10000000) {
        task = M2C_FIELD(arg0, ListTask **, 0x2C);
        if (task != NULL) {
            task->v08();
        }
    }
}

#pragma cplusplus reset

void fn_80147848(void *arg0) {
    void fn_80147880(void *);
    fn_80147880(arg0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xF7FFFFFF);
}

#pragma cplusplus on
extern "C" void fn_80147880(void *arg0) {
    ListTask *node;
    ListTask *next;

    node = M2C_FIELD(arg0, ListTask **, 0x2C);
    while (node != NULL) {
        next = M2C_FIELD(node, ListTask **, 0x28);
        if (node != NULL) {
            delete node;
        }
        node = next;
    }
    M2C_FIELD(arg0, void **, 0x2C) = NULL;
}
#pragma cplusplus reset

void *fn_801478F4(void *arg0, s32 arg1) {
    void *fn_801C7EB0(s32, s32, void *);
    void *p = M2C_FIELD(arg0, void **, 0x28);
    void *node;
    void *cur;
    void *next;

    node = fn_801C7EB0(M2C_FIELD(p, s32 *, 0x468), arg1, p);
    if (node == NULL) {
        return NULL;
    }
    cur = M2C_FIELD(arg0, void **, 0x2C);
    if (cur == NULL) {
        M2C_FIELD(arg0, void **, 0x2C) = node;
        return node;
    }
    while ((next = M2C_FIELD(cur, void **, 0x28)) != NULL) {
        cur = next;
    }
    M2C_FIELD(cur, void **, 0x28) = node;
    return node;
}

void fn_80147964(s32 arg0) {
    M2C_UNK fn_801476A0();
    fn_801476A0(arg0 - 0x14);
}

