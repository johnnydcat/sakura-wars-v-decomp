/* Functions from 0x800B75A8 to 0x800B8218, a part of text_800B49B4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Row19_s32 { s32 a[19]; } Row19_s32;
typedef struct Vfn_800B7CC8_0 { u8 p0[0x4]; f32 f4; } Vfn_800B7CC8_0;
typedef struct Vfn_800B7AC0_0 { u8 p0[0x4]; f32 f4; u8 p8[0x3C]; s32 f44; s32 f48; } Vfn_800B7AC0_0;
typedef struct Vfn_800B7980_0 { s32 f0; f32 f4; } Vfn_800B7980_0;
/* S_DrawRange800B7CC8_800B75A8: first parameter of DrawRange800B7CC8 */
typedef struct S_DrawRange800B7CC8_800B75A8 {
    s32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    u8 f28[0x1C];
    s32 f44;
    s32 f48;
} S_DrawRange800B7CC8_800B75A8;
/* T_Obj803EC4A8_AddQuadSegment_arg0: first parameter of Obj803EC4A8_AddQuadSegment, Obj803EC4A8_FindSegment (merged) */
#define T_Obj803EC4A8_AddQuadSegment_arg0_MEMBERS \
    u8 p0[0x14]; \
    void *f14; \
    s32 f18; \
    s32 f1C; \
    f32 f20;
typedef struct T_Obj803EC4A8_AddQuadSegment_arg0 { T_Obj803EC4A8_AddQuadSegment_arg0_MEMBERS } T_Obj803EC4A8_AddQuadSegment_arg0;
/* T_Obj803EC4A8_AddArcSegment_arg0: first parameter of Obj803EC4A8_AddArcSegment, Obj803EC4A8_DrawRange (merged) */
#define T_Obj803EC4A8_AddArcSegment_arg0_MEMBERS \
    u8 p0[0x14]; \
    u8 *f14; \
    s32 f18; \
    s32 f1C; \
    f32 f20;
typedef struct T_Obj803EC4A8_AddArcSegment_arg0 { T_Obj803EC4A8_AddArcSegment_arg0_MEMBERS } T_Obj803EC4A8_AddArcSegment_arg0;
/* Obj803EC4A8: vtable lbl_803EC4A8 (auto/text_800B75A8.c); ctor/dtor Obj803EC4A8_dtor; base IzBase */
#define Obj803EC4A8_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj803EC4A8 { Obj803EC4A8_MEMBERS } Obj803EC4A8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_Obj803EC4A8_AddQuadSegment_arg3 T_Obj803EC4A8_AddQuadSegment_arg3;
typedef struct T_Obj803EC4A8_DrawRange_arg4 T_Obj803EC4A8_DrawRange_arg4;
#define T_Obj803EC4A8_AddQuadSegment_arg3_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_Obj803EC4A8_AddQuadSegment_arg3 { T_Obj803EC4A8_AddQuadSegment_arg3_MEMBERS };
#define T_Obj803EC4A8_DrawRange_arg4_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_Obj803EC4A8_DrawRange_arg4 { T_Obj803EC4A8_DrawRange_arg4_MEMBERS };
extern const u8 lbl_803B9500[];
extern void *lbl_803EC4A8[];

f32 IzFSqrt(f32);

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

static inline void Vec2_Set(f32 *p, f32 x, f32 y) { p[0]=x; p[1]=y; }

M2C_UNK GnkDelete(void *);

M2C_UNK GnkDeleteArray(s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void HyDrawColorStripProj(void *, s32, s32);

void *GnkNew(s32);

u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK HyEnv_GetMatrix(void *);

void GnuArcParam_Set(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
struct Arc800B75A8;

struct Arc800B75A8;

typedef struct ArcVtx800B75A8 { f32 x, y, z; s32 color; } ArcVtx800B75A8;
typedef struct Arc800B75A8 { f32 cx, cy, rx0, ry0, rx1, ry1; s32 step; } Arc800B75A8;
void GnuDrawArc(Arc800B75A8 *arc, s32 start, s32 end, s32 color0, s32 color1, s32 mode, f32 z) {
    s32 GnkNewArray(s32);
    M2C_UNK GnkErrorf(char *, ...);
    M2C_UNK HyEnv_PushMatrix(void *);
    M2C_UNK HyEnv_PopMatrix(void *);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    f32 IzSinIdx(s32);
    f32 IzCosIdx(s32);
    s32 IzColor_Lerp(s32, s32, f32);

    extern void *gHyCurrentEnv;
    s32 verts;
    ArcVtx800B75A8 *buf;
    s32 n;
    s32 forward;
    s32 dist;
    s32 i;
    s32 k;
    s32 dir;
    ArcVtx800B75A8 *pos;
    s32 color;
    f32 sv, cv, t;
    ArcVtx800B75A8 *v;
    ArcVtx800B75A8 *w;
    u8 *m;
    s32 trans[4];

    forward = 1;
    dir = end - start;
    if (start == end) {
        return;
    }
    if (dir < 0) {
        dir = -dir;
        forward = 0;
    }
    n = (dir + arc->step - 1) / arc->step;
    verts = (n + 1) * 2;
    buf = (ArcVtx800B75A8 *) GnkNewArray((n + 1) * 0x20);
    if (buf == 0) {
        GnkErrorf((char *) lbl_803B9500);
        return;
    }
    dist = 0;
    i = 0;
    k = 0;
    while (i < n) {
        pos = (ArcVtx800B75A8 *)(forward ? start + dist : start - dist);
        sv = IzSinIdx((s32)pos);
        cv = IzCosIdx((s32)pos);
        pos = &buf[k];
        pos->x = arc->rx0 * cv + arc->cx;
        pos->y = arc->cy - arc->ry0 * sv;
        pos[1].x = arc->rx1 * cv + arc->cx;
        pos[1].y = arc->cy - arc->ry1 * sv;
        pos[1].z = 0.0f;
        pos->z = 0.0f;
        t = (f32) dist / (f32) dir;
        color = IzColor_Lerp(color0, color1, t);
        pos[1].color = color;
        pos->color = color;

        i++;
        dist += arc->step;
        k += 2;
    }
    sv = IzSinIdx(end);
    cv = IzCosIdx(end);
    buf[n * 2].x = arc->rx0 * cv + arc->cx;
    buf[n * 2].y = arc->cy - arc->ry0 * sv;
    buf[n * 2 + 1].x = arc->rx1 * cv + arc->cx;
    buf[n * 2 + 1].y = arc->cy - arc->ry1 * sv;
    buf[n * 2 + 1].z = 0.0f;
    buf[n * 2].z = 0.0f;
    buf[n * 2].color = color1;
    buf[n * 2 + 1].color = color1;
    HyEnv_PushMatrix(gHyCurrentEnv);
    m = (u8 *) HyEnv_GetMatrix(gHyCurrentEnv);
    trans[0] = 0; trans[1] = 0; trans[2] = 0; trans[3] = 0;
    ((f32 *) trans)[2] = z;
    IzMtx_CopyTranslate(m, m, trans);
    HyDrawColorStripProj(buf, verts, mode);
    HyEnv_PopMatrix(gHyCurrentEnv);
    GnkDeleteArray((s32) buf);
}
#pragma global_optimizer reset

void *Obj803EC4A8_ctor(struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; void *unk10; s32 unk14; s32 unk18; s32 unk1C; f32 unk20; } *arg0, s32 arg1) {
    s32 GnkNewArray(s32);
    s32 __construct_new_array(s32, s32, s32, s32, s32);

    arg0->unk0 = 0x45534142;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = lbl_803EC4A8;
    arg0->unk18 = arg1;
    arg0->unk1C = 0;
    arg0->unk14 = __construct_new_array(GnkNewArray(arg1 * 0x4C + 0x10), 0, 0, 0x4C, arg1);
    arg0->unk20 = 0.0f;
    arg0->unk0 = 0x45475047;
    return arg0;
}

void * Obj803EC4A8_dtor(Obj803EC4A8 *arg0, s32 arg1);
void * Obj803EC4A8_dtor(Obj803EC4A8 *arg0, s32 arg1);
void *Obj803EC4A8_dtor(Obj803EC4A8 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnkDeleteArray(s32);

    extern u8 IzBase_vtbl[];
    s32 temp_r5;

    if (arg0 != NULL) {
        temp_r5 = (s32)arg0->f14;
        arg0->f10 = lbl_803EC4A8;
        if (temp_r5 != 0) {
            if ((u32)temp_r5 != 0) {
                GnkDeleteArray(temp_r5 - 0x10);
            }
        }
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

void Obj803EC4A8_AddQuadSegment(T_Obj803EC4A8_AddQuadSegment_arg0 *arg0,const T_Obj803EC4A8_AddQuadSegment_arg3 *arg1,const T_Obj803EC4A8_AddQuadSegment_arg3 *arg2,const T_Obj803EC4A8_AddQuadSegment_arg3 *arg3,const T_Obj803EC4A8_AddQuadSegment_arg3 *arg4) {
    f32 y4, x4, y3, x3, y2, x2, y1, x1;
    f32 d;

    if (arg0->f1C < arg0->f18) {
        ((Vfn_800B7980_0 *)((u8 *) arg0->f14 + arg0->f1C * 0x4C))->f0 = 0;
        d = IzFSqrt((arg3->f0 - arg1->f0) * (arg3->f0 - arg1->f0) + (arg3->f4 - arg1->f4) * (arg3->f4 - arg1->f4));
        x1 = arg1->f0;
        y1 = arg1->f4;
        x2 = arg2->f0;
        y2 = arg2->f4;
        ((Vfn_800B7980_0 *)((u8 *) arg0->f14 + arg0->f1C * 0x4C))->f4 = d;
        x3 = arg3->f0;
        y3 = arg3->f4;
        x4 = arg4->f0;
        y4 = arg4->f4;
        Vec2_Set((f32 *) ((u8 *) arg0->f14 + arg0->f1C * 0x4C + 8), x1, y1);
        Vec2_Set((f32 *) ((u8 *) arg0->f14 + arg0->f1C * 0x4C + 0x10), x2, y2);
        Vec2_Set((f32 *) ((u8 *) arg0->f14 + arg0->f1C * 0x4C + 0x18), x3, y3);
        Vec2_Set((f32 *) ((u8 *) arg0->f14 + arg0->f1C * 0x4C + 0x20), x4, y4);
        arg0->f20 = arg0->f20 + ((Vfn_800B7980_0 *)((u8 *) arg0->f14 + arg0->f1C * 0x4C))->f4;
        arg0->f1C = arg0->f1C + 1;
    }
}

void Obj803EC4A8_AddArcSegment(T_Obj803EC4A8_AddArcSegment_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
f32 IzFAbs(f32);
f32 angle;
f32 sum, scale;
if(arg0->f1C<arg0->f18) {
sum=farg4+farg5;
scale=3.14f*sum;
angle=scale*(f32)(arg3-arg2)/63536.0f;
((Row19_s32 *)(arg0->f14))[arg0->f1C].a[0]=1;
((Vfn_800B7AC0_0 *)(arg0->f14+arg0->f1C*0x4c))->f4=IzFAbs(angle);
GnuArcParam_Set(arg0->f14+arg0->f1C*0x4c+0x28,arg1,farg0,farg1,farg2,farg3,farg4,farg5);
((Vfn_800B7AC0_0 *)(arg0->f14+arg0->f1C*0x4c))->f44=arg2;
((Vfn_800B7AC0_0 *)(arg0->f14+arg0->f1C*0x4c))->f48=arg3;
arg0->f20+=((Vfn_800B7AC0_0 *)(arg0->f14+arg0->f1C*0x4c))->f4;
arg0->f1C++;
}
}

s32 Obj803EC4A8_FindSegment(T_Obj803EC4A8_AddQuadSegment_arg0 *arg0, f32 farg0) {
    typedef struct Entry {
        u8 pad0[4];
        f32 unk4;
        u8 pad8[0x44];
    } Entry;
    s32 i;
    f32 t;

    t = farg0 * arg0->f20;
    for (i = 0; i < arg0->f1C - 1; i++) {
        t -= ((Entry *)arg0->f14)[i].unk4;
        if (t < 0.0f) {
            break;
        }
    }
    return i;
}

static inline void DrawRange800B7CC8(S_DrawRange800B7CC8_800B75A8 *record,s32 c0,s32 c1,s32 mode,f32 z,f32 t0,f32 cEnd,f32 t1,f32 cStart) {
 GnuDrawArc((struct Arc800B75A8 *)record->f28,
 (s32)(cStart*(f32)record->f44+t0*(f32)record->f48),
 (s32)(cEnd*(f32)record->f44+t1*(f32)record->f48),
 c0,c1,mode,z);
}

void Obj803EC4A8_DrawRange(T_Obj803EC4A8_AddArcSegment_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, T_Obj803EC4A8_DrawRange_arg4 *arg4, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK HyEnv_PushMatrix(void *);
    M2C_UNK HyEnv_PopMatrix(void *);
    M2C_UNK HyEnv_SetDrawTextureIndexed(void *,s32,s32);
    M2C_UNK HyDrawTexStripProj(void *,s32,s32);
    M2C_UNK IzMtx_CopyTranslate(void *,void *,void *);
    s32 GnuLerpColorRange(T_Obj803EC4A8_AddArcSegment_arg0 *,s32,s32,f32,f32,f32);
    extern void *gHyCurrentEnv;
    QuadVertex textured[4];
    ColorVertex plain[4];
    s32 v[4], vt[4];
    f32 one, distance, t0, t1, a;
    s32 i, off, c1;
    S_DrawRange800B7CC8_800B75A8 *record;
    void *matrix;
    farg0=farg0*arg0->f20;
    farg1=farg1*arg0->f20;
    if (farg0 >= farg1) return;
    distance = 0.0f;
    one=1.0f;
    i=0;
    while (i<arg0->f1C) {
        off=i*0x4c;
        if (distance > farg1) break;
        record=(S_DrawRange800B7CC8_800B75A8 *)(arg0->f14+off);
        if (distance+record->f4<farg0) {
            distance+=record->f4;
        } else {
            s32 c0;
            if(distance>=farg0) t0=0.0f;
            else t0=(farg0-distance)/record->f4;
            c0=GnuLerpColorRange(arg0,arg1,arg2,farg0,farg1,t0*record->f4+distance);
            record=(S_DrawRange800B7CC8_800B75A8 *)(arg0->f14+off);
            if(distance+record->f4<=farg1) t1=1.0f;
            else t1=(farg1-distance)/record->f4;
            c1=GnuLerpColorRange(arg0,arg1,arg2,farg0,farg1,t1*record->f4+distance);
            record=(S_DrawRange800B7CC8_800B75A8 *)(arg0->f14+off);
            if(record->f0==0) {
                if(arg4==0) {
                    a=one-t0;
                    plain[0].x=a*record->f8+t0*record->f18;
plain[0].y=a*record->fC+t0*record->f1C;
plain[1].x=a*record->f10+t0*record->f20;
plain[1].y=a*record->f14+t0*record->f24;
{ struct { f32 v; } b2;
b2.v=one-t1;
plain[2].x=b2.v*record->f8+t1*record->f18;
plain[2].y=b2.v*record->fC+t1*record->f1C;
plain[3].x=b2.v*record->f10+t1*record->f20;
plain[3].y=b2.v*record->f14+t1*record->f24;
}
plain[0].z=plain[1].z=plain[2].z=plain[3].z=0.0f;
plain[0].color=plain[1].color=c0;
plain[2].color=plain[3].color=c1;

                    HyEnv_PushMatrix(gHyCurrentEnv);
                    matrix=(void*)HyEnv_GetMatrix(gHyCurrentEnv);
                    v[0]=0;v[1]=0;v[2]=0;v[3]=0;
                    ((f32*)v)[2]=farg2;
                    IzMtx_CopyTranslate(matrix,matrix,v);
                    HyDrawColorStripProj(plain,4,arg3);
                    HyEnv_PopMatrix(gHyCurrentEnv);
                } else {
 a=one-t0;
 textured[0].x=a*record->f8+t0*record->f18;
textured[0].y=a*record->fC+t0*record->f1C;
textured[1].x=a*record->f10+t0*record->f20;
textured[1].y=a*record->f14+t0*record->f24;
{ struct { f32 v; } b2;
b2.v=one-t1;
textured[2].x=b2.v*record->f8+t1*record->f18;
textured[2].y=b2.v*record->fC+t1*record->f1C;
textured[3].x=b2.v*record->f10+t1*record->f20;
textured[3].y=b2.v*record->f14+t1*record->f24;
}
textured[0].z=textured[1].z=textured[2].z=textured[3].z=0.0f;
textured[0].color=textured[1].color=c0;
textured[2].color=textured[3].color=c1;

                    textured[0].u=textured[1].u=arg4->f4;
                    textured[2].u=textured[3].u=arg4->f8;
                    textured[0].v=textured[2].v=arg4->fC;
                    textured[1].v=textured[3].v=arg4->f10;
                    HyEnv_SetDrawTextureIndexed(gHyCurrentEnv,arg4->f0,0);
                    HyEnv_PushMatrix(gHyCurrentEnv);
                    matrix=(void*)HyEnv_GetMatrix(gHyCurrentEnv);
                    vt[0]=0;vt[1]=0;vt[2]=0;vt[3]=0;
                    ((f32*)vt)[2]=farg2;
                    IzMtx_CopyTranslate(matrix,matrix,vt);
                    HyDrawTexStripProj(textured,4,arg3);
                    HyEnv_PopMatrix(gHyCurrentEnv);
                }
            } else if(record->f0==1) {
                { struct { f32 v; } u0;
                u0.v=one-t0;
DrawRange800B7CC8(record,c0,c1,arg3,farg2,t0,one-t1,t1,u0.v);
                }
            }
            distance+=((Vfn_800B7CC8_0 *)(arg0->f14+off))->f4;
        }
        i++;
    }
}

s32 GnuLerpColorRange(T_Obj803EC4A8_AddArcSegment_arg0 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

s32 GnuLerpColorRange(T_Obj803EC4A8_AddArcSegment_arg0 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    s32 IzColor_Lerp(s32, s32, f32);
    f32 var_f1;

    var_f1 = (farg2 - farg0) / (farg1 - farg0);
    if (var_f1 > 1.0f) {
        var_f1 = 1.0f;
    }
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    return IzColor_Lerp(arg1, arg2, var_f1);
}

u8 GnuMovie_vtbl[];

M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);

/* .data 803EC4A8-803EC4B8 */
void *lbl_803EC4A8[4] = {
    0, 0, &Obj803EC4A8_dtor, 0
};

/* .rodata 803B9500-803B9510 */
const u8 lbl_803B9500[12] = {
    0x50, 0x6F, 0x6F, 0x72, 0x20, 0x4D, 0x65, 0x6D, 0x6F, 0x72, 0x79, 0
};
