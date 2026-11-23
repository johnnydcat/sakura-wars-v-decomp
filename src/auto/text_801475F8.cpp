/* Functions from 0x801475F8 to 0x8014796C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* S_SelValue8013AC4C_801475F8: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801475F8_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803EC3F8 *f21C;
typedef struct S_SelValue8013AC4C_801475F8 { S_SelValue8013AC4C_801475F8_MEMBERS } S_SelValue8013AC4C_801475F8;
/* Obj804013E8: first parameter of fn_80147848 */
typedef struct Obj804013E8 {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    void *f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    Obj803DFE00V *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} Obj804013E8;
/* Obj804013E8: vtable lbl_804013E8 (auto/text_801475F8.c); ctor/dtor fn_801475F8, fn_801476A0; alloc size 0x30; base Obj803DF4E0 */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804013E8_f28 Obj804013E8_f28;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define Obj804013E8_f28_MEMBERS \
    u8 p0[0x468]; \
    s32 f468;
struct Obj804013E8_f28 { Obj804013E8_f28_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_804013E8[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
M2C_UNK fn_801476A0(Obj804013E8 *arg0, s32 arg1);
void fn_80147964(s32 arg0);
extern void fn_8019A3D0();
void *lbl_804013E8[0x8] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801476A0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80147964, (void *)fn_8019A3D0, (void *)fn_800F0240 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8000D810(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801475F8 *owner, s32 id, s32 variant) {
    T_SelValue8013AC4C_entry *entry;
    u32 index;
    Obj803EC3F8 *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = (T_SelValue8013AC4C_entry *)NULL;
    else entry = (T_SelValue8013AC4C_entry *)(table->f1C + index * 12);
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

void *fn_801475F8(Obj804013E8 *arg0, s32 arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_803DF4E0[];
    
    s32 var_r6;

    arg0->f10 = lbl_803DF4E0;
    var_r6 = arg1;
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    if (arg1 != 0) {
        var_r6 = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x14, var_r6);
    arg0->f10 = ((u8 *)lbl_804013E8);
    arg0->f14 = ((u8 *)lbl_804013E8) + 0xC;
    arg0->f0 = 0x4D414E53;
    arg0->f2C = 0;
    arg0->f28 = arg1;
    return arg0;
}

M2C_UNK fn_801476A0(Obj804013E8 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80147880(Obj804013E8 *);
    M2C_UNK fn_8019A2F0(void *, s32);
    
    extern u8 lbl_803DF4E0[];

    if (arg0 != 0) {
        arg0->f10 = ((u8 *)lbl_804013E8);
        arg0->f14 = ((u8 *)lbl_804013E8) + 0xC;
        fn_80147880(arg0);
        fn_8019A2F0((void *) &arg0->f14, 0);
        if (arg0 != 0) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return (s32)arg0;
}

void fn_80147734(Obj804013E8 *arg0) {
    Obj803DFE00V *task;
    Obj803DFE00V *next;

    if ((arg0->f4 & 0x10000000) == 0) {
        return;
    } else {
        while ((task = arg0->f2C) != NULL) {
            task->m803ABC74();
            task = arg0->f2C;
            if (!(task->f4 & 0x08000000)) {
                break;
            }
            next = (Obj803DFE00V *)task->f28;
            if (task != NULL) {
                delete task;
                arg0->f2C = 0;
            }
            arg0->f2C = next;
        }
        if (task == NULL) {
            arg0->f4 |= 0x08000000;
        }
    }
}
void fn_801477F0(Obj804013E8 *arg0) {
    Obj803DFE00V *task;

    if (arg0->f4 & 0x10000000) {
        task = arg0->f2C;
        if (task != NULL) {
            task->m803ABC78();
        }
    }
}

void fn_8014781C(Obj804013E8 *arg0) {
    Obj803DFE00V *task;

    if (arg0->f4 & 0x10000000) {
        task = arg0->f2C;
        if (task != NULL) {
            task->m803ABC7C();
        }
    }
}

void fn_80147848(Obj804013E8 *arg0) {
    void fn_80147880(Obj804013E8 *);
    fn_80147880(arg0);
    arg0->f4 = (s32) (arg0->f4 & 0xF7FFFFFF);
}

void fn_80147880(Obj804013E8 *arg0) {
    Obj803DFE00V *node;
    Obj803DFE00V *next;

    node = arg0->f2C;
    while (node != NULL) {
        next = ((Obj803DFE00V *)node->f28);
        if (node != NULL) {
            delete node;
        }
        node = next;
    }
    arg0->f2C = 0;
}

void *fn_801478F4(Obj804013E8 *arg0, s32 arg1) {
    void *fn_801C7EB0(s32, s32, void *);
    Obj804013E8_f28 *p = (Obj804013E8_f28 *)arg0->f28;
    Obj803DFE00V *node;
    Obj80406E20 *cur;
    Obj80406E20 *next;

    node = (Obj803DFE00V *)fn_801C7EB0(p->f468, arg1, p);
    if (node == NULL) {
        return NULL;
    }
    cur = (Obj80406E20 *)arg0->f2C;
    if (cur == NULL) {
        arg0->f2C = node;
        return node;
    }
    while ((next = (Obj80406E20 *)cur->f28) != NULL) {
        cur = next;
    }
    cur->f28 = (s32)node;
    return node;
}

void fn_80147964(s32 arg0) {
    M2C_UNK fn_801476A0(Obj804013E8 *, s32);
    ((M2C_UNK (*)(s32))fn_801476A0)(arg0 - 0x14);
}

} /* extern "C" */
