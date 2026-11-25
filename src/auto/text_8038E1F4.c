/* Functions from 0x8038E1F4 to 0x8038FB08, a part of text_8038E1F4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038E7DC.h"
#include "cls/S8038F81C.h"
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8038EE90_0 { u8 p0[0x4]; u32 f4; struct T_fn_8038EE90_e **f8; s32 fC; } Vfn_8038EE90_0;
/* S8038EE04: first parameter of HyDescTable_Select */
#define S8038EE04_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u8 p4[0x2]; \
    u16 f6;
typedef struct S8038EE04 { S8038EE04_MEMBERS } S8038EE04;
/* S8038F354: first parameter of HyMorphMotionData_Relocate, HyMorphMotionData_Load (merged) */
typedef struct S8038F354 {
    u8 p0[0x30];
    u8 *f30;
    struct S8038F354_f34 *f34;
} S8038F354;
/* S8038F78C: first parameter of HyMorphMotionData_Release */
typedef struct S8038F78C {
    u8 p0[0x30];
    struct S8038F78C_f30 *f30;
} S8038F78C;
/* S8038F944: first parameter of HyMorphMotionData_GetFrameCount */
typedef struct S8038F944 {
    u8 p0[0x34];
    struct S8038F944_f34 *f34;
} S8038F944;
/* S8038F9FC: first parameter of fn_8038F9FC */
#define S8038F9FC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8[1]; /* flags, indexed by id - 1 */
typedef struct S8038F9FC { S8038F9FC_MEMBERS } S8038F9FC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570B40 T_lbl_80570B40;
typedef struct S8038F354_f34 S8038F354_f34;
typedef struct S8038F78C_f30 S8038F78C_f30;
typedef struct S8038F944_f34 S8038F944_f34;
typedef struct T_fn_8038E4B0_node T_fn_8038E4B0_node;
typedef struct T_fn_8038E7DC_arg1 T_fn_8038E7DC_arg1;
typedef struct T_fn_8038E8B8_arg3 T_fn_8038E8B8_arg3;
typedef struct T_fn_8038E8B8_arg2 T_fn_8038E8B8_arg2;
typedef struct T_fn_8038EE90_e T_fn_8038EE90_e;
typedef struct T_fn_8038EE90_p T_fn_8038EE90_p;
typedef struct T_fn_8038EE90_r T_fn_8038EE90_r;
typedef struct T_fn_8038F354_next T_fn_8038F354_next;
typedef struct T_fn_8038F500_r T_fn_8038F500_r;
typedef struct T_8038E1F4_16 T_8038E1F4_16;
#define T_lbl_80570B40_MEMBERS \
    u8 p0[0x8]; \
    u16 f8;
struct T_lbl_80570B40 { T_lbl_80570B40_MEMBERS };
struct Ent { u32 n; u32 *a; u32 *b; u32 pad; };
typedef struct S8038F354_f34 {
    u32 f0;
    union { u32 f4; f32 f4_1; };
    u32 f8;
    union { void *fC; u8 *fC_pu8; struct Ent *fC_ent; };
    u8 *f10;
    u32 f14;
    u32 f18;
} S8038F354_f34;
#define S8038F78C_f30_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 *f8;
struct S8038F78C_f30 { S8038F78C_f30_MEMBERS };
#define S8038F944_f34_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct S8038F944_f34 { S8038F944_f34_MEMBERS };
#define T_fn_8038E4B0_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    u32 f48; \
    void *f4C; \
    u8 p50[0x10];
struct T_fn_8038E4B0_node { T_fn_8038E4B0_node_MEMBERS };
#define T_fn_8038E7DC_arg1_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    s16 f6; \
    u8 p8[0x10]; \
    u64 *f18;
struct T_fn_8038E7DC_arg1 { T_fn_8038E7DC_arg1_MEMBERS };
#define T_fn_8038E8B8_arg3_MEMBERS \
    u16 f0;
struct T_fn_8038E8B8_arg3 { T_fn_8038E8B8_arg3_MEMBERS };
#define T_fn_8038E8B8_arg2_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x38]; \
    s32 f50; \
    u32 f54; \
    u8 p58[0x8];
struct T_fn_8038E8B8_arg2 { T_fn_8038E8B8_arg2_MEMBERS };
#define T_fn_8038EE90_e_MEMBERS \
    u32 f0; \
    u32 f4; \
    f32 (*f8)[4]; \
    struct T_fn_8038EE90_p *fC[3]; \
    u32 f18;
struct T_fn_8038EE90_e { T_fn_8038EE90_e_MEMBERS };
#define T_fn_8038EE90_p_MEMBERS \
    u32 f0; \
    struct T_8038E1F4_16 **f4; \
    u32 f8;
struct T_fn_8038EE90_p { T_fn_8038EE90_p_MEMBERS };
#define T_fn_8038EE90_r_MEMBERS \
    u32 f0; \
    u16 f4; \
    u8 f6; \
    u8 p7[0x1]; \
    u32 *f8; \
    u8 pC[0x4]; \
    u32 f10;
struct T_fn_8038EE90_r { T_fn_8038EE90_r_MEMBERS };
#define T_fn_8038F354_next_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_8038F354_next { T_fn_8038F354_next_MEMBERS };
#define T_fn_8038F500_r_MEMBERS \
    u32 f0;
struct T_fn_8038F500_r { T_fn_8038F500_r_MEMBERS };
#define T_8038E1F4_16_MEMBERS \
    u16 f0; \
    u8 p2[0x2]; \
    struct T_fn_8038EE90_r *f4; \
    u32 f8; \
    u32 fC;
struct T_8038E1F4_16 { T_8038E1F4_16_MEMBERS };

typedef u16 *E594Arg;

extern s32 lbl_8056E020[];

/* .rodata 0x803DB500-0x803DB588 of HyTev_SetupTexture's file */

typedef void *const *ObjRef;

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */

extern const s32 lbl_803DB7A0[12];

static inline f32 SwapF32(f32 v) {
    u32 w = __lwbrx(&v, 0);
    return *(f32 *) &w;
}

void IzModel_DrawStatic(s32 arg0);

M2C_UNK IzModel_DrawMotion(ObjRef arg0, ObjRef arg1, f32 farg0);

void IzModel_DrawMotionBlend(ObjRef arg0, ObjRef arg1, ObjRef arg2, f32 farg0, f32 farg1, f32 farg2);

M2C_UNK IzModel_DrawPose(void *arg0, void *arg1);

s32 IzModel_FindNodeById(void **arg0, u32 arg1);

void fn_8038E1F4(void *arg0, const void *arg1) {
    extern SWV_DATA_CONST s32 lbl_8056FB88;
    f32 *dst = (f32 *)arg0;
    const f32 *src = (const f32 *)arg1;

    if (lbl_8056FB88) {
        dst[0] = SwapF32(src[0]);
        dst[1] = SwapF32(src[4]);
        dst[2] = SwapF32(src[8]);
        dst[3] = SwapF32(src[12]);
        dst[4] = SwapF32(src[1]);
        dst[5] = SwapF32(src[5]);
        dst[6] = SwapF32(src[9]);
        dst[7] = SwapF32(src[13]);
        dst[8] = SwapF32(src[2]);
        dst[9] = SwapF32(src[6]);
        dst[10] = SwapF32(src[10]);
        dst[11] = SwapF32(src[14]);
        return;
    }
    dst[0] = SwapF32(src[0]);
    dst[1] = SwapF32(src[1]);
    dst[2] = SwapF32(src[2]);
    dst[3] = SwapF32(src[12]);
    dst[4] = SwapF32(src[4]);
    dst[5] = SwapF32(src[5]);
    dst[6] = SwapF32(src[6]);
    dst[7] = SwapF32(src[13]);
    dst[8] = SwapF32(src[8]);
    dst[9] = SwapF32(src[9]);
    dst[10] = SwapF32(src[10]);
    dst[11] = SwapF32(src[14]);
}

void IzPose_ApplyNodeLinks(u8 *arg0, const u8 *arg1, u8 *arg2) {
    typedef struct { s32 a; s32 b; s32 c; } Link;
    void fn_8038E1F4();
    void IzMtx_Concat(s32, s32, s32);
    void IzMtx_Inverse();
    u8 mtx[0x30];
    T_fn_8038E4B0_node *node;
    u8 *out;
    u8 *cur;
    Link *link;
    u32 i;
    u32 j;
    u8 *dst;
    u8 *src;

    node = (T_fn_8038E4B0_node *)(*(u8 *const *)(arg1 + 0xC));
    out = arg2;
    cur = arg0;
    for (i = 0; i < (u32)*(const s16 *)(arg1 + 0x4); i++) {
        if (node->f4 & 0x20000000) {
            IzMtx_Inverse(cur, out);
        }
        if (node->f4 & 0x80000000) {
            link = node->f4C;
            for (j = 0; j < node->f48; j++) {
                dst = arg0 + link->c * 0x30;
                fn_8038E1F4(mtx, link->a);
                src = arg0 + link->b * 0x30;
                IzMtx_Concat((s32)dst, (s32)out, (s32)mtx);
                IzMtx_Concat((s32)dst, (s32)dst, (s32)src);
                link++;
            }
        }
        node++;
        out += 0x30;
        cur += 0x30;
    }
}

void IzNodeFlags_Or(u16 *__restrict arg0, u16 *__restrict arg1, u16 *__restrict arg2, s32 arg3) {
    u16 *dst = arg0;
    u16 *a = arg1;
    u16 *b = arg2;

    while (arg3-- > 0) {
        u16 y;
        u16 x;
        x = *a++;
        y = *b++;
        *dst++ = x | y;
    }
}

void IzNodeFlags_Copy(u16 *arg0, u16 *arg1, s32 arg2) {
    while (arg2-- > 0) {
        *arg0++ = *arg1++;
    }
}

#pragma dont_inline on

void IzNodeFlags_Merge(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void IzNodeFlags_Or(E594Arg, E594Arg, E594Arg, s32);

    IzNodeFlags_Or((E594Arg)arg0, (E594Arg)arg1, (E594Arg)arg3, arg4);
    if (arg2 > arg4) {
        arg1 += arg4 * 2;
        arg0 += arg4 * 2;
        for (; arg4 < arg2; arg4++) {
            *(u16 *) arg0 = *(u16 *) arg1;
            arg1 += 2;
            arg0 += 2;
        }
    }
}

s32 IzMotion_CountCommonNodes(S8038E7DC *arg0, T_fn_8038E7DC_arg1 *arg1) {
    u16 result;
    s32 n0 = arg0->f6;
    s32 n1 = arg1->f6;
    u64 *p0;
    u64 *p1;

    if (n0 == 0 || n1 == 0) {
        s16 v;
        s16 min = arg1->f4;

        v = arg0->f4;
        if (v < min) {
            min = v;
        }
        result = min;
    } else {
        p0 = arg0->f38;
        result = 0;
        p1 = arg1->f18;
        while (n0 > 0 && n1 > 0) {
            u64 a0 = p0[0];
            u64 b0 = p1[0];
            u64 a1 = p0[1];
            u64 b1 = p1[1];

            if (a0 != b0 || a1 != b1) {
                break;
            }
            result = *(u16 *) p0;
            p0 += 2;
            p1 += 2;
            n0--;
            n1--;
        }
        if (result == 0) {
            s16 v;
            s16 min = arg1->f4;

            v = arg0->f4;
            if (v < min) {
                min = v;
            }
            result = min;
        }
    }
    return result;
}

void IzPose_SetAttachSource(s32 arg0, s32 arg1) {
    extern s32 gIzPoseAttachModel;
    extern S8038F9FC *gIzPoseAttachPose;
    gIzPoseAttachModel = arg0;
    gIzPoseAttachPose = (S8038F9FC *)arg1;
}

/* node transform (0x30 bytes): scale, rotation quaternion, translation */
typedef struct XFORM_8038EA7C { f32 s[4]; f32 q[4]; f32 t[4]; } XFORM_8038EA7C;

void IzPose_CalcWorldMatrices(s32 arg0, XFORM_8038EA7C *arg1, T_fn_8038E8B8_arg2 *arg2, T_fn_8038E8B8_arg3 *arg3, s32 arg4, s32 *arg5) {
void IzMtx_Copy();
void IzMtx_Translate(s32,s32);
M2C_UNK IzMtx_Scale(s32,s32);
void IzMtx_Concat(s32,s32,s32);
void IzQuat_Normalize(f32*,const f32*);
void IzQuat_ToMtx();
void IzMtx_BillboardXZ();
void IzMtx_BillboardY();
void IzMtx_BillboardZ();
void IzMtx_BillboardX();
extern s32 gIzPoseAttachModel;
extern S8038F9FC *gIzPoseAttachPose;
extern s32 gIzNodeCallback;
f32 m[12];
f32 q[4];
s32 dst=arg0;
s32 index;
u16 mask;
if(arg4>0) IzMtx_Copy(arg0,arg5);
while(arg4>0) {
 if(gIzPoseAttachModel && (arg3->f0&1) && (index=IzModel_FindNodeById((void**)gIzPoseAttachModel,arg2->f54))>=0) {
 IzMtx_Concat(dst,(s32)arg5,gIzPoseAttachPose->f4+index*0x30);
 } else {
 IzMtx_Copy(dst,arg0+arg2->f14*0x30);
 if(arg3->f0&0x8000) IzMtx_Translate(dst,(s32)arg1);
 if(arg3->f0&0x4000) {
 IzQuat_Normalize(q,arg1->q);
 IzQuat_ToMtx(m,q);
 IzMtx_Concat(dst,dst,(s32)m);
 }
 if(arg3->f0&0x2000) IzMtx_Scale(dst,(s32)arg1->t);
 mask=arg3->f0;
 if(mask&0xF0) {
 if(mask&0x80) IzMtx_BillboardXZ(dst,dst);
 else {
 if(mask&0x40) IzMtx_BillboardY(dst,dst);
 if(arg3->f0&0x20) IzMtx_BillboardZ(dst,dst);
 if(arg3->f0&0x10) IzMtx_BillboardX(dst,dst);
 }
 }
 if((arg2->f4&0xC0000)&&gIzNodeCallback) ((void(*)(s32,s32,s32))gIzNodeCallback)(arg2->f0,dst,arg2->f50);
 }
 arg2++; dst+=0x30; arg1++; arg3++; arg4--;
}
}

void IzPose_CalcNodeMatrix(s32 arg0, s32 arg1, s32 arg2) {
    void IzMtx_Copy();
    void IzMtx_Concat(s32, s32, s32);
    void IzMtx_Translate(s32, s32);
    M2C_UNK IzMtx_Scale(s32, s32);
    void IzQuat_Normalize(f32 *, const f32 *);
    void IzQuat_ToMtx(f32 *, const f32 *);

    XFORM_8038EA7C *xf = (XFORM_8038EA7C *)arg1;
    f32 q[4];
    f32 m[12];
    f32 w, z, y, x;

    IzMtx_Copy(arg0, (lbl_803DB7A0));
    if (arg2 & 0x8000) {
        IzMtx_Translate(arg0, arg1);
    }
    if (arg2 & 0x4000) {
        x = xf->q[0];
        y = xf->q[1];
        z = xf->q[2];
        w = xf->q[3];
        ((volatile f32 *)q)[0] = x; /* volatile kept: keeps the four stores in order; plain, direct and struct-copy forms schedule the last store early */
        ((volatile f32 *)q)[1] = y;
        q[2] = z;
        ((volatile f32 *)q)[3] = w;
        IzQuat_Normalize(q, q);
        IzQuat_ToMtx(m, q);
        IzMtx_Concat(arg0, arg0, (s32) m);
    }
    if (arg2 & 0x2000) {
        IzMtx_Scale(arg0, (s32)xf->t);
    }
}

void HyDescTable_Register(s32 *arg0) {
    extern s32 gHyDescTable[128];
    gHyDescTable[*arg0] = (s32) arg0;
}

void HyDescTable_Set(s32 arg0, s32 arg1) {
    extern s32 gHyDescTable[128];
    gHyDescTable[arg0] = arg1;
}

void HyDescTable_Init(void) {
extern s32 gHyDescTable[128];
extern u8 *gHyCurDesc;
extern s32 lbl_803DB978[8];
extern s32 lbl_803DB998[8];
extern s32 lbl_803DB9B8[8];
extern s32 lbl_803DB9F8[8];
extern s32 lbl_803DBA38[8];
extern s32 lbl_803DBA58[8];
extern s32 lbl_803DBA78[8];
extern s32 lbl_803DBA98[8];
extern s32 lbl_803DBAB8[8];
extern s32 lbl_803DBAD8[8];
extern s32 lbl_803DBAF8[8];
extern s32 lbl_803DBB18[8];
extern s32 lbl_803DBB38[8];
extern s32 lbl_803DBB58[8];
extern s32 lbl_803DBB78[8];
extern s32 lbl_803DBB98[8];
extern s32 lbl_803DBBB8[8];
extern s32 lbl_803DBBD8[8];
extern s32 lbl_803DBBF8[8];
extern s32 lbl_803DBC18[8];
extern s32 lbl_803DBC38[8];
extern s32 lbl_803DB9D8[8];
extern s32 lbl_803DBA18[8];
s32 i;
for(i=0;i<128;i++)gHyDescTable[i]=0;
gHyDescTable[0]=(s32)lbl_803DB978;
HyDescTable_Register(lbl_803DB978);
HyDescTable_Register(lbl_803DB998);
HyDescTable_Register(lbl_803DB9B8);
HyDescTable_Register(lbl_803DB9F8);
HyDescTable_Register(lbl_803DBA38);
HyDescTable_Register(lbl_803DBA58);
HyDescTable_Register(lbl_803DBA78);
HyDescTable_Register(lbl_803DBA98);
HyDescTable_Register(lbl_803DBAB8);
HyDescTable_Register(lbl_803DBAD8);
HyDescTable_Register(lbl_803DBAF8);
HyDescTable_Register(lbl_803DBB18);
HyDescTable_Register(lbl_803DBB38);
HyDescTable_Register(lbl_803DBB58);
HyDescTable_Register(lbl_803DBB78);
HyDescTable_Register(lbl_803DBB98);
HyDescTable_Register(lbl_803DBBB8);
HyDescTable_Register(lbl_803DBBD8);
HyDescTable_Set(62,(s32)lbl_803DBBB8);
HyDescTable_Register(lbl_803DBBF8);
HyDescTable_Register(lbl_803DBC18);
HyDescTable_Register(lbl_803DBC38);
HyDescTable_Register(lbl_803DB9D8);
HyDescTable_Register(lbl_803DBA18);
gHyCurDesc=(u8*)gHyDescTable[0];
}

void HyDescTable_Clear(void) {
    extern s32 gHyDescTable[128];
    s32 i;

    for (i = 0; i < 128; i++) {
        gHyDescTable[i] = 0;
    }
}

void *HyDescTable_Select(const S8038EE04 *arg0, s32 arg1) {
    extern s32 gHyDescTable[128];
    extern s32 lbl_8056E020[];
    extern u8 *gHyCurDesc;
    void HyReportError(s32, s32);
    T_lbl_80570B40 *var_r31;

    var_r31 = (T_lbl_80570B40 *)gHyDescTable[arg0->f6 + arg1];
    if (lbl_8056E020[0x3EC / 4] == 0 && var_r31 != NULL
        && !(arg0->f2 & var_r31->f8)) {
        var_r31 = (T_lbl_80570B40 *)gHyDescTable[arg0->f6];
    }
    if (var_r31 == NULL) {
        HyReportError(3, 0x29);
    }
    gHyCurDesc = (u8 *)var_r31;
    return var_r31;
}

void HyMorphMotionData_SwapShape(Vfn_8038EE90_0 **arg0) {
    void IzVu_CompilePrimBlock(void *, s32, s32);
    u32 i;
    for (i = 0; i < (*arg0)->f4; i++) {
        T_fn_8038EE90_e *e = (*arg0)->f8[i];
        if (e != NULL) {
            u32 j;
            s32 k;
            u32 a, b, c;
            a = e->f0; e->f0 = __lwbrx(&a, 0);
            e = (*arg0)->f8[i];
            b = e->f4; e->f4 = __lwbrx(&b, 0);
            e = (*arg0)->f8[i];
            c = e->f18; e->f18 = __lwbrx(&c, 0);
            for (j = 0; j < (*arg0)->f8[i]->f4; j++) {
                f32 f0, f1, f2, f3;
                f32 *v = (*arg0)->f8[i]->f8[j];
                f0 = v[0]; *(u32 *)&v[0] = __lwbrx(&f0, 0);
                v = (*arg0)->f8[i]->f8[j];
                f1 = v[1]; *(u32 *)&v[1] = __lwbrx(&f1, 0);
                v = (*arg0)->f8[i]->f8[j];
                f2 = v[2]; *(u32 *)&v[2] = __lwbrx(&f2, 0);
                v = (*arg0)->f8[i]->f8[j];
                f3 = v[3]; *(u32 *)&v[3] = __lwbrx(&f3, 0);
            }
            for (k = 0; k < 3; k++) {
                u32 m;
                T_fn_8038EE90_p *p = (*arg0)->f8[i]->fC[k];
                if (p != NULL) {
                    u32 d, g;
                    d = p->f0; p->f0 = __lwbrx(&d, 0);
                    g = p->f8; p->f8 = __lwbrx(&g, 0);
                    for (m = 0; m < p->f0; m++) {
                        T_8038E1F4_16 *q;
                        T_fn_8038EE90_r *r;
                        s32 n;
                        u16 h;
                        u32 x, y;
                        q = p->f4[m];
                        h = q->f0; q->f0 = __lhbrx(&h, 0);
                        q = p->f4[m];
                        x = q->f8; q->f8 = __lwbrx(&x, 0);
                        q = p->f4[m];
                        y = q->fC; q->fC = __lwbrx(&y, 0);
                        r = (p->f4[m])->f4;
                        for (n = 0; n < p->f4[m]->f0; n++) {
                            u32 s0, s1;
                            u16 h2;
                            u32 *t;
                            s32 o;
                            s0 = r->f0; r->f0 = __lwbrx(&s0, 0);
                            h2 = r->f4; r->f4 = __lhbrx(&h2, 0);
                            s1 = r->f10; r->f10 = __lwbrx(&s1, 0);
                            t = r->f8;
                            for (o = 0; o < r->f6; o++) {
                                u32 w = *t;
                                *t = __lwbrx(&w, 0);
                                t += 2;
                            }
                            r++;
                        }
                        IzVu_CompilePrimBlock(p->f4[m], (*arg0)->f8[i]->f18, (*arg0)->fC);
                    }
                }
            }
        }
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_8038F19C_var_r30_MEMBERS \
    u8 p0[0xC]; \
    u16 fC; \
    u8 pE[0x2];
typedef struct N_fn_8038F19C_var_r30 { N_fn_8038F19C_var_r30_MEMBERS } N_fn_8038F19C_var_r30;
s32 HyMorphMotionData_LoadShape(u8 *arg0, u8 *arg1) {
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(u8 *);
    void IzChunk_Relocate(u8 *, s32);
    void HyReportError(s32, s32);
    N_fn_8038F19C_var_r30 *var_r30;
    u32 **slot;
    u32 *data;
    u32 x;
    u32 y;
    u32 z;

    slot = (u32 **) arg0;
    *slot = NULL;
    if (IzChunk_GetMagic((s32 *) arg1) == SWV_FOURCC(0x48534850)) {
        var_r30 = (N_fn_8038F19C_var_r30 *)IzChunk_GetData(arg1);
        if (IzChunk_GetMagic((s32 *) var_r30) == SWV_FOURCC(0x4B465348)) {
            if (!(var_r30->fC & 0x100)) {
                IzChunk_Relocate((u8 *)var_r30, 1);
            }
            data = (u32 *) IzChunk_GetData((u8 *)var_r30);
            *slot = data;
            x = data[0];
            data[0] = __lwbrx(&x, 0);
            data = *slot;
            y = data[1];
            data[1] = __lwbrx(&y, 0);
            data = *slot;
            z = data[3];
            data[3] = __lwbrx(&z, 0);
            HyMorphMotionData_SwapShape((Vfn_8038EE90_0 **)arg0);
            return 1;
        }
    }
    HyReportError(3, 0x3A);
    return 0;
}

void HyMorphMotionData_ReleaseShape(Vfn_8038EE90_0 **arg0) {
    void IzVu_FreePrimBlock(void *);
    u32 i;
    s32 j;
    u32 k;
    T_fn_8038EE90_p *list;

    for (i = 0; i < (*arg0)->f4; i++) {
        if ((*arg0)->f8[i] != NULL) {
            for (j = 0; j < 3; j++) {
                list = (*arg0)->f8[i]->fC[j];
                if (list != NULL) {
                    for (k = 0; k < list->f0; k++) {
                        IzVu_FreePrimBlock(list->f4[k]);
                    }
                }
            }
        }
    }
    *arg0 = 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 HyMorphMotionData_Relocate(S8038F354 *arg0, u32 arg1, u8 *arg2) {
u8 *IzChunk_GetData(u8 *);
s32 IzChunk_GetMagic(s32 *);
void IzChunk_RelocateTo(void *,s64,s32);
u32 a,b;
T_fn_8038F354_next *next;
S8038F81C *p;
s64 offset;
p=(S8038F81C *)IzChunk_GetData(arg2);
offset=(s64)(u32)arg2-(s64)arg1;
p=(S8038F81C *)IzChunk_GetData((u8 *)p);
while((u32)IzChunk_GetMagic((s32*)p)==SWV_FOURCC(0x48534850)) {
IzChunk_RelocateTo(IzChunk_GetData((u8 *)p),offset,1);
b=p->f8; a=p->f4;
p=(S8038F81C *)(SWV_SWAP32(a, (((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000))))+(SWV_SWAP32(b, (((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000))))+(u32)p));
}
IzChunk_RelocateTo(p,offset,1);
arg0->f30=IzChunk_GetData((u8 *)p);
b=p->f8; a=p->f4;
next=(T_fn_8038F354_next *)(SWV_SWAP32(a, (((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000))))+(SWV_SWAP32(b, (((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000))))+(u32)p));
b=next->f8; a=next->f4;
p=(S8038F81C *)(SWV_SWAP32(a, (((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000))))+(SWV_SWAP32(b, (((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000))))+(u32)next));
p=(S8038F81C *)IzChunk_GetData((u8 *)p);
IzChunk_RelocateTo(p,offset,1);
arg0->f34=(S8038F354_f34 *)IzChunk_GetData((u8 *)p);
return 1;
}
#pragma global_optimizer reset

s32 IzMorph_ClearWork(M2C_UNK arg0) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);

    IzStdMemZero(arg0, 0x110);
    return 1;
}

s32 HyMorphMotionData_Load(S8038F354 *self, u8 *arg1) {
s32 IzChunk_GetMagic(s32 *);
u8 *IzChunk_GetData(u8 *);
void HyReportError(s32,s32);
M2C_UNK IzStdMemZero(M2C_UNK,M2C_UNK);
u8 *HyMorphMotionData_LoadKFML(u8 *);
u8 *HyMorphMotionData_LoadKFMM(u8 *);
u32 a,b,c; f32 d; u32 e,f,g; f32 h; u32 k,l,m;
S8038F81C *p; S8038F354_f34 *q; T_fn_8038F500_r *r;
s32 foundM;
u32 id,i,j;
struct {s32 v;} flag={0};
foundM=0;
if ((u32)IzChunk_GetMagic((s32*)arg1)!=SWV_FOURCC(0x484D5250)) { HyReportError(3,0x3B); return 0; }
IzStdMemZero((s32)self,0x110);
p=(S8038F81C *)IzChunk_GetData(arg1);
while (!flag.v || !foundM) {
id=IzChunk_GetMagic((s32*)p);
if(id==SWV_FOURCC(0x454F4643)) break;
if(id==SWV_FOURCC(0x4B464D4C)) {
q=(S8038F354_f34 *)HyMorphMotionData_LoadKFML((u8 *)p); self->f30=(u8 *)q;
a=q->f0; q->f0=__lwbrx(&a,0);
q=(S8038F354_f34 *)self->f30;
b=q->f4; q->f4=__lwbrx(&b,0);
flag.v=1;
} else if(id==SWV_FOURCC(0x4B464D4D)) {
q=(S8038F354_f34 *)HyMorphMotionData_LoadKFMM((u8 *)p); self->f34=q;
c=q->f0; q->f0=__lwbrx(&c,0);
q=self->f34;
d=q->f4_1; q->f4=__lwbrx(&d,0);
q=self->f34;
e=q->f8; q->f8=__lwbrx(&e,0);
for(i=0;i<self->f34->f8;i++){
r=(T_fn_8038F500_r *)(self->f34->fC_pu8+i*16);
f=r->f0; r->f0=__lwbrx(&f,0);
for(j=0;j<self->f34->fC_ent[i].n;j++){
r=(T_fn_8038F500_r *)(self->f34->fC_ent[i].a+j);
g=*(u32*)r; *(u32*)r=__lwbrx(&g,0);
r=(T_fn_8038F500_r *)(self->f34->fC_ent[i].b+j);
h=*(f32*)r; *(u32*)r=__lwbrx(&h,0);
}
r=(T_fn_8038F500_r *)(self->f34->f10+i*4);
k=*(u32*)r; *(u32*)r=__lwbrx(&k,0);
}
q=self->f34;
l=q->f14; q->f14=__lwbrx(&l,0);
q=self->f34;
m=q->f18; q->f18=__lwbrx(&m,0);
foundM=1;
}
{u32 x=p->f4, y=p->f8;
p = (S8038F81C *)((SWV_SWAP32(x, (((x & 0xFF) << 24) | ((x & 0xFF00) << 8) | ((x & 0xFF0000) >> 8) | ((x & 0xFF000000) >> 24))) + (u32)p) + SWV_SWAP32(y, (((y & 0xFF) << 24) | ((y & 0xFF00) << 8) | ((y & 0xFF0000) >> 8) | ((y & 0xFF000000) >> 24))));
}
}
return flag.v && foundM;
}

void HyMorphMotionData_Release(S8038F78C *arg0) {
    void HyMorphMotionData_ReleaseShape(Vfn_8038EE90_0 **);
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
    Vfn_8038EE90_0 *obj;
    s32 off;
    u32 i;

    if (arg0->f30 != NULL) {
        for (i = 0, off = 0; i < arg0->f30->f4; off += 4, i++) {
            obj = *(Vfn_8038EE90_0 **)(arg0->f30->f8 + off);
            if (obj != 0) {
                HyMorphMotionData_ReleaseShape(&obj);
            }
        }
    }
    IzStdMemZero((M2C_UNK) arg0, 0x110);
}

/* chunk header of the model file ("HSHP" ...): words are little-endian in the file */
typedef struct HSHP_CHUNK { u32 magic; u32 f4; u32 f8; u16 fC; u16 fE; } HSHP_CHUNK;

u8 * HyMorphMotionData_LoadKFML(u8 *arg0);
u8 *HyMorphMotionData_LoadKFML(u8 *arg0) {
    s32 HyMorphMotionData_LoadShape(u8 *, u8 *);
    void IzChunk_Relocate(u8 *, s32);
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(u8 *);
    u8 buf[0x10];
    u32 a;
    u32 b;
    HSHP_CHUNK *p;

    p = (HSHP_CHUNK *)IzChunk_GetData(arg0);
    while (IzChunk_GetMagic((s32 *)p) == SWV_FOURCC('HSHP')) {
        if (HyMorphMotionData_LoadShape(buf, (u8 *)p) == 0) {
            return NULL;
        }
        a = p->f4;
        b = p->f8;
        p = (HSHP_CHUNK *)((SWV_SWAP32(a, (((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24))) + (u32)p) + SWV_SWAP32(b, (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24))));
    }
    if (!(p->fC & 0x100)) {
        IzChunk_Relocate((u8 *)p, 1);
    }
    return IzChunk_GetData((u8 *)p);
}

u8 * HyMorphMotionData_LoadKFMM(u8 *arg0);
u8 *HyMorphMotionData_LoadKFMM(u8 *arg0) {
    void HyReportError(s32, s32);
    void IzChunk_Relocate(u8 *, s32);
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(u8 *);
    u8 *p;

    p = IzChunk_GetData(arg0);
    if (IzChunk_GetMagic((s32 *)p) == SWV_FOURCC('KFMI')) {
        if (!(*(u16 *)(p + 0xC) & 0x100)) {
            IzChunk_Relocate(p, 1);
        }
        return IzChunk_GetData(p);
    }
    HyReportError(3, 0x3D);
    return NULL;
}

f32 HyMorphMotionData_GetFrameCount(S8038F944 *arg0) {
    return (arg0->f34)->f4;
}

void fn_8038F950(void *arg0, f32 farg0) {
    typedef struct { u8 pad[0x38]; f32 m[6][9]; } Grid;
    Grid *grid = arg0;
    s32 i;
    s32 j;

    for (i = 0; i < 6; i++) {
        for (j = 0; j < 9; j++) {
            if (grid->m[i] != NULL) {
                grid->m[i][j] = farg0;
            }
        }
    }
}

f32 IzMorph_SetWeight(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    typedef struct { u8 pad[0x38]; f32 m[6][9]; } Grid;
    Grid *grid = arg0;
    f32 old = grid->m[arg1][arg2];

    grid->m[arg1][arg2] = farg0;
    return old;
}

void fn_8038F9FC(S8038F9FC *arg0, s32 arg1, s32 arg2) {
    s32 *p = &arg0->f8[arg1 - 1];

    if (p[0] == 0) {
        if (arg2 != 0) {
            arg0->f4 += 1;
        }
    } else if (arg2 == 0) {
        arg0->f4 -= 1;
    }
    p[0] = arg2;
}

void IzModel_DrawStaticMorphed(s32 arg0, s32 arg1) {
    void IzModel_DrawStatic(s32);
    extern s32 gIzMorphWork;

    gIzMorphWork = arg1;
    IzModel_DrawStatic(arg0);
    gIzMorphWork = 0;
}

void IzModel_DrawMotionMorphed(void *arg0, s32 arg1, void *arg2, f32 farg0) {
    M2C_UNK IzModel_DrawMotion(ObjRef, ObjRef, f32);
    extern s32 gIzMorphWork;

    gIzMorphWork = arg1;
    IzModel_DrawMotion(arg0, arg2, farg0);
    gIzMorphWork = 0;
}

void IzModel_DrawMotionBlendMorphed(void *arg0, s32 arg1, void *arg2, void *arg3, f32 farg0, f32 farg1, f32 farg2) {
    extern s32 gIzMorphWork;

    gIzMorphWork = arg1;
    IzModel_DrawMotionBlend(arg0, arg2, arg3, farg0, farg1, farg2);
    gIzMorphWork = 0;
}

s32 IzModel_DrawPoseMorphed(void *arg0, s32 arg1, void *arg2) {
    s32 IzModel_DrawPose(void *, void *);
    extern s32 gIzMorphWork;
    s32 ret;

    gIzMorphWork = arg1;
    ret = IzModel_DrawPose(arg0, arg2);
    gIzMorphWork = 0;
    return ret;
}

void IzChunk_Relocate(u8 *arg0, s32 arg1);

void IzChunk_RelocateTo(void *arg0, s64 arg1, s32 arg2);

s32 IzChunk_GetMagic(s32 *arg0);

u8 * IzChunk_GetData(u8 *arg0);

static u8 b0[0x400];
static u8 b1[0x80];

void IzMtx_Copy();

void IzMtx_Concat(s32 arg0, s32 arg1, s32 arg2);

void IzMtx_Translate(s32 arg0, s32 arg1);

M2C_UNK IzMtx_Scale(s32 arg0, s32 arg1);

void IzMtx_Inverse(f32 *arg0, const f32 *arg1);

M2C_UNK IzStdMemZero(M2C_UNK arg0, M2C_UNK arg1);

void IzQuat_Normalize(f32 *arg0, const f32 *arg1);

void IzQuat_ToMtx(f32 *m, const f32 *q);

void IzMtx_BillboardXZ(s32 arg0);

void IzMtx_BillboardY(void *arg0, void *arg1);

void IzMtx_BillboardZ(s32 arg0, s32 arg1);

void IzMtx_BillboardX(void *arg0, void *arg1);

void IzVu_CompilePrimBlock(void *arg0, s32 arg1, s32 arg2);

void IzVu_FreePrimBlock(void *arg0);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

  /* 0x80575974 */

#pragma force_active on
s32 gIzPoseAttachModel = 0;  /* 0x80570B38 */
S8038F9FC *gIzPoseAttachPose = 0;  /* 0x80570B3C */
u8 *gHyCurDesc = 0;  /* 0x80570B40 */

__declspec(section ".sdata") SWV_DATA_CONST s32 lbl_8056FB88 = 1;  /* 0x8056FB88 size 0x8 */

s32 gHyDescTable[128] = {0};  /* 0x8056DC40 */
