/* Functions from 0x803750B8 to 0x80375B94, a part of text_80373770.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzFileBase.h"
#include "cpp/IzBase.hpp"

typedef struct Str803D9E58 {
    /* 0x000 */ char s0[0x41]; /* "IzAdxFile warning: seeking position is not on a sector bound" */
    /* 0x041 */ char s41[0x3C]; /* "IzAdxFile warning: request read size is not sector aligned." */
    /* 0x07D */ u8 pad7D[0x3];
} Str803D9E58;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */

M2C_UNK IzWarning(void *, ...);

;
;
;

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
s32 IzFileServer_CloseIdleFile(void *arg0);

M2C_UNK GnkDelete(void *);

extern u8 HyTexCapture_vtbl[];

void *IzAdxFile_ctor(IzAdxFile *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *IzFileBase_ctor(void *arg0, s32 arg1, s32 arg2);
    extern void * IzAdxFile_vtbl[];

    IzFileBase_ctor(arg0, arg1, arg2);
    arg0->f10 = IzAdxFile_vtbl;
    arg0->f88 = 0;
    arg0->f84 = 1;
    arg0->f8C = 0;
    arg0->f90 = -1;
    arg0->f94 = -1;
    if (arg3 != 0 && arg0->f2C == 2) {
        arg0->f98 = arg3;
    } else {
        arg0->f98 = 0;
    }
    return arg0;
}

void *IzAdxFile_ctor2(IzAdxFile *arg0, Obj804393A0_f8C *arg1, s32 arg2) {
    void *IzFileBase_ctor(void *arg0, s32 arg1, s32 arg2);
    extern void * IzAdxFile_vtbl[];

    IzFileBase_ctor(arg0, arg1->f18, arg1->f1C);
    arg0->f10 = IzAdxFile_vtbl;
    arg0->f88 = 0;
    arg0->f84 = 1;
    arg0->f94 = arg2;
    if (arg1 != NULL) {
        arg0->f8C = arg1;
        arg0->f90 = arg1->f28;
    } else {
        arg0->f8C = 0;
        arg0->f4 |= 0x40000000;
        arg0->f90 = -1;
    }
    return arg0;
}

void *IzAdxFile_dtor(IzAdxFile *arg0, s32 arg1) {
    M2C_UNK IzFileBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    s32 IzAdxFile_Close(IzAdxFile *arg0, void *unused1);
    extern void * IzAdxFile_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = IzAdxFile_vtbl;
        IzAdxFile_Close(arg0, IzAdxFile_vtbl);
        IzFileBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 IzAdxFile_Close(IzAdxFile *arg0, void *unused1);

s32 IzAdxFile_Close(IzAdxFile *arg0, void *unused1) {
    M2C_UNK ADXF_Close(s32);
    void IzAdx_DecOpenCount(void);
    s32 handle;

    handle = arg0->f88;
    if (handle != 0) {
        ADXF_Close(handle);
        arg0->f88 = 0;
        arg0->f84 = 1;
        arg0->f16 = 0;
        IzAdx_DecOpenCount();
        return 1;
    }
    return 0;
}

s32 IzAdxFile_Open(IzAdxFile *arg0) {
s32 ADXF_Open(s32,s32);
s32 fn_8022B43C(s32);
s32 ADXF_OpenAfs(s32,s32);
s32 ADXF_GetStat(s32);
s32 IzAdx_GetMaxFiles(void);
void IzAdx_IncOpenCount(void);
void IzAdx_DecOpenCount(void);
s32 IzAdx_GetOpenCount(void);
s32 fn_80375EE0(void);
s32 IzFileBase_Fail(void*,s32);
Obj804393A0_f8C *p;
u32 t;
switch(arg0->f38) {
default: return IzFileBase_Fail(arg0,1);
case 0:
p=arg0->f8C;
if(p) { if(!(p->f4&0x20000000)) return IzFileBase_Fail(arg0,10); }
else if(arg0->f88) return 1;
arg0->f38++;
case 1:
t=fn_80375EE0();
if((u32)IzAdx_GetMaxFiles()<=t) return IzFileBase_Fail(arg0,10);
t=IzAdx_GetOpenCount()+fn_80375EE0();
if((u32)IzAdx_GetMaxFiles()>t) { IzAdx_IncOpenCount(); arg0->f38++; }
else { IzFileServer_CloseIdleFile(arg0->f30); return 0; }
case 2:
if(arg0->f8C) {
if(arg0->f94==-1) { IzAdx_DecOpenCount(); return IzFileBase_Fail(arg0,10); }
arg0->f88=ADXF_OpenAfs(arg0->f90,arg0->f94);
} else {
arg0->f88=ADXF_Open(arg0->f20,arg0->f98);
if(!arg0->f88) { IzAdx_DecOpenCount(); return IzFileBase_Fail(arg0,10); }
}
arg0->f38++;
case 3:
if(!fn_8022B43C(arg0->f88)) {
if(ADXF_GetStat(arg0->f88)==4) {
IzAdx_DecOpenCount();
return IzFileBase_Fail(arg0,10);
}
return 0;
}
arg0->f16=1;
return 1;
}
}

s32 IzAdxFile_Slot14(void) {
    return 1;
}

s32 IzAdxFile_GetSize(IzAdxFile *arg0) {
    s32 IzFileBase_Fail(void *, s32);
    s32 ADXF_GetFsizeSct(s32);
    Obj804393A0_f8C *p;
    s32 size;

    switch (arg0->f38) {
    default:
        return IzFileBase_Fail(arg0, 1);
    case 0:
        p = arg0->f8C;
        if (p != NULL && !(((s32)p->f4) & 0x20000000)) {
            return IzFileBase_Fail(arg0, 0xA);
        }
        if (arg0->f28 >= 0) {
            return 1;
        }
        arg0->f38++;
    case 1:
        size = ADXF_GetFsizeSct(arg0->f88) << 11;
        arg0->f28 = size;
        if (size < 0) {
            return IzFileBase_Fail(arg0, 0xB);
        }
        return 1;
    }
}

s32 IzAdxFile_Seek(IzAdxFile *arg0) {
    s32 IzFileBase_Fail(void *, s32);
    M2C_UNK IzWarning(void *, ...);
    M2C_UNK ADXF_Seek(s32, u32, s32);
    extern const Str803D9E58 lbl_803D9E58;
    Obj804393A0_f8C *p;

    switch (arg0->f38) {
    default:
        return IzFileBase_Fail(arg0, 1);
    case 0:
        p = arg0->f8C;
        if (p != NULL) {
            if (!(((s32)p->f4) & 0x20000000)) {
                return IzFileBase_Fail(arg0, 0xA);
            }
        } else {
            if (arg0->f50 & 0x7FF) {
                IzWarning((u8 *)lbl_803D9E58.s0);
            }
            ADXF_Seek(arg0->f88, (arg0->f50 + 0x7FF) >> 11, 0);
        }
        arg0->f38++;
    case 1:
        return 1;
    }
}

s32 IzAdxFile_Read(IzAdxFile *arg0) {
s32 IzFileBase_Fail(void *,s32);
M2C_UNK IzWarning(void *,...);
void fn_8022BEFC(s32,u32,s32);
s32 ADXF_GetStat(s32);
extern const Str803D9E58 lbl_803D9E58;
Obj804393A0_f8C *p;
switch(arg0->f38) {
default: return IzFileBase_Fail(arg0,1);
case 0:
p=arg0->f8C;
arg0->f84=2;
if(p) {
if(!(p->f4&0x20000000)) return IzFileBase_Fail(arg0,10);
} else {
if(arg0->f54&0x7FF) IzWarning((u8 *)lbl_803D9E58.s41);
fn_8022BEFC(arg0->f88,(arg0->f54+0x7FF)>>11,arg0->f4C);
}
arg0->f38++;
case 1:
switch(ADXF_GetStat(arg0->f88)) {
default: arg0->f84=-1; return IzFileBase_Fail(arg0,12);
case 1: arg0->f84=1; return 1;
case 2: arg0->f84=2; return 0;
case 3: arg0->f84=3; return 1;
case 4: arg0->f84=4; return IzFileBase_Fail(arg0,12);
}
}
}

s32 IzAdxFile_Slot20(void) {
    return 1;
}

s32 IzAdxFile_ReadStream(IzAdxFile *arg0) {
s32 IzFileBase_Fail(void *,s32);
void fn_8022BEFC(s32,u32,s32);
s32 ADXF_GetStat(s32);
s32 IzRingBuffer_GetUsed(void *);
s32 IzRingBuffer_Read(void *,u8 *,u32);
Obj804393A0_f24 *p=arg0->f24_p;
Obj804393A0_f8C *child;
u32 size;
switch(arg0->f38) {
default: return IzFileBase_Fail(arg0,1);
case 0:
child=arg0->f8C;
if(child && !(child->f4&0x20000000)) return IzFileBase_Fail(arg0,10);
arg0->f84=2;
arg0->f38=0;
if(p->f0==0) return 1;
size=IzRingBuffer_GetUsed(p->fC);
if(size==0) break;
if(size>p->f8) size=p->f8;
if(size>p->f0) size=p->f0;
p->f0-=size;
p->f4=size;
fn_8022BEFC(arg0->f88,(size+0x7FF)>>11,(s32)p->f40);
arg0->f38++;
case 1:
switch(ADXF_GetStat(arg0->f88)) {
default: arg0->f84=-1; return IzFileBase_Fail(arg0,12);
case 1: arg0->f84=1; return 1;
case 2: arg0->f84=2; return 0;
case 3: arg0->f84=3;
IzRingBuffer_Read(p->fC,p->f40,p->f4);
arg0->f38=0; break;
case 4: arg0->f84=4; return IzFileBase_Fail(arg0,12);
}
}
return 0;
}

s32 IzAdxFile_OpenSync(IzAdxFile *arg0) {
s32 ADXF_Open(s32,s32);
s32 fn_8022B43C(s32);
s32 ADXF_OpenAfs(s32,s32);
s32 ADXF_GetStat(s32);
M2C_UNK fn_80248F78(void);
M2C_UNK fn_80248F7C(void);
void IzAdx_DecOpenCount(void);
s32 IzFileBase_Fail(void*,s32);
Obj804393A0_f8C *p;
switch(arg0->f38) {
default: return IzFileBase_Fail(arg0,1);
case 0:
p=arg0->f8C;
if(p) { if(!(p->f4&0x20000000)) return IzFileBase_Fail(arg0,10); }
else if(arg0->f88) return 1;
arg0->f38++;
case 1:
if(arg0->f8C) {
if(arg0->f94==-1) return IzFileBase_Fail(arg0,10);
arg0->f88=ADXF_OpenAfs(arg0->f90,arg0->f94);
} else {
arg0->f88=ADXF_Open(arg0->f20,0);
if(!arg0->f88) return IzFileBase_Fail(arg0,10);
}
arg0->f38++;
case 2:
if(!fn_8022B43C(arg0->f88)) {
if(ADXF_GetStat(arg0->f88)==4) {
IzAdx_DecOpenCount();
return IzFileBase_Fail(arg0,10);
}
return 0;
}
arg0->f16=1;
fn_80248F78();
fn_80248F7C();
return 1;
}
}

s32 IzAdxFile_Slot30(void) {
    return 1;
}

void IzAdxFile_GetSizeSync(ObjVt18 *arg0) {
    arg0->s4();
}
void IzAdxFile_SeekSync(IzFileBaseV *arg0) {
    arg0->slot8();
}

s32 IzAdxFile_ReadSync(IzAdxFile *arg0) {
s32 IzFileBase_Fail(void *,s32);
M2C_UNK IzWarning(void *,...);
void fn_8022BEFC(s32,u32,s32);
s32 ADXF_GetStat(s32);
M2C_UNK fn_80248F78();
M2C_UNK fn_80248F7C();
extern const Str803D9E58 lbl_803D9E58;
Obj804393A0_f8C *p;
s32 ret=0;
switch(arg0->f38) {
default: return IzFileBase_Fail(arg0,1);
case 0:
p=arg0->f8C;
arg0->f84=2;
if(p) {
if(!(p->f4&0x20000000)) return IzFileBase_Fail(arg0,10);
} else {
if(arg0->f54&0x7FF) IzWarning((u8 *)lbl_803D9E58.s41);
fn_8022BEFC(arg0->f88,(arg0->f54+0x7FF)>>11,arg0->f4C);
}
arg0->f38++;
case 1:
switch(ADXF_GetStat(arg0->f88)) {
default: arg0->f84=-1; return IzFileBase_Fail(arg0,12);
case 1: arg0->f84=1; ret=1; break;
case 2: arg0->f84=2; break;
case 3: arg0->f84=3; ret=1; break;
case 4: arg0->f84=4; return IzFileBase_Fail(arg0,12);
}
}
fn_80248F78();
fn_80248F7C();
return ret;
}

s32 IzAdxFile_Slot3C(void) {
    return 1;
}

s32 IzAdx_GetMaxFiles(void);

void IzAdx_IncOpenCount(void);

void IzAdx_DecOpenCount(void);

s32 IzAdx_GetOpenCount(void);

s32 fn_80375EE0(void);

s32 IzRingBuffer_Read(void *arg0, u8 *arg1, u32 arg2);

s32 IzRingBuffer_GetUsed(void *arg0);

void * IzFileBase_ctor(void *arg0, s32 arg1, s32 arg2);
M2C_UNK IzFileBase_dtor(void *arg0, s32 arg1);

s32 IzFileBase_Fail(void *arg0, s32 arg1);

#pragma push

#pragma pop

void *IzAdxFile_vtbl[18] = {
    0, 0, &IzAdxFile_dtor, &IzAdxFile_Close,
    &IzAdxFile_Open, &IzAdxFile_Slot14, &IzAdxFile_GetSize, &IzAdxFile_Read,
    &IzAdxFile_Slot20, &IzAdxFile_ReadStream, &IzAdxFile_Seek, &IzAdxFile_OpenSync,
    &IzAdxFile_Slot30, &IzAdxFile_GetSizeSync, &IzAdxFile_ReadSync, &IzAdxFile_Slot3C,
    &IzAdxFile_SeekSync, 0
};

extern const Str803D9E58 lbl_803D9E58 = {
    "IzAdxFile warning: seeking position is not on a sector boundary.",
    "IzAdxFile warning: request read size is not sector aligned."
};

} /* extern "C" */
