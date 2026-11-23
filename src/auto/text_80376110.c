/* Functions from 0x80376110 to 0x803764B0, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S803763C0: first parameter of IzAfsPartition_IsNotLoading */
#define S803763C0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S803763C0 { S803763C0_MEMBERS } S803763C0;
/* S80376478: first parameter of IzFormatTag */
#define S80376478_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3; \
    u8 f4; \
    u8 f5; \
    u8 f6;
typedef struct S80376478 { S80376478_MEMBERS } S80376478;
/* IzAfsPartition: vtable IzAfsPartition_vtbl (auto/text_80376110.c); ctor/dtor IzAfsPartition_ctor, IzAfsPartition_dtor; alloc size 0x38; base IzBase */
#define Obj804393F8_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct IzAfsPartition { Obj804393F8_MEMBERS } IzAfsPartition;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80376110_arg3 T_fn_80376110_arg3;
#define T_fn_80376110_arg3_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8;
struct T_fn_80376110_arg3 { T_fn_80376110_arg3_MEMBERS };

M2C_UNK IzWarning(void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */
;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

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

void IzFree(s32, s32);

M2C_UNK GnkDelete(void *);

u8 HyTexCapture_vtbl[];

void *IzMalloc(s32,s32);

s32 IzAfsPartitionList_Add(void *arg0, s32 arg1);

void IzAfsPartitionList_Remove(void *arg0, void *arg1);

typedef struct StrPool_803D9F30 {
    char s0[0x1C];
    char s1C[0x33];
    char s4F[0x36];
    char pad85[0x3];
} StrPool_803D9F30;
void *IzAfsPartition_ctor(IzAfsPartition *arg0, s32 arg1, s32 arg2, T_fn_80376110_arg3 *arg3) {
    extern const StrPool_803D9F30 lbl_803D9F30; extern void * IzAfsPartition_vtbl[];
    extern void *gIzAfsPartitionList;
    void *IzMalloc(s32, s32);
    s32 IzFileServer_Get(void);
    s32 IzFileServer_ResolvePath();
    M2C_UNK IzWarning(void *, ...);
    s32 strlen(s32);
    M2C_UNK strcpy(void *, s32);
    s32 size;
    void *buffer;
    s32 context;
    arg0->f0=0x45534142;
    arg0->f8=0;
    arg0->fC=0;
    arg0->f10=IzAfsPartition_vtbl;
    arg0->f4=0;
    if (arg3 != NULL && gIzAfsPartitionList != NULL) {
        arg0->f14 = (void *)0;
        arg0->f28=arg3->f0;
        size=arg3->f4;
        arg0->f24=size;
        buffer=arg3->f8;
        if (buffer != NULL) {
            arg0->f30 = (s32)buffer;
            arg0->f2C = (void *)1;
        } else {
            arg0->f30 = (s32)(IzMalloc(((size+1)*2+0x11A)&~3,0));
            arg0->f2C = (void *)0;
        }
        context=IzFileServer_Get();
        if (context==0) {
            IzWarning((u8 *)lbl_803D9F30.s0);
            arg0->f4|=0x40000000;
            return arg0;
        }
        if (IzFileServer_ResolvePath(context,(s32)&arg0->f20,arg1,arg2)==-1) {
            arg0->f4|=0x40000000;
            return arg0;
        }
        buffer=IzMalloc(strlen(arg1)+1,0);
        arg0->f18=buffer;
        strcpy(buffer,arg1);
        buffer=IzMalloc(strlen(arg2)+1,0);
        arg0->f1C = (s32)buffer;
        strcpy(buffer,arg2);
        arg0->f34=IzAfsPartitionList_Add(gIzAfsPartitionList,(s32)arg0);
    } else {
        arg0->f4|=0x40000000;
    }
    return arg0;
}

void *IzAfsPartition_dtor(IzAfsPartition *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    void IzAfsPartitionList_Remove(void *, void *);
    void IzFree(s32, s32);
    extern void *gIzAfsPartitionList;
    extern void * IzAfsPartition_vtbl[];
    extern u8 IzBase_vtbl[];
    s32 temp;

    if (arg0 != NULL) {
        temp = arg0->f30;
        arg0->f10 = IzAfsPartition_vtbl;
        if (temp != 0 && (s32)arg0->f2C == 0) {
            IzFree(temp, 0);
        }
        if ((s32)arg0->f18 != 0) {
            IzFree((s32)arg0->f18, 0);
        }
        if (arg0->f1C != 0) {
            IzFree(arg0->f1C, 0);
        }
        if (arg0->f20 != 0) {
            IzFree(arg0->f20, 0);
        }
        IzAfsPartitionList_Remove(gIzAfsPartitionList, (void *)arg0->f34);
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

#pragma optimization_level 0 /* kept (removing it changes the object): per-function optimisation level; no C form reproduces it */

void IzAfsPartitionLoadNw(IzAfsPartition *arg0) {
M2C_UNK ADXF_LoadPartitionNw(s32,s32,s32,s32);
s32 a,b;u32 flags;
if(arg0->f4&0x20000000)return;
flags=arg0->f4;
a=arg0->f20;
flags|=0x80000000;
b=arg0->f30;
flags&=~0x40000000;
arg0->f4=flags;
ADXF_LoadPartitionNw(arg0->f28,a,0,b);
}
#pragma optimization_level reset

s32 IzAfsPartition_IsNotLoading(S803763C0 *arg0) {
    return !(arg0->f4 & 0x80000000);
}

void IzAfsPartitionCheck(IzAfsPartition *arg0) {
    s32 ADXF_GetPtStat(s32);
    M2C_UNK IzWarning(void *, ...);
    M2C_UNK IzInfo(void *, ...);
    extern const StrPool_803D9F30 lbl_803D9F30;

    if (arg0->f4 & 0x80000000) {
        switch (ADXF_GetPtStat(arg0->f28)) {
        case 4:
            IzWarning((u8 *)lbl_803D9F30.s1C, arg0->f28);
            arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x60000000;
            break;
        case 2:
            break;
        default:
            IzInfo((u8 *)lbl_803D9F30.s4F, arg0->f28);
            arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
            break;
        }
    }
}

void IzFormatTag(S80376478 *arg0, u32 arg1) {
    arg0->f0 = arg1 >> 24;
    arg0->f1 = arg1 >> 16;
    arg0->f2 = arg1 >> 8;
    arg0->f3 = arg1;
    arg0->f4 = 0x29;
    arg0->f5 = 0x2F;
    arg0->f6 = 0;
}

M2C_UNK IzInfo(void *fmt, ...);

s32 IzFileServer_Get(void);

s32 IzFileServer_ResolvePath(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma push

#pragma pop

void *IzAfsPartition_vtbl[4] = {
    0, 0, &IzAfsPartition_dtor, 0
};

const StrPool_803D9F30 lbl_803D9F30 = {
    "File server does not exist.",
    "[ADX] AFS partition loading is failed. ( id = %d )",
    "[ADX] AFS partition loading is completed. ( id = %d )",
    {0}
};

