/* Functions from 0x80388D7C to 0x8038D268, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
#include "revolution/gx_wgpipe.h"
#endif
/* structs of this unit (struct conversion, hgen) */
/* S803893C8: first parameter of fn_803893C8 */
#define S803893C8_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u8 *f8; \
    void *fC; \
    u8 *f10; \
    u8 *f14; \
    u8 *f18; \
    u8 p1C[0x8]; \
    u32 f24; \
    u8 *f28;
typedef struct S803893C8 { S803893C8_MEMBERS } S803893C8;
/* S8038A7F0: first parameter of fn_8038A7F0 */
#define S8038A7F0_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    union { u8 *f8; union MeshVtx8038 *f8_v; /* positions (fC: the matrix index) */ }; \
    u8 pC[0x8]; \
    union { u8 *f14; union MeshVtx8038 *f14_v; /* normals */ }; \
    u8 p18[0x4]; \
    s32 f1C; \
    u16 *f20;
typedef struct S8038A7F0 { S8038A7F0_MEMBERS } S8038A7F0;
/* S8038BBFC: first parameter of fn_8038BBFC */
typedef struct S8038BBFC {
    u32 f0;
    u8 p4[0x4];
    struct T_fn_8038BBFC_v *f8;
    u32 *fC; /* vertex colours */
    f32 *f10; /* texture coordinates (2 per vertex) */
    struct T_fn_8038BBFC_w *f14; /* normals */
} S8038BBFC;
/* S8038BD7C: first parameter of IzMesh_GatherMatrices, fn_8038C8B4 */
typedef struct S8038BD7C {
    s16 f0;
    u8 p2[0x2];
    u16 *f4;
    struct Mesh803898D0 *f8;
} S8038BD7C;
/* S8038CDD8: first parameter of fn_8038CDD8 */
#define S8038CDD8_MEMBERS \
    u32 f0; \
    s16 f4; \
    u8 p6[0x6]; \
    u8 *fC; \
    u8 p10[0x4]; \
    s16 f14;
typedef struct S8038CDD8 { S8038CDD8_MEMBERS } S8038CDD8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E020 T_lbl_8056E020;
typedef struct T_lbl_8056E4A0 T_lbl_8056E4A0;
typedef struct T_lbl_8056D8B8 T_lbl_8056D8B8;
typedef struct T_lbl_8056E500 T_lbl_8056E500;
typedef struct T_lbl_8056E558 T_lbl_8056E558;
typedef struct T_fn_803893C8_arg1 T_fn_803893C8_arg1;
typedef struct T_fn_80389A68_cursor T_fn_80389A68_cursor;
typedef struct T_fn_80389A68_node T_fn_80389A68_node;
typedef struct T_fn_80389A68_table T_fn_80389A68_table;
typedef struct T_fn_80389A68_entry T_fn_80389A68_entry;
typedef struct T_fn_80389E04_arg2 T_fn_80389E04_arg2;
typedef struct T_fn_80389E04_arg2_fC T_fn_80389E04_arg2_fC;
typedef struct T_fn_8038BBFC_v T_fn_8038BBFC_v;
typedef struct T_fn_8038BBFC_w T_fn_8038BBFC_w;
typedef struct T_fn_8038C190_arg1 T_fn_8038C190_arg1;
typedef struct T_fn_8038C190_entry T_fn_8038C190_entry;
typedef struct T_fn_8038C8B4_arg1 T_fn_8038C8B4_arg1;
typedef struct T_fn_8038C8B4_group T_fn_8038C8B4_group;
typedef struct T_fn_8038CDD8_p T_fn_8038CDD8_p;
typedef struct T_fn_8038CCEC_found T_fn_8038CCEC_found;
/* T_lbl_8056E020: the GX render state (0x400 bytes), as this unit uses it; f174: the eight 0x50-byte light records
   of lights 7..14 (f3E8 falls inside the last one) */
typedef struct T_lbl_8056E020_light { u32 f0; /* type */ u8 p4[0x4C]; } T_lbl_8056E020_light;
#define T_lbl_8056E020_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x50]; \
    u32 fAC; /* enabled lights */ \
    u8 pB0[0x34]; \
    s32 fE4; \
    u8 pE8[0x8C]; \
    union { \
        T_lbl_8056E020_light f174[8]; \
        struct { u8 p174[0x274]; s32 f3E8; }; \
    };
struct T_lbl_8056E020 { T_lbl_8056E020_MEMBERS };
#define T_lbl_8056E4A0_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u8 p10[0x10]; \
    f32 f20; \
    f32 f24; \
    u8 p28[0x8]; \
    f32 f30; \
    f32 f34;
struct T_lbl_8056E4A0 { T_lbl_8056E4A0_MEMBERS };
/* T_lbl_8056DC08: the light/plane state of fn_8038C7A8 (0x38 bytes) */
typedef struct T_lbl_8056DC08 {
    f32 f0[4]; /* plane (IzMtx_GetTrans) */
    f32 f10[3]; /* normalised direction */
    f32 f1C; /* its length */
    f32 f20; /* scale */
    f32 f24;
    f32 f28; /* dot with lbl_80439BD8 */
    f32 f2C; /* dot with lbl_80439BE8 */
    f32 f30;
    f32 f34;
} T_lbl_8056DC08;
typedef struct T_lbl_8056D8B8 {
    u32 f0; /* the number of texture stages */
    union { struct { u32 f4; u8 f8[0xC]; }; u32 tex[4]; }; /* per stage: the texture (list entry / slot) */
    union { struct { u32 f14; u8 p18[0xC]; }; u32 mode[4]; }; /* per stage: the mode (0x40, 0x20, 1, ...) */
    u32 f24;
    u32 f28;
    union { struct { f32 f2C; f32 f30; f32 f34; f32 f38; u8 p3C[0x10]; }; struct { f32 s, t; } scale[4]; }; /* per stage: texture scale */
    u32 f4C;
} T_lbl_8056D8B8;
typedef union D8B8Ptr { u8 *b; T_lbl_8056D8B8 *p; } D8B8Ptr;
/* the stage table shifted by off bytes (off = 4 * stage: f4 / f14 then address that stage's words) */
static inline T_lbl_8056D8B8 *D8B8Shift(T_lbl_8056D8B8 *p, s32 off) { D8B8Ptr u; u.p = p; u.b += off; return u.p; }
#define T_lbl_8056E500_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x28]; \
    f32 f38; \
    u8 p3C[0x10]; \
    f32 f4C; \
    f32 f50;
struct T_lbl_8056E500 { T_lbl_8056E500_MEMBERS };
#define T_fn_803893C8_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 *f8; \
    void *fC; \
    u8 *f10; \
    u8 *f14; \
    u8 *f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u8 *f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34;
struct T_fn_803893C8_arg1 { T_fn_803893C8_arg1_MEMBERS };
typedef struct T_fn_80389A68_cursor {
    u8 p0[0x4];
    u32 f4;
    void **f8;
    u8 pC[0x18];
    u8 f24[0x14];
    f32 f38;
    f32 f3C;
} T_fn_80389A68_cursor;
/* T_fn_80389A68_group: what a node's f8[] point at: three header words, then the tables */
typedef struct T_fn_80389A68_group { u8 p0[0xC]; struct T_fn_80389A68_table *fC[1]; } T_fn_80389A68_group;
#define T_fn_80389A68_node_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    struct T_fn_80389A68_group **f8;
struct T_fn_80389A68_node { T_fn_80389A68_node_MEMBERS };
#define T_fn_80389A68_table_MEMBERS \
    u32 f0; \
    struct T_fn_80389A68_entry **f4;
struct T_fn_80389A68_table { T_fn_80389A68_table_MEMBERS };
#define T_fn_80389A68_entry_MEMBERS \
    u16 f0; \
    u8 p2[0x2]; \
    u8 *f4; \
    u8 p8[0x8]; \
    struct Mesh803898D0 * f10;
struct T_fn_80389A68_entry { T_fn_80389A68_entry_MEMBERS };
#define T_fn_80389E04_arg2_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    s16 f4; \
    u8 p6[0x6]; \
    struct T_fn_80389E04_arg2_fC *fC;
struct T_fn_80389E04_arg2 { T_fn_80389E04_arg2_MEMBERS };
#define T_fn_80389E04_arg2_fC_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u8 p6[0x2]; \
    u32 f8; \
    u32 fC; \
    u8 p10[0x4]; \
    u32 f14; \
    u32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    u8 p5C[0x14]; \
    f32 f70; \
    u8 p74[0x4]; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u32 f84; \
    u32 f88; \
    u8 p8C[0x10]; \
    u32 f9C; \
    u32 fA0; \
    u8 pA4[0xC]; \
    u8 fB0;
struct T_fn_80389E04_arg2_fC { T_fn_80389E04_arg2_fC_MEMBERS };
#define T_fn_8038BBFC_v_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    s32 fC;
struct T_fn_8038BBFC_v { T_fn_8038BBFC_v_MEMBERS };
#define T_fn_8038BBFC_w_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8038BBFC_w { T_fn_8038BBFC_w_MEMBERS };
#define T_fn_8038C190_arg1_MEMBERS \
    u32 f0; \
    u8 *f4;
struct T_fn_8038C190_arg1 { T_fn_8038C190_arg1_MEMBERS };
#define T_fn_8038C190_entry_MEMBERS \
    u32 f0; \
    struct T_fn_80389E04_arg2 *f4; \
    u32 f8; \
    s32 fC;
struct T_fn_8038C190_entry { T_fn_8038C190_entry_MEMBERS };
#define T_fn_8038C8B4_arg1_MEMBERS \
    u32 f0; \
    struct T_fn_8038C8B4_group *f4; /* f0 groups */
struct T_fn_8038C8B4_arg1 { T_fn_8038C8B4_arg1_MEMBERS };
#define T_fn_8038C8B4_group_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    union { void *fC; struct S8038BD7C *fC_items; /* f8 items */ };
struct T_fn_8038C8B4_group { T_fn_8038C8B4_group_MEMBERS };
#define T_fn_8038CDD8_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    s32 f18; \
    s32 f1C; \
    u8 f20[0x8]; /* the three draw passes' records */ \
    u8 f28[0x8]; \
    u8 f30[0x8]; \
    u8 p38[0x8]; \
    s32 f40; \
    s32 *f44; \
    u8 p48[0x18];
struct T_fn_8038CDD8_p { T_fn_8038CDD8_p_MEMBERS };
#define T_fn_8038CCEC_found_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u16 f8; \
    u16 fA; \
    u8 pC[0x4]; \
    u32 f10;
struct T_fn_8038CCEC_found { T_fn_8038CCEC_found_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80389A68_cursor_2 T_fn_80389A68_cursor_2;
typedef struct T_fn_80389A68_cursor_2 {
    u8 p0[0x4];
    u8 f4[0x4];
    u32 **f8;
} T_fn_80389A68_cursor_2;

typedef const S8038CDD8 *Arg8038CDD8;
extern T_lbl_8056E020 lbl_8056E020;
extern T_lbl_8056E4A0 lbl_8056E4A0;
extern T_lbl_8056E558 lbl_8056E558;

/* GXLightObj_80388D7C: a GX light object (opaque, 0x40 bytes) */
typedef struct GXLightObj_80388D7C { u32 data[16]; } GXLightObj_80388D7C;
extern GXLightObj_80388D7C lbl_8056D638[10];
extern f32 lbl_8056FB18;
extern f32 lbl_8056FB20;
extern f32 lbl_805758E8;
extern f32 lbl_805758F4;
extern s32 lbl_80570AFC;

extern u8 lbl_8056FB1C[4];
#ifdef TARGET_PC
void GXInitLightColor(void *, swv_gxcolor); /* GXColor by value; the calls below pass &Color4b */
#define GXInitLightColor(o, c) GXInitLightColor((o), swv_gxcolor_mem(c))
#else
void GXInitLightColor(void *,void *);
#endif
void GXInitLightPos(void *,f32,f32,f32);
void GXInitLightDir(void *,f32,f32,f32);
void GXInitLightAttn(void *,f32,f32,f32,f32,f32,f32);
void GXInitLightDistAttn(void *,s32,f32,f32);
void GXLoadLightObjImm(void *,u32);
f32 IzFSqrt(f32);
M2C_UNK IzVec_Normalize(f32 *,f32 *);

typedef struct { f32 x, y, z, w; } V4M;
/* MeshVtx8038: a 16-byte vertex of S8038A7F0.f8 / f14 (fC of a position: the index of its 0x30-byte matrix) */
typedef union MeshVtx8038 { V4M v; struct { u8 p0[0xC]; s32 fC; } s; } MeshVtx8038;
/* lbl_8056E558: the render/light settings block (0x60 bytes, defined in auto/text_803926FC.c's file) */
struct T_lbl_8056E558 {
    u8 p0[0x2C];
    u32 f2C;
    f32 f30;
    f32 f34;
    u8 p38[0x8];
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    V4M f50;
};

void IzVec_Sub(f32 *, const f32 *, const f32 *);
void IzVec_Scale(f32 *, const f32 *, f32);
void IzVec_Add(f32 *, const f32 *, const f32 *);
static inline V4M V4M_Sub(const void *a, const void *b) { V4M r; IzVec_Sub(&r.x, a, b); return r; }
static inline V4M V4M_Scale(const void *a, f32 s) { V4M r; IzVec_Scale(&r.x, a, s); return r; }
static inline V4M V4M_Add(const void *a, const void *b) { V4M r; IzVec_Add(&r.x, a, b); return r; }
static inline V4M V4M_ScaleV(V4M a, f32 s) { V4M r; IzVec_Scale(&r.x, &a.x, s); return r; }
static inline V4M V4M_AddV(V4M a, const void *b) { V4M r; IzVec_Add(&r.x, &a.x, b); return r; }
static inline void V4M_Set(V4M *d, V4M s) { f32 x = s.x, y = s.y, z = s.z, w = s.w; d->x = x; d->y = y; d->z = z; d->w = w; }
static inline void V4M_AddTo(V4M *d, V4M s) { d->x += s.x; d->y += s.y; d->z += s.z; }

extern u8 lbl_8056D570[];
extern T_lbl_8056D8B8 lbl_8056D8B8;
/* GfxLights_80388D7C: the lighting block at lbl_8056E678 (the members this file uses) */
typedef struct GfxDirLight_80388D7C { f32 dir[4]; f32 color[4]; } GfxDirLight_80388D7C; /* 0x20 */
typedef struct GfxLight_80388D7C {
    f32 dir[4];     /* 0x00 */
    f32 pos[4];     /* 0x10 */
    u8 p20[0x8];
    f32 cutoff;     /* 0x28 */
    f32 spread;     /* 0x2C */
    f32 color[4];   /* 0x30 */
    u8 p40[0x10];
} GfxLight_80388D7C; /* 0x50 */
typedef struct GfxLights_80388D7C {
    u8 p0[0x78];
    f32 ambient[4];                  /* 0x78 */
    u8 p88[0x10];
    GfxDirLight_80388D7C dirl[3];    /* 0x98 */
    GfxLight_80388D7C light[8];      /* 0xF8 */
} GfxLights_80388D7C;
extern GfxLights_80388D7C lbl_8056E678;
f32 lbl_80439BB8[4] = { 0.5f, 0.5f, 0.5f, 1.0f };
f32 lbl_80439BC8[4] = { 0.0f, -0.5f, 0.0f, 0.0f };
f32 lbl_80439BD8[4] = { 0.0f, -1.0f, 0.0f, 0.0f };
f32 lbl_80439BE8[4] = { 0.0f, 0.0f, 1.0f, 0.0f };
extern s32 lbl_8056FB24;
extern s32 lbl_8056FB28;
extern s32 lbl_8056FB2C;
extern s32 lbl_8056FB30;
extern s32 lbl_80570AF8;
extern s32 lbl_80570B08;
extern s32 lbl_80570B0C;

typedef struct MeshBlock89A68 { u32 words[7]; } MeshBlock89A68;
typedef struct MeshPart89A68 { u8 pad[7]; u8 enabled; u32 unk8, unkC, count; } MeshPart89A68;
typedef struct AttributeEmitters8038B8B4 { s32 count; void (*emit[12])(s32,s16); } AttributeEmitters8038B8B4;
extern s32 lbl_8056FB14;
extern s32 lbl_8056FB60;

/* MeshSkin_80388D7C: one 0x18-byte skinning record of Mesh803898D0.items (up to four bone weights) */
typedef struct MeshSkin_80388D7C { f32 w[4]; u8 bone[4]; u32 n; } MeshSkin_80388D7C;
typedef struct Mesh803898D0 { union { struct { u32 count, unk4; union { void *vertices; MeshVtx8038 *vertices_v; }; void *colors, *texcoords; union { void *unk14; MeshVtx8038 *unk14_v; }; void *unk18; u32 unk1c; union { u32 unk20; u16 *unk20_p; /* unk1c vertex indices */ }; u32 count24; MeshSkin_80388D7C *items; u32 unk2c, unk30, unk34; }; MeshBlock89A68 blk[2]; /* copied as two 7-word blocks */ }; } Mesh803898D0;
/* the vertex at a byte offset of a vertex buffer */
typedef union MeshPtr8038 { u8 *b; MeshVtx8038 *vtx; } MeshPtr8038;
static inline MeshVtx8038 *MeshVtxAt(u8 *base, s32 off) { MeshPtr8038 u; u.b = base + off; return u.vtx; }

extern T_lbl_8056E500 lbl_8056E500;

extern u32 lbl_8056D620[6];
extern f32 lbl_8056FB34;
extern f32 lbl_8056FB38;
extern f32 lbl_8056FB3C;
extern f32 lbl_8056FB40;
extern f32 lbl_8056FB44;
extern f32 lbl_8056FB48;
extern f32 lbl_8056FB4C;
extern f32 lbl_8056FB50;
extern f32 lbl_8056FB58;
extern f32 lbl_8056FB5C;
extern SWV_DATA_CONST s32 lbl_8056FB54;

extern u8 lbl_8056E420[128];

typedef struct EntryList {
    u32 count;
    u8 *entries;
} EntryList;

extern u8 lbl_80570B6C;

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;

static inline Color4f ScaleColor893C8(const Color4f *c, f32 w) { Color4f r; r.r=c->r*w; r.g=c->g*w; r.b=c->b*w; r.a=c->a*w; return r; }

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;
typedef struct MaterialState89E04 { u8 unk_0[0x18]; u32 modeHi,modeLo; u8 unk_20[0x13]; u8 blend,cull; u8 unk_35[0xB]; Color4f ambient,diffuse,specular,emission; } MaterialState89E04;

extern Color4b lbl_80570B04;
extern Color4b lbl_80570B00;

#pragma dont_inline on

s32 IzScratch_Alloc(s32 arg0);

void IzScratch_Mark(void);

f32 IzVec_Length();
void IzScratch_Restore(void);

s32 IzScratch_AllocRing(s32 arg0);

void IzScratch_BuildDList(s32 arg0);

void HyLight_ScaleColor(f32 *arg0, const f32 *arg1, s32 arg2) {

    f32 temp_f1;

    temp_f1 = IzVec_Length(arg2);
    arg0[0] = arg1[0] * temp_f1;
    if (arg0[0] > 1.0) {
        arg0[0] = 1.0f;
    }
    arg0[1] = arg1[1] * temp_f1;
    if (arg0[1] > 1.0) {
        arg0[1] = 1.0f;
    }
    arg0[2] = arg1[2] * temp_f1;
    if (arg0[2] > 1.0) {
        arg0[2] = 1.0f;
    }
    arg0[3] = arg1[3];
}

void HyLoadLights(void) {
f32 pos[4],dir[4],c[4];
Color4b color;
u32 count=0,mask=0,used=0,n;
GXLightObj_80388D7C *light;

f32 angle;
lbl_80570AF8=0;
for(n=4;n<15;n++) {
light=&lbl_8056D638[n];
if(!(lbl_8056E020.fAC&(1<<n))) continue;
if(n<7) {
struct {GfxDirLight_80388D7C *ptr;} current;current.ptr=&lbl_8056E678.dirl[used];
IzVec_Normalize(dir,current.ptr->dir);
pos[0]=dir[0]*lbl_8056FB18;pos[1]=dir[1]*lbl_8056FB18;pos[2]=dir[2]*lbl_8056FB18;
if(lbl_80570AFC) {color.r=lbl_8056FB1C[0];color.g=lbl_8056FB1C[1];color.b=lbl_8056FB1C[2];color.a=lbl_8056FB1C[3];}
else {HyLight_ScaleColor(c,current.ptr->color,(s32)current.ptr);color.r=(s32)(255.0f*c[0]);color.g=(s32)(255.0f*c[1]);color.b=(s32)(255.0f*c[2]);color.a=(s32)(255.0f*c[3]);}
{Color4b copy=color;GXInitLightColor(light,&copy);}
GXInitLightPos(light,pos[0],pos[1],pos[2]);GXInitLightDir(light,dir[0],dir[1],dir[2]);GXInitLightAttn(light,1.0f,0.0f,0.0f,0.0f,0.0f,0.0f);GXInitLightDistAttn(light,0,1.0f,0.0700000003f);
used++;
} else {
u32 type=lbl_8056E020.f174[n-7].f0;
struct {GfxLight_80388D7C *ptr;} current;current.ptr=&lbl_8056E678.light[(s32)(n-7)];
switch(type & 255) {
case 1:
dir[0]=current.ptr->dir[0];dir[1]=current.ptr->dir[1];dir[2]=current.ptr->dir[2];
HyLight_ScaleColor(c,current.ptr->color,(s32)dir);color.r=(s32)(255.0f*c[0]);color.g=(s32)(255.0f*c[1]);color.b=(s32)(255.0f*c[2]);color.a=(s32)(255.0f*c[3]);
{Color4b copy=color;GXInitLightColor(light,&copy);}
pos[0]=dir[0]*lbl_8056FB18;pos[1]=dir[1]*lbl_8056FB18;pos[2]=dir[2]*lbl_8056FB18;GXInitLightPos(light,pos[0],pos[1],pos[2]);GXInitLightDir(light,dir[0],dir[1],dir[2]);GXInitLightAttn(light,1.0f,0.0f,0.0f,0.0f,0.0f,0.0f);GXInitLightDistAttn(light,0,1.0f,0.0700000003f);
break;
case 2:
color.r=(s32)(255.0f*current.ptr->color[0]);color.g=(s32)(255.0f*current.ptr->color[1]);color.b=(s32)(255.0f*current.ptr->color[2]);color.a=(s32)(255.0f*current.ptr->color[3]);
pos[0]=current.ptr->pos[0];pos[1]=current.ptr->pos[1];pos[2]=current.ptr->pos[2];
dir[0]=current.ptr->dir[0];dir[1]=current.ptr->dir[1];dir[2]=current.ptr->dir[2];
{Color4b copy=color;GXInitLightColor(light,&copy);}
IzFSqrt(current.ptr->cutoff);
angle=IzFSqrt(current.ptr->spread);
GXInitLightPos(light,pos[0],pos[1],pos[2]);
GXInitLightAttn(light,1.0f,0.0f,0.0f,0.0f,0.0f,0.0f);
GXInitLightDistAttn(light,2,angle,lbl_8056FB20);
break;
case 0x12:
if(used>=3) continue;
{struct {GfxDirLight_80388D7C *ptr;} dcur;dcur.ptr=&lbl_8056E678.dirl[used];
IzVec_Normalize(dir,dcur.ptr->dir);pos[0]=dir[0]*lbl_8056FB18;pos[1]=dir[1]*lbl_8056FB18;pos[2]=dir[2]*lbl_8056FB18;
HyLight_ScaleColor(c,dcur.ptr->color,(s32)dcur.ptr);}color.r=(s32)(255.0f*c[0]);color.g=(s32)(255.0f*c[1]);color.b=(s32)(255.0f*c[2]);color.a=(s32)(255.0f*c[3]);
{Color4b copy=color;GXInitLightColor(light,&copy);}
GXInitLightPos(light,pos[0],pos[1],pos[2]);GXInitLightDir(light,dir[0],dir[1],dir[2]);GXInitLightAttn(light,1.0f,0.0f,0.0f,0.0f,0.0f,0.0f);GXInitLightDistAttn(light,0,1.0f,0.0700000003f);
used++;
break;
default:continue;
}
}
GXLoadLightObjImm(light,1<<count);mask|=1<<count;count++;
}
lbl_80570AF8=mask;
}

#pragma dont_inline off
#pragma push
#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

/* MorphV3 / MorphV2 / u32 colour: the elements of the morph target streams (a byte offset selects the element).
   The x / s source reads go through the const (read-only) accessor: as in the target, their address is not shared with y / z. */
typedef struct MorphV3 { f32 x, y, z; u8 pC[0x4]; } MorphV3; /* a 16-byte position / normal */
typedef struct MorphV2 { f32 s, t; } MorphV2; /* an 8-byte texture coordinate (f10 / f18) or the first 8 bytes of a 24-byte f28 element */
typedef union MorphPtr { u8 *b; MorphV3 *v3; MorphV2 *v2; u32 *c; } MorphPtr;
typedef union MorphCPtr { const u8 *b; const MorphV3 *v3; const MorphV2 *v2; } MorphCPtr;
static inline MorphV3 *MorphV3At(u8 *base, s32 off) { MorphPtr u; u.b = base + off; return u.v3; }
static inline MorphV2 *MorphV2At(u8 *base, s32 off) { MorphPtr u; u.b = base + off; return u.v2; }
static inline const MorphV3 *MorphV3AtC(const u8 *base, s32 off) { MorphCPtr u; u.b = base + off; return u.v3; }
static inline const MorphV2 *MorphV2AtC(const u8 *base, s32 off) { MorphCPtr u; u.b = base + off; return u.v2; }
static inline u32 *MorphColAt(u8 *base, s32 off) { MorphPtr u; u.b = base + off; return u.c; }
typedef struct V_fn_803893C8_arg2_a4 {
    f32 f0[9];
    f32 f24[9];
    f32 f48[9];
    f32 f6C[9];
    f32 f90[9];
    f32 fB4[1];
} V_fn_803893C8_arg2_a4;
void fn_803893C8(S803893C8 *arg0,T_fn_803893C8_arg1 *arg1,V_fn_803893C8_arg2_a4 *arg2,u32 flags,u32 slot,u32 dst,u32 src,u32 count) {

u32 i;
s32 off16,off4,off8;
u32 a,b;
u32 m200; s32 src16,dst16; u32 m100,m800; s32 dst4,src4; u32 m1000; s32 src8,dst8; u32 m2000;
f32 *weights;
if(!(void *)arg0->f8 || 0.0f==arg2->f24[slot]) flags&=~512U;
if(!(void *)arg0->f14 || 0.0f==arg2->f0[slot]) flags&=~256U;
if(!arg0->fC || 0.0f==arg2->f6C[slot]) flags&=~2048U;
if(!(void *)arg0->f10 || 0.0f==arg2->f90[slot]) flags&=~4096U;
if(!(void *)arg0->f18 || 0.0f==arg2->fB4[slot]) flags&=~8192U;
if(!(void *)arg0->f28 || 0.0f==arg2->f48[slot]) flags&=~1024U;
m200=flags&512; src16=src*16; dst16=dst*16; weights=&arg2->f0[slot];
m100=flags&256; m800=flags&0x800; dst4=dst*4; src4=src*4; m1000=flags&4096; src8=src*8; dst8=dst*8; m2000=flags&8192;
off16=0;off4=0;off8=0;
for(i=0;i<count;i++) {
if(m200) {
s32 index=off16+dst16;
u8 *sourceBase=arg1->f8;
f32 weight=weights[9];
MorphV3At(arg0->f8,index)->x = weight*MorphV3AtC(sourceBase,off16+src16)->x+MorphV3AtC(arg0->f8,index)->x;
MorphV3At(arg0->f8,index)->y = weight*MorphV3At(sourceBase,off16+src16)->y+MorphV3At(arg0->f8,index)->y;
MorphV3At(arg0->f8,index)->z = weight*MorphV3At(sourceBase,off16+src16)->z+MorphV3At(arg0->f8,index)->z;
}if(m100) {
s32 index=off16+dst16;
u8 *sourceBase=arg1->f14;
f32 weight=weights[0];
MorphV3At(arg0->f14,index)->x = weight*MorphV3AtC(sourceBase,off16+src16)->x+MorphV3AtC(arg0->f14,index)->x;
MorphV3At(arg0->f14,index)->y = weight*MorphV3At(sourceBase,off16+src16)->y+MorphV3At(arg0->f14,index)->y;
MorphV3At(arg0->f14,index)->z = weight*MorphV3At(sourceBase,off16+src16)->z+MorphV3At(arg0->f14,index)->z;
}if(m800) {
u32 *out=MorphColAt(arg0->fC,off4+dst4);
Color4f result, input, product;
f32 weight;
a=*out;
b=*MorphColAt(arg1->fC,off4+src4);

weight=weights[27];
result.a=0.00392156886f*(f32)(a>>24); result.b=0.00392156886f*(f32)((a>>16)&255);
result.g=0.00392156886f*(f32)((a>>8)&255); result.r=0.00392156886f*(f32)(a&255);
input.a=0.00392156886f*(f32)(b>>24); input.b=0.00392156886f*(f32)((b>>16)&255);
input.g=0.00392156886f*(f32)((b>>8)&255); input.r=0.00392156886f*(f32)(b&255);
product=ScaleColor893C8(&input,weight);
result.r=result.r+product.r; result.g=result.g+product.g; result.b=result.b+product.b; result.a=result.a+product.a;
{u32 g,ca,r,cb; r=(u8)(s32)(255.0f*result.r); g=(u8)(s32)(255.0f*result.g); ca=(s32)(255.0f*result.a); cb=(u8)(s32)(255.0f*result.b);
r=(r&~0xFF00)|(g<<8);cb=(cb<<16)|(ca<<24);*out=r|cb;}
}
if(m1000) {
s32 index; u8 *dstBase; u8 *sourceBase;
f32 weight;
sourceBase=arg1->f10; index=off8+dst8; dstBase=arg0->f10;
weight=weights[36];
MorphV2At(dstBase,index)->s = weight*MorphV2AtC(sourceBase,off8+src8)->s+MorphV2AtC(dstBase,index)->s;
MorphV2At(arg0->f10,index)->t = weight*MorphV2At(sourceBase,off8+src8)->t+MorphV2At(arg0->f10,index)->t;
}if(m2000) {
s32 index; u8 *dstBase; u8 *sourceBase;
f32 weight;
sourceBase=arg1->f18; index=off8+dst8; dstBase=arg0->f18;
weight=weights[45];
MorphV2At(dstBase,index)->s = weight*MorphV2AtC(sourceBase,off8+src8)->s+MorphV2AtC(dstBase,index)->s;
MorphV2At(arg0->f18,index)->t = weight*MorphV2At(sourceBase,off8+src8)->t+MorphV2At(arg0->f18,index)->t;
}off16+=16;off4+=4;off8+=8;
}
if((flags&0x400) && arg0->f0==arg1->f0) {
s32 index; u8 *dstBase; u8 *sourceBase; s32 off; s32 src24,dst24; u32 j;
f32 weight;
src24=src*24; dst24=dst*24; 
for(j=0,off=0;j<arg0->f24;off+=24,j++) {
sourceBase=arg1->f28;
index=off+dst24;
dstBase=arg0->f28;
weight=weights[18];
MorphV2At(dstBase,index)->s=weight*MorphV2AtC(sourceBase,off+src24)->s+MorphV2AtC(dstBase,index)->s;
MorphV2At(arg0->f28,index)->t=weight*MorphV2At(sourceBase,off+src24)->t+MorphV2At(arg0->f28,index)->t;
}
}
}
#pragma pop
#pragma use_lmw_stmw on
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void fn_803898D0(Mesh803898D0 *dst, const Mesh803898D0 *src) {
void IzStdMemcpy();
void *vertices;
u32 unk4;
u32 count;
count=src->count;
unk4=src->unk4;
vertices=src->vertices;
dst->count=count;
dst->unk4=unk4;
dst->vertices=vertices;
dst->colors=src->colors;
dst->texcoords=src->texcoords;
dst->unk14=src->unk14;
dst->unk18=src->unk18;
dst->unk1c=src->unk1c;
dst->unk20=src->unk20;
dst->count24=src->count24;
dst->items=src->items;
dst->unk2c=src->unk2c;
dst->unk30=src->unk30;
dst->unk34=src->unk34;
if(vertices) { dst->vertices=(void*)IzScratch_AllocRing(count*16); IzStdMemcpy(dst->vertices,vertices,count*16); }
if(src->colors) { dst->colors=(void*)IzScratch_AllocRing(src->count*4); IzStdMemcpy(dst->colors,src->colors,src->count*4); }
if(src->texcoords) { dst->texcoords=(void*)IzScratch_AllocRing(src->count*8); IzStdMemcpy(dst->texcoords,src->texcoords,src->count*8); }
if(src->unk14) { dst->unk14=(void*)IzScratch_AllocRing(src->count*16); IzStdMemcpy(dst->unk14,src->unk14,src->count*16); }
if(src->unk18) { dst->unk18=(void*)IzScratch_AllocRing(src->count*8); IzStdMemcpy(dst->unk18,src->unk18,src->count*8); }
if(src->items) { dst->items=(void*)IzScratch_Alloc(src->count24*24); IzStdMemcpy(dst->items,src->items,src->count24*24); }
}
#pragma opt_common_subs reset

void IzMesh_ApplyMorph(Mesh803898D0 *arg0, T_fn_80389A68_cursor *arg1) {

 M2C_UNK IzStdMemZero(M2C_UNK,M2C_UNK);
 void fn_803893C8(S803893C8 *,T_fn_803893C8_arg1 *,V_fn_803893C8_arg2_a4 *,u32,u32,u32,u32,u32);
 
 f32 weights[6][9];
 Mesh803898D0 out;
 T_fn_80389A68_cursor *cursor;
 u32 k,i;
 T_fn_80389A68_entry *entry;
 u32 flags;
 Mesh803898D0 *mesh;
 u32 pos,srcpos;
 T_fn_80389A68_cursor *input=arg1;

 T_fn_80389A68_table *table; T_fn_80389A68_node *node; T_fn_80389A68_group *group;
 IzStdMemZero((s32)weights,0xD8);
 {
 T_fn_80389A68_cursor *base =input;
 f32 *w=&weights[0][0];
 T_fn_80389A68_cursor_2 *p;
 T_fn_80389A68_cursor *v; /* v->f3C is the j'th word of base's f3C table */
 f32 *q;
 u32 mask,i,j;
 for(i=0;i<6;base = (T_fn_80389A68_cursor *)((u8 *)base->f24),i++,w+=9) {
  p=(T_fn_80389A68_cursor_2 *)input; v=base;
  q=w;
  mask=1<<(i+8);
  for(j=0;j!=input->f4;p = (T_fn_80389A68_cursor_2 *)((u8 *)p->f4),v=(T_fn_80389A68_cursor *)&v->f4,q++,j++) {
   if(**p->f8&mask) {
    q[1]=v->f3C;
    w[0]=base->f38;
   } else { q[1]=1.0f; w[0]=1.0f; }
  }
  w[0]-=1.0f;
 }
 }
 fn_803898D0(&out,arg0);
 fn_803893C8((S803893C8 *)&out,(void *)arg0,(V_fn_803893C8_arg2_a4 *)weights,0xFF00,0,0,0,arg0->count);
 {
 for(i=0,cursor=input;i!=input->f4;cursor = (T_fn_80389A68_cursor *)&cursor->f4,i++) {
  node=*cursor->f8;
  flags=node->f0;
  group=node->f8[lbl_8056D620[1]];
  if(group) {
   table=group->fC[lbl_8056D620[2]];
   if(table) {
    if(lbl_8056D620[4]>=table->f0) return;
    entry=table->f4[lbl_8056D620[4]];
    if(entry) {
     mesh=entry->f10;
     if(arg0->count==mesh->count) fn_803893C8((S803893C8 *)&out,(T_fn_803893C8_arg1 *)mesh,(V_fn_803893C8_arg2_a4 *)weights,flags,i+1,0,0,mesh->count);
     else {

      MeshPart89A68 *part;
      pos=0; srcpos=0;
      for(k=0;k<entry->f0;k++) {
       part=(MeshPart89A68*)(entry->f4+k*20);
       if(part->enabled) {
        u32 count=mesh->count;
        if(srcpos<count) {
         u32 n=count-srcpos;
         if(part->count<n) n=part->count;
         fn_803893C8((S803893C8 *)&out,(T_fn_803893C8_arg1 *)mesh,(V_fn_803893C8_arg2_a4 *)weights,flags,i+1,pos,srcpos,n);
        }
        srcpos+=part->count;
       } else fn_803893C8((S803893C8 *)&out,(void *)arg0,(V_fn_803893C8_arg2_a4 *)weights,flags,i+1,pos,pos,part->count);
       pos+=part->count;
      }
     }
    }
   }
  } else fn_803893C8((S803893C8 *)&out,(void *)arg0,(V_fn_803893C8_arg2_a4 *)weights,flags,i+1,0,0,arg0->count);
 }
 }
 {
 MeshBlock89A68 *d =(void *)arg0; MeshBlock89A68 *s = &out.blk[0];
 d[0]=s[0];
 d[1]=s[1];
 }
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 IzMaterial_Apply(s32 arg0, s32 arg1, const T_fn_80389E04_arg2 *arg2, T_fn_8038CCEC_found *arg3) {
M2C_UNK GXSetCullMode(s32);void GXSetChanAmbColor(s32,Color4b);void GXSetChanMatColor(s32,Color4b);
M2C_UNK GXSetChanCtrl();void GXSetAlphaCompare(s32,s32,s32,s32,s32);void GXSetFog(s32,Color4b,f32,f32,f32,f32);
M2C_UNK GXSetBlendMode(s32,s32,s32,s32);void GXSetZCompLoc(s32);
void HySetDefaultTexFilter(s32);void HySetDefaultTexWrap(s32);void fn_80393838(void);void HySetBlendMode(s32);
void HyTev_SetupMaterial(s32,s32*,u32*);void fn_80394FE8(s32,s32);void fn_80394FFC(s32);
void IzColorMod_Apply0(Color4f*,Color4f*);void IzColorMod_Apply1(Color4f*,Color4f*);void IzColorMod_Apply2(f32*,f32*);void IzColorMod_Apply3(Color4f*,Color4f*);
void IzFog_Apply(void);s32 IzRender_GetTexListEntry(u32);s32 IzRender_GetTexSlot(s32);
extern T_lbl_8056E558 lbl_8056E558;
    T_fn_80389E04_arg2_fC *temp_r31;
    T_lbl_8056E558 *renderOptions; T_lbl_8056E4A0 *renderState;

    MaterialState89E04 material;
    Color4f sp48;
    Color4f sp38;
    Color4f outB,outA;
    Color4b zeroColor,sp10,spC,sp8;
    T_lbl_8056D8B8 *var_r25;
    T_lbl_8056D8B8 *var_r24;
    T_lbl_8056D8B8 *var_r23;
    T_lbl_8056D8B8 *var_r4;
    s32 temp_r0_3;
    u32 var_r30;
    s32 temp_r29;
    s32 var_r3;
    T_lbl_8056E020 *engineState;
    struct { T_lbl_8056D8B8 *p; } flags;
    struct { T_lbl_8056D8B8 *p; } entry; /* entry.p->f4/f14 are the var_r9/4'th words of the f4/f14 tables */
    s32 var_r9;
    s8 temp_r0_5;
    s8 temp_r7;
    u16 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 var_r10;
    T_fn_80389E04_arg2_fC *temp_r22;
    u32 var_r22;
    u32 var_r21;
    u32 var_r21_2;
    u32 var_r5;

    temp_r31 = arg2->fC;
    renderState=&lbl_8056E4A0;renderOptions=&lbl_8056E558;
    if (temp_r31 == 0) {
        return -1U;
    }
    engineState=&lbl_8056E020;var_r3 = 0;
    if (((s32) engineState->f3E8 == 0x1E) || ((s32) engineState->f3E8 == 0x32)) {
        var_r3 = 1;
    }
    if (var_r3 != 0) {
        return -1U;
    }
    material.cull = (u8) temp_r31->f4;
    material.blend = (u8) temp_r31->f88;
    material.specular.r = temp_r31->f3C;
    material.specular.g = temp_r31->f40;
    material.specular.b = temp_r31->f44;
    material.specular.a = temp_r31->f48;
    material.ambient.r = temp_r31->f1C;
    material.ambient.g = temp_r31->f20;
    material.ambient.b = temp_r31->f24;
    material.ambient.a = temp_r31->f28;
    material.diffuse.r = temp_r31->f2C;
    material.diffuse.g = temp_r31->f30;
    material.diffuse.b = temp_r31->f34;
    material.diffuse.a = temp_r31->f38;
    material.emission.r = temp_r31->f4C;
    material.emission.g = temp_r31->f50;
    material.emission.b = temp_r31->f54;
    material.emission.a = temp_r31->f58;
    material.cull = (u8) temp_r31->f4;
    if ((u32) temp_r31->f80 == 1U) {
        if ((u32) temp_r31->f84 == 1U) {
            material.modeLo = 0;
            material.modeHi = 0;
        } else {
            material.modeLo = 1;
            material.modeHi = 0;
        }
    } else if ((u32) temp_r31->f84 == 1U) {
        material.modeLo = 2;
        material.modeHi = 0;
    } else {
        material.modeLo = 3;
        material.modeHi = 0;
    }
    if (renderState->fC & 2) {
        HySetBlendMode(renderOptions->f2C);
    } else {
        fn_80393838();
        if (arg0 == 0) {
            arg0 = temp_r31->f8;
        }
        if (arg0 == 0) {
            GXSetBlendMode(0, temp_r31->f9C, temp_r31->fA0, 0);
        } else if (((s32) lbl_80570B08 != 0) && (((s32) lbl_8056FB24 == 0) || ((u32) lbl_8056FB24 == (u32) temp_r31->fA0))) {
            GXSetBlendMode(lbl_8056FB28, lbl_8056FB2C, lbl_8056FB30, 0);
        } else {
            GXSetBlendMode(1, temp_r31->f9C, temp_r31->fA0, 0);
        }
    }
    if (material.cull == 1) {
        GXSetCullMode(1);
    } else if (material.cull == 2) {
        GXSetCullMode(2);
    } else {
        GXSetCullMode(0);
    }
    HySetDefaultTexFilter(material.blend);
    HySetDefaultTexWrap(material.modeLo);
    if (arg2->f2 & 0x4000) {
        GXSetAlphaCompare(6, temp_r31->fB0, 0, 7, 0);
        GXSetZCompLoc(0);
    }
    lbl_8056D8B8.f4C = 0;
    lbl_8056D8B8.f0 = 0U;
    lbl_8056D8B8.f24 = 0;
    lbl_8056D8B8.f28 = 0;
    if (arg3 != 0) {
        temp_r0 = arg3->fA;
        if ((u32)arg1 != temp_r0) {
            arg1 = temp_r0;
        }
        if ((u16) arg3->f8 == 0x10) {
            lbl_8056D8B8.f4C = 1;
        }
    }
    var_r21 = 0U;
    var_r24 = &lbl_8056D8B8;
    var_r23 = &lbl_8056D8B8;
    while (var_r21 < arg1) {
        temp_r22 = arg2->fC;
        temp_r0_2 = temp_r22->f78;
        if ((temp_r0_2 == 1U) || (temp_r0_2 == 3U) || (temp_r0_2 == 5U)) {
            var_r24->f14 = 0x40;
        } else {
            var_r24->f14 = 0;
        }
        temp_r3 = temp_r22->f78;
        if((u32)(temp_r3-2)<=1)goto texStage;if(temp_r3>=4){if(temp_r3<=5)goto texAll;}goto texDone;
texStage:fn_80394FE8(var_r21,2);goto texDone;
texAll:fn_80394FFC(2);
texDone:
        if ((s16) arg2->f4 >= 0) {
            var_r24->f4 = IzRender_GetTexListEntry(arg2->f4);
        } else {
            var_r24->f4 = 0;
        }
        if ((s32) var_r21 == 0) {
            var_r23->f2C = (f32) (renderState->f20 * temp_r22->f70);
            var_r23->f30 = (f32) (renderState->f24 * temp_r22->f70);
        } else if (var_r21 == 1U) {
            var_r23->f2C = (f32) (renderState->f30 * temp_r22->f70);
            var_r23->f30 = (f32) (renderState->f34 * temp_r22->f70);
        }
        arg2++;
        var_r24 = (T_lbl_8056D8B8 *)&var_r24->f4;
        var_r23 = (T_lbl_8056D8B8 *)((u8 *)var_r23->f8);
        var_r21 += 1;
    }
    lbl_8056D8B8.f0 = var_r21;
    if (arg3 != 0) {
        var_r21_2 = (u16) arg3->f4;
        if (var_r21_2 != 0) {
            var_r25 = &lbl_8056D8B8;
            var_r22 = 0U;
            do {
                if (var_r21_2 & 0xF) {
                    if (var_r21_2 & 1) {
                        var_r25->f4 = IzRender_GetTexSlot(var_r22);
                    } else if (var_r21_2 & 2) {
                        var_r25->f4 = (u32)lbl_8056D570;
                    } else if (var_r21_2 & 4) {
                        var_r25->f4 = (u32)lbl_8056D570;
                    }
                }
                var_r22 += 1;
                var_r25 = D8B8Shift(var_r25, sizeof(var_r25->tex[0]));
                if ((u32) lbl_8056D8B8.f0 < var_r22) {
                    lbl_8056D8B8.f0 = var_r22;
                }
                var_r21_2 >>= 4;
            } while (var_r21_2 != 0);
        }
        var_r5 = 0U;
        var_r4 = &lbl_8056D8B8;
        while (var_r5 < (u32) lbl_8056D8B8.f0) {
            temp_r0_3 = arg3->f10;
            if (temp_r0_3 != 0) {
                var_r4->f14 = temp_r0_3;
            }
            arg3 = (T_fn_8038CCEC_found *)(&arg3->f4);
            var_r4 = (T_lbl_8056D8B8 *)&var_r4->f4;
            var_r5 += 1;
            }
    }
    flags.p=&lbl_8056D8B8;
    var_r9 = 0;
    flags.p->f24 = 0;
    var_r10 = 0U;
    flags.p->f28 = 0;
    while (var_r10 < (u32) lbl_8056D8B8.f0) {
        entry.p = D8B8Shift(flags.p, var_r9);
        flags.p->f24 = (s32) (flags.p->f24 | entry.p->f14);
        temp_r0_4 = entry.p->f14;
        if(temp_r0_4==0x20)goto white;if((s32)temp_r0_4==0)goto normal;goto flagsDone;
white:entry.p->f4=(u32)lbl_8056D570;goto flagsDone;
normal:entry.p->f14=1;flags.p->f28++;
flagsDone:
        var_r10 += 1;
        var_r9 += 4;
    }
    IzColorMod_Apply2((f32*)&outA, (f32*)&material.specular);
    IzColorMod_Apply0(&outB, &material.ambient);
    IzColorMod_Apply1(&sp38, &material.diffuse);
    IzColorMod_Apply3(&sp48, &material.emission);
    if ((s32) temp_r31->f18 == 0) {
        IzFog_Apply();
    } else {
        zeroColor.a = 0;
        zeroColor.b = 0;
        zeroColor.g = 0;
        zeroColor.r = 0;
        sp10 = zeroColor;
        GXSetFog(0, sp10, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    var_r30 = 1U;
    temp_r29 = lbl_80570AF8;
    if ((s32) temp_r31->f7C == 0) {
        var_r30 = 0U;
    } else if ((s32) temp_r31->fC != 0) {
        var_r30 = 0U;
    }
    if (lbl_8056D8B8.f24 & 0x80) {
        outB.r = lbl_80439BB8[0];
        outB.g = lbl_80439BB8[1];
        outB.b = lbl_80439BB8[2];
        outB.a = lbl_80439BB8[3];
    } else if (var_r30 == 1U) {
        outB.r = lbl_8056E678.ambient[0];
        outB.g = lbl_8056E678.ambient[1];
        outB.b = lbl_8056E678.ambient[2];
        outB.a = lbl_8056E678.ambient[3];
    }
    lbl_80570B04.r = (s8) (255.0f * outB.r);
    lbl_80570B04.g = (s8) (255.0f * outB.g);
    lbl_80570B04.b = (s8) (255.0f * outB.b);
    lbl_80570B04.a=(u8)(s32)(255.0f*outB.a);
    lbl_80570B00.r = (s8) (255.0f * outA.r);
    lbl_80570B00.g = (s8) (255.0f * outA.g);
    lbl_80570B00.b = (s8) (255.0f * outA.b);
    lbl_80570B00.a=(u8)(s32)(255.0f*outA.a);
    if (lbl_80570B04.a == 0) {
        return -1U;
    }
    if (lbl_80570B00.a == 0) {
        return -1U;
    }
    spC = lbl_80570B04;
    GXSetChanAmbColor(4, spC);
    sp8 = lbl_80570B00;
    GXSetChanMatColor(4, sp8);
    if ((s32) lbl_80570B0C != 0) {
        var_r30 = 0U;
    }
    if ((s32) temp_r31->f14 != 0) {
        GXSetChanCtrl(4, var_r30, 0, 0, temp_r29, 2, 1);
        lbl_80570B00.a = -1;
        lbl_80570B00.b = -1;
        lbl_80570B00.g = -1;
        lbl_80570B00.r = -1;
    } else {
        GXSetChanCtrl(4, var_r30, 0, 1, temp_r29, 2, 1);
    }
    HyTev_SetupMaterial(lbl_8056D8B8.f0, (s32*)&lbl_8056D8B8.f4, &lbl_8056D8B8.f14);
    var_r22 = 0U;
    while (var_r22 < arg1) {
        fn_80394FE8(var_r22, 1);
        var_r22 += 1;
    }
    fn_80394FFC(1);
    return lbl_8056D8B8.f0;
}
#pragma pop

void *IzMesh_BlendMatrices(Mesh803898D0 *arg0, f32 (*arg1)[12]) {
    M2C_UNK IzStdMemZero(M2C_UNK, M2C_UNK);
    void IzStdMemcpy();
    
    f32 *out;
    u32 i, j;
    f32 *result;
    MeshSkin_80388D7C *entry;
    f32 zero;
    result = (f32*)IzScratch_Alloc(arg0->count24 * 0x30);
    zero = 0.0f;
    for(i=0;i<arg0->count24;i++) {
        entry=&arg0->items[i]; out=&result[i*12];
        if(entry->n) {
            IzStdMemZero((s32)out,0x30);
            for(j=0;j<((u32)entry->n);j++) {
                if(entry->w[j] > zero) {
                    s32 k;
                    for(k=0;k<12;k++) out[k] += entry->w[j]*arg1[entry->bone[j]][k];
                }
            }
        } else IzStdMemcpy(out,arg1,0x30);
    }
    return result;
}

void fn_8038A7F0(S8038A7F0 *arg0, f32 *arg1) {
    typedef struct { V4M pos; V4M nrm; f32 pad[3]; } TriVtx;
    s32 IzScratch_Alloc(s32);
    f32 IzFRand(f32);
    M2C_UNK IzMtx_MultVec(f32 *, s32, f32 *);
    void IzMtx_MultVecRot(f32 *, f32 *, f32 *);
    void IzVec_Cross(f32 *, f32 *, f32 *);
    M2C_UNK IzVec_Normalize(f32 *, f32 *);
    extern s32 lbl_80570B10;
    extern T_lbl_8056E558 lbl_8056E558;
    extern f32 lbl_80439BC8[];

#define CP(d, s) {struct {const V4M *p;} ptr; ptr.p = &(s); (d).x=ptr.p->x; (d).y=ptr.p->y; (d).z=ptr.p->z; (d).w=ptr.p->w;}
    TriVtx tv[3];
    union { f32 f[12]; s32 i[12]; } mtx; /* i: cleared as words */
    V4M a2;
    V4M a1;
    V4M a0;
    s32 tri[3];
    V4M col;
    V4M col2;
    V4M center;
    V4M nrm;
    V4M e1;
    V4M e2;
    V4M dir;
    V4M rnd;
    f32 f31, f30, f29, f28, f27, f26, f25, f24;
    f32 s, c;
    s32 size;
    s32 k;
    s32 outIdx;
    s32 off;
    u8 *buf1;
    u8 *buf2;
    struct { s32 value; } boff;
    s32 i;
    s32 n;
    s32 cnt;
    T_lbl_8056E558 *cfg;

    boff.value = 0;
    n = arg0->f1C;
    cnt = 0;
    {
    s32 first;
    for (first = 0, off = 0; first < n - 2; first++, off += 2) {
        tri[0] = arg0->f20[first];
        tri[1] = arg0->f20[first+1];
        tri[2] = arg0->f20[first+2];
        if ((tri[0] - tri[2]) * ((tri[0] - tri[1]) * (tri[1] - tri[2])) != 0) {
            cnt += 3;
        }
    }
    }
    size = cnt * 16;
    {struct {u8 *p;} w1, w2; w2.p = 0; w1.p = (u8 *)IzScratch_Alloc(size); w2.p = (u8 *)IzScratch_Alloc(size); buf1 = w1.p; buf2 = w2.p;}
    cfg = &lbl_8056E558;
    col = cfg->f50;
    s = cfg->f30;
    c = cfg->f34;
    f28 = cfg->f40;
    f27 = cfg->f44;
    f26 = cfg->f48;
    f25 = cfg->f4C;
    if (lbl_80570B10 != 0) {
        col.x = lbl_80439BC8[0];
        col.y = lbl_80439BC8[1];
        col.z = lbl_80439BC8[2];
        col.w = lbl_80439BC8[3];
    }
    f29 = 0.5f;
    boff.value = 0;
    mtx.i[0] = 0;
    mtx.i[1] = 0;
    mtx.i[5] = 0;
    mtx.i[2] = 0;
    mtx.i[9] = 0;
    mtx.i[6] = 0;
    mtx.i[8] = 0;
    mtx.i[10] = 0;
    mtx.i[3] = 0;
    mtx.i[4] = 0;
    mtx.i[7] = 0;
    mtx.i[11] = 0;
    mtx.f[0] = c;
    mtx.f[1] = s * s;
    mtx.f[2] = c * s;
    mtx.f[5] = c;
    mtx.f[6] = -s;
    mtx.f[8] = -s;
    mtx.f[9] = c * s;
    mtx.f[10] = c * c;
    col2.x = f29 * col.x;
    col2.x *= f25;
    col2.x = f25 * col2.x;
    col2.y = f29 * col.y;
    col2.y *= f25;
    col2.y = f25 * col2.y;
    col2.z = f29 * col.z;
    col2.z *= f25;
    col2.z = f25 * col2.z;
    f30 = 0.333333313f;
    outIdx = 0;
    f31 = 1.0f;
    for (i = 0, off = 0; i < n - 2; i++, off += 2) {
        tri[0] = arg0->f20[i];
        tri[1] = arg0->f20[i+1];
        tri[2] = arg0->f20[i+2];
        if ((tri[0] - tri[2]) * ((tri[0] - tri[1]) * (tri[1] - tri[2])) == 0) {
            continue;
        }
        CP(tv[0].pos, arg0->f8_v[tri[0]].v);
        CP(tv[0].nrm, arg0->f14_v[tri[0]].v);
        CP(tv[1].pos, arg0->f8_v[tri[1]].v);
        CP(tv[1].nrm, arg0->f14_v[tri[1]].v);
        CP(tv[2].pos, arg0->f8_v[tri[2]].v);
        CP(tv[2].nrm, arg0->f14_v[tri[2]].v);
        center.x = f30 * (tv[2].pos.x + (tv[0].pos.x + tv[1].pos.x));
        center.y = f30 * (tv[2].pos.y + (tv[0].pos.y + tv[1].pos.y));
        center.z = f30 * (tv[2].pos.z + (tv[0].pos.z + tv[1].pos.z));
        if (i % 2 != 0) {
            V4M_Set(&e1, V4M_Sub(&tv[1].pos, &tv[0].pos));
            V4M_Set(&e2, V4M_Sub(&tv[0].pos, &tv[2].pos));
            IzVec_Cross(&nrm.x, &e1.x, &e2.x);
        } else {
            V4M_Set(&e1, V4M_Sub(&tv[0].pos, &tv[1].pos));
            V4M_Set(&e2, V4M_Sub(&tv[0].pos, &tv[2].pos));
            IzVec_Cross(&nrm.x, &e1.x, &e2.x);
        }
        V4M_Set(&a0, V4M_ScaleV(V4M_Sub(&tv[0].pos, &center), f28));
        V4M_Set(&a1, V4M_ScaleV(V4M_Sub(&tv[1].pos, &center), f28));
        V4M_Set(&a2, V4M_ScaleV(V4M_Sub(&tv[2].pos, &center), f28));
        IzMtx_MultVecRot(&a0.x, mtx.f, &a0.x);
        IzMtx_MultVecRot(&a1.x, mtx.f, &a1.x);
        IzMtx_MultVecRot(&a2.x, mtx.f, &a2.x);
        IzMtx_MultVecRot(&nrm.x, mtx.f, &nrm.x);
        IzVec_Normalize(&nrm.x, &nrm.x);
        f24 = f27 * (IzFRand(1.0f) - f29) + f31;
        rnd.x = IzFRand(f31) - f29;
        rnd.y = IzFRand(1.0f) - f29;
        rnd.z = IzFRand(1.0f) - f29;
        V4M_Set(&dir, V4M_AddV(V4M_Scale(&rnd, f26), &nrm));
        IzVec_Normalize(&dir.x, &dir.x);
        V4M_AddTo(&center, V4M_AddV(V4M_ScaleV(V4M_Scale(&dir, f24), f25), &col2));
        CP(tv[0].nrm, nrm);
        V4M_Set(&tv[0].pos, V4M_Add(&a0, &center));
        V4M_Set(&tv[1].pos, V4M_Add(&a1, &center));
        CP(tv[1].nrm, nrm);
        V4M_Set(&tv[2].pos, V4M_Add(&a2, &center));
        CP(tv[2].nrm, nrm);
        {
        s32 j;
        for (j = 0; j < 3; j++) {
            k = (outIdx + j) * 16;
            IzMtx_MultVec(&MeshVtxAt(buf1, k)->v.x, (s32)(arg1 + arg0->f8_v[tri[j]].s.fC * 12), &tv[j].pos.x);
            IzMtx_MultVecRot(&MeshVtxAt(buf2, k)->v.x, arg1 + arg0->f8_v[tri[j]].s.fC * 12, &tv[j].nrm.x);
            MeshVtxAt(buf1 + boff.value, j * 16)->s.fC = tri[j];
        }
        }
        outIdx += 3;
        boff.value += 0x30;
    }
    arg0->f0 = outIdx;
    arg0->f8 = buf1;
    arg0->f14 = buf2;
#undef CP
}

void IzMesh_SkinRigid(Mesh803898D0 *arg0, const f32 *arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    f32 *vertices, *normals;
    MeshVtx8038 *src; f32 *normal, *dst, *out;
    u32 i;
    level = OSDisableInterrupts();
    vertices = (f32 *)IzScratch_AllocRing(arg0->count * 16);
    normals = (f32 *)IzScratch_AllocRing(arg0->count * 16);
    src = arg0->vertices;
    out = normals;
    normal = arg0->unk14;
    dst = vertices;
    for (i = 0; i < arg0->count; i++) {
        const f32 *m = arg1 + src->s.fC*12;
        f32 x = src->v.x, y = src->v.y, z = src->v.z;
        f32 nx = normal[0], ny = normal[1], nz = normal[2];
        f32 dx,dy,dz,ox,oy,oz;
        src++;
        dx = m[3] + (m[2]*z + (m[0]*x + m[1]*y));
        dy = m[7] + (m[6]*z + (m[4]*x + m[5]*y));
        dz = m[11] + (m[10]*z + (m[8]*x + m[9]*y));
        ox = nz*m[2] + (nx*m[0] + ny*m[1]);
        oy = nz*m[6] + (nx*m[4] + ny*m[5]);
        oz = nz*m[10] + (nx*m[8] + ny*m[9]);
        dst[0]=dx; dst[1]=dy; dst[2]=dz;
        out[0]=ox; out[1]=oy; out[2]=oz;
        normal += 4;
        dst += 4;
        out += 4;
    }
    arg0->unk14 = normals;
    arg0->vertices = vertices;
    OSRestoreInterrupts(level);
}

void IzMesh_SkinVerticesTo(f32 *arg0, f32 *arg1, Mesh803898D0 *arg2, f32 (*arg3)[12]) {
 M2C_UNK IzStdMemZero(M2C_UNK,M2C_UNK);
 void IzStdMemcpy();
 M2C_UNK IzMtx_MultVec();
 void IzMtx_MultVecRot();
 f32 matrix[12];
 u32 i,j;
 s32 k;
 MeshSkin_80388D7C *entry;
 u32 i2;
 if(arg2->count24) {
 for(i=0;i<arg2->count;i++) {
 entry=&arg2->items[arg2->vertices_v[i].s.fC];
 if(entry->n) {
 IzStdMemZero((s32)matrix,48);
 for(j=0;j<((u32)entry->n);j++) {
 for(k=0;k<12;k++)matrix[k]+=entry->w[j]*arg3[entry->bone[j]][k];
 }
 } else IzStdMemcpy(matrix,arg3,48);
 if(arg0)IzMtx_MultVec(&arg0[i*4],(s32)matrix,&arg2->vertices_v[i]);
 if(arg1)IzMtx_MultVecRot(&arg1[i*4],(s32)matrix,&arg2->unk14_v[i]);
 }
 } else {
 for(i2=0;i2<arg2->count;i2++) {
 if(arg0) {
 MeshVtx8038 *src = &arg2->vertices_v[i2];
 IzMtx_MultVec(&arg0[i2*4],(s32)arg3[src->s.fC],src);
 }
 if(arg1)IzMtx_MultVecRot(&arg1[i2*4],(s32)arg3[arg2->vertices_v[i2].s.fC],&arg2->unk14_v[i2]);
 }
 }
}

void IzMesh_SkinPositions(void *arg0, s32 arg1, s32 arg2) {
    void IzMesh_SkinVerticesTo();
    IzMesh_SkinVerticesTo(arg0, 0, arg1, arg2);
}

#pragma push
#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_lifetimes off

void IzMesh_CalcEnvTexMtx(f32 (*arg0)[4], f32 (*arg1)[4]) {
    f32 PSVECMag(f32 (*)[4]);
    
    f32 z;
    f32 y;
    f32 x;
    f32 scale;
    s32 i;

    for (i = 0; i < 2; i++) {
        scale = 0.5f / PSVECMag(arg1);
        if (i == 1) {
            scale = -scale;
        }
        z = arg1[i][0];
        y = arg1[i][1];
        x = scale * z;
        z = arg1[i][2];
        y = scale * y;
        arg0[i][0] = x;
        z = scale * z;
        arg0[i][1] = y;
        arg0[i][2] = z;
        arg0[i][3] = 0.5f;
    }
}

void HyCalcLightProjection(s32 arg0, s32 arg1) {
M2C_UNK PSMTXConcat(s32,s32,s32);
f64 atan(f64);
void C_MTXLightOrtho(f32 *,f32,f32,f32,f32,f32,f32,f32,f32);
void C_MTXLightPerspective(f32 *,f32,f32,f32,f32,f32,f32);

    f32 matrix[12];
    f32 y,x,aspect;
    if(lbl_8056FB54==0) {
        f32 h=lbl_8056FB50, g=lbl_8056FB4C, f=lbl_8056FB48, e=lbl_8056FB44;
        f32 d=lbl_8056FB40, c=lbl_8056FB3C, b=lbl_8056FB38, a=lbl_8056FB34;
        C_MTXLightOrtho(matrix,a,b,c,d,e,f,g,h);
    } else {
        y=lbl_8056E500.fC/lbl_8056E500.f50;
        x=lbl_8056E500.f8/lbl_8056E500.f4C;
        aspect=x/y;
        {
            f32 angle=(f32)atan((y/2.0f)/lbl_8056E500.f38);
            f32 f=lbl_8056FB50,e=lbl_8056FB4C,d=lbl_8056FB48,c=lbl_8056FB44;
            angle=2.0f*angle;
            angle=57.2957764f*angle;
            C_MTXLightPerspective(matrix,angle,aspect,c,d,e,f);
        }
        matrix[0]*=lbl_8056FB58;
        matrix[5]*=lbl_8056FB5C;
    }
    PSMTXConcat((s32)matrix,arg1,arg0);
}

#pragma pop

void IzMesh_EmitPosIndex16(s32 arg0, s16 arg1) {
#ifdef TARGET_PC
    SWV_WGP_S16(arg1);
}

void IzMesh_EmitNrmIndex16(s32 arg0, s16 arg1) {
    SWV_WGP_S16(arg1);
}

void IzMesh_EmitClr0Index16(s32 arg0, s16 arg1) {
    SWV_WGP_S16(arg1);
}

void IzMesh_EmitTexIndex16(s32 arg0, s16 arg1) {
    SWV_WGP_S16(arg1);
#else
    *(s16 *) 0xCC008000 = arg1;
}

void IzMesh_EmitNrmIndex16(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

void IzMesh_EmitClr0Index16(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

void IzMesh_EmitTexIndex16(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
#endif
}

void IzMesh_Submit(Mesh803898D0 *arg0, Mesh803898D0 *arg1) {
 void DCFlushRange(void*,u32);
 int GXClearVtxDesc();
 int GXSetArray(s32,void*,s32);
 int GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
 int GXSetVtxDesc(s32,s32);
 int GXBegin(s32,s32,s32);
 int GXCallDisplayList(void*,u32);
 AttributeEmitters8038B8B4 list;
 s32 count;
 u16 index;
 s32 i,j;
 GXClearVtxDesc();
 GXSetArray(9,arg0->vertices,16);
 if(arg0->vertices!=arg1->vertices) DCFlushRange(arg0->vertices,arg0->count*16);
 if(arg0->unk14){GXSetArray(10,arg0->unk14,16);if(arg0->unk14!=arg1->unk14) DCFlushRange(arg0->unk14,arg0->count*16);}
 if(arg0->colors){GXSetArray(11,arg0->colors,4);if(arg0->colors!=arg1->colors) DCFlushRange(arg0->colors,arg0->count*4);}
 if(arg0->texcoords){GXSetArray(13,arg0->texcoords,8);if(arg0->texcoords!=arg1->texcoords) DCFlushRange(arg0->texcoords,arg0->count*8);}
 if(arg0->unk18){GXSetArray(14,arg0->unk18,8);if(arg0->unk18!=arg1->unk18) DCFlushRange(arg0->unk18,arg0->count*8);}
 if(lbl_8056FB14 && arg0->unk30){GXCallDisplayList((void*)arg0->unk30,arg0->unk2c);return;}
 list.count=0;
 GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxDesc(9,3);list.emit[list.count++]=IzMesh_EmitPosIndex16;
 if(arg0->unk14){GXSetVtxAttrFmt(0,10,0,4,0);GXSetVtxDesc(10,3);list.emit[list.count++]=IzMesh_EmitNrmIndex16;}
 if(arg0->colors){GXSetVtxAttrFmt(0,11,1,5,0);GXSetVtxDesc(11,3);list.emit[list.count++]=IzMesh_EmitClr0Index16;}
 if(arg0->texcoords){GXSetVtxAttrFmt(0,13,1,4,0);GXSetVtxDesc(13,3);list.emit[list.count++]=IzMesh_EmitTexIndex16;}
 if(arg0->unk18){GXSetVtxAttrFmt(0,14,1,4,0);GXSetVtxDesc(14,3);list.emit[list.count++]=IzMesh_EmitTexIndex16;}
 count=arg0->unk1c;
 GXBegin(lbl_8056FB60,0,(u16)count);
 for(i=0;i<count;i++){
 index=arg0->unk20_p[i];
 for(j=0;j<list.count;j++) ((void (*)(s32,u16))list.emit[j])((s32)arg0,index);
 }
}

void IzMesh_SubmitThunk(void *arg0, void *arg1) {
#ifdef TARGET_PC
    void IzMesh_Submit(Mesh803898D0 *, Mesh803898D0 *);
#else
    void IzMesh_Submit();
#endif
#ifdef TARGET_PC
    IzMesh_Submit((Mesh803898D0 *)arg0, (Mesh803898D0 *)arg1); /* PC: r3/r4 passed through */
#else
    IzMesh_Submit();
#endif
}

void fn_8038BBFC(S8038BBFC *arg0, Mesh803898D0 *original) {
    M2C_UNK GXSetCullMode(s32);
#ifdef TARGET_PC
    int GXClearVtxDesc(); int GXSetVtxAttrFmt(s32,s32,s32,s32,s32); int GXSetVtxDesc(s32,s32); /* PC: same decls as the function above (SDK: void, int-sized args) */
#endif
    int GXBegin(s32, s32, s32);
    T_fn_8038BBFC_v *v;
    u32 *col;
    T_fn_8038BBFC_w *w;
    f32 *uv;
    u32 i;
    s32 idx;
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    f32 u, t;

    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 10, 0, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(10, 1);
    GXSetVtxDesc(11, 1);
    if (arg0->f10 != 0) {
        GXSetVtxAttrFmt(0, 13, 1, 4, 0);
        GXSetVtxDesc(13, 1);
    }
    GXSetCullMode(0);
    GXBegin(0x90, 0, (u16) arg0->f0);
    for (i = 0; i < arg0->f0; i++) {
        v = &arg0->f8[i];
        w = &arg0->f14[i];
        uv = arg0->f10;
        idx = v->fC;
        z0 = v->f8;
        y0 = v->f4;
        x0 = v->f0;
#ifdef TARGET_PC
        SWV_WGP_F32(x0);
        col = arg0->fC;
        SWV_WGP_F32(y0);
        SWV_WGP_F32(z0);
        z1 = w->f8;
        y1 = w->f4;
        x1 = w->f0;
        SWV_WGP_F32(x1);
        SWV_WGP_F32(y1);
        SWV_WGP_F32(z1);
        SWV_WGP_U32_MEM(col[idx]);
        if (uv != NULL) {
            u = uv[idx * 2];
            t = uv[idx * 2 + 1];
            SWV_WGP_F32(u);
            SWV_WGP_F32(t);
#else
        *(volatile f32 *)0xCC008000 = x0;
        col = arg0->fC;
        *(volatile f32 *)0xCC008000 = y0;
        *(volatile f32 *)0xCC008000 = z0;
        z1 = w->f8;
        y1 = w->f4;
        x1 = w->f0;
        *(volatile f32 *)0xCC008000 = x1;
        *(volatile f32 *)0xCC008000 = y1;
        *(volatile f32 *)0xCC008000 = z1;
        *(volatile u32 *)0xCC008000 = col[idx];
        if (uv != NULL) {
            u = uv[idx * 2];
            t = uv[idx * 2 + 1];
            *(volatile f32 *)0xCC008000 = u;
            *(volatile f32 *)0xCC008000 = t;
#endif
        }
    }
}

u8 *IzMesh_GatherMatrices(S8038BD7C *arg0, u8 *arg1) {
    void IzStdMemcpy();
    extern u8 lbl_8056D908[];
    u16 spA;
    u16 sp8;
    u16 a;
    u16 b;
    s32 i;
    u16 *p;

    i = arg0->f0;
    if (i != 0) {
        p = arg0->f4;
        while (i > 0) {
            spA = p[1];
            a = __lhbrx(&spA, 0);
            b = p[0];
            sp8 = b;
            b = __lhbrx(&sp8, 0);
            IzStdMemcpy(lbl_8056D908 + a * 0x30, arg1 + b * 0x30, 0x30);
            i--;
            p += 2;
        }
    }
    return lbl_8056D908;
}
#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
#pragma dont_inline on

void IzMesh_Draw(s32 arg0,S8038BD7C *arg1,s32 arg2,s32 arg3){
 void IzMtx_Identity();void IzMtx_ClearTrans(void*);void IzStdMemcpy();void IzMtx_SetTrans(void*,const void*);
 void IzMesh_ApplyMorph(Mesh803898D0 *,T_fn_80389A68_cursor *);void fn_8038A7F0(S8038A7F0 *,f32 *);
 int GXLoadPosMtxImm();int GXLoadNrmMtxImm();int GXLoadTexMtxImm();int GXSetCurrentMtx();void GXInvalidateVtxCache(void);
 void IzScratch_Mark(void);void IzScratch_Restore(void);void IzMesh_Submit();
 extern s32 gIzMorphWork;
 extern s32 lbl_80570B14;
 extern s32 lbl_80570B18;
 extern s32 lbl_80570B1C;
 extern T_lbl_8056D8B8 lbl_8056D8B8;
 Mesh803898D0 mesh;
 f32 world[12],normal[12],texture[12];
 union { u32 i[4]; f32 f[4]; } vec1,vec2; /* i: cleared as words */
 u8 *matrices;
 Mesh803898D0 *original;
 f32 *selected;
 matrices=IzMesh_GatherMatrices(arg1,(u8*)arg2);
 original=arg1->f8;
 if(!original)return;
 IzScratch_BuildDList((s32)original);
 mesh=*original;
 if(gIzMorphWork){if(!lbl_80570B14)goto body;return;}
 else if(mesh.count24){if(!lbl_80570B1C)goto body;return;}
 else if(!lbl_80570B18)goto body;
 return;
body:
 IzScratch_Mark();
 if(gIzMorphWork)IzMesh_ApplyMorph((Mesh803898D0 *)(&mesh),(T_fn_80389A68_cursor *)gIzMorphWork);
 if(mesh.count24)selected=IzMesh_BlendMatrices(&mesh,(f32(*)[12])matrices);
 else selected=(f32*)matrices;
 if(((s32)lbl_8056D8B8.f4C)){
 IzMtx_Identity(world);fn_8038A7F0((S8038A7F0 *)&mesh,selected);
 }else if(mesh.unk4 || mesh.count24){
 IzMtx_Identity(world);IzMesh_SkinRigid(&mesh,selected);
 }else IzStdMemcpy(world,matrices+mesh.vertices_v->s.fC*48,48);
 IzStdMemcpy(normal,world,48);IzMtx_ClearTrans(normal);
 if(mesh.unk1c){
 GXLoadPosMtxImm(world,0);GXLoadNrmMtxImm(normal,0);
 if(mesh.texcoords){
 vec1.i[0]=0;vec1.i[1]=0;vec1.i[2]=0;vec1.i[3]=0;
 vec1.f[0]=lbl_8056D8B8.f2C;vec1.f[1]=lbl_8056D8B8.f30;
 IzMtx_Identity(texture);IzMtx_SetTrans(texture,vec1.f);GXLoadTexMtxImm(texture,30,1);
 }
 if(mesh.unk18){
 vec2.i[0]=0;vec2.i[1]=0;vec2.i[2]=0;vec2.i[3]=0;
 vec2.f[0]=lbl_8056D8B8.f34;vec2.f[1]=lbl_8056D8B8.f38;
 IzMtx_Identity(texture);IzMtx_SetTrans(texture,vec2.f);GXLoadTexMtxImm(texture,33,1);
 }
 if(lbl_8056D8B8.f24&0x40){
 IzMtx_Identity(texture);IzMesh_CalcEnvTexMtx((f32(*)[4])texture,(f32(*)[4])normal);GXLoadTexMtxImm(texture,45,1);
 }
 if((lbl_8056D8B8.f24&0x20)||lbl_8056E020.f58){
 IzMtx_Identity(texture);HyCalcLightProjection((s32)texture,(s32)world);GXLoadTexMtxImm(texture,48,0);
 }
 GXInvalidateVtxCache();GXSetCurrentMtx(0);
 if(!((s32)lbl_8056D8B8.f4C))IzMesh_Submit(&mesh,original);
 else fn_8038BBFC((S8038BBFC *)&mesh,original);
 }
 IzScratch_Restore();
}
#pragma pop

void IzModel_DrawMeshGroup(void *arg0, T_fn_8038C190_arg1 * __restrict arg1, s32 arg2) {
M2C_UNK HySetZMode(s32);
s32 IzMaterial_Apply(s32,s32,const T_fn_80389E04_arg2 *,T_fn_8038CCEC_found *);
void IzMesh_Draw(s32,S8038BD7C *,s32,s32);
s32 offset;
u32 i,n;
s32 count;
T_fn_8038C190_entry *entry;
s32 id;
count=arg1->f0;
if(count!=0) {
HySetZMode((s32)arg0);
lbl_8056D620[4]=0;i=0;offset=0;
while(i<arg1->f0) {
entry=(T_fn_8038C190_entry *)(arg1->f4+offset);
n=1;id=-1;
if(entry->f0<1) n=entry->f0;
if(n!=0) id=IzMaterial_Apply((s32)arg0,n,entry->f4,0);
if(id!=-1) {
lbl_8056D620[3]=0;
while(lbl_8056D620[3]<entry->f8) {
IzMesh_Draw((s32)arg0,(S8038BD7C *)(entry->fC+lbl_8056D620[3]*12),arg2,id);
lbl_8056D620[4]++;lbl_8056D620[3]++;
}
} else lbl_8056D620[4]+=entry->f8;
offset+=16;i++;
}
}
}

void fn_8038C2A4(void) {
    extern f32 lbl_8056FB64;
    
    lbl_8056FB64 = 1.0f;
}

void fn_8038C2B0(void) {
    s32 GnkGetSequenceId();
    extern f32 lbl_80570B20;
    extern f32 lbl_8056FB64;

    f32 f;
    s32 val;
    s32 mode;

    f = lbl_80570B20;
    val = *(s32 *)&f;
    mode = GnkGetSequenceId();
    if (mode < 0x7D0) {
        lbl_8056FB64 = 0.600000024f;
        return;
    }
    switch (mode) {
    case 0x7D1:
        switch (val) {
        case 0x4169929E:
            lbl_8056FB64 = 1.10000002f;
            break;
        case 0xC334987E:
            lbl_8056FB64 = 0.980000019f;
            break;
        case 0xC11E889E:
            lbl_8056FB64 = 0.0f;
            break;
        case 0x418EF1D1:
            lbl_8056FB64 = 1.0f;
            break;
        case 0xC39B84EF:
            lbl_8056FB64 = 0.409999996f;
            break;
        case 0x4411FBD6:
            lbl_8056FB64 = 1.0f;
            break;
        case 0xC4335DD0:
            lbl_8056FB64 = 0.0f;
            break;
        case 0xC33C8000:
            lbl_8056FB64 = 1.0f;
            break;
        }
        break;
    case 0x7D3:
        if (val == 0xC28C0000) lbl_8056FB64 = 0.0f;
        if (val == 0x42AE0000) lbl_8056FB64 = 1.0f;
        break;
    case 0x7D4:
        switch (val) {
        case 0x41574C93:
            lbl_8056FB64 = 0.400000006f;
            return;
        case 0xC2B42F78:
            lbl_8056FB64 = 0.400000006f;
            return;
        case 0xC28D5A99:
            lbl_8056FB64 = 1.0f;
            return;
        case 0xC2AEB218:
            lbl_8056FB64 = 0.200000003f;
            return;
        case 0xC1A2C9C2:
            lbl_8056FB64 = 1.0f;
            return;
        case 0xBF965851:
            lbl_8056FB64 = 0.850000024f;
            return;
        case 0xC20C4FBE:
            lbl_8056FB64 = 0.449999988f;
            return;
        case 0xC2BECBEA:
            lbl_8056FB64 = 0.449999988f;
            return;
        case 0x45BDB56A:
            lbl_8056FB64 = 0.449999988f;
            return;
        case 0x45BD8134:
            lbl_8056FB64 = 0.5f;
            return;
        case 0x45BFFBFD:
            lbl_8056FB64 = 0.5f;
            return;
        }
        if (val == 0xC2CBCF88) {
            lbl_8056FB64 = 1.0f;
            return;
        }
        switch (val) {
        case 0x4214A7D8:
            lbl_8056FB64 = 0.75f;
            break;
        case 0x40366F3A:
            lbl_8056FB64 = 0.800000012f;
            break;
        case 0xC20D3078:
            lbl_8056FB64 = 1.0f;
            break;
        }
        break;
    case 0x7D6:
        if (val == 0x404D3880) lbl_8056FB64 = 1.14999998f;
        break;
    case 0x7D7:
        switch (val) {
        case 0x43807603:
            lbl_8056FB64 = 0.200000003f;
            break;
        case 0x41A5CC44:
            lbl_8056FB64 = 0.699999988f;
            break;
        case 0xC23DD65C:
            lbl_8056FB64 = 0.699999988f;
            break;
        case 0x41F54404:
            lbl_8056FB64 = 0.699999988f;
            break;
        case 0xC30B35E8:
            lbl_8056FB64 = 0.699999988f;
            break;
        case 0x41678ADB:
            lbl_8056FB64 = 0.699999988f;
            break;
        case 0x43949C1B:
            lbl_8056FB64 = 0.0f;
            break;
        }
        break;
    case 0x7D9:
        if (val == 0xC2D95100) lbl_8056FB64 = 0.649999976f;
        break;
    case 0x7DA:
        if (val == 0x420F5B8B) lbl_8056FB64 = 0.75f;
        else if (val == 0xC107F3D8) lbl_8056FB64 = 1.0f;
        break;
    }
}

void fn_8038C740(void) {
    s32 GnkGetSequenceId();
    extern f32 lbl_80570B20;
    extern u8 lbl_80570B6C;
    f32 f;
    u32 val;
    s32 ret;
    u32 flags;

    f = lbl_80570B20;
    val = *(u32 *)&f;
    ret = GnkGetSequenceId();
    flags = lbl_80570B6C & 1;
    lbl_80570B6C = flags;
    if (ret == 0x7D2 && val == 0x43A50000) {
        lbl_80570B6C = flags | 0x10;
    }
}

void fn_8038C79C(f32 farg0, f32 farg1, f32 farg2) {
    extern f32 lbl_80570B20;
    extern f32 lbl_80570B24;
    extern f32 lbl_80570B28;
    lbl_80570B20 = farg0;
    lbl_80570B24 = farg1;
    lbl_80570B28 = farg2;
}

void fn_8038C7AC(const void *arg0, const void *arg1) {
 void IzMtx_GetTrans(void *,const void *);
 M2C_UNK IzVec_Normalize(f32 *,f32 *);
 f32 IzVec_Length(const f32 *);
 f32 IzVec_Dot(const f32 *,const f32 *);
 extern T_lbl_8056DC08 lbl_8056DC08;
 extern T_lbl_8056E558 lbl_8056E558;
 extern T_lbl_8056E500 lbl_8056E500;
 extern f32 lbl_80439BD8[4];
 extern f32 lbl_80439BE8[4];
 extern f32 lbl_8056FB64;
 extern f32 lbl_8056FB68;
 f32 scale,limit,angle,one,value,neg,ratio,length,dot;
 IzMtx_GetTrans(lbl_8056DC08.f0,arg1);
 IzVec_Normalize(lbl_8056DC08.f10,&lbl_8056E558.f50.x);
 length=IzVec_Length(&lbl_8056E558.f50.x);
 neg=-lbl_8056DC08.f0[2];
 lbl_8056DC08.f1C=length;
 ratio=neg/lbl_8056E500.f38;
 lbl_8056DC08.f24=0.0f;
 lbl_8056DC08.f0[3]=ratio;
 lbl_8056DC08.f28=IzVec_Dot(lbl_8056DC08.f10,lbl_80439BD8);
 dot=IzVec_Dot(lbl_8056DC08.f10,lbl_80439BE8);
 lbl_8056DC08.f2C=dot;
 lbl_8056DC08.f30=1.0f;
 lbl_8056DC08.f34=((const f32*)arg0)[15];
 lbl_8056DC08.f20=lbl_8056DC08.f1C*lbl_8056FB64;
 if(lbl_8056DC08.f28>0.0f) {
 value=(1.0f/lbl_8056DC08.f28)*(lbl_8056DC08.f34*(lbl_8056FB68*lbl_8056DC08.f28+1.0f));
 lbl_8056DC08.f30=value;
 if(value<lbl_8056DC08.f20) lbl_8056DC08.f20=value;
 }
}

#pragma dont_inline on

void fn_8038C8B4(S8038BD7C *arg0, T_fn_8038C8B4_arg1 *arg1, u8 *arg2) {
 M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetNumTevStages(u8); M2C_UNK GXSetNumTexGens(u8); M2C_UNK GXSetTevOrder(s32,s32,s32,s32); int GXSetTevOp(); M2C_UNK GXSetChanCtrl();
 void GXSetChanMatColor(s32,Color4b);
 void IzMtx_Identity(); void IzMtx_ClearTrans(void*); void IzStdMemcpy();
 int GXLoadPosMtxImm(); int GXLoadNrmMtxImm(); void GXInvalidateVtxCache(void); int GXSetCurrentMtx();
 M2C_UNK GXSetCullMode(s32); M2C_UNK GXSetBlendMode(s32,s32,s32,s32);
 M2C_UNK IzStdMemZero(M2C_UNK,M2C_UNK);
 f32 IzVec_Dot(const f32*,const f32*);
 extern Color4b lbl_8056FB6C;
 extern u32 lbl_8056FB70;
 extern s32 lbl_8056FB78[2];
 extern s32 lbl_8056FB80[2];
 extern u32 lbl_80570AF0;
 extern T_lbl_8056D8B8 lbl_8056D8B8;
 extern T_lbl_8056DC08 lbl_8056DC08;
 
 f32 world[12], normal[12];
 Color4b color;
 u32 mode;
 u32 groupOffset;
 Mesh803898D0 *out;
 u32 itemOffset;
 u32 i;
 u32 j;
 Mesh803898D0 *buffer;
 T_fn_8038C8B4_group *group;
 f32 threshold;
 u32 pass;
 if(((s32)arg1->f0)==0)return;
 GXSetNumChans(1);GXSetNumTevStages(1);GXSetNumTexGens(0);
 GXSetTevOrder(0,255,255,4);GXSetTevOp(0,4);GXSetChanCtrl(4,0,0,0,1,0,2);
 color=lbl_8056FB6C;GXSetChanMatColor(4,color);
 mode=lbl_80570AF0==4;
 lbl_8056D8B8.f0=0;lbl_8056D8B8.f24=0;lbl_8056D8B8.f28=0;
 IzScratch_Mark();
 {u32 i,j;
 T_fn_8038C8B4_group *group;
 s32 count=0;
 for(i=0;i<arg1->f0;i++){
 group=&arg1->f4[i];
 for(j=0;j<group->f8;j++)count++;
 }
 buffer=(Mesh803898D0*)IzScratch_Alloc(count*56);
 }
 out=buffer;
 threshold=0.0f;
 for(i=0,groupOffset=0;i<arg1->f0;groupOffset+=16,i++){
 group=(T_fn_8038C8B4_group *)((u8*)arg1->f4+groupOffset);
 for(j=0,itemOffset=0;j<group->f8;itemOffset+=12,j++){
 u8 *matrices;
 Mesh803898D0 *original;
 arg0=(S8038BD7C *)((u8*)group->fC+itemOffset);
 matrices=IzMesh_GatherMatrices(arg0,arg2);
 original=(Mesh803898D0*)(arg0)->f8;
 if(!original)IzStdMemZero((s32)out,56);
 else{
 f32 *selected,*normals,*vertices;
 u32 k;
 IzScratch_BuildDList((s32)original);out->blk[0]=original->blk[0];out->blk[1]=original->blk[1];
 if(original->count24)selected=IzMesh_BlendMatrices(original,(f32(*)[12])matrices);else selected=(f32*)matrices;
 IzMesh_SkinRigid(out,selected);
 normals=out->unk14;vertices=out->vertices;
 for(k=0;k<original->count;k++){
 if(IzVec_Dot(normals,lbl_8056DC08.f10)<threshold){
 f32 scale=lbl_8056DC08.f20;
 vertices[0]+=lbl_8056DC08.f10[0]*scale;vertices[1]+=lbl_8056DC08.f10[1]*scale;vertices[2]+=lbl_8056DC08.f10[2]*scale;
 }
 normals+=4;vertices+=4;
 }
 }out++;
 }
 }
 IzMtx_Identity(world);IzStdMemcpy(normal,world,48);IzMtx_ClearTrans(normal);
 GXLoadPosMtxImm(world,0);GXLoadNrmMtxImm(normal,0);GXInvalidateVtxCache();GXSetCurrentMtx(0);
 {u32 pass;u32 i;u32 n;u32 j;T_fn_8038C8B4_group *group;
 for(pass=0;pass<lbl_8056FB70;pass++){
 if(pass==0){GXSetCullMode(lbl_8056FB78[mode]);GXSetBlendMode(1,1,1,5);}
 else{GXSetCullMode(lbl_8056FB80[mode]);GXSetBlendMode(3,1,1,5);}
 n=0;
 for(i=0;i<arg1->f0;i++){
 group=&arg1->f4[i];
 for(j=0;j<group->f8;j++){
 S8038BD7C *item = &group->fC_items[j];
 Mesh803898D0 *original=item->f8;
 if(original)IzMesh_SubmitThunk(&buffer[n],original);
 n++;
 }
 }
 }
 }
 IzScratch_Restore();
}

M2C_UNK IzModel_DrawMeshGroupEx(s32 arg0, EntryList * __restrict arg1, s32 arg2) {
    typedef struct {
        s32 a;
        const T_fn_80389E04_arg2 *b;
        u32 n;
        s32 list;
    } Entry;
    extern T_lbl_8056E020 lbl_8056E020;
    M2C_UNK HySetZMode(s32);
    void *HyDescTable_Select(const u8 *, s32);
    s32 IzMaterial_Apply(s32, s32, const T_fn_80389E04_arg2 *, T_fn_8038CCEC_found *);
    void IzMesh_Draw(s32, S8038BD7C *, s32, s32);
    u32 i;
    Entry *e;
    s32 id;
    u32 j;
    void *found;

    if (arg1->count != 0) {
        HySetZMode(arg0);
        for (i = 0; i < arg1->count; i++) {
            e = (Entry *) arg1->entries + i;
            id = -1;
            if (e->a != 0) {
                found = HyDescTable_Select((const u8 *)e->b, lbl_8056E020.f3E8);
                if (found == NULL) {
                    continue;
                }
                id = IzMaterial_Apply(arg0, e->a, e->b, found);
            }
            if (id != -1) {
                for (j = 0; j < e->n; j++) {
                    IzMesh_Draw(arg0, (S8038BD7C *)(e->list + j * 0xC), arg2, id);
                }
            }
        }
    }
}

#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

/* T_lbl_80570BB0: the scratch work area lbl_80570BB0 points to (fFC00: the culling context of IzCull_ClipPoints), as in text_80388290.c */
typedef struct T_lbl_80570BB0 { u8 p0[0xFC00]; u8 fFC00[4]; /* size unknown */ } T_lbl_80570BB0;
void fn_8038CDD8(Arg8038CDD8 arg0, void *arg1, void *arg2, s32 arg3, void *arg4) {
    extern T_lbl_80570BB0 *lbl_80570BB0;
    extern s32 lbl_8056FB10;
    s32 HyIsRenderPass(s32);
    void fn_8039B420(s32 *, s32 *, s32 *);
    s32 IzCull_ClipPoints(s32, s32, s32, s32, void *);
    void IzMtx_Concat(s32, s32, s32);
    M2C_UNK IzModel_DrawMeshGroupEx();
    s32 saved[3];
    s32 m;
    s32 *idx;
    T_fn_8038CDD8_p *p;
    s32 count;
    s32 q;
    s32 n;
    s32 context;
    s32 off;

    context = (s32)&lbl_80570BB0->fFC00;
    if (lbl_8056FB10 != -1) {
        if (HyIsRenderPass(lbl_8056FB10) != 0) {
            saved[0] = saved[1] = saved[2] = lbl_8056FB10;
        } else {
            return;
        }
    } else if (arg4 == IzModel_DrawMeshGroupEx) {
        s32 ok = 0;
        T_lbl_8056E020 *g = &lbl_8056E020;
        if (g->f3E8 == 30 || g->f3E8 == 50) {
            ok = 1;
        }
        if (ok) {
            if (((s32)lbl_8056E4A0.fC) & 1) {
                fn_8039B420(&saved[0], &saved[1], &saved[2]);
            } else {
                saved[0] = saved[1] = saved[2] = 1;
            }
        } else {
            fn_8039B420(&saved[0], &saved[1], &saved[2]);
        }
    } else {
        fn_8039B420(&saved[0], &saved[1], &saved[2]);
    }
    count = arg0->f4;
    p = (T_fn_8038CDD8_p *)(arg0->fC);
    lbl_8056D620[0] = count;
    for (q = (s32)arg1; count > 0; q += 0x30, p++, count--, arg3 += 2) {
        lbl_8056D620[1] = lbl_8056D620[0] - count;
        if (p->f18 == 0 || (*(u16 *)arg3 & 4)) {
            continue;
        }
        if (p->f4 & 0x40000000) {
            n = p->f40;
            idx = p->f44;
            for (; n > 0; n--, idx++) {
                off = *idx * 0x30;
                IzMtx_Concat((s32)arg1 + off, (s32)arg2 + off, q);
            }
        }
        if (lbl_8056E020.fE4 != 0) {
            if (p->f4 & 0x40000000) {
                s32 r;
                n = IzCull_ClipPoints(context, q, p->f1C, p->f18, lbl_8056E420);
                m = p->f40;
                idx = p->f44;
                while (m > 0 && n != 2) {
                    r = IzCull_ClipPoints(context, (s32)arg1 + *idx * 0x30, p->f1C, p->f18, lbl_8056E420);
                    if (r != n) {
                        n = 2;
                        break;
                    }
                    m -= 1;
                    idx += 1;
                }
            } else {
                n = IzCull_ClipPoints(context, q, p->f1C, p->f18, lbl_8056E420);
            }
            if (n == 1) {
                continue;
            }
        }
        if (HyIsRenderPass(saved[0]) != 0 && !(p->f4 & 0x800000)) {
            lbl_8056D620[2] = 0;
            ((void (*)(s32, void *, void *))arg4)(saved[0], p->f20, arg1);
        }
        if (HyIsRenderPass(saved[1]) != 0 && !(p->f4 & 0x400000)) {
            lbl_8056D620[2] = 1;
            ((void (*)(s32, void *, void *))arg4)(saved[1], p->f28, arg1);
        }
        if (HyIsRenderPass(saved[2]) != 0 && !(p->f4 & 0x200000)) {
            lbl_8056D620[2] = 2;
            ((void (*)(s32, void *, void *))arg4)(saved[2], p->f30, arg1);
        }
    }
}

void IzModel_BeginDraw(void *arg0) {
    void HyLoadLights();
    M2C_UNK HySetProjection(M2C_UNK);
    M2C_UNK IzRState_Flush();
#ifdef TARGET_PC
    M2C_UNK IzLight_SetViewMtx(s32);
#else
    M2C_UNK IzLight_SetViewMtx();
#endif
#ifdef TARGET_PC
    IzLight_SetViewMtx((s32)arg0); /* PC: r3 passed through */
#else
    IzLight_SetViewMtx();
#endif
    IzRState_Flush();
    HyLoadLights();
    HySetProjection(1);
}

typedef void Ret8038D124;

Ret8038D124 IzModel_DrawMeshes(const S8038CDD8 *arg0, void *arg1, void *arg2, s32 arg3) {
void IzPose_ApplyNodeLinks(u8*,const u8*,u8*);
void fn_8038C8B4();

extern u32 lbl_80570AF0;
extern s32 lbl_8056FB10;
extern s32 lbl_80570B34;
extern s32 lbl_80570B2C;
extern s32 lbl_80570B30;
s32 mode=0;
u32 type;
lbl_80570AF0=type=arg0->f0>>28;
switch(type) {
case 0: case 1:
if(lbl_8056FB10==-1) goto go;
return;
case 4: case 2:
if(lbl_8056FB10==-1) return;
mode=1; break;
default:return;
}
go:
if(arg0->f14) IzPose_ApplyNodeLinks(arg2,(const u8*)arg0,arg1);
if(mode) {
if(!lbl_80570B34) {
fn_8038C7AC(arg0,arg1);
fn_8038CDD8(arg0,arg1,arg2,arg3,fn_8038C8B4);
}
} else if(arg0->f0&0x8000) {
if(!lbl_80570B2C) fn_8038CDD8(arg0,arg1,arg2,arg3,IzModel_DrawMeshGroupEx);
} else if(!lbl_80570B30) fn_8038CDD8(arg0,arg1,arg2,arg3,IzModel_DrawMeshGroup);
}

void IzPose_ApplyNodeLinks(u8 *arg0, const u8 *arg1, u8 *arg2);

void * HyDescTable_Select(const u8 *arg0, s32 arg1);

s32 IzCull_ClipPoints(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

void HySetDefaultTexFilter(s32 arg0);

void HySetDefaultTexWrap(s32 arg0);

s32 HyIsRenderPass(s32 arg0);

void fn_80393838(void);

void HySetBlendMode(s32 arg0);

M2C_UNK HySetZMode(s32 arg0);

M2C_UNK HySetProjection(s32 arg0);

void HyTev_SetupMaterial(s32 count, s32 *values, u32 *flags);

void fn_80394FE8(s32 arg0, s32 arg1);

void fn_80394FFC(s32 arg0);

static u8 b0[0x400];
static u8 b1[0x80];
static u8 b2[0x60];
static u8 b3[0x58];
static u8 b4[0x60];
static u8 b5[0xC0];
static u8 b6[0x378];

M2C_UNK IzRState_Flush(void);

void fn_8039B420(s32 *arg0, s32 *arg1, s32 *arg2);

M2C_UNK IzLight_SetViewMtx(s32 arg0);

void IzColorMod_Apply0(Color4f *out, Color4f *input);

void IzColorMod_Apply1(Color4f *out, Color4f *in);

void IzColorMod_Apply2(f32 *out, f32 *input);

void IzColorMod_Apply3(Color4f *out, Color4f *in);

void IzFog_Apply(void);

f32 IzFRand(f32 farg0);

void IzMtx_Identity(void);

void IzMtx_ClearTrans(void *arg0);

void IzMtx_Concat(s32 arg0, s32 arg1, s32 arg2);

void IzMtx_GetTrans(void *arg0, const void *arg1);

void IzMtx_SetTrans(void *arg0, const void *arg1);

M2C_UNK IzMtx_MultVec(f32 *arg0, s32 mtx, f32 *arg2);

void IzMtx_MultVecRot(f32 *arg0, f32 *arg1, f32 *arg2);

M2C_UNK IzStdMemZero(M2C_UNK arg0, M2C_UNK arg1);

void IzStdMemcpy(void);

s32 IzRender_GetTexListEntry(u32 arg0);

s32 IzRender_GetTexSlot(s32 arg0);

void IzVec_Cross(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);
f32 IzVec_Dot(const f32 *arg0, const f32 *arg1);

#ifdef TARGET_PC
extern u8 IzTaskSystem_vtbl[];
#else
u8 IzTaskSystem_vtbl[];
#endif
#ifdef TARGET_PC
extern u8 IzBase_vtbl[];
#else
u8 IzBase_vtbl[];
#endif

#pragma force_active on
u32 lbl_80570AF0 = 0;  /* 0x80570AF0 */
s32 gIzMorphWork = 0;  /* 0x80570AF4 */
s32 lbl_80570AF8 = 0;  /* 0x80570AF8 */
s32 lbl_80570AFC = 0;  /* 0x80570AFC */
Color4b lbl_80570B00 = {0};  /* 0x80570B00 */
Color4b lbl_80570B04 = {0};  /* 0x80570B04 */
s32 lbl_80570B08 = 0;  /* 0x80570B08 */
s32 lbl_80570B0C = 0;  /* 0x80570B0C */
s32 lbl_80570B10 = 0;  /* 0x80570B10 */
s32 lbl_80570B14 = 0;  /* 0x80570B14 */
s32 lbl_80570B18 = 0;  /* 0x80570B18 */
s32 lbl_80570B1C = 0;  /* 0x80570B1C */
f32 lbl_80570B20 = 0;  /* 0x80570B20 */
f32 lbl_80570B24 = 0;  /* 0x80570B24 */
f32 lbl_80570B28 = 0;  /* 0x80570B28 */
s32 lbl_80570B2C = 0;  /* 0x80570B2C */
s32 lbl_80570B30 = 0;  /* 0x80570B30 */
s32 lbl_80570B34 = 0;  /* 0x80570B34 */

s32 lbl_8056FB10 = -1;  /* 0x8056FB10 */
s32 lbl_8056FB14 = 1;  /* 0x8056FB14 */
f32 lbl_8056FB18 = 100000.0f;  /* 0x8056FB18 */
u8 lbl_8056FB1C[4] = { 255, 0, 0, 255 };  /* 0x8056FB1C */
f32 lbl_8056FB20 = 0.5f;  /* 0x8056FB20 */
s32 lbl_8056FB24 = 1;  /* 0x8056FB24 */
s32 lbl_8056FB28 = 1;  /* 0x8056FB28 */
s32 lbl_8056FB2C = 4;  /* 0x8056FB2C */
s32 lbl_8056FB30 = 5;  /* 0x8056FB30 */
f32 lbl_8056FB34 = -240.0f;  /* 0x8056FB34 */
f32 lbl_8056FB38 = 240.0f;  /* 0x8056FB38 */
f32 lbl_8056FB3C = -320.0f;  /* 0x8056FB3C */
f32 lbl_8056FB40 = 320.0f;  /* 0x8056FB40 */
f32 lbl_8056FB44 = 0.5f;  /* 0x8056FB44 */
f32 lbl_8056FB48 = 0.5f;  /* 0x8056FB48 */
f32 lbl_8056FB4C = 0.5f;  /* 0x8056FB4C */
f32 lbl_8056FB50 = 0.5f;  /* 0x8056FB50 */
__declspec(section ".sdata") SWV_DATA_CONST s32 lbl_8056FB54 = 1;  /* 0x8056FB54 */
f32 lbl_8056FB58 = 1.0f;  /* 0x8056FB58 */
f32 lbl_8056FB5C = -1.0f;  /* 0x8056FB5C */
s32 lbl_8056FB60 = 152;  /* 0x8056FB60 */
f32 lbl_8056FB64 = 1.0f;  /* 0x8056FB64 */
f32 lbl_8056FB68 = 0.800000011920929f;  /* 0x8056FB68 */
Color4b lbl_8056FB6C = { 4, 4, 4, 4 };  /* 0x8056FB6C */
u32 lbl_8056FB70 = 2;  /* 0x8056FB70 size 0x8 */
s32 lbl_8056FB78[2] = { 2, 1 };  /* 0x8056FB78 size 0x8 */
s32 lbl_8056FB80[2] = { 1, 2 };  /* 0x8056FB80 size 0x8 */

u32 lbl_8056D620[6] = {0};  /* 0x8056D620 */
GXLightObj_80388D7C lbl_8056D638[10] = {0};  /* 0x8056D638 */
T_lbl_8056D8B8 lbl_8056D8B8 = {0};  /* 0x8056D8B8 */
u8 lbl_8056D908[768] = {0};  /* 0x8056D908 */
T_lbl_8056DC08 lbl_8056DC08 = {0};  /* 0x8056DC08 */
