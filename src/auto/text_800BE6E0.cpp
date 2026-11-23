/* Functions from 0x800BE6E0 to 0x800BF080, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/GnuWipe.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct GnuWipeTexture_f690 GnuWipeTexture_f690;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct HyTexture HyTexture;
typedef struct T_fn_800BED00_p T_fn_800BED00_p;
#define GnuWipeTexture_f690_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct GnuWipeTexture_f690 { GnuWipeTexture_f690_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_800BED00_p_MEMBERS \
    u8 p0[0x74]; \
    u8 f74; \
    u8 p75[0xFF]; \
    u8 f174;
struct T_fn_800BED00_p { T_fn_800BED00_p_MEMBERS };

extern "C" {
extern const u8 lbl_803B9748[];
extern void *GnuWipeTexture_vtbl[];

void *IzStringRep_Create(void *, char *, s32, s32);
void IzFree(void *, s32);
s32 strlen();

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

extern T_lbl_8043B210 lbl_8043B210;

M2C_UNK GnkTask_Delete(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void OSSleepTicks(u64);
s32 HyTexture_IsReady(void *);

void *HyTexture_ctor(void *, s32, s32);
void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

void *GnuWipeTexture_ctor(GnuWipeTexture *arg0) {
    M2C_UNK GnuWipe_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

    ((M2C_UNK (*)(void *))GnuWipe_ctor)(arg0);
    arg0->f10 = GnuWipeTexture_vtbl;
    arg0->f68C = 0;
    arg0->f690 = 0;
    arg0->f680 = 0;
    arg0->f684 = 0;
    arg0->f688 = 0;
    return arg0;
}

M2C_UNK GnuWipe_dtor(void *, s32);

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *GnuWipeTexture_dtor(GnuWipeTexture *arg0, s32 arg1) {
 Obj803DFE00V *p;

 if(arg0) {
 arg0->f10=GnuWipeTexture_vtbl;
 u32 flags=arg0->f688->f4;
 if(!(flags&0x80000000) && (flags&0x20000000) && arg0->f680) {
 while(HyTexture_IsReady(arg0->f680)==0)
 OSSleepTicks(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 p=(Obj803DFE00V *)arg0->f688;
 if(p) {p->m800074F8(); arg0->f688=0;}
 p=(Obj803DFE00V *)arg0->f684;
 if(p) {p->m803ABC68(); arg0->f684=0;}
 p=(Obj803DFE00V *)arg0->f680;
 if(p) {p->m803ABC68(); arg0->f680=0;}
 if((u8*)&arg0->f690) { GnuWipeTexture_f690 *ref = (GnuWipeTexture_f690 *)arg0->f690; if(ref && --ref->f8==0) IzFree(ref,0); }
 if((u8*)&arg0->f68C) { GnuWipeTexture_f690 *ref = (GnuWipeTexture_f690 *)arg0->f68C; if(ref && --ref->f8==0) IzFree(ref,0); }
 GnuWipe_dtor(arg0,0);
 if(arg1>0) GnkTask_Delete(arg0);
 }
 return arg0;
}
#pragma opt_common_subs reset

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_800BE8E4(GnuWipeTexture *arg0, char *arg1, char *arg2, f32 a, f32 b) {
    struct Str { u8 pad[8]; s32 ref; };
    void IzFree(void *, s32);
    void *IzStringRep_Create(void *, char *, s32, s32);
    s32 strlen(s32);
    struct Str *s;
    struct Str *r;
    struct Str *t;
    s32 len;
    if (b > a) {
        b = a;
    }
    arg0->f678 = a;
    arg0->f67C = b;
    s = (struct Str *)arg0->f68C;
    if (s != 0 && --s->ref == 0) {
        IzFree(s, 0);
    }
    if (arg1 != 0 && *arg1 != 0) {
        len = strlen((s32)arg1);
        if (arg1 == 0 || len <= 0) {
            r = 0;
        } else {
            r = (Str *)IzStringRep_Create((u8 *)&arg0->f68C, arg1, len, 0);
        }
        arg0->f68C = (s32)r;
    } else {
        arg0->f68C = 0;
    }
    t = (struct Str *)arg0->f690;
    if (t != 0 && --t->ref == 0) {
        IzFree(t, 0);
    }
    if (arg2 != 0 && *arg2 != 0) {
        len = strlen((s32)arg2);
        if (arg2 == 0 || len <= 0) {
            r = 0;
        } else {
            r = (Str *)IzStringRep_Create((u8 *)&arg0->f690, arg2, len, 0);
        }
        arg0->f690 = (s32)r;
    } else {
        arg0->f690 = 0;
    }
}

#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */
void GnuWipeTexture_Prepare(GnuWipeTexture *arg0) {
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK GnuWipe_NextState(void *);
    void *GnkTask_New(s32);
    void *GnuFile_ctor(void *, s32, s32, s32, s32, s32, s32);
 void *HyTexture_ctor(void *, s32, s32);
    void *HyPalette_ctor(void *, s32, s32, void *);
    s32 HyTexture_IsReady(void *);
    void HyTexUnit_SetPalette(s32, HyPalette *);

    extern void *gIzEmptyString;
    Obj803DFE00V *t;
    HyTexture *src;
    HyPalette *dst;
    s32 p;
    u32 flags;
    s32 i, j, off;

    switch (arg0->f38) {
    case -1:
    fail:
        arg0->f38 = -1;
        fn_800179FC((s32) arg0, (char *)lbl_803B9748);
        GnuWipe_NextState(arg0);
        break;
    case 0:
        for (i = 0; i < 0x100; i++) {
            M2C_FIELD((u32) arg0 + i, u8 *, 0x74) = 0x80;
            M2C_FIELD((u32) arg0 + i, u8 *, 0x174) = 0x80;
            ((u32 *) arg0)[i + 0x9D] = 0x80000000;
        }
        p = (s32) GnkTask_New(0x168);
        if (p != 0) {
            p = (s32) GnuFile_ctor((void *) p, (s32) arg0,
                arg0->f68C ? arg0->f68C + 0xC : (s32) gIzEmptyString,
                arg0->f690 ? arg0->f690 + 0xC : (s32) gIzEmptyString,
                1, 0, 0);
        }
        arg0->f688 = (HyTexture *)p;
        arg0->f680 = 0;
        arg0->f38++;
        break;
    case 1:
        flags = arg0->f688->f4;
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x20000000) || (flags & 0x40000000)) {
            goto fail;
        }
        if (arg0->f680 == 0) {
            p = (s32) GnkNew(0x48);
            if (p != 0) {
                p = (s32) HyTexture_ctor((void *) p, arg0->f688->f48, 0);
            }
            arg0->f680 = (HyTexture *)p;
            p = (s32) GnkNew(0x40);
            if (p != 0) {
                p = (s32) HyPalette_ctor((void *) p, 2, 0x100, (u8 *)&arg0->f274);
            }
            arg0->f684 = (HyPalette *)p;
            goto finish;
        }
        if (HyTexture_IsReady(arg0->f680) == 0) {
            break;
        }
        dst = arg0->f684;
        src = arg0->f680;
        for (j = 0, off = 0; j < src->f3C; off += 4, j++) {
            HyTexUnit_SetPalette(M2C_FIELD(src->f44, s32 *, off), dst);
        }
        t = (Obj803DFE00V *)arg0->f688;
        if (t != NULL) {
            t->m800074F8();
            arg0->f688 = 0;
        }
        arg0->f38++;
    finish:
    case 3:
        GnuWipe_NextState(arg0);
        break;
    }
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */

void GnuWipeTexture_Update(GnuWipeTexture *arg0) {
    u32 fn_800BF5A0(void *, u32, u32, u32);
    M2C_UNK HyPaletteUnit_SetColors(void *, void *);
    M2C_UNK GnuWipe_NextState(void *);
    f32 step;
    T_fn_800BED00_p *p;
    s32 i, v;
    u32 r;

    switch (arg0->f38) {
    case 0:
        arg0->f674 = 0.0f;
        arg0->f38++;
        /* fallthrough */
    case 1:
        arg0->f674 = arg0->f60 * ((f32) (u32) ((M2C_UNK *)&lbl_8043B210)[0] * lbl_8043B210.f44) + arg0->f674;
        if (arg0->f674 >= arg0->f678) {
            arg0->f674 = arg0->f678;
        }
        step = (arg0->f678 - arg0->f67C) / 256.0f;
        for (i = 0; i < 0x100; i++) {
            v = (s32) (128.0f * (1.0f - ((arg0->f674 - step * (f32) i) / arg0->f67C)));
            if (v > 0x80) {
                v = 0x80;
            }
            if (v < 0) {
                v = 0;
            }
            p = (T_fn_800BED00_p *)((u8 *) arg0 + i);
            r = fn_800BF5A0(arg0, p->f74, v, 0x80);
            p->f174 = r;
            p->f74 = v;
            arg0->f274[((((i << 1) & 0x10) | ((i >> 1) & 8)) | (i & 0xE7))] = (s32) (r << 24);
        }
        HyPaletteUnit_SetColors((void *)arg0->f684->f3C, (u8 *)&arg0->f274);
        if (arg0->f674 == arg0->f678) {
            arg0->f38++;
        }
        break;
    case 2:
        GnuWipe_NextState(arg0);
        break;
    }
}

void GnuWipeTexture_Draw(GnuWipeTexture *arg0) {
M2C_UNK HyPrim_Begin();
M2C_UNK HyPrim_End();
M2C_UNK fn_8036E4CC(s32,u32);
M2C_UNK HyPrim_SetTextureUnit(void *,s32);
M2C_UNK fn_8036E664(s32);
M2C_UNK HyPrim_SetTexture(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
QuadVertex v[4];
f32 x,y,z,bottom,right;
HyPrim_Begin();
fn_8036E4CC(3,1);
HyPrim_SetTextureUnit(arg0->f680,0);
fn_8036E664(4);
z=arg0->f4C;
y=arg0->f40-0.5f;
x=arg0->f3C-0.5f;
v[0].y=y; v[0].x=x; v[0].z=z; v[0].u=0.0f; v[0].v=0.0f; v[0].color=-1;
bottom=0.5f+arg0->f48;
v[1].x=x; v[1].y=bottom; v[1].z=z; v[1].u=0.0f; v[1].v=1.0f; v[1].color=-1;
right=0.5f+arg0->f44;
v[2].y=y; v[2].x=right; v[2].z=z; v[2].u=1.0f; v[2].v=0.0f; v[2].color=-1;
v[3].x=right; v[3].y=bottom; v[3].z=z; v[3].u=1.0f; v[3].v=1.0f; v[3].color=-1;
fn_8036E6F8((s32)v,4,4);
HyPrim_SetTexture(arg0->f34);
QuadVertex_Set(&v[0],arg0->f3C,arg0->f40,arg0->f4C,arg0->f50,arg0->f54,-1);
QuadVertex_Set(&v[1],arg0->f3C,arg0->f48,arg0->f4C,arg0->f50,arg0->f5C,-1);
QuadVertex_Set(&v[2],arg0->f44,arg0->f40,arg0->f4C,arg0->f58,arg0->f54,-1);
QuadVertex_Set(&v[3],arg0->f44,arg0->f48,arg0->f4C,arg0->f58,arg0->f5C,-1);
fn_8036E6F8((s32)v,4,4);
HyPrim_End();
}

M2C_UNK GnuWipe_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803B9758[];
void GnuWipe_Phase2Pre(Obj803DFE00V *arg0);

void GnuWipe_Phase3Pre(void *arg0);

extern u8 lbl_803B9758[];

M2C_UNK GnuWipe_NextState(void *arg0);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

/* .data 803EC840-803EC888 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuWipeTexture_vtbl[18] = {
    0, 0, &GnuWipeTexture_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuWipe_Phase2Pre, &IzTask_Phase2Post, &GnuWipe_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &GnuWipeTexture_Prepare, &GnuWipeTexture_Update,
    &GnuWipeTexture_Draw, 0
};

/* .rodata 803B9748-803B9758 */
extern const u8 lbl_803B9748[13] = {
    0x46, 0x61, 0x69, 0x6C, 0x20, 0x50, 0x72, 0x65, 0x70, 0x61, 0x72, 0x65, 0
};

} /* extern "C" */
