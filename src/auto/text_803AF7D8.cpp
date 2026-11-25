/* Functions from 0x803AF7D8 to 0x803B0058, a part of text_803AF7D8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MlSfdAnalyze.h"
#include "cls/MlSfdBase.h"
#include "cpp/IzBase.hpp"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */

M2C_UNK IzWarning(const char *, ...);

M2C_UNK IzFree(void *, M2C_UNK);

M2C_UNK GnkDelete(void *);

s32 MlSfdAnalyze_GetHeaderSize(void) {
    return 0x5000;
}

void *MlSfdAnalyze_ctor(MlSfdAnalyze *arg0, void *arg1, s32 arg2) {
    u32 IzFourCC(u32);
    void MlSfdAnalyze_Clear(MlSfdAnalyze *);
    extern void *MlSfdAnalyze_vtbl[4];
    extern const u32 lbl_803DBE38[14];
    u32 x;
    s32 zero = 0;

    arg0->f4 = zero;
    arg0->f0 = 0x45534142;
    arg0->f8 = zero;
    arg0->fC = zero;
    arg0->f10 = ((u8 *)MlSfdAnalyze_vtbl);
    x = IzFourCC(0x53464441);
    arg0->f0 = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    MlSfdAnalyze_Clear(arg0);
    if (arg2 == 0) {
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f14 = (void *)zero;
    arg0->f18 = arg1 ? arg1 : (void *) ((const u8 *)lbl_803DBE38);
    arg0->f1C = arg2;
    return arg0;
}

void *MlSfdAnalyze_ctor2(MlSfdAnalyze *arg0, s32 arg1, s32 arg2) {
    u32 IzFourCC(u32);
    void MlSfdAnalyze_Clear(MlSfdAnalyze *);
    extern void *MlSfdAnalyze_vtbl[4];
    u32 x;

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)MlSfdAnalyze_vtbl);
    x = IzFourCC(0x53464441);
    arg0->f0 = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    MlSfdAnalyze_Clear(arg0);
    if (arg1 == 0) {
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f14 = (void *)1;
    arg0->f20 = arg1;
    arg0->f24 = arg2;
    return arg0;
}

void *MlSfdAnalyze_ctor3(MlSfdAnalyze *arg0, s32 arg1, u32 arg2) {
    u32 IzFourCC(u32);
    void MlSfdAnalyze_Clear(MlSfdAnalyze *);
    extern void *MlSfdAnalyze_vtbl[4];
    u32 x;

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)MlSfdAnalyze_vtbl);
    x = IzFourCC(0x53464441);
    arg0->f0 = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    MlSfdAnalyze_Clear(arg0);
    if (arg1 == 0 || arg2 < (u32) MlSfdAnalyze_GetHeaderSize()) {
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f14 = (void *)2;
    arg0->f2C = (void *)arg1;
    arg0->f30 = arg2;
    arg0->f4 |= 0x20000002;
    return arg0;
}

void MlSfdAnalyze_FreeBuffer(MlSfdAnalyze *);
void *MlSfdAnalyze_dtor(MlSfdAnalyze *arg0, s32 arg1) {
    extern void *MlSfdAnalyze_vtbl[4];
    extern u8 IzBase_vtbl[];
    IzBaseV *child;

    if (arg0 != NULL) {
        child = (IzBaseV *)arg0->f28;
        arg0->f10 = ((u8 *)MlSfdAnalyze_vtbl);
        if (child != NULL) {
            SWV_VDELETE(child);
            arg0->f28 = 0;
        }
        MlSfdAnalyze_FreeBuffer(arg0);
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void MlSfdAnalyze_Clear(MlSfdAnalyze *arg0) {
    M2C_UNK IzMemSet(void *, s32, s32);

    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = -1;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    IzMemSet(&arg0->f40, 0, 0x48);
    arg0->f88 = 0;
}

s32 MlSfdAnalyze_AllocBuffer(MlSfdAnalyze *arg0) {
    s32 IzMallocAlign(s32, s32, s32);
    s32 flags;
    s32 size;
    s32 temp_r3;

    flags = (s32)arg0->f4;
    if (flags & 0x40000000) {
        return 0;
    }
    if (flags & 0x20000000) {
        return 1;
    }
    size = MlSfdAnalyze_GetHeaderSize();
    arg0->f30 = size;
    temp_r3 = IzMallocAlign(size, 0x40, 0);
    arg0->f2C = (void *)temp_r3;
    if (temp_r3 == 0) {
        arg0->f30 = 0;
        return 0;
    }
    arg0->f4 |= 1;
    arg0->f4 |= 0x20000000;
    return 1;
}

s32 MlSfdAnalyze_Start(MlSfdAnalyze *arg0) {
void *GnkNew(s32); void *IzAdxFile_ctor(void *,s32,s32,s32); void *IzAdxFile_ctor2(void *,s32,s32);
M2C_UNK IzWarning(const char *,...); s32 IzFileBase_RequestRead(void *,s32,s32,s32); void MlSfdAnalyze_Update(MlSfdAnalyze *);
extern const u32 lbl_803DBE38[14];
u32 flags; s32 mode; void *p;
flags=arg0->f4;
if(flags&0x40000000) return 0;
if(!(flags&0x20000000)) return 0;
if(flags&0x80000000) return 1;
if(flags&0x08000000) return 1;
mode=(s32)arg0->f14;
switch(mode) {
case 0:
p=GnkNew(0x9C);
if(p) p=IzAdxFile_ctor(p,(s32)arg0->f18,arg0->f1C,0);
arg0->f28=(s32)p;
if(!p) goto fail;
break;
case 1:
p=GnkNew(0x9C);
if(p) p=IzAdxFile_ctor2(p,arg0->f20,arg0->f24);
arg0->f28=(s32)p;
if(!p) goto fail;
break;
case 2:
MlSfdAnalyze_Update(arg0); return 1;
default:
IzWarning((const char *)((const u8 *)lbl_803DBE38)+1,mode); goto fail;
}
if(IzFileBase_RequestRead(p,(s32)arg0->f2C,0,arg0->f30)) {
arg0->f4|=0x80000000;
return 1;
}
fail:
arg0->f4|=0x40000000;
return 0;
}

M2C_UNK mwPlyGetHdrInf(s32, s32, void *);
void MlSfdAnalyze_Update(MlSfdAnalyze *arg0) {
    IzBaseV *child;
    u32 flags;

    flags = arg0->f4;
    if (!(flags & 0x40000000) && !(flags & 0x08000000) && (flags & 0x20000000)) {
        if (flags & 0x80000000) {
            child = (IzBaseV *)arg0->f28;
            if (child != NULL) {
                if (child->f4 & 0x40000000) {
                    do {
                        child = (IzBaseV *)arg0->f28;
                        SWV_VDELETE(child);
                        arg0->f28 = 0;
                        arg0->f4 &= ~0x80000000;
                    } while (MlSfdAnalyze_Start(arg0) == 0);
                    return;
                }
                if (child->f4 & 0x80000000) {
                    return;
                }
                SWV_VDELETE(child);
                arg0->f28 = 0;
            }
            arg0->f4 = (arg0->f4 & ~0x80000000) | 2;
        }
        if (arg0->f4 & 2) {
            mwPlyGetHdrInf((s32)arg0->f2C, arg0->f30, &arg0->f40);
            MlSfdAnalyze_FreeBuffer(arg0);
            arg0->f4 |= 0x08000000;
        }
    }
}

void *MlSfdAnalyze_GetHeaderInfo(MlSfdAnalyze *arg0) {
    if (arg0->f4 & 0x08000000) {
        return &arg0->f40;
    }
    return NULL;
}

void MlSfdAnalyze_FreeBuffer(MlSfdAnalyze *arg0) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    s32 temp_r4;

    temp_r4 = (s32)arg0->f2C;
    if (temp_r4 != 0) {
        if (((s32)arg0->f4) & 1) {
            if (arg0->f34 != 0) {
                IzHeap_Free(arg0->f34, temp_r4, 0);
            } else {
                IzFree((void *) temp_r4, 0);
            }
            arg0->f4 &= ~1;
        }
        arg0->f2C = 0;
    }
}

void *MlSfdBase_ctor(MlSfdBase *arg0) {
    u32 IzFourCC(u32);
    s32 MlSfdSystem_Regist(s32);
    extern void *MlSfdBase_vtbl[8];
    s32 zero;
    u32 x;

    zero = 0;
    arg0->f4 = zero;
    arg0->f0 = 0x45534142;
    arg0->f8 = zero;
    arg0->fC = zero;
    arg0->f10 = ((u8 *)MlSfdBase_vtbl);
    x = IzFourCC(0x53464442);
    arg0->f14 = (void *)zero;
    arg0->f0 = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    arg0->f18 = (void *)-1;
    arg0->f1C = zero;
    if (MlSfdSystem_Regist((s32) arg0) == 0) {
        arg0->f1C = 1;
    }
    return arg0;
}

void *MlSfdBase_dtor(MlSfdBase *arg0, s32 arg1) {
    void MlSfdSystem_Unregist(s32);
    extern void *MlSfdBase_vtbl[8];
    extern const u32 lbl_803DBE70[20];
    extern u8 IzBase_vtbl[];
    s32 state;

    if (arg0 != NULL) {
        state = (s32)arg0->f14;
        arg0->f10 = ((u8 *)MlSfdBase_vtbl);
        if (state >= 0) {
            IzWarning(((const char *)lbl_803DBE70), state);
        }
        MlSfdSystem_Unregist((s32) arg0);
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void MlSfdBase_RequestDelete(GnkTaskV *arg0);

s32 MlSfdSystem_Regist(s32 arg0);

void MlSfdSystem_Unregist(s32 arg0);

u32 IzFourCC(u32);
M2C_UNK IzMemSet(void *, s32, s32);

s32 IzMallocAlign(s32, s32, s32);

#pragma force_active on
void *MlSfdAnalyze_vtbl[4] = {
    0, 0, &MlSfdAnalyze_dtor, 0
};  /* 0x80439FA0 size 0x10 */
void *MlSfdBase_vtbl[8] = {
    0, 0, &MlSfdBase_dtor, &MlSfdBase_RequestDelete,
    0, 0, 0, 0
};  /* 0x80439FB0 size 0x20 */

extern const u32 lbl_803DBE38[14] = {
    SWV_FOURCC(0x005B6D6C), SWV_FOURCC(0x7366645D), SWV_FOURCC(0x6572723A), SWV_FOURCC(0x204D6C53), SWV_FOURCC(0x6664416E), SWV_FOURCC(0x616C797A), SWV_FOURCC(0x6520756E), SWV_FOURCC(0x6B6E6F77),
    SWV_FOURCC(0x6E206D6F), SWV_FOURCC(0x64652E3C), SWV_FOURCC(0x6D6F6465), SWV_FOURCC(0x3D25643E), SWV_FOURCC(0x0A000000), 0
};  /* 0x803DBE38 size 0x38 */
extern const u32 lbl_803DBE70[20] = {
    SWV_FOURCC(0x5B6D6C73), SWV_FOURCC(0x66645D77), SWV_FOURCC(0x61723A20), SWV_FOURCC(0x54544C20), SWV_FOURCC(0x646F6573), SWV_FOURCC(0x6E277420), SWV_FOURCC(0x70617373), SWV_FOURCC(0x2E3C2564),
    SWV_FOURCC(0x3E0A000A), SWV_FOURCC(0x5B6D6C73), SWV_FOURCC(0x66645D2D), SWV_FOURCC(0x2D206261), SWV_FOURCC(0x73652E0A), SWV_FOURCC(0x00094944), SWV_FOURCC(0x20202E2E), SWV_FOURCC(0x2E202575),
    SWV_FOURCC(0x00095454), SWV_FOURCC(0x4C202E2E), SWV_FOURCC(0x2E202564), SWV_FOURCC(0x002D2D00)
};  /* 0x803DBE70 size 0x50 */

} /* extern "C" */
