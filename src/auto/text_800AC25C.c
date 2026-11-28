/* Functions from 0x800AC25C to 0x800ADB50, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/IzBase.h"
#include "cls/GnuParts.h"
/* structs of this unit (struct conversion, hgen) */
/* DivCgData: vtable DivCgData_vtbl (auto/text_800AC25C.c); ctor/dtor DivCgData_ctor, DivCgData_dtor; alloc size 0x50; base GnkTask */
typedef struct DivCgData {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    struct DivCgData_f38 *f38;
    s32 f3C;
    s32 f40;
    union { f32 f44; u8 *f44_1; struct T_DivCg_Draw_tex **f44_2; };      /* textures */
    f32 f48;
    s32 f4C;
} DivCgData;
/* T_DivCg_Draw_data: pointer type inferred from use (tinf): DivCg_Draw:data */
#define T_DivCg_Draw_data_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    s32 f10;
typedef struct T_DivCg_Draw_data { T_DivCg_Draw_data_MEMBERS } T_DivCg_Draw_data;
/* T_DivCg_Draw_hdr: first parameter of pointer type inferred from use (tinf): DivCg_Draw:hdr, pointer type inferred from use (tinf): DivCg_Draw:s */
#define T_DivCg_Draw_hdr_MEMBERS \
    u8 p0[0x2]; \
    s16 f2; \
    s32 f4;
typedef struct T_DivCg_Draw_hdr { T_DivCg_Draw_hdr_MEMBERS } T_DivCg_Draw_hdr;
/* T_DivCg_Draw_strip: pointer type inferred from use (tinf): DivCg_Draw:strip */
/* StripVtx: one vertex of a strip record (position, texture coordinates) */
typedef struct StripVtx {
    f32 x;
    f32 y;
    f32 u;
    f32 v;
} StripVtx;
typedef struct T_DivCg_Draw_strip {
    s32 f0;
    s32 f4;                     /* vertex count */
    u32 f8;
    u32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    StripVtx vtx[3];            /* f4 vertices */
} T_DivCg_Draw_strip;
/* T_DivCg_Draw_tex: a texture of the list DivCgData.f44 (its image header at 0x68: IzTexInfo_GetWidth = width, IzTexInfo_GetHeight = height) */
typedef struct T_DivCg_Draw_texhdr {
    u32 f0;
    u16 w;
    u16 h;
} T_DivCg_Draw_texhdr;
typedef struct T_DivCg_Draw_tex {
    u8 p0[0x68];
    T_DivCg_Draw_texhdr f68;
} T_DivCg_Draw_tex;
/* T_DivCgData_Setup_arg1: pointer type inferred from use (tinf): DivCgData_Setup:arg1, DivCgData_Setup:data */
typedef struct T_DivCgData_Setup_arg1 {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
    u32 f10;
    s32 f14;
    union { f32 f18; u32 f18_1; };
    union { f32 f1C; u32 f1C_1; };
} T_DivCgData_Setup_arg1;
/* T_DivCg_Draw_strip: pointer type inferred from use (tinf): DivCgData_Setup:count, DivCgData_Setup:id, DivCgData_Setup:offset, DivCgData_Setup:record, DivCgData_Setup:v */
/* T_DivCgData_Setup_group: pointer type inferred from use (tinf): DivCgData_Setup:group */
#define T_DivCgData_Setup_group_MEMBERS \
    u16 f0; \
    s16 f2; \
    u32 f4;
typedef struct T_DivCgData_Setup_group { T_DivCgData_Setup_group_MEMBERS } T_DivCgData_Setup_group;
/* S_SetColors_800AC6A4_p1: pointer type inferred from use (tinf): SetColors_800AC6A4:v, DivCg_Draw:v, DivCg_Draw:verts, DivCg_DrawGrid:arg5 */
#define S_SetColors_800AC6A4_p1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    s32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    s32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    s32 f5C;
typedef struct S_SetColors_800AC6A4_p1 { S_SetColors_800AC6A4_p1_MEMBERS } S_SetColors_800AC6A4_p1;
/* pointee structs (pointer analysis, s58) */
typedef struct DivCgData_f38 DivCgData_f38;
typedef struct DivCg DivCg;
typedef struct T_DivCgData_Setup_record T_DivCgData_Setup_record;
#define DivCgData_f38_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    f32 f18; \
    f32 f1C;
struct DivCgData_f38 { DivCgData_f38_MEMBERS };
#define T_DivCgData_Setup_record_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    struct StripVtx f20[1]; /* f4 vertices */
struct T_DivCgData_Setup_record { T_DivCgData_Setup_record_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_DivCgData_Setup_record_2 T_DivCgData_Setup_record_2;
#define T_DivCgData_Setup_record_2_MEMBERS \
    u8 p0[0x8]; \
    u64 f8; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C;
struct T_DivCgData_Setup_record_2 { T_DivCgData_Setup_record_2_MEMBERS };
extern const char lbl_803B9100[];
extern void *DivCg_vtbl[];
extern void *DivCgData_vtbl[];

f32 IzFSqrt(f32);
static inline f32 MtxScale_800AC6A4(const f32 *m) {
    f32 sy = IzFSqrt(m[1] * m[1] + m[5] * m[5]);
    f32 sx = IzFSqrt(m[0] * m[0] + m[4] * m[4]);
    return IzFSqrt(sx * sy);
}
typedef struct Vtx18_800AC6A4 { f32 x, y, z, u, v; u32 c; } Vtx18_800AC6A4;
#ifdef TARGET_PC
/* PC: an event CG is drawn as 64-texel cells of 256x256 atlases; neighbouring cells of an atlas are unrelated
   parts of the picture. At the Wii's resolution a cell's edge pixels are sampled (almost) at texel centres. When
   the picture is rendered larger, the linear filter reaches across the cell border into the neighbouring cell
   and draws a line along every cell edge. Pull the cell's texture coordinates in by just as much as the edge
   pixel centre has moved outwards (nothing at 640x480). Since the tile stitching below, this is what is left
   for the strips that it does not take. */
f32 swv_gfx_content_scale(void); /* PORT platform/gfx: render target width / 640 */
static void DivCg_InsetCellUV_PC(Vtx18_800AC6A4 *v, s32 nprims, s32 nper, f32 texW, f32 texH, f32 mtxScale) {
    f32 s = swv_gfx_content_scale() * mtxScale;
    s32 q, i;
    if (!(s > 1.0f) || texW <= 0.0f || texH <= 0.0f) return;
    for (q = 0; q < nprims; q++, v += nper) {
        f32 x0 = v[0].x, x1 = v[0].x, y0 = v[0].y, y1 = v[0].y;
        f32 u0 = v[0].u, u1 = v[0].u, t0 = v[0].v, t1 = v[0].v;
        f32 du, dv, kx, ky;
        for (i = 1; i < nper; i++) {
            if (v[i].x < x0) x0 = v[i].x; if (v[i].x > x1) x1 = v[i].x;
            if (v[i].y < y0) y0 = v[i].y; if (v[i].y > y1) y1 = v[i].y;
            if (v[i].u < u0) u0 = v[i].u; if (v[i].u > u1) u1 = v[i].u;
            if (v[i].v < t0) t0 = v[i].v; if (v[i].v > t1) t1 = v[i].v;
        }
        if (!(x1 > x0) || !(y1 > y0) || !(u1 > u0) || !(t1 > t0)) continue;
        kx = (u1 - u0) * texW / (x1 - x0); /* texels per logical pixel */
        ky = (t1 - t0) * texH / (y1 - y0);
        du = (0.5f - 0.5f * kx / s) / texW; /* inset, in texture coordinates */
        dv = (0.5f - 0.5f * ky / s) / texH;
        if (du < 0.0f) du = 0.0f;
        if (dv < 0.0f) dv = 0.0f;
        for (i = 0; i < nper; i++) {
            v[i].u += (v[i].u - u0 < u1 - v[i].u) ? du : -du;
            v[i].v += (v[i].v - t0 < t1 - v[i].v) ? dv : -dv;
        }
    }
}
#endif
#ifdef TARGET_PC
/* PC: tile stitching. A picture whose strips are all quads is drawn tile by tile (DivCg_DrawGrid): every
   64-texel tile is bound as a texture of its own, clamped, with the linear filter. The filter cannot blend
   across a tile border, so above the Wii's resolution the outer half texel of every tile is flat and the
   picture shows the tile grid. On PC, when the picture is rendered larger than 640x480, each tile is replaced by
   a copy with a one-texel border of its neighbours in the picture (PORT platform/gfx/src/stitch.cpp) and drawn
   with texture coordinates that leave the border out: the same texels in the same places, but the filter sees
   the neighbouring tile. Nothing changes at 640x480 (the copies are not used).
   A picture with any other strip (an odd number of corners) is drawn strip by strip out of the whole pages,
   where the neighbouring cell of the page is some other part of the picture. Its strips whose corners sit where
   their texture coordinates say (rectangles, and the fans round a cell's centre with one more corner on an
   edge) get the same copies, made from the rectangle of texels around the strip; any other strip keeps
   DivCg_InsetCellUV_PC. */
typedef struct swv_stitch_tile { const u8 *data; u16 sw, sx, sy, w, h; s32 group; f32 x0, y0, x1, y1; s32 backdrop; const u8 *opaque; const f32 *poly; s32 npoly; s32 bpp; } swv_stitch_tile;
int swv_gfx_stitch_enabled(void);
void *swv_gfx_stitch_build(const swv_stitch_tile *tiles, int n);
int swv_gfx_stitch_refresh(void *handle, const swv_stitch_tile *tiles, int n);
const u8 *const *swv_gfx_stitch_images(void *handle);
void swv_gfx_stitch_free(void *handle);
unsigned swv_gfx_stitch_frame(void);
void swv_gfx_stitch_fallback(int why, const void *key, int idx, int piece, const float *xyuv, int ncorners, int texW, int texH);
s32 HyPrimList_AddStitchTile_PC(s32, const u8 *, s32, s32);
struct S8039289C;
extern struct S8039289C *gHyPrimCurrent; /* the prim list being filled */
s32 DivCg_GetGridIndex(DivCg *obj, f32 arg0, f32 arg1, u16 w, u16 h);
/* the image header and the palette record of a texture unit, as HyTev_SetupTexture reads them */
typedef struct DivCgTexHdr_PC { u8 p0[4]; u16 w, h; u8 p8[0xC]; s32 fmt; u8 p18[8]; u8 bpp; u8 p21[0xB]; u8 *data; u8 p30[0x28]; s32 split; } DivCgTexHdr_PC;
typedef struct DivCgClut_PC { u8 p0[0xC]; u8 *lut0; u8 *lut1; u8 mode; u8 p15; u16 count; } DivCgClut_PC;
typedef struct DivCgStitch_PC { DivCg *owner; void *src; void *tex; s32 idx; void *handle; const u8 *const *images; u32 used, frame, sig, content; } DivCgStitch_PC;
static DivCgStitch_PC sDivCgStitch_PC[192];
static u32 sDivCgStitchClock_PC;
static swv_stitch_tile sDivCgStitchTiles_PC[2048];
static f32 sDivCgStitchPoly_PC[4096]; /* corners (x, y) of the tiles that are polygons */
static s32 sDivCgStitchPolyUsed_PC;
/* the stitched copies of the strip DivCg_DrawGrid is about to draw (row by row), and their tile size */
static const u8 *const *sDivCgGridImages_PC;
static s32 sDivCgGridW_PC, sDivCgGridH_PC;

/* The texel formats the stitcher copies: CI8 (the pictures of the disc) and RGBA8 (pictures made from a capture of
   the screen: the still scene behind a battle's story events). */
static s32 DivCg_StitchFormat_PC(const DivCgTexHdr_PC *hd) {
    return (hd->bpp == 8 && hd->fmt == 9) || (hd->bpp == 32 && hd->fmt == 6);
}
static s32 DivCg_StripCols_PC(const T_DivCg_Draw_strip *s) {
    s32 n = s->f4 >= 4 ? (s32)(4.0f * (s->vtx[2].u - s->vtx[0].u)) : 0;
    return n > 0 ? n : 0;
}
static s32 DivCg_StripRows_PC(const T_DivCg_Draw_strip *s) {
    s32 n = s->f4 >= 4 ? (s32)(4.0f * (s->vtx[2].v - s->vtx[0].v)) : 0;
    return n > 0 ? n : 0;
}
static T_DivCg_Draw_strip *DivCg_NextStrip_PC(T_DivCg_Draw_strip *s) {
    return (T_DivCg_Draw_strip *)(&s->vtx[1] + (s->f4 - 1));
}
/* index of the strip's first tile in the picture's tile list */
static s32 DivCg_StripTileBase_PC(T_DivCg_Draw_strip *first, T_DivCg_Draw_strip *strip) {
    s32 n = 0;
    while (first != strip) {
        n += DivCg_StripCols_PC(first) * DivCg_StripRows_PC(first);
        first = DivCg_NextStrip_PC(first);
    }
    return n;
}
/* The palette record a texture unit is drawn with (the choice HyTexUnit_InitTexObj makes): its own, or the one of
   the palette object given to it (HyTexUnit_SetPalette). */
static const DivCgClut_PC *DivCg_UnitClut_PC(const u8 *un) {
    u32 flags = *(const u32 *)(un + 0x4), format = *(const u32 *)(un + 0x40);
    const u8 *pal = *(const u8 *const *)(un + 0x64);
    if ((format & 0xFF000000) == 0xF3000000) return (flags & 0x400) ? (const DivCgClut_PC *)(un + 0xC4) : NULL;
    if ((flags & 0x800) && !(flags & 0x400) && *(const s32 *)(un + 0x78) <= 1 && pal != NULL) {
        const u8 *palUnit = *(const u8 *const *)(pal + 0x3C);
        return palUnit != NULL ? (const DivCgClut_PC *)(palUnit + 0x3C) : NULL;
    }
    return (flags & 0x400) ? (const DivCgClut_PC *)(un + 0xC4) : NULL;
}
/* a, b: texture units. Equal palette contents = the units' texels mean the same. */
static s32 DivCg_SamePalette_PC(const u8 *a, const u8 *b) {
    const DivCgClut_PC *ca = DivCg_UnitClut_PC(a), *cb = DivCg_UnitClut_PC(b);
    s32 i, n;
    if (ca == cb) return 1;
    if (ca == NULL || cb == NULL) return 0;
    if (ca->mode != cb->mode || ca->count != cb->count) return 0;
    if (ca->lut0 == cb->lut0 && ca->lut1 == cb->lut1) return 1;
    if (ca->lut0 == NULL || cb->lut0 == NULL) return 0;
    n = ca->count * 2;
    for (i = 0; i < n; i++) if (ca->lut0[i] != cb->lut0[i]) return 0;
    if (ca->mode == 0x20) {
        if (ca->lut1 == NULL || cb->lut1 == NULL) return 0;
        for (i = 0; i < n; i++) if (ca->lut1[i] != cb->lut1[i]) return 0;
    }
    return 1;
}
static void DivCg_StitchDrop_PC(DivCg *obj) {
    s32 i;
    for (i = 0; i < (s32)(sizeof(sDivCgStitch_PC) / sizeof(sDivCgStitch_PC[0])); i++) {
        DivCgStitch_PC *e = &sDivCgStitch_PC[i];
        if (e->owner == obj) {
            swv_gfx_stitch_free(e->handle);
            e->owner = NULL;
            e->handle = NULL;
            e->images = NULL;
        }
    }
}
/* opaque[v] = texels of value v are opaque with this palette record (NULL: not known) */
static const u8 *DivCg_OpaqueTable_PC(const DivCgClut_PC *c, u8 *table) {
    s32 i;
    if (c == NULL || c->count == 0 || c->count > 256) return NULL;
    for (i = 0; i < 256; i++) table[i] = 0;
    if (c->mode == 0x20) { /* two IA8 tables, alpha is the first byte of the second one's entries */
        if (c->lut1 == NULL) return NULL;
        for (i = 0; i < c->count; i++) table[i] = c->lut1[i * 2] >= 0xF0;
    } else { /* RGB5A3: top bit = opaque */
        if (c->lut0 == NULL) return NULL;
        for (i = 0; i < c->count; i++) table[i] = (c->lut0[i * 2] & 0x80) != 0;
    }
    return table;
}
/* palette groups of the tile list being made: one texture unit per distinct palette, and its opacity table */
static const u8 *sDivCgGroupUnit_PC[48];
static u8 sDivCgGroupOpaque_PC[48][256];
static const u8 *sDivCgGroupOpaquePtr_PC[48];
static s32 sDivCgGroups_PC;
static s32 DivCg_PaletteGroup_PC(const u8 *unit) {
    s32 g;
    for (g = 0; g < sDivCgGroups_PC; g++) {
        if (DivCg_SamePalette_PC(sDivCgGroupUnit_PC[g], unit)) return g;
    }
    if (g >= (s32)(sizeof(sDivCgGroupUnit_PC) / sizeof(sDivCgGroupUnit_PC[0]))) return -1;
    sDivCgGroupUnit_PC[g] = unit;
    sDivCgGroupOpaquePtr_PC[g] = DivCg_OpaqueTable_PC(DivCg_UnitClut_PC(unit), sDivCgGroupOpaque_PC[g]);
    sDivCgGroups_PC = g + 1;
    return g;
}
static T_DivCg_Draw_hdr *DivCg_PictureHdr_PC(DivCg *obj) {
    T_DivCg_Draw_data *data = PC_CAST(T_DivCg_Draw_data *) obj->f110->f38;
    return (T_DivCg_Draw_hdr *)((u8 *)data + data->f10 + obj->f11C * 8);
}
/* Where picture `other` lies in the coordinates of picture `obj`: x' = x + rel[0], y' = y + rel[1]. 0 unless both are
   drawn upright at the same size. */
static s32 DivCg_RelativePlace_PC(DivCg *obj, DivCg *other, f32 *rel) {
    const f32 *a = (const f32 *)&obj->f14, *b = (const f32 *)&other->f14;
    f32 d;
    if (a[1] != 0.0f || a[4] != 0.0f || b[1] != 0.0f || b[4] != 0.0f || a[0] == 0.0f || a[5] == 0.0f) return 0;
    d = b[0] / a[0] - 1.0f; if (d > 1e-4f || d < -1e-4f) return 0;
    d = b[5] / a[5] - 1.0f; if (d > 1e-4f || d < -1e-4f) return 0;
    rel[0] = (b[3] - a[3]) / a[0];
    rel[1] = (b[7] - a[7]) / a[5];
    return 1;
}
static s32 DivCg_Near_PC(f32 a, f32 b) {
    f32 d = a - b;
    return d < 0.001f && d > -0.001f;
}
/* A strip of a picture drawn out of the whole pages (texW x texH texels): the rectangle of whole texels around
   its texture coordinates (sx, sy, w, h) and where that rectangle's first texel (x0, y0) and far corner (x1, y1)
   lie in the picture. 0 unless the strip shows its texels upright and evenly (x goes with u, y with v). */
static s32 DivCg_StripRect_PC(const T_DivCg_Draw_strip *s, f32 texW, f32 texH, swv_stitch_tile *t) {
    f32 u0, u1, v0, v1, xu0, xu1, yv0, yv1, px, py, f;
    s32 i, sx, sy, w, h;
    if (s->f4 < 3 || s->f4 > 64 || texW < 4.0f || texH < 4.0f) return 0;
    u0 = u1 = s->vtx[0].u; xu0 = xu1 = s->vtx[0].x;
    v0 = v1 = s->vtx[0].v; yv0 = yv1 = s->vtx[0].y;
    for (i = 1; i < s->f4; i++) {
        const StripVtx *p = &s->vtx[i];
        if (p->u < u0) { u0 = p->u; xu0 = p->x; }
        if (p->u > u1) { u1 = p->u; xu1 = p->x; }
        if (p->v < v0) { v0 = p->v; yv0 = p->y; }
        if (p->v > v1) { v1 = p->v; yv1 = p->y; }
    }
    f = u0 * texW; sx = (s32)(f + 0.5f); if (!DivCg_Near_PC(f, (f32)sx)) return 0;
    f = v0 * texH; sy = (s32)(f + 0.5f); if (!DivCg_Near_PC(f, (f32)sy)) return 0;
    f = (u1 - u0) * texW; w = (s32)(f + 0.5f); if (!DivCg_Near_PC(f, (f32)w)) return 0;
    f = (v1 - v0) * texH; h = (s32)(f + 0.5f); if (!DivCg_Near_PC(f, (f32)h)) return 0;
    if (sx < 0 || sy < 0 || w < 4 || h < 4 || sx + w > (s32)texW || sy + h > (s32)texH) return 0;
    px = (xu1 - xu0) / (f32)w; /* picture units per texel */
    py = (yv1 - yv0) / (f32)h;
    if (DivCg_Near_PC(px, 0.0f) || DivCg_Near_PC(py, 0.0f)) return 0;
    for (i = 0; i < s->f4; i++) { /* every corner where its texture coordinate says */
        const StripVtx *p = &s->vtx[i];
        if (!DivCg_Near_PC(p->x, xu0 + (p->u - u0) * texW * px) || !DivCg_Near_PC(p->y, yv0 + (p->v - v0) * texH * py)) return 0;
    }
    t->sx = sx; t->sy = sy; t->w = w; t->h = h;
    t->x0 = xu0; t->x1 = xu0 + (f32)w * px; t->y0 = yv0; t->y1 = yv0 + (f32)h * py;
    return 1;
}
/* Texture coordinates of the page -> of the copy of the rectangle r (one texel of border all round). */
static void DivCg_StitchUV_PC(Vtx18_800AC6A4 *v, s32 n, const swv_stitch_tile *r, f32 texW, f32 texH) {
    s32 i;
    for (i = 0; i < n; i++) {
        v[i].u = (1.0f + v[i].u * texW - (f32)r->sx) / (f32)(r->w + 2);
        v[i].v = (1.0f + v[i].v * texH - (f32)r->sy) / (f32)(r->h + 2);
    }
}
/* Is the strip the whole rectangle (a quad on its corners)? Else it is a polygon inside it. */
static s32 DivCg_StripIsRect_PC(const T_DivCg_Draw_strip *s, const swv_stitch_tile *t) {
    s32 i;
    if (s->f4 != 4) return 0;
    for (i = 0; i < 4; i++) {
        const StripVtx *p = &s->vtx[i];
        if (!(DivCg_Near_PC(p->x, t->x0) || DivCg_Near_PC(p->x, t->x1)) || !(DivCg_Near_PC(p->y, t->y0) || DivCg_Near_PC(p->y, t->y1))) return 0;
    }
    /* four corners on the rectangle's corners, as a fan: v0, v1, v2, v3 go round it if no two neighbours coincide */
    for (i = 0; i < 4; i++) {
        const StripVtx *p = &s->vtx[i], *q = &s->vtx[(i + 1) & 3];
        if (DivCg_Near_PC(p->x, q->x) == DivCg_Near_PC(p->y, q->y)) return 0;
    }
    return 1;
}
/* Appends the tiles of obj's picture to sDivCgStitchTiles_PC[n...], moved by (dx, dy); returns the new count, -1 if
   they do not fit. A picture drawn tile by tile: its tiles, strips in file order, each strip row by row. A picture
   drawn out of the whole pages: one entry per strip (the rectangle of texels it is cut from, with the strip's
   outline if it is not that rectangle). */
static s32 DivCg_StitchAddTiles_PC(DivCg *obj, s32 n, s32 backdrop, f32 dx, f32 dy) {
    DivCgData *tex = PC_CAST(DivCgData *) obj->f114;
    T_DivCg_Draw_hdr *h = DivCg_PictureHdr_PC(obj);
    T_DivCg_Draw_strip *s = (T_DivCg_Draw_strip *)((u8 *)h + h->f4);
    s32 k;

    if (obj->f124 != 1) {
        for (k = 0; k < h->f2; k++, s = DivCg_NextStrip_PC(s)) {
            swv_stitch_tile *t;
            s32 unit = s->f0;
            if (n + 1 > (s32)(sizeof(sDivCgStitchTiles_PC) / sizeof(sDivCgStitchTiles_PC[0]))) return -1;
            t = &sDivCgStitchTiles_PC[n++];
            t->data = NULL;
            t->sw = t->sx = t->sy = t->w = t->h = 0;
            t->group = -1;
            t->backdrop = backdrop;
            t->opaque = NULL;
            t->poly = NULL;
            t->npoly = 0;
            t->bpp = 8;
            t->x0 = t->y0 = t->x1 = t->y1 = 0.0f;
            if (unit >= 0 && unit < tex->f3C) {
                DivCgTexHdr_PC *hd = (DivCgTexHdr_PC *)&tex->f44_2[unit]->f68;
                if (hd->split == 0 && DivCg_StitchFormat_PC(hd) && hd->data != NULL &&
                    DivCg_StripRect_PC(s, (f32)hd->w, (f32)hd->h, t)) {
                    s32 group = DivCg_PaletteGroup_PC((const u8 *)tex->f44_2[unit]);
                    if (group >= 0) {
                        t->data = hd->data;
                        t->sw = hd->w;
                        t->bpp = hd->bpp;
                        t->group = group;
                        t->opaque = sDivCgGroupOpaquePtr_PC[group];
                        if (!DivCg_StripIsRect_PC(s, t)) { /* the strip is drawn as a fan round its first corner: pass that fan */
                            s32 z, room = (s32)(sizeof(sDivCgStitchPoly_PC) / sizeof(sDivCgStitchPoly_PC[0])) - sDivCgStitchPolyUsed_PC;
                            if (s->f4 * 2 <= room) {
                                f32 *q = &sDivCgStitchPoly_PC[sDivCgStitchPolyUsed_PC];
                                for (z = 0; z < s->f4; z++) { q[z * 2] = s->vtx[z].x + dx; q[z * 2 + 1] = s->vtx[z].y + dy; }
                                t->poly = q;
                                t->npoly = s->f4;
                                sDivCgStitchPolyUsed_PC += s->f4 * 2;
                            } else {
                                t->group = -1; /* no room for the outline: leave the strip out */
                                t->data = NULL;
                            }
                        }
                        t->x0 += dx; t->x1 += dx; t->y0 += dy; t->y1 += dy;
                    }
                }
            }
        }
        return n;
    }
    for (k = 0; k < h->f2; k++, s = DivCg_NextStrip_PC(s)) {
        s32 cols = DivCg_StripCols_PC(s), rows = DivCg_StripRows_PC(s), c, r, a, unit = s->f0, group = -1;
        DivCgTexHdr_PC *hd = NULL;
        f32 cw, ch;
        if (cols * rows == 0) continue;
        if (n + cols * rows > (s32)(sizeof(sDivCgStitchTiles_PC) / sizeof(sDivCgStitchTiles_PC[0]))) return -1;
        if (unit >= 0 && unit < tex->f3C) {
            hd = (DivCgTexHdr_PC *)&tex->f44_2[unit]->f68;
            if (hd->split == 1 && DivCg_StitchFormat_PC(hd) && hd->data != NULL) {
                group = DivCg_PaletteGroup_PC((const u8 *)tex->f44_2[unit]); /* tiles continue each other only with equal palettes */
            }
            if (group < 0) hd = NULL;
        }
        a = hd != NULL ? DivCg_GetGridIndex(obj, s->vtx[0].u, s->vtx[0].v, hd->w, hd->h) : 0;
        cw = (s->vtx[1].x - s->vtx[0].x) / (f32)cols;
        ch = (s->vtx[2].y - s->vtx[1].y) / (f32)rows;
        for (r = 0; r < rows; r++) {
            for (c = 0; c < cols; c++) {
                swv_stitch_tile *t = &sDivCgStitchTiles_PC[n++];
                s32 ti = a + r * 4 + c;
                t->data = NULL;
                t->sw = t->sx = t->sy = t->w = t->h = 0;
                t->group = -1;
                t->backdrop = backdrop;
                t->opaque = NULL;
                t->poly = NULL;
                t->npoly = 0;
                t->bpp = 8;
                if (hd != NULL && ti >= 0 && ti < 16 && ((hd->w >> 2) & (hd->bpp == 32 ? 3 : 7)) == 0 && ((hd->h >> 2) & 3) == 0) {
                    t->sw = t->w = hd->w >> 2;
                    t->h = hd->h >> 2;
                    t->bpp = hd->bpp;
                    t->data = hd->data + ti * (t->w * t->h * (hd->bpp >> 3)); /* as IzTex_SelectTile */
                    t->group = group;
                    t->opaque = sDivCgGroupOpaquePtr_PC[group];
                }
                t->x0 = s->vtx[0].x + cw * (f32)c + dx;
                t->y0 = s->vtx[0].y + ch * (f32)r + dy;
                t->x1 = t->x0 + cw;
                t->y1 = t->y0 + ch;
            }
        }
    }
    return n;
}
/* The stitched copies of the tiles of picture obj->f11C (one pointer per entry of DivCg_StitchAddTiles_PC; NULL
   where a tile has none), or NULL. Built at the first use and kept until the object dies.
   Pictures continue each other: an event CG has holes where the faces are, and every face (one picture per
   expression, a separate object with the same palette drawn in the same place) is set into its hole; the same
   goes for the faces of the standing characters. The tiles of the other pictures with this palette that were
   drawn in the last few presented frames (the battle's story scenes draw every second one) are therefore
   passed along as backdrop, and the border texels that come from them are redone when that set or its
   placement changes. */
static const u8 *const *DivCg_Stitch_PC(DivCg *obj) {
    enum { N = sizeof(sDivCgStitch_PC) / sizeof(sDivCgStitch_PC[0]) };
    DivCgStitch_PC *e, *own = NULL, *slot = NULL, *back[8];
    f32 rel[8][2];
    u32 now = swv_gfx_stitch_frame(), sig = 2166136261u, content = 2166136261u;
    s32 i, n, all, nback = 0;

    for (i = 0; i < N; i++) {
        e = &sDivCgStitch_PC[i];
        if (e->owner == obj && e->idx == obj->f11C && e->tex == obj->f114 && e->src == (void *)obj->f110) {
            own = e;
        } else if (e->owner != NULL && e->owner != obj && now - e->frame <= 4 && nback < 8 &&
                   e->owner->f10 == (void *)DivCg_vtbl && /* still the object that was drawn */
                   obj->f118 != 0 && e->owner->f118 == obj->f118 && e->owner->f11C == e->idx &&
                   e->owner->f114 == e->tex && e->owner->f124 != 0 && (void *)e->owner->f110 == e->src &&
                   e->src != NULL && DivCg_RelativePlace_PC(obj, e->owner, rel[nback])) {
            sig = (sig ^ (u32)e->owner) * 16777619u;
            sig = (sig ^ (u32)e->idx) * 16777619u;
            sig = (sig ^ (u32)e->tex) * 16777619u;
            sig = (sig ^ (u32)(s32)(rel[nback][0] * 16.0f)) * 16777619u;
            sig = (sig ^ (u32)(s32)(rel[nback][1] * 16.0f)) * 16777619u;
            back[nback++] = e;
        }
        if (slot == NULL || (slot->owner != NULL && (e->owner == NULL || e->used < slot->used))) slot = e;
    }
    { /* a picture made from a capture can get new texels in the same pages: its copies follow the contents */
        DivCgData *td = PC_CAST(DivCgData *) obj->f114;
        s32 u;
        for (u = 0; td != NULL && u < td->f3C; u++) {
            const DivCgTexHdr_PC *hd = (const DivCgTexHdr_PC *)&td->f44_2[u]->f68;
            u32 size, at;
            if (hd->bpp != 32 || hd->data == NULL) continue;
            size = (u32)hd->w * hd->h * 4;
            for (at = 0; at + 4 <= size; at += 508) content = (content ^ *(const u32 *)(hd->data + at)) * 16777619u;
        }
    }
    if (own != NULL) {
        own->used = ++sDivCgStitchClock_PC;
        own->frame = now;
        if (own->sig == sig && own->content == content) return own->images;
        slot = own;
        if (own->content != content && own->handle != NULL) { /* other texels: all copies are made again */
            swv_gfx_stitch_free(own->handle);
            own->handle = NULL;
            own->images = NULL;
        }
    } else {
        if (slot->owner != NULL) swv_gfx_stitch_free(slot->handle); /* the table is full: the least recently drawn picture goes */
        slot->owner = obj;
        slot->src = (void *)obj->f110;
        slot->tex = obj->f114;
        slot->idx = obj->f11C;
        slot->handle = NULL;
        slot->images = NULL;
        slot->used = ++sDivCgStitchClock_PC;
        slot->frame = now;
    }
    slot->sig = sig;
    slot->content = content;
    sDivCgGroups_PC = 0;
    sDivCgStitchPolyUsed_PC = 0;
    n = DivCg_StitchAddTiles_PC(obj, 0, 0, 0.0f, 0.0f);
    if (n <= 0) return slot->images;
    all = n;
    for (i = 0; i < nback; i++) {
        s32 m = DivCg_StitchAddTiles_PC(back[i]->owner, all, 1, rel[i][0], rel[i][1]);
        if (m < 0) break;
        all = m;
    }
    if (slot->handle != NULL) { /* other backdrops than before: only the border texels that come from them change */
        if (swv_gfx_stitch_refresh(slot->handle, sDivCgStitchTiles_PC, all)) return slot->images;
        swv_gfx_stitch_free(slot->handle);
    }
    slot->handle = swv_gfx_stitch_build(sDivCgStitchTiles_PC, all);
    slot->images = swv_gfx_stitch_images(slot->handle);
    return slot->images;
}
#endif
u32 DivCg_BilerpColor(DivCg *, s32, s32);
static inline void SetColors_800AC6A4(DivCg *obj, Vtx18_800AC6A4 *v, s32 count, f32 w, f32 h) {
    s32 i;
    s32 n = count;
    for (i = 0; i < n; i++) {
        s32 x = (s32)(255.0f * (v->x / w));
        s32 y;
        if (x > 0xFF) x = 0xFF;
        if (x < 0) x = 0;
        y = (s32)(255.0f * (v->y / h));
        if (y > 0xFF) y = 0xFF;
        if (y < 0) y = 0;
        v->c = DivCg_BilerpColor(obj, x, y);
        v++;
    }
}

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef union ScriptValue { u64 value; u32 words[2]; } ScriptValue;

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

#pragma cplusplus on

struct VTask {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VTask; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VTask, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VTask, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VTask, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VTask, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VTask, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VTask, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VTask, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VTask, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VTask, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VTask, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VTask, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VTask, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VTask, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_VTask, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_VTask, 0x40, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
#endif
};

extern "C" M2C_UNK GnkDelete(void *);

extern "C" M2C_UNK GnkDeleteArray(s32);
extern "C" void *GnkTask_New(s32);

extern "C" M2C_UNK GnkTask_dtor(void *, s32);
extern "C" M2C_UNK GnkTask_Delete(void *);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

void GnuGetScreenRect(void *arg0, s32 arg1);

void * GnuChunkDecoder_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 GnuChunkDecoder_GetBuffer(void *arg0);

void *DivCgData_ctor(DivCgData *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = DivCgData_vtbl;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f34 = arg2;
    arg0->f4C = 0;
    arg0->f44 = 640.0f;
    arg0->f48 = 480.0f;
    arg0->f4 |= 0x80000000;
    return arg0;
}

#pragma cplusplus on
extern "C" void OSSleepTicks(u64);
extern "C" s32 HyTexture_IsReady(void *);
extern "C" void *DivCgData_dtor(DivCgData *arg0, s32 arg1) {

VTask *p;
if(arg0!=NULL) {
arg0->f10=DivCgData_vtbl;
if(arg0->f4C==2) {
while(HyTexture_IsReady((void *)arg0->f40)==0)
OSSleepTicks((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
}
if(arg0->f38!=0) GnkDeleteArray((s32)arg0->f38);
p=(VTask *)arg0->f3C;
if(p!=NULL) p->v11();
p=(VTask *)arg0->f40;
if(p!=NULL) p->v03();
GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}
#pragma cplusplus reset

void DivCgData_Setup(DivCgData *, T_DivCgData_Setup_arg1 *);
void *HyTexture_ctor(void *, s32, s32);
void *GnkNew(s32);
/* DivCgFile_800AC25C: the head of a loaded DivCg file (f8: byte-swapped offset of its strip data) */
typedef struct DivCgFile_800AC25C { u8 p0[0x8]; u32 f8; } DivCgFile_800AC25C;
#pragma cplusplus on
extern "C" void DivCgData_Phase2Pre(DivCgData *arg0) {
    void* obj;
    u8* p;
    u32 v;
    switch (arg0->f4C) {
    case -1:
    fail:
        arg0->f4C = -1;
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x40000000;
        break;
    case 0:
        p = *(u8**)(&arg0->f34);
        { DivCgFile_800AC25C *file = (DivCgFile_800AC25C *)p; v = file->f8; }
        DivCgData_Setup(arg0, (T_DivCgData_Setup_arg1 *)(p + SWV_SWAP32(v, ((v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24)))));
        (arg0->f4C)++;
    case 1:
        v = *(u32*)(*(u8**)(&arg0->f3C) + 4);
        if (v & 0x80000000)
            break;
        if (v & 0x40000000)
            goto fail;
        obj = GnkNew(0x48);
        if (obj != 0)
            obj = HyTexture_ctor(obj, GnuChunkDecoder_GetBuffer(*(void**)(&arg0->f3C)), 0);
        *(void**)(&arg0->f40) = obj;
    case 2:
        arg0->f4C = 2;
        if (HyTexture_IsReady(*(void**)(&arg0->f40)) != 0) {
            (*(VTask**)(&arg0->f3C))->v11();
            *(void**)(&arg0->f3C) = 0;
            (arg0->f4C)++;
        }
        break;
    case 3:
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        break;
    }
}
#pragma cplusplus reset

/* T_DivCg_ctor_child: what child of DivCg_ctor points to */
typedef struct T_DivCg_ctor_child { u8 p0[0x10]; void (**f10)(void *); /* vtable */ } T_DivCg_ctor_child;
void *DivCg_ctor(DivCg *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnuParts_ctor(void *);

    T_DivCg_ctor_child *child;

    GnuParts_ctor(arg0);
    arg0->f118 = arg2;
    arg0->f10 = DivCg_vtbl;
    arg0->f114 = NULL;
    arg0->f11C = 0;
    arg0->f120 = 0;
    arg0->f124 = 0;
    arg0->f110 = PC_CAST(struct DivCg_f110 *)(void *)(arg1);
    child = PC_CAST(T_DivCg_ctor_child *) arg0->f114;
    if (child != NULL) {
        child->f10[5](child); /* the destructor slot */
        arg0->f114 = NULL;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK GnuParts_dtor(void *, s32);

extern "C" void *DivCg_dtor(DivCg *arg0, s32 arg1) {
    VTask *child;

    if (arg0 != NULL) {
        child = ((VTask *)arg0->f114);
        arg0->f10 = DivCg_vtbl;
#ifdef TARGET_PC
        DivCg_StitchDrop_PC(arg0);
#endif
        if (child != NULL) {
            child->v03();
            arg0->f114 = NULL;
        }
        GnuParts_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800AC630(DivCgData *arg0) {
    M2C_UNK IzTex_Split4x4(void *, s32);
    s32 i;
    s32 count;

    i = 0;
    count = arg0->f3C;
    while (i < count) {
        IzTex_Split4x4(&arg0->f44_2[i]->f68, 0);
        i++;
    }
}

#ifdef TARGET_PC
u16 IzTexInfo_GetWidth(void *);
#else
s32 IzTexInfo_GetWidth();
#endif
#ifdef TARGET_PC
u16 IzTexInfo_GetHeight(void *);
#else
s32 IzTexInfo_GetHeight();
#endif
static inline u32 TexGetW_800AC6A4(T_DivCg_Draw_tex *t) { return IzTexInfo_GetWidth(&t->f68); }
static inline u32 TexGetH_800AC6A4(T_DivCg_Draw_tex *t) { return IzTexInfo_GetHeight(&t->f68); }
static inline u32 TexW_800AC6A4(DivCgData *o, s32 idx) {
    if (idx < o->f3C) return TexGetW_800AC6A4(o->f44_2[idx]);
    return 0;
}
static inline u32 TexH_800AC6A4(DivCgData *o, s32 idx) {
    if (idx < o->f3C) return TexGetH_800AC6A4(o->f44_2[idx]);
    return 0;
}

typedef struct { u32 c[4]; } C16;
/* .rodata 803B9088-803B9098: the file's first .rodata object (moved from auto_data/rodata_803B86E8.c) */
__declspec(section ".rodata") C16 lbl_803B9088 = { { 0, 1, 2, 3 } };
void DivCg_Draw(DivCg *arg0) {
    typedef Vtx18_800AC6A4 V18;
    void *GnkNew(s32);
    void fn_800AC630(DivCgData *);
    s32 DivCg_GetGridIndex(DivCg *, f32, f32, u16, u16);
    void DivCg_DrawGrid(s32, s32, s32, s32, StripVtx *, S_SetColors_800AC6A4_p1 *, s32);
    void GnuGetScreenRect(void *, s32);
    M2C_UNK HyPrim_Begin();
    M2C_UNK HyPrim_End();
    M2C_UNK HyPrim_BeginPacket(s32, u32);
#ifdef TARGET_PC
    M2C_UNK HyPrim_SetTextureUnit(void *, s32);
#else
    M2C_UNK HyPrim_SetTextureUnit();
#endif
#ifdef TARGET_PC
    M2C_UNK HyPrim_SetTexFilter(s32);
#else
    M2C_UNK HyPrim_SetTexFilter();
#endif
    M2C_UNK HyPrim_SetBlendMode(s32);
#ifdef TARGET_PC
    M2C_UNK HyPrim_SetTexWrap(s32);
#else
    M2C_UNK HyPrim_SetTexWrap();
#endif
    M2C_UNK HyPrim_AddTexVerts(s32, s32, s32);
#ifdef TARGET_PC
    M2C_UNK HyPrim_AddFlatVerts(void *, s32, s32, s32);
#else
    M2C_UNK HyPrim_AddFlatVerts();
#endif
#ifdef TARGET_PC
    void *HyTexture_ctor3(void *, void *);
#else
    void *HyTexture_ctor3();
#endif
    void HyTexUnit_SetPalette(s32, s32);
#ifdef TARGET_PC
    u16 IzTexInfo_GetWidth(void *);
#else
    s32 IzTexInfo_GetWidth();
#endif
#ifdef TARGET_PC
    u16 IzTexInfo_GetHeight(void *);
#else
    s32 IzTexInfo_GetHeight();
#endif
    void IzMtx_MultVec(s32, void *, s32);
#ifdef TARGET_PC
    M2C_UNK IzMtx_MultVecArray(void *, void *, void *, s32);
#else
    M2C_UNK IzMtx_MultVecArray();
#endif
    extern C16 lbl_803B9088;

    extern s32 lbl_8056FE58;
    V18 verts[128];
    f32 quad[4][4];
    f32 tri[3][4];
    C16 colors;
    f32 rect[4];
    f32 pt[4];
    f32 w, h;
    f32 scale;
    f32 rad;
    u32 tex0, tex1;
    f32 texWidth, texHeight;
    s32 qi;
    u8 *hdr;
    T_DivCg_Draw_strip *strip;
    void *mtx;
    T_DivCg_Draw_data *data;
    s32 lastTex;
    s32 multi;
    u32 col;
    s32 nquads, ntris, j, a, b, flag, i, k, cull, n;
    struct {StripVtx *p;} q20, q30, q40, q50;
    V18 *v;
    void *obj;
    T_DivCg_Draw_tex *tex;
    s32 idx;
    s32 triangleIndex;
    s32 vis;

    colors = lbl_803B9088;
    if (arg0->f110 == NULL || !(arg0->f110->f4 & 0x20000000)) return;
    idx = arg0->f11C;
    data = PC_CAST(T_DivCg_Draw_data *) arg0->f110->f38;
    if (idx < 0 || idx >= data->fC) return;
    if (arg0->f124 == 0) {
        T_DivCg_Draw_hdr *s = (T_DivCg_Draw_hdr *)((u8 *)data + data->f10);
        DivCg *e;
        e = (DivCg *)((u8 *)s + s->f4);
        arg0->f124 = 1;
        for (i = s->f2; i > 0; i--) {
            n = e->f4;
            if ((n - 2) % 2 != 0) {
                arg0->f124 = 2;
                break;
            }
            e = (DivCg *)(((u8 *)e) + (n - 1) * 0x10 + 0x30);
        }
    }
    if (arg0->f114 == NULL) {
        if (arg0->f124 == 1) {
            fn_800AC630(arg0->f110->f40);
        }
        obj = GnkNew(0x48);
        if (obj != NULL) {
            obj = HyTexture_ctor3(obj, arg0->f110->f40);
        }
        arg0->f114 = obj;
        while (HyTexture_IsReady(arg0->f114) == 0) {
            OSSleepTicks((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
        }
        if (arg0->f118 != 0) {
            DivCgData *o;
            s32 ii;
            s32 off;
            s32 t = arg0->f118;
            o = PC_CAST(DivCgData *) arg0->f114;
            ii = 0;
            off = 0;
            while (ii < o->f3C) {
                HyTexUnit_SetPalette(*(s32 *)(o->f44_1 + off), t);
                off += 4;
                ii++;
            }
        }
    }
    w = arg0->f110->f44;
    h = arg0->f110->f48;
    GnuGetScreenRect(rect, 0);
    mtx = (u8 *)&arg0->f14;
    scale = MtxScale_800AC6A4(PC_CAST(const f32 *) mtx);
    vis = 1;
    if ((arg0->f84 >> 24) == 0 && (arg0->f88 >> 24) == 0 &&
        (arg0->f8C >> 24) == 0 && (arg0->f90 >> 24) == 0) {
        vis = 0;
        if (!(arg0->f120 & 0x80)) return;
    }
    lastTex = -1;
    hdr = (u8 *)data + data->f10;
    hdr += arg0->f11C * 8;
    {
    T_DivCg_Draw_hdr *vS800AC6A4_hdr = (T_DivCg_Draw_hdr *)hdr;
#ifdef TARGET_PC
    const u8 *const *pcStitch = NULL;
    T_DivCg_Draw_strip *pcFirst = (T_DivCg_Draw_strip *)(hdr + vS800AC6A4_hdr->f4);
    const u8 *pcBound = NULL; /* the stitched copy that is bound in place of the page's own image */
    const u8 *pcImage = NULL; /* the copy for the strip being drawn (picture drawn out of the whole pages) */
    swv_stitch_tile pcRect;
    if (vis && arg0->f124 != 0 && swv_gfx_stitch_enabled()) {
        pcStitch = DivCg_Stitch_PC(arg0);
        if (pcStitch == NULL && arg0->f114 != NULL && ((DivCgData *)arg0->f114)->f3C > 0) { /* no copies at all: say what the picture is made of */
            DivCgTexHdr_PC *hd = (DivCgTexHdr_PC *)&((DivCgData *)arg0->f114)->f44_2[0]->f68;
            swv_gfx_stitch_fallback(1, arg0->f110, arg0->f11C, -(1000 + hd->fmt * 100 + hd->bpp), NULL, hd->split, hd->w, hd->h);
        }
    }
#endif
    strip = (T_DivCg_Draw_strip *)(hdr + vS800AC6A4_hdr->f4);
    HyPrim_Begin();
    HyPrim_BeginPacket(3, 1);
    if (vis) {
        col = arg0->f84;
        multi = 0;
        for (i = 1; i < 4; i++) {
            if (col != (&arg0->f84)[i]) { multi = 1; break; }
        }
        for (k = 0; k < vS800AC6A4_hdr->f2; k++) {
            cull = 1;
            if (data->f4 < 400) {
                { f32 x,y; y=strip->f14; x=strip->f10; quad[0][0]=x; quad[0][1]=y; }
                quad[0][2] = 0.0f;
                quad[0][3] = 1.0f;
                { f32 x,y; y=strip->f1C; x=strip->f10; quad[1][0]=x; quad[1][1]=y; }
                quad[1][2] = 0.0f;
                quad[1][3] = 1.0f;
                { f32 x,y; y=strip->f14; x=strip->f18; quad[2][0]=x; quad[2][1]=y; }
                quad[2][2] = 0.0f;
                quad[2][3] = 1.0f;
                { f32 x,y; y=strip->f1C; x=strip->f18; quad[3][0]=x; quad[3][1]=y; }
                quad[3][2] = 0.0f;
                quad[3][3] = 1.0f;
                IzMtx_MultVecArray(quad, mtx, quad, 4);
                for (i = 0; i < 4; i++) {
                    if (rect[0] <= quad[i][0] && rect[2] >= quad[i][0] && rect[1] <= quad[i][1] && rect[3] >= quad[i][1]) {
                        cull = 0;
                        break;
                    }
                }
            } else {
                rad = strip->f18 / 2.0f * scale;
                { f32 x,y; y=strip->f14; x=strip->f10; pt[0]=x; pt[1]=y; }
                pt[2] = 0.0f;
                pt[3] = 1.0f;
                IzMtx_MultVec((s32)pt, mtx, (s32)pt);
                if (pt[0] + rad < rect[0] || pt[0] - rad > rect[2] || pt[1] + rad < rect[1] || pt[1] - rad > rect[3]) {
                    cull = 1;
                } else {
                    cull = 0;
                }
            }
            if (cull) {
                strip = (T_DivCg_Draw_strip *)(&strip->vtx[1] + (strip->f4 - 1));
                continue;
            }
            n = strip->f4 - 2;
            nquads = n / 2;
            ntris = n % 2;
            if (nquads + ntris > 0x20) {
                GnkErrorf((char *)lbl_803B9100, strip->f4);
                continue;
            }
            if (lastTex != strip->f0) {
                HyPrim_SetTextureUnit(arg0->f114, strip->f0);
                HyPrim_SetBlendMode(arg0->f98);
                lastTex = strip->f0;
#ifdef TARGET_PC
                pcBound = NULL; /* a new packet binds its texture itself */
#endif
            }
            HyPrim_SetTexWrap(3);
            HyPrim_SetTexFilter(colors.c[lbl_8056FE58]);
            texWidth = TexW_800AC6A4(PC_CAST(DivCgData *) arg0->f114, strip->f0);
            texHeight = TexH_800AC6A4(PC_CAST(DivCgData *) arg0->f114, strip->f0);
#ifdef TARGET_PC
            pcImage = (pcStitch != NULL && arg0->f124 != 1) ? pcStitch[k] : NULL;
            pcRect.w = pcRect.h = 0;
            if (pcImage != NULL && !DivCg_StripRect_PC(strip, texWidth, texHeight, &pcRect)) pcImage = NULL;
            if (pcStitch != NULL && arg0->f124 != 1 && pcImage == NULL) { /* drawn out of the page with the inset */
                swv_stitch_tile pcProbe;
                swv_gfx_stitch_fallback(DivCg_StripRect_PC(strip, texWidth, texHeight, &pcProbe) ? 1 : 0, arg0->f110, arg0->f11C, k,
                                        &strip->vtx[0].x, strip->f4, (s32)texWidth, (s32)texHeight);
            }
#endif
            q20.p = &strip->vtx[0];
            q30.p = &strip->vtx[1];
            q40.p = &strip->vtx[2];
            q50.p = &strip->vtx[3];
            j = 0;
            a = 0;
            b = 0;
            if (arg0->f124 == 1) {
                {
                DivCgData *vObj803EC1F8 = (DivCgData *)arg0->f114;
                tex = vObj803EC1F8->f44_2[strip->f0];
                }
                a = DivCg_GetGridIndex(arg0, strip->vtx[0].u, strip->vtx[0].v, tex->f68.w, tex->f68.h);
                b = DivCg_GetGridIndex(arg0, strip->vtx[2].u, strip->vtx[2].v, tex->f68.w, tex->f68.h);
                j = 1;
#ifdef TARGET_PC
                sDivCgGridImages_PC = pcStitch != NULL ? pcStitch + DivCg_StripTileBase_PC(pcFirst, strip) : NULL;
                sDivCgGridW_PC = tex->f68.w >> 2;
                sDivCgGridH_PC = tex->f68.h >> 2;
#endif
            }
            v = verts;
            flag = 0;
            for (qi = 0; qi < nquads; qi++) {
                if (j) {
                    DivCg_DrawGrid((s32)(4.0f * (strip->vtx[2].u - strip->vtx[0].u)),
                                (s32)(4.0f * (strip->vtx[2].v - strip->vtx[0].v)),
                                a, b, q20.p, (S_SetColors_800AC6A4_p1 *)v, col);
                } else {
                    flag = 1;
                    {
                        f32 x,y,u,t; t=q30.p->v; u=q30.p->u; y=q30.p->y; x=q30.p->x;
                        v[0].x=x; v[0].y=y; v[0].z=0.0f;
                        v[0].u=u; v[0].v=t; v[0].c=col;
                    }
                    {
                        f32 x,y,u,t; t=q20.p->v; u=q20.p->u; y=q20.p->y; x=q20.p->x;
                        v[1].x=x; v[1].y=y; v[1].z=0.0f;
                        v[1].u=u; v[1].v=t; v[1].c=col;
                    }
                    {
                        f32 x,y,u,t; t=q40.p->v; u=q40.p->u; y=q40.p->y; x=q40.p->x;
                        v[2].x=x; v[2].y=y; v[2].z=0.0f;
                        v[2].u=u; v[2].v=t; v[2].c=col;
                    }
                    {
                        f32 x,y,u,t; t=q50.p->v; u=q50.p->u; y=q50.p->y; x=q50.p->x;
                        v[3].x=x; v[3].y=y; v[3].z=0.0f;
                        v[3].u=u; v[3].v=t; v[3].c=col;
                    }
                }
                v += 4;
                q30.p += 2;
                q40.p += 2;
                q50.p += 2;
            }
#ifdef TARGET_PC
            sDivCgGridImages_PC = NULL;
#endif
            if (multi) {
                SetColors_800AC6A4(arg0, verts, nquads * 4, w, h);
            }
            if (flag) {
#ifdef TARGET_PC
                if (pcImage != NULL) { /* the copy with the neighbours around it, the same texels inside */
                    DivCg_StitchUV_PC(verts, nquads * 4, &pcRect, texWidth, texHeight);
                } else {
                    DivCg_InsetCellUV_PC(verts, nquads, 4, texWidth, texHeight, scale);
                }
                if (pcBound != pcImage) { /* NULL: the page's own image again */
                    HyPrimList_AddStitchTile_PC((s32)gHyPrimCurrent, pcImage, pcRect.w + 2, pcRect.h + 2);
                    pcBound = pcImage;
                }
#endif
                HyPrim_AddTexVerts((s32)verts, nquads * 4, 4);
            }
            if (ntris > 0) {
                v = verts;
                for (triangleIndex = 0; triangleIndex < ntris; triangleIndex++) {
                    {
                        f32 x,y,u,t; t=q30.p->v; u=q30.p->u; y=q30.p->y; x=q30.p->x;
                        v[0].x=x; v[0].y=y; v[0].z=0.0f;
                        v[0].u=u; v[0].v=t; v[0].c=col;
                    }
                    {
                        f32 x,y,u,t; t=q20.p->v; u=q20.p->u; y=q20.p->y; x=q20.p->x;
                        v[1].x=x; v[1].y=y; v[1].z=0.0f;
                        v[1].u=u; v[1].v=t; v[1].c=col;
                    }
                    {
                        f32 x,y,u,t; t=q40.p->v; u=q40.p->u; y=q40.p->y; x=q40.p->x;
                        v[2].x=x; v[2].y=y; v[2].z=0.0f;
                        v[2].u=u; v[2].v=t; v[2].c=col;
                    }
                    v += 3;
                    q30.p += 1;
                    q40.p += 1;
                }
                if (multi) {
                    SetColors_800AC6A4(arg0, verts, nquads * 4, w, h);
                }
#ifdef TARGET_PC
                if (pcImage != NULL) {
                    DivCg_StitchUV_PC(verts, ntris * 3, &pcRect, texWidth, texHeight);
                } else {
                    DivCg_InsetCellUV_PC(verts, ntris, 3, texWidth, texHeight, scale);
                }
                if (pcBound != pcImage) {
                    HyPrimList_AddStitchTile_PC((s32)gHyPrimCurrent, pcImage, pcRect.w + 2, pcRect.h + 2);
                    pcBound = pcImage;
                }
#endif
                HyPrim_AddTexVerts((s32)verts, ntris * 3, 3);
            }
            strip = (T_DivCg_Draw_strip *)(&strip->vtx[1] + (strip->f4 - 1));
        }
    }
    if (arg0->f120 & 0x80) {
        HyPrim_BeginPacket(8, 1);
        strip = (T_DivCg_Draw_strip *)(hdr + vS800AC6A4_hdr->f4);
        for (k = 0; k < vS800AC6A4_hdr->f2; k++) {
            tri[0][2] = tri[1][2] = tri[2][2] = 0.0f;
            for (j = 0; j < strip->f4 - 2; j++) {
                { f32 x,y; y=strip->vtx[0].y; x=strip->vtx[0].x; tri[0][0]=x; tri[0][1]=y; }
                { f32 x,y; y=strip->vtx[j + 1].y; x=strip->vtx[j + 1].x; tri[1][0]=x; tri[1][1]=y; }
                { f32 x,y; y=strip->vtx[j + 2].y; x=strip->vtx[j + 2].x; tri[2][0]=x; tri[2][1]=y; }
                HyPrim_AddFlatVerts(tri, 3, 3, -1);
            }
            { f32 x,y; y=strip->vtx[0].y; x=strip->vtx[0].x; tri[0][0]=x; tri[0][1]=y; }
            { f32 x,y; y=strip->vtx[j + 1].y; x=strip->vtx[j + 1].x; tri[1][0]=x; tri[1][1]=y; }
            HyPrim_AddFlatVerts(tri, 2, 2, -1);
            strip = (T_DivCg_Draw_strip *)(&strip->vtx[1] + (strip->f4 - 1));
        }
    }
    }
    HyPrim_End();
}

u32 DivCg_BilerpColor(DivCg *arg0, s32 arg1, s32 arg2) {
    u32 DivCg_LerpColor(DivCg *, u32, u32, s32);
    u32 temp_r31;

    temp_r31 = DivCg_LerpColor(arg0, arg0->f84, arg0->f8C, arg1);
    return DivCg_LerpColor(arg0, temp_r31, DivCg_LerpColor(arg0, arg0->f88, arg0->f90, arg1), arg2);
}

u32 DivCg_LerpColor(DivCg *arg0, u32 arg1, u32 arg2, s32 arg3);
u32 DivCg_LerpColor(DivCg *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 DivCg_LerpByte(DivCg *, s32, s32, s32);

    return (DivCg_LerpByte(arg0, arg1 >> 24, arg2 >> 24, arg3) << 24)
         | ((DivCg_LerpByte(arg0, (arg1 >> 16) & 0xFF, (arg2 >> 16) & 0xFF, arg3) & 0xFF) << 16)
         | ((DivCg_LerpByte(arg0, (arg1 >> 8) & 0xFF, (arg2 >> 8) & 0xFF, arg3) & 0xFF) << 8)
         | (DivCg_LerpByte(arg0, arg1 & 0xFF, arg2 & 0xFF, arg3) & 0xFF);
}

s32 DivCg_LerpByte(DivCg *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 DivCg_LerpByte(DivCg *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp;

    if (arg2 >= arg1) {
        temp = arg2 - arg1;
        return arg1 + ((u32) ((temp * arg3) + 0xFF) >> 8U);
    }
    temp = arg1 - arg2;
    return arg1 - ((u32) ((temp * arg3) + 0xFF) >> 8U);
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

void DivCgData_Setup(DivCgData *arg0,T_DivCgData_Setup_arg1 *data)
{
  s32 GnkNewArray(s32);
  M2C_UNK IzMemCopy(s32, s32, s32);
  ScriptValue original;
  ScriptValue swapped;
  u32 h0;
  u32 h1;
  u32 h2;
  u32 h3;
  u32 h4;
  u32 h5;
  f32 h6;
  f32 h7;
  u32 offset;
  u32 a;
  u32 b;
  u32 hi;
  u32 lo;
  f32 f0;
  f32 f1;
  f32 f2;
  f32 f3;
  f32 v0;
  f32 v1;
  f32 v2;
  f32 v3;
  u16 id;
  s16 count;
  T_DivCgData_Setup_group *group;
  u32 *px;
  StripVtx *v;                /* v[2] = vertex k (the record header is two vertices long) */
  u32 *py;
  u32 *pz;
  u32 *pw;
  s32 i;
  s32 j;
  s32 k;
  s32 record;
  T_DivCgData_Setup_arg1 *arg1 = data;
  h0 = arg1->f0;
  arg1->f0 = __lwbrx(&h0, 0);
  h1 = arg1->f4;
  arg1->f4 = __lwbrx(&h1, 0);
  h2 = arg1->f8;
  arg1->f8 = __lwbrx(&h2, 0);
  h3 = arg1->fC;
  arg1->fC = __lwbrx(&h3, 0);
  h4 = arg1->f10;
  arg1->f10 = __lwbrx(&h4, 0);
  h5 = (u32)arg1->f14;
  arg1->f14 = __lwbrx(&h5, 0);
  h6 = arg1->f18;
  arg1->f18_1 = __lwbrx(&h6, 0);
  h7 = arg1->f1C;
  arg1->f1C_1 = __lwbrx(&h7, 0);
  arg0->f38 = (DivCgData_f38 *)(GnkNewArray(arg1->f14));
  IzMemCopy((s32)arg0->f38, (s32) arg1, arg1->f14);
  arg0->f44 = arg0->f38->f18;
  arg0->f48 = arg0->f38->f1C;
  {
    void *obj;
    u8 *tail;
    tail = (u8 *)arg1 + (arg1->f14);
    obj = GnkTask_New(0x58);
    if (obj)
    {
      obj = GnuChunkDecoder_ctor(obj, (s32) arg0, (s32) tail, 0, 0);
    }
    arg0->f3C = (s32)(obj);
  }
  group = (T_DivCgData_Setup_group *)(((u8 *)arg0->f38) + (arg0->f38->f10));
  for (i = 0; i < (arg0->f38->fC); group++, i++)
  {
    record = group->f0;
    b = k;
    id = record;
    record = __lhbrx(&id, 0);
    group->f0 = record;
    record = group->f2;
    count = record;
    record = __lhbrx(&count, 0);
    group->f2 = record;
    record = group->f4;
    offset = record;
    record = __lwbrx(&offset, 0);
    group->f4 = record;
    record = (s32) (((u8 *)group) + record);
    j = 0;
    if ((k = group->f2) <= 0)
    {
      continue;
    }
    for (; j < (group->f2); j++)
    {
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record = (T_DivCgData_Setup_record *)record;
      k = vT_fn_800AD508_record->f0;
      }
      a = k;
      k = __lwbrx(&a, 0);
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record2 = (T_DivCgData_Setup_record *)record;
      vT_fn_800AD508_record2->f0 = k;
      }
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record3 = (T_DivCgData_Setup_record *)record;
      k = vT_fn_800AD508_record3->f4;
      }
      b = k;
      k = __lwbrx(&b, 0);
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record4 = (T_DivCgData_Setup_record *)record;
      vT_fn_800AD508_record4->f4 = k;
      }
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record5 = (T_DivCgData_Setup_record *)record;
      k = vT_fn_800AD508_record5->f8;
      }
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record6 = (T_DivCgData_Setup_record *)record;
      pw = (u32 *) (vT_fn_800AD508_record6->fC);
      }
      original.value = (((u64) ((u32) k)) << 32) | ((u32) pw);
      lo = original.words[0];
      k = __lwbrx(&lo, 0);
      swapped.words[1] = k;
      hi = original.words[1];
      pw = (u32 *) __lwbrx(&hi, 0);
      swapped.words[0] = (u32) pw;
      {
      T_DivCgData_Setup_record_2 *vT_fn_800AD508_record_2 = (T_DivCgData_Setup_record_2 *)record;
      vT_fn_800AD508_record_2->f8 = swapped.value;
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record7 = (T_DivCgData_Setup_record *)record;
      f0 = vT_fn_800AD508_record7->f10;
      }
      k = __lwbrx(&f0, 0);
      vT_fn_800AD508_record_2->f10 = k;
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record8 = (T_DivCgData_Setup_record *)record;
      f1 = vT_fn_800AD508_record8->f14;
      }
      k = __lwbrx(&f1, 0);
      vT_fn_800AD508_record_2->f14 = k;
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record9 = (T_DivCgData_Setup_record *)record;
      f2 = vT_fn_800AD508_record9->f18;
      }
      k = __lwbrx(&f2, 0);
      vT_fn_800AD508_record_2->f18 = k;
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record10 = (T_DivCgData_Setup_record *)record;
      f3 = vT_fn_800AD508_record10->f1C;
      }
      k = __lwbrx(&f3, 0);
      vT_fn_800AD508_record_2->f1C = k;
      }
      {
      T_DivCgData_Setup_record *verts = (T_DivCgData_Setup_record *)record;
      px = (u32 *) &verts->f20[0].x;
      py = (u32 *) &verts->f20[0].y;
      pz = (u32 *) &verts->f20[0].u;
      pw = (u32 *) &verts->f20[0].v;
      }
      {
      T_DivCgData_Setup_record *vT_fn_800AD508_record11 = (T_DivCgData_Setup_record *)record;
      for (k = 0, v = (StripVtx *) record; k < (((s32)vT_fn_800AD508_record11->f4)); px += 4, v++, py += 4, pz += 4, pw += 4, k++)
      {
        v0 = *((f32 *) px);
        *px = __lwbrx(&v0, 0);
        v1 = v[2].y;
        *py = __lwbrx(&v1, 0);
        v2 = v[2].u;
        *pz = __lwbrx(&v2, 0);
        v3 = v[2].v;
        *pw = __lwbrx(&v3, 0);
      }
      }

      {
      T_DivCgData_Setup_record *done = (T_DivCgData_Setup_record *)record;
      record = record + (((((s32)done->f4)) - 1) * sizeof(StripVtx));
      }
      record += sizeof(T_DivCgData_Setup_record);
    }

  }

}
s32 DivCg_GetGridIndex(DivCg *obj, f32 arg0, f32 arg1, u16 w, u16 h);
s32 DivCg_GetGridIndex(DivCg *obj, f32 arg0, f32 arg1, u16 w, u16 h) {
    s32 table[5][5] = {
        { 0, 1, 2, 3, 4 },
        { 4, 5, 6, 7, 8 },
        { 8, 9, 10, 11, 12 },
        { 12, 13, 14, 15, 16 },
        { 16, 17, 18, 19, 20 },
    };
    s32 x = 4.0f * arg0;
    s32 y = 4.0f * arg1;

    return table[y][x];
}

void DivCg_DrawGrid(s32 arg0, s32 arg1, s32 arg2, s32 arg3, StripVtx *arg4, S_SetColors_800AC6A4_p1 *arg5, s32 arg6);
void DivCg_DrawGrid(s32 arg0, s32 arg1, s32 arg2, s32 arg3,StripVtx *arg4,S_SetColors_800AC6A4_p1 *arg5, s32 arg6) {
    M2C_UNK HyPrim_AddTextureTile(s32, s32);
    M2C_UNK HyPrim_AddTexVerts(s32, s32, s32);

    f32 sp[8];
    f32 c, a, temp_f29, b, temp_f27, temp_f26, temp_f25, d;
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;

    temp_f26 = (arg4[1].x - arg4[0].x) / (f32) arg0;
    temp_f27 = 0.0f;
    var_r29 = arg2;
    sp[4] = temp_f27;
    var_r31 = 0;
    temp_f29 = 1.0f;
    sp[7] = temp_f27;
    sp[5] = temp_f26;
    temp_f25 = (arg4[2].y - arg4[1].y) / (f32) arg1;
    sp[6] = temp_f26;
    sp[0] = temp_f27;
    sp[1] = temp_f27;
    sp[2] = temp_f25;
    sp[3] = temp_f25;
    goto check5;
loop_5:
    {
        b = sp[1];
        a = sp[0];
        c = sp[2];
        d = sp[3];
        var_r30 = 0;
        goto check3;
loop_3:
        {
#ifdef TARGET_PC
            const u8 *pcImage = sDivCgGridImages_PC != NULL ? sDivCgGridImages_PC[var_r31 * arg0 + var_r30] : NULL;
            if (pcImage != NULL) {
                HyPrimList_AddStitchTile_PC((s32)gHyPrimCurrent, pcImage, sDivCgGridW_PC + 2, sDivCgGridH_PC + 2);
            } else {
                if (sDivCgGridImages_PC != NULL) {
                    swv_gfx_stitch_fallback(2, sDivCgGridImages_PC, 0, var_r31 * arg0 + var_r30, &arg4[0].x, 4, sDivCgGridW_PC * 4, sDivCgGridH_PC * 4);
                }
                HyPrim_AddTextureTile(arg2, arg3);
            }
#else
            HyPrim_AddTextureTile(arg2, arg3);
#endif
            {
                f32 y = arg4[1].y + b;
                f32 x = arg4[0].x + sp[5];
                arg5->f8 = temp_f27;
                arg5->f0 = x;
                arg5->f4 = y;
            }
            arg5->fC = temp_f29;
            arg5->f10 = temp_f27;
            arg5->f14 = arg6;
            {
                f32 y = arg4[0].y + a;
                f32 x = arg4[0].x + sp[4];
                arg5->f20 = temp_f27;
                arg5->f18 = x;
                arg5->f1C = y;
            }
            arg5->f24 = temp_f27;
            arg5->f28 = temp_f27;
            arg5->f2C = arg6;
            {
                f32 y = arg4[1].y + c;
                f32 x = arg4[3].x + sp[6];
                arg5->f38 = temp_f27;
                arg5->f30 = x;
                arg5->f34 = y;
            }
            arg5->f3C = temp_f29;
            arg5->f40 = temp_f29;
            arg5->f44 = arg6;
            {
                f32 y = arg4[0].y + d;
                f32 x = arg4[3].x + sp[7];
                arg5->f50 = temp_f27;
                arg5->f48 = x;
                arg5->f4C = y;
            }
            arg5->f54 = temp_f27;
            arg5->f58 = temp_f29;
            arg5->f5C = arg6;
#ifdef TARGET_PC
            if (pcImage != NULL) { /* the tile's own texels are inside the one-texel border */
                f32 u0 = 1.0f / (f32)(sDivCgGridW_PC + 2), u1 = 1.0f - u0;
                f32 v0 = 1.0f / (f32)(sDivCgGridH_PC + 2), v1 = 1.0f - v0;
                arg5->fC = u1; arg5->f10 = v0;
                arg5->f24 = u0; arg5->f28 = v0;
                arg5->f3C = u1; arg5->f40 = v1;
                arg5->f54 = u0; arg5->f58 = v1;
            }
#endif
            HyPrim_AddTexVerts((s32)arg5,4,4);
            arg2 += 1;
            var_r30 += 1;
            sp[4] += temp_f26;
            sp[5] += temp_f26;
            sp[6] += temp_f26;
            sp[7] += temp_f26;
check3:
            if (var_r30 < arg0) goto loop_3;
        }
        var_r29 += 4;
        arg2 = var_r29;
        sp[0] += temp_f25;
        sp[1] += temp_f25;
        var_r31 += 1;
        sp[2] += temp_f25;
        sp[3] += temp_f25;
        sp[4] = temp_f27;
        sp[5] = temp_f26;
        sp[6] = temp_f26;
        sp[7] = temp_f27;
check5:
        if (var_r31 < arg1) goto loop_5;
    }
}

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK GnuParts_ctor(void *arg0);

void GnuParts_CalcMatrix(Transform7230 *arg0);

void GnuParts_GetNodeMatrix(void *arg0, void *arg1);

s32 GnuParts_GetNodeIndex(void);

#ifdef TARGET_PC
extern u8 GnuMovie_vtbl[];
#else
u8 GnuMovie_vtbl[];
#endif

/* .data 803EC1D8-803EC230 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *DivCg_vtbl[8] = {
    0, 0, &DivCg_dtor, &DivCg_Draw,
    &GnuParts_GetNodeMatrix, &GnuParts_GetNodeIndex, &GnuParts_CalcMatrix, 0
};
void *DivCgData_vtbl[14] = {
    0, 0, &DivCgData_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &DivCgData_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

/* .rodata 803B9100-803B9118 */
const char lbl_803B9100[24] = "DivCg : Strip Size Over";

s32 lbl_8056FE58 = 0;
