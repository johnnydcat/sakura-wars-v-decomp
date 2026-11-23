/* Functions from 0x8037EDD0 to 0x8037F9D0, a part of text_8037EDD0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439668.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8037F52C: first parameter of fn_8037F52C */
#define S8037F52C_MEMBERS \
    u8 p0[0x1B0]; \
    u64 *f1B0;
typedef struct S8037F52C { S8037F52C_MEMBERS } S8037F52C;
/* S8037F57C: first parameter of fn_8037F57C, fn_8037F598 (merged: same object) */
#define S8037F57C_MEMBERS \
    s16 f0; \
    s16 f2; \
    s16 f4; \
    s16 f6; \
    u64 f8; \
    u64 f10; \
    s16 f18; \
    s16 f1A; \
    f32 f1C; \
    union { s32 f20; f32 f20_f; }; \
    u8 p24[0x40]; \
    s32 f64;
typedef struct S8037F57C { S8037F57C_MEMBERS } S8037F57C;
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
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803DA528 T_lbl_803DA528;
typedef struct Obj80439668_f14 Obj80439668_f14;
typedef struct T_fn_8037F260_entry T_fn_8037F260_entry;
typedef struct T_fn_8037F874_temp_r4 T_fn_8037F874_temp_r4;
typedef struct T_fn_8037F934_temp_r3 T_fn_8037F934_temp_r3;
#define T_lbl_803DA528_MEMBERS \
    s16 f0; \
    s16 f2; \
    s16 f4; \
    s16 f6; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
struct T_lbl_803DA528 { T_lbl_803DA528_MEMBERS };
#define Obj80439668_f14_MEMBERS \
    u8 p0[0x488]; \
    struct Obj80439668 *f488;
struct Obj80439668_f14 { Obj80439668_f14_MEMBERS };
#define T_fn_8037F260_entry_MEMBERS \
    u8 p0[0x60]; \
    s32 f60;
struct T_fn_8037F260_entry { T_fn_8037F260_entry_MEMBERS };
#define T_fn_8037F874_temp_r4_MEMBERS \
    u8 p0[0x1A]; \
    u8 f1A; \
    u8 p1B[0x45]; \
    s32 f60;
struct T_fn_8037F874_temp_r4 { T_fn_8037F874_temp_r4_MEMBERS };
#define T_fn_8037F934_temp_r3_MEMBERS \
    u8 p0[0x118]; \
    f32 f118; \
    f32 f11C;
struct T_fn_8037F934_temp_r3 { T_fn_8037F934_temp_r3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

M2C_UNK fn_80379EB8(void *, ...);

extern const u8 lbl_803DA678[];

static inline s32 PadReset8037(const u8 *config) { return config[2]&0x20; }

static inline void PadClearReset8037(u8 *config) { config[2]&=0xDF; }
struct PadVirtual8037 {
u8 pad[16];
virtual void v0();
virtual void v1();
virtual u64 buttons();
virtual s16 axis(s32);
};

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

class StreamTarget;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };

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


M2C_UNK fn_8000D810(void *);

typedef struct {
    u8 pad0[0x30];
    s16 unk30[12];
    u8 unk48[0xD0];
} Elem118;

extern u8 lbl_80439320[];

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n) {
 u8 *dst = (unsigned char *)arg0; u8 *src = (unsigned char *)arg1;
 if(dst == src) return (M2C_UNK)dst;
 if(dst < src) { while(n != 0) { *dst++ = *src++; --n; } }
 else { dst += n; src += n; while(n != 0) { *--dst = *--src; --n; } }
 return (M2C_UNK)dst;
}

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2) {
    s8 *p;

    p = (signed char *)arg0;
    while (arg2 != 0) {
        *p++ = arg1;
        arg2--;
    }
    return (M2C_UNK) p;
}

u32 fn_8037EF34(u32 arg0) {
    return arg0;
}

typedef struct T_fn_8037EF38_arg0 {
    u8 pad0[0x48];
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
} T_fn_8037EF38_arg0;

typedef struct T_fn_8037EF38_dst {
    u8 pad0[0x70];
    s16 f70;
    s16 f72;
    s16 f74;
    s16 f76;
} T_fn_8037EF38_dst;
void *fn_8037EF38(Obj80439668 *arg0,u32 arg1) {
 void fn_8037F57C(S8037F57C *);s32 fn_8037F9D0(void);
 extern void * lbl_80439668[]; extern const u8 lbl_803DA528[]; extern const u8 lbl_803DA5E8[]; extern const u8 lbl_803DA6D8[];

 u8 *end, *p; T_lbl_803DA528 *src; u8 *dst;Obj80439668 *prev; Obj80439668_f14 *mgr; s32 i,zero;
 p=(u8*)arg0+0x70;end=(u8*)((u32)arg0+0x1B0);
 arg0->f0=0x45534142;arg0->f4=0;
 arg0->f8=0;arg0->fC=0;arg0->f10=(u8 *)lbl_80439668;
 do {fn_8037F57C((S8037F57C *)p);p+=0x28;}while(p<end);
 arg0->f0=0x43444150;zero=0;
 arg0->f18= (void *)(zero);arg0->f1C= (void *)(zero);
 arg0->f20=arg1;
 arg0->f14=fn_8037F9D0();
 ((T_fn_8037EF38_arg0 *)arg0)->f6C=zero;
arg0->f68=zero;
((T_fn_8037EF38_arg0 *)arg0)->f64=zero;
arg0->f60=zero;
((T_fn_8037EF38_arg0 *)arg0)->f5C=zero;
arg0->f58=zero;
((T_fn_8037EF38_arg0 *)arg0)->f54=zero;
arg0->f50=zero;
((T_fn_8037EF38_arg0 *)arg0)->f4C=zero;
arg0->f48=zero;
 arg0->f2C=1.0f;arg0->f24=0.0f;
 arg0->f28=-1.0f;arg0->f30=26.0f;arg0->f34=4.0f;
 arg0->f3C=zero;arg0->f40=1;arg0->f44=zero;
 for(i=0,src=(T_lbl_803DA528 *)lbl_803DA528,dst=(u8*)arg0;i<8;i++,src++,dst+=0x28){
 ((T_fn_8037EF38_dst *)dst)->f70=src->f0;
((T_fn_8037EF38_dst *)dst)->f72=src->f2;
((T_fn_8037EF38_dst *)dst)->f74=src->f4;
((T_fn_8037EF38_dst *)dst)->f76=src->f6;
((Obj80439668 *)dst)->f7C=src->fC;
((Obj80439668 *)dst)->f78=src->f8;
((Obj80439668 *)dst)->f84=src->f14;
((Obj80439668 *)dst)->f80=src->f10;
 }
 arg0->f1B0=(u8  *)lbl_803DA5E8;
 if(((u32)arg0->f20)>3){fn_80379EB8((u8  *)lbl_803DA6D8);arg0->f4|=0x40000000;return arg0;}
 mgr=(Obj80439668_f14 *)(((void *)arg0->f14));
 if(!mgr){fn_80379EB8((u8  *)lbl_803DA6D8+0x15);arg0->f4|=0x40000000;return arg0;}
 prev=mgr->f488;arg0->f18=prev;
 if(prev)prev->f1C=arg0;
 ((Obj80439668_f14 *)((void *)arg0->f14))->f488=arg0;
 p=((u8 *)arg0->f14)+((u32)arg0->f20)*0x118;
 arg0->f1B4=((S8037F57C *)p)->f64;arg0->f38=((S8037F57C *)p)->f20;
 ((Obj803DFE00V*)arg0)->m803ABC60();
 return arg0;
}

typedef struct T_fn_8037F1A8_f14 {
    u8 pad0[0x488];
    void * f488;
} T_fn_8037F1A8_f14;
void *fn_8037F1A8(Obj80439668 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];
    Obj80439668 *base;
    Obj80439668 *temp;

    if (arg0 != NULL) {
        if (((void *)arg0->f14) != NULL) {
            if (arg0->f1C == NULL) {
                ((T_fn_8037F1A8_f14 *)arg0->f14)->f488 = arg0->f18;
                temp = (Obj80439668 *)arg0->f18;
                if (temp != NULL) {
                    temp->f1C = NULL;
                }
            } else {
                ((Obj80439668 *)arg0->f1C)->f18 = arg0->f18;
                temp = (Obj80439668 *)arg0->f18;
                if (temp != NULL) {
                    temp->f1C = arg0->f1C;
                }
            }
        }
        base = arg0;
        if (base != NULL) {
            base->f10 = lbl_803DF4E0;
            base->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

typedef struct T_fn_8037F260_i {
    u8 pad0[0x30];
    u8 f30;
} T_fn_8037F260_i;

typedef struct T_fn_8037F260_base {
    u8 pad0[0x88];
    s16 f88;
    s16 f8A;
} T_fn_8037F260_base;
s32 fn_8037F260(Obj80439668 *arg0) {
u64 fn_8037F52C(S8037F52C *,s32,u64);
u64 fn_8037F598(void*);
void fn_8037F6C8(void*,s32);

u8 *config,*base,*axis; T_fn_8037F260_entry *entry;
s16 neutral;
const u8 *table;
s32 enabled,active,i;
u64 mask,trigger;
f32 oldRepeat;
if(((u32)arg0->f4)&0x40000000) return 0;
entry=(T_fn_8037F260_entry *)(((u8 *)arg0->f14)+arg0->f20*0x118);
config=((u8 *)entry)+0x18;
enabled=arg0->f1B4<=entry->f60 && arg0->f40;
active=enabled|arg0->f44;
arg0->f68=arg0->f48;
if(active) {
arg0->f48=((PadVirtual8037*)arg0)->buttons();
} else arg0->f48=0;
base=(u8*)arg0;axis=(u8*)arg0+0x70;mask=0;table=lbl_803DA678;
for(i=0;i<8;i++) {
if(((T_fn_8037F260_i *)(config+i))->f30 && active) {
((T_fn_8037F260_base *)base)->f88=((PadVirtual8037*)arg0)->axis(i);
mask|=fn_8037F598(axis);
} else {
neutral=((s16)((Obj80439668 *)base)->f70);
((T_fn_8037F260_base *)base)->f8A=neutral;
((T_fn_8037F260_base *)base)->f88=neutral;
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

void fn_8037F57C(S8037F57C *arg0) {

    f32 zero = 0.0f;
    s16 izero = 0;

    arg0->f18 = izero;
    arg0->f1A = izero;
    arg0->f1C = zero;
    arg0->f20_f = zero;
}

u64 fn_8037F598(S8037F57C *arg0) {
    u64 result = 0;
    s16 range = arg0->f2;
    s16 center = arg0->f0;
    s32 diff;

    diff = arg0->f18 - center;
    if (diff <= range && diff >= -range) {
        arg0->f18 = arg0->f1A = center;
    }
    if (__abs(arg0->f18 - arg0->f1A) > arg0->f4) {
        arg0->f1A = arg0->f18;
    }
    diff = arg0->f1A - arg0->f0;
    if (diff > 0) {
        if (diff >= arg0->f6) {
            result = arg0->f8;
        }
    } else if (diff <= -arg0->f6) {
        result = arg0->f10;
    }
    return result;
}

f32 fn_8037F63C(S8037F63C *arg0, s16 arg1) {

    f32 fn_80381560(s32);
    f32 temp_f31;
    s16 temp_r31;

    if (arg1 == 0) {
        return 0.0f;
    }
    temp_r31 = arg0->f0;
    temp_f31 = fn_80381560(arg0->f2 - temp_r31);
    return (fn_80381560(arg1 - temp_r31) / temp_f31) * (arg0->f8 - arg0->f4) + arg0->f4;
}

#pragma dont_inline on
void fn_8037F6C8(S8037F6C8 *arg0, s32 arg1) {
    f32 fn_8037F63C(s32, s16);
    arg0->f1C = fn_8037F63C(arg1, arg0->f18);
    arg0->f20 = fn_8037F63C(arg1, arg0->f1A);
}

typedef struct T_fn_8037F71C_x28 {
    u8 pad0[0x88];
    s16 f88;
} T_fn_8037F71C_x28;
s16 fn_8037F71C(s32 arg0) {
    s32 fn_8037F7FC(void *arg0, s32 arg1);
    return ((T_fn_8037F71C_x28 *)(arg0 + (((s32 (*)(void))fn_8037F7FC)() * 0x28)))->f88;
}

typedef struct T_fn_8037F754_x28 {
    u8 pad0[0x8A];
    s16 f8A;
} T_fn_8037F754_x28;
s16 fn_8037F754(s32 arg0) {
    s32 fn_8037F7FC(void *arg0, s32 arg1);
    return ((T_fn_8037F754_x28 *)(arg0 + (((s32 (*)(void))fn_8037F7FC)() * 0x28)))->f8A;
}

typedef struct T_fn_8037F78C_x28 {
    u8 pad0[0x8C];
    f32 f8C;
} T_fn_8037F78C_x28;
f32 fn_8037F78C(s32 arg0) {
    s32 fn_8037F7FC(void *arg0, s32 arg1);
    return ((T_fn_8037F78C_x28 *)(arg0 + (((s32 (*)(void))fn_8037F7FC)() * 0x28)))->f8C;
}

typedef struct T_fn_8037F7C4_x28 {
    u8 pad0[0x90];
    f32 f90;
} T_fn_8037F7C4_x28;
f32 fn_8037F7C4(s32 arg0) {
    s32 fn_8037F7FC(void *arg0, s32 arg1);
    return ((T_fn_8037F7C4_x28 *)(arg0 + (((s32 (*)(void))fn_8037F7FC)() * 0x28)))->f90;
}

s32 fn_8037F7FC(void *arg0, s32 arg1) {
    u8 fn_8037F970(Obj80439668 *);

    if (fn_8037F970((Obj80439668 *)arg0) != 2) {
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
    T_fn_8037F874_temp_r4 *temp_r4;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r4 = (T_fn_8037F874_temp_r4 *)(arg0->f14 + (arg0->f20 * 0x118));
    if (arg0->f1B4 > temp_r4->f60) {
        return 0;
    }
    return temp_r4->f1A & 0x40;
}

/* Obj80439668Ex: Obj80439668 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj80439668Ex_MEMBERS \
    u32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 *f10; \
    Elem118 * f14; \
    void *f18; \
    void *f1C; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u64 f48; \
    u64 f50; \
    u64 f58; \
    u64 f60; \
    u64 f68; \
    u16 f70; \
    u16 f72; \
    u16 f74; \
    u16 f76; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u32 f84; \
    u8 p88[0x10]; \
    u16 f98; \
    u16 f9A; \
    u16 f9C; \
    u16 f9E; \
    u32 fA0; \
    u32 fA4; \
    u32 fA8; \
    u32 fAC; \
    u8 pB0[0x10]; \
    u16 fC0; \
    u16 fC2; \
    u16 fC4; \
    u16 fC6; \
    u32 fC8; \
    u32 fCC; \
    u32 fD0; \
    u32 fD4; \
    u8 pD8[0x10]; \
    u16 fE8; \
    u16 fEA; \
    u16 fEC; \
    u16 fEE; \
    u32 fF0; \
    u32 fF4; \
    u32 fF8; \
    u32 fFC; \
    u8 p100[0x10]; \
    u16 f110; \
    u16 f112; \
    u16 f114; \
    u16 f116; \
    u32 f118; \
    u32 f11C; \
    u32 f120; \
    u32 f124; \
    u8 p128[0x10]; \
    u16 f138; \
    u16 f13A; \
    u16 f13C; \
    u16 f13E; \
    u32 f140; \
    u32 f144; \
    u32 f148; \
    u32 f14C; \
    u8 p150[0x60]; \
    void *f1B0; \
    s32 f1B4;
typedef struct Obj80439668Ex { Obj80439668Ex_MEMBERS } Obj80439668Ex;
s32 fn_8037F8BC(Obj80439668Ex *arg0, s32 arg1) {
    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    return arg0->f14[arg0->f20].unk48[arg1] != 0;
}

typedef struct T_fn_8037F8F8_x118 {
    u8 pad0[0x28];
    s64 f28;
} T_fn_8037F8F8_x118;
s64 fn_8037F8F8(Obj80439668 *arg0) {
    return ((T_fn_8037F8F8_x118 *)(arg0->f14 + (arg0->f20 * 0x118)))->f28;
}

s16 fn_8037F914(Obj80439668Ex *arg0, s32 arg1) {
    return arg0->f14[arg0->f20].unk30[arg1];
}

void fn_8037F934(Obj80439668 *arg0, f32 *arg1, f32 *arg2) {
    T_fn_8037F934_temp_r3 *temp_r3;

    temp_r3 = (T_fn_8037F934_temp_r3 *)(arg0->f14 + (arg0->f20 * 0x118));
    *arg1 = temp_r3->f118;
    *arg2 = temp_r3->f11C;
}

typedef struct T_fn_8037F958_x118 {
    u8 pad0[0x120];
    s32 f120;
} T_fn_8037F958_x118;
s32 fn_8037F958(Obj80439668 *arg0) {
    return ((T_fn_8037F958_x118 *)(arg0->f14 + (arg0->f20 * 0x118)))->f120;
}

typedef struct T_fn_8037F970_x118 {
    u8 pad0[0xC4];
    u8 fC4;
} T_fn_8037F970_x118;
u8 fn_8037F970(Obj80439668 *arg0) {
    return ((T_fn_8037F970_x118 *)(arg0->f14 + (arg0->f20 * 0x118)))->fC4;
}

void fn_8037F988(Obj80439668 *arg0, s32 arg1, s32 arg2) {
    void fn_80380F88(void *, s32, s32);
    fn_80380F88(((u8 *)arg0->f14) + (arg0->f20 * 0x118) + 0x18, arg1, arg2);
}

typedef struct T_fn_8037F9A0_x118 {
    u8 pad0[0x124];
    s32 f124;
} T_fn_8037F9A0_x118;
s32 fn_8037F9A0(Obj80439668 *arg0) {
    return ((T_fn_8037F9A0_x118 *)(arg0->f14 + (arg0->f20 * 0x118)))->f124;
}

typedef struct T_fn_8037F9B8_x118 {
    u8 pad0[0x128];
    s32 f128;
} T_fn_8037F9B8_x118;
void fn_8037F9B8(Obj80439668 *arg0, s32 arg1) {
    ((T_fn_8037F9B8_x118 *)(arg0->f14 + (arg0->f20 * 0x118)))->f128 = arg1;
}

s32 fn_8037F9D0(void);

void fn_80380F88(void *arg0, s32 arg1, s32 arg2);

f32 fn_80381560(s32 arg0);

extern const u8 lbl_803DA528[0xC0] = { 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const u8 lbl_803DA5E8[0x90] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x22, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x44, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x88, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const u8 lbl_803DA678[0x60] = { 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00 };
extern const u8 lbl_803DA6D8[0x30] = "Illegal port number.\0Pad server does not exist.";

void *lbl_80439668[6] = {
    0, 0, &fn_8037F1A8, &fn_8037F260,
    &fn_8037F8F8, &fn_8037F914
};

} /* extern "C" */
