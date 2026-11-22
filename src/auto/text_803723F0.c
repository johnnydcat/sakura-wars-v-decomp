/* Functions from 0x803723F0 to 0x80372610, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80439290.h"
/* structs of this unit (struct conversion, hgen) */
/* S803725D0: first parameter of fn_803725D0 */
#define S803725D0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S803725D0 { S803725D0_MEMBERS } S803725D0;
/* Obj80439370: vtable lbl_80439370 (auto/text_803723F0.c); ctor/dtor fn_80372504, fn_8037253C; alloc size 0x20; base Obj803DF4E0 */
#define Obj80439370_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80439370 { Obj80439370_MEMBERS } Obj80439370;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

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
struct DelObj10 : ObjBase { virtual ~DelObj10(); };

extern "C" M2C_UNK fn_8036A57C(s32, s32);

extern "C" void fn_8037D0E8(s32, s32);
extern "C" void *fn_8000D760(s32);

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

void * lbl_80439320[];

void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037D2CC(s32,s32,s32);

s32 fn_803723F0(void) {
    extern s32 lbl_80570A30;
    lbl_80570A30 = 0;
    return 1;
}

s32 fn_80372400(void) {
    return 1;
}

s32 fn_80372408(void) {
    extern s32 lbl_80570A30;
    return lbl_80570A30;
}

s32 fn_80372410(s32 arg0, s32 arg1) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_80372504(Obj80439370 *, s32, s32);
    extern s32 lbl_80570A30;
    void *var_r3;

    if (lbl_80570A30 != 0) {
        fn_8036A57C(3, 0x34);
        return 0;
    }
    var_r3 = fn_8000D760(0x20);
    if (var_r3 != NULL) {
        var_r3 = fn_80372504(var_r3, arg0, arg1);
    }
    lbl_80570A30 = (s32)var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    fn_8036A57C(4, 0x35);
    return 0;
}

#pragma cplusplus on

extern "C" s32 fn_803724A4(void) {
    extern s32 lbl_80570A30;

    if (lbl_80570A30 != 0) {
        delete (DelObj10 *)lbl_80570A30;
        lbl_80570A30 = 0;
        return 1;
    }
    fn_8036A57C(3, 0x36);
    return 0;
}
#pragma cplusplus reset

void * fn_80372504(Obj80439370 *arg0, s32 arg1, s32 arg2);

void *fn_80372504(Obj80439370 *arg0, s32 arg1, s32 arg2) {
    extern void * lbl_80439370[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80439370;
    arg0->f0 = 0x534C5048;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    arg0->f1C = arg2;
    return arg0;
}

void *fn_8037253C(Obj80439370 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8036A57C(s32, s32);
    extern void * lbl_80439370[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_80439370;
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            fn_8036A57C(3, 0x37);
        }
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

void *fn_803725D0(S803725D0 *arg0, s32 arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 temp_r3;

    temp_r3 = arg0->f14;
    if (temp_r3 != 0) {
        return (void *)fn_8037D2CC(temp_r3, arg1, 0);
    } else {
        return fn_8037CF7C(arg1, 0);
    }
}

void fn_803725F0(s32 arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);

    fn_8037D0E8(arg1, 0);
}

s32 fn_803725FC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xDFFFFFFF);
    return 1;
}

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

extern void *lbl_80439320[4];

void *lbl_80439370[4] = {
    0, 0, &fn_8037253C, 0
};

#pragma force_active on
s32 lbl_80570A30 = 0;  /* 0x80570A30 */
