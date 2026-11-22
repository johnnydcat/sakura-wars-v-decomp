/* Functions from 0x803815AC to 0x80381C84, a part of text_803815AC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

M2C_UNK fn_80379EB8(void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

#include "stdarg.h"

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

struct ObjVt18 : ObjBase {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
};

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

M2C_UNK fn_80379D08(void *fmt, ...);

void * fn_8037A490(void *arg0, s32 arg1, s32 arg2);
M2C_UNK fn_8037A5AC(void *arg0, s32 arg1);

s32 fn_8037AA3C(void *arg0, s32 arg1);

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

void fn_803815AC(void) {
    extern s32 lbl_80570AA0;
    lbl_80570AA0 = 2;
}

void *fn_803815B8(void *arg0) {
    void *fn_8037A490();
    extern void * lbl_804396D0[];

    fn_8037A490(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804396D0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    return arg0;
}

void *fn_803815FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8037A5AC(void *, s32);
    M2C_UNK fn_8000D810(void *);
    s32 fn_80381668();
    extern void * lbl_804396D0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804396D0;
        fn_80381668(arg0, lbl_804396D0);
        fn_8037A5AC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80381668(void *arg0);

s32 fn_80381668(void *arg0) {
    s32 DVDClose(void *);
    M2C_UNK fn_80379EB8(void *, ...);
    extern const u8 lbl_803DA8A8[];

    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0 && M2C_FIELD(arg0, s32 *, 0x2C) == 2) {
        if (DVDClose((u8 *)arg0 + 0x84) == 0) {
            fn_80379EB8((u8 *)lbl_803DA8A8);
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        M2C_FIELD(arg0, s16 *, 0x16) = 0;
        return 1;
    }
    return 0;
}

s32 fn_803816E8(void *arg0) {
    s32 fn_8037AA3C(void *, s32);
    M2C_UNK fn_80379D08(void *, ...);
    s32 DVDOpen(s32, void *);
    extern const u8 lbl_803DA8A8[];

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        fn_80379D08((u8 *)lbl_803DA8A8 + 0x12, M2C_FIELD(arg0, s32 *, 0x20));
        if (DVDOpen(M2C_FIELD(arg0, s32 *, 0x20), (u8 *)arg0 + 0x84) == 0) {
            fn_80379D08((u8 *)lbl_803DA8A8 + 0x22, M2C_FIELD(arg0, s32 *, 0x20));
            return fn_8037AA3C(arg0, 0xA);
        }
        M2C_FIELD(arg0, s16 *, 0x16) = 1;
        return 1;
    }
}

s32 fn_803817AC(void) {
    return 0;
}

s32 fn_803817B4(void *arg0) {
    M2C_UNK fn_80379D08(void *, ...);
    extern const u8 lbl_803DA8A8[];
    s32 stage;
    s32 size;

    stage = M2C_FIELD(arg0, s32 *, 0x38);
    switch (stage) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x28) >= 0) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x38) = stage + 1;
    case 1:
        size = M2C_FIELD(arg0, s32 *, 0xB8);
        M2C_FIELD(arg0, s32 *, 0x28) = size;
        if (size < 0) {
            return fn_8037AA3C(arg0, 0xB);
        }
        stage = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg0, s32 *, 0x38) = stage + 1;
        fn_80379D08((u8 *)lbl_803DA8A8 + 0x42, M2C_FIELD(arg0, s32 *, 0x20), size, (u8 *)lbl_803DA8A8, stage);
        return 1;
    }
}

s32 fn_80381850(void) {
    return 0;
}

s32 fn_80381858(void *arg0) {
    extern s32 lbl_80570AA0;
    extern const u8 lbl_803DA8A8[];
    s32 fn_8037AA3C(void *, s32);
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK DVDReadAsyncPrio(void *, s32, s32, s32, void *, s32);
    void fn_803815AC();

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        if (lbl_80570AA0 != 0) {
            return 0;
        }
        lbl_80570AA0 = 1;
        DVDReadAsyncPrio((u8 *)arg0 + 0x84, M2C_FIELD(arg0, s32 *, 0x4C), (M2C_FIELD(arg0, s32 *, 0x54) + 0x1F) & ~0x1F, 0, fn_803815AC, 2);
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        if (lbl_80570AA0 != 2) {
            return 0;
        }
        fn_80379D08((u8 *)lbl_803DA8A8 + 0x59, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x54));
        lbl_80570AA0 = 0;
        M2C_FIELD(arg0, s32 *, 0x38)++;
        return 1;
    }
}

s32 fn_80381938(void) {
    return 0;
}

s32 fn_80381940(void) {
    return 0;
}

#pragma cplusplus on
extern "C" void fn_80381948(Obj *arg0) {
    arg0->slot2();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80381958(Obj *arg0) {
    arg0->slot3();
}

extern "C" void fn_80381968(ObjVt18 *arg0) {
    arg0->s4();
}

extern "C" void fn_80381978(Obj *arg0) {
    arg0->slot8();
}

extern "C" void fn_80381988(Obj *arg0) {
    arg0->slot5();
}

extern "C" void fn_80381998(Obj *arg0) {
    arg0->slot6();
}

#pragma cplusplus reset

s32 fn_803819A8(void) {
    return 1;
}

s32 fn_803819B0(void) {
    return 1;
}

f32 fn_803819B8(s32 arg0, s32 arg1) {
    f64 pow(f32, f32);
    return (f32) pow((f32) arg0, (f32) arg1);
}

void fn_80381A0C(f32 *a, f32 *b) {
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 f32 t[16];
 t[0]=b[0]*a[0]+b[1]*a[4]+b[2]*a[8]+b[3]*a[12];
 t[1]=b[0]*a[1]+b[1]*a[5]+b[2]*a[9]+b[3]*a[13];
 t[2]=b[0]*a[2]+b[1]*a[6]+b[2]*a[10]+b[3]*a[14];
 t[3]=b[0]*a[3]+b[1]*a[7]+b[2]*a[11]+b[3]*a[15];
 t[4]=b[4]*a[0]+b[5]*a[4]+b[6]*a[8]+b[7]*a[12];
 t[5]=b[4]*a[1]+b[5]*a[5]+b[6]*a[9]+b[7]*a[13];
 t[6]=b[4]*a[2]+b[5]*a[6]+b[6]*a[10]+b[7]*a[14];
 t[7]=b[4]*a[3]+b[5]*a[7]+b[6]*a[11]+b[7]*a[15];
 t[8]=b[8]*a[0]+b[9]*a[4]+b[10]*a[8]+b[11]*a[12];
 t[9]=b[8]*a[1]+b[9]*a[5]+b[10]*a[9]+b[11]*a[13];
 t[10]=b[8]*a[2]+b[9]*a[6]+b[10]*a[10]+b[11]*a[14];
 t[11]=b[8]*a[3]+b[9]*a[7]+b[10]*a[11]+b[11]*a[15];
 t[12]=b[12]*a[0]+b[13]*a[4]+b[14]*a[8]+b[15]*a[12];
 t[13]=b[12]*a[1]+b[13]*a[5]+b[14]*a[9]+b[15]*a[13];
 t[14]=b[12]*a[2]+b[13]*a[6]+b[14]*a[10]+b[15]*a[14];
 t[15]=b[12]*a[3]+b[13]*a[7]+b[14]*a[11]+b[15]*a[15];
 fn_8037EDD0(a,t,0x40);
}

#pragma cplusplus on

extern "C" void * lbl_80439724[];
extern "C" void * lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma cplusplus off

const u8 lbl_803DA8A8[0x78] = "File close error.\0IZFS: [%s] Open\0IZFS: [%s] **** Open error ****\0IZFS: [%s]   Size = %d\0IZFS: [%s]   Read (size = %d)";

void *lbl_804396D0[18] = {
    0, 0, &fn_803815FC, &fn_80381668,
    &fn_803816E8, &fn_803817AC, &fn_803817B4, &fn_80381858,
    &fn_80381938, &fn_80381940, &fn_80381850, &fn_80381948,
    &fn_80381958, &fn_80381968, &fn_80381988, &fn_80381998,
    &fn_80381978, 0
};

extern void *lbl_80439724[5];

extern void *lbl_80439778[5];

#pragma force_active on
s32 lbl_80570AA0 = 0;  /* 0x80570AA0 */
