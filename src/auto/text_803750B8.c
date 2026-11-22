/* Functions from 0x803750B8 to 0x80375B94, a part of text_80373770.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

M2C_UNK fn_80379EB8(void *, ...);

;
;
;

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

/* This file's .bss f where mwcc lays .bss out in declaration order (in C it
   st names each object). */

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
extern "C" s32 fn_8037C364(void *arg0);

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

void *fn_803750B8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8037A490();
    extern void * lbl_804393A0[];

    fn_8037A490(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804393A0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 1;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
    M2C_FIELD(arg0, s32 *, 0x94) = -1;
    if (arg3 != 0 && M2C_FIELD(arg0, s32 *, 0x2C) == 2) {
        M2C_FIELD(arg0, s32 *, 0x98) = arg3;
    } else {
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
    return arg0;
}

void *fn_80375144(void *arg0, void *arg1, s32 arg2) {
    void *fn_8037A490();
    extern void * lbl_804393A0[];

    fn_8037A490(arg0, M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg0, void **, 0x10) = lbl_804393A0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = arg2;
    if (arg1 != NULL) {
        M2C_FIELD(arg0, void **, 0x8C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x90) = M2C_FIELD(arg1, s32 *, 0x28);
    } else {
        M2C_FIELD(arg0, void **, 0x8C) = NULL;
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        M2C_FIELD(arg0, s32 *, 0x90) = -1;
    }
    return arg0;
}

void *fn_803751E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037A5AC(void *, s32);
    M2C_UNK fn_8000D810(void *);
    s32 fn_80375250();
    extern void * lbl_804393A0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804393A0;
        fn_80375250(arg0, lbl_804393A0);
        fn_8037A5AC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80375250(void *arg0);

s32 fn_80375250(void *arg0) {
    M2C_UNK fn_8022B7E4(s32);
    void fn_80375EC0(void);
    s32 handle;

    handle = M2C_FIELD(arg0, s32 *, 0x88);
    if (handle != 0) {
        fn_8022B7E4(handle);
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 1;
        M2C_FIELD(arg0, s16 *, 0x16) = 0;
        fn_80375EC0();
        return 1;
    }
    return 0;
}

s32 fn_803752B0(void *arg0) {
s32 fn_8022B2A0(s32,s32);
s32 fn_8022B43C(s32);
s32 fn_8022B49C(s32,s32);
s32 fn_8022C808(s32);
s32 fn_80375EA0(void);
void fn_80375EB0(void);
void fn_80375EC0(void);
s32 fn_80375ED8(void);
s32 fn_80375EE0(void);
s32 fn_8037AA3C(void*,s32);
void *p;
u32 t;
switch(M2C_FIELD(arg0,s32*,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
p=M2C_FIELD(arg0,void**,0x8c);
if(p) { if(!(M2C_FIELD(p,u32*,4)&0x20000000)) return fn_8037AA3C(arg0,10); }
else if(M2C_FIELD(arg0,s32*,0x88)) return 1;
M2C_FIELD(arg0,s32*,0x38)++;
case 1:
t=fn_80375EE0();
if((u32)fn_80375EA0()<=t) return fn_8037AA3C(arg0,10);
t=fn_80375ED8()+fn_80375EE0();
if((u32)fn_80375EA0()>t) { fn_80375EB0(); M2C_FIELD(arg0,s32*,0x38)++; }
else { fn_8037C364(M2C_FIELD(arg0,void**,0x30)); return 0; }
case 2:
if(M2C_FIELD(arg0,void**,0x8c)) {
if(M2C_FIELD(arg0,s32*,0x94)==-1) { fn_80375EC0(); return fn_8037AA3C(arg0,10); }
M2C_FIELD(arg0,s32*,0x88)=fn_8022B49C(M2C_FIELD(arg0,s32*,0x90),M2C_FIELD(arg0,s32*,0x94));
} else {
M2C_FIELD(arg0,s32*,0x88)=fn_8022B2A0(M2C_FIELD(arg0,s32*,0x20),M2C_FIELD(arg0,s32*,0x98));
if(!M2C_FIELD(arg0,s32*,0x88)) { fn_80375EC0(); return fn_8037AA3C(arg0,10); }
}
M2C_FIELD(arg0,s32*,0x38)++;
case 3:
if(!fn_8022B43C(M2C_FIELD(arg0,s32*,0x88))) {
if(fn_8022C808(M2C_FIELD(arg0,s32*,0x88))==4) {
fn_80375EC0();
return fn_8037AA3C(arg0,10);
}
return 0;
}
M2C_FIELD(arg0,u16*,0x16)=1;
return 1;
}
}

s32 fn_80375474(void) {
    return 1;
}

s32 fn_8037547C(void *arg0) {
    s32 fn_8037AA3C(void *, s32);
    s32 fn_8022C70C(s32);
    void *p;
    s32 size;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        p = M2C_FIELD(arg0, void **, 0x8C);
        if (p != NULL && !(M2C_FIELD(p, s32 *, 4) & 0x20000000)) {
            return fn_8037AA3C(arg0, 0xA);
        }
        if (M2C_FIELD(arg0, s32 *, 0x28) >= 0) {
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        size = fn_8022C70C(M2C_FIELD(arg0, s32 *, 0x88)) << 11;
        M2C_FIELD(arg0, s32 *, 0x28) = size;
        if (size < 0) {
            return fn_8037AA3C(arg0, 0xB);
        }
        return 1;
    }
}

s32 fn_80375530(void *arg0) {
    s32 fn_8037AA3C(void *, s32);
    M2C_UNK fn_80379EB8(void *, ...);
    M2C_UNK fn_8022C420(s32, u32, s32);
    extern const char lbl_803D9E58[];
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    default:
        return fn_8037AA3C(arg0, 1);
    case 0:
        p = M2C_FIELD(arg0, void **, 0x8C);
        if (p != NULL) {
            if (!(M2C_FIELD(p, s32 *, 4) & 0x20000000)) {
                return fn_8037AA3C(arg0, 0xA);
            }
        } else {
            if (M2C_FIELD(arg0, s32 *, 0x50) & 0x7FF) {
                fn_80379EB8((u8 *)lbl_803D9E58);
            }
            fn_8022C420(M2C_FIELD(arg0, s32 *, 0x88), (u32)(M2C_FIELD(arg0, s32 *, 0x50) + 0x7FF) >> 11, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x38)++;
    case 1:
        return 1;
    }
}

s32 fn_803755E0(void *arg0) {
s32 fn_8037AA3C(void *,s32);
M2C_UNK fn_80379EB8(void *,...);
void fn_8022BEFC(s32,u32,s32);
s32 fn_8022C808(s32);
extern const char lbl_803D9E58[];
void *p;
switch(M2C_FIELD(arg0,s32 *,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
p=M2C_FIELD(arg0,void **,0x8C);
M2C_FIELD(arg0,s32 *,0x84)=2;
if(p) {
if(!(M2C_FIELD(p,u32 *,4)&0x20000000)) return fn_8037AA3C(arg0,10);
} else {
if(M2C_FIELD(arg0,u32 *,0x54)&0x7FF) fn_80379EB8((u8 *)lbl_803D9E58+0x41);
fn_8022BEFC(M2C_FIELD(arg0,s32 *,0x88),(M2C_FIELD(arg0,u32 *,0x54)+0x7FF)>>11,M2C_FIELD(arg0,s32 *,0x4C));
}
M2C_FIELD(arg0,s32 *,0x38)++;
case 1:
switch(fn_8022C808(M2C_FIELD(arg0,s32 *,0x88))) {
default: M2C_FIELD(arg0,s32 *,0x84)=-1; return fn_8037AA3C(arg0,12);
case 1: M2C_FIELD(arg0,s32 *,0x84)=1; return 1;
case 2: M2C_FIELD(arg0,s32 *,0x84)=2; return 0;
case 3: M2C_FIELD(arg0,s32 *,0x84)=3; return 1;
case 4: M2C_FIELD(arg0,s32 *,0x84)=4; return fn_8037AA3C(arg0,12);
}
}
}

s32 fn_8037571C(void) {
    return 1;
}

s32 fn_80375724(void *arg0) {
s32 fn_8037AA3C(void *,s32);
void fn_8022BEFC(s32,u32,s32);
s32 fn_8022C808(s32);
s32 fn_8037A088(void *);
s32 fn_80379FB4(void *,u8 *,u32);
void *p=M2C_FIELD(arg0,void **,0x24);
void *child;
u32 size;
switch(M2C_FIELD(arg0,s32 *,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
child=M2C_FIELD(arg0,void **,0x8C);
if(child && !(M2C_FIELD(child,u32 *,4)&0x20000000)) return fn_8037AA3C(arg0,10);
M2C_FIELD(arg0,s32 *,0x84)=2;
M2C_FIELD(arg0,s32 *,0x38)=0;
if(M2C_FIELD(p,s32 *,0)==0) return 1;
size=fn_8037A088(M2C_FIELD(p,void **,0xC));
if(size==0) break;
if(size>M2C_FIELD(p,u32 *,8)) size=M2C_FIELD(p,u32 *,8);
if(size>M2C_FIELD(p,u32 *,0)) size=M2C_FIELD(p,u32 *,0);
M2C_FIELD(p,u32 *,0)-=size;
M2C_FIELD(p,u32 *,4)=size;
fn_8022BEFC(M2C_FIELD(arg0,s32 *,0x88),(size+0x7FF)>>11,(s32)((u8*)p+0x40));
M2C_FIELD(arg0,s32 *,0x38)++;
case 1:
switch(fn_8022C808(M2C_FIELD(arg0,s32 *,0x88))) {
default: M2C_FIELD(arg0,s32 *,0x84)=-1; return fn_8037AA3C(arg0,12);
case 1: M2C_FIELD(arg0,s32 *,0x84)=1; return 1;
case 2: M2C_FIELD(arg0,s32 *,0x84)=2; return 0;
case 3: M2C_FIELD(arg0,s32 *,0x84)=3;
fn_80379FB4(M2C_FIELD(p,void **,0xC),(u8*)p+0x40,M2C_FIELD(p,s32 *,4));
M2C_FIELD(arg0,s32 *,0x38)=0; break;
case 4: M2C_FIELD(arg0,s32 *,0x84)=4; return fn_8037AA3C(arg0,12);
}
}
return 0;
}

s32 fn_803758C0(void *arg0) {
s32 fn_8022B2A0(s32,s32);
s32 fn_8022B43C(s32);
s32 fn_8022B49C(s32,s32);
s32 fn_8022C808(s32);
M2C_UNK fn_80248F78(void);
M2C_UNK fn_80248F7C(void);
void fn_80375EC0(void);
s32 fn_8037AA3C(void*,s32);
void *p;
switch(M2C_FIELD(arg0,s32*,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
p=M2C_FIELD(arg0,void**,0x8c);
if(p) { if(!(M2C_FIELD(p,u32*,4)&0x20000000)) return fn_8037AA3C(arg0,10); }
else if(M2C_FIELD(arg0,s32*,0x88)) return 1;
M2C_FIELD(arg0,s32*,0x38)++;
case 1:
if(M2C_FIELD(arg0,void**,0x8c)) {
if(M2C_FIELD(arg0,s32*,0x94)==-1) return fn_8037AA3C(arg0,10);
M2C_FIELD(arg0,s32*,0x88)=fn_8022B49C(M2C_FIELD(arg0,s32*,0x90),M2C_FIELD(arg0,s32*,0x94));
} else {
M2C_FIELD(arg0,s32*,0x88)=fn_8022B2A0(M2C_FIELD(arg0,s32*,0x20),0);
if(!M2C_FIELD(arg0,s32*,0x88)) return fn_8037AA3C(arg0,10);
}
M2C_FIELD(arg0,s32*,0x38)++;
case 2:
if(!fn_8022B43C(M2C_FIELD(arg0,s32*,0x88))) {
if(fn_8022C808(M2C_FIELD(arg0,s32*,0x88))==4) {
fn_80375EC0();
return fn_8037AA3C(arg0,10);
}
return 0;
}
M2C_FIELD(arg0,u16*,0x16)=1;
fn_80248F78();
fn_80248F7C();
return 1;
}
}

s32 fn_80375A10(void) {
    return 1;
}

#pragma cplusplus on
extern "C" void fn_80375A18(ObjVt18 *arg0) {
    arg0->s4();
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_80375A28(Obj *arg0) {
    arg0->slot8();
}
#pragma cplusplus reset

s32 fn_80375A38(void *arg0) {
s32 fn_8037AA3C(void *,s32);
M2C_UNK fn_80379EB8(void *,...);
void fn_8022BEFC(s32,u32,s32);
s32 fn_8022C808(s32);
M2C_UNK fn_80248F78();
M2C_UNK fn_80248F7C();
extern const char lbl_803D9E58[];
void *p;
s32 ret=0;
switch(M2C_FIELD(arg0,s32 *,0x38)) {
default: return fn_8037AA3C(arg0,1);
case 0:
p=M2C_FIELD(arg0,void **,0x8C);
M2C_FIELD(arg0,s32 *,0x84)=2;
if(p) {
if(!(M2C_FIELD(p,u32 *,4)&0x20000000)) return fn_8037AA3C(arg0,10);
} else {
if(M2C_FIELD(arg0,u32 *,0x54)&0x7FF) fn_80379EB8((u8 *)lbl_803D9E58+0x41);
fn_8022BEFC(M2C_FIELD(arg0,s32 *,0x88),(M2C_FIELD(arg0,u32 *,0x54)+0x7FF)>>11,M2C_FIELD(arg0,s32 *,0x4C));
}
M2C_FIELD(arg0,s32 *,0x38)++;
case 1:
switch(fn_8022C808(M2C_FIELD(arg0,s32 *,0x88))) {
default: M2C_FIELD(arg0,s32 *,0x84)=-1; return fn_8037AA3C(arg0,12);
case 1: M2C_FIELD(arg0,s32 *,0x84)=1; ret=1; break;
case 2: M2C_FIELD(arg0,s32 *,0x84)=2; break;
case 3: M2C_FIELD(arg0,s32 *,0x84)=3; ret=1; break;
case 4: M2C_FIELD(arg0,s32 *,0x84)=4; return fn_8037AA3C(arg0,12);
}
}
fn_80248F78();
fn_80248F7C();
return ret;
}

s32 fn_80375B8C(void) {
    return 1;
}

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

s32 fn_80375EA0(void);

void fn_80375EB0(void);

void fn_80375EC0(void);

s32 fn_80375ED8(void);

s32 fn_80375EE0(void);

s32 fn_80379FB4(void *arg0, u8 *arg1, u32 arg2);

s32 fn_8037A088(void *arg0);

void * fn_8037A490(void *arg0, s32 arg1, s32 arg2);
M2C_UNK fn_8037A5AC(void *arg0, s32 arg1);

s32 fn_8037AA3C(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

void *lbl_804393A0[18] = {
    0, 0, &fn_803751E4, &fn_80375250,
    &fn_803752B0, &fn_80375474, &fn_8037547C, &fn_803755E0,
    &fn_8037571C, &fn_80375724, &fn_80375530, &fn_803758C0,
    &fn_80375A10, &fn_80375A18, &fn_80375A38, &fn_80375B8C,
    &fn_80375A28, 0
};

const char lbl_803D9E58[0x80] = "IzAdxFile warning: seeking position is not on a sector boundary.\0IzAdxFile warning: request read size is not sector aligned.";
