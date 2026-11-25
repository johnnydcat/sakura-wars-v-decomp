/* Functions from 0x803815AC to 0x80381C84, a part of text_803815AC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzFileBase.h"
#include "cpp/IzBase.hpp"
struct Pool_lbl_803DA8A8 {
    char s0[18];
    char s12[16];
    char s22[32];
    char s42[23];
    char s59[31];
};

extern "C" {
/* structs of this unit (struct conversion, hgen) */

M2C_UNK IzWarning(const void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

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

struct ObjBase { u8 pad[0x10]; };

struct ObjVt18 : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_ObjVt18; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void s0() { return SWV_VFN(swv_vt_ObjVt18, 0x8, void (*)(void *))((void *)this); }
    void s1() { return SWV_VFN(swv_vt_ObjVt18, 0xC, void (*)(void *))((void *)this); }
    void s2() { return SWV_VFN(swv_vt_ObjVt18, 0x10, void (*)(void *))((void *)this); }
    void s3() { return SWV_VFN(swv_vt_ObjVt18, 0x14, void (*)(void *))((void *)this); }
    void s4() { return SWV_VFN(swv_vt_ObjVt18, 0x18, void (*)(void *))((void *)this); }
#else
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
#endif
};

M2C_UNK GnkDelete(void *);

extern u8 HyTexCapture_vtbl[];

M2C_UNK IzInfo(const void *fmt, ...);

void * IzFileBase_ctor(void *arg0, s32 arg1, s32 arg2);
M2C_UNK IzFileBase_dtor(void *arg0, s32 arg1);

s32 IzFileBase_Fail(void *arg0, s32 arg1);

M2C_UNK IzMemCopy(void *arg0, void *arg1, s32 n);

void IzfsFile_ReadCallback(void) {
    extern s32 lbl_80570AA0;
    lbl_80570AA0 = 2;
}

#ifdef TARGET_PC
void *IzfsFile_ctor(IzfsFile *arg0, s32 arg1, s32 arg2) {
#else
void *IzfsFile_ctor(IzfsFile *arg0) {
#endif
    void *IzFileBase_ctor(void *arg0, s32 arg1, s32 arg2);
    extern void * IzfsFile_vtbl[];

#ifdef TARGET_PC
    IzFileBase_ctor(arg0, arg1, arg2); /* r4, r5 passed through per asm */
#else
    ((void * (*)(void *))IzFileBase_ctor)(arg0);
#endif
    arg0->f10 = IzfsFile_vtbl;
    arg0->fC0 = -1;
    return arg0;
}

void *IzfsFile_dtor(IzfsFile *arg0, s32 arg1) {
    M2C_UNK IzFileBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    s32 IzfsFile_Close(IzfsFile *arg0, void *unused1);
    extern void * IzfsFile_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = IzfsFile_vtbl;
        IzfsFile_Close(arg0, IzfsFile_vtbl);
        IzFileBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 IzfsFile_Close(IzfsFile *arg0, void *unused1);

s32 IzfsFile_Close(IzfsFile *arg0, void *unused1) {
    s32 DVDClose(void *);
    M2C_UNK IzWarning(const void *, ...);
    extern const struct Pool_lbl_803DA8A8 lbl_803DA8A8;

    if (arg0->fB8 != 0 && arg0->f2C == 2) {
        if (DVDClose(arg0->f84) == 0) {
            IzWarning(lbl_803DA8A8.s0);
            return 0;
        }
        arg0->fB8 = 0;
        arg0->f16 = 0;
        return 1;
    }
    return 0;
}

s32 IzfsFile_Open(IzfsFile *arg0) {
    s32 IzFileBase_Fail(void *, s32);
    M2C_UNK IzInfo(const void *, ...);
    s32 DVDOpen(s32, void *);
    extern const struct Pool_lbl_803DA8A8 lbl_803DA8A8;

    switch (arg0->f38) {
    default:
        return IzFileBase_Fail(arg0, 1);
    case 0:
        if (arg0->fB8 != 0) {
            return 1;
        }
        arg0->f38++;
    case 1:
        IzInfo(lbl_803DA8A8.s12, arg0->f20);
        if (DVDOpen(arg0->f20, arg0->f84) == 0) {
            IzInfo(lbl_803DA8A8.s22, arg0->f20);
            return IzFileBase_Fail(arg0, 0xA);
        }
        arg0->f16 = 1;
        return 1;
    }
}

s32 IzfsFile_Slot14(void) {
    return 0;
}

s32 IzfsFile_GetSize(IzfsFile *arg0) {
    M2C_UNK IzInfo(const void *, ...);
    extern const struct Pool_lbl_803DA8A8 lbl_803DA8A8;
    s32 stage;
    s32 size;

    stage = arg0->f38;
    switch (stage) {
    default:
        return IzFileBase_Fail(arg0, 1);
    case 0:
        if (arg0->f28 >= 0) {
            return 1;
        }
        arg0->f38 = stage + 1;
    case 1:
        size = arg0->fB8;
        arg0->f28 = size;
        if (size < 0) {
            return IzFileBase_Fail(arg0, 0xB);
        }
        stage = arg0->f38;
        arg0->f38 = stage + 1;
        IzInfo(lbl_803DA8A8.s42, arg0->f20, size, lbl_803DA8A8.s0, stage);
        return 1;
    }
}

s32 IzfsFile_Seek(void) {
    return 0;
}

s32 IzfsFile_Read(IzfsFile *arg0) {
    extern s32 lbl_80570AA0;
    extern const struct Pool_lbl_803DA8A8 lbl_803DA8A8;
    s32 IzFileBase_Fail(void *, s32);
    M2C_UNK IzInfo(const void *, ...);
    M2C_UNK DVDReadAsyncPrio(void *, s32, s32, s32, void *, s32);
    void IzfsFile_ReadCallback();

    switch (arg0->f38) {
    default:
        return IzFileBase_Fail(arg0, 1);
    case 0:
        if (lbl_80570AA0 != 0) {
            return 0;
        }
        lbl_80570AA0 = 1;
        DVDReadAsyncPrio(arg0->f84, arg0->f4C, (arg0->f54 + 0x1F) & ~0x1F, 0, IzfsFile_ReadCallback, 2);
        arg0->f38++;
    case 1:
        if (lbl_80570AA0 != 2) {
            return 0;
        }
        IzInfo(lbl_803DA8A8.s59, arg0->f20, arg0->f54);
        lbl_80570AA0 = 0;
        arg0->f38++;
        return 1;
    }
}

s32 IzfsFile_Slot20(void) {
    return 0;
}

s32 IzfsFile_ReadStream(void) {
    return 0;
}

void IzfsFile_OpenSync(IzFileBaseV *arg0) {
    arg0->slot2();
}
void IzfsFile_Slot30(IzFileBaseV *arg0) {
    arg0->slot3();
}

void IzfsFile_GetSizeSync(ObjVt18 *arg0) {
    arg0->s4();
}

void IzfsFile_SeekSync(IzFileBaseV *arg0) {
    arg0->slot8();
}

void IzfsFile_ReadSync(IzFileBaseV *arg0) {
    arg0->slot5();
}

void IzfsFile_Slot3C(IzFileBaseV *arg0) {
    arg0->slot6();
}

s32 fn_803819A8(void) {
    return 1;
}

s32 fn_803819B0(void) {
    return 1;
}

f32 IzPowI(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    f64 pow(f64, f64);
#else
    f64 pow(f32, f32);
#endif
    return (f32) pow((f32) arg0, (f32) arg1);
}

void IzMtx44Concat(f32 *a, f32 *b) {
 M2C_UNK IzMemCopy(void *,void *,s32);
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
 IzMemCopy(a,t,0x40);
}

extern const struct Pool_lbl_803DA8A8 lbl_803DA8A8 = {
    "File close error.",
    "IZFS: [%s] Open",
    "IZFS: [%s] **** Open error ****",
    "IZFS: [%s]   Size = %d",
    "IZFS: [%s]   Read (size = %d)\0"
};

void *IzfsFile_vtbl[18] = {
    0, 0, &IzfsFile_dtor, &IzfsFile_Close,
    &IzfsFile_Open, &IzfsFile_Slot14, &IzfsFile_GetSize, &IzfsFile_Read,
    &IzfsFile_Slot20, &IzfsFile_ReadStream, &IzfsFile_Seek, &IzfsFile_OpenSync,
    &IzfsFile_Slot30, &IzfsFile_GetSizeSync, &IzfsFile_ReadSync, &IzfsFile_Slot3C,
    &IzfsFile_SeekSync, 0
};

extern void *IzLockable_vtbl[5];

extern void *IzThreadManager_vtbl[5];

#pragma force_active on
s32 lbl_80570AA0 = 0;  /* 0x80570AA0 */

} /* extern "C" */
