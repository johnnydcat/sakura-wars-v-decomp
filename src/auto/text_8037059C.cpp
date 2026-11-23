/* Functions from 0x8037059C to 0x803709B8, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/HyBase.h"
#include "cpp/Obj803DF4E0.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80370814: first parameter of HyTexCapture_Update */
#define S80370814_MEMBERS \
    u8 p0[0x18]; \
    struct S80370814 *f18; \
    u8 p1C[0xC]; \
    struct T_fn_8037074C_child *f28;
typedef struct S80370814 { S80370814_MEMBERS } S80370814;
/* HyTexCapture: vtable HyTexCapture_vtbl (auto/text_8037059C.c); ctor/dtor HyTexCapture_ctor, HyTexCapture_dtor; alloc size 0x34; base Obj803DF4E0 */
typedef struct HyTexCapture {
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
    Obj804395E4V *f28;
    void *f2C;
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
} HyTexCapture;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439320_f18 Obj80439320_f18;
typedef struct T_fn_8037074C_child T_fn_8037074C_child;
#define Obj80439320_f18_MEMBERS \
    u8 p0[0x14]; \
    struct HyTexCapture *f14;
struct Obj80439320_f18 { Obj80439320_f18_MEMBERS };
#define T_fn_8037074C_child_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct T_fn_8037074C_child { T_fn_8037074C_child_MEMBERS };

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

typedef struct {
    u32 magic, flags;
    u8 pad8[0x18];
    void *buffer;
    s32 size;
    void *child;
    s32 timer, heap;
} Load70814;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

M2C_UNK HyError(s32, s32);

void IzFree(s32, s32);
void *GnkNew(s32);
void HyTexCapture_Unlink(void *);
M2C_UNK GnkDelete(void *);

void HyTexCapture_InitSystem(void) {
    extern s32 gHyTexCaptureList;
    gHyTexCaptureList = 0;
}

void HyTexCapture_ExitSystem(void) {
    extern s32 gHyTexCaptureList;
    gHyTexCaptureList = 0;
}

void HyTexCapture_UpdateAll(void) {
    M2C_UNK HyTexCapture_Update(S80370814 *);
    extern s32 gHyTexCaptureList;
    S80370814 *var_r31;

    var_r31 = (S80370814 *)gHyTexCaptureList;
    while (var_r31 != NULL) {
        HyTexCapture_Update(var_r31);
        var_r31 = var_r31->f18;
    }
}

void *HyTexSurface_ctor3(void *, s32);
s32 IzHtsf_CalcSize(void *);
void HyTexCapture_Link(HyTexCapture *);
extern void * HyTexCapture_vtbl[];
void *HyTexCapture_ctor(HyTexCapture *arg0, s32 arg1, s32 arg2) {
    HyTexSurface *obj;
    s32 ret;

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = HyTexCapture_vtbl;
    arg0->f18 = 0;
    arg0->f14 = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f30 = arg2;
    arg0->f1C = 0;
    arg0->f2C = (void *)(1);
    obj = (HyTexSurface *)GnkNew(0x40);
    if (obj != NULL) {
        obj = (HyTexSurface *)HyTexSurface_ctor3(obj, arg1);
    }
    arg0->f28 = (Obj804395E4V *)((s32)(obj));
    if (obj == NULL) {
        HyError(3, 0x74);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    if (obj->f4 & 0x40000000) {
        HyError(3, 0x74);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    ret = IzHtsf_CalcSize(((u8 *)obj->f3C) + 0x68);
    arg0->f24 = ret;
    if (ret == 0) {
        HyError(3, 0x75);
        arg0->f4 |= 0x40000000;
        arg0->f28->slot3();
        arg0->f28 = 0;
        return arg0;
    }
    HyTexCapture_Link(arg0);
    arg0->f4 |= 0x80000000;
    return arg0;
}
void *HyTexCapture_dtor(HyTexCapture *arg0, s32 arg1) {
    extern void * HyTexCapture_vtbl[];
    extern u8 IzBase_vtbl[];
    Obj804395E4V *child;

    if (arg0 != NULL) {
        child = arg0->f28;
        arg0->f10 = HyTexCapture_vtbl;
        if (child != NULL) {
            child->slot3();
            arg0->f28 = 0;
        }
        if (arg0->f20 != 0) {
            IzFree(arg0->f20, 0);
            arg0->f20 = 0;
        }
        HyTexCapture_Unlink(arg0);
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *IzMalloc(s32,s32);
M2C_UNK IzHeap_Alloc(s32,s32,s32);
s32 IzHtsf_Build(void *,void *);
M2C_UNK HyTexCapture_Update(S80370814 *arg0) {
Load70814 *self=(Load70814*)arg0;
void *buffer;
u32 flags=self->flags;
if((flags&0x40000000) || (flags&0x20000000)) return;
{
if(--self->timer<=0) {
HyTexCapture_Unlink(arg0);
self->flags&=0x7FFFFFFF;
if(self->heap==0) {
buffer=IzMalloc(self->size,0);
self->buffer=buffer;
} else {
buffer=(void*)IzHeap_Alloc(self->heap,self->size,0);
self->buffer=buffer;
}
if(self->buffer==0) {
HyError(3,0x73);
self->flags|=0x40000000;
return;
}
if(IzHtsf_Build(self->buffer,(char*)arg0->f28->f3C+0x68)) {
self->flags|=0x20000000;
} else {
HyError(3,0x76);
self->flags|=0x40000000;
}
((Obj804395E4V *)arg0->f28)->slot3();
arg0->f28=(T_fn_8037074C_child *)NULL;
}
}
}

void HyTexCapture_Link(HyTexCapture *arg0) {
    extern s32 gHyTexCaptureList;
    Obj80439320_f18 *temp_r4;

    if (arg0->f1C == 0) {
        arg0->f1C = 1;
        arg0->f14 = NULL;
        temp_r4 = (Obj80439320_f18 *)gHyTexCaptureList;
        arg0->f18 = temp_r4;
        if (temp_r4 != NULL) {
            temp_r4->f14 = arg0;
        }
        gHyTexCaptureList = (s32) arg0;
    }
}

void HyTexCapture_Unlink(void *arg0) {
    extern s32 gHyTexCaptureList;
    typedef struct Node {
        u8 pad[0x14];
        struct Node *prev;
        struct Node *next;
        s32 linked;
    } Node;
    Node *self = (Node *)arg0;

    if (self->linked != 0) {
        self->linked = 0;
        if (self->prev != NULL) {
            self->prev->next = self->next;
        } else {
            gHyTexCaptureList = (s32) self->next;
        }
        if (self->next != NULL) {
            self->next->prev = self->prev;
        }
        self->next = (Node *)NULL;
        self->prev = (Node *)NULL;
    }
}

void *HyTexCapture_vtbl[4] = {
    0, 0, &HyTexCapture_dtor, 0
};

#pragma force_active on
s32 gHyTexCaptureList = 0;  /* 0x80570A18 */

} /* extern "C" */
