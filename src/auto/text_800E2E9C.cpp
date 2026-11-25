/* Functions from 0x800E2E9C to 0x800E3D24, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
struct Pool_lbl_803BA9B8 {
    char s0[0x13];
    char s13[0x14];
    char s27[0x19];
};
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern const struct Pool_lbl_803BA9B8 lbl_803BA9B8;

extern u8 lbl_803B9758[];

extern void *LdBromideMain_vtbl[];

void IzFree(void *, s32);

static inline s32 GetRes3C_E3108(LdViewerBase *o) { return (o->f4 & 0x20000000) ? o->f3C : 0; }

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

M2C_UNK GnkDeleteArray(s32);
void *GnkTask_New(s32);

M2C_UNK GnkTask_Delete(void *);

struct VMotion {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VMotion; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VMotion, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VMotion, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VMotion, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VMotion, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VMotion, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VMotion, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VMotion, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
#endif
};

struct VObj10 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VObj10, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VObj10, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VObj10, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VObj10, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VObj10, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VObj10, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VObj10, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VObj10, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VObj10, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VObj10, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VObj10, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VObj10, 0x34, void (*)(void *))((void *)this); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
#endif
};
s32 MrsPad_IsRepeat(u64);
static inline s32 PadTrigger(u64 mask) {
    return MrsPad_IsRepeat(mask);
}
#ifdef TARGET_PC
s32 MrsPad_IsTrigger(u64);
#else
s32 MrsPad_IsTrigger(s32, s32);
#endif

M2C_UNK MrsUnit_dtor(void *, s32);

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzString_Format(void *, ...);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuEffectFile_ctor2(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * GnuEffectFile_CreateParts(void *arg0, s32 arg1, s32 arg2);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

void * GnuTexture_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

void GnuWipeManager_SetVisible(void *arg0, s32 arg1);

s32 GnuWipeManager_StartOut(void *arg0);

s32 GnuWipeManager_IsBusy(void *arg0);

s32 GnuWipeManager_Get(void);

void *LdBromideMain_ctor(LdBromideMain *arg0,s32 arg1,s32 arg2,s32 arg3){
M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);
s32 GnkNewArray(s32);
M2C_UNK IzMemCopy(s32,s32,s32);

s32 size;
s32 *p;
LdViewerBase_ctor(arg0,arg1);
arg0->f10=LdBromideMain_vtbl;
arg0->f94=0;arg0->f98=0;arg0->f9C=0;
arg0->fA0=0.0f;
if(arg3>0){
size=arg3*16;arg0->fA8=arg3;
p=(s32*)GnkNewArray(size);arg0->fA4=p;
IzMemCopy((s32)p,arg2,size);
}else{
arg0->fA8=1;
p=(s32*)GnkNewArray(16);arg0->fA4=p;
*p=-1;
arg0->fA4[1]=-1;
arg0->fA4[3]=-1;
arg0->fA4[2]=3;
}
arg0->fAC=0;arg0->fB0=0;arg0->fB4=0;
return arg0;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off
typedef struct T_LdBromideMain_dtor_e {
    u8 p0[0xAC];
    GnkTaskV *fAC;
} T_LdBromideMain_dtor_e;
void *LdBromideMain_dtor(LdBromideMain *arg0, s32 arg1) {
 
    GnkTaskV *p;
    GnkTaskV *q;
    s32 offset;
    s32 i;

    if (arg0) {
        p = ((GnkTaskV *)arg0->f98);
        arg0->f10 = LdBromideMain_vtbl;
        if (p) {
            SWV_VDELETE(p);
            arg0->f98 = 0;
        }
        q = ((GnkTaskV *)arg0->f94);
        if (q) {
            q->m800074F8();
            arg0->f94 = 0;
        }
        for (i = 0, offset = 0; i < 3; i++, offset += 4) {
            q = ((T_LdBromideMain_dtor_e *)((u8 *)arg0 + offset))->fAC;
            if (q) {
                q->m800074F8();
                ((T_LdBromideMain_dtor_e *)((u8 *)arg0 + offset))->fAC = 0;
            }
        }
        if (arg0->fA4) {
            GnkDeleteArray(((s32)arg0->fA4));
            arg0->fA4 = 0;
        }
        if (arg0) {
            MrsUnit_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset

void LdBromideMain_Phase2Pre(LdBromideMain *arg0) {
    s32 LdBromideMain_LoadBromide(LdBromideMain *, s32);

    if (!(arg0->f4 & 0x8000)) {
        return;
    }
    if (LdBromideMain_LoadBromide(arg0, 0) == 0) {
        return;
    }
    if (LdBromideMain_LoadBromide(arg0, 1) == 0) {
        return;
    }
    if (LdBromideMain_LoadBromide(arg0, 2) == 0) {
        return;
    }
}

void LdBromideMain_Phase3Pre(void) {

}

typedef struct Obj803F7158_f98 {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    u32 fF0;
    u8 pF4[0x2C];
    VMotion *f120;
} Obj803F7158_f98;
void LdBromideMain_SetTextures(LdBromideMain *arg0) {
    M2C_UNK AbkData_SetResource(s32, s32, u32, s32, s32, s32);
    s32 LdBromideMain_IsTextureReady(LdBromideMain *, s32);
    s32 LdBromideMain_CountAvailableItems(LdBromideMain *);
    LdBromideMain *q;
    s32 i;
    s32 res;
    LdViewerBase *o;

    o = (LdViewerBase *)arg0->f94;
    res = (o->f4 & 0x20000000) ? o->f34 : 0;
    if (LdBromideMain_CountAvailableItems(arg0) == 2) {
        if (arg0->f98->f120 != NULL) arg0->f98->f120->v06(1);
        if (arg0->f98->f120 != NULL) arg0->f98->f120->v06(2);
        if (arg0->f98->f120 != NULL) arg0->f98->f120->v06(3);
        if (LdBromideMain_IsTextureReady(arg0, 0) != 0) {
            o = arg0->fAC_a[0];
            AbkData_SetResource(res, (o->f4 & 0x20000000) ? o->f3C : 0, SWV_FOURCC(0x48544558), 0, 0, 0);
            if (arg0->f98->f120 != NULL) arg0->f98->f120->v03(1, 1);
        }
        if (LdBromideMain_IsTextureReady(arg0, 1) != 0) {
            o = arg0->fAC_a[1];
            AbkData_SetResource(res, (o->f4 & 0x20000000) ? o->f3C : 0, SWV_FOURCC(0x48544558), 1, 0, 0);
            o = arg0->fAC_a[1];
            AbkData_SetResource(res, (o->f4 & 0x20000000) ? o->f3C : 0, SWV_FOURCC(0x48544558), 2, 0, 0);
            if (arg0->f98->f120 != NULL) arg0->f98->f120->v03(2, 1);
            if (arg0->f98->f120 != NULL) arg0->f98->f120->v03(3, 1);
        }
    } else {
        q = arg0;
        for (i = 0; i < 3; i++, q = (LdBromideMain *)&q->f4) {
            if (q->fAC != NULL && (q->fAC_a[0]->f4 & 0x20000000)) {
                AbkData_SetResource(res, GetRes3C_E3108(q->fAC_a[0]), SWV_FOURCC(0x48544558), i, 0, 0);
                if (arg0->f98->f120 != NULL) arg0->f98->f120->v06(i + 1);
                if (arg0->f98->f120 != NULL) arg0->f98->f120->v03(i + 1, 1);
            } else {
                if (arg0->f98->f120 != NULL) arg0->f98->f120->v06(i + 1);
            }
        }
    }
}

s32 LdBromideMain_LoadBromide(LdBromideMain *arg0, s32 arg1);

s32 LdBromideMain_LoadBromide(LdBromideMain *arg0, s32 arg1) {
    struct Str { u8 pad[8]; s32 ref; char fC[1]; };
    s32 LdBromideMain_CountAvailableItems(LdBromideMain *);
    void *GnkTask_New(s32);
    void IzFree(void *, s32);
    M2C_UNK IzString_Format(void *, ...);

    extern void *gIzEmptyString;
    struct Str *str;
    struct Str *s;
    void *p;
    void *text;
    LdViewerBase **slot;
    s32 i;

    if (arg1 > LdBromideMain_CountAvailableItems(arg0)) {
        return 1;
    }
    slot = &arg0->fAC_a[arg1];
    if (*slot == NULL) {
        i = arg0->f9C;
        switch (arg1) {
        case 1:
            do {
                if (--i < 0) {
                    i = arg0->fA8 - 1;
                }
            } while (arg0->fA4_p[i].f8 != 0);
            break;
        case 2:
            do {
                if (++i == arg0->fA8) {
                    i = 0;
                }
            } while (arg0->fA4_p[i].f8 != 0);
            break;
        }
        str = (Str *)NULL;
        IzString_Format(&str, lbl_803BA9B8.s0, arg0->fA4_p[i].fC);
        p = GnkTask_New(0x48);
        if (p != NULL) {
            if (str != NULL) {
                text = str->fC;
            } else {
                text = gIzEmptyString;
            }
            p = GnuTexture_ctor(p, (s32)arg0, (s32)lbl_803BA9B8.s13, (s32)text, 0);
        }
        *slot = (LdViewerBase *)p;
        s = str;
        if (s != NULL && --s->ref == 0) {
            IzFree(s, 0);
        }
    }
    return ((*slot)->f4 >> 0x1D) & 1;
}

s32 LdBromideMain_IsTextureReady(LdBromideMain *arg0, s32 arg1);

s32 LdBromideMain_IsTextureReady(LdBromideMain *arg0, s32 arg1) {
    s32 LdBromideMain_CountAvailableItems(LdBromideMain *);
    LdViewerBase *temp_r3;

    if (LdBromideMain_CountAvailableItems(arg0) == 1) {
        arg1 = 0;
    }
    if (LdBromideMain_CountAvailableItems(arg0) == 2 && arg1 != 0) {
        arg1 = 1;
    }
    temp_r3 = arg0->fAC_a[arg1];
    if (temp_r3 == NULL) {
        return 0;
    }
    return (temp_r3->f4 >> 0x1D) & 1;
}

s32 LdBromideMain_CountAvailableItems(LdBromideMain *arg0);

s32 LdBromideMain_CountAvailableItems(LdBromideMain *arg0) {
    s32 n;
    s32 offset;
    s32 count;
    s32 i;

    n = arg0->fA8;
    count = 0;
    offset = 0;
    for (i = 0; i < n; i++) {
        if (((Obj803F7158_fA4 *)((u8 *) arg0->fA4 + offset))->f8 == 0) {
            count += 1;
        }
        offset += 0x10;
    }
    return count;
}

void LdBromideMain_CmdSetup(LdBromideMain *arg0) {
    void MrsUnit_SetResult(void *, s32 *);

    s32 spC;
    s32 sp8;
    u32 flags;
    void *p;
    LdViewerBase *o;
    switch (arg0->f58) {
    case -1:
    cancel:
        arg0->f58 = -1;
        spC = -1;
        MrsUnit_SetResult(arg0, &spC);
        return;
    case 0:
        p = GnkTask_New(0x164);
        if (p) p = GnuEffectFile_ctor2(p, (s32)arg0, (s32)lbl_803BA9B8.s13, (s32)lbl_803BA9B8.s27, 1);
        arg0->f94 = p;
        arg0->f58++;
    case 1:
        o = (LdViewerBase *)arg0->f94;
        flags = o->f4;
        if (!(flags & 0x80000000)) {
            if (!(flags & 0x40000000) && (flags & 0x20000000)) {
                sp8 = 0;
                MrsUnit_SetResult(arg0, &sp8);
            } else goto cancel;
        }
        break;
    }
}

void LdBromideMain_CmdExecute(LdBromideMain *arg0) {
    void *GnuEffectFile_CreateParts(void *, s32, s32);
    s32 LdBromideMain_IsTextureReady(LdBromideMain *, s32);
    s32 LdBromideMain_CountAvailableItems(LdBromideMain *);
    void LdBromideMain_SetTextures(LdBromideMain *);
    s32 GnuWipeManager_Get(void);
    s32 GnuWipeManager_StartOut(void *);
    s32 GnuWipeManager_IsBusy(void *);
    void GnuWipeManager_SetVisible(void *, s32);
#ifdef TARGET_PC
    s32 MrsPad_IsTrigger(u64);
#else
    s32 MrsPad_IsTrigger(s32, s32);
#endif
    void MrsUnit_SetResult(void *, s32 *);
            
    GnuEffectParts *p;
    LdBromideMain *q;
    s32 i;
    f32 dt;
    s32 sp8;
    VObj10 *self;
    VObj10 *obj;
    VObj10 *vT;

    switch (arg0->f58) {
    case 0:
        arg0->f9C = arg0->f38;
        p = (GnuEffectParts *)GnuEffectFile_CreateParts(arg0->f94, 0, 0);
        arg0->f98 = (Obj803F7158_f98 *)p;
        p->fE4 = 3;
        arg0->f98->fE8 = 0;
        arg0->f98->fF0 |= 0x2000;
        arg0->f98->fF0 |= 0x1000;
        arg0->f4 |= 0x8000;
        arg0->f58++;
        break;
    case 1:
        if (LdBromideMain_IsTextureReady(arg0, 0) == 0) {
            break;
        }
        LdBromideMain_SetTextures(arg0);
        arg0->f58++;
    case 2:
        GnuWipeManager_StartOut((void *)GnuWipeManager_Get());
        arg0->f58++;
        break;
    case 3:
        if (GnuWipeManager_IsBusy((void *)GnuWipeManager_Get()) != 0) {
            break;
        }
    case 10:
    state10:
        arg0->f58 = 10;
        if (LdBromideMain_CountAvailableItems(arg0) > 1) {
            if (PadTrigger(0x40000000) != 0) {
                SysRequestAdvSE(6, 0, 0);
                goto state15;
            }
            if (PadTrigger(0x80000000) != 0) {
                SysRequestAdvSE(6, 0, 0);
                goto state20;
            }
        }
#ifdef TARGET_PC
        if (MrsPad_IsTrigger(0x200020ULL) == 0) { /* PC: (r3=hi 0, r4=lo 0x200020) is one u64 */
#else
        if (MrsPad_IsTrigger(0, 0x200020) == 0) {
#endif
            break;
        }
        SysRequestAdvSE(2, 0, 0);
        goto state50;
    case 15:
    state15:
        arg0->f58 = 15;
        if (LdBromideMain_IsTextureReady(arg0, 1) == 0) {
            break;
        }
        LdBromideMain_SetTextures(arg0);
        if (arg0->f98->f120 != NULL) arg0->f98->f120->v03(0xC, 1);
        if (arg0->f98->f120 != NULL) AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120, 0xC, 0, 0);
        if (arg0->f98->f120 != NULL) AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120, 0, 0, 1);
        arg0->fA0 = 15.0f;
        arg0->f58++;
        break;
    case 16:
        dt = (f32)(u32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->fA0 -= dt;
        if (arg0->fA0 > 0.0f) {
            break;
        }
        if (LdBromideMain_CountAvailableItems(arg0) == 2) {
            p = (GnuEffectParts *)arg0->fAC;
            arg0->fAC = arg0->fB0;
            arg0->fB0 = p;
        } else {
            if (arg0->f98->f120 != NULL) arg0->f98->f120->v06(3);
            if (arg0->fB4 != NULL) {
                self = (VObj10 *)arg0->fB4;
                self->v11();
                arg0->fB4 = NULL;
            }
            arg0->fB4 = arg0->fAC;
            arg0->fAC = arg0->fB0;
            arg0->fB0 = NULL;
        }
        do {
            if (--arg0->f9C < 0) {
                arg0->f9C = arg0->fA8 - 1;
            }
        } while (arg0->fA4_p[arg0->f9C].f8 != 0);
        goto state10;
    case 20:
    state20:
        arg0->f58 = 20;
        if (LdBromideMain_IsTextureReady(arg0, 2) == 0) {
            break;
        }
        LdBromideMain_SetTextures(arg0);
        if (arg0->f98->f120 != NULL) arg0->f98->f120->v03(0xB, 1);
        if (arg0->f98->f120 != NULL) AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120, 0xB, 0, 0);
        if (arg0->f98->f120 != NULL) AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120, 0, 0, 2);
        arg0->fA0 = 15.0f;
        arg0->f58++;
        break;
    case 21:
        dt = (f32)(u32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->fA0 -= dt;
        if (arg0->fA0 > 0.0f) {
            break;
        }
        if (LdBromideMain_CountAvailableItems(arg0) == 2) {
            p = (GnuEffectParts *)arg0->fAC;
            arg0->fAC = arg0->fB0;
            arg0->fB0 = p;
        } else {
            if (arg0->f98->f120 != NULL) arg0->f98->f120->v06(2);
            if (arg0->fB0 != NULL) {
                obj = (VObj10 *)arg0->fB0;
                obj->v11();
                arg0->fB0 = NULL;
            }
            arg0->fB0 = arg0->fAC;
            arg0->fAC = arg0->fB4;
            arg0->fB4 = NULL;
        }
        do {
            if (++arg0->f9C >= arg0->fA8) {
                arg0->f9C = 0;
            }
        } while (arg0->fA4_p[arg0->f9C].f8 != 0);
        goto state10;
    case 50:
    state50:
        arg0->f58 = 50;
        arg0->f4 &= ~0x8000;
        if (arg0->f98->f120 != NULL) AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120, 0xD, 0, 1);
        arg0->fA0 = 20.0f;
        arg0->f58++;
        break;
    case 51:
        dt = (f32)(u32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->fA0 -= dt;
        if (arg0->fA0 > 0.0f) {
            break;
        }
        GnuWipeManager_SetVisible((void *)GnuWipeManager_Get(), 1);
        q = arg0;
        for (i = 0; i < 3; i++, q = (LdBromideMain *)&q->f4) {
            if (arg0->f98->f120 != NULL) arg0->f98->f120->v06(i + 1);
            if (q->fAC != NULL) {
                vT = (VObj10 *)q->fAC;
                vT->v11();
                q->fAC = NULL;
            }
        }
        if (arg0->f98 != NULL) {
            SWV_VDELETE(((GnkTaskV *)arg0->f98));
            arg0->f98 = (Obj803F7158_f98 *)NULL;
        }
        sp8 = arg0->f9C;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *LdBromideMain_vtbl[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)LdBromideMain_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdBromideMain_Phase2Pre, (void *)IzTask_Phase2Post, (void *)LdBromideMain_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus, (void *)LdBromideMain_CmdSetup, (void *)LdBromideMain_CmdExecute };

void MrsUnit_SetResult(void *,s32 *);

M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

/* .rodata 803BA9B8-803BA9F8 */
extern const struct Pool_lbl_803BA9B8 lbl_803BA9B8 = {
    "LD_BROMIDE%02d.HTX",
    "def+LONGDAY/BROMIDE",
    "LD_BROMIDE_MAIN.BFX\000\000\000\000\000"
};

} /* extern "C" */
