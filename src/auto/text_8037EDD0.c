/* Functions from 0x8037EDD0 to 0x8037F9D0, a part of text_8037EDD0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439668.h"
/* structs of this unit (struct conversion, hgen) */
/* S8037F52C: first parameter of fn_8037F52C */
#define S8037F52C_MEMBERS \
    u8 p0[0x1B0]; \
    u64 *f1B0;
typedef struct S8037F52C { S8037F52C_MEMBERS } S8037F52C;
/* S8037F57C: first parameter of fn_8037F57C */
#define S8037F57C_MEMBERS \
    u8 p0[0x18]; \
    s16 f18; \
    s16 f1A; \
    f32 f1C; \
    s32 f20; \
    u8 p24[0x40]; \
    s32 f64;
typedef struct S8037F57C { S8037F57C_MEMBERS } S8037F57C;
/* S8037F598: first parameter of fn_8037F598 */
#define S8037F598_MEMBERS \
    s16 f0; \
    s16 f2; \
    s16 f4; \
    s16 f6; \
    u64 f8; \
    u64 f10; \
    s16 f18; \
    s16 f1A;
typedef struct S8037F598 { S8037F598_MEMBERS } S8037F598;
/* S8037F63C: first parameter of fn_8037F63C */
#define S8037F63C_MEMBERS \
    s16 f0; \
    s16 f2; \
    f32 f4; \
    f32 f8;
typedef struct S8037F63C { S8037F63C_MEMBERS } S8037F63C;
/* S8037F6C8: first parameter of fn_8037F6C8 */
#define S8037F6C8_MEMBERS \
    u8 p0[0x18]; \
    s16 f18; \
    s16 f1A; \
    f32 f1C; \
    f32 f20;
typedef struct S8037F6C8 { S8037F6C8_MEMBERS } S8037F6C8;
/* S8037F864: first parameter of fn_8037F864 */
#define S8037F864_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct S8037F864 { S8037F864_MEMBERS } S8037F864;

M2C_UNK fn_80379EB8(void *, ...);

extern const u8 lbl_803DA678[];

static inline s32 PadReset8037(const u8 *config) { return config[2]&0x20; }

static inline void PadClearReset8037(u8 *config) { config[2]&=0xDF; }
#pragma cplusplus on
struct PadVirtual8037 {
u8 pad[16];
virtual void v0();
virtual void v1();
virtual u64 buttons();
virtual s16 axis(s32);
};
#pragma cplusplus reset

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
class StreamTarget;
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

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

typedef struct {
    u8 pad0[0x30];
    s16 unk30[12];
    u8 unk48[0xD0];
} Elem118;

u8 lbl_80439320[];

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n) {
 u8 *dst = arg0; u8 *src = arg1;
 if(dst == src) return (M2C_UNK)dst;
 if(dst < src) { while(n != 0) { *dst++ = *src++; --n; } }
 else { dst += n; src += n; while(n != 0) { *--dst = *--src; --n; } }
 return (M2C_UNK)dst;
}

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2) {
    s8 *p;

    p = arg0;
    while (arg2 != 0) {
        *p++ = arg1;
        arg2--;
    }
    return (M2C_UNK) p;
}

u32 fn_8037EF34(u32 arg0) {
    return arg0;
}

void *fn_8037EF38(Obj80439668 *arg0,u32 arg1) {
 void fn_8037F57C(void*);s32 fn_8037F9D0(void);
 extern void * lbl_80439668[]; extern const u8 lbl_803DA528[]; extern const u8 lbl_803DA5E8[]; extern const u8 lbl_803DA6D8[];

 u8 *end,*p,*src,*dst;void *mgr,*prev; s32 i,zero;
 p=(u8*)arg0+0x70;end=(u8*)((u32)arg0+0x1B0);
 arg0->f0=0x45534142;arg0->f4=0;
 arg0->f8=0;arg0->fC=0;M2C_FIELD(arg0,void**,0x10)=lbl_80439668;
 do {fn_8037F57C(p);p+=0x28;}while(p<end);
 arg0->f0=0x43444150;zero=0;
 M2C_FIELD(arg0,s32*,0x18)=zero;M2C_FIELD(arg0,s32*,0x1C)=zero;
 M2C_FIELD(arg0,u32*,0x20)=arg1;
 arg0->f14=fn_8037F9D0();
 M2C_FIELD(arg0,s32*,108)=zero;
M2C_FIELD(arg0,s32*,104)=zero;
M2C_FIELD(arg0,s32*,100)=zero;
M2C_FIELD(arg0,s32*,96)=zero;
M2C_FIELD(arg0,s32*,92)=zero;
M2C_FIELD(arg0,s32*,88)=zero;
M2C_FIELD(arg0,s32*,84)=zero;
M2C_FIELD(arg0,s32*,80)=zero;
M2C_FIELD(arg0,s32*,76)=zero;
M2C_FIELD(arg0,s32*,72)=zero;
 arg0->f2C=1.0f;arg0->f24=0.0f;
 arg0->f28=-1.0f;arg0->f30=26.0f;arg0->f34=4.0f;
 arg0->f3C=zero;arg0->f40=1;arg0->f44=zero;
 for(i=0,src=(u8  *)lbl_803DA528,dst=(u8*)arg0;i<8;i++,src+=0x18,dst+=0x28){
 M2C_FIELD(dst,s16*,112)=M2C_FIELD(src,s16*,0);
M2C_FIELD(dst,s16*,114)=M2C_FIELD(src,s16*,2);
M2C_FIELD(dst,s16*,116)=M2C_FIELD(src,s16*,4);
M2C_FIELD(dst,s16*,118)=M2C_FIELD(src,s16*,6);
M2C_FIELD(dst,s32*,124)=M2C_FIELD(src,s32*,12);
M2C_FIELD(dst,s32*,120)=M2C_FIELD(src,s32*,8);
M2C_FIELD(dst,s32*,132)=M2C_FIELD(src,s32*,20);
M2C_FIELD(dst,s32*,128)=M2C_FIELD(src,s32*,16);
 }
 arg0->f1B0=(u8  *)lbl_803DA5E8;
 if(M2C_FIELD(arg0,u32*,0x20)>3){fn_80379EB8((u8  *)lbl_803DA6D8);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 mgr=M2C_FIELD(arg0,void**,0x14);
 if(!mgr){fn_80379EB8((u8  *)lbl_803DA6D8+0x15);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 prev=M2C_FIELD(mgr,void**,0x488);arg0->f18=prev;
 if(prev)M2C_FIELD(prev,void**,0x1C)=arg0;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x14),void**,0x488)=arg0;
 p=M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,u32*,0x20)*0x118;
 arg0->f1B4=M2C_FIELD(p,s32*,0x64);arg0->f38=M2C_FIELD(p,s32*,0x20);
#pragma cplusplus on
 ((Obj*)arg0)->slot1();
#pragma cplusplus reset
 return arg0;
}

void *fn_8037F1A8(Obj80439668 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];
    void *base;
    void *temp;

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
            if (arg0->f1C == NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x488) = arg0->f18;
                temp = arg0->f18;
                if (temp != NULL) {
                    M2C_FIELD(temp, void **, 0x1C) = NULL;
                }
            } else {
                M2C_FIELD(arg0->f1C, void **, 0x18) = arg0->f18;
                temp = arg0->f18;
                if (temp != NULL) {
                    M2C_FIELD(temp, void **, 0x1C) = arg0->f1C;
                }
            }
        }
        base = arg0;
        if (base != NULL) {
            M2C_FIELD(base, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(base, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off

s32 fn_8037F260(Obj80439668 *arg0) {
u64 fn_8037F52C(S8037F52C *,s32,u64);
u64 fn_8037F598(void*);
void fn_8037F6C8(void*,s32);

u8 *config,*base,*axis,*entry;
s16 neutral;
const u8 *table;
s32 enabled,active,i;
u64 mask,trigger;
f32 oldRepeat;
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return 0;
entry=M2C_FIELD(arg0,u8**,0x14)+arg0->f20*0x118;
config=entry+0x18;
enabled=arg0->f1B4<=M2C_FIELD(entry,s32*,0x60) && arg0->f40;
active=enabled|arg0->f44;
arg0->f68=arg0->f48;
if(active) {
#pragma cplusplus on
arg0->f48=((PadVirtual8037*)arg0)->buttons();
} else arg0->f48=0;
base=(u8*)arg0;axis=(u8*)arg0+0x70;mask=0;table=lbl_803DA678;
for(i=0;i<8;i++) {
if(M2C_FIELD(config+i,u8*,0x30) && active) {
M2C_FIELD(base,s16*,0x88)=((PadVirtual8037*)arg0)->axis(i);
#pragma cplusplus off
mask|=fn_8037F598(axis);
} else {
neutral=M2C_FIELD(base,s16*,0x70);
M2C_FIELD(base,s16*,0x8A)=neutral;
M2C_FIELD(base,s16*,0x88)=neutral;
}
fn_8037F6C8(axis,(s32)table);
base+=0x28;axis+=0x28;table+=12;
}
mask|=((u64(*)(void*,u64))fn_8037F52C)(arg0,arg0->f48|mask);
arg0->f48|=mask;
if(PadReset8037(config)) {
PadClearReset8037(config);
arg0->f58=0;
arg0->f50=0;
arg0->f68=arg0->f48;
} else {
arg0->f50=~arg0->f68&arg0->f48;
arg0->f58=arg0->f68&~arg0->f48;
}
trigger=arg0->f50;
arg0->f60=0;
if(trigger) {
arg0->f60=trigger;
if(!arg0->f38) {
arg0->f24=0.0f;
arg0->f28=-1.0f;
}
} else if(arg0->f48) {
arg0->f24+=arg0->f2C;
if(arg0->f24>arg0->f30) {
oldRepeat=arg0->f28;
arg0->f28=(arg0->f24-arg0->f30)/arg0->f34;
if((s32)oldRepeat!=(s32)arg0->f28) arg0->f60=arg0->f48;
}
} else {
arg0->f24=0.0f;
arg0->f28=-1.0f;
}
return 1;
}
#pragma global_optimizer reset
u64 fn_8037F52C(S8037F52C *arg0, s32 arg1, u64 mask);
u64 fn_8037F52C(S8037F52C *arg0, s32 arg1, u64 mask) {
    u64 result = 0;
    u64 *entry = arg0->f1B0;

    if (entry != NULL) {
        while (entry[0] != 0) {
            if (mask & entry[0]) {
                result |= entry[1];
            }
            entry += 2;
        }
    }
    return result;
}

void fn_8037F57C(void *arg0);
void fn_8037F57C(void *arg0) {

    f32 zero = 0.0f;
    s16 izero = 0;

    ((S8037F57C *)arg0)->f18 = izero;
    ((S8037F57C *)arg0)->f1A = izero;
    ((S8037F57C *)arg0)->f1C = zero;
    M2C_FIELD(arg0, f32 *, 0x20) = zero;
}

u64 fn_8037F598(void *arg0);
u64 fn_8037F598(void *arg0) {
    u64 result = 0;
    s16 range = ((S8037F598 *)arg0)->f2;
    s16 center = ((S8037F598 *)arg0)->f0;
    s32 diff;

    diff = ((S8037F598 *)arg0)->f18 - center;
    if (diff <= range && diff >= -range) {
        ((S8037F598 *)arg0)->f18 = ((S8037F598 *)arg0)->f1A = center;
    }
    if (__abs(((S8037F598 *)arg0)->f18 - ((S8037F598 *)arg0)->f1A) > ((S8037F598 *)arg0)->f4) {
        ((S8037F598 *)arg0)->f1A = ((S8037F598 *)arg0)->f18;
    }
    diff = ((S8037F598 *)arg0)->f1A - ((S8037F598 *)arg0)->f0;
    if (diff > 0) {
        if (diff >= ((S8037F598 *)arg0)->f6) {
            result = ((S8037F598 *)arg0)->f8;
        }
    } else if (diff <= -((S8037F598 *)arg0)->f6) {
        result = ((S8037F598 *)arg0)->f10;
    }
    return result;
}

f32 fn_8037F63C(s32 arg0, s16 arg1) {

    f32 fn_80381560(s32);
    f32 temp_f31;
    s16 temp_r31;

    if (arg1 == 0) {
        return 0.0f;
    }
    temp_r31 = ((S8037F63C *)arg0)->f0;
    temp_f31 = fn_80381560(((S8037F63C *)arg0)->f2 - temp_r31);
    return (fn_80381560(arg1 - temp_r31) / temp_f31) * (((S8037F63C *)arg0)->f8 - ((S8037F63C *)arg0)->f4) + ((S8037F63C *)arg0)->f4;
}

#pragma dont_inline on
void fn_8037F6C8(void *arg0, s32 arg1);
void fn_8037F6C8(void *arg0, s32 arg1) {
    f32 fn_8037F63C(s32, s16);
    ((S8037F6C8 *)arg0)->f1C = fn_8037F63C(arg1, ((S8037F6C8 *)arg0)->f18);
    ((S8037F6C8 *)arg0)->f20 = fn_8037F63C(arg1, ((S8037F6C8 *)arg0)->f1A);
}

s16 fn_8037F71C(s32 arg0) {
    s32 fn_8037F7FC();
    return M2C_FIELD((arg0 + (fn_8037F7FC() * 0x28)), s16 *, 0x88);
}

s16 fn_8037F754(s32 arg0) {
    s32 fn_8037F7FC();
    return M2C_FIELD((arg0 + (fn_8037F7FC() * 0x28)), s16 *, 0x8A);
}

f32 fn_8037F78C(s32 arg0) {
    s32 fn_8037F7FC();
    return M2C_FIELD((arg0 + (fn_8037F7FC() * 0x28)), f32 *, 0x8C);
}

f32 fn_8037F7C4(s32 arg0) {
    s32 fn_8037F7FC();
    return M2C_FIELD((arg0 + (fn_8037F7FC() * 0x28)), f32 *, 0x90);
}

s32 fn_8037F7FC(void *arg0, s32 arg1);
s32 fn_8037F7FC(void *arg0, s32 arg1) {
    u8 fn_8037F970(Obj80439668 *);

    if (fn_8037F970(arg0) != 2) {
        return arg1;
    }
    switch (arg1) {
    case 1:
        return 3;
    case 0:
        return 2;
    default:
        return arg1;
    }
}

s32 fn_8037F864(S8037F864 *arg0, s32 arg1) {
    arg0->f3C = (s32) (arg1 | 0x80);
    return 1;
}

s32 fn_8037F874(Obj80439668 *arg0) {
    s32 temp_r4;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r4 = arg0->f14 + (arg0->f20 * 0x118);
    if (arg0->f1B4 > M2C_FIELD(temp_r4, s32 *, 0x60)) {
        return 0;
    }
    return M2C_FIELD(temp_r4, u8 *, 0x1A) & 0x40;
}

s32 fn_8037F8BC(Obj80439668 *arg0, s32 arg1) {
    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    return M2C_FIELD(arg0, Elem118 **, 0x14)[arg0->f20].unk48[arg1] != 0;
}

s64 fn_8037F8F8(Obj80439668 *arg0) {
    return M2C_FIELD((arg0->f14 + (arg0->f20 * 0x118)), s64 *, 0x28);
}

s16 fn_8037F914(Obj80439668 *arg0, s32 arg1) {
    return M2C_FIELD(arg0, Elem118 **, 0x14)[arg0->f20].unk30[arg1];
}

void fn_8037F934(Obj80439668 *arg0, f32 *arg1, f32 *arg2) {
    void *temp_r3;

    temp_r3 = (void *) (arg0->f14 + (arg0->f20 * 0x118));
    *arg1 = M2C_FIELD(temp_r3, f32 *, 0x118);
    *arg2 = M2C_FIELD(temp_r3, f32 *, 0x11C);
}

s32 fn_8037F958(Obj80439668 *arg0) {
    return M2C_FIELD((arg0->f14 + (arg0->f20 * 0x118)), s32 *, 0x120);
}

u8 fn_8037F970(Obj80439668 *arg0);
u8 fn_8037F970(Obj80439668 *arg0) {
    return M2C_FIELD((arg0->f14 + (arg0->f20 * 0x118)), u8 *, 0xC4);
}

void fn_8037F988(Obj80439668 *arg0, s32 arg1, s32 arg2) {
    void fn_80380F88(void *, s32, s32);
    fn_80380F88(M2C_FIELD(arg0, u8 **, 0x14) + (arg0->f20 * 0x118) + 0x18, arg1, arg2);
}

s32 fn_8037F9A0(Obj80439668 *arg0) {
    return M2C_FIELD((arg0->f14 + (arg0->f20 * 0x118)), s32 *, 0x124);
}

void fn_8037F9B8(Obj80439668 *arg0, s32 arg1) {
    M2C_FIELD((arg0->f14 + (arg0->f20 * 0x118)), s32 *, 0x128) = arg1;
}

s32 fn_8037F9D0(void);

void fn_80380F88(void *arg0, s32 arg1, s32 arg2);

f32 fn_80381560(s32 arg0);

#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma cplusplus off

const u8 lbl_803DA528[0xC0] = { 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
const u8 lbl_803DA5E8[0x90] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x22, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x44, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x88, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
const u8 lbl_803DA678[0x60] = { 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00 };
const u8 lbl_803DA6D8[0x30] = "Illegal port number.\0Pad server does not exist.";

void *lbl_80439668[6] = {
    0, 0, &fn_8037F1A8, &fn_8037F260,
    &fn_8037F8F8, &fn_8037F914
};
