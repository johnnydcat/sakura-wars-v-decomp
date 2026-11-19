/* Functions from 0x8001E134 to 0x80022370, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern f32 lbl_80570FC8;

void fn_8039F0F0(f32, f32, const char *, ...);
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void PrintXY8006E780(f32 y, f32 x, char *base, f32 a, f32 b) {
    fn_8039F0F0(x, y, base, a, b);
}
#pragma pop
typedef void Ret803A0F2C;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void PrintCompEntry8006EB54(s32 *a, s32 *b, char *base, void *p, f32 x, f32 y) {
    fn_8039F0F0(x, y, base + 0x208,
        M2C_FIELD(p, s32 *, 0xA0), a[M2C_FIELD(p, s32 *, 0x9C)],
        M2C_FIELD(p, s32 *, 0x94), M2C_FIELD(p, s32 *, 0x98),
        b[M2C_FIELD(p, s32 *, 0xA4)], M2C_FIELD(p, s32 *, 0xAC));
}
#pragma pop
s32 fn_8038155C();
typedef const f32 F32_710A8;
typedef struct LookupState80023428 { u8 index; u8 unk1[7]; } LookupState80023428;
void fn_803A1100(s32,s32);
static inline void Vec4Normalize_inl(void *v) { fn_803A1100((s32)v, (s32)v); }
    M2C_UNK fn_8035EB38();
    f32 fn_8036ED2C(s32);
    f32 fn_8036ED3C(s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E5C8();
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);
void fn_8036ED9C(s32,s32,s32,f32*,f32*);
M2C_UNK fn_8036ECB0(s32,f32*,f32*);
M2C_UNK fn_8036ED10(s32,f32*,f32*);
M2C_UNK fn_8035E844(s32,f32*);
void fn_803A1100(s32,s32);
M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);
u32 fn_803983B8(void*);
u32 fn_803983C0(void*);
M2C_UNK fn_8036298C(void*,void*);
M2C_UNK fn_803629A8(void*,s32,s32);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_8039EBA4(),fn_8039E560(),fn_8039E750(),fn_80362420(),fn_80362408();
f32 fn_8036EBA0(),fn_8036EBA8();

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}
typedef struct DistanceBounds8002B424 { f32 distance; f32 bounds[4]; } DistanceBounds8002B424;
M2C_UNK fn_803A1010();
typedef struct Vec80036E70 { f32 x,y,z,w; } Vec80036E70;
extern f32 lbl_803B7B68[];
void fn_8003C680(void*,void*,f32);
void fn_8039EA04(void*,void*,s32);
void fn_8036E95C(s32,void*,f32,f32,f32,f32,f32);
M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);
s32 fn_8003C5A4(void*,void*,f32);
static inline s32 Field680_80013C34(s32 base, s32 idx) {
    return M2C_FIELD((u8 *) base + idx * 0x118, s32 *, 0x680);
}

extern const f64 lbl_805714F0;
s32 fn_80012C94(s32, s32);
void fn_80012D2C(void *);
s32 fn_80010EB0(void);
s32 fn_800194D0(void);
s32 fn_800194F4(void);
s32 fn_800116AC(void);
s32 fn_8000D760(s32);
M2C_UNK Update__Q34nw4r3snd18SoundArchivePlayerFv(s32);
u8 __cvt_fp2unsigned(f32);
void *fn_80376110();
void fn_8037638C(void);
s32 fn_803763C0(void *);
M2C_UNK fn_803B1594(s32, s32, u32, u32, s32, u32);
s32 fn_803738B4(void);
s32 fn_8036C3A0(void);
s32 fn_803B232C(s32, s32, s32);
M2C_UNK fn_803B25D8(s32, s32);
s32 fn_803B302C(s32);
s32 fn_800BCF58(s32);
M2C_UNK fn_803B269C(s32, s32, void *);
f32 fn_803B25EC(s32, s32);
f32 fn_80381588(u32);
s32 fn_80381544(f32);
typedef struct Flags8001AC78 { unsigned high:3; unsigned loading:1; unsigned low:28; } Flags8001AC78;
typedef struct Obj13520 { u8 pad0[0x6C]; void *object; u8 pad70[0x40]; void *buffer; s32 id, active, valueBC, valueC0, valueC4, valueC8; } Obj13520;
extern u8 lbl_803E7510[];
extern void *lbl_8056FD70;
#pragma push
#pragma pool_data on
u8 lbl_8043BB28[0x18];
static u8 selectionOptions8006CD08[0x40];
static u8 selectionMode8006CD08[0x18];
static u8 selectionBlend8006CD08[0x60];
#pragma pop
extern char lbl_803B8218[];
extern s32 lbl_805709A0;
M2C_UNK fn_80069D28(void *, s32, s32);
static inline void inline_80069CFC(void *arg0, s32 temp5) {
    s32 temp4 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp4 != 0) {
        fn_80069D28(arg0, temp4, temp5);
    } else {
        fn_80069D28(arg0, lbl_805709A0, temp5);
    }
}
extern const f32 lbl_80571794,lbl_80571798,lbl_8057179C,lbl_805717A0,lbl_805717A8,lbl_805717AC,lbl_805717B0;
extern const f32 lbl_80571560;
extern const f64 lbl_80571568,lbl_80571570;
static inline u32 PackColor8001D424(f32 scale,void *node) {
u32 rg=(u8)(s32)(scale*M2C_FIELD(node,f32*,0x38));
rg=(rg&~0xFF00)|(((s32)(scale*M2C_FIELD(node,f32*,0x3C))<<8)&0xFF00);
return rg|(((s32)(scale*M2C_FIELD(node,f32*,0x44))<<24)|(((s32)(scale*M2C_FIELD(node,f32*,0x40))<<16)&0xFF0000));
}
typedef struct QuadVertex8001D424 { f32 x,y,z,u,v; u32 color; } QuadVertex8001D424;
static inline void SetQuad8002B424(QuadVertex8001D424 *v, f32 x0, f32 y0, f32 x1, f32 y1, u32 color) {
    v[0].x=x0;v[0].y=y0;v[0].z=0.0f;v[0].u=0.0f;v[0].v=0.0f;v[0].color=color;
    v[1].x=x0;v[1].y=y1;v[1].z=0.0f;v[1].u=0.0f;v[1].v=1.0f;v[1].color=color;
    v[2].x=x1;v[2].y=y0;v[2].z=0.0f;v[2].u=1.0f;v[2].v=0.0f;v[2].color=color;
    v[3].x=x1;v[3].y=y1;v[3].z=0.0f;v[3].u=1.0f;v[3].v=1.0f;v[3].color=color;
}
extern const f32 lbl_80571030, lbl_80571034, lbl_80571044;
const f64 lbl_80571038 = 4503601774854144.0;
extern const f32 lbl_805710D8, lbl_805710DC, lbl_805710E0, lbl_805710F0;
extern const f64 lbl_805710E8;
extern s32 lbl_8056FDA0;
QuadVertex8001D424 lbl_803E50D8[4] = {
    { -0.5f, 0.5f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFF },
    { -0.5f, -0.5f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF },
    { 0.5f, 0.5f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFF },
    { 0.5f, -0.5f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFF },
};
extern const f32 lbl_80570FA8;
static inline void FillQuad8001D424(QuadVertex8001D424 *v, void *node, f32 scale);
static inline void FillQuadLit8001D424(QuadVertex8001D424 *v, void *node) {
    FillQuad8001D424(v, node, lbl_80570FA8);
}
static inline void DrawQuad8001D424(QuadVertex8001D424 *v, void *node, f32 scale) {
    M2C_UNK fn_8036E7B4(void *,s32,s32,void *);
    FillQuad8001D424(v, node, scale);
    fn_8036E7B4(v, 4, 4, (u8 *)node + 8);
}
static inline void FillQuad8001D424(QuadVertex8001D424 *v, void *node, f32 scale) {
    void *desc;
    f32 y, x;
    u32 color;
    desc=M2C_FIELD(node,void **,0x94); y=M2C_FIELD(desc,f32*,0x7C); x=M2C_FIELD(desc,f32*,0x70); v[0].x=x; v[0].y=y;
    desc=M2C_FIELD(node,void **,0x94); y=M2C_FIELD(desc,f32*,0x74); x=M2C_FIELD(desc,f32*,0x70); v[1].x=x; v[1].y=y;
    desc=M2C_FIELD(node,void **,0x94); y=M2C_FIELD(desc,f32*,0x7C); x=M2C_FIELD(desc,f32*,0x78); v[2].x=x; v[2].y=y;
    desc=M2C_FIELD(node,void **,0x94); y=M2C_FIELD(desc,f32*,0x74); x=M2C_FIELD(desc,f32*,0x78); v[3].x=x; v[3].y=y;
    color=PackColor8001D424(scale,node);
    v[0].color=color; v[1].color=color; v[2].color=color; v[3].color=color;
    y=M2C_FIELD(node,f32*,0x78); x=M2C_FIELD(node,f32*,0x74); v[0].u=x; v[0].v=y;
    y=M2C_FIELD(node,f32*,0x80); x=M2C_FIELD(node,f32*,0x74); v[1].u=x; v[1].v=y;
    y=M2C_FIELD(node,f32*,0x78); x=M2C_FIELD(node,f32*,0x7C); v[2].u=x; v[2].v=y;
    y=M2C_FIELD(node,f32*,0x80); x=M2C_FIELD(node,f32*,0x7C); v[3].u=x; v[3].v=y;
}
typedef struct BufferState26DE4 { u8 pad[0x6C]; s32 count; } BufferState26DE4;
extern const s32 lbl_803B7130[6];
extern char lbl_8056ED20[7],lbl_8056ED28[7],lbl_8056ED30[7],lbl_8056ED38[5],lbl_8056ED40[5],lbl_8056ED48[7],lbl_8056ED50[3],lbl_8056ED54[3],lbl_8056ED58[5],lbl_8056ED60[8];
extern const f32 lbl_80571800;
extern u8 lbl_8043BA18[16];
extern const f32 lbl_805714E8, lbl_805714EC, lbl_8057150C, lbl_80571510, lbl_80571514, lbl_80571518, lbl_8057151C, lbl_80571520, lbl_80571524, lbl_80571528, lbl_8057152C, lbl_80571530, lbl_80571534, lbl_80571538, lbl_8057153C, lbl_80571540, lbl_80571544;
extern const char lbl_803E5C48[], lbl_803E5C20[];
extern f32 lbl_803B7B98[];
extern const char lbl_803B7268[];
typedef struct Entry80015574 { const char *name; void *(*create)(void *); } Entry80015574;
extern const f32 lbl_80570F64, lbl_80570F68;
extern const char lbl_803B77F0[];
extern const u32 lbl_803B3E58[4];
extern const f32 lbl_80570CD0, lbl_80570CD4;
typedef struct Names8006C694 { const char *names[6]; } Names8006C694;
typedef struct Params8006C694 { u32 kind; f32 values[6]; u32 flags; } Params8006C694;
typedef struct FloatValue8006C694 { f32 value; s32 type; } FloatValue8006C694;
extern const Names8006C694 lbl_803B84C0;
extern const Params8006C694 lbl_803B84D8;
typedef struct Dialog80066FA4 { u8 pad[0xF4]; void *controls[19]; } Dialog80066FA4;
extern u8 lbl_803E74C0[];
extern f32 lbl_803E74B0[4];
extern s8 lbl_8056FDD8;
extern const f32 lbl_80571768;
typedef struct Unk80044218 { u32 flags; u8 pad4[0x28]; void *data; s32 angles[4]; f32 current[4], start[4], end[4]; u32 index; void *key; f32 duration, elapsed; } Unk80044218;
extern u8 lbl_8043B9E8[48];
extern const u32 lbl_80570F50;
typedef struct Node8006CA80 { void *vtable; s32 kind; void *str; union { s32 integer; f32 real; } value; s32 type; void *name; } Node8006CA80;
typedef struct PlainValue8006CA80 { void *str; s32 value; s32 flags; } PlainValue8006CA80;
extern u8 lbl_803E7A88[96];
extern const f32 lbl_80571808;
typedef struct Unk80025458 { u32 flags; u8 pad4[0x20]; void *owner; u32 unk28; void *data; u8 pad30[0x1C]; f32 time; } Unk80025458;
extern const s16 lbl_803B77E0[4][2];
typedef struct ConfigTable_8006633C { u32 words[84]; } ConfigTable_8006633C;
extern const f32 lbl_80571590;
extern const char lbl_803B7D90[256];
static inline void SetFlags8001AC78(void *p, u32 mask) { M2C_FIELD(p,u32*,0) |= mask; }
M2C_UNK fn_8039E28C(void *);
extern u8 lbl_8043BA28[48];
extern void *lbl_8056FDA8, *lbl_8056FDAC, *lbl_8056FDB0;
typedef struct UpdateState80022AC8 { u8 pad[0xC]; void *data; u32 unk10; s32 flags; f32 time; } UpdateState80022AC8;
#include "stdarg.h"
typedef struct Unk800142F0 { u8 pad[0x3F8]; s32 *slots[8]; u8 pad418[0x24]; s32 index; } Unk800142F0;
extern u8 lbl_803E5720[64];
extern const f32 lbl_80571100, lbl_80571104;
extern u8 lbl_803E57A0[64];
extern const f32 lbl_80571108, lbl_8057110C;
typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;
extern const ColorVertex lbl_803B8420[4];
extern const f32 lbl_805717F0;
extern char *lbl_8056FC10;
static inline void SetInt3_80044D10(s32 *p,s32 x,s32 y,s32 z) { p[0]=x; p[1]=y; p[2]=z; }
extern const f32 lbl_805714B4, lbl_805714B8;
typedef struct Unk80015350Entry { s32 unk0, unk4; u64 unk8, unk10; } Unk80015350Entry;
extern const Unk80015350Entry lbl_803B7148[];
f32 fn_8037F7C4(void *);
extern void *lbl_8056FC40;
extern u8 lbl_8043A210[4096];
extern char lbl_803DE080[];
extern u8 lbl_803E7338[];
extern u8 lbl_803E5E38[];
f32 fn_80372FDC(void);
f32 fn_80372FEC(void);
extern const f32 lbl_80571790, lbl_805717B4, lbl_805717B8, lbl_805717A4, lbl_805717BC;



typedef struct Unk8000FD50Obj {
    void *unk0, *unk4, *unk8, *unkC;
    s32 unk10;
    s32 unk14;
} Unk8000FD50Obj;
typedef struct Unk8000F39C {
    u32 unk0;
    u16 unk4, unk6;
    f32 unk8, unkC, unk10, unk14;
    u32 unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    f32 unk40, unk44, unk48, unk4C;
    u32 unk50, unk54, unk58, unk5C;
} Unk8000F39C;


typedef struct DebugTableLayout8006 { s32 a[4]; s32 b[4]; char rest[0x208-0x20]; } DebugTableLayout8006;
extern const f32 lbl_8057116C;
typedef struct Unk80033D30 { u8 pad[0x98]; f32 mtx[12]; } Unk80033D30;
typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;
typedef struct Unk80064A44 { u8 pad[0xBC]; Unk80064A44Value current, lower, upper; u32 unkD4, unkD8; s32 unkDC; } Unk80064A44;
static inline void SetSlot_800373F4(void *ctx, s32 slot) {
 M2C_UNK fn_80362BB0(void *);
 fn_80362BB0(ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),s8 *,0x4C)=slot;
}
extern const f32 lbl_80570E88, lbl_80570E98;
typedef struct Unk80014E60Entry { f32 unk0; u32 unk4; u64 unk8; s16 unk10[8]; } Unk80014E60Entry;
typedef struct Unk80014E60 { u8 pad0[0x1C0]; s32 unk1C0; u8 pad1C4[0x14]; Unk80014E60Entry *unk1D8, *unk1DC; f32 unk1E0, unk1E4; u64 unk1E8; s16 unk1F0[8]; } Unk80014E60;
typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

typedef struct Vec3_80025B28 { f32 x, y, z; } Vec3_80025B28;
static inline void SplineNode27A10(void *node, f32 time, const f32 *v,f32 zero) {
 void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
 fn_8037ED84(node,time,v[0],v[1],v[2],zero,zero,zero,zero,zero);
}
typedef struct Vtx_80025B28 { Vec3_80025B28 pos; f32 u, v, pad; } Vtx_80025B28;
static inline void SetUV_80025B28(Vtx_80025B28 *p, f32 u, f32 v) { p->u = u; p->v = v; }
typedef struct SplineState27A10 {
u8 pad[0x28];f32 *uv;void *data;Vtx_80025B28 *vertices;void *unk34,*unk38,*curveA,*curveB;u8 *nodesA,*nodesB;f32 *posA,*posB,*times;s32 *valid;s32 vertexCount,samples,index,capacity,unk6c,unk70,unk74;f32 time,previous;
} SplineState27A10;
static inline void SplineVertex27A10(Vtx_80025B28 *v,f32 x,f32 y,f32 z,f32 u,f32 t) {
v->pos.x=x;v->pos.y=y;v->pos.z=z;v->u=u;v->v=t;
}
typedef struct Trail_80025B28 {
    u8 pad0[0x24];
    void *unk24;
    f32 *unk28;
    u32 *unk2C;
    u8 pad30[0x8];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0x4];
    s32 unk48;
    f32 unk4C;
    u8 pad50[0x4];
    f32 unk54;
    f32 unk58;
    u8 pad5C[0x10];
    s32 unk6C;
    u8 pad70[0x4];
    Vtx_80025B28 *unk74;
    u8 pad78[0x4];
    u8 *unk7C;
    s32 *unk80;
    f32 *unk84;
    u8 *unk88;
    f32 *unk8C;
    void *unk90;
} Trail_80025B28;
static inline void Vec3Sub_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *a, const Vec3_80025B28 *b) {
    f32 z = a->z - b->z;
    f32 y = a->y - b->y;
    f32 x = a->x - b->x;
    d->z = z;
    d->y = y;
    d->x = x;
}
static inline void Vec3Add_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *a, const Vec3_80025B28 *b) {
    f32 z = a->z + b->z;
    f32 y = a->y + b->y;
    f32 x = a->x + b->x;
    d->z = z;
    d->x = x;
    d->y = y;
}
static inline void Vec3Set_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *s) {
    f32 z = s->z;
    f32 y = s->y;
    f32 x = s->x;
    d->x = x;
    d->y = y;
    d->z = z;
}
static inline void Vec3Copy_80025B28(const Vec3_80025B28 *s, Vec3_80025B28 *d) { Vec3Set_80025B28(d, s); }
static inline s32 TrailValid_80025B28(s32 index, const s32 *valid) { return valid[index]; }
static inline void Vec3Values_80025B28(Vec3_80025B28 *d, f32 x, f32 y, f32 z) { d->x=x; d->y=y; d->z=z; }
static inline void CopyVec4_80014FB4(Vec4_8003EB0C *dst, const Vec4_8003EB0C *src) {
 dst->x=src->x;dst->y=src->y;dst->z=src->z;dst->w=src->w;
}
typedef struct Unk8003EB0C { Vec4_8003EB0C pos, vel, acc; f32 unk30, unk34; u8 pad38[0x18]; s32 unk50; } Unk8003EB0C;
extern u8 lbl_803DFC78[56];
extern u8 lbl_803E5148[24];
extern const f32 lbl_803B80B8[2][4];
extern const f32 lbl_803B80D8[2][4];

void *memset(void *, int, unsigned long);
s32 fn_800160C8(void);
s32 fn_8001F110(void *, u32);
void fn_80021AC0(void *);
extern const f32 lbl_80571338;
extern const f32 lbl_805715A4, lbl_805715A8;

typedef struct Unk80028F88 {
    u8 pad0[0x2C];
    u32 *unk2C;
    f32 unk30[3];
} Unk80028F88;

static inline void Unk80028F88_mul(f32 *self, void *arg1) {
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    fn_8039E5C8(self, arg1, self);
}

typedef struct Unk800282CCEntry {
    u8 pad0[0x14];
    s32 unk14_0 : 8;
    u32 unk14_8 : 24;
} Unk800282CCEntry;

typedef struct Unk80028C20 {
    u8 pad0[0x2C];
    u32 **unk2C;
    f32 unk30[4];
    f32 unk40[4];
} Unk80028C20;

typedef struct Unk8001D20CEntry {
    s32 unk0;
    f32 unk4;
} Unk8001D20CEntry;

typedef struct Unk803B5D08 {
    u32 a;
    u32 b;
    s32 c;
} Unk803B5D08;

typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

typedef struct SelectionPool67EE0 {
 Unk80065930 previous[9];
 Unk80065930 first[1];
 Unk80065930 second[2];
 Unk80065930 third[4];
} SelectionPool67EE0;

#pragma cplusplus on
struct SelEntry67EE0 {
 const void *name;
 Unk80065930Pair pair;
 SelEntry67EE0(const void *n, s32 v) { name = n; pair.unk0 = v; pair.unk4 = 1; }
 void Set(const void *n, s32 v) { name = n; pair.unk0 = v; pair.unk4 = 1; }
};
inline void *operator new(unsigned long, SelEntry67EE0 &p) { return &p; }
#pragma cplusplus reset

static inline void InitSelectionEntry(Unk80065930 *entry, const void *name, s32 value) {
 entry->unk0=(s32)name;
 entry->unk4.unk0=value;
 entry->unk4.unk4=1;
}


extern const f64 lbl_805716A8;
extern const f32 lbl_805716B0;
#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))
#define ABDA_SWAP16(x) ((u16) (((x) >> 8) | ((x) << 8)))


static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

typedef struct Unk8000D224Sub {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk8000D224Sub;

typedef struct Unk8000D224 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x8];
    u8 *unk10;
    u8 pad14[0x20];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0x14];
    Unk8000D224Sub unk58;
    s32 unk64;
} Unk8000D224;

f32 fn_8039DFA8(s32);
extern const u8 lbl_803B7918[256];
extern const f32 lbl_80570FDC;
static inline f32 fn_80023428_sin(u8 arg0) {
    f32 fn_80381588(u32);
    return lbl_80570FDC * fn_80381588(lbl_803B7918[arg0]);
}
#pragma function_align 4
extern const f32 lbl_80571374;
extern s32 lbl_8056EC78;
extern s32 lbl_8056FD40;
extern s32 lbl_8056FD44;
extern s32 lbl_8056FD48;

#pragma cplusplus on
extern "C" M2C_UNK fn_8038283C(void *);
extern "C" f32 fn_8005263C(void *, f32, f32);
extern "C" s32 fn_800532E0(void *);
extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};
struct DelObj0 { virtual ~DelObj0(); };
struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };
extern "C" M2C_UNK fn_80063E80(void *, s32);
extern "C" u8 lbl_803E7960[];
struct DelObjE0 {
    u8 pad[0xE0];
    virtual ~DelObjE0();
};
struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct VSlot4 {
    u8 pad[4];
    virtual void v00(s32);
};
struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};
struct VObjTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(s32 arg);
};
struct VAt10_8006CD08 {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v16(void *);
};
struct RangeValue646FC { s32 value; s32 type; };
struct Range646FC { u8 pad[0xBC]; RangeValue646FC current, lower, upper; s32 unkD4, unkD8, wrap; };
struct VSelect65AAC {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual s32 v15(void *);
};
struct VTransform67390 {
 u8 pad[0x10];
 virtual void v00(); virtual void v01(void *);
};
struct VValue {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual u64 v13();
    virtual void v14(void *); virtual void v15(); virtual void v16(void *);
};
extern "C" void fn_80013358(s32, s32);
extern "C" void fn_80013BF8(void *, s32);
extern "C" s32 fn_803B0F64(void);
extern "C" void fn_80063770(void *);
extern "C" void fn_8006905C(void *);
extern "C" void fn_8006965C(void *);
extern "C" s32 fn_800B4718(void *);
extern "C" f32 fn_800B4758(void *);
extern "C" void fn_8036EBB0(void *, s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void fn_800121F0(s32);
extern "C" void *fn_80067E34(void *, s32);
extern "C" void *fn_80067A98(void *, s32);
extern "C" void fn_80067E64(void *, s32, s32);
extern "C" void fn_8007FCE8(void *, void *);
extern "C" void fn_8006C694(void *, s32, f32 *);
extern "C" void fn_8006C970(void *, s32, M2C_UNK);
extern const Params8006C694 lbl_803B8460, lbl_803B8480;
extern const f32 lbl_80571808;
struct VBase48 {
    u8 pad[0x48];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
};
struct VBase4 {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
};
extern "C" static inline void VBase4_v13(void *obj) { ((VBase4 *)obj)->v13(); }
struct VBase4Idx {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(u32);
};
struct VBase4Set {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, u32, s32); virtual void v02(u32);
};
struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);
struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
};
static inline f32 SwapF32_4D754(f32 v) { u32 u = __lwbrx(&v, 0); return *(f32 *)&u; }
struct VBase4Args {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(s32, s32);
};
extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];
extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);
extern "C" void fn_80063A94(void *, s32);
#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

typedef struct Unk659C0 { s32 a, b; u8 pad[0x10]; s32 c, d; } Unk659C0;
typedef struct { f32 x, y, z, w; } Vec4_80048EF0;
typedef struct { u8 pad[0x30]; Vec4_80048EF0 unk30; Vec4_80048EF0 unk40; } Obj800293D0;

f32 fn_803787CC();
M2C_UNK fn_803A1240(void *, void *, void *);

typedef struct UnkStack80021FC4 {
    s32 flags;
    u8 pad4[4];
    u8 *base;
    u8 *cur;
    s32 max;
    s32 count;
} UnkStack80021FC4;

static inline void UnkStack_Overflow(UnkStack80021FC4 *self) {
    void fn_80379EB8(u8 *, ...);
    extern u8 lbl_803B78F8[];

    self->flags |= 0x40000000;
    fn_80379EB8(lbl_803B78F8);
}

static inline void SetRot_8002CC84(void *arg0, void *arg1) {
    s32 fn_8002246C(s32, s32);
    M2C_UNK fn_8039E528(f32 *, void *);
    s32 fn_80369D44(void *);
    M2C_UNK fn_80369B34(void *, M2C_UNK);
    M2C_UNK fn_80369BD8(void *, M2C_UNK);
    f32 sp8[4];
    void *h;
    s32 n;

    n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C);
    if (n < 0) {
        return;
    }
    h = (void *) fn_8002246C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), n);
    fn_8039E528(sp8, arg1);
    switch (fn_80369D44(h)) {
    case 2:
        fn_80369B34(h, (M2C_UNK) sp8);
        break;
    case 4:
    case 6:
        fn_80369BD8(h, (M2C_UNK) sp8);
        break;
    }
}

#define BSWAP32(x) ((((x) >> 8) & 0xFF00) | ((x) << 24) | (((x) << 8) & 0xFF0000) | (((x) >> 24) & 0xFF))

static inline f32 KeyframeRatio_800312B0(f32 time, f32 start, f32 end) { return (time-start)/(end-start); }
static inline void SetColorRaw_800312B0(void *p, f32 x, f32 y, f32 z, f32 w) {
M2C_FIELD(p,f32*,0x3C)=w;
M2C_FIELD(p,f32*,0x30)=x;
M2C_FIELD(p,f32*,0x34)=y;
M2C_FIELD(p,f32*,0x38)=z;
}
static inline void SetColor_8002F978(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0x3C) = w;
    M2C_FIELD(p, f32 *, 0x30) = x;
    M2C_FIELD(p, f32 *, 0x34) = y;
    M2C_FIELD(p, f32 *, 0x38) = z;
    M2C_FIELD(p, s32 *, 0) |= 0x10000000;
}

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
}


static inline void SetVec3(void *p, f32 x, f32 y, f32 z) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
}

static inline void ScaleVec3_8005B788(f32 *p, f32 scale, f32 x, f32 y, f32 z) {
    extern const f32 lbl_80571608;
    p[3] = lbl_80571608;
    p[0] = x * scale;
    p[1] = y * scale;
    p[2] = z * scale;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32Ld_8002D3C4(u32 *p) {
    return SwapU32_80048E44(*p);
}

static inline int SwapGE_80035C10(u32 b, u32 a) {
    return ABDA_SWAP32(a) >= ABDA_SWAP32(b);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}


static inline f32 SwapF32Res_80026DE4(f32 *p) {
    f32 v;
    u32 u;
    f32 r;
    v = *p;
    u = SwapU32p_8004747C(&v);
    r = *(f32 *)&u;
    return r;
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}



static inline f32 SwapF32_8004B150(f32 *p) {
 struct { f32 value; } v;
 u32 u;
 v.value=*p;
 u=SwapU32p_8004747C(&v.value);
 return *(f32 *)&u;
}
typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

s32 fn_80381544(f32);
extern const f32 lbl_805714DC;
static inline s32 SwapAngle_80050C8C(f32 v) {
    return fn_80381544(lbl_805714DC * v);
}

static inline void SRTDraw_80050C8C(void *arg0, u8 *mtx, f32 *p, Vec4W_80050C8C *t, Vec4W_80050C8C *s, s32 rx, s32 ry, s32 rz) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    u32 id;
    SetVec4W_80050C8C(t, SwapF32p_8004747C(&p[2]), SwapF32p_8004747C(&p[3]), SwapF32p_8004747C(&p[4]));
    fn_8039E338((s32)mtx, (s32)mtx, (s32)t);
    fn_8039EA48((s32)mtx, (s32)mtx, rx, ry, rz);
    SetVec4W_80050C8C(s, SwapF32p_8004747C(&p[8]), SwapF32p_8004747C(&p[9]), SwapF32p_8004747C(&p[10]));
    fn_8039E3D0((s32)mtx, (s32)mtx, s);
    id = ((u32 *)p)[1];
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void (**)(s32, void *, u32, f32), 0x74)(3, mtx, (id << 24) | ((id << 8) & 0xFF0000) | ((id >> 8) & 0xFF00) | (id >> 24), SwapF32p_8004747C(&p[0]));
}

extern f32 lbl_805713CC;
static inline s32 Angle_80047690(f32 v) {
    return fn_80381544(lbl_805713CC * v);
}


extern const f32 lbl_80571324;
static inline s32 SwapAngle_80042D48(f32 v) {
    return fn_80381544(lbl_80571324 * v);
}

extern const f32 lbl_80571158;
extern const f32 lbl_80571160;
static inline s32 SwapAngle_80032560(f32 v) {
return fn_80381544(lbl_80571160 * v);
}

static inline s32 SwapAngle_80031FD4(f32 v) {
    return fn_80381544(lbl_80571158 * v);
}

static inline u32 PackClampedColor8005268C(void *obj,f32 r,f32 g,f32 a,f32 b) {
f32 fn_80053ED4(void *,f32,f32,f32); s32 fn_8038155C();
extern const f32 lbl_805714E8,lbl_80571508;
return (u8)fn_8038155C(fn_80053ED4(obj,lbl_80571508*r,lbl_805714E8,lbl_80571508)) | (((u8)fn_8038155C(fn_80053ED4(obj,lbl_80571508*g,lbl_805714E8,lbl_80571508))<<8) | ((fn_8038155C(fn_80053ED4(obj,lbl_80571508*a,lbl_805714E8,lbl_80571508))<<24) | ((u8)fn_8038155C(fn_80053ED4(obj,lbl_80571508*b,lbl_805714E8,lbl_80571508))<<16)));
}
static inline u32 PackColor8002EB20(f32 r,f32 g,f32 a,f32 b) {
u8 __cvt_fp2unsigned(f32);
extern const f32 lbl_805710FC;
return __cvt_fp2unsigned(lbl_805710FC*r) | (__cvt_fp2unsigned(lbl_805710FC*g)<<8) | ((__cvt_fp2unsigned(lbl_805710FC*a)<<24) | (__cvt_fp2unsigned(lbl_805710FC*b)<<16));
}
static inline u32 PackColor80038DA4(f32 r,f32 g,f32 a,f32 b) {
s32 fn_8038155C();
extern const f32 lbl_805711C4;
return (u8)fn_8038155C(lbl_805711C4*r) | (((u8)fn_8038155C(lbl_805711C4*g)<<8) | ((fn_8038155C(lbl_805711C4*a)<<24) | ((u8)fn_8038155C(lbl_805711C4*b)<<16)));
}
static inline f32 ReadParticleFloat398CC(void *obj, s32 offset) {
    f32 value = M2C_FIELD(M2C_FIELD(obj,void **,0x2C),f32 *,offset);
    u32 bits = __lwbrx(&value,0);
    return *(f32 *)&bits;
}

f32 fn_80023768(s32 arg0, f32 farg0, f32 farg1, f32 farg2);
static inline f32 ParticleGain8004B8E0(void *obj) {
    u32 raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x2C), u32 *, 0xC);
    return fn_80023768(ABDA_SWAP32(raw), M2C_FIELD(obj, f32 *, 0x34),
                                                ReadParticleFloat398CC(obj, 0x10), ReadParticleFloat398CC(obj, 0x14));
}



static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 fn_8039E128(f32);
extern const f32 lbl_805710D8;
static inline f32 RandAroundP_8002DC58(const f32 *base, f32 half, f32 range) {
    return *base - half * lbl_805710D8 + fn_8039E128(range);
}
static inline f32 AddHalfP_8002DC58(const f32 *base, f32 half) {
    return *base + half * lbl_805710D8;
}
static inline f32 SubHalfP_8002DC58(const f32 *base, f32 half) {
    return *base - half * lbl_805710D8;
}
extern const f32 lbl_8057124C;
static inline f32 RandAroundP_8003D2D0(const f32 *base, f32 half, f32 range) {
    f32 r = *base - half * lbl_8057124C + fn_8039E128(range);
    return r;
}
static inline f32 AddHalfP_8003D2D0(const f32 *base, f32 half) {
    f32 r = *base + half * lbl_8057124C;
    return r;
}
static inline f32 SubHalfP_8003D2D0(const f32 *base, f32 half) {
    f32 r = *base - half * lbl_8057124C;
    return r;
}
extern const f32 lbl_805711DC;
static inline f32 RandAroundP_800398CC(const f32 *base, f32 half, f32 range) {
    f32 r = *base - half * lbl_805711DC + fn_8039E128(range);
    return r;
}
static inline f32 AddHalfP_800398CC(const f32 *base, f32 half) {
    f32 r = *base + half * lbl_805711DC;
    return r;
}
static inline f32 SubHalfP_800398CC(const f32 *base, f32 half) {
    f32 r = *base - half * lbl_805711DC;
    return r;
}
extern const f32 lbl_805710E0, lbl_805710F8;
static inline void RandDir_8002DC58(f32 *dir) {
    f32 x = fn_8039E128(lbl_805710F8) - lbl_805710E0;
    f32 y = fn_8039E128(lbl_805710F8) - lbl_805710E0;
    f32 z = fn_8039E128(lbl_805710F8) - lbl_805710E0;
    dir[1] = y;
    dir[2] = x;
    dir[0] = z;
    dir[3] = lbl_805710E0;
}
static inline f32 RandAround_8002DC58(f32 base, f32 range, f32 half) {
    return base - half * lbl_805710D8 + fn_8039E128(range);
}
f32 fn_8002EAE4(f32, f32);
static inline f32 RandSpeed_8002DC58(f32 base, f32 hi, f32 lo) {
    return base + fn_8039E128(hi - lo);
}
static inline f32 RandRange_8002DC58(void *obj, f32 lo, f32 hi) {
    return ((f32 (*)(void *, f32, f32))fn_8002EAE4)(obj, lo, hi);
}
static inline void SetRandomVector(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[3] = w;
    v[1] = y;
    v[0] = x;
    v[2] = z;
}

extern const f32 lbl_8057102C;
static inline u32 PackColor_8002576C(f32 r, f32 g, f32 b, f32 a) {
    struct { f32 r, g, b, a; } c;
    u32 lo;
    u32 hi;
    c.a = a;
    c.r = r;
    c.g = g;
    c.b = b;
    lo = (u8)(s32)(lbl_8057102C * c.r);
    hi = (s32)(lbl_8057102C * c.g);
    lo = (lo & ~0xFF00) | ((hi << 8) & 0xFF00);
    hi = ((u8)(s32)(lbl_8057102C * c.a) << 24) | ((u8)(s32)(lbl_8057102C * c.b) << 16);
    return lo | hi;
}

static inline u32 PackColor_80059708(f32 r, f32 g, f32 b, f32 a) {
    extern const f32 lbl_805715D0;
    u32 lo;
    u32 hi;
    lo = (u8)(s32)(lbl_805715D0 * r);
    lo = (lo & ~0xFF00) | (((s32)(lbl_805715D0 * g) << 8) & 0xFF00);
    hi = ((u8)(s32)(lbl_805715D0 * b) << 16) | ((u8)(s32)(lbl_805715D0 * a) << 24);
    return lo | hi;
}

static inline void LoadColor_8002F978(void *self, f32 *p) {
    SetColor_8002F978(self, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), SwapF32p_8004747C(&p[3]));
}

static inline void LoadVec3_8005A324(void *self, f32 *p) {
    SetVec4_80031B38((char *) self + 0x40, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), 1.0f);
    M2C_FIELD(self, s32 *, 0) |= 0x10000000;
}

static inline void LoadVec3_8005F2E4(void *self, f32 *p) {
    SetVec4_80031B38((char *) self + 0x38, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), 1.0f);
    M2C_FIELD(self, s32 *, 0) |= 0x10000000;
}

static inline void SetColorBE_800511A0(s32 h, f32 *p) {
    M2C_UNK fn_803629D4(s32, f32 *);
    f32 color[4];

    color[0] = SwapF32p_8004747C(&p[0]);
    color[1] = SwapF32p_8004747C(&p[1]);
    color[2] = SwapF32p_8004747C(&p[2]);
    color[3] = SwapF32p_8004747C(&p[3]);
    fn_803629D4(h, color);
}

static inline void SetTrackVec4_800582EC(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[3] = w; dst[0] = x; dst[1] = y; dst[2] = z;
}
static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline void SetScaledVec80047B9C(void *self, f32 *src, f32 t) {
extern const f32 lbl_805713D8;
SetVec4_80046DF0(&M2C_FIELD(self,f32 *,0x30),t*SwapF32Pair_8005F35C(src)+lbl_805713D8,t*SwapF32Pair_8005F35C(src+1)+lbl_805713D8,t*SwapF32Pair_8005F35C(src+2)+lbl_805713D8,lbl_805713D8);
}
static inline void SetScaledBiasVec80047B9C(void *self, f32 *src, f32 t, f32 c) {
SetVec4_80046DF0(&M2C_FIELD(self,f32 *,0x30),t*SwapF32p_8004747C(src)+c,t*SwapF32p_8004747C(src+1)+c,t*SwapF32p_8004747C(src+2)+c,c);
}

extern const f32 lbl_805711B4;
static inline void SetVec3One_800376C4(f32 *dst, f32 x, f32 y, f32 z) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = lbl_805711B4;
}

static inline f32 One_800376C4(void) {
    return lbl_805711B4;
}

static inline void SetVec4Rev_800376C4(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[3] = w; dst[2] = z; dst[1] = y; dst[0] = x;
}

static inline void SetVec4ZYX_800376C4(f32 *dst, f32 z, f32 y, f32 x, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline void SetVec4YZX_800376C4(f32 *dst, f32 y, f32 z, f32 x, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline void SetVec4XZY_800376C4(f32 *dst, f32 x, f32 z, f32 y, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline f32 SwapF32v_800376C4(f32 x) {
    f32 v;
    u32 u;
    v = x;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}

static inline void LoadVec3W_800376C4(f32 *dst, f32 *s, f32 w) {
    SetVec4_80046DF0(dst, SwapF32p_8004747C(&s[0]), SwapF32p_8004747C(&s[1]), SwapF32p_8004747C(&s[2]), w);
}

extern const f32 lbl_80571654;
static inline void SetVec3One_8005E058(f32 *dst, f32 x, f32 y, f32 z) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = lbl_80571654;
}

static inline f32 One_8005E058(void) {
    return lbl_80571654;
}

static inline void SetVec4WX_8005E058(f32 *dst, f32 w, f32 x, f32 y, f32 z) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline void SetVec3W_8005E058(f32 *dst, f32 x, f32 y, f32 z) {
    f32 w = lbl_80571654;
    SetVec4_80046DF0(dst, x, y, z, w);
}
static inline void CenterBounds2_8005E058(void *arg0, f32 x, f32 y, f32 z) {
 extern const f32 lbl_8057165C;
 f32 *v = &M2C_FIELD(arg0,f32 *,0x50);
 f32 dx=v[1]-x;
 f32 dy=v[2]-y;
 f32 dz=v[3]-z;
 v[0]=v[4];
 v[3]=dz*lbl_8057165C;
 v[2]=dy*lbl_8057165C;
 v[1]=dx*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x44)=x+v[1];
 M2C_FIELD(arg0,f32 *,0x48)=y+v[2];
 M2C_FIELD(arg0,f32 *,0x4C)=z+v[3];
}
static inline void CenterBoundsW_8005E058(void *arg0, f32 x, f32 y, f32 z, f32 w) {
 extern const f32 lbl_8057165C;
 f32 dx,dy,dz;
 M2C_FIELD(arg0,f32 *,0x50)=w;
 dx=M2C_FIELD(arg0,f32 *,0x54)-x;
 dy=M2C_FIELD(arg0,f32 *,0x58)-y;
 dz=M2C_FIELD(arg0,f32 *,0x5C)-z;
 M2C_FIELD(arg0,f32 *,0x5C)=dz*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x58)=dy*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x54)=dx*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x44)=x+M2C_FIELD(arg0,f32 *,0x54);
 M2C_FIELD(arg0,f32 *,0x48)=y+M2C_FIELD(arg0,f32 *,0x58);
 M2C_FIELD(arg0,f32 *,0x4C)=z+M2C_FIELD(arg0,f32 *,0x5C);
}
static inline void CenterBounds_8005E058(void *arg0, f32 x, f32 y, f32 z) {
 extern const f32 lbl_80571654, lbl_8057165C;
 f32 dx=M2C_FIELD(arg0,f32 *,0x54)-x;
 f32 dy=M2C_FIELD(arg0,f32 *,0x58)-y;
 f32 dz=M2C_FIELD(arg0,f32 *,0x5C)-z;
 M2C_FIELD(arg0,f32 *,0x50)=lbl_80571654;
 M2C_FIELD(arg0,f32 *,0x5C)=dz*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x58)=dy*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x54)=dx*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x44)=x+M2C_FIELD(arg0,f32 *,0x54);
 M2C_FIELD(arg0,f32 *,0x48)=y+M2C_FIELD(arg0,f32 *,0x58);
 M2C_FIELD(arg0,f32 *,0x4C)=z+M2C_FIELD(arg0,f32 *,0x5C);
}
typedef const f32 Const13B0;
static inline void SetExtent_80046DF0(void *arg0, Vec4_80048EF0 *lo, Vec4_80048EF0 *hi) {
    f32 fn_8039DF18(f32);
    extern Const13B0 lbl_805713B0;
    extern Const13B0 lbl_805713B4;
    f32 z = lbl_805713B0 * fn_8039DF18(hi->z - lo->z);
    f32 y = lbl_805713B0 * fn_8039DF18(hi->y - lo->y);
    f32 x = lbl_805713B0 * fn_8039DF18(hi->x - lo->x);
    SetVec4_80046DF0(&M2C_FIELD(arg0, f32 *, 0x54), x, y, z, lbl_805713B4);
}

static inline f32 EvalKey_80046DF0(void *arg0, s32 idx, s32 ofs) {
    f32 fn_800471D0(void *, s32, f32, f32);
    void *data = M2C_FIELD(arg0, void **, 0x2C);
    return fn_800471D0(arg0, idx, SwapF32p_8004747C(&M2C_FIELD(data, f32 *, ofs)), SwapF32p_8004747C(&M2C_FIELD(data, f32 *, ofs + 4)));
}


static inline void SetSlot_800222C8(void *obj, s32 slot, s32 val) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369EA0(s32, s32, s32);

    fn_80362C34(obj);
    fn_80369EA0(M2C_FIELD(obj, s32 *, 0x180), slot, val);
}

static inline void SetAll_800222C8(void *obj, s32 val) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369E98(s32, s32);

    fn_80362C34(obj);
    fn_80369E98(M2C_FIELD(obj, s32 *, 0x180), val);
}

static inline void Apply_800222C8(void *self, s32 slot) {
    extern s32 lbl_805709A0;

    if (slot < 8) {
        s32 val = M2C_FIELD(self, s32 **, 0xC)[slot + 1];
        SetSlot_800222C8((void *) lbl_805709A0, slot, val);
    } else {
        SetAll_800222C8((void *) lbl_805709A0, *M2C_FIELD(self, s32 **, 0xC));
    }
}

static inline void Release_800140C0(void *p) {
    M2C_UNK Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, s32);

    if (p != NULL) {
        Stop__Q44nw4r3snd6detail10BasicSoundFi(p, 1);
    }
}

typedef struct { f32 r, g, b, a; } ColF_8003E18C;
extern const f32 lbl_805711C0,lbl_805711C4,lbl_805711C8,lbl_805711CC,lbl_805711EC;
static inline u32 PackColor80027540(const ColF_8003E18C *c) {
 u32 rg=(u8)(s32)(lbl_80571034*c->r);
 rg=(rg&~0xFF00)|(((s32)(lbl_80571034*c->g)<<8)&0xFF00);
 return rg|(((s32)(lbl_80571034*c->a)<<24)|(((s32)(lbl_80571034*c->b)<<16)&0xFF0000));
}
static inline u32 PackColor8003AC5C(const ColF_8003E18C *c) {
u32 rg=(u8)(s32)(lbl_805711C4*c->r);
rg=(rg&~0xFF00)|(((s32)(lbl_805711C4*c->g)<<8)&0xFF00);
return rg|(((s32)(lbl_805711C4*c->a)<<24)|(((s32)(lbl_805711C4*c->b)<<16)&0xFF0000));
}
static inline void UnpackColor8003AC5C(ColF_8003E18C *c,u32 v) {
c->a=lbl_805711EC*(f32)(v>>24);c->b=lbl_805711EC*(f32)((v>>16)&255);c->g=lbl_805711EC*(f32)((v>>8)&255);c->r=lbl_805711EC*(f32)(v&255);
}
static inline void SetColF_8003E18C(ColF_8003E18C *c, f32 a, f32 r, f32 g, f32 b) {
    c->a = a; c->r = r; c->g = g; c->b = b;
}
static inline void CombineColor8003AC5C(ColF_8003E18C *out, f32 a,f32 r,f32 g,f32 b,u32 packed,s32 multiply) {
ColF_8003E18C other;
UnpackColor8003AC5C(&other,packed);
if(multiply) SetColF_8003E18C(out,a*other.a,r*other.r,g*other.g,b*other.b);
else SetColF_8003E18C(out,a+other.a,r+other.r,g+other.g,b+other.b);
}

static inline void CombineColorShared8003AC5C(ColF_8003E18C *out,ColF_8003E18C *other, f32 a,f32 b,f32 g,f32 r,u32 packed,s32 multiply) {
UnpackColor8003AC5C(other,packed);
if(multiply) SetColF_8003E18C(out,a*other->a,r*other->r,g*other->g,b*other->b);
else SetColF_8003E18C(out,a+other->a,r+other->r,g+other->g,b+other->b);
}
extern const f32 lbl_80571254, lbl_80571258;
static inline u32 PackColor8003E18C(const ColF_8003E18C *c) {
u32 rg=(u8)(s32)(lbl_80571254*c->r);
rg=(rg&~0xFF00)|(((s32)(lbl_80571254*c->g)<<8)&0xFF00);
return rg|(((s32)(lbl_80571254*c->a)<<24)|(((s32)(lbl_80571254*c->b)<<16)&0xFF0000));
}
static inline void UnpackColor8003E18C(ColF_8003E18C *c,u32 v) {
c->a=lbl_80571258*(f32)(v>>24);c->b=lbl_80571258*(f32)((v>>16)&255);c->g=lbl_80571258*(f32)((v>>8)&255);c->r=lbl_80571258*(f32)(v&255);
}
static inline void CombineColorShared8003E18C(ColF_8003E18C *out,ColF_8003E18C *other, f32 a,f32 b,f32 g,f32 r,u32 packed,s32 multiply) {
UnpackColor8003E18C(other,packed);
if(multiply) SetColF_8003E18C(out,a*other->a,r*other->r,g*other->g,b*other->b);
else SetColF_8003E18C(out,a+other->a,r+other->r,g+other->g,b+other->b);
}
static inline f32 SwapF32_8004747C(f32 v) {
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

#pragma push
#pragma auto_inline off
void * fn_8000B5C4(void *arg0, s32 arg1);
#pragma pop

void * fn_8000B634(void *arg0, s32 arg1);

void * fn_8000B690(void *arg0, s32 arg1);

void * fn_8000B6E8(void *arg0, s32 arg1);

s32 fn_8000B764(void);

void fn_8000B7A4(void *arg0);

void fn_8000B860(void *arg0);

void fn_8000B914(void *arg0);

void fn_8000BA20(void *arg0);

void fn_8000BB3C(void *arg0);

void fn_8000BC50(void *arg0);

void fn_8000BDBC(s32 arg0);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} S;
M2C_UNK fn_800D8064(s32, S *, s32, s32, s32, S *);

void fn_8000BE78(void);

M2C_UNK fn_8000BECC(void);

void fn_8000BF20(void);

void fn_8000BF74(s32 a, s32 b, s32 *c, s32 *d);

void fn_8000C054(s32 arg0,s32 arg1);

void fn_8000C0B8(void);

#pragma push
#pragma auto_inline off
s32 fn_8000C10C(void);
#pragma pop

s32 fn_8000C118(void);

s32 fn_8000C150(void);

#pragma push
#pragma auto_inline off
s32 fn_8000C190(void);
#pragma pop

s32 fn_8000C1C8(void);

s32 fn_8000C21C(void);

s32 fn_8000C270(void);

s32 fn_8000C2C4(void);

#pragma push
#pragma dont_inline on
s32 fn_8000C308(void);
#pragma push
#pragma dont_inline on
s32 fn_8000C358(void);
#pragma pop
s32 fn_8000C3A8(void);

s64 fn_8000C3EC(void);

void fn_8000C3FC(void *arg0);

void fn_8000C40C(void *arg0);

void fn_8000C41C(void *arg0);

void fn_8000C47C(void);

#pragma push
#pragma opt_unroll_loops off
s32 fn_8000C480(void *arg0);

s32 fn_8000C4E0(void *arg0);

#pragma pop
s32 fn_8000C5EC(void *arg0);

s32 fn_8000C684(void *arg0);

#pragma global_optimizer off
s32 fn_8000C6F4(void *arg0,s32 arg1);
#pragma global_optimizer reset
s32 fn_8000C7EC(void *arg0, s32 arg1);

#pragma cplusplus off
#pragma push
#pragma opt_lifetimes off
s32 fn_8000C884(void *arg0, s32 arg1);
#pragma pop
#pragma cplusplus reset

#pragma push
#pragma opt_lifetimes off
s32 fn_8000C9CC(void *arg0);
#pragma pop

#pragma pop

s32 fn_8000CB44(void *arg0);

s32 fn_8000CB78(void *arg0);

s32 fn_8000CD24(void);

void fn_8000CD34(s32 arg0, s32 arg1, s32 arg2);

void fn_8000CD50(s32 arg0);

void fn_8000CD5C(s32 arg0);

s32 fn_8000CDA0(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_8000CDFC(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_8000CE9C(void);

#pragma cplusplus on
extern "C" void *fn_8000D224(Unk8000D224 *, s32, s32, s32);
extern "C" void fn_800121E8(void);
extern "C" void *fn_8001787C(s32);
extern "C" void fn_8000CEE8(void *arg0);
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

M2C_UNK fn_8000D0AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8000D204(s32 arg0, s32 arg1);

void * fn_8000D224(Unk8000D224 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8000D2C8(void *arg0);

#pragma cplusplus on
extern "C" void fn_8001169C(s32);
extern "C" s32 fn_80011F48(s32,s32);
extern "C" s32 fn_80354860();
extern "C" void fn_80308CE0();
extern "C" s32 fn_803547C0(s32,s32,s32,s32);
extern "C" void OSReport(const char *,...);
extern "C" void * fn_8000D2F0(void *arg0,s32 arg1);

#pragma cplusplus reset
void fn_8000D418(Unk8000D224 *arg0);

#pragma cplusplus reset

void fn_8000D544(void *arg0);

void * fn_8000D58C(void);

void * fn_8000D598(void);

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

s32 fn_8000D5B4(void);

s32 fn_8000D5BC(void);

#pragma push
#pragma auto_inline off
s32 fn_8000D5C4(void);
#pragma pop

s32 fn_8000D5CC(void);

s32 fn_8000D5D4(void);

s32 fn_8000D5DC(void);

s32 fn_8000D5E4(void);

f32 fn_8000D5EC(void);

s32 fn_8000D5F4(void);

s32 fn_8000D5FC(void);

s32 fn_8000D604(void);

s32 fn_8000D60C(void);

s32 fn_8000D614(void);

#pragma push
#pragma auto_inline off
char * fn_8000D61C(s32 arg0, s32 arg1);
#pragma pop
void * fn_8000D6A8(void);

void * fn_8000D6B8(void);

void * fn_8000D6C8(void);

void fn_8000D6D8(void);

s32 fn_8000D6E4(u32 arg0);

void fn_8000D744(s32 arg0);

#pragma push
#pragma auto_inline off
s32 fn_8000D760(s32 arg0);
#pragma pop

s32 fn_8000D7B8(s32 arg0);

#pragma dont_inline on
s32 fn_8000D810(void *arg0);
#pragma dont_inline off

void fn_8000D82C(s32 arg0);

s32 fn_8000D848(void);

s32 fn_8000D850(void);

s32 fn_8000D858(void);

s32 fn_8000D860(void);

#pragma opt_lifetimes off
#pragma global_optimizer off
M2C_UNK fn_8000D868(void *arg0, s32 arg1);
#pragma global_optimizer reset
#pragma opt_lifetimes reset

void * fn_8000D904(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8000D95C(void *arg0, s32 arg1);
#pragma pop

#pragma push
#pragma auto_inline off
void * fn_8000D9F0(void *arg0);
#pragma pop

void * fn_8000DA24(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8000DAA4(s32 arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void fn_8000DB98(void *arg0);
#pragma cplusplus reset

void * fn_8000DC40(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void fn_8000DC98(void *arg0);
#pragma pop

void fn_8000DD0C(s32 arg0, void *arg1);

void fn_8000DDB4(s32 arg0, void *arg1);

void fn_8000DF08(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8000DF60(void);
#pragma cplusplus reset
void fn_8000DFA8(void);

void fn_8000DFBC(void);

#pragma cplusplus on
extern "C" M2C_UNK fn_803827BC(void *);
extern "C" void fn_8000DFC0(void *arg0);

#pragma use_lmw_stmw on
extern "C" void fn_8000E018(u8 arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
extern u8 lbl_803DF7F0[3][256];
#pragma push
#pragma cplusplus reset
#pragma dont_inline on
#pragma use_lmw_stmw on
M2C_UNK fn_8000E39C(u8 arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus reset

void fn_8000E67C(u8 arg0, void *arg1);

void * fn_8000E708(void *arg0, s8 arg1, s32 arg2, s32 arg3);

void * fn_8000E790(void *arg0, s32 arg1);

void fn_8000E7E8(void *arg0);

void * fn_8000E82C(void *arg0, s8 arg1, s32 arg2, s32 arg3);

void * fn_8000E8B4(void *arg0, s32 arg1);

void fn_8000E90C(void *arg0);

void fn_8000E950(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8000E96C(void);

void fn_8000E978(void);

void fn_8000E97C(void);

#pragma cplusplus on
extern "C" void fn_8000E998(void);
#pragma cplusplus reset

void fn_8000EA84(s32 arg0);

void fn_8000EA88(void);

s32 fn_8000EA8C(s32 arg0,s32 arg1);

s32 fn_8000EB9C(void);

void fn_8000EBA4(s32 arg0);

void fn_8000EBB0(void);

void fn_8000EBFC(s32 arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8000EC04(M2C_UNK arg0, s32 arg1);
#pragma pop

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000EDF0(s32 arg0, s32 arg1, void *arg2, void *arg3);
#pragma cplusplus off

void fn_8000EEEC(s32 arg0);

void fn_8000EF2C(s32 arg0, s32 arg1);

s32 fn_8000EF38(void);

#pragma push
#pragma dont_inline on
M2C_UNK fn_8000EF54(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;
extern "C" void * fn_8000EFE0(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_8000F084(void);

void fn_8000F088(void *arg0);

s32 fn_8000F1A8(void *arg0);

void fn_8000F1B0(s32 arg0);

s32 fn_8000F1B8(void);

void fn_8000F1C0(s32 arg0);

s32 fn_8000F1C8(void);

void fn_8000F1D0(s32 arg0);

void * fn_8000F210(void *arg0, s32 arg1);

void * fn_8000F24C(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
void fn_8000F2A4(void);
#pragma pop
void fn_8000F2D4(void);

void * fn_8000F2D8(void);

void * fn_8000F2E4(void);

typedef const void *Arg8000F39C;
s32 fn_8000F2F4(s32 arg0);

#pragma push
#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_8000F39C(const void *arg0);
#pragma pop
void fn_8000F4B0(s32 arg0);

s32 fn_8000F530(void);

s32 fn_8000F540(void *arg0, void *arg1);

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_8000F6AC(s32 arg0);
#pragma pop

#pragma use_lmw_stmw on
void fn_8000F800(void);

void fn_8000F8D8(void);
#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on
s32 fn_8000FAB4(void);
#pragma pop
void fn_8000FB58(void);

s32 fn_8000FB90(s32 arg0);

s32 fn_8000FBB0(s32 arg0);

#pragma push
#pragma dont_inline on
s32 fn_8000FBD0(void);
#pragma pop

s32 fn_8000FC10(void);

s32 fn_8000FC28(void);

s32 fn_8000FC40(void);

void fn_8000FC58(s32 arg0, s32 arg1);

s32 fn_8000FC7C(s32 arg0);

void fn_8000FC9C(s32 arg0, s32 arg1);

s32 fn_8000FCC0(s32 arg0);

s32 fn_8000FCE0(void);

void fn_8000FCF8(void);

void fn_8000FD0C(void);

s32 fn_8000FD20(void);

s32 fn_8000FD38(void);

typedef struct Unk8000FD50 { void *unk0; void *unk4; void *unk8; void *unkC; s32 unk10; s32 unk14; } Unk8000FD50;
#pragma cplusplus on
extern "C" s32 fn_8000FD50(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8001003C(s32 arg0);
#pragma cplusplus reset

#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_80010104(s32 arg0, void *input, s32 arg2);
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

M2C_UNK fn_80010204(void *arg0, s32 arg1);

void fn_8001026C(void *arg0);

#pragma push
#pragma auto_inline off
s32 fn_8001030C(void *arg0, s32 arg1);
#pragma pop

s32 fn_80010348(void *arg0);

s32 fn_80010350(void *arg0, s32 arg1);

s32 fn_80010380(void *arg0);

s32 fn_8001039C(void *arg0);

s32 fn_80010404(void *arg0);

void fn_80010468(void *arg0, s32 arg1, s32 arg2);

s32 fn_8001047C(void *arg0, s32 arg1);

void fn_80010490(void *arg0, s32 arg1, s32 arg2);

s32 fn_800104A4(void *arg0, s32 arg1);

void fn_800104B8(void *arg0);

void fn_800104DC(void *arg0);

s32 fn_80010500(void *arg0);

s32 fn_8001050C(void *arg0);

#pragma use_lmw_stmw on
s32 fn_80010738(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 fn_80010514(const void *arg0);
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
s32 fn_8001067C(void);

void fn_80010684(void);

void fn_800106AC(void);

void fn_800106B0(void);

#pragma push
#pragma auto_inline off
void fn_800106B4(void);
#pragma pop



void fn_800106B8(u32 arg0);

s32 fn_80010730(void);

M2C_UNK fn_800108A8(const u8 *arg0);

void fn_800108EC(s32 arg0);

void * fn_80010930(void *arg0, s32 arg1);

void * fn_80010994(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
void fn_800109EC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
#pragma use_lmw_stmw reset

void fn_80010CC0(u32 arg0);

M2C_UNK * fn_80010D10(void);

#pragma dont_inline on
s32 fn_80010D1C(s32 arg0);
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;
extern "C" void fn_80010DE8(void);
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
s32 fn_80010E2C(s32 arg0, s32 arg1);
#pragma pop

void fn_80010E90(s32 arg0, s32 arg1);

s32 fn_80010EB0(void);

void * fn_80010EB8(void *arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_80010EF4(s32 arg0, s32 arg1);

M2C_UNK fn_80010F94(s32 arg0, s32 arg1);

void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
void fn_80011094(s32 arg0);

#pragma use_lmw_stmw on
void fn_80011194(void *arg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_80011318(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_800113E4(void);
#pragma pop

s32 fn_8001142C(void);

#pragma push
#pragma dont_inline on
s32 fn_80011434(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80011518(void);
#pragma pop
s32 fn_80011560(void);

#pragma push
#pragma dont_inline on
s32 fn_80011568(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80011634(void);
#pragma pop
s32 fn_8001167C(s32 arg0, s32 arg1);

#pragma pop
void fn_8001169C(s32 arg0);

s32 fn_800116AC(void);

#pragma push
#pragma dont_inline on
s32 fn_800116B4(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80011780(void);
#pragma pop
s32 fn_800117C8(void);

#pragma dont_inline on
void fn_800117D0(s32 arg0, s32 arg1);
#pragma dont_inline off
s32 fn_800119AC(void);

s32 fn_800119B4(void);

void fn_800119BC(void);

void fn_80011A04(void);

void fn_80011A1C(void);

void fn_80011A64(void);

void fn_80011AA4(void);

void fn_80011AE0(void);

void fn_80011B1C(void);

M2C_UNK fn_80011B58();

void fn_80011BC4(s32 arg0);

void fn_80011C08(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80011C24(void);

void fn_80011C3C(s32 arg0);

void fn_80011C48(void);

void fn_80011C4C(void);

void fn_80011C54(s32 arg0);

void fn_80011C60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80011C84(s32 arg0, s32 arg1, s32 arg2);

void fn_80011CA0(s32 arg0);

void fn_80011CAC(s32 arg0, s32 arg1);

void fn_80011CD0(s32 arg0);

void fn_80011CDC(s32 arg0);

void fn_80011CE8(s32 arg0, f32 farg0);

s32 fn_80011CF4(s32 arg0);

s32 fn_80011D28(s32 arg0, s32 arg1);

void fn_80011D50(s32 arg0, s32 arg1, s32 arg2);

void fn_80011D6C(s32 arg0);

void fn_80011D78(void);

void fn_80011D80(void);

void fn_80011D88(s32 arg0);

void fn_80011D94(void);

void fn_80011D9C(void);

void fn_80011DA4(void);

void fn_80011DAC(s32 arg0);

void fn_80011DB8(void);

void fn_80011DC0(s32 arg0, f32 farg0);

s32 fn_80011DCC(s32 arg0, s32 arg1);

void fn_80011DF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80011E6C(s32 arg0);

void fn_80011EB8(s32 arg0);

void fn_80011ED4(s32 arg0);

s32 fn_80011EF0(s32 arg0);

void fn_80011F10(s32 arg0);

void fn_80011F1C(s32 arg0, f32 farg0);

void fn_80011F28(s32 arg0);

void fn_80011F34(s32 arg0, f32 farg0, f32 farg1);

void fn_80011F40(f32 farg0);

s32 fn_80011F48(s32 arg0, s32 arg1);

void fn_80011F5C(s32 arg0, s32 arg1, s32 arg2);

void fn_80011F78(s32 arg0);

void fn_80011F84(s32 arg0);

void fn_80011FA0(s32 arg0);

void fn_80011FAC(s32 arg0, f32 farg0);

void fn_80012034(s32 arg0);

void fn_80012040(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_80012054(s32 arg0);
#pragma cplusplus reset

#pragma cplusplus on
char *AddLen800120F4(u32 len, char *base);
extern "C" s32 fn_800120F4(s32 arg0);
#pragma cplusplus reset

s32 fn_80012194(u32 arg0);

void fn_800121E8(void);

void fn_800121F0(s32 arg0);

void fn_800121FC(s32 arg0);

#pragma global_optimizer off
s32 fn_80012208(void *arg0, s32 arg1);
#pragma global_optimizer reset
void fn_800124F4(s32 *arg0);

s32 fn_80012500(s32 arg0, s32 arg1);

#pragma dont_inline on
void * fn_80012554(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_80012638(void *arg0);
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
s32 fn_802158B4x(f32);
#pragma dont_inline off
void fn_80012738(void *arg0);
#pragma dont_inline on
#pragma pop

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void fn_80012C40(void *arg0);
#pragma cplusplus reset
void fn_80012C90(void);

s32 fn_80012C94(s32 arg0, s32 arg1);

M2C_UNK fn_80012CC4(s32 arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void fn_80012D08(void *arg0, s32 arg1);

void fn_80012D2C(void *arg0);

void fn_80012DF4(s32 arg0, s32 arg1, f32 farg0);

s32 fn_80012E54(s32 arg0, f32 farg0);

M2C_UNK fn_80012EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma pop

void fn_80012F2C(void *arg0, s32 arg1);

#pragma global_optimizer off
s32 fn_80012F34(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma global_optimizer reset
s32 fn_8001307C(void *arg0, u32 arg1);

s32 fn_80013128(void *arg0, u32 *table, s32 base, s32 count, u32 key);

#pragma global_optimizer off
s32 fn_800131D8(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma global_optimizer reset
void fn_80013358(s32 arg0, s32 arg1);

void fn_80013384(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_800133BC(s32 arg0, s32 arg1);
#pragma cplusplus off
#pragma cplusplus on
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_8001340C(s32 arg0, s32 arg1);
#pragma cplusplus off
#pragma cplusplus on
#pragma pop

M2C_UNK fn_8001345C(s32 arg0, s32 arg1, f32 farg0);

f32 fn_80013480(s32 arg0, s32 arg1);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma scheduling 604
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma scheduling 604
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma scheduling 603
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma scheduling 604
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma scheduling 603
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma scheduling 604
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma scheduling 604
#pragma opt_store_scheduling off
#pragma scheduling 604
#pragma opt_store_scheduling off
extern "C" s32 fn_80013520(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma opt_store_scheduling reset
#pragma opt_store_scheduling reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset
M2C_UNK fn_800136A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK fn_80013708(s32 arg0, s32 arg1);

M2C_UNK fn_800137A0(s32 arg0);

#pragma push
#pragma scheduling off
void fn_8001382C(s32 arg0, s32 arg1);
#pragma pop

M2C_UNK fn_80013848(s32 arg0);

M2C_UNK fn_80013854(s32 arg0);

s32 fn_80013860(s32 arg0);

s32 fn_800138DC(s32 arg0);

void fn_800138F0(s32 arg0, s32 arg1);

s32 fn_80013970(void *arg0);

void fn_80013978(void *arg0, s32 arg1, f32 farg0);

#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
M2C_UNK fn_80013D00(s32,s32,f32);
#pragma cplusplus off
#pragma cplusplus off
#pragma push
#pragma push
#pragma push
#pragma push
#pragma push
#pragma push
#pragma push
#pragma push
#pragma push
#pragma opt_common_subs off
#pragma scheduling 7455
s32 fn_80013A44(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma scheduling reset
#pragma opt_common_subs reset
s32 fn_80013B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80013BF8(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus on
extern "C" void fn_80013C0C(s32 arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" void fn_80013C34(s32 arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_80013C5C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_80013C84(s32 arg0, s32 arg1);
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
M2C_UNK fn_80013D00(s32 arg0, s32 arg1, f32 farg0);
#pragma pop

f32 fn_80013D24(s32 arg0, s32 arg1);

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma fp_contract off
extern "C" void fn_80013DC4(void *arg0, s32 arg1, f32 farg0, f32 farg1);
#pragma pop
M2C_UNK fn_80013ECC(s32 arg0, f32 farg0);

s32 fn_80013F1C(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80013F94(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800140C0(s32 arg0, s32 arg1);

M2C_UNK fn_800140E4(s32 arg0, s32 arg1);

s32 fn_80014194(s32 arg0, s32 arg1);

void fn_800141A4(s32 arg0, s32 arg1);

void fn_800141C4(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800141E4(s32 arg0);

typedef struct ListNode214 {
    u8 pad[0x210];
    struct ListNode214 *prev;
    struct ListNode214 *next;
} ListNode214;

M2C_UNK fn_80014218(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80014264(s32 arg0, s32 arg1);
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus reset
void fn_800142F0(void *arg0);

#pragma cplusplus on
#pragma push
#pragma scheduling 750
#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma cplusplus on
#pragma push
#pragma scheduling 750
#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma cplusplus on
#pragma push
#pragma scheduling 750
#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes on
#pragma dont_inline on
#pragma opt_propagation off
extern "C" void fn_80014458(const void *arg0);
#pragma opt_propagation reset
#pragma pop
#pragma cplusplus reset
#pragma scheduling reset
#pragma pop
#pragma cplusplus reset
#pragma scheduling reset
#pragma pop
#pragma cplusplus reset
#pragma scheduling reset
#pragma pop
#pragma cplusplus reset

u32 fn_800145BC(char *arg0);

s32 fn_8001463C(void);

void fn_80014718(void);

M2C_UNK fn_800147A0();

void * fn_8001480C(void *arg0, s32 arg1);

void * fn_80014850(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);

#pragma global_optimizer off
void fn_800148F4(void *arg0,void *arg1);
#pragma global_optimizer reset
ListNode214 * fn_80014AC0(ListNode214 *arg0, s32 arg1);

void fn_80014B64(void);

#pragma dont_inline on
s32 fn_80014B68(void *arg0, s32 arg1, f32 farg0);
M2C_UNK fn_80014C50(void *arg0);

#pragma push
#pragma global_optimizer off
void fn_80014CDC(void *arg0);
#pragma pop
s32 fn_80014E60(void *ptr);

#pragma pop
void fn_80014F44(void *arg0);

#pragma push
#pragma global_optimizer on
void fn_80014FB4(void *arg0);
#pragma pop

u64 fn_800152F4(void *arg0);

s32 fn_80015330(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus on
#pragma opt_propagation off
extern "C" f32 fn_80015350(void *arg0, s32 arg1);
#pragma pop

void * fn_80015480(void *arg0);

void * fn_80015504(void *arg0, s32 arg1);

void fn_80015570(void);

void fn_80015574(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

s32 fn_80015868(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80015954(void *arg0);

void fn_8001595C(void);

#pragma push
#pragma dont_inline on
s32 fn_80015970(s32 a,s32 b);
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80015A54(void);

#pragma cplusplus on
extern "C" void fn_803B0F10(void);
extern "C" void fn_803AB6AC(s32);
extern "C" void fn_803AB704(s32);
extern "C" void fn_800BC71C(void);
extern "C" void fn_8035FCF4(u32);
extern "C" s32 fn_80015A9C(void);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

void fn_80015CE4(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];
extern "C" M2C_UNK fn_8000ECA8(const void *, ...);
extern "C" s32 fn_80015D0C(void);
#pragma cplusplus reset

void fn_80015D90(void);

void * fn_80015DA8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
extern "C" void * fn_80015E3C(void *arg0, s32 arg1);

#pragma cplusplus reset
void fn_80015F04(void *arg0);
#pragma dont_inline on
void fn_80016094(void *arg0);

void fn_800160A8(s32 arg0);

s32 fn_800160B0(void);

void fn_800160B8(s32 arg0);

s32 fn_800160C0(void);

s32 fn_800160C8(void);

void fn_800160D0(s32 arg0);

#pragma push
void * fn_800160D8(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline on
#pragma pop

void * fn_80016240(void *arg0, s32 arg1);

u8 * fn_800162C8(void *arg0);

void fn_80016300(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

s32 fn_800163AC(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_800163DC(void *arg0, s32 arg1);
s32 fn_800164CC(void *arg0);

void fn_80016508(void *arg0);

void fn_80016564(void *arg0);
#pragma dont_inline off

s32 fn_800165BC(void *arg0);

M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();
s32 fn_80017BB0(void);
#pragma cplusplus off
#pragma push
#pragma dont_inline on
#pragma optimization_level 3
#pragma global_optimizer off
void fn_80016608(void *arg0);
#pragma pop
s32 fn_80016904(void *arg0);

void fn_800169C8(void *arg0);

s32 fn_800169EC(void *arg0);

#pragma opt_store_scheduling off
#pragma cplusplus on
extern s32 lbl_8056FD38;
#pragma opt_store_scheduling on
extern "C" void fn_80016A00(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_store_scheduling reset

s32 fn_80016F4C(void);

#pragma push
#pragma dont_inline on
s32 fn_800171F8(s32 arg0);
#pragma dont_inline on

extern s32 lbl_8043B210[24];
extern void *lbl_8043B948[4];
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
extern "C" s32 fn_80016F70(void *arg0);
#pragma cplusplus off
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_lifetimes on

s32 fn_80017038(void *arg0);

#pragma pop

#pragma dont_inline on
s32 fn_80017184(void);
#pragma dont_inline off

#pragma push
#pragma dont_inline on
void fn_80017370(void);
#pragma pop

s32 fn_800173AC(void *arg0);

void fn_800173B4(void);

void fn_800173B8(void);

void fn_800173D4(void);

void fn_800173EC(void);

void fn_8001741C(void);

s32 fn_80017434(void);

void fn_8001743C(void);

s32 fn_8001745C(void);

s32 fn_80017464(void);

void fn_8001748C(s32 arg0);

void fn_800174CC(void);

void fn_800174E4(void);

#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
extern "C" M2C_UNK fn_800174FC(void *arg0, s32 arg1);
#pragma cplusplus off

#pragma dont_inline off

#pragma cplusplus on
extern "C" M2C_UNK fn_80367624();
extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;
extern "C" void * fn_800175B8(void *arg0, s32 arg1);

extern "C" void fn_80017668(void *arg0);
#pragma dont_inline on

#pragma cplusplus reset
void fn_800177A8(void);

void * fn_800177AC(void *arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_800177E8(void *arg0);
#pragma pop

void * fn_8001787C(s32 arg0);

void fn_80017BA8(s32 arg0);

s32 fn_80017BB0(void);

void fn_80017BB8(void);

void fn_80017C04(void);

s32 fn_80017C3C(void);

void fn_80017C44(void);

void * fn_80017C60(s32 arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_80017D64(void *arg0);

void fn_80017DB8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void fn_800180E4(void *arg0,char *arg1,s32 arg2);

#pragma cplusplus off
#pragma fp_contract off
void fn_800182E4(void *arg0);
#pragma fp_contract reset

#pragma pop

void fn_8001895C(void *arg0);

void fn_800189D0(void *arg0);

void fn_80018A4C(void *arg0, void *arg1);

s32 fn_80018AC8(void);

void fn_80018AD0(void *arg0);

void fn_80018B24(void *arg0);

#pragma cplusplus on
extern "C" void fn_80018B60(void *arg0);
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
f32 fn_80018CC0(f32 farg0, f32 farg1);

s32 fn_80018CE8(void *arg0, void *arg1, f32 farg0, f32 farg1);

s32 fn_80018DA0(s32 arg0, void *arg1);

M2C_UNK fn_80018F30(void);

void fn_8001906C(void *arg0,u8 arg1);

#pragma pop

M2C_UNK fn_80019290(void *arg0, s32 arg1, s32 arg2);

void fn_800192D8(void *arg0);

#pragma push
#pragma auto_inline off
void fn_80019320(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_80019338(void);
#pragma dont_inline off

#pragma global_optimizer off
#pragma opt_common_subs off
s32 fn_8001936C(void);
#pragma opt_common_subs reset
#pragma global_optimizer reset
s32 fn_800193A4(void);

s32 fn_800193C0(void);

s32 fn_800193F8(void);

s32 fn_8001941C(s32 arg0);

s32 fn_80019464(void);

s32 fn_800194AC(void);

s32 fn_800194D0(void);

s32 fn_800194F4(void);

#pragma dont_inline on
void fn_80019518(void);

s32 fn_8001952C(void);

void * fn_80019544(void *arg0);

void fn_800195F0(u32 *arg0);

void fn_80019614(u32 *arg0);

#pragma push
#pragma fp_contract off
void fn_80019774(u32 *arg0);
#pragma pop
void fn_80019A58(void *arg0);
#pragma global_optimizer reset
void fn_80019C60(void *arg0, void *arg1, u32 arg2);

void fn_80019D98(f32 farg0, f32 farg1);

void fn_80019F80(void);

#pragma dont_inline on
s32 fn_80019FB4(void);
#pragma dont_inline reset

#pragma dont_inline off
s32 fn_80019FEC(void);

s32 fn_8001A008(void);

void * fn_8001A024(void *arg0,f32 farg0);

void * fn_8001A104(void *arg0, s32 arg1);

void fn_8001A170(void *arg0);

void fn_8001A204(void *arg0);

#pragma push
#pragma global_optimizer off
void fn_8001A298(void *arg0);
#pragma pop
void fn_8001A32C(void *arg0, u32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" s32 fn_8001ED50(void *, u32);
#pragma cplusplus on
extern "C" void fn_8001A3EC(void *arg0, u32 arg1);
#pragma cplusplus reset
#pragma cplusplus reset
s32 fn_8001A470(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_8001A504(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

M2C_UNK fn_8001A768(void *arg0);

M2C_UNK fn_8001A7B0(void *arg0);

void fn_8001A7F8(void *arg0, f32 farg0);
#pragma dont_inline on

void fn_8001A974(void *arg0);

void fn_8001AAF0(void *arg0);

#pragma global_optimizer off
#pragma use_lmw_stmw on
s32 fn_8001AC78(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

s32 fn_8001AE30(void *arg0);

void fn_8001AEA4(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_8001AEB4(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_8001AF68(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_8001B01C(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8001B110(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8001B1D0(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_8001B290(void *arg0, s32 arg1);

s32 fn_8001B354(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8001B480(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

void fn_8001B53C(void *arg0, s32 arg1);

s32 fn_8001B544(void *arg0);

#pragma use_lmw_stmw on
void fn_8001B6A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

s32 fn_8001B764(s32 *arg0);

s32 fn_8001B7A4(s32 *arg0);

#pragma use_lmw_stmw on
s32 fn_8001B7E4(void *arg0,s32 arg1,s32 arg2,s8 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8001B8D0(void *arg0,s32 arg1,s32 arg2,s8 arg3);
#pragma use_lmw_stmw reset

void fn_8001B9B8(s32 arg0);

void fn_8001B9E0(void);

s32 fn_8001B9FC(void);

s32 fn_8001BA04(s32 arg0, s32 arg1);

s32 fn_8001BA24();

s32 fn_8001BA34(void);

void fn_8001BA3C(s32 arg0);

void fn_8001BA44(void);

void fn_8001BA78(s32 arg0);

s32 fn_8001BA80(void);

void fn_8001BA88(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8001BAA0(s32 arg0);

void fn_8001BAB4(void *arg0);

#pragma dont_inline on
void * fn_8001BAD4(void *arg0, s32 arg1);

M2C_UNK fn_8001BB14(s32 arg0);

#pragma dont_inline off

#pragma dont_inline on
void fn_8001BB1C(void);

#pragma cplusplus on
extern "C" s32 fn_8037D2CC(s32, s32, s32);
#pragma cplusplus on
extern "C" s32 fn_8037D2CC(s32,s32,s32);
extern "C" s32 fn_8001BB20(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus reset
void * fn_8001BDDC(void *arg0, s32 arg1);

M2C_UNK fn_8001BE48(void *arg0);

#pragma cplusplus on
extern "C" void fn_8001BFA0(void *arg0, DelObj4 *arg1, s32 arg2);

#pragma global_optimizer off
#pragma cplusplus off
void fn_8001C034(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

void fn_8001C25C(void *arg0);
#pragma global_optimizer reset

void fn_8001C2F8(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_8001C394(void *arg0, void *arg1, u32 arg2, void *arg3);
#pragma cplusplus reset

u32 fn_8001C524(void *arg0, void *arg1);

#pragma global_optimizer off
#pragma dont_inline on
void fn_8001C848(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on
void fn_8001CB5C(void *arg0, void *arg1, void *arg2, s32 arg3);
#pragma use_lmw_stmw reset

void fn_8001CD14(void *arg0, void *arg1, void *arg2, u32 arg3);

void fn_8001CDC8(void *arg0, void *arg1, void *arg2, u32 arg3);

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_8001CE78(void *arg0, void **arg1);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8001D034(void *arg0);
#pragma cplusplus reset
#pragma global_optimizer on
#pragma use_lmw_stmw off

void fn_8001D20C(void *arg0, Unk8001D20CEntry *arr, s32 lo, s32 hi);

void fn_8001D2AC(void *arg0, Unk8001D20CEntry *arr, u32 count);
#pragma dont_inline on

#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus on
#pragma scheduling 750
extern "C" void fn_8001D424(void *arg0);
#pragma scheduling reset
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer off
void fn_8001D834(void *arg0);
#pragma global_optimizer reset

#pragma dont_inline off

void fn_8001DA38(void *arg0);

void fn_80021AC0(void *);
void fn_8001DAFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5);
s32 fn_8001DA3C(void *arg0);

#pragma use_lmw_stmw on
void fn_8001DA7C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8001DAFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5);
#pragma use_lmw_stmw reset

s32 fn_8001DB90(void *arg0);

s32 fn_8001DBB4(void *arg0);

#pragma use_lmw_stmw on
void fn_8001DBD8(void *arg0, void *arg1, u32 arg2, s32 arg3, u32 arg4);

#pragma use_lmw_stmw on
void fn_8001DC68(void *arg0, s32 arg1, s32 arg2);

void fn_8001DD18(void *arg0, u32 arg1, s8 arg2);

void fn_80020A60(void *, s8, s8);
void fn_8001DE18(void *arg0, u32 arg1, s8 arg2);

#pragma global_optimizer off
s32 fn_8001DF18(s32 arg0);
#pragma global_optimizer reset

s32 fn_8001E0A4(s32 arg0, u32 arg1);

#pragma cplusplus off
M2C_UNK fn_8001E134(s32 arg0, u32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8001E134(s32 arg0, u32 arg1) {
    s32 flags;
    u32 x;

    if (arg0 != 0 && M2C_FIELD(arg0, u32 *, 0) == 0x41424441) {
        flags = M2C_FIELD(arg0, u16 *, 0xC);
        if (!(!ABDA_SWAP16(flags) & 0x100)) {
            x = M2C_FIELD(arg0, u32 *, 0x14);
            if (arg1 < ABDA_SWAP32(x)) {
                x = M2C_FIELD((u8 *) arg0 + (arg1 * 8), u32 *, 0x24);
                return ABDA_SWAP32(x);
            }
        }
    }
    return 0;
}

#pragma cplusplus off
u32 fn_8001E1B4(s32 arg0);
#pragma cplusplus reset
u32 fn_8001E1B4(s32 arg0) {
    u32 x;

    if (arg0 != 0 && M2C_FIELD(arg0, u32 *, 0) == 0x41424441) {
        x = M2C_FIELD(arg0, u32 *, 0x14);
        return ABDA_SWAP32(x);
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8001DF18(s32);
s32 fn_8001EADC(void *, s32, s32);
#pragma cplusplus off
void * fn_8001E1F0(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8001E1F0(void *arg0, s32 arg1) {
 s32 n, i, value;
 fn_8001BAB4(arg0);
 M2C_FIELD(arg0, void **, 4) = lbl_803E5148;
 M2C_FIELD(arg0, s32 *, 8) = fn_8001DF18(arg1);
 if (fn_8001E1B4(M2C_FIELD(arg0, s32 *, 8))) n = fn_8001E1B4(M2C_FIELD(arg0, s32 *, 8)); else n = 1;
 for (i = 0; i < n; ++i) {
 value = fn_8001E0A4(M2C_FIELD(arg0, s32 *, 8), i);
 M2C_FIELD(arg0, s32 *, 12) = value;
 M2C_FIELD(arg0, s32 *, 16) = 0;
M2C_FIELD(arg0, s32 *, 20) = 0;
M2C_FIELD(arg0, s32 *, 24) = 0;
M2C_FIELD(arg0, s32 *, 28) = 0;
M2C_FIELD(arg0, s32 *, 32) = 0;
M2C_FIELD(arg0, s32 *, 36) = 0;
M2C_FIELD(arg0, s32 *, 40) = 0;
M2C_FIELD(arg0, s32 *, 44) = 0;
M2C_FIELD(arg0, s32 *, 48) = 0;
M2C_FIELD(arg0, s32 *, 52) = 0;
 M2C_FIELD(arg0, s32 *, 56) = 1;
 M2C_FIELD(arg0, s32 *, 0) = 0;
 if (value) fn_8001EADC(arg0, 0, 0);
 }
 return arg0;
}

#pragma cplusplus off
void * fn_8001E2D0(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8001E2D0(void *arg0, s32 arg1) {
void fn_8001BB1C();
s32 fn_8001FDAC(void *,u32,s32);
s32 fn_8001EADC(void *,s32,s32);
extern s32 lbl_8056FDA0;
u32 i;
if(arg0) {
M2C_FIELD(arg0,void **,4)=lbl_803E5148;
fn_8001FDAC(arg0,0,1);
if(M2C_FIELD(arg0,s32 *,28)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,28),0);
if(M2C_FIELD(arg0,s32 *,32)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,32),0);
if(M2C_FIELD(arg0,s32 *,36)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,36),0);
if(M2C_FIELD(arg0,s32 *,40)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,40),0);
if(M2C_FIELD(arg0,s32 *,44)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,44),0);
for(i=0;i<fn_8001E1B4(M2C_FIELD(arg0,s32 *,8));i++) {
s32 p=fn_8001E0A4(M2C_FIELD(arg0,s32 *,8),i);
M2C_FIELD(arg0,s32 *,12)=p;
if(p) fn_8001EADC(arg0,0,1);
}
fn_8001BAD4(arg0,0);
if(arg1>0) fn_8001BB1C(arg0);
}
return arg0;
}

#pragma cplusplus off
void fn_8001E408(void *arg0, s32 *res, s32 index, s32 arg3);
#pragma cplusplus reset
void fn_8001E408(void *arg0, s32 *res, s32 index, s32 arg3) {
    typedef struct { u32 flags; u8 pad[0x18]; void **objs; s32 *types; s32 *extra; u8 pad2[4]; u8 *marks; u8 pad3[8]; s32 state; } ResSet;
    s32 fn_8000D760(s32);
    u32 fn_8037EF34(u32);
    void *fn_8035F4FC(void *, s32 *);
    void *fn_8035F900(void *, s32 *);
    void *fn_8036F634(void *, s32 *);
    void *fn_80370FFC(void *, s32 *, s32);
    void *fn_8036FBC0(void *, s32 *);
    void *fn_8035E644(void *, s32 *);
    void *fn_8035EFEC(void *, s32 *);
    void *fn_80369714(void *, s32 *, s32);
    void *fn_8036A04C(void *, s32 *);
    void *fn_8036E9F8(void *, s32 *);
    void *fn_8036F4F4(void *, s32 *);
    void *obj;
    ResSet *set = arg0;

    if (res != NULL && !(set->flags & 0x40000000)) {
        switch (fn_8037EF34(*res)) {
        case 0x484D444C:
        case 0x48425350:
            obj = (void *)fn_8000D760(0x98);
            if (obj != NULL) {
                obj = fn_8035F4FC(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484D444C;
            break;
        case 0x484D4F54:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8035F900(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484D4F54;
            break;
        case 0x484D5250:
            obj = (void *)fn_8000D760(0x150);
            if (obj != NULL) {
                obj = fn_8036F634(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484D5254;
            break;
        case 0x48544558:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_80370FFC(obj, res, arg3);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48544558;
            break;
        case 0x48535052:
            obj = (void *)fn_8000D760(0x80);
            if (obj != NULL) {
                obj = fn_8036FBC0(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48535052;
            break;
        case 0x4843414D:
            obj = (void *)fn_8000D760(0xF8);
            if (obj != NULL) {
                obj = fn_8035E644(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x4843414D;
            break;
        case 0x48434D54:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8035EFEC(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48434D54;
            break;
        case 0x484C4954:
            obj = (void *)fn_8000D760(0x98);
            if (obj != NULL) {
                obj = fn_80369714(obj, res, 2);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484C4954;
            break;
        case 0x484C4D54:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8036A04C(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484C4D54;
            break;
        case 0x48534352:
            obj = (void *)fn_8000D760(0x88);
            if (obj != NULL) {
                obj = fn_8036E9F8(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48534352;
            break;
        case 0x4853434D:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8036F4F4(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x4853434D;
            break;
        default:
            set->objs[index] = NULL;
            set->types[index] = 0;
            set->extra[index] = 0;
            break;
        }
        set->marks[index] = 0;
        if (M2C_FIELD(set->objs[index], u32 *, 4) & 0x40000000) {
            set->flags |= 0x40000000;
            set->state = 4;
        }
    }
}

#pragma cplusplus off
void fn_8001E80C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8001E80C(void *arg0, s32 arg1) {
    void *obj;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        obj = M2C_FIELD(arg0, void ***, 0x1C)[arg1];
        if (obj != NULL && !(M2C_FIELD(arg0, u8 **, 0x2C)[arg1] & 1)) {
            switch (M2C_FIELD(arg0, s32 **, 0x20)[arg1]) {
            case 0x484D444C:
            case 0x48425350:
                CallVTask03(obj);
                break;
            case 0x484D4F54:
                CallVTask03(obj);
                break;
            case 0x484D5254:
                CallVTask03(obj);
                break;
            case 0x48544558:
                CallVTask03(obj);
                break;
            case 0x48535052:
                CallVTask03(obj);
                break;
            case 0x4843414D:
                CallVTask03(obj);
                break;
            case 0x48434D54:
                CallVTask03(obj);
                break;
            case 0x484C4954:
                CallVTask03(obj);
                break;
            case 0x484C4D54:
                CallVTask03(obj);
                break;
            case 0x48534352:
                CallVTask03(obj);
                break;
            case 0x4853434D:
                CallVTask03(obj);
                break;
            }
        }
    }
    M2C_FIELD(arg0, void ***, 0x1C)[arg1] = NULL;
    M2C_FIELD(arg0, s32 **, 0x20)[arg1] = 0;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_8001EA6C(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_8001EA6C(void *arg0, u32 arg1) {
    s32 fn_8001E0A4();
    u32 fn_8001E1B4(s32);

    if (arg1 < fn_8001E1B4(M2C_FIELD(arg0, s32 *, 0x8))) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = fn_8001E0A4(M2C_FIELD(arg0, s32 *, 0x8), arg1);
        return 1;
    }
    return 0;
}

#pragma global_optimizer on
#pragma cplusplus off
s32 fn_8001EADC(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
s32 fn_8001EADC(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_8001ED8C(void *,u32,s32);
u32 a,b,c;
f32 d,e,f,g;
u32 h,i;
f32 j;
u32 k,l,m,n;
s32 offset; u32 index; void *p; u32 swapped; f32 *q; u32 swapped0;
if((u32)arg1<fn_8001E1B4(M2C_FIELD(arg0,s32*,8))) {
p=M2C_FIELD(arg0,void**,0xC); a=M2C_FIELD(p,u32*,0); M2C_FIELD(p,u32*,0)=__lwbrx(&a,0);
p=M2C_FIELD(arg0,void**,0xC); b=M2C_FIELD(p,u32*,4); M2C_FIELD(p,u32*,4)=__lwbrx(&b,0);
p=M2C_FIELD(arg0,void**,0xC); c=M2C_FIELD(p,u32*,8); M2C_FIELD(p,u32*,8)=__lwbrx(&c,0);
q=M2C_FIELD(arg0,f32**,0xC); d=M2C_FIELD(q,f32*,12); swapped0=__lwbrx(&d,0); M2C_FIELD(q,u32*,12)=swapped0;
q=M2C_FIELD(arg0,f32**,0xC); e=M2C_FIELD(q,f32*,16); swapped=__lwbrx(&e,0); M2C_FIELD(q,u32*,16)=swapped;
q=M2C_FIELD(arg0,f32**,0xC); f=M2C_FIELD(q,f32*,20); swapped=__lwbrx(&f,0); M2C_FIELD(q,u32*,20)=swapped;
q=M2C_FIELD(arg0,f32**,0xC); g=M2C_FIELD(q,f32*,24); M2C_FIELD(q,u32*,24)=__lwbrx(&g,0);
if(!arg2) {
p=M2C_FIELD(arg0,void**,0xC); h=M2C_FIELD(p,u32*,0x1C); M2C_FIELD(p,u32*,0x1C)=__lwbrx(&h,0);
p=M2C_FIELD(arg0,void**,0xC); i=M2C_FIELD(p,u32*,0x24); M2C_FIELD(p,u32*,0x24)=__lwbrx(&i,0);
}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xC),void**,0x20)) {
for(index=0,offset=0;index<M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,0x1C);offset+=4,index++) {
p=M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0xC),void**,0x20)+offset,void**,0); j=M2C_FIELD(p,f32*,0); M2C_FIELD(p,u32*,0)=__lwbrx(&j,0);
p=M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0xC),void**,0x20)+offset,void**,0); k=M2C_FIELD(p,u32*,4); M2C_FIELD(p,u32*,4)=__lwbrx(&k,0);
p=M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0xC),void**,0x20)+offset,void**,0); l=M2C_FIELD(p,u32*,8); M2C_FIELD(p,u32*,8)=__lwbrx(&l,0);
}
}
for(index=0;index<M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,0x24);index++) fn_8001ED8C(arg0,index,arg2);
if(arg2) {
p=M2C_FIELD(arg0,void**,0xC); m=M2C_FIELD(p,u32*,0x1C); M2C_FIELD(p,u32*,0x1C)=__lwbrx(&m,0);
p=M2C_FIELD(arg0,void**,0xC); n=M2C_FIELD(p,u32*,0x24); M2C_FIELD(p,u32*,0x24)=__lwbrx(&n,0);
}
return 1;
}
return 0;
}
#pragma cplusplus off
s32 fn_8001ED08(void *arg0);
#pragma cplusplus reset
s32 fn_8001ED08(void *arg0) {
    s32 fn_8001E0A4();
    return fn_8001E0A4(M2C_FIELD(arg0, s32 *, 8)) != 0;
}

#pragma cplusplus off
u32 fn_8001ED38(void *arg0);
#pragma cplusplus reset
u32 fn_8001ED38(void *arg0) {
    u32 fn_8001E1B4(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x8);
    if (temp != 0) {
        return fn_8001E1B4(temp);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_8001ED50(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_8001ED50(void *arg0, u32 arg1) {
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0xC);
    if (arg1 < M2C_FIELD(temp_r6, u32 *, 0x24)) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(temp_r6, s32 **, 0x28)[arg1];
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8001ED8C(void *arg0, u32 arg1, s32 arg2) {
    s32 fn_8001F148(void *, u32, u32, s32);
    u32 i;
    void *rec;

    if (arg1 < M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u32 *, 0x24)) {
        {
            u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 4);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 4) = SwapU32p_8004747C(&t);
        }
        {
            f32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], f32 *, 8);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 8) = SwapU32p_8004747C(&t);
        }
        {
            f32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], f32 *, 0xC);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0xC) = SwapU32p_8004747C(&t);
        }
        {
            f32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], f32 *, 0x10);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x10) = SwapU32p_8004747C(&t);
        }
        {
            f32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], f32 *, 0x14);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x14) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x18);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x18) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x1C);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x1C) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x20);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x20) = SwapU32p_8004747C(&t);
        }
        {
            u32 *p = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u32 ***, 0x28)[arg1];
            u32 t = p[9];
            p[9] = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x28);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x28) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x2C);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x2C) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x38);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x38) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x3C);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x3C) = SwapU32p_8004747C(&t);
        }
        if (arg2 == 0) {
            {
                u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x40);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x40) = SwapU32p_8004747C(&t);
            }
            {
                u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x30);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x30) = SwapU32p_8004747C(&t);
            }
        }
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x34) != 0) {
            for (i = 0; i < M2C_FIELD(rec = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x30); i++) {
                {
                    u32 *p = M2C_FIELD(rec, u32 ***, 0x34)[i];
                    u32 t = p[0];
                    p[0] = SwapU32p_8004747C(&t);
                }
                {
                    u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x34)[i], u32 *, 4);
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x34)[i], u32 *, 4) = SwapU32p_8004747C(&t);
                }
                {
                    u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x34)[i], u32 *, 8);
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x34)[i], u32 *, 8) = SwapU32p_8004747C(&t);
                }
            }
        }
        for (i = 0; i < M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x40); i++) {
            fn_8001F148(arg0, arg1, i, arg2);
        }
        if (arg2 != 0) {
            {
                u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x40);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x40) = SwapU32p_8004747C(&t);
            }
            {
                u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x30);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u32 *, 0x30) = SwapU32p_8004747C(&t);
            }
        }
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_8001F110(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_8001F110(void *arg0, u32 arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x10);
    if (arg1 < M2C_FIELD(temp_r5, u32 *, 0x40)) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(temp_r5, s32 **, 0x44)[arg1];
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8001F974(void *, s32, s32, u32, s32);
#pragma push
#pragma scheduling 750
extern "C" s32 fn_8001F148(void *arg0, u32 arg1, u32 arg2, s32 arg3) {
    u32 a, b, c;
    f32 d, e, f, g, h, i, j, k, l, m, n, o, qq, rr;
    u32 s, t;
    f32 u, v, w;
    u32 x, y, z, aa, bb, cc;
    f32 dd, ee, ff, gg;
    u32 hh, ii, jj, kk, ll, mm, nn;
    u32 index;
    u32 swapped;
    u32 w0, w1, w2, w3;
    void *obj;
    u8 *p;

    obj = M2C_FIELD(arg0, void **, 0xC);
    obj = M2C_FIELD(obj, void ***, 0x28)[arg1];
    if (arg2 < M2C_FIELD(obj, u32 *, 0x40)) {
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        a = *(u32 *)(p + 0); *(u32 *)(p + 0) = __lwbrx(&a, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        b = *(u32 *)(p + 4); *(u32 *)(p + 4) = __lwbrx(&b, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        c = *(u32 *)(p + 8); *(u32 *)(p + 8) = __lwbrx(&c, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        d = *(f32 *)(p + 0xC); swapped = __lwbrx(&d, 0); *(u32 *)(p + 0xC) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        e = *(f32 *)(p + 0x10); swapped = __lwbrx(&e, 0); *(u32 *)(p + 0x10) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        f = *(f32 *)(p + 0x14); swapped = __lwbrx(&f, 0); *(u32 *)(p + 0x14) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        g = *(f32 *)(p + 0x18); swapped = __lwbrx(&g, 0); *(u32 *)(p + 0x18) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        h = *(f32 *)(p + 0x1C); w0 = __lwbrx(&h, 0); *(u32 *)(p + 0x1C) = w0;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        i = *(f32 *)(p + 0x20); swapped = __lwbrx(&i, 0); *(u32 *)(p + 0x20) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        j = *(f32 *)(p + 0x24); w1 = __lwbrx(&j, 0); *(u32 *)(p + 0x24) = w1;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        k = *(f32 *)(p + 0x28); swapped = __lwbrx(&k, 0); *(u32 *)(p + 0x28) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        l = *(f32 *)(p + 0x2C); swapped = __lwbrx(&l, 0); *(u32 *)(p + 0x2C) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        m = *(f32 *)(p + 0x30); swapped = __lwbrx(&m, 0); *(u32 *)(p + 0x30) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        n = *(f32 *)(p + 0x34); swapped = __lwbrx(&n, 0); *(u32 *)(p + 0x34) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        o = *(f32 *)(p + 0x38); w2 = __lwbrx(&o, 0); *(u32 *)(p + 0x38) = w2;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        qq = *(f32 *)(p + 0x3C); swapped = __lwbrx(&qq, 0); *(u32 *)(p + 0x3C) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        rr = *(f32 *)(p + 0x40); swapped = __lwbrx(&rr, 0); *(u32 *)(p + 0x40) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        s = *(u32 *)(p + 0x44); *(u32 *)(p + 0x44) = __lwbrx(&s, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        t = *(u32 *)(p + 0x48); *(u32 *)(p + 0x48) = __lwbrx(&t, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        u = *(f32 *)(p + 0x4C); w3 = __lwbrx(&u, 0); *(u32 *)(p + 0x4C) = w3;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        v = *(f32 *)(p + 0x50); swapped = __lwbrx(&v, 0); *(u32 *)(p + 0x50) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        w = *(f32 *)(p + 0x54); swapped = __lwbrx(&w, 0); *(u32 *)(p + 0x54) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        x = *(u32 *)(p + 0x58); *(u32 *)(p + 0x58) = __lwbrx(&x, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        y = *(u32 *)(p + 0x5C); *(u32 *)(p + 0x5C) = __lwbrx(&y, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        z = *(u32 *)(p + 0x60); *(u32 *)(p + 0x60) = __lwbrx(&z, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        aa = *(u32 *)(p + 0x64); *(u32 *)(p + 0x64) = __lwbrx(&aa, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        bb = *(u32 *)(p + 0x68); *(u32 *)(p + 0x68) = __lwbrx(&bb, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        cc = *(u32 *)(p + 0x6C); *(u32 *)(p + 0x6C) = __lwbrx(&cc, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        dd = *(f32 *)(p + 0x70); swapped = __lwbrx(&dd, 0); *(u32 *)(p + 0x70) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        ee = *(f32 *)(p + 0x74); swapped = __lwbrx(&ee, 0); *(u32 *)(p + 0x74) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        ff = *(f32 *)(p + 0x78); swapped = __lwbrx(&ff, 0); *(u32 *)(p + 0x78) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        gg = *(f32 *)(p + 0x7C); swapped = __lwbrx(&gg, 0); *(u32 *)(p + 0x7C) = swapped;
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        hh = *(u32 *)(p + 0x80); *(u32 *)(p + 0x80) = __lwbrx(&hh, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        ii = *(u32 *)(p + 0xA4); *(u32 *)(p + 0xA4) = __lwbrx(&ii, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        jj = *(u32 *)(p + 0xA8); *(u32 *)(p + 0xA8) = __lwbrx(&jj, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        kk = *(u32 *)(p + 0xAC); *(u32 *)(p + 0xAC) = __lwbrx(&kk, 0);
        p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
        ll = *(u32 *)(p + 0xB0); *(u32 *)(p + 0xB0) = __lwbrx(&ll, 0);

        if (arg3 == 0) {
            p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
            mm = *(u32 *)(p + 0xB4); *(u32 *)(p + 0xB4) = __lwbrx(&mm, 0);
        }

        for (index = 0; index < M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2], u32 *, 0xB4); index++) {
            fn_8001F974(arg0, arg1, arg2, index, arg3);
        }

        if (arg3 != 0) {
            p = (u8 *)M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], void ***, 0x44)[arg2];
            nn = *(u32 *)(p + 0xB4); *(u32 *)(p + 0xB4) = __lwbrx(&nn, 0);
        }
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_8001F808(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8001F808(void *arg0, s32 arg1) {
    void *obj;
    void **tbl;
    void *ret = NULL;
    u32 i;

    if (arg1 == -1) {
        arg1 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xB8), s32 *, 4);
    }
    obj = M2C_FIELD(arg0, void **, 0x14);
    for (i = 0; i < M2C_FIELD(obj, u32 *, 0xB4); i++) {
        tbl = M2C_FIELD(obj, void ***, 0xB8);
        if (arg1 == M2C_FIELD(tbl[i], s32 *, 4)) {
            ret = tbl[i];
            break;
        }
    }
    return (s32) ret;
}

#pragma cplusplus off
s32 fn_8001F874(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_8001F874(void *arg0, u32 arg1) {
    void *obj;
    void **tbl;
    s32 ret = 0;
    u32 i;

    if (arg1 == 0xFFFFFFFF) {
        arg1 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xB8), u32 *, 4);
    }
    obj = M2C_FIELD(arg0, void **, 0x14);
    for (i = 0; i < M2C_FIELD(obj, u32 *, 0xB4); i++) {
        tbl = M2C_FIELD(obj, void ***, 0xB8);
        if (arg1 == M2C_FIELD(tbl[i], u32 *, 4)) {
            ret = M2C_FIELD(tbl[i], s32 *, 0x14);
            break;
        }
    }
    return ret;
}

#pragma cplusplus off
s32 fn_8001F8E8(void *arg0, u32 arg1, u32 arg2);
#pragma cplusplus reset
s32 fn_8001F8E8(void *arg0, u32 arg1, u32 arg2) {
    void *obj;
    void **tbl;
    u32 i;
    void *entry;

    if (arg1 == 0xFFFFFFFF) {
        arg1 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xB8), u32 *, 4);
    }
    obj = M2C_FIELD(arg0, void **, 0x14);
    for (i = 0; i < M2C_FIELD(obj, u32 *, 0xB4); i++) {
        tbl = M2C_FIELD(obj, void ***, 0xB8);
        if (arg1 == M2C_FIELD(tbl[i], u32 *, 4)) {
            entry = tbl[i];
            if (arg2 < M2C_FIELD(entry, u32 *, 0x14)) {
                M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(entry, s32 **, 0x18)[arg2];
                return 1;
            }
            break;
        }
    }
    return 0;
}

#pragma push
#pragma cplusplus on
extern "C" s32 fn_8001F974(void *arg0,s32 arg1,s32 arg2,u32 arg3,s32 arg4) {
 u32 a,b,c,d,e,f,g,h,i; f32 j,k; u32 l,m;
 u32 n; void *obj; void *q; void *p;
 obj=M2C_FIELD(arg0,void**,0xC);
 obj=M2C_FIELD(obj,void***,0x28)[arg1];
 obj=M2C_FIELD(obj,void***,0x44)[arg2];
 if(arg3<M2C_FIELD(obj,u32*,0xB4)) {
 p=M2C_FIELD(obj,void***,0xB8)[arg3];
 a=M2C_FIELD(p,u32*,0); M2C_FIELD(p,u32*,0)=__lwbrx(&a,0);
 b=M2C_FIELD(p,u32*,4); M2C_FIELD(p,u32*,4)=__lwbrx(&b,0);
 c=M2C_FIELD(p,u32*,8); M2C_FIELD(p,u32*,8)=__lwbrx(&c,0);
 d=M2C_FIELD(p,u32*,12); M2C_FIELD(p,u32*,12)=__lwbrx(&d,0);
 e=M2C_FIELD(p,u32*,16); M2C_FIELD(p,u32*,16)=__lwbrx(&e,0);
 if(!arg4) { f=M2C_FIELD(p,u32*,20); M2C_FIELD(p,u32*,20)=__lwbrx(&f,0); }
 if(!M2C_FIELD(p,u32*,20)) return 1;
 for(n=0;n<M2C_FIELD(p,u32*,20);n++) {
 q=M2C_FIELD(p,void***,24)[n]; g=M2C_FIELD(q,u32*,0); M2C_FIELD(q,u32*,0)=__lwbrx(&g,0);
 q=M2C_FIELD(p,void***,24)[n]; h=M2C_FIELD(q,u32*,4); M2C_FIELD(q,u32*,4)=__lwbrx(&h,0);
 q=M2C_FIELD(p,void***,24)[n]; i=M2C_FIELD(q,u32*,8); M2C_FIELD(q,u32*,8)=__lwbrx(&i,0);
 q=M2C_FIELD(p,void***,24)[n]; j=M2C_FIELD(q,f32*,12); M2C_FIELD(q,u32*,12)=__lwbrx(&j,0);
 q=M2C_FIELD(p,void***,24)[n]; k=M2C_FIELD(q,f32*,16); M2C_FIELD(q,u32*,16)=__lwbrx(&k,0);
 q=M2C_FIELD(p,void***,24)[n]; l=M2C_FIELD(q,u32*,20); M2C_FIELD(q,u32*,20)=__lwbrx(&l,0);
 }
 if(arg4) { m=M2C_FIELD(p,volatile u32*,20); M2C_FIELD(p,u32*,20)=__lwbrx(&m,0); }
 return 1;
 } return 0;
}
#pragma pop
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8001FB40(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8001FB40(void *arg0, void *arg1, s32 arg2) {
void *fn_80023BB0(void *);
s32 fn_80023D54(void *, u32);
s32 fn_80023DD8(void *, u32);
u32 fn_80023E70(void *);
s32 fn_8037D2CC(s32,s32,s32);
void *fn_8037EEDC(void *,s32,u32);
extern s32 lbl_8056FDA0;
u32 count;
void *data;
u32 size;
s32 off;
u32 i;
s32 item;
M2C_FIELD(arg0,u32*,0)&=~0x40000000;
M2C_FIELD(arg0,s32*,0x38)=1;
if(arg1==0) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
M2C_FIELD(arg0,s32*,0x38)=2;
} else {
data=fn_80023BB0(arg1);
count=fn_80023E70(data);
if(M2C_FIELD(arg0,s32*,0x1C)==0) {
size=count*4;
if((M2C_FIELD(arg0,s32*,0x1C)=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)M2C_FIELD(arg0,s32*,0x1C),0,size);
else { M2C_FIELD(arg0,u32*,0)|=0x40000000; M2C_FIELD(arg0,s32*,0x38)=8; }
if((M2C_FIELD(arg0,s32*,0x20)=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)M2C_FIELD(arg0,s32*,0x20),0,size);
else { M2C_FIELD(arg0,u32*,0)|=0x40000000; M2C_FIELD(arg0,s32*,0x38)=8; }
if((M2C_FIELD(arg0,s32*,0x24)=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)M2C_FIELD(arg0,s32*,0x24),0,size);
else { M2C_FIELD(arg0,u32*,0)|=0x40000000; M2C_FIELD(arg0,s32*,0x38)=8; }
if((M2C_FIELD(arg0,s32*,0x28)=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)M2C_FIELD(arg0,s32*,0x28),0xFF,size);
else { M2C_FIELD(arg0,u32*,0)|=0x40000000; M2C_FIELD(arg0,s32*,0x38)=8; }
if((M2C_FIELD(arg0,s32*,0x2C)=fn_8037D2CC(lbl_8056FDA0,count,0))!=0) fn_8037EEDC((void*)M2C_FIELD(arg0,s32*,0x2C),0,count);
else { M2C_FIELD(arg0,u32*,0)|=0x40000000; M2C_FIELD(arg0,s32*,0x38)=8; }
M2C_FIELD(arg0,u32*,0x30)=count;
}
M2C_FIELD(arg0,s32*,0x34)++;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
for(i=0,off=0;i<count;off+=4,i++) {
if(*(s32*)(M2C_FIELD(arg0,u8**,0x1C)+off)==0) {
item=fn_80023D54(data,i);
*(s32*)(M2C_FIELD(arg0,u8**,0x28)+off)=fn_80023DD8(data,i);
if(item!=0) {
*(s32*)(M2C_FIELD(arg0,u8**,0x24)+off)=M2C_FIELD(arg0,s32*,0x34);
{
#pragma cplusplus on
struct HandlerVt {
u8 pad[4];
virtual void v00() = 0;
virtual void v01(s32, u32, s32) = 0;
};
((HandlerVt *)arg0)->v01(item,i,arg2);
#pragma cplusplus reset
}
}
}
}
}
return M2C_FIELD(arg0,s32*,0x34);
}
return 0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 fn_8001FDAC(void *arg0, u32 arg1, s32 arg2) {
    u32 i;
    u32 *entries;
    if (arg2 != 0) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x30); i++)
            ((VBase4Idx *)arg0)->v02(i);
    } else {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x30); i++) {
            entries = M2C_FIELD(arg0, u32 **, 0x24);
            if (entries != NULL && arg1 == entries[i])
                ((VBase4Idx *)arg0)->v02(i);
        }
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus off
void * fn_8001FE80(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8001FE80(void *arg0, s32 arg1) {
    if (arg1 == 0xFFFFFFFF) {
        return NULL;
    }
    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return NULL;
    }
    return M2C_FIELD(arg0, void ***, 0x1C)[arg1];
}

#pragma cplusplus off
void fn_8001FEB8(void *arg0);
#pragma cplusplus reset
void fn_8001FEB8(void *arg0) {
    M2C_UNK fn_8001E134();
    fn_8001E134(M2C_FIELD(arg0, s32 *, 8));
}

#pragma cplusplus on
extern "C" s32 fn_8001FEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg2 != -1 && !(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x30); i++) {
            if (arg2 == M2C_FIELD(arg0, s32 **, 0x28)[i]) {
                ((VBase4Set *) arg0)->v02(i);
                ((VBase4Set *) arg0)->v01(arg1, i, arg3);
                result = 1;
                break;
            }
        }
    }
    return result;
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_8001FFA0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg3 != -1 && !(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x30); i++) {
            if (arg3 == M2C_FIELD(arg0, s32 **, 0x28)[i]) {
                ((VBase4Idx *) arg0)->v02(i);
                M2C_FIELD(arg0, s32 **, 0x1C)[i] = arg1;
                M2C_FIELD(arg0, s32 **, 0x20)[i] = arg2;
                if (arg4 == 0) {
                    M2C_FIELD(arg0, u8 **, 0x2C)[i] |= 1;
                }
                result = 1;
            }
        }
    }
    return result;
}

#pragma cplusplus off
s32 fn_80020070(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80020070(void *arg0, void *arg1) {
u32 i,v;
switch(M2C_FIELD(arg1,s32*,0x80)){
case 0:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x94));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x98)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x9C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0xA0)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 4:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 5:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 6:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 7:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 8:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 9:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
default:
goto fail;
}
return 1;
fail:
return 0;
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_80020690(void *arg0);
#pragma cplusplus reset
s32 fn_80020690(void *arg0) {
s32 fn_803718D8(void *);
u32 i;
for(i=0;i<M2C_FIELD(arg0,u32 *,0x30);i++) {
switch(M2C_FIELD(arg0,u32 **,0x20)[i]) {
case 0x484d444c:
case 0x48425350:
if(M2C_FIELD(M2C_FIELD(arg0,void ***,0x1c)[i],s32 *,0x90)==0) return 0;
break;
case 0x48544558:
if(fn_803718D8(M2C_FIELD(arg0,void ***,0x1c)[i])==0) return 0;
break;
}
}
return 1;
}

#pragma cplusplus off
void * fn_80020754(void *arg0,void *arg1,void *arg2,void *arg3);
#pragma cplusplus reset
void *fn_80020754(void *arg0,void *arg1,void *arg2,void *arg3) {
void fn_8001BAB4(void*);
void fn_80020A60(void*,s8,s8);
void fn_800210EC();
M2C_UNK fn_8039E28C();
f32 fn_8039E128(f32); f64 fn_802240F0(f64);
extern u8 lbl_803E5160[];
extern const f32 lbl_80570FB0,lbl_80570FB4,lbl_80570FB8;
void *data; void *p; s32 a,b; f32 value;
fn_8001BAB4(arg0);
M2C_FIELD(arg0,void**,4)=lbl_803E5160;
M2C_FIELD(arg0,s32*,0)=0;
M2C_FIELD(arg0,void**,0xb8)=arg1;
M2C_FIELD(arg0,void**,0xbc)=arg2;
p=M2C_FIELD(arg1,void**,0x60);
M2C_FIELD(arg0,void**,0xc0)=p;
M2C_FIELD(arg0,void**,0x94)=M2C_FIELD(p,void**,0x14);
M2C_FIELD(arg0,f32*,0xac)=lbl_80570FB0;
M2C_FIELD(arg0,s16*,0xd8)=-1;
M2C_FIELD(arg0,s32*,0xc8)=0;
fn_8039E28C((u8*)arg0+8);
M2C_FIELD(arg0,s32*,0xcc)=0;
M2C_FIELD(arg0,s32*,0xd0)=0;
M2C_FIELD(arg0,s32*,0xd4)=0;
M2C_FIELD(arg0,s32*,0xb4)=M2C_FIELD(arg3,s32*,8);
M2C_FIELD(arg0,s16*,0xda)=4;
b=M2C_FIELD(arg3,s32*,4); a=M2C_FIELD(arg3,s32*,0);
M2C_FIELD(arg0,s16*,0x90)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x5c)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x64)=M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32*,0x80);
M2C_FIELD(arg0,void**,0x68)=(u8*)M2C_FIELD(arg0,void**,0x94)+0x84;
M2C_FIELD(arg0,f32*,0x44)=lbl_80570FB4;
M2C_FIELD(arg0,f32*,0x38)=lbl_80570FB4;
M2C_FIELD(arg0,f32*,0x3c)=lbl_80570FB4;
M2C_FIELD(arg0,f32*,0x40)=lbl_80570FB4;
M2C_FIELD(arg0,s32*,0x6c)=0; M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,f32*,0x74)=lbl_80570FB0; M2C_FIELD(arg0,f32*,0x78)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x7c)=lbl_80570FB4; M2C_FIELD(arg0,f32*,0x80)=lbl_80570FB4;
M2C_FIELD(arg0,s32*,0x84)=-1;
M2C_FIELD(arg0,f32*,0x54)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x48)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x4c)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x50)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x88)=lbl_80570FB4;
M2C_FIELD(arg0,s16*,0x8c)=a; M2C_FIELD(arg0,s16*,0x8e)=b;
data=M2C_FIELD(M2C_FIELD(arg0,void**,0xc0),void**,0x14);
if(M2C_FIELD(data,f32*,0xc)<lbl_80570FB0) M2C_FIELD(arg0,f32*,0xc4)=lbl_80570FB8;
else if(M2C_FIELD(data,f32*,0x10)<lbl_80570FB0) M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(data,f32*,0xc);
else {
if(fn_8039E128(lbl_80570FB4+(M2C_FIELD(data,f32*,0x10)-M2C_FIELD(data,f32*,0xc)))<lbl_80570FB0)
value=-(f32)fn_802240F0(-fn_8039E128(lbl_80570FB4+(M2C_FIELD(data,f32*,0x10)-M2C_FIELD(data,f32*,0xc))));
else value=(f32)fn_802240F0(fn_8039E128(lbl_80570FB4+(M2C_FIELD(data,f32*,0x10)-M2C_FIELD(data,f32*,0xc))));
M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(data,f32*,0xc)+value;
}
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,s32*,0x9c)=0;
M2C_FIELD(arg0,s32*,0xa0)=0;
M2C_FIELD(arg0,s32*,0xa4)=0;
M2C_FIELD(arg0,s32*,0xa8)=0;
M2C_FIELD(arg0,f32*,0xb0)=lbl_80570FB0;
fn_80020A60(arg0,(s8)M2C_FIELD(arg3,u8*,0xc),(s8)M2C_FIELD(arg3,u8*,0xd));
fn_800210EC(arg0,M2C_FIELD(arg3,s32*,0),M2C_FIELD(arg3,s32*,4));
return arg0;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void * fn_80020964(void *arg0,s32 arg1);
#pragma cplusplus reset
void *fn_80020964(void *arg0,s32 arg1) {
void fn_800211C4(void *);
void fn_80020C60(void *);
void fn_80020F0C(void *);
void fn_8001BB1C();
extern u8 lbl_803E5160[];
extern s32 lbl_8056FDA0;
if(arg0) {
M2C_FIELD(arg0,void **,4)=lbl_803E5160;
fn_800211C4(arg0);
if(M2C_FIELD(arg0,s32 *,0xD0)) {fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xD0),0);M2C_FIELD(arg0,s32 *,0xD0)=0;}
if(M2C_FIELD(arg0,s32 *,0xCC)) {fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xCC),0);M2C_FIELD(arg0,s32 *,0xCC)=0;}
if(M2C_FIELD(arg0,s32 *,0xD4)) {fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xD4),0);M2C_FIELD(arg0,s32 *,0xD4)=0;}
switch(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),s32 *,0x80)) {
case 0:fn_80020C60(arg0);break;
case 4:fn_80020F0C(arg0);break;
}
fn_8001BAD4(arg0,0);
if(arg1>0)fn_8001BB1C(arg0);
}return arg0;
}
#pragma pop

#pragma cplusplus off
void fn_80020A60(void *arg0, s8 arg1, s8 arg2);
#pragma cplusplus reset
void fn_80020A60(void *arg0, s8 arg1, s8 arg2) {
    void fn_80020AB4(void *, s8, s8);
    void fn_80020D7C(void *, s8);
    void fn_80020FC8(void *, s8);

    switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x80)) {
    case 0:
        fn_80020AB4(arg0, arg1, arg2);
        break;
    case 4:
        fn_80020D7C(arg0, arg2);
        break;
    case 8:
        fn_80020FC8(arg0, arg2);
        break;
    case 7:
        M2C_FIELD(arg0, s32 *, 0x84) = -1;
        break;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_80020AB4(void *arg0,s8 arg1,s8 arg2);
#pragma cplusplus reset
void fn_80020AB4(void *arg0,s8 arg1,s8 arg2) {
void fn_80354900(u64);
void fn_80020C60(void *);
void *fn_8036A918(void *,void *,void *);
s32 offset,i;
void *first=0;
void *second=0;
u32 flag;
void *data;
void *obj;
fn_80020C60(arg0);
data=M2C_FIELD(arg0,void**,0x94);
flag=ABDA_SWAP32(M2C_FIELD(data,u32*,0x84));
if(flag) first=fn_8001FE80(M2C_FIELD(arg0,void**,0xC0),ABDA_SWAP32(*M2C_FIELD(data,u32***,0x88)[arg1]));
data=M2C_FIELD(arg0,void**,0x94);
flag=ABDA_SWAP32(M2C_FIELD(data,u32*,0x9C));
if(flag) second=fn_8001FE80(M2C_FIELD(arg0,void**,0xC0),ABDA_SWAP32(*M2C_FIELD(data,u32***,0xA0)[arg2]));
if(first) {
while(!M2C_FIELD(first,s32*,0x90)) fn_80354900((*(u32*)0x800000F8/4)/1000000);
}
if(second) {
i=0;offset=0;
while(i<M2C_FIELD(second,s32*,0x3C)){
while(M2C_FIELD((u8*)offset+(u32)M2C_FIELD(second,void**,0x44),s32*,0)==0) fn_80354900((*(u32*)0x800000F8/4)/1000000);
offset+=4;i++;
}
}
if(!M2C_FIELD(arg0,void**,0x58)){
obj=(void*)fn_8000D760(0x150);
if(obj)obj=fn_8036A918(obj,first,second);
M2C_FIELD(arg0,void**,0x58)=obj;
}
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_80020C60(void *arg0) {
    Obj *child = M2C_FIELD(arg0, Obj **, 0x58);

    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
}

#pragma cplusplus on
extern "C" void fn_80020CB0(void *arg0) {
    u8 fn_803634A0(void *, u16);
    void fn_8036B730(void *);
    void fn_8036B788(void *);
    void fn_8036B7F8(void *);
    void fn_8036B7C0(void *);
    extern s32 lbl_805709A0;
    s32 state;
    u32 mode;
    void *p = M2C_FIELD(arg0, void **, 0x58);
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 0xC8) = M2C_FIELD(arg0, s32 *, 0x5C);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x6C) == 0) {
            fn_8036B730(M2C_FIELD(arg0, void **, 0x58));
        } else {
            mode = fn_803634A0((void *)lbl_805709A0, M2C_FIELD(M2C_FIELD((void *)lbl_805709A0, void **, 0x120), u16 *, 0x42));
            state = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x6C);
            if (state == 1 && (u32)(mode - 1) <= 1) fn_8036B788(M2C_FIELD(arg0, void **, 0x58));
            else if (state == 2 && mode == 2) fn_8036B7F8(M2C_FIELD(arg0, void **, 0x58));
            else if (state == 3 && (u32)(mode - 1) <= 1) fn_8036B7C0(M2C_FIELD(arg0, void **, 0x58));
        }
    }
}
#pragma cplusplus reset
extern "C" void fn_80020F0C(void *arg0) {
    DelObj4 *child = M2C_FIELD(arg0, DelObj4 **, 0x60);

    if (child != NULL) {
        delete child;
    }
    M2C_FIELD(arg0, void **, 0x60) = NULL;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off
void fn_80020F64(void *arg0);
#pragma cplusplus reset
void fn_80020F64(void *arg0) {
    void fn_800240FC(void *, const void *);
    M2C_UNK fn_80023FAC(void *);
    void *p;

    p = M2C_FIELD(arg0, void **, 0x60);
    if (p != NULL) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x80) != 0 || (M2C_FIELD(arg0, u16 *, 0x90) & 2)) {
            fn_800240FC(p, (char *) arg0 + 0x38);
        }
        fn_80023FAC(M2C_FIELD(arg0, void **, 0x60));
    }
}

#pragma cplusplus off
void fn_80020FC8(void *arg0,s8 arg1);
#pragma cplusplus reset
void fn_80020FC8(void *arg0,s8 arg1) {
    void fn_80354900(u64);
    extern const f32 lbl_80570FB0,lbl_80570FB4;
    s32 offset;
    s32 i;
    u32 raw;
    void *data;
    void *obj;
    data=M2C_FIELD(arg0,void**,0x94);
    raw=M2C_FIELD(data,u32*,0x84);
    if((s32)ABDA_SWAP32(raw)!=0) {
        raw=*(M2C_FIELD(data,u32***,0x88)[arg1]);
        obj=fn_8001FE80(M2C_FIELD(arg0,void**,0xC0),ABDA_SWAP32(raw));
        M2C_FIELD(arg0,void**,0x6C)=obj;
        if(obj) {
            i=0;
            offset=0;
            while(i<M2C_FIELD(obj,s32*,0x3C)) {
                while((obj=M2C_FIELD(arg0,void**,0x6C),
                       M2C_FIELD((u8*)offset+(u32)M2C_FIELD(obj,void**,0x44),s32*,0))==0) {
                    fn_80354900((*(u32*)0x800000F8/4)/1000000);
                }
                offset+=4; i++;
            }
        }
    } else M2C_FIELD(arg0,void**,0x6C)=0;
    M2C_FIELD(arg0,s32*,0x70)=0;
    M2C_FIELD(arg0,f32*,0x74)=lbl_80570FB0;
    M2C_FIELD(arg0,f32*,0x78)=lbl_80570FB0;
    M2C_FIELD(arg0,f32*,0x7C)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x80)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x44)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x38)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x3C)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x40)=lbl_80570FB4;
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
#pragma cplusplus off
void fn_800210EC(void *arg0);
#pragma cplusplus reset
void fn_800210EC(void *arg0) {
 void fn_800211C4(void *);
 s32 fn_800239E8(void *,u32);
 u32 i;
 void *prev;
 void *obj;
 void *(*create)(void *,s32,void *);
 i=0;
 prev=0;
 for(; i<(u32)fn_8001F874(M2C_FIELD(arg0,void**,0xC0),M2C_FIELD(arg0,s16*,0xD8)); i++) {
 fn_8001F8E8(M2C_FIELD(arg0,void**,0xC0),M2C_FIELD(arg0,s16*,0xD8),i);
 create=(void *(*)(void*,s32,void*))fn_800239E8(M2C_FIELD(M2C_FIELD(arg0,void**,0xB8),void**,0x68),M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xC0),void**,0x18),u32*,4));
 obj=create(M2C_FIELD(arg0,void**,0xB8),M2C_FIELD(arg0,s32*,0xBC),(u8*)arg0+0x38);
 if(!obj) { fn_800211C4(arg0); M2C_FIELD(arg0,u32*,0)|=0x40000000; return; }
 if(i==0) { M2C_FIELD(arg0,void**,0xC8)=obj; prev=obj; }
 else { M2C_FIELD(prev,void**,0x1C)=obj; prev=obj; }
 }
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_800211C4(void *arg0) {
    DelObj4 *node;
    DelObj4 *next;

    node = M2C_FIELD(arg0, DelObj4 **, 0xC8);
    while (node != NULL) {
        next = M2C_FIELD(node, DelObj4 **, 0x1C);
        delete node;
        node = next;
    }
    M2C_FIELD(arg0, void **, 0xC8) = NULL;
}
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_80021234(void *arg0);
#pragma cplusplus reset
s32 fn_80021234(void *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8039E28C();
    extern s32 lbl_8056FDA0;
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xCC) == 0) {
        temp_r3 = fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        M2C_FIELD(arg0, s32 *, 0xCC) = temp_r3;
        if (temp_r3 != 0) {
            fn_8039E28C();
        }
    }
    return M2C_FIELD(arg0, s32 *, 0xCC);
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_8002128C(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_8002128C(void *arg0, void *arg1) {
    extern s32 lbl_805709A0;
    extern const f32 lbl_80570FB0, lbl_80570FB4;
    extern const f32 lbl_803B78E8[4];
    s32 fn_8035EB38(s32);
    s32 fn_8036EF40(s32, s32, f32 *, f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_8037775C(f32 *, f32 *);
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E29C();
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(s32, s32, s32);
    void fn_8036B2A0(s32, f32, f32);
    void fn_80022AC8(void *, s32, f32);
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    f32 sp8[4];
    s32 mgr;
    s32 world;
    void *e;
    void *n;
    s32 i;
    f32 dist;
    f32 lim;
    f32 scale;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x08000000) return;
    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) return;
    if (!(M2C_FIELD(arg0, u16 *, 0xDA) & 4)) {
        M2C_FIELD(arg0, u16 *, 0xDA) &= ~1;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 0) & 0xC) {
            mgr = lbl_805709A0;
            fn_8039E528(sp28, (u8 *)arg0 + 8);
            world = M2C_FIELD(mgr, s32 *, 0x28);
            if (fn_8036EF40(world, fn_8035EB38(M2C_FIELD(mgr, s32 *, 0x24)), sp28, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), f32 *, 0x4C)) == 0) {
                M2C_FIELD(arg0, u16 *, 0xDA) |= 1;
            }
        }
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 0) & 4) && (M2C_FIELD(arg0, u16 *, 0xDA) & 1)) return;
        M2C_FIELD(arg0, u16 *, 0xDA) &= 0xFFFD;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 0) & 0x30) {
            fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), sp8);
            fn_8039E528(sp18, (u8 *)arg0 + 8);
            dist = fn_8037775C(sp8, sp18);
            lim = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), f32 *, 0x54);
            if (lim > lbl_80570FB0 && dist > lim) M2C_FIELD(arg0, u16 *, 0xDA) |= 2;
            lim = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), f32 *, 0x50);
            if (lim > lbl_80570FB0 && dist < lim) M2C_FIELD(arg0, u16 *, 0xDA) |= 2;
        }
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 0) & 0x10) && (M2C_FIELD(arg0, u16 *, 0xDA) & 2)) return;
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x90) & 4)) fn_8039E270((u8 *)arg0 + 8, arg1);
    else if (M2C_FIELD(arg0, void **, 0xD4)) fn_8039E270((u8 *)arg0 + 8, M2C_FIELD(arg0, void **, 0xD4));
    else fn_8039E28C((u8 *)arg0 + 8);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 8) == 0) fn_8039E29C((u8 *)arg0 + 8);
    e = (void *)fn_8001F808(M2C_FIELD(arg0, void **, 0xC0), M2C_FIELD(arg0, s16 *, 0xD8));
    if (e && M2C_FIELD(e, s32 *, 8)) {
        n = (void *)fn_80021234(arg0);
        if (n) {
            fn_8039E528(sp38, (u8 *)arg0 + 8);
            fn_8039E270((u8 *)arg0 + 8, n);
            fn_8039E338((s32)arg0 + 8, (s32)arg0 + 8, (s32)sp38);
        }
    }
    e = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(e, f32 *, 0x84);
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(e, f32 *, 0x88);
    M2C_FIELD(arg0, f32 *, 0x40) = M2C_FIELD(e, f32 *, 0x8C);
    M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(e, f32 *, 0x90);
    if ((u32)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x80) - 7) <= 1) {
        M2C_FIELD(arg0, f32 *, 0x74) = lbl_80570FB0;
        M2C_FIELD(arg0, f32 *, 0x78) = lbl_80570FB0;
        M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80570FB4;
        M2C_FIELD(arg0, f32 *, 0x80) = lbl_80570FB4;
    } else if (M2C_FIELD(arg0, s32 *, 0x58)) {
        fn_8036B2A0(M2C_FIELD(arg0, s32 *, 0x58), lbl_80570FB0, lbl_80570FB0);
    }
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_803B78E8[0];
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_803B78E8[1];
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_803B78E8[2];
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_803B78E8[3];
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, u16 *, 0x90) &= 0xFFFD;
    M2C_FIELD(arg0, u16 *, 0x90) &= ~1;
    for (i = 0, n = M2C_FIELD(arg0, void **, 0xC8); n; n = M2C_FIELD(n, void **, 0x1C), i++) {
        fn_8001F8E8(M2C_FIELD(arg0, void **, 0xC0), M2C_FIELD(arg0, s16 *, 0xD8), i);
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), void **, 0x18), u32 *, 0) & 4) scale = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x78);
        else if (M2C_FIELD(arg0, u16 *, 0x90) & 0x10) scale = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C) * M2C_FIELD(arg0, f32 *, 0x88);
        else scale = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C);
        fn_80022AC8(n, (s32)arg0 + 8, scale);
    }
    if ((M2C_FIELD(arg0, u16 *, 0x90) & 4) && !M2C_FIELD(arg0, void **, 0xD4)) {
        M2C_FIELD(arg0, void **, 0xD4) = (void *)fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        if (M2C_FIELD(arg0, void **, 0xD4)) fn_8039E270(M2C_FIELD(arg0, void **, 0xD4), arg1);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x80) == 8) M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x48)++;
}

#pragma global_optimizer on
#pragma dont_inline off
static inline u32 GetRenderState21654(void *state, s32 offset) {
    return M2C_FIELD(state,u8*,offset) != 0;
}
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
extern "C" void fn_80021654(void *arg0, void *arg1) {
#pragma cplusplus off
extern s32 lbl_805709A0;extern const f32 lbl_80570FB0,lbl_80570FB4;
M2C_UNK fn_80362950(void*);M2C_UNK fn_80362968(void*);s32 fn_80362980(void*);
M2C_UNK fn_80362BB0(void*);M2C_UNK fn_8039E270();M2C_UNK fn_8039E2A8(s32,s32,void*);
M2C_UNK fn_80398158(s32,s32);M2C_UNK fn_80398168(s32,s32);
M2C_UNK fn_8035E06C(s32,s32,s32);M2C_UNK fn_8035E844(s32,f32*);M2C_UNK fn_8039E528(f32*,void*);
f32 fn_8037775C(f32*,f32*);void fn_80022C50(void*,s32,f32);
f32 origin[4],pos[4];void *ctx;u32 oldFlags; s32 matrix;u32 flags;void *state;u32 bits;f32 scale;
bits=M2C_FIELD(arg0,u32*,0);
if(bits&0x08000000)return;if(bits&0x40000000)return;
ctx=(void*)lbl_805709A0;bits=M2C_FIELD(M2C_FIELD(arg0,void**,0x94),u32*,0);
if((bits&0x200)&&!M2C_FIELD(arg0,s32*,0xa8))return;
if((bits&8)&&(M2C_FIELD(arg0,u16*,0xda)&1))return;
if((bits&0x20)&&(M2C_FIELD(arg0,u16*,0xda)&2))return;
fn_80362950(ctx);matrix=fn_80362980(ctx);
if(!M2C_FIELD(M2C_FIELD(arg0,void**,0xb8),s32*,0x94))fn_8039E270(matrix,(s32)arg0+8);
else fn_8039E2A8(matrix,matrix,(void*)((s32)arg0+8));
flags=0x400000;oldFlags=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u32*,0x10);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xb8),s32*,0x80)||(M2C_FIELD(arg0,u16*,0x90)&2)){
flags|=0x10000001;
if(M2C_FIELD(arg0,u32*,56)&0x80000000)M2C_FIELD(arg0,f32*,56)=lbl_80570FB0;
else if(M2C_FIELD(arg0,f32*,56)>lbl_80570FB4)M2C_FIELD(arg0,f32*,56)=lbl_80570FB4;
if(M2C_FIELD(arg0,u32*,60)&0x80000000)M2C_FIELD(arg0,f32*,60)=lbl_80570FB0;
else if(M2C_FIELD(arg0,f32*,60)>lbl_80570FB4)M2C_FIELD(arg0,f32*,60)=lbl_80570FB4;
if(M2C_FIELD(arg0,u32*,64)&0x80000000)M2C_FIELD(arg0,f32*,64)=lbl_80570FB0;
else if(M2C_FIELD(arg0,f32*,64)>lbl_80570FB4)M2C_FIELD(arg0,f32*,64)=lbl_80570FB4;
if(M2C_FIELD(arg0,u32*,68)&0x80000000)M2C_FIELD(arg0,f32*,68)=lbl_80570FB0;
else if(M2C_FIELD(arg0,f32*,68)>lbl_80570FB4)M2C_FIELD(arg0,f32*,68)=lbl_80570FB4;
fn_80362BB0(ctx);state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,f32*,0)=M2C_FIELD(arg0,f32*,0x38);
M2C_FIELD(state,f32*,4)=M2C_FIELD(arg0,f32*,0x3c);
M2C_FIELD(state,f32*,8)=M2C_FIELD(arg0,f32*,0x40);
M2C_FIELD(state,f32*,12)=M2C_FIELD(arg0,f32*,0x44);
if(M2C_FIELD(arg0,f32*,0x44)<lbl_80570FB4)flags|=8;
}
{void *data;void *state;state=M2C_FIELD(ctx,void**,0x120);data=M2C_FIELD(arg0,void**,0x94);
flags|=M2C_FIELD(data,u32*,0xa4);
if(M2C_FIELD(state,u32*,0x10)&0x40)flags|=0x40;
if(M2C_FIELD(arg0,u16*,0x90)&1)flags|=0x800000;
if(M2C_FIELD(data,u32*,0)&0x100){
if(M2C_FIELD(data,s32*,0x80)!=4){
s32 mode=M2C_FIELD(data,s32*,0x58);flags|=4;
if(M2C_FIELD(state,s8*,0x4c)!=mode){fn_80362BB0(ctx);M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u8*,0x4c)=mode;}
}else if(M2C_FIELD(arg0,void**,0x60)){
fn_80398158(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),s32*,8)+0x3c,2);
fn_80398168(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),s32*,8)+0x3c,M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32*,0x58));
}}
}
if(flags!=oldFlags){fn_80362BB0(ctx);fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),0,flags);}
{
void *state;void *data;u32 enabled,previous,current;
state=M2C_FIELD(ctx,void**,0x120);
data=M2C_FIELD(arg0,void**,0x94);
current=M2C_FIELD(state,u8*,0x46);
current = -current;
current |= M2C_FIELD(state,u8*,0x46);
current >>= 31;
previous=M2C_FIELD(state,u8*,0x44);
previous=(-previous | previous) >> 31;
enabled=M2C_FIELD(data,u32*,0)&0x80;
if(current!=enabled){
fn_80362BB0(ctx);state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x45)=previous!=0;
M2C_FIELD(state,u8*,0x44)=previous!=0;
M2C_FIELD(state,u8*,0x46)=enabled!=0;
}}
{void *node;s32 index;
for(node=M2C_FIELD(arg0,void**,0xc8),index=0;node;node=M2C_FIELD(node,void**,0x1c),index++){
fn_8001F8E8(M2C_FIELD(arg0,void**,0xc0),M2C_FIELD(arg0,s16*,0xd8),index);
if(M2C_FIELD(node,u32*,0x14)&0x40){
if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xc0),void**,0x18),u32*,0)&4)scale=M2C_FIELD(M2C_FIELD(arg0,void**,0xb8),f32*,0x78);
else if(M2C_FIELD(arg0,u16*,0x90)&0x10)scale=M2C_FIELD(M2C_FIELD(arg0,void**,0xb8),f32*,0x7c)*M2C_FIELD(arg0,f32*,0x88);
else scale=M2C_FIELD(M2C_FIELD(arg0,void**,0xb8),f32*,0x7c);
fn_80022C50(node,matrix,scale);
}}
}
{void *data=M2C_FIELD(arg0,void**,0x94);
if(!(M2C_FIELD(data,u32*,0)&2)){
s32 kind=M2C_FIELD(data,s32*,0x80);
if(kind!=8){if(kind==0)fn_80020CB0(arg0);else if(kind==4)fn_80020F64(arg0);}
else if(M2C_FIELD(M2C_FIELD(arg0,void**,0xbc),s32*,0x4c)){
void *list;void *targetList;f32 distance;
fn_8035E844(M2C_FIELD(ctx,s32*,0x24),origin);
fn_8039E270((u32)arg0+8,matrix);fn_8039E528(pos,(u8*)arg0+8);
list=M2C_FIELD(arg0,void**,0xbc);
M2C_FIELD(M2C_FIELD(list,void**,0x4c),void**,M2C_FIELD(list,s32*,0x48)*8)=arg0;
targetList=M2C_FIELD(arg0,void**,0xbc);
distance=fn_8037775C(origin,pos);
M2C_FIELD((u8*)M2C_FIELD(targetList,void**,0x4c)+M2C_FIELD(targetList,s32*,0x48)*8,f32*,4)=distance;
list=M2C_FIELD(arg0,void**,0xbc);M2C_FIELD(list,s32*,0x48)++;
}}
}
fn_80362968(ctx);
}
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus off
void fn_80021AC0(void *arg0);
#pragma cplusplus reset
void fn_80021AC0(void *arg0) {
    M2C_UNK fn_8001F8E8(void *, u32, u32);
    extern const f32 lbl_80570FB0;
    u32 flags;
    void *node;
    u32 i;
    f32 f;
    f32 t;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (!(flags & 0x08000000) && !(flags & 0x40000000)) {
        i = 0;
        node = M2C_FIELD(arg0, void **, 0xC8);
        while (node != NULL) {
            fn_8001F8E8(M2C_FIELD(arg0, void **, 0xC0), M2C_FIELD(arg0, s16 *, 0xD8), i);
            {
#pragma cplusplus on
                struct NodeVt {
                    u8 pad[4];
                    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
                    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
                    virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
                    virtual void v12() = 0; virtual void v13() = 0;
                };
                ((NodeVt *) node)->v13();
#pragma cplusplus reset
            }
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), void **, 0x18), u32 *, 0) & 4) {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x78);
            } else if (M2C_FIELD(arg0, u16 *, 0x90) & 0x10) {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C) * M2C_FIELD(arg0, f32 *, 0x88);
            } else {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C);
            }
            i++;
            M2C_FIELD(node, f32 *, 0x18) += f;
            node = M2C_FIELD(node, void **, 0x1C);
        }
        if (M2C_FIELD(arg0, f32 *, 0xAC) >= M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), f32 *, 0x14)) {
            if (M2C_FIELD(arg0, u16 *, 0x90) & 0x10) {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C) * M2C_FIELD(arg0, f32 *, 0x88);
            } else {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C);
            }
            M2C_FIELD(arg0, f32 *, 0xB0) += f;
        }
        if (M2C_FIELD(arg0, u16 *, 0x90) & 0x10) {
            f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C) * M2C_FIELD(arg0, f32 *, 0x88);
        } else {
            f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C);
        }
        t = M2C_FIELD(arg0, f32 *, 0xAC) + f;
        M2C_FIELD(arg0, f32 *, 0xAC) = t;
        M2C_FIELD(arg0, u16 *, 0xDA) &= 0xFFFB;
        if (M2C_FIELD(arg0, f32 *, 0xC4) > lbl_80570FB0) {
            if (t >= M2C_FIELD(arg0, f32 *, 0xC4)) {
                M2C_FIELD(arg0, u32 *, 0) |= 0x08000000;
            }
        }
    }
}

#pragma cplusplus off
void fn_80021C54(void);
#pragma cplusplus reset
void fn_80021C54(void) {

}

#pragma cplusplus off
s32 fn_80021C58(void *arg0);
#pragma cplusplus reset
s32 fn_80021C58(void *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8039E28C();
    extern s32 lbl_8056FDA0;
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        temp_r3 = fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        M2C_FIELD(arg0, s32 *, 0xD0) = temp_r3;
        if (temp_r3 != 0) {
            fn_8039E28C();
        }
    }
    return M2C_FIELD(arg0, s32 *, 0xD0);
}

#pragma cplusplus off
s32 fn_80021CB0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80021CB0(void *arg0, s32 arg1) {
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E2A8();
M2C_UNK fn_8039E29C();
s32 fn_8036AFF0(void*,void*,s32);
s32 fn_8002412C(void*,s32,s32);
f32 matrix[12];
s32 m;
void *p;
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
p=(void*)fn_8001F808(M2C_FIELD(arg0,void**,0xC0),arg1);
if(p) {
M2C_FIELD(arg0,s16*,0xD8)=arg1;
fn_800211C4(arg0);
if(M2C_FIELD(p,s32*,8)) {
m=fn_80021234(arg0);
if(!m) goto fail;
fn_8039E270(m,(u8*)arg0+8);
if(M2C_FIELD(p,u32*,8)==2) {
if(M2C_FIELD(arg0,void**,0x58)) {
if(fn_8036AFF0(M2C_FIELD(arg0,void**,0x58),matrix,M2C_FIELD(p,s32*,0x10))) fn_8039E2A8(m,m,matrix);
} else if(M2C_FIELD(arg0,void**,0x60)) {
if(fn_8002412C(M2C_FIELD(arg0,void**,0x60),(s32)matrix,M2C_FIELD(p,s32*,0x10))) fn_8039E2A8(m,m,matrix);
}
}
if(!M2C_FIELD(p,s32*,0xC)) fn_8039E29C(m);
}
((void (*)(void*,u16,u16))fn_800210EC)(arg0,M2C_FIELD(arg0,u16*,0x8C),M2C_FIELD(arg0,u16*,0x8E));
return 1;
}
}
fail:
return 0;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
M2C_UNK fn_80021DE0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
M2C_UNK fn_80021DE0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8001F8E8(void *, u32, u32);
    void fn_80022A98(void *, s32, s32, s32);
    void *p;
    s32 i;

    i = 0;
    for (p = M2C_FIELD(arg0, void **, 0xC8); p != NULL; p = M2C_FIELD(p, void **, 0x1C)) {
        fn_8001F8E8(M2C_FIELD(arg0, void **, 0xC0), M2C_FIELD(arg0, s16 *, 0xD8), i);
        fn_80022A98(p, arg1, arg2, arg3);
        i++;
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void * fn_80021E54(void *arg0);
#pragma cplusplus reset
void *fn_80021E54(void *arg0) {
    void fn_8001BAB4(void *);
    void fn_80021F4C(void *, s32);
    extern M2C_UNK lbl_803E5170[4];

    fn_8001BAB4(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5170;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    fn_80021F4C(arg0, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, u32 *, 0) &= 0x3FFFFFFF;
    return arg0;
}

#pragma cplusplus off
void * fn_80021EC0(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80021EC0(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_80022864();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5170[4];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5170;
        fn_80022864(arg0, lbl_803E5170);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_80021F2C(void *arg0);
#pragma cplusplus reset
void fn_80021F2C(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
    }
}

#pragma cplusplus off
void fn_80021F4C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80021F4C(void *arg0, s32 arg1) {
    void fn_800224A8(void *);
    void fn_80022864();
    s32 fn_8037CF7C(s32, M2C_UNK);
    s32 temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_80022864();
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
        temp_r3 = fn_8037CF7C(arg1 * 0x6C, 0);
        M2C_FIELD(arg0, s32 *, 8) = temp_r3;
        if (temp_r3 == 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
            return;
        }
        fn_800224A8(arg0);
    }
}

#pragma cplusplus on
extern "C" s32 fn_80021FC4(UnkStack80021FC4 *arg0) {
    void fn_800225F0(void *, u8 *, u8 *);
    void fn_80379EB8(u8 *, ...);
    extern u8 lbl_803B78F8[];
    s32 n;
    u8 *base;

    if (arg0->flags & 0x40000000) {
        return 0;
    }
    n = ++arg0->count;
    if (n >= arg0->max) {
        *(volatile u32 *)&arg0->flags |= 0x40000000;
        fn_80379EB8(lbl_803B78F8);
        return 0;
    }
    base = arg0->base;
    arg0->cur = base + n * 0x6C;
    fn_800225F0(arg0, arg0->cur, base + (n - 1) * 0x6C);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_80022054(UnkStack80021FC4 *arg0);
#pragma cplusplus reset
s32 fn_80022054(UnkStack80021FC4 *arg0) {
    void fn_80022728(void *, u8 *, s32);
    void fn_80379EB8(u8 *, ...);
    extern u8 lbl_803B78F8[];
    s32 n;

    if (arg0->flags & 0x40000000) {
        return 0;
    }
    if (arg0->count == 0) {
        return 0;
    }
    n = ++arg0->count;
    if (n >= arg0->max) {
        *(volatile u32 *)&arg0->flags |= 0x40000000;
        fn_80379EB8(lbl_803B78F8);
        return 0;
    }
    arg0->cur = arg0->base + n * 0x6C;
    fn_80022728(arg0, arg0->cur, M2C_FIELD(arg0->base + (n - 1) * 0x6C, s32 *, 0x24));
    return 1;
}

#pragma cplusplus off
s32 fn_800220F8(void *arg0);
#pragma cplusplus reset
s32 fn_800220F8(void *arg0) {
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x40000000) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0xC);
    if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x28) != 0)) {
        return 0;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_80022134(void *arg0);
#pragma cplusplus reset
s32 fn_80022134(void *arg0) {
 s32 offset;
 void *p;
 s32 i,result;
 if(M2C_FIELD(arg0,u32*,0)&0x40000000) return -1;
 result=-1;
 for(i=0,offset=0;i<8;offset+=4,i++) {
 p=(u8*)M2C_FIELD(arg0,void**,0xC)+offset;
 if(M2C_FIELD(p,s32*,4)!=0 && M2C_FIELD(p,s32*,0x4C)!=0 && M2C_FIELD(p,s32*,0x2C)==0) {
 result=i;
 M2C_FIELD(M2C_FIELD(arg0,s32**,0xC)+i,s32*,0x2C)=1;
 break;
 }
 }
 return result;
}

#pragma cplusplus off
s32 fn_80022298(void *arg0);
#pragma cplusplus reset
s32 fn_80022298(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma cplusplus off
void fn_800222A0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_800222A0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_r3 != 0) {
            M2C_FIELD((temp_r3 + (arg1 * 4)), s32 *, 0x4C) = arg2;
        }
    }
}

#pragma cplusplus off
void fn_800222C8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800222C8(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) || arg1 < 0) {
        return;
    }
    Apply_800222C8(arg0, arg1);
}

#pragma push
#pragma opt_strength_reduction off
#pragma cplusplus off
void fn_80022370(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_80022370(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop
#pragma cplusplus off
s32 fn_8002246C(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8002246C(s32 arg0, s32 arg1);

#pragma push
#pragma cplusplus on
extern "C" void fn_800224A8(void *arg0);
#pragma pop

#pragma cplusplus off
void fn_800225F0(void *arg0, u8 *arg1, u8 *arg2);
#pragma cplusplus reset
void fn_800225F0(void *arg0, u8 *arg1, u8 *arg2);

#pragma cplusplus off
void fn_80022728(void *arg0, u8 *arg1, s32 arg2);
#pragma cplusplus reset
void fn_80022728(void *arg0, u8 *arg1, s32 arg2);

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_80022864(void *arg0);
#pragma cplusplus reset
void fn_80022864(void *arg0);
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus off
s32 fn_80022944(s32 arg0);
#pragma cplusplus reset
s32 fn_80022944(s32 arg0);

#pragma cplusplus off
void fn_80022964(void);
#pragma cplusplus reset
void fn_80022964(void);

#pragma cplusplus off
s32 fn_80022970(void);
#pragma cplusplus reset
s32 fn_80022970(void);

#pragma cplusplus off
#pragma scheduling 750
#pragma cplusplus off
#pragma scheduling 750
#pragma cplusplus off
#pragma scheduling 750
#pragma cplusplus off
#pragma scheduling 750
#pragma cplusplus off
#pragma scheduling 750
#pragma cplusplus off
#pragma scheduling 750
#pragma cplusplus off
#pragma cplusplus off
Ret80022978 fn_80022978();
#pragma cplusplus reset
Ret80022978 fn_80022978();
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_80022A28(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_80022A28(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80022A98(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

#pragma cplusplus off
void fn_80022AC4(void);
#pragma cplusplus reset
void fn_80022AC4(void);

#pragma cplusplus on
extern "C" void fn_80022AC8(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_80022C3C(void);
#pragma cplusplus reset
void fn_80022C3C(void);

#pragma cplusplus off
void fn_80022C40(void);
#pragma cplusplus reset
void fn_80022C40(void);

#pragma cplusplus off
void fn_80022C44(void);
#pragma cplusplus reset
void fn_80022C44(void);

#pragma cplusplus off
void fn_80022C48(void);
#pragma cplusplus reset
void fn_80022C48(void);

#pragma cplusplus off
void fn_80022C4C(void);
#pragma cplusplus reset
void fn_80022C4C(void);

#pragma cplusplus on
extern "C" void fn_80022C50(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_80022D70(void);
#pragma cplusplus reset
void fn_80022D70(void);

#pragma cplusplus off
void fn_80022D74(void);
#pragma cplusplus reset
void fn_80022D74(void);

#pragma cplusplus off
void fn_80022D78(void);
#pragma cplusplus reset
void fn_80022D78(void);

#pragma cplusplus off
void fn_80022D7C(void);
#pragma cplusplus reset
void fn_80022D7C(void);

#pragma cplusplus off
void fn_80022D80(void);
#pragma cplusplus reset
void fn_80022D80(void);

#pragma dont_inline on
#pragma cplusplus off
s32 fn_80022D84(void *arg0);
#pragma cplusplus reset
s32 fn_80022D84(void *arg0);
#pragma dont_inline off

#pragma dont_inline on
#pragma cplusplus off
f32 fn_80022D94(void *arg0);
#pragma cplusplus reset
f32 fn_80022D94(void *arg0);

#pragma cplusplus off
f32 fn_80022DB8(void *arg0, u32 arg1);
#pragma cplusplus reset
f32 fn_80022DB8(void *arg0, u32 arg1);

#pragma dont_inline off

#pragma cplusplus off
void fn_80022E1C(void *arg0);
#pragma cplusplus reset
void fn_80022E1C(void *arg0);

#pragma cplusplus off
s32 fn_80022E30(void *arg0);
#pragma cplusplus reset
s32 fn_80022E30(void *arg0);

#pragma cplusplus off
void fn_80022E60(void *arg0);
#pragma cplusplus reset
void fn_80022E60(void *arg0);

#pragma dont_inline on
#pragma cplusplus off
s32 fn_80022E70(void *arg0);
#pragma cplusplus reset
s32 fn_80022E70(void *arg0);

#pragma cplusplus off
M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);
#pragma cplusplus reset
M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

#pragma opt_strength_reduction reset
#pragma cplusplus off
#pragma scheduling 7400
#pragma cplusplus off
M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);
#pragma cplusplus reset
M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);
 #pragma scheduling reset

 #pragma opt_common_subs off
#pragma cplusplus off
void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
#pragma cplusplus reset
void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
#pragma opt_common_subs reset
#pragma cplusplus off
f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);
#pragma cplusplus reset
f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

#pragma dont_inline off

#pragma cplusplus off
void fn_800233A8(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_800233A8(void *arg0, f32 farg0);

#pragma dont_inline on
#pragma cplusplus off
void fn_800233C4(void *arg0);
#pragma cplusplus reset
void fn_800233C4(void *arg0);
#pragma dont_inline off

#pragma cplusplus off
void fn_800233D8(void);
#pragma cplusplus reset
void fn_800233D8(void);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
u8 fn_800233DC(s32 arg0);
#pragma cplusplus reset
u8 fn_800233DC(s32 arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
f32 fn_800233F0(s32 arg0);
#pragma cplusplus reset
f32 fn_800233F0(s32 arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus on
#pragma scheduling 750
#pragma push
#pragma auto_inline off
#pragma cplusplus on
#pragma scheduling 750
#pragma push
#pragma auto_inline off
#pragma cplusplus on
#pragma scheduling 750
#pragma scheduling 750
extern "C" f32 fn_80023428(void);
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus off
void fn_8002346C(void *arg0, void *arg1, u32 arg2, s32 arg3, f32 farg0);
#pragma cplusplus reset
void fn_8002346C(void *arg0, void *arg1, u32 arg2, s32 arg3, f32 farg0);
#pragma dont_inline on

#pragma pop

#pragma pop

#pragma pop

#pragma cplusplus off
void fn_8002359C(void *arg0);
#pragma cplusplus reset
void fn_8002359C(void *arg0);

#pragma cplusplus off
void fn_80023640(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_80023640(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1);

#pragma cplusplus off
f32 fn_80023768(s32 arg0, f32 farg0, f32 farg1, f32 farg2);
#pragma cplusplus reset
f32 fn_80023768(s32 arg0, f32 farg0, f32 farg1, f32 farg2);

#pragma cplusplus off
void fn_80023824(void *arg0, f32 farg0, f32 farg1, f32 farg2);
#pragma cplusplus reset
void fn_80023824(void *arg0, f32 farg0, f32 farg1, f32 farg2);

#pragma cplusplus off
void * fn_800238DC(void *arg0);
#pragma cplusplus reset
void * fn_800238DC(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus off
void * fn_8002393C(u8 *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8002393C(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_800239E8(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_800239E8(void *arg0, u32 arg1);

#pragma cplusplus off
s32 fn_80023A38(void *arg0, s32 arg1, u32 (*arg2)(void));
#pragma cplusplus reset
s32 fn_80023A38(void *arg0, s32 arg1, u32 (*arg2)(void));

#pragma cplusplus off
s32 fn_80023B7C(s32 arg0);
#pragma cplusplus reset
s32 fn_80023B7C(s32 arg0);

#pragma cplusplus off
void fn_80023B9C(void);
#pragma cplusplus reset
void fn_80023B9C(void);

#pragma cplusplus off
s32 fn_80023BA8(void);
#pragma cplusplus reset
s32 fn_80023BA8(void);

#pragma cplusplus off
void * fn_80023BB0(void *arg0);
#pragma cplusplus reset
void * fn_80023BB0(void *arg0);

#pragma cplusplus off
s32 fn_80023D54(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_80023D54(void *arg0, u32 arg1);

#pragma cplusplus off
s32 fn_80023DD8(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_80023DD8(void *arg0, u32 arg1);

#pragma cplusplus off
u32 fn_80023E70(void *arg0);
#pragma cplusplus reset
u32 fn_80023E70(void *arg0);

#pragma cplusplus off
void * fn_80023EB4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void * fn_80023EB4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void * fn_80023F54(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_80023F54(void *arg0, s32 arg1);

#pragma cplusplus off
M2C_UNK fn_80023FAC(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80023FAC(void *arg0);

#pragma cplusplus off
void fn_80024060(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80024060(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_800240FC(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_800240FC(void *arg0, const void *arg1);

#pragma cplusplus off
s32 fn_8002412C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8002412C(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_800241D8(void *arg0);
#pragma cplusplus reset
s32 fn_800241D8(void *arg0);

#pragma push
#pragma cplusplus on
#pragma opt_strength_reduction off
/* Constructor uses the offset loop form. */
extern "C" s32 fn_80024224(void *arg0, s32 arg1, s32 arg2, s32 arg3);
/* Restore the surrounding C compilation state. */
#pragma cplusplus off
#pragma pop
#pragma cplusplus off
M2C_UNK fn_800243F4(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_800243F4(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_80024480(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80024480(s32 arg0, s32 arg1, s32 arg2);

#pragma dont_inline off

#pragma cplusplus off
s32 fn_800244E0(void);
#pragma cplusplus reset
s32 fn_800244E0(void);

#pragma cplusplus off
void fn_800244E8(void *arg0);
#pragma cplusplus reset
void fn_800244E8(void *arg0);

#pragma dont_inline off
#pragma push
#pragma cplusplus on
extern "C" void fn_80024560(void *arg0, void *arg1, f32 arg2);
#pragma pop
#pragma cplusplus off
void fn_80024AA8(void *arg0, void *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
void fn_80024AA8(void *arg0, void *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);

#pragma global_optimizer off
#pragma cplusplus off
void fn_80024ABC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80024ABC(void *arg0, s32 arg1);
#pragma global_optimizer reset
#pragma cplusplus off
void * fn_80024C48(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset
void * fn_80024C48(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

#pragma cplusplus off
void * fn_80024C84(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_80024C84(void *arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus off
void fn_80024CDC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma cplusplus reset
void fn_80024CDC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma dont_inline off

#pragma cplusplus off
s32 fn_80024D3C(void);
#pragma cplusplus reset
s32 fn_80024D3C(void);

#pragma cplusplus off
void fn_80024D44(void *arg0);
#pragma cplusplus reset
void fn_80024D44(void *arg0);

#pragma cplusplus off
M2C_UNK fn_80024D4C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset
M2C_UNK fn_80024D4C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

#pragma cplusplus off
void * fn_80024DD4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_80024DD4(void *arg0, s32 arg1);

#pragma cplusplus off
M2C_UNK fn_80024E40(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80024E40(void *arg0);

#pragma cplusplus off
void fn_80024F78(void *arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma cplusplus reset
void fn_80024F78(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma cplusplus off
s32 fn_80024FD8(void);
#pragma cplusplus reset
s32 fn_80024FD8(void);

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus on
#pragma opt_lifetimes on
extern "C" void fn_80024FE0(void *arg0);
#pragma pop

#pragma cplusplus off
void fn_80025458(void *arg0,s32 arg1,f32 dt);
#pragma cplusplus reset
void fn_80025458(void *arg0,s32 arg1,f32 dt);

#pragma cplusplus off
void fn_8002565C(void);
#pragma cplusplus reset
void fn_8002565C(void);

#pragma cplusplus off
void fn_80025660(void);
#pragma cplusplus reset
void fn_80025660(void);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_80025664(register void *arg0);
#pragma cplusplus reset
void fn_80025664(register void *arg0);

#pragma cplusplus on
#pragma global_optimizer on
extern "C" void fn_8002576C(void *arg0, f32 farg0);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma cplusplus off
void fn_80025B28(void *arg0, s32 arg1, f32 arg2);
#pragma cplusplus reset
void fn_80025B28(void *arg0, s32 arg1, f32 arg2);
#pragma cplusplus reset

#pragma push
#pragma fp_contract off
#pragma cplusplus on
extern "C" void fn_800264C8(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_800265B4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_800265B4(void *arg0, s32 arg1, s32 arg2);

#pragma pop
#pragma cplusplus off
void fn_800266FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_800266FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma inline_depth reset
#pragma dont_inline reset

#pragma cplusplus off
void fn_800267E0(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_800267E0(void *arg0, void *arg1, void *arg2);

#pragma cplusplus off
void fn_80026868(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80026868(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_800269C0(void *arg0, s32 arg1, Vec4_8003EB0C *arg2);
#pragma cplusplus reset
void fn_800269C0(void *arg0, s32 arg1, Vec4_8003EB0C *arg2);

#pragma cplusplus off
M2C_UNK fn_80026AFC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset
M2C_UNK fn_80026AFC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

#pragma cplusplus off
void * fn_80026B8C(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_80026B8C(void *arg0, s32 arg1);

#pragma dont_inline off
#pragma cplusplus off
void fn_80026BF8(void *arg0);
#pragma cplusplus reset
void fn_80026BF8(void *arg0);
#pragma dont_inline off
#pragma cplusplus off
void fn_80026D7C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma cplusplus reset
void fn_80026D7C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma cplusplus off
s32 fn_80026DDC(void);
#pragma cplusplus reset
s32 fn_80026DDC(void);

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void fn_80026DE4(void *arg0);
#pragma pop

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" void fn_800271A4(void *arg0,s32 arg1,f32 dt);
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus off
void fn_800273A4(void);
#pragma cplusplus reset
void fn_800273A4(void);

#pragma cplusplus off
void fn_800273A8(void);
#pragma cplusplus reset
void fn_800273A8(void);

#pragma opt_propagation off
#pragma push
#pragma cplusplus off
#pragma optimization_level 3
#pragma cplusplus off
void fn_800273AC(void *arg0);
#pragma cplusplus reset
void fn_800273AC(void *arg0);
#pragma pop
#pragma opt_propagation reset
#pragma push
#pragma cplusplus on
extern "C" void fn_80027540(void *arg0, f32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" void fn_80027A10(void *arg0,s32 arg1,f32 farg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_800282CC(void *arg0);
#pragma cplusplus reset
void fn_800282CC(void *arg0);

#pragma cplusplus off
void fn_80028380(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_80028380(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_80028578(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 farg0);
#pragma cplusplus reset
void fn_80028578(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 farg0);

#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus off
void fn_800286B0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_800286B0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_80028794(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_80028794(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
#pragma push
#pragma opt_strength_reduction off
extern "C" void fn_80028888(void *arg0);
#pragma pop
#pragma cplusplus reset

#pragma cplusplus off
void fn_80028ACC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80028ACC(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_80028B0C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80028B60(void *arg0, s32 arg1);

void fn_80028BB8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80028C18(void);

void fn_80028C20(Unk80028C20 *arg0, void *arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_80028CB8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset

void * fn_80028D08(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_80028D60(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80028DC0(void);

void fn_80028DC8(void *arg0);

void fn_80028E60(s32 arg0, u32 arg1, f32 farg0);

void fn_80028E80(void *arg0);

M2C_UNK fn_80028E8C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80028EC8(void *arg0, s32 arg1);

void fn_80028F20(void *arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma dont_inline off

s32 fn_80028F80(void);

void fn_80028F88(Unk80028F88 *arg0, void *arg1);

#pragma dont_inline on
void * fn_80029020(void *arg0);
#pragma dont_inline off

void * fn_80029068(void *arg0, s32 arg1);

void fn_800290C0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80029120(void);

void fn_80029128(s32 *arg0);

M2C_UNK fn_80029178(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800291D4(void *arg0, s32 arg1);

void fn_8002922C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002928C(void);

void fn_80029294(s32 *arg0);

#pragma push
#pragma dont_inline on
void fn_800292A4(void *arg0,s32 arg1);
#pragma pop

#pragma dont_inline on
void fn_80029390(void *arg0);

#pragma global_optimizer off
void fn_800293D0(void *arg0);

void fn_800294B4(void *arg0);

#pragma dont_inline off
#pragma global_optimizer reset
void fn_800295E8(void *arg0);

void fn_8002970C(void *arg0, s32 arg1);

s32 fn_80029930(void *arg0,void *arg1,void *arg2,void *arg3);

#pragma opt_strength_reduction reset
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void * fn_800299FC(void *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3);
#pragma global_optimizer reset
#pragma cplusplus reset
M2C_UNK fn_80029B70(void *arg0, s32 arg1);

void fn_80029BFC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma dont_inline off
s32 fn_80029C5C(void);

void fn_80029C64(void *arg0);

#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
extern "C" void fn_80029CDC(void *arg0, void *arg1, f32 arg2);
#pragma cplusplus off

#pragma global_optimizer off
void fn_8002A190(void *arg0, s32 arg1);
#pragma global_optimizer on
M2C_UNK fn_8002A31C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8002A360(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8002A3B8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002A418(void);

void fn_8002A420(void *arg0);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void * fn_8002A4B8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma global_optimizer reset
#pragma cplusplus reset

void * fn_8002A5C0(void *arg0, s32 arg1);

void fn_8002A618(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002A678(void);

void fn_8002A680(void *arg0);

#pragma dont_inline on
#pragma cplusplus on
extern "C" M2C_UNK fn_8002A794(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset

void * fn_8002A7F0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8002A848(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002A8A8(void);

void fn_8002A8B0(u8 *arg0);

void fn_8002A9C0(void *arg0, u32 arg1, f32 farg0);

void fn_8002A9E0(void *arg0);

#pragma push
#pragma cplusplus off
M2C_UNK fn_8002A9F8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

void * fn_8002AA54(void *arg0, s32 arg1);

void fn_8002AAAC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002AB0C(void);

void fn_8002AB14(void *arg0);

void fn_8002AC40(void *arg0, u32 arg1, f32 farg0);

void fn_8002AC60(void *arg0);

#pragma dont_inline on
void * fn_8002AC78(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8002ACC0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8002AD18(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002AD78(void);

void fn_8002AD80(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8002AEFC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void * fn_8002AFE0(void *arg0, s32 arg1);

void fn_8002B08C(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8002B0EC(void);

f32 fn_8002B0F4(void *self, f32 farg0, f32 farg1);

#pragma cplusplus on
extern "C" void fn_8002B134(void *arg0);
#pragma cplusplus reset

#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
void fn_8002B340(void *arg0, void *arg1);
#pragma pop
#pragma push
#pragma cplusplus on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma scheduling 750
extern "C" void fn_8002B424(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus off
#pragma cplusplus on
#pragma scheduling reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma pop

#pragma dont_inline on
void fn_8002C320(void *arg0);
#pragma dont_inline off

void fn_8002C360(void);

#pragma dont_inline on
void * fn_8002C364(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8002C3AC(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8002C404(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002C464(void);

#pragma global_optimizer off
void fn_8002C46C(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8002C5A8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset
void * fn_8002C604(void *arg0, s32 arg1);

void fn_8002C65C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002C6BC(void);

void fn_8002C6C4(void *arg0);

void fn_8002C6D8(void *arg0);

void fn_8002C738(void *arg0, u32 arg1, f32 farg0);

void fn_8002C758(void *arg0);

#pragma push
#pragma auto_inline off
void * fn_8002C768(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8002C7FC(void *arg0, s32 arg1);

#pragma pop

void fn_8002C894(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002C8F4(void);

void fn_8002C8FC(void *arg0);

void fn_8002CA14(void *arg0);

void fn_8002CA8C(void *arg0);

#pragma dont_inline on
void * fn_8002CB7C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8002CBC4(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8002CC1C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002CC7C(void);

void fn_8002CC84(void *arg0, void *arg1);

void fn_8002CD30(void *arg0, void *arg1);

void fn_8002CD4C(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2);

void fn_8002CE48(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 dt);

void fn_8002CFE4(void *arg0, void *arg1, s32 arg2);

#pragma opt_strength_reduction off
#pragma global_optimizer off
void fn_8002D068(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
M2C_UNK fn_8002D208(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8002D278(void *arg0, s32 arg1);

M2C_UNK fn_8002D2E4(void *arg0);

void fn_8002D35C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002D3BC(void);

#pragma cplusplus on
extern "C" void fn_8002E9B0(s32 *);
#pragma cplusplus on
struct Node_8002D3C4 {
    u32 f0;
    u32 f4;
    u8 pad8[0x30 - 0x8];
    u32 f30;
    u32 f34;
    u8 pad38[0x3C - 0x38];
    f32 f3C;
    f32 f40;
    f32 f44;
    u32 f48;
};
struct Obj_8002D3C4_Base {
    u32 flags;
};
struct Obj_8002D3C4 : Obj_8002D3C4_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32, f32);
};
extern "C" void fn_8002D3C4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline off
void fn_8002D8C0(void *arg0,s32 arg1,f32 dt);
void fn_8002DAFC(void);

#pragma global_optimizer off
void fn_8002DB00(void *arg0);

#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma scheduling 750
static inline void InitParticle_8002DC58(void *obj, void *owner, s32 buf, f32 *acc, f32 *vel, f32 *res, u32 tag, u32 count, f32 a, f32 b, u32 flags, f32 c) {
    fn_8002CD4C(obj, (s32)owner, lbl_8056FDA0, M2C_FIELD(owner, void ***, 0x38), abda_swap32s(tag), (s32)acc, (s32)vel, (s32)res, abda_swap32s(count), abda_swap32s(flags), buf, a, b, c);
}
#pragma scheduling 750
s32 fn_8002DC58(void *arg0);
#pragma scheduling reset
#pragma scheduling reset

#pragma global_optimizer reset
void fn_8002E9B0(s32 *arg0);

M2C_UNK fn_8002E9E8(void *arg0);

f32 fn_8002EAE4(f32 farg0, f32 farg1);

#pragma dont_inline off
s32 fn_8002EB20(s32 handle,f32 time);
s32 fn_8002F684(void *, s32);
#pragma opt_strength_reduction off
M2C_UNK fn_8002EFBC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma opt_strength_reduction reset
void * fn_8002F120(void *arg0, s32 arg1);

void fn_8002F178(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8002F1D8(void);

void fn_8002F1E0(void *arg0);

#pragma cplusplus on
extern "C" void fn_8002F328(void *arg0, f32 dt);
#pragma cplusplus reset

#pragma dont_inline on
void fn_8002F57C(void *arg0);

void fn_8002F5BC(void *arg0);

#pragma push
#pragma dont_inline off
s32 fn_8002F684(void *arg0, s32 arg1);

void fn_8002F724(void *arg0, s32 arg1, u32 arg2);

#pragma pop

#pragma dont_inline on
M2C_UNK fn_8002F87C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8002F8B8(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8002F910(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8002F970(void);

void fn_8002F978(void *arg0);

#pragma dont_inline on
void fn_8002FA04(void *arg0);

void fn_8002FA44(void *arg0);

#pragma opt_strength_reduction off
void * fn_8002FB00(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma opt_strength_reduction reset
void * fn_8002FC68(void *arg0, s32 arg1);

void fn_8002FCC0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma dont_inline off

s32 fn_8002FD20(void);

void fn_8002FD28(void *arg0);

void fn_8002FE7C(void *arg0, f32 delta);

#pragma dont_inline on
void fn_800300D8(void *arg0);

#pragma global_optimizer off
void fn_80030118(void *arg0);

#pragma dont_inline reset
#pragma global_optimizer reset
#pragma global_optimizer on
#pragma global_optimizer off
s32 fn_800301E0(void *arg0, s32 arg1, s32 arg2, void *arg3);
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma dont_inline on
f32 fn_800303C4(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80030460(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800304B0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80030508(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80030568(void);

void fn_80030570(void *arg0);

void fn_800305CC(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_80030604(void *arg0);

void fn_80030644(void *arg0);

#pragma dont_inline off
void fn_80030700(void *arg0);
#pragma dont_inline on

f32 fn_800308DC(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma dont_inline on
M2C_UNK fn_80030978(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800309C8(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline off

void fn_80030A20(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80030A80(void);

void fn_80030A88(s32 *arg0);

void fn_80030AC8(void *arg0, f32 farg0);

void fn_80030B44(void *arg0);

void fn_80030B84(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_80030C40(void *arg0);
#pragma cplusplus reset

f32 fn_8003101C(void *arg0, s32 arg1, f32 farg0, f32 farg1);

M2C_UNK fn_800310B8(s32 *arg0);

#pragma dont_inline on
M2C_UNK fn_80031164(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800311A0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_800311F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80031258(void);

void fn_80031260(s32 *arg0);

void fn_80031270(void *arg0);

#pragma dont_inline off
#pragma push
#pragma cplusplus on
#pragma opt_lifetimes on
extern "C" void fn_800312B0(void *arg0, void *arg1);
#pragma pop
void fn_80031624(void *arg0);

#pragma dont_inline on
M2C_UNK fn_800316E0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma dont_inline off

void * fn_80031730(void *arg0, s32 arg1);

void fn_80031788(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800317E8(void);

#pragma cplusplus on
extern "C" void fn_800317F0(void *arg0);
#pragma cplusplus off
#pragma cplusplus on
extern "C" 
static inline void fn_80031924_Apply(void *p, void *obj, f32 s) {
    SetRandomVector((f32 *)((u8 *)obj + 0x30),
        s * M2C_FIELD(obj, f32 *, 0x44) + ReadSwapF32((f32 *)((u8 *)p + 8)),
        s * M2C_FIELD(obj, f32 *, 0x48) + ReadSwapF32((f32 *)((u8 *)p + 0x10)),
        s * M2C_FIELD(obj, f32 *, 0x4C) + ReadSwapF32((f32 *)((u8 *)p + 0x18)),
        s * M2C_FIELD(obj, f32 *, 0x50) + ReadSwapF32((f32 *)((u8 *)p + 0x20)));
}

extern "C" void fn_80031924(void *arg0);
#pragma cplusplus reset
void fn_80031A3C(void *arg0);

void fn_80031A7C(void *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_80031B38(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset
#pragma pop

void * fn_80031BE8(void *arg0, s32 arg1);

void fn_80031C40(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80031CA0(void);

void fn_80031CA8(s32 *arg0);

void fn_80031CB8(void *arg0);

static inline void SetEmitPos_80031CF8(void *obj, void *src) {
    SetVec4_80046DF0((f32 *)((u8 *)obj + 0xAC), M2C_FIELD(src, f32 *, 0x30),
        ReadSwapF32(M2C_FIELD(src, f32 **, 0x2C)), ReadSwapF32(M2C_FIELD(src, f32 **, 0x2C) + 1),
        M2C_FIELD(src, f32 *, 0x38));
}

static inline void SetEmitPosDat_80031CF8(void *obj, f32 *data, void *src) {
    SetVec4_80046DF0((f32 *)((u8 *)obj + 0xAC), M2C_FIELD(src, f32 *, 0x30),
        ReadSwapF32(data), ReadSwapF32(data + 1),
        M2C_FIELD(src, f32 *, 0x38));
}

#pragma push
#pragma cplusplus on
#pragma cplusplus on
extern "C" void fn_80031CF8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus reset
void fn_80031E68(void *arg0, u32 arg1, f32 farg0);

void fn_80031E88(void *arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_80031E9C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma pop

void * fn_80031EF4(void *arg0, s32 arg1);

void fn_80031F6C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80031FCC(void);

#pragma push
#pragma dont_inline off
void fn_80031FD4(void *arg0);
#pragma pop

void fn_80032304(void *arg0);

#pragma cplusplus on
extern "C" void fn_80032318(void *arg0);
#pragma cplusplus reset

void fn_800323B0(void *arg0);

void fn_8003240C(void *arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8003242C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma pop

void * fn_80032480(void *arg0, s32 arg1);

void fn_800324F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80032558(void);

#pragma cplusplus on
extern "C" void fn_80032560(void *arg0);
#pragma cplusplus reset

void fn_800327E8(void *arg0);

#pragma cplusplus on
extern "C" void fn_800327FC(void *arg0);
#pragma cplusplus reset

void fn_80032874(void *arg0);

void fn_800328D0(void *arg0);

M2C_UNK fn_80032910(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

#pragma dont_inline on
void * fn_80032978(void *arg0, s32 arg1);
#pragma dont_inline reset

void fn_80032A50(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80032AB0(void);

void fn_80032AB8(void *arg0);

void fn_80032D00(void *arg0,void *arg1);

#pragma global_optimizer off
void * fn_80032E5C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma global_optimizer reset
void * fn_80032F88(void *arg0, s32 arg1);

void fn_80032FF4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80033054(void);

void fn_8003305C(void *arg0);

void fn_800331B4(void *arg0, f32 farg1);

void fn_80033548(s32 *arg0);

void fn_800335A8(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8003362C(void *arg0);
#pragma cplusplus reset

void fn_80033708(void *arg0);

void fn_80033718(void *arg0);

#pragma dont_inline on
void fn_80033728(s32 *arg0);

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
extern "C" void fn_80033738(void *arg0);
#pragma pop

#pragma cplusplus on
extern "C" void fn_80033C74(void *arg0);
#pragma cplusplus reset

void fn_80033D00(void *arg0, u32 arg1, f32 farg0);

void fn_80033D20(void *arg0);

f32 fn_8035FA74(void *);
void fn_8035FA90(void *, void *, s32, u32, f32);
void fn_80033D30(Unk80033D30 *arg0, s32 arg1, s32 arg2);

#pragma dont_inline off

#pragma dont_inline on
/* vtable setup for lbl_803E5A20 */
void * fn_80033E20(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80033E5C(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80033EB4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80033F14(void);

void fn_80033F1C(void *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void * fn_8003402C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus reset
#pragma pop

void * fn_800340AC(void *arg0, s32 arg1);

void fn_80034104(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80034164(void);

void fn_8003416C(s32 *arg0);

#pragma dont_inline on
void fn_8003417C(void *arg0);

#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void fn_800341BC(void *arg0, f32 dt);
#pragma cplusplus off
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline on

void fn_800343C8(void *arg0, u32 arg1, f32 farg0);

void fn_800343E8(void *arg0);

void * fn_80034410(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8003447C(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_800344D4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80034534(void);

void fn_8003453C(void *arg0);

#pragma dont_inline on
void fn_80034574(void *arg0);

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_800345B4(void *arg0, f32 dt);
#pragma pop

M2C_UNK fn_8003486C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800348B8(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80034910(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80034970(void);

M2C_UNK fn_80034978(void *arg0);

void fn_800349FC(void *arg0);

#pragma push
#pragma dont_inline on
M2C_UNK fn_80034A10(void *arg0);
#pragma pop

s32 fn_80034A90(void *arg0);

M2C_UNK fn_80034AD8(void *arg0);

void fn_80034AF8(void *arg0, s32 arg1);

M2C_UNK fn_80034B20(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80034C00(void *arg0, s32 arg1);

void fn_80034C6C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80034CCC(void);

void fn_80034CD4(void *arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80034CF8(void *arg0, void *arg1, f32 farg0);
#pragma pop

void fn_80035230(s32 *arg0);

#pragma cplusplus on
extern "C" void fn_80035290(void *arg0);
#pragma cplusplus reset

void fn_8003536C(void *arg0);

void fn_800353C0(void *arg0);

#pragma opt_common_subs off
void fn_80035414(void *arg0);

void fn_80035500(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" void fn_800356D4(void *arg0);
#pragma cplusplus reset

#pragma global_optimizer off
void fn_8003595C(void *arg0);

#pragma cplusplus on
extern "C" void fn_80035AAC(void *arg0);
#pragma cplusplus off

#pragma dont_inline off
#pragma global_optimizer on
#pragma dont_inline off
#pragma global_optimizer on
#pragma dont_inline off
#pragma global_optimizer on
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma dont_inline off
#pragma global_optimizer on
#pragma dont_inline off
#pragma global_optimizer on
#pragma dont_inline off
#pragma global_optimizer on
#pragma dont_inline off
#pragma global_optimizer on
#pragma dont_inline off
#pragma global_optimizer on
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80035C10(void *arg0, s32 arg1);
#define U(o) M2C_FIELD(arg0,u32*,o)
#define F(o) M2C_FIELD(arg0,f32*,o)
#define P(o) M2C_FIELD(arg0,void**,o)
#define SW(p,o) SwapU32_80048E44(M2C_FIELD(p,u32*,o))
#define SWM(p,o) ABDA_SWAP32(M2C_FIELD(p,u32*,o))
#define SF(p,o) SwapF32p_8004747C(&M2C_FIELD(p,f32*,o))
#define CHK(n) SwapGE_80035C10(M2C_FIELD(bank,u32*,n), M2C_FIELD(data,u32*,0))
#define CYC fn_80381544(advance/length<lbl_80571188 ? -(f32)fn_802240F0(-(advance/length)) : (f32)fn_802240F0(advance/length))
#undef CYC
#undef U
#undef F
#undef P
#undef SW
#undef SWM
#undef SF
#undef CHK
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma opt_common_subs reset

#pragma opt_common_subs reset
void fn_8003649C(void *arg0);

void fn_80036528(void *arg0, s32 arg1, s32 arg2);

void fn_80036588(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4);

M2C_UNK fn_80036608(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80036664(void *arg0, s32 arg1);

void fn_80036714(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80036774(void);

#pragma opt_propagation off
void fn_8003677C(void *arg0, s32 arg1, f32 farg0);
#pragma opt_propagation reset
void fn_80036AD0(void *arg0);

#pragma dont_inline off
void fn_80036B18(void *arg0, s32 arg1, f32 rate);
#pragma dont_inline reset

void fn_80036E14(s32 *arg0, s32 arg1, f32 farg0);

void fn_80036E70(s32 *arg0, s32 arg1);

void fn_800373F4(void *arg0);

void * fn_800374D8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800375F0(void *arg0, s32 arg1);

void fn_8003765C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800376BC(void);

#pragma opt_common_subs off
void fn_800376C4(void *arg0);
#pragma opt_common_subs reset

#pragma global_optimizer on
void fn_800380B4(void *arg0, s32 arg1, f32 farg0);
#pragma global_optimizer reset
void fn_8003828C(void);

M2C_UNK fn_80038290(void *arg0);

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_800382F8(void *arg0);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma opt_common_subs off
void fn_8003846C(void *arg0, f32 farg0);
#pragma opt_common_subs reset

s32 fn_80038728(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

f32 fn_80038AB8(void *arg0, s32 arg1, f32 farg0, f32 farg1);

void * fn_80038B54(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80038C3C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80038CA8(void *arg0, void *arg1);
#pragma cplusplus reset

void fn_80038D3C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80038D9C(void);
#pragma cplusplus off

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80038DA4(f32 *arg0);
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off
#pragma dont_inline off
void fn_80039524(void *arg0,s32 arg1,f32 dt);
void fn_80039774(void *arg0, void *arg1);
#pragma pop

void fn_80039778(void *arg0, void *arg1);

#pragma opt_common_subs off
s32 fn_800398CC(void *arg0, void *arg1, s32 arg2);
#pragma opt_common_subs reset

void * fn_8003A98C(void *arg0);

void fn_8003A9C4(void *arg0);

f32 fn_8003AA50(f32 farg0, f32 farg1);

void fn_8003AAA0(void *arg0, f32 *out, f32 *a, f32 *b);

void fn_8003ABE4(void *arg0, void *arg1);

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
u32 fn_8003AC5C(void *arg0,f32 time);
#pragma pop

void fn_8003B354(void *arg0,s32 arg1,f32 *arg2,f32 *arg3);

void fn_8003B430(void *arg0, void *arg1, f32 *arg2, f32 *arg3);

#pragma opt_common_subs off
s32 fn_8003B680(void *arg0);

s32 fn_8003B87C(void *arg0, f32 *arg1);

#pragma dont_inline off
s32 fn_8003BB8C(void *arg0);

#pragma opt_common_subs reset
void fn_8003BE84(void *arg0);

#pragma global_optimizer off
void fn_8003BF30(void *arg0, void *arg1, f32 dt);
#pragma global_optimizer reset

#pragma push
#pragma cplusplus off
#pragma opt_common_subs off
void fn_8003C028(void *arg0, void *arg1, f32 dt);
#pragma pop

s32 fn_8003C5A4(void *arg0, void *arg1, f32 farg0);

void fn_8003C680(void *arg0, void *arg1, f32 farg0);

void * fn_8003C6F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8003C7E4(void *arg0, s32 arg1);

M2C_UNK fn_8003C850(void *arg0);

void fn_8003C8C8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8003C928(void);

#pragma push
#pragma opt_common_subs off
void fn_8003C930(void *arg0);
#pragma pop

#pragma opt_common_subs off
void fn_8003CF78(void *arg0,s32 arg1,f32 dt);
#pragma opt_common_subs reset

void fn_8003D178(void);

#pragma push
void fn_8003D17C(void *arg0, void *arg1);

#pragma push
#pragma opt_common_subs off
s32 fn_8003D2D0(void *arg0, void *arg1, s32 arg2);
#define SWU(o) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, (o)))
#define SWF(o) SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, (o)))
#define RNDV(v) SetVec4_80046DF0(v, fn_8039E128(lbl_80571248) - lbl_80571234, fn_8039E128(lbl_80571248) - lbl_80571234, fn_8039E128(lbl_80571248) - lbl_80571234, lbl_80571234)
#define JM(i, o) SubHalfP_8003D2D0(&pos[i], SWF(o))
#define JP(i, o) AddHalfP_8003D2D0(&pos[i], SWF(o))
#define JR(i, o) RandAroundP_8003D2D0(&pos[i], SWF(o), SWF(o))
#define OUT(xx, yy, zz) SetVec4_80046DF0((f32 *)((u8 *)arg1 + 0x20), xx, yy, zz, lbl_80571234)
#undef SWU
#undef SWF
#undef RNDV
#undef JM
#undef JP
#undef JR
#undef OUT
#pragma pop
f32 fn_8003E13C(void *self, f32 farg0, f32 farg1);

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" s32 fn_8003E18C(void *arg0, f32 t);
#pragma cplusplus reset
#pragma pop

void fn_8003E804(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);

void fn_8003E8BC(void *arg0, void *arg1, f32 *arg2, f32 *arg3);

void fn_8003EB0C(void *arg0, Unk8003EB0C *arg1, f32 dt);

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_8003EC04(void *arg0,void *arg1,void *unused,f32 dt);
#pragma pop

void fn_8003EFA8(void *arg0,void *arg1,f32 dt);

#pragma opt_common_subs off
s32 fn_8003F070(void *arg0);

s32 fn_8003F26C(void *arg0, f32 *arg1);

#pragma opt_common_subs reset

#pragma opt_common_subs off
void fn_8003F57C(void *arg0);
#pragma opt_common_subs reset
void * fn_8003F614(void *arg0);

void fn_8003F64C(void *arg0);

s32 fn_8003F6D8(void *arg0);

void fn_8003F9D0(void *arg0, void *arg1, f32 farg0);

void * fn_8003FA48(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

f32 fn_8003FB24(const f32 *arg0);

void * fn_8003FB48(void *arg0, s32 arg1);

void fn_8003FBD4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8003FC34(void);

void fn_8003FC3C(void *arg0);

u32 fn_8003FD4C(u32 *arg0);

void fn_8003FD68(void *arg0, f32 farg0);

void fn_80040404(s32 arg0, s32 arg1);

void fn_80040410(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80040420(void);

#pragma push
#pragma dont_inline off
void fn_80040424(void *arg0);
#pragma pop

s32 fn_80040708(void);

#pragma dont_inline on
void fn_80040710(void *arg0);
#pragma dont_inline off

void fn_80040750(void);

#pragma dont_inline on
s32 fn_80040754(void *arg0, s32 arg1);
#define DEF(o) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + (o))
#define PART (M2C_FIELD(arg0, u8 **, 0x40) + off)
#define F(o) fn_8003FB24((const f32 *) DEF(o))
#define D(o) fn_8003FD4C((u32 *) DEF(o))
#define RANGE(lo, hi) ((f32 (*)(void *, f32, f32)) fn_800415F4)(arg0, lo, hi)
#define IRANGE(lo, hi) fn_80041670(arg0, lo, hi)
#define RAND1() (fn_8039E128(lbl_805712BC) - lbl_805712B8)
#define H(x) ((x) / 2.0f)
#undef DEF
#undef PART
#undef F
#undef D
#undef RANGE
#undef IRANGE
#undef RAND1
#undef H
#pragma dont_inline reset

s32 fn_80041550(void *arg0);

void fn_80041558(void);

void fn_8004155C(s32 arg0);

void fn_80041564(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void fn_8004157C(void);

void fn_80041580(s32 arg0, f32 farg0);

void fn_80041588(s32 arg0, s32 arg1);

void fn_80041590(void *arg0, const void *arg1);

void fn_800415C4(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void fn_800415EC(s32 arg0);

f32 fn_800415F4(f32 farg0, f32 farg1);

void fn_80041654(void *arg0);

s32 fn_80041670(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
M2C_UNK fn_800416C4(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80041708(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80041760(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800417C0(void);

#pragma global_optimizer off
void fn_800417C8(void *arg0);

#pragma global_optimizer on
#pragma dont_inline off
void fn_8004188C(void *arg0,void *arg1,f32 farg0);
/* vtable setup for lbl_803E5D18 */
M2C_UNK fn_80041AA0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80041ADC(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80041B34(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80041B94(void);

#pragma opt_common_subs reset
#pragma opt_lifetimes off
void fn_80041B9C(void *arg0);
#pragma opt_lifetimes reset

void fn_80041D54(s32 arg0, s32 arg1);

void * fn_80041D64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80041DF0(void *arg0, s32 arg1);

void fn_80041E70(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80041ED0(void);

#pragma global_optimizer off
#pragma opt_common_subs off
#pragma global_optimizer off
#pragma opt_propagation off
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma global_optimizer off
#pragma opt_propagation off
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma global_optimizer off
#pragma opt_propagation off
void fn_80041ED8(void *arg0);
#pragma global_optimizer reset
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma opt_common_subs reset

void fn_80042718(void *arg0, s32 arg1);

void fn_8004277C(void *arg0, void *arg1, void *arg2);

M2C_UNK fn_80042850(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4);

void fn_800429C0(void *arg0, void *arg1, f32 *axis, s32 angle);

#pragma push
#pragma auto_inline off
M2C_UNK fn_80042AF4(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma pop

void * fn_80042B68(void *arg0, s32 arg1);

void fn_80042BC0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80042C20(void);

void fn_80042C28(s32 *arg0);

void fn_80042C6C(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_80042CE8(void *arg0);
#pragma dont_inline off

void fn_80042D28(void *arg0, s32 arg1);

#pragma global_optimizer off
void fn_80042D48(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void * fn_80043004(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma global_optimizer reset
#pragma cplusplus reset

void * fn_8004310C(void *arg0, s32 arg1);

void fn_80043164(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800431C4(void);

void fn_800431CC(void *arg0);

#pragma global_optimizer off
M2C_UNK fn_80043300(void *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3);
#pragma global_optimizer reset
void * fn_8004341C(void *arg0, s32 arg1);

void fn_80043474(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800434D4(void);

void fn_800434DC(void *arg0);

void fn_80043624(s32 arg0, u32 arg1, f32 farg0);

void fn_80043644(void *arg0);

#pragma cplusplus on
#pragma dont_inline on
extern "C" M2C_UNK fn_80043650(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma dont_inline off
#pragma cplusplus reset

void * fn_800436A0(void *arg0, s32 arg1);

void fn_800436F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80043758(void);

void fn_80043760(void *arg0);

void fn_800437E0(s32 arg0, u32 arg1, f32 farg0);

void fn_80043800(void *arg0);

M2C_UNK fn_8004380C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80043864(void *arg0, s32 arg1);

void fn_800438BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004391C(void);

#pragma global_optimizer off
void fn_80043924(void *arg0);

void fn_80043A54(void *arg0, f32 dt);

#pragma global_optimizer reset
void fn_80043B9C(void *arg0);
#pragma dont_inline off

void fn_80043BDC(void *arg0, s32 arg1);

M2C_UNK fn_80043C04(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80043C50(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_80043CA8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma dont_inline off

s32 fn_80043D08(void);

void fn_80043D10(void *arg0);

void fn_80043E20(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_80043F1C(void *arg0);
#pragma dont_inline off

void fn_80043F5C(void *arg0, s32 arg1);

void * fn_80043F84(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80044034(void *arg0, s32 arg1);

void fn_8004408C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800440EC(void);

void fn_800440F4(void *arg0);

#pragma global_optimizer on
static inline f32 Interpolate80044218(void *self, void *key, f32 remain) {
 f32 fn_800232F0(void *,s32,s32,f32,f32,f32);
 u32 kind,mode;
 f32 a,b,c;
 c=ReadSwapF32(&M2C_FIELD(key,f32 *,0x14));
 mode=M2C_FIELD(key,u32 *,0x18);
 b=ReadSwapF32(&M2C_FIELD(key,f32 *,0x10));
 a=ReadSwapF32(&M2C_FIELD(key,f32 *,0x10))-remain;
 kind=M2C_FIELD(key,u32 *,0xC);
 return fn_800232F0(self,(__rlwimi((kind>>8)&0xFF00,kind,8,24,31)|__rlwimi((kind<<8)&0xFF0000,kind,24,0,7)),(__rlwimi((mode>>8)&0xFF00,mode,8,24,31)|__rlwimi((mode<<8)&0xFF0000,mode,24,0,7)),a,b,c);
}

#pragma push
#pragma opt_propagation off
#pragma global_optimizer on
void fn_80044218(Unk80044218 *arg0, f32 farg0);
#pragma global_optimizer reset
#pragma opt_propagation reset
#pragma pop
void fn_80044490(void *arg0);
#pragma dont_inline off

void fn_800444D0(void *arg0, s32 arg1);

void fn_80044504(void *arg0);

#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_800445E4(void *arg0,s32 arg1,u32 arg2);
#pragma pop

#pragma dont_inline on
/* vtable setup for lbl_803E5F78 */
void * fn_800446EC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80044728(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80044780(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800447E0(void);

void fn_800447E8(s32 arg0, s32 arg1);

M2C_UNK fn_800447F0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80044898(void *arg0, s32 arg1);

void fn_800448F0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80044950(void);

void fn_80044958(void *arg0);

#pragma push
#pragma scheduling 750
void fn_80044A7C(void *arg0, f32 farg0);
#pragma pop

#pragma dont_inline on
void fn_80044CA8(void *arg0);
#pragma dont_inline off

void fn_80044CE8(void *arg0, s32 arg1);

s32 fn_80044D10(void *arg0);

#pragma push
#pragma global_optimizer off
void fn_80044E5C(void *arg0,s32 arg1,s32 arg2);
#pragma pop

#pragma dont_inline on
M2C_UNK fn_80044F64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80044FB0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80045008(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80045068(void);

void fn_80045070(s32 *arg0);

void fn_80045080(void *arg0, f32 farg0);

void fn_80045164(void *arg0);

void fn_800451A4(void *arg0, s32 arg1);

M2C_UNK fn_800451CC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80045230(void *arg0, s32 arg1);

void fn_80045288(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800452E8(void);

#pragma opt_common_subs off
void fn_800452F0(void *arg0);
#pragma opt_common_subs reset
void fn_800453E0(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_80045580(void *arg0);
#pragma dont_inline off

void fn_800455C0(void *arg0, s32 arg1);

void fn_800455E8(void *arg0);

f32 fn_80045774(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma dont_inline on
M2C_UNK fn_80045810(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8004585C(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_800458B4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80045914(void);

void fn_8004591C(void *arg0);

void fn_800459EC(void *arg0, f32 farg0);

void fn_80045AD4(void *arg0);

void fn_80045B14(void *arg0, s32 arg1);

void fn_80045B3C(void *arg0);

f32 fn_80045CC8(void *arg0, s32 arg1, f32 farg0, f32 farg1);

M2C_UNK fn_80045D64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80045E10(void *arg0, s32 arg1);

void fn_80045E68(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80045EC8(void);

void fn_80045ED0(void *arg0);

void fn_80045FF4(void *arg0,f32 farg0);

void fn_80046220(void *arg0);

void fn_80046260(void *arg0, s32 arg1);

s32 fn_80046294(void *arg0, s32 arg1);

f32 fn_80046558(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma global_optimizer off
#pragma dont_inline on
void fn_800465F4(void *arg0,s32 arg1,s32 arg2);
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma dont_inline on
M2C_UNK fn_80046704(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80046750(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_800467A8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80046808(void);

void fn_80046810(s32 *arg0);

void fn_80046848(void *arg0, f32 farg0);

void fn_80046930(void *arg0);

void fn_80046970(void *arg0, s32 arg1);

void fn_80046998(void *arg0);

f32 fn_80046B24(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma dont_inline on
M2C_UNK fn_80046BC0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma dont_inline off

void * fn_80046C0C(void *arg0, s32 arg1);

void fn_80046C64(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80046CC4(void);

typedef void Ret80046DF0;
void fn_80046CCC(s32 *arg0);

void fn_80046D0C(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_80046D88(void *arg0);
#pragma dont_inline off

void fn_80046DC8(void *arg0, s32 arg1);

Ret80046DF0 fn_80046DF0(void *arg0);

f32 fn_800471D0(void *arg0, s32 arg1, f32 farg0, f32 farg1);

M2C_UNK fn_8004726C(s32 *arg0);

M2C_UNK fn_80047370(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800473BC(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_80047414(void *arg0, void *arg1, M2C_UNK arg2);
#pragma dont_inline off
s32 fn_80047474(void);

#pragma push
#pragma scheduling 750
void fn_8004747C(void *arg0);
#pragma pop

#pragma global_optimizer reset
#pragma global_optimizer on
#pragma global_optimizer reset
#pragma global_optimizer on
#pragma push
#pragma global_optimizer off
void fn_80047690(s32 *arg0);
#pragma pop
void fn_800477BC(void *arg0);
#pragma dont_inline off

void fn_800477FC(void *arg0, s32 arg1);

#pragma dont_inline on
void * fn_80047824(void *arg0);
#pragma dont_inline off

void * fn_80047874(void *arg0, s32 arg1);

void fn_800478CC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004792C(void);

void fn_80047934(s32 *arg0);

void fn_80047944(void *arg0);
void fn_80047A04(void *arg0);
#pragma dont_inline off

void fn_80047A44(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80047A64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

#pragma dont_inline on
M2C_UNK fn_80047AB4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_80047B24(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80047B84(void);

void fn_80047B8C(s32 *arg0);

#pragma push
#pragma opt_common_subs off
void fn_80047B9C(void *arg0);
#pragma pop
void fn_80047C50(void *arg0);
#pragma dont_inline off

void fn_80047C90(void *arg0, s32 arg1);

void * fn_80047CB0(void *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3);

void * fn_80047D64(void *arg0, s32 arg1);

void fn_80047DBC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80047E1C(void);

void fn_80047E24(void *arg0);

#pragma push
#pragma opt_common_subs off
void fn_80047F48(void *arg0, f32 farg0);
#pragma pop

#pragma dont_inline on
void fn_800481C0(void *arg0);
#pragma dont_inline off

void fn_80048200(void *arg0,s32 arg1);

s32 fn_8004822C(void *arg0);

#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_8004830C(void *arg0,s32 arg1,u32 arg2);
#pragma pop

M2C_UNK fn_80048414(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800484B8(void *arg0, s32 arg1);

void fn_80048510(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80048570(void);

void fn_80048578(void *arg0);

#pragma opt_propagation reset
void fn_8004869C(void *arg0,f32 dt);
void fn_800488C8(void *arg0);

void fn_80048908(void *arg0,s32 arg1);

#pragma dont_inline off

s32 fn_80048934(void *arg0);

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80048A20(void *arg0,s32 arg1,s32 arg2);
#pragma opt_common_subs reset
#pragma global_optimizer reset
M2C_UNK fn_80048B28(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80048B78(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline off

void fn_80048BD0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80048C30(void);

void fn_80048C38(s32 *arg0);

void fn_80048C48(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_80048CC0(void *arg0);
#pragma dont_inline off

void fn_80048D00(void *arg0, s32 arg1);

M2C_UNK fn_80048D20(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80048D84(void *arg0, s32 arg1);

void fn_80048DDC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80048E3C(void);

#pragma push
#pragma opt_common_subs off
void fn_80048E44(void *arg0);
#pragma pop
void fn_80048EF0(void *arg0, f32 farg0);

void fn_8004902C(void *arg0);

void fn_8004906C(void *arg0, s32 arg1);

void fn_8004908C(void *arg0);

f32 fn_80049288(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma dont_inline on
M2C_UNK fn_80049324(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80049374(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_800493CC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004942C(void);

void fn_80049434(void *arg0);

void fn_800494BC(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_800495A4(void *arg0);
#pragma dont_inline off

void fn_800495E4(void *arg0, s32 arg1);

void fn_80049604(void *arg0);

f32 fn_80049800(void *arg0, s32 arg1, f32 farg0, f32 farg1);

M2C_UNK fn_8004989C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80049944(void *arg0, s32 arg1);

void fn_8004999C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800499FC(void);

void fn_80049A04(void *arg0);

void fn_80049B28(void *arg0,f32 farg0);

#pragma dont_inline on
void fn_80049D54(void *arg0);

#pragma dont_inline off

void fn_80049D94(void *arg0,s32 arg1);

s32 fn_80049DC0(void *arg0,s32 arg1,f32 unused);
f32 fn_8004A0F8(void *arg0, s32 arg1, f32 farg0, f32 farg1);

void fn_8004A194(void *arg0,s32 arg1,s32 arg2);
#pragma opt_common_subs off
#pragma global_optimizer on

#pragma opt_common_subs reset
#pragma global_optimizer reset
M2C_UNK fn_8004A2A4(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8004A2F4(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8004A34C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004A3AC(void);

void fn_8004A3B4(s32 *arg0);

void fn_8004A3EC(void *arg0, f32 farg0);

void fn_8004A4C4(void *arg0);

void fn_8004A504(void *arg0, s32 arg1);

#pragma dont_inline off
void fn_8004A524(void *arg0);
#pragma dont_inline reset

f32 fn_8004A720(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma dont_inline on
void * fn_8004A7BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma dont_inline off

void * fn_8004A80C(void *arg0, s32 arg1);

void fn_8004A864(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004A8C4(void);

void fn_8004A8CC(s32 *arg0);

void fn_8004A90C(void *arg0, f32 farg0);

void fn_8004A988(void *arg0);

void fn_8004A9C8(void *arg0, s32 arg1);

void fn_8004A9E8(void *arg0);

f32 fn_8004AEC4(void *arg0, s32 arg1, f32 farg0, f32 farg1);

void fn_8004AF60(s32 *arg0);

#pragma dont_inline on
void * fn_8004B040(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma dont_inline off

void * fn_8004B090(void *arg0, s32 arg1);

void fn_8004B0E8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004B148(void);

void fn_8004B150(void *arg0);

void fn_8004B364(void *arg0);

#pragma dont_inline on
void fn_8004B45C(void *arg0);
#pragma dont_inline off

void fn_8004B49C(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma dont_inline on
extern "C" M2C_UNK fn_8004B4BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma dont_inline off
#pragma cplusplus reset

void * fn_8004B50C(void *arg0, s32 arg1);

void fn_8004B564(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004B5C4(void);

void fn_8004B5CC(void *arg0);

void fn_8004B620(s32 arg0, u32 arg1, f32 farg0);

void fn_8004B640(void *arg0);

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
void * fn_8004B64C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma dont_inline reset

void * fn_8004B6DC(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_8004B734(void *arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma dont_inline off

s32 fn_8004B794(void);

#pragma dont_inline on
void fn_8004B79C(void *arg0);

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
void fn_8004B81C(void *arg0);
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off

#pragma dont_inline off

void fn_8004B8A0(void *arg0);

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma opt_lifetimes on
extern "C" void fn_8004B8E0(void *arg0);
#pragma pop
#pragma cplusplus reset

void * fn_8004BA20(void *arg0);

void * fn_8004BAB0(void *arg0, s32 arg1);

void fn_8004BB08(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004BB68(void);

void fn_8004BB70(void *arg0);

void fn_8004BBF0(void *arg0);

#pragma dont_inline on
void fn_8004BC68(void *arg0);

#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_8004BCA8(void *arg0);
#pragma cplusplus reset
#pragma dont_inline on

M2C_UNK fn_8004BDE8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8004BEC4(void *arg0, s32 arg1);

void fn_8004BF1C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma dont_inline off

s32 fn_8004BF7C(void);

void fn_8004BF84(void *arg0);
#pragma dont_inline on

#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_propagation off
void fn_8004C0F8(void *arg0, f32 farg0);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
void fn_8004C2F0(void *arg0);
#pragma dont_inline off

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_8004C330(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

void fn_8004C408(void *arg0);

#pragma global_optimizer off
#pragma dont_inline on
void fn_8004C484(void *arg0,s32 arg1,s32 arg2);
#pragma dont_inline reset
#pragma global_optimizer reset

void * fn_8004C55C(void *arg0);

void * fn_8004C5EC(void *arg0, s32 arg1);

void fn_8004C644(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004C6A4(void);

void fn_8004C6AC(void *arg0);

#pragma dont_inline on
void fn_8004C7F0(void *arg0);

#pragma cplusplus on
extern "C" void fn_8004C830(void *arg0, f32 farg0);
#pragma cplusplus reset

M2C_UNK fn_8004C920(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8004C9F8(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8004CA50(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004CAB0(void);

#pragma opt_common_subs off
void fn_8004CAB8(void *arg0);
#pragma opt_common_subs reset
#pragma push
#pragma global_optimizer on
void fn_8004CC70(void *arg0, f32 farg0);
#pragma pop

#pragma dont_inline on
void fn_8004CE70(void *arg0);

#pragma cplusplus on
extern "C" void fn_8004CEB0(void *arg0);
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
s32 fn_8004CF88(void *arg0);

#pragma global_optimizer off
void fn_8004D010(void *arg0,s32 arg1,s32 arg2);
#pragma global_optimizer reset

void * fn_8004D0E8(void *arg0);

void * fn_8004D178(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8004D1D0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004D230(void);

void fn_8004D238(void *arg0);

#pragma dont_inline on
void fn_8004D2D8(void *arg0);

#pragma cplusplus on
extern "C" void fn_8004D318(void *arg0, f32 farg0);
#pragma cplusplus reset

M2C_UNK fn_8004D408(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8004D49C(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8004D4F4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004D554(void);

#pragma global_optimizer off
void fn_8004D55C(void *arg0);

void fn_8004D638(void *arg0, f32 farg0);

#pragma global_optimizer reset

void fn_8004D714(void *arg0);

#pragma cplusplus on
extern "C" void fn_8004D754(void *arg0);
#pragma cplusplus reset
#pragma auto_inline on
 void fn_8004D894(void *arg0);

#pragma auto_inline off
M2C_UNK fn_8004DA24(void *arg0);

void * fn_8004DAB4(void *arg0, s32 arg1);
#pragma auto_inline off

void fn_8004DB0C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004DB6C(void);

void fn_8004DB74(void *arg0);

void fn_8004DC2C(void *arg0,f32 farg0);

#pragma dont_inline on
void fn_8004DCCC(void *arg0);

#pragma dont_inline off

#pragma cplusplus on
extern "C" void fn_8004DD0C(void *arg0);
#pragma cplusplus reset

void fn_8004DE4C(void *arg0);

#pragma dont_inline on

#pragma push
#pragma dont_inline on
void * fn_8004DFDC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma pop

void * fn_8004E0B8(void *arg0, s32 arg1);

void fn_8004E110(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma dont_inline off

s32 fn_8004E170(void);

void fn_8004E178(void *arg0);

void fn_8004E2EC(void *arg0,f32 farg0);

#pragma dont_inline on
void fn_8004E4EC(void *arg0);

#pragma dont_inline off

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_8004E52C(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

s32 fn_8004E604(void *arg0, s32 arg1);
#pragma dont_inline reset
f32 fn_8004E7C4(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma global_optimizer off
#pragma dont_inline on
void fn_8004E860(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset
#pragma global_optimizer reset

void * fn_8004E940(void *arg0);

void * fn_8004E9D0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8004EA28(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004EA88(void);

void fn_8004EA90(void *arg0);

void fn_8004EB18(void *arg0, f32 farg0);

void fn_8004EB94(void *arg0);

#pragma cplusplus on
extern "C" void fn_8004EBD4(void *arg0, f32 farg0);
#pragma cplusplus reset

M2C_UNK fn_8004ECC4(void *arg0);

s32 fn_8004EE54(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8004EEE4(void *arg0, s32 arg1);

void fn_8004EF3C(void *arg0, void *arg1, M2C_UNK arg2);

s32 fn_8004EF9C(void);

void fn_8004EFA4(void *arg0);

void fn_8004F034(void *arg0, f32 farg0);

void fn_8004F0B8(void *arg0);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_8004F0F8(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma global_optimizer on
void fn_8004F1D0(void *arg0);
#pragma global_optimizer reset
f32 fn_8004F3B8(void *arg0,s32 arg1,f32 farg0,f32 farg1);

void fn_8004F454(void *arg0);

void * fn_8004F4C8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8004F564(void *arg0, s32 arg1);

void fn_8004F5BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004F61C(void);

void fn_8004F624(void *arg0);

void fn_8004F750(void *arg0);

#pragma dont_inline on
void fn_8004F7E8(void *arg0);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_8004F828(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma push
#pragma dont_inline on
void * fn_8004F900(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma pop

void * fn_8004F9D0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8004FA38(void *arg0, void *arg1, M2C_UNK arg2);

s32 fn_8004FA98(void);

void fn_8004FAA0(void *arg0);

void fn_8004FC84(void *arg0);

void fn_8004FCEC(void *arg0);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_8004FD2C(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma dont_inline on
void * fn_8004FE04(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8004FE4C(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8004FEA4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8004FF04(void);

void fn_8004FF0C(void *arg0, void *arg1);

M2C_UNK fn_800500B0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005015C(void *arg0, s32 arg1);

void fn_800501B4(void *arg0, void *arg1, M2C_UNK arg2);

s32 fn_80050214(void);

void fn_8005021C(void *arg0);

void fn_800502AC(void *arg0);

void * fn_80050468(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80050540(void *arg0, s32 arg1);

void fn_800505C0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80050620(void);

void fn_80050628(void *arg0);

M2C_UNK fn_80050900(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800509D8(void *arg0, s32 arg1);

void fn_80050A58(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80050AB8(void);

void fn_80050AC0(void *arg0);

void fn_80050C8C(void *arg0, void *arg1, void *arg2);
#pragma opt_lifetimes reset

M2C_UNK fn_80050EF0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma cplusplus on
#pragma cplusplus reset

void * fn_80050F4C(void *arg0, s32 arg1);

void fn_80050FA4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80051004(void);

void fn_8005100C(void *arg0);

void fn_80051060(void *arg0, u32 arg1, f32 farg0);

void fn_80051080(void *arg0);

#pragma dont_inline on
void * fn_80051098(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800510E0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80051138(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80051198(void);

void fn_800511A0(void *arg0);

void * fn_80051248(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80051344(void *arg0, s32 arg1);

void fn_800513B0(void *arg0);

void fn_800514C8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80051528(void);


#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_lifetimes reset
void fn_80051530(void *arg0);
#pragma opt_lifetimes off

#pragma opt_lifetimes on
#pragma push
#pragma opt_common_subs off
void fn_80051A70(void *arg0, void *arg1, f32 farg0);
#pragma pop

#pragma global_optimizer reset
#pragma dont_inline reset

void fn_80052010(void);

#pragma global_optimizer off
void fn_80052014(void *arg0, void *arg1);

#pragma push
#pragma cplusplus on
extern "C" s32 fn_80052110(void *arg0,void *arg1,s32 arg2);
#pragma cplusplus off
#pragma cplusplus reset
#pragma pop

#pragma global_optimizer reset
#pragma push
#pragma cplusplus on
extern "C" f32 fn_8005263C(void *arg0, f32 farg0, f32 farg1);
#pragma pop

#pragma dont_inline off
s32 fn_8005268C(void *arg0,f32 time);
#pragma dont_inline on

void fn_80052B48(void *arg0, s32 arg1, f32 *arg2, f32 *arg3);

#pragma dont_inline off
void fn_80052C00(void *arg0, void *arg1, f32 *arg2, f32 *arg3);

#pragma push
#pragma cplusplus on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma dont_inline off
extern "C" void fn_80052E50(void *arg0,void *arg1,void *unused,f32 dt);
#pragma cplusplus off
#pragma pop

void fn_80053218(void *arg0, void *arg1, f32 farg0);

#pragma global_optimizer off
s32 fn_800532E0(void *arg0);
#pragma dont_inline off

s32 fn_800534DC(void *arg0, f32 *arg1);

#pragma global_optimizer reset

#pragma push
#pragma opt_common_subs off
void fn_800537EC(void *arg0);
#pragma pop
void * fn_80053884(void *arg0);

void fn_800538BC(void *arg0);

s32 fn_80053948(void *arg0);

#pragma dont_inline off
s32 fn_800539CC(void *arg0);
void fn_80053CC4(void *arg0, void *arg1, f32 farg0);

void fn_80053D44(void *arg0, void *arg1, f32 farg0);

void fn_80053DBC(void *arg0, s32 arg1, s32 arg2);

f32 fn_80053ED4(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void fn_80053EF4(void *arg0, s32 arg1, s32 arg2);

void fn_80053F34(void *arg0, s32 arg1, Vec4_8003EB0C *arg2);

void fn_80054184(void *arg0);

void fn_80054214(void *arg0, s32 arg1, f32 farg0);

M2C_UNK fn_80054334(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80054390(void *arg0, s32 arg1);

void fn_80054440(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800544A0(void);

#pragma cplusplus on
extern "C" void fn_800544A8(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_80054B8C(void *arg0, s32 arg1, f32 farg0);

#pragma dont_inline on
void fn_80054C94(void *arg0,s32 arg1,s32 arg2);
void fn_8005514C(void *arg0);

void * fn_800554BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80055504(void *arg0, s32 arg1);

void fn_8005557C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800555DC(void);

void fn_80055780(void *arg0);

void fn_80055828(void *arg0);

#pragma cplusplus on
extern "C" void fn_8005583C(void *arg0);

extern "C" M2C_UNK fn_800558BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

#pragma cplusplus reset

void * fn_8005593C(void *arg0, s32 arg1);

void fn_80055994(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800559F4(void);

void fn_800559FC(void *arg0);

#pragma push
#pragma dont_inline off
void fn_80055A34(void *arg0, f32 dt);
#pragma pop

#pragma opt_common_subs off
s32 fn_80055B7C(void *arg0);
#pragma opt_common_subs reset
M2C_UNK fn_80055D68(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80055E48(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80055EA0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80055F00(void);

void fn_80055F08(void *arg0);

void fn_80055F40(void *arg0, f32 dt);

#pragma global_optimizer off
s32 fn_800560E0(void *arg0);
#pragma global_optimizer reset
#pragma global_optimizer on
#pragma opt_common_subs off
void * fn_800564BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#define HDR(off) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u32 *, off)
#undef HDR
#pragma opt_common_subs reset
#pragma global_optimizer reset
void * fn_800567D4(void *arg0, s32 arg1);

void fn_8005682C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005688C(void);

void fn_80056894(void *arg0);

#pragma dont_inline off
void fn_800568E0(void *arg0, f32 dt);
#pragma dont_inline reset

void fn_80056BC8(void *arg0);

void fn_80056C4C(void *arg0);

void fn_80056CC4(void *arg0);

void fn_80056E44(void *arg0);

s32 fn_80056F2C(void *arg0);

s32 fn_8039E1C8(s32 n);
#pragma global_optimizer off
s32 fn_80056F8C(void *arg0);
#pragma global_optimizer reset
void * fn_80057188(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800571DC(void *arg0, s32 arg1);

void fn_80057234(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80057294(void);

void fn_8005729C(void *arg0);

void fn_80057348(void *arg0);

M2C_UNK fn_8005735C(void *arg0);

s32 fn_80057420(void *arg0);

void fn_80057480(void *arg0);

void fn_8005751C(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_80057598(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_80057644(void *arg0, s32 arg1);

void fn_8005769C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800576FC(void);

void fn_80057704(void *arg0);

void fn_8005773C(void *arg0, f32 dt);

#pragma dont_inline off
#pragma global_optimizer off
s32 fn_80057884(void *arg0);

M2C_UNK fn_80057B30(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

#pragma global_optimizer reset
#pragma dont_inline reset

void * fn_80057E08(void *arg0, s32 arg1);

void fn_80057E60(void *arg0, void *arg1, M2C_UNK arg2);

s32 fn_80057EC0(void);

void fn_80057EC8(void *arg0);

void fn_80057F14(void *arg0, f32 dt);

void fn_800580C4(void *arg0);

#pragma optimization_level 3
void fn_80058134(void *arg0);
#pragma optimization_level reset
M2C_UNK fn_800581C8(void *arg0);

s32 fn_8005828C(void *arg0);

#pragma push
#pragma opt_propagation off
void * fn_800582EC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma pop

void * fn_80058688(void *arg0, s32 arg1);
#pragma global_optimizer reset

void fn_80058700(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80058760(void);

#pragma push
#pragma scheduling 603
void fn_80058768(void *arg0,s32 arg1);
#pragma pop

void fn_80058AD0(void *arg0, s32 arg1, f32 farg0);

void fn_80058C44(void);

M2C_UNK fn_80058C48(void *arg0);

#pragma cplusplus off
void fn_80058CF0(void *arg0);

#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma push
#pragma opt_loop_invariants off
#pragma opt_common_subs off
void fn_80058EAC(void *arg0,s32 arg1,s32 arg2);
#pragma pop
#pragma cplusplus on
extern "C" void fn_80059364(void *arg0);
#pragma cplusplus reset

#pragma dont_inline off
#pragma opt_common_subs off
void fn_80059708(void *arg0, s32 arg1);
#pragma opt_common_subs reset
void fn_80059B48(void *arg0, f32 *out, const f32 *base, const f32 *spread);
#pragma global_optimizer reset
void fn_80059C58(void *arg0, f32 *a, f32 *b);

#pragma cplusplus on
#pragma dont_inline on
extern "C" M2C_UNK fn_80059D2C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma dont_inline off
#pragma cplusplus reset

void * fn_80059D7C(void *arg0, s32 arg1);

void fn_80059DE8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80059E48(void);

#pragma push
#pragma dont_inline on
void fn_80059E50(void *arg0);
#pragma pop
void fn_80059E68(s32 arg0, u32 arg1, f32 farg0);

void fn_80059E88(void *arg0);

#pragma push
#pragma dont_inline on
M2C_UNK fn_80059E94(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma pop

void * fn_80059F28(void *arg0, s32 arg1);

void fn_80059F80(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80059FE0(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_80059FE8(void *arg0);

void fn_8005A060(void *arg0);

#pragma dont_inline on
void fn_8005A100(void *arg0);

void fn_8005A140(void *arg0, void *arg1);

void fn_8005A184(void *arg0, void *arg1);

M2C_UNK fn_8005A1D0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005A264(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8005A2BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005A31C(void);

#pragma dont_inline off
void fn_8005A324(void *arg0);
#pragma dont_inline reset

void fn_8005A39C(void *arg0);

#pragma dont_inline on
void fn_8005A430(void *arg0);

void fn_8005A470(void *arg0, void *arg1);

void fn_8005A4B4(void *arg0, void *arg1);

void * fn_8005A500(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005A5B4(void *arg0, s32 arg1);

void fn_8005A60C(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma dont_inline off

s32 fn_8005A66C(void);

void fn_8005A674(void *arg0);

#pragma opt_common_subs off
void fn_8005A798(void *arg0, f32 farg0);
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_8005AA10(void *arg0);

void fn_8005AA50(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
#pragma auto_inline off
void fn_8005AA7C(void *arg0, f32 arg1);
#pragma pop

#pragma push
#pragma opt_common_subs off
void fn_8005AB5C(void *arg0,s32 arg1,u32 arg2);
#pragma pop

M2C_UNK fn_8005AC64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005AD10(void *arg0, s32 arg1);

void fn_8005AD68(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma dont_inline off

s32 fn_8005ADC8(void);

void fn_8005ADD0(void *arg0);

#pragma opt_propagation on
typedef const Vec4_8003EB0C Arg8005B4CC;
#pragma opt_common_subs on
void fn_8005AEF4(void *arg0,s32 arg1,f32 dt);

#pragma dont_inline on
void fn_8005B134(void *arg0);

void fn_8005B174(void *arg0, s32 arg1);

#pragma dont_inline off
s32 fn_8005B1CC(void *arg0, f32 arg1);
#pragma dont_inline on

#pragma push
#pragma opt_common_subs off
void fn_8005B2F4(void *arg0, s32 arg1, s32 arg2);
#pragma push
#pragma opt_common_subs on
#pragma global_optimizer on
void fn_8005B3FC(void *arg0, void *arg1, M2C_UNK *arg2, void *arg3);
#pragma push
#pragma dont_inline off
#pragma always_inline on
void fn_8005B4CC(void *arg0, Vec4_8003EB0C *arg1, s32 arg2, Arg8005B4CC *arg3);
#pragma pop
void * fn_8005B5FC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005B678(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8005B6D0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005B730(void);

void fn_8005B738(s32 *arg0);

#pragma dont_inline on
void fn_8005B748(void *arg0);

#pragma dont_inline off
#pragma inline_depth(8)
void fn_8005B788(void *arg0, void *arg1, f32 scale);

void fn_8005B84C(void *arg0, void *arg1, f32 scale);

#pragma inline_depth reset
#pragma dont_inline reset
M2C_UNK fn_8005B918(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005B9BC(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8005BA14(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005BA74(void);

#pragma global_optimizer off
void fn_8005BA7C(void *arg0);
#pragma global_optimizer reset
void fn_8005BB48(void *arg0, f32 farg0);

void fn_8005BC84(void *arg0);

void fn_8005BCC4(void *arg0, void *arg1);

void fn_8005BD08(void *arg0, void *arg1);

extern const f32 lbl_80571614;
void fn_8005BD54(void *arg0);

f32 fn_8005BEE0(void *arg0, s32 arg1, f32 farg0, f32 farg1);

M2C_UNK fn_8005BF7C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005C010(void *arg0, s32 arg1);

void fn_8005C068(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005C0C8(void);

void fn_8005C0D0(void *arg0);

void fn_8005C178(void *arg0, f32 farg0);

void fn_8005C260(void *arg0);

void fn_8005C2A0(void *arg0, void *arg1);

void fn_8005C2E4(void *arg0, void *arg1);

#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8
void fn_8005C330(void *arg0);
#pragma pop

f32 fn_8005C4BC(void *arg0, s32 arg1, f32 farg0, f32 farg1);

void * fn_8005C558(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005C608(void *arg0, s32 arg1);

void fn_8005C660(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005C6C0(void);

void fn_8005C6C8(void *arg0);

void fn_8005C7EC(void *arg0, s32 arg1, f32 delta);

void fn_8005CA2C(void *arg0);

void fn_8005CA6C(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
s32 fn_8005CAC4(void *arg0,s32 arg1);
#pragma pop

f32 fn_8005CDC0(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_8005CE5C(void *arg0,s32 arg1,s32 arg2);
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma opt_propagation off
void fn_8005CF6C(void *arg0, f32 *arg1, void *arg2, f32 *arg3);
#pragma opt_propagation reset

#pragma push
#pragma opt_common_subs on
#pragma global_optimizer on
void fn_8005D03C(void *arg0, Vec4_8003EB0C *arg1, s32 arg2, const Vec4_8003EB0C *arg3);
#pragma pop

M2C_UNK fn_8005D16C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005D200(void *arg0, s32 arg1);

void fn_8005D258(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005D2B8(void);

void fn_8005D2C0(s32 *arg0);

void fn_8005D2F8(void *arg0, f32 farg0);

void fn_8005D3D0(void *arg0);

void fn_8005D410(void *arg0, void *arg1);

void fn_8005D454(void *arg0, void *arg1);

void fn_8005D4A0(void *arg0);

f32 fn_8005D62C(void *arg0, s32 arg1, f32 farg0, f32 farg1);

M2C_UNK fn_8005D6C8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005D75C(void *arg0, s32 arg1);

void fn_8005D7B4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005D814(void);

void fn_8005D81C(s32 *arg0);

void fn_8005D85C(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_8005D8D8(void *arg0);

void fn_8005D918(void *arg0, void *arg1);

void fn_8005D95C(void *arg0, void *arg1);

#pragma push
#pragma dont_inline off
M2C_UNK fn_8005D9A8(void *arg0);
#pragma pop

f32 fn_8005DD88(void *arg0, s32 arg1, f32 farg0, f32 farg1);

void fn_8005DE24(s32 *arg0);

void * fn_8005DF04(void *arg0, void *arg1, s32 arg2, s32 arg3);

void * fn_8005DF98(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8005DFF0(void *arg0, void *arg1, M2C_UNK arg2);

s32 fn_8005E050(void);

#pragma dont_inline off
#pragma opt_lifetimes on
#pragma push
#pragma opt_propagation on
void fn_8005E058(void *arg0);
#pragma pop
void fn_8005E1EC(void *arg0);

#pragma dont_inline on
void fn_8005E2E4(void *arg0);

void fn_8005E324(void *arg0, void *arg1);

void fn_8005E368(void *arg0, void *arg1);

#pragma opt_common_subs off
#pragma opt_propagation off
s32 fn_8005E3B4(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma opt_propagation reset
#pragma opt_common_subs reset
void * fn_8005E518(void *arg0, s32 arg1);

void fn_8005E580(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma dont_inline off

s32 fn_8005E5E0(void);

#pragma global_optimizer on
#pragma dont_inline off
void fn_8005E5E8(void *arg0,s32 arg1);
void fn_8005E7F8(void *arg0);

#pragma dont_inline on
void fn_8005E858(void *arg0);

void fn_8005E898(void *arg0, void *arg1);

void fn_8005E8CC(void *arg0, void *arg1);

#pragma dont_inline off

#pragma dont_inline on
/* vtable setup for lbl_803E6F38 */
void * fn_8005E9F0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005EA2C(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_8005EA84(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005EAE4(void);

void fn_8005EAEC(void *arg0, void *arg1);

void fn_8005EB34(void *arg0, void *arg1);

s32 fn_8005ECE4(void *arg0, void *arg1, void *arg2, void *arg3);

void fn_8005EDB0(void *arg0, void *arg1);

void fn_8005EF70(void *arg0, void *arg1);

M2C_UNK fn_8005F184(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005F224(void *arg0, s32 arg1);

void fn_8005F27C(void *arg0, void *arg1, M2C_UNK arg2);

s32 fn_8005F2DC(void);

void fn_8005F2E4(void *arg0);

#pragma opt_propagation off
void fn_8005F35C(void *arg0);
#pragma opt_propagation reset

#pragma dont_inline on
void fn_8005F664(void *arg0);

void fn_8005F6A4(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8005F7B0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005F7F8(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline off

void fn_8005F850(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_8005F8B0(void);

void fn_8005F8B8(void);

void fn_8005F8BC(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_8005FA3C(void *arg0);

void fn_8005FA7C(void *arg0);

M2C_UNK fn_8005FB88(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_8005FBD0(void *arg0, s32 arg1);

void fn_8005FC28(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

#pragma dont_inline off

s32 fn_8005FC88(void);

#pragma push
#pragma opt_common_subs off
void fn_8005FC90(void *arg0);
#pragma pop
void fn_8005FDF4(void *arg0);

#pragma dont_inline on
void fn_8005FE90(void *arg0);

void fn_8005FED0(void *arg0);

#pragma cplusplus on
#pragma dont_inline on
extern "C" M2C_UNK fn_8005FFA0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);
#pragma dont_inline off
#pragma cplusplus reset

void * fn_8005FFF0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_80060048(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_800600A8(void);

#pragma optimization_level 0
#pragma optimization_level 4
void fn_800600B0(void *arg0);
void fn_80060220(void *arg0, u32 arg1, f32 farg0);

void fn_80060240(void *arg0);

#pragma dont_inline on
void * fn_80060258(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3);

void * fn_800602A0(void *arg0, s32 arg1);

#pragma dont_inline off

void fn_800602F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

s32 fn_80060358(void);

void fn_80060360(void *arg0);

void fn_80060480(void *arg0);

#pragma dont_inline on
void * fn_8006049C(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
void * fn_800604DC(void *arg0);
#pragma pop

void * fn_80060538(void *arg0, s32 arg1);

s32 fn_800605AC(void *arg0, void *arg1);

void fn_800605F0(void *arg0, void *arg1);

#pragma dont_inline off

s32 fn_80060628(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8006063C(PmfObj_8006063C *arg0, void *arg1);
#pragma cplusplus reset

void fn_80060674(void *arg0, const void *arg1);

void fn_800606C4(void *arg0,void *arg1);

void fn_800607BC(void *arg0, void *arg1);

void fn_8006085C(void *arg0, void *arg1);

void fn_800609A0(void *arg0, void *arg1);

#pragma cplusplus on
struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
extern "C" { static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } }
#pragma cplusplus reset
s32 fn_80060A8C(void *a, void *b);

#pragma global_optimizer off
void fn_80060A94(void *arg0, void *arg1);
#pragma global_optimizer reset
void * fn_80060BCC(void *arg0);

void * fn_80060C20(void *arg0, s32 arg1);

void * fn_80060C78(void *arg0, s32 arg1);

M2C_UNK fn_80060CE8(void *arg0);

#pragma push
#pragma dont_inline on
void * fn_80060D60(void *arg0);
#pragma pop
void fn_80060E00(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

static inline void *SavedNode80060E50(void *self, void *group, u32 i) {
    void *node;
    if (i == M2C_FIELD(self,u32*,0x10)) {
        node = M2C_FIELD(self,void**,0x14);
        if (node) return node;
    }
    return M2C_FIELD(group,void**,0x48);
}

#pragma opt_lifetimes off
#pragma push
#pragma scheduling 750
void * fn_80060E50(void *arg0);
#pragma pop

void fn_80061018(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

#pragma cplusplus off
#pragma cplusplus off
#pragma push
#pragma use_lmw_stmw on
#pragma opt_common_subs off
static inline void *SavedNode8006103C(void *self, void *group, u32 i) {
    void *node;
    if (i == M2C_FIELD(self,u32*,0x10)) {
        node = M2C_FIELD(self,void**,0x14);
        if (node) return node;
    }
    return M2C_FIELD(group,void**,0x48);
}
#pragma cplusplus off
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
s32 fn_8006103C(void *arg0,s32 arg1);
#pragma pop
#pragma pop

void fn_80061188(void);

s32 fn_8006118C(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3);

s32 fn_80061204(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3);

s32 fn_8006127C(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3);

void fn_800612F4(void);

void fn_800612F8(void);

void fn_800612FC(void);

s32 fn_80061300(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3);

s32 fn_80061378(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3);

s32 fn_800613F0(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3);

void fn_80061468(void);

void fn_8006146C(void);

void fn_80061470(void);

s32 fn_80061474(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3);

s32 fn_800614EC(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3);

void fn_80061564(void);

void fn_80061568(void);

void fn_8006156C(void);

void fn_80061570(void);

s32 fn_80061574(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3);

void fn_800615EC(void);

void fn_800615F0(void);

void fn_800615F4(void);

void fn_800615F8(void);

s32 fn_800615FC(void *arg0, void *arg1, void *arg2, void *arg3);

void fn_80061600(void *arg0, const void *arg1);

void fn_80061624(void *arg0, const void *arg1);

void fn_80061648(void);

#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma optimization_level 4
#pragma global_optimizer on
void fn_8006164C(void *arg0, void *arg1);
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
void fn_800616FC(void *arg0, const void *arg1);

M2C_UNK fn_80061720(void *arg0);

void * fn_80061750(void *arg0, void *arg1);

M2C_UNK fn_800617C8(void *arg0, s32 arg1);

M2C_UNK fn_80061828(void *arg0, void *arg1);

void fn_80061830(void *arg0);

void fn_8006188C(void *arg0);

void fn_800618D8(void);

#pragma push
#pragma auto_inline off
s32 fn_80061904(void *arg0);

void fn_800619A4(void *arg0);

void fn_80061B38(void *arg0);
  
void fn_80061C28(void *arg0, void *arg1, void *arg2);

#pragma pop
typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;
static inline Quat_61D18 QuatConj_61D18(const Quat_61D18 *q) {
    Quat_61D18 r;
    f32 x = -q->x;
    f32 z = -q->z;
    f32 y = -q->y;
    r.x = x;
    r.y = y;
    r.z = z;
    r.w = q->w;
    return r;
}
static inline void QuatSet_61D18(Quat_61D18 *dst, Quat_61D18 q) {
    dst->x = q.x;
    dst->y = q.y;
    dst->z = q.z;
    dst->w = q.w;
}
#pragma scheduling off
void fn_80061D18(s32 arg0, s32 arg1, s32 arg2);
#pragma scheduling reset

#pragma cplusplus on
extern "C" s32 fn_80061D94(PmfObj *arg0, PmfObj *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80061DD8(PmfObj *arg0, void *arg1);

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_80061E10(void *arg0, void *arg1, void *arg2, void *arg3);

s32 fn_80061F68(void *arg0, void *arg1, void *arg2, void *arg3);

#pragma push
s32 fn_80062138(void *arg0,void *arg1,s32 arg2,void *arg3);
#pragma pop

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

s32 fn_8006234C(s32 arg0, s32 arg1);

s32 fn_80062384(void *arg0, s32 arg1, s32 arg2, void *arg3);

#pragma global_optimizer off
s32 fn_80062494(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma global_optimizer reset
#pragma push
#pragma opt_common_subs off
s32 fn_800626D8(void *arg0,void *arg1,s32 arg2,void *arg3);
#pragma pop
#pragma global_optimizer reset

s32 fn_80062990(s32 arg0, s32 arg1);

#pragma global_optimizer off
s32 fn_800629C8(f32 *arg0, s32 arg1, void *arg2, void *arg3);
#pragma global_optimizer reset
s32 fn_80062B4C(void);

s32 fn_80062B54(void);

#pragma global_optimizer off
s32 fn_80062B5C(void *arg0, void *arg1, s32 arg2, void *arg3);
#pragma global_optimizer reset

s32 fn_80062D14(void);

s32 fn_80062D1C(void);

#pragma global_optimizer off
s32 fn_80062D24(void *arg0,void *arg1,void *arg2,void *arg3);
#pragma global_optimizer reset
#pragma push
#pragma opt_propagation off
s32 fn_80062E30(void *arg0, s32 arg1, M2C_UNK arg2, void *arg3);
#pragma pop

#pragma push
#pragma use_lmw_stmw off
#pragma opt_common_subs off
s32 fn_80062F30(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma pop

f32 fn_80063374(void *arg0, const f32 *arg1, void *arg2);

#pragma push
#pragma dont_inline on
void * fn_8006343C(void *arg0, u32 arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void * fn_800634D8(void *arg0,s32 arg1);

#pragma cplusplus off
void fn_800635A4(u32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void * fn_800636FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

void fn_80063770(void *arg0);

#pragma cplusplus off
void fn_80063884(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset
void fn_800639E0(void *arg0);

#pragma pop

#pragma cplusplus on
extern "C" void fn_80063A78(VTask *arg0);
#pragma cplusplus reset

void fn_80063A90(void);

void fn_80063A94(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
void fn_80063B44(void *arg0);
#pragma pop

s32 fn_80063C24(void);

void fn_80063C2C(void *arg0, void *arg1);

u64 fn_80063C40(void *arg0);

void * fn_80063C50(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void * fn_80063CA8(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4);
#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
M2C_UNK fn_80063E80(void *arg0, s32 arg1);

M2C_UNK fn_80063F04(void *arg0);

void fn_80063F18(void *arg0, void *fmt, ...);

void fn_80063FF4(void *arg0, const char *arg1);

void fn_800640C4(void *arg0, s32 arg1, s32 arg2, void *arg3);

void * fn_8006418C(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma cplusplus on
extern "C" void fn_800641FC(void *arg0);
#pragma cplusplus off

void fn_800642FC(void *arg0);

s32 fn_80064378(void *arg0);

#pragma pop

void fn_800643CC(void *arg0);

void fn_800643FC(void *arg0, s32 arg1);

void * fn_80064450(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5);

void fn_800644A8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800646FC(void *arg0, void *arg1);
#pragma cplusplus reset
void * fn_800647E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5);

void fn_80064838(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80064A44(void *arg0, void *arg1);
#pragma cplusplus reset
void * fn_80064B28(void *arg0, s32 arg1);

void * fn_80064B80(void *arg0, s32 arg1);

void * fn_80064BD8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80064C28(void *arg0);

void fn_80064C5C(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void * fn_80064CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_80064DAC(void *arg0);

#pragma cplusplus on
extern "C" void * fn_80064E18(void *arg0, s32 a, s32 b, s32 c, char *d, s32 e, f32 x, f32 y, f32 z, f32 w);
#pragma cplusplus reset
void fn_80064F38(void *arg0);

#pragma cplusplus on
extern "C" void * fn_80064FA0(void *arg0,void *arg1,s32 arg2,const u8 *arg3,const u8 *arg4,s32 arg5,f32 farg0,f32 farg1,f32 farg2,f32 farg3);

#pragma cplusplus off
void fn_800650C0(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

void * fn_80065304(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_80065364(void *arg0, s32 arg1, s32 arg2, s32 arg3, const Unk80065930 *arg4, u32 arg5, s32 arg6);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_8006540C(void *arg0);
#pragma cplusplus reset
#pragma global_optimizer reset

M2C_UNK fn_800654F8(void *arg0, s32 arg1);

void fn_8006556C(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" void *strncpy(void *,const void *,u32);
extern "C" s32 fn_8006560C(void *arg0, s32 index, char *name, void *value);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_8006574C(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

void * fn_8006583C(void *arg0);

s64 fn_8006588C(void *arg0);

s32 fn_800658B8(const void *arg0, s32 arg1);

s32 fn_80065930(void *arg0, const Unk80065930 *arg1, u32 arg2);

#pragma cplusplus on
extern "C" void * fn_800659C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma cplusplus on
extern "C" void * fn_80065AAC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus off
void * fn_80065BDC(void *arg0, s32 arg1);

void * fn_80065C34(void *arg0, s32 arg1);

void * fn_80065C90(void *arg0, s32 arg1);

void * fn_80065CEC(void *arg0, s32 arg1);

void * fn_80065D48(void *arg0, s32 arg1);

void * fn_80065DA0(void *arg0, s32 arg1);

void fn_80065DF8(s32 arg0, s32 arg1, s32 arg2);

void * fn_80065FB4(void *arg0);

void fn_80066108(void *arg0);

#pragma cplusplus on
extern "C" void fn_80372EEC(void *);
#pragma cplusplus on
extern "C" M2C_UNK fn_8006614C(void *arg0);
#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus off
void * fn_800662E0(void *arg0, s32 arg1);

#pragma global_optimizer off
void * fn_8006633C(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma global_optimizer reset
void * fn_8006652C(void *arg0, s32 arg1);

void fn_80066588(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer off
void fn_80066A10(void *arg0);
#pragma global_optimizer reset
void fn_80066C74(void *arg0, s32 arg1);

#pragma scheduling on
f32 fn_80066D3C(const void *arg0, void *arg1, s32 arg2);
#pragma scheduling reset
f32 fn_80066EA0(void *arg0, void *arg1, s32 arg2);

void fn_80066F48(void *arg0);

extern s32 lbl_805709A0;
static inline s32 DefaultContext_80066FA4(s32 ctx) {
    if (ctx != 0) {
        return ctx;
    }
    ctx = lbl_805709A0;
    return ctx;
}
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma dont_inline off
extern "C" void * fn_80066FA4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

void * fn_8006723C(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void * fn_8006729C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80067390(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_80362950(void *);
extern "C" M2C_UNK fn_80362968(void *);
extern "C" s32 fn_80362980(void *);
extern "C" M2C_UNK fn_80363004(void *);
extern "C" M2C_UNK fn_80363074(void *);
extern "C" M2C_UNK fn_80362BB0(void *);
extern "C" M2C_UNK fn_80369CA4(s32,f32*,f32*);
extern "C" M2C_UNK fn_80369C2C(s32,f32*);
extern "C" M2C_UNK fn_8036D658(void*,void*,s32);
extern "C" void fn_80069CFC(void*);
#pragma cplusplus on
extern "C" void fn_800678E4(void *arg0);
#pragma dont_inline on
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off
void * fn_80067A98(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80067B50(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80067BC4(void *arg0);

#pragma cplusplus on
extern "C" void fn_8006814C(void *, f32);
extern "C" void fn_800681C0(void *, s32);
extern "C" void fn_80068304(void *, void *);
extern "C" void fn_80068448(void *, s32);
extern "C" void fn_80068548(void *, s32);
extern "C" void fn_80068678(void *, s32);
extern "C" s32 fn_80369D44(void *);
extern "C" M2C_UNK fn_80067C34(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus reset

void * fn_80067E34(void *arg0, s32 arg1);

void fn_80067E64(void *arg0, s32 arg1, s32 arg2);

#pragma global_optimizer on
#pragma use_lmw_stmw off
#pragma push
#pragma optimization_level 4
void fn_80067EE0(void *arg0,s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline on
void fn_8006814C(void *arg0, f32 arg1);

void fn_800681C0(void *arg0, s32 arg1);
#pragma dont_inline on

void fn_80068304(void *arg0, void *arg1);

void fn_80068448(void *arg0, s32 arg1);

void fn_80068548(void *arg0, s32 arg1);

void fn_80068678(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_80068738(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma pop
void fn_800687F4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

void fn_80068830(void *arg0, f32 farg0);

void fn_80068874(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

void fn_800688B0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

void fn_800688EC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

void fn_80068928(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void * fn_80068988(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma pop

void * fn_80068F00(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80068F5C(void *arg0);
#pragma cplusplus reset
void fn_80069018(void *arg0);

#pragma cplusplus on
extern "C" void fn_8006905C(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_8036EC20(s32);
extern "C" M2C_UNK fn_8036ECB0(s32,f32*,f32*);
extern "C" M2C_UNK fn_8036ECD0(s32,f32*,f32*);
extern "C" M2C_UNK fn_8036ECF0(s32,f32*,f32*);
extern "C" M2C_UNK fn_8036ED10(s32,f32*,f32*);
extern "C" M2C_UNK fn_8036ED78(s32,f32*,f32*);
extern "C" f32 fn_8036ED2C(s32);
extern "C" f32 fn_8036ED3C(s32);
extern "C" void fn_80069318(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

void fn_8006965C(void *arg0);

void fn_800696C0(void);

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_800696C4(void *arg0);

#pragma cplusplus on
extern "C" void fn_8036ECC4(void *,f32,f32);
extern "C" void fn_80069844(void *arg0);

#pragma cplusplus on
extern "C" void fn_8036ED44(void *,f32,f32,f32,f32);
#pragma cplusplus on
extern "C" void fn_8006990C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8036ECE4(void *, f32, f32);
extern "C" void fn_80069A3C(void *arg0);

#pragma cplusplus on
extern "C" void fn_8036ED04(void *, f32, f32);
extern "C" void fn_80069B04(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void fn_8036ECA4(void *, f32, f32);
extern "C" void fn_8006977C(void *arg0);

#pragma cplusplus on
extern "C" void fn_8036ED24(void *, f32);
extern "C" void fn_8036ED34(void *, f32);
extern "C" void fn_80069BCC(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma pop

void fn_80069C8C(void *arg0);

void fn_80069CFC(void *arg0);

#pragma global_optimizer off
M2C_UNK fn_80069D28(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset
void fn_8006A028(void *arg0, s32 arg1);

#pragma push
#pragma opt_common_subs off
M2C_UNK fn_8006A040(void *arg0, s32 arg1, s32 arg2);
#pragma pop

#pragma dont_inline on
void fn_8006A228(void *arg0);
void fn_8006A268(void *arg0);

void fn_8006A2A8(s32 arg0);

void fn_8006A2E8(s32 arg0);

void fn_8006A328(s32 arg0);

void fn_8006A368(s32 arg0);

void fn_8006A3A8(s32 arg0);

void fn_8006A3E8(void *arg0);

void fn_8006A428(void *arg0);

void fn_8006A468(s32 arg0);

void fn_8006A4A8(void *arg0);

void fn_8006A4E8(s32 arg0);

void fn_8006A528(s32 arg0);

void fn_8006A568(s32 arg0);

void fn_8006A5A8(s32 arg0);

void fn_8006A5E8(void *arg0);

void fn_8006A628(void *arg0);

void fn_8006A668(void *arg0);

void fn_8006A6A8(void *arg0);

void fn_8006A6E8(void *arg0);

#pragma dont_inline off
void fn_8006A728(s32 arg0);

void * fn_8006A734(void *arg0);

#pragma cplusplus on
extern "C" void * fn_8006A7D8(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_8006A878(void *arg0);

void fn_8006A8CC(void *arg0);

void fn_8006A920(void *arg0);

#pragma dont_inline on
void * fn_8006A9A4(s32 arg0);
#pragma dont_inline reset

void * fn_8006AA9C(void *arg0, s32 arg1);

void fn_8006AADC(void);

void fn_8006AAF0(void);

void * fn_8006AB04(void *arg0, s32 arg1);

void fn_8006AB8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8006ABC0(void *arg0, void *parent);

void * fn_8006AC30(void *arg0, s32 arg1);

void * fn_8006ACBC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_8006AD34(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma dont_inline off
#pragma use_lmw_stmw reset

void fn_8006ADF4(s32 *arg0);

#pragma use_lmw_stmw on
void fn_8006AE00(void *arg0, void **arg1, s32 arg2);

#pragma dont_inline on
void fn_8006AEE4(void *arg0);
#pragma dont_inline reset

#pragma dont_inline on
void * fn_8006B188(void *arg0, void *arg1);
#pragma dont_inline reset
void * fn_8006B250(void *arg0, s32 arg1);

#pragma global_optimizer off
void fn_8006B308(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma global_optimizer reset

void fn_8006B61C(void);

void * fn_8006B620(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8006B678(void *arg0);

void fn_8006B770(void *arg0);

#pragma push
#pragma dont_inline on
void fn_8006B8CC(void *arg0);
#pragma pop

void * fn_8006B9A4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8006BA14(void *arg0);

#pragma opt_strength_reduction off
void fn_8006BC0C(void *arg0);

void fn_8006BCDC(void *arg0);

#pragma opt_strength_reduction reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" void * fn_8006BDC4(void *arg0,s32 arg1);
#pragma dont_inline reset
#pragma cplusplus reset

void * fn_8006BE90(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
extern "C" void fn_8006BEE8(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_80095D1C(s32);
extern "C" s32 fn_8006CA80(void *, s32);
extern "C" s32 fn_803AF2B4(s32, s32);
extern "C" f32 fn_803AED40(s32);
extern "C" s32 fn_803AF3A8(s32);
extern "C" void fn_8007FCE8(void *, void *);
extern "C" void fn_8006C4A4(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_8006C694(void *arg0, s32 arg1, f32 *arg2);
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus off

#pragma global_optimizer reset
#pragma cplusplus reset
void fn_8006C970(void *arg0, s32 arg1, M2C_UNK arg_sp0);

s32 fn_8006CA80(void *arg0,s32 arg1);

void * fn_8006CC90(void *arg0, s32 arg1);

#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma cplusplus on
extern "C" void * fn_8006CD08(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern "C" void *fn_8007F8AC(s32,s32);
extern "C" void fn_800944BC(s32,s32,void*,void*,void*);
extern "C" void fn_80080030(s32,s32,s32);
extern "C" void fn_8007FFAC(s32,s32,s32);
extern "C" M2C_UNK fn_80094348(s32,s32);
extern "C" void fn_80079B04(void*);
extern "C" void fn_80079A98(void*,void*);
extern "C" void fn_8006C4A4(void*,s32);
extern "C" u8 fn_8037F970(void*);
extern "C" s16 fn_8037F754(void*,s32);

#pragma global_optimizer on
#pragma opt_common_subs off
#pragma push
#pragma always_inline on
static inline f32 AddScaledD4F8(f32 base, f32 delta, f32 scale) { return delta * scale + base; }
#pragma pop
#pragma global_optimizer on
#pragma opt_common_subs off
extern "C" void fn_8006D4F8(void *arg0);
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma pop

static inline BOOL IsWindowOwner6E780(void *self) { return M2C_FIELD(M2C_FIELD(self,void**,0x38),void**,8)==self; }
static inline void GetTextPos6E780(void *self, s32 *x, s32 *y) {
 void *w=M2C_FIELD(self,void**,0x38);
 *y=M2C_FIELD(w,s32*,0x1c);
 *x=M2C_FIELD(w,s32*,0x18)+M2C_FIELD(w,s32*,0xc)*0x14;
}
void fn_8006E780(void *arg0);

void fn_8006EB50(void);

#pragma push
#pragma push
#pragma push
#pragma push
#pragma opt_propagation off
#pragma push
#pragma push
#pragma push
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
void fn_8006EB54(void *arg0);
#pragma pop
#pragma pop
#pragma pop
#pragma pop
void * fn_8006EC50(void *arg0, s32 arg1);

void * fn_8006ECA8(void *arg0, s32 arg1);

void * fn_8006ED04(void *arg0, s32 arg1);

void * fn_8006ED5C(void *arg0, s32 arg1);
#pragma dont_inline on
M2C_UNK fn_80017884(void *arg0);

#pragma push
#pragma global_optimizer off
M2C_UNK fn_8001788C(void *arg0, void *fmt, ...);

#pragma use_lmw_stmw off
#pragma global_optimizer off
M2C_UNK fn_800179FC(void *arg0,void *fmt,...);
#pragma global_optimizer reset

#pragma pop
M2C_UNK fn_80017824(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_80020D7C(void *arg0,s8 arg1);
#pragma cplusplus reset
void fn_80020D7C(void *arg0,s8 arg1) {
void fn_80354900(u64);
void fn_80020F0C(void *);
void *fn_80023EB4(void *,s32,s32,s32);
s32 offset,i;
void *first=0;
void *second=0;
u32 value=0;
u32 flag;
void *data;
void *obj;
fn_80020F0C(arg0);
data=M2C_FIELD(arg0,void **,0x94);
flag=ABDA_SWAP32(M2C_FIELD(data,u32 *,0x84));
if(flag) {
first=fn_8001FE80(M2C_FIELD(arg0,void **,0xc0),ABDA_SWAP32(*M2C_FIELD(data,u32 ***,0x88)[0]));
data=M2C_FIELD(arg0,void **,0x94);
value=ABDA_SWAP32(M2C_FIELD(data,u32 ***,0x88)[0][1]);
}
flag=ABDA_SWAP32(M2C_FIELD(data,u32 *,0x8c));
if(flag)
second=fn_8001FE80(M2C_FIELD(arg0,void **,0xc0),ABDA_SWAP32(*M2C_FIELD(data,u32 ***,0x90)[arg1]));
if(second) {
i=0; offset=0;
while(i<M2C_FIELD(second,s32 *,0x3c)) {
while(M2C_FIELD((u8 *)offset+(u32)M2C_FIELD(second,void **,0x44),s32 *,0)==0)
fn_80354900((*(u32 *)0x800000f8/4)/1000000);
offset+=4; i++;
}}
if(first && second) {
obj=(void *)fn_8001BB14(0x34);
if(obj) obj=fn_80023EB4(obj,(s32)first,(s32)second,value);
M2C_FIELD(arg0,void **,0x60)=obj;
}
}
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_800555E4(void *arg0);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
extern u8 lbl_8043BA68[192];
extern const u8 lbl_803B8170[];
extern u8 lbl_8056FDD9, lbl_8056FDDA, lbl_8056FDDB;

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */
#pragma push
#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop


