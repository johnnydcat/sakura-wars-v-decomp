/* Functions from 0x80376110 to 0x803764B0, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* structs of this unit (struct conversion, hgen) */
/* S803763C0: first parameter of fn_803763C0 */
#define S803763C0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S803763C0 { S803763C0_MEMBERS } S803763C0;
/* S80376478: first parameter of fn_80376478 */
#define S80376478_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3; \
    u8 f4; \
    u8 f5; \
    u8 f6;
typedef struct S80376478 { S80376478_MEMBERS } S80376478;
/* Obj804393F8: vtable lbl_804393F8 (auto/text_80376110.c); ctor/dtor fn_80376110, fn_803762A4; alloc size 0x38; base Obj803DF4E0 */
#define Obj804393F8_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj804393F8 { Obj804393F8_MEMBERS } Obj804393F8;

M2C_UNK fn_80379EB8(void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */
;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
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

void fn_8037D0E8(s32, s32);

M2C_UNK fn_8000D810(void *);

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

s32 fn_80376020(void *arg0, s32 arg1);

void fn_80376098(void *arg0, void *arg1);

void *fn_80376110(Obj804393F8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern const char lbl_803D9F30[]; extern void * lbl_804393F8[];
    extern void *lbl_80570A60;
    void *fn_8037CF7C(s32, s32);
    s32 fn_8037BF84(void);
    s32 fn_8037CBC0();
    M2C_UNK fn_80379EB8(void *, ...);
    s32 strlen(s32);
    M2C_UNK strcpy(void *, s32);
    s32 size;
    void *buffer;
    s32 context;
    M2C_FIELD(arg0,u32*,0)=0x45534142;
    arg0->f8=0;
    arg0->fC=0;
    arg0->f10=lbl_804393F8;
    M2C_FIELD(arg0,s32*,4)=0;
    if (arg3 != NULL && lbl_80570A60 != NULL) {
        M2C_FIELD(arg0,s32*,0x14)=0;
        arg0->f28=M2C_FIELD(arg3,s32*,0);
        size=M2C_FIELD(arg3,s32*,4);
        arg0->f24=size;
        buffer=M2C_FIELD(arg3,void**,8);
        if (buffer != NULL) {
            M2C_FIELD(arg0,void**,0x30)=buffer;
            M2C_FIELD(arg0,s32*,0x2C)=1;
        } else {
            M2C_FIELD(arg0,void**,0x30)=fn_8037CF7C(((size+1)*2+0x11A)&~3,0);
            M2C_FIELD(arg0,s32*,0x2C)=0;
        }
        context=fn_8037BF84();
        if (context==0) {
            fn_80379EB8((u8 *)lbl_803D9F30);
            arg0->f4|=0x40000000;
            return arg0;
        }
        if (fn_8037CBC0(context,(s32)arg0+0x20,arg1,arg2)==-1) {
            arg0->f4|=0x40000000;
            return arg0;
        }
        buffer=fn_8037CF7C(strlen(arg1)+1,0);
        arg0->f18=buffer;
        strcpy(buffer,arg1);
        buffer=fn_8037CF7C(strlen(arg2)+1,0);
        M2C_FIELD(arg0,void**,0x1C)=buffer;
        strcpy(buffer,arg2);
        arg0->f34=fn_80376020(lbl_80570A60,(s32)arg0);
    } else {
        arg0->f4|=0x40000000;
    }
    return arg0;
}

void *fn_803762A4(Obj804393F8 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80376098(void *, void *);
    void fn_8037D0E8(s32, s32);
    extern void *lbl_80570A60;
    extern void * lbl_804393F8[];
    extern u8 lbl_803DF4E0[];
    s32 temp;

    if (arg0 != NULL) {
        temp = arg0->f30;
        arg0->f10 = lbl_804393F8;
        if (temp != 0 && M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
            fn_8037D0E8(temp, 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x18), 0);
        }
        if (arg0->f1C != 0) {
            fn_8037D0E8(arg0->f1C, 0);
        }
        if (arg0->f20 != 0) {
            fn_8037D0E8(arg0->f20, 0);
        }
        fn_80376098(lbl_80570A60, M2C_FIELD(arg0, void **, 0x34));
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

#pragma optimization_level 0

void fn_8037638C(Obj804393F8 *arg0) {
M2C_UNK fn_80229C04(s32,s32,s32,s32);
s32 a,b;u32 flags;
if(arg0->f4&0x20000000)return;
flags=arg0->f4;
a=arg0->f20;
flags|=0x80000000;
b=arg0->f30;
flags&=~0x40000000;
arg0->f4=flags;
fn_80229C04(arg0->f28,a,0,b);
}
#pragma optimization_level reset

s32 fn_803763C0(S803763C0 *arg0) {
    return !(arg0->f4 & 0x80000000);
}

void fn_803763D4(Obj804393F8 *arg0) {
    s32 fn_8022A338(s32);
    M2C_UNK fn_80379EB8(void *, ...);
    M2C_UNK fn_80379D08(void *, ...);
    extern const char lbl_803D9F30[];

    if (arg0->f4 & 0x80000000) {
        switch (fn_8022A338(arg0->f28)) {
        case 4:
            fn_80379EB8((u8 *)lbl_803D9F30 + 0x1C, arg0->f28);
            arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x60000000;
            break;
        case 2:
            break;
        default:
            fn_80379D08((u8 *)lbl_803D9F30 + 0x4F, arg0->f28);
            arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
            break;
        }
    }
}

void fn_80376478(S80376478 *arg0, u32 arg1) {
    arg0->f0 = arg1 >> 24;
    arg0->f1 = arg1 >> 16;
    arg0->f2 = arg1 >> 8;
    arg0->f3 = arg1;
    arg0->f4 = 0x29;
    arg0->f5 = 0x2F;
    arg0->f6 = 0;
}

M2C_UNK fn_80379D08(void *fmt, ...);

s32 fn_8037BF84(void);

s32 fn_8037CBC0(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

void *lbl_804393F8[4] = {
    0, 0, &fn_803762A4, 0
};

const char lbl_803D9F30[0x88] = "File server does not exist.\0[ADX] AFS partition loading is failed. ( id = %d )\0[ADX] AFS partition loading is completed. ( id = %d )";

