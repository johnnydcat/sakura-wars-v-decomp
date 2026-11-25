/* Functions from 0x801475F8 to 0x8014796C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"
#include "cls/SlgUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* S_SelValue8013AC4C_801475F8: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801475F8_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_801475F8 { S_SelValue8013AC4C_801475F8_MEMBERS } S_SelValue8013AC4C_801475F8;
/* SlgThinkManager: first parameter of SlgThinkManager_Reset */
typedef struct SlgThinkManager {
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
    GnkTaskV *f2C;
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
} SlgThinkManager;
/* SlgThinkManager: vtable SlgThinkManager_vtbl (auto/text_801475F8.c); ctor/dtor SlgThinkManager_ctor, SlgThinkManager_dtor; alloc size 0x30; base IzBase */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804013E8_f28 Obj804013E8_f28;
#define Obj804013E8_f28_MEMBERS \
    u8 p0[0x468]; \
    s32 f468;
struct Obj804013E8_f28 { Obj804013E8_f28_MEMBERS };

extern void *SlgThinkManager_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void SlgMsgNode_OnMessage(void);
M2C_UNK SlgThinkManager_dtor(SlgThinkManager *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgThinkManager_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgThinkManager_dtor_thunk(s32 arg0);
#endif
extern void SlgMsgNode_BroadcastMessage();
void *SlgThinkManager_vtbl[0x8] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkManager_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkManager_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK GnkDelete(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801475F8 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

void *SlgThinkManager_ctor(SlgThinkManager *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    extern u8 IzBase_vtbl[];
    
    s32 var_r6;

    arg0->f10 = IzBase_vtbl;
    var_r6 = arg1;
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    if (arg1 != 0) {
        var_r6 = arg1 + 0x34;
    }
    SlgMsgNode_ctor((s32) &arg0->f14, var_r6);
    arg0->f10 = ((u8 *)SlgThinkManager_vtbl);
    arg0->f14 = (u8 *)&SlgThinkManager_vtbl[3];
    arg0->f0 = 0x4D414E53;
    arg0->f2C = 0;
    arg0->f28 = arg1;
    return arg0;
}

M2C_UNK SlgThinkManager_dtor(SlgThinkManager *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    void SlgThinkManager_Clear(SlgThinkManager *);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    
    extern u8 IzBase_vtbl[];

    if (arg0 != 0) {
        arg0->f10 = ((u8 *)SlgThinkManager_vtbl);
        arg0->f14 = (u8 *)&SlgThinkManager_vtbl[3];
        SlgThinkManager_Clear(arg0);
        SlgMsgNode_dtor((void *) &arg0->f14, 0);
        if (arg0 != 0) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete((void *) arg0);
        }
    }
    return (s32)arg0;
}

void SlgThinkManager_Phase2(SlgThinkManager *arg0) {
    GnkTaskV *task;
    GnkTaskV *next;

    if ((arg0->f4 & 0x10000000) == 0) {
        return;
    } else {
        while ((task = arg0->f2C) != NULL) {
            task->m803ABC74();
            task = arg0->f2C;
            if (!(task->f4 & 0x08000000)) {
                break;
            }
            next = (GnkTaskV *)task->f28;
            if (task != NULL) {
                SWV_VDELETE(task);
                arg0->f2C = 0;
            }
            arg0->f2C = next;
        }
        if (task == NULL) {
            arg0->f4 |= 0x08000000;
        }
    }
}
void SlgThinkManager_Phase3(SlgThinkManager *arg0) {
    GnkTaskV *task;

    if (arg0->f4 & 0x10000000) {
        task = arg0->f2C;
        if (task != NULL) {
            task->m803ABC78();
        }
    }
}

void SlgThinkManager_Phase4(SlgThinkManager *arg0) {
    GnkTaskV *task;

    if (arg0->f4 & 0x10000000) {
        task = arg0->f2C;
        if (task != NULL) {
            task->m803ABC7C();
        }
    }
}

void SlgThinkManager_Reset(SlgThinkManager *arg0) {
    void SlgThinkManager_Clear(SlgThinkManager *);
    SlgThinkManager_Clear(arg0);
    arg0->f4 = (s32) (arg0->f4 & 0xF7FFFFFF);
}

void SlgThinkManager_Clear(SlgThinkManager *arg0) {
    GnkTaskV *node;
    GnkTaskV *next;

    node = arg0->f2C;
    while (node != NULL) {
        next = ((GnkTaskV *)node->f28);
        if (node != NULL) {
            SWV_VDELETE(node);
        }
        node = next;
    }
    arg0->f2C = 0;
}

void *SlgThinkManager_AddThink(SlgThinkManager *arg0, s32 arg1) {
    void *fn_801C7EB0(s32, s32, void *);
    Obj804013E8_f28 *p = (Obj804013E8_f28 *)arg0->f28;
    GnkTaskV *node;
    SlgUnit *cur;
    SlgUnit *next;

    node = (GnkTaskV *)fn_801C7EB0(p->f468, arg1, p);
    if (node == NULL) {
        return NULL;
    }
    cur = (SlgUnit *)arg0->f2C;
    if (cur == NULL) {
        arg0->f2C = node;
        return node;
    }
    while ((next = (SlgUnit *)cur->f28) != NULL) {
        cur = next;
    }
    cur->f28 = (s32)node;
    return node;
}

#ifdef TARGET_PC
void SlgThinkManager_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgThinkManager_dtor_thunk(s32 arg0) {
#endif
    M2C_UNK SlgThinkManager_dtor(SlgThinkManager *, s32);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgThinkManager_dtor)(arg0 - 0x14, arg1);
#else
    ((M2C_UNK (*)(s32))SlgThinkManager_dtor)(arg0 - 0x14);
#endif
}

} /* extern "C" */
