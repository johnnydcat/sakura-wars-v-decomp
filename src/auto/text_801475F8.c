/* Functions from 0x801475F8 to 0x8014796C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_801475F8_f21C: object pointed to by S_SelValue8013AC4C_801475F8.f21C (pointee struct, s52) */
#define S_SelValue8013AC4C_801475F8_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_SelValue8013AC4C_801475F8_f21C { S_SelValue8013AC4C_801475F8_f21C_MEMBERS } S_SelValue8013AC4C_801475F8_f21C;
/* S_SelValue8013AC4C_801475F8: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801475F8_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_801475F8_f21C *f21C;
typedef struct S_SelValue8013AC4C_801475F8 { S_SelValue8013AC4C_801475F8_MEMBERS } S_SelValue8013AC4C_801475F8;
/* S80147848: first parameter of fn_80147848 */
#define S80147848_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80147848 { S80147848_MEMBERS } S80147848;
/* Obj804013E8: vtable lbl_804013E8 (auto/text_801475F8.c); ctor/dtor fn_801475F8, fn_801476A0; alloc size 0x30; base Obj803DF4E0 */
#define Obj804013E8_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj804013E8 { Obj804013E8_MEMBERS } Obj804013E8;

extern void *lbl_804013E8[];
M2C_UNK fn_801C19C8(void *, s32);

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
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801475F8 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    S_SelValue8013AC4C_801475F8_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= M2C_FIELD(table->f18, u32 *, 8)) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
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

M2C_UNK fn_801476A0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80147880(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    
    extern u8 lbl_803DF4E0[];

    if (arg0 != 0) {
        ((Obj804013E8 *)arg0)->f10 = ((u8 *)lbl_804013E8);
        ((Obj804013E8 *)arg0)->f14 = ((u8 *)lbl_804013E8) + 0xC;
        fn_80147880((void *) arg0);
        fn_8019A2F0((void *) (arg0 + 0x14), 0);
        if (arg0 != 0) {
            ((Obj804013E8 *)arg0)->f10 = lbl_803DF4E0;
            ((Obj804013E8 *)arg0)->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80147734(Obj804013E8 *arg0) {
    ListTask *task;
    ListTask *next;

    if ((arg0->f4 & 0x10000000) == 0) {
        return;
    } else {
        while ((task = (ListTask *)arg0->f2C) != NULL) {
            task->v06();
            task = (ListTask *)arg0->f2C;
            if (!(((Obj80406E20 *)task)->f4 & 0x08000000)) {
                break;
            }
            next = (ListTask *)((Obj80406E20 *)task)->f28;
            if (task != NULL) {
                delete task;
                arg0->f2C = NULL;
            }
            arg0->f2C = next;
        }
        if (task == NULL) {
            arg0->f4 |= 0x08000000;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801477F0(Obj804013E8 *arg0) {
    ListTask *task;

    if (arg0->f4 & 0x10000000) {
        task = (ListTask *)arg0->f2C;
        if (task != NULL) {
            task->v07();
        }
    }
}

extern "C" void fn_8014781C(Obj804013E8 *arg0) {
    ListTask *task;

    if (arg0->f4 & 0x10000000) {
        task = (ListTask *)arg0->f2C;
        if (task != NULL) {
            task->v08();
        }
    }
}

#pragma cplusplus reset

void fn_80147848(S80147848 *arg0) {
    void fn_80147880(void *);
    fn_80147880(arg0);
    arg0->f4 = (s32) (arg0->f4 & 0xF7FFFFFF);
}

#pragma cplusplus on
extern "C" void fn_80147880(void *arg0) {
    ListTask *node;
    ListTask *next;

    node = (ListTask *)((Obj804013E8 *)arg0)->f2C;
    while (node != NULL) {
        next = M2C_FIELD(node, ListTask **, 0x28);
        if (node != NULL) {
            delete node;
        }
        node = next;
    }
    ((Obj804013E8 *)arg0)->f2C = NULL;
}
#pragma cplusplus reset

void *fn_801478F4(Obj804013E8 *arg0, s32 arg1) {
    void *fn_801C7EB0(s32, s32, void *);
    void *p = (void *)arg0->f28;
    void *node;
    Obj80406E20 *cur;
    void *next;

    node = fn_801C7EB0(M2C_FIELD(p, s32 *, 0x468), arg1, p);
    if (node == NULL) {
        return NULL;
    }
    cur = arg0->f2C;
    if (cur == NULL) {
        arg0->f2C = node;
        return node;
    }
    while ((next = (void *)cur->f28) != NULL) {
        cur = next;
    }
    cur->f28 = (s32)node;
    return node;
}

void fn_80147964(s32 arg0) {
    M2C_UNK fn_801476A0();
    fn_801476A0(arg0 - 0x14);
}

