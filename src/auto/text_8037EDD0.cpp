/* Functions from 0x8037EDD0 to 0x8037F9D0, a part of text_8037EDD0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzPadClient.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803DA6D8 {
    /* 0x000 */ char s0[0x15]; /* "Illegal port number." */
    /* 0x015 */ char s15[0x1B]; /* "Pad server does not exist." */
} Str803DA6D8;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8037F63C: first parameter of IzPadAxis_Normalize */
#define S8037F63C_MEMBERS \
    s16 f0; \
    s16 f2; \
    f32 f4; \
    f32 f8;
typedef struct S8037F63C { S8037F63C_MEMBERS } S8037F63C;
/* S8037F864: first parameter of fn_8037F864 */
#define S8037F864_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct S8037F864 { S8037F864_MEMBERS } S8037F864;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803DA528 T_lbl_803DA528;
#define T_lbl_803DA528_MEMBERS \
    s16 f0; \
    s16 f2; \
    s16 f4; \
    s16 f6; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14;
struct T_lbl_803DA528 { T_lbl_803DA528_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

M2C_UNK IzWarning(void *, ...);

extern const u8 lbl_803DA678[];

static inline s32 PadReset8037(const PadChan8037 *config) { return config->f0.f2&0x20; }

static inline void PadClearReset8037(PadChan8037 *config) { config->f0.f2&=0xDF; }
struct PadVirtual8037 {
u8 pad[16];
#ifdef TARGET_PC
    void *swv_vt_PadVirtual8037; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_PadVirtual8037, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_PadVirtual8037, 0xC, void (*)(void *))((void *)this); }
    u64 buttons() { return SWV_VFN(swv_vt_PadVirtual8037, 0x10, u64 (*)(void *))((void *)this); }
    s16 axis(s32 a0) { return SWV_VFN(swv_vt_PadVirtual8037, 0x14, s16 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v0();
virtual void v1();
virtual u64 buttons();
virtual s16 axis(s32);
#endif
};

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

class StreamTarget;
#ifdef TARGET_PC
typedef swv_ptmf StreamMethod;
#else
typedef s32 (StreamTarget::*StreamMethod)();
#endif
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

u32 IzFourCC(u32 arg0) {
    return arg0;
}

void *IzPadClient_ctor(IzPadClient *arg0,u32 arg1) {
 void IzPadAxis_Reset(Obj80439668_axis *);s32 IzPadServer_Get(void);
 extern void * IzPadClient_vtbl[]; extern const T_lbl_803DA528 lbl_803DA528[]; extern const u8 lbl_803DA5E8[]; extern const Str803DA6D8 lbl_803DA6D8;

 Obj80439668_axis *end, *axis; PadChan8037 *p;IzPadClient *prev; Obj80439668_f14 *mgr; s32 i,zero;
    Obj80439668_f14 *self;
 axis=arg0->f70;end=&arg0->f70[8];
 arg0->f0=0x45534142;arg0->f4=0;
 arg0->f8=0;arg0->fC=0;arg0->f10=(u8 *)IzPadClient_vtbl;
 do {IzPadAxis_Reset(axis);axis++;}while(axis<end);
 arg0->f0=0x43444150;zero=0;
 arg0->f18= (IzPadClient *)(zero);arg0->f1C= (IzPadClient *)(zero);
 arg0->f20=arg1;
 arg0->f14=IzPadServer_Get();
 arg0->f68=zero;
arg0->f60=zero;
arg0->f58=zero;
arg0->f50=zero;
arg0->f48=zero;
 arg0->f2C=1.0f;arg0->f24=0.0f;
 arg0->f28=-1.0f;arg0->f30=26.0f;arg0->f34=4.0f;
 arg0->f3C=zero;arg0->f40=1;arg0->f44=zero;
 for(i=0;i<8;i++){
 arg0->f70[i].center=lbl_803DA528[i].f0;
arg0->f70[i].deadZone=lbl_803DA528[i].f2;
arg0->f70[i].hysteresis=lbl_803DA528[i].f4;
arg0->f70[i].threshold=lbl_803DA528[i].f6;
arg0->f70[i].maskPos_w[SWV_W64LO]=lbl_803DA528[i].fC;
arg0->f70[i].maskPos_w[SWV_W64HI]=lbl_803DA528[i].f8;
arg0->f70[i].maskNeg_w[SWV_W64LO]=lbl_803DA528[i].f14;
arg0->f70[i].maskNeg_w[SWV_W64HI]=lbl_803DA528[i].f10;
 }
 arg0->f1B0=(u8  *)lbl_803DA5E8;
 if(((u32)arg0->f20)>3){IzWarning((u8  *)lbl_803DA6D8.s0);arg0->f4|=0x40000000;return arg0;}
 mgr=arg0->f14_s;
 if(!mgr){IzWarning((u8  *)lbl_803DA6D8.s15);arg0->f4|=0x40000000;return arg0;}
 prev=mgr->f488;arg0->f18=prev;
 if(prev)prev->f1C=arg0;
    self = arg0->f14_s;
 self->f488=arg0;
 mgr=arg0->f14_s; p=&mgr->f18[(u32)arg0->f20];
 arg0->f1B4=p->f4C;arg0->f38=p->f0.f8;
 ((GnkTaskV*)arg0)->m803ABC60();
 return arg0;
}

void *IzPadClient_dtor(IzPadClient *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];
    IzPadClient *base;
    IzPadClient *temp;
    Obj80439668_f14 *self;

    if (arg0 != NULL) {
        if (arg0->f14_s != NULL) {
            if (arg0->f1C == NULL) {
    self = arg0->f14_s;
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


s32 IzPadClient_Update(IzPadClient *arg0) {
u64 IzPadClient_MapButtons(IzPadClient *,u64);
u64 IzPadAxis_ToButtons(Obj80439668_axis *);
void IzPadAxis_CalcFloat(Obj80439668_axis *,s32);

PadChan8037 *config;
Obj80439668_axis *axis; Obj80439668_f14 *server;
s16 neutral;
const u8 *table;
s32 enabled,active,i;
u64 mask,trigger;
f32 oldRepeat; PadVirtual8037 *obj = (PadVirtual8037 *)arg0;
if(((u32)arg0->f4)&0x40000000) return 0;
server=arg0->f14_s;
config=&server->f18[arg0->f20];
enabled=arg0->f1B4<=config->f48 && arg0->f40;
active=enabled|arg0->f44;
arg0->f68=arg0->f48;
if(active) {
arg0->f48=obj->buttons();
} else arg0->f48=0;
axis=arg0->f70;mask=0;table=lbl_803DA678;
for(i=0;i<8;i++,axis++,table+=12) {
if(config->f30[i] && active) {
arg0->f70[i].raw=obj->axis(i);
#ifdef TARGET_PC
arg0->f70[i].rawPC=arg0->f70[i].raw;
#endif
mask|=IzPadAxis_ToButtons(axis);
} else {
neutral=arg0->f70[i].center;
arg0->f70[i].value=neutral;
arg0->f70[i].raw=neutral;
#ifdef TARGET_PC
arg0->f70[i].rawPC=neutral;
#endif
}
IzPadAxis_CalcFloat(axis,(s32)table);
}
mask|=IzPadClient_MapButtons(arg0,arg0->f48|mask);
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
u64 IzPadClient_MapButtons(IzPadClient *arg0, u64 mask) {
    u64 result = 0;
    u64 *entry = (u64 *)arg0->f1B0; /* pairs (buttons, extra buttons), ended by 0 (lbl_803DA5E8) */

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

void IzPadAxis_Reset(Obj80439668_axis *arg0) {

    f32 zero = 0.0f;
    s16 izero = 0;

    arg0->raw = izero;
    arg0->value = izero;
    arg0->rawScaled = zero;
    arg0->valueScaled = zero;
#ifdef TARGET_PC
    arg0->rawPC = izero;
#endif
}

u64 IzPadAxis_ToButtons(Obj80439668_axis *arg0) {
    u64 result = 0;
    s16 range = arg0->deadZone;
    s16 center = arg0->center;
    s32 diff;

    diff = arg0->raw - center;
    if (diff <= range && diff >= -range) {
        arg0->raw = arg0->value = center;
    }
    if (__abs(arg0->raw - arg0->value) > arg0->hysteresis) {
        arg0->value = arg0->raw;
    }
    diff = arg0->value - arg0->center;
    if (diff > 0) {
        if (diff >= arg0->threshold) {
            result = arg0->maskPos;
        }
    } else if (diff <= -arg0->threshold) {
        result = arg0->maskNeg;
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
void IzPadAxis_CalcFloat(Obj80439668_axis *arg0, s32 arg1) {
#ifdef TARGET_PC
    f32 IzPadAxis_Normalize(S8037F63C *, s16);
#else
    f32 IzPadAxis_Normalize(s32, s16);
#endif
#ifdef TARGET_PC
    arg0->rawScaled = IzPadAxis_Normalize((S8037F63C *)arg1, arg0->raw);
#else
    arg0->rawScaled = IzPadAxis_Normalize(arg1, arg0->raw);
#endif
#ifdef TARGET_PC
    arg0->valueScaled = IzPadAxis_Normalize((S8037F63C *)arg1, arg0->value);
#else
    arg0->valueScaled = IzPadAxis_Normalize(arg1, arg0->value);
#endif
}

s16 IzPadClient_GetAxisRaw(IzPadClient *arg0, s32 arg1) {
    s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1);
    return arg0->f70[IzPadClient_MapAxis(arg0, arg1)].raw;
}

s16 IzPadClient_GetAxis(IzPadClient *arg0, s32 arg1) {
    s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1);
    return arg0->f70[IzPadClient_MapAxis(arg0, arg1)].value;
}

f32 IzPadClient_GetAxisRawF(IzPadClient *arg0, s32 arg1) {
    s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1);
    return arg0->f70[IzPadClient_MapAxis(arg0, arg1)].rawScaled;
}

f32 IzPadClient_GetAxisF(IzPadClient *arg0, s32 arg1) {
    s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1);
    return arg0->f70[IzPadClient_MapAxis(arg0, arg1)].valueScaled;
}

s32 IzPadClient_MapAxis(IzPadClient *arg0, s32 arg1) {
#ifdef TARGET_PC
    u32 IzPadClient_GetDeviceType(IzPadClient *);
#else
    u8 IzPadClient_GetDeviceType(IzPadClient *);
#endif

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

s32 IzPadClient_IsConnected(IzPadClient *arg0) {
    Obj80439668_f14 *server;
    PadChan8037 *temp_r4;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    server = arg0->f14_s;
    temp_r4 = &server->f18[arg0->f20];
    if (arg0->f1B4 > temp_r4->f48) {
        return 0;
    }
    return temp_r4->f0.f2 & 0x40;
}

s32 IzPadClient_HasAxis(IzPadClient *arg0, s32 arg1) {
    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    return arg0->f14_s->f18[arg0->f20].f30[arg1] != 0;
}

s64 IzPadClient_GetRawButtons(IzPadClient *arg0) {
    return arg0->f14_s->f18[arg0->f20].f10;
}

#ifdef TARGET_PC
/* PC: some callers read the full word; i386 only defines the low part of eax for a narrow result */
s32 IzPadClient_GetRawAxis(IzPadClient *arg0, s32 arg1) {
#else
s16 IzPadClient_GetRawAxis(IzPadClient *arg0, s32 arg1) {
#endif
    return arg0->f14_s->f18[arg0->f20].f18[arg1];
}

void IzPadClient_GetPointerPos(IzPadClient *arg0, f32 *arg1, f32 *arg2) {
    PadChan8037 *temp_r3;

    Obj80439668_f14 *server = arg0->f14_s;
    temp_r3 = &server->f18[arg0->f20];
    *arg1 = temp_r3->f100;
    *arg2 = temp_r3->f104;
}

s32 IzPadClient_IsPointerValid(IzPadClient *arg0) {
    Obj80439668_f14 *server = arg0->f14_s;
    return server->f18[arg0->f20].f108;
}

#ifdef TARGET_PC
/* PC: some callers read the full word; i386 only defines the low part of eax for a narrow result */
u32 IzPadClient_GetDeviceType(IzPadClient *arg0) {
#else
u8 IzPadClient_GetDeviceType(IzPadClient *arg0) {
#endif
    return arg0->f14_s->f18[arg0->f20].fAC;
}

void IzPadClient_SetDPD(IzPadClient *arg0, s32 arg1, s32 arg2) {
    void IzKPadSetDPD(void *, s32, s32);
    IzKPadSetDPD(&arg0->f14_s->f18[arg0->f20].f0, arg1, arg2);
}

s32 IzPadClient_IsDPDEnabled(IzPadClient *arg0) {
    Obj80439668_f14 *server = arg0->f14_s;
    return server->f18[arg0->f20].f10C;
}

void fn_8037F9B8(IzPadClient *arg0, s32 arg1) {
    Obj80439668_f14 *server = arg0->f14_s;
    server->f18[arg0->f20].f110 = arg1;
}

s32 IzPadServer_Get(void);

void IzKPadSetDPD(void *arg0, s32 arg1, s32 arg2);

f32 IzItoF(s32 arg0);

extern const T_lbl_803DA528 lbl_803DA528[8] = { { 0, 16, 2, 64, 0x1, 0x0, 0x2, 0x0 }, { 0, 16, 2, 64, 0x8, 0x0, 0x4, 0x0 }, { 0, 16, 2, 64, 0x1, 0x0, 0x2, 0x0 }, { 0, 16, 2, 64, 0x8, 0x0, 0x4, 0x0 }, { 0, 16, 2, 64, 0x10, 0x0, 0x20, 0x0 }, { 0, 16, 2, 64, 0x80, 0x0, 0x40, 0x0 }, { 0, 0, 2, 128, 0x0, 0x0, 0x0, 0x0 }, { 0, 0, 2, 128, 0x0, 0x0, 0x0, 0x0 } };
#ifdef TARGET_PC
extern const u8 lbl_803DA5E8[0x90] = { 0x10, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x22, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x44, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x88, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803DA5E8[0x90] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x22, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x44, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x88, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
#endif
#ifdef TARGET_PC
extern const u8 lbl_803DA678[0x60] = { 0x80, 0xFF, 0x80, 0x00, 0x00, 0x00, 0x80, 0xBF, 0x00, 0x00, 0x80, 0x3F, 0x80, 0xFF, 0x80, 0x00, 0x00, 0x00, 0x80, 0xBF, 0x00, 0x00, 0x80, 0x3F, 0x80, 0xFF, 0x80, 0x00, 0x00, 0x00, 0x80, 0xBF, 0x00, 0x00, 0x80, 0x3F, 0x80, 0xFF, 0x80, 0x00, 0x00, 0x00, 0x80, 0xBF, 0x00, 0x00, 0x80, 0x3F, 0x80, 0xFF, 0x80, 0x00, 0x00, 0x00, 0x80, 0xBF, 0x00, 0x00, 0x80, 0x3F, 0x80, 0xFF, 0x80, 0x00, 0x00, 0x00, 0x80, 0xBF, 0x00, 0x00, 0x80, 0x3F, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x3F, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x3F }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803DA678[0x60] = { 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xFF, 0x80, 0x00, 0x80, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00 };
#endif
extern const Str803DA6D8 lbl_803DA6D8 = {
    "Illegal port number.",
    "Pad server does not exist."
};

void *IzPadClient_vtbl[6] = {
    0, 0, &IzPadClient_dtor, &IzPadClient_Update,
    &IzPadClient_GetRawButtons, &IzPadClient_GetRawAxis
};

} /* extern "C" */
