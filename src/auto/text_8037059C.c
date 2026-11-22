/* Functions from 0x8037059C to 0x803709B8, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* structs of this unit (struct conversion, hgen) */
/* S80370814: first parameter of fn_80370814 */
#define S80370814_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    u8 p1C[0xC]; \
    void *f28;
typedef struct S80370814 { S80370814_MEMBERS } S80370814;
/* Obj80439320: vtable lbl_80439320 (auto/text_8037059C.c); ctor/dtor fn_803705F4, fn_8037074C; alloc size 0x34; base Obj803DF4E0 */
#define Obj80439320_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80439320 { Obj80439320_MEMBERS } Obj80439320;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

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

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };

extern "C" M2C_UNK fn_8036A57C(s32, s32);

struct Obj : ObjBase {
    virtual void slot0();
    virtual s32 slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void *);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
};

extern "C" void fn_8037D0E8(s32, s32);
extern "C" void *fn_8000D760(s32);
extern "C" void fn_80370960(void *);
extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

void fn_8037059C(void) {
    extern s32 lbl_80570A18;
    lbl_80570A18 = 0;
}

void fn_803705A8(void) {
    extern s32 lbl_80570A18;
    lbl_80570A18 = 0;
}

void fn_803705B4(void) {
    M2C_UNK fn_80370814(S80370814 *);
    extern s32 lbl_80570A18;
    void *var_r31;

    var_r31 = (void *) lbl_80570A18;
    while (var_r31 != NULL) {
        fn_80370814(var_r31);
        var_r31 = M2C_FIELD(var_r31, void **, 0x18);
    }
}

#pragma cplusplus on
extern "C" void *fn_80370CB8(void *, s32);
extern "C" s32 fn_803A0718(void *);
extern "C" void fn_80370928(Obj80439320 *);
extern "C" void * lbl_80439320[];
extern "C" void *fn_803705F4(Obj80439320 *arg0, s32 arg1, s32 arg2) {
    Obj *obj;
    s32 ret;

    arg0->f0 = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80439320;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f30 = arg2;
    arg0->f1C = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    obj = (Obj *)fn_8000D760(0x40);
    if (obj != NULL) {
        obj = (Obj *)fn_80370CB8(obj, arg1);
    }
    M2C_FIELD(arg0, Obj **, 0x28) = obj;
    if (obj == NULL) {
        fn_8036A57C(3, 0x74);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    if (M2C_FIELD(obj, u32 *, 4) & 0x40000000) {
        fn_8036A57C(3, 0x74);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    ret = fn_803A0718(M2C_FIELD(obj, u8 **, 0x3C) + 0x68);
    arg0->f24 = ret;
    if (ret == 0) {
        fn_8036A57C(3, 0x75);
        arg0->f4 |= 0x40000000;
        M2C_FIELD(arg0, Obj **, 0x28)->slot3();
        M2C_FIELD(arg0, Obj **, 0x28) = 0;
        return arg0;
    }
    fn_80370928(arg0);
    arg0->f4 |= 0x80000000;
    return arg0;
}
extern "C" void *fn_8037074C(Obj80439320 *arg0, s32 arg1) {
    extern void * lbl_80439320[];
    extern u8 lbl_803DF4E0[];
    Obj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Obj **, 0x28);
        arg0->f10 = lbl_80439320;
        if (child != NULL) {
            child->slot3();
            arg0->f28 = 0;
        }
        if (arg0->f20 != 0) {
            fn_8037D0E8(arg0->f20, 0);
            arg0->f20 = 0;
        }
        fn_80370960(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

extern "C" void *fn_8037CF7C(s32,s32);
extern "C" M2C_UNK fn_8037D2CC(s32,s32,s32);
extern "C" s32 fn_803A05B4(void *,void *);
extern "C" M2C_UNK fn_80370814(S80370814 *arg0) {
Load70814 *self=(Load70814*)arg0;
void *buffer;
u32 flags=self->flags;
if((flags&0x40000000) || (flags&0x20000000)) return;
{
if(--self->timer<=0) {
fn_80370960(arg0);
self->flags&=0x7FFFFFFF;
if(self->heap==0) {
buffer=fn_8037CF7C(self->size,0);
self->buffer=buffer;
} else {
buffer=(void*)fn_8037D2CC(self->heap,self->size,0);
self->buffer=buffer;
}
if(self->buffer==0) {
fn_8036A57C(3,0x73);
self->flags|=0x40000000;
return;
}
if(fn_803A05B4(self->buffer,(char*)M2C_FIELD(arg0->f28,void**,0x3C)+0x68)) {
self->flags|=0x20000000;
} else {
fn_8036A57C(3,0x76);
self->flags|=0x40000000;
}
M2C_FIELD(arg0,Obj**,0x28)->slot3();
arg0->f28=NULL;
}
}
}

#pragma cplusplus reset

void fn_80370928(Obj80439320 *arg0) {
    extern s32 lbl_80570A18;
    void *temp_r4;

    if (arg0->f1C == 0) {
        arg0->f1C = 1;
        arg0->f14 = NULL;
        temp_r4 = (void *) lbl_80570A18;
        arg0->f18 = temp_r4;
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, void **, 0x14) = arg0;
        }
        lbl_80570A18 = (s32) arg0;
    }
}

void fn_80370960(void *arg0) {
    extern s32 lbl_80570A18;
    typedef struct Node {
        u8 pad[0x14];
        struct Node *prev;
        struct Node *next;
        s32 linked;
    } Node;
    Node *self = arg0;

    if (self->linked != 0) {
        self->linked = 0;
        if (self->prev != NULL) {
            self->prev->next = self->next;
        } else {
            lbl_80570A18 = (s32) self->next;
        }
        if (self->next != NULL) {
            self->next->prev = self->prev;
        }
        self->next = NULL;
        self->prev = NULL;
    }
}

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

void *lbl_80439320[4] = {
    0, 0, &fn_8037074C, 0
};

#pragma force_active on
s32 lbl_80570A18 = 0;  /* 0x80570A18 */
