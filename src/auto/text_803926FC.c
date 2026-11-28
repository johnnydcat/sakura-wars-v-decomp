/* Functions from 0x803926FC to 0x8039593C, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
#include "revolution/gx_wgpipe.h"
#endif
/* Tex80392E38: the texture header IzTex_Split4x4 detiles (format bits at 0x20, image at 0x2C, done flag at 0x58) */
typedef struct Tex80392E38 {
    u8 p0[0x4];
    u16 f4; /* width */
    u16 f6; /* height */
    u8 p8[0x18];
    u8 f20; /* bits per pixel */
    u8 p21[0xB];
    u8 *f2C; /* the image */
    u8 p30[0x28];
    s32 f58; /* detiled */
} Tex80392E38;
/* Vtx80395254: a 24-byte vertex {position, texture coordinate, RGBA colour} drawn by HyPrimList_DrawTexVerts */
struct Vtx80395254 { f32 x, y, z, u, v; u32 color; };
/* VtxC8039544C: a 16-byte vertex {position, RGBA colour} drawn by HyPrimList_DrawColorVertsProj, HyPrimList_DrawColorVerts */
struct VtxC8039544C { f32 x, y, z; u32 color; };
/* Sprite80395690: a billboard drawn by HyPrimList_DrawSprite {centre, half size, uv rectangle, RGBA colour, rotation} */
struct Sprite80395690 { f32 x, y, z, w, h, u0, v0, u1, v1; u32 color; s32 angle; };
#include "cls/S8039289C.h"
#include "cls/S8039290C.h"
#ifdef TARGET_PC
/* PC: real GX prototypes (enum parameters as s32, u8/u16 as in the SDK) instead of implicit int declarations */
void GXLoadPosMtxImm(const f32 mtx[3][4], u32 id);
void GXSetCurrentMtx(u32 id);
void GXClearVtxDesc(void);
void GXSetVtxAttrFmt(s32 fmt, s32 attr, s32 compCnt, s32 compType, u8 shift);
void GXSetVtxDesc(s32 name, s32 type);
void GXBegin(s32 prim, s32 fmt, u16 verts);
#endif
/* structs of this unit (struct conversion, hgen) */
/* S80392C3C: first parameter of HyPrimList_Append */
typedef struct S80392C3C {
    void *f0;
    struct S80392C3C_f4 *f4;
} S80392C3C;
/* T_lbl_8056DE40: the current vertex-entry stream: its block list, the write index and the block's entry count */
typedef struct T_lbl_8056DE40 {
    S80392C3C *f0; /* the list */
    s32 f4; /* next entry */
    s32 f8;
    s32 fC; /* entries per block */
    s32 f10;
} T_lbl_8056DE40;
/* S80392D14: first parameter of IzTex_SelectTile; merged: S80392D70 */
#define S80392D14_MEMBERS \
    s32 f0; \
    u16 f4; \
    u16 f6;
typedef struct S80392D14 { S80392D14_MEMBERS } S80392D14;
/* S80395830: first parameter of HyScreenData_Copy */
#define S80395830_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S80395830 { S80395830_MEMBERS } S80395830;
/* S80395880: first parameter of HyScreenData_LoadChunk */
#define S80395880_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20;
typedef struct S80395880 { S80395880_MEMBERS } S80395880;
/* S8039592C: first parameter of fn_8039592C */
#define S8039592C_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
typedef struct S8039592C { S8039592C_MEMBERS } S8039592C;
/* S80395934: first parameter of fn_80395934 */
#define S80395934_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
typedef struct S80395934 { S80395934_MEMBERS } S80395934;
/* pointee structs (pointer analysis, s58) */
typedef struct S80392C3C_f4 S80392C3C_f4;
typedef struct T_lbl_8056EAF0 T_lbl_8056EAF0;
typedef struct T_lbl_8056E4A0 T_lbl_8056E4A0;
typedef struct T_lbl_8056E558 T_lbl_8056E558;
typedef struct T_lbl_8056DE54 T_lbl_8056DE54;
typedef struct S8039290C_f0_fC S8039290C_f0_fC;
typedef struct T_fn_8039290C_last T_fn_8039290C_last;
typedef struct T_fn_80392D14_p T_fn_80392D14_p;
typedef struct T_fn_80392D70_temp_r4 T_fn_80392D70_temp_r4;
typedef struct T_fn_803942C4_arg1_f4 T_fn_803942C4_arg1_f4;
typedef struct T_fn_803942C4_mapping T_fn_803942C4_mapping;
typedef struct T_fn_803942C4_arg1_f0 T_fn_803942C4_arg1_f0;
#define S80392C3C_f4_MEMBERS \
    s32 f0; \
    struct S80392C3C_f4 *f4; \
    s32 f8; \
    s32 fC;
struct S80392C3C_f4 { S80392C3C_f4_MEMBERS };
#define T_lbl_8056EAF0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x8]; \
    s32 f14;
struct T_lbl_8056EAF0 { T_lbl_8056EAF0_MEMBERS };
#define T_lbl_8056E4A0_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u8 p10[0x1C]; \
    s32 f2C;
struct T_lbl_8056E4A0 { T_lbl_8056E4A0_MEMBERS };
#define T_lbl_8056E558_MEMBERS \
    u8 p0[0x38]; \
    u32 f38;
struct T_lbl_8056E558 { T_lbl_8056E558_MEMBERS };
/* GXTexObj_803926FC: a GX texture object (opaque, 0x20 bytes) */
typedef struct GXTexObj_803926FC { u32 data[8]; } GXTexObj_803926FC;
typedef struct T_lbl_8056DE54 {
    u8 p0[0x8];
    GXTexObj_803926FC f8[4]; /* one per texture stage */
    s32 f88;
    s32 f8C;
    s32 f90;
    s32 f94;
    s32 f98;
} T_lbl_8056DE54;
#define S8039290C_f0_fC_MEMBERS \
    u8 p0[0x2C]; \
    u32 f2C;
struct S8039290C_f0_fC { S8039290C_f0_fC_MEMBERS };
#define T_fn_8039290C_last_MEMBERS \
    s32 f0;
struct T_fn_8039290C_last { T_fn_8039290C_last_MEMBERS };
#define T_fn_80392D14_p_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u16 f6; \
    u8 p8[0x18]; \
    u8 f20; \
    u8 p21[0xB]; \
    s32 f2C;
struct T_fn_80392D14_p { T_fn_80392D14_p_MEMBERS };
#define T_fn_80392D70_temp_r4_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u16 f6; \
    u8 p8[0x24]; \
    s32 f2C;
struct T_fn_80392D70_temp_r4 { T_fn_80392D70_temp_r4_MEMBERS };
#define T_fn_803942C4_arg1_f4_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    s32 f10; \
    u8 f14; \
    u8 p15[0x1]; \
    u16 f16;
struct T_fn_803942C4_arg1_f4 { T_fn_803942C4_arg1_f4_MEMBERS };
#define T_fn_803942C4_mapping_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_803942C4_mapping { T_fn_803942C4_mapping_MEMBERS };
#define T_fn_803942C4_arg1_f0_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u16 f6; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    u8 p20[0xC]; \
    s32 f2C;
struct T_fn_803942C4_arg1_f0 { T_fn_803942C4_arg1_f0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803942C4_arg1_2 T_fn_803942C4_arg1_2;
#define T_fn_803942C4_arg1_2_MEMBERS \
    void *f0; \
    void *f4;
struct T_fn_803942C4_arg1_2 { T_fn_803942C4_arg1_2_MEMBERS };

/* T_lbl_8056E020: the GX render state (0x400 bytes), as this unit uses it */
typedef struct T_lbl_8056E020 {
    s32 f0;
    s32 f4[16]; /* per draw pass: z-update off */
    s32 f44; /* (fn_80392A1C) */
    s32 f48; /* texture coordinate mode */
    u8 p4C[0x8];
    union { s32 f54; u8 f54_b; }; /* alpha reference (its first byte) */
    s32 f58;
    u8 p5C[0xC];
    s32 f68[16]; /* per draw pass: z-compare mode */
    u8 pA8[0x358];
} T_lbl_8056E020;
extern T_lbl_8056E020 lbl_8056E020;
extern T_lbl_8056E4A0 lbl_8056E4A0;
extern T_lbl_8056E558 lbl_8056E558;

typedef struct { s32 v[3]; } TexSetupTriple;
typedef struct { TexSetupTriple v[4]; } TexSetupTable;
typedef struct TexSetupContext { s32 stage; s32 coord; T_fn_803942C4_mapping *mapping; TexSetupTriple settings; } TexSetupContext;

/* .rodata 0x803DB500-0x803DB588 (defined below, with the functions from 0x803942C4) */
extern const TexSetupTable lbl_803DB500;
extern const TexSetupTriple lbl_803DB530;
extern const TexSetupTriple lbl_803DB53C;
extern const TexSetupTriple lbl_803DB548;
extern const s32 lbl_803DB554;
extern const TexSetupTable lbl_803DB558;

typedef struct { f32 x, y, z, u, v; u32 c; } Vertex8039318C;

extern s32 lbl_8056E500[];

typedef struct { f32 f[9]; s32 i[3]; } Params;

static inline void Params_Copy3(Params *q, const Params *p) {
    f32 f0 = p->f[0];
    f32 f1 = p->f[1];
    f32 f2 = p->f[2];
    f32 f3 = p->f[3];
    f32 f4 = p->f[4];
    f32 f5 = p->f[5];
    f32 f6 = p->f[6];
    f32 f7 = p->f[7];
    f32 f8 = p->f[8];
    s32 i0 = p->i[0];
    s32 i1 = p->i[1];
    s32 i2 = p->i[2];

    *(volatile f32 *)&q->f[0] = f0;
    *(volatile f32 *)&q->f[1] = f1;
    *(volatile f32 *)&q->f[2] = f2;
    *(volatile f32 *)&q->f[3] = f3;
    *(volatile f32 *)&q->f[4] = f4;
    *(volatile f32 *)&q->f[5] = f5;
    *(volatile f32 *)&q->f[6] = f6;
    *(volatile f32 *)&q->f[7] = f7;
    *(volatile f32 *)&q->f[8] = f8;
    *(volatile s32 *)&q->i[0] = i0;
    *&q->i[1] = i1;
    *(volatile s32 *)&q->i[2] = i2;
}

extern s32 lbl_80570B74;
extern f32 lbl_8056FBB0;
extern f32 lbl_8056FBB4;
extern f32 lbl_8056FBC0;
extern f32 lbl_80570B84;
extern f32 lbl_80570B88;

extern f32 lbl_8056FBB8;
extern f32 lbl_8056FBBC;
extern f32 lbl_8056FBC4;
extern f32 lbl_8056FBC8;
extern f32 lbl_8056DEF0[16];
extern f32 lbl_8056DF30[16];
extern u8 lbl_80570B6C;

extern const s32 lbl_803DB7A0[12];

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;

extern Color4b lbl_80570B04;
extern Color4b lbl_80570B00;

void IzScratch_Reset(void);

s32 IzScratch_Alloc(s32 arg0);


void HySetDefaultBlendMode(s32 arg0) {
    extern T_lbl_8056E020 lbl_8056E020;
    extern s32 gHyPrimBlendMode;
    gHyPrimBlendMode = arg0;
    lbl_8056E020.f44 = arg0;
}

void HySetDefaultTexFilter(s32 arg0) {
    extern T_lbl_8056E4A0 lbl_8056E4A0;
    extern s32 gHyPrimTexFilter;
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    lbl_8056E4A0.f2C = arg0;
    IzRState_Invalidate(1);
    gHyPrimTexFilter = arg0;
}

void HySetDefaultTexWrap(s32 arg0) {
    extern T_lbl_8056E020 lbl_8056E020;
    extern s64 gHyPrimTexWrap;
    s32 var_r4;

    if (arg0 == 0) {
        var_r4 = 0;
    } else if (arg0 == 1) {
        var_r4 = 1;
    } else if (arg0 == 2) {
        var_r4 = 2;
    } else if (arg0 == 3) {
        var_r4 = 3;
    } else {
        return;
    }
    lbl_8056E020.f48 = var_r4;
    gHyPrimTexWrap = var_r4;
}

void HySetDefaultTexWrap64(s64 arg0) {
    extern T_lbl_8056E020 lbl_8056E020;
    extern s64 gHyPrimTexWrap;
    s32 var_r4;

    if (arg0 == 0) {
        var_r4 = 0;
    } else if (arg0 == 1) {
        var_r4 = 1;
    } else if (arg0 == 2) {
        var_r4 = 2;
    } else if (arg0 == 3) {
        var_r4 = 3;
    } else {
        return;
    }
    lbl_8056E020.f48 = var_r4;
    gHyPrimTexWrap = var_r4;
}

s32 HyPrimList_AddState(s32 arg0, s32 arg1, s64 arg2);

void HyPrimList_SetZMode(s32 arg0, s32 arg1) {
    extern s32 gHyPrimZMode;
    gHyPrimZMode = arg1;
    HyPrimList_AddState(arg0, 9, arg1);
}

void HyPrimList_SetBlendMode(s32 arg0, s32 arg1) {
    extern s32 gHyPrimBlendMode;
    gHyPrimBlendMode = arg1;
    HyPrimList_AddState(arg0, 3, arg1);
}

void HyPrimList_SetTexFilter(s32 arg0, s32 arg1) {
    extern s32 gHyPrimTexFilter;
    gHyPrimTexFilter = arg1;
    HyPrimList_AddState(arg0, 5, arg1);
}

void HyPrimList_SetTexWrap(s32 arg0, s32 arg1) {
    extern s64 gHyPrimTexWrap;
    s64 value = arg1;

    gHyPrimTexWrap = value;
    HyPrimList_AddState(arg0, 4, value);
}

void HySetRenderPass(s32 arg0) {
    extern s32 gHyRenderPass;
    gHyRenderPass = arg0;
}


s32 HyIsRenderPass(s32 arg0) {
    extern s32 gHyRenderPass;

    if (gHyRenderPass == 3) {
        return 1;
    }
    return arg0 == gHyRenderPass;
}

void HyPrimList_Init(S8039289C *arg0, s32 arg1, s32 arg2) {
    extern void fn_803A1938(void);

    if (arg0 != NULL) {
        fn_803A1938();
        arg0->f0 = 0;
        arg0->f4 = 0;
        arg0->f8 = arg1;
        arg0->fC = 1;
        arg0->f14 = 1;
        arg0->f10 = arg2;
    }
}

void fn_80392908(void) {

}

void HyPrimList_Draw(S8039290C *arg0, void *arg1) {
    s32 HyIsRenderPass(s32);
    M2C_UNK GXSetChanCtrl();
    s32 IzRender_GetTexListEntry(u32);
    void HyPrimList_SetupRender(S8039290C *, s32, s32, s32);
    void HyPrim_SetupTev(T_fn_803942C4_arg1_2 *);
    void HyPrimList_ApplyState(s32 *);
    void HyPrimList_DrawTexVertsProj(s32, struct Vtx80395254 *, u32);
    void HyPrimList_DrawTexVerts(S8039290C *, struct Vtx80395254 *, s32);
    void HyPrimList_DrawColorVertsProj(S8039290C *, struct VtxC8039544C *, u32);
    void HyPrimList_DrawColorVerts(S8039290C *, struct VtxC8039544C *, u32);
    void HyPrimList_DrawSprite(S8039290C *, struct Sprite80395690 *, f32 *);
    void IzTex_SelectTile(S80392D14 *, void **, s32);
    void IzTex_RestoreTile(S80392D14 *, void **);
    s32 IzTex_Split4x4(Tex80392E38 *);
#ifdef TARGET_PC
    void swv_gfx_text_outline(int); /* PORT platform/gfx: text edges */
#endif
    extern SWV_DATA_CONST s32 lbl_8056FB94;
    extern s32 lbl_80570B74;
    
    u8 sp8[8];
    s32 primary, secondary;
    u32 last, current;
    s32 active;
    S8039290C_f0 *node;
    void *out;

    if (lbl_8056FB94 != 0 && HyIsRenderPass(arg0->f10) != 0) {
        primary = -1;
        secondary = -1;
        switch (arg0->f8) {
        case 3:
            primary = 0;
            secondary = 1;
            break;
        case 4:
            primary = 0;
            secondary = 0;
            break;
        case 2:
            primary = 1;
            secondary = 0;
            break;
        case 1:
            primary = 1;
            secondary = 1;
            break;
        case 0x13:
            primary = 1;
            secondary = 1;
            break;
        case 5:
            primary = 1;
            secondary = 1;
            break;
        }
        if (primary == -1) {
            return;
        }
        GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
        last = 0;
        current = 0;
        active = 1;
        if (secondary != 0) {
            current = IzRender_GetTexListEntry(0);
        }
        node = ((void *)arg0->f0);
        arg1 = arg1 ? arg1 : (lbl_803DB7A0);
        out = arg1;
        if (primary == 0) {
            lbl_80570B74 = (s32) arg1;
            out = ((s32 *)lbl_803DB7A0);
        }
        HyPrimList_SetupRender(arg0, primary, secondary, (s32) out);
        while (node != NULL) {
            switch (node->f0) {
            case 1:
                if (active != 0) {
                    last = current;
                    active = 0;
                    HyPrim_SetupTev((T_fn_803942C4_arg1_2 *)last);
                }
                if (primary != 0) {
                    HyPrimList_DrawTexVerts(arg0, (struct Vtx80395254 *)node->fC, node->f8);
                } else {
                    HyPrimList_DrawTexVertsProj((s32) arg0, (struct Vtx80395254 *) node->fC, node->f8);
                }
                break;
            case 2:
                if (active != 0) {
                    last = current;
                    active = 0;
                    HyPrim_SetupTev((T_fn_803942C4_arg1_2 *)last);
                }
                if (primary != 0) {
                    HyPrimList_DrawColorVerts(arg0, (struct VtxC8039544C *) node->fC, node->f8);
                } else {
                    HyPrimList_DrawColorVertsProj(arg0, (struct VtxC8039544C *) node->fC, node->f8);
                }
                break;
            case 3: {
                S8039290C_f0_fC *part = node->fC;
                current = IzRender_GetTexListEntry(part->f2C);
                if (active != 0 || last != current) {
                    last = current;
                    active = 0;
                    HyPrim_SetupTev((T_fn_803942C4_arg1_2 *)last);
                }
                HyPrimList_DrawSprite(arg0, (struct Sprite80395690 *) part, (f32 *) out);
                break;
            }
            case 6:
                current = IzRender_GetTexListEntry((u32) node->fC);
                if (last != current) {
                    active = 1;
                }
                break;
            case 8:
                if (active != 0) {
                    last = current;
                    active = 0;
                }
                ((s32 (*)(void *, s32)) IzTex_Split4x4)((void *) ((T_fn_8039290C_last *)((void *) last))->f0, (s32) node->fC);
                ((void (*)(void *, void *, void *, s32)) IzTex_SelectTile)(sp8, (void *) last, node->fC, node->f8);
                HyPrim_SetupTev((T_fn_803942C4_arg1_2 *)last);
                ((void (*)(void *, void *)) IzTex_RestoreTile)(sp8, (void *) last);
                break;
            case 7:
                HyPrimList_ApplyState((s32 *) node);
                active = 1;
                break;
#ifdef TARGET_PC
            case 0x59: /* PC (HyPrimList_AddTextEdge_PC): the text quads that follow are outline copies, or not */
                swv_gfx_text_outline(node->f8);
                break;
            case 0x58: { /* PC (HyPrimList_AddStitchTile_PC): like case 8, with a stitched copy of the tile as the image */
                T_fn_80392D14_p *img;
                s32 data;
                u16 w, h;
                if (active != 0) {
                    last = current;
                    active = 0;
                }
                if (last == 0) break;
                if (node->fC == NULL) { /* back to the texture's own image */
                    HyPrim_SetupTev((T_fn_803942C4_arg1_2 *)last);
                    break;
                }
                img = *(T_fn_80392D14_p **) last;
                data = img->f2C;
                w = img->f4;
                h = img->f6;
                img->f2C = (s32) node->fC;
                img->f4 = (u16) ((u32) node->f8 >> 16);
                img->f6 = (u16) node->f8;
                HyPrim_SetupTev((T_fn_803942C4_arg1_2 *)last);
                img->f2C = data;
                img->f4 = w;
                img->f6 = h;
                break;
            }
#endif
            }
            node = node->f4;
        }
    }
}

#ifdef TARGET_PC
void * HyPrimList_AllocMem(s32 arg0) { /* PC: callers read r3 */
#else
void HyPrimList_AllocMem(s32 arg0) {
#endif
    void *IzDispBuf_Alloc(s32, s32);

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzDispBuf_Alloc(arg0, 0); /* PC: the PPC returned its r3 */
#else
    IzDispBuf_Alloc(arg0, 0);
#endif
}

void *HyPrimList_NewCmd(s32 arg0) {
    S80392C3C_f4 *p;

    p = ((void *(*)(s32))HyPrimList_AllocMem)(0x10);
    p->f4 = 0;
    p->f0 = arg0;
    p->f8 = 0;
    p->fC = 0;
    return p;
}

void HyPrimList_Append(S80392C3C *arg0, S80392C3C_f4 *arg1) {
    if (arg0->f0 == NULL) {
        arg0->f0 = arg1;
        arg0->f4 = arg1;
        return;
    }
    arg0->f4->f4 = arg1;
    arg0->f4 = arg1;
}

s32 HyPrimList_AddTexture(s32 arg0, s32 arg1) {
    void *HyPrimList_NewCmd(s32);
    S80392C3C_f4 *p;

    p = HyPrimList_NewCmd(6);
    p->fC = arg1;
    HyPrimList_Append((void *)arg0, p);
    return 1;
}

s32 HyPrimList_AddTextureTile(s32 arg0, s32 arg1, s32 arg2) {
    void *HyPrimList_NewCmd(s32);
    S80392C3C_f4 *p;

    p = HyPrimList_NewCmd(8);
    p->fC = arg1;
    p->f8 = arg2;
    HyPrimList_Append((void *)arg0, p);
    return 1;
}

#ifdef TARGET_PC
/* PC: binds `image`, a w x h copy of a tile of the current texture that carries a border of the neighbouring
   tiles' texels (PORT platform/gfx/src/stitch.cpp; made by DivCg_Draw), in place of HyPrimList_AddTextureTile.
   image = NULL binds the texture's own image again. */
s32 HyPrimList_AddStitchTile_PC(s32 arg0, const u8 *image, s32 w, s32 h) {
    void *HyPrimList_NewCmd(s32);
    S80392C3C_f4 *p;

    p = HyPrimList_NewCmd(0x58);
    p->fC = (s32) image;
    p->f8 = (w << 16) | h;
    HyPrimList_Append((void *)arg0, p);
    return 1;
}

/* PC: a node that tells the port's GX bridge whether the text quads after it are copies of an outline style
   (1) or not (0) (PORT platform/gfx: text edges; made by GnuText_AddQuads_PC). Draws nothing. */
s32 HyPrimList_AddTextEdge_PC(s32 arg0, s32 outline) {
    void *HyPrimList_NewCmd(s32);
    S80392C3C_f4 *p;

    p = HyPrimList_NewCmd(0x59);
    p->f8 = outline;
    HyPrimList_Append((void *)arg0, p);
    return 1;
}
#endif

void IzTex_SelectTile(S80392D14 *arg0, void **arg1, s32 arg2);
void IzTex_SelectTile(S80392D14 *arg0, void **arg1, s32 arg2) {
    u16 w;
    u16 h;
    T_fn_80392D14_p *p;

    p = *arg1;
    arg0->f0 = p->f2C;
    arg0->f4 = p->f4;
    arg0->f6 = p->f6;
    w = (u32)p->f4 >> 2;
    p->f4 = w;
    h = (u32)p->f6 >> 2;
    p->f6 = h;
    p->f2C += arg2 * (p->f20 * (w * h) / 8);
}

void IzTex_RestoreTile(S80392D14 *arg0, void **arg1);
void IzTex_RestoreTile(S80392D14 *arg0, void **arg1) {
    T_fn_80392D70_temp_r4 *temp_r4;

    temp_r4 = *arg1;
    temp_r4->f2C = (s32) arg0->f0;
    temp_r4->f4 = (u16) arg0->f4;
    temp_r4->f6 = (u16) arg0->f6;
}

s32 IzTex_TileOffset(u32 arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4) {
    u32 mask;
    if (arg0 == 8) {
        return (((arg3 >> 3) + (arg4 >> 2) * ((arg1 + 7) >> 3)) << 5) + ((arg3 & 7) + ((arg4 & 3) << 3));
    }
    if (arg0 == 4) {
        return (((arg3 >> 3) + (arg4 >> 3) * ((arg1 + 7) >> 3)) << 5) + (((arg3 >> 1) & 3) + ((arg4 & 7) << 2));
    }
    mask = arg3 & 3;
    arg3 = (((arg4 >> 2) * ((arg1 + 3) >> 2) + (arg3 >> 2)) << 4) + (mask + ((arg4 & 3) << 2));
    return arg3 * (arg0 >> 3);
}

extern s32 lbl_80570B70;

s32 IzTex_Split4x4(Tex80392E38 *arg0);
s32 IzTex_Split4x4(Tex80392E38 *arg0) {
 M2C_UNK memcpy(); void DCFlushRange(void *,u32);
 u32 so; u32 sy,y,x; s32 step,bpp; u32 w,h,i; s32 size,rowSize; u32 sx,syb; u8 *src,*dst; u16 fullHeight,fullWidth; u8 fmt;
 if (arg0->f58!=0) return 0;
 fmt=arg0->f20; fullWidth=arg0->f4; fullHeight=arg0->f6; arg0->f58=1; step=8/fmt;
 w=(u32)fullWidth>>2; h=(u32)fullHeight>>2;
 if(step<=0)step=1; bpp=fmt>>3; if(bpp<=0)bpp=1;
 size=fullWidth * fullHeight * fmt/8;
 rowSize=(u32)(w*h*fmt)>>3;
 IzScratch_Reset(); dst=(u8*)IzScratch_Alloc(size); lbl_80570B70=(s32)dst; src=arg0->f2C;
 for(i=0;i<16;i++){sx=w*(i&3);syb=h*(i>>2);
 for(y=0;y<h;y++){sy=syb+y;for(x=0;x<w;x+=step){
 u32 d;
 so=IzTex_TileOffset(arg0->f20,arg0->f4,arg0->f6,sx+x,sy);
 d=IzTex_TileOffset(arg0->f20,w,h,x,y);
 {s32 k; for(k=0;k<bpp;k++) dst[d+k]=src[so+k];}
 }}dst+=rowSize;}
 memcpy(src,lbl_80570B70,size);DCFlushRange(src,size);return 0;
}

s32 HyPrimList_AddState(s32 arg0, s32 arg1, s64 arg2) {
    void *HyPrimList_NewCmd(s32);
    S80392C3C_f4 *p;

    p = HyPrimList_NewCmd(7);
    p->f8 = arg1;
    p->fC = arg2;
    HyPrimList_Append((void *)arg0, p);
    return 1;
}

s32 HyPrimList_AddData(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *HyPrimList_NewCmd(s32);
    void IzStdMemcpy();
    s32 size;
    S80392C3C_f4 *p;

    size = arg3 * arg2;
    p = HyPrimList_NewCmd(arg4);
    p->f4 = 0;
    p->f8 = arg2;
    p->fC = (s32)(((void *(*)(s32))HyPrimList_AllocMem)(size));
    if (p == NULL || ((void *)p->fC) == NULL) {
        return 0;
    }
    if (arg1 != NULL) {
        IzStdMemcpy(((void *)p->fC), arg1, size);
    }
    HyPrimList_Append(arg0, p);
    return 1;
}

void HyPrimList_AddTexVerts(M2C_UNK arg0, Vertex8039318C *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK HyPrimList_AddTexVertsMtx(M2C_UNK, Vertex8039318C *, M2C_UNK, M2C_UNK, M2C_UNK);
    HyPrimList_AddTexVertsMtx(arg0, arg1, arg2, arg3, 0);
}

void HyPrimList_AddColorVerts(M2C_UNK arg0, const struct VtxC8039544C *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK HyPrimList_AddColorVertsMtx(M2C_UNK, const struct VtxC8039544C *, M2C_UNK, M2C_UNK, M2C_UNK);
    HyPrimList_AddColorVertsMtx(arg0, arg1, arg2, arg3, 0);
}

void HyPrimList_AddSprites(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK HyPrimList_AddSpritesMtx();
    HyPrimList_AddSpritesMtx(arg0, arg1, arg2, 0);
}

void HyPrimList_AddFlatVerts(s32 arg0, const struct VtxC8039544C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK HyPrimList_AddFlatVertsMtx(s32, const struct VtxC8039544C *, s32, s32, s32, s32);

    HyPrimList_AddFlatVertsMtx(arg0, arg1, arg2, arg3, arg4, 0);
}

s32 HyPrimList_AddTexVertsMtx(s32 arg0, Vertex8039318C *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 HyPrimList_AddTexVertsMtx(s32 arg0, Vertex8039318C *arg1, s32 arg2, s32 arg3, s32 arg4) {
   M2C_UNK IzMtx_MultVec();
  Vertex8039318C *dst; Vertex8039318C *src; s32 total; s32 k; s32 i; s32 j;
 f32 v[3]; Vertex8039318C buf[256];
 total=0;
 if(arg4==0) {
 for(k=0;k<arg2;k+=arg3) { total+=HyPrimList_AddData((void *)arg0,(void *)arg1,arg3,0x18,1); arg1+=arg3; }
 } else if(arg3<256) {
 for(i=0;i<arg2;i+=arg3) {
 dst=buf;
 for(j=0;j<arg3;j++) {
 src=&arg1[i+j];
 { f32 z; f32 y; f32 x; volatile f32 *out=v; x=src->x; y=src->y; z=src->z; out[0]=x; out[1]=y; out[2]=z; } /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
 IzMtx_MultVec(v,arg4,v);
 dst->x=v[0]; dst->y=v[1]; dst->z=v[2]; dst->u=src->u; dst->v=src->v; dst->c=src->c; dst++;
 }
 total+=HyPrimList_AddData((void *)arg0,buf,arg3,sizeof(Vertex8039318C),1);
 }
 }
 return total;
}

s32 HyPrimList_AddColorVertsMtx(s32 arg0, const struct VtxC8039544C *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 HyPrimList_AddColorVertsMtx(s32 arg0, const struct VtxC8039544C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    typedef struct VtxC8039544C V;
    M2C_UNK IzMtx_MultVec();
    s32 i;
    s32 total;
    const V *src;
    s32 k;
    s32 j;
    f32 v[3];
    V buf[256];

    total = 0;
    if (arg4 == 0) {
        for (i = 0; i < arg2; i += arg3) {
            total += HyPrimList_AddData((void *)arg0, (void *)arg1, arg3, 0x10, 2);
            arg1 += arg3;
        }
    } else if (arg3 < 0x100) {
        for (k = 0; k < arg2; k += arg3) {
            for (j = 0; j < arg3; j++) {
                src = &arg1[k + j];
                {
                    f32 z, y, x;
                    volatile f32 *out = v;
                    x = src->x;
                    y = src->y;
                    z = src->z;
                    out[0] = x; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
                    v[1] = y;
                    out[2] = z;
                }
                IzMtx_MultVec(v, arg4, v);
                buf[j].x = v[0];
                buf[j].y = v[1];
                buf[j].z = v[2];
                buf[j].color = src->color;
            }
            total += HyPrimList_AddData((void *)arg0, buf, arg3, 0x10, 2);
        }
    }
    return total;
}
M2C_UNK HyPrimList_AddSpritesMtx(s32 arg0, Params *arg1, s32 arg2, s32 arg3);
M2C_UNK HyPrimList_AddSpritesMtx(s32 arg0, Params *arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzMtx_MultVec();
    Params tmp;
    Params *p;
    s32 sum;
    s32 i;

    p = arg1;
    sum = 0;
    for (i = 0; i < arg2; i++) {
        Params_Copy3(&tmp, p);
        if (arg3 != 0) {
            IzMtx_MultVec((f32 *) &tmp, arg3, (f32 *) arg1);
        }
        sum += HyPrimList_AddData((void *) arg0, &tmp, 1, 0x30, 3);
        p++;
    }
    return sum;
}

s32 HyPrimList_AddFlatVertsMtx(s32 arg0, const struct VtxC8039544C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 HyPrimList_AddFlatVertsMtx(s32 arg0, const struct VtxC8039544C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK IzMtx_MultVec();
    f32 vec[3];
    struct VtxC8039544C buf[256];
    struct VtxC8039544C *q;
    s32 total;
    s32 i;
    s32 j;
    f32 z;
    f32 y;
    f32 x;

    total = 0;
    if (arg3 < 0x100) {
        for (i = 0; i < arg2; i += arg3) {
            q = buf;
            for (j = 0; j < arg3; j++) {
                s32 k = i + j;

                x = arg1[k].x;
                y = arg1[k].y;
                z = arg1[k].z;
                {
                volatile f32 *out = vec;
                out[0] = x; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
                vec[1] = y;
                out[2] = z;
                }
                if (arg5 != 0) {
                    IzMtx_MultVec(vec, arg5, vec);
                }
                q->x = vec[0];
                q->y = vec[1];
                q->z = vec[2];
                q->color = arg4;
                q++;
            }
            total += HyPrimList_AddData((void *) arg0, buf, arg3, 0x10, 2);
        }
    }
    return total;
}

s32 HyPrimBatch_Begin(S80392C3C *arg0, s32 arg1) {
    extern T_lbl_8056DE40 gHyPrimBatch;

    gHyPrimBatch.f0 = arg0;
    gHyPrimBatch.f4 = 0;
    gHyPrimBatch.fC = arg1;
    return 1;
}

s32 HyPrimBatch_BeginNoSize(S80392C3C *arg0) {
    extern T_lbl_8056DE40 gHyPrimBatch;

    gHyPrimBatch.f0 = arg0;
    gHyPrimBatch.f4 = 0;
    gHyPrimBatch.fC = 0;
    return 1;
}

s32 HyPrimBatch_AddVertex(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e) {
    typedef struct {
        f32 a, b, c, d, e;
        s32 f;
    } Entry;
    extern T_lbl_8056DE40 gHyPrimBatch;
    T_lbl_8056DE40 *state = &gHyPrimBatch;
    Entry *entry;

    if (state->f4 == 0) {
        HyPrimList_AddData(state->f0, NULL, state->fC, sizeof(Entry), 1);
    }
    entry = (Entry *) state->f0->f4->fC + state->f4;
    entry->a = a;
    entry->b = b;
    entry->c = c;
    entry->d = d;
    entry->e = e;
    entry->f = arg0;
    state->f4++;
    if (state->f4 >= state->fC) {
        state->f4 = 0;
    }
    return 1;
}

void HyPrimBatch_AddVertexMtx(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    M2C_UNK HyPrimBatch_AddVertex(s32, f32, f32, f32, f32, f32);
    M2C_UNK IzMtx_MultVec();
    f32 vec[3];

    vec[0] = farg0;
    vec[1] = farg1;
    vec[2] = farg2;
    IzMtx_MultVec(vec, arg1, vec);
    HyPrimBatch_AddVertex(arg0, vec[0], vec[1], vec[2], farg3, farg4);
}

s32 HyPrimBatch_AddSprite(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7, f32 farg8) {
    M2C_UNK HyPrimList_AddSpritesMtx(s32, Params *, s32, s32);
    extern T_lbl_8056DE40 gHyPrimBatch;
    Params params;

    params.i[0] = arg0;
    params.i[1] = arg1;
    params.i[2] = arg2;
    params.f[0] = farg0;
    params.f[1] = farg1;
    params.f[2] = farg2;
    params.f[3] = farg3;
    params.f[4] = farg4;
    params.f[5] = farg5;
    params.f[6] = farg6;
    params.f[7] = farg7;
    params.f[8] = farg8;
    HyPrimList_AddSpritesMtx((s32)gHyPrimBatch.f0, &params, 1, 0);
    return 1;
}

s32 fn_803937F0(void) {
    return 1;
}

s32 fn_803937F8(void) {
    return 1;
}

void HyPrim_SetZMode(s32 arg0) {
    M2C_UNK HySetZMode(s32);

    switch (arg0) {
    case 0:
        HySetZMode(0);
        return;
    case 1:
        HySetZMode(1);
        return;
    case 2:
        HySetZMode(2);
        return;
    }
}

void fn_80393838(void) {
    extern T_lbl_8056DE54 lbl_8056DE54;

    lbl_8056DE54.f98 = 1;
}

void HySetBlendMode(s32 arg0) {
    extern T_lbl_8056DE54 lbl_8056DE54;
    extern s32 lbl_8056FB98;
    extern s32 lbl_80570B78;
    extern s32 lbl_8056FB9C;
    M2C_UNK GXSetBlendMode(s32, s32, s32, s32);

    lbl_8056DE54.f98 = arg0;
    switch (arg0) {
    case 1:
        GXSetBlendMode(1, 0, 0, 0);
        break;
    case 2:
        GXSetBlendMode(1, 1, 0, 0);
        break;
    case 3:
        GXSetBlendMode(1, 4, 5, 0);
        break;
    case 4:
        GXSetBlendMode(1, 4, 1, 0);
        break;
    case 5:
        GXSetBlendMode(lbl_8056FB98, lbl_80570B78, lbl_8056FB9C, 0);
        break;
    case 6:
        GXSetBlendMode(1, 1, 1, 0);
        break;
    case 7:
        GXSetBlendMode(1, 5, 5, 0);
        break;
    default:
        GXSetBlendMode(1, 4, 5, 0);
        break;
    }
}

void HySetTexFilter(s32 arg0) {
    extern T_lbl_8056DE54 lbl_8056DE54;
    M2C_UNK GXInitTexObjFilter(GXTexObj_803926FC *, s32, s32);
    M2C_UNK GXLoadTexObj(GXTexObj_803926FC *, M2C_UNK);
    T_lbl_8056DE54 *base;
    GXTexObj_803926FC *p;
    GXTexObj_803926FC *q;
    s32 a;
    s32 b;
    u32 i;

    a = 1;
    b = 1;
    switch (arg0) {
    case 0:
        a = 0;
        b = 0;
        break;
    case 1:
        a = 1;
        b = 1;
        break;
    case 2:
        a = 1;
        b = 1;
        break;
    case 3:
        a = 1;
        b = 1;
        break;
    }
    base = &lbl_8056DE54;
    i = 0;
    p = base->f8;
    q = p;
    for (; i < ((u32)base->f90); i++) {
        GXInitTexObjFilter(p, a, b);
        GXLoadTexObj(q, i);
        p++;
        q++;
    }
}

void HySetTexWrap(s32 arg0) {
    extern T_lbl_8056DE54 lbl_8056DE54;
    M2C_UNK GXInitTexObjWrapMode(GXTexObj_803926FC *, s32, s32);
    M2C_UNK GXLoadTexObj(GXTexObj_803926FC *, M2C_UNK);
    T_lbl_8056DE54 *base;
    GXTexObj_803926FC *p;
    GXTexObj_803926FC *q;
    s32 a;
    s32 b;
    u32 i;

    a = 1;
    b = 1;
    switch (arg0) {
    case 0:
        a = 1;
        b = 1;
        break;
    case 1:
        a = 0;
        b = 1;
        break;
    case 2:
        a = 1;
        b = 0;
        break;
    case 3:
        a = 0;
        b = 0;
        break;
    }
    base = &lbl_8056DE54;
    i = 0;
    p = base->f8;
    q = p;
    for (; i < ((u32)base->f90); i++) {
        GXInitTexObjWrapMode(p, a, b);
        GXLoadTexObj(q, i);
        p++;
        q++;
    }
}

void HySetCullMode(s32 arg0) {
    M2C_UNK GXSetCullMode(s32);

    switch (arg0) {
    case 0:
        GXSetCullMode(0);
        return;
    case 1:
        GXSetCullMode(0);
        return;
    case 2:
        GXSetCullMode(0);
        return;
    }
}

M2C_UNK HySetZMode(s32 arg0);
M2C_UNK HySetZMode(s32 arg0) {
    void GXSetZMode(s32, s32, s32);
    void GXSetAlphaCompare(s32, s32, s32, s32, s32);
    void GXSetZCompLoc(s32);
    extern T_lbl_8056E020 lbl_8056E020;
    T_lbl_8056E020 *p = &lbl_8056E020;

    GXSetZMode((u8) p->f68[arg0], 3, (u8) (p->f4[arg0] == 0));
    switch (arg0) {
    case 0:
        GXSetAlphaCompare(7, 0, 0, 7, 0);
        GXSetZCompLoc(1);
        break;
    case 1:
        GXSetAlphaCompare(6, p->f54_b, 0, 7, 0);
        GXSetZCompLoc(0);
        break;
    case 2:
        GXSetAlphaCompare(4, 8, 0, 7, 0);
        GXSetZCompLoc(0);
        break;
    }
}

void HyTev_Reset(void) {
    extern T_lbl_8056DE54 lbl_8056DE54;

    lbl_8056DE54.f88 = 0;
    lbl_8056DE54.f8C = 0;
    lbl_8056DE54.f90 = 0;
    lbl_8056DE54.f94 = 0;
}

s32 fn_80393BFC(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

s32 fn_80393C04(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

s32 fn_80393C0C(s32 arg0, s32 arg1) {
    return arg0 + arg1;
}

s32 fn_80393C14(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK GXSetTevColorIn(s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevAlphaIn(s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
    M2C_UNK GXSetTevKColorSel(s32, s32);
    M2C_UNK GXSetTevSwapMode(s32, s32, s32);
    extern T_lbl_8056DE54 lbl_8056DE54;
    s32 result;
    GXSetTevSwapMode(arg0, 0, 0);
    if (lbl_8056DE54.f88 == 0) {
        GXSetTevColorIn(arg0, 0xF, 0xC, arg2, 0xF);
        GXSetTevAlphaIn(arg0, 7, 6, arg4, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    } else if (arg1 == 0x80) {
        GXSetTevColorIn(arg0, 0, arg2, arg3, 0xF);
        GXSetTevAlphaIn(arg0, 7, 0, 6, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    } else if (arg1 == 0x40) {
        GXSetTevKColorSel(arg0, 0x13);
        GXSetTevColorIn(arg0, 0, arg2, 0xE, 0xF);
        GXSetTevAlphaIn(arg0, 7, 0, arg4, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    } else if (arg1 == 0x20) {
        GXSetTevColorIn(arg0, arg2, 0, 0xD, 0xF);
        GXSetTevAlphaIn(arg0, 7, 0, arg4, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    } else {
        GXSetTevColorIn(arg0, 0, arg2, arg3, 0xF);
        GXSetTevAlphaIn(arg0, 7, 0, 6, 7);
        GXSetTevColorOp(arg0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(arg0, 0, 0, 0, 1, 0);
        result = 1;
        fn_80393BFC(arg0, 1);
    }
    return result;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_80393EFC(void) {
    s32 fn_80393BFC(s32, s32);
    M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    extern T_lbl_8056DE54 lbl_8056DE54;
    extern s32 lbl_8056FB90;
    extern s32 lbl_8056FBA4;
    extern u8 lbl_8056FBA0;
    T_lbl_8056DE54 *base;
    s32 value;
    s32 temp;

    value = 0;
    if ((u32)lbl_8056FB90 > 1) value = lbl_8056FBA4;
    base = &lbl_8056DE54;
    temp = fn_80393BFC(0, base->f94);
    GXSetTevOrder(temp, 0xFF, 0xFF, 4);
    GXSetTevSwapMode(temp, 0, 0);
    if (base->f88 != 0) {
        GXSetTevColorIn(temp, 0xF, 0xA, 0, 0xF);
        GXSetTevAlphaIn(temp, 7, 5, 0, 7);
    } else {
        GXSetTevColorIn(temp, 0xF, 0xA, 0xC, 0xF);
        GXSetTevAlphaIn(temp, 7, 5, 6, 7);
    }
    GXSetTevColorOp(temp, 0, 0, value, lbl_8056FBA0, 0);
    GXSetTevAlphaOp(temp, 0, 0, 0, 1, 0);
    base = &lbl_8056DE54;
    base->f94 += 1;
    if (base->f98 == 5) {
        value = fn_80393BFC(0, base->f94);
        GXSetTevOrder(value, 0xFF, 0xFF, 0xFF);
        GXSetTevSwapMode(value, 0, 0);
        GXSetTevColorIn(value, 0xF, 0, 1, 0xF);
        GXSetTevAlphaIn(value, 7, 6, 0, 7);
        GXSetTevColorOp(value, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(value, 0, 0, 0, 1, 0);
    base->f94 += 1;
    }
}
#pragma global_optimizer reset

void fn_803940E4(void) {
    M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    extern T_lbl_8056DE54 lbl_8056DE54;
    extern SWV_DATA_CONST s32 lbl_80570B7C;
    extern s32 lbl_80570B80;
    s32 temp_r30;
    T_lbl_8056DE54 *base;

    if (lbl_80570B7C != 0) {
        base = &lbl_8056DE54;
        temp_r30 = fn_80393BFC(0, base->f94);
        GXSetTevOrder(temp_r30, 0xFF, 0xFF, 0xFF);
        GXSetTevSwapMode(temp_r30, 0, 0);
        GXSetTevColorIn(temp_r30, 0xF, 0, 0, 0xF);
        GXSetTevAlphaIn(temp_r30, 7, 6, 0, 7);
        GXSetTevColorOp(temp_r30, 0, 0, lbl_80570B80, 1, 0);
        GXSetTevAlphaOp(temp_r30, 0, 0, 0, 1, 0);
        base->f94 += 1;
    }
}

void fn_803941C8(void) {
    M2C_UNK GXSetTevColorIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    extern T_lbl_8056DE54 lbl_8056DE54;
    extern SWV_DATA_CONST s32 lbl_8056FBA8;
    extern Color4b lbl_80570B00;
#ifdef TARGET_PC
    M2C_UNK GXSetTevColor(M2C_UNK, Color4b); /* GXColor by value */
#else
    M2C_UNK GXSetTevColor(M2C_UNK, Color4b *);
#endif
    Color4b sp8;
    T_lbl_8056DE54 *base;
    s32 temp_r30;

    if (lbl_8056FBA8 != 0) {
        base = &lbl_8056DE54;
        temp_r30 = fn_80393BFC(0, base->f94);
        sp8 = lbl_80570B00;
#ifdef TARGET_PC
        GXSetTevColor(2, sp8);
#else
        GXSetTevColor(2, &sp8);
#endif
        GXSetTevSwapMode(temp_r30, 0, 0);
        GXSetTevOrder(temp_r30, 0xFF, 0xFF, 0xFF);
        GXSetTevColorIn(temp_r30, 0xF, 4, 0, 0xF);
        GXSetTevAlphaIn(temp_r30, 7, 2, 0, 7);
        GXSetTevColorOp(temp_r30, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(temp_r30, 0, 0, 0, 1, 0);
        base->f94 += 1;
    }
}

void HyPrimList_SetupRender(S8039290C *arg0, s32 arg1, s32 arg2, s32 arg3);

void HyPrim_SetupTev(T_fn_803942C4_arg1_2 *arg0);

void HyPrimList_ApplyState(s32 *arg0);

void HyPrimList_DrawTexVertsProj(s32 arg0, struct Vtx80395254 *arg1, u32 arg2);

void HyPrimList_DrawTexVerts(S8039290C *arg0, struct Vtx80395254 *vertices, s32 arg2);

void HyPrimList_DrawColorVertsProj(S8039290C *arg0, struct VtxC8039544C *arg1, u32 arg2);

void HyPrimList_DrawColorVerts(S8039290C *arg0, struct VtxC8039544C *arg1, u32 arg2);

void HyPrimList_DrawSprite(S8039290C *arg0, struct Sprite80395690 *arg1, f32 *arg2);

s32 IzScreenFx_SetupTevStage(s32 arg0, s32 arg1);

s32 IzChunk_GetMagic(s32 *arg0);

u8 * IzChunk_GetData(u8 *arg0);

M2C_UNK IzRState_Invalidate(M2C_UNK arg0);

void * IzVideo_GetRenderMode(void);

void IzFog_Apply(void);

void IzMtx_ClearTrans(void *arg0);

void IzMtx_Inverse(f32 *arg0, const f32 *arg1);

M2C_UNK IzMtx_MultVec(f32 *arg0, s32 mtx, f32 *arg2);

void IzMtx_MultVecArray(f32 (*arg0)[4], s32 arg1, f32 (*arg2)[4], s32 arg3);

void IzMtx_CopyRotZ(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK IzStdMemZero(M2C_UNK arg0, M2C_UNK arg1);

#ifdef TARGET_PC
void IzStdMemcpy(void *, const void *, u32);
#else
void IzStdMemcpy(void);
#endif

s32 IzRender_GetTexListEntry(u32 arg0);

void * IzDispBuf_Alloc(s32 arg0, s32 arg1);

void fn_803A1938(void);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

/* ---- 0x803942C4-0x8039593C (was text_803942C4.c): the same file. Its .sdata (lbl_8056FBAC) starts at 4 mod 8 right
   after this file's lbl_8056FBA8, and its .sbss (lbl_80570B84) runs on from this file's at 4 mod 8. */
/* .rodata 0x803DB500-0x803DB588 */
const TexSetupTable lbl_803DB500 = {{{{0, 0, 1}}, {{2, 2, 3}}, {{4, 4, 5}}, {{6, 6, 7}}}};
const TexSetupTriple lbl_803DB530 = {{10, 19, 60}};
const TexSetupTriple lbl_803DB53C = {{1, 1, 45}};
const TexSetupTriple lbl_803DB548 = {{0, 0, 48}};
__declspec(section ".rodata") const s32 lbl_803DB554 = 0;
const TexSetupTable lbl_803DB558 = {{{{1, 4, 30}}, {{1, 5, 33}}, {{1, 6, 60}}, {{1, 7, 60}}}};


extern const f32 lbl_805759B0;
extern const f32 lbl_805759B4;
extern const f32 lbl_805759B8;
extern const f32 lbl_805759BC;
extern const f32 lbl_805759C0;
extern const f32 lbl_805759C4;
extern const f32 lbl_805759C8;
extern const f32 lbl_805759CC;
extern const f32 lbl_805759D0[2];

#pragma push

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_common_subs off
void HyTev_SetupTexture(s32 arg0, T_fn_803942C4_arg1_2 *arg1, u32 arg2) {
M2C_UNK GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
M2C_UNK GXInitTexObj(GXTexObj_803926FC *, s32, u16, u16, s32, s32, s32, s32);
M2C_UNK GXInitTexObjCI(GXTexObj_803926FC *, s32, u16, u16, s32, s32, s32, s32, s32);
M2C_UNK GXInitTexObjLOD(GXTexObj_803926FC *, s32, s32, f32, f32, f32, s32, s32, s32);
M2C_UNK GXLoadTexObj(GXTexObj_803926FC *, s32);
M2C_UNK GXInitTlutObj(void *, s32, s32, u16);
M2C_UNK GXLoadTlut(void *, s32);
M2C_UNK GXSetTevColorIn(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevAlphaIn(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
M2C_UNK GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
M2C_UNK GXSetTevKColorSel(s32, s32);
M2C_UNK GXSetTevSwapMode(s32, s32, s32);
M2C_UNK GXSetTevSwapModeTable(s32, s32, s32, s32, s32);
M2C_UNK GXSetTevOrder(s32, s32, s32, s32);
s32 fn_80393BFC(s32, s32);
s32 fn_80393C04(s32, s32);
s32 fn_80393C0C(s32, s32);
s32 fn_80393C14(s32, u32, s32, s32, s32);
extern T_lbl_8056DE54 lbl_8056DE54;
extern T_lbl_8056E020 lbl_8056E020;
extern T_lbl_8056E4A0 lbl_8056E4A0;
extern T_lbl_8056EAF0 gIzVideo;
extern u8 lbl_8056FBAC;

    TexSetupContext context;
    struct {s32 value;} coordLocal;
     TexSetupTable table;
    TexSetupTable defaults;
    TexSetupTriple t80, t40, t20;
    u8 sp1C[12],sp10[12];
    s32 temp_r4_4;
    s32 temp_r4_7;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r8;
    TexSetupContext *ctx=&context;
    T_fn_8039290C_last *mapping3;
    T_fn_803942C4_arg1_f4 *temp_r23;
    T_fn_803942C4_mapping *mapping;
    u32 mode;
    u8 *temp_r5;
    T_lbl_8056E020 *state;
    s32 sp8;
    GXTexObj_803926FC *temp_r30;
    u32 var_r29;
    u32 flags=arg2;
    u32 var_r28;
    u32 var_r27;
    u32 var_r26;
    T_fn_803942C4_arg1_f0 *temp_r25;

    table = lbl_803DB500;
    if (arg1 != 0) {
        temp_r5 = (u8 *)&lbl_8056DE54.f8[lbl_8056DE54.f90];
        temp_r30 = (GXTexObj_803926FC *)temp_r5;
        ctx->stage = fn_80393BFC(0, lbl_8056DE54.f94);
        ctx->coord = fn_80393C0C(0, lbl_8056DE54.f88);
        ctx->mapping = (T_fn_803942C4_mapping *)((u8*)&table + (lbl_8056DE54.f90 * 0xC));
        if (flags==0x80) {
t80=lbl_803DB530;ctx->settings=t80;} else if (flags==0x40) {
t40=lbl_803DB53C;ctx->settings=t40;} else if (flags==0x20) {
t20=lbl_803DB548;ctx->settings=t20;} else {
            temp_r5=(u8*)&defaults.v[lbl_8056DE54.f8C];
            defaults=lbl_803DB558;
            ctx->settings=*(TexSetupTriple*)temp_r5;
            if ((s32) arg2 == 0) {
                ctx->settings.v[2] = 0x3C;
            }
            lbl_8056DE54.f8C = (s32) (lbl_8056DE54.f8C + 1);
}
        var_r29 = 0;
        var_r28 = 0;
        var_r27 = 1;
        var_r26 = 1;

        { mode=((u32)lbl_8056E4A0.f2C);
        state=&lbl_8056E020;
        switch(mode) { case 0:var_r27=0;var_r26=0;break;case 1:var_r27=1;var_r26=1;break;case 2:var_r27=1;var_r26=1;break;case 3:var_r27=1;var_r26=1;break; }
        if(flags==0x80) {var_r29=0;var_r28=0;}
        else {
        s32 mode2=state->f48;
        switch(mode2) { case 0:var_r29=1;var_r28=1;break;case 1:var_r29=0;var_r28=1;break;case 2:var_r29=1;var_r28=0;break;case 3:var_r29=0;var_r28=0;break; }
        }}
        coordLocal.value=ctx->coord;
        GXSetTexCoordGen2(coordLocal.value, ctx->settings.v[0], ctx->settings.v[1], ctx->settings.v[2], 0, 0x7D);
        temp_r23 = arg1->f4;
        temp_r25 = arg1->f0;
        if (temp_r23 != 0) {
            if ((u8) temp_r23->f14 == 0x20) {
                GXInitTlutObj(&sp1C, temp_r23->fC, 0, temp_r23->f16);
                GXInitTlutObj(&sp10, temp_r23->f10, 0, temp_r23->f16);
                mapping=ctx->mapping;
                GXLoadTlut(&sp1C, mapping->f4);
                GXLoadTlut(&sp10, mapping->f8);
                sp8 = mapping->f4;
                GXInitTexObjCI(temp_r30, temp_r25->f2C, temp_r25->f4, temp_r25->f6, temp_r25->f14, var_r29, var_r28, 0, sp8);
                sp8 = mapping->f8;
                GXInitTexObjCI(temp_r30 + 1, temp_r25->f2C, temp_r25->f4, temp_r25->f6, temp_r25->f14, var_r29, var_r28, 0, sp8);
                GXInitTexObjLOD(temp_r30, var_r27, var_r26, lbl_805759B0, lbl_805759B0, lbl_805759B0, 1, 1, 0);
                GXInitTexObjLOD(temp_r30 + 1, var_r27, var_r26, lbl_805759B0, lbl_805759B0, lbl_805759B0, 1, 1, 0);
                GXLoadTexObj(temp_r30, fn_80393C04(mapping->f0, 0));
                GXLoadTexObj(temp_r30 + 1, fn_80393C04(mapping->f0, 1));
                temp_r8 = lbl_8056DE54.f90;
                lbl_8056DE54.f90 = (s32) (temp_r8 + 2);
                GXSetTevSwapModeTable(1, 0, 3, 3, 3);
                GXSetTevSwapModeTable(2, 2, 2, 2, 3);
                GXSetTevOrder(ctx->stage, coordLocal.value, fn_80393C04(mapping->f0, 0), 0xFF);
                GXSetTevSwapMode(ctx->stage, 0, 1);
                GXSetTevKColorSel(ctx->stage, 0xC);
                GXSetTevColorIn(ctx->stage, 0xF, 8, 0xE, 0xF);
                GXSetTevColorOp(ctx->stage, 0, 0, 0, lbl_8056FBAC, 1);
                GXSetTevAlphaIn(ctx->stage, 7, 7, 7, 6);
                GXSetTevAlphaOp(ctx->stage, 0, 0, 0, lbl_8056FBAC, 1);
                temp_r4_4 = lbl_8056DE54.f94 + 1;
                lbl_8056DE54.f94 = temp_r4_4;
                ctx->stage = fn_80393BFC(0, temp_r4_4);
                GXSetTevOrder(ctx->stage, coordLocal.value, fn_80393C04(mapping->f0, 1), 0xFF);
                GXSetTevSwapMode(ctx->stage, 0, 2);
                GXSetTevKColorSel(ctx->stage, 0xD);
                GXSetTevColorIn(ctx->stage, 0xF, 8, 0xE, 2);
                GXSetTevAlphaIn(ctx->stage, 7, 6, 4, 7);
                GXSetTevColorOp(ctx->stage, 0, 0, 0, lbl_8056FBAC, 1);
                GXSetTevAlphaOp(ctx->stage, 0, 0, 0, lbl_8056FBAC, 1);
                temp_r4_5 = lbl_8056DE54.f94 + 1;
                lbl_8056DE54.f94 = temp_r4_5;
                ctx->stage = fn_80393BFC(0, temp_r4_5);
                GXSetTevOrder(ctx->stage, 0xFF, 0xFF, 0xFF);
                temp_r4_6 = lbl_8056DE54.f94 + fn_80393C14(ctx->stage, arg2, 2, 3, 1);
                lbl_8056DE54.f94 = temp_r4_6;
                fn_80393BFC(0, temp_r4_6);
            } else {
                GXInitTlutObj(&sp1C, temp_r23->fC, 2, temp_r23->f16);
                mapping=ctx->mapping;
                GXLoadTlut(&sp1C, mapping->f4);
                sp8 = mapping->f4;
                GXInitTexObjCI(temp_r30, temp_r25->f2C, temp_r25->f4, temp_r25->f6, temp_r25->f14, var_r29, var_r28, 0, sp8);
                GXInitTexObjLOD(temp_r30, var_r27, var_r26, lbl_805759B0, lbl_805759B0, lbl_805759B0, 1, 1, 0);
                GXLoadTexObj(temp_r30, fn_80393C04(mapping->f0, 0));
                lbl_8056DE54.f90 = (s32) (lbl_8056DE54.f90 + 1);
                GXSetTevOrder(ctx->stage, coordLocal.value, fn_80393C04(mapping->f0, 0), 0xFF);
                temp_r4_7 = lbl_8056DE54.f94 + fn_80393C14(ctx->stage, arg2, 8, 9, 4);
                lbl_8056DE54.f94 = temp_r4_7;
                fn_80393BFC(0, temp_r4_7);
            }
        } else {
            if (temp_r25->f1C & 0x4000) {
                GXInitTexObj(temp_r30, gIzVideo.f14, temp_r25->f4, temp_r25->f6, gIzVideo.f8, 0, 0, 0);
            } else {
                GXInitTexObj(temp_r30, temp_r25->f2C, temp_r25->f4, temp_r25->f6, temp_r25->f14, 0, 0, 0);
            }
            GXInitTexObjLOD(temp_r30, var_r27, var_r26, lbl_805759B0, lbl_805759B0, lbl_805759B0, 1, 1, 0);
            mapping3=(T_fn_8039290C_last *)ctx->mapping;
            GXLoadTexObj(temp_r30, fn_80393C04(mapping3->f0, 0));
            lbl_8056DE54.f90 = (s32) (lbl_8056DE54.f90 + 1);
            GXSetTevOrder(ctx->stage, coordLocal.value, fn_80393C04(mapping3->f0, 0), 0xFF);
            if (temp_r25->f1C & 0x4000) {
                lbl_8056DE54.f94 = (s32) (lbl_8056DE54.f94 + fn_80393C14(ctx->stage, arg2, 8, 0xC, 6));
            } else {
                lbl_8056DE54.f94 = (s32) (lbl_8056DE54.f94 + fn_80393C14(ctx->stage, arg2, 8, 9, 4));
            }
            fn_80393BFC(0, lbl_8056DE54.f94);
        }
        lbl_8056DE54.f88 = (s32) (lbl_8056DE54.f88 + 1);
    }
}

#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
M2C_UNK HySetProjection(s32 arg0) {
void *IzVideo_GetRenderMode(void);
f64 atan(f64);
void C_MTXPerspective(void *,f32,f32,f32,f32);
M2C_UNK C_MTXOrtho(u8 *,f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetProjection(u8 *,s32);
f32 sx,sy,x,y,aspect,near,far,angle,ox,oy;
f32 *p;
IzVideo_GetRenderMode();
p=(f32*)lbl_8056E500;
x=p[2]/p[19]; y=p[3]/p[20];
if(arg0) {
aspect=x/y; near=-p[15]; far=-p[16];
angle=lbl_805759BC*(lbl_805759B8*(f32)atan((y*lbl_805759B4)/p[14]));
if(lbl_80570B6C) angle=lbl_805759C0;
{f32 ty, q20, tx, k8, k19, k4;
 k4=lbl_8056FBC4; k8=lbl_8056FBC8; k19=p[19]; q20=p[20]; tx=p[10]; ty=p[11];
 
 ox=lbl_805759B4-(lbl_805759C4-k4/x);
 oy=lbl_805759B4-(lbl_805759C4-k8/y);
 k8 *= q20; k19 = k4 * k19;
 x=ty/k8; y=tx/k19;}
C_MTXPerspective(lbl_8056DF30,angle,aspect,near,far);
lbl_8056DF30[2]=ox-y; lbl_8056DF30[6]=oy-x;
GXSetProjection((u8*)lbl_8056DF30,0);
} else {
f32 z=lbl_805759B0;
f32 a=lbl_8056FBBC;
C_MTXOrtho((u8*)lbl_8056DEF0,z,y,z,x,lbl_8056FBB8,a);
GXSetProjection((u8*)lbl_8056DEF0,1);
}
}

void HyPrimList_SetupRender(S8039290C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056E558 lbl_8056E558;
    M2C_UNK HySetProjection(M2C_UNK);
    void IzFog_Apply(void);
    s32 temp_r31;
    s32 var_r3;
    T_lbl_8056E4A0 *a;
    T_lbl_8056E020 *b;
    T_lbl_8056E558 *c;

    HySetProjection(arg1);
    HySetCullMode(0);
    GXLoadPosMtxImm(arg3, 0);
    GXSetCurrentMtx(0);
    a = &lbl_8056E4A0;
    b = &lbl_8056E020;
    c = &lbl_8056E558;
    var_r3 = arg0->f10;
    if (a->fC & 1) {
        switch (c->f38) {
        case 0:
            var_r3 = 0;
            break;
        case 1:
            var_r3 = 1;
            break;
        case 2:
            var_r3 = 2;
            break;
        }
    }
    temp_r31 = b->f44;
    HySetZMode(var_r3);
    HySetBlendMode(temp_r31);
    IzFog_Apply();
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    if (arg2 != 0) {
        GXSetVtxDesc(0xD, 1);
        GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    }
}

#pragma pop

void HyPrim_SetupTev(T_fn_803942C4_arg1_2 *arg0) {
    M2C_UNK GXSetNumTexGens(u8);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetNumTevStages(u8);
    void HyTev_SetupTexture(s32, T_fn_803942C4_arg1_2 *, u32);
    extern T_lbl_8056DE54 lbl_8056DE54;
    T_lbl_8056DE54 *p;

    HyTev_Reset();
    HyTev_SetupTexture(0, arg0, 0);
    fn_80393EFC();
    GXSetNumChans(1);
    p = &lbl_8056DE54;
    GXSetNumTexGens((u8) p->f88);
    GXSetNumTevStages((u8) p->f94);
}

void HyTev_SetupMaterial(s32 count, s32 *values, u32 *flags) {
    void HyTev_Reset(void);
    
    void fn_803941C8(void);
    void fn_803940E4(void);
    void HyTev_SetupTexture(s32, T_fn_803942C4_arg1_2 *, u32);
    s32 IzScreenFx_SetupTevStage(s32,s32);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetNumTexGens(u8);
    M2C_UNK GXSetNumTevStages(u8);
    extern T_lbl_8056E020 lbl_8056E020;
    extern T_lbl_8056DE54 lbl_8056DE54;
    s32 a;
    T_lbl_8056DE54 *base;
    s32 all=1, i;
    HyTev_Reset();
    for(i=0;i<count;flags++,values++,i++) {
        if(*flags==0x80) all=0;
        HyTev_SetupTexture(i,(T_fn_803942C4_arg1_2 *)(*values),*flags);
    }
    if(all) fn_80393EFC();
    fn_803941C8();
    fn_803940E4();
    if(lbl_8056E020.f58) {
        base=&lbl_8056DE54;
        a=fn_80393C0C(0,base->f88);
        if(IzScreenFx_SetupTevStage(fn_80393BFC(0,base->f94),a)) {
            base->f88++;
            base->f94++;
        }
    }
    GXSetNumChans(1);
    GXSetNumTexGens((u8)lbl_8056DE54.f88);
    GXSetNumTevStages((u8)lbl_8056DE54.f94);
}

s32 lbl_80439BF8[4] = { 1, 1, 1, 1 };

void fn_80394FE8(s32 arg0, s32 arg1) {
    lbl_80439BF8[arg0] = arg1;
}

void fn_80394FFC(s32 arg0) {
    extern s32 lbl_8056FB90;
    lbl_8056FB90 = arg0;
}

void HyPrimList_ApplyState(s32 *arg0) {
    switch ((u32)arg0[2]) {
    case 9:
        HyPrim_SetZMode(arg0[3]);
        break;
    case 3:
        HySetBlendMode(arg0[3]);
        break;
    case 5:
        HySetTexFilter(arg0[3]);
        break;
    case 4:
        HySetTexWrap(arg0[3]);
        break;
    }
}

void HyPrim_ProjectVertex(f32 *arg0, f32 *arg1) {
    M2C_UNK IzMtx_MultVec();
    f64 m;
    f32 k;

    IzMtx_MultVec(arg0, lbl_80570B74, arg1);
    if (lbl_805759B0 == arg0[2] || lbl_805759C8 == arg0[2] || lbl_805759CC == arg0[2] || lbl_805759D0[0] == arg0[2]) {
        arg0[2] = lbl_8056FBC0;
        return;
    }
    arg0[2] += lbl_80570B84;
    arg0[2] = lbl_8056FBB0 < arg0[2] ? lbl_8056FBB0 : arg0[2];
    m = arg0[2];
    k = lbl_80570B88;
    arg0[2] = k + (f32)m;
    arg0[2] = arg0[2] * lbl_8056FBB4;
}

void HyPrimList_DrawTexVertsProj(s32 arg0, struct Vtx80395254 *arg1, u32 arg2) {
    f32 v[3];
    u32 i;
    u32 alpha;
    u32 color;
    f32 x,y,z,u,t;
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0,9,1,4,0);
    GXSetVtxAttrFmt(0,11,1,5,0);
    GXSetVtxAttrFmt(0,13,1,4,0);
    GXSetVtxDesc(9,1);
    GXSetVtxDesc(11,1);
    GXSetVtxDesc(13,1);
    GXBegin(0x98,0,(u16)arg2);
    for(i=0;i<arg2;i++,arg1++) {
        alpha = arg1->color >> 24;
        if(arg0) HyPrim_ProjectVertex(v,&arg1->x);
        else {v[0]=arg1->x; v[1]=arg1->y; v[2]=arg1->z;}
        z=v[2]; y=v[1]; x=v[0];
#ifdef TARGET_PC
        SWV_WGP_F32(x);
        SWV_WGP_F32(y);
        SWV_WGP_F32(z);
        color=arg1->color;
        SWV_WGP_U8(color);
        SWV_WGP_U8(color>>8);
        SWV_WGP_U8(color>>16);
        SWV_WGP_U8(alpha);
        t=arg1->v; u=arg1->u;
        SWV_WGP_F32(u);
        SWV_WGP_F32(t);
#else
        *(volatile f32 *)0xCC008000=x;
        *(volatile f32 *)0xCC008000=y;
        *(volatile f32 *)0xCC008000=z;
        color=arg1->color;
        *(volatile u8 *)0xCC008000=color;
        *(volatile u8 *)0xCC008000=color>>8;
        *(volatile u8 *)0xCC008000=color>>16;
        *(volatile u8 *)0xCC008000=alpha;
        t=arg1->v; u=arg1->u;
        *(volatile f32 *)0xCC008000=u;
        *(volatile f32 *)0xCC008000=t;
#endif
    }
}

void HyPrimList_DrawTexVerts(S8039290C *arg0, struct Vtx80395254 *vertices, s32 arg2) {
u32 i,alpha,color;

f32 x,y,z,u,t;
GXClearVtxDesc();
GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxAttrFmt(0,11,1,5,0);GXSetVtxAttrFmt(0,13,1,4,0);
GXSetVtxDesc(9,1);GXSetVtxDesc(11,1);GXSetVtxDesc(13,1);
if(arg0->f8==5)GXBegin(0xB0,0,(u16)arg2);else GXBegin(0x98,0,(u16)arg2);
for(i=0;i<(u32)arg2;i++,vertices++){
alpha=vertices->color>>24;
z=vertices->z;y=vertices->y;x=vertices->x;
#ifdef TARGET_PC
SWV_WGP_F32(x);SWV_WGP_F32(y);SWV_WGP_F32(z);
color=vertices->color;
SWV_WGP_U8(color);SWV_WGP_U8(color>>8);SWV_WGP_U8(color>>16);SWV_WGP_U8(alpha);
t=vertices->v;u=vertices->u;SWV_WGP_F32(u);SWV_WGP_F32(t);
#else
*(volatile f32*)0xCC008000=x;*(volatile f32*)0xCC008000=y;*(volatile f32*)0xCC008000=z;
color=vertices->color;
*(volatile u8*)0xCC008000=color;*(volatile u8*)0xCC008000=color>>8;*(volatile u8*)0xCC008000=color>>16;*(volatile u8*)0xCC008000=alpha;
t=vertices->v;u=vertices->u;*(volatile f32*)0xCC008000=u;*(volatile f32*)0xCC008000=t;
#endif
}}

void HyPrimList_DrawColorVertsProj(S8039290C *arg0, struct VtxC8039544C *arg1, u32 arg2) {
    f32 v[3];
    u32 i;
    u32 color;
    f32 x, y, z;

    GXBegin(0x98, 0, (u16)arg2);
    for (i = 0; i < arg2; i++) {
        HyPrim_ProjectVertex(v, &arg1->x);
        z = v[2];
        y = v[1];
        x = v[0];
#ifdef TARGET_PC
        SWV_WGP_F32(x);
        SWV_WGP_F32(y);
        SWV_WGP_F32(z);
        color = arg1->color;
        arg1++;
        SWV_WGP_U8(color);
        SWV_WGP_U8(color >> 8);
        SWV_WGP_U8(color >> 16);
        SWV_WGP_U8(color >> 24);
#else
        *(volatile f32 *)0xCC008000 = x;
        *(volatile f32 *)0xCC008000 = y;
        *(volatile f32 *)0xCC008000 = z;
        color = arg1->color;
        arg1++;
        *(volatile u8 *)0xCC008000 = color;
        *(volatile u8 *)0xCC008000 = color >> 8;
        *(volatile u8 *)0xCC008000 = color >> 16;
        *(volatile u8 *)0xCC008000 = color >> 24;
#endif
    }
}

void HyPrimList_DrawColorVerts(S8039290C *arg0, struct VtxC8039544C *arg1, u32 arg2) {
s32 i; u32 color; f32 x,y,z;
GXBegin(0x98,0,(u16)arg2);
for(i=0;i<arg2;i++) {
z=arg1->z; y=arg1->y; x=arg1->x;
#ifdef TARGET_PC
SWV_WGP_F32(x);
SWV_WGP_F32(y);
SWV_WGP_F32(z);
color=arg1->color; arg1++;
SWV_WGP_U8(color);
SWV_WGP_U8(color>>8);
SWV_WGP_U8(color>>16);
SWV_WGP_U8(color>>24);
#else
*(volatile f32*)0xCC008000=x;
*(volatile f32*)0xCC008000=y;
*(volatile f32*)0xCC008000=z;
color=arg1->color; arg1++;
*(volatile u8*)0xCC008000=color;
*(volatile u8*)0xCC008000=color>>8;
*(volatile u8*)0xCC008000=color>>16;
*(volatile u8*)0xCC008000=color>>24;
#endif
}
}

void HyPrimList_DrawSprite(S8039290C *arg0, struct Sprite80395690 *arg1, f32 *arg2) {
void IzMtx_Inverse();
void IzMtx_ClearTrans(void *);
void IzMtx_CopyRotZ(s32,s32,s32);
void IzMtx_MultVecArray(f32 (*)[4],s32,f32 (*)[4],s32);
void HyPrimList_DrawTexVerts(S8039290C *,struct Vtx80395254 *,s32);
struct Vtx80395254 v[4];
f32 p[4][4];
f32 m[12], n[12];
s32 i;
f32 ny,nx,z,x,y,u,t,b;
IzMtx_Inverse(m,arg2);
IzMtx_ClearTrans(m);
x=arg1->w; y=arg1->h; nx=-x; ny=-y;
z=lbl_805759B0;
p[0][2]=p[1][2]=p[2][2]=p[3][2]=z;
p[0][0]=nx; p[0][1]=ny;
p[1][0]=nx; p[1][1]=y;
p[2][0]=x; p[2][1]=ny;
p[3][0]=x; p[3][1]=y;
IzMtx_CopyRotZ((s32)n,(s32)m,arg1->angle);
IzMtx_MultVecArray(p,(s32)n,p,4);
for(i=0;i<4;i++) {
v[i].x=arg1->x+p[i][0]; v[i].y=arg1->y+p[i][1]; v[i].z=arg1->z+p[i][2];
v[i].color=arg1->color;
}
t=arg1->v0; u=arg1->u0;
v[0].u=u; v[0].v=t;
b=arg1->v1; v[1].v=b; v[1].u=u;
u=arg1->u1; v[2].u=u; v[2].v=t;
v[3].u=u; v[3].v=b;
HyPrimList_DrawTexVerts(arg0,v,4);
}

s32 HyScreenData_Copy(S80395830 *arg0, void *arg1) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif

    if (arg1 != NULL) {
        IzStdMemcpy(arg0, arg1, 0x20);
    } else {
        IzStdMemZero((M2C_UNK) arg0, 0x20);
    }
    arg0->f20 = 0;
    return 1;
}

s32 HyScreenData_LoadChunk(S80395880 *arg0, u8 *arg1) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, u32);
#else
    void IzStdMemcpy();
#endif
    s32 IzChunk_GetMagic(s32 *);
    u8 *IzChunk_GetData(u8 *);
    void HyReportError(s32, s32);
    u8 *var_r31;

    IzStdMemZero((M2C_UNK) arg0, 0x20);
    if (IzChunk_GetMagic((s32 *) arg1) == SWV_FOURCC(0x48534352)) {
        var_r31 = IzChunk_GetData(arg1);
        if (IzChunk_GetMagic((s32 *) var_r31) == SWV_FOURCC(0x4B465343)) {
            IzStdMemcpy(arg0, IzChunk_GetData(var_r31), 0x20);
            arg0->f20 = arg1;
            return 1;
        }
    }
    HyReportError(3, 0xE);
    return 0;
}

void fn_80395928(void) {

}

void fn_8039592C(S8039592C *arg0, f32 farg0) {
    arg0->f4 = farg0;
}

void fn_80395934(S80395934 *arg0, f32 farg0) {
    arg0->f8 = farg0;
}

const f32 lbl_805759B0 = 0.0f;
const f32 lbl_805759B4 = 0.5f;
const f32 lbl_805759B8 = 2.0f;
const f32 lbl_805759BC = 57.2957764f;
const f32 lbl_805759C0 = 47.0f;
const f32 lbl_805759C4 = 1.0f;
const f32 lbl_805759C8 = -10.1000004f;
const f32 lbl_805759CC = -100.0f;
const f32 lbl_805759D0[2] = { -200.0f, 0.0f };

#pragma force_active on
s32 lbl_8056FB90 = 1;  /* 0x8056FB90 */
__declspec(section ".sdata") SWV_DATA_CONST s32 lbl_8056FB94 = 1;  /* 0x8056FB94 */
s32 lbl_8056FB98 = 3;  /* 0x8056FB98 */
s32 lbl_8056FB9C = 3;  /* 0x8056FB9C */
u8 lbl_8056FBA0 = 1;  /* 0x8056FBA0 */
s32 lbl_8056FBA4 = 1;  /* 0x8056FBA4 */
__declspec(section ".sdata") SWV_DATA_CONST s32 lbl_8056FBA8 = 1;  /* 0x8056FBA8 */
u8 lbl_8056FBAC = 1;  /* 0x8056FBAC */
f32 lbl_8056FBB0 = -1.0f;  /* 0x8056FBB0 */
f32 lbl_8056FBB4 = 1.0f;  /* 0x8056FBB4 */
f32 lbl_8056FBB8 = -1.0f;  /* 0x8056FBB8 */
f32 lbl_8056FBBC = 554.2979736328125f;  /* 0x8056FBBC */
f32 lbl_8056FBC0 = -552.0f;  /* 0x8056FBC0 */
f32 lbl_8056FBC4 = 640.0f;  /* 0x8056FBC4 */
f32 lbl_8056FBC8 = 480.0f;  /* 0x8056FBC8 size 0x8 */

/* tentative definitions: mwcc emits them in reverse order (needed for the const one, whose user's load is
 scheduled as a const object's) */
f32 lbl_80570B88;  /* 0x80570B88 */
f32 lbl_80570B84;  /* 0x80570B84 */
s32 lbl_80570B80;  /* 0x80570B80 */
__declspec(section ".sdata") SWV_DATA_CONST s32 lbl_80570B7C;  /* 0x80570B7C */
s32 lbl_80570B78;  /* 0x80570B78 */
s32 lbl_80570B74;  /* 0x80570B74 */
s32 lbl_80570B70;  /* 0x80570B70 */
u8 lbl_80570B6C;  /* 0x80570B6C */
s32 gHyRenderPass;  /* 0x80570B68 */
s64 gHyPrimTexWrap;  /* 0x80570B60 */
s32 gHyPrimTexFilter;  /* 0x80570B58 */
s32 gHyPrimBlendMode;  /* 0x80570B54 */
s32 gHyPrimZMode;  /* 0x80570B50 */

T_lbl_8056DE40 gHyPrimBatch = {0};  /* 0x8056DE40 */
T_lbl_8056DE54 lbl_8056DE54 = {0};  /* 0x8056DE54 */
f32 lbl_8056DEF0[16] = {0};  /* 0x8056DEF0 */
f32 lbl_8056DF30[16] = {0};  /* 0x8056DF30 */
