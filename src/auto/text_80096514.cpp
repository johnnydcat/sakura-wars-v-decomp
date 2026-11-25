/* Functions from 0x80096514 to 0x80097670, a part of text_80096048.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/IzBase.h"
#include "cls/MrsResObject.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_MrsResSlot_Release_arg0: first parameter of MrsResSlot_Release */
typedef struct T_MrsResSlot_Release_arg0 {
    u8 p0[0x4];
    GnkTaskV *f4;
} T_MrsResSlot_Release_arg0;
/* MrsResSet: first parameter of MrsResSet_Setup, MrsResSet_LinkParent */
/* the 0x28-byte slot objects of MrsResSet (constructed by MrsResSlot_ctor) */
typedef struct MrsResSet {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    struct MrsResSlot *f34;
    struct MrsResSlot **f38;
    s32 f3C;
    void *f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    u8 f50[0xE4];
    s32 f134;
    u8 p138[0x8];
    s32 f140;
    u8 p144[0x1C];
    f32 f160;
} MrsResSet;
/* MrsResObjFactory: vtable MrsResObjFactory_vtbl (auto/text_80096514.c); ctor/dtor MrsResObjFactory_ctor, MrsResObjFactory_dtor */
#define MrsResObjFactory_MEMBERS \
    u8 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct MrsResObjFactory { MrsResObjFactory_MEMBERS } MrsResObjFactory;
/* MrsResSlot: vtable MrsResSlot_vtbl (auto/text_80096514.c); ctor/dtor MrsResSlot_ctor, MrsResSlot_dtor */
typedef struct MrsResSlot {
    u8 *f0;
    struct V_fn_80096F90_arg0 *f4;
    struct T_80096514_4 *f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
} MrsResSlot;
/* MrsResSet: vtable MrsResSet_vtbl (auto/text_80096514.c); ctor/dtor MrsResSet_ctor, MrsResSet_dtor; alloc size 0x164; base GnkTask */
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsResSlot_Setup_arg2 T_MrsResSlot_Setup_arg2;
typedef struct T_MrsResSlot_GetParts_ret T_MrsResSlot_GetParts_ret;
typedef struct T_MrsResSet_SetPriorities_item T_MrsResSet_SetPriorities_item;
typedef struct T_80096514_4 T_80096514_4;
#define T_MrsResSlot_Setup_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x8];
struct T_MrsResSlot_Setup_arg2 { T_MrsResSlot_Setup_arg2_MEMBERS };
#define T_MrsResSlot_GetParts_ret_MEMBERS \
    u8 p0[0xDC]; \
    s32 fDC; \
    s32 fE0; \
    u8 pE4[0xC]; \
    s32 fF0;
struct T_MrsResSlot_GetParts_ret { T_MrsResSlot_GetParts_ret_MEMBERS };
#define T_MrsResSet_SetPriorities_item_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
struct T_MrsResSet_SetPriorities_item { T_MrsResSet_SetPriorities_item_MEMBERS };
typedef struct T_80096514_4 {
    u8 p0[0x44];
    struct V_fn_80096F90_arg0 *f44;
} T_80096514_4;
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

typedef struct FactoryEntry {
    s32 (*create)(s32);
    u32 id;
} FactoryEntry;

typedef struct FactoryTable {
    u8 pad[4];
    FactoryEntry *entries;
    s32 count;
    s32 capacity;
} FactoryTable;

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Obj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
    void slot4() { return SWV_VFN(swv_vt_Obj, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_Obj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Obj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Obj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Obj, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_Obj, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_Obj, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_Obj, 0x34, void (*)(void *))((void *)this); }
    s32 accepts(s32 a0) { return SWV_VFN(swv_vt_Obj, 0x38, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
    virtual s32 accepts(s32);
#endif
};
struct GetObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_GetObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_GetObj, 0x8, void (*)(void *))((void *)this); }
    s32 get() { return SWV_VFN(swv_vt_GetObj, 0xC, s32 (*)(void *))((void *)this); }
#else
    virtual void v0();
    virtual s32 get();
#endif
};
struct Msg {
    s32 id;
    s32 count;
    s32 args[8];
};
s32 MrsResObject_Command(struct V_fn_80096F90_arg0 *, Msg *);
struct MsgTarget;
struct MsgEntry {
    u32 id;
    s32 unk4;
#ifdef TARGET_PC
    swv_ptmf handler;
#else
    s32 (MsgTarget::*handler)(Msg *);
#endif
};

M2C_UNK GnkDelete(void *);
s32 GnkNewArray(s32);
s32 MrsResSlot_GetParts(MrsResSlot *);
s32 MrsResSlot_Command2(MrsResSlot *, s32, s32 *, s32 *);
void MrsResSet_LinkParent(MrsResSet *, s32);
void MrsResSet_SetPriorities(MrsResSet *);
void IzMemCopy(void *, void *, s32);

void *GnkNew(s32);
M2C_UNK MrsCallbackObj_ctor(void *, s32);
M2C_UNK MrsTextObj_ctor(void *, s32);
void *MrsSpriteObj_ctor(void *, s32);
M2C_UNK GnkDeleteArray(s32);

void MrsResObjFactory_RegisterDefaults(MrsResObjFactory *);
#ifdef TARGET_PC
void *MrsResObjFactory_CreateSprite(s32);
#else
void MrsResObjFactory_CreateSprite(s32);
#endif
#ifdef TARGET_PC
void *MrsResObjFactory_CreateEffect(s32);
#else
void MrsResObjFactory_CreateEffect(s32);
#endif
#ifdef TARGET_PC
void *MrsResObjFactory_CreateCallback(s32);
#else
void MrsResObjFactory_CreateCallback(s32);
#endif
#ifdef TARGET_PC
void *MrsResObjFactory_CreateText(s32);
#else
void MrsResObjFactory_CreateText(s32);
#endif
#ifdef TARGET_PC
void *MrsResObjFactory_CreateSprite2(s32);
#else
void MrsResObjFactory_CreateSprite2(s32);
#endif

void * MrsResList_ctor(void *arg0, s32 arg1);

s32 MrsResList_FindResource(void *arg0, s32 arg1);

void *MrsResObjFactory_ctor(MrsResObjFactory *arg0) {
    extern void *MrsResObjFactory_vtbl[];

    arg0->f0 = (u8 *)MrsResObjFactory_vtbl;
    arg0->f4 = GnkNewArray(0x50);
    arg0->f8 = 0;
    arg0->fC = 0xA;
    MrsResObjFactory_RegisterDefaults(arg0);
    return arg0;
}

void *MrsResObjFactory_dtor(MrsResObjFactory *arg0, s32 arg1) {
    extern void *MrsResObjFactory_vtbl[];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f4;
        arg0->f0 = (u8 *)MrsResObjFactory_vtbl;
        if (temp_r0 != 0) {
            GnkDeleteArray(temp_r0);
            arg0->f4 = 0;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 MrsResObjFactory_Create(FactoryTable *arg0, s32 arg1, u32 arg2) {
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        if (arg2 == arg0->entries[i].id) {
            return arg0->entries[i].create(arg1);
        }
    }
    return 0;
}

void MrsResObjFactory_Register(MrsResObjFactory *arg0, s32 arg1, void (*arg2)(s32)) {
    FactoryTable *table = (FactoryTable *) arg0;
    s32 i;
    FactoryEntry *entries;

    for (i = 0; i < table->count; i++) {
        if ((u32) arg1 == table->entries[i].id) {
            table->entries[i].create = (s32 (*)(s32)) arg2;
            return;
        }
    }
    while (table->count >= table->capacity) {
        entries = (FactoryEntry *) GnkNewArray((table->capacity + 10) * 8);
        IzMemCopy(entries, table->entries, table->count * 8);
        if (table->entries != 0) {
            GnkDeleteArray((s32) table->entries);
            table->entries = 0;
        }
        table->entries = entries;
        table->capacity += 10;
    }
    table->entries[table->count].id = arg1;
    table->entries[table->count].create = (s32 (*)(s32)) arg2;
    table->count++;
}

void MrsResObjFactory_RegisterDefaults(MrsResObjFactory *arg0) {
#ifdef TARGET_PC
    MrsResObjFactory_Register(arg0, 1, (void (*)(s32))MrsResObjFactory_CreateSprite); /* PC: the creators return the object */
#else
    MrsResObjFactory_Register(arg0, 1, MrsResObjFactory_CreateSprite);
#endif
#ifdef TARGET_PC
    MrsResObjFactory_Register(arg0, 2, (void (*)(s32))MrsResObjFactory_CreateEffect); /* PC: the creators return the object */
#else
    MrsResObjFactory_Register(arg0, 2, MrsResObjFactory_CreateEffect);
#endif
#ifdef TARGET_PC
    MrsResObjFactory_Register(arg0, 5, (void (*)(s32))MrsResObjFactory_CreateCallback); /* PC: the creators return the object */
#else
    MrsResObjFactory_Register(arg0, 5, MrsResObjFactory_CreateCallback);
#endif
#ifdef TARGET_PC
    MrsResObjFactory_Register(arg0, 3, (void (*)(s32))MrsResObjFactory_CreateText); /* PC: the creators return the object */
#else
    MrsResObjFactory_Register(arg0, 3, MrsResObjFactory_CreateText);
#endif
#ifdef TARGET_PC
    MrsResObjFactory_Register(arg0, 4, (void (*)(s32))MrsResObjFactory_CreateSprite2); /* PC: the creators return the object */
#else
    MrsResObjFactory_Register(arg0, 4, MrsResObjFactory_CreateSprite2);
#endif
}

#ifdef TARGET_PC
void * MrsResObjFactory_CreateSprite(s32 arg0) {
#else
void MrsResObjFactory_CreateSprite(s32 arg0) {
#endif
    void *temp_r3;

    temp_r3 = GnkNew(0x20);
    if (temp_r3 != NULL) {
        MrsSpriteObj_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

void *MrsEffectObj_ctor(void *, s32);
#ifdef TARGET_PC
void * MrsResObjFactory_CreateEffect(s32 arg0) {
#else
void MrsResObjFactory_CreateEffect(s32 arg0) {
#endif
    void *temp_r3;

    temp_r3 = GnkNew(0x2C);
    if (temp_r3 != NULL) {
        MrsEffectObj_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsResObjFactory_CreateCallback(s32 arg0) {
#else
void MrsResObjFactory_CreateCallback(s32 arg0) {
#endif
    void *temp_r3;

    temp_r3 = GnkNew(0x134);
    if (temp_r3 != 0) {
        MrsCallbackObj_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsResObjFactory_CreateText(s32 arg0) {
#else
void MrsResObjFactory_CreateText(s32 arg0) {
#endif
    void *temp_r3;

    temp_r3 = GnkNew(0x1D4);
    if (temp_r3 != 0) {
        MrsTextObj_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

#ifdef TARGET_PC
void * MrsResObjFactory_CreateSprite2(s32 arg0) {
#else
void MrsResObjFactory_CreateSprite2(s32 arg0) {
#endif
    MrsSpriteObj *var_r3;

    var_r3 = (MrsSpriteObj *)GnkNew(0x20);
    if (var_r3 != NULL) {
        var_r3 = (MrsSpriteObj *)MrsSpriteObj_ctor(var_r3, arg0);
    }
    var_r3->f4 = (s32) (var_r3->f4 | 0x8000);
#ifdef TARGET_PC
    return (void *)var_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

void MrsResObjFactory_SetDefault(s32 arg0) {
    extern s32 gMrsResObjFactory;
    gMrsResObjFactory = arg0;
}

void MrsResObjFactory_ClearDefault(void) {
    extern s32 gMrsResObjFactory;
    gMrsResObjFactory = 0;
}

s32 MrsResObjFactory_GetDefault(void) {
    extern s32 gMrsResObjFactory;
    return gMrsResObjFactory;
}

void MrsResObject_ctor(MrsResObject *arg0, s32 arg1) {
    extern void *MrsResObject_vtbl[];
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = (u8 *)MrsResObject_vtbl;
    arg0->f14 = arg1;
    arg0->f18 = 0;
}

void *MrsResObject_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void MrsResSlot_ctor(MrsResSlot *arg0) {
    extern void *MrsResSlot_vtbl[];

    arg0->f0 = (u8 *)MrsResSlot_vtbl;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = -1;
    arg0->f24 = 0;
    arg0->f1C = -1;
}

void *MrsResSlot_dtor(MrsResSlot *arg0, s32 arg1) {
    extern void *MrsResSlot_vtbl[];
    GnkTaskV *child;

    if (arg0 != NULL) {
        child = (GnkTaskV *)arg0->f4;
        arg0->f0 = (u8 *)MrsResSlot_vtbl;
        if (child != NULL) {
            SWV_VDELETE(child);
            arg0->f4 = 0;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void MrsResSlot_Release(T_MrsResSlot_Release_arg0 *arg0) {
    GnkTaskV *child = arg0->f4;

    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f4 = 0;
    }
}

void MrsResSlot_Reload(MrsResSlot *arg0, s32 arg1) {
    void MrsResSlot_Setup(MrsResSlot *, MrsResSet *, T_MrsResSlot_Setup_arg2 *, s32);

    if (arg0->f4 == 0) {
        MrsResSlot_Setup(arg0, (MrsResSet *)arg0->f8, (T_MrsResSlot_Setup_arg2 *)(&arg0->fC), arg1);
    }
}

void MrsResSlot_Setup(MrsResSlot *arg0, MrsResSet *arg1, T_MrsResSlot_Setup_arg2 *arg2, s32 arg3) {
    s32 spC;
    s32 sp8;
    Obj *obj;
    GnkTaskV *child;
    V_fn_80096F90_arg0 *ret;
    s32 id;

    child = (GnkTaskV *)arg0->f4;
    if (child != 0) {
        SWV_VDELETE(child);
        arg0->f4 = 0;
    }
    arg0->f8 = (T_80096514_4 *)arg1;
    if (arg1 != 0) {
        obj = 0;
        if (arg2->f4 >= 0) {
            obj = (Obj *) MrsResList_FindResource(arg1->f40, arg2->f4);
            if (obj == 0 || obj->accepts(arg2->f0) == 0) {
                goto fail;
            }
        }
        ret = arg0->f8->f44;
        ret = (V_fn_80096F90_arg0 *)(MrsResObjFactory_Create((FactoryTable *) (ret != 0 ? ret : PC_CAST(V_fn_80096F90_arg0 *) MrsResObjFactory_GetDefault()), (s32) arg0, ((u32)arg2->f0)));
        if (ret == 0) {
            goto fail;
        }
        arg0->f4 = ret;
        sp8 = arg2->f8;
        spC = (s32) obj;
        MrsResSlot_Command2(arg0, 1, &spC, &sp8);
        ((T_MrsResSlot_GetParts_ret *)MrsResSlot_GetParts(arg0))->fF0 |= 0x1000;
        id = arg2->f10;
        if ((u32) id >= 0xFFFFFF && id != -1) {
            ((T_MrsResSlot_GetParts_ret *)MrsResSlot_GetParts(arg0))->fE0 = id;
        } else {
            ((T_MrsResSlot_GetParts_ret *)MrsResSlot_GetParts(arg0))->fDC = id;
        }
        IzMemCopy(&arg0->fC, arg2, 0x1C);
        if (arg3 >= 0) {
            MrsResSet_LinkParent(arg1, arg3);
        }
        MrsResSet_SetPriorities(arg1);
        return;
fail:
        arg0->fC = 0;
        arg0->f10 = 0;
        arg0->f14 = 0;
        arg0->f18 = -1;
        arg0->f24 = 0;
        arg0->f1C = -1;
    }
}
s32 MrsResSlot_GetParts(MrsResSlot *arg0) {
    GetObj *obj = (GetObj *)arg0->f4;

    if (obj != NULL) {
        return obj->get();
    }
    return 0;
}

s32 MrsResObject_GetParts(void) {
    return 0;
}

s32 MrsResSlot_Command0(MrsResSlot *arg0, s32 arg1) {
    Msg msg;
    s32 *p;

    if (arg0->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 0;
    return MrsResObject_Command(arg0->f4, &msg);
}

s32 MrsResSlot_Command1(MrsResSlot *arg0, s32 arg1, s32 *arg2) {
    Msg msg;
    s32 *p;

    if (arg0->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 1;
    msg.args[0] = *arg2;
    return MrsResObject_Command(arg0->f4, &msg);
}

s32 MrsResSlot_Command2(MrsResSlot *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    Msg msg;
    s32 *p;

    if (arg0->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 2;
    msg.args[0] = *arg2;
    msg.args[1] = *arg3;
    return MrsResObject_Command(arg0->f4, &msg);
}

s32 MrsResSlot_Command3(MrsResSlot *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    Msg msg;
    s32 *p;

    if (arg0->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 3;
    msg.args[0] = *arg2;
    msg.args[1] = *arg3;
    msg.args[2] = *arg4;
    return MrsResObject_Command(arg0->f4, &msg);
}

s32 MrsResSlot_Command4(MrsResSlot *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    Msg msg;
    s32 *p;

    if (arg0->f4 == 0) {
        return 0;
    }
    msg.args[0] = 0;
    for (p = msg.args + 1; p < msg.args + 8; p++) {
        *p = 0;
    }
    msg.id = arg1;
    msg.count = 4;
    msg.args[0] = *arg2;
    msg.args[1] = *arg3;
    msg.args[2] = *arg4;
    msg.args[3] = *arg5;
    return MrsResObject_Command(arg0->f4, &msg);
}

void GnkErrorf(const char *, ...);
extern const char lbl_803B8850[];
typedef struct V_fn_80096F90_arg0 {
    u8 p0[0x18];
    MsgEntry * f18;
} V_fn_80096F90_arg0;
s32 MrsResObject_Command(V_fn_80096F90_arg0 *arg0, Msg *msg) {
    MsgTarget *self = (MsgTarget *)arg0;
    MsgEntry *e = arg0->f18;

    while (e->unk4 != 0) {
        if (e->id == msg->id) {
#ifdef TARGET_PC
            return swv_pmf<s32(Msg *)>::call(self, e->handler, msg);
#else
            return (self->*e->handler)(msg);
#endif
        }
        e++;
    }
    if ((u32) msg->id >= 0x100) {
        GnkErrorf(lbl_803B8850, msg->id);
    }
    return 0;
}

void *MrsResSet_ctor(MrsResSet *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);
    M2C_UNK GnuParts_ctor(void *);
    void *__construct_new_array(s32, void *, void *, s32, s32);
    extern void *MrsResSet_vtbl[];

    s32 i;
    void *p;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = (u8 *)MrsResSet_vtbl;
    GnuParts_ctor((char *)arg0->f50);
    arg0->f3C = arg2;
    arg0->f34 = (struct MrsResSlot *)(__construct_new_array(GnkNewArray(arg2 * 0x28 + 0x10), MrsResSlot_ctor, MrsResSlot_dtor, 0x28, arg2));
    arg0->f38 = (struct MrsResSlot **)(GnkNewArray(arg2 * 4));
    arg0->f44 = 0;
    p = GnkTask_New(0x3C);
    if (p != NULL) {
        p = MrsResList_ctor(p, (s32) arg0);
    }
    arg0->f40 = p;
    for (i = 0; i < arg2; i++) {
        arg0->f38[i] = &arg0->f34[i];
    }
    return arg0;
}

void *MrsResSet_dtor(MrsResSet *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK GnuParts_dtor(void *, s32);
    M2C_UNK __destroy_new_array(void *, void *);
    extern void *MrsResSet_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = (u8 *)MrsResSet_vtbl;
        if (((s32)arg0->f38) != 0) {
            GnkDeleteArray((s32)arg0->f38);
            arg0->f38 = 0;
        }
        if (arg0->f34 != 0) {
            __destroy_new_array(arg0->f34, MrsResSlot_dtor);
            arg0->f34 = 0;
        }
        GnuParts_dtor((char *)&arg0->f50, -1);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 MrsResSet_Setup(MrsResSet *arg0, s32 arg1, T_MrsResSlot_Setup_arg2 *arg2, s32 arg3, s32 arg4) {
    void MrsResSlot_Setup(MrsResSlot *, MrsResSet *, T_MrsResSlot_Setup_arg2 *, s32);
    void MrsResSet_LinkParent(MrsResSet *, s32);
    void MrsResSet_SetPriorities(MrsResSet *);
    s32 i;

    arg0->f48 = arg3;
    arg0->f4C = arg4;
    arg0->f134 = arg4;
    arg0->f140 |= 0x2000;
    for (i = 0; i < arg1; i++) {
        MrsResSlot_Setup(arg0->f38[i], arg0, &arg2[i], -1);
    }
    for (i = 0; i < arg1; i++) {
        MrsResSet_LinkParent(arg0, i);
    }
    MrsResSet_SetPriorities(arg0);
    return 1;
}

void MrsResSet_Phase3Pre(MrsResSet *arg0) {
    M2C_UNK GnuParts_DrawRootSorted(void *);
    M2C_UNK GnuParts_DrawRoot(void *);

    if (arg0->f4 & 0x8000) {
        GnuParts_DrawRootSorted((char *)&arg0->f50);
    } else {
        GnuParts_DrawRoot((char *)&arg0->f50);
    }
}

void MrsResSet_Phase4Pre(MrsResSet *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;

    f32 step;

    if (arg0->f160 > 0.0f) {
        step = (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f160 -= step;
    }
    if (arg0->f160 <= 0.0f) {
        arg0->f160 = 0.0f;
        arg0->f4 &= 0x7FFFFFFF;
    }
}

void MrsResSet_LinkParent(MrsResSet *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 MrsResSlot_GetParts(MrsResSlot *);
#else
    s32 MrsResSlot_GetParts(void *);
#endif
    M2C_UNK GnuParts_SetParent(s32, void *);
    MrsResSlot **list;
    s32 next;
    s32 first;
    s32 second;

    first = MrsResSlot_GetParts(arg0->f38[arg1]);
    list = arg0->f38;
    next = list[arg1]->f18;
    if (first != 0) {
        second = 0;
        if (next >= 0 && next != arg1) {
            second = MrsResSlot_GetParts(list[next]);
        }
        if (second != 0) {
            GnuParts_SetParent(first, (void *) second);
        } else {
            GnuParts_SetParent(first, (u8 *)&arg0->f50);
        }
    }
}

void MrsResSet_SetPriorities(MrsResSet *arg0) {
#ifdef TARGET_PC
    s32 MrsResSlot_GetParts(MrsResSlot *);
#else
    s32 MrsResSlot_GetParts(void *);
#endif
    s32 i = 0;
    s32 value = arg0->f48;
    T_MrsResSet_SetPriorities_item *item;
    s32 start;

    for (; i < arg0->f3C; i++) {
        item = (T_MrsResSet_SetPriorities_item *)MrsResSlot_GetParts(arg0->f38[i]);
        start = arg0->f38[i]->f20;
        if (start >= 0) {
            value = start;
        }
        if (item != 0) {
            item->fE8 = value;
        }
        value++;
    }
}

void MrsResSet_ReleaseSlots(MrsResSet *arg0, s32 arg1) {
    s32 i;

    if (arg0->f38 != NULL) {
        for (i = 0; i < arg0->f3C; i++) {
            if (arg1 < 0 || arg1 == arg0->f38[i]->f10) {
                MrsResSlot_Release((T_MrsResSlot_Release_arg0 *)arg0->f38[i]);
            }
        }
    }
}

void MrsResSet_ReloadSlots(MrsResSet *arg0, s32 arg1) {
    s32 i;

    if (arg0->f38 != NULL) {
        for (i = 0; i < arg0->f3C; i++) {
            if (arg1 < 0 || arg1 == arg0->f38[i]->f10) {
                MrsResSlot_Reload(arg0->f38[i], i);
            }
        }
    }
}

/* .data 803EAD70-803EADD8 (moved from auto_data/data_803EACF8.c) */
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void IzTask_Kill();
void *MrsResObjFactory_vtbl[4] = {
    0, 0, &MrsResObjFactory_dtor, 0
};
void *MrsResObject_vtbl[4] = {
    0, 0, &MrsResObject_dtor, &MrsResObject_GetParts
};
void *MrsResSlot_vtbl[4] = {
    0, 0, &MrsResSlot_dtor, 0
};
void *MrsResSet_vtbl[14] = {
    0, 0, &MrsResSet_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &MrsResSet_Phase3Pre,
    &IzTask_Phase3Post, &MrsResSet_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

/* .rodata 803B8850-803B8868 (moved from auto_data/rodata_803B86E8.c) */
extern const char lbl_803B8850[17] = "cmd '%d' invalid";

s32 gMrsResObjFactory = 0;

} /* extern "C" */
