/* Functions from 0x8009253C to 0x80092DF0, a part of text_8009253C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/Obj803B82F8.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"
#include "cls/IzPadClient.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */

extern "C" {

typedef struct { s32 x, y; } Pair8009;
typedef struct { s16 v[4]; Pair8009 a; Pair8009 b; } Elem8009;
typedef struct { Elem8009 e; s32 idx; u8 pad[4]; } Init8009;
typedef struct { Elem8009 e; u8 pad[0x10]; } Slot8009;
typedef struct { u8 pad[0x70]; Slot8009 slots[1]; } Obj8009;


static inline f32 Clamp80092(f32 v, f32 min, f32 max) {
    if (v > max) {
        v = max;
    }
    if (v < min) {
        v = min;
    }
    return v;
}

extern const s32 lbl_803B8678[5] = { -0x10000, -0x60, -0x30, 0x24, 0x54 };
extern const s32 lbl_803B868C[5] = { -0x54, -0x24, 0x30, 0x60, 0x10000 };
static const f32 lbl_803B86A0[6] = { -6.0f, -2.0f, 0.0f, 2.0f, 6.0f, 0.0f };
static const f32 lbl_803B86B8[4] = { 0.0f, 2.0f, 6.0f, 12.0f };
static const s8 lbl_803B86C8[5][5] = {
    { 2, 2, 2, 2, 2 },
    { 2, 1, 1, 1, 2 },
    { 2, 1, 0, 1, 2 },
    { 2, 1, 1, 1, 2 },
    { 2, 2, 2, 2, 2 },
};

M2C_UNK MrsPad_ctor(MrsPad *arg0, s32 arg1) {
    void *MrsUnit_ctor(void *, s32, s32);
    void *GnkNew(s32);
    void *GnkPadClient_ctor(void *, s32);
    extern MrsPad *gMrsPad;
    
    extern void *MrsPad_vtbl[];
    extern const u32 lbl_803B86E8[];
    extern const Init8009 lbl_803B8778[];
    s32 j;
    const Init8009 *index;
 const Init8009 *src;
 Obj8009 *dst;
    s32 off;
    u8 *base;
    MrsPad *p;
    GnkPadClient *obj;
    s32 i;

    MrsUnit_ctor(arg0, arg1, 0x101);
    arg0->f10 = MrsPad_vtbl;
    if (gMrsPad == NULL) {
        gMrsPad = arg0;
    }
    base = (u8 *) arg0;
    for (i = 0; i < 2; i++) {
        obj = (GnkPadClient *)GnkNew(0x218);
        if (obj != NULL) {
            obj = (GnkPadClient *)GnkPadClient_ctor(obj, 0);
        }
        p = (MrsPad *) ((u32)base + i * 0x1C); /* port i seen as port 0 */
        p->f94_a[0].f0 = obj;
        obj->f1B0 = (void *)lbl_803B86E8;
        index = lbl_803B8778;
        src = index;
        for (j = 0; j < 6; j++, src++, index++) {
            dst = (Obj8009 *)((u8 *)p->f94_a[0].f0 + index->idx * 0x28);
            dst->slots[0].e.v[0] = src->e.v[0];
            dst->slots[0].e.v[1] = src->e.v[1];
            dst->slots[0].e.v[2] = src->e.v[2];
            dst->slots[0].e.v[3] = src->e.v[3];
#ifdef TARGET_PC
            /* PC: a/b are u64 axis masks read as one u64; the table holds {hi, lo} words */
            dst->slots[0].e.a.y = src->e.a.x;
            dst->slots[0].e.a.x = src->e.a.y;
            dst->slots[0].e.b.y = src->e.b.x;
            dst->slots[0].e.b.x = src->e.b.y;
#else
            dst->slots[0].e.a.y = src->e.a.y;
            dst->slots[0].e.a.x = src->e.a.x;
            dst->slots[0].e.b.y = src->e.b.y;
            dst->slots[0].e.b.x = src->e.b.x;
#endif
        }
        p->f94_a[0].f4 = 2;
        p->f94_a[0].f8 = 2;
        p->f94_a[0].fC = 0.0f;
        p->f94_a[0].f10 = 0.0f;
        p->f94_a[0].f14 = 0.0f;
        p->f94_a[0].f18 = 0.0f;
    }
    arg0->f4 |= 0x20000000;
    return (M2C_UNK) arg0;
}

M2C_UNK GnkTask_Delete(void *);
void *MrsUnit_dtor(u8 *, s32);
void *MrsPad_dtor(MrsPad *arg0, s32 arg1) {
    extern MrsPad *gMrsPad;
    extern void *MrsPad_vtbl[];
    GnkTaskV *p;

    if (arg0 != NULL) {
        arg0->f10 = MrsPad_vtbl;
        if (gMrsPad == arg0) {
            gMrsPad = (MrsPad *)NULL;
        }
        p = ((GnkTaskV *)arg0->f94);
        if (p != NULL) {
            SWV_VDELETE(p);
            arg0->f94 = 0;
        }
        p = ((GnkTaskV *)arg0->fB0);
        if (p != NULL) {
            SWV_VDELETE(p);
            arg0->fB0 = 0;
        }
        MrsUnit_dtor((u8 *) arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
void MrsPad_Phase1Pre(MrsPad *arg0) {
    void MrsPad_UpdateCursorMove(MrsPad *arg0);
    void MrsUnit_Phase1Pre(void *);
    MrsPad_UpdateCursorMove(arg0);
    MrsUnit_Phase1Pre((void *)arg0);
}

void MrsPad_UpdateCursorMove(MrsPad *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    
    s16 IzPadClient_GetAxisRaw(void *, s32);
    s32 MrsPad_StepAxisLevel(MrsPad *, s32, s32);
    f32 fn_80293440(f32);
    f32 IzCosIdx(s32);
    f32 IzSinIdx(s32);
    s32 i, idx1, idx2, angle;
    f32 scale, f27, f26, f0, f1, f2;

    for (i = 0; i < 2; i++) {
        if (i == 0) {
            idx1 = 1;
            idx2 = 0;
        } else {
            idx1 = 5;
            idx2 = 4;
        }
        scale = (f32)gGnkSequenceParam.f0;
        arg0->f94_a[i].f0->f2C = scale * gGnkSequenceParam.f44;
        arg0->f94_a[i].f4 = MrsPad_StepAxisLevel(arg0, (s16)IzPadClient_GetAxisRaw(arg0->f94_a[i].f0, idx1), arg0->f94_a[i].f4);
        arg0->f94_a[i].f8 = MrsPad_StepAxisLevel(arg0, -(s16)IzPadClient_GetAxisRaw(arg0->f94_a[i].f0, idx2), arg0->f94_a[i].f8);
        if (arg0->f94_a[i].f0->f48_w[SWV_W64LO] & 0x02000000) {
            if (arg0->f94_a[i].f4 == 2 && arg0->f94_a[i].f8 == 2) f26 = lbl_803B86B8[0];
            else f26 = lbl_803B86B8[3];
        } else {
            f26 = lbl_803B86B8[lbl_803B86C8[arg0->f94_a[i].f4][arg0->f94_a[i].f8]];
        }
        if (arg0->f94_a[i].f4 == 2) {
            f27 = 0.0f;
            f26 = (arg0->f94_a[i].f8 > 2) ? f26 : -f26;
        } else if (arg0->f94_a[i].f8 == 2) {
            f27 = (arg0->f94_a[i].f4 > 2) ? f26 : -f26;
            f26 = 0.0f;
        } else {
            { f32 rad = 0.0245436933f * fn_80293440(lbl_803B86A0[arg0->f94_a[i].f8] / lbl_803B86A0[arg0->f94_a[i].f4]);
            angle = (s32)(10430.3779f * rad); }
            f27 = f26 * IzCosIdx(angle);
            f26 = f26 * IzSinIdx(angle);
            if (arg0->f94_a[i].f4 < 2) {
                f27 = -f27;
                f26 = -f26;
            }
        }
        f1 = 0.0f;
        f2 = f1;
        f0 = (arg0->f94_a[i].f0->f48_w[SWV_W64LO] & 0x02000000) ? 8.0f : 4.0f;
        if (arg0->f94_a[i].f0->f48_w[SWV_W64LO] & 1) f2 = f2 - f0;
        if (arg0->f94_a[i].f0->f48_w[SWV_W64LO] & 2) f2 = f2 + f0;
        if (arg0->f94_a[i].f0->f48_w[SWV_W64LO] & 4) f1 = f1 - f0;
        if (arg0->f94_a[i].f0->f48_w[SWV_W64LO] & 8) f1 = f1 + f0;
        if ((arg0->f94_a[i].f0->f48_w[SWV_W64LO] & 3) && (arg0->f94_a[i].f0->f48_w[SWV_W64LO] & 0xC)) {
            f1 *= 0.707099974f;
            f2 *= 0.707099974f;
        }
        arg0->f94_a[i].fC = f27;
        arg0->f94_a[i].f10 = f26;
        arg0->f94_a[i].f14 = f1;
        arg0->f94_a[i].f18 = f2;
    }
}

s32 MrsPad_StepAxisLevel(MrsPad *arg0, s32 arg1, s32 arg2) {
    extern const s32 lbl_803B8678[];
    extern const s32 lbl_803B868C[];
    s32 i = arg2;

    if (arg1 < lbl_803B8678[arg2]) {
        i--;
    }
    if (arg1 > lbl_803B868C[arg2]) {
        i++;
    }
    return i;
}

s32 MrsPad_IsHold(u64 arg0) {
    extern MrsPad *gMrsPad;

    if (gMrsPad != NULL) {
        return (gMrsPad->f94->f48 & arg0) != 0;
    }
    return 0;
}

s32 MrsPad_IsTrigger(u64 arg0) {
    extern MrsPad *gMrsPad;

    if (gMrsPad != NULL) {
        return (gMrsPad->f94->f50 & arg0) != 0;
    }
    return 0;
}

s32 MrsPad_IsTrigger2(u64 arg0) {
    extern MrsPad *gMrsPad;

    if (gMrsPad != NULL) {
        return (gMrsPad->f94->f50 & arg0) != 0;
    }
    return 0;
}

s32 MrsPad_IsRepeat(u64 arg0) {
    extern MrsPad *gMrsPad;

    if (gMrsPad != NULL) {
        return (gMrsPad->f94->f60 & arg0) != 0;
    }
    return 0;
}

f32 MrsPad_GetAxis(s32 arg0) {
    f32 IzPadClient_GetAxisF(void *, s32);
    extern MrsPad *gMrsPad;

    f32 v;
    f32 min;
    s32 neg;

    if (gMrsPad == NULL) {
        return 0.0f;
    }
    v = IzPadClient_GetAxisF(gMrsPad->f94, arg0);
    neg = v < 0.0f;
    if (neg) {
        v = -v;
    }
    min = 0.25f;
    v = Clamp80092(v, min, 1.0f);
    v = (v - min) / (1.0f - min);
    if (neg) {
        v = -v;
    }
    return v;
}

void MrsPad_GetStickMove(f32 *arg0, f32 *arg1, s32 arg2) {
    extern MrsPad *gMrsPad;
    MrsPad_port *p;

    if (gMrsPad != NULL) {
        p = &gMrsPad->f94_a[arg2];
        *arg0 = p->fC;
        *arg1 = p->f10;
    } else {
        *arg1 = 0.0f;
        *arg0 = 0.0f;
    }
}

void MrsPad_GetCursorMove(f32 *arg0, f32 *arg1, s32 arg2) {
    extern MrsPad *gMrsPad;
    MrsPad_port *p;

    if (gMrsPad != NULL) {
        p = &gMrsPad->f94_a[arg2];
        *arg0 = p->f14 + p->fC;
        *arg1 = p->f18 + p->f10;
    } else {
        *arg1 = 0.0f;
        *arg0 = 0.0f;
    }
}

void MrsPad_GetPointerPos(f32 *arg0, f32 *arg1) {
    M2C_UNK IzPadClient_GetPointerPos(s32, f32 *, f32 *);
    extern MrsPad *gMrsPad;

    if (gMrsPad != NULL) {
        IzPadClient_GetPointerPos(((s32)gMrsPad->f94), arg0, arg1);
    } else {
        *arg1 = 0.0f;
        *arg0 = 0.0f;
    }
}

s32 MrsPad_IsPointerValid(void) {
    M2C_UNK IzPadClient_IsPointerValid(s32);
    extern MrsPad *gMrsPad;
    MrsPad *p;

    p = gMrsPad;
    if (p != NULL) {
        return IzPadClient_IsPointerValid(((s32)p->f94));
    }
    return 0;
}

s32 MrsPad_GetDeviceType(s32 arg0) {
    s32 IzPadClient_GetDeviceType(s32);
    extern MrsPad *gMrsPad;

    if (gMrsPad != NULL) {
        return IzPadClient_GetDeviceType((s32)gMrsPad->f94_a[arg0].f0);
    }
    return 0xFD;
}

void fn_80092D94(s32 arg0) {
    M2C_UNK fn_8037F9B8(s32, s32);
    extern MrsPad *gMrsPad;
    MrsPad *p;

    p = gMrsPad;
    if (p == NULL) {
        return;
    }
    fn_8037F9B8(((s32)p->f94), arg0);
}

#ifdef TARGET_PC
void * MrsPad_Create(s32 arg0) {
#else
void MrsPad_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK MrsPad_ctor(MrsPad *, s32);
    MrsPad *temp_r3;

    temp_r3 = (MrsPad *)GnkTask_New(0xCC);
    if (temp_r3 != 0) {
        MrsPad_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void * MrsUnit_ctor(void *arg0, s32 arg1, s32 arg2);

void MrsUnit_PrintStatus(void *arg0, s32 arg1);

void MrsUnit_Phase1Pre(void *self);

/* .data 803EAA08-803EAA48 */
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void IzTask_Kill();
void MrsUnit_SaveHsl();
void *MrsPad_vtbl[16] = {
    0, 0, (void *)MrsPad_dtor, (void *)MrsPad_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus
};

/* .rodata 803B86E8-803B8838 (moved from auto_data/rodata_803B86E8.c) */
#ifdef TARGET_PC
/* PC: {source u64, mapped u64} button-map pairs; each u64 is stored {lo, hi} */
extern const u32 lbl_803B86E8[36] = { 0x00100010, 0, 0x01000000, 0, 0x00200020, 0, 0x02000000, 0, 0x00000400, 0, 0x04000000, 0, 0x00000800, 0, 0x08000000, 0, 1, 1, 0x10000000, 0, 2, 2, 0x20000000, 0, 4, 4, 0x40000000, 0, 8, 8, 0x80000000, 0, 0, 0, 0, 0 };
#else
extern const u32 lbl_803B86E8[36] = {
    0, 0x00100010, 0, 0x01000000, 0, 0x00200020, 0, 0x02000000,
    0, 0x00000400, 0, 0x04000000, 0, 0x00000800, 0, 0x08000000,
    1, 1, 0, 0x10000000, 2, 2, 0, 0x20000000,
    4, 4, 0, 0x40000000, 8, 8, 0, 0x80000000,
    0, 0, 0, 0
};
#endif
extern const Init8009 lbl_803B8778[6] = {
    { { { 0, 0, 1, 0x40 }, { 8, 0 }, { 4, 0 } }, 1 },
    { { { 0, 0, 1, 0x40 }, { 1, 0 }, { 2, 0 } }, 0 },
    { { { 0, 0, 1, 0x40 }, { 8, 0 }, { 4, 0 } }, 3 },
    { { { 0, 0, 1, 0x40 }, { 1, 0 }, { 2, 0 } }, 2 },
    { { { 0, 0, 1, 0x40 }, { 0x80, 0 }, { 0x40, 0 } }, 5 },
    { { { 0, 0, 1, 0x40 }, { 0x10, 0 }, { 0x20, 0 } }, 4 }
};

MrsPad *gMrsPad = 0;

} /* extern "C" */
