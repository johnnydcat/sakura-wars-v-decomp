/* Functions from 0x80373770 to 0x803750B8, a part of text_80373770.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"
#include "cls/HyTexUnit.h"
#include "cpp/IzBase.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* HyTexUnitMessages: the error messages, one object */
typedef struct TexErrors80373770 { char badFormat[0x14]; char bufferCreate[0x1E]; char bufferFull[0x15]; char memoryCreate[0x21]; } TexErrors80373770;
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80374E8C_arg0 {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0xC];
    u8 f14[0x10];
    u8 f24[0x1C];
    u32 f40;
    u8 p44[0x20];
    struct IzFileBaseV *f64;
    u8 f68[0x10];
    u32 f78;
    u8 p7C[0x18];
    s32 f94;
    u8 p98[0x2C];
    u8 fC4[0x18];
} Vfn_80374E8C_arg0;
typedef struct ChainObj {
    u8 p0[0x4];
    s32 flags;
    u8 p8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 p38[0x4];
    struct ChainOwner *owner;
    u32 unk40;
    u8 p44[0x20];
    IzFileBaseV *f64;
} ChainObj;
typedef struct Vfn_8037486C_arg0 {
    u8 p0[0x24];
    void *f24;
    u8 p28[0x8];
    void *f30;
    u8 p34[0x8];
    void *f3C;
    u8 p40[0x8];
    void *f48;
    u8 p4C[0x10];
    s32 f5C;
    u8 p60[0x4];
    void *f64;
} Vfn_8037486C_arg0;
typedef struct Vfn_8037404C_temp_r4 { u8 p0[0x34]; void *f34; } Vfn_8037404C_temp_r4;
typedef struct HyTexSystem {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    union { void *f14; s32 f14_1; };
    union { void *f18; s32 f18_1; };
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    union { void *f2C; s32 f2C_1; };
    s32 f30;
    union { IzBaseV *f34; void *f34_1; };
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} HyTexSystem;
/* Vfn_80374E8C_arg0: first parameter of HyTexUnit_Load; merged: S803744A8 */
/* S80373AEC: first parameter of HyTexSystem_Alloc */
#define S80373AEC_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80373AEC { S80373AEC_MEMBERS } S80373AEC;
/* Vfn_80374E8C_arg0: first parameter of HyTexUnit_NeedsPalette, HyTexUnit_SetPalette */
/* HyTexSystem: vtable HyTexSystem_vtbl (auto/text_80373770.c); ctor/dtor HyTexSystem_ctor, HyTexSystem_dtor; alloc size 0x44; base IzBase */
/* S80373D78_src: pointer type inferred from use (tinf): HyTexUnit_ctor:src */
typedef struct S80373D78_src {
    u8 p0[0x4];
    u8 f4[0x44];
    s32 f48;
} S80373D78_src;
/* S803745D0_p2: pointer type inferred from use (tinf): HyTexUnit_ctor2:arg2 */
#define S803745D0_p2_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
typedef struct S803745D0_p2 { S803745D0_p2_MEMBERS } S803745D0_p2;
/* S80375028_obj: pointer type inferred from use (tinf): HyTexUnit_SetupChunk:obj */
#define S80375028_obj_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80375028_obj { S80375028_obj_MEMBERS } S80375028_obj;
#include "cls/HyBase.h"
#include "cls/HyPaletteUnit.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80373D78_src T_fn_80373D78_src;
typedef struct T_fn_803745D0_p T_fn_803745D0_p;
#define T_fn_80373D78_src_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x38]; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x1C]; \
    s32 f64; \
    u8 f68[0x5C]; \
    u8 fC4[0x18]; \
    s16 fDC; \
    s16 fDE; \
    s16 fE0;
struct T_fn_80373D78_src { T_fn_80373D78_src_MEMBERS };
#define T_fn_803745D0_p_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_803745D0_p { T_fn_803745D0_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037486C_slot_2 T_fn_8037486C_slot_2;
#define T_fn_8037486C_slot_2_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
struct T_fn_8037486C_slot_2 { T_fn_8037486C_slot_2_MEMBERS };

typedef s64 Counter80570A20;
#ifdef TARGET_PC
/* The texture unit serial: on the Wii one big-endian s64 over two .sbss words, gHyTexUnitSerial (high) and
   lbl_80570A24 (low, 0xA after HyTex_InitSystem). The PC link keeps them as two separate s32 objects (not in
   this order); the counter from the two words by name. Returns the old value, as gHyTexUnitSerial++ does. */
extern Counter80570A20 gHyTexUnitSerial;
extern s32 lbl_80570A24;
static s64 swv_HyTexUnitSerial_PostInc(void) {
    s32 *hi = (s32 *)&gHyTexUnitSerial; /* defined as an s32 (text_803709B8) */
    u64 v = ((u64)(u32)*hi << 32) | (u32)lbl_80570A24;
    *hi = (s32)((v + 1) >> 32);
    lbl_80570A24 = (s32)(u32)(v + 1);
    return (s64)v;
}
#endif

M2C_UNK IzWarning(void *, ...);

u32 IzFourCC(u32);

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


typedef struct DisplayObj {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x2C];
    u8 unk68[1];
} DisplayObj;

M2C_UNK HyError(s32, s32);

void IzFree(s32, s32);
void *GnkNew(s32);

M2C_UNK GnkDelete(void *);

#pragma dont_inline on

void * HyPalette_ctor2(void *arg0, void *arg1);

#pragma push

extern u8 HyTexCapture_vtbl[];

void *IzMalloc(s32,s32);
M2C_UNK IzHeap_Alloc(s32,s32,s32);

void HyTexUnit_UnlinkOwner(void *arg0);

void HyTexUnit_LinkOwner(void *arg0);

s32 HyPaletteSystem_Create(s32 arg0, s32 arg1);

s32 HyPaletteSystem_Destroy(void);

#pragma dont_inline off

void HyLoader_QueueTexture(s32 arg0, s32 arg1);

static inline s32 fn_80373770_init(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkNew(s32);
    M2C_UNK HyError(s32, s32);
    void *HyTexSystem_ctor(HyTexSystem *, s32, s32, s32, s32);
    extern HyTexSystem *gHyTexSystem;
    HyTexSystem *var_r3;

    if (gHyTexSystem != NULL) {
        HyError(3, 0x16);
        return 0;
    }
    var_r3 = (HyTexSystem *)(GnkNew(0x44));
    if (var_r3 != NULL) {
        var_r3 = (HyTexSystem *)(HyTexSystem_ctor(var_r3, arg0, arg1, arg2, arg3));
    }
    gHyTexSystem = var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    HyError(4, 0x17);
    return 0;
}

s32 HyTexSystem_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 HyPaletteSystem_Create(s32, s32);
    s32 result;

    result = fn_80373770_init(arg0, arg1, arg2 + 4, arg3 - 4);
    if (result != 0) {
        result = HyPaletteSystem_Create(arg0, arg2);
    }
    return result;
}

s32 HyTexSystem_Destroy(void) {
    extern HyTexSystem *gHyTexSystem;
    s32 result;

    result = HyPaletteSystem_Destroy();
    if (gHyTexSystem != NULL) {
        SWV_VDELETE((IzBaseV *)gHyTexSystem);
        gHyTexSystem = 0;
    } else {
        HyError(3, 0x18);
        result = 0;
    }
    return result;
}

s32 HyTexSystem_Update(void) {
    return 0;
}

s32 HyTexSystem_GetHeap(void) {
    M2C_UNK HyError(s32, s32);
    extern HyTexSystem *gHyTexSystem;
    s32 result = 0;

    if (gHyTexSystem != NULL) {
        result = ((s32)gHyTexSystem->f14);
    } else {
        HyError(3, 0x18);
    }
    return result;
}

void HyTexSystem_RequestGarbageCollect(void) {
    extern HyTexSystem *gHyTexSystem;
    if ((void *) gHyTexSystem != NULL) {
        gHyTexSystem->f30 = 1;
    }
}

void * HyTexSystem_ctor(HyTexSystem *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void *HyTexSystem_ctor(HyTexSystem *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *GnkNew(s32);
    void *IzSegment_ctor(void *, s32, s32, s32, s32);
    M2C_UNK HyError(s32, s32);
    extern void * HyTexSystem_vtbl[];
    void *var_r3;

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = HyTexSystem_vtbl;
    arg0->f0 = 0x53585448;
    arg0->f14_1 = arg1;
    arg0->f18_1 = 0;
    arg0->f1C = 0;
    arg0->f24 = 0;
    arg0->f20 = 0;
    arg0->f28 = 0;
    arg0->f2C_1 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f34 = 0;
    arg0->f30 = 0;
    var_r3 = GnkNew(0x34);
    if (var_r3 != NULL) {
        var_r3 = IzSegment_ctor(var_r3, arg3, arg4, 1, arg2);
    }
    arg0->f34_1 = var_r3;
    if (var_r3 == NULL) {
        arg0->f4 |= 0x40000000;
        HyError(4, 0x17);
        return arg0;
    }
    return arg0;
}

void *HyTexSystem_dtor(HyTexSystem *arg0, s32 arg1) {
    extern void * HyTexSystem_vtbl[];
    extern u8 IzBase_vtbl[];
    IzBaseV *child;

    if (arg0 != NULL) {
        child = arg0->f34;
        arg0->f10 = HyTexSystem_vtbl;
        if (child != NULL) {
            SWV_VDELETE(child);
            arg0->f34 = 0;
        }
        if (arg0->f1C != 0 || arg0->f24 != 0 || (s32)arg0->f18 != 0) {
            HyError(3, 0x19);
        }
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

#ifdef TARGET_PC
void *HyTexSystem_Alloc(S80373AEC *arg0, s32 arg1) { /* PC: callers read r3 (the tail calls' result) */
    M2C_UNK IzHeap_Alloc(s32, s32, s32);
    void *IzMalloc(s32, s32);
    s32 temp_r3;

    temp_r3 = arg0->f14;
    if (temp_r3 != 0) {
        return (void *)IzHeap_Alloc(temp_r3, arg1, 0);
    } else {
        return IzMalloc(arg1, 0);
    }
}
#else
void HyTexSystem_Alloc(S80373AEC *arg0, s32 arg1) {
    M2C_UNK IzHeap_Alloc(s32, s32, s32);
    void *IzMalloc(s32, s32);
    s32 temp_r3;

    temp_r3 = arg0->f14;
    if (temp_r3 != 0) {
        IzHeap_Alloc(temp_r3, arg1, 0);
    } else {
        IzMalloc(arg1, 0);
    }
}
#endif

void HyTexSystem_Free(s32 arg0, s32 arg1) {
    void IzFree(s32, s32);

    IzFree(arg1, 0);
}

#ifdef TARGET_PC
void * HyTexUnit_AddMemRef(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void HyTexUnit_AddMemRef(s32 arg0, s32 arg1) {
#endif
#ifdef TARGET_PC
    void *IzMemAddRef(void *, s32); /* PC: its r3 result is returned */
#else
    void IzMemAddRef(void *, s32);
#endif

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzMemAddRef((void *) arg1, 0); /* PC: the PPC returned its r3 */
#else
    IzMemAddRef((void *) arg1, 0);
#endif
}

s32 HyTexture_Load(HyTexUnit *arg0, s32 arg1) {
    M2C_UNK HyError(s32, s32);
    M2C_UNK HyTexUnit_InitTexObj(Vfn_80374E8C_arg0 *, s32);
    M2C_UNK IzRender_SetTexList(void *, s32);
    s32 i;
    Vfn_80374E8C_arg0 **p;

    if (arg0->f40 == 0) {
        HyError(3, 0x30);
        return 0;
    }
    p = (Vfn_80374E8C_arg0 **)arg0->f44;
    for (i = 0; i < arg0->f3C; i++, p++) {
        if (!((*p)->f4 & 0x20000000)) {
            HyTexUnit_InitTexObj(*p, arg1);
        }
    }
    IzRender_SetTexList((void *)arg0->f40, arg0->f3C);
    return 1;
}

s32 HyTexUnit_DecodeFormat(u32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    u32 type = arg0 & 0xF00;
    *arg1 = 0;
    switch (type) {
    case 0x800:
        *arg4 = 4;
        *arg2 = 4;
        *arg3 = 0;
        *arg1 = 0;
        break;
    case 0x900:
        *arg4 = 8;
        *arg2 = 8;
        *arg3 = 0;
        *arg1 = 1;
        break;
    default:
        switch (arg0 & 0xFF) {
        case 7:
            *arg4 = 0x10;
            *arg1 = 2;
            break;
        case 2:
            *arg4 = 0x20;
            *arg1 = 3;
            break;
        case 3:
            return 0;
        case 0x10:
            *arg4 = 8;
            *arg1 = 1;
            break;
        case 0x11:
            *arg4 = 0x10;
            *arg1 = 2;
            break;
        case 0x12:
            return 0;
        case 0x13:
            *arg4 = 0x20;
            *arg1 = 3;
            break;
        default:
            return 0;
        }
        if (type == 0) {
            *arg2 = *arg4;
            *arg3 = 0;
        } else if (*arg1 != 0) {
            return 0;
        }
        break;
    }
    switch (arg0 & 0xF000) {
    case 0x2000:
        break;
    case 0:
        if (*arg1 != 0) *arg1 |= 0x80;
        break;
    case 0x3000:
        if (*arg1 != 0) *arg1 |= 0x40;
        break;
    default:
        if (*arg1 != 0) return 0;
        break;
    }
    return 1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void *HyTexUnit_ctor(HyTexUnit *arg0, void *arg1,T_fn_80373D78_src *arg2) {
    void *GnkNew(s32);
    void *HyPalette_ctor2(void *, void *);
  void IzTexInfo_Clear(void *);
    void IzClutInfo_Clear(void *);
    void HyTexUnit_LinkOwner(void *);
    void HyTexUnit_Link(HyTexUnit *);
    M2C_UNK IzMemCopy(void *, void *, s32);
    s32 fn_80398380(void *);
    s32 fn_8039838C(void *);
    extern void * HyTexUnit_vtbl[];
    extern Counter80570A20 gHyTexUnitSerial;
    extern s32 lbl_80570A24;
    S80373D78_src *src;
    s32 off;
    void *obj;
    S80373D78_src *p;
    void *q;
    s64 id;
    s32 i; Vfn_8037486C_arg0 *self = (Vfn_8037486C_arg0 *)arg0;

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = HyTexUnit_vtbl;
    arg0->f0 = 0x55585448;
    self->f3C = arg1;
    arg0->f38 = 0;
    arg0->f44 = arg2->f44;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f58 = 0;
    self->f5C = 0;
    arg0->f40 = arg2->f40;
    arg0->f60 = 0;
    arg0->fDC = arg2->fDC;
    arg0->fDE = arg2->fDE;
    arg0->fE0 = arg2->fE0;
    arg0->fE4 = 1;
#ifdef TARGET_PC
    id = swv_HyTexUnitSerial_PostInc();
#else
    id = gHyTexUnitSerial++;
#endif
    arg0->f54 = (s32)id;
    arg0->f50 = (s32)(id >> 32);
    if (arg2->f64 != 0) {
        obj = GnkNew(0x40);
        if ((s32)obj != 0) {
            obj = HyPalette_ctor2(obj, ((void *)arg2->f64));
        }
        self->f64 = obj;
        if ((s32)obj == 0) {
            HyError(3, 0x28);
            arg0->f4 |= 0x40000000;
            return arg0;
        }
    } else {
        self->f64 = NULL;
    }
    IzTexInfo_Clear(arg0->f68_o);
    IzClutInfo_Clear(arg0->fC4);
    HyTexUnit_LinkOwner(arg0);
    HyTexUnit_Link(arg0);
    self->f24 = &arg0->f14;
    for (src=(S80373D78_src *)arg2, i = 0, off = 0; i < 2; i++, src = (S80373D78_src *)src->f4, off += 4) {
        if (src->f48 != 0) {
            p = (S80373D78_src *)((u8 *)arg0 + off);
            q = (void *)((s32 (*)(s32, s32))HyTexUnit_AddMemRef)(arg0->f3C, src->f48);
            p->f48 = (s32)q;
            if ((s32)q == 0) {
                HyError(3, 0x20);
                arg0->f4 |= 0x40000000;
                return arg0;
            }
        }
    }
    IzMemCopy(arg0->f68_o, arg2->f68, 0x5C);
    IzMemCopy(arg0->fC4, arg2->fC4, 0x18);
    if (fn_80398380(arg0->f68_o) != 0) {
        arg0->f4 |= 0x800;
    }
    if (fn_8039838C(arg0->fC4) != 0) {
        arg0->f4 |= 0x400;
    }
    if (arg2->f4 & 0x2000) {
        arg0->f4 |= 0x2000;
    } else {
        arg0->f4 &= ~0x2000;
    }
    arg0->f3C_p->f38 += 1;
    arg0->f4 |= 0x1000;
    return arg0;
}
#pragma global_optimizer reset

void HyTexUnit_Unlink(ChainObj *arg0) {
    ChainObj *temp_r4;

    if (arg0->flags & 0x80) {
        temp_r4 = arg0->prev;
        if (temp_r4 != NULL) {
            temp_r4->next = arg0->next;
        } else {
            arg0->owner->unk1C = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        } else {
            arg0->owner->unk20 = arg0->prev;
        }
    } else {
        temp_r4 = arg0->prev;
        if (temp_r4 != NULL) {
            temp_r4->next = arg0->next;
        } else {
            arg0->owner->unk24 = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        }
    }
}

void HyTexUnit_Link(HyTexUnit *arg0);

void HyTexUnit_Link(HyTexUnit *arg0) {
    Vfn_8037404C_temp_r4 *temp_r4;
    Vfn_8037404C_temp_r4 *temp_r4_2;
    Obj80439390_f3C *temp_r5; Vfn_8037486C_arg0 *obj = (Vfn_8037486C_arg0 *)arg0;

    if ((s32)arg0->f4 & 0x80) {
        temp_r5 = arg0->f3C_p;
        temp_r4 = (Vfn_8037404C_temp_r4 *)temp_r5->f1C;
        obj->f30 = temp_r4;
        if (temp_r4 == NULL) {
            temp_r5->f20 = arg0;
        } else {
            temp_r4->f34 = arg0;
        }
        arg0->f34 = 0;
        arg0->f3C_p->f1C = arg0;
        return;
    }
    temp_r4_2 = (Vfn_8037404C_temp_r4 *)(arg0->f3C_p->f24);
    obj->f30 = temp_r4_2;
    if (temp_r4_2 != NULL) {
        temp_r4_2->f34 = arg0;
    }
    arg0->f34 = 0;
    arg0->f3C_p->f24 = arg0;
}

s32 fn_803740B8(ChainObj *arg0) {
    return 0;
}
#pragma pop

s32 HyTexUnit_ClearFlag80(ChainObj *arg0) {
    if (!(arg0->flags & 0x80)) {
        return 1;
    }
    if ((arg0->unk40 & 0xFF000000) != 0xF2000000) {
        fn_803740B8(arg0);
    }
    HyTexUnit_Unlink(arg0);
    arg0->flags &= ~0x20000000;
    arg0->flags &= ~0x10F0;
    HyTexUnit_Link((HyTexUnit *)arg0);
    return 1;
}

s32 HyTexUnit_SetMemoryRef(HyTexUnit *arg0, s32 arg1, s32 arg2) {
    s32 *p;

    if (((u32)arg0->f40 & 0xFF000000) != 0xF4000000) {
        return 0;
    }
    HyTexUnit_ClearFlag80((ChainObj *)arg0);
    p = (s32 *)arg0->f48_buf[arg0->f44];
    if (p == NULL) {
error:
        HyError(3, 0x32);
        return 0;
    }
    *p = arg1;
    if (((u32)arg0->f40 & 0xF0000) == 0x10000) {
        p = (s32 *)arg0->f48_buf[1 - arg0->f44];
        if (p == NULL) {
            goto error;
        }
        *p = arg2;
    }
    return 1;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 HyTexUnit_Reload(HyTexUnit *arg0,void *arg1,void *arg2) {
 M2C_UNK IzMemCopy(void *,void *,s32);
 s32 IzTexInfo_GetWidth(void *);
 s32 IzTexInfo_GetHeight(void *);
 s32 sizeB,sizeA;
 s32 height;
 u8 *data;
 if(!(u32)arg0->f40 || !arg0->f48_buf[(u32)arg0->f44]) {HyError(3,0x2B);return 0;}
 if(arg1 && (arg0->f4&0x8000)) {HyError(3,0x1F);return 0;}
 if(arg2 && (arg0->f4&0x4000)) {HyError(3,0x1F);return 0;}
 if(((u32)arg0->f40&0xF0000)!=0x10000) HyTexUnit_ClearFlag80((ChainObj*)arg0);
 sizeA=(arg0->fDC*arg0->fE0)/8;
 sizeB=arg0->fDE*IzTexInfo_GetWidth(arg0->f68_o);
 height=IzTexInfo_GetHeight(arg0->f68_o);
 sizeB=(u32)(height*sizeB)>>3;
 data=arg0->f48_buf[(u32)arg0->f44];
 if(((u32)arg0->f40&0xFF000000)==0xF4000000) data=*(u8**)data;
 if(sizeA && arg2) IzMemCopy(data,arg2,sizeA);
 if(sizeB && arg1) IzMemCopy(data+sizeA,arg1,sizeB);
 return 1;
}
#pragma pop

s32 HyTexUnit_LockBuffer(HyTexUnit *arg0) {
    s32 IzTexInfo_GetWidth(void *);
    s32 IzTexInfo_GetHeight(void *);
    s32 temp_r30;
    s32 temp_r29;
    s32 lod;
    void *p;
    DisplayObj *obj;

    if (arg0->f40 == 0
        || arg0->f48_buf[arg0->f44] == 0) {
        HyError(3, 0x2C);
        return 0;
    }
    if (arg0->f4 & 0x8000) {
        HyError(3, 0x1F);
        return 0;
    }
    obj = (DisplayObj *) arg0;
    temp_r29 = (arg0->fDC * arg0->fE0) / 8;
    temp_r30 = arg0->fDE * IzTexInfo_GetWidth(arg0->f68_o);
    lod = IzTexInfo_GetHeight(obj->unk68);
    if (((u32) (lod * temp_r30) >> 3) == 0) {
        goto err;
    }
    if (((u32)arg0->f40 & 0xF0000) != 0x10000) {
        HyTexUnit_ClearFlag80((ChainObj *) arg0);
    }
    arg0->f4 |= 0x8000;
    p = arg0->f48_buf[arg0->f44];
    if (((u32)arg0->f40 & 0xFF000000) == 0xF4000000) {
        p = *(void **) p;
    }
    return (s32) p + temp_r29;
err:
    HyError(3, 0x29);
    return 0;
}

void HyTexUnit_UnlockBuffer(Vfn_80374E8C_arg0 *arg0) {
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

s32 HyTexUnit_NeedsPalette(Vfn_80374E8C_arg0 *arg0) {
    s32 flags = arg0->f4;

    if (!(flags & 0x800)) {
        return 0;
    }
    if (flags & 0x400) {
        return 0;
    }
    return arg0->f78 <= 1;
}

s32 HyTexUnit_SetPalette(Vfn_80374E8C_arg0 *arg0, S80375028_obj *arg1) {
    IzFileBaseV *child;
    IzFileBaseV *var_r3;

    if (HyTexUnit_NeedsPalette(arg0) == 0) {
        HyError(3, 0x26);
        return 0;
    }
    child = arg0->f64;
    if (child != NULL) {
        child->slot3();
        arg0->f64 = 0;
    }
    if (arg1->f4 & 0x40000000) {
        HyError(3, 0x27);
        return 0;
    }
    var_r3 = (IzFileBaseV *)GnkNew(0x40);
    if (var_r3 != NULL) {
        var_r3 = (IzFileBaseV *)HyPalette_ctor2(var_r3, arg1);
    }
    arg0->f64 = var_r3;
    if (var_r3 == NULL) {
        HyError(3, 0x28);
        return 0;
    }
    return 1;
}

void IzClutInfo_Clear(void *);

#ifdef TARGET_PC
u8 *IzChunk_GetData(void *);
u32 IzChunk_GetMagic(void *);
#else
void IzChunk_GetData(void *);
u32 IzChunk_GetMagic(void);
#endif
void IzStdMemcpyStore(void *, void *, s32);

void * HyTexUnit_ctor2(HyTexUnit *arg0, Obj80439390_f3C *arg1, S803745D0_p2 *arg2, s32 arg3);

void *HyTexUnit_ctor2(HyTexUnit *arg0, Obj80439390_f3C *arg1, S803745D0_p2 *arg2, s32 arg3) {
M2C_UNK HyError(s32,s32);
void IzTexInfo_Clear(void*);void IzClutInfo_Clear(void*);
void HyTexUnit_LinkOwner(void*);void HyTexUnit_Link(HyTexUnit *);

#ifndef TARGET_PC
void IzChunk_GetData(void*);u32 IzChunk_GetMagic(void);
#endif
void IzStdMemcpyStore(void*,void*,s32);
M2C_UNK IzMemCopy(void*,void*,s32);
extern void * HyTexUnit_vtbl[];
extern Counter80570A20 gHyTexUnitSerial;
void *p;
s32 size;
u32 a,b,magic,a2,b2;
u64 id; Vfn_8037486C_arg0 *obj = (Vfn_8037486C_arg0 *)arg0;
arg0->f4=0;
arg0->f8=0;
arg0->fC=0;
arg0->f10=HyTexUnit_vtbl;
arg0->f0=0x55585448;
obj->f3C=arg1;
arg0->f38=0;
arg0->f44=0;
arg0->f48=0;
arg0->f4C=0;
arg0->f58=0;
obj->f5C=0;
obj->f64=0;
arg0->f40=0;
arg0->fDC=0;
arg0->fDE=0;
arg0->fE0=0;
arg0->f60=0;
IzTexInfo_Clear(arg0->f68_o);IzClutInfo_Clear(arg0->fC4);
HyTexUnit_LinkOwner(arg0);HyTexUnit_Link(arg0);
obj->f24=&arg0->f14;
magic=arg2->f0;
if(magic!=IzFourCC(SWV_FOURCC(0x48545346))) {
HyError(3,0x1D);arg0->f4|=0x40000000;return arg0;
}
#ifdef TARGET_PC
if(IzChunk_GetMagic(IzChunk_GetData((void*)arg2))==SWV_FOURCC(0x47424958)) { /* PC: r3 = IzChunk_GetData() */
#else
IzChunk_GetData((void*)arg2);
if(IzChunk_GetMagic()==0x47424958) {
#endif
b=arg2->f8;a=arg2->f4;
size=SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000))))+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))))+32;
p=((void*(*)(void*,s32))HyTexSystem_Alloc)((void *)arg0->f3C,size);
obj->f48=p;
if(!p){HyError(3,0x20);arg0->f4|=0x40000000;return arg0;}
p=(u8*)p+16;obj->f48=p;arg0->f58=16;
IzStdMemcpyStore(p,(void*)arg2,size-16);
} else {
b2=arg2->f8;a2=arg2->f4;
size=SWV_SWAP32(a2, (((a2>>24)|((a2>>8)&0xFF00))|((a2<<24)|((a2<<8)&0xFF0000))))+SWV_SWAP32(b2, (((b2>>24)|((b2>>8)&0xFF00))|((b2<<24)|((b2<<8)&0xFF0000))));
p=((void*(*)(void*,s32))HyTexSystem_Alloc)((void *)arg0->f3C,size);
obj->f48=p;
if(!p){HyError(3,0x20);arg0->f4|=0x40000000;return arg0;}
IzMemCopy(p,(void*)arg2,size);
}
arg0->fE4=0;
HyLoader_QueueTexture((s32)arg0,arg0->f48);
#ifdef TARGET_PC
id=swv_HyTexUnitSerial_PostInc();
#else
id=gHyTexUnitSerial++;
#endif
arg0->f54=(u32)id;arg0->f50=id>>32;
if(arg3)arg0->f4|=0x2000;
else arg0->f4&=~0x2000;
arg0->f3C_p->f38++;
arg0->f4|=0x1000;
return arg0;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void *HyTexUnit_ctor3(HyTexUnit *arg0,void *arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
 void IzTexInfo_Clear(void*);void IzClutInfo_Clear(void*);void HyTexUnit_LinkOwner(void*);void HyTexUnit_Link(HyTexUnit *);
#ifndef TARGET_PC
 s32 HyTexUnit_DecodeFormat(s32,s32*,s32*,s32*,s32*);
#endif
 void IzTexInfo_InitFromFrameBuffer(void*);
 s32 IzTexInfo_InitBuffer(void*,s32,s32,s32,s32);
 s32 IzTexInfo_InitFromPs2(void*,s32,s32,s32,s32,s32);
 s32 fn_80398380(void*);s32 fn_8039838C(void*);
 M2C_UNK IzMemCopy(void*,void*,s32);
 extern void * HyTexUnit_vtbl[];
 extern const TexErrors80373770 HyTexUnitMessages;
 extern Counter80570A20 gHyTexUnitSerial;
 s32 d,c,b,a;
 s32 count,headerSize;
 u32 dataSize;
 s32 size;
 u32 type;
 s32 i,total;
 T_fn_803745D0_p *p;
 s64 id;
 s32 off;
 s32 offset;
 T_fn_8037486C_slot_2 *slot; Vfn_8037486C_arg0 *obj = (Vfn_8037486C_arg0 *)arg0;
 arg0->f4=0;
 arg0->f8=0;
 arg0->fC=0;
 arg0->f10=HyTexUnit_vtbl;
 arg0->f0=0x55585448;
 obj->f3C=arg1;
 arg0->f38=0;
 arg0->f44=0;
 arg0->f48=0;
 arg0->f4C=0;
 arg0->f58=0;
 obj->f5C=0;
 obj->f64=0;
 arg0->f40=0;
 arg0->fDC=0;
 arg0->fDE=0;
 arg0->fE0=0;
 arg0->fE4=1;
 IzTexInfo_Clear(arg0->f68_o);IzClutInfo_Clear(arg0->fC4);
 HyTexUnit_LinkOwner(arg0);HyTexUnit_Link(arg0);
 type=(u32)arg4&0xFF000000;
 obj->f24=&arg0->f14;
 count=((arg4&0xF0000)==0x10000)+1;
 if(type==0xF2000000){
 arg5=0;arg6=0;dataSize=0;headerSize=0;
 IzTexInfo_InitFromFrameBuffer(arg0->f68_o);
 }else if(type==0xF3000000){
 if(!HyTexUnit_DecodeFormat(arg4,&a,&c,&b,&d)){
 IzWarning((u8 *)HyTexUnitMessages.badFormat);arg0->f4|=0x40000000;return arg0;
 }
#ifdef TARGET_PC
 id=swv_HyTexUnitSerial_PostInc();
#else
 id=gHyTexUnitSerial++;
#endif
 arg0->f54=(s32)id;arg0->f50=(s32)(id>>32);
 arg0->fDC=d;arg0->fDE=c;arg0->fE0=b;
 if(!IzTexInfo_InitBuffer(arg0->f68_o,a,arg2,arg3,0)){
 IzWarning((u8 *)HyTexUnitMessages.bufferCreate);arg0->f4|=0x40000000;return arg0;
 }
 if(arg0->f74){
 p=(T_fn_803745D0_p *)(((void*(*)(void*,s32))HyTexSystem_Alloc)((void *)arg0->f3C,arg0->f74));
 obj->f48=p;arg0->f94=p;
 }
 }else{
 if(!HyTexUnit_DecodeFormat(arg4,&a,&c,&b,&d)){
 IzWarning((u8 *)HyTexUnitMessages.badFormat);arg0->f4|=0x40000000;return arg0;
 }
 headerSize=(d*b)/8;dataSize=(u32)(arg3*(arg2*c))>>3;
 total=headerSize+dataSize;size=20;if(type!=0xF4000000)size=total;
 for(i=0,off=0;i<count;off+=4,i++){
 slot=(T_fn_8037486C_slot_2 *)((u8*)arg0+off);
 p=(T_fn_803745D0_p *)(((void*(*)(void*,s32))HyTexSystem_Alloc)((void *)arg0->f3C,size));
 slot->f48=p;
 if(!p){
 offset=i*4;
 while(i>0){
 --i;offset-=4;
 if(((HyTexUnit *)((u8*)arg0+offset))->f48){
 HyTexSystem_Free(arg0->f3C,((HyTexUnit *)((u8*)arg0+offset))->f48-((HyTexUnit *)((u8*)arg0+offset))->f58);
 ((HyTexUnit *)((u8*)arg0+offset))->f48=0;
 }
 }
 IzWarning((u8 *)HyTexUnitMessages.bufferFull);arg0->f4|=0x40000000;return arg0;
 }
 if(type==0xF4000000)p->f10=0;
 }
#ifdef TARGET_PC
 id=swv_HyTexUnitSerial_PostInc();
#else
 id=gHyTexUnitSerial++;
#endif
 arg0->f54=(s32)id;arg0->f50=(s32)(id>>32);
 arg0->fDC=d;arg0->fDE=c;arg0->fE0=b;
 if(!IzTexInfo_InitFromPs2(arg0->f68_o,a,arg2,arg3,0,arg5)){
 IzWarning((u8 *)HyTexUnitMessages.memoryCreate);arg0->f4|=0x40000000;return arg0;
 }
 }
 if(fn_80398380(arg0->f68_o))arg0->f4|=0x800;
 if(fn_8039838C(arg0->fC4))arg0->f4|=0x400;
 if(type!=0xF4000000){
 if(headerSize&&arg6)IzMemCopy((void *)arg0->f48,(void*)arg6,headerSize);
 if(dataSize&&arg5)IzMemCopy((u8*)arg0->f48+headerSize,(void*)arg5,dataSize);
 }
 arg0->f40=arg4;
 if(arg7)arg0->f4|=0x2000;else arg0->f4&=~0x2000;
 arg0->f3C_p->f38++;
 arg0->f4|=0x1000;
 return arg0;
}
#pragma pop

void *HyTexUnit_dtor(HyTexUnit *arg0, s32 arg1) {
    void IzTexInfo_Zero(void *);
    void IzClutInfo_Zero(void *);
    extern void * HyTexUnit_vtbl[];
    extern u8 IzBase_vtbl[];
    IzFileBaseV *child;
    s32 offset;
    s32 i; ChainObj *obj = (ChainObj *)arg0;

    if (arg0 != NULL) {
        arg0->f10 = HyTexUnit_vtbl;
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            HyTexUnit *vObj80439390 = (HyTexUnit *)((u32)arg0 + offset);
            if (vObj80439390->f48 != 0) {
                HyTexSystem_Free(arg0->f3C,
                            vObj80439390->f48
                                - vObj80439390->f58);
            }
        }
        child = obj->f64;
        if (child != NULL) {
            child->slot3();
        }
        if ((s32)arg0->f4 & 0x800) {
            IzTexInfo_Zero(arg0->f68_o);
        }
        if ((s32)arg0->f4 & 0x400) {
            IzClutInfo_Zero(arg0->fC4);
        }
        HyTexUnit_Unlink(obj);
        HyTexUnit_UnlinkOwner(arg0);
        arg0->f3C_p->f38 -= 1;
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

s32 HyTexUnit_Load(Vfn_80374E8C_arg0 *arg0, s32 arg1) {
    M2C_UNK HyTexUnit_InitTexObj(Vfn_80374E8C_arg0 *, s32);
    M2C_UNK HyError(s32, s32);
    M2C_UNK IzRender_SetTexList(void *, s32);
    s32 flags = arg0->f4;

    if ((flags & 0x8000) || (flags & 0x4000)) {
        HyError(3, 0x1F);
        return 0;
    }
    HyTexUnit_InitTexObj(arg0, arg1);
    if (arg0->f4 & 0x1000) {
        IzRender_SetTexList(arg0->f24, 1);
    }
    return 1;
}

M2C_UNK HyTexUnit_InitTexObj(Vfn_80374E8C_arg0 *arg0, s32 arg1);

M2C_UNK HyTexUnit_InitTexObj(Vfn_80374E8C_arg0 *arg0, s32 arg1) {
    s32 HyTexUnit_LockBuffer(HyTexUnit *);
    void HyTexUnit_UnlockBuffer(Vfn_80374E8C_arg0 *);
    s32 HyTexUnit_NeedsPalette(Vfn_80374E8C_arg0 *);
    M2C_UNK IzTexObj_Bind(void *, void *, void *);
    HyPalette *temp;

    if ((arg0->f40 & 0xFF000000) == 0xF3000000) {
        if (arg0->f4 & 0x400) {
            IzTexObj_Bind(arg0->f14, arg0->f68, arg0->fC4);
        } else {
            IzTexObj_Bind(arg0->f14, arg0->f68, NULL);
        }
    } else if (HyTexUnit_NeedsPalette(arg0) != 0 &&
               (temp = (HyPalette *)(arg0->f64)) != NULL) {
        IzTexObj_Bind(arg0->f14, arg0->f68, temp->f3C_pal->f3C);
    } else if (arg0->f4 & 0x400) {
        IzTexObj_Bind(arg0->f14, arg0->f68, arg0->fC4);
    } else if ((arg0->f40 & 0xFF000000) == 0xF4000000) {
        arg0->f94 = HyTexUnit_LockBuffer((HyTexUnit *)arg0);
        IzTexObj_Bind(arg0->f14, arg0->f68, NULL);
        HyTexUnit_UnlockBuffer(arg0);
    } else {
        IzTexObj_Bind(arg0->f14, arg0->f68, NULL);
    }
    return 1;
}

s32 HyTexUnit_GetFormat(const HyTexUnit *arg0) {
    M2C_UNK HyError(M2C_UNK, M2C_UNK);

    if (arg0->f40 == 0) {
        HyError(2, 0x23);
    }
    return arg0->f40;
}

s32 HyTexUnit_GetSize(HyTexUnit *arg0) {
    s32 IzClutInfo_GetDataSize(void *);
    s32 IzTexInfo_GetDataSize(void *);

    return IzTexInfo_GetDataSize(arg0->f68_o) + IzClutInfo_GetDataSize(arg0->fC4);
}

/* HyTexUnit_SetupChunk's argument: the texture object and its load parameter */
typedef struct S80375028_arg { HyTexUnit *f0; s32 f4; } S80375028_arg;
void *HyTexUnit_SetupChunk(S80375028_arg *arg0) {
    s32 IzTexInfo_InitFromHtsf(void *, void *, s32);
    s32 fn_80398380(void *);
    s32 fn_8039838C(void *);
    M2C_UNK HyError(M2C_UNK, M2C_UNK);
    HyTexUnit *obj = arg0->f0;

    if (IzTexInfo_InitFromHtsf(&obj->f68, obj->fC4, arg0->f4) == 0) {
        HyError(3, 0x1B);
        return NULL;
    }
    if (fn_80398380(&obj->f68) != 0) {
        obj->f4 |= 0x800;
    }
    if (fn_8039838C(obj->fC4) != 0) {
        obj->f4 |= 0x400;
    }
    return obj;
}

#ifdef TARGET_PC
void *IzMemAddRef(void *arg0, s32 arg1);
#else
void IzMemAddRef(void *arg0, s32 arg1);
#endif

M2C_UNK IzMemCopy(void *arg0, void *arg1, s32 n);

void * IzSegment_ctor(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma push

#pragma pop

void *HyTexSystem_vtbl[4] = {
    0, 0, &HyTexSystem_dtor, 0
};
void *HyTexUnit_vtbl[4] = {
    0, 0, &HyTexUnit_dtor, 0
};

extern const TexErrors80373770 HyTexUnitMessages = { "Bad texture format.", "Buffer texture cannot create.", "Texture buffer full.", "Memory texture cannot create." };

} /* extern "C" */
