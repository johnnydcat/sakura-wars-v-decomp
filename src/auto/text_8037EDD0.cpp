/* Functions from 0x8037EDD0 to 0x8037F9D0, a part of text_8037EDD0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzPadClient.h"
#include "cpp/Obj803DFE00.hpp"

typedef struct Str803DA6D8 {
    /* 0x000 */ char s0[0x15]; /* "Illegal port number." */
    /* 0x015 */ char s15[0x1B]; /* "Pad server does not exist." */
} Str803DA6D8;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8037F52C: first parameter of fn_8037F52C */
#define S8037F52C_MEMBERS \
    u8 p0[0x1B0]; \
    u64 *f1B0;
typedef struct S8037F52C { S8037F52C_MEMBERS } S8037F52C;
/* S8037F57C: first parameter of fn_8037F57C, IzPadAxis_ToButtons (merged: same object) */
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
/* S8037F63C: first parameter of IzPadAxis_Normalize */
#define S8037F63C_MEMBERS \
    s16 f0; \
    s16 f2; \
    f32 f4; \
    f32 f8;
typedef struct S8037F63C { S8037F63C_MEMBERS } S8037F63C;
/* S8037F6C8: first parameter of IzPadAxis_CalcFloat */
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
    struct IzPadClient *f488;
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

M2C_UNK IzWarning(void *, ...);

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


M2C_UNK GnkDelete(void *);

typedef struct Elem118 {
    u8 pad0[0x18];
    u8 f18[0x10]; /* sub-object (IzKPadSetDPD) */
    s64 f28;
    s16 unk30[12];
    union { u8 unk48[0xD0]; struct { u8 p48[0x7C]; u8 fC4; }; };
} Elem118;

extern u8 HyTexCapture_vtbl[];

M2C_UNK IzMemCopy(void *arg0, void *arg1, s32 n) {
 u8 *dst = (unsigned char *)arg0; u8 *src = (unsigned char *)arg1;
 if(dst == src) return (M2C_UNK)dst;
 if(dst < src) { while(n != 0) { *dst++ = *src++; --n; } }
 else { dst += n; src += n; while(n != 0) { *--dst = *--src; --n; } }
 return (M2C_UNK)dst;
}

M2C_UNK IzMemSet(void *arg0, s32 arg1, s32 arg2) {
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
    u8 p0[0x28];
    u8 f28[0x48];
    s16 f70;
    s16 f72;
    s16 f74;
    s16 f76;
    u32 f78;
    u32 f7C;
    u32 f80;
    u32 f84;
} T_fn_8037EF38_dst;
void *IzPadClient_ctor(IzPadClient *arg0,u32 arg1) {
 void fn_8037F57C(S8037F57C *);s32 IzPadServer_Get(void);
 extern void * IzPadClient_vtbl[]; extern const u8 lbl_803DA528[]; extern const u8 lbl_803DA5E8[]; extern const Str803DA6D8 lbl_803DA6D8;

 u8 *end, *p; T_lbl_803DA528 *src; T_fn_8037EF38_dst *dst;IzPadClient *prev; Obj80439668_f14 *mgr; s32 i,zero; T_fn_8037EF38_arg0 *obj = (T_fn_8037EF38_arg0 *)arg0;
    Obj80439668_f14 *self;
 p=(u8 *)&arg0->f70;end=(u8*)((u32)arg0+0x1B0);
 arg0->f0=0x45534142;arg0->f4=0;
 arg0->f8=0;arg0->fC=0;arg0->f10=(u8 *)IzPadClient_vtbl;
 do {fn_8037F57C((S8037F57C *)p);p+=0x28;}while(p<end);
 arg0->f0=0x43444150;zero=0;
 arg0->f18= (IzPadClient *)(zero);arg0->f1C= (IzPadClient *)(zero);
 arg0->f20=arg1;
 arg0->f14=IzPadServer_Get();
 obj->f6C=zero;
arg0->f68=zero;
obj->f64=zero;
arg0->f60=zero;
obj->f5C=zero;
arg0->f58=zero;
obj->f54=zero;
arg0->f50=zero;
obj->f4C=zero;
arg0->f48=zero;
 arg0->f2C=1.0f;arg0->f24=0.0f;
 arg0->f28=-1.0f;arg0->f30=26.0f;arg0->f34=4.0f;
 arg0->f3C=zero;arg0->f40=1;arg0->f44=zero;
 for(i=0,src=(T_lbl_803DA528 *)lbl_803DA528,dst=(T_fn_8037EF38_dst *)arg0;i<8;i++,src++,dst = (T_fn_8037EF38_dst *)(dst->f28)){
 dst->f70=src->f0;
dst->f72=src->f2;
dst->f74=src->f4;
dst->f76=src->f6;
dst->f7C=src->fC;
dst->f78=src->f8;
dst->f84=src->f14;
dst->f80=src->f10;
 }
 arg0->f1B0=(u8  *)lbl_803DA5E8;
 if(((u32)arg0->f20)>3){IzWarning((u8  *)lbl_803DA6D8.s0);arg0->f4|=0x40000000;return arg0;}
 mgr=(Obj80439668_f14 *)(((void *)arg0->f14));
 if(!mgr){IzWarning((u8  *)lbl_803DA6D8.s15);arg0->f4|=0x40000000;return arg0;}
 prev=mgr->f488;arg0->f18=prev;
 if(prev)prev->f1C=arg0;
    self = (Obj80439668_f14 *)arg0->f14;
 self->f488=arg0;
 p=((u8 *)arg0->f14)+((u32)arg0->f20)*0x118;
 arg0->f1B4=((S8037F57C *)p)->f64;arg0->f38=((S8037F57C *)p)->f20;
 ((Obj803DFE00V*)arg0)->m803ABC60();
 return arg0;
}

typedef struct T_fn_8037F1A8_f14 {
    u8 pad0[0x488];
    void * f488;
} T_fn_8037F1A8_f14;
void *IzPadClient_dtor(IzPadClient *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];
    IzPadClient *base;
    IzPadClient *temp;
    T_fn_8037F1A8_f14 *self;

    if (arg0 != NULL) {
        if (((void *)arg0->f14) != NULL) {
            if (arg0->f1C == NULL) {
    self = (T_fn_8037F1A8_f14 *)arg0->f14;
                self->f488 = arg0->f18;
                temp = arg0->f18;
                if (temp != NULL) {
                    temp->f1C = 0;
                }
            } else {
                arg0->f1C->f18 = arg0->f18;
                temp = arg0->f18;
                if (temp != NULL) {
                    temp->f1C = arg0->f1C;
                }
            }
        }
        base = arg0;
        if (base != NULL) {
            base->f10 = IzBase_vtbl;
            base->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

typedef struct T_fn_8037F260_i {
    u8 pad0[0x30];
    u8 f30;
} T_fn_8037F260_i;

typedef struct T_fn_8037F260_base {
    u8 p0[0x28];
    u8 f28[0x60];
    s16 f88;
    s16 f8A;
} T_fn_8037F260_base;
s32 IzPadClient_Update(IzPadClient *arg0) {
u64 fn_8037F52C(S8037F52C *,s32,u64);
u64 IzPadAxis_ToButtons(void*);
void IzPadAxis_CalcFloat(void*,s32);

u8 *config;
T_fn_8037F260_base *base;
u8 *axis; T_fn_8037F260_entry *entry;
s16 neutral;
const u8 *table;
s32 enabled,active,i;
u64 mask,trigger;
f32 oldRepeat; PadVirtual8037 *obj = (PadVirtual8037 *)arg0;
if(((u32)arg0->f4)&0x40000000) return 0;
entry=(T_fn_8037F260_entry *)(((u8 *)arg0->f14)+arg0->f20*0x118);
config=((u8 *)entry)+0x18;
enabled=arg0->f1B4<=entry->f60 && arg0->f40;
active=enabled|arg0->f44;
arg0->f68=arg0->f48;
if(active) {
arg0->f48=obj->buttons();
} else arg0->f48=0;
base=(T_fn_8037F260_base *)arg0;axis=(u8 *)&arg0->f70;mask=0;table=lbl_803DA678;
for(i=0;i<8;i++) {
if(((T_fn_8037F260_i *)(config+i))->f30 && active) {
base->f88=obj->axis(i);
mask|=IzPadAxis_ToButtons(axis);
} else {
neutral=((s16)((IzPadClient *)base)->f70);
base->f8A=neutral;
base->f88=neutral;
}
IzPadAxis_CalcFloat(axis,(s32)table);
base = (T_fn_8037F260_base *)(base->f28);axis+=0x28;table+=12;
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

u64 IzPadAxis_ToButtons(S8037F57C *arg0) {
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

f32 IzPadAxis_Normalize(S8037F63C *arg0, s16 arg1) {

    f32 IzItoF(s32);
    f32 temp_f31;
    s16 temp_r31;

    if (arg1 == 0) {
        return 0.0f;
    }
    temp_r31 = arg0->f0;
    temp_f31 = IzItoF(arg0->f2 - temp_r31);
    return (IzItoF(arg1 - temp_r31) / temp_f31) * (arg0->f8 - arg0->f4) + arg0->f4;
}

#pragma dont_inline on
void IzPadAxis_CalcFloat(S8037F6C8 *arg0, s32 arg1) {
    f32 IzPadAxis_Normalize(s32, s16);
    arg0->f1C = IzPadAxis_Normalize(arg1, arg0->f18);
    arg0->f20 = IzPadAxis_Normalize(arg1, arg0->f1A);
}

typedef struct T_fn_8037F71C_x28 {
    u8 pad0[0x88];
    s16 f88;
} T_fn_8037F71C_x28;
s16 fn_8037F71C(s32 arg0) {
    s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1);
    return ((T_fn_8037F71C_x28 *)(arg0 + (((s32 (*)(void))IzPadClient_MapAxis)() * 0x28)))->f88;
}

typedef struct T_fn_8037F754_x28 {
    u8 pad0[0x8A];
    s16 f8A;
} T_fn_8037F754_x28;
s16 fn_8037F754(s32 arg0) {
    s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1);
    return ((T_fn_8037F754_x28 *)(arg0 + (((s32 (*)(void))IzPadClient_MapAxis)() * 0x28)))->f8A;
}

typedef struct T_fn_8037F78C_x28 {
    u8 pad0[0x8C];
    f32 f8C;
} T_fn_8037F78C_x28;
f32 fn_8037F78C(s32 arg0) {
    s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1);
    return ((T_fn_8037F78C_x28 *)(arg0 + (((s32 (*)(void))IzPadClient_MapAxis)() * 0x28)))->f8C;
}

typedef struct T_fn_8037F7C4_x28 {
    u8 pad0[0x90];
    f32 f90;
} T_fn_8037F7C4_x28;
f32 fn_8037F7C4(s32 arg0) {
    s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1);
    return ((T_fn_8037F7C4_x28 *)(arg0 + (((s32 (*)(void))IzPadClient_MapAxis)() * 0x28)))->f90;
}

s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1) {
    u8 IzPadClient_GetDeviceType(IzPadClient *);

    if (IzPadClient_GetDeviceType(arg0) != 2) {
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

s32 fn_8037F874(IzPadClient *arg0) {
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

s32 fn_8037F8BC(IzPadClient *arg0, s32 arg1) {
    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    return arg0->f14_p[arg0->f20].unk48[arg1] != 0;
}

s64 fn_8037F8F8(IzPadClient *arg0) {
    return arg0->f14_p[arg0->f20].f28;
}

s16 fn_8037F914(IzPadClient *arg0, s32 arg1) {
    return arg0->f14_p[arg0->f20].unk30[arg1];
}

void fn_8037F934(IzPadClient *arg0, f32 *arg1, f32 *arg2) {
    T_fn_8037F934_temp_r3 *temp_r3;

    temp_r3 = (T_fn_8037F934_temp_r3 *)(arg0->f14 + (arg0->f20 * 0x118));
    *arg1 = temp_r3->f118;
    *arg2 = temp_r3->f11C;
}

typedef struct T_fn_8037F958_x118 {
    u8 pad0[0x120];
    s32 f120;
} T_fn_8037F958_x118;
s32 fn_8037F958(IzPadClient *arg0) {
    return ((T_fn_8037F958_x118 *)(arg0->f14 + (arg0->f20 * 0x118)))->f120;
}

u8 IzPadClient_GetDeviceType(IzPadClient *arg0) {
    return arg0->f14_p[arg0->f20].fC4;
}

void IzPadClient_SetDPD(IzPadClient *arg0, s32 arg1, s32 arg2) {
    void IzKPadSetDPD(void *, s32, s32);
    IzKPadSetDPD(arg0->f14_p[arg0->f20].f18, arg1, arg2);
}

typedef struct T_fn_8037F9A0_x118 {
    u8 pad0[0x124];
    s32 f124;
} T_fn_8037F9A0_x118;
s32 fn_8037F9A0(IzPadClient *arg0) {
    return ((T_fn_8037F9A0_x118 *)(arg0->f14 + (arg0->f20 * 0x118)))->f124;
}

typedef struct T_fn_8037F9B8_x118 {
    u8 pad0[0x128];
    s32 f128;
} T_fn_8037F9B8_x118;
void fn_8037F9B8(IzPadClient *arg0, s32 arg1) {
    ((T_fn_8037F9B8_x118 *)(arg0->f14 + (arg0->f20 * 0x118)))->f128 = arg1;
}

s32 IzPadServer_Get(void);

void IzKPadSetDPD(void *arg0, s32 arg1, s32 arg2);

f32 IzItoF(s32 arg0);

extern const u8 lbl_803DA528[0xC0] = { 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x02, 0x00, 0x40, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const u8 lbl_803DA5E8[0x90] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x22, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x44, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x88, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const u8 lbl_803DA678[0x60] = { 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00 };
extern const Str803DA6D8 lbl_803DA6D8 = {
    "Illegal port number.",
    "Pad server does not exist."
};

void *IzPadClient_vtbl[6] = {
    0, 0, &IzPadClient_dtor, &IzPadClient_Update,
    &fn_8037F8F8, &fn_8037F914
};

} /* extern "C" */
