/* Functions from 0x80096048 to 0x80096514, a part of text_80096048.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/MrsResource.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* T_MrsResList_FindResource_arg0: first parameter of MrsResList_FindResource */
typedef struct T_MrsResList_FindResource_arg0 {
    u8 p0[0x34];
    struct T_MrsResList_FindResource_p *f34;
} T_MrsResList_FindResource_arg0;
/* MrsResList: vtable MrsResList_vtbl (auto/text_80096048.c); ctor/dtor MrsResList_ctor, MrsResList_dtor; alloc size 0x3C; base GnkTask */
#define MrsResList_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct AttachEntry * f34; \
    void *f38;
typedef struct MrsResList { MrsResList_MEMBERS } MrsResList;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsResource_dtor_obj T_MrsResource_dtor_obj;
typedef struct T_MrsResList_Attach_arg2 T_MrsResList_Attach_arg2;
typedef struct T_MrsResList_FindResource_p T_MrsResList_FindResource_p;
#define T_MrsResource_dtor_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_MrsResource_dtor_obj { T_MrsResource_dtor_obj_MEMBERS };
#define T_MrsResList_Attach_arg2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_MrsResList_Attach_arg2 { T_MrsResList_Attach_arg2_MEMBERS };
#define T_MrsResList_FindResource_p_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    struct T_MrsResList_FindResource_p *fC;
struct T_MrsResList_FindResource_p { T_MrsResList_FindResource_p_MEMBERS };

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

typedef struct RefHolder {
    u8 p0[0x34];
    T_MrsResource_dtor_obj *ref;
} RefHolder;

M2C_UNK GnkTagErrorf(void *, const char *, ...);
void MrsResSet_ReloadSlots(void *, s32);
extern const char lbl_803B8838[];
struct AttachEntry {
    Obj *obj;
    s32 unk4;
    s32 id;
    AttachEntry *next;
};
M2C_UNK GnkDelete(void *);

void MrsResSet_ReleaseSlots(void *, s32);
void MrsResList_Detach(MrsResList *arg0, s32 arg1);
void MrsResList_DetachAll(MrsResList *arg0);
void *GnkNew(s32);

void *MrsResource_ctor(MrsResource *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    s32 IzStringRep_Create(void *, s32, s32, M2C_UNK);
    s32 strlen(s32);
    extern void *MrsResource_vtbl[];
    u32 flag;
    s32 len;
    s32 ret;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = (M2C_UNK *)MrsResource_vtbl;
    flag = arg2 != 0;
    if (flag != 0) {
        flag = *(s8 *) arg2 != 0;
    }
    if (flag != 0) {
        len = strlen(arg2);
        if (arg2 == 0 || len <= 0) {
            ret = 0;
        } else {
            ret = IzStringRep_Create(&arg0->f34, arg2, len, 0);
        }
    } else {
        ret = 0;
    }
    arg0->f34 = ret;
    return arg0;
}

void *MrsResource_dtor(RefHolder *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK IzFree(void *, s32);
    T_MrsResource_dtor_obj *obj;

    if (arg0 != NULL) {
        if (&arg0->ref != NULL) {
            obj = arg0->ref;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *MrsResList_ctor(MrsResList *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    extern void *MrsResList_vtbl[];

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = MrsResList_vtbl;
    arg0->f38 = (void *)(arg1);
    arg0->f34 = 0;
    arg0->f4 |= 0x20000000;
    arg0->f0 = 0x4D524E4D;
    return arg0;
}

void *MrsResList_dtor(MrsResList *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    extern void *MrsResList_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = MrsResList_vtbl;
        MrsResList_DetachAll(arg0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsResList_Attach(MrsResList *arg0, s32 arg1, T_MrsResList_Attach_arg2 *arg2, s32 arg3) {
    void *GnkNew(s32);
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    extern const char lbl_803B8838[];
    struct E8009625C { void *a; s32 b; s32 c; void *d; } *e;

    MrsResList_Detach(arg0, arg1);
    e = (E8009625C *)GnkNew(0x10);
    e->a = arg2;
    e->b = arg3;
    e->c = arg1;
    e->d = arg0->f34;
    arg0->f34 = (AttachEntry *)e;
    if (arg2->f4 & 0x80000000) {
        arg0->f4 = (arg0->f4 & 0xDFFFFFFF) | 0x80000000;
    }
    if (arg2->f4 & 0x40000000) {
        GnkTagErrorf(arg0, lbl_803B8838);
        MrsResList_Detach(arg0, arg1);
    }
}

s32 MrsResList_FindResource(T_MrsResList_FindResource_arg0 *arg0, s32 arg1) {
    T_MrsResList_FindResource_p *p;

    p = arg0->f34;
    while (p != NULL) {
        if (p->f8 == arg1) {
            return p->f0;
        }
        p = p->fC;
    }
    return 0;
}

void MrsResList_Detach(MrsResList *arg0, s32 arg1) {
    AttachEntry *prev = 0;
    AttachEntry *e = arg0->f34;

    while (e != 0) {
        if (e->id == arg1) {
            if (prev == 0) {
                arg0->f34 = e->next;
            } else {
                prev->next = e->next;
            }
            MrsResSet_ReleaseSlots(arg0->f38, e->id);
            e->obj->destroy();
            GnkDelete(e);
            return;
        }
        prev = e;
        e = e->next;
    }
}

void MrsResList_DetachAll(MrsResList *arg0) {
    AttachEntry *e;
    AttachEntry *next;

    e = arg0->f34;
    while (e != 0) {
        next = e->next;
        MrsResSet_ReleaseSlots(arg0->f38, e->id);
        e->obj->destroy();
        GnkDelete(e);
        e = next;
    }
    arg0->f34 = 0;
}

void MrsResList_Phase2Pre(MrsResList *arg0) {
    AttachEntry *e;
    AttachEntry *next;
    u32 flags;

    if (arg0->f4 & 0x80000000) {
        e = arg0->f34;
        while (e != 0) {
            next = e->next;
            flags = ((MrsResource *)(e->obj))->f4;
            if (flags & 0x80000000) {
                return;
            }
            if (flags & 0x40000000) {
                GnkTagErrorf(arg0, lbl_803B8838);
                MrsResList_Detach(arg0, e->id);
            } else {
                MrsResSet_ReloadSlots(arg0->f38, e->id);
            }
            e = next;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    }
}

/* .data 803EACF8-803EAD70 (moved from auto_data/data_803EACF8.c) */
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void IzTask_Kill();
void IzTask_Phase2Pre();
void *MrsResList_vtbl[14] = {
    0, 0, &MrsResList_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &MrsResList_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *MrsResource_vtbl[16] = {
    0, 0, &MrsResource_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, 0, 0
};

/* .rodata 803B8838-803B8850 (moved from auto_data/rodata_803B86E8.c) */
extern const char lbl_803B8838[20] = "Error Init Resource";

} /* extern "C" */
