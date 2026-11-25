/* Functions from 0x800B3FA8 to 0x800B49B4, a part of text_800B3900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuMdlInfo.h"
#include "cls/GnuValue.h"
#include "cls/GnuCameraCtrl.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */

extern void *GnuMdlInfo_vtbl[];

/* GnuMdlInfo_obj: one of the 2 * f18->fC 32-byte objects after the f18 header tables (f18->f0[i] / f18->f4[i] point to them) */
typedef struct GnuMdlInfo_obj { u8 data[0x20]; } GnuMdlInfo_obj;
static inline u32 Swap32_B071C(u32 x) { return SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))); }

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkDeleteArray(s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

            

M2C_UNK GnkDelete(void *);

 

M2C_UNK IzMemCopy(s32,s32,s32);

#ifdef TARGET_PC
void * GnuMdlInfo_ctor(GnuMdlInfo *arg0) { /* PC: callers read r3 */
#else
void GnuMdlInfo_ctor(GnuMdlInfo *arg0) {
#endif

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = GnuMdlInfo_vtbl;
    arg0->f0 = 0x4C444D47;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
#ifdef TARGET_PC
    return (void *)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void *GnuMdlInfo_dtor(GnuMdlInfo *arg0, s32 arg1) {
    void GnuMdlInfo_Release(GnuMdlInfo *);
    M2C_UNK GnkDelete(void *);

    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = GnuMdlInfo_vtbl;
        GnuMdlInfo_Release(arg0);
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

s32 GnuMdlInfo_Load(GnuMdlInfo *arg0, GnuMdlInfo_f14 *arg1) {
    s32 GnkNewArray(s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    void GnuMdlInfo_Release(GnuMdlInfo *);
    u32 off;
    GnuMdlInfo_f14 *p;
    GnuMdlInfo_f18 *v;
    GnuMdlInfo_entry *base;
    GnuMdlInfo_obj *obj;
    u8 *end;
    u32 i;
    u32 j;
    s32 size;
    u32 sp1C;
    s32 sp18;
    u32 sp14;
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 hdr;
    void **t1;
    void **t2;
    u8 *e;
    GnuMdlInfo_item *rec;

    if (arg1 == 0) {
        return 0;
    }
    if (arg1->f0 != SWV_FOURCC(0x4D444C49)) {
        goto fail;
    }
    size = Swap32_B071C(arg1->f4) + Swap32_B071C(arg1->f8);
    arg0->f14 = (void *) GnkNewArray(size);
    IzMemCopy((s32) arg0->f14, (s32) arg1, size);
    p = arg0->f14;
    hdr = p->f8;
    v = (GnuMdlInfo_f18 *)((u8 *) p + Swap32_B071C(hdr));
    arg0->f18 = v;
    t1 = (void **)(v + 1);
    v->f0 = t1;
    t2 = t1 + arg0->f18->fC;
    arg0->f18->f4 = t2;
    obj = (GnuMdlInfo_obj *)(t2 + arg0->f18->fC);
    sp1C = arg0->f18->f8;
    arg0->f18->f8 = __lwbrx(&sp1C, 0);
    for (i = 0; i < arg0->f18->fC; i++) {
        arg0->f18->f0[i] = obj;
        obj++;
    }
    for (i = 0; i < arg0->f18->fC; i++) {
        arg0->f18->f4[i] = obj;
        obj++;
    }
    base = (GnuMdlInfo_entry *)obj;
    if (arg0->f18->fC != 0) {
        arg0->f20 = (s32 *)GnkNewArray(arg0->f18->fC * 4);
        if (arg0->f20 == 0) {
            goto fail;
        }
        arg0->f24 = (void **)GnkNewArray(arg0->f18->fC * 4);
        if (arg0->f24 == 0) {
            goto fail;
        }
    }
    arg0->f1C = base;
    end = (u8 *)(base + (s32)arg0->f18->f8);
    for (i = 0; i < ((s32)arg0->f18->f8); i++) {
        if (base->f8 != 0) {
            u32 k;

            base->f0 = (GnuMdlInfo_item *)end;
            for (k = 0, off = 0; k < base->f8; off += 0x28, k++) {
                rec = (GnuMdlInfo_item *)((u8 *) base->f0 + off);
                sp18 = rec->f10;
                rec->f10 = __lwbrx(&sp18, 0);
                rec = (GnuMdlInfo_item *)((u8 *) base->f0 + off);
                sp14 = rec->f14;
                rec->f14 = __lwbrx(&sp14, 0);
                rec = (GnuMdlInfo_item *)((u8 *) base->f0 + off);
                sp10 = rec->f18;
                rec->f18 = __lwbrx(&sp10, 0);
                rec = (GnuMdlInfo_item *)((u8 *) base->f0 + off);
                spC = rec->f1C;
                rec->f1C = __lwbrx(&spC, 0);
            }
            end += base->f8 * 0x28;
        }
        if (base->f9 != 0) {
            base->f4_p = (GnuMdlInfo_rec *)end;
            for (j = 0, off = 0; j < base->f9; off += 0xC, j++) {
                e = (u8 *) base->f4_p + off;
                {
                GnuMdlInfo_rec *vObj803EC3F8_rec = (GnuMdlInfo_rec *)e;
                sp8 = vObj803EC3F8_rec->f4;
                }
                {
                GnuMdlInfo_rec *vObj803EC3F8_rec2 = (GnuMdlInfo_rec *)e;
                vObj803EC3F8_rec2->f4 = __lwbrx(&sp8, 0);
                }
            }
            end += base->f9 * 0xC;
        }
        base++;
    }
    return 1;
fail:
    GnuMdlInfo_Release(arg0);
    return 0;
}

void GnuMdlInfo_Release(GnuMdlInfo *arg0);

void GnuMdlInfo_Release(GnuMdlInfo *arg0) {
    M2C_UNK GnkDeleteArray(s32);
    s32 temp_r0;

    temp_r0 = (s32)arg0->f14;
    if (temp_r0 != 0) {
        GnkDeleteArray(temp_r0);
        arg0->f14 = 0;
    }
    if (((s32)arg0->f18) != 0) {
        if (arg0->f20 != 0) {
            GnkDeleteArray((s32)arg0->f20);
            arg0->f20 = 0;
        }
        if (arg0->f24 != 0) {
            GnkDeleteArray((s32)arg0->f24);
            arg0->f24 = 0;
        }
    }
    arg0->f1C = 0;
    arg0->f18 = 0;
}

void GnuMdlInfo_AttachGro3(GnuMdlInfo *arg0, u8 arg1, GnuCameraCtrl *arg2) {
    u32 i;
    GnuMdlInfo_entry *grp;
    u32 j;
    s8 idx;
    GnuMdlInfo_item *e;
    s32 *tbl;
    s32 v;

    if (arg2 == NULL) return;
    for (i = 0; i < arg0->f18->f8; i++) {
        grp = &arg0->f1C[i];
        for (j = 0; j < grp->f8; j++) {
            e = &grp->f0[j];
            if (arg1 == e->f20 && (idx = e->f24) >= 0) {
                tbl = arg2->f18;
                if (tbl == NULL || (u32)idx >= ((u32)arg2->f14)) v = 0; else v = tbl[idx];
                e->f0 = v;
            }
            if (arg1 == e->f21 && (idx = e->f25) >= 0) {
                tbl = ((s32 *)arg2->f28);
                if (tbl == NULL || (u32)idx >= ((u32)arg2->f24)) v = 0; else v = tbl[idx];
                e->f4 = v;
            }
            if (arg1 == e->f22 && (idx = e->f26) >= 0) {
                tbl = ((s32 *)arg2->f38_s);
                if (tbl == NULL || (u32)idx >= ((u32)arg2->f34_s)) v = 0; else v = tbl[idx];
                e->f8 = v;
            }
            if (arg1 == e->f23 && (idx = e->f27) >= 0) {
                tbl = ((s32 *)arg2->f48_s);
                if (tbl == NULL || (u32)idx >= ((u32)arg2->f44_s)) v = 0; else v = tbl[idx];
                e->fC = v;
            }
        }
    }
    arg0->f24[arg1] = arg2;
}

void GnuMdlInfo_DetachGro3(GnuMdlInfo *arg0, u32 arg1) {
    u32 i;
    GnuMdlInfo_entry *g;
    u32 j;

    for (i = 0; i < arg0->f18->f8; i++) {
        g = &arg0->f1C[i];

        for (j = 0; j < g->f8; j++) {
            GnuMdlInfo_item *e = &g->f0[j];

            if (arg1 == e->f20) {
                e->f0 = 0;
            }
            if (arg1 == e->f21) {
                e->f4 = 0;
            }
            if (arg1 == e->f22) {
                e->f8 = 0;
            }
            if (arg1 == e->f23) {
                e->fC = 0;
            }
        }
    }
    arg0->f24[(u8) arg1] = 0;
}

void GnuMdlInfo_AttachData(GnuMdlInfo *arg0, u32 arg1, s32 arg2) {
    u32 i;
    GnuMdlInfo_entry *g;
    u32 j;

    if (arg2 == 0) {
        return;
    }
    for (i = 0; i < arg0->f18->f8; i++) {
        g = &arg0->f1C[i];

        for (j = 0; j < g->f9; j++) {
            GnuMdlInfo_rec *e = &g->f4_p[j];

            if (arg1 == e->f8 && e->f9 >= 0) {
                e->f0 = arg2;
            }
        }
    }
    arg0->f20[(u8) arg1] = arg2;
}

void GnuMdlInfo_DetachData(GnuMdlInfo *arg0, u32 arg1) {
    u32 i;
    GnuMdlInfo_entry *g;
    u32 j;

    for (i = 0; i < arg0->f18->f8; i++) {
        g = &arg0->f1C[i];

        for (j = 0; j < g->f9; j++) {
            GnuMdlInfo_rec *e = &g->f4_p[j];

            if (arg1 == e->f8) {
                e->f0 = 0;
            }
        }
    }
    arg0->f20[(u8) arg1] = 0;
}

s32 GnuValue_GetInt(GnuValue *arg0) {
    s32 IzFtoI(f32);
    s32 atoi(s32);

    switch (arg0->type) {
    case 1:
        return arg0->value;
    case 2:
        return IzFtoI(arg0->value_f);
    case 3:
        return atoi(arg0->value);
    default:
        return 0;
    }
}

f32 GnuValue_GetFloat(GnuValue *arg0) {
    f64 atof(s32);
    f32 IzItoF(s32);
    extern const f32 lbl_80571DC8;

    switch (arg0->type) {
    case 1:
        return IzItoF(arg0->value);
    case 2:
        return arg0->value_f;
    case 3:
        return atof(arg0->value);
    default:
        return lbl_80571DC8;
    }
}

s32 GnuValue_GetString(GnuValue *arg0) {
    if (arg0->type == 3) {
        return arg0->value;
    }
    return 0;
}

s32 GnuValue_Equals(GnuValue *arg0, GnuValue *arg1) {
    s32 GnuValue_GetInt(GnuValue *);
    f32 GnuValue_GetFloat(GnuValue *);
    s32 GnuValue_GetString(GnuValue *);
    s32 strcmp(void *, void *);
    f32 temp_f31;
    f32 temp_f1;
    s32 temp_r31;
    s32 temp_r3;

    if (arg0->type == 2 || arg1->type == 2) {
        temp_f31 = GnuValue_GetFloat(arg1);
        temp_f1 = GnuValue_GetFloat(arg0);
        return temp_f1 == temp_f31;
    }
    if (arg0->type == 3 && arg1->type == 3) {
        return strcmp((void *) arg0->value, (void *) GnuValue_GetString(arg1)) == 0;
    }
    if (arg0->type != 0) {
        temp_r31 = GnuValue_GetInt(arg1);
        temp_r3 = GnuValue_GetInt(arg0);
        return temp_r3 == temp_r31;
    }
    return 0;
}

#ifdef TARGET_PC
s32 GnuValue_NotEquals(GnuValue *arg0, GnuValue *arg1) { /* PC: args passed through to GnuValue_Equals */
#else
s32 GnuValue_NotEquals(void) {
#endif
#ifdef TARGET_PC
    s32 GnuValue_Equals(GnuValue *, GnuValue *);
#else
    s32 GnuValue_Equals();
#endif
#ifdef TARGET_PC
    return GnuValue_Equals(arg0, arg1) == 0;
#else
    return GnuValue_Equals() == 0;
#endif
}

void *GnuValue_Add(GnuValue *arg0, GnuValue *arg1) {
    s32 GnuValue_GetInt(GnuValue *);
    f32 GnuValue_GetFloat(GnuValue *);

    if (arg0->type == 2) {
        arg0->value_f += GnuValue_GetFloat(arg1);
        return arg0;
    }
    if (arg0->type == 1) {
        arg0->value += GnuValue_GetInt(arg1);
        return arg0;
    }
    return arg0;
}

void *GnuValue_Sub(GnuValue *arg0, GnuValue *arg1) {
    s32 GnuValue_GetInt(GnuValue *);
    f32 GnuValue_GetFloat(GnuValue *);

    if (arg0->type == 2) {
        arg0->value_f -= GnuValue_GetFloat(arg1);
        return arg0;
    }
    if (arg0->type == 1) {
        arg0->value -= GnuValue_GetInt(arg1);
        return arg0;
    }
    return arg0;
}

void * GnuKeyFrame_ctor(struct { void *vt; f32 unk4; s32 unk8; s32 unkC; s32 unk10; } *arg0);

u8 GnuMovie_vtbl[];

/* .data 803EC3F8-803EC408 */
void *GnuMdlInfo_vtbl[4] = {
    0, 0, &GnuMdlInfo_dtor, 0
};

/* .sdata2 80571DC8-80571DD0 */
const f32 lbl_80571DC8 = 0.0f;
