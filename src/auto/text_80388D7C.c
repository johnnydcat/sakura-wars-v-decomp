/* Functions from 0x80388D7C to 0x8038D268, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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
/* S803898D0: first parameter of fn_803898D0 */
#define S803898D0_MEMBERS \
    u32 f0; \
    u32 f4; \
    void *f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34;
typedef struct S803898D0 { S803898D0_MEMBERS } S803898D0;
/* S8038A7F0: first parameter of fn_8038A7F0 */
#define S8038A7F0_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    u8 *f8; \
    u8 pC[0x8]; \
    u8 *f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    u16 *f20;
typedef struct S8038A7F0 { S8038A7F0_MEMBERS } S8038A7F0;
/* S8038BBFC: first parameter of fn_8038BBFC */
#define S8038BBFC_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u8 *f8; \
    u8 *fC; \
    s32 f10; \
    u8 *f14;
typedef struct S8038BBFC { S8038BBFC_MEMBERS } S8038BBFC;
/* S8038BD7C: first parameter of fn_8038BD7C, fn_8038C8B4 */
#define S8038BD7C_MEMBERS \
    s16 f0; \
    u8 p2[0x2]; \
    u16 *f4; \
    void *f8;
typedef struct S8038BD7C { S8038BD7C_MEMBERS } S8038BD7C;
/* S8038CDD8: first parameter of fn_8038CDD8 */
#define S8038CDD8_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x6]; \
    u8 *fC;
typedef struct S8038CDD8 { S8038CDD8_MEMBERS } S8038CDD8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E020 T_lbl_8056E020;
typedef struct T_lbl_8056E4A0 T_lbl_8056E4A0;
typedef struct T_lbl_8056D8B8 T_lbl_8056D8B8;
typedef struct T_lbl_80439BB8 T_lbl_80439BB8;
typedef struct T_lbl_8056E678 T_lbl_8056E678;
typedef struct T_lbl_8056E500 T_lbl_8056E500;
typedef struct T_lbl_8056E558 T_lbl_8056E558;
typedef struct T_fn_803893C8_arg1 T_fn_803893C8_arg1;
typedef struct T_fn_80389A68_cursor T_fn_80389A68_cursor;
typedef struct T_fn_80389A68_node T_fn_80389A68_node;
typedef struct T_fn_80389A68_table T_fn_80389A68_table;
typedef struct T_fn_80389A68_entry T_fn_80389A68_entry;
typedef struct T_fn_80389E04_arg2 T_fn_80389E04_arg2;
typedef struct T_fn_80389E04_arg2_fC T_fn_80389E04_arg2_fC;
typedef struct T_fn_8038A62C_entry T_fn_8038A62C_entry;
typedef struct T_fn_8038B430_entry T_fn_8038B430_entry;
typedef struct T_fn_8038B430_src T_fn_8038B430_src;
typedef struct T_fn_8038BBFC_v T_fn_8038BBFC_v;
typedef struct T_fn_8038BBFC_w T_fn_8038BBFC_w;
typedef struct T_fn_8038C190_arg1 T_fn_8038C190_arg1;
typedef struct T_fn_8038C190_entry T_fn_8038C190_entry;
typedef struct T_fn_8038C8B4_arg1 T_fn_8038C8B4_arg1;
typedef struct T_fn_8038C8B4_group T_fn_8038C8B4_group;
typedef struct T_fn_8038C8B4_item T_fn_8038C8B4_item;
typedef struct T_fn_8038CDD8_p T_fn_8038CDD8_p;
typedef struct T_fn_8038CCEC_found T_fn_8038CCEC_found;
typedef struct T_fn_8038CDD8_arg0 T_fn_8038CDD8_arg0;
#define T_lbl_8056E020_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38C]; \
    s32 f3E8;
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
#define T_lbl_8056D8B8_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0xC]; \
    u32 f14; \
    u8 p18[0xC]; \
    u32 f24; \
    u32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    u8 p3C[0x10]; \
    u32 f4C;
struct T_lbl_8056D8B8 { T_lbl_8056D8B8_MEMBERS };
#define T_lbl_80439BB8_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_lbl_80439BB8 { T_lbl_80439BB8_MEMBERS };
#define T_lbl_8056E678_MEMBERS \
    u8 p0[0x78]; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84;
struct T_lbl_8056E678 { T_lbl_8056E678_MEMBERS };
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
#define T_lbl_8056E558_MEMBERS \
    u8 p0[0x2C]; \
    u32 f2C;
struct T_lbl_8056E558 { T_lbl_8056E558_MEMBERS };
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
#define T_fn_80389A68_cursor_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    void **f8; \
    u8 pC[0x2C]; \
    f32 f38; \
    f32 f3C;
struct T_fn_80389A68_cursor { T_fn_80389A68_cursor_MEMBERS };
#define T_fn_80389A68_node_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    struct T_fn_80389A68_table **f8;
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
    struct T_fn_803893C8_arg1 *f10;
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
#define T_fn_8038A62C_entry_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_8038A62C_entry { T_fn_8038A62C_entry_MEMBERS };
#define T_fn_8038B430_entry_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_8038B430_entry { T_fn_8038B430_entry_MEMBERS };
#define T_fn_8038B430_src_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_8038B430_src { T_fn_8038B430_src_MEMBERS };
#define T_fn_8038BBFC_v_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    s32 fC;
struct T_fn_8038BBFC_v { T_fn_8038BBFC_v_MEMBERS };
#define T_fn_8038BBFC_w_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8038BBFC_w { T_fn_8038BBFC_w_MEMBERS };
#define T_fn_8038C190_arg1_MEMBERS \
    u8 p0[0x4]; \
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
    void *f4;
struct T_fn_8038C8B4_arg1 { T_fn_8038C8B4_arg1_MEMBERS };
#define T_fn_8038C8B4_group_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    void *fC;
struct T_fn_8038C8B4_group { T_fn_8038C8B4_group_MEMBERS };
#define T_fn_8038C8B4_item_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct T_fn_8038C8B4_item { T_fn_8038C8B4_item_MEMBERS };
#define T_fn_8038CDD8_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x20]; \
    s32 f40; \
    s32 *f44;
struct T_fn_8038CDD8_p { T_fn_8038CDD8_p_MEMBERS };
#define T_fn_8038CCEC_found_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u16 f8; \
    u16 fA; \
    u8 pC[0x4]; \
    u32 f10;
struct T_fn_8038CCEC_found { T_fn_8038CCEC_found_MEMBERS };
#define T_fn_8038CDD8_arg0_MEMBERS \
    u32 f0; \
    u8 p4[0x10]; \
    s16 f14;
struct T_fn_8038CDD8_arg0 { T_fn_8038CDD8_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80389A68_cursor_2 T_fn_80389A68_cursor_2;
#define T_fn_80389A68_cursor_2_MEMBERS \
    u8 p0[0x8]; \
    u32 **f8;
struct T_fn_80389A68_cursor_2 { T_fn_80389A68_cursor_2_MEMBERS };

typedef const void *Arg8038CDD8;
extern s32 lbl_8056E020[];
extern u8 lbl_8056E4A0[];
extern u8 lbl_8056E558[];

extern u8 lbl_8056D638[];
extern f32 lbl_8056FB18;
extern f32 lbl_8056FB20;
extern f32 lbl_805758E8;
extern f32 lbl_805758F4;
extern s32 lbl_80570AFC;

extern u8 lbl_8056FB1C[4];
void GXInitLightColor(void *,void *);
void GXInitLightPos(void *,f32,f32,f32);
void GXInitLightDir(void *,f32,f32,f32);
void GXInitLightAttn(void *,f32,f32,f32,f32,f32,f32);
void GXInitLightDistAttn(void *,s32,f32,f32);
void GXLoadLightObjImm(void *,u32);
f32 fn_8039DF20(f32);
M2C_UNK fn_803A1100(f32 *,f32 *);

typedef struct { f32 x, y, z, w; } V4M;

void fn_803A1240(f32 *, const f32 *, const f32 *);
void fn_803A12B0(f32 *, const f32 *, f32);
void fn_803A11D0(f32 *, const f32 *, const f32 *);
static inline V4M V4M_Sub(const void *a, const void *b) { V4M r; fn_803A1240(&r.x, (const f32 *)a, (const f32 *)b); return r; }
static inline V4M V4M_Scale(const void *a, f32 s) { V4M r; fn_803A12B0(&r.x, (const f32 *)a, s); return r; }
static inline V4M V4M_Add(const void *a, const void *b) { V4M r; fn_803A11D0(&r.x, (const f32 *)a, (const f32 *)b); return r; }
static inline V4M V4M_ScaleV(V4M a, f32 s) { V4M r; fn_803A12B0(&r.x, &a.x, s); return r; }
static inline V4M V4M_AddV(V4M a, const void *b) { V4M r; fn_803A11D0(&r.x, &a.x, (const f32 *)b); return r; }
static inline void V4M_Set(V4M *d, V4M s) { f32 x = s.x, y = s.y, z = s.z, w = s.w; d->x = x; d->y = y; d->z = z; d->w = w; }
static inline void V4M_AddTo(V4M *d, V4M s) { d->x += s.x; d->y += s.y; d->z += s.z; }

extern u8 lbl_8056D570[];
extern u8 lbl_8056D8B8[];
extern u8 lbl_8056E678[];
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

typedef struct Mesh803898D0 { u32 count, unk4; void *vertices, *colors, *texcoords, *unk14, *unk18; u32 unk1c, unk20, count24; void *items; u32 unk2c, unk30, unk34; } Mesh803898D0;

extern s32 lbl_8056E500[];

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
extern const s32 lbl_8056FB54;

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

s32 fn_80388CAC(s32 arg0);

void fn_80388CC8(void);

f32 fn_803A1194();
void fn_80388CDC(void);

s32 fn_80388CF0(s32 arg0);

void fn_80388D3C(s32 arg0);

void fn_80388D7C(f32 *arg0, const f32 *arg1, s32 arg2) {

    f32 temp_f1;

    temp_f1 = fn_803A1194(arg2);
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

typedef struct V_fn_80388E20_current_ptr {
    u8 p0[0xF8];
    f32 fF8;
    f32 fFC;
    f32 f100;
    u8 p104[0x4];
    f32 f108;
    f32 f10C;
    f32 f110;
    u8 p114[0xC];
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
} V_fn_80388E20_current_ptr;
void fn_80388E20(void) {
f32 pos[4],dir[4],c[4];
Color4b color;
u32 count=0,mask=0,used=0,n;
u32 offset=0;
u8 *light;

f32 angle;
lbl_80570AF8=0;
for(n=4;n<15;n++) {
light=lbl_8056D638+n*0x40;
if(!(lbl_8056E020[0xAC/4]&(1<<n))) continue;
if(n<7) {
struct {u8 *ptr;} current;current.ptr=lbl_8056E678+0x98+offset;
fn_803A1100(dir,(f32 *)current.ptr);
pos[0]=dir[0]*lbl_8056FB18;pos[1]=dir[1]*lbl_8056FB18;pos[2]=dir[2]*lbl_8056FB18;
if(lbl_80570AFC) {color.r=lbl_8056FB1C[0];color.g=lbl_8056FB1C[1];color.b=lbl_8056FB1C[2];color.a=lbl_8056FB1C[3];}
else {fn_80388D7C(c,(f32 *)(current.ptr+0x10),(s32)current.ptr);color.r=(s32)(255.0f*c[0]);color.g=(s32)(255.0f*c[1]);color.b=(s32)(255.0f*c[2]);color.a=(s32)(255.0f*c[3]);}
{Color4b copy=color;GXInitLightColor(light,&copy);}
GXInitLightPos(light,pos[0],pos[1],pos[2]);GXInitLightDir(light,dir[0],dir[1],dir[2]);GXInitLightAttn(light,1.0f,0.0f,0.0f,0.0f,0.0f,0.0f);GXInitLightDistAttn(light,0,1.0f,0.0700000003f);
used++;offset+=0x20;
} else {
u32 type=lbl_8056E020[(n-7)*20+93];
struct {u8 *ptr;} current;current.ptr=lbl_8056E678+(s32)(n-7)*0x50;
switch(type & 255) {
case 1:
dir[0]=((V_fn_80388E20_current_ptr *)current.ptr)->fF8;dir[1]=((V_fn_80388E20_current_ptr *)current.ptr)->fFC;dir[2]=((V_fn_80388E20_current_ptr *)current.ptr)->f100;
fn_80388D7C(c,(f32 *)(current.ptr+0x128),(s32)dir);color.r=(s32)(255.0f*c[0]);color.g=(s32)(255.0f*c[1]);color.b=(s32)(255.0f*c[2]);color.a=(s32)(255.0f*c[3]);
{Color4b copy=color;GXInitLightColor(light,&copy);}
pos[0]=dir[0]*lbl_8056FB18;pos[1]=dir[1]*lbl_8056FB18;pos[2]=dir[2]*lbl_8056FB18;GXInitLightPos(light,pos[0],pos[1],pos[2]);GXInitLightDir(light,dir[0],dir[1],dir[2]);GXInitLightAttn(light,1.0f,0.0f,0.0f,0.0f,0.0f,0.0f);GXInitLightDistAttn(light,0,1.0f,0.0700000003f);
break;
case 2:
color.r=(s32)(255.0f*((V_fn_80388E20_current_ptr *)current.ptr)->f128);color.g=(s32)(255.0f*((V_fn_80388E20_current_ptr *)current.ptr)->f12C);color.b=(s32)(255.0f*((V_fn_80388E20_current_ptr *)current.ptr)->f130);color.a=(s32)(255.0f*((V_fn_80388E20_current_ptr *)current.ptr)->f134);
pos[0]=((V_fn_80388E20_current_ptr *)current.ptr)->f108;pos[1]=((V_fn_80388E20_current_ptr *)current.ptr)->f10C;pos[2]=((V_fn_80388E20_current_ptr *)current.ptr)->f110;
dir[0]=((V_fn_80388E20_current_ptr *)current.ptr)->fF8;dir[1]=((V_fn_80388E20_current_ptr *)current.ptr)->fFC;dir[2]=((V_fn_80388E20_current_ptr *)current.ptr)->f100;
{Color4b copy=color;GXInitLightColor(light,&copy);}
fn_8039DF20(((V_fn_80388E20_current_ptr *)current.ptr)->f120);
angle=fn_8039DF20(((V_fn_80388E20_current_ptr *)current.ptr)->f124);
GXInitLightPos(light,pos[0],pos[1],pos[2]);
GXInitLightAttn(light,1.0f,0.0f,0.0f,0.0f,0.0f,0.0f);
GXInitLightDistAttn(light,2,angle,lbl_8056FB20);
break;
case 0x12:
if(used>=3) continue;
current.ptr=lbl_8056E678+0x98+offset;
fn_803A1100(dir,(f32 *)current.ptr);pos[0]=dir[0]*lbl_8056FB18;pos[1]=dir[1]*lbl_8056FB18;pos[2]=dir[2]*lbl_8056FB18;
fn_80388D7C(c,(f32 *)(current.ptr+0x10),(s32)current.ptr);color.r=(s32)(255.0f*c[0]);color.g=(s32)(255.0f*c[1]);color.b=(s32)(255.0f*c[2]);color.a=(s32)(255.0f*c[3]);
{Color4b copy=color;GXInitLightColor(light,&copy);}
GXInitLightPos(light,pos[0],pos[1],pos[2]);GXInitLightDir(light,dir[0],dir[1],dir[2]);GXInitLightAttn(light,1.0f,0.0f,0.0f,0.0f,0.0f,0.0f);GXInitLightDistAttn(light,0,1.0f,0.0700000003f);
used++;offset+=0x20;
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

typedef struct V_fn_803893C8_arg0__f8_index {
    f32 f0;
} V_fn_803893C8_arg0__f8_index;
typedef struct V_fn_803893C8_arg0__f8_index_2 {
    u8 p0[0x4];
    f32 f4;
    f32 f8;
} V_fn_803893C8_arg0__f8_index_2;
typedef struct V_fn_803893C8_sourceBase_off16_src16 {
    u8 p0[0x4];
    f32 f4;
    f32 f8;
} V_fn_803893C8_sourceBase_off16_src16;
typedef struct V_fn_803893C8_arg0__f14_index {
    f32 f0;
} V_fn_803893C8_arg0__f14_index;
typedef struct V_fn_803893C8_arg0__f14_index_2 {
    u8 p0[0x4];
    f32 f4;
    f32 f8;
} V_fn_803893C8_arg0__f14_index_2;
typedef struct V_fn_803893C8_arg1__fC_off4_src4 {
    u32 f0;
} V_fn_803893C8_arg1__fC_off4_src4;
typedef struct V_fn_803893C8_dstBase_index {
    f32 f0;
} V_fn_803893C8_dstBase_index;
typedef struct V_fn_803893C8_arg0__f10_index {
    u8 p0[0x4];
    f32 f4;
} V_fn_803893C8_arg0__f10_index;
typedef struct V_fn_803893C8_sourceBase_off8_src8 {
    u8 p0[0x4];
    f32 f4;
} V_fn_803893C8_sourceBase_off8_src8;
typedef struct V_fn_803893C8_arg0__f18_index {
    u8 p0[0x4];
    f32 f4;
} V_fn_803893C8_arg0__f18_index;
typedef struct V_fn_803893C8_arg0__f28_index {
    u8 p0[0x4];
    f32 f4;
} V_fn_803893C8_arg0__f28_index;
typedef struct V_fn_803893C8_sourceBase_off_src24 {
    u8 p0[0x4];
    f32 f4;
} V_fn_803893C8_sourceBase_off_src24;
typedef struct V_fn_803893C8_arg2_a4 {
    f32 f0[9];
    f32 f24[9];
    f32 f48[9];
    f32 f6C[9];
    f32 f90[9];
    f32 fB4[1];
} V_fn_803893C8_arg2_a4;
void fn_803893C8(void *arg0,void *arg1,void *arg2,u32 flags,u32 slot,u32 dst,u32 src,u32 count) {

u32 i;
s32 off16,off4,off8;
u32 a,b;
u32 m200; s32 src16,dst16; u32 m100,m800; s32 dst4,src4; u32 m1000; s32 src8,dst8; u32 m2000;
f32 *weights;
if(!(void *)((S803893C8 *)arg0)->f8 || 0.0f==((V_fn_803893C8_arg2_a4 *)arg2)->f24[slot]) flags&=~512U;
if(!(void *)((S803893C8 *)arg0)->f14 || 0.0f==((V_fn_803893C8_arg2_a4 *)arg2)->f0[slot]) flags&=~256U;
if(!((S803893C8 *)arg0)->fC || 0.0f==((V_fn_803893C8_arg2_a4 *)arg2)->f6C[slot]) flags&=~2048U;
if(!(void *)((S803893C8 *)arg0)->f10 || 0.0f==((V_fn_803893C8_arg2_a4 *)arg2)->f90[slot]) flags&=~4096U;
if(!(void *)((S803893C8 *)arg0)->f18 || 0.0f==((V_fn_803893C8_arg2_a4 *)arg2)->fB4[slot]) flags&=~8192U;
if(!(void *)((S803893C8 *)arg0)->f28 || 0.0f==((V_fn_803893C8_arg2_a4 *)arg2)->f48[slot]) flags&=~1024U;
m200=flags&512; src16=src*16; dst16=dst*16; weights=(f32*)((u8*)arg2+slot*4);
m100=flags&256; m800=flags&0x800; dst4=dst*4; src4=src*4; m1000=flags&4096; src8=src*8; dst8=dst*8; m2000=flags&8192;
off16=0;off4=0;off8=0;
for(i=0;i<count;i++) {
if(m200) {
s32 index=off16+dst16;
u8 *sourceBase=((T_fn_803893C8_arg1 *)arg1)->f8;
f32 weight=weights[9];
((V_fn_803893C8_arg0__f8_index *)((u8*)(void *)((S803893C8 *)arg0)->f8+index))->f0 = weight*M2C_FIELD(sourceBase,f32*,off16+src16)+M2C_FIELD(((S803893C8 *)arg0)->f8,f32*,index);
((V_fn_803893C8_arg0__f8_index_2 *)(((S803893C8 *)arg0)->f8+index))->f4 = weight*((V_fn_803893C8_sourceBase_off16_src16 *)(sourceBase+(off16+src16)))->f4+((V_fn_803893C8_arg0__f8_index_2 *)(((S803893C8 *)arg0)->f8+index))->f4;
((V_fn_803893C8_arg0__f8_index_2 *)(((S803893C8 *)arg0)->f8+index))->f8 = weight*((V_fn_803893C8_sourceBase_off16_src16 *)(sourceBase+(off16+src16)))->f8+((V_fn_803893C8_arg0__f8_index_2 *)(((S803893C8 *)arg0)->f8+index))->f8;
}if(m100) {
s32 index=off16+dst16;
u8 *sourceBase=((T_fn_803893C8_arg1 *)arg1)->f14;
f32 weight=weights[0];
((V_fn_803893C8_arg0__f14_index *)((u8*)(void *)((S803893C8 *)arg0)->f14+index))->f0 = weight*M2C_FIELD(sourceBase,f32*,off16+src16)+M2C_FIELD(((S803893C8 *)arg0)->f14,f32*,index);
((V_fn_803893C8_arg0__f14_index_2 *)(((S803893C8 *)arg0)->f14+index))->f4 = weight*((V_fn_803893C8_sourceBase_off16_src16 *)(sourceBase+(off16+src16)))->f4+((V_fn_803893C8_arg0__f14_index_2 *)(((S803893C8 *)arg0)->f14+index))->f4;
((V_fn_803893C8_arg0__f14_index_2 *)(((S803893C8 *)arg0)->f14+index))->f8 = weight*((V_fn_803893C8_sourceBase_off16_src16 *)(sourceBase+(off16+src16)))->f8+((V_fn_803893C8_arg0__f14_index_2 *)(((S803893C8 *)arg0)->f14+index))->f8;
}if(m800) {
u32 *out=(u32*)((u8*)((S803893C8 *)arg0)->fC+(off4+dst4));
Color4f result, input, product;
f32 weight;
a=*out;
b=((V_fn_803893C8_arg1__fC_off4_src4 *)((u8*)((T_fn_803893C8_arg1 *)arg1)->fC+(off4+src4)))->f0;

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
sourceBase=((T_fn_803893C8_arg1 *)arg1)->f10; index=off8+dst8; dstBase=((S803893C8 *)arg0)->f10;
weight=weights[36];
((V_fn_803893C8_dstBase_index *)(dstBase+index))->f0 = weight*M2C_FIELD(sourceBase,f32*,off8+src8)+M2C_FIELD(dstBase,f32*,index);
((V_fn_803893C8_arg0__f10_index *)(((S803893C8 *)arg0)->f10+index))->f4 = weight*((V_fn_803893C8_sourceBase_off8_src8 *)(sourceBase+(off8+src8)))->f4+((V_fn_803893C8_arg0__f10_index *)(((S803893C8 *)arg0)->f10+index))->f4;
}if(m2000) {
s32 index; u8 *dstBase; u8 *sourceBase;
f32 weight;
sourceBase=((T_fn_803893C8_arg1 *)arg1)->f18; index=off8+dst8; dstBase=((S803893C8 *)arg0)->f18;
weight=weights[45];
((V_fn_803893C8_dstBase_index *)(dstBase+index))->f0 = weight*M2C_FIELD(sourceBase,f32*,off8+src8)+M2C_FIELD(dstBase,f32*,index);
((V_fn_803893C8_arg0__f18_index *)(((S803893C8 *)arg0)->f18+index))->f4 = weight*((V_fn_803893C8_sourceBase_off8_src8 *)(sourceBase+(off8+src8)))->f4+((V_fn_803893C8_arg0__f18_index *)(((S803893C8 *)arg0)->f18+index))->f4;
}off16+=16;off4+=4;off8+=8;
}
if((flags&0x400) && ((S803893C8 *)arg0)->f0==((T_fn_803893C8_arg1 *)arg1)->f0) {
s32 index; u8 *dstBase; u8 *sourceBase; s32 off; s32 src24,dst24; u32 j;
f32 weight;
src24=src*24; dst24=dst*24; 
for(j=0,off=0;j<((S803893C8 *)arg0)->f24;off+=24,j++) {
sourceBase=((T_fn_803893C8_arg1 *)arg1)->f28;
index=off+dst24;
dstBase=((S803893C8 *)arg0)->f28;
weight=weights[18];
((V_fn_803893C8_dstBase_index *)(dstBase+index))->f0=weight*M2C_FIELD(sourceBase,f32*,off+src24)+M2C_FIELD(dstBase,f32*,index);
((V_fn_803893C8_arg0__f28_index *)(((S803893C8 *)arg0)->f28+index))->f4=weight*((V_fn_803893C8_sourceBase_off_src24 *)(sourceBase+(off+src24)))->f4+((V_fn_803893C8_arg0__f28_index *)(((S803893C8 *)arg0)->f28+index))->f4;
}
}
}
#pragma pop
#pragma use_lmw_stmw on
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void fn_803898D0(Mesh803898D0 *dst, const Mesh803898D0 *src) {
void fn_8039EBFC();
void *vertices;
u32 unk4;
u32 count;
count=((T_fn_803893C8_arg1 *)src)->f0;
unk4=((T_fn_803893C8_arg1 *)src)->f4;
vertices=((T_fn_803893C8_arg1 *)src)->f8;
((S803898D0 *)dst)->f0=count;
((S803898D0 *)dst)->f4=unk4;
((S803898D0 *)dst)->f8=vertices;
((S803898D0 *)dst)->fC=((u32)((T_fn_803893C8_arg1 *)src)->fC);
((S803898D0 *)dst)->f10=((u32)((T_fn_803893C8_arg1 *)src)->f10);
((S803898D0 *)dst)->f14=((u32)((T_fn_803893C8_arg1 *)src)->f14);
((S803898D0 *)dst)->f18=((u32)((T_fn_803893C8_arg1 *)src)->f18);
((S803898D0 *)dst)->f1C=((T_fn_803893C8_arg1 *)src)->f1C;
((S803898D0 *)dst)->f20=((T_fn_803893C8_arg1 *)src)->f20;
((S803898D0 *)dst)->f24=((T_fn_803893C8_arg1 *)src)->f24;
((S803898D0 *)dst)->f28=((u32)((T_fn_803893C8_arg1 *)src)->f28);
((S803898D0 *)dst)->f2C=((T_fn_803893C8_arg1 *)src)->f2C;
((S803898D0 *)dst)->f30=((T_fn_803893C8_arg1 *)src)->f30;
((S803898D0 *)dst)->f34=((T_fn_803893C8_arg1 *)src)->f34;
if(vertices) { dst->vertices=(void*)fn_80388CF0(count*16); fn_8039EBFC(dst->vertices,vertices,count*16); }
if(src->colors) { dst->colors=(void*)fn_80388CF0(src->count*4); fn_8039EBFC(dst->colors,src->colors,src->count*4); }
if(src->texcoords) { dst->texcoords=(void*)fn_80388CF0(src->count*8); fn_8039EBFC(dst->texcoords,src->texcoords,src->count*8); }
if(src->unk14) { dst->unk14=(void*)fn_80388CF0(src->count*16); fn_8039EBFC(dst->unk14,src->unk14,src->count*16); }
if(src->unk18) { dst->unk18=(void*)fn_80388CF0(src->count*8); fn_8039EBFC(dst->unk18,src->unk18,src->count*8); }
if(src->items) { dst->items=(void*)fn_80388CAC(src->count24*24); fn_8039EBFC(dst->items,src->items,src->count24*24); }
}
#pragma opt_common_subs reset

void fn_80389A68(void *arg0, s32 arg1) {

 M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
 void fn_803893C8(void*,void*,void*,u32,u32,u32,u32,u32);
 
 f32 weights[6][9];
 Mesh803898D0 out;
 u8 *cursor;
 u32 k,i;
 void *entry;
 u32 flags;
 Mesh803898D0 *mesh;
 u32 pos,srcpos;
 s32 input=arg1;

 void *node,*table;
 fn_8039EBF0((s32)weights,0xD8);
 {
 u8 *base=(u8*)input;
 f32 *w=&weights[0][0];
 u8 *p,*v;
 f32 *q;
 u32 mask,i,j;
 for(i=0;i<6;base+=36,i++,w+=9) {
  p=(u8*)input; v=base;
  q=w;
  mask=1<<(i+8);
  for(j=0;j!=((T_fn_80389A68_cursor *)input)->f4;p+=4,v+=4,q++,j++) {
   if(**((T_fn_80389A68_cursor_2 *)p)->f8&mask) {
    q[1]=((T_fn_80389A68_cursor *)v)->f3C;
    w[0]=((T_fn_80389A68_cursor *)base)->f38;
   } else { q[1]=1.0f; w[0]=1.0f; }
  }
  w[0]-=1.0f;
 }
 }
 fn_803898D0(&out,arg0);
 fn_803893C8(&out,arg0,weights,0xFF00,0,0,0,((Mesh803898D0*)arg0)->count);
 {
 for(i=0,cursor=(u8*)input;i!=((T_fn_80389A68_cursor *)input)->f4;cursor+=4,i++) {
  node=*((T_fn_80389A68_cursor *)cursor)->f8;
  flags=((T_fn_80389A68_node *)node)->f0;
  table=((T_fn_80389A68_node *)node)->f8[lbl_8056D620[1]];
  if(table) {
   table=((void**)table+lbl_8056D620[2])[3];
   if(table) {
    if(lbl_8056D620[4]>=((T_fn_80389A68_table *)table)->f0) return;
    entry=((T_fn_80389A68_table *)table)->f4[lbl_8056D620[4]];
    if(entry) {
     mesh=((Mesh803898D0*)((T_fn_80389A68_entry *)entry)->f10);
     if(((Mesh803898D0*)arg0)->count==mesh->count) fn_803893C8(&out,mesh,weights,flags,i+1,0,0,mesh->count);
     else {

      MeshPart89A68 *part;
      pos=0; srcpos=0;
      for(k=0;k<((T_fn_80389A68_entry *)entry)->f0;k++) {
       part=(MeshPart89A68*)(((T_fn_80389A68_entry *)entry)->f4+k*20);
       if(part->enabled) {
        u32 count=mesh->count;
        if(srcpos<count) {
         u32 n=count-srcpos;
         if(part->count<n) n=part->count;
         fn_803893C8(&out,mesh,weights,flags,i+1,pos,srcpos,n);
        }
        srcpos+=part->count;
       } else fn_803893C8(&out,arg0,weights,flags,i+1,pos,pos,part->count);
       pos+=part->count;
      }
     }
    }
   }
  } else fn_803893C8(&out,arg0,weights,flags,i+1,0,0,((Mesh803898D0*)arg0)->count);
 }
 }
 {
 u32 *d=(u32*)arg0,*s=(u32*)&out;
 ((MeshBlock89A68*)d)[0]=((MeshBlock89A68*)s)[0];
 ((MeshBlock89A68*)d)[1]=((MeshBlock89A68*)s)[1];
 }
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

typedef struct V_fn_80389E04_flags_p {
    u8 p0[0x24];
    u32 f24;
    u32 f28;
} V_fn_80389E04_flags_p;
typedef struct V_fn_80389E04_entry_p {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0xC];
    u32 f14;
} V_fn_80389E04_entry_p;
s32 fn_80389E04(s32 arg0, s32 arg1, const u8 *arg2, void *arg3) {
M2C_UNK GXSetCullMode(s32);void GXSetChanAmbColor(s32,Color4b);void GXSetChanMatColor(s32,Color4b);
M2C_UNK GXSetChanCtrl();void GXSetAlphaCompare(s32,s32,s32,s32,s32);void fn_80316660(s32,Color4b,f32,f32,f32,f32);
M2C_UNK fn_803169A0(s32,s32,s32,s32);void fn_80316A90(s32);
void fn_80392710(s32);void fn_80392750(s32);void fn_80393838(void);void fn_8039384C(s32);
void fn_80394EDC(s32,s32*,u32*);void fn_80394FE8(s32,s32);void fn_80394FFC(s32);
void fn_8039C080(Color4f*,Color4f*);void fn_8039C23C(Color4f*,Color4f*);void fn_8039C3F8(f32*,f32*);void fn_8039C5B4(Color4f*,Color4f*);
void fn_8039D0D4(void);s32 fn_8039FFA0(u32);s32 fn_8039FFD8(s32);
extern u8 lbl_8056E558[96];
    void *temp_r31;
    u8 *renderState,*renderOptions;

    MaterialState89E04 material;
    Color4f sp48;
    Color4f sp38;
    Color4f outB,outA;
    Color4b zeroColor,sp10,spC,sp8;
    u8 *var_r25;
    u8 *var_r24;
    u8 *var_r23;
    u8 *var_r4;
    s32 temp_r0_3;
    u32 var_r30;
    s32 temp_r29;
    s32 var_r3;
    s32 *engineState;
    struct { u8 *p; } flags;
    struct { void *p; } entry;
    s32 var_r9;
    s8 temp_r0_5;
    s8 temp_r7;
    u16 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 var_r10;
    void *temp_r22;
    u32 var_r22;
    u32 var_r21;
    u32 var_r21_2;
    u32 var_r5;

    temp_r31 = ((T_fn_80389E04_arg2 *)arg2)->fC;
    renderState=lbl_8056E4A0;renderOptions=lbl_8056E558;
    if (temp_r31 == 0) {
        return -1U;
    }
    engineState=lbl_8056E020;var_r3 = 0;
    if (((s32) ((T_lbl_8056E020 *)engineState)->f3E8 == 0x1E) || ((s32) ((T_lbl_8056E020 *)engineState)->f3E8 == 0x32)) {
        var_r3 = 1;
    }
    if (var_r3 != 0) {
        return -1U;
    }
    material.cull = (u8) ((T_fn_80389E04_arg2_fC *)temp_r31)->f4;
    material.blend = (u8) ((T_fn_80389E04_arg2_fC *)temp_r31)->f88;
    material.specular.r = ((T_fn_80389E04_arg2_fC *)temp_r31)->f3C;
    material.specular.g = ((T_fn_80389E04_arg2_fC *)temp_r31)->f40;
    material.specular.b = ((T_fn_80389E04_arg2_fC *)temp_r31)->f44;
    material.specular.a = ((T_fn_80389E04_arg2_fC *)temp_r31)->f48;
    material.ambient.r = ((T_fn_80389E04_arg2_fC *)temp_r31)->f1C;
    material.ambient.g = ((T_fn_80389E04_arg2_fC *)temp_r31)->f20;
    material.ambient.b = ((T_fn_80389E04_arg2_fC *)temp_r31)->f24;
    material.ambient.a = ((T_fn_80389E04_arg2_fC *)temp_r31)->f28;
    material.diffuse.r = ((T_fn_80389E04_arg2_fC *)temp_r31)->f2C;
    material.diffuse.g = ((T_fn_80389E04_arg2_fC *)temp_r31)->f30;
    material.diffuse.b = ((T_fn_80389E04_arg2_fC *)temp_r31)->f34;
    material.diffuse.a = ((T_fn_80389E04_arg2_fC *)temp_r31)->f38;
    material.emission.r = ((T_fn_80389E04_arg2_fC *)temp_r31)->f4C;
    material.emission.g = ((T_fn_80389E04_arg2_fC *)temp_r31)->f50;
    material.emission.b = ((T_fn_80389E04_arg2_fC *)temp_r31)->f54;
    material.emission.a = ((T_fn_80389E04_arg2_fC *)temp_r31)->f58;
    material.cull = (u8) ((T_fn_80389E04_arg2_fC *)temp_r31)->f4;
    if ((u32) ((T_fn_80389E04_arg2_fC *)temp_r31)->f80 == 1U) {
        if ((u32) ((T_fn_80389E04_arg2_fC *)temp_r31)->f84 == 1U) {
            material.modeLo = 0;
            material.modeHi = 0;
        } else {
            material.modeLo = 1;
            material.modeHi = 0;
        }
    } else if ((u32) ((T_fn_80389E04_arg2_fC *)temp_r31)->f84 == 1U) {
        material.modeLo = 2;
        material.modeHi = 0;
    } else {
        material.modeLo = 3;
        material.modeHi = 0;
    }
    if (((T_lbl_8056E4A0 *)renderState)->fC & 2) {
        fn_8039384C(((T_lbl_8056E558 *)renderOptions)->f2C);
    } else {
        fn_80393838();
        if (arg0 == 0) {
            arg0 = ((T_fn_80389E04_arg2_fC *)temp_r31)->f8;
        }
        if (arg0 == 0) {
            fn_803169A0(0, ((T_fn_80389E04_arg2_fC *)temp_r31)->f9C, ((T_fn_80389E04_arg2_fC *)temp_r31)->fA0, 0);
        } else if (((s32) lbl_80570B08 != 0) && (((s32) lbl_8056FB24 == 0) || ((u32) lbl_8056FB24 == (u32) ((T_fn_80389E04_arg2_fC *)temp_r31)->fA0))) {
            fn_803169A0(lbl_8056FB28, lbl_8056FB2C, lbl_8056FB30, 0);
        } else {
            fn_803169A0(1, ((T_fn_80389E04_arg2_fC *)temp_r31)->f9C, ((T_fn_80389E04_arg2_fC *)temp_r31)->fA0, 0);
        }
    }
    if (material.cull == 1) {
        GXSetCullMode(1);
    } else if (material.cull == 2) {
        GXSetCullMode(2);
    } else {
        GXSetCullMode(0);
    }
    fn_80392710(material.blend);
    fn_80392750(material.modeLo);
    if (((T_fn_80389E04_arg2 *)arg2)->f2 & 0x4000) {
        GXSetAlphaCompare(6, ((T_fn_80389E04_arg2_fC *)temp_r31)->fB0, 0, 7, 0);
        fn_80316A90(0);
    }
    ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f4C = 0;
    ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f0 = 0U;
    ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f24 = 0;
    ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f28 = 0;
    if (arg3 != 0) {
        temp_r0 = ((T_fn_8038CCEC_found *)arg3)->fA;
        if ((u32)arg1 != temp_r0) {
            arg1 = temp_r0;
        }
        if ((u16) ((T_fn_8038CCEC_found *)arg3)->f8 == 0x10) {
            ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f4C = 1;
        }
    }
    var_r21 = 0U;
    var_r24 = lbl_8056D8B8;
    var_r23 = lbl_8056D8B8;
    while (var_r21 < arg1) {
        temp_r22 = ((T_fn_80389E04_arg2 *)arg2)->fC;
        temp_r0_2 = ((T_fn_80389E04_arg2_fC *)temp_r22)->f78;
        if ((temp_r0_2 == 1U) || (temp_r0_2 == 3U) || (temp_r0_2 == 5U)) {
            ((T_lbl_8056D8B8 *)var_r24)->f14 = 0x40;
        } else {
            ((T_lbl_8056D8B8 *)var_r24)->f14 = 0;
        }
        temp_r3 = ((T_fn_80389E04_arg2_fC *)temp_r22)->f78;
        if((u32)(temp_r3-2)<=1)goto texStage;if(temp_r3>=4){if(temp_r3<=5)goto texAll;}goto texDone;
texStage:fn_80394FE8(var_r21,2);goto texDone;
texAll:fn_80394FFC(2);
texDone:
        if ((s16) ((T_fn_80389E04_arg2 *)arg2)->f4 >= 0) {
            ((T_lbl_8056D8B8 *)var_r24)->f4 = fn_8039FFA0(((T_fn_80389E04_arg2 *)arg2)->f4);
        } else {
            ((T_lbl_8056D8B8 *)var_r24)->f4 = 0;
        }
        if ((s32) var_r21 == 0) {
            ((T_lbl_8056D8B8 *)var_r23)->f2C = (f32) (((T_lbl_8056E4A0 *)renderState)->f20 * ((T_fn_80389E04_arg2_fC *)temp_r22)->f70);
            ((T_lbl_8056D8B8 *)var_r23)->f30 = (f32) (((T_lbl_8056E4A0 *)renderState)->f24 * ((T_fn_80389E04_arg2_fC *)temp_r22)->f70);
        } else if (var_r21 == 1U) {
            ((T_lbl_8056D8B8 *)var_r23)->f2C = (f32) (((T_lbl_8056E4A0 *)renderState)->f30 * ((T_fn_80389E04_arg2_fC *)temp_r22)->f70);
            ((T_lbl_8056D8B8 *)var_r23)->f30 = (f32) (((T_lbl_8056E4A0 *)renderState)->f34 * ((T_fn_80389E04_arg2_fC *)temp_r22)->f70);
        }
        arg2 += 0x10;
        var_r24 += 4;
        var_r23 += 8;
        var_r21 += 1;
    }
    ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f0 = var_r21;
    if (arg3 != 0) {
        var_r21_2 = (u16) ((T_fn_8038CCEC_found *)arg3)->f4;
        if (var_r21_2 != 0) {
            var_r25 = lbl_8056D8B8;
            var_r22 = 0U;
            do {
                if (var_r21_2 & 0xF) {
                    if (var_r21_2 & 1) {
                        ((T_lbl_8056D8B8 *)var_r25)->f4 = fn_8039FFD8(var_r22);
                    } else if (var_r21_2 & 2) {
                        ((T_lbl_8056D8B8 *)var_r25)->f4 = (u32)lbl_8056D570;
                    } else if (var_r21_2 & 4) {
                        ((T_lbl_8056D8B8 *)var_r25)->f4 = (u32)lbl_8056D570;
                    }
                }
                var_r22 += 1;
                var_r25 += 4;
                if ((u32) ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f0 < var_r22) {
                    ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f0 = var_r22;
                }
                var_r21_2 >>= 4;
            } while (var_r21_2 != 0);
        }
        var_r5 = 0U;
        var_r4 = lbl_8056D8B8;
        while (var_r5 < (u32) ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f0) {
            temp_r0_3 = ((T_fn_8038CCEC_found *)arg3)->f10;
            if (temp_r0_3 != 0) {
                ((T_lbl_8056D8B8 *)var_r4)->f14 = temp_r0_3;
            }
            arg3 = (u8*)arg3+4;
            var_r4 += 4;
            var_r5 += 1;
            }
    }
    flags.p=lbl_8056D8B8;
    var_r9 = 0;
    ((V_fn_80389E04_flags_p *)flags.p)->f24 = 0;
    var_r10 = 0U;
    ((V_fn_80389E04_flags_p *)flags.p)->f28 = 0;
    while (var_r10 < (u32) ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f0) {
        entry.p = flags.p + var_r9;
        ((V_fn_80389E04_flags_p *)flags.p)->f24 = (s32) (((V_fn_80389E04_flags_p *)flags.p)->f24 | ((V_fn_80389E04_entry_p *)entry.p)->f14);
        temp_r0_4 = ((V_fn_80389E04_entry_p *)entry.p)->f14;
        if(temp_r0_4==0x20)goto white;if((s32)temp_r0_4==0)goto normal;goto flagsDone;
white:((V_fn_80389E04_entry_p *)entry.p)->f4=(u32)lbl_8056D570;goto flagsDone;
normal:((V_fn_80389E04_entry_p *)entry.p)->f14=1;((V_fn_80389E04_flags_p *)flags.p)->f28++;
flagsDone:
        var_r10 += 1;
        var_r9 += 4;
    }
    fn_8039C3F8((f32*)&outA, (f32*)&material.specular);
    fn_8039C080(&outB, &material.ambient);
    fn_8039C23C(&sp38, &material.diffuse);
    fn_8039C5B4(&sp48, &material.emission);
    if ((s32) ((T_fn_80389E04_arg2_fC *)temp_r31)->f18 == 0) {
        fn_8039D0D4();
    } else {
        zeroColor.a = 0;
        zeroColor.b = 0;
        zeroColor.g = 0;
        zeroColor.r = 0;
        sp10 = zeroColor;
        fn_80316660(0, sp10, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    var_r30 = 1U;
    temp_r29 = lbl_80570AF8;
    if ((s32) ((T_fn_80389E04_arg2_fC *)temp_r31)->f7C == 0) {
        var_r30 = 0U;
    } else if ((s32) ((T_fn_80389E04_arg2_fC *)temp_r31)->fC != 0) {
        var_r30 = 0U;
    }
    if (((T_lbl_8056D8B8 *)lbl_8056D8B8)->f24 & 0x80) {
        outB.r = ((T_lbl_80439BB8 *)lbl_80439BB8)->f0;
        outB.g = ((T_lbl_80439BB8 *)lbl_80439BB8)->f4;
        outB.b = ((T_lbl_80439BB8 *)lbl_80439BB8)->f8;
        outB.a = ((T_lbl_80439BB8 *)lbl_80439BB8)->fC;
    } else if (var_r30 == 1U) {
        outB.r = ((T_lbl_8056E678 *)lbl_8056E678)->f78;
        outB.g = ((T_lbl_8056E678 *)lbl_8056E678)->f7C;
        outB.b = ((T_lbl_8056E678 *)lbl_8056E678)->f80;
        outB.a = ((T_lbl_8056E678 *)lbl_8056E678)->f84;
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
    if ((s32) ((T_fn_80389E04_arg2_fC *)temp_r31)->f14 != 0) {
        GXSetChanCtrl(4, var_r30, 0, 0, temp_r29, 2, 1);
        lbl_80570B00.a = -1;
        lbl_80570B00.b = -1;
        lbl_80570B00.g = -1;
        lbl_80570B00.r = -1;
    } else {
        GXSetChanCtrl(4, var_r30, 0, 1, temp_r29, 2, 1);
    }
    fn_80394EDC(((T_lbl_8056D8B8 *)lbl_8056D8B8)->f0, (s32*)(lbl_8056D8B8 + 4), (u32*)(lbl_8056D8B8 + 0x14));
    var_r22 = 0U;
    while (var_r22 < arg1) {
        fn_80394FE8(var_r22, 1);
        var_r22 += 1;
    }
    fn_80394FFC(1);
    return ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f0;
}
#pragma pop

void *fn_8038A62C(Mesh803898D0 *arg0, f32 (*arg1)[12]) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();
    
    s32 offset;
    f32 *out;
    u32 i, j;
    f32 *result;
    u8 *entry;
    f32 zero;
    result = (f32*)fn_80388CAC(arg0->count24 * 0x30);
    zero = 0.0f;
    out = result;
    for(i=0,offset=0;i<arg0->count24;offset+=0x18,out+=12,i++) {
        entry=(u8*)arg0->items+offset;
        if(((T_fn_8038A62C_entry *)entry)->f14) {
            fn_8039EBF0((s32)out,0x30);
            for(j=0;j<((u32)((T_fn_8038A62C_entry *)entry)->f14);j++) {
                if(((f32*)entry)[j] > zero) {
                    s32 k;
                    for(k=0;k<12;k++) out[k] += ((f32*)entry)[j]*arg1[entry[0x10+j]][k];
                }
            }
        } else fn_8039EBFC(out,arg1,0x30);
    }
    return result;
}

typedef struct V_fn_8038A7F0_arg0__f8_tri_j_16 {
    u8 p0[0xC];
    s32 fC;
} V_fn_8038A7F0_arg0__f8_tri_j_16;
typedef struct V_fn_8038A7F0_buf1_boff_value_j_16 {
    u8 p0[0xC];
    s32 fC;
} V_fn_8038A7F0_buf1_boff_value_j_16;
void fn_8038A7F0(void *arg0, void *arg1) {
    typedef struct { V4M pos; V4M nrm; f32 pad[3]; } TriVtx;
    s32 fn_80388CAC(s32);
    f32 fn_8039E128(f32);
    M2C_UNK fn_8039E5C8(f32 *, s32, f32 *);
    void fn_8039E750(f32 *, f32 *, f32 *);
    void fn_803A1018(f32 *, f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern s32 lbl_80570B10;
    extern u8 lbl_8056E558[];
    extern f32 lbl_80439BC8[];

#define CP(d, s) {struct {const V4M *p;} ptr; ptr.p = &(s); (d).x=ptr.p->x; (d).y=ptr.p->y; (d).z=ptr.p->z; (d).w=ptr.p->w;}
    TriVtx tv[3];
    f32 mtx[12];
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
    f32 *cfg;

    boff.value = 0;
    n = ((S8038A7F0 *)arg0)->f1C;
    cnt = 0;
    {
    s32 first;
    for (first = 0, off = 0; first < n - 2; first++, off += 2) {
        tri[0] = ((S8038A7F0 *)arg0)->f20[first];
        tri[1] = ((S8038A7F0 *)arg0)->f20[first+1];
        tri[2] = ((S8038A7F0 *)arg0)->f20[first+2];
        if ((tri[0] - tri[2]) * ((tri[0] - tri[1]) * (tri[1] - tri[2])) != 0) {
            cnt += 3;
        }
    }
    }
    size = cnt * 16;
    {struct {u8 *p;} w1, w2; w2.p = 0; w1.p = (u8 *)fn_80388CAC(size); w2.p = (u8 *)fn_80388CAC(size); buf1 = w1.p; buf2 = w2.p;}
    cfg = (f32 *)lbl_8056E558;
    col = *(V4M *)&cfg[0x50 / 4];
    s = cfg[0x30 / 4];
    c = cfg[0x34 / 4];
    f28 = cfg[0x40 / 4];
    f27 = cfg[0x44 / 4];
    f26 = cfg[0x48 / 4];
    f25 = cfg[0x4C / 4];
    if (lbl_80570B10 != 0) {
        col.x = lbl_80439BC8[0];
        col.y = lbl_80439BC8[1];
        col.z = lbl_80439BC8[2];
        col.w = lbl_80439BC8[3];
    }
    f29 = 0.5f;
    boff.value = 0;
    ((s32 *)mtx)[0] = 0;
    ((s32 *)mtx)[1] = 0;
    ((s32 *)mtx)[5] = 0;
    ((s32 *)mtx)[2] = 0;
    ((s32 *)mtx)[9] = 0;
    ((s32 *)mtx)[6] = 0;
    ((s32 *)mtx)[8] = 0;
    ((s32 *)mtx)[10] = 0;
    ((s32 *)mtx)[3] = 0;
    ((s32 *)mtx)[4] = 0;
    ((s32 *)mtx)[7] = 0;
    ((s32 *)mtx)[11] = 0;
    mtx[0] = c;
    mtx[1] = s * s;
    mtx[2] = c * s;
    mtx[5] = c;
    mtx[6] = -s;
    mtx[8] = -s;
    mtx[9] = c * s;
    mtx[10] = c * c;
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
        tri[0] = ((S8038A7F0 *)arg0)->f20[i];
        tri[1] = ((S8038A7F0 *)arg0)->f20[i+1];
        tri[2] = ((S8038A7F0 *)arg0)->f20[i+2];
        if ((tri[0] - tri[2]) * ((tri[0] - tri[1]) * (tri[1] - tri[2])) == 0) {
            continue;
        }
        CP(tv[0].pos, ((V4M *)((S8038A7F0 *)arg0)->f8)[tri[0]]);
        CP(tv[0].nrm, ((V4M *)((S8038A7F0 *)arg0)->f14)[tri[0]]);
        CP(tv[1].pos, ((V4M *)((S8038A7F0 *)arg0)->f8)[tri[1]]);
        CP(tv[1].nrm, ((V4M *)((S8038A7F0 *)arg0)->f14)[tri[1]]);
        CP(tv[2].pos, ((V4M *)((S8038A7F0 *)arg0)->f8)[tri[2]]);
        CP(tv[2].nrm, ((V4M *)((S8038A7F0 *)arg0)->f14)[tri[2]]);
        center.x = f30 * (tv[2].pos.x + (tv[0].pos.x + tv[1].pos.x));
        center.y = f30 * (tv[2].pos.y + (tv[0].pos.y + tv[1].pos.y));
        center.z = f30 * (tv[2].pos.z + (tv[0].pos.z + tv[1].pos.z));
        if (i % 2 != 0) {
            V4M_Set(&e1, V4M_Sub(&tv[1].pos, &tv[0].pos));
            V4M_Set(&e2, V4M_Sub(&tv[0].pos, &tv[2].pos));
            fn_803A1018(&nrm.x, &e1.x, &e2.x);
        } else {
            V4M_Set(&e1, V4M_Sub(&tv[0].pos, &tv[1].pos));
            V4M_Set(&e2, V4M_Sub(&tv[0].pos, &tv[2].pos));
            fn_803A1018(&nrm.x, &e1.x, &e2.x);
        }
        V4M_Set(&a0, V4M_ScaleV(V4M_Sub(&tv[0].pos, &center), f28));
        V4M_Set(&a1, V4M_ScaleV(V4M_Sub(&tv[1].pos, &center), f28));
        V4M_Set(&a2, V4M_ScaleV(V4M_Sub(&tv[2].pos, &center), f28));
        fn_8039E750(&a0.x, mtx, &a0.x);
        fn_8039E750(&a1.x, mtx, &a1.x);
        fn_8039E750(&a2.x, mtx, &a2.x);
        fn_8039E750(&nrm.x, mtx, &nrm.x);
        fn_803A1100(&nrm.x, &nrm.x);
        f24 = f27 * (fn_8039E128(1.0f) - f29) + f31;
        rnd.x = fn_8039E128(f31) - f29;
        rnd.y = fn_8039E128(1.0f) - f29;
        rnd.z = fn_8039E128(1.0f) - f29;
        V4M_Set(&dir, V4M_AddV(V4M_Scale(&rnd, f26), &nrm));
        fn_803A1100(&dir.x, &dir.x);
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
            fn_8039E5C8((f32 *)(buf1 + k), (s32)arg1 + ((V_fn_8038A7F0_arg0__f8_tri_j_16 *)(((S8038A7F0 *)arg0)->f8 + tri[j] * 16))->fC * 0x30, &tv[j].pos.x);
            fn_8039E750((f32 *)(buf2 + k), (f32 *)((u8 *)arg1 + ((V_fn_8038A7F0_arg0__f8_tri_j_16 *)(((S8038A7F0 *)arg0)->f8 + tri[j] * 16))->fC * 0x30), &tv[j].nrm.x);
            ((V_fn_8038A7F0_buf1_boff_value_j_16 *)(buf1 + boff.value + j * 16))->fC = tri[j];
        }
        }
        outIdx += 3;
        boff.value += 0x30;
    }
    ((S8038A7F0 *)arg0)->f0 = outIdx;
    ((S8038A7F0 *)arg0)->f8 = buf1;
    ((S8038A7F0 *)arg0)->f14 = buf2;
#undef CP
}

void fn_8038B270(Mesh803898D0 *arg0, const f32 *arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    f32 *vertices, *normals;
    f32 *src, *normal, *dst, *out;
    u32 i;
    level = OSDisableInterrupts();
    vertices = (f32 *)fn_80388CF0(arg0->count * 16);
    normals = (f32 *)fn_80388CF0(arg0->count * 16);
    src = arg0->vertices;
    out = normals;
    normal = arg0->unk14;
    dst = vertices;
    for (i = 0; i < arg0->count; i++) {
        const f32 *m = arg1 + ((s32 *)src)[3]*12;
        f32 x = src[0], y = src[1], z = src[2];
        f32 nx = normal[0], ny = normal[1], nz = normal[2];
        f32 dx,dy,dz,ox,oy,oz;
        src += 4;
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

typedef struct V_fn_8038B430_arg2_vertices_offset {
    u8 p0[0xC];
    s32 fC;
} V_fn_8038B430_arg2_vertices_offset;
typedef struct V_fn_8038B430_arg2_vertices_offset2 {
    u8 p0[0xC];
    s32 fC;
} V_fn_8038B430_arg2_vertices_offset2;
void fn_8038B430(f32 *arg0, f32 *arg1, Mesh803898D0 *arg2, f32 (*arg3)[12]) {
 M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
 void fn_8039EBFC();
 M2C_UNK fn_8039E5C8();
 void fn_8039E750();
 f32 matrix[12];
 s32 offset;
 f32 *out0,*out1;
 u32 i,j;
 s32 k;
 u8 *entry;
 s32 offset2;
 f32 *out2,*out3;
 u32 i2;
 if(arg2->count24) {
 out0=arg0;out1=arg1;
 for(i=0,offset=0;i<arg2->count;offset+=16,out0+=4,out1+=4,i++) {
 entry=(u8*)arg2->items+((V_fn_8038B430_arg2_vertices_offset *)((u8*)arg2->vertices+offset))->fC*24;
 if(((T_fn_8038B430_entry *)entry)->f14) {
 fn_8039EBF0((s32)matrix,48);
 for(j=0;j<((u32)((T_fn_8038B430_entry *)entry)->f14);j++) {
 for(k=0;k<12;k++)matrix[k]+=((f32*)entry)[j]*arg3[entry[16+j]][k];
 }
 } else fn_8039EBFC(matrix,arg3,48);
 if(arg0)fn_8039E5C8(out0,(s32)matrix,(f32*)((u8*)arg2->vertices+offset));
 if(arg1)fn_8039E750(out1,(s32)matrix,(f32*)((u8*)arg2->unk14+offset));
 }
 } else {
 out2=arg0;out3=arg1;
 for(i2=0,offset2=0;i2<arg2->count;offset2+=16,out2+=4,out3+=4,i2++) {
 if(arg0) {
 f32 *src=(f32*)((u8*)arg2->vertices+offset2);
 fn_8039E5C8(out2,(s32)arg3[((T_fn_8038B430_src *)src)->fC],src);
 }
 if(arg1)fn_8039E750(out3,(s32)arg3[((V_fn_8038B430_arg2_vertices_offset2 *)((u8*)arg2->vertices+offset2))->fC],(f32*)((u8*)arg2->unk14+offset2));
 }
 }
}

void fn_8038B6A8(void *arg0, s32 arg1, s32 arg2) {
    void fn_8038B430();
    fn_8038B430(arg0, 0, arg1, arg2);
}

#pragma push
#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_lifetimes off

void fn_8038B6B8(f32 (*arg0)[4], f32 (*arg1)[4]) {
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

void fn_8038B770(s32 arg0, s32 arg1) {
M2C_UNK fn_80345F70(s32,s32,s32);
f64 fn_80223C80(f64);
void fn_80346480(f32 *,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_80346380(f32 *,f32,f32,f32,f32,f32,f32);

    f32 matrix[12];
    f32 y,x,aspect;
    if(lbl_8056FB54==0) {
        f32 h=lbl_8056FB50, g=lbl_8056FB4C, f=lbl_8056FB48, e=lbl_8056FB44;
        f32 d=lbl_8056FB40, c=lbl_8056FB3C, b=lbl_8056FB38, a=lbl_8056FB34;
        fn_80346480(matrix,a,b,c,d,e,f,g,h);
    } else {
        y=((T_lbl_8056E500 *)lbl_8056E500)->fC/((T_lbl_8056E500 *)lbl_8056E500)->f50;
        x=((T_lbl_8056E500 *)lbl_8056E500)->f8/((T_lbl_8056E500 *)lbl_8056E500)->f4C;
        aspect=x/y;
        {
            f32 angle=(f32)fn_80223C80((y/2.0f)/((T_lbl_8056E500 *)lbl_8056E500)->f38);
            f32 f=lbl_8056FB50,e=lbl_8056FB4C,d=lbl_8056FB48,c=lbl_8056FB44;
            angle=2.0f*angle;
            angle=57.2957764f*angle;
            fn_80346380(matrix,angle,aspect,c,d,e,f);
        }
        matrix[0]*=lbl_8056FB58;
        matrix[5]*=lbl_8056FB5C;
    }
    fn_80345F70((s32)matrix,arg1,arg0);
}

#pragma pop

void fn_8038B884(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

void fn_8038B890(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

void fn_8038B89C(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

void fn_8038B8A8(s32 arg0, s16 arg1) {
    *(s16 *) 0xCC008000 = arg1;
}

void fn_8038B8B4(Mesh803898D0 *arg0, Mesh803898D0 *arg1) {
 void DCFlushRange(void*,u32);
 int GXClearVtxDesc();
 int GXSetArray(s32,void*,s32);
 int GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
 int GXSetVtxDesc(s32,s32);
 int GXBegin(s32,s32,s32);
 int fn_80316E10(void*,u32);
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
 if(lbl_8056FB14 && arg0->unk30){fn_80316E10((void*)arg0->unk30,arg0->unk2c);return;}
 list.count=0;
 GXSetVtxAttrFmt(0,9,1,4,0);GXSetVtxDesc(9,3);list.emit[list.count++]=fn_8038B884;
 if(arg0->unk14){GXSetVtxAttrFmt(0,10,0,4,0);GXSetVtxDesc(10,3);list.emit[list.count++]=fn_8038B890;}
 if(arg0->colors){GXSetVtxAttrFmt(0,11,1,5,0);GXSetVtxDesc(11,3);list.emit[list.count++]=fn_8038B89C;}
 if(arg0->texcoords){GXSetVtxAttrFmt(0,13,1,4,0);GXSetVtxDesc(13,3);list.emit[list.count++]=fn_8038B8A8;}
 if(arg0->unk18){GXSetVtxAttrFmt(0,14,1,4,0);GXSetVtxDesc(14,3);list.emit[list.count++]=fn_8038B8A8;}
 count=arg0->unk1c;
 GXBegin(lbl_8056FB60,0,(u16)count);
 for(i=0;i<count;i++){
 index=((u16*)arg0->unk20)[i];
 for(j=0;j<list.count;j++) ((void (*)(s32,u16))list.emit[j])((s32)arg0,index);
 }
}

void fn_8038BBF8(void *arg0, void *arg1) {
    void fn_8038B8B4();
    fn_8038B8B4();
}

typedef struct V_fn_8038BBFC_v_idx_4 {
    u32 f0;
} V_fn_8038BBFC_v_idx_4;
void fn_8038BBFC(void *arg0, void *original) {
    M2C_UNK GXSetCullMode(s32);
    int GXBegin(s32, s32, s32);
    u8 *v;
    u32 offset;
    u8 *w;
    u8 *uv;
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
    if (((S8038BBFC *)arg0)->f10 != 0) {
        GXSetVtxAttrFmt(0, 13, 1, 4, 0);
        GXSetVtxDesc(13, 1);
    }
    GXSetCullMode(0);
    GXBegin(0x90, 0, (u16) ((S8038BBFC *)arg0)->f0);
    for (i = 0, offset = 0; i < ((S8038BBFC *)arg0)->f0; i++) {
        v = ((S8038BBFC *)arg0)->f8 + offset;
        w = ((S8038BBFC *)arg0)->f14 + offset;
        uv = (u8 *)((S8038BBFC *)arg0)->f10;
        idx = ((T_fn_8038BBFC_v *)v)->fC;
        z0 = ((T_fn_8038BBFC_v *)v)->f8;
        y0 = ((T_fn_8038BBFC_v *)v)->f4;
        x0 = ((T_fn_8038BBFC_v *)v)->f0;
        *(volatile f32 *)0xCC008000 = x0;
        v = ((S8038BBFC *)arg0)->fC;
        *(volatile f32 *)0xCC008000 = y0;
        *(volatile f32 *)0xCC008000 = z0;
        z1 = ((T_fn_8038BBFC_w *)w)->f8;
        y1 = ((T_fn_8038BBFC_w *)w)->f4;
        x1 = ((T_fn_8038BBFC_w *)w)->f0;
        *(volatile f32 *)0xCC008000 = x1;
        *(volatile f32 *)0xCC008000 = y1;
        *(volatile f32 *)0xCC008000 = z1;
        *(volatile u32 *)0xCC008000 = ((V_fn_8038BBFC_v_idx_4 *)(v + idx * 4))->f0;
        if (uv != NULL) {
            u = ((f32 *) uv)[idx * 2];
            t = ((f32 *) uv)[idx * 2 + 1];
            *(volatile f32 *)0xCC008000 = u;
            *(volatile f32 *)0xCC008000 = t;
        }
        offset += 0x10;
    }
}

u8 *fn_8038BD7C(S8038BD7C *arg0, u8 *arg1) {
    void fn_8039EBFC();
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
            fn_8039EBFC(lbl_8056D908 + a * 0x30, arg1 + b * 0x30, 0x30);
            i--;
            p += 2;
        }
    }
    return lbl_8056D908;
}
#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
#pragma dont_inline on

typedef struct V_fn_8038BE18_mesh_vertices {
    u8 p0[0xC];
    s32 fC;
} V_fn_8038BE18_mesh_vertices;
void fn_8038BE18(s32 arg0,s32 arg1,s32 arg2,s32 arg3){
 void fn_8039E28C();void fn_8039E290(void*);void fn_8039EBFC();void fn_8039E544(void*,const void*);
 void fn_80389A68(void*,s32);void fn_8038A7F0(void*,void*);
 int GXLoadPosMtxImm();int GXLoadNrmMtxImm();int GXLoadTexMtxImm();int GXSetCurrentMtx();void GXInvalidateVtxCache(void);
 void fn_80388CC8(void);void fn_80388CDC(void);void fn_8038B8B4();
 extern s32 lbl_80570AF4;
 extern s32 lbl_80570B14;
 extern s32 lbl_80570B18;
 extern s32 lbl_80570B1C;
 extern u8 lbl_8056D8B8[];
 Mesh803898D0 mesh;
 f32 world[12],normal[12],texture[12];
 u32 vec1[4],vec2[4];
 u8 *matrices;
 Mesh803898D0 *original;
 f32 *selected;
 matrices=fn_8038BD7C((void*)arg1,(u8*)arg2);
 original=(Mesh803898D0*)((S8038BD7C *)arg1)->f8;
 if(!original)return;
 fn_80388D3C((s32)original);
 mesh=*original;
 if(lbl_80570AF4){if(!lbl_80570B14)goto body;return;}
 else if(mesh.count24){if(!lbl_80570B1C)goto body;return;}
 else if(!lbl_80570B18)goto body;
 return;
body:
 fn_80388CC8();
 if(lbl_80570AF4)fn_80389A68(&mesh,lbl_80570AF4);
 if(mesh.count24)selected=fn_8038A62C(&mesh,(f32(*)[12])matrices);
 else selected=(f32*)matrices;
 if(((s32)((T_lbl_8056D8B8 *)lbl_8056D8B8)->f4C)){
 fn_8039E28C(world);fn_8038A7F0(&mesh,selected);
 }else if(mesh.unk4 || mesh.count24){
 fn_8039E28C(world);fn_8038B270(&mesh,selected);
 }else fn_8039EBFC(world,matrices+((V_fn_8038BE18_mesh_vertices *)mesh.vertices)->fC*48,48);
 fn_8039EBFC(normal,world,48);fn_8039E290(normal);
 if(mesh.unk1c){
 GXLoadPosMtxImm(world,0);GXLoadNrmMtxImm(normal,0);
 if(mesh.texcoords){
 vec1[0]=0;vec1[1]=0;vec1[2]=0;vec1[3]=0;
 ((f32*)vec1)[0]=((T_lbl_8056D8B8 *)lbl_8056D8B8)->f2C;((f32*)vec1)[1]=((T_lbl_8056D8B8 *)lbl_8056D8B8)->f30;
 fn_8039E28C(texture);fn_8039E544(texture,vec1);GXLoadTexMtxImm(texture,30,1);
 }
 if(mesh.unk18){
 vec2[0]=0;vec2[1]=0;vec2[2]=0;vec2[3]=0;
 ((f32*)vec2)[0]=((T_lbl_8056D8B8 *)lbl_8056D8B8)->f34;((f32*)vec2)[1]=((T_lbl_8056D8B8 *)lbl_8056D8B8)->f38;
 fn_8039E28C(texture);fn_8039E544(texture,vec2);GXLoadTexMtxImm(texture,33,1);
 }
 if(((T_lbl_8056D8B8 *)lbl_8056D8B8)->f24&0x40){
 fn_8039E28C(texture);fn_8038B6B8((f32(*)[4])texture,(f32(*)[4])normal);GXLoadTexMtxImm(texture,45,1);
 }
 if((((T_lbl_8056D8B8 *)lbl_8056D8B8)->f24&0x20)||((T_lbl_8056E020 *)lbl_8056E020)->f58){
 fn_8039E28C(texture);fn_8038B770((s32)texture,(s32)world);GXLoadTexMtxImm(texture,48,0);
 }
 GXInvalidateVtxCache();GXSetCurrentMtx(0);
 if(!((s32)((T_lbl_8056D8B8 *)lbl_8056D8B8)->f4C))fn_8038B8B4(&mesh,original);
 else fn_8038BBFC(&mesh,original);
 }
 fn_80388CDC();
}
#pragma pop

void fn_8038C190(void *arg0, u32 * __restrict arg1, s32 arg2) {
M2C_UNK fn_80393AFC(s32);
s32 fn_80389E04(s32,s32,const u8*,void*);
void fn_8038BE18(s32,s32,s32,s32);
s32 offset;
u32 i,n;
s32 count;
void *entry;
s32 id;
count=*arg1;
if(count!=0) {
fn_80393AFC((s32)arg0);
lbl_8056D620[4]=0;i=0;offset=0;
while(i<*arg1) {
entry=((T_fn_8038C190_arg1 *)arg1)->f4+offset;
n=1;id=-1;
if(((T_fn_8038C190_entry *)entry)->f0<1) n=((T_fn_8038C190_entry *)entry)->f0;
if(n!=0) id=fn_80389E04((s32)arg0,n,((const u8*)((T_fn_8038C190_entry *)entry)->f4),0);
if(id!=-1) {
lbl_8056D620[3]=0;
while(lbl_8056D620[3]<((T_fn_8038C190_entry *)entry)->f8) {
fn_8038BE18((s32)arg0,((T_fn_8038C190_entry *)entry)->fC+lbl_8056D620[3]*12,arg2,id);
lbl_8056D620[4]++;lbl_8056D620[3]++;
}
} else lbl_8056D620[4]+=((T_fn_8038C190_entry *)entry)->f8;
offset+=16;i++;
}
}
}

void fn_8038C2A4(void) {
    extern f32 lbl_8056FB64;
    
    lbl_8056FB64 = 1.0f;
}

void fn_8038C2B0(void) {
    s32 fn_800160C8();
    extern f32 lbl_80570B20;
    extern f32 lbl_8056FB64;

    f32 f;
    s32 val;
    s32 mode;

    f = lbl_80570B20;
    val = *(s32 *)&f;
    mode = fn_800160C8();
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
    s32 fn_800160C8();
    extern f32 lbl_80570B20;
    extern u8 lbl_80570B6C;
    f32 f;
    u32 val;
    s32 ret;
    u32 flags;

    f = lbl_80570B20;
    val = *(u32 *)&f;
    ret = fn_800160C8();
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
 void fn_8039E528(void *,const void *);
 M2C_UNK fn_803A1100(f32 *,f32 *);
 f32 fn_803A1194(const f32 *);
 f32 fn_803A10FC(const f32 *,const f32 *);
 extern f32 lbl_8056DC08[14];
 extern u8 lbl_8056E558[96];
 extern s32 lbl_8056E500[];
 extern f32 lbl_80439BD8[4];
 extern f32 lbl_80439BE8[4];
 extern f32 lbl_8056FB64;
 extern f32 lbl_8056FB68;
 f32 scale,limit,angle,one,value,neg,ratio,length,dot;
 fn_8039E528(lbl_8056DC08,arg1);
 fn_803A1100(lbl_8056DC08+4,(f32*)(lbl_8056E558+0x50));
 length=fn_803A1194((f32*)(lbl_8056E558+0x50));
 neg=-lbl_8056DC08[2];
 lbl_8056DC08[7]=length;
 ratio=neg/((T_lbl_8056E500 *)lbl_8056E500)->f38;
 lbl_8056DC08[9]=0.0f;
 lbl_8056DC08[3]=ratio;
 lbl_8056DC08[10]=fn_803A10FC(lbl_8056DC08+4,lbl_80439BD8);
 dot=fn_803A10FC(lbl_8056DC08+4,lbl_80439BE8);
 lbl_8056DC08[11]=dot;
 lbl_8056DC08[12]=1.0f;
 lbl_8056DC08[13]=((const f32*)arg0)[15];
 lbl_8056DC08[8]=lbl_8056DC08[7]*lbl_8056FB64;
 if(lbl_8056DC08[10]>0.0f) {
 value=(1.0f/lbl_8056DC08[10])*(lbl_8056DC08[13]*(lbl_8056FB68*lbl_8056DC08[10]+1.0f));
 lbl_8056DC08[12]=value;
 if(value<lbl_8056DC08[8]) lbl_8056DC08[8]=value;
 }
}

#pragma dont_inline on

void fn_8038C8B4(void *arg0, void *arg1, u8 *arg2) {
 M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetNumTevStages(u8); M2C_UNK GXSetNumTexGens(u8); M2C_UNK GXSetTevOrder(s32,s32,s32,s32); int GXSetTevOp(); M2C_UNK GXSetChanCtrl();
 void GXSetChanMatColor(s32,Color4b);
 void fn_8039E28C(); void fn_8039E290(void*); void fn_8039EBFC();
 int GXLoadPosMtxImm(); int GXLoadNrmMtxImm(); void GXInvalidateVtxCache(void); int GXSetCurrentMtx();
 M2C_UNK GXSetCullMode(s32); M2C_UNK fn_803169A0(s32,s32,s32,s32);
 M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
 f32 fn_803A10FC(const f32*,const f32*);
 extern Color4b lbl_8056FB6C;
 extern u32 lbl_8056FB70;
 extern s32 lbl_8056FB78[2];
 extern s32 lbl_8056FB80[2];
 extern u32 lbl_80570AF0;
 extern u8 lbl_8056D8B8[];
 extern f32 lbl_8056DC08[14];
 
 f32 world[12], normal[12];
 Color4b color;
 u32 mode;
 u32 groupOffset;
 Mesh803898D0 *out;
 u32 itemOffset;
 u32 i;
 u32 j;
 Mesh803898D0 *buffer;
 void *group;
 f32 threshold;
 u32 pass;
 if(((s32)((T_fn_8038C8B4_arg1 *)arg1)->f0)==0)return;
 GXSetNumChans(1);GXSetNumTevStages(1);GXSetNumTexGens(0);
 GXSetTevOrder(0,255,255,4);GXSetTevOp(0,4);GXSetChanCtrl(4,0,0,0,1,0,2);
 color=lbl_8056FB6C;GXSetChanMatColor(4,color);
 mode=lbl_80570AF0==4;
 ((T_lbl_8056D8B8 *)lbl_8056D8B8)->f0=0;((T_lbl_8056D8B8 *)lbl_8056D8B8)->f24=0;((T_lbl_8056D8B8 *)lbl_8056D8B8)->f28=0;
 fn_80388CC8();
 {u32 i,j;
 void *group;
 s32 count=0;
 for(i=0;i<((T_fn_8038C8B4_arg1 *)arg1)->f0;i++){
 group=(u8*)((T_fn_8038C8B4_arg1 *)arg1)->f4+i*16;
 for(j=0;j<((T_fn_8038C8B4_group *)group)->f8;j++)count++;
 }
 buffer=(Mesh803898D0*)fn_80388CAC(count*56);
 }
 out=buffer;
 threshold=0.0f;
 for(i=0,groupOffset=0;i<((T_fn_8038C8B4_arg1 *)arg1)->f0;groupOffset+=16,i++){
 group=(u8*)((T_fn_8038C8B4_arg1 *)arg1)->f4+groupOffset;
 for(j=0,itemOffset=0;j<((T_fn_8038C8B4_group *)group)->f8;itemOffset+=12,j++){
 u8 *matrices;
 Mesh803898D0 *original;
 arg0=(u8*)((T_fn_8038C8B4_group *)group)->fC+itemOffset;
 matrices=fn_8038BD7C(arg0,arg2);
 original=(Mesh803898D0*)((S8038BD7C *)arg0)->f8;
 if(!original)fn_8039EBF0((s32)out,56);
 else{
 f32 *selected,*normals,*vertices;
 u32 k;
 fn_80388D3C((s32)original);((MeshBlock89A68*)out)[0]=((MeshBlock89A68*)original)[0];((MeshBlock89A68*)out)[1]=((MeshBlock89A68*)original)[1];
 if(original->count24)selected=fn_8038A62C(original,(f32(*)[12])matrices);else selected=(f32*)matrices;
 fn_8038B270(out,selected);
 normals=out->unk14;vertices=out->vertices;
 for(k=0;k<original->count;k++){
 if(fn_803A10FC(normals,lbl_8056DC08+4)<threshold){
 f32 scale=lbl_8056DC08[8];
 vertices[0]+=lbl_8056DC08[4]*scale;vertices[1]+=lbl_8056DC08[5]*scale;vertices[2]+=lbl_8056DC08[6]*scale;
 }
 normals+=4;vertices+=4;
 }
 }out++;
 }
 }
 fn_8039E28C(world);fn_8039EBFC(normal,world,48);fn_8039E290(normal);
 GXLoadPosMtxImm(world,0);GXLoadNrmMtxImm(normal,0);GXInvalidateVtxCache();GXSetCurrentMtx(0);
 {u32 pass;u32 i;Mesh803898D0 *out;u32 offset;u32 j;void *group;
 for(pass=0;pass<lbl_8056FB70;pass++){
 if(pass==0){GXSetCullMode(lbl_8056FB78[mode]);fn_803169A0(1,1,1,5);}
 else{GXSetCullMode(lbl_8056FB80[mode]);fn_803169A0(3,1,1,5);}
 out=buffer;
 for(i=0;i<((T_fn_8038C8B4_arg1 *)arg1)->f0;i++){
 group=(u8*)((T_fn_8038C8B4_arg1 *)arg1)->f4+i*16;
 for(j=0,offset=0;j<((T_fn_8038C8B4_group *)group)->f8;offset+=12,j++){
 void *item=(u8*)((T_fn_8038C8B4_group *)group)->fC+offset;
 Mesh803898D0 *original=((T_fn_8038C8B4_item *)item)->f8;
 if(original)fn_8038BBF8(out,original);
 out++;
 }
 }
 }
 }
 fn_80388CDC();
}

M2C_UNK fn_8038CCEC(s32 arg0, EntryList * __restrict arg1, s32 arg2) {
    typedef struct {
        s32 a;
        const u8 *b;
        u32 n;
        s32 list;
    } Entry;
    extern s32 lbl_8056E020[];
    M2C_UNK fn_80393AFC(s32);
    void *fn_8038EE04(const u8 *, s32);
    s32 fn_80389E04(s32, s32, const u8 *, void *);
    void fn_8038BE18(s32, s32, s32, s32);
    u32 i;
    Entry *e;
    s32 id;
    u32 j;
    void *found;

    if (arg1->count != 0) {
        fn_80393AFC(arg0);
        for (i = 0; i < arg1->count; i++) {
            e = (Entry *) arg1->entries + i;
            id = -1;
            if (e->a != 0) {
                found = fn_8038EE04(e->b, lbl_8056E020[0x3E8 / 4]);
                if (found == NULL) {
                    continue;
                }
                id = fn_80389E04(arg0, e->a, e->b, found);
            }
            if (id != -1) {
                for (j = 0; j < e->n; j++) {
                    fn_8038BE18(arg0, e->list + j * 0xC, arg2, id);
                }
            }
        }
    }
}

#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void fn_8038CDD8(Arg8038CDD8 arg0, void *arg1, void *arg2, s32 arg3, void *arg4) {
    extern s32 lbl_80570BB0;
    extern s32 lbl_8056FB10;
    s32 fn_80392878(s32);
    void fn_8039B420(s32 *, s32 *, s32 *);
    s32 fn_80390CDC(s32, s32, s32, s32, void *);
    void fn_8039E2A8(s32, s32, s32);
    M2C_UNK fn_8038CCEC();
    s32 saved[3];
    s32 m;
    s32 *idx;
    u8 *p;
    s32 count;
    s32 q;
    s32 n;
    s32 context;
    s32 off;

    context = lbl_80570BB0 + 0xFC00;
    if (lbl_8056FB10 != -1) {
        if (fn_80392878(lbl_8056FB10) != 0) {
            saved[0] = saved[1] = saved[2] = lbl_8056FB10;
        } else {
            return;
        }
    } else if (arg4 == (void *)fn_8038CCEC) {
        s32 ok = 0;
        s32 *g = lbl_8056E020;
        if (g[250] == 30 || g[250] == 50) {
            ok = 1;
        }
        if (ok) {
            if (((s32)((T_lbl_8056E4A0 *)lbl_8056E4A0)->fC) & 1) {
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
    count = ((S8038CDD8 *)arg0)->f4;
    p = ((S8038CDD8 *)arg0)->fC;
    lbl_8056D620[0] = count;
    for (q = (s32)arg1; count > 0; q += 0x30, p += 0x60, count--, arg3 += 2) {
        lbl_8056D620[1] = lbl_8056D620[0] - count;
        if (((T_fn_8038CDD8_p *)p)->f18 == 0 || (*(u16 *)arg3 & 4)) {
            continue;
        }
        if (((T_fn_8038CDD8_p *)p)->f4 & 0x40000000) {
            n = ((T_fn_8038CDD8_p *)p)->f40;
            idx = ((T_fn_8038CDD8_p *)p)->f44;
            for (; n > 0; n--, idx++) {
                off = *idx * 0x30;
                fn_8039E2A8((s32)arg1 + off, (s32)arg2 + off, q);
            }
        }
        if (lbl_8056E020[0xE4 / 4] != 0) {
            if (((T_fn_8038CDD8_p *)p)->f4 & 0x40000000) {
                s32 r;
                n = fn_80390CDC(context, q, ((T_fn_8038CDD8_p *)p)->f1C, ((T_fn_8038CDD8_p *)p)->f18, lbl_8056E420);
                m = ((T_fn_8038CDD8_p *)p)->f40;
                idx = ((T_fn_8038CDD8_p *)p)->f44;
                while (m > 0 && n != 2) {
                    r = fn_80390CDC(context, (s32)arg1 + *idx * 0x30, ((T_fn_8038CDD8_p *)p)->f1C, ((T_fn_8038CDD8_p *)p)->f18, lbl_8056E420);
                    if (r != n) {
                        n = 2;
                        break;
                    }
                    m -= 1;
                    idx += 1;
                }
            } else {
                n = fn_80390CDC(context, q, ((T_fn_8038CDD8_p *)p)->f1C, ((T_fn_8038CDD8_p *)p)->f18, lbl_8056E420);
            }
            if (n == 1) {
                continue;
            }
        }
        if (fn_80392878(saved[0]) != 0 && !(((T_fn_8038CDD8_p *)p)->f4 & 0x800000)) {
            lbl_8056D620[2] = 0;
            ((void (*)(s32, void *, void *))arg4)(saved[0], p + 0x20, arg1);
        }
        if (fn_80392878(saved[1]) != 0 && !(((T_fn_8038CDD8_p *)p)->f4 & 0x400000)) {
            lbl_8056D620[2] = 1;
            ((void (*)(s32, void *, void *))arg4)(saved[1], p + 0x28, arg1);
        }
        if (fn_80392878(saved[2]) != 0 && !(((T_fn_8038CDD8_p *)p)->f4 & 0x200000)) {
            lbl_8056D620[2] = 2;
            ((void (*)(s32, void *, void *))arg4)(saved[2], p + 0x30, arg1);
        }
    }
}

void fn_8038D0F4(void *arg0) {
    void fn_80388E20();
    M2C_UNK fn_80394B80(M2C_UNK);
    M2C_UNK fn_8039B318();
    M2C_UNK fn_8039BF84();
    fn_8039BF84();
    fn_8039B318();
    fn_80388E20();
    fn_80394B80(1);
}

typedef void Ret8038D124;

Ret8038D124 fn_8038D124(const u32 *arg0, void *arg1, void *arg2, s32 arg3) {
void fn_8038E4B0(u8*,const u8*,u8*);
void fn_8038C8B4();

extern u32 lbl_80570AF0;
extern s32 lbl_8056FB10;
extern s32 lbl_80570B34;
extern s32 lbl_80570B2C;
extern s32 lbl_80570B30;
s32 mode=0;
u32 type;
lbl_80570AF0=type=*arg0>>28;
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
if(((T_fn_8038CDD8_arg0 *)((void*)arg0))->f14) fn_8038E4B0(arg2,(const u8*)arg0,arg1);
if(mode) {
if(!lbl_80570B34) {
fn_8038C7AC((void*)arg0,arg1);
fn_8038CDD8((void*)arg0,arg1,arg2,arg3,fn_8038C8B4);
}
} else if(((T_fn_8038CDD8_arg0 *)((void*)arg0))->f0&0x8000) {
if(!lbl_80570B2C) fn_8038CDD8((void*)arg0,arg1,arg2,arg3,fn_8038CCEC);
} else if(!lbl_80570B30) fn_8038CDD8((void*)arg0,arg1,arg2,arg3,fn_8038C190);
}

void fn_8038E4B0(u8 *arg0, const u8 *arg1, u8 *arg2);

void * fn_8038EE04(const u8 *arg0, s32 arg1);

s32 fn_80390CDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

void fn_80392710(s32 arg0);

void fn_80392750(s32 arg0);

s32 fn_80392878(s32 arg0);

void fn_80393838(void);

void fn_8039384C(s32 arg0);

M2C_UNK fn_80393AFC(s32 arg0);

M2C_UNK fn_80394B80(s32 arg0);

void fn_80394EDC(s32 count, s32 *values, u32 *flags);

void fn_80394FE8(s32 arg0, s32 arg1);

void fn_80394FFC(s32 arg0);

static u8 b0[0x400];
static u8 b1[0x80];
static u8 b2[0x60];
static u8 b3[0x58];
static u8 b4[0x60];
static u8 b5[0xC0];
static u8 b6[0x378];

M2C_UNK fn_8039B318(void);

void fn_8039B420(s32 *arg0, s32 *arg1, s32 *arg2);

M2C_UNK fn_8039BF84(s32 arg0);

void fn_8039C080(Color4f *out, Color4f *input);

void fn_8039C23C(Color4f *out, Color4f *in);

void fn_8039C3F8(f32 *out, f32 *input);

void fn_8039C5B4(Color4f *out, Color4f *in);

void fn_8039D0D4(void);

f32 fn_8039E128(f32 farg0);

void fn_8039E28C(void);

void fn_8039E290(void *arg0);

void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);

void fn_8039E528(void *arg0, const void *arg1);

void fn_8039E544(void *arg0, const void *arg1);

M2C_UNK fn_8039E5C8(f32 *arg0, s32 mtx, f32 *arg2);

void fn_8039E750(f32 *arg0, f32 *arg1, f32 *arg2);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

void fn_8039EBFC(void);

s32 fn_8039FFA0(u32 arg0);

s32 fn_8039FFD8(s32 arg0);

void fn_803A1018(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);
f32 fn_803A10FC(const f32 *arg0, const f32 *arg1);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma force_active on
u32 lbl_80570AF0 = 0;  /* 0x80570AF0 */
s32 lbl_80570AF4 = 0;  /* 0x80570AF4 */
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
__declspec(section ".sdata") const s32 lbl_8056FB54 = 1;  /* 0x8056FB54 */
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
u8 lbl_8056D638[640] = {0};  /* 0x8056D638 */
u8 lbl_8056D8B8[80] = {0};  /* 0x8056D8B8 */
u8 lbl_8056D908[768] = {0};  /* 0x8056D908 */
f32 lbl_8056DC08[14] = {0};  /* 0x8056DC08 */
